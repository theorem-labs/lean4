// Lean compiler output
// Module: Lake.Build.Library
// Imports: public import Lake.Config.FacetConfig import Lake.Build.Common import Lake.Build.RemoteExec import Lake.Build.Targets import Lake.Build.Job.Register import Lake.Build.Target.Fetch import Lake.Build.Infos import Lake.Util.Proc import Lake.Util.BuildSlots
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
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
extern lean_object* l_Lake_instDataKindFilePath;
lean_object* l_Lake_PartialBuildKey_toString(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
uint8_t l_Lean_Name_isAnonymous(lean_object*);
lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lake_BuildTrace_nil(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_task_pure(lean_object*);
size_t lean_usize_add(size_t, size_t);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
extern lean_object* l_Lake_Module_importsFacet;
extern lean_object* l_Lake_Module_keyword;
lean_object* l_Lake_Job_waitUnlessCanceled_x3f___redArg(lean_object*, lean_object*);
lean_object* l___private_Lake_Util_BuildSlots_0__Lake_giveBuildSlot();
lean_object* lean_obj_tag_nat(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
extern lean_object* l_Lake_LeanLib_modulesFacet;
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lake_addCcEnvTrace___redArg(lean_object*);
lean_object* l_Lake_BuildTrace_mix(lean_object*, lean_object*);
lean_object* l_Lake_compileStaticLib(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
extern uint8_t l_System_Platform_isOSX;
extern uint8_t l_System_Platform_isWindows;
lean_object* l_Lake_createParentDirs(lean_object*);
lean_object* l_System_FilePath_addExtension(lean_object*, lean_object*);
lean_object* l___private_Lake_Util_BuildSlots_0__Lake_takeBuildSlot(lean_object*);
lean_object* l_Lake_proc(lean_object*, uint8_t, lean_object*, uint8_t, lean_object*);
lean_object* lean_io_prim_handle_mk(lean_object*, uint8_t);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_io_prim_handle_put_str(lean_object*, lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
uint8_t l_Lake_isCanceledFetch(lean_object*, lean_object*);
lean_object* l_Lake_addArchiverTrace___redArg(lean_object*, lean_object*);
lean_object* l_Lake_Internal_nativeReuse(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Internal_addInputKeys(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Internal_holdsInputKey___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Internal_withStableLinkInputs___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_fetchNativeFiles___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_buildArtifactUnlessUpToDate(lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lake_Job_collectArray___redArg(lean_object*, lean_object*);
lean_object* l_Lake_Job_mapM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_System_FilePath_normalize(lean_object*);
lean_object* l_Lake_joinRelative(lean_object*, lean_object*);
lean_object* l_Lake_LeanLib_libName(lean_object*);
lean_object* l_Lake_nameToStaticLib(lean_object*, uint8_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lake_ModuleFacet_fetch___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_io_wait(lean_object*);
lean_object* l_Lake_ensureJob___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* l_Lake_Job_toOpaque___redArg(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lake_Job_renew___redArg(lean_object*);
extern lean_object* l_Lake_instDataKindDynlib;
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
uint8_t l_Lake_LeanLib_isPlugin(lean_object*);
lean_object* l_Lake_buildNativeSharedLib(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_nameToSharedLib(lean_object*, uint8_t);
lean_object* l_Lake_remoteBuildPath(lean_object*, lean_object*);
lean_object* l_Lake_remoteLibraryPath(lean_object*, lean_object*);
extern lean_object* l_Lake_ExternLib_dynlibFacet;
extern lean_object* l_Lake_ExternLib_keyword;
extern lean_object* l_Lake_LeanLib_sharedFacet;
extern lean_object* l_Lean_NameSet_empty;
lean_object* l_Lean_NameSet_insert(lean_object*, lean_object*);
uint8_t l_Lean_NameSet_contains(lean_object*, lean_object*);
extern lean_object* l_Lake_Module_transImportsFacet;
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Json_compress(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
extern lean_object* l_Lake_instDataKindUnit;
lean_object* l_Lake_Job_mixArray___redArg(lean_object*, lean_object*);
extern lean_object* l_Lake_LeanLib_defaultFacet;
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_String_Slice_Pos_prevn(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_LeanLib_getModuleArray(lean_object*);
lean_object* l_Lean_Name_components(lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t l_Lean_Name_lt(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
extern lean_object* l_Lake_LeanLib_extraDepFacet;
extern lean_object* l_Lake_Module_elabArtsFacet;
lean_object* lean_array_to_list(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Task_mapList___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lake_JobState_merge(lean_object*, lean_object*);
lean_object* lean_task_map(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_task_bind(lean_object*, lean_object*, lean_object*, uint8_t);
extern lean_object* l_Lake_LeanLib_elabArtsFacet;
extern lean_object* l_Lake_Module_irArtsFacet;
extern lean_object* l_Lake_LeanLib_irArtsFacet;
extern lean_object* l_Lake_LeanLib_leanArtsFacet;
lean_object* l_Lake_mkRelPathString(lean_object*);
extern lean_object* l_Lake_LeanLib_staticFacet;
extern lean_object* l_Lake_LeanLib_staticExportFacet;
extern lean_object* l_Lake_Package_extraDepFacet;
extern lean_object* l_Lake_Package_keyword;
lean_object* l_Lake_Job_mix___redArg(lean_object*, lean_object*);
lean_object* l_Lake_Package_fetchTargetJob(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Target_fetchIn___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
extern lean_object* l_instMonadBaseIO;
lean_object* l_Lake_EStateT_instMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_EStateT_instMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_EStateT_instMonad___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_EStateT_instMonad___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_EStateT_instFunctor___redArg(lean_object*);
lean_object* l_Lake_EStateT_instPure___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instMonad___redArg(lean_object*);
lean_object* l_StateRefT_x27_instMonad___redArg(lean_object*);
lean_object* l_Lake_EquipT_instMonad___redArg(lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_OrdHashSet_appendArray___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_OrdHashSet_empty___redArg();
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules_go___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules_go___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules_go___redArg___lam__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules_go___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules_go___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules_go___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules_go___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules_go___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules_go___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules_go___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules___redArg___lam__2(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lake_Build_Library_0__Lake_localModules___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Library_0__Lake_localModules___redArg___closed__0;
static lean_once_cell_t l___private_Lake_Build_Library_0__Lake_localModules___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Library_0__Lake_localModules___redArg___closed__1;
static const lean_array_object l___private_Lake_Build_Library_0__Lake_localModules___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Build_Library_0__Lake_localModules___redArg___closed__2 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_localModules___redArg___closed__2_value;
static const lean_ctor_object l___private_Lake_Build_Library_0__Lake_localModules___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Library_0__Lake_localModules___redArg___closed__2_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_Library_0__Lake_localModules___redArg___closed__3 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_localModules___redArg___closed__3_value;
static lean_once_cell_t l___private_Lake_Build_Library_0__Lake_localModules___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Library_0__Lake_localModules___redArg___closed__4;
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "<nil>"};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__2___closed__0 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__2___closed__0_value;
static lean_once_cell_t l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__2___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__2___closed__1;
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__3(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__4_spec__9_spec__12_spec__15___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__4_spec__9_spec__12___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__4_spec__9___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__3_spec__7___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__3_spec__7___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__3___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2___closed__0;
static lean_once_cell_t l___private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2___closed__1;
static const lean_array_object l___private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2___closed__2 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2___closed__2_value;
static const lean_ctor_object l___private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2___closed__2_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2___closed__3 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2___closed__3_value;
static lean_once_cell_t l___private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2___closed__4;
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_lex___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_lex___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__5_spec__7___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__5_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__5___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__5___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__1(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__4(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__4___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__3___closed__0 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__3___closed__0_value;
static const lean_string_object l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__3___closed__1 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__3___closed__1_value;
static lean_once_cell_t l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__3___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__3___closed__2;
static const lean_string_object l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__3___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 53, .m_capacity = 53, .m_length = 52, .m_data = ": some modules have bad imports or could not be read"};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__3___closed__3 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__3___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "lean_lib"};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__4___closed__0 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__4___closed__0_value;
static const lean_ctor_object l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__4___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__4___closed__0_value),LEAN_SCALAR_PTR_LITERAL(99, 123, 8, 14, 20, 41, 164, 170)}};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__4___closed__1 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__4___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__4(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__1___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___closed__0 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___closed__0_value;
static const lean_closure_object l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__2___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___closed__1 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__5_spec__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__5_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__3_spec__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__3_spec__7___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__4_spec__9(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__4_spec__9_spec__12(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__4_spec__9_spec__12_spec__15(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0_spec__1_spec__2(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__0 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__0_value;
static const lean_closure_object l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__1 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__1_value;
static const lean_ctor_object l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 8, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__4___closed__1_value),((lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__1_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__0_value),LEAN_SCALAR_PTR_LITERAL(0, 1, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__2 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__2_value;
LEAN_EXPORT const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__0(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_Job_zipWithAll___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__1___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__1___redArg___lam__2(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__1___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lake_Job_zipWithAll___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__1_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__1___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__1___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_Job_zipWithAll___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Job_zipWithAll___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__1___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Job_zipWithAll___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__1___redArg___closed__0 = (const lean_object*)&l_Lake_Job_zipWithAll___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__1___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__2(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___closed__0 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___closed__0_value;
static lean_once_cell_t l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___closed__1;
static lean_once_cell_t l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___closed__2;
static lean_once_cell_t l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___closed__3;
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lake_Job_zipWithAll___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__1_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_Job_zipWithAll___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_formatQuery___at___00Lake_LeanLib_elabArtsFacetConfig_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_formatQuery___at___00Lake_LeanLib_elabArtsFacetConfig_spec__0___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_LeanLib_elabArtsFacetConfig_spec__0___redArg(uint8_t);
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_LeanLib_elabArtsFacetConfig_spec__0___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_LeanLib_elabArtsFacetConfig_spec__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_LeanLib_elabArtsFacetConfig_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanLib_elabArtsFacetConfig___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanLib_elabArtsFacetConfig___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_LeanLib_elabArtsFacetConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanLib_elabArtsFacetConfig___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanLib_elabArtsFacetConfig___closed__0 = (const lean_object*)&l_Lake_LeanLib_elabArtsFacetConfig___closed__0_value;
static const lean_closure_object l_Lake_LeanLib_elabArtsFacetConfig___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanLib_elabArtsFacetConfig___closed__1 = (const lean_object*)&l_Lake_LeanLib_elabArtsFacetConfig___closed__1_value;
static lean_once_cell_t l_Lake_LeanLib_elabArtsFacetConfig___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanLib_elabArtsFacetConfig___closed__2;
LEAN_EXPORT lean_object* l_Lake_LeanLib_elabArtsFacetConfig;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildIRArts_spec__0(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildIRArts_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildIRArts(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildIRArts___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_LeanLib_irArtsFacetConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildIRArts___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanLib_irArtsFacetConfig___closed__0 = (const lean_object*)&l_Lake_LeanLib_irArtsFacetConfig___closed__0_value;
static lean_once_cell_t l_Lake_LeanLib_irArtsFacetConfig___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanLib_irArtsFacetConfig___closed__1;
LEAN_EXPORT lean_object* l_Lake_LeanLib_irArtsFacetConfig;
LEAN_EXPORT lean_object* l_Lake_LeanLib_leanArtsFacetConfig___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanLib_leanArtsFacetConfig___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_LeanLib_leanArtsFacetConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanLib_leanArtsFacetConfig___lam__0___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanLib_leanArtsFacetConfig___closed__0 = (const lean_object*)&l_Lake_LeanLib_leanArtsFacetConfig___closed__0_value;
static lean_once_cell_t l_Lake_LeanLib_leanArtsFacetConfig___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanLib_leanArtsFacetConfig___closed__1;
LEAN_EXPORT lean_object* l_Lake_LeanLib_leanArtsFacetConfig;
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__2(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "filelist"};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__0 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__0_value;
static const lean_ctor_object l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(1, 1, 1, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__1 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__1_value;
static const lean_string_object l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "libtool"};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__2 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__2_value;
static const lean_string_object l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "-static"};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__3 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__3_value;
static const lean_string_object l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-o"};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__4 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__4_value;
static const lean_string_object l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "-filelist"};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__5 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__5_value;
static lean_once_cell_t l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__6;
static lean_once_cell_t l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__7;
static const lean_array_object l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__8 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__8_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6(uint8_t, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "link"};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__7___closed__0 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__7___closed__0_value;
static const lean_closure_object l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__7___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Internal_holdsInputKey___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__7___closed__1 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__7___closed__1_value;
static const lean_string_object l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__7___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "a"};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__7___closed__2 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__7___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__7(uint8_t, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__8___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "objs"};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__8___closed__0 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__8___closed__0_value;
static const lean_string_object l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__8___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "export"};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__8___closed__1 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__8___closed__1_value;
static const lean_array_object l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__8___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__8___closed__2 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__8___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__8(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__8___boxed(lean_object**);
static const lean_closure_object l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___closed__0 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___closed__0_value;
static const lean_closure_object l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___closed__1 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___closed__1_value;
static const lean_string_object l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = ":static"};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___closed__2 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___closed__2_value;
static const lean_string_object l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = " (without exports)"};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___closed__3 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___closed__3_value;
static const lean_string_object l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = " (with exports)"};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___closed__4 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___closed__4_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_LeanLib_staticFacetConfig_spec__1(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_LeanLib_staticFacetConfig_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__3___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0___lam__1(uint8_t, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0___lam__0(uint8_t, lean_object*, uint8_t, uint8_t, lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "type mismatch in target '"};
static const lean_object* l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__0 = (const lean_object*)&l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__0_value;
static const lean_string_object l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "': expected '"};
static const lean_object* l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__1 = (const lean_object*)&l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__1_value;
static lean_once_cell_t l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__2;
static const lean_string_object l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "', got "};
static const lean_object* l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__3 = (const lean_object*)&l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__3_value;
static const lean_string_object l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__4 = (const lean_object*)&l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__4_value;
static const lean_string_object l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "unknown"};
static const lean_object* l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__5 = (const lean_object*)&l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__5_value;
static const lean_string_object l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "default"};
static const lean_object* l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__6 = (const lean_object*)&l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__6_value;
LEAN_EXPORT lean_object* l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__2(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__4(uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0___lam__2(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0___lam__2___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanLib_staticFacetConfig___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanLib_staticFacetConfig___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_LeanLib_staticFacetConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanLib_staticFacetConfig___lam__0___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanLib_staticFacetConfig___closed__0 = (const lean_object*)&l_Lake_LeanLib_staticFacetConfig___closed__0_value;
static const lean_closure_object l_Lake_LeanLib_staticFacetConfig___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_formatQuery___at___00Lake_LeanLib_staticFacetConfig_spec__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanLib_staticFacetConfig___closed__1 = (const lean_object*)&l_Lake_LeanLib_staticFacetConfig___closed__1_value;
static lean_once_cell_t l_Lake_LeanLib_staticFacetConfig___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanLib_staticFacetConfig___closed__2;
LEAN_EXPORT lean_object* l_Lake_LeanLib_staticFacetConfig;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanLib_staticExportFacetConfig___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanLib_staticExportFacetConfig___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_LeanLib_staticExportFacetConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanLib_staticExportFacetConfig___lam__0___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanLib_staticExportFacetConfig___closed__0 = (const lean_object*)&l_Lake_LeanLib_staticExportFacetConfig___closed__0_value;
static lean_once_cell_t l_Lake_LeanLib_staticExportFacetConfig___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanLib_staticExportFacetConfig___closed__1;
LEAN_EXPORT lean_object* l_Lake_LeanLib_staticExportFacetConfig;
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__0 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__0_value;
static const lean_closure_object l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__1 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__1_value;
static const lean_closure_object l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__2 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__2_value;
static const lean_closure_object l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__3 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__3_value;
static const lean_closure_object l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__4 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__4_value;
static const lean_closure_object l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__5 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__5_value;
static const lean_closure_object l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__6 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__6_value;
static const lean_ctor_object l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__0_value),((lean_object*)&l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__1_value)}};
static const lean_object* l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__7 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__7_value;
static const lean_ctor_object l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__7_value),((lean_object*)&l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__2_value),((lean_object*)&l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__3_value),((lean_object*)&l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__4_value),((lean_object*)&l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__5_value)}};
static const lean_object* l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__8 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__8_value;
static const lean_ctor_object l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__8_value),((lean_object*)&l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__6_value)}};
static const lean_object* l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__9 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__9_value;
static lean_once_cell_t l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__10;
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_sharedLibDeps(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__1___closed__0;
LEAN_EXPORT lean_object* l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__8___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__8___closed__0 = (const lean_object*)&l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__8___closed__0_value;
static lean_once_cell_t l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__8___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__8___closed__1;
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__8;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__10(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__7(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__6(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__4(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_insert___at___00Lake_OrdHashSet_appendArray___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_OrdHashSet_appendArray___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__0_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_OrdHashSet_appendArray___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_appendArray___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_appendArray___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__9(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__5(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__11(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__3(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__2(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "/"};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared___lam__0___closed__0 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared___lam__0___boxed(lean_object**);
static const lean_string_object l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = ":shared"};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared___closed__0 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_LeanLib_sharedFacetConfig_spec__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_LeanLib_sharedFacetConfig_spec__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_LeanLib_sharedFacetConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_formatQuery___at___00Lake_LeanLib_sharedFacetConfig_spec__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanLib_sharedFacetConfig___closed__0 = (const lean_object*)&l_Lake_LeanLib_sharedFacetConfig___closed__0_value;
static const lean_closure_object l_Lake_LeanLib_sharedFacetConfig___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanLib_sharedFacetConfig___closed__1 = (const lean_object*)&l_Lake_LeanLib_sharedFacetConfig___closed__1_value;
static lean_once_cell_t l_Lake_LeanLib_sharedFacetConfig___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanLib_sharedFacetConfig___closed__2;
LEAN_EXPORT lean_object* l_Lake_LeanLib_sharedFacetConfig;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = ":extraDep"};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets___closed__0 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_LeanLib_extraDepFacetConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanLib_extraDepFacetConfig___closed__0 = (const lean_object*)&l_Lake_LeanLib_extraDepFacetConfig___closed__0_value;
static lean_once_cell_t l_Lake_LeanLib_extraDepFacetConfig___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanLib_extraDepFacetConfig___closed__1;
LEAN_EXPORT lean_object* l_Lake_LeanLib_extraDepFacetConfig;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildDefaultFacets_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildDefaultFacets_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildDefaultFacets___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "<collection>"};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildDefaultFacets___closed__0 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildDefaultFacets___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildDefaultFacets(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildDefaultFacets___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_LeanLib_defaultFacetConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildDefaultFacets___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanLib_defaultFacetConfig___closed__0 = (const lean_object*)&l_Lake_LeanLib_defaultFacetConfig___closed__0_value;
static lean_once_cell_t l_Lake_LeanLib_defaultFacetConfig___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanLib_defaultFacetConfig___closed__1;
LEAN_EXPORT lean_object* l_Lake_LeanLib_defaultFacetConfig;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LeanLib_initFacetConfigs_spec__0___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_LeanLib_initFacetConfigs___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanLib_initFacetConfigs___closed__0;
static lean_once_cell_t l_Lake_LeanLib_initFacetConfigs___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanLib_initFacetConfigs___closed__1;
static lean_once_cell_t l_Lake_LeanLib_initFacetConfigs___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanLib_initFacetConfigs___closed__2;
static lean_once_cell_t l_Lake_LeanLib_initFacetConfigs___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanLib_initFacetConfigs___closed__3;
static lean_once_cell_t l_Lake_LeanLib_initFacetConfigs___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanLib_initFacetConfigs___closed__4;
static lean_once_cell_t l_Lake_LeanLib_initFacetConfigs___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanLib_initFacetConfigs___closed__5;
static lean_once_cell_t l_Lake_LeanLib_initFacetConfigs___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanLib_initFacetConfigs___closed__6;
static lean_once_cell_t l_Lake_LeanLib_initFacetConfigs___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanLib_initFacetConfigs___closed__7;
static lean_once_cell_t l_Lake_LeanLib_initFacetConfigs___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanLib_initFacetConfigs___closed__8;
LEAN_EXPORT lean_object* l_Lake_LeanLib_initFacetConfigs;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LeanLib_initFacetConfigs_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_initLibraryFacetConfigs;
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules_go___redArg___lam__0(lean_object* v_root_1_, lean_object* v_toPure_2_, lean_object* v_____s_3_){
_start:
{
lean_object* v_snd_4_; lean_object* v_fst_5_; lean_object* v___x_7_; uint8_t v_isShared_8_; uint8_t v_isSharedCheck_23_; 
v_snd_4_ = lean_ctor_get(v_____s_3_, 1);
v_fst_5_ = lean_ctor_get(v_____s_3_, 0);
v_isSharedCheck_23_ = !lean_is_exclusive(v_____s_3_);
if (v_isSharedCheck_23_ == 0)
{
v___x_7_ = v_____s_3_;
v_isShared_8_ = v_isSharedCheck_23_;
goto v_resetjp_6_;
}
else
{
lean_inc(v_snd_4_);
lean_inc(v_fst_5_);
lean_dec(v_____s_3_);
v___x_7_ = lean_box(0);
v_isShared_8_ = v_isSharedCheck_23_;
goto v_resetjp_6_;
}
v_resetjp_6_:
{
lean_object* v_fst_9_; lean_object* v_snd_10_; lean_object* v___x_12_; uint8_t v_isShared_13_; uint8_t v_isSharedCheck_22_; 
v_fst_9_ = lean_ctor_get(v_snd_4_, 0);
v_snd_10_ = lean_ctor_get(v_snd_4_, 1);
v_isSharedCheck_22_ = !lean_is_exclusive(v_snd_4_);
if (v_isSharedCheck_22_ == 0)
{
v___x_12_ = v_snd_4_;
v_isShared_13_ = v_isSharedCheck_22_;
goto v_resetjp_11_;
}
else
{
lean_inc(v_snd_10_);
lean_inc(v_fst_9_);
lean_dec(v_snd_4_);
v___x_12_ = lean_box(0);
v_isShared_13_ = v_isSharedCheck_22_;
goto v_resetjp_11_;
}
v_resetjp_11_:
{
lean_object* v___x_14_; lean_object* v___x_16_; 
v___x_14_ = lean_array_push(v_fst_9_, v_root_1_);
if (v_isShared_13_ == 0)
{
lean_ctor_set(v___x_12_, 0, v___x_14_);
v___x_16_ = v___x_12_;
goto v_reusejp_15_;
}
else
{
lean_object* v_reuseFailAlloc_21_; 
v_reuseFailAlloc_21_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_21_, 0, v___x_14_);
lean_ctor_set(v_reuseFailAlloc_21_, 1, v_snd_10_);
v___x_16_ = v_reuseFailAlloc_21_;
goto v_reusejp_15_;
}
v_reusejp_15_:
{
lean_object* v___x_18_; 
if (v_isShared_8_ == 0)
{
lean_ctor_set(v___x_7_, 1, v___x_16_);
v___x_18_ = v___x_7_;
goto v_reusejp_17_;
}
else
{
lean_object* v_reuseFailAlloc_20_; 
v_reuseFailAlloc_20_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_20_, 0, v_fst_5_);
lean_ctor_set(v_reuseFailAlloc_20_, 1, v___x_16_);
v___x_18_ = v_reuseFailAlloc_20_;
goto v_reusejp_17_;
}
v_reusejp_17_:
{
lean_object* v___x_19_; 
v___x_19_ = lean_apply_2(v_toPure_2_, lean_box(0), v___x_18_);
return v___x_19_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules_go___redArg___lam__1(lean_object* v_toPure_24_, lean_object* v_____x_25_){
_start:
{
lean_object* v___x_26_; lean_object* v___x_27_; 
v___x_26_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_26_, 0, v_____x_25_);
v___x_27_ = lean_apply_2(v_toPure_24_, lean_box(0), v___x_26_);
return v___x_27_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules_go___redArg___lam__3(lean_object* v___x_28_, lean_object* v_toPure_29_, lean_object* v_____r_30_){
_start:
{
lean_object* v___x_31_; lean_object* v___x_32_; 
v___x_31_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_31_, 0, v___x_28_);
v___x_32_ = lean_apply_2(v_toPure_29_, lean_box(0), v___x_31_);
return v___x_32_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules_go___redArg___lam__4(lean_object* v___x_33_, lean_object* v_toPure_34_, lean_object* v_inLib_35_, lean_object* v_inst_36_, lean_object* v_inst_37_, lean_object* v_set_38_, lean_object* v_prefetch_39_, lean_object* v_toBind_40_, lean_object* v___f_41_, lean_object* v_a_42_, lean_object* v_x_43_, lean_object* v___y_44_){
_start:
{
lean_object* v___x_48_; uint8_t v___x_49_; 
lean_inc(v_a_42_);
v___x_48_ = lean_apply_1(v_inLib_35_, v_a_42_);
v___x_49_ = lean_unbox(v___x_48_);
if (v___x_49_ == 0)
{
lean_dec(v_a_42_);
lean_dec(v___f_41_);
lean_dec(v_toBind_40_);
lean_dec(v_prefetch_39_);
lean_dec_ref(v_inst_37_);
lean_dec_ref(v_inst_36_);
goto v___jp_45_;
}
else
{
uint8_t v___x_50_; 
lean_inc(v_a_42_);
v___x_50_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v_inst_36_, v_inst_37_, v_set_38_, v_a_42_);
if (v___x_50_ == 0)
{
lean_object* v___x_51_; lean_object* v___x_52_; 
lean_dec(v_toPure_34_);
v___x_51_ = lean_apply_1(v_prefetch_39_, v_a_42_);
v___x_52_ = lean_apply_4(v_toBind_40_, lean_box(0), lean_box(0), v___x_51_, v___f_41_);
return v___x_52_;
}
else
{
lean_dec(v_a_42_);
lean_dec(v___f_41_);
lean_dec(v_toBind_40_);
lean_dec(v_prefetch_39_);
goto v___jp_45_;
}
}
v___jp_45_:
{
lean_object* v___x_46_; lean_object* v___x_47_; 
v___x_46_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_46_, 0, v___x_33_);
v___x_47_ = lean_apply_2(v_toPure_34_, lean_box(0), v___x_46_);
return v___x_47_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules_go___redArg___lam__4___boxed(lean_object* v___x_53_, lean_object* v_toPure_54_, lean_object* v_inLib_55_, lean_object* v_inst_56_, lean_object* v_inst_57_, lean_object* v_set_58_, lean_object* v_prefetch_59_, lean_object* v_toBind_60_, lean_object* v___f_61_, lean_object* v_a_62_, lean_object* v_x_63_, lean_object* v___y_64_){
_start:
{
lean_object* v_res_65_; 
v_res_65_ = l___private_Lake_Build_Library_0__Lake_localModules_go___redArg___lam__4(v___x_53_, v_toPure_54_, v_inLib_55_, v_inst_56_, v_inst_57_, v_set_58_, v_prefetch_59_, v_toBind_60_, v___f_61_, v_a_62_, v_x_63_, v___y_64_);
lean_dec_ref(v_set_58_);
return v_res_65_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules_go___redArg___lam__5(lean_object* v_set_66_, lean_object* v_snd_67_, lean_object* v_val_68_, lean_object* v_inst_69_, lean_object* v___f_70_, lean_object* v_toBind_71_, lean_object* v___f_72_, lean_object* v_____s_73_){
_start:
{
lean_object* v_st_74_; size_t v_sz_75_; size_t v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; 
v_st_74_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_st_74_, 0, v_set_66_);
lean_ctor_set(v_st_74_, 1, v_snd_67_);
v_sz_75_ = lean_array_size(v_val_68_);
v___x_76_ = ((size_t)0ULL);
v___x_77_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_69_, v_val_68_, v___f_70_, v_sz_75_, v___x_76_, v_st_74_);
v___x_78_ = lean_apply_4(v_toBind_71_, lean_box(0), lean_box(0), v___x_77_, v___f_72_);
return v___x_78_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules_go___redArg___lam__6(lean_object* v_set_79_, lean_object* v_snd_80_, lean_object* v_inst_81_, lean_object* v___f_82_, lean_object* v_toBind_83_, lean_object* v___f_84_, lean_object* v___f_85_, lean_object* v___x_86_, uint8_t v___x_87_, lean_object* v_toPure_88_, uint8_t v_viaImport_89_, lean_object* v_fst_90_, lean_object* v_root_91_, lean_object* v_____x_92_){
_start:
{
lean_object* v___y_94_; 
if (lean_obj_tag(v_____x_92_) == 1)
{
lean_object* v_val_99_; lean_object* v___f_100_; size_t v_sz_101_; size_t v___x_102_; lean_object* v___x_103_; lean_object* v___x_104_; 
lean_dec(v_root_91_);
lean_dec_ref(v_fst_90_);
lean_dec(v_toPure_88_);
v_val_99_ = lean_ctor_get(v_____x_92_, 0);
lean_inc_n(v_val_99_, 2);
lean_dec_ref_known(v_____x_92_, 1);
lean_inc(v_toBind_83_);
lean_inc_ref(v_inst_81_);
v___f_100_ = lean_alloc_closure((void*)(l___private_Lake_Build_Library_0__Lake_localModules_go___redArg___lam__5), 8, 7);
lean_closure_set(v___f_100_, 0, v_set_79_);
lean_closure_set(v___f_100_, 1, v_snd_80_);
lean_closure_set(v___f_100_, 2, v_val_99_);
lean_closure_set(v___f_100_, 3, v_inst_81_);
lean_closure_set(v___f_100_, 4, v___f_82_);
lean_closure_set(v___f_100_, 5, v_toBind_83_);
lean_closure_set(v___f_100_, 6, v___f_84_);
v_sz_101_ = lean_array_size(v_val_99_);
v___x_102_ = ((size_t)0ULL);
v___x_103_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_81_, v_val_99_, v___f_85_, v_sz_101_, v___x_102_, v___x_86_);
v___x_104_ = lean_apply_4(v_toBind_83_, lean_box(0), lean_box(0), v___x_103_, v___f_100_);
return v___x_104_;
}
else
{
lean_dec(v_____x_92_);
lean_dec(v___f_85_);
lean_dec(v___f_84_);
lean_dec(v_toBind_83_);
lean_dec(v___f_82_);
lean_dec_ref(v_inst_81_);
lean_dec_ref(v_snd_80_);
if (v_viaImport_89_ == 0)
{
lean_object* v___x_105_; 
v___x_105_ = lean_array_push(v_fst_90_, v_root_91_);
v___y_94_ = v___x_105_;
goto v___jp_93_;
}
else
{
lean_dec(v_root_91_);
v___y_94_ = v_fst_90_;
goto v___jp_93_;
}
}
v___jp_93_:
{
lean_object* v___x_95_; lean_object* v___x_96_; lean_object* v___x_97_; lean_object* v___x_98_; 
v___x_95_ = lean_box(v___x_87_);
v___x_96_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_96_, 0, v___y_94_);
lean_ctor_set(v___x_96_, 1, v___x_95_);
v___x_97_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_97_, 0, v_set_79_);
lean_ctor_set(v___x_97_, 1, v___x_96_);
v___x_98_ = lean_apply_2(v_toPure_88_, lean_box(0), v___x_97_);
return v___x_98_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules_go___redArg___lam__6___boxed(lean_object* v_set_106_, lean_object* v_snd_107_, lean_object* v_inst_108_, lean_object* v___f_109_, lean_object* v_toBind_110_, lean_object* v___f_111_, lean_object* v___f_112_, lean_object* v___x_113_, lean_object* v___x_114_, lean_object* v_toPure_115_, lean_object* v_viaImport_116_, lean_object* v_fst_117_, lean_object* v_root_118_, lean_object* v_____x_119_){
_start:
{
uint8_t v___x_622__boxed_120_; uint8_t v_viaImport_boxed_121_; lean_object* v_res_122_; 
v___x_622__boxed_120_ = lean_unbox(v___x_114_);
v_viaImport_boxed_121_ = lean_unbox(v_viaImport_116_);
v_res_122_ = l___private_Lake_Build_Library_0__Lake_localModules_go___redArg___lam__6(v_set_106_, v_snd_107_, v_inst_108_, v___f_109_, v_toBind_110_, v___f_111_, v___f_112_, v___x_113_, v___x_622__boxed_120_, v_toPure_115_, v_viaImport_boxed_121_, v_fst_117_, v_root_118_, v_____x_119_);
return v_res_122_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules_go___redArg___lam__2___boxed(lean_object* v_inLib_123_, lean_object* v_toPure_124_, lean_object* v_inst_125_, lean_object* v_inst_126_, lean_object* v_inst_127_, lean_object* v_imports_128_, lean_object* v_prefetch_129_, lean_object* v___x_130_, lean_object* v_toBind_131_, lean_object* v___f_132_, lean_object* v_a_133_, lean_object* v_x_134_, lean_object* v___y_135_){
_start:
{
uint8_t v___x_670__boxed_136_; lean_object* v_res_137_; 
v___x_670__boxed_136_ = lean_unbox(v___x_130_);
v_res_137_ = l___private_Lake_Build_Library_0__Lake_localModules_go___redArg___lam__2(v_inLib_123_, v_toPure_124_, v_inst_125_, v_inst_126_, v_inst_127_, v_imports_128_, v_prefetch_129_, v___x_670__boxed_136_, v_toBind_131_, v___f_132_, v_a_133_, v_x_134_, v___y_135_);
return v_res_137_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules_go___redArg(lean_object* v_inst_138_, lean_object* v_inst_139_, lean_object* v_inst_140_, lean_object* v_imports_141_, lean_object* v_prefetch_142_, lean_object* v_inLib_143_, lean_object* v_root_144_, lean_object* v_st_145_, uint8_t v_viaImport_146_){
_start:
{
lean_object* v_toApplicative_147_; lean_object* v_snd_148_; lean_object* v_toBind_149_; lean_object* v_toPure_150_; lean_object* v_fst_151_; lean_object* v_fst_152_; uint8_t v___x_153_; 
v_toApplicative_147_ = lean_ctor_get(v_inst_138_, 0);
v_snd_148_ = lean_ctor_get(v_st_145_, 1);
v_toBind_149_ = lean_ctor_get(v_inst_138_, 1);
lean_inc(v_toBind_149_);
v_toPure_150_ = lean_ctor_get(v_toApplicative_147_, 1);
lean_inc(v_toPure_150_);
v_fst_151_ = lean_ctor_get(v_st_145_, 0);
v_fst_152_ = lean_ctor_get(v_snd_148_, 0);
lean_inc(v_root_144_);
lean_inc_ref(v_inst_140_);
lean_inc_ref(v_inst_139_);
v___x_153_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v_inst_139_, v_inst_140_, v_fst_151_, v_root_144_);
if (v___x_153_ == 0)
{
lean_object* v___f_154_; lean_object* v___f_155_; uint8_t v___x_156_; lean_object* v___x_157_; lean_object* v___f_158_; lean_object* v___x_159_; lean_object* v___f_160_; lean_object* v_set_161_; lean_object* v___f_162_; lean_object* v___x_163_; lean_object* v___x_164_; lean_object* v___f_165_; lean_object* v___x_166_; lean_object* v___x_167_; 
lean_inc(v_fst_152_);
lean_inc(v_fst_151_);
lean_inc(v_snd_148_);
lean_dec_ref(v_st_145_);
lean_inc_n(v_toPure_150_, 5);
lean_inc_n(v_root_144_, 3);
v___f_154_ = lean_alloc_closure((void*)(l___private_Lake_Build_Library_0__Lake_localModules_go___redArg___lam__0), 3, 2);
lean_closure_set(v___f_154_, 0, v_root_144_);
lean_closure_set(v___f_154_, 1, v_toPure_150_);
v___f_155_ = lean_alloc_closure((void*)(l___private_Lake_Build_Library_0__Lake_localModules_go___redArg___lam__1), 2, 1);
lean_closure_set(v___f_155_, 0, v_toPure_150_);
v___x_156_ = 1;
v___x_157_ = lean_box(v___x_156_);
lean_inc_n(v_toBind_149_, 3);
lean_inc(v_prefetch_142_);
lean_inc(v_imports_141_);
lean_inc_ref_n(v_inst_140_, 2);
lean_inc_ref_n(v_inst_139_, 2);
lean_inc_ref(v_inst_138_);
lean_inc_ref(v_inLib_143_);
v___f_158_ = lean_alloc_closure((void*)(l___private_Lake_Build_Library_0__Lake_localModules_go___redArg___lam__2___boxed), 13, 10);
lean_closure_set(v___f_158_, 0, v_inLib_143_);
lean_closure_set(v___f_158_, 1, v_toPure_150_);
lean_closure_set(v___f_158_, 2, v_inst_138_);
lean_closure_set(v___f_158_, 3, v_inst_139_);
lean_closure_set(v___f_158_, 4, v_inst_140_);
lean_closure_set(v___f_158_, 5, v_imports_141_);
lean_closure_set(v___f_158_, 6, v_prefetch_142_);
lean_closure_set(v___f_158_, 7, v___x_157_);
lean_closure_set(v___f_158_, 8, v_toBind_149_);
lean_closure_set(v___f_158_, 9, v___f_155_);
v___x_159_ = lean_box(0);
v___f_160_ = lean_alloc_closure((void*)(l___private_Lake_Build_Library_0__Lake_localModules_go___redArg___lam__3), 3, 2);
lean_closure_set(v___f_160_, 0, v___x_159_);
lean_closure_set(v___f_160_, 1, v_toPure_150_);
v_set_161_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(v_inst_139_, v_inst_140_, v_fst_151_, v_root_144_, v___x_159_);
lean_inc_ref(v_set_161_);
v___f_162_ = lean_alloc_closure((void*)(l___private_Lake_Build_Library_0__Lake_localModules_go___redArg___lam__4___boxed), 12, 9);
lean_closure_set(v___f_162_, 0, v___x_159_);
lean_closure_set(v___f_162_, 1, v_toPure_150_);
lean_closure_set(v___f_162_, 2, v_inLib_143_);
lean_closure_set(v___f_162_, 3, v_inst_139_);
lean_closure_set(v___f_162_, 4, v_inst_140_);
lean_closure_set(v___f_162_, 5, v_set_161_);
lean_closure_set(v___f_162_, 6, v_prefetch_142_);
lean_closure_set(v___f_162_, 7, v_toBind_149_);
lean_closure_set(v___f_162_, 8, v___f_160_);
v___x_163_ = lean_box(v___x_156_);
v___x_164_ = lean_box(v_viaImport_146_);
v___f_165_ = lean_alloc_closure((void*)(l___private_Lake_Build_Library_0__Lake_localModules_go___redArg___lam__6___boxed), 14, 13);
lean_closure_set(v___f_165_, 0, v_set_161_);
lean_closure_set(v___f_165_, 1, v_snd_148_);
lean_closure_set(v___f_165_, 2, v_inst_138_);
lean_closure_set(v___f_165_, 3, v___f_158_);
lean_closure_set(v___f_165_, 4, v_toBind_149_);
lean_closure_set(v___f_165_, 5, v___f_154_);
lean_closure_set(v___f_165_, 6, v___f_162_);
lean_closure_set(v___f_165_, 7, v___x_159_);
lean_closure_set(v___f_165_, 8, v___x_163_);
lean_closure_set(v___f_165_, 9, v_toPure_150_);
lean_closure_set(v___f_165_, 10, v___x_164_);
lean_closure_set(v___f_165_, 11, v_fst_152_);
lean_closure_set(v___f_165_, 12, v_root_144_);
v___x_166_ = lean_apply_1(v_imports_141_, v_root_144_);
v___x_167_ = lean_apply_4(v_toBind_149_, lean_box(0), lean_box(0), v___x_166_, v___f_165_);
return v___x_167_;
}
else
{
lean_object* v___x_168_; 
lean_dec(v_toBind_149_);
lean_dec(v_root_144_);
lean_dec_ref(v_inLib_143_);
lean_dec(v_prefetch_142_);
lean_dec(v_imports_141_);
lean_dec_ref(v_inst_140_);
lean_dec_ref(v_inst_139_);
lean_dec_ref(v_inst_138_);
v___x_168_ = lean_apply_2(v_toPure_150_, lean_box(0), v_st_145_);
return v___x_168_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules_go___redArg___lam__2(lean_object* v_inLib_169_, lean_object* v_toPure_170_, lean_object* v_inst_171_, lean_object* v_inst_172_, lean_object* v_inst_173_, lean_object* v_imports_174_, lean_object* v_prefetch_175_, uint8_t v___x_176_, lean_object* v_toBind_177_, lean_object* v___f_178_, lean_object* v_a_179_, lean_object* v_x_180_, lean_object* v___y_181_){
_start:
{
lean_object* v___x_182_; uint8_t v___x_183_; 
lean_inc_ref(v_inLib_169_);
lean_inc(v_a_179_);
v___x_182_ = lean_apply_1(v_inLib_169_, v_a_179_);
v___x_183_ = lean_unbox(v___x_182_);
if (v___x_183_ == 0)
{
lean_object* v___x_184_; lean_object* v___x_185_; 
lean_dec(v_a_179_);
lean_dec(v___f_178_);
lean_dec(v_toBind_177_);
lean_dec(v_prefetch_175_);
lean_dec(v_imports_174_);
lean_dec_ref(v_inst_173_);
lean_dec_ref(v_inst_172_);
lean_dec_ref(v_inst_171_);
lean_dec_ref(v_inLib_169_);
v___x_184_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_184_, 0, v___y_181_);
v___x_185_ = lean_apply_2(v_toPure_170_, lean_box(0), v___x_184_);
return v___x_185_;
}
else
{
lean_object* v___x_186_; lean_object* v___x_187_; 
lean_dec(v_toPure_170_);
v___x_186_ = l___private_Lake_Build_Library_0__Lake_localModules_go___redArg(v_inst_171_, v_inst_172_, v_inst_173_, v_imports_174_, v_prefetch_175_, v_inLib_169_, v_a_179_, v___y_181_, v___x_176_);
v___x_187_ = lean_apply_4(v_toBind_177_, lean_box(0), lean_box(0), v___x_186_, v___f_178_);
return v___x_187_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules_go___redArg___boxed(lean_object* v_inst_188_, lean_object* v_inst_189_, lean_object* v_inst_190_, lean_object* v_imports_191_, lean_object* v_prefetch_192_, lean_object* v_inLib_193_, lean_object* v_root_194_, lean_object* v_st_195_, lean_object* v_viaImport_196_){
_start:
{
uint8_t v_viaImport_boxed_197_; lean_object* v_res_198_; 
v_viaImport_boxed_197_ = lean_unbox(v_viaImport_196_);
v_res_198_ = l___private_Lake_Build_Library_0__Lake_localModules_go___redArg(v_inst_188_, v_inst_189_, v_inst_190_, v_imports_191_, v_prefetch_192_, v_inLib_193_, v_root_194_, v_st_195_, v_viaImport_boxed_197_);
return v_res_198_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules_go(lean_object* v_m_199_, lean_object* v_00_u03b1_200_, lean_object* v_inst_201_, lean_object* v_inst_202_, lean_object* v_inst_203_, lean_object* v_imports_204_, lean_object* v_prefetch_205_, lean_object* v_inLib_206_, lean_object* v_root_207_, lean_object* v_st_208_, uint8_t v_viaImport_209_){
_start:
{
lean_object* v___x_210_; 
v___x_210_ = l___private_Lake_Build_Library_0__Lake_localModules_go___redArg(v_inst_201_, v_inst_202_, v_inst_203_, v_imports_204_, v_prefetch_205_, v_inLib_206_, v_root_207_, v_st_208_, v_viaImport_209_);
return v___x_210_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules_go___boxed(lean_object* v_m_211_, lean_object* v_00_u03b1_212_, lean_object* v_inst_213_, lean_object* v_inst_214_, lean_object* v_inst_215_, lean_object* v_imports_216_, lean_object* v_prefetch_217_, lean_object* v_inLib_218_, lean_object* v_root_219_, lean_object* v_st_220_, lean_object* v_viaImport_221_){
_start:
{
uint8_t v_viaImport_boxed_222_; lean_object* v_res_223_; 
v_viaImport_boxed_222_ = lean_unbox(v_viaImport_221_);
v_res_223_ = l___private_Lake_Build_Library_0__Lake_localModules_go(v_m_211_, v_00_u03b1_212_, v_inst_213_, v_inst_214_, v_inst_215_, v_imports_216_, v_prefetch_217_, v_inLib_218_, v_root_219_, v_st_220_, v_viaImport_boxed_222_);
return v_res_223_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules___redArg___lam__0(lean_object* v_toPure_224_, lean_object* v_____x_225_){
_start:
{
lean_object* v___x_226_; lean_object* v___x_227_; 
v___x_226_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_226_, 0, v_____x_225_);
v___x_227_ = lean_apply_2(v_toPure_224_, lean_box(0), v___x_226_);
return v___x_227_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules___redArg___lam__1(lean_object* v_inst_228_, lean_object* v_inst_229_, lean_object* v_inst_230_, lean_object* v_imports_231_, lean_object* v_prefetch_232_, lean_object* v_inLib_233_, uint8_t v___x_234_, lean_object* v_toBind_235_, lean_object* v___f_236_, lean_object* v_a_237_, lean_object* v_x_238_, lean_object* v___y_239_){
_start:
{
lean_object* v___x_240_; lean_object* v___x_241_; 
v___x_240_ = l___private_Lake_Build_Library_0__Lake_localModules_go___redArg(v_inst_228_, v_inst_229_, v_inst_230_, v_imports_231_, v_prefetch_232_, v_inLib_233_, v_a_237_, v___y_239_, v___x_234_);
v___x_241_ = lean_apply_4(v_toBind_235_, lean_box(0), lean_box(0), v___x_240_, v___f_236_);
return v___x_241_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules___redArg___lam__1___boxed(lean_object* v_inst_242_, lean_object* v_inst_243_, lean_object* v_inst_244_, lean_object* v_imports_245_, lean_object* v_prefetch_246_, lean_object* v_inLib_247_, lean_object* v___x_248_, lean_object* v_toBind_249_, lean_object* v___f_250_, lean_object* v_a_251_, lean_object* v_x_252_, lean_object* v___y_253_){
_start:
{
uint8_t v___x_115__boxed_254_; lean_object* v_res_255_; 
v___x_115__boxed_254_ = lean_unbox(v___x_248_);
v_res_255_ = l___private_Lake_Build_Library_0__Lake_localModules___redArg___lam__1(v_inst_242_, v_inst_243_, v_inst_244_, v_imports_245_, v_prefetch_246_, v_inLib_247_, v___x_115__boxed_254_, v_toBind_249_, v___f_250_, v_a_251_, v_x_252_, v___y_253_);
return v_res_255_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules___redArg___lam__2(lean_object* v_toPure_256_, lean_object* v_____s_257_){
_start:
{
lean_object* v_snd_258_; lean_object* v_fst_259_; lean_object* v_snd_260_; lean_object* v___x_262_; uint8_t v_isShared_263_; uint8_t v_isSharedCheck_268_; 
v_snd_258_ = lean_ctor_get(v_____s_257_, 1);
lean_inc(v_snd_258_);
lean_dec_ref(v_____s_257_);
v_fst_259_ = lean_ctor_get(v_snd_258_, 0);
v_snd_260_ = lean_ctor_get(v_snd_258_, 1);
v_isSharedCheck_268_ = !lean_is_exclusive(v_snd_258_);
if (v_isSharedCheck_268_ == 0)
{
v___x_262_ = v_snd_258_;
v_isShared_263_ = v_isSharedCheck_268_;
goto v_resetjp_261_;
}
else
{
lean_inc(v_snd_260_);
lean_inc(v_fst_259_);
lean_dec(v_snd_258_);
v___x_262_ = lean_box(0);
v_isShared_263_ = v_isSharedCheck_268_;
goto v_resetjp_261_;
}
v_resetjp_261_:
{
lean_object* v___x_265_; 
if (v_isShared_263_ == 0)
{
v___x_265_ = v___x_262_;
goto v_reusejp_264_;
}
else
{
lean_object* v_reuseFailAlloc_267_; 
v_reuseFailAlloc_267_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_267_, 0, v_fst_259_);
lean_ctor_set(v_reuseFailAlloc_267_, 1, v_snd_260_);
v___x_265_ = v_reuseFailAlloc_267_;
goto v_reusejp_264_;
}
v_reusejp_264_:
{
lean_object* v___x_266_; 
v___x_266_ = lean_apply_2(v_toPure_256_, lean_box(0), v___x_265_);
return v___x_266_;
}
}
}
}
static lean_object* _init_l___private_Lake_Build_Library_0__Lake_localModules___redArg___closed__0(void){
_start:
{
lean_object* v___x_269_; lean_object* v___x_270_; lean_object* v___x_271_; 
v___x_269_ = lean_box(0);
v___x_270_ = lean_unsigned_to_nat(16u);
v___x_271_ = lean_mk_array(v___x_270_, v___x_269_);
return v___x_271_;
}
}
static lean_object* _init_l___private_Lake_Build_Library_0__Lake_localModules___redArg___closed__1(void){
_start:
{
lean_object* v___x_272_; lean_object* v___x_273_; lean_object* v___x_274_; 
v___x_272_ = lean_obj_once(&l___private_Lake_Build_Library_0__Lake_localModules___redArg___closed__0, &l___private_Lake_Build_Library_0__Lake_localModules___redArg___closed__0_once, _init_l___private_Lake_Build_Library_0__Lake_localModules___redArg___closed__0);
v___x_273_ = lean_unsigned_to_nat(0u);
v___x_274_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_274_, 0, v___x_273_);
lean_ctor_set(v___x_274_, 1, v___x_272_);
return v___x_274_;
}
}
static lean_object* _init_l___private_Lake_Build_Library_0__Lake_localModules___redArg___closed__4(void){
_start:
{
lean_object* v___x_281_; lean_object* v___x_282_; lean_object* v_st_283_; 
v___x_281_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_localModules___redArg___closed__3));
v___x_282_ = lean_obj_once(&l___private_Lake_Build_Library_0__Lake_localModules___redArg___closed__1, &l___private_Lake_Build_Library_0__Lake_localModules___redArg___closed__1_once, _init_l___private_Lake_Build_Library_0__Lake_localModules___redArg___closed__1);
v_st_283_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_st_283_, 0, v___x_282_);
lean_ctor_set(v_st_283_, 1, v___x_281_);
return v_st_283_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules___redArg(lean_object* v_inst_284_, lean_object* v_inst_285_, lean_object* v_inst_286_, lean_object* v_roots_287_, lean_object* v_imports_288_, lean_object* v_prefetch_289_, lean_object* v_inLib_290_){
_start:
{
lean_object* v_toApplicative_291_; lean_object* v_toBind_292_; lean_object* v_toPure_293_; uint8_t v___x_294_; lean_object* v_st_295_; lean_object* v___f_296_; lean_object* v___x_297_; lean_object* v___f_298_; lean_object* v___f_299_; size_t v_sz_300_; size_t v___x_301_; lean_object* v___x_302_; lean_object* v___x_303_; 
v_toApplicative_291_ = lean_ctor_get(v_inst_284_, 0);
v_toBind_292_ = lean_ctor_get(v_inst_284_, 1);
lean_inc_n(v_toBind_292_, 2);
v_toPure_293_ = lean_ctor_get(v_toApplicative_291_, 1);
v___x_294_ = 0;
v_st_295_ = lean_obj_once(&l___private_Lake_Build_Library_0__Lake_localModules___redArg___closed__4, &l___private_Lake_Build_Library_0__Lake_localModules___redArg___closed__4_once, _init_l___private_Lake_Build_Library_0__Lake_localModules___redArg___closed__4);
lean_inc_n(v_toPure_293_, 2);
v___f_296_ = lean_alloc_closure((void*)(l___private_Lake_Build_Library_0__Lake_localModules___redArg___lam__0), 2, 1);
lean_closure_set(v___f_296_, 0, v_toPure_293_);
v___x_297_ = lean_box(v___x_294_);
lean_inc_ref(v_inst_284_);
v___f_298_ = lean_alloc_closure((void*)(l___private_Lake_Build_Library_0__Lake_localModules___redArg___lam__1___boxed), 12, 9);
lean_closure_set(v___f_298_, 0, v_inst_284_);
lean_closure_set(v___f_298_, 1, v_inst_285_);
lean_closure_set(v___f_298_, 2, v_inst_286_);
lean_closure_set(v___f_298_, 3, v_imports_288_);
lean_closure_set(v___f_298_, 4, v_prefetch_289_);
lean_closure_set(v___f_298_, 5, v_inLib_290_);
lean_closure_set(v___f_298_, 6, v___x_297_);
lean_closure_set(v___f_298_, 7, v_toBind_292_);
lean_closure_set(v___f_298_, 8, v___f_296_);
v___f_299_ = lean_alloc_closure((void*)(l___private_Lake_Build_Library_0__Lake_localModules___redArg___lam__2), 2, 1);
lean_closure_set(v___f_299_, 0, v_toPure_293_);
v_sz_300_ = lean_array_size(v_roots_287_);
v___x_301_ = ((size_t)0ULL);
v___x_302_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_284_, v_roots_287_, v___f_298_, v_sz_300_, v___x_301_, v_st_295_);
v___x_303_ = lean_apply_4(v_toBind_292_, lean_box(0), lean_box(0), v___x_302_, v___f_299_);
return v___x_303_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules(lean_object* v_m_304_, lean_object* v_00_u03b1_305_, lean_object* v_inst_306_, lean_object* v_inst_307_, lean_object* v_inst_308_, lean_object* v_roots_309_, lean_object* v_imports_310_, lean_object* v_prefetch_311_, lean_object* v_inLib_312_){
_start:
{
lean_object* v___x_313_; 
v___x_313_ = l___private_Lake_Build_Library_0__Lake_localModules___redArg(v_inst_306_, v_inst_307_, v_inst_308_, v_roots_309_, v_imports_310_, v_prefetch_311_, v_inLib_312_);
return v___x_313_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__0(lean_object* v_name_314_, lean_object* v_x_315_){
_start:
{
lean_object* v_lib_316_; lean_object* v_name_317_; uint8_t v___x_318_; 
v_lib_316_ = lean_ctor_get(v_x_315_, 0);
v_name_317_ = lean_ctor_get(v_lib_316_, 1);
v___x_318_ = lean_name_eq(v_name_317_, v_name_314_);
return v___x_318_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__0___boxed(lean_object* v_name_319_, lean_object* v_x_320_){
_start:
{
uint8_t v_res_321_; lean_object* v_r_322_; 
v_res_321_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__0(v_name_319_, v_x_320_);
lean_dec_ref(v_x_320_);
lean_dec(v_name_319_);
v_r_322_ = lean_box(v_res_321_);
return v_r_322_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__1(lean_object* v_mod_323_, lean_object* v___y_324_, lean_object* v___y_325_, lean_object* v___y_326_, lean_object* v___y_327_, lean_object* v___y_328_, lean_object* v___y_329_){
_start:
{
lean_object* v_lib_331_; lean_object* v_pkg_332_; lean_object* v_name_333_; lean_object* v_keyName_334_; lean_object* v___x_335_; lean_object* v___x_336_; lean_object* v___x_337_; lean_object* v___x_338_; lean_object* v___x_339_; lean_object* v___x_340_; 
v_lib_331_ = lean_ctor_get(v_mod_323_, 0);
v_pkg_332_ = lean_ctor_get(v_lib_331_, 0);
v_name_333_ = lean_ctor_get(v_mod_323_, 1);
v_keyName_334_ = lean_ctor_get(v_pkg_332_, 2);
v___x_335_ = l_Lake_Module_importsFacet;
lean_inc(v_name_333_);
lean_inc(v_keyName_334_);
v___x_336_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_336_, 0, v_keyName_334_);
lean_ctor_set(v___x_336_, 1, v_name_333_);
v___x_337_ = l_Lake_Module_keyword;
v___x_338_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_338_, 0, v___x_336_);
lean_ctor_set(v___x_338_, 1, v___x_337_);
lean_ctor_set(v___x_338_, 2, v_mod_323_);
lean_ctor_set(v___x_338_, 3, v___x_335_);
v___x_339_ = lean_box(0);
lean_inc_ref(v___y_328_);
lean_inc(v___y_327_);
lean_inc(v___y_326_);
lean_inc(v___y_325_);
v___x_340_ = lean_apply_7(v___y_324_, v___x_338_, v___y_325_, v___y_326_, v___y_327_, v___y_328_, v___y_329_, lean_box(0));
if (lean_obj_tag(v___x_340_) == 0)
{
lean_object* v_a_341_; lean_object* v___x_343_; uint8_t v_isShared_344_; uint8_t v_isSharedCheck_348_; 
v_a_341_ = lean_ctor_get(v___x_340_, 1);
v_isSharedCheck_348_ = !lean_is_exclusive(v___x_340_);
if (v_isSharedCheck_348_ == 0)
{
lean_object* v_unused_349_; 
v_unused_349_ = lean_ctor_get(v___x_340_, 0);
lean_dec(v_unused_349_);
v___x_343_ = v___x_340_;
v_isShared_344_ = v_isSharedCheck_348_;
goto v_resetjp_342_;
}
else
{
lean_inc(v_a_341_);
lean_dec(v___x_340_);
v___x_343_ = lean_box(0);
v_isShared_344_ = v_isSharedCheck_348_;
goto v_resetjp_342_;
}
v_resetjp_342_:
{
lean_object* v___x_346_; 
if (v_isShared_344_ == 0)
{
lean_ctor_set(v___x_343_, 0, v___x_339_);
v___x_346_ = v___x_343_;
goto v_reusejp_345_;
}
else
{
lean_object* v_reuseFailAlloc_347_; 
v_reuseFailAlloc_347_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_347_, 0, v___x_339_);
lean_ctor_set(v_reuseFailAlloc_347_, 1, v_a_341_);
v___x_346_ = v_reuseFailAlloc_347_;
goto v_reusejp_345_;
}
v_reusejp_345_:
{
return v___x_346_;
}
}
}
else
{
lean_object* v_a_350_; lean_object* v_a_351_; lean_object* v___x_353_; uint8_t v_isShared_354_; uint8_t v_isSharedCheck_358_; 
v_a_350_ = lean_ctor_get(v___x_340_, 0);
v_a_351_ = lean_ctor_get(v___x_340_, 1);
v_isSharedCheck_358_ = !lean_is_exclusive(v___x_340_);
if (v_isSharedCheck_358_ == 0)
{
v___x_353_ = v___x_340_;
v_isShared_354_ = v_isSharedCheck_358_;
goto v_resetjp_352_;
}
else
{
lean_inc(v_a_351_);
lean_inc(v_a_350_);
lean_dec(v___x_340_);
v___x_353_ = lean_box(0);
v_isShared_354_ = v_isSharedCheck_358_;
goto v_resetjp_352_;
}
v_resetjp_352_:
{
lean_object* v___x_356_; 
if (v_isShared_354_ == 0)
{
v___x_356_ = v___x_353_;
goto v_reusejp_355_;
}
else
{
lean_object* v_reuseFailAlloc_357_; 
v_reuseFailAlloc_357_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_357_, 0, v_a_350_);
lean_ctor_set(v_reuseFailAlloc_357_, 1, v_a_351_);
v___x_356_ = v_reuseFailAlloc_357_;
goto v_reusejp_355_;
}
v_reusejp_355_:
{
return v___x_356_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__1___boxed(lean_object* v_mod_359_, lean_object* v___y_360_, lean_object* v___y_361_, lean_object* v___y_362_, lean_object* v___y_363_, lean_object* v___y_364_, lean_object* v___y_365_, lean_object* v___y_366_){
_start:
{
lean_object* v_res_367_; 
v_res_367_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__1(v_mod_359_, v___y_360_, v___y_361_, v___y_362_, v___y_363_, v___y_364_, v___y_365_);
lean_dec_ref(v___y_364_);
lean_dec(v___y_363_);
lean_dec(v___y_362_);
lean_dec(v___y_361_);
return v_res_367_;
}
}
static lean_object* _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__2___closed__1(void){
_start:
{
lean_object* v___x_369_; lean_object* v___x_370_; 
v___x_369_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__2___closed__0));
v___x_370_ = l_Lake_BuildTrace_nil(v___x_369_);
return v___x_370_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__2(lean_object* v_mod_371_, lean_object* v___y_372_, lean_object* v___y_373_, lean_object* v___y_374_, lean_object* v___y_375_, lean_object* v___y_376_, lean_object* v___y_377_){
_start:
{
lean_object* v_lib_379_; lean_object* v_pkg_380_; lean_object* v_name_381_; lean_object* v_keyName_382_; lean_object* v___x_383_; lean_object* v___x_384_; lean_object* v___x_385_; lean_object* v___x_386_; lean_object* v___x_387_; 
v_lib_379_ = lean_ctor_get(v_mod_371_, 0);
v_pkg_380_ = lean_ctor_get(v_lib_379_, 0);
v_name_381_ = lean_ctor_get(v_mod_371_, 1);
v_keyName_382_ = lean_ctor_get(v_pkg_380_, 2);
v___x_383_ = l_Lake_Module_importsFacet;
lean_inc(v_name_381_);
lean_inc(v_keyName_382_);
v___x_384_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_384_, 0, v_keyName_382_);
lean_ctor_set(v___x_384_, 1, v_name_381_);
v___x_385_ = l_Lake_Module_keyword;
v___x_386_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_386_, 0, v___x_384_);
lean_ctor_set(v___x_386_, 1, v___x_385_);
lean_ctor_set(v___x_386_, 2, v_mod_371_);
lean_ctor_set(v___x_386_, 3, v___x_383_);
lean_inc_ref(v___y_376_);
lean_inc(v___y_375_);
lean_inc(v___y_374_);
lean_inc(v___y_373_);
v___x_387_ = lean_apply_7(v___y_372_, v___x_386_, v___y_373_, v___y_374_, v___y_375_, v___y_376_, v___y_377_, lean_box(0));
if (lean_obj_tag(v___x_387_) == 0)
{
lean_object* v_a_388_; lean_object* v_a_389_; uint8_t v___x_390_; uint8_t v___x_391_; lean_object* v___x_392_; lean_object* v___x_393_; lean_object* v___x_394_; lean_object* v___x_395_; lean_object* v___x_396_; 
v_a_388_ = lean_ctor_get(v___x_387_, 0);
lean_inc(v_a_388_);
v_a_389_ = lean_ctor_get(v___x_387_, 1);
lean_inc(v_a_389_);
lean_dec_ref_known(v___x_387_, 2);
v___x_390_ = 0;
v___x_391_ = 0;
v___x_392_ = lean_obj_once(&l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__2___closed__1, &l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__2___closed__1_once, _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__2___closed__1);
v___x_393_ = lean_unsigned_to_nat(0u);
v___x_394_ = lean_unsigned_to_nat(8u);
v___x_395_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_395_, 0, v_a_389_);
lean_ctor_set(v___x_395_, 1, v___x_392_);
lean_ctor_set(v___x_395_, 2, v___x_393_);
lean_ctor_set(v___x_395_, 3, v___x_394_);
lean_ctor_set(v___x_395_, 4, v___x_393_);
lean_ctor_set_uint8(v___x_395_, sizeof(void*)*5, v___x_390_);
lean_ctor_set_uint8(v___x_395_, sizeof(void*)*5 + 1, v___x_391_);
lean_ctor_set_uint8(v___x_395_, sizeof(void*)*5 + 2, v___x_391_);
lean_ctor_set_uint8(v___x_395_, sizeof(void*)*5 + 3, v___x_391_);
v___x_396_ = l_Lake_Job_waitUnlessCanceled_x3f___redArg(v_a_388_, v___x_395_);
if (lean_obj_tag(v___x_396_) == 0)
{
lean_object* v_a_397_; lean_object* v_a_398_; lean_object* v___x_400_; uint8_t v_isShared_401_; uint8_t v_isSharedCheck_406_; 
v_a_397_ = lean_ctor_get(v___x_396_, 1);
v_a_398_ = lean_ctor_get(v___x_396_, 0);
v_isSharedCheck_406_ = !lean_is_exclusive(v___x_396_);
if (v_isSharedCheck_406_ == 0)
{
v___x_400_ = v___x_396_;
v_isShared_401_ = v_isSharedCheck_406_;
goto v_resetjp_399_;
}
else
{
lean_inc(v_a_397_);
lean_inc(v_a_398_);
lean_dec(v___x_396_);
v___x_400_ = lean_box(0);
v_isShared_401_ = v_isSharedCheck_406_;
goto v_resetjp_399_;
}
v_resetjp_399_:
{
lean_object* v_log_402_; lean_object* v___x_404_; 
v_log_402_ = lean_ctor_get(v_a_397_, 0);
lean_inc_ref(v_log_402_);
lean_dec(v_a_397_);
if (v_isShared_401_ == 0)
{
lean_ctor_set(v___x_400_, 1, v_log_402_);
v___x_404_ = v___x_400_;
goto v_reusejp_403_;
}
else
{
lean_object* v_reuseFailAlloc_405_; 
v_reuseFailAlloc_405_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_405_, 0, v_a_398_);
lean_ctor_set(v_reuseFailAlloc_405_, 1, v_log_402_);
v___x_404_ = v_reuseFailAlloc_405_;
goto v_reusejp_403_;
}
v_reusejp_403_:
{
return v___x_404_;
}
}
}
else
{
lean_object* v_a_407_; lean_object* v_a_408_; lean_object* v___x_410_; uint8_t v_isShared_411_; uint8_t v_isSharedCheck_416_; 
v_a_407_ = lean_ctor_get(v___x_396_, 1);
v_a_408_ = lean_ctor_get(v___x_396_, 0);
v_isSharedCheck_416_ = !lean_is_exclusive(v___x_396_);
if (v_isSharedCheck_416_ == 0)
{
v___x_410_ = v___x_396_;
v_isShared_411_ = v_isSharedCheck_416_;
goto v_resetjp_409_;
}
else
{
lean_inc(v_a_407_);
lean_inc(v_a_408_);
lean_dec(v___x_396_);
v___x_410_ = lean_box(0);
v_isShared_411_ = v_isSharedCheck_416_;
goto v_resetjp_409_;
}
v_resetjp_409_:
{
lean_object* v_log_412_; lean_object* v___x_414_; 
v_log_412_ = lean_ctor_get(v_a_407_, 0);
lean_inc_ref(v_log_412_);
lean_dec(v_a_407_);
if (v_isShared_411_ == 0)
{
lean_ctor_set(v___x_410_, 1, v_log_412_);
v___x_414_ = v___x_410_;
goto v_reusejp_413_;
}
else
{
lean_object* v_reuseFailAlloc_415_; 
v_reuseFailAlloc_415_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_415_, 0, v_a_408_);
lean_ctor_set(v_reuseFailAlloc_415_, 1, v_log_412_);
v___x_414_ = v_reuseFailAlloc_415_;
goto v_reusejp_413_;
}
v_reusejp_413_:
{
return v___x_414_;
}
}
}
}
else
{
lean_object* v_a_417_; lean_object* v_a_418_; lean_object* v___x_420_; uint8_t v_isShared_421_; uint8_t v_isSharedCheck_425_; 
v_a_417_ = lean_ctor_get(v___x_387_, 0);
v_a_418_ = lean_ctor_get(v___x_387_, 1);
v_isSharedCheck_425_ = !lean_is_exclusive(v___x_387_);
if (v_isSharedCheck_425_ == 0)
{
v___x_420_ = v___x_387_;
v_isShared_421_ = v_isSharedCheck_425_;
goto v_resetjp_419_;
}
else
{
lean_inc(v_a_418_);
lean_inc(v_a_417_);
lean_dec(v___x_387_);
v___x_420_ = lean_box(0);
v_isShared_421_ = v_isSharedCheck_425_;
goto v_resetjp_419_;
}
v_resetjp_419_:
{
lean_object* v___x_423_; 
if (v_isShared_421_ == 0)
{
v___x_423_ = v___x_420_;
goto v_reusejp_422_;
}
else
{
lean_object* v_reuseFailAlloc_424_; 
v_reuseFailAlloc_424_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_424_, 0, v_a_417_);
lean_ctor_set(v_reuseFailAlloc_424_, 1, v_a_418_);
v___x_423_ = v_reuseFailAlloc_424_;
goto v_reusejp_422_;
}
v_reusejp_422_:
{
return v___x_423_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__2___boxed(lean_object* v_mod_426_, lean_object* v___y_427_, lean_object* v___y_428_, lean_object* v___y_429_, lean_object* v___y_430_, lean_object* v___y_431_, lean_object* v___y_432_, lean_object* v___y_433_){
_start:
{
lean_object* v_res_434_; 
v_res_434_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__2(v_mod_426_, v___y_427_, v___y_428_, v___y_429_, v___y_430_, v___y_431_, v___y_432_);
lean_dec_ref(v___y_431_);
lean_dec(v___y_430_);
lean_dec(v___y_429_);
lean_dec(v___y_428_);
return v_res_434_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__3(size_t v_sz_435_, size_t v_i_436_, lean_object* v_bs_437_){
_start:
{
uint8_t v___x_438_; 
v___x_438_ = lean_usize_dec_lt(v_i_436_, v_sz_435_);
if (v___x_438_ == 0)
{
return v_bs_437_;
}
else
{
lean_object* v_v_439_; lean_object* v_snd_440_; lean_object* v___x_441_; lean_object* v_bs_x27_442_; size_t v___x_443_; size_t v___x_444_; lean_object* v___x_445_; 
v_v_439_ = lean_array_uget_borrowed(v_bs_437_, v_i_436_);
v_snd_440_ = lean_ctor_get(v_v_439_, 1);
lean_inc(v_snd_440_);
v___x_441_ = lean_unsigned_to_nat(0u);
v_bs_x27_442_ = lean_array_uset(v_bs_437_, v_i_436_, v___x_441_);
v___x_443_ = ((size_t)1ULL);
v___x_444_ = lean_usize_add(v_i_436_, v___x_443_);
v___x_445_ = lean_array_uset(v_bs_x27_442_, v_i_436_, v_snd_440_);
v_i_436_ = v___x_444_;
v_bs_437_ = v___x_445_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__3___boxed(lean_object* v_sz_447_, lean_object* v_i_448_, lean_object* v_bs_449_){
_start:
{
size_t v_sz_boxed_450_; size_t v_i_boxed_451_; lean_object* v_res_452_; 
v_sz_boxed_450_ = lean_unbox_usize(v_sz_447_);
lean_dec(v_sz_447_);
v_i_boxed_451_ = lean_unbox_usize(v_i_448_);
lean_dec(v_i_448_);
v_res_452_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__3(v_sz_boxed_450_, v_i_boxed_451_, v_bs_449_);
return v_res_452_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__4_spec__9_spec__12_spec__15___redArg(lean_object* v_x_453_, lean_object* v_x_454_){
_start:
{
if (lean_obj_tag(v_x_454_) == 0)
{
return v_x_453_;
}
else
{
lean_object* v_key_455_; lean_object* v_value_456_; lean_object* v_tail_457_; lean_object* v___x_459_; uint8_t v_isShared_460_; uint8_t v_isSharedCheck_484_; 
v_key_455_ = lean_ctor_get(v_x_454_, 0);
v_value_456_ = lean_ctor_get(v_x_454_, 1);
v_tail_457_ = lean_ctor_get(v_x_454_, 2);
v_isSharedCheck_484_ = !lean_is_exclusive(v_x_454_);
if (v_isSharedCheck_484_ == 0)
{
v___x_459_ = v_x_454_;
v_isShared_460_ = v_isSharedCheck_484_;
goto v_resetjp_458_;
}
else
{
lean_inc(v_tail_457_);
lean_inc(v_value_456_);
lean_inc(v_key_455_);
lean_dec(v_x_454_);
v___x_459_ = lean_box(0);
v_isShared_460_ = v_isSharedCheck_484_;
goto v_resetjp_458_;
}
v_resetjp_458_:
{
lean_object* v_name_461_; lean_object* v___x_462_; uint64_t v___y_464_; 
v_name_461_ = lean_ctor_get(v_key_455_, 1);
v___x_462_ = lean_array_get_size(v_x_453_);
if (lean_obj_tag(v_name_461_) == 0)
{
uint64_t v___x_482_; 
v___x_482_ = 1723ULL;
v___y_464_ = v___x_482_;
goto v___jp_463_;
}
else
{
uint64_t v_hash_483_; 
v_hash_483_ = lean_ctor_get_uint64(v_name_461_, sizeof(void*)*2);
v___y_464_ = v_hash_483_;
goto v___jp_463_;
}
v___jp_463_:
{
uint64_t v___x_465_; uint64_t v___x_466_; uint64_t v_fold_467_; uint64_t v___x_468_; uint64_t v___x_469_; uint64_t v___x_470_; size_t v___x_471_; size_t v___x_472_; size_t v___x_473_; size_t v___x_474_; size_t v___x_475_; lean_object* v___x_476_; lean_object* v___x_478_; 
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
v___x_476_ = lean_array_uget_borrowed(v_x_453_, v___x_475_);
lean_inc(v___x_476_);
if (v_isShared_460_ == 0)
{
lean_ctor_set(v___x_459_, 2, v___x_476_);
v___x_478_ = v___x_459_;
goto v_reusejp_477_;
}
else
{
lean_object* v_reuseFailAlloc_481_; 
v_reuseFailAlloc_481_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_481_, 0, v_key_455_);
lean_ctor_set(v_reuseFailAlloc_481_, 1, v_value_456_);
lean_ctor_set(v_reuseFailAlloc_481_, 2, v___x_476_);
v___x_478_ = v_reuseFailAlloc_481_;
goto v_reusejp_477_;
}
v_reusejp_477_:
{
lean_object* v___x_479_; 
v___x_479_ = lean_array_uset(v_x_453_, v___x_475_, v___x_478_);
v_x_453_ = v___x_479_;
v_x_454_ = v_tail_457_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__4_spec__9_spec__12___redArg(lean_object* v_i_485_, lean_object* v_source_486_, lean_object* v_target_487_){
_start:
{
lean_object* v___x_488_; uint8_t v___x_489_; 
v___x_488_ = lean_array_get_size(v_source_486_);
v___x_489_ = lean_nat_dec_lt(v_i_485_, v___x_488_);
if (v___x_489_ == 0)
{
lean_dec_ref(v_source_486_);
lean_dec(v_i_485_);
return v_target_487_;
}
else
{
lean_object* v_es_490_; lean_object* v___x_491_; lean_object* v_source_492_; lean_object* v_target_493_; lean_object* v___x_494_; lean_object* v___x_495_; 
v_es_490_ = lean_array_fget(v_source_486_, v_i_485_);
v___x_491_ = lean_box(0);
v_source_492_ = lean_array_fset(v_source_486_, v_i_485_, v___x_491_);
v_target_493_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__4_spec__9_spec__12_spec__15___redArg(v_target_487_, v_es_490_);
v___x_494_ = lean_unsigned_to_nat(1u);
v___x_495_ = lean_nat_add(v_i_485_, v___x_494_);
lean_dec(v_i_485_);
v_i_485_ = v___x_495_;
v_source_486_ = v_source_492_;
v_target_487_ = v_target_493_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__4_spec__9___redArg(lean_object* v_data_497_){
_start:
{
lean_object* v___x_498_; lean_object* v___x_499_; lean_object* v_nbuckets_500_; lean_object* v___x_501_; lean_object* v___x_502_; lean_object* v___x_503_; lean_object* v___x_504_; lean_object* v___x_505_; 
v___x_498_ = lean_array_get_size(v_data_497_);
v___x_499_ = lean_unsigned_to_nat(2u);
v_nbuckets_500_ = lean_nat_mul(v___x_498_, v___x_499_);
v___x_501_ = lean_unsigned_to_nat(0u);
v___x_502_ = lean_box(0);
v___x_503_ = lean_mk_array(v_nbuckets_500_, v___x_502_);
v___x_504_ = lean_array_propagate_mark(v_data_497_, v___x_503_);
v___x_505_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__4_spec__9_spec__12___redArg(v___x_501_, v_data_497_, v___x_504_);
return v___x_505_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__3_spec__7___redArg(lean_object* v_a_506_, lean_object* v_x_507_){
_start:
{
if (lean_obj_tag(v_x_507_) == 0)
{
uint8_t v___x_508_; 
v___x_508_ = 0;
return v___x_508_;
}
else
{
lean_object* v_key_509_; lean_object* v_tail_510_; lean_object* v_name_511_; lean_object* v_name_512_; uint8_t v___x_513_; 
v_key_509_ = lean_ctor_get(v_x_507_, 0);
v_tail_510_ = lean_ctor_get(v_x_507_, 2);
v_name_511_ = lean_ctor_get(v_key_509_, 1);
v_name_512_ = lean_ctor_get(v_a_506_, 1);
v___x_513_ = lean_name_eq(v_name_511_, v_name_512_);
if (v___x_513_ == 0)
{
v_x_507_ = v_tail_510_;
goto _start;
}
else
{
return v___x_513_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__3_spec__7___redArg___boxed(lean_object* v_a_515_, lean_object* v_x_516_){
_start:
{
uint8_t v_res_517_; lean_object* v_r_518_; 
v_res_517_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__3_spec__7___redArg(v_a_515_, v_x_516_);
lean_dec(v_x_516_);
lean_dec_ref(v_a_515_);
v_r_518_ = lean_box(v_res_517_);
return v_r_518_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__4___redArg(lean_object* v_m_519_, lean_object* v_a_520_, lean_object* v_b_521_){
_start:
{
lean_object* v_size_522_; lean_object* v_buckets_523_; lean_object* v_name_524_; lean_object* v___x_525_; uint64_t v___y_527_; 
v_size_522_ = lean_ctor_get(v_m_519_, 0);
v_buckets_523_ = lean_ctor_get(v_m_519_, 1);
v_name_524_ = lean_ctor_get(v_a_520_, 1);
v___x_525_ = lean_array_get_size(v_buckets_523_);
if (lean_obj_tag(v_name_524_) == 0)
{
uint64_t v___x_564_; 
v___x_564_ = 1723ULL;
v___y_527_ = v___x_564_;
goto v___jp_526_;
}
else
{
uint64_t v_hash_565_; 
v_hash_565_ = lean_ctor_get_uint64(v_name_524_, sizeof(void*)*2);
v___y_527_ = v_hash_565_;
goto v___jp_526_;
}
v___jp_526_:
{
uint64_t v___x_528_; uint64_t v___x_529_; uint64_t v_fold_530_; uint64_t v___x_531_; uint64_t v___x_532_; uint64_t v___x_533_; size_t v___x_534_; size_t v___x_535_; size_t v___x_536_; size_t v___x_537_; size_t v___x_538_; lean_object* v_bkt_539_; uint8_t v___x_540_; 
v___x_528_ = 32ULL;
v___x_529_ = lean_uint64_shift_right(v___y_527_, v___x_528_);
v_fold_530_ = lean_uint64_xor(v___y_527_, v___x_529_);
v___x_531_ = 16ULL;
v___x_532_ = lean_uint64_shift_right(v_fold_530_, v___x_531_);
v___x_533_ = lean_uint64_xor(v_fold_530_, v___x_532_);
v___x_534_ = lean_uint64_to_usize(v___x_533_);
v___x_535_ = lean_usize_of_nat(v___x_525_);
v___x_536_ = ((size_t)1ULL);
v___x_537_ = lean_usize_sub(v___x_535_, v___x_536_);
v___x_538_ = lean_usize_land(v___x_534_, v___x_537_);
v_bkt_539_ = lean_array_uget_borrowed(v_buckets_523_, v___x_538_);
v___x_540_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__3_spec__7___redArg(v_a_520_, v_bkt_539_);
if (v___x_540_ == 0)
{
lean_object* v___x_542_; uint8_t v_isShared_543_; uint8_t v_isSharedCheck_561_; 
lean_inc_ref(v_buckets_523_);
lean_inc(v_size_522_);
v_isSharedCheck_561_ = !lean_is_exclusive(v_m_519_);
if (v_isSharedCheck_561_ == 0)
{
lean_object* v_unused_562_; lean_object* v_unused_563_; 
v_unused_562_ = lean_ctor_get(v_m_519_, 1);
lean_dec(v_unused_562_);
v_unused_563_ = lean_ctor_get(v_m_519_, 0);
lean_dec(v_unused_563_);
v___x_542_ = v_m_519_;
v_isShared_543_ = v_isSharedCheck_561_;
goto v_resetjp_541_;
}
else
{
lean_dec(v_m_519_);
v___x_542_ = lean_box(0);
v_isShared_543_ = v_isSharedCheck_561_;
goto v_resetjp_541_;
}
v_resetjp_541_:
{
lean_object* v___x_544_; lean_object* v_size_x27_545_; lean_object* v___x_546_; lean_object* v_buckets_x27_547_; lean_object* v___x_548_; lean_object* v___x_549_; lean_object* v___x_550_; lean_object* v___x_551_; lean_object* v___x_552_; uint8_t v___x_553_; 
v___x_544_ = lean_unsigned_to_nat(1u);
v_size_x27_545_ = lean_nat_add(v_size_522_, v___x_544_);
lean_dec(v_size_522_);
lean_inc(v_bkt_539_);
v___x_546_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_546_, 0, v_a_520_);
lean_ctor_set(v___x_546_, 1, v_b_521_);
lean_ctor_set(v___x_546_, 2, v_bkt_539_);
v_buckets_x27_547_ = lean_array_uset(v_buckets_523_, v___x_538_, v___x_546_);
v___x_548_ = lean_unsigned_to_nat(4u);
v___x_549_ = lean_nat_mul(v_size_x27_545_, v___x_548_);
v___x_550_ = lean_unsigned_to_nat(3u);
v___x_551_ = lean_nat_div(v___x_549_, v___x_550_);
lean_dec(v___x_549_);
v___x_552_ = lean_array_get_size(v_buckets_x27_547_);
v___x_553_ = lean_nat_dec_le(v___x_551_, v___x_552_);
lean_dec(v___x_551_);
if (v___x_553_ == 0)
{
lean_object* v_val_554_; lean_object* v___x_556_; 
v_val_554_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__4_spec__9___redArg(v_buckets_x27_547_);
if (v_isShared_543_ == 0)
{
lean_ctor_set(v___x_542_, 1, v_val_554_);
lean_ctor_set(v___x_542_, 0, v_size_x27_545_);
v___x_556_ = v___x_542_;
goto v_reusejp_555_;
}
else
{
lean_object* v_reuseFailAlloc_557_; 
v_reuseFailAlloc_557_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_557_, 0, v_size_x27_545_);
lean_ctor_set(v_reuseFailAlloc_557_, 1, v_val_554_);
v___x_556_ = v_reuseFailAlloc_557_;
goto v_reusejp_555_;
}
v_reusejp_555_:
{
return v___x_556_;
}
}
else
{
lean_object* v___x_559_; 
if (v_isShared_543_ == 0)
{
lean_ctor_set(v___x_542_, 1, v_buckets_x27_547_);
lean_ctor_set(v___x_542_, 0, v_size_x27_545_);
v___x_559_ = v___x_542_;
goto v_reusejp_558_;
}
else
{
lean_object* v_reuseFailAlloc_560_; 
v_reuseFailAlloc_560_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_560_, 0, v_size_x27_545_);
lean_ctor_set(v_reuseFailAlloc_560_, 1, v_buckets_x27_547_);
v___x_559_ = v_reuseFailAlloc_560_;
goto v_reusejp_558_;
}
v_reusejp_558_:
{
return v___x_559_;
}
}
}
}
else
{
lean_dec(v_b_521_);
lean_dec_ref(v_a_520_);
return v_m_519_;
}
}
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__3___redArg(lean_object* v_m_566_, lean_object* v_a_567_){
_start:
{
lean_object* v_buckets_568_; lean_object* v_name_569_; lean_object* v___x_570_; uint64_t v___y_572_; 
v_buckets_568_ = lean_ctor_get(v_m_566_, 1);
v_name_569_ = lean_ctor_get(v_a_567_, 1);
v___x_570_ = lean_array_get_size(v_buckets_568_);
if (lean_obj_tag(v_name_569_) == 0)
{
uint64_t v___x_586_; 
v___x_586_ = 1723ULL;
v___y_572_ = v___x_586_;
goto v___jp_571_;
}
else
{
uint64_t v_hash_587_; 
v_hash_587_ = lean_ctor_get_uint64(v_name_569_, sizeof(void*)*2);
v___y_572_ = v_hash_587_;
goto v___jp_571_;
}
v___jp_571_:
{
uint64_t v___x_573_; uint64_t v___x_574_; uint64_t v_fold_575_; uint64_t v___x_576_; uint64_t v___x_577_; uint64_t v___x_578_; size_t v___x_579_; size_t v___x_580_; size_t v___x_581_; size_t v___x_582_; size_t v___x_583_; lean_object* v___x_584_; uint8_t v___x_585_; 
v___x_573_ = 32ULL;
v___x_574_ = lean_uint64_shift_right(v___y_572_, v___x_573_);
v_fold_575_ = lean_uint64_xor(v___y_572_, v___x_574_);
v___x_576_ = 16ULL;
v___x_577_ = lean_uint64_shift_right(v_fold_575_, v___x_576_);
v___x_578_ = lean_uint64_xor(v_fold_575_, v___x_577_);
v___x_579_ = lean_uint64_to_usize(v___x_578_);
v___x_580_ = lean_usize_of_nat(v___x_570_);
v___x_581_ = ((size_t)1ULL);
v___x_582_ = lean_usize_sub(v___x_580_, v___x_581_);
v___x_583_ = lean_usize_land(v___x_579_, v___x_582_);
v___x_584_ = lean_array_uget_borrowed(v_buckets_568_, v___x_583_);
v___x_585_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__3_spec__7___redArg(v_a_567_, v___x_584_);
return v___x_585_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__3___redArg___boxed(lean_object* v_m_588_, lean_object* v_a_589_){
_start:
{
uint8_t v_res_590_; lean_object* v_r_591_; 
v_res_590_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__3___redArg(v_m_588_, v_a_589_);
lean_dec_ref(v_a_589_);
lean_dec_ref(v_m_588_);
v_r_591_ = lean_box(v_res_590_);
return v_r_591_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__5(lean_object* v_inLib_592_, lean_object* v___x_593_, lean_object* v_prefetch_594_, lean_object* v_as_595_, size_t v_sz_596_, size_t v_i_597_, lean_object* v_b_598_, lean_object* v___y_599_, lean_object* v___y_600_, lean_object* v___y_601_, lean_object* v___y_602_, lean_object* v___y_603_, lean_object* v___y_604_){
_start:
{
lean_object* v_a_607_; lean_object* v_a_608_; uint8_t v___x_612_; 
v___x_612_ = lean_usize_dec_lt(v_i_597_, v_sz_596_);
if (v___x_612_ == 0)
{
lean_object* v___x_613_; 
lean_dec_ref(v___y_599_);
lean_dec_ref(v_prefetch_594_);
lean_dec_ref(v_inLib_592_);
v___x_613_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_613_, 0, v_b_598_);
lean_ctor_set(v___x_613_, 1, v___y_604_);
return v___x_613_;
}
else
{
lean_object* v___x_614_; lean_object* v_a_615_; lean_object* v___x_616_; uint8_t v___x_617_; 
v___x_614_ = lean_box(0);
v_a_615_ = lean_array_uget_borrowed(v_as_595_, v_i_597_);
lean_inc_ref(v_inLib_592_);
lean_inc(v_a_615_);
v___x_616_ = lean_apply_1(v_inLib_592_, v_a_615_);
v___x_617_ = lean_unbox(v___x_616_);
if (v___x_617_ == 0)
{
v_a_607_ = v___x_614_;
v_a_608_ = v___y_604_;
goto v___jp_606_;
}
else
{
uint8_t v___x_618_; 
v___x_618_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__3___redArg(v___x_593_, v_a_615_);
if (v___x_618_ == 0)
{
lean_object* v___x_619_; 
lean_inc_ref(v_prefetch_594_);
lean_inc_ref(v___y_603_);
lean_inc(v___y_602_);
lean_inc(v___y_601_);
lean_inc(v___y_600_);
lean_inc_ref(v___y_599_);
lean_inc(v_a_615_);
v___x_619_ = lean_apply_8(v_prefetch_594_, v_a_615_, v___y_599_, v___y_600_, v___y_601_, v___y_602_, v___y_603_, v___y_604_, lean_box(0));
if (lean_obj_tag(v___x_619_) == 0)
{
lean_object* v_a_620_; 
v_a_620_ = lean_ctor_get(v___x_619_, 1);
lean_inc(v_a_620_);
lean_dec_ref_known(v___x_619_, 2);
v_a_607_ = v___x_614_;
v_a_608_ = v_a_620_;
goto v___jp_606_;
}
else
{
lean_dec_ref(v___y_599_);
lean_dec_ref(v_prefetch_594_);
lean_dec_ref(v_inLib_592_);
return v___x_619_;
}
}
else
{
v_a_607_ = v___x_614_;
v_a_608_ = v___y_604_;
goto v___jp_606_;
}
}
}
v___jp_606_:
{
size_t v___x_609_; size_t v___x_610_; 
v___x_609_ = ((size_t)1ULL);
v___x_610_ = lean_usize_add(v_i_597_, v___x_609_);
v_i_597_ = v___x_610_;
v_b_598_ = v_a_607_;
v___y_604_ = v_a_608_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__5___boxed(lean_object* v_inLib_621_, lean_object* v___x_622_, lean_object* v_prefetch_623_, lean_object* v_as_624_, lean_object* v_sz_625_, lean_object* v_i_626_, lean_object* v_b_627_, lean_object* v___y_628_, lean_object* v___y_629_, lean_object* v___y_630_, lean_object* v___y_631_, lean_object* v___y_632_, lean_object* v___y_633_, lean_object* v___y_634_){
_start:
{
size_t v_sz_boxed_635_; size_t v_i_boxed_636_; lean_object* v_res_637_; 
v_sz_boxed_635_ = lean_unbox_usize(v_sz_625_);
lean_dec(v_sz_625_);
v_i_boxed_636_ = lean_unbox_usize(v_i_626_);
lean_dec(v_i_626_);
v_res_637_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__5(v_inLib_621_, v___x_622_, v_prefetch_623_, v_as_624_, v_sz_boxed_635_, v_i_boxed_636_, v_b_627_, v___y_628_, v___y_629_, v___y_630_, v___y_631_, v___y_632_, v___y_633_);
lean_dec_ref(v___y_632_);
lean_dec(v___y_631_);
lean_dec(v___y_630_);
lean_dec(v___y_629_);
lean_dec_ref(v_as_624_);
lean_dec_ref(v___x_622_);
return v_res_637_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2(lean_object* v_imports_638_, lean_object* v_prefetch_639_, lean_object* v_inLib_640_, lean_object* v_root_641_, lean_object* v_st_642_, uint8_t v_viaImport_643_, lean_object* v___y_644_, lean_object* v___y_645_, lean_object* v___y_646_, lean_object* v___y_647_, lean_object* v___y_648_, lean_object* v___y_649_){
_start:
{
lean_object* v_snd_651_; lean_object* v_fst_652_; lean_object* v_fst_653_; uint8_t v___x_654_; 
v_snd_651_ = lean_ctor_get(v_st_642_, 1);
lean_inc(v_snd_651_);
v_fst_652_ = lean_ctor_get(v_st_642_, 0);
v_fst_653_ = lean_ctor_get(v_snd_651_, 0);
v___x_654_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__3___redArg(v_fst_652_, v_root_641_);
if (v___x_654_ == 0)
{
lean_object* v___x_656_; uint8_t v_isShared_657_; uint8_t v_isSharedCheck_734_; 
lean_inc(v_fst_652_);
v_isSharedCheck_734_ = !lean_is_exclusive(v_st_642_);
if (v_isSharedCheck_734_ == 0)
{
lean_object* v_unused_735_; lean_object* v_unused_736_; 
v_unused_735_ = lean_ctor_get(v_st_642_, 1);
lean_dec(v_unused_735_);
v_unused_736_ = lean_ctor_get(v_st_642_, 0);
lean_dec(v_unused_736_);
v___x_656_ = v_st_642_;
v_isShared_657_ = v_isSharedCheck_734_;
goto v_resetjp_655_;
}
else
{
lean_dec(v_st_642_);
v___x_656_ = lean_box(0);
v_isShared_657_ = v_isSharedCheck_734_;
goto v_resetjp_655_;
}
v_resetjp_655_:
{
uint8_t v___x_658_; lean_object* v___x_659_; lean_object* v_set_660_; lean_object* v___x_661_; 
v___x_658_ = 1;
v___x_659_ = lean_box(0);
lean_inc_ref_n(v_root_641_, 2);
v_set_660_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__4___redArg(v_fst_652_, v_root_641_, v___x_659_);
lean_inc_ref(v_imports_638_);
lean_inc_ref(v___y_648_);
lean_inc(v___y_647_);
lean_inc(v___y_646_);
lean_inc(v___y_645_);
lean_inc_ref(v___y_644_);
v___x_661_ = lean_apply_8(v_imports_638_, v_root_641_, v___y_644_, v___y_645_, v___y_646_, v___y_647_, v___y_648_, v___y_649_, lean_box(0));
if (lean_obj_tag(v___x_661_) == 0)
{
lean_object* v_a_662_; lean_object* v_a_663_; lean_object* v___x_665_; uint8_t v_isShared_666_; uint8_t v_isSharedCheck_724_; 
v_a_662_ = lean_ctor_get(v___x_661_, 0);
v_a_663_ = lean_ctor_get(v___x_661_, 1);
v_isSharedCheck_724_ = !lean_is_exclusive(v___x_661_);
if (v_isSharedCheck_724_ == 0)
{
v___x_665_ = v___x_661_;
v_isShared_666_ = v_isSharedCheck_724_;
goto v_resetjp_664_;
}
else
{
lean_inc(v_a_663_);
lean_inc(v_a_662_);
lean_dec(v___x_661_);
v___x_665_ = lean_box(0);
v_isShared_666_ = v_isSharedCheck_724_;
goto v_resetjp_664_;
}
v_resetjp_664_:
{
lean_object* v___y_668_; 
if (lean_obj_tag(v_a_662_) == 1)
{
lean_object* v_val_677_; size_t v_sz_678_; size_t v___x_679_; lean_object* v___x_680_; 
lean_del_object(v___x_665_);
lean_del_object(v___x_656_);
v_val_677_ = lean_ctor_get(v_a_662_, 0);
lean_inc(v_val_677_);
lean_dec_ref_known(v_a_662_, 1);
v_sz_678_ = lean_array_size(v_val_677_);
v___x_679_ = ((size_t)0ULL);
lean_inc_ref(v___y_644_);
lean_inc_ref(v_prefetch_639_);
lean_inc_ref(v_inLib_640_);
v___x_680_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__5(v_inLib_640_, v_set_660_, v_prefetch_639_, v_val_677_, v_sz_678_, v___x_679_, v___x_659_, v___y_644_, v___y_645_, v___y_646_, v___y_647_, v___y_648_, v_a_663_);
if (lean_obj_tag(v___x_680_) == 0)
{
lean_object* v_a_681_; lean_object* v_st_682_; lean_object* v___x_683_; 
v_a_681_ = lean_ctor_get(v___x_680_, 1);
lean_inc(v_a_681_);
lean_dec_ref_known(v___x_680_, 2);
v_st_682_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_st_682_, 0, v_set_660_);
lean_ctor_set(v_st_682_, 1, v_snd_651_);
v___x_683_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__6(v_inLib_640_, v_imports_638_, v_prefetch_639_, v_val_677_, v_sz_678_, v___x_679_, v_st_682_, v___y_644_, v___y_645_, v___y_646_, v___y_647_, v___y_648_, v_a_681_);
lean_dec(v_val_677_);
if (lean_obj_tag(v___x_683_) == 0)
{
lean_object* v_a_684_; lean_object* v_snd_685_; lean_object* v_a_686_; lean_object* v___x_688_; uint8_t v_isShared_689_; uint8_t v_isSharedCheck_712_; 
v_a_684_ = lean_ctor_get(v___x_683_, 0);
lean_inc(v_a_684_);
v_snd_685_ = lean_ctor_get(v_a_684_, 1);
lean_inc(v_snd_685_);
v_a_686_ = lean_ctor_get(v___x_683_, 1);
v_isSharedCheck_712_ = !lean_is_exclusive(v___x_683_);
if (v_isSharedCheck_712_ == 0)
{
lean_object* v_unused_713_; 
v_unused_713_ = lean_ctor_get(v___x_683_, 0);
lean_dec(v_unused_713_);
v___x_688_ = v___x_683_;
v_isShared_689_ = v_isSharedCheck_712_;
goto v_resetjp_687_;
}
else
{
lean_inc(v_a_686_);
lean_dec(v___x_683_);
v___x_688_ = lean_box(0);
v_isShared_689_ = v_isSharedCheck_712_;
goto v_resetjp_687_;
}
v_resetjp_687_:
{
lean_object* v_fst_690_; lean_object* v___x_692_; uint8_t v_isShared_693_; uint8_t v_isSharedCheck_710_; 
v_fst_690_ = lean_ctor_get(v_a_684_, 0);
v_isSharedCheck_710_ = !lean_is_exclusive(v_a_684_);
if (v_isSharedCheck_710_ == 0)
{
lean_object* v_unused_711_; 
v_unused_711_ = lean_ctor_get(v_a_684_, 1);
lean_dec(v_unused_711_);
v___x_692_ = v_a_684_;
v_isShared_693_ = v_isSharedCheck_710_;
goto v_resetjp_691_;
}
else
{
lean_inc(v_fst_690_);
lean_dec(v_a_684_);
v___x_692_ = lean_box(0);
v_isShared_693_ = v_isSharedCheck_710_;
goto v_resetjp_691_;
}
v_resetjp_691_:
{
lean_object* v_fst_694_; lean_object* v_snd_695_; lean_object* v___x_697_; uint8_t v_isShared_698_; uint8_t v_isSharedCheck_709_; 
v_fst_694_ = lean_ctor_get(v_snd_685_, 0);
v_snd_695_ = lean_ctor_get(v_snd_685_, 1);
v_isSharedCheck_709_ = !lean_is_exclusive(v_snd_685_);
if (v_isSharedCheck_709_ == 0)
{
v___x_697_ = v_snd_685_;
v_isShared_698_ = v_isSharedCheck_709_;
goto v_resetjp_696_;
}
else
{
lean_inc(v_snd_695_);
lean_inc(v_fst_694_);
lean_dec(v_snd_685_);
v___x_697_ = lean_box(0);
v_isShared_698_ = v_isSharedCheck_709_;
goto v_resetjp_696_;
}
v_resetjp_696_:
{
lean_object* v___x_699_; lean_object* v___x_701_; 
v___x_699_ = lean_array_push(v_fst_694_, v_root_641_);
if (v_isShared_698_ == 0)
{
lean_ctor_set(v___x_697_, 0, v___x_699_);
v___x_701_ = v___x_697_;
goto v_reusejp_700_;
}
else
{
lean_object* v_reuseFailAlloc_708_; 
v_reuseFailAlloc_708_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_708_, 0, v___x_699_);
lean_ctor_set(v_reuseFailAlloc_708_, 1, v_snd_695_);
v___x_701_ = v_reuseFailAlloc_708_;
goto v_reusejp_700_;
}
v_reusejp_700_:
{
lean_object* v___x_703_; 
if (v_isShared_693_ == 0)
{
lean_ctor_set(v___x_692_, 1, v___x_701_);
v___x_703_ = v___x_692_;
goto v_reusejp_702_;
}
else
{
lean_object* v_reuseFailAlloc_707_; 
v_reuseFailAlloc_707_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_707_, 0, v_fst_690_);
lean_ctor_set(v_reuseFailAlloc_707_, 1, v___x_701_);
v___x_703_ = v_reuseFailAlloc_707_;
goto v_reusejp_702_;
}
v_reusejp_702_:
{
lean_object* v___x_705_; 
if (v_isShared_689_ == 0)
{
lean_ctor_set(v___x_688_, 0, v___x_703_);
v___x_705_ = v___x_688_;
goto v_reusejp_704_;
}
else
{
lean_object* v_reuseFailAlloc_706_; 
v_reuseFailAlloc_706_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_706_, 0, v___x_703_);
lean_ctor_set(v_reuseFailAlloc_706_, 1, v_a_686_);
v___x_705_ = v_reuseFailAlloc_706_;
goto v_reusejp_704_;
}
v_reusejp_704_:
{
return v___x_705_;
}
}
}
}
}
}
}
else
{
lean_dec_ref(v_root_641_);
return v___x_683_;
}
}
else
{
lean_object* v_a_714_; lean_object* v_a_715_; lean_object* v___x_717_; uint8_t v_isShared_718_; uint8_t v_isSharedCheck_722_; 
lean_dec(v_val_677_);
lean_dec_ref(v_set_660_);
lean_dec(v_snd_651_);
lean_dec_ref(v___y_644_);
lean_dec_ref(v_root_641_);
lean_dec_ref(v_inLib_640_);
lean_dec_ref(v_prefetch_639_);
lean_dec_ref(v_imports_638_);
v_a_714_ = lean_ctor_get(v___x_680_, 0);
v_a_715_ = lean_ctor_get(v___x_680_, 1);
v_isSharedCheck_722_ = !lean_is_exclusive(v___x_680_);
if (v_isSharedCheck_722_ == 0)
{
v___x_717_ = v___x_680_;
v_isShared_718_ = v_isSharedCheck_722_;
goto v_resetjp_716_;
}
else
{
lean_inc(v_a_715_);
lean_inc(v_a_714_);
lean_dec(v___x_680_);
v___x_717_ = lean_box(0);
v_isShared_718_ = v_isSharedCheck_722_;
goto v_resetjp_716_;
}
v_resetjp_716_:
{
lean_object* v___x_720_; 
if (v_isShared_718_ == 0)
{
v___x_720_ = v___x_717_;
goto v_reusejp_719_;
}
else
{
lean_object* v_reuseFailAlloc_721_; 
v_reuseFailAlloc_721_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_721_, 0, v_a_714_);
lean_ctor_set(v_reuseFailAlloc_721_, 1, v_a_715_);
v___x_720_ = v_reuseFailAlloc_721_;
goto v_reusejp_719_;
}
v_reusejp_719_:
{
return v___x_720_;
}
}
}
}
else
{
lean_inc(v_fst_653_);
lean_dec(v_a_662_);
lean_dec(v_snd_651_);
lean_dec_ref(v___y_644_);
lean_dec_ref(v_inLib_640_);
lean_dec_ref(v_prefetch_639_);
lean_dec_ref(v_imports_638_);
if (v_viaImport_643_ == 0)
{
lean_object* v___x_723_; 
v___x_723_ = lean_array_push(v_fst_653_, v_root_641_);
v___y_668_ = v___x_723_;
goto v___jp_667_;
}
else
{
lean_dec_ref(v_root_641_);
v___y_668_ = v_fst_653_;
goto v___jp_667_;
}
}
v___jp_667_:
{
lean_object* v___x_669_; lean_object* v___x_671_; 
v___x_669_ = lean_box(v___x_658_);
if (v_isShared_657_ == 0)
{
lean_ctor_set(v___x_656_, 1, v___x_669_);
lean_ctor_set(v___x_656_, 0, v___y_668_);
v___x_671_ = v___x_656_;
goto v_reusejp_670_;
}
else
{
lean_object* v_reuseFailAlloc_676_; 
v_reuseFailAlloc_676_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_676_, 0, v___y_668_);
lean_ctor_set(v_reuseFailAlloc_676_, 1, v___x_669_);
v___x_671_ = v_reuseFailAlloc_676_;
goto v_reusejp_670_;
}
v_reusejp_670_:
{
lean_object* v___x_672_; lean_object* v___x_674_; 
v___x_672_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_672_, 0, v_set_660_);
lean_ctor_set(v___x_672_, 1, v___x_671_);
if (v_isShared_666_ == 0)
{
lean_ctor_set(v___x_665_, 0, v___x_672_);
v___x_674_ = v___x_665_;
goto v_reusejp_673_;
}
else
{
lean_object* v_reuseFailAlloc_675_; 
v_reuseFailAlloc_675_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_675_, 0, v___x_672_);
lean_ctor_set(v_reuseFailAlloc_675_, 1, v_a_663_);
v___x_674_ = v_reuseFailAlloc_675_;
goto v_reusejp_673_;
}
v_reusejp_673_:
{
return v___x_674_;
}
}
}
}
}
else
{
lean_object* v_a_725_; lean_object* v_a_726_; lean_object* v___x_728_; uint8_t v_isShared_729_; uint8_t v_isSharedCheck_733_; 
lean_dec_ref(v_set_660_);
lean_del_object(v___x_656_);
lean_dec(v_snd_651_);
lean_dec_ref(v___y_644_);
lean_dec_ref(v_root_641_);
lean_dec_ref(v_inLib_640_);
lean_dec_ref(v_prefetch_639_);
lean_dec_ref(v_imports_638_);
v_a_725_ = lean_ctor_get(v___x_661_, 0);
v_a_726_ = lean_ctor_get(v___x_661_, 1);
v_isSharedCheck_733_ = !lean_is_exclusive(v___x_661_);
if (v_isSharedCheck_733_ == 0)
{
v___x_728_ = v___x_661_;
v_isShared_729_ = v_isSharedCheck_733_;
goto v_resetjp_727_;
}
else
{
lean_inc(v_a_726_);
lean_inc(v_a_725_);
lean_dec(v___x_661_);
v___x_728_ = lean_box(0);
v_isShared_729_ = v_isSharedCheck_733_;
goto v_resetjp_727_;
}
v_resetjp_727_:
{
lean_object* v___x_731_; 
if (v_isShared_729_ == 0)
{
v___x_731_ = v___x_728_;
goto v_reusejp_730_;
}
else
{
lean_object* v_reuseFailAlloc_732_; 
v_reuseFailAlloc_732_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_732_, 0, v_a_725_);
lean_ctor_set(v_reuseFailAlloc_732_, 1, v_a_726_);
v___x_731_ = v_reuseFailAlloc_732_;
goto v_reusejp_730_;
}
v_reusejp_730_:
{
return v___x_731_;
}
}
}
}
}
else
{
lean_object* v___x_738_; uint8_t v_isShared_739_; uint8_t v_isSharedCheck_743_; 
lean_dec_ref(v___y_644_);
lean_dec_ref(v_root_641_);
lean_dec_ref(v_inLib_640_);
lean_dec_ref(v_prefetch_639_);
lean_dec_ref(v_imports_638_);
v_isSharedCheck_743_ = !lean_is_exclusive(v_snd_651_);
if (v_isSharedCheck_743_ == 0)
{
lean_object* v_unused_744_; lean_object* v_unused_745_; 
v_unused_744_ = lean_ctor_get(v_snd_651_, 1);
lean_dec(v_unused_744_);
v_unused_745_ = lean_ctor_get(v_snd_651_, 0);
lean_dec(v_unused_745_);
v___x_738_ = v_snd_651_;
v_isShared_739_ = v_isSharedCheck_743_;
goto v_resetjp_737_;
}
else
{
lean_dec(v_snd_651_);
v___x_738_ = lean_box(0);
v_isShared_739_ = v_isSharedCheck_743_;
goto v_resetjp_737_;
}
v_resetjp_737_:
{
lean_object* v___x_741_; 
if (v_isShared_739_ == 0)
{
lean_ctor_set(v___x_738_, 1, v___y_649_);
lean_ctor_set(v___x_738_, 0, v_st_642_);
v___x_741_ = v___x_738_;
goto v_reusejp_740_;
}
else
{
lean_object* v_reuseFailAlloc_742_; 
v_reuseFailAlloc_742_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_742_, 0, v_st_642_);
lean_ctor_set(v_reuseFailAlloc_742_, 1, v___y_649_);
v___x_741_ = v_reuseFailAlloc_742_;
goto v_reusejp_740_;
}
v_reusejp_740_:
{
return v___x_741_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__6(lean_object* v_inLib_746_, lean_object* v_imports_747_, lean_object* v_prefetch_748_, lean_object* v_as_749_, size_t v_sz_750_, size_t v_i_751_, lean_object* v_b_752_, lean_object* v___y_753_, lean_object* v___y_754_, lean_object* v___y_755_, lean_object* v___y_756_, lean_object* v___y_757_, lean_object* v___y_758_){
_start:
{
lean_object* v_a_761_; lean_object* v_a_762_; uint8_t v___x_766_; 
v___x_766_ = lean_usize_dec_lt(v_i_751_, v_sz_750_);
if (v___x_766_ == 0)
{
lean_object* v___x_767_; 
lean_dec_ref(v___y_753_);
lean_dec_ref(v_prefetch_748_);
lean_dec_ref(v_imports_747_);
lean_dec_ref(v_inLib_746_);
v___x_767_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_767_, 0, v_b_752_);
lean_ctor_set(v___x_767_, 1, v___y_758_);
return v___x_767_;
}
else
{
lean_object* v_a_768_; lean_object* v___x_769_; uint8_t v___x_770_; 
v_a_768_ = lean_array_uget_borrowed(v_as_749_, v_i_751_);
lean_inc_ref(v_inLib_746_);
lean_inc(v_a_768_);
v___x_769_ = lean_apply_1(v_inLib_746_, v_a_768_);
v___x_770_ = lean_unbox(v___x_769_);
if (v___x_770_ == 0)
{
v_a_761_ = v_b_752_;
v_a_762_ = v___y_758_;
goto v___jp_760_;
}
else
{
uint8_t v___x_771_; lean_object* v___x_772_; 
v___x_771_ = lean_unbox(v___x_769_);
lean_inc_ref(v___y_753_);
lean_inc(v_a_768_);
lean_inc_ref(v_inLib_746_);
lean_inc_ref(v_prefetch_748_);
lean_inc_ref(v_imports_747_);
v___x_772_ = l___private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2(v_imports_747_, v_prefetch_748_, v_inLib_746_, v_a_768_, v_b_752_, v___x_771_, v___y_753_, v___y_754_, v___y_755_, v___y_756_, v___y_757_, v___y_758_);
if (lean_obj_tag(v___x_772_) == 0)
{
lean_object* v_a_773_; lean_object* v_a_774_; 
v_a_773_ = lean_ctor_get(v___x_772_, 0);
lean_inc(v_a_773_);
v_a_774_ = lean_ctor_get(v___x_772_, 1);
lean_inc(v_a_774_);
lean_dec_ref_known(v___x_772_, 2);
v_a_761_ = v_a_773_;
v_a_762_ = v_a_774_;
goto v___jp_760_;
}
else
{
lean_dec_ref(v___y_753_);
lean_dec_ref(v_prefetch_748_);
lean_dec_ref(v_imports_747_);
lean_dec_ref(v_inLib_746_);
return v___x_772_;
}
}
}
v___jp_760_:
{
size_t v___x_763_; size_t v___x_764_; 
v___x_763_ = ((size_t)1ULL);
v___x_764_ = lean_usize_add(v_i_751_, v___x_763_);
v_i_751_ = v___x_764_;
v_b_752_ = v_a_761_;
v___y_758_ = v_a_762_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__6___boxed(lean_object* v_inLib_775_, lean_object* v_imports_776_, lean_object* v_prefetch_777_, lean_object* v_as_778_, lean_object* v_sz_779_, lean_object* v_i_780_, lean_object* v_b_781_, lean_object* v___y_782_, lean_object* v___y_783_, lean_object* v___y_784_, lean_object* v___y_785_, lean_object* v___y_786_, lean_object* v___y_787_, lean_object* v___y_788_){
_start:
{
size_t v_sz_boxed_789_; size_t v_i_boxed_790_; lean_object* v_res_791_; 
v_sz_boxed_789_ = lean_unbox_usize(v_sz_779_);
lean_dec(v_sz_779_);
v_i_boxed_790_ = lean_unbox_usize(v_i_780_);
lean_dec(v_i_780_);
v_res_791_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__6(v_inLib_775_, v_imports_776_, v_prefetch_777_, v_as_778_, v_sz_boxed_789_, v_i_boxed_790_, v_b_781_, v___y_782_, v___y_783_, v___y_784_, v___y_785_, v___y_786_, v___y_787_);
lean_dec_ref(v___y_786_);
lean_dec(v___y_785_);
lean_dec(v___y_784_);
lean_dec(v___y_783_);
lean_dec_ref(v_as_778_);
return v_res_791_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2___boxed(lean_object* v_imports_792_, lean_object* v_prefetch_793_, lean_object* v_inLib_794_, lean_object* v_root_795_, lean_object* v_st_796_, lean_object* v_viaImport_797_, lean_object* v___y_798_, lean_object* v___y_799_, lean_object* v___y_800_, lean_object* v___y_801_, lean_object* v___y_802_, lean_object* v___y_803_, lean_object* v___y_804_){
_start:
{
uint8_t v_viaImport_boxed_805_; lean_object* v_res_806_; 
v_viaImport_boxed_805_ = lean_unbox(v_viaImport_797_);
v_res_806_ = l___private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2(v_imports_792_, v_prefetch_793_, v_inLib_794_, v_root_795_, v_st_796_, v_viaImport_boxed_805_, v___y_798_, v___y_799_, v___y_800_, v___y_801_, v___y_802_, v___y_803_);
lean_dec_ref(v___y_802_);
lean_dec(v___y_801_);
lean_dec(v___y_800_);
lean_dec(v___y_799_);
return v_res_806_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__3(lean_object* v_imports_807_, lean_object* v_prefetch_808_, lean_object* v_inLib_809_, lean_object* v_as_810_, size_t v_sz_811_, size_t v_i_812_, lean_object* v_b_813_, lean_object* v___y_814_, lean_object* v___y_815_, lean_object* v___y_816_, lean_object* v___y_817_, lean_object* v___y_818_, lean_object* v___y_819_){
_start:
{
uint8_t v___x_821_; 
v___x_821_ = lean_usize_dec_lt(v_i_812_, v_sz_811_);
if (v___x_821_ == 0)
{
lean_object* v___x_822_; 
lean_dec_ref(v___y_814_);
lean_dec_ref(v_inLib_809_);
lean_dec_ref(v_prefetch_808_);
lean_dec_ref(v_imports_807_);
v___x_822_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_822_, 0, v_b_813_);
lean_ctor_set(v___x_822_, 1, v___y_819_);
return v___x_822_;
}
else
{
uint8_t v___x_823_; lean_object* v_a_824_; lean_object* v___x_825_; 
v___x_823_ = 0;
v_a_824_ = lean_array_uget_borrowed(v_as_810_, v_i_812_);
lean_inc_ref(v___y_814_);
lean_inc(v_a_824_);
lean_inc_ref(v_inLib_809_);
lean_inc_ref(v_prefetch_808_);
lean_inc_ref(v_imports_807_);
v___x_825_ = l___private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2(v_imports_807_, v_prefetch_808_, v_inLib_809_, v_a_824_, v_b_813_, v___x_823_, v___y_814_, v___y_815_, v___y_816_, v___y_817_, v___y_818_, v___y_819_);
if (lean_obj_tag(v___x_825_) == 0)
{
lean_object* v_a_826_; lean_object* v_a_827_; size_t v___x_828_; size_t v___x_829_; 
v_a_826_ = lean_ctor_get(v___x_825_, 0);
lean_inc(v_a_826_);
v_a_827_ = lean_ctor_get(v___x_825_, 1);
lean_inc(v_a_827_);
lean_dec_ref_known(v___x_825_, 2);
v___x_828_ = ((size_t)1ULL);
v___x_829_ = lean_usize_add(v_i_812_, v___x_828_);
v_i_812_ = v___x_829_;
v_b_813_ = v_a_826_;
v___y_819_ = v_a_827_;
goto _start;
}
else
{
lean_dec_ref(v___y_814_);
lean_dec_ref(v_inLib_809_);
lean_dec_ref(v_prefetch_808_);
lean_dec_ref(v_imports_807_);
return v___x_825_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__3___boxed(lean_object* v_imports_831_, lean_object* v_prefetch_832_, lean_object* v_inLib_833_, lean_object* v_as_834_, lean_object* v_sz_835_, lean_object* v_i_836_, lean_object* v_b_837_, lean_object* v___y_838_, lean_object* v___y_839_, lean_object* v___y_840_, lean_object* v___y_841_, lean_object* v___y_842_, lean_object* v___y_843_, lean_object* v___y_844_){
_start:
{
size_t v_sz_boxed_845_; size_t v_i_boxed_846_; lean_object* v_res_847_; 
v_sz_boxed_845_ = lean_unbox_usize(v_sz_835_);
lean_dec(v_sz_835_);
v_i_boxed_846_ = lean_unbox_usize(v_i_836_);
lean_dec(v_i_836_);
v_res_847_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__3(v_imports_831_, v_prefetch_832_, v_inLib_833_, v_as_834_, v_sz_boxed_845_, v_i_boxed_846_, v_b_837_, v___y_838_, v___y_839_, v___y_840_, v___y_841_, v___y_842_, v___y_843_);
lean_dec_ref(v___y_842_);
lean_dec(v___y_841_);
lean_dec(v___y_840_);
lean_dec(v___y_839_);
lean_dec_ref(v_as_834_);
return v_res_847_;
}
}
static lean_object* _init_l___private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2___closed__0(void){
_start:
{
lean_object* v___x_848_; lean_object* v___x_849_; lean_object* v___x_850_; 
v___x_848_ = lean_box(0);
v___x_849_ = lean_unsigned_to_nat(16u);
v___x_850_ = lean_mk_array(v___x_849_, v___x_848_);
return v___x_850_;
}
}
static lean_object* _init_l___private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2___closed__1(void){
_start:
{
lean_object* v___x_851_; lean_object* v___x_852_; lean_object* v___x_853_; 
v___x_851_ = lean_obj_once(&l___private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2___closed__0, &l___private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2___closed__0_once, _init_l___private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2___closed__0);
v___x_852_ = lean_unsigned_to_nat(0u);
v___x_853_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_853_, 0, v___x_852_);
lean_ctor_set(v___x_853_, 1, v___x_851_);
return v___x_853_;
}
}
static lean_object* _init_l___private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2___closed__4(void){
_start:
{
lean_object* v___x_860_; lean_object* v___x_861_; lean_object* v_st_862_; 
v___x_860_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2___closed__3));
v___x_861_ = lean_obj_once(&l___private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2___closed__1, &l___private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2___closed__1_once, _init_l___private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2___closed__1);
v_st_862_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_st_862_, 0, v___x_861_);
lean_ctor_set(v_st_862_, 1, v___x_860_);
return v_st_862_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2(lean_object* v_roots_863_, lean_object* v_imports_864_, lean_object* v_prefetch_865_, lean_object* v_inLib_866_, lean_object* v___y_867_, lean_object* v___y_868_, lean_object* v___y_869_, lean_object* v___y_870_, lean_object* v___y_871_, lean_object* v___y_872_){
_start:
{
lean_object* v_st_874_; size_t v_sz_875_; size_t v___x_876_; lean_object* v___x_877_; 
v_st_874_ = lean_obj_once(&l___private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2___closed__4, &l___private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2___closed__4_once, _init_l___private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2___closed__4);
v_sz_875_ = lean_array_size(v_roots_863_);
v___x_876_ = ((size_t)0ULL);
v___x_877_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__3(v_imports_864_, v_prefetch_865_, v_inLib_866_, v_roots_863_, v_sz_875_, v___x_876_, v_st_874_, v___y_867_, v___y_868_, v___y_869_, v___y_870_, v___y_871_, v___y_872_);
if (lean_obj_tag(v___x_877_) == 0)
{
lean_object* v_a_878_; lean_object* v_snd_879_; lean_object* v_a_880_; lean_object* v___x_882_; uint8_t v_isShared_883_; uint8_t v_isSharedCheck_896_; 
v_a_878_ = lean_ctor_get(v___x_877_, 0);
v_snd_879_ = lean_ctor_get(v_a_878_, 1);
lean_inc(v_snd_879_);
v_a_880_ = lean_ctor_get(v___x_877_, 1);
v_isSharedCheck_896_ = !lean_is_exclusive(v___x_877_);
if (v_isSharedCheck_896_ == 0)
{
lean_object* v_unused_897_; 
v_unused_897_ = lean_ctor_get(v___x_877_, 0);
lean_dec(v_unused_897_);
v___x_882_ = v___x_877_;
v_isShared_883_ = v_isSharedCheck_896_;
goto v_resetjp_881_;
}
else
{
lean_inc(v_a_880_);
lean_dec(v___x_877_);
v___x_882_ = lean_box(0);
v_isShared_883_ = v_isSharedCheck_896_;
goto v_resetjp_881_;
}
v_resetjp_881_:
{
lean_object* v_fst_884_; lean_object* v_snd_885_; lean_object* v___x_887_; uint8_t v_isShared_888_; uint8_t v_isSharedCheck_895_; 
v_fst_884_ = lean_ctor_get(v_snd_879_, 0);
v_snd_885_ = lean_ctor_get(v_snd_879_, 1);
v_isSharedCheck_895_ = !lean_is_exclusive(v_snd_879_);
if (v_isSharedCheck_895_ == 0)
{
v___x_887_ = v_snd_879_;
v_isShared_888_ = v_isSharedCheck_895_;
goto v_resetjp_886_;
}
else
{
lean_inc(v_snd_885_);
lean_inc(v_fst_884_);
lean_dec(v_snd_879_);
v___x_887_ = lean_box(0);
v_isShared_888_ = v_isSharedCheck_895_;
goto v_resetjp_886_;
}
v_resetjp_886_:
{
lean_object* v___x_890_; 
if (v_isShared_888_ == 0)
{
v___x_890_ = v___x_887_;
goto v_reusejp_889_;
}
else
{
lean_object* v_reuseFailAlloc_894_; 
v_reuseFailAlloc_894_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_894_, 0, v_fst_884_);
lean_ctor_set(v_reuseFailAlloc_894_, 1, v_snd_885_);
v___x_890_ = v_reuseFailAlloc_894_;
goto v_reusejp_889_;
}
v_reusejp_889_:
{
lean_object* v___x_892_; 
if (v_isShared_883_ == 0)
{
lean_ctor_set(v___x_882_, 0, v___x_890_);
v___x_892_ = v___x_882_;
goto v_reusejp_891_;
}
else
{
lean_object* v_reuseFailAlloc_893_; 
v_reuseFailAlloc_893_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_893_, 0, v___x_890_);
lean_ctor_set(v_reuseFailAlloc_893_, 1, v_a_880_);
v___x_892_ = v_reuseFailAlloc_893_;
goto v_reusejp_891_;
}
v_reusejp_891_:
{
return v___x_892_;
}
}
}
}
}
else
{
lean_object* v_a_898_; lean_object* v_a_899_; lean_object* v___x_901_; uint8_t v_isShared_902_; uint8_t v_isSharedCheck_906_; 
v_a_898_ = lean_ctor_get(v___x_877_, 0);
v_a_899_ = lean_ctor_get(v___x_877_, 1);
v_isSharedCheck_906_ = !lean_is_exclusive(v___x_877_);
if (v_isSharedCheck_906_ == 0)
{
v___x_901_ = v___x_877_;
v_isShared_902_ = v_isSharedCheck_906_;
goto v_resetjp_900_;
}
else
{
lean_inc(v_a_899_);
lean_inc(v_a_898_);
lean_dec(v___x_877_);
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
v_reuseFailAlloc_905_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_905_, 0, v_a_898_);
lean_ctor_set(v_reuseFailAlloc_905_, 1, v_a_899_);
v___x_904_ = v_reuseFailAlloc_905_;
goto v_reusejp_903_;
}
v_reusejp_903_:
{
return v___x_904_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2___boxed(lean_object* v_roots_907_, lean_object* v_imports_908_, lean_object* v_prefetch_909_, lean_object* v_inLib_910_, lean_object* v___y_911_, lean_object* v___y_912_, lean_object* v___y_913_, lean_object* v___y_914_, lean_object* v___y_915_, lean_object* v___y_916_, lean_object* v___y_917_){
_start:
{
lean_object* v_res_918_; 
v_res_918_ = l___private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2(v_roots_907_, v_imports_908_, v_prefetch_909_, v_inLib_910_, v___y_911_, v___y_912_, v___y_913_, v___y_914_, v___y_915_, v___y_916_);
lean_dec_ref(v___y_915_);
lean_dec(v___y_914_);
lean_dec(v___y_913_);
lean_dec(v___y_912_);
lean_dec_ref(v_roots_907_);
return v_res_918_;
}
}
LEAN_EXPORT uint8_t l_List_lex___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__0(lean_object* v_l_u2081_919_, lean_object* v_l_u2082_920_){
_start:
{
if (lean_obj_tag(v_l_u2081_919_) == 0)
{
if (lean_obj_tag(v_l_u2082_920_) == 0)
{
uint8_t v___x_921_; 
v___x_921_ = 0;
return v___x_921_;
}
else
{
uint8_t v___x_922_; 
v___x_922_ = 1;
return v___x_922_;
}
}
else
{
if (lean_obj_tag(v_l_u2082_920_) == 0)
{
uint8_t v___x_923_; 
v___x_923_ = 0;
return v___x_923_;
}
else
{
lean_object* v_head_924_; lean_object* v_tail_925_; lean_object* v_head_926_; lean_object* v_tail_927_; uint8_t v___x_928_; 
v_head_924_ = lean_ctor_get(v_l_u2081_919_, 0);
v_tail_925_ = lean_ctor_get(v_l_u2081_919_, 1);
v_head_926_ = lean_ctor_get(v_l_u2082_920_, 0);
v_tail_927_ = lean_ctor_get(v_l_u2082_920_, 1);
v___x_928_ = l_Lean_Name_lt(v_head_924_, v_head_926_);
if (v___x_928_ == 0)
{
uint8_t v___x_929_; 
v___x_929_ = lean_name_eq(v_head_924_, v_head_926_);
if (v___x_929_ == 0)
{
return v___x_929_;
}
else
{
v_l_u2081_919_ = v_tail_925_;
v_l_u2082_920_ = v_tail_927_;
goto _start;
}
}
else
{
return v___x_928_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_lex___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__0___boxed(lean_object* v_l_u2081_931_, lean_object* v_l_u2082_932_){
_start:
{
uint8_t v_res_933_; lean_object* v_r_934_; 
v_res_933_ = l_List_lex___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__0(v_l_u2081_931_, v_l_u2082_932_);
lean_dec(v_l_u2082_932_);
lean_dec(v_l_u2081_931_);
v_r_934_ = lean_box(v_res_933_);
return v_r_934_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__5_spec__7___redArg(lean_object* v_hi_935_, lean_object* v_pivot_936_, lean_object* v_as_937_, lean_object* v_i_938_, lean_object* v_k_939_){
_start:
{
uint8_t v___x_940_; 
v___x_940_ = lean_nat_dec_lt(v_k_939_, v_hi_935_);
if (v___x_940_ == 0)
{
lean_object* v___x_941_; lean_object* v___x_942_; 
lean_dec(v_k_939_);
v___x_941_ = lean_array_fswap(v_as_937_, v_i_938_, v_hi_935_);
v___x_942_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_942_, 0, v_i_938_);
lean_ctor_set(v___x_942_, 1, v___x_941_);
return v___x_942_;
}
else
{
lean_object* v___x_943_; lean_object* v_fst_944_; lean_object* v_fst_945_; uint8_t v___x_946_; 
v___x_943_ = lean_array_fget_borrowed(v_as_937_, v_k_939_);
v_fst_944_ = lean_ctor_get(v___x_943_, 0);
v_fst_945_ = lean_ctor_get(v_pivot_936_, 0);
v___x_946_ = l_List_lex___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__0(v_fst_944_, v_fst_945_);
if (v___x_946_ == 0)
{
lean_object* v___x_947_; lean_object* v___x_948_; 
v___x_947_ = lean_unsigned_to_nat(1u);
v___x_948_ = lean_nat_add(v_k_939_, v___x_947_);
lean_dec(v_k_939_);
v_k_939_ = v___x_948_;
goto _start;
}
else
{
lean_object* v___x_950_; lean_object* v___x_951_; lean_object* v___x_952_; lean_object* v___x_953_; 
v___x_950_ = lean_array_fswap(v_as_937_, v_i_938_, v_k_939_);
v___x_951_ = lean_unsigned_to_nat(1u);
v___x_952_ = lean_nat_add(v_i_938_, v___x_951_);
lean_dec(v_i_938_);
v___x_953_ = lean_nat_add(v_k_939_, v___x_951_);
lean_dec(v_k_939_);
v_as_937_ = v___x_950_;
v_i_938_ = v___x_952_;
v_k_939_ = v___x_953_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__5_spec__7___redArg___boxed(lean_object* v_hi_955_, lean_object* v_pivot_956_, lean_object* v_as_957_, lean_object* v_i_958_, lean_object* v_k_959_){
_start:
{
lean_object* v_res_960_; 
v_res_960_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__5_spec__7___redArg(v_hi_955_, v_pivot_956_, v_as_957_, v_i_958_, v_k_959_);
lean_dec_ref(v_pivot_956_);
lean_dec(v_hi_955_);
return v_res_960_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__5___redArg___lam__0(lean_object* v_a_961_, lean_object* v_b_962_){
_start:
{
lean_object* v_fst_963_; lean_object* v_fst_964_; uint8_t v___x_965_; 
v_fst_963_ = lean_ctor_get(v_a_961_, 0);
v_fst_964_ = lean_ctor_get(v_b_962_, 0);
v___x_965_ = l_List_lex___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__0(v_fst_963_, v_fst_964_);
return v___x_965_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__5___redArg___lam__0___boxed(lean_object* v_a_966_, lean_object* v_b_967_){
_start:
{
uint8_t v_res_968_; lean_object* v_r_969_; 
v_res_968_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__5___redArg___lam__0(v_a_966_, v_b_967_);
lean_dec_ref(v_b_967_);
lean_dec_ref(v_a_966_);
v_r_969_ = lean_box(v_res_968_);
return v_r_969_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__5___redArg(lean_object* v_n_970_, lean_object* v_as_971_, lean_object* v_lo_972_, lean_object* v_hi_973_){
_start:
{
lean_object* v___y_975_; uint8_t v___x_985_; 
v___x_985_ = lean_nat_dec_lt(v_lo_972_, v_hi_973_);
if (v___x_985_ == 0)
{
lean_dec(v_lo_972_);
return v_as_971_;
}
else
{
lean_object* v___x_986_; lean_object* v___x_987_; lean_object* v_mid_988_; lean_object* v___y_990_; lean_object* v___y_996_; lean_object* v___x_1001_; lean_object* v___x_1002_; uint8_t v___x_1003_; 
v___x_986_ = lean_nat_add(v_lo_972_, v_hi_973_);
v___x_987_ = lean_unsigned_to_nat(1u);
v_mid_988_ = lean_nat_shiftr(v___x_986_, v___x_987_);
lean_dec(v___x_986_);
v___x_1001_ = lean_array_fget_borrowed(v_as_971_, v_mid_988_);
v___x_1002_ = lean_array_fget_borrowed(v_as_971_, v_lo_972_);
v___x_1003_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__5___redArg___lam__0(v___x_1001_, v___x_1002_);
if (v___x_1003_ == 0)
{
v___y_996_ = v_as_971_;
goto v___jp_995_;
}
else
{
lean_object* v___x_1004_; 
v___x_1004_ = lean_array_fswap(v_as_971_, v_lo_972_, v_mid_988_);
v___y_996_ = v___x_1004_;
goto v___jp_995_;
}
v___jp_989_:
{
lean_object* v___x_991_; lean_object* v___x_992_; uint8_t v___x_993_; 
v___x_991_ = lean_array_fget_borrowed(v___y_990_, v_mid_988_);
v___x_992_ = lean_array_fget_borrowed(v___y_990_, v_hi_973_);
v___x_993_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__5___redArg___lam__0(v___x_991_, v___x_992_);
if (v___x_993_ == 0)
{
lean_dec(v_mid_988_);
v___y_975_ = v___y_990_;
goto v___jp_974_;
}
else
{
lean_object* v___x_994_; 
v___x_994_ = lean_array_fswap(v___y_990_, v_mid_988_, v_hi_973_);
lean_dec(v_mid_988_);
v___y_975_ = v___x_994_;
goto v___jp_974_;
}
}
v___jp_995_:
{
lean_object* v___x_997_; lean_object* v___x_998_; uint8_t v___x_999_; 
v___x_997_ = lean_array_fget_borrowed(v___y_996_, v_hi_973_);
v___x_998_ = lean_array_fget_borrowed(v___y_996_, v_lo_972_);
v___x_999_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__5___redArg___lam__0(v___x_997_, v___x_998_);
if (v___x_999_ == 0)
{
v___y_990_ = v___y_996_;
goto v___jp_989_;
}
else
{
lean_object* v___x_1000_; 
v___x_1000_ = lean_array_fswap(v___y_996_, v_lo_972_, v_hi_973_);
v___y_990_ = v___x_1000_;
goto v___jp_989_;
}
}
}
v___jp_974_:
{
lean_object* v_pivot_976_; lean_object* v___x_977_; lean_object* v_fst_978_; lean_object* v_snd_979_; uint8_t v___x_980_; 
v_pivot_976_ = lean_array_fget(v___y_975_, v_hi_973_);
lean_inc_n(v_lo_972_, 2);
v___x_977_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__5_spec__7___redArg(v_hi_973_, v_pivot_976_, v___y_975_, v_lo_972_, v_lo_972_);
lean_dec(v_pivot_976_);
v_fst_978_ = lean_ctor_get(v___x_977_, 0);
lean_inc(v_fst_978_);
v_snd_979_ = lean_ctor_get(v___x_977_, 1);
lean_inc(v_snd_979_);
lean_dec_ref(v___x_977_);
v___x_980_ = lean_nat_dec_le(v_hi_973_, v_fst_978_);
if (v___x_980_ == 0)
{
lean_object* v___x_981_; lean_object* v___x_982_; lean_object* v___x_983_; 
v___x_981_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__5___redArg(v_n_970_, v_snd_979_, v_lo_972_, v_fst_978_);
v___x_982_ = lean_unsigned_to_nat(1u);
v___x_983_ = lean_nat_add(v_fst_978_, v___x_982_);
lean_dec(v_fst_978_);
v_as_971_ = v___x_981_;
v_lo_972_ = v___x_983_;
goto _start;
}
else
{
lean_dec(v_fst_978_);
lean_dec(v_lo_972_);
return v_snd_979_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__5___redArg___boxed(lean_object* v_n_1005_, lean_object* v_as_1006_, lean_object* v_lo_1007_, lean_object* v_hi_1008_){
_start:
{
lean_object* v_res_1009_; 
v_res_1009_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__5___redArg(v_n_1005_, v_as_1006_, v_lo_1007_, v_hi_1008_);
lean_dec(v_hi_1008_);
lean_dec(v_n_1005_);
return v_res_1009_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__1(lean_object* v_as_1010_, size_t v_sz_1011_, size_t v_i_1012_, lean_object* v_b_1013_, lean_object* v___y_1014_, lean_object* v___y_1015_, lean_object* v___y_1016_, lean_object* v___y_1017_, lean_object* v___y_1018_, lean_object* v___y_1019_){
_start:
{
uint8_t v___x_1021_; 
v___x_1021_ = lean_usize_dec_lt(v_i_1012_, v_sz_1011_);
if (v___x_1021_ == 0)
{
lean_object* v___x_1022_; 
lean_dec_ref(v___y_1014_);
v___x_1022_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1022_, 0, v_b_1013_);
lean_ctor_set(v___x_1022_, 1, v___y_1019_);
return v___x_1022_;
}
else
{
lean_object* v_a_1023_; lean_object* v_lib_1024_; lean_object* v_pkg_1025_; lean_object* v_name_1026_; lean_object* v_keyName_1027_; lean_object* v___x_1028_; lean_object* v___x_1029_; lean_object* v___x_1030_; lean_object* v___x_1031_; lean_object* v___x_1032_; lean_object* v___x_1033_; 
v_a_1023_ = lean_array_uget_borrowed(v_as_1010_, v_i_1012_);
v_lib_1024_ = lean_ctor_get(v_a_1023_, 0);
v_pkg_1025_ = lean_ctor_get(v_lib_1024_, 0);
v_name_1026_ = lean_ctor_get(v_a_1023_, 1);
v_keyName_1027_ = lean_ctor_get(v_pkg_1025_, 2);
v___x_1028_ = lean_box(0);
v___x_1029_ = l_Lake_Module_importsFacet;
lean_inc(v_name_1026_);
lean_inc(v_keyName_1027_);
v___x_1030_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1030_, 0, v_keyName_1027_);
lean_ctor_set(v___x_1030_, 1, v_name_1026_);
v___x_1031_ = l_Lake_Module_keyword;
lean_inc(v_a_1023_);
v___x_1032_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_1032_, 0, v___x_1030_);
lean_ctor_set(v___x_1032_, 1, v___x_1031_);
lean_ctor_set(v___x_1032_, 2, v_a_1023_);
lean_ctor_set(v___x_1032_, 3, v___x_1029_);
lean_inc_ref(v___y_1014_);
lean_inc_ref(v___y_1018_);
lean_inc(v___y_1017_);
lean_inc(v___y_1016_);
lean_inc(v___y_1015_);
v___x_1033_ = lean_apply_7(v___y_1014_, v___x_1032_, v___y_1015_, v___y_1016_, v___y_1017_, v___y_1018_, v___y_1019_, lean_box(0));
if (lean_obj_tag(v___x_1033_) == 0)
{
lean_object* v_a_1034_; size_t v___x_1035_; size_t v___x_1036_; 
v_a_1034_ = lean_ctor_get(v___x_1033_, 1);
lean_inc(v_a_1034_);
lean_dec_ref_known(v___x_1033_, 2);
v___x_1035_ = ((size_t)1ULL);
v___x_1036_ = lean_usize_add(v_i_1012_, v___x_1035_);
v_i_1012_ = v___x_1036_;
v_b_1013_ = v___x_1028_;
v___y_1019_ = v_a_1034_;
goto _start;
}
else
{
lean_object* v_a_1038_; lean_object* v_a_1039_; lean_object* v___x_1041_; uint8_t v_isShared_1042_; uint8_t v_isSharedCheck_1046_; 
lean_dec_ref(v___y_1014_);
v_a_1038_ = lean_ctor_get(v___x_1033_, 0);
v_a_1039_ = lean_ctor_get(v___x_1033_, 1);
v_isSharedCheck_1046_ = !lean_is_exclusive(v___x_1033_);
if (v_isSharedCheck_1046_ == 0)
{
v___x_1041_ = v___x_1033_;
v_isShared_1042_ = v_isSharedCheck_1046_;
goto v_resetjp_1040_;
}
else
{
lean_inc(v_a_1039_);
lean_inc(v_a_1038_);
lean_dec(v___x_1033_);
v___x_1041_ = lean_box(0);
v_isShared_1042_ = v_isSharedCheck_1046_;
goto v_resetjp_1040_;
}
v_resetjp_1040_:
{
lean_object* v___x_1044_; 
if (v_isShared_1042_ == 0)
{
v___x_1044_ = v___x_1041_;
goto v_reusejp_1043_;
}
else
{
lean_object* v_reuseFailAlloc_1045_; 
v_reuseFailAlloc_1045_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1045_, 0, v_a_1038_);
lean_ctor_set(v_reuseFailAlloc_1045_, 1, v_a_1039_);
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
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__1___boxed(lean_object* v_as_1047_, lean_object* v_sz_1048_, lean_object* v_i_1049_, lean_object* v_b_1050_, lean_object* v___y_1051_, lean_object* v___y_1052_, lean_object* v___y_1053_, lean_object* v___y_1054_, lean_object* v___y_1055_, lean_object* v___y_1056_, lean_object* v___y_1057_){
_start:
{
size_t v_sz_boxed_1058_; size_t v_i_boxed_1059_; lean_object* v_res_1060_; 
v_sz_boxed_1058_ = lean_unbox_usize(v_sz_1048_);
lean_dec(v_sz_1048_);
v_i_boxed_1059_ = lean_unbox_usize(v_i_1049_);
lean_dec(v_i_1049_);
v_res_1060_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__1(v_as_1047_, v_sz_boxed_1058_, v_i_boxed_1059_, v_b_1050_, v___y_1051_, v___y_1052_, v___y_1053_, v___y_1054_, v___y_1055_, v___y_1056_);
lean_dec_ref(v___y_1055_);
lean_dec(v___y_1054_);
lean_dec(v___y_1053_);
lean_dec(v___y_1052_);
lean_dec_ref(v_as_1047_);
return v_res_1060_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__4(size_t v_sz_1061_, size_t v_i_1062_, lean_object* v_bs_1063_){
_start:
{
uint8_t v___x_1064_; 
v___x_1064_ = lean_usize_dec_lt(v_i_1062_, v_sz_1061_);
if (v___x_1064_ == 0)
{
return v_bs_1063_;
}
else
{
lean_object* v_v_1065_; lean_object* v_name_1066_; lean_object* v___x_1067_; lean_object* v_bs_x27_1068_; lean_object* v___x_1069_; lean_object* v___x_1070_; size_t v___x_1071_; size_t v___x_1072_; lean_object* v___x_1073_; 
v_v_1065_ = lean_array_uget(v_bs_1063_, v_i_1062_);
v_name_1066_ = lean_ctor_get(v_v_1065_, 1);
v___x_1067_ = lean_unsigned_to_nat(0u);
v_bs_x27_1068_ = lean_array_uset(v_bs_1063_, v_i_1062_, v___x_1067_);
lean_inc(v_name_1066_);
v___x_1069_ = l_Lean_Name_components(v_name_1066_);
v___x_1070_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1070_, 0, v___x_1069_);
lean_ctor_set(v___x_1070_, 1, v_v_1065_);
v___x_1071_ = ((size_t)1ULL);
v___x_1072_ = lean_usize_add(v_i_1062_, v___x_1071_);
v___x_1073_ = lean_array_uset(v_bs_x27_1068_, v_i_1062_, v___x_1070_);
v_i_1062_ = v___x_1072_;
v_bs_1063_ = v___x_1073_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__4___boxed(lean_object* v_sz_1075_, lean_object* v_i_1076_, lean_object* v_bs_1077_){
_start:
{
size_t v_sz_boxed_1078_; size_t v_i_boxed_1079_; lean_object* v_res_1080_; 
v_sz_boxed_1078_ = lean_unbox_usize(v_sz_1075_);
lean_dec(v_sz_1075_);
v_i_boxed_1079_ = lean_unbox_usize(v_i_1076_);
lean_dec(v_i_1076_);
v_res_1080_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__4(v_sz_boxed_1078_, v_i_boxed_1079_, v_bs_1077_);
return v_res_1080_;
}
}
static lean_object* _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__3___closed__2(void){
_start:
{
lean_object* v___x_1084_; lean_object* v___x_1085_; lean_object* v___x_1086_; uint8_t v___x_1087_; uint8_t v___x_1088_; lean_object* v___x_1089_; lean_object* v___x_1090_; 
v___x_1084_ = lean_unsigned_to_nat(8u);
v___x_1085_ = lean_unsigned_to_nat(0u);
v___x_1086_ = lean_obj_once(&l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__2___closed__1, &l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__2___closed__1_once, _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__2___closed__1);
v___x_1087_ = 0;
v___x_1088_ = 0;
v___x_1089_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__3___closed__0));
v___x_1090_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_1090_, 0, v___x_1089_);
lean_ctor_set(v___x_1090_, 1, v___x_1086_);
lean_ctor_set(v___x_1090_, 2, v___x_1085_);
lean_ctor_set(v___x_1090_, 3, v___x_1084_);
lean_ctor_set(v___x_1090_, 4, v___x_1085_);
lean_ctor_set_uint8(v___x_1090_, sizeof(void*)*5, v___x_1088_);
lean_ctor_set_uint8(v___x_1090_, sizeof(void*)*5 + 1, v___x_1087_);
lean_ctor_set_uint8(v___x_1090_, sizeof(void*)*5 + 2, v___x_1087_);
lean_ctor_set_uint8(v___x_1090_, sizeof(void*)*5 + 3, v___x_1087_);
return v___x_1090_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__3(lean_object* v___x_1092_, lean_object* v_self_1093_, lean_object* v___f_1094_, lean_object* v___f_1095_, lean_object* v___f_1096_, lean_object* v_name_1097_, lean_object* v_____r_1098_, lean_object* v___y_1099_, lean_object* v___y_1100_, lean_object* v___y_1101_, lean_object* v___y_1102_, lean_object* v___y_1103_, lean_object* v___y_1104_){
_start:
{
lean_object* v___y_1107_; lean_object* v___y_1108_; lean_object* v___x_1116_; 
v___x_1116_ = l_Lake_LeanLib_getModuleArray(v_self_1093_);
if (lean_obj_tag(v___x_1116_) == 0)
{
lean_object* v_a_1117_; lean_object* v___y_1119_; lean_object* v___y_1159_; lean_object* v___x_1163_; lean_object* v___x_1164_; uint8_t v___x_1165_; 
v_a_1117_ = lean_ctor_get(v___x_1116_, 0);
lean_inc(v_a_1117_);
lean_dec_ref_known(v___x_1116_, 1);
v___x_1163_ = lean_array_get_size(v_a_1117_);
v___x_1164_ = lean_unsigned_to_nat(2u);
v___x_1165_ = lean_nat_dec_lt(v___x_1163_, v___x_1164_);
if (v___x_1165_ == 0)
{
lean_object* v_toContext_1166_; lean_object* v_lakeEnv_1167_; lean_object* v_remoteExec_x3f_1168_; 
v_toContext_1166_ = lean_ctor_get(v___y_1103_, 1);
v_lakeEnv_1167_ = lean_ctor_get(v_toContext_1166_, 0);
v_remoteExec_x3f_1168_ = lean_ctor_get(v_lakeEnv_1167_, 20);
if (lean_obj_tag(v_remoteExec_x3f_1168_) == 0)
{
v___y_1119_ = v_a_1117_;
goto v___jp_1118_;
}
else
{
size_t v_sz_1169_; size_t v___x_1170_; lean_object* v___x_1171_; lean_object* v___x_1172_; lean_object* v___y_1174_; lean_object* v___y_1175_; lean_object* v___x_1177_; uint8_t v___x_1178_; 
v_sz_1169_ = lean_array_size(v_a_1117_);
v___x_1170_ = ((size_t)0ULL);
v___x_1171_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__4(v_sz_1169_, v___x_1170_, v_a_1117_);
v___x_1172_ = lean_array_get_size(v___x_1171_);
v___x_1177_ = lean_unsigned_to_nat(0u);
v___x_1178_ = lean_nat_dec_eq(v___x_1172_, v___x_1177_);
if (v___x_1178_ == 0)
{
lean_object* v___x_1179_; lean_object* v___x_1180_; lean_object* v___y_1182_; uint8_t v___x_1184_; 
v___x_1179_ = lean_unsigned_to_nat(1u);
v___x_1180_ = lean_nat_sub(v___x_1172_, v___x_1179_);
v___x_1184_ = lean_nat_dec_le(v___x_1177_, v___x_1180_);
if (v___x_1184_ == 0)
{
lean_inc(v___x_1180_);
v___y_1182_ = v___x_1180_;
goto v___jp_1181_;
}
else
{
v___y_1182_ = v___x_1177_;
goto v___jp_1181_;
}
v___jp_1181_:
{
uint8_t v___x_1183_; 
v___x_1183_ = lean_nat_dec_le(v___y_1182_, v___x_1180_);
if (v___x_1183_ == 0)
{
lean_dec(v___x_1180_);
lean_inc(v___y_1182_);
v___y_1174_ = v___y_1182_;
v___y_1175_ = v___y_1182_;
goto v___jp_1173_;
}
else
{
v___y_1174_ = v___y_1182_;
v___y_1175_ = v___x_1180_;
goto v___jp_1173_;
}
}
}
else
{
v___y_1159_ = v___x_1171_;
goto v___jp_1158_;
}
v___jp_1173_:
{
lean_object* v___x_1176_; 
v___x_1176_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__5___redArg(v___x_1172_, v___x_1171_, v___y_1174_, v___y_1175_);
lean_dec(v___y_1175_);
v___y_1159_ = v___x_1176_;
goto v___jp_1158_;
}
}
}
else
{
v___y_1119_ = v_a_1117_;
goto v___jp_1118_;
}
v___jp_1118_:
{
lean_object* v___x_1120_; size_t v_sz_1121_; size_t v___x_1122_; lean_object* v___x_1123_; 
v___x_1120_ = lean_box(0);
v_sz_1121_ = lean_array_size(v___y_1119_);
v___x_1122_ = ((size_t)0ULL);
lean_inc_ref(v___y_1099_);
v___x_1123_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__1(v___y_1119_, v_sz_1121_, v___x_1122_, v___x_1120_, v___y_1099_, v___y_1100_, v___y_1101_, v___y_1102_, v___y_1103_, v___y_1104_);
if (lean_obj_tag(v___x_1123_) == 0)
{
lean_object* v_a_1124_; lean_object* v___x_1125_; 
v_a_1124_ = lean_ctor_get(v___x_1123_, 1);
lean_inc(v_a_1124_);
lean_dec_ref_known(v___x_1123_, 2);
v___x_1125_ = l___private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2(v___y_1119_, v___f_1094_, v___f_1095_, v___f_1096_, v___y_1099_, v___y_1100_, v___y_1101_, v___y_1102_, v___y_1103_, v_a_1124_);
lean_dec_ref(v___y_1119_);
if (lean_obj_tag(v___x_1125_) == 0)
{
lean_object* v_a_1126_; lean_object* v_snd_1127_; uint8_t v___x_1128_; 
v_a_1126_ = lean_ctor_get(v___x_1125_, 0);
lean_inc(v_a_1126_);
v_snd_1127_ = lean_ctor_get(v_a_1126_, 1);
v___x_1128_ = lean_unbox(v_snd_1127_);
if (v___x_1128_ == 0)
{
lean_object* v_a_1129_; lean_object* v_fst_1130_; 
lean_dec(v_name_1097_);
v_a_1129_ = lean_ctor_get(v___x_1125_, 1);
lean_inc(v_a_1129_);
lean_dec_ref_known(v___x_1125_, 2);
v_fst_1130_ = lean_ctor_get(v_a_1126_, 0);
lean_inc(v_fst_1130_);
lean_dec(v_a_1126_);
v___y_1107_ = v_fst_1130_;
v___y_1108_ = v_a_1129_;
goto v___jp_1106_;
}
else
{
lean_object* v_a_1131_; lean_object* v_fst_1132_; uint8_t v___x_1133_; lean_object* v___x_1134_; lean_object* v___x_1135_; lean_object* v___x_1136_; uint8_t v___x_1137_; lean_object* v___x_1138_; lean_object* v___x_1139_; 
lean_inc(v_snd_1127_);
v_a_1131_ = lean_ctor_get(v___x_1125_, 1);
lean_inc(v_a_1131_);
lean_dec_ref_known(v___x_1125_, 2);
v_fst_1132_ = lean_ctor_get(v_a_1126_, 0);
lean_inc(v_fst_1132_);
lean_dec(v_a_1126_);
v___x_1133_ = lean_unbox(v_snd_1127_);
lean_dec(v_snd_1127_);
v___x_1134_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_1097_, v___x_1133_);
v___x_1135_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__3___closed__3));
v___x_1136_ = lean_string_append(v___x_1134_, v___x_1135_);
v___x_1137_ = 3;
v___x_1138_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1138_, 0, v___x_1136_);
lean_ctor_set_uint8(v___x_1138_, sizeof(void*)*1, v___x_1137_);
v___x_1139_ = lean_array_push(v_a_1131_, v___x_1138_);
v___y_1107_ = v_fst_1132_;
v___y_1108_ = v___x_1139_;
goto v___jp_1106_;
}
}
else
{
lean_object* v_a_1140_; lean_object* v_a_1141_; lean_object* v___x_1143_; uint8_t v_isShared_1144_; uint8_t v_isSharedCheck_1148_; 
lean_dec(v_name_1097_);
lean_dec(v___x_1092_);
v_a_1140_ = lean_ctor_get(v___x_1125_, 0);
v_a_1141_ = lean_ctor_get(v___x_1125_, 1);
v_isSharedCheck_1148_ = !lean_is_exclusive(v___x_1125_);
if (v_isSharedCheck_1148_ == 0)
{
v___x_1143_ = v___x_1125_;
v_isShared_1144_ = v_isSharedCheck_1148_;
goto v_resetjp_1142_;
}
else
{
lean_inc(v_a_1141_);
lean_inc(v_a_1140_);
lean_dec(v___x_1125_);
v___x_1143_ = lean_box(0);
v_isShared_1144_ = v_isSharedCheck_1148_;
goto v_resetjp_1142_;
}
v_resetjp_1142_:
{
lean_object* v___x_1146_; 
if (v_isShared_1144_ == 0)
{
v___x_1146_ = v___x_1143_;
goto v_reusejp_1145_;
}
else
{
lean_object* v_reuseFailAlloc_1147_; 
v_reuseFailAlloc_1147_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1147_, 0, v_a_1140_);
lean_ctor_set(v_reuseFailAlloc_1147_, 1, v_a_1141_);
v___x_1146_ = v_reuseFailAlloc_1147_;
goto v_reusejp_1145_;
}
v_reusejp_1145_:
{
return v___x_1146_;
}
}
}
}
else
{
lean_object* v_a_1149_; lean_object* v_a_1150_; lean_object* v___x_1152_; uint8_t v_isShared_1153_; uint8_t v_isSharedCheck_1157_; 
lean_dec_ref(v___y_1119_);
lean_dec_ref(v___y_1099_);
lean_dec(v_name_1097_);
lean_dec_ref(v___f_1096_);
lean_dec_ref(v___f_1095_);
lean_dec_ref(v___f_1094_);
lean_dec(v___x_1092_);
v_a_1149_ = lean_ctor_get(v___x_1123_, 0);
v_a_1150_ = lean_ctor_get(v___x_1123_, 1);
v_isSharedCheck_1157_ = !lean_is_exclusive(v___x_1123_);
if (v_isSharedCheck_1157_ == 0)
{
v___x_1152_ = v___x_1123_;
v_isShared_1153_ = v_isSharedCheck_1157_;
goto v_resetjp_1151_;
}
else
{
lean_inc(v_a_1150_);
lean_inc(v_a_1149_);
lean_dec(v___x_1123_);
v___x_1152_ = lean_box(0);
v_isShared_1153_ = v_isSharedCheck_1157_;
goto v_resetjp_1151_;
}
v_resetjp_1151_:
{
lean_object* v___x_1155_; 
if (v_isShared_1153_ == 0)
{
v___x_1155_ = v___x_1152_;
goto v_reusejp_1154_;
}
else
{
lean_object* v_reuseFailAlloc_1156_; 
v_reuseFailAlloc_1156_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1156_, 0, v_a_1149_);
lean_ctor_set(v_reuseFailAlloc_1156_, 1, v_a_1150_);
v___x_1155_ = v_reuseFailAlloc_1156_;
goto v_reusejp_1154_;
}
v_reusejp_1154_:
{
return v___x_1155_;
}
}
}
}
v___jp_1158_:
{
size_t v_sz_1160_; size_t v___x_1161_; lean_object* v___x_1162_; 
v_sz_1160_ = lean_array_size(v___y_1159_);
v___x_1161_ = ((size_t)0ULL);
v___x_1162_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__3(v_sz_1160_, v___x_1161_, v___y_1159_);
v___y_1119_ = v___x_1162_;
goto v___jp_1118_;
}
}
else
{
lean_object* v_a_1185_; lean_object* v_cancelTk_x3f_1186_; lean_object* v___x_1187_; lean_object* v___x_1188_; uint8_t v___x_1189_; lean_object* v___x_1190_; lean_object* v___x_1191_; uint8_t v___x_1192_; lean_object* v___x_1193_; 
lean_dec_ref(v___y_1099_);
lean_dec(v_name_1097_);
lean_dec_ref(v___f_1096_);
lean_dec_ref(v___f_1095_);
lean_dec_ref(v___f_1094_);
lean_dec(v___x_1092_);
v_a_1185_ = lean_ctor_get(v___x_1116_, 0);
lean_inc(v_a_1185_);
lean_dec_ref_known(v___x_1116_, 1);
v_cancelTk_x3f_1186_ = lean_ctor_get(v___y_1103_, 13);
v___x_1187_ = lean_array_get_size(v___y_1104_);
v___x_1188_ = lean_io_error_to_string(v_a_1185_);
v___x_1189_ = 3;
v___x_1190_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1190_, 0, v___x_1188_);
lean_ctor_set_uint8(v___x_1190_, sizeof(void*)*1, v___x_1189_);
v___x_1191_ = lean_array_push(v___y_1104_, v___x_1190_);
v___x_1192_ = l_Lake_isCanceledFetch(v_cancelTk_x3f_1186_, v___x_1191_);
v___x_1193_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1193_, 0, v___x_1187_);
lean_ctor_set(v___x_1193_, 1, v___x_1191_);
return v___x_1193_;
}
v___jp_1106_:
{
lean_object* v___x_1109_; uint8_t v___x_1110_; lean_object* v___x_1111_; lean_object* v___x_1112_; lean_object* v___x_1113_; lean_object* v___x_1114_; lean_object* v___x_1115_; 
v___x_1109_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__3___closed__1));
v___x_1110_ = 0;
v___x_1111_ = lean_obj_once(&l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__3___closed__2, &l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__3___closed__2_once, _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__3___closed__2);
v___x_1112_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1112_, 0, v___y_1107_);
lean_ctor_set(v___x_1112_, 1, v___x_1111_);
v___x_1113_ = lean_task_pure(v___x_1112_);
v___x_1114_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_1114_, 0, v___x_1113_);
lean_ctor_set(v___x_1114_, 1, v___x_1092_);
lean_ctor_set(v___x_1114_, 2, v___x_1109_);
lean_ctor_set_uint8(v___x_1114_, sizeof(void*)*3, v___x_1110_);
v___x_1115_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1115_, 0, v___x_1114_);
lean_ctor_set(v___x_1115_, 1, v___y_1108_);
return v___x_1115_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__3___boxed(lean_object* v___x_1194_, lean_object* v_self_1195_, lean_object* v___f_1196_, lean_object* v___f_1197_, lean_object* v___f_1198_, lean_object* v_name_1199_, lean_object* v_____r_1200_, lean_object* v___y_1201_, lean_object* v___y_1202_, lean_object* v___y_1203_, lean_object* v___y_1204_, lean_object* v___y_1205_, lean_object* v___y_1206_, lean_object* v___y_1207_){
_start:
{
lean_object* v_res_1208_; 
v_res_1208_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__3(v___x_1194_, v_self_1195_, v___f_1196_, v___f_1197_, v___f_1198_, v_name_1199_, v_____r_1200_, v___y_1201_, v___y_1202_, v___y_1203_, v___y_1204_, v___y_1205_, v___y_1206_);
lean_dec_ref(v___y_1205_);
lean_dec(v___y_1204_);
lean_dec(v___y_1203_);
lean_dec(v___y_1202_);
return v_res_1208_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__4(uint8_t v___x_1212_, lean_object* v_pkg_1213_, lean_object* v_name_1214_, lean_object* v_self_1215_, lean_object* v___f_1216_, lean_object* v___y_1217_, lean_object* v___y_1218_, lean_object* v___y_1219_, lean_object* v___y_1220_, lean_object* v___y_1221_, lean_object* v___y_1222_){
_start:
{
if (v___x_1212_ == 0)
{
lean_object* v_keyName_1224_; lean_object* v___x_1225_; lean_object* v___x_1226_; lean_object* v___x_1227_; lean_object* v___x_1228_; lean_object* v___x_1229_; 
v_keyName_1224_ = lean_ctor_get(v_pkg_1213_, 2);
v___x_1225_ = l_Lake_LeanLib_extraDepFacet;
lean_inc(v_keyName_1224_);
v___x_1226_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_1226_, 0, v_keyName_1224_);
lean_ctor_set(v___x_1226_, 1, v_name_1214_);
v___x_1227_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__4___closed__1));
v___x_1228_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_1228_, 0, v___x_1226_);
lean_ctor_set(v___x_1228_, 1, v___x_1227_);
lean_ctor_set(v___x_1228_, 2, v_self_1215_);
lean_ctor_set(v___x_1228_, 3, v___x_1225_);
lean_inc_ref(v___y_1217_);
lean_inc_ref(v___y_1221_);
lean_inc(v___y_1220_);
lean_inc(v___y_1219_);
lean_inc(v___y_1218_);
v___x_1229_ = lean_apply_7(v___y_1217_, v___x_1228_, v___y_1218_, v___y_1219_, v___y_1220_, v___y_1221_, v___y_1222_, lean_box(0));
if (lean_obj_tag(v___x_1229_) == 0)
{
lean_object* v_a_1230_; lean_object* v_a_1231_; lean_object* v_task_1232_; lean_object* v___x_1233_; lean_object* v___x_1234_; lean_object* v___x_1235_; 
v_a_1230_ = lean_ctor_get(v___x_1229_, 0);
lean_inc(v_a_1230_);
v_a_1231_ = lean_ctor_get(v___x_1229_, 1);
lean_inc(v_a_1231_);
lean_dec_ref_known(v___x_1229_, 2);
v_task_1232_ = lean_ctor_get(v_a_1230_, 0);
lean_inc_ref(v_task_1232_);
lean_dec(v_a_1230_);
v___x_1233_ = lean_box(0);
v___x_1234_ = lean_io_wait(v_task_1232_);
lean_dec(v___x_1234_);
lean_inc_ref(v___y_1221_);
lean_inc(v___y_1220_);
lean_inc(v___y_1219_);
lean_inc(v___y_1218_);
v___x_1235_ = lean_apply_8(v___f_1216_, v___x_1233_, v___y_1217_, v___y_1218_, v___y_1219_, v___y_1220_, v___y_1221_, v_a_1231_, lean_box(0));
return v___x_1235_;
}
else
{
lean_object* v_a_1236_; lean_object* v_a_1237_; lean_object* v___x_1239_; uint8_t v_isShared_1240_; uint8_t v_isSharedCheck_1244_; 
lean_dec_ref(v___y_1217_);
lean_dec_ref(v___f_1216_);
v_a_1236_ = lean_ctor_get(v___x_1229_, 0);
v_a_1237_ = lean_ctor_get(v___x_1229_, 1);
v_isSharedCheck_1244_ = !lean_is_exclusive(v___x_1229_);
if (v_isSharedCheck_1244_ == 0)
{
v___x_1239_ = v___x_1229_;
v_isShared_1240_ = v_isSharedCheck_1244_;
goto v_resetjp_1238_;
}
else
{
lean_inc(v_a_1237_);
lean_inc(v_a_1236_);
lean_dec(v___x_1229_);
v___x_1239_ = lean_box(0);
v_isShared_1240_ = v_isSharedCheck_1244_;
goto v_resetjp_1238_;
}
v_resetjp_1238_:
{
lean_object* v___x_1242_; 
if (v_isShared_1240_ == 0)
{
v___x_1242_ = v___x_1239_;
goto v_reusejp_1241_;
}
else
{
lean_object* v_reuseFailAlloc_1243_; 
v_reuseFailAlloc_1243_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1243_, 0, v_a_1236_);
lean_ctor_set(v_reuseFailAlloc_1243_, 1, v_a_1237_);
v___x_1242_ = v_reuseFailAlloc_1243_;
goto v_reusejp_1241_;
}
v_reusejp_1241_:
{
return v___x_1242_;
}
}
}
}
else
{
lean_object* v___x_1245_; lean_object* v___x_1246_; 
lean_dec_ref(v_self_1215_);
lean_dec(v_name_1214_);
v___x_1245_ = lean_box(0);
lean_inc_ref(v___y_1221_);
lean_inc(v___y_1220_);
lean_inc(v___y_1219_);
lean_inc(v___y_1218_);
v___x_1246_ = lean_apply_8(v___f_1216_, v___x_1245_, v___y_1217_, v___y_1218_, v___y_1219_, v___y_1220_, v___y_1221_, v___y_1222_, lean_box(0));
return v___x_1246_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__4___boxed(lean_object* v___x_1247_, lean_object* v_pkg_1248_, lean_object* v_name_1249_, lean_object* v_self_1250_, lean_object* v___f_1251_, lean_object* v___y_1252_, lean_object* v___y_1253_, lean_object* v___y_1254_, lean_object* v___y_1255_, lean_object* v___y_1256_, lean_object* v___y_1257_, lean_object* v___y_1258_){
_start:
{
uint8_t v___x_59448__boxed_1259_; lean_object* v_res_1260_; 
v___x_59448__boxed_1259_ = lean_unbox(v___x_1247_);
v_res_1260_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__4(v___x_59448__boxed_1259_, v_pkg_1248_, v_name_1249_, v_self_1250_, v___f_1251_, v___y_1252_, v___y_1253_, v___y_1254_, v___y_1255_, v___y_1256_, v___y_1257_);
lean_dec_ref(v___y_1256_);
lean_dec(v___y_1255_);
lean_dec(v___y_1254_);
lean_dec(v___y_1253_);
lean_dec_ref(v_pkg_1248_);
return v_res_1260_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules(lean_object* v_self_1263_, lean_object* v_a_1264_, lean_object* v_a_1265_, lean_object* v_a_1266_, lean_object* v_a_1267_, lean_object* v_a_1268_, lean_object* v_a_1269_){
_start:
{
lean_object* v_config_1271_; lean_object* v_pkg_1272_; lean_object* v_name_1273_; lean_object* v_globs_1274_; lean_object* v___f_1275_; lean_object* v___f_1276_; lean_object* v___f_1277_; lean_object* v___x_1278_; lean_object* v___f_1279_; lean_object* v___x_1280_; lean_object* v___x_1281_; uint8_t v___x_1282_; lean_object* v___x_1283_; lean_object* v___y_1284_; lean_object* v___x_1285_; 
v_config_1271_ = lean_ctor_get(v_self_1263_, 2);
v_pkg_1272_ = lean_ctor_get(v_self_1263_, 0);
lean_inc_ref(v_pkg_1272_);
v_name_1273_ = lean_ctor_get(v_self_1263_, 1);
lean_inc_n(v_name_1273_, 3);
v_globs_1274_ = lean_ctor_get(v_config_1271_, 3);
v___f_1275_ = lean_alloc_closure((void*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1275_, 0, v_name_1273_);
v___f_1276_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___closed__0));
v___f_1277_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___closed__1));
v___x_1278_ = lean_box(0);
lean_inc_ref(v_self_1263_);
v___f_1279_ = lean_alloc_closure((void*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__3___boxed), 14, 6);
lean_closure_set(v___f_1279_, 0, v___x_1278_);
lean_closure_set(v___f_1279_, 1, v_self_1263_);
lean_closure_set(v___f_1279_, 2, v___f_1277_);
lean_closure_set(v___f_1279_, 3, v___f_1276_);
lean_closure_set(v___f_1279_, 4, v___f_1275_);
lean_closure_set(v___f_1279_, 5, v_name_1273_);
v___x_1280_ = lean_array_get_size(v_globs_1274_);
v___x_1281_ = lean_unsigned_to_nat(0u);
v___x_1282_ = lean_nat_dec_eq(v___x_1280_, v___x_1281_);
v___x_1283_ = lean_box(v___x_1282_);
v___y_1284_ = lean_alloc_closure((void*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__4___boxed), 12, 5);
lean_closure_set(v___y_1284_, 0, v___x_1283_);
lean_closure_set(v___y_1284_, 1, v_pkg_1272_);
lean_closure_set(v___y_1284_, 2, v_name_1273_);
lean_closure_set(v___y_1284_, 3, v_self_1263_);
lean_closure_set(v___y_1284_, 4, v___f_1279_);
v___x_1285_ = l_Lake_ensureJob___redArg(v___x_1278_, v___y_1284_, v_a_1264_, v_a_1265_, v_a_1266_, v_a_1267_, v_a_1268_, v_a_1269_);
return v___x_1285_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___boxed(lean_object* v_self_1286_, lean_object* v_a_1287_, lean_object* v_a_1288_, lean_object* v_a_1289_, lean_object* v_a_1290_, lean_object* v_a_1291_, lean_object* v_a_1292_, lean_object* v_a_1293_){
_start:
{
lean_object* v_res_1294_; 
v_res_1294_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules(v_self_1286_, v_a_1287_, v_a_1288_, v_a_1289_, v_a_1290_, v_a_1291_, v_a_1292_);
lean_dec_ref(v_a_1291_);
lean_dec(v_a_1290_);
lean_dec(v_a_1289_);
lean_dec(v_a_1288_);
return v_res_1294_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__5(lean_object* v_n_1295_, lean_object* v_as_1296_, lean_object* v_lo_1297_, lean_object* v_hi_1298_, lean_object* v_w_1299_, lean_object* v_hlo_1300_, lean_object* v_hhi_1301_){
_start:
{
lean_object* v___x_1302_; 
v___x_1302_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__5___redArg(v_n_1295_, v_as_1296_, v_lo_1297_, v_hi_1298_);
return v___x_1302_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__5___boxed(lean_object* v_n_1303_, lean_object* v_as_1304_, lean_object* v_lo_1305_, lean_object* v_hi_1306_, lean_object* v_w_1307_, lean_object* v_hlo_1308_, lean_object* v_hhi_1309_){
_start:
{
lean_object* v_res_1310_; 
v_res_1310_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__5(v_n_1303_, v_as_1304_, v_lo_1305_, v_hi_1306_, v_w_1307_, v_hlo_1308_, v_hhi_1309_);
lean_dec(v_hi_1306_);
lean_dec(v_n_1303_);
return v_res_1310_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__5_spec__7(lean_object* v_n_1311_, lean_object* v_lo_1312_, lean_object* v_hi_1313_, lean_object* v_hhi_1314_, lean_object* v_pivot_1315_, lean_object* v_as_1316_, lean_object* v_i_1317_, lean_object* v_k_1318_, lean_object* v_ilo_1319_, lean_object* v_ik_1320_, lean_object* v_w_1321_){
_start:
{
lean_object* v___x_1322_; 
v___x_1322_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__5_spec__7___redArg(v_hi_1313_, v_pivot_1315_, v_as_1316_, v_i_1317_, v_k_1318_);
return v___x_1322_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__5_spec__7___boxed(lean_object* v_n_1323_, lean_object* v_lo_1324_, lean_object* v_hi_1325_, lean_object* v_hhi_1326_, lean_object* v_pivot_1327_, lean_object* v_as_1328_, lean_object* v_i_1329_, lean_object* v_k_1330_, lean_object* v_ilo_1331_, lean_object* v_ik_1332_, lean_object* v_w_1333_){
_start:
{
lean_object* v_res_1334_; 
v_res_1334_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__5_spec__7(v_n_1323_, v_lo_1324_, v_hi_1325_, v_hhi_1326_, v_pivot_1327_, v_as_1328_, v_i_1329_, v_k_1330_, v_ilo_1331_, v_ik_1332_, v_w_1333_);
lean_dec_ref(v_pivot_1327_);
lean_dec(v_hi_1325_);
lean_dec(v_lo_1324_);
lean_dec(v_n_1323_);
return v_res_1334_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__3(lean_object* v_00_u03b2_1335_, lean_object* v_m_1336_, lean_object* v_a_1337_){
_start:
{
uint8_t v___x_1338_; 
v___x_1338_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__3___redArg(v_m_1336_, v_a_1337_);
return v___x_1338_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__3___boxed(lean_object* v_00_u03b2_1339_, lean_object* v_m_1340_, lean_object* v_a_1341_){
_start:
{
uint8_t v_res_1342_; lean_object* v_r_1343_; 
v_res_1342_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__3(v_00_u03b2_1339_, v_m_1340_, v_a_1341_);
lean_dec_ref(v_a_1341_);
lean_dec_ref(v_m_1340_);
v_r_1343_ = lean_box(v_res_1342_);
return v_r_1343_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__4(lean_object* v_00_u03b2_1344_, lean_object* v_m_1345_, lean_object* v_a_1346_, lean_object* v_b_1347_){
_start:
{
lean_object* v___x_1348_; 
v___x_1348_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__4___redArg(v_m_1345_, v_a_1346_, v_b_1347_);
return v___x_1348_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__3_spec__7(lean_object* v_00_u03b2_1349_, lean_object* v_a_1350_, lean_object* v_x_1351_){
_start:
{
uint8_t v___x_1352_; 
v___x_1352_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__3_spec__7___redArg(v_a_1350_, v_x_1351_);
return v___x_1352_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__3_spec__7___boxed(lean_object* v_00_u03b2_1353_, lean_object* v_a_1354_, lean_object* v_x_1355_){
_start:
{
uint8_t v_res_1356_; lean_object* v_r_1357_; 
v_res_1356_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__3_spec__7(v_00_u03b2_1353_, v_a_1354_, v_x_1355_);
lean_dec(v_x_1355_);
lean_dec_ref(v_a_1354_);
v_r_1357_ = lean_box(v_res_1356_);
return v_r_1357_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__4_spec__9(lean_object* v_00_u03b2_1358_, lean_object* v_data_1359_){
_start:
{
lean_object* v___x_1360_; 
v___x_1360_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__4_spec__9___redArg(v_data_1359_);
return v___x_1360_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__4_spec__9_spec__12(lean_object* v_00_u03b2_1361_, lean_object* v_i_1362_, lean_object* v_source_1363_, lean_object* v_target_1364_){
_start:
{
lean_object* v___x_1365_; 
v___x_1365_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__4_spec__9_spec__12___redArg(v_i_1362_, v_source_1363_, v_target_1364_);
return v___x_1365_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__4_spec__9_spec__12_spec__15(lean_object* v_00_u03b2_1366_, lean_object* v_x_1367_, lean_object* v_x_1368_){
_start:
{
lean_object* v___x_1369_; 
v___x_1369_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__4_spec__9_spec__12_spec__15___redArg(v_x_1367_, v_x_1368_);
return v___x_1369_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0_spec__0(lean_object* v_as_1371_, size_t v_i_1372_, size_t v_stop_1373_, lean_object* v_b_1374_){
_start:
{
uint8_t v___x_1375_; 
v___x_1375_ = lean_usize_dec_eq(v_i_1372_, v_stop_1373_);
if (v___x_1375_ == 0)
{
lean_object* v___x_1376_; lean_object* v_name_1377_; uint8_t v___x_1378_; lean_object* v___x_1379_; lean_object* v___x_1380_; lean_object* v___x_1381_; lean_object* v___x_1382_; size_t v___x_1383_; size_t v___x_1384_; 
v___x_1376_ = lean_array_uget_borrowed(v_as_1371_, v_i_1372_);
v_name_1377_ = lean_ctor_get(v___x_1376_, 1);
v___x_1378_ = 1;
lean_inc(v_name_1377_);
v___x_1379_ = l_Lean_Name_toString(v_name_1377_, v___x_1378_);
v___x_1380_ = lean_string_append(v_b_1374_, v___x_1379_);
lean_dec_ref(v___x_1379_);
v___x_1381_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0_spec__0___closed__0));
v___x_1382_ = lean_string_append(v___x_1380_, v___x_1381_);
v___x_1383_ = ((size_t)1ULL);
v___x_1384_ = lean_usize_add(v_i_1372_, v___x_1383_);
v_i_1372_ = v___x_1384_;
v_b_1374_ = v___x_1382_;
goto _start;
}
else
{
return v_b_1374_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0_spec__0___boxed(lean_object* v_as_1386_, lean_object* v_i_1387_, lean_object* v_stop_1388_, lean_object* v_b_1389_){
_start:
{
size_t v_i_boxed_1390_; size_t v_stop_boxed_1391_; lean_object* v_res_1392_; 
v_i_boxed_1390_ = lean_unbox_usize(v_i_1387_);
lean_dec(v_i_1387_);
v_stop_boxed_1391_ = lean_unbox_usize(v_stop_1388_);
lean_dec(v_stop_1388_);
v_res_1392_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0_spec__0(v_as_1386_, v_i_boxed_1390_, v_stop_boxed_1391_, v_b_1389_);
lean_dec_ref(v_as_1386_);
return v_res_1392_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0_spec__1_spec__2(size_t v_sz_1393_, size_t v_i_1394_, lean_object* v_bs_1395_){
_start:
{
uint8_t v___x_1396_; 
v___x_1396_ = lean_usize_dec_lt(v_i_1394_, v_sz_1393_);
if (v___x_1396_ == 0)
{
return v_bs_1395_;
}
else
{
lean_object* v_v_1397_; lean_object* v_name_1398_; lean_object* v___x_1399_; lean_object* v_bs_x27_1400_; lean_object* v___x_1401_; lean_object* v___x_1402_; size_t v___x_1403_; size_t v___x_1404_; lean_object* v___x_1405_; 
v_v_1397_ = lean_array_uget_borrowed(v_bs_1395_, v_i_1394_);
v_name_1398_ = lean_ctor_get(v_v_1397_, 1);
lean_inc(v_name_1398_);
v___x_1399_ = lean_unsigned_to_nat(0u);
v_bs_x27_1400_ = lean_array_uset(v_bs_1395_, v_i_1394_, v___x_1399_);
v___x_1401_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_1398_, v___x_1396_);
v___x_1402_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1402_, 0, v___x_1401_);
v___x_1403_ = ((size_t)1ULL);
v___x_1404_ = lean_usize_add(v_i_1394_, v___x_1403_);
v___x_1405_ = lean_array_uset(v_bs_x27_1400_, v_i_1394_, v___x_1402_);
v_i_1394_ = v___x_1404_;
v_bs_1395_ = v___x_1405_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0_spec__1_spec__2___boxed(lean_object* v_sz_1407_, lean_object* v_i_1408_, lean_object* v_bs_1409_){
_start:
{
size_t v_sz_boxed_1410_; size_t v_i_boxed_1411_; lean_object* v_res_1412_; 
v_sz_boxed_1410_ = lean_unbox_usize(v_sz_1407_);
lean_dec(v_sz_1407_);
v_i_boxed_1411_ = lean_unbox_usize(v_i_1408_);
lean_dec(v_i_1408_);
v_res_1412_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0_spec__1_spec__2(v_sz_boxed_1410_, v_i_boxed_1411_, v_bs_1409_);
return v_res_1412_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0_spec__1(lean_object* v_a_1413_){
_start:
{
size_t v_sz_1414_; size_t v___x_1415_; lean_object* v___x_1416_; lean_object* v___x_1417_; 
v_sz_1414_ = lean_array_size(v_a_1413_);
v___x_1415_ = ((size_t)0ULL);
v___x_1416_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0_spec__1_spec__2(v_sz_1414_, v___x_1415_, v_a_1413_);
v___x_1417_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1417_, 0, v___x_1416_);
return v___x_1417_;
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0(uint8_t v_fmt_1418_, lean_object* v_a_1419_){
_start:
{
lean_object* v___y_1421_; 
if (v_fmt_1418_ == 0)
{
lean_object* v___x_1428_; lean_object* v___x_1429_; lean_object* v___x_1430_; uint8_t v___x_1431_; 
v___x_1428_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__3___closed__1));
v___x_1429_ = lean_unsigned_to_nat(0u);
v___x_1430_ = lean_array_get_size(v_a_1419_);
v___x_1431_ = lean_nat_dec_lt(v___x_1429_, v___x_1430_);
if (v___x_1431_ == 0)
{
lean_dec_ref(v_a_1419_);
v___y_1421_ = v___x_1428_;
goto v___jp_1420_;
}
else
{
size_t v___x_1432_; size_t v___x_1433_; lean_object* v___x_1434_; 
v___x_1432_ = ((size_t)0ULL);
v___x_1433_ = lean_usize_of_nat(v___x_1430_);
v___x_1434_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0_spec__0(v_a_1419_, v___x_1432_, v___x_1433_, v___x_1428_);
lean_dec_ref(v_a_1419_);
v___y_1421_ = v___x_1434_;
goto v___jp_1420_;
}
}
else
{
lean_object* v___x_1435_; lean_object* v___x_1436_; 
v___x_1435_ = l_Lean_Array_toJson___at___00Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0_spec__1(v_a_1419_);
v___x_1436_ = l_Lean_Json_compress(v___x_1435_);
return v___x_1436_;
}
v___jp_1420_:
{
lean_object* v___x_1422_; lean_object* v___x_1423_; lean_object* v___x_1424_; lean_object* v___x_1425_; lean_object* v___x_1426_; lean_object* v___x_1427_; 
v___x_1422_ = lean_unsigned_to_nat(1u);
v___x_1423_ = lean_unsigned_to_nat(0u);
v___x_1424_ = lean_string_utf8_byte_size(v___y_1421_);
lean_inc_ref(v___y_1421_);
v___x_1425_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1425_, 0, v___y_1421_);
lean_ctor_set(v___x_1425_, 1, v___x_1423_);
lean_ctor_set(v___x_1425_, 2, v___x_1424_);
v___x_1426_ = l_String_Slice_Pos_prevn(v___x_1425_, v___x_1424_, v___x_1422_);
lean_dec_ref_known(v___x_1425_, 3);
v___x_1427_ = lean_string_utf8_extract_fast(v___y_1421_, v___x_1423_, v___x_1426_);
lean_dec(v___x_1426_);
lean_dec_ref(v___y_1421_);
return v___x_1427_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0___boxed(lean_object* v_fmt_1437_, lean_object* v_a_1438_){
_start:
{
uint8_t v_fmt_boxed_1439_; lean_object* v_res_1440_; 
v_fmt_boxed_1439_ = lean_unbox(v_fmt_1437_);
v_res_1440_ = l_Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0(v_fmt_boxed_1439_, v_a_1438_);
return v_res_1440_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___lam__0(lean_object* v_x_1451_, lean_object* v_x_1452_){
_start:
{
lean_object* v___x_1453_; 
v___x_1453_ = lean_box(0);
return v___x_1453_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___lam__0___boxed(lean_object* v_x_1454_, lean_object* v_x_1455_){
_start:
{
lean_object* v_res_1456_; 
v_res_1456_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___lam__0(v_x_1454_, v_x_1455_);
lean_dec_ref(v_x_1455_);
return v_res_1456_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__0(size_t v_sz_1457_, size_t v_i_1458_, lean_object* v_bs_1459_, lean_object* v___y_1460_, lean_object* v___y_1461_, lean_object* v___y_1462_, lean_object* v___y_1463_, lean_object* v___y_1464_, lean_object* v___y_1465_){
_start:
{
uint8_t v___x_1467_; 
v___x_1467_ = lean_usize_dec_lt(v_i_1458_, v_sz_1457_);
if (v___x_1467_ == 0)
{
lean_object* v___x_1468_; 
lean_dec_ref(v___y_1460_);
v___x_1468_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1468_, 0, v_bs_1459_);
lean_ctor_set(v___x_1468_, 1, v___y_1465_);
return v___x_1468_;
}
else
{
lean_object* v_v_1469_; lean_object* v_lib_1470_; lean_object* v_pkg_1471_; lean_object* v_name_1472_; lean_object* v_keyName_1473_; lean_object* v___x_1474_; lean_object* v_bs_x27_1475_; lean_object* v___x_1476_; lean_object* v___x_1477_; lean_object* v___x_1478_; lean_object* v___x_1479_; lean_object* v___x_1480_; 
v_v_1469_ = lean_array_uget(v_bs_1459_, v_i_1458_);
v_lib_1470_ = lean_ctor_get(v_v_1469_, 0);
v_pkg_1471_ = lean_ctor_get(v_lib_1470_, 0);
v_name_1472_ = lean_ctor_get(v_v_1469_, 1);
v_keyName_1473_ = lean_ctor_get(v_pkg_1471_, 2);
v___x_1474_ = lean_unsigned_to_nat(0u);
v_bs_x27_1475_ = lean_array_uset(v_bs_1459_, v_i_1458_, v___x_1474_);
v___x_1476_ = l_Lake_Module_elabArtsFacet;
lean_inc(v_name_1472_);
lean_inc(v_keyName_1473_);
v___x_1477_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1477_, 0, v_keyName_1473_);
lean_ctor_set(v___x_1477_, 1, v_name_1472_);
v___x_1478_ = l_Lake_Module_keyword;
v___x_1479_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_1479_, 0, v___x_1477_);
lean_ctor_set(v___x_1479_, 1, v___x_1478_);
lean_ctor_set(v___x_1479_, 2, v_v_1469_);
lean_ctor_set(v___x_1479_, 3, v___x_1476_);
lean_inc_ref(v___y_1460_);
lean_inc_ref(v___y_1464_);
lean_inc(v___y_1463_);
lean_inc(v___y_1462_);
lean_inc(v___y_1461_);
v___x_1480_ = lean_apply_7(v___y_1460_, v___x_1479_, v___y_1461_, v___y_1462_, v___y_1463_, v___y_1464_, v___y_1465_, lean_box(0));
if (lean_obj_tag(v___x_1480_) == 0)
{
lean_object* v_a_1481_; lean_object* v_a_1482_; size_t v___x_1483_; size_t v___x_1484_; lean_object* v___x_1485_; 
v_a_1481_ = lean_ctor_get(v___x_1480_, 0);
lean_inc(v_a_1481_);
v_a_1482_ = lean_ctor_get(v___x_1480_, 1);
lean_inc(v_a_1482_);
lean_dec_ref_known(v___x_1480_, 2);
v___x_1483_ = ((size_t)1ULL);
v___x_1484_ = lean_usize_add(v_i_1458_, v___x_1483_);
v___x_1485_ = lean_array_uset(v_bs_x27_1475_, v_i_1458_, v_a_1481_);
v_i_1458_ = v___x_1484_;
v_bs_1459_ = v___x_1485_;
v___y_1465_ = v_a_1482_;
goto _start;
}
else
{
lean_object* v_a_1487_; lean_object* v_a_1488_; lean_object* v___x_1490_; uint8_t v_isShared_1491_; uint8_t v_isSharedCheck_1495_; 
lean_dec_ref(v_bs_x27_1475_);
lean_dec_ref(v___y_1460_);
v_a_1487_ = lean_ctor_get(v___x_1480_, 0);
v_a_1488_ = lean_ctor_get(v___x_1480_, 1);
v_isSharedCheck_1495_ = !lean_is_exclusive(v___x_1480_);
if (v_isSharedCheck_1495_ == 0)
{
v___x_1490_ = v___x_1480_;
v_isShared_1491_ = v_isSharedCheck_1495_;
goto v_resetjp_1489_;
}
else
{
lean_inc(v_a_1488_);
lean_inc(v_a_1487_);
lean_dec(v___x_1480_);
v___x_1490_ = lean_box(0);
v_isShared_1491_ = v_isSharedCheck_1495_;
goto v_resetjp_1489_;
}
v_resetjp_1489_:
{
lean_object* v___x_1493_; 
if (v_isShared_1491_ == 0)
{
v___x_1493_ = v___x_1490_;
goto v_reusejp_1492_;
}
else
{
lean_object* v_reuseFailAlloc_1494_; 
v_reuseFailAlloc_1494_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1494_, 0, v_a_1487_);
lean_ctor_set(v_reuseFailAlloc_1494_, 1, v_a_1488_);
v___x_1493_ = v_reuseFailAlloc_1494_;
goto v_reusejp_1492_;
}
v_reusejp_1492_:
{
return v___x_1493_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__0___boxed(lean_object* v_sz_1496_, lean_object* v_i_1497_, lean_object* v_bs_1498_, lean_object* v___y_1499_, lean_object* v___y_1500_, lean_object* v___y_1501_, lean_object* v___y_1502_, lean_object* v___y_1503_, lean_object* v___y_1504_, lean_object* v___y_1505_){
_start:
{
size_t v_sz_boxed_1506_; size_t v_i_boxed_1507_; lean_object* v_res_1508_; 
v_sz_boxed_1506_ = lean_unbox_usize(v_sz_1496_);
lean_dec(v_sz_1496_);
v_i_boxed_1507_ = lean_unbox_usize(v_i_1497_);
lean_dec(v_i_1497_);
v_res_1508_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__0(v_sz_boxed_1506_, v_i_boxed_1507_, v_bs_1498_, v___y_1499_, v___y_1500_, v___y_1501_, v___y_1502_, v___y_1503_, v___y_1504_);
lean_dec_ref(v___y_1503_);
lean_dec(v___y_1502_);
lean_dec(v___y_1501_);
lean_dec(v___y_1500_);
return v_res_1508_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_Job_zipWithAll___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__1_spec__2___redArg(lean_object* v_f_1509_, lean_object* v_x_1510_, lean_object* v_x_1511_){
_start:
{
if (lean_obj_tag(v_x_1511_) == 0)
{
lean_dec_ref(v_f_1509_);
return v_x_1510_;
}
else
{
lean_object* v_head_1512_; lean_object* v_tail_1513_; lean_object* v___x_1515_; uint8_t v_isShared_1516_; uint8_t v_isSharedCheck_1552_; 
v_head_1512_ = lean_ctor_get(v_x_1511_, 0);
v_tail_1513_ = lean_ctor_get(v_x_1511_, 1);
v_isSharedCheck_1552_ = !lean_is_exclusive(v_x_1511_);
if (v_isSharedCheck_1552_ == 0)
{
v___x_1515_ = v_x_1511_;
v_isShared_1516_ = v_isSharedCheck_1552_;
goto v_resetjp_1514_;
}
else
{
lean_inc(v_tail_1513_);
lean_inc(v_head_1512_);
lean_dec(v_x_1511_);
v___x_1515_ = lean_box(0);
v_isShared_1516_ = v_isSharedCheck_1552_;
goto v_resetjp_1514_;
}
v_resetjp_1514_:
{
lean_object* v___y_1518_; lean_object* v___y_1519_; lean_object* v___y_1520_; lean_object* v___y_1527_; lean_object* v___y_1528_; lean_object* v___y_1529_; lean_object* v_a_1532_; 
if (lean_obj_tag(v_x_1510_) == 0)
{
if (lean_obj_tag(v_head_1512_) == 0)
{
lean_object* v_a_1534_; lean_object* v_a_1535_; lean_object* v_a_1536_; lean_object* v_a_1537_; lean_object* v___x_1539_; uint8_t v_isShared_1540_; uint8_t v_isSharedCheck_1547_; 
lean_del_object(v___x_1515_);
v_a_1534_ = lean_ctor_get(v_x_1510_, 0);
lean_inc(v_a_1534_);
v_a_1535_ = lean_ctor_get(v_x_1510_, 1);
lean_inc(v_a_1535_);
lean_dec_ref_known(v_x_1510_, 2);
v_a_1536_ = lean_ctor_get(v_head_1512_, 0);
v_a_1537_ = lean_ctor_get(v_head_1512_, 1);
v_isSharedCheck_1547_ = !lean_is_exclusive(v_head_1512_);
if (v_isSharedCheck_1547_ == 0)
{
v___x_1539_ = v_head_1512_;
v_isShared_1540_ = v_isSharedCheck_1547_;
goto v_resetjp_1538_;
}
else
{
lean_inc(v_a_1537_);
lean_inc(v_a_1536_);
lean_dec(v_head_1512_);
v___x_1539_ = lean_box(0);
v_isShared_1540_ = v_isSharedCheck_1547_;
goto v_resetjp_1538_;
}
v_resetjp_1538_:
{
lean_object* v___x_1541_; lean_object* v___x_1542_; lean_object* v___x_1544_; 
lean_inc_ref(v_f_1509_);
v___x_1541_ = lean_apply_2(v_f_1509_, v_a_1534_, v_a_1536_);
v___x_1542_ = l_Lake_JobState_merge(v_a_1535_, v_a_1537_);
if (v_isShared_1540_ == 0)
{
lean_ctor_set(v___x_1539_, 1, v___x_1542_);
lean_ctor_set(v___x_1539_, 0, v___x_1541_);
v___x_1544_ = v___x_1539_;
goto v_reusejp_1543_;
}
else
{
lean_object* v_reuseFailAlloc_1546_; 
v_reuseFailAlloc_1546_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1546_, 0, v___x_1541_);
lean_ctor_set(v_reuseFailAlloc_1546_, 1, v___x_1542_);
v___x_1544_ = v_reuseFailAlloc_1546_;
goto v_reusejp_1543_;
}
v_reusejp_1543_:
{
v_x_1510_ = v___x_1544_;
v_x_1511_ = v_tail_1513_;
goto _start;
}
}
}
else
{
lean_object* v_a_1548_; 
v_a_1548_ = lean_ctor_get(v_x_1510_, 1);
lean_inc(v_a_1548_);
lean_dec_ref_known(v_x_1510_, 2);
v_a_1532_ = v_a_1548_;
goto v___jp_1531_;
}
}
else
{
if (lean_obj_tag(v_x_1510_) == 0)
{
lean_object* v_a_1549_; 
v_a_1549_ = lean_ctor_get(v_x_1510_, 1);
lean_inc(v_a_1549_);
lean_dec_ref_known(v_x_1510_, 2);
v_a_1532_ = v_a_1549_;
goto v___jp_1531_;
}
else
{
lean_object* v_a_1550_; lean_object* v___x_1551_; 
v_a_1550_ = lean_ctor_get(v_x_1510_, 1);
lean_inc(v_a_1550_);
lean_dec_ref_known(v_x_1510_, 2);
v___x_1551_ = lean_unsigned_to_nat(0u);
v___y_1527_ = v_head_1512_;
v___y_1528_ = v___x_1551_;
v___y_1529_ = v_a_1550_;
goto v___jp_1526_;
}
}
v___jp_1517_:
{
lean_object* v___x_1521_; lean_object* v___x_1523_; 
v___x_1521_ = l_Lake_JobState_merge(v___y_1518_, v___y_1520_);
if (v_isShared_1516_ == 0)
{
lean_ctor_set(v___x_1515_, 1, v___x_1521_);
lean_ctor_set(v___x_1515_, 0, v___y_1519_);
v___x_1523_ = v___x_1515_;
goto v_reusejp_1522_;
}
else
{
lean_object* v_reuseFailAlloc_1525_; 
v_reuseFailAlloc_1525_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1525_, 0, v___y_1519_);
lean_ctor_set(v_reuseFailAlloc_1525_, 1, v___x_1521_);
v___x_1523_ = v_reuseFailAlloc_1525_;
goto v_reusejp_1522_;
}
v_reusejp_1522_:
{
v_x_1510_ = v___x_1523_;
v_x_1511_ = v_tail_1513_;
goto _start;
}
}
v___jp_1526_:
{
lean_object* v_a_1530_; 
v_a_1530_ = lean_ctor_get(v___y_1527_, 1);
lean_inc(v_a_1530_);
lean_dec_ref(v___y_1527_);
v___y_1518_ = v___y_1529_;
v___y_1519_ = v___y_1528_;
v___y_1520_ = v_a_1530_;
goto v___jp_1517_;
}
v___jp_1531_:
{
lean_object* v___x_1533_; 
v___x_1533_ = lean_unsigned_to_nat(0u);
v___y_1527_ = v_head_1512_;
v___y_1528_ = v___x_1533_;
v___y_1529_ = v_a_1532_;
goto v___jp_1526_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__1___redArg___lam__1(lean_object* v_f_1553_, lean_object* v_r_1554_, lean_object* v_x_1555_){
_start:
{
lean_object* v___x_1556_; 
v___x_1556_ = l_List_foldl___at___00Lake_Job_zipWithAll___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__1_spec__2___redArg(v_f_1553_, v_r_1554_, v_x_1555_);
return v___x_1556_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__1___redArg___lam__2(lean_object* v_f_1557_, lean_object* v_rs_1558_, lean_object* v___x_1559_, uint8_t v___x_1560_, lean_object* v_r_1561_){
_start:
{
lean_object* v___f_1562_; lean_object* v___x_1563_; 
v___f_1562_ = lean_alloc_closure((void*)(l_Lake_Job_zipWithAll___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__1___redArg___lam__1), 3, 2);
lean_closure_set(v___f_1562_, 0, v_f_1557_);
lean_closure_set(v___f_1562_, 1, v_r_1561_);
v___x_1563_ = lean_task_map(v___f_1562_, v_rs_1558_, v___x_1559_, v___x_1560_);
return v___x_1563_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__1___redArg___lam__2___boxed(lean_object* v_f_1564_, lean_object* v_rs_1565_, lean_object* v___x_1566_, lean_object* v___x_1567_, lean_object* v_r_1568_){
_start:
{
uint8_t v___x_19246__boxed_1569_; lean_object* v_res_1570_; 
v___x_19246__boxed_1569_ = lean_unbox(v___x_1567_);
v_res_1570_ = l_Lake_Job_zipWithAll___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__1___redArg___lam__2(v_f_1564_, v_rs_1565_, v___x_1566_, v___x_19246__boxed_1569_, v_r_1568_);
return v_res_1570_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lake_Job_zipWithAll___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__1_spec__1___redArg(lean_object* v_a_1571_, lean_object* v_a_1572_){
_start:
{
if (lean_obj_tag(v_a_1571_) == 0)
{
lean_object* v___x_1573_; 
v___x_1573_ = l_List_reverse___redArg(v_a_1572_);
return v___x_1573_;
}
else
{
lean_object* v_head_1574_; lean_object* v_tail_1575_; lean_object* v___x_1577_; uint8_t v_isShared_1578_; uint8_t v_isSharedCheck_1584_; 
v_head_1574_ = lean_ctor_get(v_a_1571_, 0);
v_tail_1575_ = lean_ctor_get(v_a_1571_, 1);
v_isSharedCheck_1584_ = !lean_is_exclusive(v_a_1571_);
if (v_isSharedCheck_1584_ == 0)
{
v___x_1577_ = v_a_1571_;
v_isShared_1578_ = v_isSharedCheck_1584_;
goto v_resetjp_1576_;
}
else
{
lean_inc(v_tail_1575_);
lean_inc(v_head_1574_);
lean_dec(v_a_1571_);
v___x_1577_ = lean_box(0);
v_isShared_1578_ = v_isSharedCheck_1584_;
goto v_resetjp_1576_;
}
v_resetjp_1576_:
{
lean_object* v_task_1579_; lean_object* v___x_1581_; 
v_task_1579_ = lean_ctor_get(v_head_1574_, 0);
lean_inc_ref(v_task_1579_);
lean_dec(v_head_1574_);
if (v_isShared_1578_ == 0)
{
lean_ctor_set(v___x_1577_, 1, v_a_1572_);
lean_ctor_set(v___x_1577_, 0, v_task_1579_);
v___x_1581_ = v___x_1577_;
goto v_reusejp_1580_;
}
else
{
lean_object* v_reuseFailAlloc_1583_; 
v_reuseFailAlloc_1583_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1583_, 0, v_task_1579_);
lean_ctor_set(v_reuseFailAlloc_1583_, 1, v_a_1572_);
v___x_1581_ = v_reuseFailAlloc_1583_;
goto v_reusejp_1580_;
}
v_reusejp_1580_:
{
v_a_1571_ = v_tail_1575_;
v_a_1572_ = v___x_1581_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__1___redArg___lam__0(lean_object* v___y_1585_){
_start:
{
lean_inc(v___y_1585_);
return v___y_1585_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__1___redArg___lam__0___boxed(lean_object* v___y_1586_){
_start:
{
lean_object* v_res_1587_; 
v_res_1587_ = l_Lake_Job_zipWithAll___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__1___redArg___lam__0(v___y_1586_);
lean_dec(v___y_1586_);
return v_res_1587_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__1___redArg(lean_object* v_f_1589_, lean_object* v_init_1590_, lean_object* v_jobs_1591_){
_start:
{
lean_object* v_task_1592_; lean_object* v___x_1594_; uint8_t v_isShared_1595_; uint8_t v_isSharedCheck_1612_; 
v_task_1592_ = lean_ctor_get(v_init_1590_, 0);
v_isSharedCheck_1612_ = !lean_is_exclusive(v_init_1590_);
if (v_isSharedCheck_1612_ == 0)
{
lean_object* v_unused_1613_; lean_object* v_unused_1614_; 
v_unused_1613_ = lean_ctor_get(v_init_1590_, 2);
lean_dec(v_unused_1613_);
v_unused_1614_ = lean_ctor_get(v_init_1590_, 1);
lean_dec(v_unused_1614_);
v___x_1594_ = v_init_1590_;
v_isShared_1595_ = v_isSharedCheck_1612_;
goto v_resetjp_1593_;
}
else
{
lean_inc(v_task_1592_);
lean_dec(v_init_1590_);
v___x_1594_ = lean_box(0);
v_isShared_1595_ = v_isSharedCheck_1612_;
goto v_resetjp_1593_;
}
v_resetjp_1593_:
{
lean_object* v___f_1596_; lean_object* v___x_1597_; lean_object* v___x_1598_; lean_object* v___x_1599_; lean_object* v___x_1600_; lean_object* v___x_1601_; uint8_t v___x_1602_; lean_object* v_rs_1603_; lean_object* v___x_1604_; lean_object* v___f_1605_; lean_object* v___x_1606_; lean_object* v___x_1607_; uint8_t v___x_1608_; lean_object* v___x_1610_; 
v___f_1596_ = ((lean_object*)(l_Lake_Job_zipWithAll___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__1___redArg___closed__0));
v___x_1597_ = l_Lake_instDataKindUnit;
v___x_1598_ = lean_array_to_list(v_jobs_1591_);
v___x_1599_ = lean_box(0);
v___x_1600_ = l_List_mapTR_loop___at___00Lake_Job_zipWithAll___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__1_spec__1___redArg(v___x_1598_, v___x_1599_);
v___x_1601_ = lean_unsigned_to_nat(0u);
v___x_1602_ = 1;
v_rs_1603_ = l_Task_mapList___redArg(v___f_1596_, v___x_1600_, v___x_1601_, v___x_1602_);
v___x_1604_ = lean_box(v___x_1602_);
v___f_1605_ = lean_alloc_closure((void*)(l_Lake_Job_zipWithAll___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__1___redArg___lam__2___boxed), 5, 4);
lean_closure_set(v___f_1605_, 0, v_f_1589_);
lean_closure_set(v___f_1605_, 1, v_rs_1603_);
lean_closure_set(v___f_1605_, 2, v___x_1601_);
lean_closure_set(v___f_1605_, 3, v___x_1604_);
v___x_1606_ = lean_task_bind(v_task_1592_, v___f_1605_, v___x_1601_, v___x_1602_);
v___x_1607_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__3___closed__1));
v___x_1608_ = 0;
if (v_isShared_1595_ == 0)
{
lean_ctor_set(v___x_1594_, 2, v___x_1607_);
lean_ctor_set(v___x_1594_, 1, v___x_1597_);
lean_ctor_set(v___x_1594_, 0, v___x_1606_);
v___x_1610_ = v___x_1594_;
goto v_reusejp_1609_;
}
else
{
lean_object* v_reuseFailAlloc_1611_; 
v_reuseFailAlloc_1611_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_1611_, 0, v___x_1606_);
lean_ctor_set(v_reuseFailAlloc_1611_, 1, v___x_1597_);
lean_ctor_set(v_reuseFailAlloc_1611_, 2, v___x_1607_);
v___x_1610_ = v_reuseFailAlloc_1611_;
goto v_reusejp_1609_;
}
v_reusejp_1609_:
{
lean_ctor_set_uint8(v___x_1610_, sizeof(void*)*3, v___x_1608_);
return v___x_1610_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__2(lean_object* v_as_1615_, size_t v_i_1616_, size_t v_stop_1617_, lean_object* v_b_1618_, lean_object* v___y_1619_){
_start:
{
uint8_t v___x_1621_; 
v___x_1621_ = lean_usize_dec_eq(v_i_1616_, v_stop_1617_);
if (v___x_1621_ == 0)
{
lean_object* v___x_1622_; lean_object* v___x_1623_; lean_object* v___x_1624_; size_t v___x_1625_; size_t v___x_1626_; 
v___x_1622_ = lean_array_uget_borrowed(v_as_1615_, v_i_1616_);
v___x_1623_ = lean_box(0);
lean_inc(v___x_1622_);
v___x_1624_ = lean_array_push(v___y_1619_, v___x_1622_);
v___x_1625_ = ((size_t)1ULL);
v___x_1626_ = lean_usize_add(v_i_1616_, v___x_1625_);
v_i_1616_ = v___x_1626_;
v_b_1618_ = v___x_1623_;
v___y_1619_ = v___x_1624_;
goto _start;
}
else
{
lean_object* v___x_1628_; 
v___x_1628_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1628_, 0, v_b_1618_);
lean_ctor_set(v___x_1628_, 1, v___y_1619_);
return v___x_1628_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__2___boxed(lean_object* v_as_1629_, lean_object* v_i_1630_, lean_object* v_stop_1631_, lean_object* v_b_1632_, lean_object* v___y_1633_, lean_object* v___y_1634_){
_start:
{
size_t v_i_boxed_1635_; size_t v_stop_boxed_1636_; lean_object* v_res_1637_; 
v_i_boxed_1635_ = lean_unbox_usize(v_i_1630_);
lean_dec(v_i_1630_);
v_stop_boxed_1636_ = lean_unbox_usize(v_stop_1631_);
lean_dec(v_stop_1631_);
v_res_1637_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__2(v_as_1629_, v_i_boxed_1635_, v_stop_boxed_1636_, v_b_1632_, v___y_1633_);
lean_dec_ref(v_as_1629_);
return v_res_1637_;
}
}
static lean_object* _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___closed__1(void){
_start:
{
lean_object* v___x_1639_; lean_object* v___x_1640_; lean_object* v___x_1641_; 
v___x_1639_ = lean_obj_once(&l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__3___closed__2, &l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__3___closed__2_once, _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__3___closed__2);
v___x_1640_ = lean_box(0);
v___x_1641_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1641_, 0, v___x_1640_);
lean_ctor_set(v___x_1641_, 1, v___x_1639_);
return v___x_1641_;
}
}
static lean_object* _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___closed__2(void){
_start:
{
lean_object* v___x_1642_; lean_object* v___x_1643_; 
v___x_1642_ = lean_obj_once(&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___closed__1, &l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___closed__1_once, _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___closed__1);
v___x_1643_ = lean_task_pure(v___x_1642_);
return v___x_1643_;
}
}
static lean_object* _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___closed__3(void){
_start:
{
uint8_t v___x_1644_; lean_object* v___x_1645_; lean_object* v___x_1646_; lean_object* v___x_1647_; lean_object* v___x_1648_; 
v___x_1644_ = 0;
v___x_1645_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__3___closed__1));
v___x_1646_ = lean_box(0);
v___x_1647_ = lean_obj_once(&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___closed__2, &l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___closed__2_once, _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___closed__2);
v___x_1648_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_1648_, 0, v___x_1647_);
lean_ctor_set(v___x_1648_, 1, v___x_1646_);
lean_ctor_set(v___x_1648_, 2, v___x_1645_);
lean_ctor_set_uint8(v___x_1648_, sizeof(void*)*3, v___x_1644_);
return v___x_1648_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts(lean_object* v_self_1649_, lean_object* v_a_1650_, lean_object* v_a_1651_, lean_object* v_a_1652_, lean_object* v_a_1653_, lean_object* v_a_1654_, lean_object* v_a_1655_){
_start:
{
lean_object* v_a_1658_; lean_object* v_a_1659_; lean_object* v_pkg_1661_; lean_object* v_name_1662_; lean_object* v_keyName_1663_; lean_object* v___f_1664_; lean_object* v_a_1666_; lean_object* v_a_1667_; lean_object* v___x_1691_; lean_object* v___x_1692_; lean_object* v___x_1693_; lean_object* v___x_1694_; lean_object* v___x_1695_; 
v_pkg_1661_ = lean_ctor_get(v_self_1649_, 0);
v_name_1662_ = lean_ctor_get(v_self_1649_, 1);
v_keyName_1663_ = lean_ctor_get(v_pkg_1661_, 2);
v___f_1664_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___closed__0));
v___x_1691_ = l_Lake_LeanLib_modulesFacet;
lean_inc(v_name_1662_);
lean_inc(v_keyName_1663_);
v___x_1692_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_1692_, 0, v_keyName_1663_);
lean_ctor_set(v___x_1692_, 1, v_name_1662_);
v___x_1693_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__4___closed__1));
v___x_1694_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_1694_, 0, v___x_1692_);
lean_ctor_set(v___x_1694_, 1, v___x_1693_);
lean_ctor_set(v___x_1694_, 2, v_self_1649_);
lean_ctor_set(v___x_1694_, 3, v___x_1691_);
lean_inc_ref(v_a_1650_);
lean_inc_ref(v_a_1654_);
lean_inc(v_a_1653_);
lean_inc(v_a_1652_);
lean_inc(v_a_1651_);
v___x_1695_ = lean_apply_7(v_a_1650_, v___x_1694_, v_a_1651_, v_a_1652_, v_a_1653_, v_a_1654_, v_a_1655_, lean_box(0));
if (lean_obj_tag(v___x_1695_) == 0)
{
lean_object* v_a_1696_; lean_object* v_a_1697_; lean_object* v_task_1698_; lean_object* v___x_1699_; 
v_a_1696_ = lean_ctor_get(v___x_1695_, 0);
lean_inc(v_a_1696_);
v_a_1697_ = lean_ctor_get(v___x_1695_, 1);
lean_inc(v_a_1697_);
lean_dec_ref_known(v___x_1695_, 2);
v_task_1698_ = lean_ctor_get(v_a_1696_, 0);
lean_inc_ref(v_task_1698_);
lean_dec(v_a_1696_);
v___x_1699_ = lean_io_wait(v_task_1698_);
if (lean_obj_tag(v___x_1699_) == 0)
{
lean_object* v_a_1700_; lean_object* v_a_1701_; lean_object* v_log_1702_; lean_object* v___x_1703_; lean_object* v___x_1704_; uint8_t v___x_1705_; 
v_a_1700_ = lean_ctor_get(v___x_1699_, 1);
lean_inc(v_a_1700_);
v_a_1701_ = lean_ctor_get(v___x_1699_, 0);
lean_inc(v_a_1701_);
lean_dec_ref_known(v___x_1699_, 2);
v_log_1702_ = lean_ctor_get(v_a_1700_, 0);
lean_inc_ref(v_log_1702_);
lean_dec(v_a_1700_);
v___x_1703_ = lean_unsigned_to_nat(0u);
v___x_1704_ = lean_array_get_size(v_log_1702_);
v___x_1705_ = lean_nat_dec_lt(v___x_1703_, v___x_1704_);
if (v___x_1705_ == 0)
{
lean_dec_ref(v_log_1702_);
v_a_1666_ = v_a_1701_;
v_a_1667_ = v_a_1697_;
goto v___jp_1665_;
}
else
{
lean_object* v___x_1706_; size_t v___x_1707_; size_t v___x_1708_; lean_object* v___x_1709_; 
v___x_1706_ = lean_box(0);
v___x_1707_ = ((size_t)0ULL);
v___x_1708_ = lean_usize_of_nat(v___x_1704_);
v___x_1709_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__2(v_log_1702_, v___x_1707_, v___x_1708_, v___x_1706_, v_a_1697_);
lean_dec_ref(v_log_1702_);
if (lean_obj_tag(v___x_1709_) == 0)
{
lean_object* v_a_1710_; 
v_a_1710_ = lean_ctor_get(v___x_1709_, 1);
lean_inc(v_a_1710_);
lean_dec_ref_known(v___x_1709_, 2);
v_a_1666_ = v_a_1701_;
v_a_1667_ = v_a_1710_;
goto v___jp_1665_;
}
else
{
lean_object* v_a_1711_; lean_object* v_a_1712_; 
lean_dec(v_a_1701_);
lean_dec_ref(v_a_1650_);
v_a_1711_ = lean_ctor_get(v___x_1709_, 0);
lean_inc(v_a_1711_);
v_a_1712_ = lean_ctor_get(v___x_1709_, 1);
lean_inc(v_a_1712_);
lean_dec_ref_known(v___x_1709_, 2);
v_a_1658_ = v_a_1711_;
v_a_1659_ = v_a_1712_;
goto v___jp_1657_;
}
}
}
else
{
lean_object* v_a_1713_; lean_object* v_a_1714_; lean_object* v_log_1715_; lean_object* v___x_1716_; lean_object* v___x_1717_; uint8_t v___x_1718_; 
lean_dec_ref(v_a_1650_);
v_a_1713_ = lean_ctor_get(v___x_1699_, 1);
lean_inc(v_a_1713_);
v_a_1714_ = lean_ctor_get(v___x_1699_, 0);
lean_inc(v_a_1714_);
lean_dec_ref_known(v___x_1699_, 2);
v_log_1715_ = lean_ctor_get(v_a_1713_, 0);
lean_inc_ref(v_log_1715_);
lean_dec(v_a_1713_);
v___x_1716_ = lean_unsigned_to_nat(0u);
v___x_1717_ = lean_array_get_size(v_log_1715_);
v___x_1718_ = lean_nat_dec_lt(v___x_1716_, v___x_1717_);
if (v___x_1718_ == 0)
{
lean_dec_ref(v_log_1715_);
v_a_1658_ = v_a_1714_;
v_a_1659_ = v_a_1697_;
goto v___jp_1657_;
}
else
{
lean_object* v___x_1719_; size_t v___x_1720_; size_t v___x_1721_; lean_object* v___x_1722_; 
v___x_1719_ = lean_box(0);
v___x_1720_ = ((size_t)0ULL);
v___x_1721_ = lean_usize_of_nat(v___x_1717_);
v___x_1722_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__2(v_log_1715_, v___x_1720_, v___x_1721_, v___x_1719_, v_a_1697_);
lean_dec_ref(v_log_1715_);
if (lean_obj_tag(v___x_1722_) == 0)
{
lean_object* v_a_1723_; 
v_a_1723_ = lean_ctor_get(v___x_1722_, 1);
lean_inc(v_a_1723_);
lean_dec_ref_known(v___x_1722_, 2);
v_a_1658_ = v_a_1714_;
v_a_1659_ = v_a_1723_;
goto v___jp_1657_;
}
else
{
lean_object* v_a_1724_; lean_object* v_a_1725_; 
lean_dec(v_a_1714_);
v_a_1724_ = lean_ctor_get(v___x_1722_, 0);
lean_inc(v_a_1724_);
v_a_1725_ = lean_ctor_get(v___x_1722_, 1);
lean_inc(v_a_1725_);
lean_dec_ref_known(v___x_1722_, 2);
v_a_1658_ = v_a_1724_;
v_a_1659_ = v_a_1725_;
goto v___jp_1657_;
}
}
}
}
else
{
lean_object* v_a_1726_; lean_object* v_a_1727_; lean_object* v___x_1729_; uint8_t v_isShared_1730_; uint8_t v_isSharedCheck_1734_; 
lean_dec_ref(v_a_1650_);
v_a_1726_ = lean_ctor_get(v___x_1695_, 0);
v_a_1727_ = lean_ctor_get(v___x_1695_, 1);
v_isSharedCheck_1734_ = !lean_is_exclusive(v___x_1695_);
if (v_isSharedCheck_1734_ == 0)
{
v___x_1729_ = v___x_1695_;
v_isShared_1730_ = v_isSharedCheck_1734_;
goto v_resetjp_1728_;
}
else
{
lean_inc(v_a_1727_);
lean_inc(v_a_1726_);
lean_dec(v___x_1695_);
v___x_1729_ = lean_box(0);
v_isShared_1730_ = v_isSharedCheck_1734_;
goto v_resetjp_1728_;
}
v_resetjp_1728_:
{
lean_object* v___x_1732_; 
if (v_isShared_1730_ == 0)
{
v___x_1732_ = v___x_1729_;
goto v_reusejp_1731_;
}
else
{
lean_object* v_reuseFailAlloc_1733_; 
v_reuseFailAlloc_1733_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1733_, 0, v_a_1726_);
lean_ctor_set(v_reuseFailAlloc_1733_, 1, v_a_1727_);
v___x_1732_ = v_reuseFailAlloc_1733_;
goto v_reusejp_1731_;
}
v_reusejp_1731_:
{
return v___x_1732_;
}
}
}
v___jp_1657_:
{
lean_object* v___x_1660_; 
v___x_1660_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1660_, 0, v_a_1658_);
lean_ctor_set(v___x_1660_, 1, v_a_1659_);
return v___x_1660_;
}
v___jp_1665_:
{
size_t v_sz_1668_; size_t v___x_1669_; lean_object* v___x_1670_; 
v_sz_1668_ = lean_array_size(v_a_1666_);
v___x_1669_ = ((size_t)0ULL);
v___x_1670_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__0(v_sz_1668_, v___x_1669_, v_a_1666_, v_a_1650_, v_a_1651_, v_a_1652_, v_a_1653_, v_a_1654_, v_a_1667_);
if (lean_obj_tag(v___x_1670_) == 0)
{
lean_object* v_a_1671_; lean_object* v_a_1672_; lean_object* v___x_1674_; uint8_t v_isShared_1675_; uint8_t v_isSharedCheck_1681_; 
v_a_1671_ = lean_ctor_get(v___x_1670_, 0);
v_a_1672_ = lean_ctor_get(v___x_1670_, 1);
v_isSharedCheck_1681_ = !lean_is_exclusive(v___x_1670_);
if (v_isSharedCheck_1681_ == 0)
{
v___x_1674_ = v___x_1670_;
v_isShared_1675_ = v_isSharedCheck_1681_;
goto v_resetjp_1673_;
}
else
{
lean_inc(v_a_1672_);
lean_inc(v_a_1671_);
lean_dec(v___x_1670_);
v___x_1674_ = lean_box(0);
v_isShared_1675_ = v_isSharedCheck_1681_;
goto v_resetjp_1673_;
}
v_resetjp_1673_:
{
lean_object* v___x_1676_; lean_object* v___x_1677_; lean_object* v___x_1679_; 
v___x_1676_ = lean_obj_once(&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___closed__3, &l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___closed__3_once, _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___closed__3);
v___x_1677_ = l_Lake_Job_zipWithAll___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__1___redArg(v___f_1664_, v___x_1676_, v_a_1671_);
if (v_isShared_1675_ == 0)
{
lean_ctor_set(v___x_1674_, 0, v___x_1677_);
v___x_1679_ = v___x_1674_;
goto v_reusejp_1678_;
}
else
{
lean_object* v_reuseFailAlloc_1680_; 
v_reuseFailAlloc_1680_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1680_, 0, v___x_1677_);
lean_ctor_set(v_reuseFailAlloc_1680_, 1, v_a_1672_);
v___x_1679_ = v_reuseFailAlloc_1680_;
goto v_reusejp_1678_;
}
v_reusejp_1678_:
{
return v___x_1679_;
}
}
}
else
{
lean_object* v_a_1682_; lean_object* v_a_1683_; lean_object* v___x_1685_; uint8_t v_isShared_1686_; uint8_t v_isSharedCheck_1690_; 
v_a_1682_ = lean_ctor_get(v___x_1670_, 0);
v_a_1683_ = lean_ctor_get(v___x_1670_, 1);
v_isSharedCheck_1690_ = !lean_is_exclusive(v___x_1670_);
if (v_isSharedCheck_1690_ == 0)
{
v___x_1685_ = v___x_1670_;
v_isShared_1686_ = v_isSharedCheck_1690_;
goto v_resetjp_1684_;
}
else
{
lean_inc(v_a_1683_);
lean_inc(v_a_1682_);
lean_dec(v___x_1670_);
v___x_1685_ = lean_box(0);
v_isShared_1686_ = v_isSharedCheck_1690_;
goto v_resetjp_1684_;
}
v_resetjp_1684_:
{
lean_object* v___x_1688_; 
if (v_isShared_1686_ == 0)
{
v___x_1688_ = v___x_1685_;
goto v_reusejp_1687_;
}
else
{
lean_object* v_reuseFailAlloc_1689_; 
v_reuseFailAlloc_1689_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1689_, 0, v_a_1682_);
lean_ctor_set(v_reuseFailAlloc_1689_, 1, v_a_1683_);
v___x_1688_ = v_reuseFailAlloc_1689_;
goto v_reusejp_1687_;
}
v_reusejp_1687_:
{
return v___x_1688_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___boxed(lean_object* v_self_1735_, lean_object* v_a_1736_, lean_object* v_a_1737_, lean_object* v_a_1738_, lean_object* v_a_1739_, lean_object* v_a_1740_, lean_object* v_a_1741_, lean_object* v_a_1742_){
_start:
{
lean_object* v_res_1743_; 
v_res_1743_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts(v_self_1735_, v_a_1736_, v_a_1737_, v_a_1738_, v_a_1739_, v_a_1740_, v_a_1741_);
lean_dec_ref(v_a_1740_);
lean_dec(v_a_1739_);
lean_dec(v_a_1738_);
lean_dec(v_a_1737_);
return v_res_1743_;
}
}
LEAN_EXPORT lean_object* l_Lake_Job_zipWithAll___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__1(lean_object* v_00_u03b1_1744_, lean_object* v_f_1745_, lean_object* v_init_1746_, lean_object* v_jobs_1747_){
_start:
{
lean_object* v___x_1748_; 
v___x_1748_ = l_Lake_Job_zipWithAll___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__1___redArg(v_f_1745_, v_init_1746_, v_jobs_1747_);
return v___x_1748_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lake_Job_zipWithAll___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__1_spec__1(lean_object* v_00_u03b1_1749_, lean_object* v_a_1750_, lean_object* v_a_1751_){
_start:
{
lean_object* v___x_1752_; 
v___x_1752_ = l_List_mapTR_loop___at___00Lake_Job_zipWithAll___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__1_spec__1___redArg(v_a_1750_, v_a_1751_);
return v___x_1752_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_Job_zipWithAll___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__1_spec__2(lean_object* v_00_u03b1_1753_, lean_object* v_f_1754_, lean_object* v_x_1755_, lean_object* v_x_1756_){
_start:
{
lean_object* v___x_1757_; 
v___x_1757_ = l_List_foldl___at___00Lake_Job_zipWithAll___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__1_spec__2___redArg(v_f_1754_, v_x_1755_, v_x_1756_);
return v___x_1757_;
}
}
static lean_object* _init_l_Lake_formatQuery___at___00Lake_LeanLib_elabArtsFacetConfig_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_1758_; lean_object* v___x_1759_; 
v___x_1758_ = lean_box(0);
v___x_1759_ = l_Lean_Json_compress(v___x_1758_);
return v___x_1759_;
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_LeanLib_elabArtsFacetConfig_spec__0___redArg(uint8_t v_fmt_1760_){
_start:
{
if (v_fmt_1760_ == 0)
{
lean_object* v___x_1761_; 
v___x_1761_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__3___closed__1));
return v___x_1761_;
}
else
{
lean_object* v___x_1762_; 
v___x_1762_ = lean_obj_once(&l_Lake_formatQuery___at___00Lake_LeanLib_elabArtsFacetConfig_spec__0___redArg___closed__0, &l_Lake_formatQuery___at___00Lake_LeanLib_elabArtsFacetConfig_spec__0___redArg___closed__0_once, _init_l_Lake_formatQuery___at___00Lake_LeanLib_elabArtsFacetConfig_spec__0___redArg___closed__0);
return v___x_1762_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_LeanLib_elabArtsFacetConfig_spec__0___redArg___boxed(lean_object* v_fmt_1763_){
_start:
{
uint8_t v_fmt_boxed_1764_; lean_object* v_res_1765_; 
v_fmt_boxed_1764_ = lean_unbox(v_fmt_1763_);
v_res_1765_ = l_Lake_formatQuery___at___00Lake_LeanLib_elabArtsFacetConfig_spec__0___redArg(v_fmt_boxed_1764_);
return v_res_1765_;
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_LeanLib_elabArtsFacetConfig_spec__0(uint8_t v_fmt_1766_, lean_object* v_a_1767_){
_start:
{
lean_object* v___x_1768_; 
v___x_1768_ = l_Lake_formatQuery___at___00Lake_LeanLib_elabArtsFacetConfig_spec__0___redArg(v_fmt_1766_);
return v___x_1768_;
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_LeanLib_elabArtsFacetConfig_spec__0___boxed(lean_object* v_fmt_1769_, lean_object* v_a_1770_){
_start:
{
uint8_t v_fmt_boxed_1771_; lean_object* v_res_1772_; 
v_fmt_boxed_1771_ = lean_unbox(v_fmt_1769_);
v_res_1772_ = l_Lake_formatQuery___at___00Lake_LeanLib_elabArtsFacetConfig_spec__0(v_fmt_boxed_1771_, v_a_1770_);
return v_res_1772_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanLib_elabArtsFacetConfig___lam__0(uint8_t v___y_1773_, lean_object* v___y_1774_){
_start:
{
lean_object* v___x_1775_; 
v___x_1775_ = l_Lake_formatQuery___at___00Lake_LeanLib_elabArtsFacetConfig_spec__0___redArg(v___y_1773_);
return v___x_1775_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanLib_elabArtsFacetConfig___lam__0___boxed(lean_object* v___y_1776_, lean_object* v___y_1777_){
_start:
{
uint8_t v___y_68__boxed_1778_; lean_object* v_res_1779_; 
v___y_68__boxed_1778_ = lean_unbox(v___y_1776_);
v_res_1779_ = l_Lake_LeanLib_elabArtsFacetConfig___lam__0(v___y_68__boxed_1778_, v___y_1777_);
return v_res_1779_;
}
}
static lean_object* _init_l_Lake_LeanLib_elabArtsFacetConfig___closed__2(void){
_start:
{
lean_object* v___f_1782_; uint8_t v___x_1783_; lean_object* v___x_1784_; lean_object* v___x_1785_; lean_object* v___x_1786_; lean_object* v___x_1787_; 
v___f_1782_ = ((lean_object*)(l_Lake_LeanLib_elabArtsFacetConfig___closed__0));
v___x_1783_ = 1;
v___x_1784_ = l_Lake_instDataKindUnit;
v___x_1785_ = ((lean_object*)(l_Lake_LeanLib_elabArtsFacetConfig___closed__1));
v___x_1786_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__4___closed__1));
v___x_1787_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_1787_, 0, v___x_1786_);
lean_ctor_set(v___x_1787_, 1, v___x_1785_);
lean_ctor_set(v___x_1787_, 2, v___x_1784_);
lean_ctor_set(v___x_1787_, 3, v___f_1782_);
lean_ctor_set_uint8(v___x_1787_, sizeof(void*)*4, v___x_1783_);
lean_ctor_set_uint8(v___x_1787_, sizeof(void*)*4 + 1, v___x_1783_);
return v___x_1787_;
}
}
static lean_object* _init_l_Lake_LeanLib_elabArtsFacetConfig(void){
_start:
{
lean_object* v___x_1788_; 
v___x_1788_ = lean_obj_once(&l_Lake_LeanLib_elabArtsFacetConfig___closed__2, &l_Lake_LeanLib_elabArtsFacetConfig___closed__2_once, _init_l_Lake_LeanLib_elabArtsFacetConfig___closed__2);
return v___x_1788_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildIRArts_spec__0(size_t v_sz_1789_, size_t v_i_1790_, lean_object* v_bs_1791_, lean_object* v___y_1792_, lean_object* v___y_1793_, lean_object* v___y_1794_, lean_object* v___y_1795_, lean_object* v___y_1796_, lean_object* v___y_1797_){
_start:
{
uint8_t v___x_1799_; 
v___x_1799_ = lean_usize_dec_lt(v_i_1790_, v_sz_1789_);
if (v___x_1799_ == 0)
{
lean_object* v___x_1800_; 
lean_dec_ref(v___y_1792_);
v___x_1800_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1800_, 0, v_bs_1791_);
lean_ctor_set(v___x_1800_, 1, v___y_1797_);
return v___x_1800_;
}
else
{
lean_object* v_v_1801_; lean_object* v_lib_1802_; lean_object* v_pkg_1803_; lean_object* v_name_1804_; lean_object* v_keyName_1805_; lean_object* v___x_1806_; lean_object* v_bs_x27_1807_; lean_object* v___x_1808_; lean_object* v___x_1809_; lean_object* v___x_1810_; lean_object* v___x_1811_; lean_object* v___x_1812_; 
v_v_1801_ = lean_array_uget(v_bs_1791_, v_i_1790_);
v_lib_1802_ = lean_ctor_get(v_v_1801_, 0);
v_pkg_1803_ = lean_ctor_get(v_lib_1802_, 0);
v_name_1804_ = lean_ctor_get(v_v_1801_, 1);
v_keyName_1805_ = lean_ctor_get(v_pkg_1803_, 2);
v___x_1806_ = lean_unsigned_to_nat(0u);
v_bs_x27_1807_ = lean_array_uset(v_bs_1791_, v_i_1790_, v___x_1806_);
v___x_1808_ = l_Lake_Module_irArtsFacet;
lean_inc(v_name_1804_);
lean_inc(v_keyName_1805_);
v___x_1809_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1809_, 0, v_keyName_1805_);
lean_ctor_set(v___x_1809_, 1, v_name_1804_);
v___x_1810_ = l_Lake_Module_keyword;
v___x_1811_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_1811_, 0, v___x_1809_);
lean_ctor_set(v___x_1811_, 1, v___x_1810_);
lean_ctor_set(v___x_1811_, 2, v_v_1801_);
lean_ctor_set(v___x_1811_, 3, v___x_1808_);
lean_inc_ref(v___y_1792_);
lean_inc_ref(v___y_1796_);
lean_inc(v___y_1795_);
lean_inc(v___y_1794_);
lean_inc(v___y_1793_);
v___x_1812_ = lean_apply_7(v___y_1792_, v___x_1811_, v___y_1793_, v___y_1794_, v___y_1795_, v___y_1796_, v___y_1797_, lean_box(0));
if (lean_obj_tag(v___x_1812_) == 0)
{
lean_object* v_a_1813_; lean_object* v_a_1814_; size_t v___x_1815_; size_t v___x_1816_; lean_object* v___x_1817_; 
v_a_1813_ = lean_ctor_get(v___x_1812_, 0);
lean_inc(v_a_1813_);
v_a_1814_ = lean_ctor_get(v___x_1812_, 1);
lean_inc(v_a_1814_);
lean_dec_ref_known(v___x_1812_, 2);
v___x_1815_ = ((size_t)1ULL);
v___x_1816_ = lean_usize_add(v_i_1790_, v___x_1815_);
v___x_1817_ = lean_array_uset(v_bs_x27_1807_, v_i_1790_, v_a_1813_);
v_i_1790_ = v___x_1816_;
v_bs_1791_ = v___x_1817_;
v___y_1797_ = v_a_1814_;
goto _start;
}
else
{
lean_object* v_a_1819_; lean_object* v_a_1820_; lean_object* v___x_1822_; uint8_t v_isShared_1823_; uint8_t v_isSharedCheck_1827_; 
lean_dec_ref(v_bs_x27_1807_);
lean_dec_ref(v___y_1792_);
v_a_1819_ = lean_ctor_get(v___x_1812_, 0);
v_a_1820_ = lean_ctor_get(v___x_1812_, 1);
v_isSharedCheck_1827_ = !lean_is_exclusive(v___x_1812_);
if (v_isSharedCheck_1827_ == 0)
{
v___x_1822_ = v___x_1812_;
v_isShared_1823_ = v_isSharedCheck_1827_;
goto v_resetjp_1821_;
}
else
{
lean_inc(v_a_1820_);
lean_inc(v_a_1819_);
lean_dec(v___x_1812_);
v___x_1822_ = lean_box(0);
v_isShared_1823_ = v_isSharedCheck_1827_;
goto v_resetjp_1821_;
}
v_resetjp_1821_:
{
lean_object* v___x_1825_; 
if (v_isShared_1823_ == 0)
{
v___x_1825_ = v___x_1822_;
goto v_reusejp_1824_;
}
else
{
lean_object* v_reuseFailAlloc_1826_; 
v_reuseFailAlloc_1826_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1826_, 0, v_a_1819_);
lean_ctor_set(v_reuseFailAlloc_1826_, 1, v_a_1820_);
v___x_1825_ = v_reuseFailAlloc_1826_;
goto v_reusejp_1824_;
}
v_reusejp_1824_:
{
return v___x_1825_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildIRArts_spec__0___boxed(lean_object* v_sz_1828_, lean_object* v_i_1829_, lean_object* v_bs_1830_, lean_object* v___y_1831_, lean_object* v___y_1832_, lean_object* v___y_1833_, lean_object* v___y_1834_, lean_object* v___y_1835_, lean_object* v___y_1836_, lean_object* v___y_1837_){
_start:
{
size_t v_sz_boxed_1838_; size_t v_i_boxed_1839_; lean_object* v_res_1840_; 
v_sz_boxed_1838_ = lean_unbox_usize(v_sz_1828_);
lean_dec(v_sz_1828_);
v_i_boxed_1839_ = lean_unbox_usize(v_i_1829_);
lean_dec(v_i_1829_);
v_res_1840_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildIRArts_spec__0(v_sz_boxed_1838_, v_i_boxed_1839_, v_bs_1830_, v___y_1831_, v___y_1832_, v___y_1833_, v___y_1834_, v___y_1835_, v___y_1836_);
lean_dec_ref(v___y_1835_);
lean_dec(v___y_1834_);
lean_dec(v___y_1833_);
lean_dec(v___y_1832_);
return v_res_1840_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildIRArts(lean_object* v_self_1841_, lean_object* v_a_1842_, lean_object* v_a_1843_, lean_object* v_a_1844_, lean_object* v_a_1845_, lean_object* v_a_1846_, lean_object* v_a_1847_){
_start:
{
lean_object* v_a_1850_; lean_object* v_a_1851_; lean_object* v_pkg_1853_; lean_object* v_name_1854_; lean_object* v_keyName_1855_; lean_object* v___f_1856_; lean_object* v_a_1858_; lean_object* v_a_1859_; lean_object* v___x_1883_; lean_object* v___x_1884_; lean_object* v___x_1885_; lean_object* v___x_1886_; lean_object* v___x_1887_; 
v_pkg_1853_ = lean_ctor_get(v_self_1841_, 0);
v_name_1854_ = lean_ctor_get(v_self_1841_, 1);
v_keyName_1855_ = lean_ctor_get(v_pkg_1853_, 2);
v___f_1856_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___closed__0));
v___x_1883_ = l_Lake_LeanLib_modulesFacet;
lean_inc(v_name_1854_);
lean_inc(v_keyName_1855_);
v___x_1884_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_1884_, 0, v_keyName_1855_);
lean_ctor_set(v___x_1884_, 1, v_name_1854_);
v___x_1885_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__4___closed__1));
v___x_1886_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_1886_, 0, v___x_1884_);
lean_ctor_set(v___x_1886_, 1, v___x_1885_);
lean_ctor_set(v___x_1886_, 2, v_self_1841_);
lean_ctor_set(v___x_1886_, 3, v___x_1883_);
lean_inc_ref(v_a_1842_);
lean_inc_ref(v_a_1846_);
lean_inc(v_a_1845_);
lean_inc(v_a_1844_);
lean_inc(v_a_1843_);
v___x_1887_ = lean_apply_7(v_a_1842_, v___x_1886_, v_a_1843_, v_a_1844_, v_a_1845_, v_a_1846_, v_a_1847_, lean_box(0));
if (lean_obj_tag(v___x_1887_) == 0)
{
lean_object* v_a_1888_; lean_object* v_a_1889_; lean_object* v_task_1890_; lean_object* v___x_1891_; 
v_a_1888_ = lean_ctor_get(v___x_1887_, 0);
lean_inc(v_a_1888_);
v_a_1889_ = lean_ctor_get(v___x_1887_, 1);
lean_inc(v_a_1889_);
lean_dec_ref_known(v___x_1887_, 2);
v_task_1890_ = lean_ctor_get(v_a_1888_, 0);
lean_inc_ref(v_task_1890_);
lean_dec(v_a_1888_);
v___x_1891_ = lean_io_wait(v_task_1890_);
if (lean_obj_tag(v___x_1891_) == 0)
{
lean_object* v_a_1892_; lean_object* v_a_1893_; lean_object* v_log_1894_; lean_object* v___x_1895_; lean_object* v___x_1896_; uint8_t v___x_1897_; 
v_a_1892_ = lean_ctor_get(v___x_1891_, 1);
lean_inc(v_a_1892_);
v_a_1893_ = lean_ctor_get(v___x_1891_, 0);
lean_inc(v_a_1893_);
lean_dec_ref_known(v___x_1891_, 2);
v_log_1894_ = lean_ctor_get(v_a_1892_, 0);
lean_inc_ref(v_log_1894_);
lean_dec(v_a_1892_);
v___x_1895_ = lean_unsigned_to_nat(0u);
v___x_1896_ = lean_array_get_size(v_log_1894_);
v___x_1897_ = lean_nat_dec_lt(v___x_1895_, v___x_1896_);
if (v___x_1897_ == 0)
{
lean_dec_ref(v_log_1894_);
v_a_1858_ = v_a_1893_;
v_a_1859_ = v_a_1889_;
goto v___jp_1857_;
}
else
{
lean_object* v___x_1898_; size_t v___x_1899_; size_t v___x_1900_; lean_object* v___x_1901_; 
v___x_1898_ = lean_box(0);
v___x_1899_ = ((size_t)0ULL);
v___x_1900_ = lean_usize_of_nat(v___x_1896_);
v___x_1901_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__2(v_log_1894_, v___x_1899_, v___x_1900_, v___x_1898_, v_a_1889_);
lean_dec_ref(v_log_1894_);
if (lean_obj_tag(v___x_1901_) == 0)
{
lean_object* v_a_1902_; 
v_a_1902_ = lean_ctor_get(v___x_1901_, 1);
lean_inc(v_a_1902_);
lean_dec_ref_known(v___x_1901_, 2);
v_a_1858_ = v_a_1893_;
v_a_1859_ = v_a_1902_;
goto v___jp_1857_;
}
else
{
lean_object* v_a_1903_; lean_object* v_a_1904_; 
lean_dec(v_a_1893_);
lean_dec_ref(v_a_1842_);
v_a_1903_ = lean_ctor_get(v___x_1901_, 0);
lean_inc(v_a_1903_);
v_a_1904_ = lean_ctor_get(v___x_1901_, 1);
lean_inc(v_a_1904_);
lean_dec_ref_known(v___x_1901_, 2);
v_a_1850_ = v_a_1903_;
v_a_1851_ = v_a_1904_;
goto v___jp_1849_;
}
}
}
else
{
lean_object* v_a_1905_; lean_object* v_a_1906_; lean_object* v_log_1907_; lean_object* v___x_1908_; lean_object* v___x_1909_; uint8_t v___x_1910_; 
lean_dec_ref(v_a_1842_);
v_a_1905_ = lean_ctor_get(v___x_1891_, 1);
lean_inc(v_a_1905_);
v_a_1906_ = lean_ctor_get(v___x_1891_, 0);
lean_inc(v_a_1906_);
lean_dec_ref_known(v___x_1891_, 2);
v_log_1907_ = lean_ctor_get(v_a_1905_, 0);
lean_inc_ref(v_log_1907_);
lean_dec(v_a_1905_);
v___x_1908_ = lean_unsigned_to_nat(0u);
v___x_1909_ = lean_array_get_size(v_log_1907_);
v___x_1910_ = lean_nat_dec_lt(v___x_1908_, v___x_1909_);
if (v___x_1910_ == 0)
{
lean_dec_ref(v_log_1907_);
v_a_1850_ = v_a_1906_;
v_a_1851_ = v_a_1889_;
goto v___jp_1849_;
}
else
{
lean_object* v___x_1911_; size_t v___x_1912_; size_t v___x_1913_; lean_object* v___x_1914_; 
v___x_1911_ = lean_box(0);
v___x_1912_ = ((size_t)0ULL);
v___x_1913_ = lean_usize_of_nat(v___x_1909_);
v___x_1914_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__2(v_log_1907_, v___x_1912_, v___x_1913_, v___x_1911_, v_a_1889_);
lean_dec_ref(v_log_1907_);
if (lean_obj_tag(v___x_1914_) == 0)
{
lean_object* v_a_1915_; 
v_a_1915_ = lean_ctor_get(v___x_1914_, 1);
lean_inc(v_a_1915_);
lean_dec_ref_known(v___x_1914_, 2);
v_a_1850_ = v_a_1906_;
v_a_1851_ = v_a_1915_;
goto v___jp_1849_;
}
else
{
lean_object* v_a_1916_; lean_object* v_a_1917_; 
lean_dec(v_a_1906_);
v_a_1916_ = lean_ctor_get(v___x_1914_, 0);
lean_inc(v_a_1916_);
v_a_1917_ = lean_ctor_get(v___x_1914_, 1);
lean_inc(v_a_1917_);
lean_dec_ref_known(v___x_1914_, 2);
v_a_1850_ = v_a_1916_;
v_a_1851_ = v_a_1917_;
goto v___jp_1849_;
}
}
}
}
else
{
lean_object* v_a_1918_; lean_object* v_a_1919_; lean_object* v___x_1921_; uint8_t v_isShared_1922_; uint8_t v_isSharedCheck_1926_; 
lean_dec_ref(v_a_1842_);
v_a_1918_ = lean_ctor_get(v___x_1887_, 0);
v_a_1919_ = lean_ctor_get(v___x_1887_, 1);
v_isSharedCheck_1926_ = !lean_is_exclusive(v___x_1887_);
if (v_isSharedCheck_1926_ == 0)
{
v___x_1921_ = v___x_1887_;
v_isShared_1922_ = v_isSharedCheck_1926_;
goto v_resetjp_1920_;
}
else
{
lean_inc(v_a_1919_);
lean_inc(v_a_1918_);
lean_dec(v___x_1887_);
v___x_1921_ = lean_box(0);
v_isShared_1922_ = v_isSharedCheck_1926_;
goto v_resetjp_1920_;
}
v_resetjp_1920_:
{
lean_object* v___x_1924_; 
if (v_isShared_1922_ == 0)
{
v___x_1924_ = v___x_1921_;
goto v_reusejp_1923_;
}
else
{
lean_object* v_reuseFailAlloc_1925_; 
v_reuseFailAlloc_1925_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1925_, 0, v_a_1918_);
lean_ctor_set(v_reuseFailAlloc_1925_, 1, v_a_1919_);
v___x_1924_ = v_reuseFailAlloc_1925_;
goto v_reusejp_1923_;
}
v_reusejp_1923_:
{
return v___x_1924_;
}
}
}
v___jp_1849_:
{
lean_object* v___x_1852_; 
v___x_1852_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1852_, 0, v_a_1850_);
lean_ctor_set(v___x_1852_, 1, v_a_1851_);
return v___x_1852_;
}
v___jp_1857_:
{
size_t v_sz_1860_; size_t v___x_1861_; lean_object* v___x_1862_; 
v_sz_1860_ = lean_array_size(v_a_1858_);
v___x_1861_ = ((size_t)0ULL);
v___x_1862_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildIRArts_spec__0(v_sz_1860_, v___x_1861_, v_a_1858_, v_a_1842_, v_a_1843_, v_a_1844_, v_a_1845_, v_a_1846_, v_a_1859_);
if (lean_obj_tag(v___x_1862_) == 0)
{
lean_object* v_a_1863_; lean_object* v_a_1864_; lean_object* v___x_1866_; uint8_t v_isShared_1867_; uint8_t v_isSharedCheck_1873_; 
v_a_1863_ = lean_ctor_get(v___x_1862_, 0);
v_a_1864_ = lean_ctor_get(v___x_1862_, 1);
v_isSharedCheck_1873_ = !lean_is_exclusive(v___x_1862_);
if (v_isSharedCheck_1873_ == 0)
{
v___x_1866_ = v___x_1862_;
v_isShared_1867_ = v_isSharedCheck_1873_;
goto v_resetjp_1865_;
}
else
{
lean_inc(v_a_1864_);
lean_inc(v_a_1863_);
lean_dec(v___x_1862_);
v___x_1866_ = lean_box(0);
v_isShared_1867_ = v_isSharedCheck_1873_;
goto v_resetjp_1865_;
}
v_resetjp_1865_:
{
lean_object* v___x_1868_; lean_object* v___x_1869_; lean_object* v___x_1871_; 
v___x_1868_ = lean_obj_once(&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___closed__3, &l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___closed__3_once, _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___closed__3);
v___x_1869_ = l_Lake_Job_zipWithAll___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__1___redArg(v___f_1856_, v___x_1868_, v_a_1863_);
if (v_isShared_1867_ == 0)
{
lean_ctor_set(v___x_1866_, 0, v___x_1869_);
v___x_1871_ = v___x_1866_;
goto v_reusejp_1870_;
}
else
{
lean_object* v_reuseFailAlloc_1872_; 
v_reuseFailAlloc_1872_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1872_, 0, v___x_1869_);
lean_ctor_set(v_reuseFailAlloc_1872_, 1, v_a_1864_);
v___x_1871_ = v_reuseFailAlloc_1872_;
goto v_reusejp_1870_;
}
v_reusejp_1870_:
{
return v___x_1871_;
}
}
}
else
{
lean_object* v_a_1874_; lean_object* v_a_1875_; lean_object* v___x_1877_; uint8_t v_isShared_1878_; uint8_t v_isSharedCheck_1882_; 
v_a_1874_ = lean_ctor_get(v___x_1862_, 0);
v_a_1875_ = lean_ctor_get(v___x_1862_, 1);
v_isSharedCheck_1882_ = !lean_is_exclusive(v___x_1862_);
if (v_isSharedCheck_1882_ == 0)
{
v___x_1877_ = v___x_1862_;
v_isShared_1878_ = v_isSharedCheck_1882_;
goto v_resetjp_1876_;
}
else
{
lean_inc(v_a_1875_);
lean_inc(v_a_1874_);
lean_dec(v___x_1862_);
v___x_1877_ = lean_box(0);
v_isShared_1878_ = v_isSharedCheck_1882_;
goto v_resetjp_1876_;
}
v_resetjp_1876_:
{
lean_object* v___x_1880_; 
if (v_isShared_1878_ == 0)
{
v___x_1880_ = v___x_1877_;
goto v_reusejp_1879_;
}
else
{
lean_object* v_reuseFailAlloc_1881_; 
v_reuseFailAlloc_1881_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1881_, 0, v_a_1874_);
lean_ctor_set(v_reuseFailAlloc_1881_, 1, v_a_1875_);
v___x_1880_ = v_reuseFailAlloc_1881_;
goto v_reusejp_1879_;
}
v_reusejp_1879_:
{
return v___x_1880_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildIRArts___boxed(lean_object* v_self_1927_, lean_object* v_a_1928_, lean_object* v_a_1929_, lean_object* v_a_1930_, lean_object* v_a_1931_, lean_object* v_a_1932_, lean_object* v_a_1933_, lean_object* v_a_1934_){
_start:
{
lean_object* v_res_1935_; 
v_res_1935_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildIRArts(v_self_1927_, v_a_1928_, v_a_1929_, v_a_1930_, v_a_1931_, v_a_1932_, v_a_1933_);
lean_dec_ref(v_a_1932_);
lean_dec(v_a_1931_);
lean_dec(v_a_1930_);
lean_dec(v_a_1929_);
return v_res_1935_;
}
}
static lean_object* _init_l_Lake_LeanLib_irArtsFacetConfig___closed__1(void){
_start:
{
lean_object* v___f_1937_; uint8_t v___x_1938_; lean_object* v___x_1939_; lean_object* v___x_1940_; lean_object* v___x_1941_; lean_object* v___x_1942_; 
v___f_1937_ = ((lean_object*)(l_Lake_LeanLib_elabArtsFacetConfig___closed__0));
v___x_1938_ = 1;
v___x_1939_ = l_Lake_instDataKindUnit;
v___x_1940_ = ((lean_object*)(l_Lake_LeanLib_irArtsFacetConfig___closed__0));
v___x_1941_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__4___closed__1));
v___x_1942_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_1942_, 0, v___x_1941_);
lean_ctor_set(v___x_1942_, 1, v___x_1940_);
lean_ctor_set(v___x_1942_, 2, v___x_1939_);
lean_ctor_set(v___x_1942_, 3, v___f_1937_);
lean_ctor_set_uint8(v___x_1942_, sizeof(void*)*4, v___x_1938_);
lean_ctor_set_uint8(v___x_1942_, sizeof(void*)*4 + 1, v___x_1938_);
return v___x_1942_;
}
}
static lean_object* _init_l_Lake_LeanLib_irArtsFacetConfig(void){
_start:
{
lean_object* v___x_1943_; 
v___x_1943_ = lean_obj_once(&l_Lake_LeanLib_irArtsFacetConfig___closed__1, &l_Lake_LeanLib_irArtsFacetConfig___closed__1_once, _init_l_Lake_LeanLib_irArtsFacetConfig___closed__1);
return v___x_1943_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanLib_leanArtsFacetConfig___lam__0(lean_object* v_x_1944_, lean_object* v___y_1945_, lean_object* v___y_1946_, lean_object* v___y_1947_, lean_object* v___y_1948_, lean_object* v___y_1949_, lean_object* v___y_1950_){
_start:
{
lean_object* v_pkg_1952_; lean_object* v_name_1953_; lean_object* v_keyName_1954_; lean_object* v___x_1955_; lean_object* v___x_1956_; lean_object* v___x_1957_; lean_object* v___x_1958_; lean_object* v___x_1959_; 
v_pkg_1952_ = lean_ctor_get(v_x_1944_, 0);
v_name_1953_ = lean_ctor_get(v_x_1944_, 1);
v_keyName_1954_ = lean_ctor_get(v_pkg_1952_, 2);
v___x_1955_ = l_Lake_LeanLib_irArtsFacet;
lean_inc(v_name_1953_);
lean_inc(v_keyName_1954_);
v___x_1956_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_1956_, 0, v_keyName_1954_);
lean_ctor_set(v___x_1956_, 1, v_name_1953_);
v___x_1957_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__4___closed__1));
v___x_1958_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_1958_, 0, v___x_1956_);
lean_ctor_set(v___x_1958_, 1, v___x_1957_);
lean_ctor_set(v___x_1958_, 2, v_x_1944_);
lean_ctor_set(v___x_1958_, 3, v___x_1955_);
lean_inc_ref(v___y_1949_);
lean_inc(v___y_1948_);
lean_inc(v___y_1947_);
lean_inc(v___y_1946_);
v___x_1959_ = lean_apply_7(v___y_1945_, v___x_1958_, v___y_1946_, v___y_1947_, v___y_1948_, v___y_1949_, v___y_1950_, lean_box(0));
return v___x_1959_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanLib_leanArtsFacetConfig___lam__0___boxed(lean_object* v_x_1960_, lean_object* v___y_1961_, lean_object* v___y_1962_, lean_object* v___y_1963_, lean_object* v___y_1964_, lean_object* v___y_1965_, lean_object* v___y_1966_, lean_object* v___y_1967_){
_start:
{
lean_object* v_res_1968_; 
v_res_1968_ = l_Lake_LeanLib_leanArtsFacetConfig___lam__0(v_x_1960_, v___y_1961_, v___y_1962_, v___y_1963_, v___y_1964_, v___y_1965_, v___y_1966_);
lean_dec_ref(v___y_1965_);
lean_dec(v___y_1964_);
lean_dec(v___y_1963_);
lean_dec(v___y_1962_);
return v_res_1968_;
}
}
static lean_object* _init_l_Lake_LeanLib_leanArtsFacetConfig___closed__1(void){
_start:
{
uint8_t v___x_1970_; lean_object* v___f_1971_; uint8_t v___x_1972_; lean_object* v___x_1973_; lean_object* v___f_1974_; lean_object* v___x_1975_; lean_object* v___x_1976_; 
v___x_1970_ = 0;
v___f_1971_ = ((lean_object*)(l_Lake_LeanLib_elabArtsFacetConfig___closed__0));
v___x_1972_ = 1;
v___x_1973_ = l_Lake_instDataKindUnit;
v___f_1974_ = ((lean_object*)(l_Lake_LeanLib_leanArtsFacetConfig___closed__0));
v___x_1975_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__4___closed__1));
v___x_1976_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_1976_, 0, v___x_1975_);
lean_ctor_set(v___x_1976_, 1, v___f_1974_);
lean_ctor_set(v___x_1976_, 2, v___x_1973_);
lean_ctor_set(v___x_1976_, 3, v___f_1971_);
lean_ctor_set_uint8(v___x_1976_, sizeof(void*)*4, v___x_1972_);
lean_ctor_set_uint8(v___x_1976_, sizeof(void*)*4 + 1, v___x_1970_);
return v___x_1976_;
}
}
static lean_object* _init_l_Lake_LeanLib_leanArtsFacetConfig(void){
_start:
{
lean_object* v___x_1977_; 
v___x_1977_ = lean_obj_once(&l_Lake_LeanLib_leanArtsFacetConfig___closed__1, &l_Lake_LeanLib_leanArtsFacetConfig___closed__1_once, _init_l_Lake_LeanLib_leanArtsFacetConfig___closed__1);
return v___x_1977_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__0(lean_object* v_a_x3f_1978_, lean_object* v___y_1979_){
_start:
{
lean_object* v___x_1981_; lean_object* v___x_1982_; 
v___x_1981_ = l___private_Lake_Util_BuildSlots_0__Lake_giveBuildSlot();
v___x_1982_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1982_, 0, v___x_1981_);
lean_ctor_set(v___x_1982_, 1, v___y_1979_);
return v___x_1982_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__0___boxed(lean_object* v_a_x3f_1983_, lean_object* v___y_1984_, lean_object* v___y_1985_){
_start:
{
lean_object* v_res_1986_; 
v_res_1986_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__0(v_a_x3f_1983_, v___y_1984_);
lean_dec(v_a_x3f_1983_);
return v_res_1986_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__1(lean_object* v_x_1987_, lean_object* v___y_1988_, lean_object* v___y_1989_){
_start:
{
lean_object* v___x_1991_; lean_object* v___x_1992_; lean_object* v___x_1993_; 
v___x_1991_ = lean_box(0);
v___x_1992_ = lean_array_push(v___y_1989_, v___y_1988_);
v___x_1993_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1993_, 0, v___x_1991_);
lean_ctor_set(v___x_1993_, 1, v___x_1992_);
return v___x_1993_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__1___boxed(lean_object* v_x_1994_, lean_object* v___y_1995_, lean_object* v___y_1996_, lean_object* v___y_1997_){
_start:
{
lean_object* v_res_1998_; 
v_res_1998_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__1(v_x_1994_, v___y_1995_, v___y_1996_);
return v_res_1998_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__3(lean_object* v_a_1999_, lean_object* v_x_2000_, lean_object* v___y_2001_, lean_object* v___y_2002_, lean_object* v___y_2003_, lean_object* v___y_2004_, lean_object* v___y_2005_, lean_object* v___y_2006_){
_start:
{
lean_object* v___x_2008_; 
v___x_2008_ = l_Lake_ModuleFacet_fetch___redArg(v_x_2000_, v_a_1999_, v___y_2001_, v___y_2002_, v___y_2003_, v___y_2004_, v___y_2005_, v___y_2006_);
return v___x_2008_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__3___boxed(lean_object* v_a_2009_, lean_object* v_x_2010_, lean_object* v___y_2011_, lean_object* v___y_2012_, lean_object* v___y_2013_, lean_object* v___y_2014_, lean_object* v___y_2015_, lean_object* v___y_2016_, lean_object* v___y_2017_){
_start:
{
lean_object* v_res_2018_; 
v_res_2018_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__3(v_a_2009_, v_x_2010_, v___y_2011_, v___y_2012_, v___y_2013_, v___y_2014_, v___y_2015_, v___y_2016_);
lean_dec_ref(v___y_2015_);
lean_dec(v___y_2014_);
lean_dec(v___y_2013_);
lean_dec(v___y_2012_);
return v_res_2018_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__2(uint8_t v_shouldExport_2019_, lean_object* v___x_2020_, lean_object* v_bs_2021_, lean_object* v_a_2022_, lean_object* v___y_2023_, lean_object* v___y_2024_, lean_object* v___y_2025_, lean_object* v___y_2026_, lean_object* v___y_2027_, lean_object* v___y_2028_){
_start:
{
lean_object* v_lib_2030_; lean_object* v_config_2031_; lean_object* v_nativeFacets_2032_; lean_object* v___f_2033_; lean_object* v___x_2034_; lean_object* v___x_2035_; size_t v_sz_2036_; size_t v___x_2037_; lean_object* v___x_266010__overap_2038_; lean_object* v___x_2039_; 
v_lib_2030_ = lean_ctor_get(v_a_2022_, 0);
v_config_2031_ = lean_ctor_get(v_lib_2030_, 2);
v_nativeFacets_2032_ = lean_ctor_get(v_config_2031_, 8);
lean_inc_ref(v_nativeFacets_2032_);
v___f_2033_ = lean_alloc_closure((void*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__3___boxed), 9, 1);
lean_closure_set(v___f_2033_, 0, v_a_2022_);
v___x_2034_ = lean_box(v_shouldExport_2019_);
v___x_2035_ = lean_apply_1(v_nativeFacets_2032_, v___x_2034_);
v_sz_2036_ = lean_array_size(v___x_2035_);
v___x_2037_ = ((size_t)0ULL);
v___x_266010__overap_2038_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_2020_, v___f_2033_, v_sz_2036_, v___x_2037_, v___x_2035_);
lean_inc_ref(v___y_2027_);
lean_inc(v___y_2026_);
lean_inc(v___y_2025_);
lean_inc(v___y_2024_);
v___x_2039_ = lean_apply_7(v___x_266010__overap_2038_, v___y_2023_, v___y_2024_, v___y_2025_, v___y_2026_, v___y_2027_, v___y_2028_, lean_box(0));
if (lean_obj_tag(v___x_2039_) == 0)
{
lean_object* v_a_2040_; lean_object* v_a_2041_; lean_object* v___x_2043_; uint8_t v_isShared_2044_; uint8_t v_isSharedCheck_2049_; 
v_a_2040_ = lean_ctor_get(v___x_2039_, 0);
v_a_2041_ = lean_ctor_get(v___x_2039_, 1);
v_isSharedCheck_2049_ = !lean_is_exclusive(v___x_2039_);
if (v_isSharedCheck_2049_ == 0)
{
v___x_2043_ = v___x_2039_;
v_isShared_2044_ = v_isSharedCheck_2049_;
goto v_resetjp_2042_;
}
else
{
lean_inc(v_a_2041_);
lean_inc(v_a_2040_);
lean_dec(v___x_2039_);
v___x_2043_ = lean_box(0);
v_isShared_2044_ = v_isSharedCheck_2049_;
goto v_resetjp_2042_;
}
v_resetjp_2042_:
{
lean_object* v___x_2045_; lean_object* v___x_2047_; 
v___x_2045_ = l_Array_append___redArg(v_bs_2021_, v_a_2040_);
lean_dec(v_a_2040_);
if (v_isShared_2044_ == 0)
{
lean_ctor_set(v___x_2043_, 0, v___x_2045_);
v___x_2047_ = v___x_2043_;
goto v_reusejp_2046_;
}
else
{
lean_object* v_reuseFailAlloc_2048_; 
v_reuseFailAlloc_2048_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2048_, 0, v___x_2045_);
lean_ctor_set(v_reuseFailAlloc_2048_, 1, v_a_2041_);
v___x_2047_ = v_reuseFailAlloc_2048_;
goto v_reusejp_2046_;
}
v_reusejp_2046_:
{
return v___x_2047_;
}
}
}
else
{
lean_dec_ref(v_bs_2021_);
return v___x_2039_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__2___boxed(lean_object* v_shouldExport_2050_, lean_object* v___x_2051_, lean_object* v_bs_2052_, lean_object* v_a_2053_, lean_object* v___y_2054_, lean_object* v___y_2055_, lean_object* v___y_2056_, lean_object* v___y_2057_, lean_object* v___y_2058_, lean_object* v___y_2059_, lean_object* v___y_2060_){
_start:
{
uint8_t v_shouldExport_boxed_2061_; lean_object* v_res_2062_; 
v_shouldExport_boxed_2061_ = lean_unbox(v_shouldExport_2050_);
v_res_2062_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__2(v_shouldExport_boxed_2061_, v___x_2051_, v_bs_2052_, v_a_2053_, v___y_2054_, v___y_2055_, v___y_2056_, v___y_2057_, v___y_2058_, v___y_2059_);
lean_dec_ref(v___y_2058_);
lean_dec(v___y_2057_);
lean_dec(v___y_2056_);
lean_dec(v___y_2055_);
return v_res_2062_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4(lean_object* v___x_2063_, lean_object* v_pkg_2064_, lean_object* v_x_2065_, lean_object* v___y_2066_, lean_object* v___y_2067_, lean_object* v___y_2068_, lean_object* v___y_2069_, lean_object* v___y_2070_, lean_object* v___y_2071_){
_start:
{
lean_object* v___x_2073_; 
v___x_2073_ = l_Lake_Target_fetchIn___redArg(v___x_2063_, v_pkg_2064_, v_x_2065_, v___y_2066_, v___y_2067_, v___y_2068_, v___y_2069_, v___y_2070_, v___y_2071_);
return v___x_2073_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___boxed(lean_object* v___x_2074_, lean_object* v_pkg_2075_, lean_object* v_x_2076_, lean_object* v___y_2077_, lean_object* v___y_2078_, lean_object* v___y_2079_, lean_object* v___y_2080_, lean_object* v___y_2081_, lean_object* v___y_2082_, lean_object* v___y_2083_){
_start:
{
lean_object* v_res_2084_; 
v_res_2084_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4(v___x_2074_, v_pkg_2075_, v_x_2076_, v___y_2077_, v___y_2078_, v___y_2079_, v___y_2080_, v___y_2081_, v___y_2082_);
lean_dec_ref(v___y_2081_);
lean_dec(v___y_2080_);
lean_dec(v___y_2079_);
lean_dec(v___y_2078_);
return v_res_2084_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__5(lean_object* v_a_2085_, lean_object* v_x_2086_, lean_object* v___y_2087_, lean_object* v___y_2088_, lean_object* v___y_2089_, lean_object* v___y_2090_, lean_object* v___y_2091_, lean_object* v___y_2092_, lean_object* v___y_2093_){
_start:
{
lean_object* v_log_2095_; uint8_t v_action_2096_; uint8_t v_wantsRebuild_2097_; uint8_t v_canceled_2098_; lean_object* v_trace_2099_; lean_object* v_buildTime_2100_; lean_object* v_slotPrio_2101_; lean_object* v_slotWait_2102_; uint8_t v_built_2103_; lean_object* v___x_2104_; lean_object* v___x_2105_; lean_object* v___x_2106_; 
v_log_2095_ = lean_ctor_get(v___y_2093_, 0);
v_action_2096_ = lean_ctor_get_uint8(v___y_2093_, sizeof(void*)*5);
v_wantsRebuild_2097_ = lean_ctor_get_uint8(v___y_2093_, sizeof(void*)*5 + 1);
v_canceled_2098_ = lean_ctor_get_uint8(v___y_2093_, sizeof(void*)*5 + 2);
v_trace_2099_ = lean_ctor_get(v___y_2093_, 1);
v_buildTime_2100_ = lean_ctor_get(v___y_2093_, 2);
v_slotPrio_2101_ = lean_ctor_get(v___y_2093_, 3);
v_slotWait_2102_ = lean_ctor_get(v___y_2093_, 4);
v_built_2103_ = lean_ctor_get_uint8(v___y_2093_, sizeof(void*)*5 + 3);
v___x_2104_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0_spec__0___closed__0));
v___x_2105_ = lean_string_append(v___y_2087_, v___x_2104_);
v___x_2106_ = lean_io_prim_handle_put_str(v_a_2085_, v___x_2105_);
lean_dec_ref(v___x_2105_);
if (lean_obj_tag(v___x_2106_) == 0)
{
lean_object* v_a_2107_; lean_object* v___x_2108_; 
v_a_2107_ = lean_ctor_get(v___x_2106_, 0);
lean_inc(v_a_2107_);
lean_dec_ref_known(v___x_2106_, 1);
v___x_2108_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2108_, 0, v_a_2107_);
lean_ctor_set(v___x_2108_, 1, v___y_2093_);
return v___x_2108_;
}
else
{
lean_object* v___x_2110_; uint8_t v_isShared_2111_; uint8_t v_isSharedCheck_2126_; 
lean_inc(v_slotWait_2102_);
lean_inc(v_slotPrio_2101_);
lean_inc(v_buildTime_2100_);
lean_inc_ref(v_trace_2099_);
lean_inc_ref(v_log_2095_);
v_isSharedCheck_2126_ = !lean_is_exclusive(v___y_2093_);
if (v_isSharedCheck_2126_ == 0)
{
lean_object* v_unused_2127_; lean_object* v_unused_2128_; lean_object* v_unused_2129_; lean_object* v_unused_2130_; lean_object* v_unused_2131_; 
v_unused_2127_ = lean_ctor_get(v___y_2093_, 4);
lean_dec(v_unused_2127_);
v_unused_2128_ = lean_ctor_get(v___y_2093_, 3);
lean_dec(v_unused_2128_);
v_unused_2129_ = lean_ctor_get(v___y_2093_, 2);
lean_dec(v_unused_2129_);
v_unused_2130_ = lean_ctor_get(v___y_2093_, 1);
lean_dec(v_unused_2130_);
v_unused_2131_ = lean_ctor_get(v___y_2093_, 0);
lean_dec(v_unused_2131_);
v___x_2110_ = v___y_2093_;
v_isShared_2111_ = v_isSharedCheck_2126_;
goto v_resetjp_2109_;
}
else
{
lean_dec(v___y_2093_);
v___x_2110_ = lean_box(0);
v_isShared_2111_ = v_isSharedCheck_2126_;
goto v_resetjp_2109_;
}
v_resetjp_2109_:
{
lean_object* v_a_2112_; lean_object* v_cancelTk_x3f_2113_; lean_object* v___x_2114_; lean_object* v___x_2115_; uint8_t v___x_2116_; lean_object* v___x_2117_; lean_object* v___x_2118_; uint8_t v___x_2119_; uint8_t v___y_2121_; 
v_a_2112_ = lean_ctor_get(v___x_2106_, 0);
lean_inc(v_a_2112_);
lean_dec_ref_known(v___x_2106_, 1);
v_cancelTk_x3f_2113_ = lean_ctor_get(v___y_2092_, 13);
v___x_2114_ = lean_array_get_size(v_log_2095_);
v___x_2115_ = lean_io_error_to_string(v_a_2112_);
v___x_2116_ = 3;
v___x_2117_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2117_, 0, v___x_2115_);
lean_ctor_set_uint8(v___x_2117_, sizeof(void*)*1, v___x_2116_);
v___x_2118_ = lean_array_push(v_log_2095_, v___x_2117_);
v___x_2119_ = l_Lake_isCanceledFetch(v_cancelTk_x3f_2113_, v___x_2118_);
if (v_canceled_2098_ == 0)
{
v___y_2121_ = v___x_2119_;
goto v___jp_2120_;
}
else
{
v___y_2121_ = v_canceled_2098_;
goto v___jp_2120_;
}
v___jp_2120_:
{
lean_object* v___x_2123_; 
if (v_isShared_2111_ == 0)
{
lean_ctor_set(v___x_2110_, 0, v___x_2118_);
v___x_2123_ = v___x_2110_;
goto v_reusejp_2122_;
}
else
{
lean_object* v_reuseFailAlloc_2125_; 
v_reuseFailAlloc_2125_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_2125_, 0, v___x_2118_);
lean_ctor_set(v_reuseFailAlloc_2125_, 1, v_trace_2099_);
lean_ctor_set(v_reuseFailAlloc_2125_, 2, v_buildTime_2100_);
lean_ctor_set(v_reuseFailAlloc_2125_, 3, v_slotPrio_2101_);
lean_ctor_set(v_reuseFailAlloc_2125_, 4, v_slotWait_2102_);
lean_ctor_set_uint8(v_reuseFailAlloc_2125_, sizeof(void*)*5, v_action_2096_);
lean_ctor_set_uint8(v_reuseFailAlloc_2125_, sizeof(void*)*5 + 1, v_wantsRebuild_2097_);
lean_ctor_set_uint8(v_reuseFailAlloc_2125_, sizeof(void*)*5 + 3, v_built_2103_);
v___x_2123_ = v_reuseFailAlloc_2125_;
goto v_reusejp_2122_;
}
v_reusejp_2122_:
{
lean_object* v___x_2124_; 
lean_ctor_set_uint8(v___x_2123_, sizeof(void*)*5 + 2, v___y_2121_);
v___x_2124_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2124_, 0, v___x_2114_);
lean_ctor_set(v___x_2124_, 1, v___x_2123_);
return v___x_2124_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__5___boxed(lean_object* v_a_2132_, lean_object* v_x_2133_, lean_object* v___y_2134_, lean_object* v___y_2135_, lean_object* v___y_2136_, lean_object* v___y_2137_, lean_object* v___y_2138_, lean_object* v___y_2139_, lean_object* v___y_2140_, lean_object* v___y_2141_){
_start:
{
lean_object* v_res_2142_; 
v_res_2142_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__5(v_a_2132_, v_x_2133_, v___y_2134_, v___y_2135_, v___y_2136_, v___y_2137_, v___y_2138_, v___y_2139_, v___y_2140_);
lean_dec_ref(v___y_2139_);
lean_dec(v___y_2138_);
lean_dec(v___y_2137_);
lean_dec(v___y_2136_);
lean_dec_ref(v___y_2135_);
lean_dec(v_a_2132_);
return v_res_2142_;
}
}
static lean_object* _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__6(void){
_start:
{
lean_object* v___x_2150_; lean_object* v___x_2151_; lean_object* v___x_2152_; lean_object* v___x_2153_; 
v___x_2150_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__3));
v___x_2151_ = lean_unsigned_to_nat(5u);
v___x_2152_ = lean_mk_empty_array_with_capacity(v___x_2151_);
v___x_2153_ = lean_array_push(v___x_2152_, v___x_2150_);
return v___x_2153_;
}
}
static lean_object* _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__7(void){
_start:
{
lean_object* v___x_2154_; lean_object* v___x_2155_; lean_object* v___x_2156_; 
v___x_2154_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__4));
v___x_2155_ = lean_obj_once(&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__6, &l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__6_once, _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__6);
v___x_2156_ = lean_array_push(v___x_2155_, v___x_2154_);
return v___x_2156_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6(uint8_t v_bootstrap_2159_, lean_object* v___y_2160_, lean_object* v_oFiles_2161_, lean_object* v_ar_2162_, uint8_t v_shouldExport_2163_, uint8_t v___x_2164_, lean_object* v___f_2165_, lean_object* v___x_2166_, size_t v___x_2167_, lean_object* v___y_2168_, lean_object* v___y_2169_, lean_object* v___y_2170_, lean_object* v___y_2171_, lean_object* v___y_2172_, lean_object* v___y_2173_){
_start:
{
lean_object* v_a_2176_; lean_object* v_a_2177_; 
if (v_bootstrap_2159_ == 0)
{
lean_object* v_log_2179_; uint8_t v_action_2180_; uint8_t v_wantsRebuild_2181_; uint8_t v_canceled_2182_; lean_object* v_trace_2183_; lean_object* v_buildTime_2184_; lean_object* v_slotPrio_2185_; lean_object* v_slotWait_2186_; uint8_t v_built_2187_; lean_object* v___x_2189_; uint8_t v_isShared_2190_; uint8_t v_isSharedCheck_2216_; 
lean_dec_ref(v___y_2168_);
lean_dec_ref(v___x_2166_);
lean_dec_ref(v___f_2165_);
v_log_2179_ = lean_ctor_get(v___y_2173_, 0);
v_action_2180_ = lean_ctor_get_uint8(v___y_2173_, sizeof(void*)*5);
v_wantsRebuild_2181_ = lean_ctor_get_uint8(v___y_2173_, sizeof(void*)*5 + 1);
v_canceled_2182_ = lean_ctor_get_uint8(v___y_2173_, sizeof(void*)*5 + 2);
v_trace_2183_ = lean_ctor_get(v___y_2173_, 1);
v_buildTime_2184_ = lean_ctor_get(v___y_2173_, 2);
v_slotPrio_2185_ = lean_ctor_get(v___y_2173_, 3);
v_slotWait_2186_ = lean_ctor_get(v___y_2173_, 4);
v_built_2187_ = lean_ctor_get_uint8(v___y_2173_, sizeof(void*)*5 + 3);
v_isSharedCheck_2216_ = !lean_is_exclusive(v___y_2173_);
if (v_isSharedCheck_2216_ == 0)
{
v___x_2189_ = v___y_2173_;
v_isShared_2190_ = v_isSharedCheck_2216_;
goto v_resetjp_2188_;
}
else
{
lean_inc(v_slotWait_2186_);
lean_inc(v_slotPrio_2185_);
lean_inc(v_buildTime_2184_);
lean_inc(v_trace_2183_);
lean_inc(v_log_2179_);
lean_dec(v___y_2173_);
v___x_2189_ = lean_box(0);
v_isShared_2190_ = v_isSharedCheck_2216_;
goto v_resetjp_2188_;
}
v_resetjp_2188_:
{
lean_object* v___x_2191_; 
v___x_2191_ = l_Lake_compileStaticLib(v___y_2160_, v_oFiles_2161_, v_ar_2162_, v_bootstrap_2159_, v_log_2179_);
if (lean_obj_tag(v___x_2191_) == 0)
{
lean_object* v_a_2192_; lean_object* v_a_2193_; lean_object* v___x_2195_; uint8_t v_isShared_2196_; uint8_t v_isSharedCheck_2203_; 
v_a_2192_ = lean_ctor_get(v___x_2191_, 0);
v_a_2193_ = lean_ctor_get(v___x_2191_, 1);
v_isSharedCheck_2203_ = !lean_is_exclusive(v___x_2191_);
if (v_isSharedCheck_2203_ == 0)
{
v___x_2195_ = v___x_2191_;
v_isShared_2196_ = v_isSharedCheck_2203_;
goto v_resetjp_2194_;
}
else
{
lean_inc(v_a_2193_);
lean_inc(v_a_2192_);
lean_dec(v___x_2191_);
v___x_2195_ = lean_box(0);
v_isShared_2196_ = v_isSharedCheck_2203_;
goto v_resetjp_2194_;
}
v_resetjp_2194_:
{
lean_object* v___x_2198_; 
if (v_isShared_2190_ == 0)
{
lean_ctor_set(v___x_2189_, 0, v_a_2193_);
v___x_2198_ = v___x_2189_;
goto v_reusejp_2197_;
}
else
{
lean_object* v_reuseFailAlloc_2202_; 
v_reuseFailAlloc_2202_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_2202_, 0, v_a_2193_);
lean_ctor_set(v_reuseFailAlloc_2202_, 1, v_trace_2183_);
lean_ctor_set(v_reuseFailAlloc_2202_, 2, v_buildTime_2184_);
lean_ctor_set(v_reuseFailAlloc_2202_, 3, v_slotPrio_2185_);
lean_ctor_set(v_reuseFailAlloc_2202_, 4, v_slotWait_2186_);
lean_ctor_set_uint8(v_reuseFailAlloc_2202_, sizeof(void*)*5, v_action_2180_);
lean_ctor_set_uint8(v_reuseFailAlloc_2202_, sizeof(void*)*5 + 1, v_wantsRebuild_2181_);
lean_ctor_set_uint8(v_reuseFailAlloc_2202_, sizeof(void*)*5 + 2, v_canceled_2182_);
lean_ctor_set_uint8(v_reuseFailAlloc_2202_, sizeof(void*)*5 + 3, v_built_2187_);
v___x_2198_ = v_reuseFailAlloc_2202_;
goto v_reusejp_2197_;
}
v_reusejp_2197_:
{
lean_object* v___x_2200_; 
if (v_isShared_2196_ == 0)
{
lean_ctor_set(v___x_2195_, 1, v___x_2198_);
v___x_2200_ = v___x_2195_;
goto v_reusejp_2199_;
}
else
{
lean_object* v_reuseFailAlloc_2201_; 
v_reuseFailAlloc_2201_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2201_, 0, v_a_2192_);
lean_ctor_set(v_reuseFailAlloc_2201_, 1, v___x_2198_);
v___x_2200_ = v_reuseFailAlloc_2201_;
goto v_reusejp_2199_;
}
v_reusejp_2199_:
{
return v___x_2200_;
}
}
}
}
else
{
lean_object* v_a_2204_; lean_object* v_a_2205_; lean_object* v___x_2207_; uint8_t v_isShared_2208_; uint8_t v_isSharedCheck_2215_; 
v_a_2204_ = lean_ctor_get(v___x_2191_, 0);
v_a_2205_ = lean_ctor_get(v___x_2191_, 1);
v_isSharedCheck_2215_ = !lean_is_exclusive(v___x_2191_);
if (v_isSharedCheck_2215_ == 0)
{
v___x_2207_ = v___x_2191_;
v_isShared_2208_ = v_isSharedCheck_2215_;
goto v_resetjp_2206_;
}
else
{
lean_inc(v_a_2205_);
lean_inc(v_a_2204_);
lean_dec(v___x_2191_);
v___x_2207_ = lean_box(0);
v_isShared_2208_ = v_isSharedCheck_2215_;
goto v_resetjp_2206_;
}
v_resetjp_2206_:
{
lean_object* v___x_2210_; 
if (v_isShared_2190_ == 0)
{
lean_ctor_set(v___x_2189_, 0, v_a_2205_);
v___x_2210_ = v___x_2189_;
goto v_reusejp_2209_;
}
else
{
lean_object* v_reuseFailAlloc_2214_; 
v_reuseFailAlloc_2214_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_2214_, 0, v_a_2205_);
lean_ctor_set(v_reuseFailAlloc_2214_, 1, v_trace_2183_);
lean_ctor_set(v_reuseFailAlloc_2214_, 2, v_buildTime_2184_);
lean_ctor_set(v_reuseFailAlloc_2214_, 3, v_slotPrio_2185_);
lean_ctor_set(v_reuseFailAlloc_2214_, 4, v_slotWait_2186_);
lean_ctor_set_uint8(v_reuseFailAlloc_2214_, sizeof(void*)*5, v_action_2180_);
lean_ctor_set_uint8(v_reuseFailAlloc_2214_, sizeof(void*)*5 + 1, v_wantsRebuild_2181_);
lean_ctor_set_uint8(v_reuseFailAlloc_2214_, sizeof(void*)*5 + 2, v_canceled_2182_);
lean_ctor_set_uint8(v_reuseFailAlloc_2214_, sizeof(void*)*5 + 3, v_built_2187_);
v___x_2210_ = v_reuseFailAlloc_2214_;
goto v_reusejp_2209_;
}
v_reusejp_2209_:
{
lean_object* v___x_2212_; 
if (v_isShared_2208_ == 0)
{
lean_ctor_set(v___x_2207_, 1, v___x_2210_);
v___x_2212_ = v___x_2207_;
goto v_reusejp_2211_;
}
else
{
lean_object* v_reuseFailAlloc_2213_; 
v_reuseFailAlloc_2213_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2213_, 0, v_a_2204_);
lean_ctor_set(v_reuseFailAlloc_2213_, 1, v___x_2210_);
v___x_2212_ = v_reuseFailAlloc_2213_;
goto v_reusejp_2211_;
}
v_reusejp_2211_:
{
return v___x_2212_;
}
}
}
}
}
}
else
{
uint8_t v___x_2217_; 
v___x_2217_ = l_System_Platform_isOSX;
if (v___x_2217_ == 0)
{
uint8_t v___x_2218_; 
lean_dec_ref(v___y_2168_);
lean_dec_ref(v___x_2166_);
lean_dec_ref(v___f_2165_);
v___x_2218_ = l_System_Platform_isWindows;
if (v___x_2218_ == 0)
{
lean_object* v_log_2219_; uint8_t v_action_2220_; uint8_t v_wantsRebuild_2221_; uint8_t v_canceled_2222_; lean_object* v_trace_2223_; lean_object* v_buildTime_2224_; lean_object* v_slotPrio_2225_; lean_object* v_slotWait_2226_; uint8_t v_built_2227_; lean_object* v___x_2229_; uint8_t v_isShared_2230_; uint8_t v_isSharedCheck_2256_; 
v_log_2219_ = lean_ctor_get(v___y_2173_, 0);
v_action_2220_ = lean_ctor_get_uint8(v___y_2173_, sizeof(void*)*5);
v_wantsRebuild_2221_ = lean_ctor_get_uint8(v___y_2173_, sizeof(void*)*5 + 1);
v_canceled_2222_ = lean_ctor_get_uint8(v___y_2173_, sizeof(void*)*5 + 2);
v_trace_2223_ = lean_ctor_get(v___y_2173_, 1);
v_buildTime_2224_ = lean_ctor_get(v___y_2173_, 2);
v_slotPrio_2225_ = lean_ctor_get(v___y_2173_, 3);
v_slotWait_2226_ = lean_ctor_get(v___y_2173_, 4);
v_built_2227_ = lean_ctor_get_uint8(v___y_2173_, sizeof(void*)*5 + 3);
v_isSharedCheck_2256_ = !lean_is_exclusive(v___y_2173_);
if (v_isSharedCheck_2256_ == 0)
{
v___x_2229_ = v___y_2173_;
v_isShared_2230_ = v_isSharedCheck_2256_;
goto v_resetjp_2228_;
}
else
{
lean_inc(v_slotWait_2226_);
lean_inc(v_slotPrio_2225_);
lean_inc(v_buildTime_2224_);
lean_inc(v_trace_2223_);
lean_inc(v_log_2219_);
lean_dec(v___y_2173_);
v___x_2229_ = lean_box(0);
v_isShared_2230_ = v_isSharedCheck_2256_;
goto v_resetjp_2228_;
}
v_resetjp_2228_:
{
lean_object* v___x_2231_; 
v___x_2231_ = l_Lake_compileStaticLib(v___y_2160_, v_oFiles_2161_, v_ar_2162_, v___x_2218_, v_log_2219_);
if (lean_obj_tag(v___x_2231_) == 0)
{
lean_object* v_a_2232_; lean_object* v_a_2233_; lean_object* v___x_2235_; uint8_t v_isShared_2236_; uint8_t v_isSharedCheck_2243_; 
v_a_2232_ = lean_ctor_get(v___x_2231_, 0);
v_a_2233_ = lean_ctor_get(v___x_2231_, 1);
v_isSharedCheck_2243_ = !lean_is_exclusive(v___x_2231_);
if (v_isSharedCheck_2243_ == 0)
{
v___x_2235_ = v___x_2231_;
v_isShared_2236_ = v_isSharedCheck_2243_;
goto v_resetjp_2234_;
}
else
{
lean_inc(v_a_2233_);
lean_inc(v_a_2232_);
lean_dec(v___x_2231_);
v___x_2235_ = lean_box(0);
v_isShared_2236_ = v_isSharedCheck_2243_;
goto v_resetjp_2234_;
}
v_resetjp_2234_:
{
lean_object* v___x_2238_; 
if (v_isShared_2230_ == 0)
{
lean_ctor_set(v___x_2229_, 0, v_a_2233_);
v___x_2238_ = v___x_2229_;
goto v_reusejp_2237_;
}
else
{
lean_object* v_reuseFailAlloc_2242_; 
v_reuseFailAlloc_2242_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_2242_, 0, v_a_2233_);
lean_ctor_set(v_reuseFailAlloc_2242_, 1, v_trace_2223_);
lean_ctor_set(v_reuseFailAlloc_2242_, 2, v_buildTime_2224_);
lean_ctor_set(v_reuseFailAlloc_2242_, 3, v_slotPrio_2225_);
lean_ctor_set(v_reuseFailAlloc_2242_, 4, v_slotWait_2226_);
lean_ctor_set_uint8(v_reuseFailAlloc_2242_, sizeof(void*)*5, v_action_2220_);
lean_ctor_set_uint8(v_reuseFailAlloc_2242_, sizeof(void*)*5 + 1, v_wantsRebuild_2221_);
lean_ctor_set_uint8(v_reuseFailAlloc_2242_, sizeof(void*)*5 + 2, v_canceled_2222_);
lean_ctor_set_uint8(v_reuseFailAlloc_2242_, sizeof(void*)*5 + 3, v_built_2227_);
v___x_2238_ = v_reuseFailAlloc_2242_;
goto v_reusejp_2237_;
}
v_reusejp_2237_:
{
lean_object* v___x_2240_; 
if (v_isShared_2236_ == 0)
{
lean_ctor_set(v___x_2235_, 1, v___x_2238_);
v___x_2240_ = v___x_2235_;
goto v_reusejp_2239_;
}
else
{
lean_object* v_reuseFailAlloc_2241_; 
v_reuseFailAlloc_2241_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2241_, 0, v_a_2232_);
lean_ctor_set(v_reuseFailAlloc_2241_, 1, v___x_2238_);
v___x_2240_ = v_reuseFailAlloc_2241_;
goto v_reusejp_2239_;
}
v_reusejp_2239_:
{
return v___x_2240_;
}
}
}
}
else
{
lean_object* v_a_2244_; lean_object* v_a_2245_; lean_object* v___x_2247_; uint8_t v_isShared_2248_; uint8_t v_isSharedCheck_2255_; 
v_a_2244_ = lean_ctor_get(v___x_2231_, 0);
v_a_2245_ = lean_ctor_get(v___x_2231_, 1);
v_isSharedCheck_2255_ = !lean_is_exclusive(v___x_2231_);
if (v_isSharedCheck_2255_ == 0)
{
v___x_2247_ = v___x_2231_;
v_isShared_2248_ = v_isSharedCheck_2255_;
goto v_resetjp_2246_;
}
else
{
lean_inc(v_a_2245_);
lean_inc(v_a_2244_);
lean_dec(v___x_2231_);
v___x_2247_ = lean_box(0);
v_isShared_2248_ = v_isSharedCheck_2255_;
goto v_resetjp_2246_;
}
v_resetjp_2246_:
{
lean_object* v___x_2250_; 
if (v_isShared_2230_ == 0)
{
lean_ctor_set(v___x_2229_, 0, v_a_2245_);
v___x_2250_ = v___x_2229_;
goto v_reusejp_2249_;
}
else
{
lean_object* v_reuseFailAlloc_2254_; 
v_reuseFailAlloc_2254_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_2254_, 0, v_a_2245_);
lean_ctor_set(v_reuseFailAlloc_2254_, 1, v_trace_2223_);
lean_ctor_set(v_reuseFailAlloc_2254_, 2, v_buildTime_2224_);
lean_ctor_set(v_reuseFailAlloc_2254_, 3, v_slotPrio_2225_);
lean_ctor_set(v_reuseFailAlloc_2254_, 4, v_slotWait_2226_);
lean_ctor_set_uint8(v_reuseFailAlloc_2254_, sizeof(void*)*5, v_action_2220_);
lean_ctor_set_uint8(v_reuseFailAlloc_2254_, sizeof(void*)*5 + 1, v_wantsRebuild_2221_);
lean_ctor_set_uint8(v_reuseFailAlloc_2254_, sizeof(void*)*5 + 2, v_canceled_2222_);
lean_ctor_set_uint8(v_reuseFailAlloc_2254_, sizeof(void*)*5 + 3, v_built_2227_);
v___x_2250_ = v_reuseFailAlloc_2254_;
goto v_reusejp_2249_;
}
v_reusejp_2249_:
{
lean_object* v___x_2252_; 
if (v_isShared_2248_ == 0)
{
lean_ctor_set(v___x_2247_, 1, v___x_2250_);
v___x_2252_ = v___x_2247_;
goto v_reusejp_2251_;
}
else
{
lean_object* v_reuseFailAlloc_2253_; 
v_reuseFailAlloc_2253_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2253_, 0, v_a_2244_);
lean_ctor_set(v_reuseFailAlloc_2253_, 1, v___x_2250_);
v___x_2252_ = v_reuseFailAlloc_2253_;
goto v_reusejp_2251_;
}
v_reusejp_2251_:
{
return v___x_2252_;
}
}
}
}
}
}
else
{
lean_object* v_log_2257_; uint8_t v_action_2258_; uint8_t v_wantsRebuild_2259_; uint8_t v_canceled_2260_; lean_object* v_trace_2261_; lean_object* v_buildTime_2262_; lean_object* v_slotPrio_2263_; lean_object* v_slotWait_2264_; uint8_t v_built_2265_; lean_object* v___x_2267_; uint8_t v_isShared_2268_; uint8_t v_isSharedCheck_2294_; 
v_log_2257_ = lean_ctor_get(v___y_2173_, 0);
v_action_2258_ = lean_ctor_get_uint8(v___y_2173_, sizeof(void*)*5);
v_wantsRebuild_2259_ = lean_ctor_get_uint8(v___y_2173_, sizeof(void*)*5 + 1);
v_canceled_2260_ = lean_ctor_get_uint8(v___y_2173_, sizeof(void*)*5 + 2);
v_trace_2261_ = lean_ctor_get(v___y_2173_, 1);
v_buildTime_2262_ = lean_ctor_get(v___y_2173_, 2);
v_slotPrio_2263_ = lean_ctor_get(v___y_2173_, 3);
v_slotWait_2264_ = lean_ctor_get(v___y_2173_, 4);
v_built_2265_ = lean_ctor_get_uint8(v___y_2173_, sizeof(void*)*5 + 3);
v_isSharedCheck_2294_ = !lean_is_exclusive(v___y_2173_);
if (v_isSharedCheck_2294_ == 0)
{
v___x_2267_ = v___y_2173_;
v_isShared_2268_ = v_isSharedCheck_2294_;
goto v_resetjp_2266_;
}
else
{
lean_inc(v_slotWait_2264_);
lean_inc(v_slotPrio_2263_);
lean_inc(v_buildTime_2262_);
lean_inc(v_trace_2261_);
lean_inc(v_log_2257_);
lean_dec(v___y_2173_);
v___x_2267_ = lean_box(0);
v_isShared_2268_ = v_isSharedCheck_2294_;
goto v_resetjp_2266_;
}
v_resetjp_2266_:
{
lean_object* v___x_2269_; 
v___x_2269_ = l_Lake_compileStaticLib(v___y_2160_, v_oFiles_2161_, v_ar_2162_, v_shouldExport_2163_, v_log_2257_);
if (lean_obj_tag(v___x_2269_) == 0)
{
lean_object* v_a_2270_; lean_object* v_a_2271_; lean_object* v___x_2273_; uint8_t v_isShared_2274_; uint8_t v_isSharedCheck_2281_; 
v_a_2270_ = lean_ctor_get(v___x_2269_, 0);
v_a_2271_ = lean_ctor_get(v___x_2269_, 1);
v_isSharedCheck_2281_ = !lean_is_exclusive(v___x_2269_);
if (v_isSharedCheck_2281_ == 0)
{
v___x_2273_ = v___x_2269_;
v_isShared_2274_ = v_isSharedCheck_2281_;
goto v_resetjp_2272_;
}
else
{
lean_inc(v_a_2271_);
lean_inc(v_a_2270_);
lean_dec(v___x_2269_);
v___x_2273_ = lean_box(0);
v_isShared_2274_ = v_isSharedCheck_2281_;
goto v_resetjp_2272_;
}
v_resetjp_2272_:
{
lean_object* v___x_2276_; 
if (v_isShared_2268_ == 0)
{
lean_ctor_set(v___x_2267_, 0, v_a_2271_);
v___x_2276_ = v___x_2267_;
goto v_reusejp_2275_;
}
else
{
lean_object* v_reuseFailAlloc_2280_; 
v_reuseFailAlloc_2280_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_2280_, 0, v_a_2271_);
lean_ctor_set(v_reuseFailAlloc_2280_, 1, v_trace_2261_);
lean_ctor_set(v_reuseFailAlloc_2280_, 2, v_buildTime_2262_);
lean_ctor_set(v_reuseFailAlloc_2280_, 3, v_slotPrio_2263_);
lean_ctor_set(v_reuseFailAlloc_2280_, 4, v_slotWait_2264_);
lean_ctor_set_uint8(v_reuseFailAlloc_2280_, sizeof(void*)*5, v_action_2258_);
lean_ctor_set_uint8(v_reuseFailAlloc_2280_, sizeof(void*)*5 + 1, v_wantsRebuild_2259_);
lean_ctor_set_uint8(v_reuseFailAlloc_2280_, sizeof(void*)*5 + 2, v_canceled_2260_);
lean_ctor_set_uint8(v_reuseFailAlloc_2280_, sizeof(void*)*5 + 3, v_built_2265_);
v___x_2276_ = v_reuseFailAlloc_2280_;
goto v_reusejp_2275_;
}
v_reusejp_2275_:
{
lean_object* v___x_2278_; 
if (v_isShared_2274_ == 0)
{
lean_ctor_set(v___x_2273_, 1, v___x_2276_);
v___x_2278_ = v___x_2273_;
goto v_reusejp_2277_;
}
else
{
lean_object* v_reuseFailAlloc_2279_; 
v_reuseFailAlloc_2279_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2279_, 0, v_a_2270_);
lean_ctor_set(v_reuseFailAlloc_2279_, 1, v___x_2276_);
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
else
{
lean_object* v_a_2282_; lean_object* v_a_2283_; lean_object* v___x_2285_; uint8_t v_isShared_2286_; uint8_t v_isSharedCheck_2293_; 
v_a_2282_ = lean_ctor_get(v___x_2269_, 0);
v_a_2283_ = lean_ctor_get(v___x_2269_, 1);
v_isSharedCheck_2293_ = !lean_is_exclusive(v___x_2269_);
if (v_isSharedCheck_2293_ == 0)
{
v___x_2285_ = v___x_2269_;
v_isShared_2286_ = v_isSharedCheck_2293_;
goto v_resetjp_2284_;
}
else
{
lean_inc(v_a_2283_);
lean_inc(v_a_2282_);
lean_dec(v___x_2269_);
v___x_2285_ = lean_box(0);
v_isShared_2286_ = v_isSharedCheck_2293_;
goto v_resetjp_2284_;
}
v_resetjp_2284_:
{
lean_object* v___x_2288_; 
if (v_isShared_2268_ == 0)
{
lean_ctor_set(v___x_2267_, 0, v_a_2283_);
v___x_2288_ = v___x_2267_;
goto v_reusejp_2287_;
}
else
{
lean_object* v_reuseFailAlloc_2292_; 
v_reuseFailAlloc_2292_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_2292_, 0, v_a_2283_);
lean_ctor_set(v_reuseFailAlloc_2292_, 1, v_trace_2261_);
lean_ctor_set(v_reuseFailAlloc_2292_, 2, v_buildTime_2262_);
lean_ctor_set(v_reuseFailAlloc_2292_, 3, v_slotPrio_2263_);
lean_ctor_set(v_reuseFailAlloc_2292_, 4, v_slotWait_2264_);
lean_ctor_set_uint8(v_reuseFailAlloc_2292_, sizeof(void*)*5, v_action_2258_);
lean_ctor_set_uint8(v_reuseFailAlloc_2292_, sizeof(void*)*5 + 1, v_wantsRebuild_2259_);
lean_ctor_set_uint8(v_reuseFailAlloc_2292_, sizeof(void*)*5 + 2, v_canceled_2260_);
lean_ctor_set_uint8(v_reuseFailAlloc_2292_, sizeof(void*)*5 + 3, v_built_2265_);
v___x_2288_ = v_reuseFailAlloc_2292_;
goto v_reusejp_2287_;
}
v_reusejp_2287_:
{
lean_object* v___x_2290_; 
if (v_isShared_2286_ == 0)
{
lean_ctor_set(v___x_2285_, 1, v___x_2288_);
v___x_2290_ = v___x_2285_;
goto v_reusejp_2289_;
}
else
{
lean_object* v_reuseFailAlloc_2291_; 
v_reuseFailAlloc_2291_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2291_, 0, v_a_2282_);
lean_ctor_set(v_reuseFailAlloc_2291_, 1, v___x_2288_);
v___x_2290_ = v_reuseFailAlloc_2291_;
goto v_reusejp_2289_;
}
v_reusejp_2289_:
{
return v___x_2290_;
}
}
}
}
}
}
}
else
{
lean_object* v_log_2295_; uint8_t v_action_2296_; uint8_t v_wantsRebuild_2297_; uint8_t v_canceled_2298_; lean_object* v_trace_2299_; lean_object* v_buildTime_2300_; lean_object* v_slotPrio_2301_; lean_object* v_slotWait_2302_; uint8_t v_built_2303_; lean_object* v___x_2304_; 
lean_dec_ref(v_ar_2162_);
v_log_2295_ = lean_ctor_get(v___y_2173_, 0);
v_action_2296_ = lean_ctor_get_uint8(v___y_2173_, sizeof(void*)*5);
v_wantsRebuild_2297_ = lean_ctor_get_uint8(v___y_2173_, sizeof(void*)*5 + 1);
v_canceled_2298_ = lean_ctor_get_uint8(v___y_2173_, sizeof(void*)*5 + 2);
v_trace_2299_ = lean_ctor_get(v___y_2173_, 1);
v_buildTime_2300_ = lean_ctor_get(v___y_2173_, 2);
v_slotPrio_2301_ = lean_ctor_get(v___y_2173_, 3);
v_slotWait_2302_ = lean_ctor_get(v___y_2173_, 4);
v_built_2303_ = lean_ctor_get_uint8(v___y_2173_, sizeof(void*)*5 + 3);
lean_inc_ref(v___y_2160_);
v___x_2304_ = l_Lake_createParentDirs(v___y_2160_);
if (lean_obj_tag(v___x_2304_) == 0)
{
lean_object* v___x_2306_; uint8_t v_isShared_2307_; uint8_t v_isSharedCheck_2403_; 
v_isSharedCheck_2403_ = !lean_is_exclusive(v___x_2304_);
if (v_isSharedCheck_2403_ == 0)
{
lean_object* v_unused_2404_; 
v_unused_2404_ = lean_ctor_get(v___x_2304_, 0);
lean_dec(v_unused_2404_);
v___x_2306_ = v___x_2304_;
v_isShared_2307_ = v_isSharedCheck_2403_;
goto v_resetjp_2305_;
}
else
{
lean_dec(v___x_2304_);
v___x_2306_ = lean_box(0);
v_isShared_2307_ = v_isSharedCheck_2403_;
goto v_resetjp_2305_;
}
v_resetjp_2305_:
{
lean_object* v___x_2308_; lean_object* v___x_2309_; lean_object* v_a_2311_; uint8_t v___x_2368_; lean_object* v___x_2369_; 
v___x_2308_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__0));
lean_inc_ref(v___y_2160_);
v___x_2309_ = l_System_FilePath_addExtension(v___y_2160_, v___x_2308_);
v___x_2368_ = 1;
v___x_2369_ = lean_io_prim_handle_mk(v___x_2309_, v___x_2368_);
if (lean_obj_tag(v___x_2369_) == 0)
{
lean_object* v_a_2370_; lean_object* v___x_2371_; lean_object* v___x_2372_; uint8_t v___x_2373_; 
v_a_2370_ = lean_ctor_get(v___x_2369_, 0);
lean_inc(v_a_2370_);
lean_dec_ref_known(v___x_2369_, 1);
v___x_2371_ = lean_unsigned_to_nat(0u);
v___x_2372_ = lean_array_get_size(v_oFiles_2161_);
v___x_2373_ = lean_nat_dec_lt(v___x_2371_, v___x_2372_);
if (v___x_2373_ == 0)
{
lean_dec(v_a_2370_);
lean_dec_ref(v___y_2168_);
lean_dec_ref(v___x_2166_);
lean_dec_ref(v_oFiles_2161_);
v_a_2311_ = v___y_2173_;
goto v___jp_2310_;
}
else
{
lean_object* v___f_2374_; lean_object* v___x_2375_; size_t v___x_2376_; lean_object* v___x_266189__overap_2377_; lean_object* v___x_2378_; 
v___f_2374_ = lean_alloc_closure((void*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__5___boxed), 10, 1);
lean_closure_set(v___f_2374_, 0, v_a_2370_);
v___x_2375_ = lean_box(0);
v___x_2376_ = lean_usize_of_nat(v___x_2372_);
v___x_266189__overap_2377_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2166_, v___f_2374_, v_oFiles_2161_, v___x_2167_, v___x_2376_, v___x_2375_);
lean_inc_ref(v___y_2172_);
lean_inc(v___y_2171_);
lean_inc(v___y_2170_);
lean_inc(v___y_2169_);
v___x_2378_ = lean_apply_7(v___x_266189__overap_2377_, v___y_2168_, v___y_2169_, v___y_2170_, v___y_2171_, v___y_2172_, v___y_2173_, lean_box(0));
if (lean_obj_tag(v___x_2378_) == 0)
{
lean_object* v_a_2379_; 
v_a_2379_ = lean_ctor_get(v___x_2378_, 1);
lean_inc(v_a_2379_);
lean_dec_ref_known(v___x_2378_, 2);
v_a_2311_ = v_a_2379_;
goto v___jp_2310_;
}
else
{
lean_dec_ref(v___x_2309_);
lean_del_object(v___x_2306_);
lean_dec_ref(v___f_2165_);
lean_dec_ref(v___y_2160_);
return v___x_2378_;
}
}
}
else
{
lean_object* v___x_2381_; uint8_t v_isShared_2382_; uint8_t v_isSharedCheck_2397_; 
lean_inc(v_slotWait_2302_);
lean_inc(v_slotPrio_2301_);
lean_inc(v_buildTime_2300_);
lean_inc_ref(v_trace_2299_);
lean_inc_ref(v_log_2295_);
lean_dec_ref(v___x_2309_);
lean_del_object(v___x_2306_);
lean_dec_ref(v___y_2168_);
lean_dec_ref(v___x_2166_);
lean_dec_ref(v___f_2165_);
lean_dec_ref(v_oFiles_2161_);
lean_dec_ref(v___y_2160_);
v_isSharedCheck_2397_ = !lean_is_exclusive(v___y_2173_);
if (v_isSharedCheck_2397_ == 0)
{
lean_object* v_unused_2398_; lean_object* v_unused_2399_; lean_object* v_unused_2400_; lean_object* v_unused_2401_; lean_object* v_unused_2402_; 
v_unused_2398_ = lean_ctor_get(v___y_2173_, 4);
lean_dec(v_unused_2398_);
v_unused_2399_ = lean_ctor_get(v___y_2173_, 3);
lean_dec(v_unused_2399_);
v_unused_2400_ = lean_ctor_get(v___y_2173_, 2);
lean_dec(v_unused_2400_);
v_unused_2401_ = lean_ctor_get(v___y_2173_, 1);
lean_dec(v_unused_2401_);
v_unused_2402_ = lean_ctor_get(v___y_2173_, 0);
lean_dec(v_unused_2402_);
v___x_2381_ = v___y_2173_;
v_isShared_2382_ = v_isSharedCheck_2397_;
goto v_resetjp_2380_;
}
else
{
lean_dec(v___y_2173_);
v___x_2381_ = lean_box(0);
v_isShared_2382_ = v_isSharedCheck_2397_;
goto v_resetjp_2380_;
}
v_resetjp_2380_:
{
lean_object* v_a_2383_; lean_object* v_cancelTk_x3f_2384_; lean_object* v___x_2385_; lean_object* v___x_2386_; uint8_t v___x_2387_; lean_object* v___x_2388_; lean_object* v___x_2389_; uint8_t v___x_2390_; uint8_t v___y_2392_; 
v_a_2383_ = lean_ctor_get(v___x_2369_, 0);
lean_inc(v_a_2383_);
lean_dec_ref_known(v___x_2369_, 1);
v_cancelTk_x3f_2384_ = lean_ctor_get(v___y_2172_, 13);
v___x_2385_ = lean_array_get_size(v_log_2295_);
v___x_2386_ = lean_io_error_to_string(v_a_2383_);
v___x_2387_ = 3;
v___x_2388_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2388_, 0, v___x_2386_);
lean_ctor_set_uint8(v___x_2388_, sizeof(void*)*1, v___x_2387_);
v___x_2389_ = lean_array_push(v_log_2295_, v___x_2388_);
v___x_2390_ = l_Lake_isCanceledFetch(v_cancelTk_x3f_2384_, v___x_2389_);
if (v_canceled_2298_ == 0)
{
v___y_2392_ = v___x_2390_;
goto v___jp_2391_;
}
else
{
v___y_2392_ = v_canceled_2298_;
goto v___jp_2391_;
}
v___jp_2391_:
{
lean_object* v___x_2394_; 
if (v_isShared_2382_ == 0)
{
lean_ctor_set(v___x_2381_, 0, v___x_2389_);
v___x_2394_ = v___x_2381_;
goto v_reusejp_2393_;
}
else
{
lean_object* v_reuseFailAlloc_2396_; 
v_reuseFailAlloc_2396_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_2396_, 0, v___x_2389_);
lean_ctor_set(v_reuseFailAlloc_2396_, 1, v_trace_2299_);
lean_ctor_set(v_reuseFailAlloc_2396_, 2, v_buildTime_2300_);
lean_ctor_set(v_reuseFailAlloc_2396_, 3, v_slotPrio_2301_);
lean_ctor_set(v_reuseFailAlloc_2396_, 4, v_slotWait_2302_);
lean_ctor_set_uint8(v_reuseFailAlloc_2396_, sizeof(void*)*5, v_action_2296_);
lean_ctor_set_uint8(v_reuseFailAlloc_2396_, sizeof(void*)*5 + 1, v_wantsRebuild_2297_);
lean_ctor_set_uint8(v_reuseFailAlloc_2396_, sizeof(void*)*5 + 3, v_built_2303_);
v___x_2394_ = v_reuseFailAlloc_2396_;
goto v_reusejp_2393_;
}
v_reusejp_2393_:
{
lean_object* v___x_2395_; 
lean_ctor_set_uint8(v___x_2394_, sizeof(void*)*5 + 2, v___y_2392_);
v___x_2395_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2395_, 0, v___x_2385_);
lean_ctor_set(v___x_2395_, 1, v___x_2394_);
return v___x_2395_;
}
}
}
}
v___jp_2310_:
{
lean_object* v___x_2312_; lean_object* v_log_2313_; uint8_t v_action_2314_; uint8_t v_wantsRebuild_2315_; uint8_t v_canceled_2316_; lean_object* v_trace_2317_; lean_object* v_buildTime_2318_; lean_object* v_slotPrio_2319_; lean_object* v_slotWait_2320_; uint8_t v_built_2321_; lean_object* v___x_2323_; uint8_t v_isShared_2324_; uint8_t v_isSharedCheck_2367_; 
v___x_2312_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__1));
v_log_2313_ = lean_ctor_get(v_a_2311_, 0);
v_action_2314_ = lean_ctor_get_uint8(v_a_2311_, sizeof(void*)*5);
v_wantsRebuild_2315_ = lean_ctor_get_uint8(v_a_2311_, sizeof(void*)*5 + 1);
v_canceled_2316_ = lean_ctor_get_uint8(v_a_2311_, sizeof(void*)*5 + 2);
v_trace_2317_ = lean_ctor_get(v_a_2311_, 1);
v_buildTime_2318_ = lean_ctor_get(v_a_2311_, 2);
v_slotPrio_2319_ = lean_ctor_get(v_a_2311_, 3);
v_slotWait_2320_ = lean_ctor_get(v_a_2311_, 4);
v_built_2321_ = lean_ctor_get_uint8(v_a_2311_, sizeof(void*)*5 + 3);
v_isSharedCheck_2367_ = !lean_is_exclusive(v_a_2311_);
if (v_isSharedCheck_2367_ == 0)
{
v___x_2323_ = v_a_2311_;
v_isShared_2324_ = v_isSharedCheck_2367_;
goto v_resetjp_2322_;
}
else
{
lean_inc(v_slotWait_2320_);
lean_inc(v_slotPrio_2319_);
lean_inc(v_buildTime_2318_);
lean_inc(v_trace_2317_);
lean_inc(v_log_2313_);
lean_dec(v_a_2311_);
v___x_2323_ = lean_box(0);
v_isShared_2324_ = v_isSharedCheck_2367_;
goto v_resetjp_2322_;
}
v_resetjp_2322_:
{
lean_object* v___x_2325_; lean_object* v___x_2326_; lean_object* v___x_2327_; lean_object* v___x_2328_; lean_object* v___x_2329_; lean_object* v___x_2330_; lean_object* v___x_2331_; lean_object* v___x_2332_; uint8_t v___x_2333_; lean_object* v___x_2334_; lean_object* v___x_2335_; lean_object* v___x_2336_; lean_object* v___x_2337_; 
v___x_2325_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__2));
v___x_2326_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__5));
v___x_2327_ = lean_obj_once(&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__7, &l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__7_once, _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__7);
v___x_2328_ = lean_array_push(v___x_2327_, v___y_2160_);
v___x_2329_ = lean_array_push(v___x_2328_, v___x_2326_);
v___x_2330_ = lean_array_push(v___x_2329_, v___x_2309_);
v___x_2331_ = lean_box(0);
v___x_2332_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__8));
v___x_2333_ = 0;
v___x_2334_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_2334_, 0, v___x_2312_);
lean_ctor_set(v___x_2334_, 1, v___x_2325_);
lean_ctor_set(v___x_2334_, 2, v___x_2330_);
lean_ctor_set(v___x_2334_, 3, v___x_2331_);
lean_ctor_set(v___x_2334_, 4, v___x_2332_);
lean_ctor_set_uint8(v___x_2334_, sizeof(void*)*5, v___x_2164_);
lean_ctor_set_uint8(v___x_2334_, sizeof(void*)*5 + 1, v___x_2333_);
v___x_2335_ = lean_unsigned_to_nat(8u);
v___x_2336_ = l___private_Lake_Util_BuildSlots_0__Lake_takeBuildSlot(v___x_2335_);
lean_dec(v___x_2336_);
v___x_2337_ = l_Lake_proc(v___x_2334_, v___x_2333_, v___x_2331_, v___x_2164_, v_log_2313_);
if (lean_obj_tag(v___x_2337_) == 0)
{
lean_object* v_a_2338_; lean_object* v_a_2339_; lean_object* v___x_2341_; 
v_a_2338_ = lean_ctor_get(v___x_2337_, 0);
lean_inc(v_a_2338_);
v_a_2339_ = lean_ctor_get(v___x_2337_, 1);
lean_inc(v_a_2339_);
lean_dec_ref_known(v___x_2337_, 2);
if (v_isShared_2324_ == 0)
{
lean_ctor_set(v___x_2323_, 0, v_a_2339_);
v___x_2341_ = v___x_2323_;
goto v_reusejp_2340_;
}
else
{
lean_object* v_reuseFailAlloc_2357_; 
v_reuseFailAlloc_2357_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_2357_, 0, v_a_2339_);
lean_ctor_set(v_reuseFailAlloc_2357_, 1, v_trace_2317_);
lean_ctor_set(v_reuseFailAlloc_2357_, 2, v_buildTime_2318_);
lean_ctor_set(v_reuseFailAlloc_2357_, 3, v_slotPrio_2319_);
lean_ctor_set(v_reuseFailAlloc_2357_, 4, v_slotWait_2320_);
lean_ctor_set_uint8(v_reuseFailAlloc_2357_, sizeof(void*)*5, v_action_2314_);
lean_ctor_set_uint8(v_reuseFailAlloc_2357_, sizeof(void*)*5 + 1, v_wantsRebuild_2315_);
lean_ctor_set_uint8(v_reuseFailAlloc_2357_, sizeof(void*)*5 + 2, v_canceled_2316_);
lean_ctor_set_uint8(v_reuseFailAlloc_2357_, sizeof(void*)*5 + 3, v_built_2321_);
v___x_2341_ = v_reuseFailAlloc_2357_;
goto v_reusejp_2340_;
}
v_reusejp_2340_:
{
lean_object* v___x_2343_; 
lean_inc(v_a_2338_);
if (v_isShared_2307_ == 0)
{
lean_ctor_set_tag(v___x_2306_, 1);
lean_ctor_set(v___x_2306_, 0, v_a_2338_);
v___x_2343_ = v___x_2306_;
goto v_reusejp_2342_;
}
else
{
lean_object* v_reuseFailAlloc_2356_; 
v_reuseFailAlloc_2356_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2356_, 0, v_a_2338_);
v___x_2343_ = v_reuseFailAlloc_2356_;
goto v_reusejp_2342_;
}
v_reusejp_2342_:
{
lean_object* v___x_2344_; 
v___x_2344_ = lean_apply_3(v___f_2165_, v___x_2343_, v___x_2341_, lean_box(0));
if (lean_obj_tag(v___x_2344_) == 0)
{
lean_object* v_a_2345_; lean_object* v___x_2347_; uint8_t v_isShared_2348_; uint8_t v_isSharedCheck_2352_; 
v_a_2345_ = lean_ctor_get(v___x_2344_, 1);
v_isSharedCheck_2352_ = !lean_is_exclusive(v___x_2344_);
if (v_isSharedCheck_2352_ == 0)
{
lean_object* v_unused_2353_; 
v_unused_2353_ = lean_ctor_get(v___x_2344_, 0);
lean_dec(v_unused_2353_);
v___x_2347_ = v___x_2344_;
v_isShared_2348_ = v_isSharedCheck_2352_;
goto v_resetjp_2346_;
}
else
{
lean_inc(v_a_2345_);
lean_dec(v___x_2344_);
v___x_2347_ = lean_box(0);
v_isShared_2348_ = v_isSharedCheck_2352_;
goto v_resetjp_2346_;
}
v_resetjp_2346_:
{
lean_object* v___x_2350_; 
if (v_isShared_2348_ == 0)
{
lean_ctor_set(v___x_2347_, 0, v_a_2338_);
v___x_2350_ = v___x_2347_;
goto v_reusejp_2349_;
}
else
{
lean_object* v_reuseFailAlloc_2351_; 
v_reuseFailAlloc_2351_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2351_, 0, v_a_2338_);
lean_ctor_set(v_reuseFailAlloc_2351_, 1, v_a_2345_);
v___x_2350_ = v_reuseFailAlloc_2351_;
goto v_reusejp_2349_;
}
v_reusejp_2349_:
{
return v___x_2350_;
}
}
}
else
{
lean_object* v_a_2354_; lean_object* v_a_2355_; 
lean_dec(v_a_2338_);
v_a_2354_ = lean_ctor_get(v___x_2344_, 0);
lean_inc(v_a_2354_);
v_a_2355_ = lean_ctor_get(v___x_2344_, 1);
lean_inc(v_a_2355_);
lean_dec_ref_known(v___x_2344_, 2);
v_a_2176_ = v_a_2354_;
v_a_2177_ = v_a_2355_;
goto v___jp_2175_;
}
}
}
}
else
{
lean_object* v_a_2358_; lean_object* v_a_2359_; lean_object* v___x_2361_; 
lean_del_object(v___x_2306_);
v_a_2358_ = lean_ctor_get(v___x_2337_, 0);
lean_inc(v_a_2358_);
v_a_2359_ = lean_ctor_get(v___x_2337_, 1);
lean_inc(v_a_2359_);
lean_dec_ref_known(v___x_2337_, 2);
if (v_isShared_2324_ == 0)
{
lean_ctor_set(v___x_2323_, 0, v_a_2359_);
v___x_2361_ = v___x_2323_;
goto v_reusejp_2360_;
}
else
{
lean_object* v_reuseFailAlloc_2366_; 
v_reuseFailAlloc_2366_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_2366_, 0, v_a_2359_);
lean_ctor_set(v_reuseFailAlloc_2366_, 1, v_trace_2317_);
lean_ctor_set(v_reuseFailAlloc_2366_, 2, v_buildTime_2318_);
lean_ctor_set(v_reuseFailAlloc_2366_, 3, v_slotPrio_2319_);
lean_ctor_set(v_reuseFailAlloc_2366_, 4, v_slotWait_2320_);
lean_ctor_set_uint8(v_reuseFailAlloc_2366_, sizeof(void*)*5, v_action_2314_);
lean_ctor_set_uint8(v_reuseFailAlloc_2366_, sizeof(void*)*5 + 1, v_wantsRebuild_2315_);
lean_ctor_set_uint8(v_reuseFailAlloc_2366_, sizeof(void*)*5 + 2, v_canceled_2316_);
lean_ctor_set_uint8(v_reuseFailAlloc_2366_, sizeof(void*)*5 + 3, v_built_2321_);
v___x_2361_ = v_reuseFailAlloc_2366_;
goto v_reusejp_2360_;
}
v_reusejp_2360_:
{
lean_object* v___x_2362_; 
v___x_2362_ = lean_apply_3(v___f_2165_, v___x_2331_, v___x_2361_, lean_box(0));
if (lean_obj_tag(v___x_2362_) == 0)
{
lean_object* v_a_2363_; 
v_a_2363_ = lean_ctor_get(v___x_2362_, 1);
lean_inc(v_a_2363_);
lean_dec_ref_known(v___x_2362_, 2);
v_a_2176_ = v_a_2358_;
v_a_2177_ = v_a_2363_;
goto v___jp_2175_;
}
else
{
lean_object* v_a_2364_; lean_object* v_a_2365_; 
lean_dec(v_a_2358_);
v_a_2364_ = lean_ctor_get(v___x_2362_, 0);
lean_inc(v_a_2364_);
v_a_2365_ = lean_ctor_get(v___x_2362_, 1);
lean_inc(v_a_2365_);
lean_dec_ref_known(v___x_2362_, 2);
v_a_2176_ = v_a_2364_;
v_a_2177_ = v_a_2365_;
goto v___jp_2175_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_2406_; uint8_t v_isShared_2407_; uint8_t v_isSharedCheck_2422_; 
lean_inc(v_slotWait_2302_);
lean_inc(v_slotPrio_2301_);
lean_inc(v_buildTime_2300_);
lean_inc_ref(v_trace_2299_);
lean_inc_ref(v_log_2295_);
lean_dec_ref(v___y_2168_);
lean_dec_ref(v___x_2166_);
lean_dec_ref(v___f_2165_);
lean_dec_ref(v_oFiles_2161_);
lean_dec_ref(v___y_2160_);
v_isSharedCheck_2422_ = !lean_is_exclusive(v___y_2173_);
if (v_isSharedCheck_2422_ == 0)
{
lean_object* v_unused_2423_; lean_object* v_unused_2424_; lean_object* v_unused_2425_; lean_object* v_unused_2426_; lean_object* v_unused_2427_; 
v_unused_2423_ = lean_ctor_get(v___y_2173_, 4);
lean_dec(v_unused_2423_);
v_unused_2424_ = lean_ctor_get(v___y_2173_, 3);
lean_dec(v_unused_2424_);
v_unused_2425_ = lean_ctor_get(v___y_2173_, 2);
lean_dec(v_unused_2425_);
v_unused_2426_ = lean_ctor_get(v___y_2173_, 1);
lean_dec(v_unused_2426_);
v_unused_2427_ = lean_ctor_get(v___y_2173_, 0);
lean_dec(v_unused_2427_);
v___x_2406_ = v___y_2173_;
v_isShared_2407_ = v_isSharedCheck_2422_;
goto v_resetjp_2405_;
}
else
{
lean_dec(v___y_2173_);
v___x_2406_ = lean_box(0);
v_isShared_2407_ = v_isSharedCheck_2422_;
goto v_resetjp_2405_;
}
v_resetjp_2405_:
{
lean_object* v_a_2408_; lean_object* v_cancelTk_x3f_2409_; lean_object* v___x_2410_; lean_object* v___x_2411_; uint8_t v___x_2412_; lean_object* v___x_2413_; lean_object* v___x_2414_; uint8_t v___x_2415_; uint8_t v___y_2417_; 
v_a_2408_ = lean_ctor_get(v___x_2304_, 0);
lean_inc(v_a_2408_);
lean_dec_ref_known(v___x_2304_, 1);
v_cancelTk_x3f_2409_ = lean_ctor_get(v___y_2172_, 13);
v___x_2410_ = lean_array_get_size(v_log_2295_);
v___x_2411_ = lean_io_error_to_string(v_a_2408_);
v___x_2412_ = 3;
v___x_2413_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2413_, 0, v___x_2411_);
lean_ctor_set_uint8(v___x_2413_, sizeof(void*)*1, v___x_2412_);
v___x_2414_ = lean_array_push(v_log_2295_, v___x_2413_);
v___x_2415_ = l_Lake_isCanceledFetch(v_cancelTk_x3f_2409_, v___x_2414_);
if (v_canceled_2298_ == 0)
{
v___y_2417_ = v___x_2415_;
goto v___jp_2416_;
}
else
{
v___y_2417_ = v_canceled_2298_;
goto v___jp_2416_;
}
v___jp_2416_:
{
lean_object* v___x_2419_; 
if (v_isShared_2407_ == 0)
{
lean_ctor_set(v___x_2406_, 0, v___x_2414_);
v___x_2419_ = v___x_2406_;
goto v_reusejp_2418_;
}
else
{
lean_object* v_reuseFailAlloc_2421_; 
v_reuseFailAlloc_2421_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_2421_, 0, v___x_2414_);
lean_ctor_set(v_reuseFailAlloc_2421_, 1, v_trace_2299_);
lean_ctor_set(v_reuseFailAlloc_2421_, 2, v_buildTime_2300_);
lean_ctor_set(v_reuseFailAlloc_2421_, 3, v_slotPrio_2301_);
lean_ctor_set(v_reuseFailAlloc_2421_, 4, v_slotWait_2302_);
lean_ctor_set_uint8(v_reuseFailAlloc_2421_, sizeof(void*)*5, v_action_2296_);
lean_ctor_set_uint8(v_reuseFailAlloc_2421_, sizeof(void*)*5 + 1, v_wantsRebuild_2297_);
lean_ctor_set_uint8(v_reuseFailAlloc_2421_, sizeof(void*)*5 + 3, v_built_2303_);
v___x_2419_ = v_reuseFailAlloc_2421_;
goto v_reusejp_2418_;
}
v_reusejp_2418_:
{
lean_object* v___x_2420_; 
lean_ctor_set_uint8(v___x_2419_, sizeof(void*)*5 + 2, v___y_2417_);
v___x_2420_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2420_, 0, v___x_2410_);
lean_ctor_set(v___x_2420_, 1, v___x_2419_);
return v___x_2420_;
}
}
}
}
}
}
v___jp_2175_:
{
lean_object* v___x_2178_; 
v___x_2178_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2178_, 0, v_a_2176_);
lean_ctor_set(v___x_2178_, 1, v_a_2177_);
return v___x_2178_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___boxed(lean_object* v_bootstrap_2428_, lean_object* v___y_2429_, lean_object* v_oFiles_2430_, lean_object* v_ar_2431_, lean_object* v_shouldExport_2432_, lean_object* v___x_2433_, lean_object* v___f_2434_, lean_object* v___x_2435_, lean_object* v___x_2436_, lean_object* v___y_2437_, lean_object* v___y_2438_, lean_object* v___y_2439_, lean_object* v___y_2440_, lean_object* v___y_2441_, lean_object* v___y_2442_, lean_object* v___y_2443_){
_start:
{
uint8_t v_bootstrap_boxed_2444_; uint8_t v_shouldExport_boxed_2445_; uint8_t v___x_266716__boxed_2446_; size_t v___x_266719__boxed_2447_; lean_object* v_res_2448_; 
v_bootstrap_boxed_2444_ = lean_unbox(v_bootstrap_2428_);
v_shouldExport_boxed_2445_ = lean_unbox(v_shouldExport_2432_);
v___x_266716__boxed_2446_ = lean_unbox(v___x_2433_);
v___x_266719__boxed_2447_ = lean_unbox_usize(v___x_2436_);
lean_dec(v___x_2436_);
v_res_2448_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6(v_bootstrap_boxed_2444_, v___y_2429_, v_oFiles_2430_, v_ar_2431_, v_shouldExport_boxed_2445_, v___x_266716__boxed_2446_, v___f_2434_, v___x_2435_, v___x_266719__boxed_2447_, v___y_2437_, v___y_2438_, v___y_2439_, v___y_2440_, v___y_2441_, v___y_2442_);
lean_dec_ref(v___y_2441_);
lean_dec(v___y_2440_);
lean_dec(v___y_2439_);
lean_dec(v___y_2438_);
return v_res_2448_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__7(uint8_t v_bootstrap_2452_, lean_object* v___y_2453_, uint8_t v_shouldExport_2454_, uint8_t v___x_2455_, lean_object* v___f_2456_, lean_object* v___x_2457_, size_t v___x_2458_, lean_object* v_oFiles_2459_, lean_object* v___y_2460_, lean_object* v___y_2461_, lean_object* v___y_2462_, lean_object* v___y_2463_, lean_object* v___y_2464_, lean_object* v___y_2465_){
_start:
{
lean_object* v___x_2467_; 
v___x_2467_ = l_Lake_addCcEnvTrace___redArg(v___y_2465_);
if (lean_obj_tag(v___x_2467_) == 0)
{
lean_object* v_a_2468_; lean_object* v_toolchainTraces_2469_; lean_object* v_toContext_2470_; lean_object* v_lakeEnv_2471_; lean_object* v_lean_2472_; lean_object* v_log_2473_; uint8_t v_action_2474_; uint8_t v_wantsRebuild_2475_; uint8_t v_canceled_2476_; lean_object* v_trace_2477_; lean_object* v_buildTime_2478_; lean_object* v_slotPrio_2479_; lean_object* v_slotWait_2480_; uint8_t v_built_2481_; lean_object* v___x_2483_; uint8_t v_isShared_2484_; uint8_t v_isSharedCheck_2565_; 
v_a_2468_ = lean_ctor_get(v___x_2467_, 1);
lean_inc(v_a_2468_);
lean_dec_ref_known(v___x_2467_, 2);
v_toolchainTraces_2469_ = lean_ctor_get(v___y_2464_, 3);
v_toContext_2470_ = lean_ctor_get(v___y_2464_, 1);
v_lakeEnv_2471_ = lean_ctor_get(v_toContext_2470_, 0);
v_lean_2472_ = lean_ctor_get(v_lakeEnv_2471_, 1);
v_log_2473_ = lean_ctor_get(v_a_2468_, 0);
v_action_2474_ = lean_ctor_get_uint8(v_a_2468_, sizeof(void*)*5);
v_wantsRebuild_2475_ = lean_ctor_get_uint8(v_a_2468_, sizeof(void*)*5 + 1);
v_canceled_2476_ = lean_ctor_get_uint8(v_a_2468_, sizeof(void*)*5 + 2);
v_trace_2477_ = lean_ctor_get(v_a_2468_, 1);
v_buildTime_2478_ = lean_ctor_get(v_a_2468_, 2);
v_slotPrio_2479_ = lean_ctor_get(v_a_2468_, 3);
v_slotWait_2480_ = lean_ctor_get(v_a_2468_, 4);
v_built_2481_ = lean_ctor_get_uint8(v_a_2468_, sizeof(void*)*5 + 3);
v_isSharedCheck_2565_ = !lean_is_exclusive(v_a_2468_);
if (v_isSharedCheck_2565_ == 0)
{
v___x_2483_ = v_a_2468_;
v_isShared_2484_ = v_isSharedCheck_2565_;
goto v_resetjp_2482_;
}
else
{
lean_inc(v_slotWait_2480_);
lean_inc(v_slotPrio_2479_);
lean_inc(v_buildTime_2478_);
lean_inc(v_trace_2477_);
lean_inc(v_log_2473_);
lean_dec(v_a_2468_);
v___x_2483_ = lean_box(0);
v_isShared_2484_ = v_isSharedCheck_2565_;
goto v_resetjp_2482_;
}
v_resetjp_2482_:
{
lean_object* v_nativeCompile_2485_; lean_object* v_ar_2486_; lean_object* v___x_2487_; lean_object* v___x_2489_; 
v_nativeCompile_2485_ = lean_ctor_get(v_toolchainTraces_2469_, 1);
v_ar_2486_ = lean_ctor_get(v_lean_2472_, 14);
lean_inc_ref(v_nativeCompile_2485_);
v___x_2487_ = l_Lake_BuildTrace_mix(v_trace_2477_, v_nativeCompile_2485_);
if (v_isShared_2484_ == 0)
{
lean_ctor_set(v___x_2483_, 1, v___x_2487_);
v___x_2489_ = v___x_2483_;
goto v_reusejp_2488_;
}
else
{
lean_object* v_reuseFailAlloc_2564_; 
v_reuseFailAlloc_2564_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_2564_, 0, v_log_2473_);
lean_ctor_set(v_reuseFailAlloc_2564_, 1, v___x_2487_);
lean_ctor_set(v_reuseFailAlloc_2564_, 2, v_buildTime_2478_);
lean_ctor_set(v_reuseFailAlloc_2564_, 3, v_slotPrio_2479_);
lean_ctor_set(v_reuseFailAlloc_2564_, 4, v_slotWait_2480_);
lean_ctor_set_uint8(v_reuseFailAlloc_2564_, sizeof(void*)*5, v_action_2474_);
lean_ctor_set_uint8(v_reuseFailAlloc_2564_, sizeof(void*)*5 + 1, v_wantsRebuild_2475_);
lean_ctor_set_uint8(v_reuseFailAlloc_2564_, sizeof(void*)*5 + 2, v_canceled_2476_);
lean_ctor_set_uint8(v_reuseFailAlloc_2564_, sizeof(void*)*5 + 3, v_built_2481_);
v___x_2489_ = v_reuseFailAlloc_2564_;
goto v_reusejp_2488_;
}
v_reusejp_2488_:
{
lean_object* v___x_2490_; lean_object* v___x_2491_; lean_object* v___x_2492_; lean_object* v___x_2493_; lean_object* v___y_2494_; lean_object* v___y_2496_; 
v___x_2490_ = lean_box(v_bootstrap_2452_);
v___x_2491_ = lean_box(v_shouldExport_2454_);
v___x_2492_ = lean_box(v___x_2455_);
v___x_2493_ = lean_box_usize(v___x_2458_);
lean_inc_ref(v_ar_2486_);
lean_inc_ref(v_oFiles_2459_);
lean_inc_ref(v___y_2453_);
v___y_2494_ = lean_alloc_closure((void*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___boxed), 16, 9);
lean_closure_set(v___y_2494_, 0, v___x_2490_);
lean_closure_set(v___y_2494_, 1, v___y_2453_);
lean_closure_set(v___y_2494_, 2, v_oFiles_2459_);
lean_closure_set(v___y_2494_, 3, v_ar_2486_);
lean_closure_set(v___y_2494_, 4, v___x_2491_);
lean_closure_set(v___y_2494_, 5, v___x_2492_);
lean_closure_set(v___y_2494_, 6, v___f_2456_);
lean_closure_set(v___y_2494_, 7, v___x_2457_);
lean_closure_set(v___y_2494_, 8, v___x_2493_);
if (v_bootstrap_2452_ == 0)
{
lean_inc_ref(v_ar_2486_);
v___y_2496_ = v_ar_2486_;
goto v___jp_2495_;
}
else
{
uint8_t v___x_2562_; 
v___x_2562_ = l_System_Platform_isOSX;
if (v___x_2562_ == 0)
{
lean_inc_ref(v_ar_2486_);
v___y_2496_ = v_ar_2486_;
goto v___jp_2495_;
}
else
{
lean_object* v___x_2563_; 
v___x_2563_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__2));
v___y_2496_ = v___x_2563_;
goto v___jp_2495_;
}
}
v___jp_2495_:
{
lean_object* v___x_2497_; 
v___x_2497_ = l_Lake_addArchiverTrace___redArg(v___y_2496_, v___x_2489_);
if (lean_obj_tag(v___x_2497_) == 0)
{
lean_object* v_a_2498_; lean_object* v_a_2499_; lean_object* v___x_2500_; 
v_a_2498_ = lean_ctor_get(v___x_2497_, 0);
lean_inc(v_a_2498_);
v_a_2499_ = lean_ctor_get(v___x_2497_, 1);
lean_inc(v_a_2499_);
lean_dec_ref_known(v___x_2497_, 2);
v___x_2500_ = l_Lake_Internal_nativeReuse(v_a_2498_, v___y_2460_, v___y_2461_, v___y_2462_, v___y_2463_, v___y_2464_, v_a_2499_);
lean_dec(v_a_2498_);
if (lean_obj_tag(v___x_2500_) == 0)
{
lean_object* v_a_2501_; lean_object* v_a_2502_; lean_object* v___x_2503_; 
v_a_2501_ = lean_ctor_get(v___x_2500_, 0);
lean_inc(v_a_2501_);
v_a_2502_ = lean_ctor_get(v___x_2500_, 1);
lean_inc(v_a_2502_);
lean_dec_ref_known(v___x_2500_, 2);
lean_inc_ref(v_oFiles_2459_);
v___x_2503_ = l_Lake_Internal_addInputKeys(v_oFiles_2459_, v___y_2460_, v___y_2461_, v___y_2462_, v___y_2463_, v___y_2464_, v_a_2502_);
if (lean_obj_tag(v___x_2503_) == 0)
{
lean_object* v_a_2504_; lean_object* v_a_2505_; lean_object* v___x_2506_; lean_object* v___x_2507_; lean_object* v___x_2508_; lean_object* v___x_2509_; lean_object* v___x_2510_; uint8_t v___x_2511_; lean_object* v___x_2512_; lean_object* v___x_2513_; uint8_t v___x_2514_; lean_object* v___x_2515_; 
v_a_2504_ = lean_ctor_get(v___x_2503_, 0);
lean_inc(v_a_2504_);
v_a_2505_ = lean_ctor_get(v___x_2503_, 1);
lean_inc(v_a_2505_);
lean_dec_ref_known(v___x_2503_, 2);
v___x_2506_ = lean_unsigned_to_nat(3u);
v___x_2507_ = lean_unsigned_to_nat(8u);
v___x_2508_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__7___closed__0));
v___x_2509_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__7___closed__1));
lean_inc_ref(v_oFiles_2459_);
v___x_2510_ = lean_alloc_closure((void*)(l_Lake_Internal_withStableLinkInputs___boxed), 14, 7);
lean_closure_set(v___x_2510_, 0, v_oFiles_2459_);
lean_closure_set(v___x_2510_, 1, v_a_2504_);
lean_closure_set(v___x_2510_, 2, v___y_2494_);
lean_closure_set(v___x_2510_, 3, v___x_2506_);
lean_closure_set(v___x_2510_, 4, v___x_2507_);
lean_closure_set(v___x_2510_, 5, v___x_2508_);
lean_closure_set(v___x_2510_, 6, v___x_2509_);
v___x_2511_ = 0;
v___x_2512_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__7___closed__2));
v___x_2513_ = lean_alloc_closure((void*)(l_Lake_fetchNativeFiles___boxed), 8, 1);
lean_closure_set(v___x_2513_, 0, v_oFiles_2459_);
v___x_2514_ = lean_unbox(v_a_2501_);
lean_dec(v_a_2501_);
v___x_2515_ = l_Lake_buildArtifactUnlessUpToDate(v___y_2453_, v___x_2510_, v___x_2511_, v___x_2512_, v___x_2455_, v___x_2511_, v___x_2511_, v___x_2455_, v___x_2514_, v___x_2513_, v___y_2460_, v___y_2461_, v___y_2462_, v___y_2463_, v___y_2464_, v_a_2505_);
if (lean_obj_tag(v___x_2515_) == 0)
{
lean_object* v_a_2516_; lean_object* v_a_2517_; lean_object* v___x_2519_; uint8_t v_isShared_2520_; uint8_t v_isSharedCheck_2525_; 
v_a_2516_ = lean_ctor_get(v___x_2515_, 0);
v_a_2517_ = lean_ctor_get(v___x_2515_, 1);
v_isSharedCheck_2525_ = !lean_is_exclusive(v___x_2515_);
if (v_isSharedCheck_2525_ == 0)
{
v___x_2519_ = v___x_2515_;
v_isShared_2520_ = v_isSharedCheck_2525_;
goto v_resetjp_2518_;
}
else
{
lean_inc(v_a_2517_);
lean_inc(v_a_2516_);
lean_dec(v___x_2515_);
v___x_2519_ = lean_box(0);
v_isShared_2520_ = v_isSharedCheck_2525_;
goto v_resetjp_2518_;
}
v_resetjp_2518_:
{
lean_object* v_path_2521_; lean_object* v___x_2523_; 
v_path_2521_ = lean_ctor_get(v_a_2516_, 1);
lean_inc_ref(v_path_2521_);
lean_dec(v_a_2516_);
if (v_isShared_2520_ == 0)
{
lean_ctor_set(v___x_2519_, 0, v_path_2521_);
v___x_2523_ = v___x_2519_;
goto v_reusejp_2522_;
}
else
{
lean_object* v_reuseFailAlloc_2524_; 
v_reuseFailAlloc_2524_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2524_, 0, v_path_2521_);
lean_ctor_set(v_reuseFailAlloc_2524_, 1, v_a_2517_);
v___x_2523_ = v_reuseFailAlloc_2524_;
goto v_reusejp_2522_;
}
v_reusejp_2522_:
{
return v___x_2523_;
}
}
}
else
{
lean_object* v_a_2526_; lean_object* v_a_2527_; lean_object* v___x_2529_; uint8_t v_isShared_2530_; uint8_t v_isSharedCheck_2534_; 
v_a_2526_ = lean_ctor_get(v___x_2515_, 0);
v_a_2527_ = lean_ctor_get(v___x_2515_, 1);
v_isSharedCheck_2534_ = !lean_is_exclusive(v___x_2515_);
if (v_isSharedCheck_2534_ == 0)
{
v___x_2529_ = v___x_2515_;
v_isShared_2530_ = v_isSharedCheck_2534_;
goto v_resetjp_2528_;
}
else
{
lean_inc(v_a_2527_);
lean_inc(v_a_2526_);
lean_dec(v___x_2515_);
v___x_2529_ = lean_box(0);
v_isShared_2530_ = v_isSharedCheck_2534_;
goto v_resetjp_2528_;
}
v_resetjp_2528_:
{
lean_object* v___x_2532_; 
if (v_isShared_2530_ == 0)
{
v___x_2532_ = v___x_2529_;
goto v_reusejp_2531_;
}
else
{
lean_object* v_reuseFailAlloc_2533_; 
v_reuseFailAlloc_2533_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2533_, 0, v_a_2526_);
lean_ctor_set(v_reuseFailAlloc_2533_, 1, v_a_2527_);
v___x_2532_ = v_reuseFailAlloc_2533_;
goto v_reusejp_2531_;
}
v_reusejp_2531_:
{
return v___x_2532_;
}
}
}
}
else
{
lean_object* v_a_2535_; lean_object* v_a_2536_; lean_object* v___x_2538_; uint8_t v_isShared_2539_; uint8_t v_isSharedCheck_2543_; 
lean_dec(v_a_2501_);
lean_dec_ref(v___y_2494_);
lean_dec_ref(v___y_2460_);
lean_dec_ref(v_oFiles_2459_);
lean_dec_ref(v___y_2453_);
v_a_2535_ = lean_ctor_get(v___x_2503_, 0);
v_a_2536_ = lean_ctor_get(v___x_2503_, 1);
v_isSharedCheck_2543_ = !lean_is_exclusive(v___x_2503_);
if (v_isSharedCheck_2543_ == 0)
{
v___x_2538_ = v___x_2503_;
v_isShared_2539_ = v_isSharedCheck_2543_;
goto v_resetjp_2537_;
}
else
{
lean_inc(v_a_2536_);
lean_inc(v_a_2535_);
lean_dec(v___x_2503_);
v___x_2538_ = lean_box(0);
v_isShared_2539_ = v_isSharedCheck_2543_;
goto v_resetjp_2537_;
}
v_resetjp_2537_:
{
lean_object* v___x_2541_; 
if (v_isShared_2539_ == 0)
{
v___x_2541_ = v___x_2538_;
goto v_reusejp_2540_;
}
else
{
lean_object* v_reuseFailAlloc_2542_; 
v_reuseFailAlloc_2542_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2542_, 0, v_a_2535_);
lean_ctor_set(v_reuseFailAlloc_2542_, 1, v_a_2536_);
v___x_2541_ = v_reuseFailAlloc_2542_;
goto v_reusejp_2540_;
}
v_reusejp_2540_:
{
return v___x_2541_;
}
}
}
}
else
{
lean_object* v_a_2544_; lean_object* v_a_2545_; lean_object* v___x_2547_; uint8_t v_isShared_2548_; uint8_t v_isSharedCheck_2552_; 
lean_dec_ref(v___y_2494_);
lean_dec_ref(v___y_2460_);
lean_dec_ref(v_oFiles_2459_);
lean_dec_ref(v___y_2453_);
v_a_2544_ = lean_ctor_get(v___x_2500_, 0);
v_a_2545_ = lean_ctor_get(v___x_2500_, 1);
v_isSharedCheck_2552_ = !lean_is_exclusive(v___x_2500_);
if (v_isSharedCheck_2552_ == 0)
{
v___x_2547_ = v___x_2500_;
v_isShared_2548_ = v_isSharedCheck_2552_;
goto v_resetjp_2546_;
}
else
{
lean_inc(v_a_2545_);
lean_inc(v_a_2544_);
lean_dec(v___x_2500_);
v___x_2547_ = lean_box(0);
v_isShared_2548_ = v_isSharedCheck_2552_;
goto v_resetjp_2546_;
}
v_resetjp_2546_:
{
lean_object* v___x_2550_; 
if (v_isShared_2548_ == 0)
{
v___x_2550_ = v___x_2547_;
goto v_reusejp_2549_;
}
else
{
lean_object* v_reuseFailAlloc_2551_; 
v_reuseFailAlloc_2551_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2551_, 0, v_a_2544_);
lean_ctor_set(v_reuseFailAlloc_2551_, 1, v_a_2545_);
v___x_2550_ = v_reuseFailAlloc_2551_;
goto v_reusejp_2549_;
}
v_reusejp_2549_:
{
return v___x_2550_;
}
}
}
}
else
{
lean_object* v_a_2553_; lean_object* v_a_2554_; lean_object* v___x_2556_; uint8_t v_isShared_2557_; uint8_t v_isSharedCheck_2561_; 
lean_dec_ref(v___y_2494_);
lean_dec_ref(v___y_2460_);
lean_dec_ref(v_oFiles_2459_);
lean_dec_ref(v___y_2453_);
v_a_2553_ = lean_ctor_get(v___x_2497_, 0);
v_a_2554_ = lean_ctor_get(v___x_2497_, 1);
v_isSharedCheck_2561_ = !lean_is_exclusive(v___x_2497_);
if (v_isSharedCheck_2561_ == 0)
{
v___x_2556_ = v___x_2497_;
v_isShared_2557_ = v_isSharedCheck_2561_;
goto v_resetjp_2555_;
}
else
{
lean_inc(v_a_2554_);
lean_inc(v_a_2553_);
lean_dec(v___x_2497_);
v___x_2556_ = lean_box(0);
v_isShared_2557_ = v_isSharedCheck_2561_;
goto v_resetjp_2555_;
}
v_resetjp_2555_:
{
lean_object* v___x_2559_; 
if (v_isShared_2557_ == 0)
{
v___x_2559_ = v___x_2556_;
goto v_reusejp_2558_;
}
else
{
lean_object* v_reuseFailAlloc_2560_; 
v_reuseFailAlloc_2560_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2560_, 0, v_a_2553_);
lean_ctor_set(v_reuseFailAlloc_2560_, 1, v_a_2554_);
v___x_2559_ = v_reuseFailAlloc_2560_;
goto v_reusejp_2558_;
}
v_reusejp_2558_:
{
return v___x_2559_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_2566_; lean_object* v_a_2567_; lean_object* v___x_2569_; uint8_t v_isShared_2570_; uint8_t v_isSharedCheck_2574_; 
lean_dec_ref(v___y_2460_);
lean_dec_ref(v_oFiles_2459_);
lean_dec_ref(v___x_2457_);
lean_dec_ref(v___f_2456_);
lean_dec_ref(v___y_2453_);
v_a_2566_ = lean_ctor_get(v___x_2467_, 0);
v_a_2567_ = lean_ctor_get(v___x_2467_, 1);
v_isSharedCheck_2574_ = !lean_is_exclusive(v___x_2467_);
if (v_isSharedCheck_2574_ == 0)
{
v___x_2569_ = v___x_2467_;
v_isShared_2570_ = v_isSharedCheck_2574_;
goto v_resetjp_2568_;
}
else
{
lean_inc(v_a_2567_);
lean_inc(v_a_2566_);
lean_dec(v___x_2467_);
v___x_2569_ = lean_box(0);
v_isShared_2570_ = v_isSharedCheck_2574_;
goto v_resetjp_2568_;
}
v_resetjp_2568_:
{
lean_object* v___x_2572_; 
if (v_isShared_2570_ == 0)
{
v___x_2572_ = v___x_2569_;
goto v_reusejp_2571_;
}
else
{
lean_object* v_reuseFailAlloc_2573_; 
v_reuseFailAlloc_2573_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2573_, 0, v_a_2566_);
lean_ctor_set(v_reuseFailAlloc_2573_, 1, v_a_2567_);
v___x_2572_ = v_reuseFailAlloc_2573_;
goto v_reusejp_2571_;
}
v_reusejp_2571_:
{
return v___x_2572_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__7___boxed(lean_object* v_bootstrap_2575_, lean_object* v___y_2576_, lean_object* v_shouldExport_2577_, lean_object* v___x_2578_, lean_object* v___f_2579_, lean_object* v___x_2580_, lean_object* v___x_2581_, lean_object* v_oFiles_2582_, lean_object* v___y_2583_, lean_object* v___y_2584_, lean_object* v___y_2585_, lean_object* v___y_2586_, lean_object* v___y_2587_, lean_object* v___y_2588_, lean_object* v___y_2589_){
_start:
{
uint8_t v_bootstrap_boxed_2590_; uint8_t v_shouldExport_boxed_2591_; uint8_t v___x_267191__boxed_2592_; size_t v___x_267194__boxed_2593_; lean_object* v_res_2594_; 
v_bootstrap_boxed_2590_ = lean_unbox(v_bootstrap_2575_);
v_shouldExport_boxed_2591_ = lean_unbox(v_shouldExport_2577_);
v___x_267191__boxed_2592_ = lean_unbox(v___x_2578_);
v___x_267194__boxed_2593_ = lean_unbox_usize(v___x_2581_);
lean_dec(v___x_2581_);
v_res_2594_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__7(v_bootstrap_boxed_2590_, v___y_2576_, v_shouldExport_boxed_2591_, v___x_267191__boxed_2592_, v___f_2579_, v___x_2580_, v___x_267194__boxed_2593_, v_oFiles_2582_, v___y_2583_, v___y_2584_, v___y_2585_, v___y_2586_, v___y_2587_, v___y_2588_);
lean_dec_ref(v___y_2587_);
lean_dec(v___y_2586_);
lean_dec(v___y_2585_);
lean_dec(v___y_2584_);
return v_res_2594_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__8(lean_object* v_config_2599_, lean_object* v_config_2600_, uint8_t v_shouldExport_2601_, uint8_t v___x_2602_, lean_object* v___f_2603_, lean_object* v___x_2604_, lean_object* v___x_2605_, lean_object* v___x_2606_, lean_object* v___x_2607_, lean_object* v___f_2608_, lean_object* v_dir_2609_, lean_object* v_self_2610_, lean_object* v___f_2611_, lean_object* v___x_2612_, lean_object* v___x_2613_, lean_object* v___f_2614_, lean_object* v___f_2615_, lean_object* v___y_2616_, lean_object* v___y_2617_, lean_object* v___y_2618_, lean_object* v___y_2619_, lean_object* v___y_2620_, lean_object* v___y_2621_){
_start:
{
lean_object* v_a_2624_; lean_object* v_a_2625_; uint8_t v___y_2628_; size_t v___y_2629_; lean_object* v___y_2630_; lean_object* v___y_2631_; lean_object* v___y_2632_; lean_object* v___y_2633_; lean_object* v_a_2648_; lean_object* v_a_2649_; lean_object* v_a_2693_; lean_object* v_a_2694_; lean_object* v___x_2714_; 
lean_inc_ref(v___y_2616_);
lean_inc_ref(v___y_2620_);
lean_inc(v___y_2619_);
lean_inc(v___y_2618_);
lean_inc(v___x_2606_);
v___x_2714_ = lean_apply_7(v___y_2616_, v___x_2612_, v___x_2606_, v___y_2618_, v___y_2619_, v___y_2620_, v___y_2621_, lean_box(0));
if (lean_obj_tag(v___x_2714_) == 0)
{
lean_object* v_a_2715_; lean_object* v_a_2716_; lean_object* v_task_2717_; lean_object* v___x_2718_; 
v_a_2715_ = lean_ctor_get(v___x_2714_, 0);
lean_inc(v_a_2715_);
v_a_2716_ = lean_ctor_get(v___x_2714_, 1);
lean_inc(v_a_2716_);
lean_dec_ref_known(v___x_2714_, 2);
v_task_2717_ = lean_ctor_get(v_a_2715_, 0);
lean_inc_ref(v_task_2717_);
lean_dec(v_a_2715_);
v___x_2718_ = lean_io_wait(v_task_2717_);
if (lean_obj_tag(v___x_2718_) == 0)
{
lean_object* v_a_2719_; lean_object* v_a_2720_; lean_object* v_log_2721_; lean_object* v___x_2722_; lean_object* v___x_2723_; uint8_t v___x_2724_; 
lean_dec_ref(v___f_2615_);
v_a_2719_ = lean_ctor_get(v___x_2718_, 1);
lean_inc(v_a_2719_);
v_a_2720_ = lean_ctor_get(v___x_2718_, 0);
lean_inc(v_a_2720_);
lean_dec_ref_known(v___x_2718_, 2);
v_log_2721_ = lean_ctor_get(v_a_2719_, 0);
lean_inc_ref(v_log_2721_);
lean_dec(v_a_2719_);
v___x_2722_ = lean_unsigned_to_nat(0u);
v___x_2723_ = lean_array_get_size(v_log_2721_);
v___x_2724_ = lean_nat_dec_lt(v___x_2722_, v___x_2723_);
if (v___x_2724_ == 0)
{
lean_dec_ref(v_log_2721_);
lean_dec_ref(v___f_2614_);
lean_dec_ref(v___x_2613_);
v_a_2693_ = v_a_2720_;
v_a_2694_ = v_a_2716_;
goto v___jp_2692_;
}
else
{
lean_object* v___x_2725_; size_t v___x_2726_; size_t v___x_2727_; lean_object* v___x_266420__overap_2728_; lean_object* v___x_2729_; 
v___x_2725_ = lean_box(0);
v___x_2726_ = ((size_t)0ULL);
v___x_2727_ = lean_usize_of_nat(v___x_2723_);
v___x_266420__overap_2728_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2613_, v___f_2614_, v_log_2721_, v___x_2726_, v___x_2727_, v___x_2725_);
v___x_2729_ = lean_apply_2(v___x_266420__overap_2728_, v_a_2716_, lean_box(0));
if (lean_obj_tag(v___x_2729_) == 0)
{
lean_object* v_a_2730_; 
v_a_2730_ = lean_ctor_get(v___x_2729_, 1);
lean_inc(v_a_2730_);
lean_dec_ref_known(v___x_2729_, 2);
v_a_2693_ = v_a_2720_;
v_a_2694_ = v_a_2730_;
goto v___jp_2692_;
}
else
{
lean_object* v_a_2731_; lean_object* v_a_2732_; 
lean_dec(v_a_2720_);
lean_dec_ref(v___y_2616_);
lean_dec_ref(v___f_2611_);
lean_dec_ref(v_self_2610_);
lean_dec_ref(v_dir_2609_);
lean_dec_ref(v___f_2608_);
lean_dec_ref(v___x_2607_);
lean_dec(v___x_2606_);
lean_dec(v___x_2605_);
lean_dec_ref(v___x_2604_);
lean_dec_ref(v___f_2603_);
lean_dec_ref(v_config_2599_);
v_a_2731_ = lean_ctor_get(v___x_2729_, 0);
lean_inc(v_a_2731_);
v_a_2732_ = lean_ctor_get(v___x_2729_, 1);
lean_inc(v_a_2732_);
lean_dec_ref_known(v___x_2729_, 2);
v_a_2624_ = v_a_2731_;
v_a_2625_ = v_a_2732_;
goto v___jp_2623_;
}
}
}
else
{
lean_object* v_a_2733_; lean_object* v_a_2734_; lean_object* v_log_2735_; lean_object* v___x_2736_; lean_object* v___x_2737_; uint8_t v___x_2738_; 
lean_dec_ref(v___y_2616_);
lean_dec_ref(v___f_2614_);
lean_dec_ref(v___f_2611_);
lean_dec_ref(v_self_2610_);
lean_dec_ref(v_dir_2609_);
lean_dec_ref(v___f_2608_);
lean_dec_ref(v___x_2607_);
lean_dec(v___x_2606_);
lean_dec(v___x_2605_);
lean_dec_ref(v___x_2604_);
lean_dec_ref(v___f_2603_);
lean_dec_ref(v_config_2599_);
v_a_2733_ = lean_ctor_get(v___x_2718_, 1);
lean_inc(v_a_2733_);
v_a_2734_ = lean_ctor_get(v___x_2718_, 0);
lean_inc(v_a_2734_);
lean_dec_ref_known(v___x_2718_, 2);
v_log_2735_ = lean_ctor_get(v_a_2733_, 0);
lean_inc_ref(v_log_2735_);
lean_dec(v_a_2733_);
v___x_2736_ = lean_unsigned_to_nat(0u);
v___x_2737_ = lean_array_get_size(v_log_2735_);
v___x_2738_ = lean_nat_dec_lt(v___x_2736_, v___x_2737_);
if (v___x_2738_ == 0)
{
lean_dec_ref(v_log_2735_);
lean_dec_ref(v___f_2615_);
lean_dec_ref(v___x_2613_);
v_a_2624_ = v_a_2734_;
v_a_2625_ = v_a_2716_;
goto v___jp_2623_;
}
else
{
lean_object* v___x_2739_; size_t v___x_2740_; size_t v___x_2741_; lean_object* v___x_266444__overap_2742_; lean_object* v___x_2743_; 
v___x_2739_ = lean_box(0);
v___x_2740_ = ((size_t)0ULL);
v___x_2741_ = lean_usize_of_nat(v___x_2737_);
v___x_266444__overap_2742_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2613_, v___f_2615_, v_log_2735_, v___x_2740_, v___x_2741_, v___x_2739_);
v___x_2743_ = lean_apply_2(v___x_266444__overap_2742_, v_a_2716_, lean_box(0));
if (lean_obj_tag(v___x_2743_) == 0)
{
lean_object* v_a_2744_; 
v_a_2744_ = lean_ctor_get(v___x_2743_, 1);
lean_inc(v_a_2744_);
lean_dec_ref_known(v___x_2743_, 2);
v_a_2624_ = v_a_2734_;
v_a_2625_ = v_a_2744_;
goto v___jp_2623_;
}
else
{
lean_object* v_a_2745_; lean_object* v_a_2746_; 
lean_dec(v_a_2734_);
v_a_2745_ = lean_ctor_get(v___x_2743_, 0);
lean_inc(v_a_2745_);
v_a_2746_ = lean_ctor_get(v___x_2743_, 1);
lean_inc(v_a_2746_);
lean_dec_ref_known(v___x_2743_, 2);
v_a_2624_ = v_a_2745_;
v_a_2625_ = v_a_2746_;
goto v___jp_2623_;
}
}
}
}
else
{
lean_object* v_a_2747_; lean_object* v_a_2748_; lean_object* v___x_2750_; uint8_t v_isShared_2751_; uint8_t v_isSharedCheck_2755_; 
lean_dec_ref(v___y_2616_);
lean_dec_ref(v___f_2615_);
lean_dec_ref(v___f_2614_);
lean_dec_ref(v___x_2613_);
lean_dec_ref(v___f_2611_);
lean_dec_ref(v_self_2610_);
lean_dec_ref(v_dir_2609_);
lean_dec_ref(v___f_2608_);
lean_dec_ref(v___x_2607_);
lean_dec(v___x_2606_);
lean_dec(v___x_2605_);
lean_dec_ref(v___x_2604_);
lean_dec_ref(v___f_2603_);
lean_dec_ref(v_config_2599_);
v_a_2747_ = lean_ctor_get(v___x_2714_, 0);
v_a_2748_ = lean_ctor_get(v___x_2714_, 1);
v_isSharedCheck_2755_ = !lean_is_exclusive(v___x_2714_);
if (v_isSharedCheck_2755_ == 0)
{
v___x_2750_ = v___x_2714_;
v_isShared_2751_ = v_isSharedCheck_2755_;
goto v_resetjp_2749_;
}
else
{
lean_inc(v_a_2748_);
lean_inc(v_a_2747_);
lean_dec(v___x_2714_);
v___x_2750_ = lean_box(0);
v_isShared_2751_ = v_isSharedCheck_2755_;
goto v_resetjp_2749_;
}
v_resetjp_2749_:
{
lean_object* v___x_2753_; 
if (v_isShared_2751_ == 0)
{
v___x_2753_ = v___x_2750_;
goto v_reusejp_2752_;
}
else
{
lean_object* v_reuseFailAlloc_2754_; 
v_reuseFailAlloc_2754_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2754_, 0, v_a_2747_);
lean_ctor_set(v_reuseFailAlloc_2754_, 1, v_a_2748_);
v___x_2753_ = v_reuseFailAlloc_2754_;
goto v_reusejp_2752_;
}
v_reusejp_2752_:
{
return v___x_2753_;
}
}
}
v___jp_2623_:
{
lean_object* v___x_2626_; 
v___x_2626_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2626_, 0, v_a_2624_);
lean_ctor_set(v___x_2626_, 1, v_a_2625_);
return v___x_2626_;
}
v___jp_2627_:
{
lean_object* v___x_2634_; lean_object* v___x_2635_; lean_object* v___x_2636_; lean_object* v___x_2637_; lean_object* v___f_2638_; lean_object* v___x_2639_; lean_object* v___x_2640_; lean_object* v___x_2641_; lean_object* v___x_2642_; uint8_t v___x_2643_; lean_object* v___x_2644_; lean_object* v___x_2645_; lean_object* v___x_2646_; 
v___x_2634_ = lean_box(v___y_2628_);
v___x_2635_ = lean_box(v_shouldExport_2601_);
v___x_2636_ = lean_box(v___x_2602_);
v___x_2637_ = lean_box_usize(v___y_2629_);
v___f_2638_ = lean_alloc_closure((void*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__7___boxed), 15, 7);
lean_closure_set(v___f_2638_, 0, v___x_2634_);
lean_closure_set(v___f_2638_, 1, v___y_2633_);
lean_closure_set(v___f_2638_, 2, v___x_2635_);
lean_closure_set(v___f_2638_, 3, v___x_2636_);
lean_closure_set(v___f_2638_, 4, v___f_2603_);
lean_closure_set(v___f_2638_, 5, v___x_2604_);
lean_closure_set(v___f_2638_, 6, v___x_2637_);
v___x_2639_ = l_Array_append___redArg(v___y_2631_, v___y_2630_);
lean_dec_ref(v___y_2630_);
v___x_2640_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__8___closed__0));
v___x_2641_ = l_Lake_Job_collectArray___redArg(v___x_2639_, v___x_2640_);
v___x_2642_ = lean_unsigned_to_nat(8u);
v___x_2643_ = 0;
v___x_2644_ = lean_obj_once(&l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__2___closed__1, &l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__2___closed__1_once, _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__2___closed__1);
v___x_2645_ = l_Lake_Job_mapM___redArg(v___x_2605_, v___x_2641_, v___f_2638_, v___x_2642_, v___x_2643_, v___y_2616_, v___x_2606_, v___y_2618_, v___y_2619_, v___y_2620_, v___x_2644_);
lean_dec(v___x_2606_);
v___x_2646_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2646_, 0, v___x_2645_);
lean_ctor_set(v___x_2646_, 1, v___y_2632_);
return v___x_2646_;
}
v___jp_2647_:
{
lean_object* v_toLeanConfig_2650_; lean_object* v_toLeanConfig_2651_; uint8_t v_bootstrap_2652_; lean_object* v_buildDir_2653_; lean_object* v_nativeLibDir_2654_; lean_object* v_moreLinkObjs_2655_; lean_object* v_moreLinkObjs_2656_; lean_object* v___x_2657_; size_t v_sz_2658_; size_t v___x_2659_; lean_object* v___x_266350__overap_2660_; lean_object* v___x_2661_; 
v_toLeanConfig_2650_ = lean_ctor_get(v_config_2599_, 1);
lean_inc_ref(v_toLeanConfig_2650_);
v_toLeanConfig_2651_ = lean_ctor_get(v_config_2600_, 0);
v_bootstrap_2652_ = lean_ctor_get_uint8(v_config_2599_, sizeof(void*)*28);
v_buildDir_2653_ = lean_ctor_get(v_config_2599_, 5);
lean_inc_ref(v_buildDir_2653_);
v_nativeLibDir_2654_ = lean_ctor_get(v_config_2599_, 7);
lean_inc_ref(v_nativeLibDir_2654_);
lean_dec_ref(v_config_2599_);
v_moreLinkObjs_2655_ = lean_ctor_get(v_toLeanConfig_2650_, 6);
lean_inc_ref(v_moreLinkObjs_2655_);
lean_dec_ref(v_toLeanConfig_2650_);
v_moreLinkObjs_2656_ = lean_ctor_get(v_toLeanConfig_2651_, 6);
v___x_2657_ = l_Array_append___redArg(v_moreLinkObjs_2655_, v_moreLinkObjs_2656_);
v_sz_2658_ = lean_array_size(v___x_2657_);
v___x_2659_ = ((size_t)0ULL);
v___x_266350__overap_2660_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_2607_, v___f_2608_, v_sz_2658_, v___x_2659_, v___x_2657_);
lean_inc_ref(v___y_2620_);
lean_inc(v___y_2619_);
lean_inc(v___y_2618_);
lean_inc(v___x_2606_);
lean_inc_ref(v___y_2616_);
v___x_2661_ = lean_apply_7(v___x_266350__overap_2660_, v___y_2616_, v___x_2606_, v___y_2618_, v___y_2619_, v___y_2620_, v_a_2649_, lean_box(0));
if (lean_obj_tag(v___x_2661_) == 0)
{
if (v_shouldExport_2601_ == 0)
{
lean_object* v_a_2662_; lean_object* v_a_2663_; lean_object* v___x_2664_; lean_object* v___x_2665_; lean_object* v___x_2666_; lean_object* v___x_2667_; lean_object* v___x_2668_; lean_object* v___x_2669_; lean_object* v___x_2670_; 
v_a_2662_ = lean_ctor_get(v___x_2661_, 0);
lean_inc(v_a_2662_);
v_a_2663_ = lean_ctor_get(v___x_2661_, 1);
lean_inc(v_a_2663_);
lean_dec_ref_known(v___x_2661_, 2);
v___x_2664_ = l_System_FilePath_normalize(v_buildDir_2653_);
v___x_2665_ = l_Lake_joinRelative(v_dir_2609_, v___x_2664_);
v___x_2666_ = l_System_FilePath_normalize(v_nativeLibDir_2654_);
v___x_2667_ = l_Lake_joinRelative(v___x_2665_, v___x_2666_);
v___x_2668_ = l_Lake_LeanLib_libName(v_self_2610_);
v___x_2669_ = l_Lake_nameToStaticLib(v___x_2668_, v_shouldExport_2601_);
v___x_2670_ = l_Lake_joinRelative(v___x_2667_, v___x_2669_);
v___y_2628_ = v_bootstrap_2652_;
v___y_2629_ = v___x_2659_;
v___y_2630_ = v_a_2662_;
v___y_2631_ = v_a_2648_;
v___y_2632_ = v_a_2663_;
v___y_2633_ = v___x_2670_;
goto v___jp_2627_;
}
else
{
lean_object* v_a_2671_; lean_object* v_a_2672_; lean_object* v___x_2673_; lean_object* v___x_2674_; lean_object* v___x_2675_; lean_object* v___x_2676_; lean_object* v___x_2677_; uint8_t v___x_2678_; lean_object* v___x_2679_; lean_object* v___x_2680_; lean_object* v___x_2681_; lean_object* v___x_2682_; 
v_a_2671_ = lean_ctor_get(v___x_2661_, 0);
lean_inc(v_a_2671_);
v_a_2672_ = lean_ctor_get(v___x_2661_, 1);
lean_inc(v_a_2672_);
lean_dec_ref_known(v___x_2661_, 2);
v___x_2673_ = l_System_FilePath_normalize(v_buildDir_2653_);
v___x_2674_ = l_Lake_joinRelative(v_dir_2609_, v___x_2673_);
v___x_2675_ = l_System_FilePath_normalize(v_nativeLibDir_2654_);
v___x_2676_ = l_Lake_joinRelative(v___x_2674_, v___x_2675_);
v___x_2677_ = l_Lake_LeanLib_libName(v_self_2610_);
v___x_2678_ = 0;
v___x_2679_ = l_Lake_nameToStaticLib(v___x_2677_, v___x_2678_);
v___x_2680_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__8___closed__1));
v___x_2681_ = l_System_FilePath_addExtension(v___x_2679_, v___x_2680_);
v___x_2682_ = l_Lake_joinRelative(v___x_2676_, v___x_2681_);
v___y_2628_ = v_bootstrap_2652_;
v___y_2629_ = v___x_2659_;
v___y_2630_ = v_a_2671_;
v___y_2631_ = v_a_2648_;
v___y_2632_ = v_a_2672_;
v___y_2633_ = v___x_2682_;
goto v___jp_2627_;
}
}
else
{
lean_object* v_a_2683_; lean_object* v_a_2684_; lean_object* v___x_2686_; uint8_t v_isShared_2687_; uint8_t v_isSharedCheck_2691_; 
lean_dec_ref(v_nativeLibDir_2654_);
lean_dec_ref(v_buildDir_2653_);
lean_dec_ref(v_a_2648_);
lean_dec_ref(v___y_2616_);
lean_dec_ref(v_self_2610_);
lean_dec_ref(v_dir_2609_);
lean_dec(v___x_2606_);
lean_dec(v___x_2605_);
lean_dec_ref(v___x_2604_);
lean_dec_ref(v___f_2603_);
v_a_2683_ = lean_ctor_get(v___x_2661_, 0);
v_a_2684_ = lean_ctor_get(v___x_2661_, 1);
v_isSharedCheck_2691_ = !lean_is_exclusive(v___x_2661_);
if (v_isSharedCheck_2691_ == 0)
{
v___x_2686_ = v___x_2661_;
v_isShared_2687_ = v_isSharedCheck_2691_;
goto v_resetjp_2685_;
}
else
{
lean_inc(v_a_2684_);
lean_inc(v_a_2683_);
lean_dec(v___x_2661_);
v___x_2686_ = lean_box(0);
v_isShared_2687_ = v_isSharedCheck_2691_;
goto v_resetjp_2685_;
}
v_resetjp_2685_:
{
lean_object* v___x_2689_; 
if (v_isShared_2687_ == 0)
{
v___x_2689_ = v___x_2686_;
goto v_reusejp_2688_;
}
else
{
lean_object* v_reuseFailAlloc_2690_; 
v_reuseFailAlloc_2690_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2690_, 0, v_a_2683_);
lean_ctor_set(v_reuseFailAlloc_2690_, 1, v_a_2684_);
v___x_2689_ = v_reuseFailAlloc_2690_;
goto v_reusejp_2688_;
}
v_reusejp_2688_:
{
return v___x_2689_;
}
}
}
}
v___jp_2692_:
{
lean_object* v___x_2695_; lean_object* v___x_2696_; lean_object* v___x_2697_; uint8_t v___x_2698_; 
v___x_2695_ = lean_unsigned_to_nat(0u);
v___x_2696_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__8___closed__2));
v___x_2697_ = lean_array_get_size(v_a_2693_);
v___x_2698_ = lean_nat_dec_lt(v___x_2695_, v___x_2697_);
if (v___x_2698_ == 0)
{
lean_dec_ref(v_a_2693_);
lean_dec_ref(v___f_2611_);
v_a_2648_ = v___x_2696_;
v_a_2649_ = v_a_2694_;
goto v___jp_2647_;
}
else
{
size_t v___x_2699_; size_t v___x_2700_; lean_object* v___x_266386__overap_2701_; lean_object* v___x_2702_; 
v___x_2699_ = ((size_t)0ULL);
v___x_2700_ = lean_usize_of_nat(v___x_2697_);
lean_inc_ref(v___x_2607_);
v___x_266386__overap_2701_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2607_, v___f_2611_, v_a_2693_, v___x_2699_, v___x_2700_, v___x_2696_);
lean_inc_ref(v___y_2620_);
lean_inc(v___y_2619_);
lean_inc(v___y_2618_);
lean_inc(v___x_2606_);
lean_inc_ref(v___y_2616_);
v___x_2702_ = lean_apply_7(v___x_266386__overap_2701_, v___y_2616_, v___x_2606_, v___y_2618_, v___y_2619_, v___y_2620_, v_a_2694_, lean_box(0));
if (lean_obj_tag(v___x_2702_) == 0)
{
lean_object* v_a_2703_; lean_object* v_a_2704_; 
v_a_2703_ = lean_ctor_get(v___x_2702_, 0);
lean_inc(v_a_2703_);
v_a_2704_ = lean_ctor_get(v___x_2702_, 1);
lean_inc(v_a_2704_);
lean_dec_ref_known(v___x_2702_, 2);
v_a_2648_ = v_a_2703_;
v_a_2649_ = v_a_2704_;
goto v___jp_2647_;
}
else
{
lean_object* v_a_2705_; lean_object* v_a_2706_; lean_object* v___x_2708_; uint8_t v_isShared_2709_; uint8_t v_isSharedCheck_2713_; 
lean_dec_ref(v___y_2616_);
lean_dec_ref(v_self_2610_);
lean_dec_ref(v_dir_2609_);
lean_dec_ref(v___f_2608_);
lean_dec_ref(v___x_2607_);
lean_dec(v___x_2606_);
lean_dec(v___x_2605_);
lean_dec_ref(v___x_2604_);
lean_dec_ref(v___f_2603_);
lean_dec_ref(v_config_2599_);
v_a_2705_ = lean_ctor_get(v___x_2702_, 0);
v_a_2706_ = lean_ctor_get(v___x_2702_, 1);
v_isSharedCheck_2713_ = !lean_is_exclusive(v___x_2702_);
if (v_isSharedCheck_2713_ == 0)
{
v___x_2708_ = v___x_2702_;
v_isShared_2709_ = v_isSharedCheck_2713_;
goto v_resetjp_2707_;
}
else
{
lean_inc(v_a_2706_);
lean_inc(v_a_2705_);
lean_dec(v___x_2702_);
v___x_2708_ = lean_box(0);
v_isShared_2709_ = v_isSharedCheck_2713_;
goto v_resetjp_2707_;
}
v_resetjp_2707_:
{
lean_object* v___x_2711_; 
if (v_isShared_2709_ == 0)
{
v___x_2711_ = v___x_2708_;
goto v_reusejp_2710_;
}
else
{
lean_object* v_reuseFailAlloc_2712_; 
v_reuseFailAlloc_2712_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2712_, 0, v_a_2705_);
lean_ctor_set(v_reuseFailAlloc_2712_, 1, v_a_2706_);
v___x_2711_ = v_reuseFailAlloc_2712_;
goto v_reusejp_2710_;
}
v_reusejp_2710_:
{
return v___x_2711_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__8___boxed(lean_object** _args){
lean_object* v_config_2756_ = _args[0];
lean_object* v_config_2757_ = _args[1];
lean_object* v_shouldExport_2758_ = _args[2];
lean_object* v___x_2759_ = _args[3];
lean_object* v___f_2760_ = _args[4];
lean_object* v___x_2761_ = _args[5];
lean_object* v___x_2762_ = _args[6];
lean_object* v___x_2763_ = _args[7];
lean_object* v___x_2764_ = _args[8];
lean_object* v___f_2765_ = _args[9];
lean_object* v_dir_2766_ = _args[10];
lean_object* v_self_2767_ = _args[11];
lean_object* v___f_2768_ = _args[12];
lean_object* v___x_2769_ = _args[13];
lean_object* v___x_2770_ = _args[14];
lean_object* v___f_2771_ = _args[15];
lean_object* v___f_2772_ = _args[16];
lean_object* v___y_2773_ = _args[17];
lean_object* v___y_2774_ = _args[18];
lean_object* v___y_2775_ = _args[19];
lean_object* v___y_2776_ = _args[20];
lean_object* v___y_2777_ = _args[21];
lean_object* v___y_2778_ = _args[22];
lean_object* v___y_2779_ = _args[23];
_start:
{
uint8_t v_shouldExport_boxed_2780_; uint8_t v___x_267426__boxed_2781_; lean_object* v_res_2782_; 
v_shouldExport_boxed_2780_ = lean_unbox(v_shouldExport_2758_);
v___x_267426__boxed_2781_ = lean_unbox(v___x_2759_);
v_res_2782_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__8(v_config_2756_, v_config_2757_, v_shouldExport_boxed_2780_, v___x_267426__boxed_2781_, v___f_2760_, v___x_2761_, v___x_2762_, v___x_2763_, v___x_2764_, v___f_2765_, v_dir_2766_, v_self_2767_, v___f_2768_, v___x_2769_, v___x_2770_, v___f_2771_, v___f_2772_, v___y_2773_, v___y_2774_, v___y_2775_, v___y_2776_, v___y_2777_, v___y_2778_);
lean_dec_ref(v___y_2777_);
lean_dec(v___y_2776_);
lean_dec(v___y_2775_);
lean_dec(v___y_2774_);
lean_dec(v_config_2757_);
return v_res_2782_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic(lean_object* v_self_2788_, uint8_t v_shouldExport_2789_, lean_object* v_a_2790_, lean_object* v_a_2791_, lean_object* v_a_2792_, lean_object* v_a_2793_, lean_object* v_a_2794_, lean_object* v_a_2795_){
_start:
{
lean_object* v___x_2797_; lean_object* v_toApplicative_2798_; lean_object* v_toBind_2799_; lean_object* v_toFunctor_2800_; lean_object* v_toPure_2801_; lean_object* v___f_2802_; lean_object* v___f_2803_; lean_object* v___f_2804_; lean_object* v___f_2805_; lean_object* v___x_2806_; lean_object* v___f_2807_; lean_object* v___x_2808_; lean_object* v___x_2809_; lean_object* v___x_2810_; lean_object* v___x_2811_; lean_object* v___x_2812_; lean_object* v___x_2813_; lean_object* v___x_2814_; lean_object* v_toBuildConfig_2815_; lean_object* v_registeredJobs_2816_; uint8_t v_verbosity_2817_; lean_object* v___f_2818_; lean_object* v___f_2819_; lean_object* v___x_2820_; lean_object* v___x_2821_; lean_object* v___f_2822_; lean_object* v___x_2823_; lean_object* v___x_2824_; lean_object* v___x_2825_; uint8_t v___x_2826_; uint8_t v___x_2827_; lean_object* v___y_2829_; 
v___x_2797_ = l_instMonadBaseIO;
v_toApplicative_2798_ = lean_ctor_get(v___x_2797_, 0);
v_toBind_2799_ = lean_ctor_get(v___x_2797_, 1);
v_toFunctor_2800_ = lean_ctor_get(v_toApplicative_2798_, 0);
v_toPure_2801_ = lean_ctor_get(v_toApplicative_2798_, 1);
lean_inc_n(v_toBind_2799_, 3);
lean_inc_n(v_toPure_2801_, 5);
v___f_2802_ = lean_alloc_closure((void*)(l_Lake_EStateT_instMonad___redArg___lam__1), 7, 2);
lean_closure_set(v___f_2802_, 0, v_toPure_2801_);
lean_closure_set(v___f_2802_, 1, v_toBind_2799_);
v___f_2803_ = lean_alloc_closure((void*)(l_Lake_EStateT_instMonad___redArg___lam__3), 7, 2);
lean_closure_set(v___f_2803_, 0, v_toPure_2801_);
lean_closure_set(v___f_2803_, 1, v_toBind_2799_);
lean_inc_ref(v___f_2802_);
v___f_2804_ = lean_alloc_closure((void*)(l_Lake_EStateT_instMonad___redArg___lam__5), 7, 2);
lean_closure_set(v___f_2804_, 0, v_toPure_2801_);
lean_closure_set(v___f_2804_, 1, v___f_2802_);
lean_inc_ref_n(v_toFunctor_2800_, 2);
v___f_2805_ = lean_alloc_closure((void*)(l_Lake_EStateT_instMonad___redArg___lam__9), 8, 3);
lean_closure_set(v___f_2805_, 0, v_toFunctor_2800_);
lean_closure_set(v___f_2805_, 1, v_toPure_2801_);
lean_closure_set(v___f_2805_, 2, v_toBind_2799_);
v___x_2806_ = l_Lake_EStateT_instFunctor___redArg(v_toFunctor_2800_);
v___f_2807_ = lean_alloc_closure((void*)(l_Lake_EStateT_instPure___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2807_, 0, v_toPure_2801_);
v___x_2808_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2808_, 0, v___x_2806_);
lean_ctor_set(v___x_2808_, 1, v___f_2807_);
lean_ctor_set(v___x_2808_, 2, v___f_2805_);
lean_ctor_set(v___x_2808_, 3, v___f_2804_);
lean_ctor_set(v___x_2808_, 4, v___f_2803_);
v___x_2809_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2809_, 0, v___x_2808_);
lean_ctor_set(v___x_2809_, 1, v___f_2802_);
lean_inc_ref(v___x_2809_);
v___x_2810_ = l_ReaderT_instMonad___redArg(v___x_2809_);
v___x_2811_ = l_StateRefT_x27_instMonad___redArg(v___x_2810_);
v___x_2812_ = l_ReaderT_instMonad___redArg(v___x_2811_);
v___x_2813_ = l_ReaderT_instMonad___redArg(v___x_2812_);
v___x_2814_ = l_Lake_EquipT_instMonad___redArg(v___x_2813_);
v_toBuildConfig_2815_ = lean_ctor_get(v_a_2794_, 0);
v_registeredJobs_2816_ = lean_ctor_get(v_a_2794_, 5);
v_verbosity_2817_ = lean_ctor_get_uint8(v_toBuildConfig_2815_, sizeof(void*)*6 + 5);
v___f_2818_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___closed__0));
v___f_2819_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___closed__1));
v___x_2820_ = l_Lake_instDataKindFilePath;
v___x_2821_ = lean_box(v_shouldExport_2789_);
lean_inc_ref(v___x_2814_);
v___f_2822_ = lean_alloc_closure((void*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__2___boxed), 11, 2);
lean_closure_set(v___f_2822_, 0, v___x_2821_);
lean_closure_set(v___f_2822_, 1, v___x_2814_);
v___x_2823_ = lean_box(v_verbosity_2817_);
v___x_2824_ = lean_obj_tag_nat(v___x_2823_);
lean_dec(v___x_2823_);
v___x_2825_ = lean_unsigned_to_nat(2u);
v___x_2826_ = lean_nat_dec_eq(v___x_2824_, v___x_2825_);
v___x_2827_ = 1;
if (v___x_2826_ == 0)
{
lean_object* v___x_2875_; 
v___x_2875_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__3___closed__1));
v___y_2829_ = v___x_2875_;
goto v___jp_2828_;
}
else
{
if (v_shouldExport_2789_ == 0)
{
lean_object* v___x_2876_; 
v___x_2876_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___closed__3));
v___y_2829_ = v___x_2876_;
goto v___jp_2828_;
}
else
{
lean_object* v___x_2877_; 
v___x_2877_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___closed__4));
v___y_2829_ = v___x_2877_;
goto v___jp_2828_;
}
}
v___jp_2828_:
{
lean_object* v_pkg_2830_; lean_object* v_name_2831_; lean_object* v_config_2832_; lean_object* v_keyName_2833_; lean_object* v_dir_2834_; lean_object* v_config_2835_; lean_object* v___f_2836_; lean_object* v___x_2837_; lean_object* v___x_2838_; lean_object* v___x_2839_; lean_object* v___x_2840_; lean_object* v___x_2841_; lean_object* v___x_2842_; lean_object* v___x_2843_; lean_object* v___x_2844_; lean_object* v___x_2845_; lean_object* v___x_2846_; lean_object* v___x_2847_; lean_object* v___f_2848_; uint8_t v___x_2849_; lean_object* v___x_2850_; 
v_pkg_2830_ = lean_ctor_get(v_self_2788_, 0);
v_name_2831_ = lean_ctor_get(v_self_2788_, 1);
v_config_2832_ = lean_ctor_get(v_self_2788_, 2);
lean_inc(v_config_2832_);
v_keyName_2833_ = lean_ctor_get(v_pkg_2830_, 2);
v_dir_2834_ = lean_ctor_get(v_pkg_2830_, 4);
lean_inc_ref(v_dir_2834_);
v_config_2835_ = lean_ctor_get(v_pkg_2830_, 6);
lean_inc_ref(v_config_2835_);
lean_inc_ref_n(v_pkg_2830_, 2);
v___f_2836_ = lean_alloc_closure((void*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___boxed), 10, 2);
lean_closure_set(v___f_2836_, 0, v___x_2820_);
lean_closure_set(v___f_2836_, 1, v_pkg_2830_);
lean_inc_n(v_name_2831_, 2);
v___x_2837_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_2831_, v___x_2827_);
v___x_2838_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___closed__2));
v___x_2839_ = lean_string_append(v___x_2837_, v___x_2838_);
v___x_2840_ = lean_string_append(v___x_2839_, v___y_2829_);
v___x_2841_ = l_Lake_LeanLib_modulesFacet;
lean_inc(v_keyName_2833_);
v___x_2842_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_2842_, 0, v_keyName_2833_);
lean_ctor_set(v___x_2842_, 1, v_name_2831_);
v___x_2843_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__4___closed__1));
lean_inc_ref(v_self_2788_);
v___x_2844_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_2844_, 0, v___x_2842_);
lean_ctor_set(v___x_2844_, 1, v___x_2843_);
lean_ctor_set(v___x_2844_, 2, v_self_2788_);
lean_ctor_set(v___x_2844_, 3, v___x_2841_);
v___x_2845_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2845_, 0, v_pkg_2830_);
v___x_2846_ = lean_box(v_shouldExport_2789_);
v___x_2847_ = lean_box(v___x_2827_);
lean_inc_ref(v___x_2814_);
v___f_2848_ = lean_alloc_closure((void*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__8___boxed), 24, 17);
lean_closure_set(v___f_2848_, 0, v_config_2835_);
lean_closure_set(v___f_2848_, 1, v_config_2832_);
lean_closure_set(v___f_2848_, 2, v___x_2846_);
lean_closure_set(v___f_2848_, 3, v___x_2847_);
lean_closure_set(v___f_2848_, 4, v___f_2818_);
lean_closure_set(v___f_2848_, 5, v___x_2814_);
lean_closure_set(v___f_2848_, 6, v___x_2820_);
lean_closure_set(v___f_2848_, 7, v___x_2845_);
lean_closure_set(v___f_2848_, 8, v___x_2814_);
lean_closure_set(v___f_2848_, 9, v___f_2836_);
lean_closure_set(v___f_2848_, 10, v_dir_2834_);
lean_closure_set(v___f_2848_, 11, v_self_2788_);
lean_closure_set(v___f_2848_, 12, v___f_2822_);
lean_closure_set(v___f_2848_, 13, v___x_2844_);
lean_closure_set(v___f_2848_, 14, v___x_2809_);
lean_closure_set(v___f_2848_, 15, v___f_2819_);
lean_closure_set(v___f_2848_, 16, v___f_2819_);
v___x_2849_ = 0;
v___x_2850_ = l_Lake_ensureJob___redArg(v___x_2820_, v___f_2848_, v_a_2790_, v_a_2791_, v_a_2792_, v_a_2793_, v_a_2794_, v_a_2795_);
if (lean_obj_tag(v___x_2850_) == 0)
{
lean_object* v_a_2851_; lean_object* v_a_2852_; lean_object* v___x_2854_; uint8_t v_isShared_2855_; uint8_t v_isSharedCheck_2874_; 
v_a_2851_ = lean_ctor_get(v___x_2850_, 0);
v_a_2852_ = lean_ctor_get(v___x_2850_, 1);
v_isSharedCheck_2874_ = !lean_is_exclusive(v___x_2850_);
if (v_isSharedCheck_2874_ == 0)
{
v___x_2854_ = v___x_2850_;
v_isShared_2855_ = v_isSharedCheck_2874_;
goto v_resetjp_2853_;
}
else
{
lean_inc(v_a_2852_);
lean_inc(v_a_2851_);
lean_dec(v___x_2850_);
v___x_2854_ = lean_box(0);
v_isShared_2855_ = v_isSharedCheck_2874_;
goto v_resetjp_2853_;
}
v_resetjp_2853_:
{
lean_object* v_task_2856_; lean_object* v_kind_2857_; lean_object* v___x_2859_; uint8_t v_isShared_2860_; uint8_t v_isSharedCheck_2872_; 
v_task_2856_ = lean_ctor_get(v_a_2851_, 0);
v_kind_2857_ = lean_ctor_get(v_a_2851_, 1);
v_isSharedCheck_2872_ = !lean_is_exclusive(v_a_2851_);
if (v_isSharedCheck_2872_ == 0)
{
lean_object* v_unused_2873_; 
v_unused_2873_ = lean_ctor_get(v_a_2851_, 2);
lean_dec(v_unused_2873_);
v___x_2859_ = v_a_2851_;
v_isShared_2860_ = v_isSharedCheck_2872_;
goto v_resetjp_2858_;
}
else
{
lean_inc(v_kind_2857_);
lean_inc(v_task_2856_);
lean_dec(v_a_2851_);
v___x_2859_ = lean_box(0);
v_isShared_2860_ = v_isSharedCheck_2872_;
goto v_resetjp_2858_;
}
v_resetjp_2858_:
{
lean_object* v_job_2862_; 
if (v_isShared_2860_ == 0)
{
lean_ctor_set(v___x_2859_, 2, v___x_2840_);
v_job_2862_ = v___x_2859_;
goto v_reusejp_2861_;
}
else
{
lean_object* v_reuseFailAlloc_2871_; 
v_reuseFailAlloc_2871_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_2871_, 0, v_task_2856_);
lean_ctor_set(v_reuseFailAlloc_2871_, 1, v_kind_2857_);
lean_ctor_set(v_reuseFailAlloc_2871_, 2, v___x_2840_);
v_job_2862_ = v_reuseFailAlloc_2871_;
goto v_reusejp_2861_;
}
v_reusejp_2861_:
{
lean_object* v___x_2863_; lean_object* v___x_2864_; lean_object* v___x_2865_; lean_object* v___x_2866_; lean_object* v___x_2867_; lean_object* v___x_2869_; 
lean_ctor_set_uint8(v_job_2862_, sizeof(void*)*3, v___x_2849_);
v___x_2863_ = lean_st_ref_take(v_registeredJobs_2816_);
lean_inc_ref(v_job_2862_);
v___x_2864_ = l_Lake_Job_toOpaque___redArg(v_job_2862_);
v___x_2865_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2865_, 0, v___x_2864_);
lean_ctor_set(v___x_2865_, 1, v___x_2863_);
v___x_2866_ = lean_st_ref_put(v_registeredJobs_2816_, v___x_2865_);
v___x_2867_ = l_Lake_Job_renew___redArg(v_job_2862_);
if (v_isShared_2855_ == 0)
{
lean_ctor_set(v___x_2854_, 0, v___x_2867_);
v___x_2869_ = v___x_2854_;
goto v_reusejp_2868_;
}
else
{
lean_object* v_reuseFailAlloc_2870_; 
v_reuseFailAlloc_2870_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2870_, 0, v___x_2867_);
lean_ctor_set(v_reuseFailAlloc_2870_, 1, v_a_2852_);
v___x_2869_ = v_reuseFailAlloc_2870_;
goto v_reusejp_2868_;
}
v_reusejp_2868_:
{
return v___x_2869_;
}
}
}
}
}
else
{
lean_dec_ref(v___x_2840_);
return v___x_2850_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___boxed(lean_object* v_self_2878_, lean_object* v_shouldExport_2879_, lean_object* v_a_2880_, lean_object* v_a_2881_, lean_object* v_a_2882_, lean_object* v_a_2883_, lean_object* v_a_2884_, lean_object* v_a_2885_, lean_object* v_a_2886_){
_start:
{
uint8_t v_shouldExport_boxed_2887_; lean_object* v_res_2888_; 
v_shouldExport_boxed_2887_ = lean_unbox(v_shouldExport_2879_);
v_res_2888_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic(v_self_2878_, v_shouldExport_boxed_2887_, v_a_2880_, v_a_2881_, v_a_2882_, v_a_2883_, v_a_2884_, v_a_2885_);
lean_dec_ref(v_a_2884_);
lean_dec(v_a_2883_);
lean_dec(v_a_2882_);
lean_dec(v_a_2881_);
return v_res_2888_;
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_LeanLib_staticFacetConfig_spec__1(uint8_t v_fmt_2889_, lean_object* v_a_2890_){
_start:
{
if (v_fmt_2889_ == 0)
{
return v_a_2890_;
}
else
{
lean_object* v___x_2891_; lean_object* v___x_2892_; lean_object* v___x_2893_; 
v___x_2891_ = l_Lake_mkRelPathString(v_a_2890_);
v___x_2892_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2892_, 0, v___x_2891_);
v___x_2893_ = l_Lean_Json_compress(v___x_2892_);
return v___x_2893_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_LeanLib_staticFacetConfig_spec__1___boxed(lean_object* v_fmt_2894_, lean_object* v_a_2895_){
_start:
{
uint8_t v_fmt_boxed_2896_; lean_object* v_res_2897_; 
v_fmt_boxed_2896_ = lean_unbox(v_fmt_2894_);
v_res_2897_ = l_Lake_formatQuery___at___00Lake_LeanLib_staticFacetConfig_spec__1(v_fmt_boxed_2896_, v_a_2895_);
return v_res_2897_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__3___redArg(lean_object* v_a_2898_, lean_object* v_as_2899_, size_t v_i_2900_, size_t v_stop_2901_, lean_object* v_b_2902_, lean_object* v___y_2903_, lean_object* v___y_2904_){
_start:
{
uint8_t v___x_2906_; 
v___x_2906_ = lean_usize_dec_eq(v_i_2900_, v_stop_2901_);
if (v___x_2906_ == 0)
{
lean_object* v_log_2907_; uint8_t v_action_2908_; uint8_t v_wantsRebuild_2909_; uint8_t v_canceled_2910_; lean_object* v_trace_2911_; lean_object* v_buildTime_2912_; lean_object* v_slotPrio_2913_; lean_object* v_slotWait_2914_; uint8_t v_built_2915_; lean_object* v___x_2916_; lean_object* v___x_2917_; lean_object* v___x_2918_; lean_object* v___x_2919_; 
v_log_2907_ = lean_ctor_get(v___y_2904_, 0);
v_action_2908_ = lean_ctor_get_uint8(v___y_2904_, sizeof(void*)*5);
v_wantsRebuild_2909_ = lean_ctor_get_uint8(v___y_2904_, sizeof(void*)*5 + 1);
v_canceled_2910_ = lean_ctor_get_uint8(v___y_2904_, sizeof(void*)*5 + 2);
v_trace_2911_ = lean_ctor_get(v___y_2904_, 1);
v_buildTime_2912_ = lean_ctor_get(v___y_2904_, 2);
v_slotPrio_2913_ = lean_ctor_get(v___y_2904_, 3);
v_slotWait_2914_ = lean_ctor_get(v___y_2904_, 4);
v_built_2915_ = lean_ctor_get_uint8(v___y_2904_, sizeof(void*)*5 + 3);
v___x_2916_ = lean_array_uget_borrowed(v_as_2899_, v_i_2900_);
v___x_2917_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0_spec__0___closed__0));
lean_inc(v___x_2916_);
v___x_2918_ = lean_string_append(v___x_2916_, v___x_2917_);
v___x_2919_ = lean_io_prim_handle_put_str(v_a_2898_, v___x_2918_);
lean_dec_ref(v___x_2918_);
if (lean_obj_tag(v___x_2919_) == 0)
{
lean_object* v_a_2920_; size_t v___x_2921_; size_t v___x_2922_; 
v_a_2920_ = lean_ctor_get(v___x_2919_, 0);
lean_inc(v_a_2920_);
lean_dec_ref_known(v___x_2919_, 1);
v___x_2921_ = ((size_t)1ULL);
v___x_2922_ = lean_usize_add(v_i_2900_, v___x_2921_);
v_i_2900_ = v___x_2922_;
v_b_2902_ = v_a_2920_;
goto _start;
}
else
{
lean_object* v___x_2925_; uint8_t v_isShared_2926_; uint8_t v_isSharedCheck_2941_; 
lean_inc(v_slotWait_2914_);
lean_inc(v_slotPrio_2913_);
lean_inc(v_buildTime_2912_);
lean_inc_ref(v_trace_2911_);
lean_inc_ref(v_log_2907_);
v_isSharedCheck_2941_ = !lean_is_exclusive(v___y_2904_);
if (v_isSharedCheck_2941_ == 0)
{
lean_object* v_unused_2942_; lean_object* v_unused_2943_; lean_object* v_unused_2944_; lean_object* v_unused_2945_; lean_object* v_unused_2946_; 
v_unused_2942_ = lean_ctor_get(v___y_2904_, 4);
lean_dec(v_unused_2942_);
v_unused_2943_ = lean_ctor_get(v___y_2904_, 3);
lean_dec(v_unused_2943_);
v_unused_2944_ = lean_ctor_get(v___y_2904_, 2);
lean_dec(v_unused_2944_);
v_unused_2945_ = lean_ctor_get(v___y_2904_, 1);
lean_dec(v_unused_2945_);
v_unused_2946_ = lean_ctor_get(v___y_2904_, 0);
lean_dec(v_unused_2946_);
v___x_2925_ = v___y_2904_;
v_isShared_2926_ = v_isSharedCheck_2941_;
goto v_resetjp_2924_;
}
else
{
lean_dec(v___y_2904_);
v___x_2925_ = lean_box(0);
v_isShared_2926_ = v_isSharedCheck_2941_;
goto v_resetjp_2924_;
}
v_resetjp_2924_:
{
lean_object* v_a_2927_; lean_object* v_cancelTk_x3f_2928_; lean_object* v___x_2929_; lean_object* v___x_2930_; uint8_t v___x_2931_; lean_object* v___x_2932_; lean_object* v___x_2933_; uint8_t v___x_2934_; uint8_t v___y_2936_; 
v_a_2927_ = lean_ctor_get(v___x_2919_, 0);
lean_inc(v_a_2927_);
lean_dec_ref_known(v___x_2919_, 1);
v_cancelTk_x3f_2928_ = lean_ctor_get(v___y_2903_, 13);
v___x_2929_ = lean_array_get_size(v_log_2907_);
v___x_2930_ = lean_io_error_to_string(v_a_2927_);
v___x_2931_ = 3;
v___x_2932_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2932_, 0, v___x_2930_);
lean_ctor_set_uint8(v___x_2932_, sizeof(void*)*1, v___x_2931_);
v___x_2933_ = lean_array_push(v_log_2907_, v___x_2932_);
v___x_2934_ = l_Lake_isCanceledFetch(v_cancelTk_x3f_2928_, v___x_2933_);
if (v_canceled_2910_ == 0)
{
v___y_2936_ = v___x_2934_;
goto v___jp_2935_;
}
else
{
v___y_2936_ = v_canceled_2910_;
goto v___jp_2935_;
}
v___jp_2935_:
{
lean_object* v___x_2938_; 
if (v_isShared_2926_ == 0)
{
lean_ctor_set(v___x_2925_, 0, v___x_2933_);
v___x_2938_ = v___x_2925_;
goto v_reusejp_2937_;
}
else
{
lean_object* v_reuseFailAlloc_2940_; 
v_reuseFailAlloc_2940_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_2940_, 0, v___x_2933_);
lean_ctor_set(v_reuseFailAlloc_2940_, 1, v_trace_2911_);
lean_ctor_set(v_reuseFailAlloc_2940_, 2, v_buildTime_2912_);
lean_ctor_set(v_reuseFailAlloc_2940_, 3, v_slotPrio_2913_);
lean_ctor_set(v_reuseFailAlloc_2940_, 4, v_slotWait_2914_);
lean_ctor_set_uint8(v_reuseFailAlloc_2940_, sizeof(void*)*5, v_action_2908_);
lean_ctor_set_uint8(v_reuseFailAlloc_2940_, sizeof(void*)*5 + 1, v_wantsRebuild_2909_);
lean_ctor_set_uint8(v_reuseFailAlloc_2940_, sizeof(void*)*5 + 3, v_built_2915_);
v___x_2938_ = v_reuseFailAlloc_2940_;
goto v_reusejp_2937_;
}
v_reusejp_2937_:
{
lean_object* v___x_2939_; 
lean_ctor_set_uint8(v___x_2938_, sizeof(void*)*5 + 2, v___y_2936_);
v___x_2939_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2939_, 0, v___x_2929_);
lean_ctor_set(v___x_2939_, 1, v___x_2938_);
return v___x_2939_;
}
}
}
}
}
else
{
lean_object* v___x_2947_; 
v___x_2947_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2947_, 0, v_b_2902_);
lean_ctor_set(v___x_2947_, 1, v___y_2904_);
return v___x_2947_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__3___redArg___boxed(lean_object* v_a_2948_, lean_object* v_as_2949_, lean_object* v_i_2950_, lean_object* v_stop_2951_, lean_object* v_b_2952_, lean_object* v___y_2953_, lean_object* v___y_2954_, lean_object* v___y_2955_){
_start:
{
size_t v_i_boxed_2956_; size_t v_stop_boxed_2957_; lean_object* v_res_2958_; 
v_i_boxed_2956_ = lean_unbox_usize(v_i_2950_);
lean_dec(v_i_2950_);
v_stop_boxed_2957_ = lean_unbox_usize(v_stop_2951_);
lean_dec(v_stop_2951_);
v_res_2958_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__3___redArg(v_a_2948_, v_as_2949_, v_i_boxed_2956_, v_stop_boxed_2957_, v_b_2952_, v___y_2953_, v___y_2954_);
lean_dec_ref(v___y_2953_);
lean_dec_ref(v_as_2949_);
lean_dec(v_a_2948_);
return v_res_2958_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0___lam__1(uint8_t v_bootstrap_2959_, lean_object* v___y_2960_, lean_object* v_oFiles_2961_, lean_object* v_ar_2962_, uint8_t v_shouldExport_2963_, uint8_t v___x_2964_, lean_object* v___f_2965_, size_t v___x_2966_, lean_object* v___y_2967_, lean_object* v___y_2968_, lean_object* v___y_2969_, lean_object* v___y_2970_, lean_object* v___y_2971_, lean_object* v___y_2972_){
_start:
{
lean_object* v_a_2975_; lean_object* v_a_2976_; 
if (v_bootstrap_2959_ == 0)
{
lean_object* v_log_2978_; uint8_t v_action_2979_; uint8_t v_wantsRebuild_2980_; uint8_t v_canceled_2981_; lean_object* v_trace_2982_; lean_object* v_buildTime_2983_; lean_object* v_slotPrio_2984_; lean_object* v_slotWait_2985_; uint8_t v_built_2986_; lean_object* v___x_2988_; uint8_t v_isShared_2989_; uint8_t v_isSharedCheck_3015_; 
lean_dec_ref(v___f_2965_);
v_log_2978_ = lean_ctor_get(v___y_2972_, 0);
v_action_2979_ = lean_ctor_get_uint8(v___y_2972_, sizeof(void*)*5);
v_wantsRebuild_2980_ = lean_ctor_get_uint8(v___y_2972_, sizeof(void*)*5 + 1);
v_canceled_2981_ = lean_ctor_get_uint8(v___y_2972_, sizeof(void*)*5 + 2);
v_trace_2982_ = lean_ctor_get(v___y_2972_, 1);
v_buildTime_2983_ = lean_ctor_get(v___y_2972_, 2);
v_slotPrio_2984_ = lean_ctor_get(v___y_2972_, 3);
v_slotWait_2985_ = lean_ctor_get(v___y_2972_, 4);
v_built_2986_ = lean_ctor_get_uint8(v___y_2972_, sizeof(void*)*5 + 3);
v_isSharedCheck_3015_ = !lean_is_exclusive(v___y_2972_);
if (v_isSharedCheck_3015_ == 0)
{
v___x_2988_ = v___y_2972_;
v_isShared_2989_ = v_isSharedCheck_3015_;
goto v_resetjp_2987_;
}
else
{
lean_inc(v_slotWait_2985_);
lean_inc(v_slotPrio_2984_);
lean_inc(v_buildTime_2983_);
lean_inc(v_trace_2982_);
lean_inc(v_log_2978_);
lean_dec(v___y_2972_);
v___x_2988_ = lean_box(0);
v_isShared_2989_ = v_isSharedCheck_3015_;
goto v_resetjp_2987_;
}
v_resetjp_2987_:
{
lean_object* v___x_2990_; 
v___x_2990_ = l_Lake_compileStaticLib(v___y_2960_, v_oFiles_2961_, v_ar_2962_, v_bootstrap_2959_, v_log_2978_);
if (lean_obj_tag(v___x_2990_) == 0)
{
lean_object* v_a_2991_; lean_object* v_a_2992_; lean_object* v___x_2994_; uint8_t v_isShared_2995_; uint8_t v_isSharedCheck_3002_; 
v_a_2991_ = lean_ctor_get(v___x_2990_, 0);
v_a_2992_ = lean_ctor_get(v___x_2990_, 1);
v_isSharedCheck_3002_ = !lean_is_exclusive(v___x_2990_);
if (v_isSharedCheck_3002_ == 0)
{
v___x_2994_ = v___x_2990_;
v_isShared_2995_ = v_isSharedCheck_3002_;
goto v_resetjp_2993_;
}
else
{
lean_inc(v_a_2992_);
lean_inc(v_a_2991_);
lean_dec(v___x_2990_);
v___x_2994_ = lean_box(0);
v_isShared_2995_ = v_isSharedCheck_3002_;
goto v_resetjp_2993_;
}
v_resetjp_2993_:
{
lean_object* v___x_2997_; 
if (v_isShared_2989_ == 0)
{
lean_ctor_set(v___x_2988_, 0, v_a_2992_);
v___x_2997_ = v___x_2988_;
goto v_reusejp_2996_;
}
else
{
lean_object* v_reuseFailAlloc_3001_; 
v_reuseFailAlloc_3001_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_3001_, 0, v_a_2992_);
lean_ctor_set(v_reuseFailAlloc_3001_, 1, v_trace_2982_);
lean_ctor_set(v_reuseFailAlloc_3001_, 2, v_buildTime_2983_);
lean_ctor_set(v_reuseFailAlloc_3001_, 3, v_slotPrio_2984_);
lean_ctor_set(v_reuseFailAlloc_3001_, 4, v_slotWait_2985_);
lean_ctor_set_uint8(v_reuseFailAlloc_3001_, sizeof(void*)*5, v_action_2979_);
lean_ctor_set_uint8(v_reuseFailAlloc_3001_, sizeof(void*)*5 + 1, v_wantsRebuild_2980_);
lean_ctor_set_uint8(v_reuseFailAlloc_3001_, sizeof(void*)*5 + 2, v_canceled_2981_);
lean_ctor_set_uint8(v_reuseFailAlloc_3001_, sizeof(void*)*5 + 3, v_built_2986_);
v___x_2997_ = v_reuseFailAlloc_3001_;
goto v_reusejp_2996_;
}
v_reusejp_2996_:
{
lean_object* v___x_2999_; 
if (v_isShared_2995_ == 0)
{
lean_ctor_set(v___x_2994_, 1, v___x_2997_);
v___x_2999_ = v___x_2994_;
goto v_reusejp_2998_;
}
else
{
lean_object* v_reuseFailAlloc_3000_; 
v_reuseFailAlloc_3000_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3000_, 0, v_a_2991_);
lean_ctor_set(v_reuseFailAlloc_3000_, 1, v___x_2997_);
v___x_2999_ = v_reuseFailAlloc_3000_;
goto v_reusejp_2998_;
}
v_reusejp_2998_:
{
return v___x_2999_;
}
}
}
}
else
{
lean_object* v_a_3003_; lean_object* v_a_3004_; lean_object* v___x_3006_; uint8_t v_isShared_3007_; uint8_t v_isSharedCheck_3014_; 
v_a_3003_ = lean_ctor_get(v___x_2990_, 0);
v_a_3004_ = lean_ctor_get(v___x_2990_, 1);
v_isSharedCheck_3014_ = !lean_is_exclusive(v___x_2990_);
if (v_isSharedCheck_3014_ == 0)
{
v___x_3006_ = v___x_2990_;
v_isShared_3007_ = v_isSharedCheck_3014_;
goto v_resetjp_3005_;
}
else
{
lean_inc(v_a_3004_);
lean_inc(v_a_3003_);
lean_dec(v___x_2990_);
v___x_3006_ = lean_box(0);
v_isShared_3007_ = v_isSharedCheck_3014_;
goto v_resetjp_3005_;
}
v_resetjp_3005_:
{
lean_object* v___x_3009_; 
if (v_isShared_2989_ == 0)
{
lean_ctor_set(v___x_2988_, 0, v_a_3004_);
v___x_3009_ = v___x_2988_;
goto v_reusejp_3008_;
}
else
{
lean_object* v_reuseFailAlloc_3013_; 
v_reuseFailAlloc_3013_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_3013_, 0, v_a_3004_);
lean_ctor_set(v_reuseFailAlloc_3013_, 1, v_trace_2982_);
lean_ctor_set(v_reuseFailAlloc_3013_, 2, v_buildTime_2983_);
lean_ctor_set(v_reuseFailAlloc_3013_, 3, v_slotPrio_2984_);
lean_ctor_set(v_reuseFailAlloc_3013_, 4, v_slotWait_2985_);
lean_ctor_set_uint8(v_reuseFailAlloc_3013_, sizeof(void*)*5, v_action_2979_);
lean_ctor_set_uint8(v_reuseFailAlloc_3013_, sizeof(void*)*5 + 1, v_wantsRebuild_2980_);
lean_ctor_set_uint8(v_reuseFailAlloc_3013_, sizeof(void*)*5 + 2, v_canceled_2981_);
lean_ctor_set_uint8(v_reuseFailAlloc_3013_, sizeof(void*)*5 + 3, v_built_2986_);
v___x_3009_ = v_reuseFailAlloc_3013_;
goto v_reusejp_3008_;
}
v_reusejp_3008_:
{
lean_object* v___x_3011_; 
if (v_isShared_3007_ == 0)
{
lean_ctor_set(v___x_3006_, 1, v___x_3009_);
v___x_3011_ = v___x_3006_;
goto v_reusejp_3010_;
}
else
{
lean_object* v_reuseFailAlloc_3012_; 
v_reuseFailAlloc_3012_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3012_, 0, v_a_3003_);
lean_ctor_set(v_reuseFailAlloc_3012_, 1, v___x_3009_);
v___x_3011_ = v_reuseFailAlloc_3012_;
goto v_reusejp_3010_;
}
v_reusejp_3010_:
{
return v___x_3011_;
}
}
}
}
}
}
else
{
uint8_t v___x_3016_; 
v___x_3016_ = l_System_Platform_isOSX;
if (v___x_3016_ == 0)
{
uint8_t v___x_3017_; 
lean_dec_ref(v___f_2965_);
v___x_3017_ = l_System_Platform_isWindows;
if (v___x_3017_ == 0)
{
lean_object* v_log_3018_; uint8_t v_action_3019_; uint8_t v_wantsRebuild_3020_; uint8_t v_canceled_3021_; lean_object* v_trace_3022_; lean_object* v_buildTime_3023_; lean_object* v_slotPrio_3024_; lean_object* v_slotWait_3025_; uint8_t v_built_3026_; lean_object* v___x_3028_; uint8_t v_isShared_3029_; uint8_t v_isSharedCheck_3055_; 
v_log_3018_ = lean_ctor_get(v___y_2972_, 0);
v_action_3019_ = lean_ctor_get_uint8(v___y_2972_, sizeof(void*)*5);
v_wantsRebuild_3020_ = lean_ctor_get_uint8(v___y_2972_, sizeof(void*)*5 + 1);
v_canceled_3021_ = lean_ctor_get_uint8(v___y_2972_, sizeof(void*)*5 + 2);
v_trace_3022_ = lean_ctor_get(v___y_2972_, 1);
v_buildTime_3023_ = lean_ctor_get(v___y_2972_, 2);
v_slotPrio_3024_ = lean_ctor_get(v___y_2972_, 3);
v_slotWait_3025_ = lean_ctor_get(v___y_2972_, 4);
v_built_3026_ = lean_ctor_get_uint8(v___y_2972_, sizeof(void*)*5 + 3);
v_isSharedCheck_3055_ = !lean_is_exclusive(v___y_2972_);
if (v_isSharedCheck_3055_ == 0)
{
v___x_3028_ = v___y_2972_;
v_isShared_3029_ = v_isSharedCheck_3055_;
goto v_resetjp_3027_;
}
else
{
lean_inc(v_slotWait_3025_);
lean_inc(v_slotPrio_3024_);
lean_inc(v_buildTime_3023_);
lean_inc(v_trace_3022_);
lean_inc(v_log_3018_);
lean_dec(v___y_2972_);
v___x_3028_ = lean_box(0);
v_isShared_3029_ = v_isSharedCheck_3055_;
goto v_resetjp_3027_;
}
v_resetjp_3027_:
{
lean_object* v___x_3030_; 
v___x_3030_ = l_Lake_compileStaticLib(v___y_2960_, v_oFiles_2961_, v_ar_2962_, v___x_3017_, v_log_3018_);
if (lean_obj_tag(v___x_3030_) == 0)
{
lean_object* v_a_3031_; lean_object* v_a_3032_; lean_object* v___x_3034_; uint8_t v_isShared_3035_; uint8_t v_isSharedCheck_3042_; 
v_a_3031_ = lean_ctor_get(v___x_3030_, 0);
v_a_3032_ = lean_ctor_get(v___x_3030_, 1);
v_isSharedCheck_3042_ = !lean_is_exclusive(v___x_3030_);
if (v_isSharedCheck_3042_ == 0)
{
v___x_3034_ = v___x_3030_;
v_isShared_3035_ = v_isSharedCheck_3042_;
goto v_resetjp_3033_;
}
else
{
lean_inc(v_a_3032_);
lean_inc(v_a_3031_);
lean_dec(v___x_3030_);
v___x_3034_ = lean_box(0);
v_isShared_3035_ = v_isSharedCheck_3042_;
goto v_resetjp_3033_;
}
v_resetjp_3033_:
{
lean_object* v___x_3037_; 
if (v_isShared_3029_ == 0)
{
lean_ctor_set(v___x_3028_, 0, v_a_3032_);
v___x_3037_ = v___x_3028_;
goto v_reusejp_3036_;
}
else
{
lean_object* v_reuseFailAlloc_3041_; 
v_reuseFailAlloc_3041_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_3041_, 0, v_a_3032_);
lean_ctor_set(v_reuseFailAlloc_3041_, 1, v_trace_3022_);
lean_ctor_set(v_reuseFailAlloc_3041_, 2, v_buildTime_3023_);
lean_ctor_set(v_reuseFailAlloc_3041_, 3, v_slotPrio_3024_);
lean_ctor_set(v_reuseFailAlloc_3041_, 4, v_slotWait_3025_);
lean_ctor_set_uint8(v_reuseFailAlloc_3041_, sizeof(void*)*5, v_action_3019_);
lean_ctor_set_uint8(v_reuseFailAlloc_3041_, sizeof(void*)*5 + 1, v_wantsRebuild_3020_);
lean_ctor_set_uint8(v_reuseFailAlloc_3041_, sizeof(void*)*5 + 2, v_canceled_3021_);
lean_ctor_set_uint8(v_reuseFailAlloc_3041_, sizeof(void*)*5 + 3, v_built_3026_);
v___x_3037_ = v_reuseFailAlloc_3041_;
goto v_reusejp_3036_;
}
v_reusejp_3036_:
{
lean_object* v___x_3039_; 
if (v_isShared_3035_ == 0)
{
lean_ctor_set(v___x_3034_, 1, v___x_3037_);
v___x_3039_ = v___x_3034_;
goto v_reusejp_3038_;
}
else
{
lean_object* v_reuseFailAlloc_3040_; 
v_reuseFailAlloc_3040_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3040_, 0, v_a_3031_);
lean_ctor_set(v_reuseFailAlloc_3040_, 1, v___x_3037_);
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
else
{
lean_object* v_a_3043_; lean_object* v_a_3044_; lean_object* v___x_3046_; uint8_t v_isShared_3047_; uint8_t v_isSharedCheck_3054_; 
v_a_3043_ = lean_ctor_get(v___x_3030_, 0);
v_a_3044_ = lean_ctor_get(v___x_3030_, 1);
v_isSharedCheck_3054_ = !lean_is_exclusive(v___x_3030_);
if (v_isSharedCheck_3054_ == 0)
{
v___x_3046_ = v___x_3030_;
v_isShared_3047_ = v_isSharedCheck_3054_;
goto v_resetjp_3045_;
}
else
{
lean_inc(v_a_3044_);
lean_inc(v_a_3043_);
lean_dec(v___x_3030_);
v___x_3046_ = lean_box(0);
v_isShared_3047_ = v_isSharedCheck_3054_;
goto v_resetjp_3045_;
}
v_resetjp_3045_:
{
lean_object* v___x_3049_; 
if (v_isShared_3029_ == 0)
{
lean_ctor_set(v___x_3028_, 0, v_a_3044_);
v___x_3049_ = v___x_3028_;
goto v_reusejp_3048_;
}
else
{
lean_object* v_reuseFailAlloc_3053_; 
v_reuseFailAlloc_3053_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_3053_, 0, v_a_3044_);
lean_ctor_set(v_reuseFailAlloc_3053_, 1, v_trace_3022_);
lean_ctor_set(v_reuseFailAlloc_3053_, 2, v_buildTime_3023_);
lean_ctor_set(v_reuseFailAlloc_3053_, 3, v_slotPrio_3024_);
lean_ctor_set(v_reuseFailAlloc_3053_, 4, v_slotWait_3025_);
lean_ctor_set_uint8(v_reuseFailAlloc_3053_, sizeof(void*)*5, v_action_3019_);
lean_ctor_set_uint8(v_reuseFailAlloc_3053_, sizeof(void*)*5 + 1, v_wantsRebuild_3020_);
lean_ctor_set_uint8(v_reuseFailAlloc_3053_, sizeof(void*)*5 + 2, v_canceled_3021_);
lean_ctor_set_uint8(v_reuseFailAlloc_3053_, sizeof(void*)*5 + 3, v_built_3026_);
v___x_3049_ = v_reuseFailAlloc_3053_;
goto v_reusejp_3048_;
}
v_reusejp_3048_:
{
lean_object* v___x_3051_; 
if (v_isShared_3047_ == 0)
{
lean_ctor_set(v___x_3046_, 1, v___x_3049_);
v___x_3051_ = v___x_3046_;
goto v_reusejp_3050_;
}
else
{
lean_object* v_reuseFailAlloc_3052_; 
v_reuseFailAlloc_3052_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3052_, 0, v_a_3043_);
lean_ctor_set(v_reuseFailAlloc_3052_, 1, v___x_3049_);
v___x_3051_ = v_reuseFailAlloc_3052_;
goto v_reusejp_3050_;
}
v_reusejp_3050_:
{
return v___x_3051_;
}
}
}
}
}
}
else
{
lean_object* v_log_3056_; uint8_t v_action_3057_; uint8_t v_wantsRebuild_3058_; uint8_t v_canceled_3059_; lean_object* v_trace_3060_; lean_object* v_buildTime_3061_; lean_object* v_slotPrio_3062_; lean_object* v_slotWait_3063_; uint8_t v_built_3064_; lean_object* v___x_3066_; uint8_t v_isShared_3067_; uint8_t v_isSharedCheck_3093_; 
v_log_3056_ = lean_ctor_get(v___y_2972_, 0);
v_action_3057_ = lean_ctor_get_uint8(v___y_2972_, sizeof(void*)*5);
v_wantsRebuild_3058_ = lean_ctor_get_uint8(v___y_2972_, sizeof(void*)*5 + 1);
v_canceled_3059_ = lean_ctor_get_uint8(v___y_2972_, sizeof(void*)*5 + 2);
v_trace_3060_ = lean_ctor_get(v___y_2972_, 1);
v_buildTime_3061_ = lean_ctor_get(v___y_2972_, 2);
v_slotPrio_3062_ = lean_ctor_get(v___y_2972_, 3);
v_slotWait_3063_ = lean_ctor_get(v___y_2972_, 4);
v_built_3064_ = lean_ctor_get_uint8(v___y_2972_, sizeof(void*)*5 + 3);
v_isSharedCheck_3093_ = !lean_is_exclusive(v___y_2972_);
if (v_isSharedCheck_3093_ == 0)
{
v___x_3066_ = v___y_2972_;
v_isShared_3067_ = v_isSharedCheck_3093_;
goto v_resetjp_3065_;
}
else
{
lean_inc(v_slotWait_3063_);
lean_inc(v_slotPrio_3062_);
lean_inc(v_buildTime_3061_);
lean_inc(v_trace_3060_);
lean_inc(v_log_3056_);
lean_dec(v___y_2972_);
v___x_3066_ = lean_box(0);
v_isShared_3067_ = v_isSharedCheck_3093_;
goto v_resetjp_3065_;
}
v_resetjp_3065_:
{
lean_object* v___x_3068_; 
v___x_3068_ = l_Lake_compileStaticLib(v___y_2960_, v_oFiles_2961_, v_ar_2962_, v_shouldExport_2963_, v_log_3056_);
if (lean_obj_tag(v___x_3068_) == 0)
{
lean_object* v_a_3069_; lean_object* v_a_3070_; lean_object* v___x_3072_; uint8_t v_isShared_3073_; uint8_t v_isSharedCheck_3080_; 
v_a_3069_ = lean_ctor_get(v___x_3068_, 0);
v_a_3070_ = lean_ctor_get(v___x_3068_, 1);
v_isSharedCheck_3080_ = !lean_is_exclusive(v___x_3068_);
if (v_isSharedCheck_3080_ == 0)
{
v___x_3072_ = v___x_3068_;
v_isShared_3073_ = v_isSharedCheck_3080_;
goto v_resetjp_3071_;
}
else
{
lean_inc(v_a_3070_);
lean_inc(v_a_3069_);
lean_dec(v___x_3068_);
v___x_3072_ = lean_box(0);
v_isShared_3073_ = v_isSharedCheck_3080_;
goto v_resetjp_3071_;
}
v_resetjp_3071_:
{
lean_object* v___x_3075_; 
if (v_isShared_3067_ == 0)
{
lean_ctor_set(v___x_3066_, 0, v_a_3070_);
v___x_3075_ = v___x_3066_;
goto v_reusejp_3074_;
}
else
{
lean_object* v_reuseFailAlloc_3079_; 
v_reuseFailAlloc_3079_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_3079_, 0, v_a_3070_);
lean_ctor_set(v_reuseFailAlloc_3079_, 1, v_trace_3060_);
lean_ctor_set(v_reuseFailAlloc_3079_, 2, v_buildTime_3061_);
lean_ctor_set(v_reuseFailAlloc_3079_, 3, v_slotPrio_3062_);
lean_ctor_set(v_reuseFailAlloc_3079_, 4, v_slotWait_3063_);
lean_ctor_set_uint8(v_reuseFailAlloc_3079_, sizeof(void*)*5, v_action_3057_);
lean_ctor_set_uint8(v_reuseFailAlloc_3079_, sizeof(void*)*5 + 1, v_wantsRebuild_3058_);
lean_ctor_set_uint8(v_reuseFailAlloc_3079_, sizeof(void*)*5 + 2, v_canceled_3059_);
lean_ctor_set_uint8(v_reuseFailAlloc_3079_, sizeof(void*)*5 + 3, v_built_3064_);
v___x_3075_ = v_reuseFailAlloc_3079_;
goto v_reusejp_3074_;
}
v_reusejp_3074_:
{
lean_object* v___x_3077_; 
if (v_isShared_3073_ == 0)
{
lean_ctor_set(v___x_3072_, 1, v___x_3075_);
v___x_3077_ = v___x_3072_;
goto v_reusejp_3076_;
}
else
{
lean_object* v_reuseFailAlloc_3078_; 
v_reuseFailAlloc_3078_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3078_, 0, v_a_3069_);
lean_ctor_set(v_reuseFailAlloc_3078_, 1, v___x_3075_);
v___x_3077_ = v_reuseFailAlloc_3078_;
goto v_reusejp_3076_;
}
v_reusejp_3076_:
{
return v___x_3077_;
}
}
}
}
else
{
lean_object* v_a_3081_; lean_object* v_a_3082_; lean_object* v___x_3084_; uint8_t v_isShared_3085_; uint8_t v_isSharedCheck_3092_; 
v_a_3081_ = lean_ctor_get(v___x_3068_, 0);
v_a_3082_ = lean_ctor_get(v___x_3068_, 1);
v_isSharedCheck_3092_ = !lean_is_exclusive(v___x_3068_);
if (v_isSharedCheck_3092_ == 0)
{
v___x_3084_ = v___x_3068_;
v_isShared_3085_ = v_isSharedCheck_3092_;
goto v_resetjp_3083_;
}
else
{
lean_inc(v_a_3082_);
lean_inc(v_a_3081_);
lean_dec(v___x_3068_);
v___x_3084_ = lean_box(0);
v_isShared_3085_ = v_isSharedCheck_3092_;
goto v_resetjp_3083_;
}
v_resetjp_3083_:
{
lean_object* v___x_3087_; 
if (v_isShared_3067_ == 0)
{
lean_ctor_set(v___x_3066_, 0, v_a_3082_);
v___x_3087_ = v___x_3066_;
goto v_reusejp_3086_;
}
else
{
lean_object* v_reuseFailAlloc_3091_; 
v_reuseFailAlloc_3091_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_3091_, 0, v_a_3082_);
lean_ctor_set(v_reuseFailAlloc_3091_, 1, v_trace_3060_);
lean_ctor_set(v_reuseFailAlloc_3091_, 2, v_buildTime_3061_);
lean_ctor_set(v_reuseFailAlloc_3091_, 3, v_slotPrio_3062_);
lean_ctor_set(v_reuseFailAlloc_3091_, 4, v_slotWait_3063_);
lean_ctor_set_uint8(v_reuseFailAlloc_3091_, sizeof(void*)*5, v_action_3057_);
lean_ctor_set_uint8(v_reuseFailAlloc_3091_, sizeof(void*)*5 + 1, v_wantsRebuild_3058_);
lean_ctor_set_uint8(v_reuseFailAlloc_3091_, sizeof(void*)*5 + 2, v_canceled_3059_);
lean_ctor_set_uint8(v_reuseFailAlloc_3091_, sizeof(void*)*5 + 3, v_built_3064_);
v___x_3087_ = v_reuseFailAlloc_3091_;
goto v_reusejp_3086_;
}
v_reusejp_3086_:
{
lean_object* v___x_3089_; 
if (v_isShared_3085_ == 0)
{
lean_ctor_set(v___x_3084_, 1, v___x_3087_);
v___x_3089_ = v___x_3084_;
goto v_reusejp_3088_;
}
else
{
lean_object* v_reuseFailAlloc_3090_; 
v_reuseFailAlloc_3090_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3090_, 0, v_a_3081_);
lean_ctor_set(v_reuseFailAlloc_3090_, 1, v___x_3087_);
v___x_3089_ = v_reuseFailAlloc_3090_;
goto v_reusejp_3088_;
}
v_reusejp_3088_:
{
return v___x_3089_;
}
}
}
}
}
}
}
else
{
lean_object* v_log_3094_; uint8_t v_action_3095_; uint8_t v_wantsRebuild_3096_; uint8_t v_canceled_3097_; lean_object* v_trace_3098_; lean_object* v_buildTime_3099_; lean_object* v_slotPrio_3100_; lean_object* v_slotWait_3101_; uint8_t v_built_3102_; lean_object* v___x_3103_; 
lean_dec_ref(v_ar_2962_);
v_log_3094_ = lean_ctor_get(v___y_2972_, 0);
v_action_3095_ = lean_ctor_get_uint8(v___y_2972_, sizeof(void*)*5);
v_wantsRebuild_3096_ = lean_ctor_get_uint8(v___y_2972_, sizeof(void*)*5 + 1);
v_canceled_3097_ = lean_ctor_get_uint8(v___y_2972_, sizeof(void*)*5 + 2);
v_trace_3098_ = lean_ctor_get(v___y_2972_, 1);
v_buildTime_3099_ = lean_ctor_get(v___y_2972_, 2);
v_slotPrio_3100_ = lean_ctor_get(v___y_2972_, 3);
v_slotWait_3101_ = lean_ctor_get(v___y_2972_, 4);
v_built_3102_ = lean_ctor_get_uint8(v___y_2972_, sizeof(void*)*5 + 3);
lean_inc_ref(v___y_2960_);
v___x_3103_ = l_Lake_createParentDirs(v___y_2960_);
if (lean_obj_tag(v___x_3103_) == 0)
{
lean_object* v___x_3105_; uint8_t v_isShared_3106_; uint8_t v_isSharedCheck_3202_; 
v_isSharedCheck_3202_ = !lean_is_exclusive(v___x_3103_);
if (v_isSharedCheck_3202_ == 0)
{
lean_object* v_unused_3203_; 
v_unused_3203_ = lean_ctor_get(v___x_3103_, 0);
lean_dec(v_unused_3203_);
v___x_3105_ = v___x_3103_;
v_isShared_3106_ = v_isSharedCheck_3202_;
goto v_resetjp_3104_;
}
else
{
lean_dec(v___x_3103_);
v___x_3105_ = lean_box(0);
v_isShared_3106_ = v_isSharedCheck_3202_;
goto v_resetjp_3104_;
}
v_resetjp_3104_:
{
lean_object* v___x_3107_; lean_object* v___x_3108_; lean_object* v_a_3110_; uint8_t v___x_3169_; lean_object* v___x_3170_; 
v___x_3107_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__0));
lean_inc_ref(v___y_2960_);
v___x_3108_ = l_System_FilePath_addExtension(v___y_2960_, v___x_3107_);
v___x_3169_ = 1;
v___x_3170_ = lean_io_prim_handle_mk(v___x_3108_, v___x_3169_);
if (lean_obj_tag(v___x_3170_) == 0)
{
lean_object* v_a_3171_; lean_object* v___x_3172_; lean_object* v___x_3173_; uint8_t v___x_3174_; 
v_a_3171_ = lean_ctor_get(v___x_3170_, 0);
lean_inc(v_a_3171_);
lean_dec_ref_known(v___x_3170_, 1);
v___x_3172_ = lean_unsigned_to_nat(0u);
v___x_3173_ = lean_array_get_size(v_oFiles_2961_);
v___x_3174_ = lean_nat_dec_lt(v___x_3172_, v___x_3173_);
if (v___x_3174_ == 0)
{
lean_dec(v_a_3171_);
lean_dec_ref(v_oFiles_2961_);
v_a_3110_ = v___y_2972_;
goto v___jp_3109_;
}
else
{
lean_object* v___x_3175_; size_t v___x_3176_; lean_object* v___x_3177_; 
v___x_3175_ = lean_box(0);
v___x_3176_ = lean_usize_of_nat(v___x_3173_);
v___x_3177_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__3___redArg(v_a_3171_, v_oFiles_2961_, v___x_2966_, v___x_3176_, v___x_3175_, v___y_2971_, v___y_2972_);
lean_dec_ref(v_oFiles_2961_);
lean_dec(v_a_3171_);
if (lean_obj_tag(v___x_3177_) == 0)
{
lean_object* v_a_3178_; 
v_a_3178_ = lean_ctor_get(v___x_3177_, 1);
lean_inc(v_a_3178_);
lean_dec_ref_known(v___x_3177_, 2);
v_a_3110_ = v_a_3178_;
goto v___jp_3109_;
}
else
{
lean_dec_ref(v___x_3108_);
lean_del_object(v___x_3105_);
lean_dec_ref(v___f_2965_);
lean_dec_ref(v___y_2960_);
return v___x_3177_;
}
}
}
else
{
lean_object* v___x_3180_; uint8_t v_isShared_3181_; uint8_t v_isSharedCheck_3196_; 
lean_inc(v_slotWait_3101_);
lean_inc(v_slotPrio_3100_);
lean_inc(v_buildTime_3099_);
lean_inc_ref(v_trace_3098_);
lean_inc_ref(v_log_3094_);
lean_dec_ref(v___x_3108_);
lean_del_object(v___x_3105_);
lean_dec_ref(v___f_2965_);
lean_dec_ref(v_oFiles_2961_);
lean_dec_ref(v___y_2960_);
v_isSharedCheck_3196_ = !lean_is_exclusive(v___y_2972_);
if (v_isSharedCheck_3196_ == 0)
{
lean_object* v_unused_3197_; lean_object* v_unused_3198_; lean_object* v_unused_3199_; lean_object* v_unused_3200_; lean_object* v_unused_3201_; 
v_unused_3197_ = lean_ctor_get(v___y_2972_, 4);
lean_dec(v_unused_3197_);
v_unused_3198_ = lean_ctor_get(v___y_2972_, 3);
lean_dec(v_unused_3198_);
v_unused_3199_ = lean_ctor_get(v___y_2972_, 2);
lean_dec(v_unused_3199_);
v_unused_3200_ = lean_ctor_get(v___y_2972_, 1);
lean_dec(v_unused_3200_);
v_unused_3201_ = lean_ctor_get(v___y_2972_, 0);
lean_dec(v_unused_3201_);
v___x_3180_ = v___y_2972_;
v_isShared_3181_ = v_isSharedCheck_3196_;
goto v_resetjp_3179_;
}
else
{
lean_dec(v___y_2972_);
v___x_3180_ = lean_box(0);
v_isShared_3181_ = v_isSharedCheck_3196_;
goto v_resetjp_3179_;
}
v_resetjp_3179_:
{
lean_object* v_a_3182_; lean_object* v_cancelTk_x3f_3183_; lean_object* v___x_3184_; lean_object* v___x_3185_; uint8_t v___x_3186_; lean_object* v___x_3187_; lean_object* v___x_3188_; uint8_t v___x_3189_; uint8_t v___y_3191_; 
v_a_3182_ = lean_ctor_get(v___x_3170_, 0);
lean_inc(v_a_3182_);
lean_dec_ref_known(v___x_3170_, 1);
v_cancelTk_x3f_3183_ = lean_ctor_get(v___y_2971_, 13);
v___x_3184_ = lean_array_get_size(v_log_3094_);
v___x_3185_ = lean_io_error_to_string(v_a_3182_);
v___x_3186_ = 3;
v___x_3187_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3187_, 0, v___x_3185_);
lean_ctor_set_uint8(v___x_3187_, sizeof(void*)*1, v___x_3186_);
v___x_3188_ = lean_array_push(v_log_3094_, v___x_3187_);
v___x_3189_ = l_Lake_isCanceledFetch(v_cancelTk_x3f_3183_, v___x_3188_);
if (v_canceled_3097_ == 0)
{
v___y_3191_ = v___x_3189_;
goto v___jp_3190_;
}
else
{
v___y_3191_ = v_canceled_3097_;
goto v___jp_3190_;
}
v___jp_3190_:
{
lean_object* v___x_3193_; 
if (v_isShared_3181_ == 0)
{
lean_ctor_set(v___x_3180_, 0, v___x_3188_);
v___x_3193_ = v___x_3180_;
goto v_reusejp_3192_;
}
else
{
lean_object* v_reuseFailAlloc_3195_; 
v_reuseFailAlloc_3195_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_3195_, 0, v___x_3188_);
lean_ctor_set(v_reuseFailAlloc_3195_, 1, v_trace_3098_);
lean_ctor_set(v_reuseFailAlloc_3195_, 2, v_buildTime_3099_);
lean_ctor_set(v_reuseFailAlloc_3195_, 3, v_slotPrio_3100_);
lean_ctor_set(v_reuseFailAlloc_3195_, 4, v_slotWait_3101_);
lean_ctor_set_uint8(v_reuseFailAlloc_3195_, sizeof(void*)*5, v_action_3095_);
lean_ctor_set_uint8(v_reuseFailAlloc_3195_, sizeof(void*)*5 + 1, v_wantsRebuild_3096_);
lean_ctor_set_uint8(v_reuseFailAlloc_3195_, sizeof(void*)*5 + 3, v_built_3102_);
v___x_3193_ = v_reuseFailAlloc_3195_;
goto v_reusejp_3192_;
}
v_reusejp_3192_:
{
lean_object* v___x_3194_; 
lean_ctor_set_uint8(v___x_3193_, sizeof(void*)*5 + 2, v___y_3191_);
v___x_3194_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3194_, 0, v___x_3184_);
lean_ctor_set(v___x_3194_, 1, v___x_3193_);
return v___x_3194_;
}
}
}
}
v___jp_3109_:
{
lean_object* v___x_3111_; lean_object* v_log_3112_; uint8_t v_action_3113_; uint8_t v_wantsRebuild_3114_; uint8_t v_canceled_3115_; lean_object* v_trace_3116_; lean_object* v_buildTime_3117_; lean_object* v_slotPrio_3118_; lean_object* v_slotWait_3119_; uint8_t v_built_3120_; lean_object* v___x_3122_; uint8_t v_isShared_3123_; uint8_t v_isSharedCheck_3168_; 
v___x_3111_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__1));
v_log_3112_ = lean_ctor_get(v_a_3110_, 0);
v_action_3113_ = lean_ctor_get_uint8(v_a_3110_, sizeof(void*)*5);
v_wantsRebuild_3114_ = lean_ctor_get_uint8(v_a_3110_, sizeof(void*)*5 + 1);
v_canceled_3115_ = lean_ctor_get_uint8(v_a_3110_, sizeof(void*)*5 + 2);
v_trace_3116_ = lean_ctor_get(v_a_3110_, 1);
v_buildTime_3117_ = lean_ctor_get(v_a_3110_, 2);
v_slotPrio_3118_ = lean_ctor_get(v_a_3110_, 3);
v_slotWait_3119_ = lean_ctor_get(v_a_3110_, 4);
v_built_3120_ = lean_ctor_get_uint8(v_a_3110_, sizeof(void*)*5 + 3);
v_isSharedCheck_3168_ = !lean_is_exclusive(v_a_3110_);
if (v_isSharedCheck_3168_ == 0)
{
v___x_3122_ = v_a_3110_;
v_isShared_3123_ = v_isSharedCheck_3168_;
goto v_resetjp_3121_;
}
else
{
lean_inc(v_slotWait_3119_);
lean_inc(v_slotPrio_3118_);
lean_inc(v_buildTime_3117_);
lean_inc(v_trace_3116_);
lean_inc(v_log_3112_);
lean_dec(v_a_3110_);
v___x_3122_ = lean_box(0);
v_isShared_3123_ = v_isSharedCheck_3168_;
goto v_resetjp_3121_;
}
v_resetjp_3121_:
{
lean_object* v___x_3124_; lean_object* v___x_3125_; lean_object* v___x_3126_; lean_object* v___x_3127_; lean_object* v___x_3128_; lean_object* v___x_3129_; lean_object* v___x_3130_; lean_object* v___x_3131_; lean_object* v___x_3132_; lean_object* v___x_3133_; uint8_t v___x_3134_; lean_object* v___x_3135_; lean_object* v___x_3136_; lean_object* v___x_3137_; lean_object* v___x_3138_; 
v___x_3124_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__2));
v___x_3125_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__5));
v___x_3126_ = lean_unsigned_to_nat(5u);
v___x_3127_ = lean_mk_empty_array_with_capacity(v___x_3126_);
lean_dec_ref(v___x_3127_);
v___x_3128_ = lean_obj_once(&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__7, &l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__7_once, _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__7);
v___x_3129_ = lean_array_push(v___x_3128_, v___y_2960_);
v___x_3130_ = lean_array_push(v___x_3129_, v___x_3125_);
v___x_3131_ = lean_array_push(v___x_3130_, v___x_3108_);
v___x_3132_ = lean_box(0);
v___x_3133_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__8));
v___x_3134_ = 0;
v___x_3135_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_3135_, 0, v___x_3111_);
lean_ctor_set(v___x_3135_, 1, v___x_3124_);
lean_ctor_set(v___x_3135_, 2, v___x_3131_);
lean_ctor_set(v___x_3135_, 3, v___x_3132_);
lean_ctor_set(v___x_3135_, 4, v___x_3133_);
lean_ctor_set_uint8(v___x_3135_, sizeof(void*)*5, v___x_2964_);
lean_ctor_set_uint8(v___x_3135_, sizeof(void*)*5 + 1, v___x_3134_);
v___x_3136_ = lean_unsigned_to_nat(8u);
v___x_3137_ = l___private_Lake_Util_BuildSlots_0__Lake_takeBuildSlot(v___x_3136_);
lean_dec(v___x_3137_);
v___x_3138_ = l_Lake_proc(v___x_3135_, v___x_3134_, v___x_3132_, v___x_2964_, v_log_3112_);
if (lean_obj_tag(v___x_3138_) == 0)
{
lean_object* v_a_3139_; lean_object* v_a_3140_; lean_object* v___x_3142_; 
v_a_3139_ = lean_ctor_get(v___x_3138_, 0);
lean_inc(v_a_3139_);
v_a_3140_ = lean_ctor_get(v___x_3138_, 1);
lean_inc(v_a_3140_);
lean_dec_ref_known(v___x_3138_, 2);
if (v_isShared_3123_ == 0)
{
lean_ctor_set(v___x_3122_, 0, v_a_3140_);
v___x_3142_ = v___x_3122_;
goto v_reusejp_3141_;
}
else
{
lean_object* v_reuseFailAlloc_3158_; 
v_reuseFailAlloc_3158_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_3158_, 0, v_a_3140_);
lean_ctor_set(v_reuseFailAlloc_3158_, 1, v_trace_3116_);
lean_ctor_set(v_reuseFailAlloc_3158_, 2, v_buildTime_3117_);
lean_ctor_set(v_reuseFailAlloc_3158_, 3, v_slotPrio_3118_);
lean_ctor_set(v_reuseFailAlloc_3158_, 4, v_slotWait_3119_);
lean_ctor_set_uint8(v_reuseFailAlloc_3158_, sizeof(void*)*5, v_action_3113_);
lean_ctor_set_uint8(v_reuseFailAlloc_3158_, sizeof(void*)*5 + 1, v_wantsRebuild_3114_);
lean_ctor_set_uint8(v_reuseFailAlloc_3158_, sizeof(void*)*5 + 2, v_canceled_3115_);
lean_ctor_set_uint8(v_reuseFailAlloc_3158_, sizeof(void*)*5 + 3, v_built_3120_);
v___x_3142_ = v_reuseFailAlloc_3158_;
goto v_reusejp_3141_;
}
v_reusejp_3141_:
{
lean_object* v___x_3144_; 
lean_inc(v_a_3139_);
if (v_isShared_3106_ == 0)
{
lean_ctor_set_tag(v___x_3105_, 1);
lean_ctor_set(v___x_3105_, 0, v_a_3139_);
v___x_3144_ = v___x_3105_;
goto v_reusejp_3143_;
}
else
{
lean_object* v_reuseFailAlloc_3157_; 
v_reuseFailAlloc_3157_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3157_, 0, v_a_3139_);
v___x_3144_ = v_reuseFailAlloc_3157_;
goto v_reusejp_3143_;
}
v_reusejp_3143_:
{
lean_object* v___x_3145_; 
v___x_3145_ = lean_apply_3(v___f_2965_, v___x_3144_, v___x_3142_, lean_box(0));
if (lean_obj_tag(v___x_3145_) == 0)
{
lean_object* v_a_3146_; lean_object* v___x_3148_; uint8_t v_isShared_3149_; uint8_t v_isSharedCheck_3153_; 
v_a_3146_ = lean_ctor_get(v___x_3145_, 1);
v_isSharedCheck_3153_ = !lean_is_exclusive(v___x_3145_);
if (v_isSharedCheck_3153_ == 0)
{
lean_object* v_unused_3154_; 
v_unused_3154_ = lean_ctor_get(v___x_3145_, 0);
lean_dec(v_unused_3154_);
v___x_3148_ = v___x_3145_;
v_isShared_3149_ = v_isSharedCheck_3153_;
goto v_resetjp_3147_;
}
else
{
lean_inc(v_a_3146_);
lean_dec(v___x_3145_);
v___x_3148_ = lean_box(0);
v_isShared_3149_ = v_isSharedCheck_3153_;
goto v_resetjp_3147_;
}
v_resetjp_3147_:
{
lean_object* v___x_3151_; 
if (v_isShared_3149_ == 0)
{
lean_ctor_set(v___x_3148_, 0, v_a_3139_);
v___x_3151_ = v___x_3148_;
goto v_reusejp_3150_;
}
else
{
lean_object* v_reuseFailAlloc_3152_; 
v_reuseFailAlloc_3152_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3152_, 0, v_a_3139_);
lean_ctor_set(v_reuseFailAlloc_3152_, 1, v_a_3146_);
v___x_3151_ = v_reuseFailAlloc_3152_;
goto v_reusejp_3150_;
}
v_reusejp_3150_:
{
return v___x_3151_;
}
}
}
else
{
lean_object* v_a_3155_; lean_object* v_a_3156_; 
lean_dec(v_a_3139_);
v_a_3155_ = lean_ctor_get(v___x_3145_, 0);
lean_inc(v_a_3155_);
v_a_3156_ = lean_ctor_get(v___x_3145_, 1);
lean_inc(v_a_3156_);
lean_dec_ref_known(v___x_3145_, 2);
v_a_2975_ = v_a_3155_;
v_a_2976_ = v_a_3156_;
goto v___jp_2974_;
}
}
}
}
else
{
lean_object* v_a_3159_; lean_object* v_a_3160_; lean_object* v___x_3162_; 
lean_del_object(v___x_3105_);
v_a_3159_ = lean_ctor_get(v___x_3138_, 0);
lean_inc(v_a_3159_);
v_a_3160_ = lean_ctor_get(v___x_3138_, 1);
lean_inc(v_a_3160_);
lean_dec_ref_known(v___x_3138_, 2);
if (v_isShared_3123_ == 0)
{
lean_ctor_set(v___x_3122_, 0, v_a_3160_);
v___x_3162_ = v___x_3122_;
goto v_reusejp_3161_;
}
else
{
lean_object* v_reuseFailAlloc_3167_; 
v_reuseFailAlloc_3167_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_3167_, 0, v_a_3160_);
lean_ctor_set(v_reuseFailAlloc_3167_, 1, v_trace_3116_);
lean_ctor_set(v_reuseFailAlloc_3167_, 2, v_buildTime_3117_);
lean_ctor_set(v_reuseFailAlloc_3167_, 3, v_slotPrio_3118_);
lean_ctor_set(v_reuseFailAlloc_3167_, 4, v_slotWait_3119_);
lean_ctor_set_uint8(v_reuseFailAlloc_3167_, sizeof(void*)*5, v_action_3113_);
lean_ctor_set_uint8(v_reuseFailAlloc_3167_, sizeof(void*)*5 + 1, v_wantsRebuild_3114_);
lean_ctor_set_uint8(v_reuseFailAlloc_3167_, sizeof(void*)*5 + 2, v_canceled_3115_);
lean_ctor_set_uint8(v_reuseFailAlloc_3167_, sizeof(void*)*5 + 3, v_built_3120_);
v___x_3162_ = v_reuseFailAlloc_3167_;
goto v_reusejp_3161_;
}
v_reusejp_3161_:
{
lean_object* v___x_3163_; 
v___x_3163_ = lean_apply_3(v___f_2965_, v___x_3132_, v___x_3162_, lean_box(0));
if (lean_obj_tag(v___x_3163_) == 0)
{
lean_object* v_a_3164_; 
v_a_3164_ = lean_ctor_get(v___x_3163_, 1);
lean_inc(v_a_3164_);
lean_dec_ref_known(v___x_3163_, 2);
v_a_2975_ = v_a_3159_;
v_a_2976_ = v_a_3164_;
goto v___jp_2974_;
}
else
{
lean_object* v_a_3165_; lean_object* v_a_3166_; 
lean_dec(v_a_3159_);
v_a_3165_ = lean_ctor_get(v___x_3163_, 0);
lean_inc(v_a_3165_);
v_a_3166_ = lean_ctor_get(v___x_3163_, 1);
lean_inc(v_a_3166_);
lean_dec_ref_known(v___x_3163_, 2);
v_a_2975_ = v_a_3165_;
v_a_2976_ = v_a_3166_;
goto v___jp_2974_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_3205_; uint8_t v_isShared_3206_; uint8_t v_isSharedCheck_3221_; 
lean_inc(v_slotWait_3101_);
lean_inc(v_slotPrio_3100_);
lean_inc(v_buildTime_3099_);
lean_inc_ref(v_trace_3098_);
lean_inc_ref(v_log_3094_);
lean_dec_ref(v___f_2965_);
lean_dec_ref(v_oFiles_2961_);
lean_dec_ref(v___y_2960_);
v_isSharedCheck_3221_ = !lean_is_exclusive(v___y_2972_);
if (v_isSharedCheck_3221_ == 0)
{
lean_object* v_unused_3222_; lean_object* v_unused_3223_; lean_object* v_unused_3224_; lean_object* v_unused_3225_; lean_object* v_unused_3226_; 
v_unused_3222_ = lean_ctor_get(v___y_2972_, 4);
lean_dec(v_unused_3222_);
v_unused_3223_ = lean_ctor_get(v___y_2972_, 3);
lean_dec(v_unused_3223_);
v_unused_3224_ = lean_ctor_get(v___y_2972_, 2);
lean_dec(v_unused_3224_);
v_unused_3225_ = lean_ctor_get(v___y_2972_, 1);
lean_dec(v_unused_3225_);
v_unused_3226_ = lean_ctor_get(v___y_2972_, 0);
lean_dec(v_unused_3226_);
v___x_3205_ = v___y_2972_;
v_isShared_3206_ = v_isSharedCheck_3221_;
goto v_resetjp_3204_;
}
else
{
lean_dec(v___y_2972_);
v___x_3205_ = lean_box(0);
v_isShared_3206_ = v_isSharedCheck_3221_;
goto v_resetjp_3204_;
}
v_resetjp_3204_:
{
lean_object* v_a_3207_; lean_object* v_cancelTk_x3f_3208_; lean_object* v___x_3209_; lean_object* v___x_3210_; uint8_t v___x_3211_; lean_object* v___x_3212_; lean_object* v___x_3213_; uint8_t v___x_3214_; uint8_t v___y_3216_; 
v_a_3207_ = lean_ctor_get(v___x_3103_, 0);
lean_inc(v_a_3207_);
lean_dec_ref_known(v___x_3103_, 1);
v_cancelTk_x3f_3208_ = lean_ctor_get(v___y_2971_, 13);
v___x_3209_ = lean_array_get_size(v_log_3094_);
v___x_3210_ = lean_io_error_to_string(v_a_3207_);
v___x_3211_ = 3;
v___x_3212_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3212_, 0, v___x_3210_);
lean_ctor_set_uint8(v___x_3212_, sizeof(void*)*1, v___x_3211_);
v___x_3213_ = lean_array_push(v_log_3094_, v___x_3212_);
v___x_3214_ = l_Lake_isCanceledFetch(v_cancelTk_x3f_3208_, v___x_3213_);
if (v_canceled_3097_ == 0)
{
v___y_3216_ = v___x_3214_;
goto v___jp_3215_;
}
else
{
v___y_3216_ = v_canceled_3097_;
goto v___jp_3215_;
}
v___jp_3215_:
{
lean_object* v___x_3218_; 
if (v_isShared_3206_ == 0)
{
lean_ctor_set(v___x_3205_, 0, v___x_3213_);
v___x_3218_ = v___x_3205_;
goto v_reusejp_3217_;
}
else
{
lean_object* v_reuseFailAlloc_3220_; 
v_reuseFailAlloc_3220_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_3220_, 0, v___x_3213_);
lean_ctor_set(v_reuseFailAlloc_3220_, 1, v_trace_3098_);
lean_ctor_set(v_reuseFailAlloc_3220_, 2, v_buildTime_3099_);
lean_ctor_set(v_reuseFailAlloc_3220_, 3, v_slotPrio_3100_);
lean_ctor_set(v_reuseFailAlloc_3220_, 4, v_slotWait_3101_);
lean_ctor_set_uint8(v_reuseFailAlloc_3220_, sizeof(void*)*5, v_action_3095_);
lean_ctor_set_uint8(v_reuseFailAlloc_3220_, sizeof(void*)*5 + 1, v_wantsRebuild_3096_);
lean_ctor_set_uint8(v_reuseFailAlloc_3220_, sizeof(void*)*5 + 3, v_built_3102_);
v___x_3218_ = v_reuseFailAlloc_3220_;
goto v_reusejp_3217_;
}
v_reusejp_3217_:
{
lean_object* v___x_3219_; 
lean_ctor_set_uint8(v___x_3218_, sizeof(void*)*5 + 2, v___y_3216_);
v___x_3219_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3219_, 0, v___x_3209_);
lean_ctor_set(v___x_3219_, 1, v___x_3218_);
return v___x_3219_;
}
}
}
}
}
}
v___jp_2974_:
{
lean_object* v___x_2977_; 
v___x_2977_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2977_, 0, v_a_2975_);
lean_ctor_set(v___x_2977_, 1, v_a_2976_);
return v___x_2977_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0___lam__1___boxed(lean_object* v_bootstrap_3227_, lean_object* v___y_3228_, lean_object* v_oFiles_3229_, lean_object* v_ar_3230_, lean_object* v_shouldExport_3231_, lean_object* v___x_3232_, lean_object* v___f_3233_, lean_object* v___x_3234_, lean_object* v___y_3235_, lean_object* v___y_3236_, lean_object* v___y_3237_, lean_object* v___y_3238_, lean_object* v___y_3239_, lean_object* v___y_3240_, lean_object* v___y_3241_){
_start:
{
uint8_t v_bootstrap_boxed_3242_; uint8_t v_shouldExport_boxed_3243_; uint8_t v___x_6328__boxed_3244_; size_t v___x_6330__boxed_3245_; lean_object* v_res_3246_; 
v_bootstrap_boxed_3242_ = lean_unbox(v_bootstrap_3227_);
v_shouldExport_boxed_3243_ = lean_unbox(v_shouldExport_3231_);
v___x_6328__boxed_3244_ = lean_unbox(v___x_3232_);
v___x_6330__boxed_3245_ = lean_unbox_usize(v___x_3234_);
lean_dec(v___x_3234_);
v_res_3246_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0___lam__1(v_bootstrap_boxed_3242_, v___y_3228_, v_oFiles_3229_, v_ar_3230_, v_shouldExport_boxed_3243_, v___x_6328__boxed_3244_, v___f_3233_, v___x_6330__boxed_3245_, v___y_3235_, v___y_3236_, v___y_3237_, v___y_3238_, v___y_3239_, v___y_3240_);
lean_dec_ref(v___y_3239_);
lean_dec(v___y_3238_);
lean_dec(v___y_3237_);
lean_dec(v___y_3236_);
lean_dec_ref(v___y_3235_);
return v_res_3246_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0___lam__0(uint8_t v_bootstrap_3247_, lean_object* v___y_3248_, uint8_t v_shouldExport_3249_, uint8_t v___x_3250_, lean_object* v___f_3251_, size_t v___x_3252_, lean_object* v_oFiles_3253_, lean_object* v___y_3254_, lean_object* v___y_3255_, lean_object* v___y_3256_, lean_object* v___y_3257_, lean_object* v___y_3258_, lean_object* v___y_3259_){
_start:
{
lean_object* v___x_3261_; 
v___x_3261_ = l_Lake_addCcEnvTrace___redArg(v___y_3259_);
if (lean_obj_tag(v___x_3261_) == 0)
{
lean_object* v_a_3262_; lean_object* v_toolchainTraces_3263_; lean_object* v_toContext_3264_; lean_object* v_lakeEnv_3265_; lean_object* v_lean_3266_; lean_object* v_log_3267_; uint8_t v_action_3268_; uint8_t v_wantsRebuild_3269_; uint8_t v_canceled_3270_; lean_object* v_trace_3271_; lean_object* v_buildTime_3272_; lean_object* v_slotPrio_3273_; lean_object* v_slotWait_3274_; uint8_t v_built_3275_; lean_object* v___x_3277_; uint8_t v_isShared_3278_; uint8_t v_isSharedCheck_3359_; 
v_a_3262_ = lean_ctor_get(v___x_3261_, 1);
lean_inc(v_a_3262_);
lean_dec_ref_known(v___x_3261_, 2);
v_toolchainTraces_3263_ = lean_ctor_get(v___y_3258_, 3);
v_toContext_3264_ = lean_ctor_get(v___y_3258_, 1);
v_lakeEnv_3265_ = lean_ctor_get(v_toContext_3264_, 0);
v_lean_3266_ = lean_ctor_get(v_lakeEnv_3265_, 1);
v_log_3267_ = lean_ctor_get(v_a_3262_, 0);
v_action_3268_ = lean_ctor_get_uint8(v_a_3262_, sizeof(void*)*5);
v_wantsRebuild_3269_ = lean_ctor_get_uint8(v_a_3262_, sizeof(void*)*5 + 1);
v_canceled_3270_ = lean_ctor_get_uint8(v_a_3262_, sizeof(void*)*5 + 2);
v_trace_3271_ = lean_ctor_get(v_a_3262_, 1);
v_buildTime_3272_ = lean_ctor_get(v_a_3262_, 2);
v_slotPrio_3273_ = lean_ctor_get(v_a_3262_, 3);
v_slotWait_3274_ = lean_ctor_get(v_a_3262_, 4);
v_built_3275_ = lean_ctor_get_uint8(v_a_3262_, sizeof(void*)*5 + 3);
v_isSharedCheck_3359_ = !lean_is_exclusive(v_a_3262_);
if (v_isSharedCheck_3359_ == 0)
{
v___x_3277_ = v_a_3262_;
v_isShared_3278_ = v_isSharedCheck_3359_;
goto v_resetjp_3276_;
}
else
{
lean_inc(v_slotWait_3274_);
lean_inc(v_slotPrio_3273_);
lean_inc(v_buildTime_3272_);
lean_inc(v_trace_3271_);
lean_inc(v_log_3267_);
lean_dec(v_a_3262_);
v___x_3277_ = lean_box(0);
v_isShared_3278_ = v_isSharedCheck_3359_;
goto v_resetjp_3276_;
}
v_resetjp_3276_:
{
lean_object* v_nativeCompile_3279_; lean_object* v_ar_3280_; lean_object* v___x_3281_; lean_object* v___x_3283_; 
v_nativeCompile_3279_ = lean_ctor_get(v_toolchainTraces_3263_, 1);
v_ar_3280_ = lean_ctor_get(v_lean_3266_, 14);
lean_inc_ref(v_nativeCompile_3279_);
v___x_3281_ = l_Lake_BuildTrace_mix(v_trace_3271_, v_nativeCompile_3279_);
if (v_isShared_3278_ == 0)
{
lean_ctor_set(v___x_3277_, 1, v___x_3281_);
v___x_3283_ = v___x_3277_;
goto v_reusejp_3282_;
}
else
{
lean_object* v_reuseFailAlloc_3358_; 
v_reuseFailAlloc_3358_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_3358_, 0, v_log_3267_);
lean_ctor_set(v_reuseFailAlloc_3358_, 1, v___x_3281_);
lean_ctor_set(v_reuseFailAlloc_3358_, 2, v_buildTime_3272_);
lean_ctor_set(v_reuseFailAlloc_3358_, 3, v_slotPrio_3273_);
lean_ctor_set(v_reuseFailAlloc_3358_, 4, v_slotWait_3274_);
lean_ctor_set_uint8(v_reuseFailAlloc_3358_, sizeof(void*)*5, v_action_3268_);
lean_ctor_set_uint8(v_reuseFailAlloc_3358_, sizeof(void*)*5 + 1, v_wantsRebuild_3269_);
lean_ctor_set_uint8(v_reuseFailAlloc_3358_, sizeof(void*)*5 + 2, v_canceled_3270_);
lean_ctor_set_uint8(v_reuseFailAlloc_3358_, sizeof(void*)*5 + 3, v_built_3275_);
v___x_3283_ = v_reuseFailAlloc_3358_;
goto v_reusejp_3282_;
}
v_reusejp_3282_:
{
lean_object* v___x_3284_; lean_object* v___x_3285_; lean_object* v___x_3286_; lean_object* v___x_3287_; lean_object* v___y_3288_; lean_object* v___y_3290_; 
v___x_3284_ = lean_box(v_bootstrap_3247_);
v___x_3285_ = lean_box(v_shouldExport_3249_);
v___x_3286_ = lean_box(v___x_3250_);
v___x_3287_ = lean_box_usize(v___x_3252_);
lean_inc_ref(v_ar_3280_);
lean_inc_ref(v_oFiles_3253_);
lean_inc_ref(v___y_3248_);
v___y_3288_ = lean_alloc_closure((void*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0___lam__1___boxed), 15, 8);
lean_closure_set(v___y_3288_, 0, v___x_3284_);
lean_closure_set(v___y_3288_, 1, v___y_3248_);
lean_closure_set(v___y_3288_, 2, v_oFiles_3253_);
lean_closure_set(v___y_3288_, 3, v_ar_3280_);
lean_closure_set(v___y_3288_, 4, v___x_3285_);
lean_closure_set(v___y_3288_, 5, v___x_3286_);
lean_closure_set(v___y_3288_, 6, v___f_3251_);
lean_closure_set(v___y_3288_, 7, v___x_3287_);
if (v_bootstrap_3247_ == 0)
{
lean_inc_ref(v_ar_3280_);
v___y_3290_ = v_ar_3280_;
goto v___jp_3289_;
}
else
{
uint8_t v___x_3356_; 
v___x_3356_ = l_System_Platform_isOSX;
if (v___x_3356_ == 0)
{
lean_inc_ref(v_ar_3280_);
v___y_3290_ = v_ar_3280_;
goto v___jp_3289_;
}
else
{
lean_object* v___x_3357_; 
v___x_3357_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__2));
v___y_3290_ = v___x_3357_;
goto v___jp_3289_;
}
}
v___jp_3289_:
{
lean_object* v___x_3291_; 
v___x_3291_ = l_Lake_addArchiverTrace___redArg(v___y_3290_, v___x_3283_);
if (lean_obj_tag(v___x_3291_) == 0)
{
lean_object* v_a_3292_; lean_object* v_a_3293_; lean_object* v___x_3294_; 
v_a_3292_ = lean_ctor_get(v___x_3291_, 0);
lean_inc(v_a_3292_);
v_a_3293_ = lean_ctor_get(v___x_3291_, 1);
lean_inc(v_a_3293_);
lean_dec_ref_known(v___x_3291_, 2);
v___x_3294_ = l_Lake_Internal_nativeReuse(v_a_3292_, v___y_3254_, v___y_3255_, v___y_3256_, v___y_3257_, v___y_3258_, v_a_3293_);
lean_dec(v_a_3292_);
if (lean_obj_tag(v___x_3294_) == 0)
{
lean_object* v_a_3295_; lean_object* v_a_3296_; lean_object* v___x_3297_; 
v_a_3295_ = lean_ctor_get(v___x_3294_, 0);
lean_inc(v_a_3295_);
v_a_3296_ = lean_ctor_get(v___x_3294_, 1);
lean_inc(v_a_3296_);
lean_dec_ref_known(v___x_3294_, 2);
lean_inc_ref(v_oFiles_3253_);
v___x_3297_ = l_Lake_Internal_addInputKeys(v_oFiles_3253_, v___y_3254_, v___y_3255_, v___y_3256_, v___y_3257_, v___y_3258_, v_a_3296_);
if (lean_obj_tag(v___x_3297_) == 0)
{
lean_object* v_a_3298_; lean_object* v_a_3299_; lean_object* v___x_3300_; lean_object* v___x_3301_; lean_object* v___x_3302_; lean_object* v___x_3303_; lean_object* v___x_3304_; uint8_t v___x_3305_; lean_object* v___x_3306_; lean_object* v___x_3307_; uint8_t v___x_3308_; lean_object* v___x_3309_; 
v_a_3298_ = lean_ctor_get(v___x_3297_, 0);
lean_inc(v_a_3298_);
v_a_3299_ = lean_ctor_get(v___x_3297_, 1);
lean_inc(v_a_3299_);
lean_dec_ref_known(v___x_3297_, 2);
v___x_3300_ = lean_unsigned_to_nat(3u);
v___x_3301_ = lean_unsigned_to_nat(8u);
v___x_3302_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__7___closed__0));
v___x_3303_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__7___closed__1));
lean_inc_ref(v_oFiles_3253_);
v___x_3304_ = lean_alloc_closure((void*)(l_Lake_Internal_withStableLinkInputs___boxed), 14, 7);
lean_closure_set(v___x_3304_, 0, v_oFiles_3253_);
lean_closure_set(v___x_3304_, 1, v_a_3298_);
lean_closure_set(v___x_3304_, 2, v___y_3288_);
lean_closure_set(v___x_3304_, 3, v___x_3300_);
lean_closure_set(v___x_3304_, 4, v___x_3301_);
lean_closure_set(v___x_3304_, 5, v___x_3302_);
lean_closure_set(v___x_3304_, 6, v___x_3303_);
v___x_3305_ = 0;
v___x_3306_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__7___closed__2));
v___x_3307_ = lean_alloc_closure((void*)(l_Lake_fetchNativeFiles___boxed), 8, 1);
lean_closure_set(v___x_3307_, 0, v_oFiles_3253_);
v___x_3308_ = lean_unbox(v_a_3295_);
lean_dec(v_a_3295_);
v___x_3309_ = l_Lake_buildArtifactUnlessUpToDate(v___y_3248_, v___x_3304_, v___x_3305_, v___x_3306_, v___x_3250_, v___x_3305_, v___x_3305_, v___x_3250_, v___x_3308_, v___x_3307_, v___y_3254_, v___y_3255_, v___y_3256_, v___y_3257_, v___y_3258_, v_a_3299_);
if (lean_obj_tag(v___x_3309_) == 0)
{
lean_object* v_a_3310_; lean_object* v_a_3311_; lean_object* v___x_3313_; uint8_t v_isShared_3314_; uint8_t v_isSharedCheck_3319_; 
v_a_3310_ = lean_ctor_get(v___x_3309_, 0);
v_a_3311_ = lean_ctor_get(v___x_3309_, 1);
v_isSharedCheck_3319_ = !lean_is_exclusive(v___x_3309_);
if (v_isSharedCheck_3319_ == 0)
{
v___x_3313_ = v___x_3309_;
v_isShared_3314_ = v_isSharedCheck_3319_;
goto v_resetjp_3312_;
}
else
{
lean_inc(v_a_3311_);
lean_inc(v_a_3310_);
lean_dec(v___x_3309_);
v___x_3313_ = lean_box(0);
v_isShared_3314_ = v_isSharedCheck_3319_;
goto v_resetjp_3312_;
}
v_resetjp_3312_:
{
lean_object* v_path_3315_; lean_object* v___x_3317_; 
v_path_3315_ = lean_ctor_get(v_a_3310_, 1);
lean_inc_ref(v_path_3315_);
lean_dec(v_a_3310_);
if (v_isShared_3314_ == 0)
{
lean_ctor_set(v___x_3313_, 0, v_path_3315_);
v___x_3317_ = v___x_3313_;
goto v_reusejp_3316_;
}
else
{
lean_object* v_reuseFailAlloc_3318_; 
v_reuseFailAlloc_3318_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3318_, 0, v_path_3315_);
lean_ctor_set(v_reuseFailAlloc_3318_, 1, v_a_3311_);
v___x_3317_ = v_reuseFailAlloc_3318_;
goto v_reusejp_3316_;
}
v_reusejp_3316_:
{
return v___x_3317_;
}
}
}
else
{
lean_object* v_a_3320_; lean_object* v_a_3321_; lean_object* v___x_3323_; uint8_t v_isShared_3324_; uint8_t v_isSharedCheck_3328_; 
v_a_3320_ = lean_ctor_get(v___x_3309_, 0);
v_a_3321_ = lean_ctor_get(v___x_3309_, 1);
v_isSharedCheck_3328_ = !lean_is_exclusive(v___x_3309_);
if (v_isSharedCheck_3328_ == 0)
{
v___x_3323_ = v___x_3309_;
v_isShared_3324_ = v_isSharedCheck_3328_;
goto v_resetjp_3322_;
}
else
{
lean_inc(v_a_3321_);
lean_inc(v_a_3320_);
lean_dec(v___x_3309_);
v___x_3323_ = lean_box(0);
v_isShared_3324_ = v_isSharedCheck_3328_;
goto v_resetjp_3322_;
}
v_resetjp_3322_:
{
lean_object* v___x_3326_; 
if (v_isShared_3324_ == 0)
{
v___x_3326_ = v___x_3323_;
goto v_reusejp_3325_;
}
else
{
lean_object* v_reuseFailAlloc_3327_; 
v_reuseFailAlloc_3327_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3327_, 0, v_a_3320_);
lean_ctor_set(v_reuseFailAlloc_3327_, 1, v_a_3321_);
v___x_3326_ = v_reuseFailAlloc_3327_;
goto v_reusejp_3325_;
}
v_reusejp_3325_:
{
return v___x_3326_;
}
}
}
}
else
{
lean_object* v_a_3329_; lean_object* v_a_3330_; lean_object* v___x_3332_; uint8_t v_isShared_3333_; uint8_t v_isSharedCheck_3337_; 
lean_dec(v_a_3295_);
lean_dec_ref(v___y_3288_);
lean_dec_ref(v___y_3254_);
lean_dec_ref(v_oFiles_3253_);
lean_dec_ref(v___y_3248_);
v_a_3329_ = lean_ctor_get(v___x_3297_, 0);
v_a_3330_ = lean_ctor_get(v___x_3297_, 1);
v_isSharedCheck_3337_ = !lean_is_exclusive(v___x_3297_);
if (v_isSharedCheck_3337_ == 0)
{
v___x_3332_ = v___x_3297_;
v_isShared_3333_ = v_isSharedCheck_3337_;
goto v_resetjp_3331_;
}
else
{
lean_inc(v_a_3330_);
lean_inc(v_a_3329_);
lean_dec(v___x_3297_);
v___x_3332_ = lean_box(0);
v_isShared_3333_ = v_isSharedCheck_3337_;
goto v_resetjp_3331_;
}
v_resetjp_3331_:
{
lean_object* v___x_3335_; 
if (v_isShared_3333_ == 0)
{
v___x_3335_ = v___x_3332_;
goto v_reusejp_3334_;
}
else
{
lean_object* v_reuseFailAlloc_3336_; 
v_reuseFailAlloc_3336_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3336_, 0, v_a_3329_);
lean_ctor_set(v_reuseFailAlloc_3336_, 1, v_a_3330_);
v___x_3335_ = v_reuseFailAlloc_3336_;
goto v_reusejp_3334_;
}
v_reusejp_3334_:
{
return v___x_3335_;
}
}
}
}
else
{
lean_object* v_a_3338_; lean_object* v_a_3339_; lean_object* v___x_3341_; uint8_t v_isShared_3342_; uint8_t v_isSharedCheck_3346_; 
lean_dec_ref(v___y_3288_);
lean_dec_ref(v___y_3254_);
lean_dec_ref(v_oFiles_3253_);
lean_dec_ref(v___y_3248_);
v_a_3338_ = lean_ctor_get(v___x_3294_, 0);
v_a_3339_ = lean_ctor_get(v___x_3294_, 1);
v_isSharedCheck_3346_ = !lean_is_exclusive(v___x_3294_);
if (v_isSharedCheck_3346_ == 0)
{
v___x_3341_ = v___x_3294_;
v_isShared_3342_ = v_isSharedCheck_3346_;
goto v_resetjp_3340_;
}
else
{
lean_inc(v_a_3339_);
lean_inc(v_a_3338_);
lean_dec(v___x_3294_);
v___x_3341_ = lean_box(0);
v_isShared_3342_ = v_isSharedCheck_3346_;
goto v_resetjp_3340_;
}
v_resetjp_3340_:
{
lean_object* v___x_3344_; 
if (v_isShared_3342_ == 0)
{
v___x_3344_ = v___x_3341_;
goto v_reusejp_3343_;
}
else
{
lean_object* v_reuseFailAlloc_3345_; 
v_reuseFailAlloc_3345_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3345_, 0, v_a_3338_);
lean_ctor_set(v_reuseFailAlloc_3345_, 1, v_a_3339_);
v___x_3344_ = v_reuseFailAlloc_3345_;
goto v_reusejp_3343_;
}
v_reusejp_3343_:
{
return v___x_3344_;
}
}
}
}
else
{
lean_object* v_a_3347_; lean_object* v_a_3348_; lean_object* v___x_3350_; uint8_t v_isShared_3351_; uint8_t v_isSharedCheck_3355_; 
lean_dec_ref(v___y_3288_);
lean_dec_ref(v___y_3254_);
lean_dec_ref(v_oFiles_3253_);
lean_dec_ref(v___y_3248_);
v_a_3347_ = lean_ctor_get(v___x_3291_, 0);
v_a_3348_ = lean_ctor_get(v___x_3291_, 1);
v_isSharedCheck_3355_ = !lean_is_exclusive(v___x_3291_);
if (v_isSharedCheck_3355_ == 0)
{
v___x_3350_ = v___x_3291_;
v_isShared_3351_ = v_isSharedCheck_3355_;
goto v_resetjp_3349_;
}
else
{
lean_inc(v_a_3348_);
lean_inc(v_a_3347_);
lean_dec(v___x_3291_);
v___x_3350_ = lean_box(0);
v_isShared_3351_ = v_isSharedCheck_3355_;
goto v_resetjp_3349_;
}
v_resetjp_3349_:
{
lean_object* v___x_3353_; 
if (v_isShared_3351_ == 0)
{
v___x_3353_ = v___x_3350_;
goto v_reusejp_3352_;
}
else
{
lean_object* v_reuseFailAlloc_3354_; 
v_reuseFailAlloc_3354_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3354_, 0, v_a_3347_);
lean_ctor_set(v_reuseFailAlloc_3354_, 1, v_a_3348_);
v___x_3353_ = v_reuseFailAlloc_3354_;
goto v_reusejp_3352_;
}
v_reusejp_3352_:
{
return v___x_3353_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_3360_; lean_object* v_a_3361_; lean_object* v___x_3363_; uint8_t v_isShared_3364_; uint8_t v_isSharedCheck_3368_; 
lean_dec_ref(v___y_3254_);
lean_dec_ref(v_oFiles_3253_);
lean_dec_ref(v___f_3251_);
lean_dec_ref(v___y_3248_);
v_a_3360_ = lean_ctor_get(v___x_3261_, 0);
v_a_3361_ = lean_ctor_get(v___x_3261_, 1);
v_isSharedCheck_3368_ = !lean_is_exclusive(v___x_3261_);
if (v_isSharedCheck_3368_ == 0)
{
v___x_3363_ = v___x_3261_;
v_isShared_3364_ = v_isSharedCheck_3368_;
goto v_resetjp_3362_;
}
else
{
lean_inc(v_a_3361_);
lean_inc(v_a_3360_);
lean_dec(v___x_3261_);
v___x_3363_ = lean_box(0);
v_isShared_3364_ = v_isSharedCheck_3368_;
goto v_resetjp_3362_;
}
v_resetjp_3362_:
{
lean_object* v___x_3366_; 
if (v_isShared_3364_ == 0)
{
v___x_3366_ = v___x_3363_;
goto v_reusejp_3365_;
}
else
{
lean_object* v_reuseFailAlloc_3367_; 
v_reuseFailAlloc_3367_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3367_, 0, v_a_3360_);
lean_ctor_set(v_reuseFailAlloc_3367_, 1, v_a_3361_);
v___x_3366_ = v_reuseFailAlloc_3367_;
goto v_reusejp_3365_;
}
v_reusejp_3365_:
{
return v___x_3366_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0___lam__0___boxed(lean_object* v_bootstrap_3369_, lean_object* v___y_3370_, lean_object* v_shouldExport_3371_, lean_object* v___x_3372_, lean_object* v___f_3373_, lean_object* v___x_3374_, lean_object* v_oFiles_3375_, lean_object* v___y_3376_, lean_object* v___y_3377_, lean_object* v___y_3378_, lean_object* v___y_3379_, lean_object* v___y_3380_, lean_object* v___y_3381_, lean_object* v___y_3382_){
_start:
{
uint8_t v_bootstrap_boxed_3383_; uint8_t v_shouldExport_boxed_3384_; uint8_t v___x_6788__boxed_3385_; size_t v___x_6790__boxed_3386_; lean_object* v_res_3387_; 
v_bootstrap_boxed_3383_ = lean_unbox(v_bootstrap_3369_);
v_shouldExport_boxed_3384_ = lean_unbox(v_shouldExport_3371_);
v___x_6788__boxed_3385_ = lean_unbox(v___x_3372_);
v___x_6790__boxed_3386_ = lean_unbox_usize(v___x_3374_);
lean_dec(v___x_3374_);
v_res_3387_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0___lam__0(v_bootstrap_boxed_3383_, v___y_3370_, v_shouldExport_boxed_3384_, v___x_6788__boxed_3385_, v___f_3373_, v___x_6790__boxed_3386_, v_oFiles_3375_, v___y_3376_, v___y_3377_, v___y_3378_, v___y_3379_, v___y_3380_, v___y_3381_);
lean_dec_ref(v___y_3380_);
lean_dec(v___y_3379_);
lean_dec(v___y_3378_);
lean_dec(v___y_3377_);
return v_res_3387_;
}
}
static lean_object* _init_l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__2(void){
_start:
{
uint8_t v___x_3390_; lean_object* v_name_3391_; lean_object* v___x_3392_; 
v___x_3390_ = 1;
v_name_3391_ = l_Lake_instDataKindFilePath;
v___x_3392_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_3391_, v___x_3390_);
return v___x_3392_;
}
}
LEAN_EXPORT lean_object* l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1(lean_object* v_defaultPkg_3397_, lean_object* v_self_3398_, lean_object* v_a_3399_, lean_object* v_a_3400_, lean_object* v_a_3401_, lean_object* v_a_3402_, lean_object* v_a_3403_, lean_object* v_a_3404_){
_start:
{
lean_object* v_a_3407_; lean_object* v_a_3408_; lean_object* v_name_3410_; lean_object* v___y_3412_; lean_object* v___y_3413_; lean_object* v_snd_3430_; lean_object* v_kind_3431_; lean_object* v_a_3432_; lean_object* v_snd_3443_; lean_object* v_a_3444_; lean_object* v___x_3446_; 
v_name_3410_ = l_Lake_instDataKindFilePath;
lean_inc_ref(v_a_3399_);
lean_inc_ref_n(v_self_3398_, 2);
v___x_3446_ = l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget(v_defaultPkg_3397_, v_self_3398_, v_self_3398_, v_a_3399_, v_a_3400_, v_a_3401_, v_a_3402_, v_a_3403_, v_a_3404_);
if (lean_obj_tag(v___x_3446_) == 0)
{
lean_object* v_a_3447_; lean_object* v_snd_3448_; 
v_a_3447_ = lean_ctor_get(v___x_3446_, 0);
v_snd_3448_ = lean_ctor_get(v_a_3447_, 1);
lean_inc(v_snd_3448_);
if (lean_obj_tag(v_snd_3448_) == 0)
{
if (lean_obj_tag(v_self_3398_) == 3)
{
lean_object* v_a_3449_; lean_object* v_fst_3450_; lean_object* v_kind_3451_; lean_object* v_data_3452_; lean_object* v___x_3453_; lean_object* v___x_3454_; lean_object* v___x_3455_; lean_object* v___x_3456_; 
lean_inc(v_a_3447_);
v_a_3449_ = lean_ctor_get(v___x_3446_, 1);
lean_inc(v_a_3449_);
lean_dec_ref_known(v___x_3446_, 2);
v_fst_3450_ = lean_ctor_get(v_a_3447_, 0);
lean_inc(v_fst_3450_);
lean_dec(v_a_3447_);
v_kind_3451_ = lean_ctor_get(v_snd_3448_, 0);
lean_inc_n(v_kind_3451_, 2);
v_data_3452_ = lean_ctor_get(v_snd_3448_, 1);
lean_inc(v_data_3452_);
lean_dec_ref_known(v_snd_3448_, 2);
v___x_3453_ = ((lean_object*)(l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__6));
v___x_3454_ = l_Lean_Name_str___override(v_kind_3451_, v___x_3453_);
v___x_3455_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_3455_, 0, v_fst_3450_);
lean_ctor_set(v___x_3455_, 1, v_kind_3451_);
lean_ctor_set(v___x_3455_, 2, v_data_3452_);
lean_ctor_set(v___x_3455_, 3, v___x_3454_);
lean_inc_ref(v_a_3403_);
lean_inc(v_a_3402_);
lean_inc(v_a_3401_);
lean_inc(v_a_3400_);
v___x_3456_ = lean_apply_7(v_a_3399_, v___x_3455_, v_a_3400_, v_a_3401_, v_a_3402_, v_a_3403_, v_a_3449_, lean_box(0));
if (lean_obj_tag(v___x_3456_) == 0)
{
lean_object* v_a_3457_; lean_object* v_a_3458_; 
v_a_3457_ = lean_ctor_get(v___x_3456_, 0);
lean_inc(v_a_3457_);
v_a_3458_ = lean_ctor_get(v___x_3456_, 1);
lean_inc(v_a_3458_);
lean_dec_ref_known(v___x_3456_, 2);
v_snd_3443_ = v_a_3457_;
v_a_3444_ = v_a_3458_;
goto v___jp_3442_;
}
else
{
lean_object* v_a_3459_; lean_object* v_a_3460_; 
lean_dec_ref_known(v_self_3398_, 2);
v_a_3459_ = lean_ctor_get(v___x_3456_, 0);
lean_inc(v_a_3459_);
v_a_3460_ = lean_ctor_get(v___x_3456_, 1);
lean_inc(v_a_3460_);
lean_dec_ref_known(v___x_3456_, 2);
v_a_3407_ = v_a_3459_;
v_a_3408_ = v_a_3460_;
goto v___jp_3406_;
}
}
else
{
lean_object* v_a_3461_; lean_object* v___x_3463_; uint8_t v_isShared_3464_; uint8_t v_isSharedCheck_3475_; 
lean_dec_ref(v_a_3399_);
v_a_3461_ = lean_ctor_get(v___x_3446_, 1);
v_isSharedCheck_3475_ = !lean_is_exclusive(v___x_3446_);
if (v_isSharedCheck_3475_ == 0)
{
lean_object* v_unused_3476_; 
v_unused_3476_ = lean_ctor_get(v___x_3446_, 0);
lean_dec(v_unused_3476_);
v___x_3463_ = v___x_3446_;
v_isShared_3464_ = v_isSharedCheck_3475_;
goto v_resetjp_3462_;
}
else
{
lean_inc(v_a_3461_);
lean_dec(v___x_3446_);
v___x_3463_ = lean_box(0);
v_isShared_3464_ = v_isSharedCheck_3475_;
goto v_resetjp_3462_;
}
v_resetjp_3462_:
{
lean_object* v_kind_3465_; lean_object* v_data_3466_; lean_object* v___x_3467_; uint8_t v___x_3468_; lean_object* v___x_3469_; lean_object* v___x_3471_; 
v_kind_3465_ = lean_ctor_get(v_snd_3448_, 0);
lean_inc(v_kind_3465_);
v_data_3466_ = lean_ctor_get(v_snd_3448_, 1);
lean_inc(v_data_3466_);
lean_dec_ref_known(v_snd_3448_, 2);
v___x_3467_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__3___closed__1));
v___x_3468_ = 0;
v___x_3469_ = lean_obj_once(&l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__3___closed__2, &l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__3___closed__2_once, _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__3___closed__2);
if (v_isShared_3464_ == 0)
{
lean_ctor_set(v___x_3463_, 1, v___x_3469_);
lean_ctor_set(v___x_3463_, 0, v_data_3466_);
v___x_3471_ = v___x_3463_;
goto v_reusejp_3470_;
}
else
{
lean_object* v_reuseFailAlloc_3474_; 
v_reuseFailAlloc_3474_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3474_, 0, v_data_3466_);
lean_ctor_set(v_reuseFailAlloc_3474_, 1, v___x_3469_);
v___x_3471_ = v_reuseFailAlloc_3474_;
goto v_reusejp_3470_;
}
v_reusejp_3470_:
{
lean_object* v___x_3472_; lean_object* v___x_3473_; 
v___x_3472_ = lean_task_pure(v___x_3471_);
lean_inc(v_kind_3465_);
v___x_3473_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_3473_, 0, v___x_3472_);
lean_ctor_set(v___x_3473_, 1, v_kind_3465_);
lean_ctor_set(v___x_3473_, 2, v___x_3467_);
lean_ctor_set_uint8(v___x_3473_, sizeof(void*)*3, v___x_3468_);
v_snd_3430_ = v___x_3473_;
v_kind_3431_ = v_kind_3465_;
v_a_3432_ = v_a_3461_;
goto v___jp_3429_;
}
}
}
}
else
{
lean_object* v_a_3477_; lean_object* v_job_3478_; 
lean_dec_ref(v_a_3399_);
v_a_3477_ = lean_ctor_get(v___x_3446_, 1);
lean_inc(v_a_3477_);
lean_dec_ref_known(v___x_3446_, 2);
v_job_3478_ = lean_ctor_get(v_snd_3448_, 0);
lean_inc_ref(v_job_3478_);
lean_dec_ref_known(v_snd_3448_, 1);
v_snd_3443_ = v_job_3478_;
v_a_3444_ = v_a_3477_;
goto v___jp_3442_;
}
}
else
{
lean_object* v_a_3479_; lean_object* v_a_3480_; 
lean_dec_ref(v_a_3399_);
lean_dec_ref(v_self_3398_);
v_a_3479_ = lean_ctor_get(v___x_3446_, 0);
lean_inc(v_a_3479_);
v_a_3480_ = lean_ctor_get(v___x_3446_, 1);
lean_inc(v_a_3480_);
lean_dec_ref_known(v___x_3446_, 2);
v_a_3407_ = v_a_3479_;
v_a_3408_ = v_a_3480_;
goto v___jp_3406_;
}
v___jp_3406_:
{
lean_object* v___x_3409_; 
v___x_3409_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3409_, 0, v_a_3407_);
lean_ctor_set(v___x_3409_, 1, v_a_3408_);
return v___x_3409_;
}
v___jp_3411_:
{
lean_object* v___x_3414_; lean_object* v___x_3415_; lean_object* v___x_3416_; lean_object* v___x_3417_; lean_object* v___x_3418_; lean_object* v___x_3419_; lean_object* v___x_3420_; lean_object* v___x_3421_; lean_object* v___x_3422_; lean_object* v___x_3423_; uint8_t v___x_3424_; lean_object* v___x_3425_; lean_object* v___x_3426_; lean_object* v___x_3427_; lean_object* v___x_3428_; 
v___x_3414_ = ((lean_object*)(l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__0));
v___x_3415_ = l_Lake_PartialBuildKey_toString(v_self_3398_);
v___x_3416_ = lean_string_append(v___x_3414_, v___x_3415_);
lean_dec_ref(v___x_3415_);
v___x_3417_ = ((lean_object*)(l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__1));
v___x_3418_ = lean_string_append(v___x_3416_, v___x_3417_);
v___x_3419_ = lean_obj_once(&l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__2, &l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__2_once, _init_l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__2);
v___x_3420_ = lean_string_append(v___x_3418_, v___x_3419_);
v___x_3421_ = ((lean_object*)(l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__3));
v___x_3422_ = lean_string_append(v___x_3420_, v___x_3421_);
v___x_3423_ = lean_string_append(v___x_3422_, v___y_3413_);
lean_dec_ref(v___y_3413_);
v___x_3424_ = 3;
v___x_3425_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3425_, 0, v___x_3423_);
lean_ctor_set_uint8(v___x_3425_, sizeof(void*)*1, v___x_3424_);
v___x_3426_ = lean_array_get_size(v___y_3412_);
v___x_3427_ = lean_array_push(v___y_3412_, v___x_3425_);
v___x_3428_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3428_, 0, v___x_3426_);
lean_ctor_set(v___x_3428_, 1, v___x_3427_);
return v___x_3428_;
}
v___jp_3429_:
{
uint8_t v___x_3433_; 
v___x_3433_ = lean_name_eq(v_kind_3431_, v_name_3410_);
if (v___x_3433_ == 0)
{
uint8_t v___x_3434_; 
lean_dec_ref(v_snd_3430_);
v___x_3434_ = l_Lean_Name_isAnonymous(v_kind_3431_);
if (v___x_3434_ == 0)
{
lean_object* v___x_3435_; uint8_t v___x_3436_; lean_object* v___x_3437_; lean_object* v___x_3438_; lean_object* v___x_3439_; 
v___x_3435_ = ((lean_object*)(l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__4));
v___x_3436_ = 1;
v___x_3437_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_kind_3431_, v___x_3436_);
v___x_3438_ = lean_string_append(v___x_3435_, v___x_3437_);
lean_dec_ref(v___x_3437_);
v___x_3439_ = lean_string_append(v___x_3438_, v___x_3435_);
v___y_3412_ = v_a_3432_;
v___y_3413_ = v___x_3439_;
goto v___jp_3411_;
}
else
{
lean_object* v___x_3440_; 
lean_dec(v_kind_3431_);
v___x_3440_ = ((lean_object*)(l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__5));
v___y_3412_ = v_a_3432_;
v___y_3413_ = v___x_3440_;
goto v___jp_3411_;
}
}
else
{
lean_object* v___x_3441_; 
lean_dec(v_kind_3431_);
lean_dec_ref(v_self_3398_);
v___x_3441_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3441_, 0, v_snd_3430_);
lean_ctor_set(v___x_3441_, 1, v_a_3432_);
return v___x_3441_;
}
}
v___jp_3442_:
{
lean_object* v_kind_3445_; 
v_kind_3445_ = lean_ctor_get(v_snd_3443_, 1);
lean_inc(v_kind_3445_);
v_snd_3430_ = v_snd_3443_;
v_kind_3431_ = v_kind_3445_;
v_a_3432_ = v_a_3444_;
goto v___jp_3429_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___boxed(lean_object* v_defaultPkg_3481_, lean_object* v_self_3482_, lean_object* v_a_3483_, lean_object* v_a_3484_, lean_object* v_a_3485_, lean_object* v_a_3486_, lean_object* v_a_3487_, lean_object* v_a_3488_, lean_object* v_a_3489_){
_start:
{
lean_object* v_res_3490_; 
v_res_3490_ = l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1(v_defaultPkg_3481_, v_self_3482_, v_a_3483_, v_a_3484_, v_a_3485_, v_a_3486_, v_a_3487_, v_a_3488_);
lean_dec_ref(v_a_3487_);
lean_dec(v_a_3486_);
lean_dec(v_a_3485_);
lean_dec(v_a_3484_);
return v_res_3490_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__2(lean_object* v___x_3491_, size_t v_sz_3492_, size_t v_i_3493_, lean_object* v_bs_3494_, lean_object* v___y_3495_, lean_object* v___y_3496_, lean_object* v___y_3497_, lean_object* v___y_3498_, lean_object* v___y_3499_, lean_object* v___y_3500_){
_start:
{
uint8_t v___x_3502_; 
v___x_3502_ = lean_usize_dec_lt(v_i_3493_, v_sz_3492_);
if (v___x_3502_ == 0)
{
lean_object* v___x_3503_; 
lean_dec_ref(v___y_3495_);
lean_dec_ref(v___x_3491_);
v___x_3503_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3503_, 0, v_bs_3494_);
lean_ctor_set(v___x_3503_, 1, v___y_3500_);
return v___x_3503_;
}
else
{
lean_object* v_v_3504_; lean_object* v___x_3505_; lean_object* v_bs_x27_3506_; lean_object* v___x_3507_; 
v_v_3504_ = lean_array_uget(v_bs_3494_, v_i_3493_);
v___x_3505_ = lean_unsigned_to_nat(0u);
v_bs_x27_3506_ = lean_array_uset(v_bs_3494_, v_i_3493_, v___x_3505_);
lean_inc_ref(v___y_3495_);
lean_inc_ref(v___x_3491_);
v___x_3507_ = l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1(v___x_3491_, v_v_3504_, v___y_3495_, v___y_3496_, v___y_3497_, v___y_3498_, v___y_3499_, v___y_3500_);
if (lean_obj_tag(v___x_3507_) == 0)
{
lean_object* v_a_3508_; lean_object* v_a_3509_; size_t v___x_3510_; size_t v___x_3511_; lean_object* v___x_3512_; 
v_a_3508_ = lean_ctor_get(v___x_3507_, 0);
lean_inc(v_a_3508_);
v_a_3509_ = lean_ctor_get(v___x_3507_, 1);
lean_inc(v_a_3509_);
lean_dec_ref_known(v___x_3507_, 2);
v___x_3510_ = ((size_t)1ULL);
v___x_3511_ = lean_usize_add(v_i_3493_, v___x_3510_);
v___x_3512_ = lean_array_uset(v_bs_x27_3506_, v_i_3493_, v_a_3508_);
v_i_3493_ = v___x_3511_;
v_bs_3494_ = v___x_3512_;
v___y_3500_ = v_a_3509_;
goto _start;
}
else
{
lean_object* v_a_3514_; lean_object* v_a_3515_; lean_object* v___x_3517_; uint8_t v_isShared_3518_; uint8_t v_isSharedCheck_3522_; 
lean_dec_ref(v_bs_x27_3506_);
lean_dec_ref(v___y_3495_);
lean_dec_ref(v___x_3491_);
v_a_3514_ = lean_ctor_get(v___x_3507_, 0);
v_a_3515_ = lean_ctor_get(v___x_3507_, 1);
v_isSharedCheck_3522_ = !lean_is_exclusive(v___x_3507_);
if (v_isSharedCheck_3522_ == 0)
{
v___x_3517_ = v___x_3507_;
v_isShared_3518_ = v_isSharedCheck_3522_;
goto v_resetjp_3516_;
}
else
{
lean_inc(v_a_3515_);
lean_inc(v_a_3514_);
lean_dec(v___x_3507_);
v___x_3517_ = lean_box(0);
v_isShared_3518_ = v_isSharedCheck_3522_;
goto v_resetjp_3516_;
}
v_resetjp_3516_:
{
lean_object* v___x_3520_; 
if (v_isShared_3518_ == 0)
{
v___x_3520_ = v___x_3517_;
goto v_reusejp_3519_;
}
else
{
lean_object* v_reuseFailAlloc_3521_; 
v_reuseFailAlloc_3521_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3521_, 0, v_a_3514_);
lean_ctor_set(v_reuseFailAlloc_3521_, 1, v_a_3515_);
v___x_3520_ = v_reuseFailAlloc_3521_;
goto v_reusejp_3519_;
}
v_reusejp_3519_:
{
return v___x_3520_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__2___boxed(lean_object* v___x_3523_, lean_object* v_sz_3524_, lean_object* v_i_3525_, lean_object* v_bs_3526_, lean_object* v___y_3527_, lean_object* v___y_3528_, lean_object* v___y_3529_, lean_object* v___y_3530_, lean_object* v___y_3531_, lean_object* v___y_3532_, lean_object* v___y_3533_){
_start:
{
size_t v_sz_boxed_3534_; size_t v_i_boxed_3535_; lean_object* v_res_3536_; 
v_sz_boxed_3534_ = lean_unbox_usize(v_sz_3524_);
lean_dec(v_sz_3524_);
v_i_boxed_3535_ = lean_unbox_usize(v_i_3525_);
lean_dec(v_i_3525_);
v_res_3536_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__2(v___x_3523_, v_sz_boxed_3534_, v_i_boxed_3535_, v_bs_3526_, v___y_3527_, v___y_3528_, v___y_3529_, v___y_3530_, v___y_3531_, v___y_3532_);
lean_dec_ref(v___y_3531_);
lean_dec(v___y_3530_);
lean_dec(v___y_3529_);
lean_dec(v___y_3528_);
return v_res_3536_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__0(lean_object* v_a_3537_, size_t v_sz_3538_, size_t v_i_3539_, lean_object* v_bs_3540_, lean_object* v___y_3541_, lean_object* v___y_3542_, lean_object* v___y_3543_, lean_object* v___y_3544_, lean_object* v___y_3545_, lean_object* v___y_3546_){
_start:
{
uint8_t v___x_3548_; 
v___x_3548_ = lean_usize_dec_lt(v_i_3539_, v_sz_3538_);
if (v___x_3548_ == 0)
{
lean_object* v___x_3549_; 
lean_dec_ref(v___y_3541_);
lean_dec_ref(v_a_3537_);
v___x_3549_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3549_, 0, v_bs_3540_);
lean_ctor_set(v___x_3549_, 1, v___y_3546_);
return v___x_3549_;
}
else
{
lean_object* v_v_3550_; lean_object* v___x_3551_; lean_object* v_bs_x27_3552_; lean_object* v___x_3553_; 
v_v_3550_ = lean_array_uget(v_bs_3540_, v_i_3539_);
v___x_3551_ = lean_unsigned_to_nat(0u);
v_bs_x27_3552_ = lean_array_uset(v_bs_3540_, v_i_3539_, v___x_3551_);
lean_inc_ref(v___y_3541_);
lean_inc_ref(v_a_3537_);
v___x_3553_ = l_Lake_ModuleFacet_fetch___redArg(v_v_3550_, v_a_3537_, v___y_3541_, v___y_3542_, v___y_3543_, v___y_3544_, v___y_3545_, v___y_3546_);
if (lean_obj_tag(v___x_3553_) == 0)
{
lean_object* v_a_3554_; lean_object* v_a_3555_; size_t v___x_3556_; size_t v___x_3557_; lean_object* v___x_3558_; 
v_a_3554_ = lean_ctor_get(v___x_3553_, 0);
lean_inc(v_a_3554_);
v_a_3555_ = lean_ctor_get(v___x_3553_, 1);
lean_inc(v_a_3555_);
lean_dec_ref_known(v___x_3553_, 2);
v___x_3556_ = ((size_t)1ULL);
v___x_3557_ = lean_usize_add(v_i_3539_, v___x_3556_);
v___x_3558_ = lean_array_uset(v_bs_x27_3552_, v_i_3539_, v_a_3554_);
v_i_3539_ = v___x_3557_;
v_bs_3540_ = v___x_3558_;
v___y_3546_ = v_a_3555_;
goto _start;
}
else
{
lean_object* v_a_3560_; lean_object* v_a_3561_; lean_object* v___x_3563_; uint8_t v_isShared_3564_; uint8_t v_isSharedCheck_3568_; 
lean_dec_ref(v_bs_x27_3552_);
lean_dec_ref(v___y_3541_);
lean_dec_ref(v_a_3537_);
v_a_3560_ = lean_ctor_get(v___x_3553_, 0);
v_a_3561_ = lean_ctor_get(v___x_3553_, 1);
v_isSharedCheck_3568_ = !lean_is_exclusive(v___x_3553_);
if (v_isSharedCheck_3568_ == 0)
{
v___x_3563_ = v___x_3553_;
v_isShared_3564_ = v_isSharedCheck_3568_;
goto v_resetjp_3562_;
}
else
{
lean_inc(v_a_3561_);
lean_inc(v_a_3560_);
lean_dec(v___x_3553_);
v___x_3563_ = lean_box(0);
v_isShared_3564_ = v_isSharedCheck_3568_;
goto v_resetjp_3562_;
}
v_resetjp_3562_:
{
lean_object* v___x_3566_; 
if (v_isShared_3564_ == 0)
{
v___x_3566_ = v___x_3563_;
goto v_reusejp_3565_;
}
else
{
lean_object* v_reuseFailAlloc_3567_; 
v_reuseFailAlloc_3567_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3567_, 0, v_a_3560_);
lean_ctor_set(v_reuseFailAlloc_3567_, 1, v_a_3561_);
v___x_3566_ = v_reuseFailAlloc_3567_;
goto v_reusejp_3565_;
}
v_reusejp_3565_:
{
return v___x_3566_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__0___boxed(lean_object* v_a_3569_, lean_object* v_sz_3570_, lean_object* v_i_3571_, lean_object* v_bs_3572_, lean_object* v___y_3573_, lean_object* v___y_3574_, lean_object* v___y_3575_, lean_object* v___y_3576_, lean_object* v___y_3577_, lean_object* v___y_3578_, lean_object* v___y_3579_){
_start:
{
size_t v_sz_boxed_3580_; size_t v_i_boxed_3581_; lean_object* v_res_3582_; 
v_sz_boxed_3580_ = lean_unbox_usize(v_sz_3570_);
lean_dec(v_sz_3570_);
v_i_boxed_3581_ = lean_unbox_usize(v_i_3571_);
lean_dec(v_i_3571_);
v_res_3582_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__0(v_a_3569_, v_sz_boxed_3580_, v_i_boxed_3581_, v_bs_3572_, v___y_3573_, v___y_3574_, v___y_3575_, v___y_3576_, v___y_3577_, v___y_3578_);
lean_dec_ref(v___y_3577_);
lean_dec(v___y_3576_);
lean_dec(v___y_3575_);
lean_dec(v___y_3574_);
return v_res_3582_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__4(uint8_t v_shouldExport_3583_, lean_object* v_as_3584_, size_t v_i_3585_, size_t v_stop_3586_, lean_object* v_b_3587_, lean_object* v___y_3588_, lean_object* v___y_3589_, lean_object* v___y_3590_, lean_object* v___y_3591_, lean_object* v___y_3592_, lean_object* v___y_3593_){
_start:
{
uint8_t v___x_3595_; 
v___x_3595_ = lean_usize_dec_eq(v_i_3585_, v_stop_3586_);
if (v___x_3595_ == 0)
{
lean_object* v___x_3596_; lean_object* v_lib_3597_; lean_object* v_config_3598_; lean_object* v_nativeFacets_3599_; lean_object* v___x_3600_; lean_object* v___x_3601_; size_t v_sz_3602_; size_t v___x_3603_; lean_object* v___x_3604_; 
v___x_3596_ = lean_array_uget_borrowed(v_as_3584_, v_i_3585_);
v_lib_3597_ = lean_ctor_get(v___x_3596_, 0);
v_config_3598_ = lean_ctor_get(v_lib_3597_, 2);
v_nativeFacets_3599_ = lean_ctor_get(v_config_3598_, 8);
v___x_3600_ = lean_box(v_shouldExport_3583_);
lean_inc_ref(v_nativeFacets_3599_);
v___x_3601_ = lean_apply_1(v_nativeFacets_3599_, v___x_3600_);
v_sz_3602_ = lean_array_size(v___x_3601_);
v___x_3603_ = ((size_t)0ULL);
lean_inc_ref(v___y_3588_);
lean_inc(v___x_3596_);
v___x_3604_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__0(v___x_3596_, v_sz_3602_, v___x_3603_, v___x_3601_, v___y_3588_, v___y_3589_, v___y_3590_, v___y_3591_, v___y_3592_, v___y_3593_);
if (lean_obj_tag(v___x_3604_) == 0)
{
lean_object* v_a_3605_; lean_object* v_a_3606_; lean_object* v___x_3607_; size_t v___x_3608_; size_t v___x_3609_; 
v_a_3605_ = lean_ctor_get(v___x_3604_, 0);
lean_inc(v_a_3605_);
v_a_3606_ = lean_ctor_get(v___x_3604_, 1);
lean_inc(v_a_3606_);
lean_dec_ref_known(v___x_3604_, 2);
v___x_3607_ = l_Array_append___redArg(v_b_3587_, v_a_3605_);
lean_dec(v_a_3605_);
v___x_3608_ = ((size_t)1ULL);
v___x_3609_ = lean_usize_add(v_i_3585_, v___x_3608_);
v_i_3585_ = v___x_3609_;
v_b_3587_ = v___x_3607_;
v___y_3593_ = v_a_3606_;
goto _start;
}
else
{
lean_dec_ref(v___y_3588_);
lean_dec_ref(v_b_3587_);
return v___x_3604_;
}
}
else
{
lean_object* v___x_3611_; 
lean_dec_ref(v___y_3588_);
v___x_3611_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3611_, 0, v_b_3587_);
lean_ctor_set(v___x_3611_, 1, v___y_3593_);
return v___x_3611_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__4___boxed(lean_object* v_shouldExport_3612_, lean_object* v_as_3613_, lean_object* v_i_3614_, lean_object* v_stop_3615_, lean_object* v_b_3616_, lean_object* v___y_3617_, lean_object* v___y_3618_, lean_object* v___y_3619_, lean_object* v___y_3620_, lean_object* v___y_3621_, lean_object* v___y_3622_, lean_object* v___y_3623_){
_start:
{
uint8_t v_shouldExport_boxed_3624_; size_t v_i_boxed_3625_; size_t v_stop_boxed_3626_; lean_object* v_res_3627_; 
v_shouldExport_boxed_3624_ = lean_unbox(v_shouldExport_3612_);
v_i_boxed_3625_ = lean_unbox_usize(v_i_3614_);
lean_dec(v_i_3614_);
v_stop_boxed_3626_ = lean_unbox_usize(v_stop_3615_);
lean_dec(v_stop_3615_);
v_res_3627_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__4(v_shouldExport_boxed_3624_, v_as_3613_, v_i_boxed_3625_, v_stop_boxed_3626_, v_b_3616_, v___y_3617_, v___y_3618_, v___y_3619_, v___y_3620_, v___y_3621_, v___y_3622_);
lean_dec_ref(v___y_3621_);
lean_dec(v___y_3620_);
lean_dec(v___y_3619_);
lean_dec(v___y_3618_);
lean_dec_ref(v_as_3613_);
return v_res_3627_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0___lam__2(lean_object* v_config_3628_, lean_object* v_config_3629_, uint8_t v_shouldExport_3630_, uint8_t v___x_3631_, lean_object* v___f_3632_, lean_object* v___x_3633_, lean_object* v___x_3634_, lean_object* v_pkg_3635_, lean_object* v_dir_3636_, lean_object* v_self_3637_, lean_object* v___x_3638_, lean_object* v___y_3639_, lean_object* v___y_3640_, lean_object* v___y_3641_, lean_object* v___y_3642_, lean_object* v___y_3643_, lean_object* v___y_3644_){
_start:
{
lean_object* v_a_3647_; lean_object* v_a_3648_; size_t v___y_3651_; uint8_t v___y_3652_; lean_object* v___y_3653_; lean_object* v___y_3654_; lean_object* v___y_3655_; lean_object* v___y_3656_; lean_object* v_a_3671_; lean_object* v_a_3672_; lean_object* v_a_3715_; lean_object* v_a_3716_; lean_object* v___x_3735_; 
lean_inc_ref(v___y_3639_);
lean_inc_ref(v___y_3643_);
lean_inc(v___y_3642_);
lean_inc(v___y_3641_);
lean_inc(v___x_3634_);
v___x_3735_ = lean_apply_7(v___y_3639_, v___x_3638_, v___x_3634_, v___y_3641_, v___y_3642_, v___y_3643_, v___y_3644_, lean_box(0));
if (lean_obj_tag(v___x_3735_) == 0)
{
lean_object* v_a_3736_; lean_object* v_a_3737_; lean_object* v_task_3738_; lean_object* v___x_3739_; 
v_a_3736_ = lean_ctor_get(v___x_3735_, 0);
lean_inc(v_a_3736_);
v_a_3737_ = lean_ctor_get(v___x_3735_, 1);
lean_inc(v_a_3737_);
lean_dec_ref_known(v___x_3735_, 2);
v_task_3738_ = lean_ctor_get(v_a_3736_, 0);
lean_inc_ref(v_task_3738_);
lean_dec(v_a_3736_);
v___x_3739_ = lean_io_wait(v_task_3738_);
if (lean_obj_tag(v___x_3739_) == 0)
{
lean_object* v_a_3740_; lean_object* v_a_3741_; lean_object* v_log_3742_; lean_object* v___x_3743_; lean_object* v___x_3744_; uint8_t v___x_3745_; 
v_a_3740_ = lean_ctor_get(v___x_3739_, 1);
lean_inc(v_a_3740_);
v_a_3741_ = lean_ctor_get(v___x_3739_, 0);
lean_inc(v_a_3741_);
lean_dec_ref_known(v___x_3739_, 2);
v_log_3742_ = lean_ctor_get(v_a_3740_, 0);
lean_inc_ref(v_log_3742_);
lean_dec(v_a_3740_);
v___x_3743_ = lean_unsigned_to_nat(0u);
v___x_3744_ = lean_array_get_size(v_log_3742_);
v___x_3745_ = lean_nat_dec_lt(v___x_3743_, v___x_3744_);
if (v___x_3745_ == 0)
{
lean_dec_ref(v_log_3742_);
v_a_3715_ = v_a_3741_;
v_a_3716_ = v_a_3737_;
goto v___jp_3714_;
}
else
{
lean_object* v___x_3746_; size_t v___x_3747_; size_t v___x_3748_; lean_object* v___x_3749_; 
v___x_3746_ = lean_box(0);
v___x_3747_ = ((size_t)0ULL);
v___x_3748_ = lean_usize_of_nat(v___x_3744_);
v___x_3749_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__2(v_log_3742_, v___x_3747_, v___x_3748_, v___x_3746_, v_a_3737_);
lean_dec_ref(v_log_3742_);
if (lean_obj_tag(v___x_3749_) == 0)
{
lean_object* v_a_3750_; 
v_a_3750_ = lean_ctor_get(v___x_3749_, 1);
lean_inc(v_a_3750_);
lean_dec_ref_known(v___x_3749_, 2);
v_a_3715_ = v_a_3741_;
v_a_3716_ = v_a_3750_;
goto v___jp_3714_;
}
else
{
lean_object* v_a_3751_; lean_object* v_a_3752_; 
lean_dec(v_a_3741_);
lean_dec_ref(v___y_3639_);
lean_dec_ref(v_self_3637_);
lean_dec_ref(v_dir_3636_);
lean_dec_ref(v_pkg_3635_);
lean_dec(v___x_3634_);
lean_dec(v___x_3633_);
lean_dec_ref(v___f_3632_);
lean_dec_ref(v_config_3628_);
v_a_3751_ = lean_ctor_get(v___x_3749_, 0);
lean_inc(v_a_3751_);
v_a_3752_ = lean_ctor_get(v___x_3749_, 1);
lean_inc(v_a_3752_);
lean_dec_ref_known(v___x_3749_, 2);
v_a_3647_ = v_a_3751_;
v_a_3648_ = v_a_3752_;
goto v___jp_3646_;
}
}
}
else
{
lean_object* v_a_3753_; lean_object* v_a_3754_; lean_object* v_log_3755_; lean_object* v___x_3756_; lean_object* v___x_3757_; uint8_t v___x_3758_; 
lean_dec_ref(v___y_3639_);
lean_dec_ref(v_self_3637_);
lean_dec_ref(v_dir_3636_);
lean_dec_ref(v_pkg_3635_);
lean_dec(v___x_3634_);
lean_dec(v___x_3633_);
lean_dec_ref(v___f_3632_);
lean_dec_ref(v_config_3628_);
v_a_3753_ = lean_ctor_get(v___x_3739_, 1);
lean_inc(v_a_3753_);
v_a_3754_ = lean_ctor_get(v___x_3739_, 0);
lean_inc(v_a_3754_);
lean_dec_ref_known(v___x_3739_, 2);
v_log_3755_ = lean_ctor_get(v_a_3753_, 0);
lean_inc_ref(v_log_3755_);
lean_dec(v_a_3753_);
v___x_3756_ = lean_unsigned_to_nat(0u);
v___x_3757_ = lean_array_get_size(v_log_3755_);
v___x_3758_ = lean_nat_dec_lt(v___x_3756_, v___x_3757_);
if (v___x_3758_ == 0)
{
lean_dec_ref(v_log_3755_);
v_a_3647_ = v_a_3754_;
v_a_3648_ = v_a_3737_;
goto v___jp_3646_;
}
else
{
lean_object* v___x_3759_; size_t v___x_3760_; size_t v___x_3761_; lean_object* v___x_3762_; 
v___x_3759_ = lean_box(0);
v___x_3760_ = ((size_t)0ULL);
v___x_3761_ = lean_usize_of_nat(v___x_3757_);
v___x_3762_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__2(v_log_3755_, v___x_3760_, v___x_3761_, v___x_3759_, v_a_3737_);
lean_dec_ref(v_log_3755_);
if (lean_obj_tag(v___x_3762_) == 0)
{
lean_object* v_a_3763_; 
v_a_3763_ = lean_ctor_get(v___x_3762_, 1);
lean_inc(v_a_3763_);
lean_dec_ref_known(v___x_3762_, 2);
v_a_3647_ = v_a_3754_;
v_a_3648_ = v_a_3763_;
goto v___jp_3646_;
}
else
{
lean_object* v_a_3764_; lean_object* v_a_3765_; 
lean_dec(v_a_3754_);
v_a_3764_ = lean_ctor_get(v___x_3762_, 0);
lean_inc(v_a_3764_);
v_a_3765_ = lean_ctor_get(v___x_3762_, 1);
lean_inc(v_a_3765_);
lean_dec_ref_known(v___x_3762_, 2);
v_a_3647_ = v_a_3764_;
v_a_3648_ = v_a_3765_;
goto v___jp_3646_;
}
}
}
}
else
{
lean_object* v_a_3766_; lean_object* v_a_3767_; lean_object* v___x_3769_; uint8_t v_isShared_3770_; uint8_t v_isSharedCheck_3774_; 
lean_dec_ref(v___y_3639_);
lean_dec_ref(v_self_3637_);
lean_dec_ref(v_dir_3636_);
lean_dec_ref(v_pkg_3635_);
lean_dec(v___x_3634_);
lean_dec(v___x_3633_);
lean_dec_ref(v___f_3632_);
lean_dec_ref(v_config_3628_);
v_a_3766_ = lean_ctor_get(v___x_3735_, 0);
v_a_3767_ = lean_ctor_get(v___x_3735_, 1);
v_isSharedCheck_3774_ = !lean_is_exclusive(v___x_3735_);
if (v_isSharedCheck_3774_ == 0)
{
v___x_3769_ = v___x_3735_;
v_isShared_3770_ = v_isSharedCheck_3774_;
goto v_resetjp_3768_;
}
else
{
lean_inc(v_a_3767_);
lean_inc(v_a_3766_);
lean_dec(v___x_3735_);
v___x_3769_ = lean_box(0);
v_isShared_3770_ = v_isSharedCheck_3774_;
goto v_resetjp_3768_;
}
v_resetjp_3768_:
{
lean_object* v___x_3772_; 
if (v_isShared_3770_ == 0)
{
v___x_3772_ = v___x_3769_;
goto v_reusejp_3771_;
}
else
{
lean_object* v_reuseFailAlloc_3773_; 
v_reuseFailAlloc_3773_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3773_, 0, v_a_3766_);
lean_ctor_set(v_reuseFailAlloc_3773_, 1, v_a_3767_);
v___x_3772_ = v_reuseFailAlloc_3773_;
goto v_reusejp_3771_;
}
v_reusejp_3771_:
{
return v___x_3772_;
}
}
}
v___jp_3646_:
{
lean_object* v___x_3649_; 
v___x_3649_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3649_, 0, v_a_3647_);
lean_ctor_set(v___x_3649_, 1, v_a_3648_);
return v___x_3649_;
}
v___jp_3650_:
{
lean_object* v___x_3657_; lean_object* v___x_3658_; lean_object* v___x_3659_; lean_object* v___x_3660_; lean_object* v___f_3661_; lean_object* v___x_3662_; lean_object* v___x_3663_; lean_object* v___x_3664_; lean_object* v___x_3665_; uint8_t v___x_3666_; lean_object* v___x_3667_; lean_object* v___x_3668_; lean_object* v___x_3669_; 
v___x_3657_ = lean_box(v___y_3652_);
v___x_3658_ = lean_box(v_shouldExport_3630_);
v___x_3659_ = lean_box(v___x_3631_);
v___x_3660_ = lean_box_usize(v___y_3651_);
v___f_3661_ = lean_alloc_closure((void*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0___lam__0___boxed), 14, 6);
lean_closure_set(v___f_3661_, 0, v___x_3657_);
lean_closure_set(v___f_3661_, 1, v___y_3656_);
lean_closure_set(v___f_3661_, 2, v___x_3658_);
lean_closure_set(v___f_3661_, 3, v___x_3659_);
lean_closure_set(v___f_3661_, 4, v___f_3632_);
lean_closure_set(v___f_3661_, 5, v___x_3660_);
v___x_3662_ = l_Array_append___redArg(v___y_3653_, v___y_3655_);
lean_dec_ref(v___y_3655_);
v___x_3663_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__8___closed__0));
v___x_3664_ = l_Lake_Job_collectArray___redArg(v___x_3662_, v___x_3663_);
v___x_3665_ = lean_unsigned_to_nat(8u);
v___x_3666_ = 0;
v___x_3667_ = lean_obj_once(&l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__2___closed__1, &l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__2___closed__1_once, _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__2___closed__1);
v___x_3668_ = l_Lake_Job_mapM___redArg(v___x_3633_, v___x_3664_, v___f_3661_, v___x_3665_, v___x_3666_, v___y_3639_, v___x_3634_, v___y_3641_, v___y_3642_, v___y_3643_, v___x_3667_);
lean_dec(v___x_3634_);
v___x_3669_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3669_, 0, v___x_3668_);
lean_ctor_set(v___x_3669_, 1, v___y_3654_);
return v___x_3669_;
}
v___jp_3670_:
{
lean_object* v_toLeanConfig_3673_; lean_object* v_toLeanConfig_3674_; uint8_t v_bootstrap_3675_; lean_object* v_buildDir_3676_; lean_object* v_nativeLibDir_3677_; lean_object* v_moreLinkObjs_3678_; lean_object* v_moreLinkObjs_3679_; lean_object* v___x_3680_; size_t v_sz_3681_; size_t v___x_3682_; lean_object* v___x_3683_; 
v_toLeanConfig_3673_ = lean_ctor_get(v_config_3628_, 1);
lean_inc_ref(v_toLeanConfig_3673_);
v_toLeanConfig_3674_ = lean_ctor_get(v_config_3629_, 0);
v_bootstrap_3675_ = lean_ctor_get_uint8(v_config_3628_, sizeof(void*)*28);
v_buildDir_3676_ = lean_ctor_get(v_config_3628_, 5);
lean_inc_ref(v_buildDir_3676_);
v_nativeLibDir_3677_ = lean_ctor_get(v_config_3628_, 7);
lean_inc_ref(v_nativeLibDir_3677_);
lean_dec_ref(v_config_3628_);
v_moreLinkObjs_3678_ = lean_ctor_get(v_toLeanConfig_3673_, 6);
lean_inc_ref(v_moreLinkObjs_3678_);
lean_dec_ref(v_toLeanConfig_3673_);
v_moreLinkObjs_3679_ = lean_ctor_get(v_toLeanConfig_3674_, 6);
v___x_3680_ = l_Array_append___redArg(v_moreLinkObjs_3678_, v_moreLinkObjs_3679_);
v_sz_3681_ = lean_array_size(v___x_3680_);
v___x_3682_ = ((size_t)0ULL);
lean_inc_ref(v___y_3639_);
v___x_3683_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__2(v_pkg_3635_, v_sz_3681_, v___x_3682_, v___x_3680_, v___y_3639_, v___x_3634_, v___y_3641_, v___y_3642_, v___y_3643_, v_a_3672_);
if (lean_obj_tag(v___x_3683_) == 0)
{
if (v_shouldExport_3630_ == 0)
{
lean_object* v_a_3684_; lean_object* v_a_3685_; lean_object* v___x_3686_; lean_object* v___x_3687_; lean_object* v___x_3688_; lean_object* v___x_3689_; lean_object* v___x_3690_; lean_object* v___x_3691_; lean_object* v___x_3692_; 
v_a_3684_ = lean_ctor_get(v___x_3683_, 0);
lean_inc(v_a_3684_);
v_a_3685_ = lean_ctor_get(v___x_3683_, 1);
lean_inc(v_a_3685_);
lean_dec_ref_known(v___x_3683_, 2);
v___x_3686_ = l_System_FilePath_normalize(v_buildDir_3676_);
v___x_3687_ = l_Lake_joinRelative(v_dir_3636_, v___x_3686_);
v___x_3688_ = l_System_FilePath_normalize(v_nativeLibDir_3677_);
v___x_3689_ = l_Lake_joinRelative(v___x_3687_, v___x_3688_);
v___x_3690_ = l_Lake_LeanLib_libName(v_self_3637_);
v___x_3691_ = l_Lake_nameToStaticLib(v___x_3690_, v_shouldExport_3630_);
v___x_3692_ = l_Lake_joinRelative(v___x_3689_, v___x_3691_);
v___y_3651_ = v___x_3682_;
v___y_3652_ = v_bootstrap_3675_;
v___y_3653_ = v_a_3671_;
v___y_3654_ = v_a_3685_;
v___y_3655_ = v_a_3684_;
v___y_3656_ = v___x_3692_;
goto v___jp_3650_;
}
else
{
lean_object* v_a_3693_; lean_object* v_a_3694_; lean_object* v___x_3695_; lean_object* v___x_3696_; lean_object* v___x_3697_; lean_object* v___x_3698_; lean_object* v___x_3699_; uint8_t v___x_3700_; lean_object* v___x_3701_; lean_object* v___x_3702_; lean_object* v___x_3703_; lean_object* v___x_3704_; 
v_a_3693_ = lean_ctor_get(v___x_3683_, 0);
lean_inc(v_a_3693_);
v_a_3694_ = lean_ctor_get(v___x_3683_, 1);
lean_inc(v_a_3694_);
lean_dec_ref_known(v___x_3683_, 2);
v___x_3695_ = l_System_FilePath_normalize(v_buildDir_3676_);
v___x_3696_ = l_Lake_joinRelative(v_dir_3636_, v___x_3695_);
v___x_3697_ = l_System_FilePath_normalize(v_nativeLibDir_3677_);
v___x_3698_ = l_Lake_joinRelative(v___x_3696_, v___x_3697_);
v___x_3699_ = l_Lake_LeanLib_libName(v_self_3637_);
v___x_3700_ = 0;
v___x_3701_ = l_Lake_nameToStaticLib(v___x_3699_, v___x_3700_);
v___x_3702_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__8___closed__1));
v___x_3703_ = l_System_FilePath_addExtension(v___x_3701_, v___x_3702_);
v___x_3704_ = l_Lake_joinRelative(v___x_3698_, v___x_3703_);
v___y_3651_ = v___x_3682_;
v___y_3652_ = v_bootstrap_3675_;
v___y_3653_ = v_a_3671_;
v___y_3654_ = v_a_3694_;
v___y_3655_ = v_a_3693_;
v___y_3656_ = v___x_3704_;
goto v___jp_3650_;
}
}
else
{
lean_object* v_a_3705_; lean_object* v_a_3706_; lean_object* v___x_3708_; uint8_t v_isShared_3709_; uint8_t v_isSharedCheck_3713_; 
lean_dec_ref(v_nativeLibDir_3677_);
lean_dec_ref(v_buildDir_3676_);
lean_dec_ref(v_a_3671_);
lean_dec_ref(v___y_3639_);
lean_dec_ref(v_self_3637_);
lean_dec_ref(v_dir_3636_);
lean_dec(v___x_3634_);
lean_dec(v___x_3633_);
lean_dec_ref(v___f_3632_);
v_a_3705_ = lean_ctor_get(v___x_3683_, 0);
v_a_3706_ = lean_ctor_get(v___x_3683_, 1);
v_isSharedCheck_3713_ = !lean_is_exclusive(v___x_3683_);
if (v_isSharedCheck_3713_ == 0)
{
v___x_3708_ = v___x_3683_;
v_isShared_3709_ = v_isSharedCheck_3713_;
goto v_resetjp_3707_;
}
else
{
lean_inc(v_a_3706_);
lean_inc(v_a_3705_);
lean_dec(v___x_3683_);
v___x_3708_ = lean_box(0);
v_isShared_3709_ = v_isSharedCheck_3713_;
goto v_resetjp_3707_;
}
v_resetjp_3707_:
{
lean_object* v___x_3711_; 
if (v_isShared_3709_ == 0)
{
v___x_3711_ = v___x_3708_;
goto v_reusejp_3710_;
}
else
{
lean_object* v_reuseFailAlloc_3712_; 
v_reuseFailAlloc_3712_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3712_, 0, v_a_3705_);
lean_ctor_set(v_reuseFailAlloc_3712_, 1, v_a_3706_);
v___x_3711_ = v_reuseFailAlloc_3712_;
goto v_reusejp_3710_;
}
v_reusejp_3710_:
{
return v___x_3711_;
}
}
}
}
v___jp_3714_:
{
lean_object* v___x_3717_; lean_object* v___x_3718_; lean_object* v___x_3719_; uint8_t v___x_3720_; 
v___x_3717_ = lean_unsigned_to_nat(0u);
v___x_3718_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__8___closed__2));
v___x_3719_ = lean_array_get_size(v_a_3715_);
v___x_3720_ = lean_nat_dec_lt(v___x_3717_, v___x_3719_);
if (v___x_3720_ == 0)
{
lean_dec_ref(v_a_3715_);
v_a_3671_ = v___x_3718_;
v_a_3672_ = v_a_3716_;
goto v___jp_3670_;
}
else
{
size_t v___x_3721_; size_t v___x_3722_; lean_object* v___x_3723_; 
v___x_3721_ = ((size_t)0ULL);
v___x_3722_ = lean_usize_of_nat(v___x_3719_);
lean_inc_ref(v___y_3639_);
v___x_3723_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__4(v_shouldExport_3630_, v_a_3715_, v___x_3721_, v___x_3722_, v___x_3718_, v___y_3639_, v___x_3634_, v___y_3641_, v___y_3642_, v___y_3643_, v_a_3716_);
lean_dec_ref(v_a_3715_);
if (lean_obj_tag(v___x_3723_) == 0)
{
lean_object* v_a_3724_; lean_object* v_a_3725_; 
v_a_3724_ = lean_ctor_get(v___x_3723_, 0);
lean_inc(v_a_3724_);
v_a_3725_ = lean_ctor_get(v___x_3723_, 1);
lean_inc(v_a_3725_);
lean_dec_ref_known(v___x_3723_, 2);
v_a_3671_ = v_a_3724_;
v_a_3672_ = v_a_3725_;
goto v___jp_3670_;
}
else
{
lean_object* v_a_3726_; lean_object* v_a_3727_; lean_object* v___x_3729_; uint8_t v_isShared_3730_; uint8_t v_isSharedCheck_3734_; 
lean_dec_ref(v___y_3639_);
lean_dec_ref(v_self_3637_);
lean_dec_ref(v_dir_3636_);
lean_dec_ref(v_pkg_3635_);
lean_dec(v___x_3634_);
lean_dec(v___x_3633_);
lean_dec_ref(v___f_3632_);
lean_dec_ref(v_config_3628_);
v_a_3726_ = lean_ctor_get(v___x_3723_, 0);
v_a_3727_ = lean_ctor_get(v___x_3723_, 1);
v_isSharedCheck_3734_ = !lean_is_exclusive(v___x_3723_);
if (v_isSharedCheck_3734_ == 0)
{
v___x_3729_ = v___x_3723_;
v_isShared_3730_ = v_isSharedCheck_3734_;
goto v_resetjp_3728_;
}
else
{
lean_inc(v_a_3727_);
lean_inc(v_a_3726_);
lean_dec(v___x_3723_);
v___x_3729_ = lean_box(0);
v_isShared_3730_ = v_isSharedCheck_3734_;
goto v_resetjp_3728_;
}
v_resetjp_3728_:
{
lean_object* v___x_3732_; 
if (v_isShared_3730_ == 0)
{
v___x_3732_ = v___x_3729_;
goto v_reusejp_3731_;
}
else
{
lean_object* v_reuseFailAlloc_3733_; 
v_reuseFailAlloc_3733_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3733_, 0, v_a_3726_);
lean_ctor_set(v_reuseFailAlloc_3733_, 1, v_a_3727_);
v___x_3732_ = v_reuseFailAlloc_3733_;
goto v_reusejp_3731_;
}
v_reusejp_3731_:
{
return v___x_3732_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0___lam__2___boxed(lean_object** _args){
lean_object* v_config_3775_ = _args[0];
lean_object* v_config_3776_ = _args[1];
lean_object* v_shouldExport_3777_ = _args[2];
lean_object* v___x_3778_ = _args[3];
lean_object* v___f_3779_ = _args[4];
lean_object* v___x_3780_ = _args[5];
lean_object* v___x_3781_ = _args[6];
lean_object* v_pkg_3782_ = _args[7];
lean_object* v_dir_3783_ = _args[8];
lean_object* v_self_3784_ = _args[9];
lean_object* v___x_3785_ = _args[10];
lean_object* v___y_3786_ = _args[11];
lean_object* v___y_3787_ = _args[12];
lean_object* v___y_3788_ = _args[13];
lean_object* v___y_3789_ = _args[14];
lean_object* v___y_3790_ = _args[15];
lean_object* v___y_3791_ = _args[16];
lean_object* v___y_3792_ = _args[17];
_start:
{
uint8_t v_shouldExport_boxed_3793_; uint8_t v___x_7383__boxed_3794_; lean_object* v_res_3795_; 
v_shouldExport_boxed_3793_ = lean_unbox(v_shouldExport_3777_);
v___x_7383__boxed_3794_ = lean_unbox(v___x_3778_);
v_res_3795_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0___lam__2(v_config_3775_, v_config_3776_, v_shouldExport_boxed_3793_, v___x_7383__boxed_3794_, v___f_3779_, v___x_3780_, v___x_3781_, v_pkg_3782_, v_dir_3783_, v_self_3784_, v___x_3785_, v___y_3786_, v___y_3787_, v___y_3788_, v___y_3789_, v___y_3790_, v___y_3791_);
lean_dec_ref(v___y_3790_);
lean_dec(v___y_3789_);
lean_dec(v___y_3788_);
lean_dec(v___y_3787_);
lean_dec(v_config_3776_);
return v_res_3795_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0(lean_object* v___y_3796_, lean_object* v_self_3797_, uint8_t v_shouldExport_3798_, lean_object* v_a_3799_, lean_object* v_a_3800_, lean_object* v_a_3801_, lean_object* v_a_3802_, lean_object* v_a_3803_){
_start:
{
lean_object* v_toBuildConfig_3805_; lean_object* v_registeredJobs_3806_; uint8_t v_verbosity_3807_; lean_object* v___f_3808_; lean_object* v___x_3809_; lean_object* v___x_3810_; lean_object* v___x_3811_; lean_object* v___x_3812_; uint8_t v___x_3813_; uint8_t v___x_3814_; lean_object* v___y_3816_; 
v_toBuildConfig_3805_ = lean_ctor_get(v_a_3802_, 0);
v_registeredJobs_3806_ = lean_ctor_get(v_a_3802_, 5);
v_verbosity_3807_ = lean_ctor_get_uint8(v_toBuildConfig_3805_, sizeof(void*)*6 + 5);
v___f_3808_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___closed__0));
v___x_3809_ = l_Lake_instDataKindFilePath;
v___x_3810_ = lean_box(v_verbosity_3807_);
v___x_3811_ = lean_obj_tag_nat(v___x_3810_);
lean_dec(v___x_3810_);
v___x_3812_ = lean_unsigned_to_nat(2u);
v___x_3813_ = lean_nat_dec_eq(v___x_3811_, v___x_3812_);
v___x_3814_ = 1;
if (v___x_3813_ == 0)
{
lean_object* v___x_3861_; 
v___x_3861_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__3___closed__1));
v___y_3816_ = v___x_3861_;
goto v___jp_3815_;
}
else
{
if (v_shouldExport_3798_ == 0)
{
lean_object* v___x_3862_; 
v___x_3862_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___closed__3));
v___y_3816_ = v___x_3862_;
goto v___jp_3815_;
}
else
{
lean_object* v___x_3863_; 
v___x_3863_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___closed__4));
v___y_3816_ = v___x_3863_;
goto v___jp_3815_;
}
}
v___jp_3815_:
{
lean_object* v_pkg_3817_; lean_object* v_name_3818_; lean_object* v_config_3819_; lean_object* v_keyName_3820_; lean_object* v_dir_3821_; lean_object* v_config_3822_; lean_object* v___x_3823_; lean_object* v___x_3824_; lean_object* v___x_3825_; lean_object* v___x_3826_; lean_object* v___x_3827_; lean_object* v___x_3828_; lean_object* v___x_3829_; lean_object* v___x_3830_; lean_object* v___x_3831_; lean_object* v___x_3832_; lean_object* v___x_3833_; lean_object* v___f_3834_; uint8_t v___x_3835_; lean_object* v___x_3836_; 
v_pkg_3817_ = lean_ctor_get(v_self_3797_, 0);
lean_inc_ref_n(v_pkg_3817_, 2);
v_name_3818_ = lean_ctor_get(v_self_3797_, 1);
v_config_3819_ = lean_ctor_get(v_self_3797_, 2);
lean_inc(v_config_3819_);
v_keyName_3820_ = lean_ctor_get(v_pkg_3817_, 2);
v_dir_3821_ = lean_ctor_get(v_pkg_3817_, 4);
lean_inc_ref(v_dir_3821_);
v_config_3822_ = lean_ctor_get(v_pkg_3817_, 6);
lean_inc_ref(v_config_3822_);
lean_inc_n(v_name_3818_, 2);
v___x_3823_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_3818_, v___x_3814_);
v___x_3824_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___closed__2));
v___x_3825_ = lean_string_append(v___x_3823_, v___x_3824_);
v___x_3826_ = lean_string_append(v___x_3825_, v___y_3816_);
v___x_3827_ = l_Lake_LeanLib_modulesFacet;
lean_inc(v_keyName_3820_);
v___x_3828_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_3828_, 0, v_keyName_3820_);
lean_ctor_set(v___x_3828_, 1, v_name_3818_);
v___x_3829_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__4___closed__1));
lean_inc_ref(v_self_3797_);
v___x_3830_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_3830_, 0, v___x_3828_);
lean_ctor_set(v___x_3830_, 1, v___x_3829_);
lean_ctor_set(v___x_3830_, 2, v_self_3797_);
lean_ctor_set(v___x_3830_, 3, v___x_3827_);
v___x_3831_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3831_, 0, v_pkg_3817_);
v___x_3832_ = lean_box(v_shouldExport_3798_);
v___x_3833_ = lean_box(v___x_3814_);
v___f_3834_ = lean_alloc_closure((void*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0___lam__2___boxed), 18, 11);
lean_closure_set(v___f_3834_, 0, v_config_3822_);
lean_closure_set(v___f_3834_, 1, v_config_3819_);
lean_closure_set(v___f_3834_, 2, v___x_3832_);
lean_closure_set(v___f_3834_, 3, v___x_3833_);
lean_closure_set(v___f_3834_, 4, v___f_3808_);
lean_closure_set(v___f_3834_, 5, v___x_3809_);
lean_closure_set(v___f_3834_, 6, v___x_3831_);
lean_closure_set(v___f_3834_, 7, v_pkg_3817_);
lean_closure_set(v___f_3834_, 8, v_dir_3821_);
lean_closure_set(v___f_3834_, 9, v_self_3797_);
lean_closure_set(v___f_3834_, 10, v___x_3830_);
v___x_3835_ = 0;
v___x_3836_ = l_Lake_ensureJob___redArg(v___x_3809_, v___f_3834_, v___y_3796_, v_a_3799_, v_a_3800_, v_a_3801_, v_a_3802_, v_a_3803_);
if (lean_obj_tag(v___x_3836_) == 0)
{
lean_object* v_a_3837_; lean_object* v_a_3838_; lean_object* v___x_3840_; uint8_t v_isShared_3841_; uint8_t v_isSharedCheck_3860_; 
v_a_3837_ = lean_ctor_get(v___x_3836_, 0);
v_a_3838_ = lean_ctor_get(v___x_3836_, 1);
v_isSharedCheck_3860_ = !lean_is_exclusive(v___x_3836_);
if (v_isSharedCheck_3860_ == 0)
{
v___x_3840_ = v___x_3836_;
v_isShared_3841_ = v_isSharedCheck_3860_;
goto v_resetjp_3839_;
}
else
{
lean_inc(v_a_3838_);
lean_inc(v_a_3837_);
lean_dec(v___x_3836_);
v___x_3840_ = lean_box(0);
v_isShared_3841_ = v_isSharedCheck_3860_;
goto v_resetjp_3839_;
}
v_resetjp_3839_:
{
lean_object* v_task_3842_; lean_object* v_kind_3843_; lean_object* v___x_3845_; uint8_t v_isShared_3846_; uint8_t v_isSharedCheck_3858_; 
v_task_3842_ = lean_ctor_get(v_a_3837_, 0);
v_kind_3843_ = lean_ctor_get(v_a_3837_, 1);
v_isSharedCheck_3858_ = !lean_is_exclusive(v_a_3837_);
if (v_isSharedCheck_3858_ == 0)
{
lean_object* v_unused_3859_; 
v_unused_3859_ = lean_ctor_get(v_a_3837_, 2);
lean_dec(v_unused_3859_);
v___x_3845_ = v_a_3837_;
v_isShared_3846_ = v_isSharedCheck_3858_;
goto v_resetjp_3844_;
}
else
{
lean_inc(v_kind_3843_);
lean_inc(v_task_3842_);
lean_dec(v_a_3837_);
v___x_3845_ = lean_box(0);
v_isShared_3846_ = v_isSharedCheck_3858_;
goto v_resetjp_3844_;
}
v_resetjp_3844_:
{
lean_object* v_job_3848_; 
if (v_isShared_3846_ == 0)
{
lean_ctor_set(v___x_3845_, 2, v___x_3826_);
v_job_3848_ = v___x_3845_;
goto v_reusejp_3847_;
}
else
{
lean_object* v_reuseFailAlloc_3857_; 
v_reuseFailAlloc_3857_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_3857_, 0, v_task_3842_);
lean_ctor_set(v_reuseFailAlloc_3857_, 1, v_kind_3843_);
lean_ctor_set(v_reuseFailAlloc_3857_, 2, v___x_3826_);
v_job_3848_ = v_reuseFailAlloc_3857_;
goto v_reusejp_3847_;
}
v_reusejp_3847_:
{
lean_object* v___x_3849_; lean_object* v___x_3850_; lean_object* v___x_3851_; lean_object* v___x_3852_; lean_object* v___x_3853_; lean_object* v___x_3855_; 
lean_ctor_set_uint8(v_job_3848_, sizeof(void*)*3, v___x_3835_);
v___x_3849_ = lean_st_ref_take(v_registeredJobs_3806_);
lean_inc_ref(v_job_3848_);
v___x_3850_ = l_Lake_Job_toOpaque___redArg(v_job_3848_);
v___x_3851_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3851_, 0, v___x_3850_);
lean_ctor_set(v___x_3851_, 1, v___x_3849_);
v___x_3852_ = lean_st_ref_put(v_registeredJobs_3806_, v___x_3851_);
v___x_3853_ = l_Lake_Job_renew___redArg(v_job_3848_);
if (v_isShared_3841_ == 0)
{
lean_ctor_set(v___x_3840_, 0, v___x_3853_);
v___x_3855_ = v___x_3840_;
goto v_reusejp_3854_;
}
else
{
lean_object* v_reuseFailAlloc_3856_; 
v_reuseFailAlloc_3856_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3856_, 0, v___x_3853_);
lean_ctor_set(v_reuseFailAlloc_3856_, 1, v_a_3838_);
v___x_3855_ = v_reuseFailAlloc_3856_;
goto v_reusejp_3854_;
}
v_reusejp_3854_:
{
return v___x_3855_;
}
}
}
}
}
else
{
lean_dec_ref(v___x_3826_);
return v___x_3836_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0___boxed(lean_object* v___y_3864_, lean_object* v_self_3865_, lean_object* v_shouldExport_3866_, lean_object* v_a_3867_, lean_object* v_a_3868_, lean_object* v_a_3869_, lean_object* v_a_3870_, lean_object* v_a_3871_, lean_object* v_a_3872_){
_start:
{
uint8_t v_shouldExport_boxed_3873_; lean_object* v_res_3874_; 
v_shouldExport_boxed_3873_ = lean_unbox(v_shouldExport_3866_);
v_res_3874_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0(v___y_3864_, v_self_3865_, v_shouldExport_boxed_3873_, v_a_3867_, v_a_3868_, v_a_3869_, v_a_3870_, v_a_3871_);
lean_dec_ref(v_a_3870_);
lean_dec(v_a_3869_);
lean_dec(v_a_3868_);
lean_dec(v_a_3867_);
return v_res_3874_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanLib_staticFacetConfig___lam__0(lean_object* v_x_3875_, lean_object* v___y_3876_, lean_object* v___y_3877_, lean_object* v___y_3878_, lean_object* v___y_3879_, lean_object* v___y_3880_, lean_object* v___y_3881_){
_start:
{
uint8_t v___x_3883_; lean_object* v___x_3884_; 
v___x_3883_ = 0;
v___x_3884_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0(v___y_3876_, v_x_3875_, v___x_3883_, v___y_3877_, v___y_3878_, v___y_3879_, v___y_3880_, v___y_3881_);
return v___x_3884_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanLib_staticFacetConfig___lam__0___boxed(lean_object* v_x_3885_, lean_object* v___y_3886_, lean_object* v___y_3887_, lean_object* v___y_3888_, lean_object* v___y_3889_, lean_object* v___y_3890_, lean_object* v___y_3891_, lean_object* v___y_3892_){
_start:
{
lean_object* v_res_3893_; 
v_res_3893_ = l_Lake_LeanLib_staticFacetConfig___lam__0(v_x_3885_, v___y_3886_, v___y_3887_, v___y_3888_, v___y_3889_, v___y_3890_, v___y_3891_);
lean_dec_ref(v___y_3890_);
lean_dec(v___y_3889_);
lean_dec(v___y_3888_);
lean_dec(v___y_3887_);
return v_res_3893_;
}
}
static lean_object* _init_l_Lake_LeanLib_staticFacetConfig___closed__2(void){
_start:
{
lean_object* v___f_3896_; uint8_t v___x_3897_; lean_object* v___x_3898_; lean_object* v___f_3899_; lean_object* v___x_3900_; lean_object* v___x_3901_; 
v___f_3896_ = ((lean_object*)(l_Lake_LeanLib_staticFacetConfig___closed__1));
v___x_3897_ = 1;
v___x_3898_ = l_Lake_instDataKindFilePath;
v___f_3899_ = ((lean_object*)(l_Lake_LeanLib_staticFacetConfig___closed__0));
v___x_3900_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__4___closed__1));
v___x_3901_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_3901_, 0, v___x_3900_);
lean_ctor_set(v___x_3901_, 1, v___f_3899_);
lean_ctor_set(v___x_3901_, 2, v___x_3898_);
lean_ctor_set(v___x_3901_, 3, v___f_3896_);
lean_ctor_set_uint8(v___x_3901_, sizeof(void*)*4, v___x_3897_);
lean_ctor_set_uint8(v___x_3901_, sizeof(void*)*4 + 1, v___x_3897_);
return v___x_3901_;
}
}
static lean_object* _init_l_Lake_LeanLib_staticFacetConfig(void){
_start:
{
lean_object* v___x_3902_; 
v___x_3902_ = lean_obj_once(&l_Lake_LeanLib_staticFacetConfig___closed__2, &l_Lake_LeanLib_staticFacetConfig___closed__2_once, _init_l_Lake_LeanLib_staticFacetConfig___closed__2);
return v___x_3902_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__3(lean_object* v_a_3903_, lean_object* v_as_3904_, size_t v_i_3905_, size_t v_stop_3906_, lean_object* v_b_3907_, lean_object* v___y_3908_, lean_object* v___y_3909_, lean_object* v___y_3910_, lean_object* v___y_3911_, lean_object* v___y_3912_, lean_object* v___y_3913_){
_start:
{
lean_object* v___x_3915_; 
v___x_3915_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__3___redArg(v_a_3903_, v_as_3904_, v_i_3905_, v_stop_3906_, v_b_3907_, v___y_3912_, v___y_3913_);
return v___x_3915_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__3___boxed(lean_object* v_a_3916_, lean_object* v_as_3917_, lean_object* v_i_3918_, lean_object* v_stop_3919_, lean_object* v_b_3920_, lean_object* v___y_3921_, lean_object* v___y_3922_, lean_object* v___y_3923_, lean_object* v___y_3924_, lean_object* v___y_3925_, lean_object* v___y_3926_, lean_object* v___y_3927_){
_start:
{
size_t v_i_boxed_3928_; size_t v_stop_boxed_3929_; lean_object* v_res_3930_; 
v_i_boxed_3928_ = lean_unbox_usize(v_i_3918_);
lean_dec(v_i_3918_);
v_stop_boxed_3929_ = lean_unbox_usize(v_stop_3919_);
lean_dec(v_stop_3919_);
v_res_3930_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__3(v_a_3916_, v_as_3917_, v_i_boxed_3928_, v_stop_boxed_3929_, v_b_3920_, v___y_3921_, v___y_3922_, v___y_3923_, v___y_3924_, v___y_3925_, v___y_3926_);
lean_dec_ref(v___y_3925_);
lean_dec(v___y_3924_);
lean_dec(v___y_3923_);
lean_dec(v___y_3922_);
lean_dec_ref(v___y_3921_);
lean_dec_ref(v_as_3917_);
lean_dec(v_a_3916_);
return v_res_3930_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanLib_staticExportFacetConfig___lam__0(lean_object* v_x_3931_, lean_object* v___y_3932_, lean_object* v___y_3933_, lean_object* v___y_3934_, lean_object* v___y_3935_, lean_object* v___y_3936_, lean_object* v___y_3937_){
_start:
{
uint8_t v___x_3939_; lean_object* v___x_3940_; 
v___x_3939_ = 1;
v___x_3940_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0(v___y_3932_, v_x_3931_, v___x_3939_, v___y_3933_, v___y_3934_, v___y_3935_, v___y_3936_, v___y_3937_);
return v___x_3940_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanLib_staticExportFacetConfig___lam__0___boxed(lean_object* v_x_3941_, lean_object* v___y_3942_, lean_object* v___y_3943_, lean_object* v___y_3944_, lean_object* v___y_3945_, lean_object* v___y_3946_, lean_object* v___y_3947_, lean_object* v___y_3948_){
_start:
{
lean_object* v_res_3949_; 
v_res_3949_ = l_Lake_LeanLib_staticExportFacetConfig___lam__0(v_x_3941_, v___y_3942_, v___y_3943_, v___y_3944_, v___y_3945_, v___y_3946_, v___y_3947_);
lean_dec_ref(v___y_3946_);
lean_dec(v___y_3945_);
lean_dec(v___y_3944_);
lean_dec(v___y_3943_);
return v_res_3949_;
}
}
static lean_object* _init_l_Lake_LeanLib_staticExportFacetConfig___closed__1(void){
_start:
{
lean_object* v___f_3951_; uint8_t v___x_3952_; lean_object* v___x_3953_; lean_object* v___f_3954_; lean_object* v___x_3955_; lean_object* v___x_3956_; 
v___f_3951_ = ((lean_object*)(l_Lake_LeanLib_staticFacetConfig___closed__1));
v___x_3952_ = 1;
v___x_3953_ = l_Lake_instDataKindFilePath;
v___f_3954_ = ((lean_object*)(l_Lake_LeanLib_staticExportFacetConfig___closed__0));
v___x_3955_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__4___closed__1));
v___x_3956_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_3956_, 0, v___x_3955_);
lean_ctor_set(v___x_3956_, 1, v___f_3954_);
lean_ctor_set(v___x_3956_, 2, v___x_3953_);
lean_ctor_set(v___x_3956_, 3, v___f_3951_);
lean_ctor_set_uint8(v___x_3956_, sizeof(void*)*4, v___x_3952_);
lean_ctor_set_uint8(v___x_3956_, sizeof(void*)*4 + 1, v___x_3952_);
return v___x_3956_;
}
}
static lean_object* _init_l_Lake_LeanLib_staticExportFacetConfig(void){
_start:
{
lean_object* v___x_3957_; 
v___x_3957_ = lean_obj_once(&l_Lake_LeanLib_staticExportFacetConfig___closed__1, &l_Lake_LeanLib_staticExportFacetConfig___closed__1_once, _init_l_Lake_LeanLib_staticExportFacetConfig___closed__1);
return v___x_3957_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___lam__0(lean_object* v_libOf_3958_, lean_object* v_x1_3959_, lean_object* v_x2_3960_){
_start:
{
lean_object* v_fst_3961_; lean_object* v_snd_3962_; lean_object* v___x_3963_; uint8_t v___x_3964_; 
v_fst_3961_ = lean_ctor_get(v_x1_3959_, 0);
v_snd_3962_ = lean_ctor_get(v_x1_3959_, 1);
lean_inc(v_x2_3960_);
v___x_3963_ = lean_apply_1(v_libOf_3958_, v_x2_3960_);
v___x_3964_ = l_Lean_NameSet_contains(v_fst_3961_, v___x_3963_);
if (v___x_3964_ == 0)
{
lean_object* v___x_3966_; uint8_t v_isShared_3967_; uint8_t v_isSharedCheck_3973_; 
lean_inc(v_snd_3962_);
lean_inc(v_fst_3961_);
v_isSharedCheck_3973_ = !lean_is_exclusive(v_x1_3959_);
if (v_isSharedCheck_3973_ == 0)
{
lean_object* v_unused_3974_; lean_object* v_unused_3975_; 
v_unused_3974_ = lean_ctor_get(v_x1_3959_, 1);
lean_dec(v_unused_3974_);
v_unused_3975_ = lean_ctor_get(v_x1_3959_, 0);
lean_dec(v_unused_3975_);
v___x_3966_ = v_x1_3959_;
v_isShared_3967_ = v_isSharedCheck_3973_;
goto v_resetjp_3965_;
}
else
{
lean_dec(v_x1_3959_);
v___x_3966_ = lean_box(0);
v_isShared_3967_ = v_isSharedCheck_3973_;
goto v_resetjp_3965_;
}
v_resetjp_3965_:
{
lean_object* v___x_3968_; lean_object* v___x_3969_; lean_object* v___x_3971_; 
v___x_3968_ = l_Lean_NameSet_insert(v_fst_3961_, v___x_3963_);
v___x_3969_ = lean_array_push(v_snd_3962_, v_x2_3960_);
if (v_isShared_3967_ == 0)
{
lean_ctor_set(v___x_3966_, 1, v___x_3969_);
lean_ctor_set(v___x_3966_, 0, v___x_3968_);
v___x_3971_ = v___x_3966_;
goto v_reusejp_3970_;
}
else
{
lean_object* v_reuseFailAlloc_3972_; 
v_reuseFailAlloc_3972_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3972_, 0, v___x_3968_);
lean_ctor_set(v_reuseFailAlloc_3972_, 1, v___x_3969_);
v___x_3971_ = v_reuseFailAlloc_3972_;
goto v_reusejp_3970_;
}
v_reusejp_3970_:
{
return v___x_3971_;
}
}
}
else
{
lean_dec(v___x_3963_);
lean_dec(v_x2_3960_);
return v_x1_3959_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___lam__1(lean_object* v_inst_3976_, lean_object* v_inst_3977_, lean_object* v_x1_3978_, lean_object* v_x2_3979_){
_start:
{
lean_object* v___x_3980_; 
v___x_3980_ = l_Lake_OrdHashSet_appendArray___redArg(v_inst_3976_, v_inst_3977_, v_x1_3978_, v_x2_3979_);
return v___x_3980_;
}
}
static lean_object* _init_l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__10(void){
_start:
{
lean_object* v___x_4000_; 
v___x_4000_ = l_Lake_OrdHashSet_empty___redArg();
return v___x_4000_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg(lean_object* v_inst_4001_, lean_object* v_inst_4002_, lean_object* v_selfLib_4003_, lean_object* v_modTransImports_4004_, lean_object* v_libOf_4005_){
_start:
{
lean_object* v___f_4006_; lean_object* v___y_4008_; lean_object* v___x_4029_; lean_object* v___x_4030_; lean_object* v___x_4031_; lean_object* v___x_4032_; uint8_t v___x_4033_; 
v___f_4006_ = lean_alloc_closure((void*)(l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___lam__0), 3, 1);
lean_closure_set(v___f_4006_, 0, v_libOf_4005_);
v___x_4029_ = lean_obj_once(&l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__10, &l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__10_once, _init_l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__10);
v___x_4030_ = lean_unsigned_to_nat(0u);
v___x_4031_ = lean_array_get_size(v_modTransImports_4004_);
v___x_4032_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__9));
v___x_4033_ = lean_nat_dec_lt(v___x_4030_, v___x_4031_);
if (v___x_4033_ == 0)
{
lean_dec_ref(v_modTransImports_4004_);
lean_dec_ref(v_inst_4002_);
lean_dec_ref(v_inst_4001_);
v___y_4008_ = v___x_4029_;
goto v___jp_4007_;
}
else
{
lean_object* v___f_4034_; size_t v___x_4035_; size_t v___x_4036_; lean_object* v___x_4037_; 
v___f_4034_ = lean_alloc_closure((void*)(l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___lam__1), 4, 2);
lean_closure_set(v___f_4034_, 0, v_inst_4002_);
lean_closure_set(v___f_4034_, 1, v_inst_4001_);
v___x_4035_ = ((size_t)0ULL);
v___x_4036_ = lean_usize_of_nat(v___x_4031_);
v___x_4037_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_4032_, v___f_4034_, v_modTransImports_4004_, v___x_4035_, v___x_4036_, v___x_4029_);
v___y_4008_ = v___x_4037_;
goto v___jp_4007_;
}
v___jp_4007_:
{
lean_object* v_toArray_4009_; lean_object* v___x_4011_; uint8_t v_isShared_4012_; uint8_t v_isSharedCheck_4027_; 
v_toArray_4009_ = lean_ctor_get(v___y_4008_, 1);
v_isSharedCheck_4027_ = !lean_is_exclusive(v___y_4008_);
if (v_isSharedCheck_4027_ == 0)
{
lean_object* v_unused_4028_; 
v_unused_4028_ = lean_ctor_get(v___y_4008_, 0);
lean_dec(v_unused_4028_);
v___x_4011_ = v___y_4008_;
v_isShared_4012_ = v_isSharedCheck_4027_;
goto v_resetjp_4010_;
}
else
{
lean_inc(v_toArray_4009_);
lean_dec(v___y_4008_);
v___x_4011_ = lean_box(0);
v_isShared_4012_ = v_isSharedCheck_4027_;
goto v_resetjp_4010_;
}
v_resetjp_4010_:
{
lean_object* v___x_4013_; lean_object* v___x_4014_; lean_object* v___x_4015_; lean_object* v___x_4016_; uint8_t v___x_4017_; 
v___x_4013_ = lean_unsigned_to_nat(0u);
v___x_4014_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_localModules___redArg___closed__2));
v___x_4015_ = lean_array_get_size(v_toArray_4009_);
v___x_4016_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__9));
v___x_4017_ = lean_nat_dec_lt(v___x_4013_, v___x_4015_);
if (v___x_4017_ == 0)
{
lean_del_object(v___x_4011_);
lean_dec_ref(v_toArray_4009_);
lean_dec_ref(v___f_4006_);
lean_dec(v_selfLib_4003_);
return v___x_4014_;
}
else
{
lean_object* v___x_4018_; lean_object* v___x_4019_; lean_object* v___x_4021_; 
v___x_4018_ = l_Lean_NameSet_empty;
v___x_4019_ = l_Lean_NameSet_insert(v___x_4018_, v_selfLib_4003_);
if (v_isShared_4012_ == 0)
{
lean_ctor_set(v___x_4011_, 1, v___x_4014_);
lean_ctor_set(v___x_4011_, 0, v___x_4019_);
v___x_4021_ = v___x_4011_;
goto v_reusejp_4020_;
}
else
{
lean_object* v_reuseFailAlloc_4026_; 
v_reuseFailAlloc_4026_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4026_, 0, v___x_4019_);
lean_ctor_set(v_reuseFailAlloc_4026_, 1, v___x_4014_);
v___x_4021_ = v_reuseFailAlloc_4026_;
goto v_reusejp_4020_;
}
v_reusejp_4020_:
{
size_t v___x_4022_; size_t v___x_4023_; lean_object* v___x_4024_; lean_object* v_snd_4025_; 
v___x_4022_ = ((size_t)0ULL);
v___x_4023_ = lean_usize_of_nat(v___x_4015_);
v___x_4024_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_4016_, v___f_4006_, v_toArray_4009_, v___x_4022_, v___x_4023_, v___x_4021_);
v_snd_4025_ = lean_ctor_get(v___x_4024_, 1);
lean_inc(v_snd_4025_);
lean_dec(v___x_4024_);
return v_snd_4025_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_sharedLibDeps(lean_object* v_00_u03b1_4038_, lean_object* v_inst_4039_, lean_object* v_inst_4040_, lean_object* v_selfLib_4041_, lean_object* v_modTransImports_4042_, lean_object* v_libOf_4043_){
_start:
{
lean_object* v___f_4044_; lean_object* v___y_4046_; lean_object* v___x_4067_; lean_object* v___x_4068_; lean_object* v___x_4069_; lean_object* v___x_4070_; uint8_t v___x_4071_; 
v___f_4044_ = lean_alloc_closure((void*)(l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___lam__0), 3, 1);
lean_closure_set(v___f_4044_, 0, v_libOf_4043_);
v___x_4067_ = lean_obj_once(&l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__10, &l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__10_once, _init_l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__10);
v___x_4068_ = lean_unsigned_to_nat(0u);
v___x_4069_ = lean_array_get_size(v_modTransImports_4042_);
v___x_4070_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__9));
v___x_4071_ = lean_nat_dec_lt(v___x_4068_, v___x_4069_);
if (v___x_4071_ == 0)
{
lean_dec_ref(v_modTransImports_4042_);
lean_dec_ref(v_inst_4040_);
lean_dec_ref(v_inst_4039_);
v___y_4046_ = v___x_4067_;
goto v___jp_4045_;
}
else
{
lean_object* v___f_4072_; size_t v___x_4073_; size_t v___x_4074_; lean_object* v___x_4075_; 
v___f_4072_ = lean_alloc_closure((void*)(l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___lam__1), 4, 2);
lean_closure_set(v___f_4072_, 0, v_inst_4040_);
lean_closure_set(v___f_4072_, 1, v_inst_4039_);
v___x_4073_ = ((size_t)0ULL);
v___x_4074_ = lean_usize_of_nat(v___x_4069_);
v___x_4075_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_4070_, v___f_4072_, v_modTransImports_4042_, v___x_4073_, v___x_4074_, v___x_4067_);
v___y_4046_ = v___x_4075_;
goto v___jp_4045_;
}
v___jp_4045_:
{
lean_object* v_toArray_4047_; lean_object* v___x_4049_; uint8_t v_isShared_4050_; uint8_t v_isSharedCheck_4065_; 
v_toArray_4047_ = lean_ctor_get(v___y_4046_, 1);
v_isSharedCheck_4065_ = !lean_is_exclusive(v___y_4046_);
if (v_isSharedCheck_4065_ == 0)
{
lean_object* v_unused_4066_; 
v_unused_4066_ = lean_ctor_get(v___y_4046_, 0);
lean_dec(v_unused_4066_);
v___x_4049_ = v___y_4046_;
v_isShared_4050_ = v_isSharedCheck_4065_;
goto v_resetjp_4048_;
}
else
{
lean_inc(v_toArray_4047_);
lean_dec(v___y_4046_);
v___x_4049_ = lean_box(0);
v_isShared_4050_ = v_isSharedCheck_4065_;
goto v_resetjp_4048_;
}
v_resetjp_4048_:
{
lean_object* v___x_4051_; lean_object* v___x_4052_; lean_object* v___x_4053_; lean_object* v___x_4054_; uint8_t v___x_4055_; 
v___x_4051_ = lean_unsigned_to_nat(0u);
v___x_4052_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_localModules___redArg___closed__2));
v___x_4053_ = lean_array_get_size(v_toArray_4047_);
v___x_4054_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_sharedLibDeps___redArg___closed__9));
v___x_4055_ = lean_nat_dec_lt(v___x_4051_, v___x_4053_);
if (v___x_4055_ == 0)
{
lean_del_object(v___x_4049_);
lean_dec_ref(v_toArray_4047_);
lean_dec_ref(v___f_4044_);
lean_dec(v_selfLib_4041_);
return v___x_4052_;
}
else
{
lean_object* v___x_4056_; lean_object* v___x_4057_; lean_object* v___x_4059_; 
v___x_4056_ = l_Lean_NameSet_empty;
v___x_4057_ = l_Lean_NameSet_insert(v___x_4056_, v_selfLib_4041_);
if (v_isShared_4050_ == 0)
{
lean_ctor_set(v___x_4049_, 1, v___x_4052_);
lean_ctor_set(v___x_4049_, 0, v___x_4057_);
v___x_4059_ = v___x_4049_;
goto v_reusejp_4058_;
}
else
{
lean_object* v_reuseFailAlloc_4064_; 
v_reuseFailAlloc_4064_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4064_, 0, v___x_4057_);
lean_ctor_set(v_reuseFailAlloc_4064_, 1, v___x_4052_);
v___x_4059_ = v_reuseFailAlloc_4064_;
goto v_reusejp_4058_;
}
v_reusejp_4058_:
{
size_t v___x_4060_; size_t v___x_4061_; lean_object* v___x_4062_; lean_object* v_snd_4063_; 
v___x_4060_ = ((size_t)0ULL);
v___x_4061_ = lean_usize_of_nat(v___x_4053_);
v___x_4062_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_4054_, v___f_4044_, v_toArray_4047_, v___x_4060_, v___x_4061_, v___x_4059_);
v_snd_4063_ = lean_ctor_get(v___x_4062_, 1);
lean_inc(v_snd_4063_);
lean_dec(v___x_4062_);
return v_snd_4063_;
}
}
}
}
}
}
static lean_object* _init_l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__1___closed__0(void){
_start:
{
uint8_t v___x_4076_; lean_object* v_name_4077_; lean_object* v___x_4078_; 
v___x_4076_ = 1;
v_name_4077_ = l_Lake_instDataKindDynlib;
v___x_4078_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_4077_, v___x_4076_);
return v___x_4078_;
}
}
LEAN_EXPORT lean_object* l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__1(lean_object* v_defaultPkg_4079_, lean_object* v_self_4080_, lean_object* v_a_4081_, lean_object* v_a_4082_, lean_object* v_a_4083_, lean_object* v_a_4084_, lean_object* v_a_4085_, lean_object* v_a_4086_){
_start:
{
lean_object* v_a_4089_; lean_object* v_a_4090_; lean_object* v_name_4092_; lean_object* v___y_4094_; lean_object* v___y_4095_; lean_object* v_snd_4112_; lean_object* v_kind_4113_; lean_object* v_a_4114_; lean_object* v_snd_4125_; lean_object* v_a_4126_; lean_object* v___x_4128_; 
v_name_4092_ = l_Lake_instDataKindDynlib;
lean_inc_ref(v_a_4081_);
lean_inc_ref_n(v_self_4080_, 2);
v___x_4128_ = l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget(v_defaultPkg_4079_, v_self_4080_, v_self_4080_, v_a_4081_, v_a_4082_, v_a_4083_, v_a_4084_, v_a_4085_, v_a_4086_);
if (lean_obj_tag(v___x_4128_) == 0)
{
lean_object* v_a_4129_; lean_object* v_snd_4130_; 
v_a_4129_ = lean_ctor_get(v___x_4128_, 0);
v_snd_4130_ = lean_ctor_get(v_a_4129_, 1);
lean_inc(v_snd_4130_);
if (lean_obj_tag(v_snd_4130_) == 0)
{
if (lean_obj_tag(v_self_4080_) == 3)
{
lean_object* v_a_4131_; lean_object* v_fst_4132_; lean_object* v_kind_4133_; lean_object* v_data_4134_; lean_object* v___x_4135_; lean_object* v___x_4136_; lean_object* v___x_4137_; lean_object* v___x_4138_; 
lean_inc(v_a_4129_);
v_a_4131_ = lean_ctor_get(v___x_4128_, 1);
lean_inc(v_a_4131_);
lean_dec_ref_known(v___x_4128_, 2);
v_fst_4132_ = lean_ctor_get(v_a_4129_, 0);
lean_inc(v_fst_4132_);
lean_dec(v_a_4129_);
v_kind_4133_ = lean_ctor_get(v_snd_4130_, 0);
lean_inc_n(v_kind_4133_, 2);
v_data_4134_ = lean_ctor_get(v_snd_4130_, 1);
lean_inc(v_data_4134_);
lean_dec_ref_known(v_snd_4130_, 2);
v___x_4135_ = ((lean_object*)(l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__6));
v___x_4136_ = l_Lean_Name_str___override(v_kind_4133_, v___x_4135_);
v___x_4137_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_4137_, 0, v_fst_4132_);
lean_ctor_set(v___x_4137_, 1, v_kind_4133_);
lean_ctor_set(v___x_4137_, 2, v_data_4134_);
lean_ctor_set(v___x_4137_, 3, v___x_4136_);
lean_inc_ref(v_a_4085_);
lean_inc(v_a_4084_);
lean_inc(v_a_4083_);
lean_inc(v_a_4082_);
v___x_4138_ = lean_apply_7(v_a_4081_, v___x_4137_, v_a_4082_, v_a_4083_, v_a_4084_, v_a_4085_, v_a_4131_, lean_box(0));
if (lean_obj_tag(v___x_4138_) == 0)
{
lean_object* v_a_4139_; lean_object* v_a_4140_; 
v_a_4139_ = lean_ctor_get(v___x_4138_, 0);
lean_inc(v_a_4139_);
v_a_4140_ = lean_ctor_get(v___x_4138_, 1);
lean_inc(v_a_4140_);
lean_dec_ref_known(v___x_4138_, 2);
v_snd_4125_ = v_a_4139_;
v_a_4126_ = v_a_4140_;
goto v___jp_4124_;
}
else
{
lean_object* v_a_4141_; lean_object* v_a_4142_; 
lean_dec_ref_known(v_self_4080_, 2);
v_a_4141_ = lean_ctor_get(v___x_4138_, 0);
lean_inc(v_a_4141_);
v_a_4142_ = lean_ctor_get(v___x_4138_, 1);
lean_inc(v_a_4142_);
lean_dec_ref_known(v___x_4138_, 2);
v_a_4089_ = v_a_4141_;
v_a_4090_ = v_a_4142_;
goto v___jp_4088_;
}
}
else
{
lean_object* v_a_4143_; lean_object* v___x_4145_; uint8_t v_isShared_4146_; uint8_t v_isSharedCheck_4157_; 
lean_dec_ref(v_a_4081_);
v_a_4143_ = lean_ctor_get(v___x_4128_, 1);
v_isSharedCheck_4157_ = !lean_is_exclusive(v___x_4128_);
if (v_isSharedCheck_4157_ == 0)
{
lean_object* v_unused_4158_; 
v_unused_4158_ = lean_ctor_get(v___x_4128_, 0);
lean_dec(v_unused_4158_);
v___x_4145_ = v___x_4128_;
v_isShared_4146_ = v_isSharedCheck_4157_;
goto v_resetjp_4144_;
}
else
{
lean_inc(v_a_4143_);
lean_dec(v___x_4128_);
v___x_4145_ = lean_box(0);
v_isShared_4146_ = v_isSharedCheck_4157_;
goto v_resetjp_4144_;
}
v_resetjp_4144_:
{
lean_object* v_kind_4147_; lean_object* v_data_4148_; lean_object* v___x_4149_; uint8_t v___x_4150_; lean_object* v___x_4151_; lean_object* v___x_4153_; 
v_kind_4147_ = lean_ctor_get(v_snd_4130_, 0);
lean_inc(v_kind_4147_);
v_data_4148_ = lean_ctor_get(v_snd_4130_, 1);
lean_inc(v_data_4148_);
lean_dec_ref_known(v_snd_4130_, 2);
v___x_4149_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__3___closed__1));
v___x_4150_ = 0;
v___x_4151_ = lean_obj_once(&l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__3___closed__2, &l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__3___closed__2_once, _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__3___closed__2);
if (v_isShared_4146_ == 0)
{
lean_ctor_set(v___x_4145_, 1, v___x_4151_);
lean_ctor_set(v___x_4145_, 0, v_data_4148_);
v___x_4153_ = v___x_4145_;
goto v_reusejp_4152_;
}
else
{
lean_object* v_reuseFailAlloc_4156_; 
v_reuseFailAlloc_4156_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4156_, 0, v_data_4148_);
lean_ctor_set(v_reuseFailAlloc_4156_, 1, v___x_4151_);
v___x_4153_ = v_reuseFailAlloc_4156_;
goto v_reusejp_4152_;
}
v_reusejp_4152_:
{
lean_object* v___x_4154_; lean_object* v___x_4155_; 
v___x_4154_ = lean_task_pure(v___x_4153_);
lean_inc(v_kind_4147_);
v___x_4155_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_4155_, 0, v___x_4154_);
lean_ctor_set(v___x_4155_, 1, v_kind_4147_);
lean_ctor_set(v___x_4155_, 2, v___x_4149_);
lean_ctor_set_uint8(v___x_4155_, sizeof(void*)*3, v___x_4150_);
v_snd_4112_ = v___x_4155_;
v_kind_4113_ = v_kind_4147_;
v_a_4114_ = v_a_4143_;
goto v___jp_4111_;
}
}
}
}
else
{
lean_object* v_a_4159_; lean_object* v_job_4160_; 
lean_dec_ref(v_a_4081_);
v_a_4159_ = lean_ctor_get(v___x_4128_, 1);
lean_inc(v_a_4159_);
lean_dec_ref_known(v___x_4128_, 2);
v_job_4160_ = lean_ctor_get(v_snd_4130_, 0);
lean_inc_ref(v_job_4160_);
lean_dec_ref_known(v_snd_4130_, 1);
v_snd_4125_ = v_job_4160_;
v_a_4126_ = v_a_4159_;
goto v___jp_4124_;
}
}
else
{
lean_object* v_a_4161_; lean_object* v_a_4162_; 
lean_dec_ref(v_a_4081_);
lean_dec_ref(v_self_4080_);
v_a_4161_ = lean_ctor_get(v___x_4128_, 0);
lean_inc(v_a_4161_);
v_a_4162_ = lean_ctor_get(v___x_4128_, 1);
lean_inc(v_a_4162_);
lean_dec_ref_known(v___x_4128_, 2);
v_a_4089_ = v_a_4161_;
v_a_4090_ = v_a_4162_;
goto v___jp_4088_;
}
v___jp_4088_:
{
lean_object* v___x_4091_; 
v___x_4091_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4091_, 0, v_a_4089_);
lean_ctor_set(v___x_4091_, 1, v_a_4090_);
return v___x_4091_;
}
v___jp_4093_:
{
lean_object* v___x_4096_; lean_object* v___x_4097_; lean_object* v___x_4098_; lean_object* v___x_4099_; lean_object* v___x_4100_; lean_object* v___x_4101_; lean_object* v___x_4102_; lean_object* v___x_4103_; lean_object* v___x_4104_; lean_object* v___x_4105_; uint8_t v___x_4106_; lean_object* v___x_4107_; lean_object* v___x_4108_; lean_object* v___x_4109_; lean_object* v___x_4110_; 
v___x_4096_ = ((lean_object*)(l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__0));
v___x_4097_ = l_Lake_PartialBuildKey_toString(v_self_4080_);
v___x_4098_ = lean_string_append(v___x_4096_, v___x_4097_);
lean_dec_ref(v___x_4097_);
v___x_4099_ = ((lean_object*)(l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__1));
v___x_4100_ = lean_string_append(v___x_4098_, v___x_4099_);
v___x_4101_ = lean_obj_once(&l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__1___closed__0, &l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__1___closed__0_once, _init_l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__1___closed__0);
v___x_4102_ = lean_string_append(v___x_4100_, v___x_4101_);
v___x_4103_ = ((lean_object*)(l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__3));
v___x_4104_ = lean_string_append(v___x_4102_, v___x_4103_);
v___x_4105_ = lean_string_append(v___x_4104_, v___y_4095_);
lean_dec_ref(v___y_4095_);
v___x_4106_ = 3;
v___x_4107_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4107_, 0, v___x_4105_);
lean_ctor_set_uint8(v___x_4107_, sizeof(void*)*1, v___x_4106_);
v___x_4108_ = lean_array_get_size(v___y_4094_);
v___x_4109_ = lean_array_push(v___y_4094_, v___x_4107_);
v___x_4110_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4110_, 0, v___x_4108_);
lean_ctor_set(v___x_4110_, 1, v___x_4109_);
return v___x_4110_;
}
v___jp_4111_:
{
uint8_t v___x_4115_; 
v___x_4115_ = lean_name_eq(v_kind_4113_, v_name_4092_);
if (v___x_4115_ == 0)
{
uint8_t v___x_4116_; 
lean_dec_ref(v_snd_4112_);
v___x_4116_ = l_Lean_Name_isAnonymous(v_kind_4113_);
if (v___x_4116_ == 0)
{
lean_object* v___x_4117_; uint8_t v___x_4118_; lean_object* v___x_4119_; lean_object* v___x_4120_; lean_object* v___x_4121_; 
v___x_4117_ = ((lean_object*)(l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__4));
v___x_4118_ = 1;
v___x_4119_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_kind_4113_, v___x_4118_);
v___x_4120_ = lean_string_append(v___x_4117_, v___x_4119_);
lean_dec_ref(v___x_4119_);
v___x_4121_ = lean_string_append(v___x_4120_, v___x_4117_);
v___y_4094_ = v_a_4114_;
v___y_4095_ = v___x_4121_;
goto v___jp_4093_;
}
else
{
lean_object* v___x_4122_; 
lean_dec(v_kind_4113_);
v___x_4122_ = ((lean_object*)(l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__5));
v___y_4094_ = v_a_4114_;
v___y_4095_ = v___x_4122_;
goto v___jp_4093_;
}
}
else
{
lean_object* v___x_4123_; 
lean_dec(v_kind_4113_);
lean_dec_ref(v_self_4080_);
v___x_4123_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4123_, 0, v_snd_4112_);
lean_ctor_set(v___x_4123_, 1, v_a_4114_);
return v___x_4123_;
}
}
v___jp_4124_:
{
lean_object* v_kind_4127_; 
v_kind_4127_ = lean_ctor_get(v_snd_4125_, 1);
lean_inc(v_kind_4127_);
v_snd_4112_ = v_snd_4125_;
v_kind_4113_ = v_kind_4127_;
v_a_4114_ = v_a_4126_;
goto v___jp_4111_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__1___boxed(lean_object* v_defaultPkg_4163_, lean_object* v_self_4164_, lean_object* v_a_4165_, lean_object* v_a_4166_, lean_object* v_a_4167_, lean_object* v_a_4168_, lean_object* v_a_4169_, lean_object* v_a_4170_, lean_object* v_a_4171_){
_start:
{
lean_object* v_res_4172_; 
v_res_4172_ = l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__1(v_defaultPkg_4163_, v_self_4164_, v_a_4165_, v_a_4166_, v_a_4167_, v_a_4168_, v_a_4169_, v_a_4170_);
lean_dec_ref(v_a_4169_);
lean_dec(v_a_4168_);
lean_dec(v_a_4167_);
lean_dec(v_a_4166_);
return v_res_4172_;
}
}
static lean_object* _init_l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__8___closed__1(void){
_start:
{
lean_object* v___x_4175_; lean_object* v___x_4176_; lean_object* v___x_4177_; 
v___x_4175_ = ((lean_object*)(l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__8___closed__0));
v___x_4176_ = lean_obj_once(&l___private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2___closed__1, &l___private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2___closed__1_once, _init_l___private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2___closed__1);
v___x_4177_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4177_, 0, v___x_4176_);
lean_ctor_set(v___x_4177_, 1, v___x_4175_);
return v___x_4177_;
}
}
static lean_object* _init_l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__8(void){
_start:
{
lean_object* v___x_4178_; 
v___x_4178_ = lean_obj_once(&l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__8___closed__1, &l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__8___closed__1_once, _init_l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__8___closed__1);
return v___x_4178_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__10(lean_object* v___x_4179_, lean_object* v_as_4180_, size_t v_i_4181_, size_t v_stop_4182_, lean_object* v_b_4183_, lean_object* v___y_4184_, lean_object* v___y_4185_, lean_object* v___y_4186_, lean_object* v___y_4187_, lean_object* v___y_4188_, lean_object* v___y_4189_){
_start:
{
uint8_t v___x_4191_; 
v___x_4191_ = lean_usize_dec_eq(v_i_4181_, v_stop_4182_);
if (v___x_4191_ == 0)
{
lean_object* v___x_4192_; lean_object* v___x_4193_; 
v___x_4192_ = lean_array_uget_borrowed(v_as_4180_, v_i_4181_);
lean_inc_ref(v___y_4184_);
lean_inc(v___x_4192_);
lean_inc_ref(v___x_4179_);
v___x_4193_ = l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1(v___x_4179_, v___x_4192_, v___y_4184_, v___y_4185_, v___y_4186_, v___y_4187_, v___y_4188_, v___y_4189_);
if (lean_obj_tag(v___x_4193_) == 0)
{
lean_object* v_a_4194_; lean_object* v_a_4195_; lean_object* v___x_4196_; size_t v___x_4197_; size_t v___x_4198_; 
v_a_4194_ = lean_ctor_get(v___x_4193_, 0);
lean_inc(v_a_4194_);
v_a_4195_ = lean_ctor_get(v___x_4193_, 1);
lean_inc(v_a_4195_);
lean_dec_ref_known(v___x_4193_, 2);
v___x_4196_ = lean_array_push(v_b_4183_, v_a_4194_);
v___x_4197_ = ((size_t)1ULL);
v___x_4198_ = lean_usize_add(v_i_4181_, v___x_4197_);
v_i_4181_ = v___x_4198_;
v_b_4183_ = v___x_4196_;
v___y_4189_ = v_a_4195_;
goto _start;
}
else
{
lean_object* v_a_4200_; lean_object* v_a_4201_; lean_object* v___x_4203_; uint8_t v_isShared_4204_; uint8_t v_isSharedCheck_4208_; 
lean_dec_ref(v___y_4184_);
lean_dec_ref(v_b_4183_);
lean_dec_ref(v___x_4179_);
v_a_4200_ = lean_ctor_get(v___x_4193_, 0);
v_a_4201_ = lean_ctor_get(v___x_4193_, 1);
v_isSharedCheck_4208_ = !lean_is_exclusive(v___x_4193_);
if (v_isSharedCheck_4208_ == 0)
{
v___x_4203_ = v___x_4193_;
v_isShared_4204_ = v_isSharedCheck_4208_;
goto v_resetjp_4202_;
}
else
{
lean_inc(v_a_4201_);
lean_inc(v_a_4200_);
lean_dec(v___x_4193_);
v___x_4203_ = lean_box(0);
v_isShared_4204_ = v_isSharedCheck_4208_;
goto v_resetjp_4202_;
}
v_resetjp_4202_:
{
lean_object* v___x_4206_; 
if (v_isShared_4204_ == 0)
{
v___x_4206_ = v___x_4203_;
goto v_reusejp_4205_;
}
else
{
lean_object* v_reuseFailAlloc_4207_; 
v_reuseFailAlloc_4207_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4207_, 0, v_a_4200_);
lean_ctor_set(v_reuseFailAlloc_4207_, 1, v_a_4201_);
v___x_4206_ = v_reuseFailAlloc_4207_;
goto v_reusejp_4205_;
}
v_reusejp_4205_:
{
return v___x_4206_;
}
}
}
}
else
{
lean_object* v___x_4209_; 
lean_dec_ref(v___y_4184_);
lean_dec_ref(v___x_4179_);
v___x_4209_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4209_, 0, v_b_4183_);
lean_ctor_set(v___x_4209_, 1, v___y_4189_);
return v___x_4209_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__10___boxed(lean_object* v___x_4210_, lean_object* v_as_4211_, lean_object* v_i_4212_, lean_object* v_stop_4213_, lean_object* v_b_4214_, lean_object* v___y_4215_, lean_object* v___y_4216_, lean_object* v___y_4217_, lean_object* v___y_4218_, lean_object* v___y_4219_, lean_object* v___y_4220_, lean_object* v___y_4221_){
_start:
{
size_t v_i_boxed_4222_; size_t v_stop_boxed_4223_; lean_object* v_res_4224_; 
v_i_boxed_4222_ = lean_unbox_usize(v_i_4212_);
lean_dec(v_i_4212_);
v_stop_boxed_4223_ = lean_unbox_usize(v_stop_4213_);
lean_dec(v_stop_4213_);
v_res_4224_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__10(v___x_4210_, v_as_4211_, v_i_boxed_4222_, v_stop_boxed_4223_, v_b_4214_, v___y_4215_, v___y_4216_, v___y_4217_, v___y_4218_, v___y_4219_, v___y_4220_);
lean_dec_ref(v___y_4219_);
lean_dec(v___y_4218_);
lean_dec(v___y_4217_);
lean_dec(v___y_4216_);
lean_dec_ref(v_as_4211_);
return v_res_4224_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__7(lean_object* v_as_4225_, size_t v_i_4226_, size_t v_stop_4227_, lean_object* v_b_4228_){
_start:
{
lean_object* v___y_4230_; uint8_t v___x_4234_; 
v___x_4234_ = lean_usize_dec_eq(v_i_4226_, v_stop_4227_);
if (v___x_4234_ == 0)
{
lean_object* v_fst_4235_; lean_object* v_snd_4236_; lean_object* v___x_4237_; lean_object* v_lib_4238_; lean_object* v_name_4239_; uint8_t v___x_4240_; 
v_fst_4235_ = lean_ctor_get(v_b_4228_, 0);
v_snd_4236_ = lean_ctor_get(v_b_4228_, 1);
v___x_4237_ = lean_array_uget_borrowed(v_as_4225_, v_i_4226_);
v_lib_4238_ = lean_ctor_get(v___x_4237_, 0);
v_name_4239_ = lean_ctor_get(v_lib_4238_, 1);
v___x_4240_ = l_Lean_NameSet_contains(v_fst_4235_, v_name_4239_);
if (v___x_4240_ == 0)
{
lean_object* v___x_4242_; uint8_t v_isShared_4243_; uint8_t v_isSharedCheck_4249_; 
lean_inc(v_snd_4236_);
lean_inc(v_fst_4235_);
v_isSharedCheck_4249_ = !lean_is_exclusive(v_b_4228_);
if (v_isSharedCheck_4249_ == 0)
{
lean_object* v_unused_4250_; lean_object* v_unused_4251_; 
v_unused_4250_ = lean_ctor_get(v_b_4228_, 1);
lean_dec(v_unused_4250_);
v_unused_4251_ = lean_ctor_get(v_b_4228_, 0);
lean_dec(v_unused_4251_);
v___x_4242_ = v_b_4228_;
v_isShared_4243_ = v_isSharedCheck_4249_;
goto v_resetjp_4241_;
}
else
{
lean_dec(v_b_4228_);
v___x_4242_ = lean_box(0);
v_isShared_4243_ = v_isSharedCheck_4249_;
goto v_resetjp_4241_;
}
v_resetjp_4241_:
{
lean_object* v___x_4244_; lean_object* v___x_4245_; lean_object* v___x_4247_; 
lean_inc(v_name_4239_);
v___x_4244_ = l_Lean_NameSet_insert(v_fst_4235_, v_name_4239_);
lean_inc(v___x_4237_);
v___x_4245_ = lean_array_push(v_snd_4236_, v___x_4237_);
if (v_isShared_4243_ == 0)
{
lean_ctor_set(v___x_4242_, 1, v___x_4245_);
lean_ctor_set(v___x_4242_, 0, v___x_4244_);
v___x_4247_ = v___x_4242_;
goto v_reusejp_4246_;
}
else
{
lean_object* v_reuseFailAlloc_4248_; 
v_reuseFailAlloc_4248_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4248_, 0, v___x_4244_);
lean_ctor_set(v_reuseFailAlloc_4248_, 1, v___x_4245_);
v___x_4247_ = v_reuseFailAlloc_4248_;
goto v_reusejp_4246_;
}
v_reusejp_4246_:
{
v___y_4230_ = v___x_4247_;
goto v___jp_4229_;
}
}
}
else
{
v___y_4230_ = v_b_4228_;
goto v___jp_4229_;
}
}
else
{
return v_b_4228_;
}
v___jp_4229_:
{
size_t v___x_4231_; size_t v___x_4232_; 
v___x_4231_ = ((size_t)1ULL);
v___x_4232_ = lean_usize_add(v_i_4226_, v___x_4231_);
v_i_4226_ = v___x_4232_;
v_b_4228_ = v___y_4230_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__7___boxed(lean_object* v_as_4252_, lean_object* v_i_4253_, lean_object* v_stop_4254_, lean_object* v_b_4255_){
_start:
{
size_t v_i_boxed_4256_; size_t v_stop_boxed_4257_; lean_object* v_res_4258_; 
v_i_boxed_4256_ = lean_unbox_usize(v_i_4253_);
lean_dec(v_i_4253_);
v_stop_boxed_4257_ = lean_unbox_usize(v_stop_4254_);
lean_dec(v_stop_4254_);
v_res_4258_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__7(v_as_4252_, v_i_boxed_4256_, v_stop_boxed_4257_, v_b_4255_);
lean_dec_ref(v_as_4252_);
return v_res_4258_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__6(lean_object* v___x_4259_, lean_object* v_as_4260_, size_t v_i_4261_, size_t v_stop_4262_, lean_object* v_b_4263_, lean_object* v___y_4264_, lean_object* v___y_4265_, lean_object* v___y_4266_, lean_object* v___y_4267_, lean_object* v___y_4268_, lean_object* v___y_4269_){
_start:
{
uint8_t v___x_4271_; 
v___x_4271_ = lean_usize_dec_eq(v_i_4261_, v_stop_4262_);
if (v___x_4271_ == 0)
{
lean_object* v___x_4272_; lean_object* v___x_4273_; 
v___x_4272_ = lean_array_uget_borrowed(v_as_4260_, v_i_4261_);
lean_inc_ref(v___y_4264_);
lean_inc(v___x_4272_);
lean_inc_ref(v___x_4259_);
v___x_4273_ = l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__1(v___x_4259_, v___x_4272_, v___y_4264_, v___y_4265_, v___y_4266_, v___y_4267_, v___y_4268_, v___y_4269_);
if (lean_obj_tag(v___x_4273_) == 0)
{
lean_object* v_a_4274_; lean_object* v_a_4275_; lean_object* v___x_4276_; size_t v___x_4277_; size_t v___x_4278_; 
v_a_4274_ = lean_ctor_get(v___x_4273_, 0);
lean_inc(v_a_4274_);
v_a_4275_ = lean_ctor_get(v___x_4273_, 1);
lean_inc(v_a_4275_);
lean_dec_ref_known(v___x_4273_, 2);
v___x_4276_ = lean_array_push(v_b_4263_, v_a_4274_);
v___x_4277_ = ((size_t)1ULL);
v___x_4278_ = lean_usize_add(v_i_4261_, v___x_4277_);
v_i_4261_ = v___x_4278_;
v_b_4263_ = v___x_4276_;
v___y_4269_ = v_a_4275_;
goto _start;
}
else
{
lean_object* v_a_4280_; lean_object* v_a_4281_; lean_object* v___x_4283_; uint8_t v_isShared_4284_; uint8_t v_isSharedCheck_4288_; 
lean_dec_ref(v___y_4264_);
lean_dec_ref(v_b_4263_);
lean_dec_ref(v___x_4259_);
v_a_4280_ = lean_ctor_get(v___x_4273_, 0);
v_a_4281_ = lean_ctor_get(v___x_4273_, 1);
v_isSharedCheck_4288_ = !lean_is_exclusive(v___x_4273_);
if (v_isSharedCheck_4288_ == 0)
{
v___x_4283_ = v___x_4273_;
v_isShared_4284_ = v_isSharedCheck_4288_;
goto v_resetjp_4282_;
}
else
{
lean_inc(v_a_4281_);
lean_inc(v_a_4280_);
lean_dec(v___x_4273_);
v___x_4283_ = lean_box(0);
v_isShared_4284_ = v_isSharedCheck_4288_;
goto v_resetjp_4282_;
}
v_resetjp_4282_:
{
lean_object* v___x_4286_; 
if (v_isShared_4284_ == 0)
{
v___x_4286_ = v___x_4283_;
goto v_reusejp_4285_;
}
else
{
lean_object* v_reuseFailAlloc_4287_; 
v_reuseFailAlloc_4287_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4287_, 0, v_a_4280_);
lean_ctor_set(v_reuseFailAlloc_4287_, 1, v_a_4281_);
v___x_4286_ = v_reuseFailAlloc_4287_;
goto v_reusejp_4285_;
}
v_reusejp_4285_:
{
return v___x_4286_;
}
}
}
}
else
{
lean_object* v___x_4289_; 
lean_dec_ref(v___y_4264_);
lean_dec_ref(v___x_4259_);
v___x_4289_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4289_, 0, v_b_4263_);
lean_ctor_set(v___x_4289_, 1, v___y_4269_);
return v___x_4289_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__6___boxed(lean_object* v___x_4290_, lean_object* v_as_4291_, lean_object* v_i_4292_, lean_object* v_stop_4293_, lean_object* v_b_4294_, lean_object* v___y_4295_, lean_object* v___y_4296_, lean_object* v___y_4297_, lean_object* v___y_4298_, lean_object* v___y_4299_, lean_object* v___y_4300_, lean_object* v___y_4301_){
_start:
{
size_t v_i_boxed_4302_; size_t v_stop_boxed_4303_; lean_object* v_res_4304_; 
v_i_boxed_4302_ = lean_unbox_usize(v_i_4292_);
lean_dec(v_i_4292_);
v_stop_boxed_4303_ = lean_unbox_usize(v_stop_4293_);
lean_dec(v_stop_4293_);
v_res_4304_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__6(v___x_4290_, v_as_4291_, v_i_boxed_4302_, v_stop_boxed_4303_, v_b_4294_, v___y_4295_, v___y_4296_, v___y_4297_, v___y_4298_, v___y_4299_, v___y_4300_);
lean_dec_ref(v___y_4299_);
lean_dec(v___y_4298_);
lean_dec(v___y_4297_);
lean_dec(v___y_4296_);
lean_dec_ref(v_as_4291_);
return v_res_4304_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__4(lean_object* v_as_4305_, size_t v_i_4306_, size_t v_stop_4307_, lean_object* v_b_4308_, lean_object* v___y_4309_, lean_object* v___y_4310_, lean_object* v___y_4311_, lean_object* v___y_4312_, lean_object* v___y_4313_, lean_object* v___y_4314_){
_start:
{
uint8_t v___x_4316_; 
v___x_4316_ = lean_usize_dec_eq(v_i_4306_, v_stop_4307_);
if (v___x_4316_ == 0)
{
lean_object* v___x_4317_; lean_object* v_pkg_4318_; lean_object* v_name_4319_; lean_object* v_keyName_4320_; lean_object* v___x_4321_; lean_object* v___x_4322_; lean_object* v___x_4323_; lean_object* v___x_4324_; lean_object* v___x_4325_; 
v___x_4317_ = lean_array_uget_borrowed(v_as_4305_, v_i_4306_);
v_pkg_4318_ = lean_ctor_get(v___x_4317_, 0);
v_name_4319_ = lean_ctor_get(v___x_4317_, 1);
v_keyName_4320_ = lean_ctor_get(v_pkg_4318_, 2);
v___x_4321_ = l_Lake_ExternLib_dynlibFacet;
lean_inc(v_name_4319_);
lean_inc(v_keyName_4320_);
v___x_4322_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_4322_, 0, v_keyName_4320_);
lean_ctor_set(v___x_4322_, 1, v_name_4319_);
v___x_4323_ = l_Lake_ExternLib_keyword;
lean_inc(v___x_4317_);
v___x_4324_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_4324_, 0, v___x_4322_);
lean_ctor_set(v___x_4324_, 1, v___x_4323_);
lean_ctor_set(v___x_4324_, 2, v___x_4317_);
lean_ctor_set(v___x_4324_, 3, v___x_4321_);
lean_inc_ref(v___y_4309_);
lean_inc_ref(v___y_4313_);
lean_inc(v___y_4312_);
lean_inc(v___y_4311_);
lean_inc(v___y_4310_);
v___x_4325_ = lean_apply_7(v___y_4309_, v___x_4324_, v___y_4310_, v___y_4311_, v___y_4312_, v___y_4313_, v___y_4314_, lean_box(0));
if (lean_obj_tag(v___x_4325_) == 0)
{
lean_object* v_a_4326_; lean_object* v_a_4327_; lean_object* v___x_4328_; size_t v___x_4329_; size_t v___x_4330_; 
v_a_4326_ = lean_ctor_get(v___x_4325_, 0);
lean_inc(v_a_4326_);
v_a_4327_ = lean_ctor_get(v___x_4325_, 1);
lean_inc(v_a_4327_);
lean_dec_ref_known(v___x_4325_, 2);
v___x_4328_ = lean_array_push(v_b_4308_, v_a_4326_);
v___x_4329_ = ((size_t)1ULL);
v___x_4330_ = lean_usize_add(v_i_4306_, v___x_4329_);
v_i_4306_ = v___x_4330_;
v_b_4308_ = v___x_4328_;
v___y_4314_ = v_a_4327_;
goto _start;
}
else
{
lean_object* v_a_4332_; lean_object* v_a_4333_; lean_object* v___x_4335_; uint8_t v_isShared_4336_; uint8_t v_isSharedCheck_4340_; 
lean_dec_ref(v___y_4309_);
lean_dec_ref(v_b_4308_);
v_a_4332_ = lean_ctor_get(v___x_4325_, 0);
v_a_4333_ = lean_ctor_get(v___x_4325_, 1);
v_isSharedCheck_4340_ = !lean_is_exclusive(v___x_4325_);
if (v_isSharedCheck_4340_ == 0)
{
v___x_4335_ = v___x_4325_;
v_isShared_4336_ = v_isSharedCheck_4340_;
goto v_resetjp_4334_;
}
else
{
lean_inc(v_a_4333_);
lean_inc(v_a_4332_);
lean_dec(v___x_4325_);
v___x_4335_ = lean_box(0);
v_isShared_4336_ = v_isSharedCheck_4340_;
goto v_resetjp_4334_;
}
v_resetjp_4334_:
{
lean_object* v___x_4338_; 
if (v_isShared_4336_ == 0)
{
v___x_4338_ = v___x_4335_;
goto v_reusejp_4337_;
}
else
{
lean_object* v_reuseFailAlloc_4339_; 
v_reuseFailAlloc_4339_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4339_, 0, v_a_4332_);
lean_ctor_set(v_reuseFailAlloc_4339_, 1, v_a_4333_);
v___x_4338_ = v_reuseFailAlloc_4339_;
goto v_reusejp_4337_;
}
v_reusejp_4337_:
{
return v___x_4338_;
}
}
}
}
else
{
lean_object* v___x_4341_; 
lean_dec_ref(v___y_4309_);
v___x_4341_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4341_, 0, v_b_4308_);
lean_ctor_set(v___x_4341_, 1, v___y_4314_);
return v___x_4341_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__4___boxed(lean_object* v_as_4342_, lean_object* v_i_4343_, lean_object* v_stop_4344_, lean_object* v_b_4345_, lean_object* v___y_4346_, lean_object* v___y_4347_, lean_object* v___y_4348_, lean_object* v___y_4349_, lean_object* v___y_4350_, lean_object* v___y_4351_, lean_object* v___y_4352_){
_start:
{
size_t v_i_boxed_4353_; size_t v_stop_boxed_4354_; lean_object* v_res_4355_; 
v_i_boxed_4353_ = lean_unbox_usize(v_i_4343_);
lean_dec(v_i_4343_);
v_stop_boxed_4354_ = lean_unbox_usize(v_stop_4344_);
lean_dec(v_stop_4344_);
v_res_4355_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__4(v_as_4342_, v_i_boxed_4353_, v_stop_boxed_4354_, v_b_4345_, v___y_4346_, v___y_4347_, v___y_4348_, v___y_4349_, v___y_4350_, v___y_4351_);
lean_dec_ref(v___y_4350_);
lean_dec(v___y_4349_);
lean_dec(v___y_4348_);
lean_dec(v___y_4347_);
lean_dec_ref(v_as_4342_);
return v_res_4355_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_insert___at___00Lake_OrdHashSet_appendArray___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__0_spec__0(lean_object* v_self_4356_, lean_object* v_a_4357_){
_start:
{
lean_object* v_toHashSet_4358_; lean_object* v_toArray_4359_; uint8_t v___x_4360_; 
v_toHashSet_4358_ = lean_ctor_get(v_self_4356_, 0);
v_toArray_4359_ = lean_ctor_get(v_self_4356_, 1);
v___x_4360_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__3___redArg(v_toHashSet_4358_, v_a_4357_);
if (v___x_4360_ == 0)
{
lean_object* v___x_4362_; uint8_t v_isShared_4363_; uint8_t v_isSharedCheck_4370_; 
lean_inc_ref(v_toArray_4359_);
lean_inc_ref(v_toHashSet_4358_);
v_isSharedCheck_4370_ = !lean_is_exclusive(v_self_4356_);
if (v_isSharedCheck_4370_ == 0)
{
lean_object* v_unused_4371_; lean_object* v_unused_4372_; 
v_unused_4371_ = lean_ctor_get(v_self_4356_, 1);
lean_dec(v_unused_4371_);
v_unused_4372_ = lean_ctor_get(v_self_4356_, 0);
lean_dec(v_unused_4372_);
v___x_4362_ = v_self_4356_;
v_isShared_4363_ = v_isSharedCheck_4370_;
goto v_resetjp_4361_;
}
else
{
lean_dec(v_self_4356_);
v___x_4362_ = lean_box(0);
v_isShared_4363_ = v_isSharedCheck_4370_;
goto v_resetjp_4361_;
}
v_resetjp_4361_:
{
lean_object* v___x_4364_; lean_object* v___x_4365_; lean_object* v___x_4366_; lean_object* v___x_4368_; 
v___x_4364_ = lean_box(0);
lean_inc_ref(v_a_4357_);
v___x_4365_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_localModules_go___at___00__private_Lake_Build_Library_0__Lake_localModules___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__2_spec__2_spec__4___redArg(v_toHashSet_4358_, v_a_4357_, v___x_4364_);
v___x_4366_ = lean_array_push(v_toArray_4359_, v_a_4357_);
if (v_isShared_4363_ == 0)
{
lean_ctor_set(v___x_4362_, 1, v___x_4366_);
lean_ctor_set(v___x_4362_, 0, v___x_4365_);
v___x_4368_ = v___x_4362_;
goto v_reusejp_4367_;
}
else
{
lean_object* v_reuseFailAlloc_4369_; 
v_reuseFailAlloc_4369_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4369_, 0, v___x_4365_);
lean_ctor_set(v_reuseFailAlloc_4369_, 1, v___x_4366_);
v___x_4368_ = v_reuseFailAlloc_4369_;
goto v_reusejp_4367_;
}
v_reusejp_4367_:
{
return v___x_4368_;
}
}
}
else
{
lean_dec_ref(v_a_4357_);
return v_self_4356_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_OrdHashSet_appendArray___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__0_spec__1(lean_object* v_as_4373_, size_t v_i_4374_, size_t v_stop_4375_, lean_object* v_b_4376_){
_start:
{
uint8_t v___x_4377_; 
v___x_4377_ = lean_usize_dec_eq(v_i_4374_, v_stop_4375_);
if (v___x_4377_ == 0)
{
lean_object* v___x_4378_; lean_object* v___x_4379_; size_t v___x_4380_; size_t v___x_4381_; 
v___x_4378_ = lean_array_uget_borrowed(v_as_4373_, v_i_4374_);
lean_inc(v___x_4378_);
v___x_4379_ = l_Lake_OrdHashSet_insert___at___00Lake_OrdHashSet_appendArray___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__0_spec__0(v_b_4376_, v___x_4378_);
v___x_4380_ = ((size_t)1ULL);
v___x_4381_ = lean_usize_add(v_i_4374_, v___x_4380_);
v_i_4374_ = v___x_4381_;
v_b_4376_ = v___x_4379_;
goto _start;
}
else
{
return v_b_4376_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_OrdHashSet_appendArray___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__0_spec__1___boxed(lean_object* v_as_4383_, lean_object* v_i_4384_, lean_object* v_stop_4385_, lean_object* v_b_4386_){
_start:
{
size_t v_i_boxed_4387_; size_t v_stop_boxed_4388_; lean_object* v_res_4389_; 
v_i_boxed_4387_ = lean_unbox_usize(v_i_4384_);
lean_dec(v_i_4384_);
v_stop_boxed_4388_ = lean_unbox_usize(v_stop_4385_);
lean_dec(v_stop_4385_);
v_res_4389_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_OrdHashSet_appendArray___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__0_spec__1(v_as_4383_, v_i_boxed_4387_, v_stop_boxed_4388_, v_b_4386_);
lean_dec_ref(v_as_4383_);
return v_res_4389_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_appendArray___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__0(lean_object* v_self_4390_, lean_object* v_arr_4391_){
_start:
{
lean_object* v___x_4392_; lean_object* v___x_4393_; uint8_t v___x_4394_; 
v___x_4392_ = lean_unsigned_to_nat(0u);
v___x_4393_ = lean_array_get_size(v_arr_4391_);
v___x_4394_ = lean_nat_dec_lt(v___x_4392_, v___x_4393_);
if (v___x_4394_ == 0)
{
return v_self_4390_;
}
else
{
size_t v___x_4395_; size_t v___x_4396_; lean_object* v___x_4397_; 
v___x_4395_ = ((size_t)0ULL);
v___x_4396_ = lean_usize_of_nat(v___x_4393_);
v___x_4397_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_OrdHashSet_appendArray___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__0_spec__1(v_arr_4391_, v___x_4395_, v___x_4396_, v_self_4390_);
return v___x_4397_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_appendArray___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__0___boxed(lean_object* v_self_4398_, lean_object* v_arr_4399_){
_start:
{
lean_object* v_res_4400_; 
v_res_4400_ = l_Lake_OrdHashSet_appendArray___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__0(v_self_4398_, v_arr_4399_);
lean_dec_ref(v_arr_4399_);
return v_res_4400_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__9(lean_object* v_as_4401_, size_t v_i_4402_, size_t v_stop_4403_, lean_object* v_b_4404_){
_start:
{
uint8_t v___x_4405_; 
v___x_4405_ = lean_usize_dec_eq(v_i_4402_, v_stop_4403_);
if (v___x_4405_ == 0)
{
lean_object* v___x_4406_; lean_object* v___x_4407_; size_t v___x_4408_; size_t v___x_4409_; 
v___x_4406_ = lean_array_uget_borrowed(v_as_4401_, v_i_4402_);
v___x_4407_ = l_Lake_OrdHashSet_appendArray___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__0(v_b_4404_, v___x_4406_);
v___x_4408_ = ((size_t)1ULL);
v___x_4409_ = lean_usize_add(v_i_4402_, v___x_4408_);
v_i_4402_ = v___x_4409_;
v_b_4404_ = v___x_4407_;
goto _start;
}
else
{
return v_b_4404_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__9___boxed(lean_object* v_as_4411_, lean_object* v_i_4412_, lean_object* v_stop_4413_, lean_object* v_b_4414_){
_start:
{
size_t v_i_boxed_4415_; size_t v_stop_boxed_4416_; lean_object* v_res_4417_; 
v_i_boxed_4415_ = lean_unbox_usize(v_i_4412_);
lean_dec(v_i_4412_);
v_stop_boxed_4416_ = lean_unbox_usize(v_stop_4413_);
lean_dec(v_stop_4413_);
v_res_4417_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__9(v_as_4411_, v_i_boxed_4415_, v_stop_boxed_4416_, v_b_4414_);
lean_dec_ref(v_as_4411_);
return v_res_4417_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__5(lean_object* v___x_4418_, lean_object* v_as_4419_, size_t v_i_4420_, size_t v_stop_4421_, lean_object* v_b_4422_){
_start:
{
lean_object* v___y_4424_; uint8_t v___x_4428_; 
v___x_4428_ = lean_usize_dec_eq(v_i_4420_, v_stop_4421_);
if (v___x_4428_ == 0)
{
lean_object* v_toConfigDecl_4429_; lean_object* v_name_4430_; lean_object* v_kind_4431_; lean_object* v_config_4432_; lean_object* v___x_4433_; uint8_t v___x_4434_; 
v_toConfigDecl_4429_ = lean_array_uget_borrowed(v_as_4419_, v_i_4420_);
v_name_4430_ = lean_ctor_get(v_toConfigDecl_4429_, 1);
v_kind_4431_ = lean_ctor_get(v_toConfigDecl_4429_, 2);
v_config_4432_ = lean_ctor_get(v_toConfigDecl_4429_, 3);
v___x_4433_ = l_Lake_ExternLib_keyword;
v___x_4434_ = lean_name_eq(v_kind_4431_, v___x_4433_);
if (v___x_4434_ == 0)
{
v___y_4424_ = v_b_4422_;
goto v___jp_4423_;
}
else
{
lean_object* v___x_4435_; lean_object* v___x_4436_; 
lean_inc(v_config_4432_);
lean_inc(v_name_4430_);
lean_inc_ref(v___x_4418_);
v___x_4435_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4435_, 0, v___x_4418_);
lean_ctor_set(v___x_4435_, 1, v_name_4430_);
lean_ctor_set(v___x_4435_, 2, v_config_4432_);
v___x_4436_ = lean_array_push(v_b_4422_, v___x_4435_);
v___y_4424_ = v___x_4436_;
goto v___jp_4423_;
}
}
else
{
lean_dec_ref(v___x_4418_);
return v_b_4422_;
}
v___jp_4423_:
{
size_t v___x_4425_; size_t v___x_4426_; 
v___x_4425_ = ((size_t)1ULL);
v___x_4426_ = lean_usize_add(v_i_4420_, v___x_4425_);
v_i_4420_ = v___x_4426_;
v_b_4422_ = v___y_4424_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__5___boxed(lean_object* v___x_4437_, lean_object* v_as_4438_, lean_object* v_i_4439_, lean_object* v_stop_4440_, lean_object* v_b_4441_){
_start:
{
size_t v_i_boxed_4442_; size_t v_stop_boxed_4443_; lean_object* v_res_4444_; 
v_i_boxed_4442_ = lean_unbox_usize(v_i_4439_);
lean_dec(v_i_4439_);
v_stop_boxed_4443_ = lean_unbox_usize(v_stop_4440_);
lean_dec(v_stop_4440_);
v_res_4444_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__5(v___x_4437_, v_as_4438_, v_i_boxed_4442_, v_stop_boxed_4443_, v_b_4441_);
lean_dec_ref(v_as_4438_);
return v_res_4444_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__11(lean_object* v_as_4445_, size_t v_i_4446_, size_t v_stop_4447_, lean_object* v_b_4448_, lean_object* v___y_4449_, lean_object* v___y_4450_, lean_object* v___y_4451_, lean_object* v___y_4452_, lean_object* v___y_4453_, lean_object* v___y_4454_){
_start:
{
uint8_t v___x_4456_; 
v___x_4456_ = lean_usize_dec_eq(v_i_4446_, v_stop_4447_);
if (v___x_4456_ == 0)
{
lean_object* v___x_4457_; lean_object* v_lib_4458_; lean_object* v_config_4459_; lean_object* v_nativeFacets_4460_; uint8_t v___x_4461_; lean_object* v___x_4462_; lean_object* v___x_4463_; size_t v_sz_4464_; size_t v___x_4465_; lean_object* v___x_4466_; 
v___x_4457_ = lean_array_uget_borrowed(v_as_4445_, v_i_4446_);
v_lib_4458_ = lean_ctor_get(v___x_4457_, 0);
v_config_4459_ = lean_ctor_get(v_lib_4458_, 2);
v_nativeFacets_4460_ = lean_ctor_get(v_config_4459_, 8);
v___x_4461_ = 1;
v___x_4462_ = lean_box(v___x_4461_);
lean_inc_ref(v_nativeFacets_4460_);
v___x_4463_ = lean_apply_1(v_nativeFacets_4460_, v___x_4462_);
v_sz_4464_ = lean_array_size(v___x_4463_);
v___x_4465_ = ((size_t)0ULL);
lean_inc_ref(v___y_4449_);
lean_inc(v___x_4457_);
v___x_4466_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__0(v___x_4457_, v_sz_4464_, v___x_4465_, v___x_4463_, v___y_4449_, v___y_4450_, v___y_4451_, v___y_4452_, v___y_4453_, v___y_4454_);
if (lean_obj_tag(v___x_4466_) == 0)
{
lean_object* v_a_4467_; lean_object* v_a_4468_; lean_object* v___x_4469_; size_t v___x_4470_; size_t v___x_4471_; 
v_a_4467_ = lean_ctor_get(v___x_4466_, 0);
lean_inc(v_a_4467_);
v_a_4468_ = lean_ctor_get(v___x_4466_, 1);
lean_inc(v_a_4468_);
lean_dec_ref_known(v___x_4466_, 2);
v___x_4469_ = l_Array_append___redArg(v_b_4448_, v_a_4467_);
lean_dec(v_a_4467_);
v___x_4470_ = ((size_t)1ULL);
v___x_4471_ = lean_usize_add(v_i_4446_, v___x_4470_);
v_i_4446_ = v___x_4471_;
v_b_4448_ = v___x_4469_;
v___y_4454_ = v_a_4468_;
goto _start;
}
else
{
lean_dec_ref(v___y_4449_);
lean_dec_ref(v_b_4448_);
return v___x_4466_;
}
}
else
{
lean_object* v___x_4473_; 
lean_dec_ref(v___y_4449_);
v___x_4473_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4473_, 0, v_b_4448_);
lean_ctor_set(v___x_4473_, 1, v___y_4454_);
return v___x_4473_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__11___boxed(lean_object* v_as_4474_, lean_object* v_i_4475_, lean_object* v_stop_4476_, lean_object* v_b_4477_, lean_object* v___y_4478_, lean_object* v___y_4479_, lean_object* v___y_4480_, lean_object* v___y_4481_, lean_object* v___y_4482_, lean_object* v___y_4483_, lean_object* v___y_4484_){
_start:
{
size_t v_i_boxed_4485_; size_t v_stop_boxed_4486_; lean_object* v_res_4487_; 
v_i_boxed_4485_ = lean_unbox_usize(v_i_4475_);
lean_dec(v_i_4475_);
v_stop_boxed_4486_ = lean_unbox_usize(v_stop_4476_);
lean_dec(v_stop_4476_);
v_res_4487_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__11(v_as_4474_, v_i_boxed_4485_, v_stop_boxed_4486_, v_b_4477_, v___y_4478_, v___y_4479_, v___y_4480_, v___y_4481_, v___y_4482_, v___y_4483_);
lean_dec_ref(v___y_4482_);
lean_dec(v___y_4481_);
lean_dec(v___y_4480_);
lean_dec(v___y_4479_);
lean_dec_ref(v_as_4474_);
return v_res_4487_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__3(size_t v_sz_4488_, size_t v_i_4489_, lean_object* v_bs_4490_, lean_object* v___y_4491_, lean_object* v___y_4492_, lean_object* v___y_4493_, lean_object* v___y_4494_, lean_object* v___y_4495_, lean_object* v___y_4496_){
_start:
{
uint8_t v___x_4498_; 
v___x_4498_ = lean_usize_dec_lt(v_i_4489_, v_sz_4488_);
if (v___x_4498_ == 0)
{
lean_object* v___x_4499_; 
lean_dec_ref(v___y_4491_);
v___x_4499_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4499_, 0, v_bs_4490_);
lean_ctor_set(v___x_4499_, 1, v___y_4496_);
return v___x_4499_;
}
else
{
lean_object* v_v_4500_; lean_object* v_lib_4501_; lean_object* v___x_4503_; uint8_t v_isShared_4504_; uint8_t v_isSharedCheck_4532_; 
v_v_4500_ = lean_array_uget(v_bs_4490_, v_i_4489_);
v_lib_4501_ = lean_ctor_get(v_v_4500_, 0);
v_isSharedCheck_4532_ = !lean_is_exclusive(v_v_4500_);
if (v_isSharedCheck_4532_ == 0)
{
lean_object* v_unused_4533_; 
v_unused_4533_ = lean_ctor_get(v_v_4500_, 1);
lean_dec(v_unused_4533_);
v___x_4503_ = v_v_4500_;
v_isShared_4504_ = v_isSharedCheck_4532_;
goto v_resetjp_4502_;
}
else
{
lean_inc(v_lib_4501_);
lean_dec(v_v_4500_);
v___x_4503_ = lean_box(0);
v_isShared_4504_ = v_isSharedCheck_4532_;
goto v_resetjp_4502_;
}
v_resetjp_4502_:
{
lean_object* v_pkg_4505_; lean_object* v_name_4506_; lean_object* v_keyName_4507_; lean_object* v___x_4508_; lean_object* v_bs_x27_4509_; lean_object* v___x_4510_; lean_object* v___x_4512_; 
v_pkg_4505_ = lean_ctor_get(v_lib_4501_, 0);
v_name_4506_ = lean_ctor_get(v_lib_4501_, 1);
v_keyName_4507_ = lean_ctor_get(v_pkg_4505_, 2);
v___x_4508_ = lean_unsigned_to_nat(0u);
v_bs_x27_4509_ = lean_array_uset(v_bs_4490_, v_i_4489_, v___x_4508_);
v___x_4510_ = l_Lake_LeanLib_sharedFacet;
lean_inc(v_name_4506_);
lean_inc(v_keyName_4507_);
if (v_isShared_4504_ == 0)
{
lean_ctor_set_tag(v___x_4503_, 3);
lean_ctor_set(v___x_4503_, 1, v_name_4506_);
lean_ctor_set(v___x_4503_, 0, v_keyName_4507_);
v___x_4512_ = v___x_4503_;
goto v_reusejp_4511_;
}
else
{
lean_object* v_reuseFailAlloc_4531_; 
v_reuseFailAlloc_4531_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4531_, 0, v_keyName_4507_);
lean_ctor_set(v_reuseFailAlloc_4531_, 1, v_name_4506_);
v___x_4512_ = v_reuseFailAlloc_4531_;
goto v_reusejp_4511_;
}
v_reusejp_4511_:
{
lean_object* v___x_4513_; lean_object* v___x_4514_; lean_object* v___x_4515_; 
v___x_4513_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__4___closed__1));
v___x_4514_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_4514_, 0, v___x_4512_);
lean_ctor_set(v___x_4514_, 1, v___x_4513_);
lean_ctor_set(v___x_4514_, 2, v_lib_4501_);
lean_ctor_set(v___x_4514_, 3, v___x_4510_);
lean_inc_ref(v___y_4491_);
lean_inc_ref(v___y_4495_);
lean_inc(v___y_4494_);
lean_inc(v___y_4493_);
lean_inc(v___y_4492_);
v___x_4515_ = lean_apply_7(v___y_4491_, v___x_4514_, v___y_4492_, v___y_4493_, v___y_4494_, v___y_4495_, v___y_4496_, lean_box(0));
if (lean_obj_tag(v___x_4515_) == 0)
{
lean_object* v_a_4516_; lean_object* v_a_4517_; size_t v___x_4518_; size_t v___x_4519_; lean_object* v___x_4520_; 
v_a_4516_ = lean_ctor_get(v___x_4515_, 0);
lean_inc(v_a_4516_);
v_a_4517_ = lean_ctor_get(v___x_4515_, 1);
lean_inc(v_a_4517_);
lean_dec_ref_known(v___x_4515_, 2);
v___x_4518_ = ((size_t)1ULL);
v___x_4519_ = lean_usize_add(v_i_4489_, v___x_4518_);
v___x_4520_ = lean_array_uset(v_bs_x27_4509_, v_i_4489_, v_a_4516_);
v_i_4489_ = v___x_4519_;
v_bs_4490_ = v___x_4520_;
v___y_4496_ = v_a_4517_;
goto _start;
}
else
{
lean_object* v_a_4522_; lean_object* v_a_4523_; lean_object* v___x_4525_; uint8_t v_isShared_4526_; uint8_t v_isSharedCheck_4530_; 
lean_dec_ref(v_bs_x27_4509_);
lean_dec_ref(v___y_4491_);
v_a_4522_ = lean_ctor_get(v___x_4515_, 0);
v_a_4523_ = lean_ctor_get(v___x_4515_, 1);
v_isSharedCheck_4530_ = !lean_is_exclusive(v___x_4515_);
if (v_isSharedCheck_4530_ == 0)
{
v___x_4525_ = v___x_4515_;
v_isShared_4526_ = v_isSharedCheck_4530_;
goto v_resetjp_4524_;
}
else
{
lean_inc(v_a_4523_);
lean_inc(v_a_4522_);
lean_dec(v___x_4515_);
v___x_4525_ = lean_box(0);
v_isShared_4526_ = v_isSharedCheck_4530_;
goto v_resetjp_4524_;
}
v_resetjp_4524_:
{
lean_object* v___x_4528_; 
if (v_isShared_4526_ == 0)
{
v___x_4528_ = v___x_4525_;
goto v_reusejp_4527_;
}
else
{
lean_object* v_reuseFailAlloc_4529_; 
v_reuseFailAlloc_4529_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4529_, 0, v_a_4522_);
lean_ctor_set(v_reuseFailAlloc_4529_, 1, v_a_4523_);
v___x_4528_ = v_reuseFailAlloc_4529_;
goto v_reusejp_4527_;
}
v_reusejp_4527_:
{
return v___x_4528_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__3___boxed(lean_object* v_sz_4534_, lean_object* v_i_4535_, lean_object* v_bs_4536_, lean_object* v___y_4537_, lean_object* v___y_4538_, lean_object* v___y_4539_, lean_object* v___y_4540_, lean_object* v___y_4541_, lean_object* v___y_4542_, lean_object* v___y_4543_){
_start:
{
size_t v_sz_boxed_4544_; size_t v_i_boxed_4545_; lean_object* v_res_4546_; 
v_sz_boxed_4544_ = lean_unbox_usize(v_sz_4534_);
lean_dec(v_sz_4534_);
v_i_boxed_4545_ = lean_unbox_usize(v_i_4535_);
lean_dec(v_i_4535_);
v_res_4546_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__3(v_sz_boxed_4544_, v_i_boxed_4545_, v_bs_4536_, v___y_4537_, v___y_4538_, v___y_4539_, v___y_4540_, v___y_4541_, v___y_4542_);
lean_dec_ref(v___y_4541_);
lean_dec(v___y_4540_);
lean_dec(v___y_4539_);
lean_dec(v___y_4538_);
return v_res_4546_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__2(size_t v_sz_4547_, size_t v_i_4548_, lean_object* v_bs_4549_, lean_object* v___y_4550_, lean_object* v___y_4551_, lean_object* v___y_4552_, lean_object* v___y_4553_, lean_object* v___y_4554_, lean_object* v___y_4555_){
_start:
{
lean_object* v_a_4558_; lean_object* v_a_4559_; uint8_t v___x_4561_; 
v___x_4561_ = lean_usize_dec_lt(v_i_4548_, v_sz_4547_);
if (v___x_4561_ == 0)
{
lean_object* v___x_4562_; 
lean_dec_ref(v___y_4550_);
v___x_4562_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4562_, 0, v_bs_4549_);
lean_ctor_set(v___x_4562_, 1, v___y_4555_);
return v___x_4562_;
}
else
{
lean_object* v_v_4563_; lean_object* v_lib_4564_; lean_object* v_pkg_4565_; lean_object* v_name_4566_; lean_object* v_keyName_4567_; lean_object* v___x_4568_; lean_object* v_bs_x27_4569_; lean_object* v_a_4571_; lean_object* v_a_4572_; lean_object* v___x_4577_; lean_object* v___x_4578_; lean_object* v___x_4579_; lean_object* v___x_4580_; lean_object* v___x_4581_; 
v_v_4563_ = lean_array_uget(v_bs_4549_, v_i_4548_);
v_lib_4564_ = lean_ctor_get(v_v_4563_, 0);
v_pkg_4565_ = lean_ctor_get(v_lib_4564_, 0);
v_name_4566_ = lean_ctor_get(v_v_4563_, 1);
v_keyName_4567_ = lean_ctor_get(v_pkg_4565_, 2);
v___x_4568_ = lean_unsigned_to_nat(0u);
v_bs_x27_4569_ = lean_array_uset(v_bs_4549_, v_i_4548_, v___x_4568_);
v___x_4577_ = l_Lake_Module_transImportsFacet;
lean_inc(v_name_4566_);
lean_inc(v_keyName_4567_);
v___x_4578_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_4578_, 0, v_keyName_4567_);
lean_ctor_set(v___x_4578_, 1, v_name_4566_);
v___x_4579_ = l_Lake_Module_keyword;
v___x_4580_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_4580_, 0, v___x_4578_);
lean_ctor_set(v___x_4580_, 1, v___x_4579_);
lean_ctor_set(v___x_4580_, 2, v_v_4563_);
lean_ctor_set(v___x_4580_, 3, v___x_4577_);
lean_inc_ref(v___y_4550_);
lean_inc_ref(v___y_4554_);
lean_inc(v___y_4553_);
lean_inc(v___y_4552_);
lean_inc(v___y_4551_);
v___x_4581_ = lean_apply_7(v___y_4550_, v___x_4580_, v___y_4551_, v___y_4552_, v___y_4553_, v___y_4554_, v___y_4555_, lean_box(0));
if (lean_obj_tag(v___x_4581_) == 0)
{
lean_object* v_a_4582_; lean_object* v_a_4583_; lean_object* v_task_4584_; lean_object* v___x_4585_; 
v_a_4582_ = lean_ctor_get(v___x_4581_, 0);
lean_inc(v_a_4582_);
v_a_4583_ = lean_ctor_get(v___x_4581_, 1);
lean_inc(v_a_4583_);
lean_dec_ref_known(v___x_4581_, 2);
v_task_4584_ = lean_ctor_get(v_a_4582_, 0);
lean_inc_ref(v_task_4584_);
lean_dec(v_a_4582_);
v___x_4585_ = lean_io_wait(v_task_4584_);
if (lean_obj_tag(v___x_4585_) == 0)
{
lean_object* v_a_4586_; lean_object* v_a_4587_; lean_object* v_log_4588_; lean_object* v___x_4589_; uint8_t v___x_4590_; 
v_a_4586_ = lean_ctor_get(v___x_4585_, 1);
lean_inc(v_a_4586_);
v_a_4587_ = lean_ctor_get(v___x_4585_, 0);
lean_inc(v_a_4587_);
lean_dec_ref_known(v___x_4585_, 2);
v_log_4588_ = lean_ctor_get(v_a_4586_, 0);
lean_inc_ref(v_log_4588_);
lean_dec(v_a_4586_);
v___x_4589_ = lean_array_get_size(v_log_4588_);
v___x_4590_ = lean_nat_dec_lt(v___x_4568_, v___x_4589_);
if (v___x_4590_ == 0)
{
lean_dec_ref(v_log_4588_);
v_a_4571_ = v_a_4587_;
v_a_4572_ = v_a_4583_;
goto v___jp_4570_;
}
else
{
lean_object* v___x_4591_; size_t v___x_4592_; size_t v___x_4593_; lean_object* v___x_4594_; 
v___x_4591_ = lean_box(0);
v___x_4592_ = ((size_t)0ULL);
v___x_4593_ = lean_usize_of_nat(v___x_4589_);
v___x_4594_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__2(v_log_4588_, v___x_4592_, v___x_4593_, v___x_4591_, v_a_4583_);
lean_dec_ref(v_log_4588_);
if (lean_obj_tag(v___x_4594_) == 0)
{
lean_object* v_a_4595_; 
v_a_4595_ = lean_ctor_get(v___x_4594_, 1);
lean_inc(v_a_4595_);
lean_dec_ref_known(v___x_4594_, 2);
v_a_4571_ = v_a_4587_;
v_a_4572_ = v_a_4595_;
goto v___jp_4570_;
}
else
{
lean_object* v_a_4596_; lean_object* v_a_4597_; 
lean_dec(v_a_4587_);
lean_dec_ref(v_bs_x27_4569_);
lean_dec_ref(v___y_4550_);
v_a_4596_ = lean_ctor_get(v___x_4594_, 0);
lean_inc(v_a_4596_);
v_a_4597_ = lean_ctor_get(v___x_4594_, 1);
lean_inc(v_a_4597_);
lean_dec_ref_known(v___x_4594_, 2);
v_a_4558_ = v_a_4596_;
v_a_4559_ = v_a_4597_;
goto v___jp_4557_;
}
}
}
else
{
lean_object* v_a_4598_; lean_object* v_a_4599_; lean_object* v_log_4600_; lean_object* v___x_4601_; uint8_t v___x_4602_; 
lean_dec_ref(v_bs_x27_4569_);
lean_dec_ref(v___y_4550_);
v_a_4598_ = lean_ctor_get(v___x_4585_, 1);
lean_inc(v_a_4598_);
v_a_4599_ = lean_ctor_get(v___x_4585_, 0);
lean_inc(v_a_4599_);
lean_dec_ref_known(v___x_4585_, 2);
v_log_4600_ = lean_ctor_get(v_a_4598_, 0);
lean_inc_ref(v_log_4600_);
lean_dec(v_a_4598_);
v___x_4601_ = lean_array_get_size(v_log_4600_);
v___x_4602_ = lean_nat_dec_lt(v___x_4568_, v___x_4601_);
if (v___x_4602_ == 0)
{
lean_dec_ref(v_log_4600_);
v_a_4558_ = v_a_4599_;
v_a_4559_ = v_a_4583_;
goto v___jp_4557_;
}
else
{
lean_object* v___x_4603_; size_t v___x_4604_; size_t v___x_4605_; lean_object* v___x_4606_; 
v___x_4603_ = lean_box(0);
v___x_4604_ = ((size_t)0ULL);
v___x_4605_ = lean_usize_of_nat(v___x_4601_);
v___x_4606_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__2(v_log_4600_, v___x_4604_, v___x_4605_, v___x_4603_, v_a_4583_);
lean_dec_ref(v_log_4600_);
if (lean_obj_tag(v___x_4606_) == 0)
{
lean_object* v_a_4607_; 
v_a_4607_ = lean_ctor_get(v___x_4606_, 1);
lean_inc(v_a_4607_);
lean_dec_ref_known(v___x_4606_, 2);
v_a_4558_ = v_a_4599_;
v_a_4559_ = v_a_4607_;
goto v___jp_4557_;
}
else
{
lean_object* v_a_4608_; lean_object* v_a_4609_; 
lean_dec(v_a_4599_);
v_a_4608_ = lean_ctor_get(v___x_4606_, 0);
lean_inc(v_a_4608_);
v_a_4609_ = lean_ctor_get(v___x_4606_, 1);
lean_inc(v_a_4609_);
lean_dec_ref_known(v___x_4606_, 2);
v_a_4558_ = v_a_4608_;
v_a_4559_ = v_a_4609_;
goto v___jp_4557_;
}
}
}
}
else
{
lean_object* v_a_4610_; lean_object* v_a_4611_; 
lean_dec_ref(v_bs_x27_4569_);
lean_dec_ref(v___y_4550_);
v_a_4610_ = lean_ctor_get(v___x_4581_, 0);
lean_inc(v_a_4610_);
v_a_4611_ = lean_ctor_get(v___x_4581_, 1);
lean_inc(v_a_4611_);
lean_dec_ref_known(v___x_4581_, 2);
v_a_4558_ = v_a_4610_;
v_a_4559_ = v_a_4611_;
goto v___jp_4557_;
}
v___jp_4570_:
{
size_t v___x_4573_; size_t v___x_4574_; lean_object* v___x_4575_; 
v___x_4573_ = ((size_t)1ULL);
v___x_4574_ = lean_usize_add(v_i_4548_, v___x_4573_);
v___x_4575_ = lean_array_uset(v_bs_x27_4569_, v_i_4548_, v_a_4571_);
v_i_4548_ = v___x_4574_;
v_bs_4549_ = v___x_4575_;
v___y_4555_ = v_a_4572_;
goto _start;
}
}
v___jp_4557_:
{
lean_object* v___x_4560_; 
v___x_4560_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4560_, 0, v_a_4558_);
lean_ctor_set(v___x_4560_, 1, v_a_4559_);
return v___x_4560_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__2___boxed(lean_object* v_sz_4612_, lean_object* v_i_4613_, lean_object* v_bs_4614_, lean_object* v___y_4615_, lean_object* v___y_4616_, lean_object* v___y_4617_, lean_object* v___y_4618_, lean_object* v___y_4619_, lean_object* v___y_4620_, lean_object* v___y_4621_){
_start:
{
size_t v_sz_boxed_4622_; size_t v_i_boxed_4623_; lean_object* v_res_4624_; 
v_sz_boxed_4622_ = lean_unbox_usize(v_sz_4612_);
lean_dec(v_sz_4612_);
v_i_boxed_4623_ = lean_unbox_usize(v_i_4613_);
lean_dec(v_i_4613_);
v_res_4624_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__2(v_sz_boxed_4622_, v_i_boxed_4623_, v_bs_4614_, v___y_4615_, v___y_4616_, v___y_4617_, v___y_4618_, v___y_4619_, v___y_4620_);
lean_dec_ref(v___y_4619_);
lean_dec(v___y_4618_);
lean_dec(v___y_4617_);
lean_dec(v___y_4616_);
return v_res_4624_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared___lam__0(lean_object* v_baseName_4626_, lean_object* v___x_4627_, lean_object* v___x_4628_, lean_object* v_self_4629_, lean_object* v___x_4630_, lean_object* v_dir_4631_, lean_object* v_pkg_4632_, lean_object* v_targetDecls_4633_, lean_object* v_name_4634_, lean_object* v_config_4635_, lean_object* v_config_4636_, lean_object* v___x_4637_, lean_object* v___y_4638_, lean_object* v___y_4639_, lean_object* v___y_4640_, lean_object* v___y_4641_, lean_object* v___y_4642_, lean_object* v___y_4643_){
_start:
{
lean_object* v_a_4646_; lean_object* v_a_4647_; lean_object* v_a_4650_; lean_object* v_a_4651_; lean_object* v___y_4654_; lean_object* v___y_4655_; lean_object* v___y_4656_; lean_object* v___y_4657_; lean_object* v___y_4658_; lean_object* v___y_4659_; lean_object* v___y_4660_; uint8_t v___y_4661_; lean_object* v___y_4662_; lean_object* v___y_4663_; lean_object* v___y_4664_; lean_object* v___y_4678_; lean_object* v___y_4679_; lean_object* v___y_4680_; lean_object* v___y_4681_; lean_object* v___y_4682_; lean_object* v___y_4683_; lean_object* v___y_4684_; lean_object* v_a_4685_; lean_object* v_a_4686_; lean_object* v___y_4706_; lean_object* v___y_4707_; lean_object* v___y_4708_; lean_object* v___y_4709_; lean_object* v___y_4710_; lean_object* v___y_4711_; lean_object* v___y_4712_; size_t v___y_4713_; lean_object* v___y_4714_; lean_object* v___y_4715_; lean_object* v___y_4716_; lean_object* v___y_4717_; lean_object* v___y_4727_; lean_object* v___y_4728_; lean_object* v___y_4729_; lean_object* v___y_4730_; lean_object* v___y_4731_; lean_object* v___y_4732_; size_t v___y_4733_; lean_object* v___y_4734_; lean_object* v___y_4735_; lean_object* v_a_4736_; lean_object* v_a_4737_; lean_object* v___y_4744_; lean_object* v___y_4745_; lean_object* v___y_4746_; lean_object* v___y_4747_; size_t v___y_4748_; lean_object* v___y_4749_; lean_object* v___y_4750_; lean_object* v___y_4751_; lean_object* v___y_4752_; lean_object* v___y_4753_; lean_object* v___y_4754_; lean_object* v___y_4755_; lean_object* v___y_4756_; lean_object* v___y_4773_; lean_object* v___y_4774_; lean_object* v___y_4775_; lean_object* v___y_4776_; size_t v___y_4777_; lean_object* v___y_4778_; lean_object* v___y_4779_; lean_object* v___y_4780_; lean_object* v___y_4781_; lean_object* v___y_4782_; lean_object* v___y_4783_; lean_object* v___y_4784_; lean_object* v___y_4785_; lean_object* v___y_4804_; lean_object* v___y_4805_; lean_object* v___y_4806_; lean_object* v___y_4807_; lean_object* v___y_4808_; lean_object* v___y_4809_; lean_object* v___y_4810_; lean_object* v___y_4811_; lean_object* v___y_4812_; lean_object* v___y_4813_; lean_object* v_a_4814_; lean_object* v_a_4815_; lean_object* v___y_4829_; lean_object* v_a_4830_; lean_object* v_a_4831_; lean_object* v_a_4863_; lean_object* v_a_4864_; lean_object* v___x_4883_; 
lean_inc_ref(v___y_4638_);
lean_inc_ref(v___y_4642_);
lean_inc(v___y_4641_);
lean_inc(v___y_4640_);
lean_inc(v___x_4630_);
v___x_4883_ = lean_apply_7(v___y_4638_, v___x_4637_, v___x_4630_, v___y_4640_, v___y_4641_, v___y_4642_, v___y_4643_, lean_box(0));
if (lean_obj_tag(v___x_4883_) == 0)
{
lean_object* v_a_4884_; lean_object* v_a_4885_; lean_object* v_task_4886_; lean_object* v___x_4887_; 
v_a_4884_ = lean_ctor_get(v___x_4883_, 0);
lean_inc(v_a_4884_);
v_a_4885_ = lean_ctor_get(v___x_4883_, 1);
lean_inc(v_a_4885_);
lean_dec_ref_known(v___x_4883_, 2);
v_task_4886_ = lean_ctor_get(v_a_4884_, 0);
lean_inc_ref(v_task_4886_);
lean_dec(v_a_4884_);
v___x_4887_ = lean_io_wait(v_task_4886_);
if (lean_obj_tag(v___x_4887_) == 0)
{
lean_object* v_a_4888_; lean_object* v_a_4889_; lean_object* v_log_4890_; lean_object* v___x_4891_; lean_object* v___x_4892_; uint8_t v___x_4893_; 
v_a_4888_ = lean_ctor_get(v___x_4887_, 1);
lean_inc(v_a_4888_);
v_a_4889_ = lean_ctor_get(v___x_4887_, 0);
lean_inc(v_a_4889_);
lean_dec_ref_known(v___x_4887_, 2);
v_log_4890_ = lean_ctor_get(v_a_4888_, 0);
lean_inc_ref(v_log_4890_);
lean_dec(v_a_4888_);
v___x_4891_ = lean_unsigned_to_nat(0u);
v___x_4892_ = lean_array_get_size(v_log_4890_);
v___x_4893_ = lean_nat_dec_lt(v___x_4891_, v___x_4892_);
if (v___x_4893_ == 0)
{
lean_dec_ref(v_log_4890_);
v_a_4863_ = v_a_4889_;
v_a_4864_ = v_a_4885_;
goto v___jp_4862_;
}
else
{
lean_object* v___x_4894_; size_t v___x_4895_; size_t v___x_4896_; lean_object* v___x_4897_; 
v___x_4894_ = lean_box(0);
v___x_4895_ = ((size_t)0ULL);
v___x_4896_ = lean_usize_of_nat(v___x_4892_);
v___x_4897_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__2(v_log_4890_, v___x_4895_, v___x_4896_, v___x_4894_, v_a_4885_);
lean_dec_ref(v_log_4890_);
if (lean_obj_tag(v___x_4897_) == 0)
{
lean_object* v_a_4898_; 
v_a_4898_ = lean_ctor_get(v___x_4897_, 1);
lean_inc(v_a_4898_);
lean_dec_ref_known(v___x_4897_, 2);
v_a_4863_ = v_a_4889_;
v_a_4864_ = v_a_4898_;
goto v___jp_4862_;
}
else
{
lean_object* v_a_4899_; lean_object* v_a_4900_; 
lean_dec(v_a_4889_);
lean_dec_ref(v___y_4638_);
lean_dec_ref(v_config_4635_);
lean_dec(v_name_4634_);
lean_dec_ref(v_pkg_4632_);
lean_dec_ref(v_dir_4631_);
lean_dec(v___x_4630_);
lean_dec_ref(v_self_4629_);
lean_dec(v_baseName_4626_);
v_a_4899_ = lean_ctor_get(v___x_4897_, 0);
lean_inc(v_a_4899_);
v_a_4900_ = lean_ctor_get(v___x_4897_, 1);
lean_inc(v_a_4900_);
lean_dec_ref_known(v___x_4897_, 2);
v_a_4646_ = v_a_4899_;
v_a_4647_ = v_a_4900_;
goto v___jp_4645_;
}
}
}
else
{
lean_object* v_a_4901_; lean_object* v_a_4902_; lean_object* v_log_4903_; lean_object* v___x_4904_; lean_object* v___x_4905_; uint8_t v___x_4906_; 
lean_dec_ref(v___y_4638_);
lean_dec_ref(v_config_4635_);
lean_dec(v_name_4634_);
lean_dec_ref(v_pkg_4632_);
lean_dec_ref(v_dir_4631_);
lean_dec(v___x_4630_);
lean_dec_ref(v_self_4629_);
lean_dec(v_baseName_4626_);
v_a_4901_ = lean_ctor_get(v___x_4887_, 1);
lean_inc(v_a_4901_);
v_a_4902_ = lean_ctor_get(v___x_4887_, 0);
lean_inc(v_a_4902_);
lean_dec_ref_known(v___x_4887_, 2);
v_log_4903_ = lean_ctor_get(v_a_4901_, 0);
lean_inc_ref(v_log_4903_);
lean_dec(v_a_4901_);
v___x_4904_ = lean_unsigned_to_nat(0u);
v___x_4905_ = lean_array_get_size(v_log_4903_);
v___x_4906_ = lean_nat_dec_lt(v___x_4904_, v___x_4905_);
if (v___x_4906_ == 0)
{
lean_dec_ref(v_log_4903_);
v_a_4646_ = v_a_4902_;
v_a_4647_ = v_a_4885_;
goto v___jp_4645_;
}
else
{
lean_object* v___x_4907_; size_t v___x_4908_; size_t v___x_4909_; lean_object* v___x_4910_; 
v___x_4907_ = lean_box(0);
v___x_4908_ = ((size_t)0ULL);
v___x_4909_ = lean_usize_of_nat(v___x_4905_);
v___x_4910_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__2(v_log_4903_, v___x_4908_, v___x_4909_, v___x_4907_, v_a_4885_);
lean_dec_ref(v_log_4903_);
if (lean_obj_tag(v___x_4910_) == 0)
{
lean_object* v_a_4911_; 
v_a_4911_ = lean_ctor_get(v___x_4910_, 1);
lean_inc(v_a_4911_);
lean_dec_ref_known(v___x_4910_, 2);
v_a_4646_ = v_a_4902_;
v_a_4647_ = v_a_4911_;
goto v___jp_4645_;
}
else
{
lean_object* v_a_4912_; lean_object* v_a_4913_; 
lean_dec(v_a_4902_);
v_a_4912_ = lean_ctor_get(v___x_4910_, 0);
lean_inc(v_a_4912_);
v_a_4913_ = lean_ctor_get(v___x_4910_, 1);
lean_inc(v_a_4913_);
lean_dec_ref_known(v___x_4910_, 2);
v_a_4646_ = v_a_4912_;
v_a_4647_ = v_a_4913_;
goto v___jp_4645_;
}
}
}
}
else
{
lean_object* v_a_4914_; lean_object* v_a_4915_; lean_object* v___x_4917_; uint8_t v_isShared_4918_; uint8_t v_isSharedCheck_4922_; 
lean_dec_ref(v___y_4638_);
lean_dec_ref(v_config_4635_);
lean_dec(v_name_4634_);
lean_dec_ref(v_pkg_4632_);
lean_dec_ref(v_dir_4631_);
lean_dec(v___x_4630_);
lean_dec_ref(v_self_4629_);
lean_dec(v_baseName_4626_);
v_a_4914_ = lean_ctor_get(v___x_4883_, 0);
v_a_4915_ = lean_ctor_get(v___x_4883_, 1);
v_isSharedCheck_4922_ = !lean_is_exclusive(v___x_4883_);
if (v_isSharedCheck_4922_ == 0)
{
v___x_4917_ = v___x_4883_;
v_isShared_4918_ = v_isSharedCheck_4922_;
goto v_resetjp_4916_;
}
else
{
lean_inc(v_a_4915_);
lean_inc(v_a_4914_);
lean_dec(v___x_4883_);
v___x_4917_ = lean_box(0);
v_isShared_4918_ = v_isSharedCheck_4922_;
goto v_resetjp_4916_;
}
v_resetjp_4916_:
{
lean_object* v___x_4920_; 
if (v_isShared_4918_ == 0)
{
v___x_4920_ = v___x_4917_;
goto v_reusejp_4919_;
}
else
{
lean_object* v_reuseFailAlloc_4921_; 
v_reuseFailAlloc_4921_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4921_, 0, v_a_4914_);
lean_ctor_set(v_reuseFailAlloc_4921_, 1, v_a_4915_);
v___x_4920_ = v_reuseFailAlloc_4921_;
goto v_reusejp_4919_;
}
v_reusejp_4919_:
{
return v___x_4920_;
}
}
}
v___jp_4645_:
{
lean_object* v___x_4648_; 
v___x_4648_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4648_, 0, v_a_4646_);
lean_ctor_set(v___x_4648_, 1, v_a_4647_);
return v___x_4648_;
}
v___jp_4649_:
{
lean_object* v___x_4652_; 
v___x_4652_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4652_, 0, v_a_4650_);
lean_ctor_set(v___x_4652_, 1, v_a_4651_);
return v___x_4652_;
}
v___jp_4653_:
{
uint8_t v___x_4665_; lean_object* v___x_4666_; lean_object* v___x_4667_; lean_object* v___x_4668_; lean_object* v___x_4669_; lean_object* v___x_4670_; lean_object* v___x_4671_; lean_object* v___x_4672_; uint8_t v___x_4673_; lean_object* v___x_4674_; lean_object* v___x_4675_; lean_object* v___x_4676_; 
v___x_4665_ = 2;
v___x_4666_ = l_Lean_Name_toString(v_baseName_4626_, v___y_4661_);
v___x_4667_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared___lam__0___closed__0));
v___x_4668_ = lean_string_append(v___x_4666_, v___x_4667_);
v___x_4669_ = lean_string_append(v___x_4668_, v___x_4627_);
v___x_4670_ = lean_string_append(v___x_4669_, v___x_4628_);
v___x_4671_ = l_Array_append___redArg(v___y_4662_, v___y_4655_);
v___x_4672_ = l_Array_append___redArg(v___y_4660_, v___y_4659_);
v___x_4673_ = l_Lake_LeanLib_isPlugin(v_self_4629_);
v___x_4674_ = lean_obj_once(&l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__2___closed__1, &l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__2___closed__1_once, _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__2___closed__1);
v___x_4675_ = l_Lake_buildNativeSharedLib(v___x_4665_, v___x_4670_, v___y_4664_, v___y_4654_, v___y_4663_, v___y_4656_, v___y_4658_, v___x_4671_, v___x_4672_, v___x_4673_, v___y_4638_, v___x_4630_, v___y_4640_, v___y_4641_, v___y_4642_, v___x_4674_);
lean_dec(v___x_4630_);
v___x_4676_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4676_, 0, v___x_4675_);
lean_ctor_set(v___x_4676_, 1, v___y_4657_);
return v___x_4676_;
}
v___jp_4677_:
{
lean_object* v___x_4687_; lean_object* v___x_4688_; lean_object* v___x_4689_; lean_object* v___x_4690_; lean_object* v___x_4691_; uint8_t v___x_4692_; lean_object* v___x_4693_; lean_object* v___x_4694_; lean_object* v___x_4695_; 
v___x_4687_ = l_System_FilePath_normalize(v___y_4684_);
v___x_4688_ = l_Lake_joinRelative(v_dir_4631_, v___x_4687_);
v___x_4689_ = l_System_FilePath_normalize(v___y_4679_);
v___x_4690_ = l_Lake_joinRelative(v___x_4688_, v___x_4689_);
lean_inc_ref(v_self_4629_);
v___x_4691_ = l_Lake_LeanLib_libName(v_self_4629_);
v___x_4692_ = 0;
v___x_4693_ = l_Lake_nameToSharedLib(v___x_4691_, v___x_4692_);
v___x_4694_ = l_Lake_joinRelative(v___x_4690_, v___x_4693_);
lean_inc_ref(v___x_4694_);
lean_inc_ref(v_pkg_4632_);
v___x_4695_ = l_Lake_remoteBuildPath(v_pkg_4632_, v___x_4694_);
if (lean_obj_tag(v___x_4695_) == 0)
{
lean_dec_ref(v_pkg_4632_);
v___y_4654_ = v___x_4691_;
v___y_4655_ = v___y_4678_;
v___y_4656_ = v___y_4680_;
v___y_4657_ = v_a_4686_;
v___y_4658_ = v_a_4685_;
v___y_4659_ = v___y_4682_;
v___y_4660_ = v___y_4681_;
v___y_4661_ = v___x_4692_;
v___y_4662_ = v___y_4683_;
v___y_4663_ = v___x_4694_;
v___y_4664_ = v___x_4695_;
goto v___jp_4653_;
}
else
{
lean_object* v___x_4697_; uint8_t v_isShared_4698_; uint8_t v_isSharedCheck_4703_; 
v_isSharedCheck_4703_ = !lean_is_exclusive(v___x_4695_);
if (v_isSharedCheck_4703_ == 0)
{
lean_object* v_unused_4704_; 
v_unused_4704_ = lean_ctor_get(v___x_4695_, 0);
lean_dec(v_unused_4704_);
v___x_4697_ = v___x_4695_;
v_isShared_4698_ = v_isSharedCheck_4703_;
goto v_resetjp_4696_;
}
else
{
lean_dec(v___x_4695_);
v___x_4697_ = lean_box(0);
v_isShared_4698_ = v_isSharedCheck_4703_;
goto v_resetjp_4696_;
}
v_resetjp_4696_:
{
lean_object* v___x_4699_; lean_object* v___x_4701_; 
v___x_4699_ = l_Lake_remoteLibraryPath(v_pkg_4632_, v___x_4691_);
if (v_isShared_4698_ == 0)
{
lean_ctor_set(v___x_4697_, 0, v___x_4699_);
v___x_4701_ = v___x_4697_;
goto v_reusejp_4700_;
}
else
{
lean_object* v_reuseFailAlloc_4702_; 
v_reuseFailAlloc_4702_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4702_, 0, v___x_4699_);
v___x_4701_ = v_reuseFailAlloc_4702_;
goto v_reusejp_4700_;
}
v_reusejp_4700_:
{
v___y_4654_ = v___x_4691_;
v___y_4655_ = v___y_4678_;
v___y_4656_ = v___y_4680_;
v___y_4657_ = v_a_4686_;
v___y_4658_ = v_a_4685_;
v___y_4659_ = v___y_4682_;
v___y_4660_ = v___y_4681_;
v___y_4661_ = v___x_4692_;
v___y_4662_ = v___y_4683_;
v___y_4663_ = v___x_4694_;
v___y_4664_ = v___x_4701_;
goto v___jp_4653_;
}
}
}
}
v___jp_4705_:
{
lean_object* v___x_4718_; uint8_t v___x_4719_; 
v___x_4718_ = lean_array_get_size(v___y_4717_);
v___x_4719_ = lean_nat_dec_lt(v___y_4715_, v___x_4718_);
if (v___x_4719_ == 0)
{
lean_dec_ref(v___y_4717_);
v___y_4678_ = v___y_4707_;
v___y_4679_ = v___y_4706_;
v___y_4680_ = v___y_4708_;
v___y_4681_ = v___y_4712_;
v___y_4682_ = v___y_4711_;
v___y_4683_ = v___y_4714_;
v___y_4684_ = v___y_4716_;
v_a_4685_ = v___y_4709_;
v_a_4686_ = v___y_4710_;
goto v___jp_4677_;
}
else
{
size_t v___x_4720_; lean_object* v___x_4721_; 
v___x_4720_ = lean_usize_of_nat(v___x_4718_);
lean_inc_ref(v___y_4638_);
v___x_4721_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__4(v___y_4717_, v___y_4713_, v___x_4720_, v___y_4709_, v___y_4638_, v___x_4630_, v___y_4640_, v___y_4641_, v___y_4642_, v___y_4710_);
lean_dec_ref(v___y_4717_);
if (lean_obj_tag(v___x_4721_) == 0)
{
lean_object* v_a_4722_; lean_object* v_a_4723_; 
v_a_4722_ = lean_ctor_get(v___x_4721_, 0);
lean_inc(v_a_4722_);
v_a_4723_ = lean_ctor_get(v___x_4721_, 1);
lean_inc(v_a_4723_);
lean_dec_ref_known(v___x_4721_, 2);
v___y_4678_ = v___y_4707_;
v___y_4679_ = v___y_4706_;
v___y_4680_ = v___y_4708_;
v___y_4681_ = v___y_4712_;
v___y_4682_ = v___y_4711_;
v___y_4683_ = v___y_4714_;
v___y_4684_ = v___y_4716_;
v_a_4685_ = v_a_4722_;
v_a_4686_ = v_a_4723_;
goto v___jp_4677_;
}
else
{
lean_object* v_a_4724_; lean_object* v_a_4725_; 
lean_dec_ref(v___y_4716_);
lean_dec_ref(v___y_4714_);
lean_dec_ref(v___y_4712_);
lean_dec_ref(v___y_4708_);
lean_dec_ref(v___y_4706_);
lean_dec_ref(v___y_4638_);
lean_dec_ref(v_pkg_4632_);
lean_dec_ref(v_dir_4631_);
lean_dec(v___x_4630_);
lean_dec_ref(v_self_4629_);
lean_dec(v_baseName_4626_);
v_a_4724_ = lean_ctor_get(v___x_4721_, 0);
lean_inc(v_a_4724_);
v_a_4725_ = lean_ctor_get(v___x_4721_, 1);
lean_inc(v_a_4725_);
lean_dec_ref_known(v___x_4721_, 2);
v_a_4650_ = v_a_4724_;
v_a_4651_ = v_a_4725_;
goto v___jp_4649_;
}
}
}
v___jp_4726_:
{
lean_object* v___x_4738_; lean_object* v___x_4739_; uint8_t v___x_4740_; 
v___x_4738_ = lean_mk_empty_array_with_capacity(v___y_4735_);
v___x_4739_ = lean_array_get_size(v_targetDecls_4633_);
v___x_4740_ = lean_nat_dec_lt(v___y_4735_, v___x_4739_);
if (v___x_4740_ == 0)
{
v___y_4706_ = v___y_4728_;
v___y_4707_ = v___y_4727_;
v___y_4708_ = v___y_4729_;
v___y_4709_ = v_a_4736_;
v___y_4710_ = v_a_4737_;
v___y_4711_ = v___y_4731_;
v___y_4712_ = v___y_4730_;
v___y_4713_ = v___y_4733_;
v___y_4714_ = v___y_4732_;
v___y_4715_ = v___y_4735_;
v___y_4716_ = v___y_4734_;
v___y_4717_ = v___x_4738_;
goto v___jp_4705_;
}
else
{
size_t v___x_4741_; lean_object* v___x_4742_; 
v___x_4741_ = lean_usize_of_nat(v___x_4739_);
lean_inc_ref(v_pkg_4632_);
v___x_4742_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__5(v_pkg_4632_, v_targetDecls_4633_, v___y_4733_, v___x_4741_, v___x_4738_);
v___y_4706_ = v___y_4728_;
v___y_4707_ = v___y_4727_;
v___y_4708_ = v___y_4729_;
v___y_4709_ = v_a_4736_;
v___y_4710_ = v_a_4737_;
v___y_4711_ = v___y_4731_;
v___y_4712_ = v___y_4730_;
v___y_4713_ = v___y_4733_;
v___y_4714_ = v___y_4732_;
v___y_4715_ = v___y_4735_;
v___y_4716_ = v___y_4734_;
v___y_4717_ = v___x_4742_;
goto v___jp_4705_;
}
}
v___jp_4743_:
{
size_t v_sz_4757_; lean_object* v___x_4758_; 
v_sz_4757_ = lean_array_size(v___y_4756_);
lean_inc_ref(v___y_4638_);
v___x_4758_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__3(v_sz_4757_, v___y_4748_, v___y_4756_, v___y_4638_, v___x_4630_, v___y_4640_, v___y_4641_, v___y_4642_, v___y_4753_);
if (lean_obj_tag(v___x_4758_) == 0)
{
lean_object* v_a_4759_; lean_object* v_a_4760_; lean_object* v___x_4761_; lean_object* v___x_4762_; uint8_t v___x_4763_; 
v_a_4759_ = lean_ctor_get(v___x_4758_, 0);
lean_inc(v_a_4759_);
v_a_4760_ = lean_ctor_get(v___x_4758_, 1);
lean_inc(v_a_4760_);
lean_dec_ref_known(v___x_4758_, 2);
v___x_4761_ = l_Array_append___redArg(v___y_4746_, v___y_4751_);
v___x_4762_ = lean_array_get_size(v___x_4761_);
v___x_4763_ = lean_nat_dec_lt(v___y_4755_, v___x_4762_);
if (v___x_4763_ == 0)
{
lean_dec_ref(v___x_4761_);
v___y_4727_ = v___y_4744_;
v___y_4728_ = v___y_4745_;
v___y_4729_ = v___y_4749_;
v___y_4730_ = v___y_4750_;
v___y_4731_ = v___y_4747_;
v___y_4732_ = v___y_4752_;
v___y_4733_ = v___y_4748_;
v___y_4734_ = v___y_4754_;
v___y_4735_ = v___y_4755_;
v_a_4736_ = v_a_4759_;
v_a_4737_ = v_a_4760_;
goto v___jp_4726_;
}
else
{
size_t v___x_4764_; lean_object* v___x_4765_; 
v___x_4764_ = lean_usize_of_nat(v___x_4762_);
lean_inc_ref(v___y_4638_);
lean_inc_ref(v_pkg_4632_);
v___x_4765_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__6(v_pkg_4632_, v___x_4761_, v___y_4748_, v___x_4764_, v_a_4759_, v___y_4638_, v___x_4630_, v___y_4640_, v___y_4641_, v___y_4642_, v_a_4760_);
lean_dec_ref(v___x_4761_);
if (lean_obj_tag(v___x_4765_) == 0)
{
lean_object* v_a_4766_; lean_object* v_a_4767_; 
v_a_4766_ = lean_ctor_get(v___x_4765_, 0);
lean_inc(v_a_4766_);
v_a_4767_ = lean_ctor_get(v___x_4765_, 1);
lean_inc(v_a_4767_);
lean_dec_ref_known(v___x_4765_, 2);
v___y_4727_ = v___y_4744_;
v___y_4728_ = v___y_4745_;
v___y_4729_ = v___y_4749_;
v___y_4730_ = v___y_4750_;
v___y_4731_ = v___y_4747_;
v___y_4732_ = v___y_4752_;
v___y_4733_ = v___y_4748_;
v___y_4734_ = v___y_4754_;
v___y_4735_ = v___y_4755_;
v_a_4736_ = v_a_4766_;
v_a_4737_ = v_a_4767_;
goto v___jp_4726_;
}
else
{
lean_object* v_a_4768_; lean_object* v_a_4769_; 
lean_dec_ref(v___y_4754_);
lean_dec_ref(v___y_4752_);
lean_dec_ref(v___y_4750_);
lean_dec_ref(v___y_4749_);
lean_dec_ref(v___y_4745_);
lean_dec_ref(v___y_4638_);
lean_dec_ref(v_pkg_4632_);
lean_dec_ref(v_dir_4631_);
lean_dec(v___x_4630_);
lean_dec_ref(v_self_4629_);
lean_dec(v_baseName_4626_);
v_a_4768_ = lean_ctor_get(v___x_4765_, 0);
lean_inc(v_a_4768_);
v_a_4769_ = lean_ctor_get(v___x_4765_, 1);
lean_inc(v_a_4769_);
lean_dec_ref_known(v___x_4765_, 2);
v_a_4650_ = v_a_4768_;
v_a_4651_ = v_a_4769_;
goto v___jp_4649_;
}
}
}
else
{
lean_object* v_a_4770_; lean_object* v_a_4771_; 
lean_dec_ref(v___y_4754_);
lean_dec_ref(v___y_4752_);
lean_dec_ref(v___y_4750_);
lean_dec_ref(v___y_4749_);
lean_dec_ref(v___y_4746_);
lean_dec_ref(v___y_4745_);
lean_dec_ref(v___y_4638_);
lean_dec_ref(v_pkg_4632_);
lean_dec_ref(v_dir_4631_);
lean_dec(v___x_4630_);
lean_dec_ref(v_self_4629_);
lean_dec(v_baseName_4626_);
v_a_4770_ = lean_ctor_get(v___x_4758_, 0);
lean_inc(v_a_4770_);
v_a_4771_ = lean_ctor_get(v___x_4758_, 1);
lean_inc(v_a_4771_);
lean_dec_ref_known(v___x_4758_, 2);
v_a_4650_ = v_a_4770_;
v_a_4651_ = v_a_4771_;
goto v___jp_4649_;
}
}
v___jp_4772_:
{
lean_object* v_toArray_4786_; lean_object* v___x_4788_; uint8_t v_isShared_4789_; uint8_t v_isSharedCheck_4801_; 
v_toArray_4786_ = lean_ctor_get(v___y_4785_, 1);
v_isSharedCheck_4801_ = !lean_is_exclusive(v___y_4785_);
if (v_isSharedCheck_4801_ == 0)
{
lean_object* v_unused_4802_; 
v_unused_4802_ = lean_ctor_get(v___y_4785_, 0);
lean_dec(v_unused_4802_);
v___x_4788_ = v___y_4785_;
v_isShared_4789_ = v_isSharedCheck_4801_;
goto v_resetjp_4787_;
}
else
{
lean_inc(v_toArray_4786_);
lean_dec(v___y_4785_);
v___x_4788_ = lean_box(0);
v_isShared_4789_ = v_isSharedCheck_4801_;
goto v_resetjp_4787_;
}
v_resetjp_4787_:
{
lean_object* v___x_4790_; lean_object* v___x_4791_; uint8_t v___x_4792_; 
v___x_4790_ = lean_mk_empty_array_with_capacity(v___y_4782_);
v___x_4791_ = lean_array_get_size(v_toArray_4786_);
v___x_4792_ = lean_nat_dec_lt(v___y_4782_, v___x_4791_);
if (v___x_4792_ == 0)
{
lean_del_object(v___x_4788_);
lean_dec_ref(v_toArray_4786_);
lean_dec(v_name_4634_);
v___y_4744_ = v___y_4773_;
v___y_4745_ = v___y_4774_;
v___y_4746_ = v___y_4775_;
v___y_4747_ = v___y_4776_;
v___y_4748_ = v___y_4777_;
v___y_4749_ = v___y_4778_;
v___y_4750_ = v___y_4779_;
v___y_4751_ = v___y_4780_;
v___y_4752_ = v___y_4781_;
v___y_4753_ = v___y_4783_;
v___y_4754_ = v___y_4784_;
v___y_4755_ = v___y_4782_;
v___y_4756_ = v___x_4790_;
goto v___jp_4743_;
}
else
{
lean_object* v___x_4793_; lean_object* v___x_4794_; lean_object* v___x_4796_; 
v___x_4793_ = l_Lean_NameSet_empty;
v___x_4794_ = l_Lean_NameSet_insert(v___x_4793_, v_name_4634_);
if (v_isShared_4789_ == 0)
{
lean_ctor_set(v___x_4788_, 1, v___x_4790_);
lean_ctor_set(v___x_4788_, 0, v___x_4794_);
v___x_4796_ = v___x_4788_;
goto v_reusejp_4795_;
}
else
{
lean_object* v_reuseFailAlloc_4800_; 
v_reuseFailAlloc_4800_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4800_, 0, v___x_4794_);
lean_ctor_set(v_reuseFailAlloc_4800_, 1, v___x_4790_);
v___x_4796_ = v_reuseFailAlloc_4800_;
goto v_reusejp_4795_;
}
v_reusejp_4795_:
{
size_t v___x_4797_; lean_object* v___x_4798_; lean_object* v_snd_4799_; 
v___x_4797_ = lean_usize_of_nat(v___x_4791_);
v___x_4798_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__7(v_toArray_4786_, v___y_4777_, v___x_4797_, v___x_4796_);
lean_dec_ref(v_toArray_4786_);
v_snd_4799_ = lean_ctor_get(v___x_4798_, 1);
lean_inc(v_snd_4799_);
lean_dec_ref(v___x_4798_);
v___y_4744_ = v___y_4773_;
v___y_4745_ = v___y_4774_;
v___y_4746_ = v___y_4775_;
v___y_4747_ = v___y_4776_;
v___y_4748_ = v___y_4777_;
v___y_4749_ = v___y_4778_;
v___y_4750_ = v___y_4779_;
v___y_4751_ = v___y_4780_;
v___y_4752_ = v___y_4781_;
v___y_4753_ = v___y_4783_;
v___y_4754_ = v___y_4784_;
v___y_4755_ = v___y_4782_;
v___y_4756_ = v_snd_4799_;
goto v___jp_4743_;
}
}
}
}
v___jp_4803_:
{
size_t v_sz_4816_; size_t v___x_4817_; lean_object* v___x_4818_; 
v_sz_4816_ = lean_array_size(v___y_4806_);
v___x_4817_ = ((size_t)0ULL);
lean_inc_ref(v___y_4638_);
v___x_4818_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__2(v_sz_4816_, v___x_4817_, v___y_4806_, v___y_4638_, v___x_4630_, v___y_4640_, v___y_4641_, v___y_4642_, v_a_4815_);
if (lean_obj_tag(v___x_4818_) == 0)
{
lean_object* v_a_4819_; lean_object* v_a_4820_; lean_object* v___x_4821_; lean_object* v___x_4822_; uint8_t v___x_4823_; 
v_a_4819_ = lean_ctor_get(v___x_4818_, 0);
lean_inc(v_a_4819_);
v_a_4820_ = lean_ctor_get(v___x_4818_, 1);
lean_inc(v_a_4820_);
lean_dec_ref_known(v___x_4818_, 2);
v___x_4821_ = l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__8;
v___x_4822_ = lean_array_get_size(v_a_4819_);
v___x_4823_ = lean_nat_dec_lt(v___y_4812_, v___x_4822_);
if (v___x_4823_ == 0)
{
lean_dec(v_a_4819_);
v___y_4773_ = v___y_4805_;
v___y_4774_ = v___y_4804_;
v___y_4775_ = v___y_4809_;
v___y_4776_ = v___y_4808_;
v___y_4777_ = v___x_4817_;
v___y_4778_ = v_a_4814_;
v___y_4779_ = v___y_4807_;
v___y_4780_ = v___y_4810_;
v___y_4781_ = v___y_4811_;
v___y_4782_ = v___y_4812_;
v___y_4783_ = v_a_4820_;
v___y_4784_ = v___y_4813_;
v___y_4785_ = v___x_4821_;
goto v___jp_4772_;
}
else
{
size_t v___x_4824_; lean_object* v___x_4825_; 
v___x_4824_ = lean_usize_of_nat(v___x_4822_);
v___x_4825_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__9(v_a_4819_, v___x_4817_, v___x_4824_, v___x_4821_);
lean_dec(v_a_4819_);
v___y_4773_ = v___y_4805_;
v___y_4774_ = v___y_4804_;
v___y_4775_ = v___y_4809_;
v___y_4776_ = v___y_4808_;
v___y_4777_ = v___x_4817_;
v___y_4778_ = v_a_4814_;
v___y_4779_ = v___y_4807_;
v___y_4780_ = v___y_4810_;
v___y_4781_ = v___y_4811_;
v___y_4782_ = v___y_4812_;
v___y_4783_ = v_a_4820_;
v___y_4784_ = v___y_4813_;
v___y_4785_ = v___x_4825_;
goto v___jp_4772_;
}
}
else
{
lean_object* v_a_4826_; lean_object* v_a_4827_; 
lean_dec_ref(v_a_4814_);
lean_dec_ref(v___y_4813_);
lean_dec_ref(v___y_4811_);
lean_dec_ref(v___y_4809_);
lean_dec_ref(v___y_4807_);
lean_dec_ref(v___y_4804_);
lean_dec_ref(v___y_4638_);
lean_dec(v_name_4634_);
lean_dec_ref(v_pkg_4632_);
lean_dec_ref(v_dir_4631_);
lean_dec(v___x_4630_);
lean_dec_ref(v_self_4629_);
lean_dec(v_baseName_4626_);
v_a_4826_ = lean_ctor_get(v___x_4818_, 0);
lean_inc(v_a_4826_);
v_a_4827_ = lean_ctor_get(v___x_4818_, 1);
lean_inc(v_a_4827_);
lean_dec_ref_known(v___x_4818_, 2);
v_a_4650_ = v_a_4826_;
v_a_4651_ = v_a_4827_;
goto v___jp_4649_;
}
}
v___jp_4828_:
{
lean_object* v_toLeanConfig_4832_; lean_object* v_toLeanConfig_4833_; lean_object* v_buildDir_4834_; lean_object* v_nativeLibDir_4835_; lean_object* v_moreLinkObjs_4836_; lean_object* v_moreLinkLibs_4837_; lean_object* v_moreLinkArgs_4838_; lean_object* v_weakLinkArgs_4839_; lean_object* v_moreLinkObjs_4840_; lean_object* v_moreLinkLibs_4841_; lean_object* v_moreLinkArgs_4842_; lean_object* v_weakLinkArgs_4843_; lean_object* v___x_4844_; lean_object* v___x_4845_; lean_object* v___x_4846_; uint8_t v___x_4847_; 
v_toLeanConfig_4832_ = lean_ctor_get(v_config_4635_, 1);
lean_inc_ref(v_toLeanConfig_4832_);
v_toLeanConfig_4833_ = lean_ctor_get(v_config_4636_, 0);
v_buildDir_4834_ = lean_ctor_get(v_config_4635_, 5);
lean_inc_ref(v_buildDir_4834_);
v_nativeLibDir_4835_ = lean_ctor_get(v_config_4635_, 7);
lean_inc_ref(v_nativeLibDir_4835_);
lean_dec_ref(v_config_4635_);
v_moreLinkObjs_4836_ = lean_ctor_get(v_toLeanConfig_4832_, 6);
lean_inc_ref(v_moreLinkObjs_4836_);
v_moreLinkLibs_4837_ = lean_ctor_get(v_toLeanConfig_4832_, 7);
lean_inc_ref(v_moreLinkLibs_4837_);
v_moreLinkArgs_4838_ = lean_ctor_get(v_toLeanConfig_4832_, 8);
lean_inc_ref(v_moreLinkArgs_4838_);
v_weakLinkArgs_4839_ = lean_ctor_get(v_toLeanConfig_4832_, 9);
lean_inc_ref(v_weakLinkArgs_4839_);
lean_dec_ref(v_toLeanConfig_4832_);
v_moreLinkObjs_4840_ = lean_ctor_get(v_toLeanConfig_4833_, 6);
v_moreLinkLibs_4841_ = lean_ctor_get(v_toLeanConfig_4833_, 7);
v_moreLinkArgs_4842_ = lean_ctor_get(v_toLeanConfig_4833_, 8);
v_weakLinkArgs_4843_ = lean_ctor_get(v_toLeanConfig_4833_, 9);
v___x_4844_ = l_Array_append___redArg(v_moreLinkObjs_4836_, v_moreLinkObjs_4840_);
v___x_4845_ = lean_unsigned_to_nat(0u);
v___x_4846_ = lean_array_get_size(v___x_4844_);
v___x_4847_ = lean_nat_dec_lt(v___x_4845_, v___x_4846_);
if (v___x_4847_ == 0)
{
lean_dec_ref(v___x_4844_);
v___y_4804_ = v_nativeLibDir_4835_;
v___y_4805_ = v_weakLinkArgs_4843_;
v___y_4806_ = v___y_4829_;
v___y_4807_ = v_moreLinkArgs_4838_;
v___y_4808_ = v_moreLinkArgs_4842_;
v___y_4809_ = v_moreLinkLibs_4837_;
v___y_4810_ = v_moreLinkLibs_4841_;
v___y_4811_ = v_weakLinkArgs_4839_;
v___y_4812_ = v___x_4845_;
v___y_4813_ = v_buildDir_4834_;
v_a_4814_ = v_a_4830_;
v_a_4815_ = v_a_4831_;
goto v___jp_4803_;
}
else
{
size_t v___x_4848_; size_t v___x_4849_; lean_object* v___x_4850_; 
v___x_4848_ = ((size_t)0ULL);
v___x_4849_ = lean_usize_of_nat(v___x_4846_);
lean_inc_ref(v___y_4638_);
lean_inc_ref(v_pkg_4632_);
v___x_4850_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__10(v_pkg_4632_, v___x_4844_, v___x_4848_, v___x_4849_, v_a_4830_, v___y_4638_, v___x_4630_, v___y_4640_, v___y_4641_, v___y_4642_, v_a_4831_);
lean_dec_ref(v___x_4844_);
if (lean_obj_tag(v___x_4850_) == 0)
{
lean_object* v_a_4851_; lean_object* v_a_4852_; 
v_a_4851_ = lean_ctor_get(v___x_4850_, 0);
lean_inc(v_a_4851_);
v_a_4852_ = lean_ctor_get(v___x_4850_, 1);
lean_inc(v_a_4852_);
lean_dec_ref_known(v___x_4850_, 2);
v___y_4804_ = v_nativeLibDir_4835_;
v___y_4805_ = v_weakLinkArgs_4843_;
v___y_4806_ = v___y_4829_;
v___y_4807_ = v_moreLinkArgs_4838_;
v___y_4808_ = v_moreLinkArgs_4842_;
v___y_4809_ = v_moreLinkLibs_4837_;
v___y_4810_ = v_moreLinkLibs_4841_;
v___y_4811_ = v_weakLinkArgs_4839_;
v___y_4812_ = v___x_4845_;
v___y_4813_ = v_buildDir_4834_;
v_a_4814_ = v_a_4851_;
v_a_4815_ = v_a_4852_;
goto v___jp_4803_;
}
else
{
lean_object* v_a_4853_; lean_object* v_a_4854_; lean_object* v___x_4856_; uint8_t v_isShared_4857_; uint8_t v_isSharedCheck_4861_; 
lean_dec_ref(v_weakLinkArgs_4839_);
lean_dec_ref(v_moreLinkArgs_4838_);
lean_dec_ref(v_moreLinkLibs_4837_);
lean_dec_ref(v_nativeLibDir_4835_);
lean_dec_ref(v_buildDir_4834_);
lean_dec_ref(v___y_4829_);
lean_dec_ref(v___y_4638_);
lean_dec(v_name_4634_);
lean_dec_ref(v_pkg_4632_);
lean_dec_ref(v_dir_4631_);
lean_dec(v___x_4630_);
lean_dec_ref(v_self_4629_);
lean_dec(v_baseName_4626_);
v_a_4853_ = lean_ctor_get(v___x_4850_, 0);
v_a_4854_ = lean_ctor_get(v___x_4850_, 1);
v_isSharedCheck_4861_ = !lean_is_exclusive(v___x_4850_);
if (v_isSharedCheck_4861_ == 0)
{
v___x_4856_ = v___x_4850_;
v_isShared_4857_ = v_isSharedCheck_4861_;
goto v_resetjp_4855_;
}
else
{
lean_inc(v_a_4854_);
lean_inc(v_a_4853_);
lean_dec(v___x_4850_);
v___x_4856_ = lean_box(0);
v_isShared_4857_ = v_isSharedCheck_4861_;
goto v_resetjp_4855_;
}
v_resetjp_4855_:
{
lean_object* v___x_4859_; 
if (v_isShared_4857_ == 0)
{
v___x_4859_ = v___x_4856_;
goto v_reusejp_4858_;
}
else
{
lean_object* v_reuseFailAlloc_4860_; 
v_reuseFailAlloc_4860_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4860_, 0, v_a_4853_);
lean_ctor_set(v_reuseFailAlloc_4860_, 1, v_a_4854_);
v___x_4859_ = v_reuseFailAlloc_4860_;
goto v_reusejp_4858_;
}
v_reusejp_4858_:
{
return v___x_4859_;
}
}
}
}
}
v___jp_4862_:
{
lean_object* v___x_4865_; lean_object* v___x_4866_; lean_object* v___x_4867_; uint8_t v___x_4868_; 
v___x_4865_ = lean_unsigned_to_nat(0u);
v___x_4866_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__8___closed__2));
v___x_4867_ = lean_array_get_size(v_a_4863_);
v___x_4868_ = lean_nat_dec_lt(v___x_4865_, v___x_4867_);
if (v___x_4868_ == 0)
{
v___y_4829_ = v_a_4863_;
v_a_4830_ = v___x_4866_;
v_a_4831_ = v_a_4864_;
goto v___jp_4828_;
}
else
{
size_t v___x_4869_; size_t v___x_4870_; lean_object* v___x_4871_; 
v___x_4869_ = ((size_t)0ULL);
v___x_4870_ = lean_usize_of_nat(v___x_4867_);
lean_inc_ref(v___y_4638_);
v___x_4871_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__11(v_a_4863_, v___x_4869_, v___x_4870_, v___x_4866_, v___y_4638_, v___x_4630_, v___y_4640_, v___y_4641_, v___y_4642_, v_a_4864_);
if (lean_obj_tag(v___x_4871_) == 0)
{
lean_object* v_a_4872_; lean_object* v_a_4873_; 
v_a_4872_ = lean_ctor_get(v___x_4871_, 0);
lean_inc(v_a_4872_);
v_a_4873_ = lean_ctor_get(v___x_4871_, 1);
lean_inc(v_a_4873_);
lean_dec_ref_known(v___x_4871_, 2);
v___y_4829_ = v_a_4863_;
v_a_4830_ = v_a_4872_;
v_a_4831_ = v_a_4873_;
goto v___jp_4828_;
}
else
{
lean_object* v_a_4874_; lean_object* v_a_4875_; lean_object* v___x_4877_; uint8_t v_isShared_4878_; uint8_t v_isSharedCheck_4882_; 
lean_dec_ref(v_a_4863_);
lean_dec_ref(v___y_4638_);
lean_dec_ref(v_config_4635_);
lean_dec(v_name_4634_);
lean_dec_ref(v_pkg_4632_);
lean_dec_ref(v_dir_4631_);
lean_dec(v___x_4630_);
lean_dec_ref(v_self_4629_);
lean_dec(v_baseName_4626_);
v_a_4874_ = lean_ctor_get(v___x_4871_, 0);
v_a_4875_ = lean_ctor_get(v___x_4871_, 1);
v_isSharedCheck_4882_ = !lean_is_exclusive(v___x_4871_);
if (v_isSharedCheck_4882_ == 0)
{
v___x_4877_ = v___x_4871_;
v_isShared_4878_ = v_isSharedCheck_4882_;
goto v_resetjp_4876_;
}
else
{
lean_inc(v_a_4875_);
lean_inc(v_a_4874_);
lean_dec(v___x_4871_);
v___x_4877_ = lean_box(0);
v_isShared_4878_ = v_isSharedCheck_4882_;
goto v_resetjp_4876_;
}
v_resetjp_4876_:
{
lean_object* v___x_4880_; 
if (v_isShared_4878_ == 0)
{
v___x_4880_ = v___x_4877_;
goto v_reusejp_4879_;
}
else
{
lean_object* v_reuseFailAlloc_4881_; 
v_reuseFailAlloc_4881_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4881_, 0, v_a_4874_);
lean_ctor_set(v_reuseFailAlloc_4881_, 1, v_a_4875_);
v___x_4880_ = v_reuseFailAlloc_4881_;
goto v_reusejp_4879_;
}
v_reusejp_4879_:
{
return v___x_4880_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared___lam__0___boxed(lean_object** _args){
lean_object* v_baseName_4923_ = _args[0];
lean_object* v___x_4924_ = _args[1];
lean_object* v___x_4925_ = _args[2];
lean_object* v_self_4926_ = _args[3];
lean_object* v___x_4927_ = _args[4];
lean_object* v_dir_4928_ = _args[5];
lean_object* v_pkg_4929_ = _args[6];
lean_object* v_targetDecls_4930_ = _args[7];
lean_object* v_name_4931_ = _args[8];
lean_object* v_config_4932_ = _args[9];
lean_object* v_config_4933_ = _args[10];
lean_object* v___x_4934_ = _args[11];
lean_object* v___y_4935_ = _args[12];
lean_object* v___y_4936_ = _args[13];
lean_object* v___y_4937_ = _args[14];
lean_object* v___y_4938_ = _args[15];
lean_object* v___y_4939_ = _args[16];
lean_object* v___y_4940_ = _args[17];
lean_object* v___y_4941_ = _args[18];
_start:
{
lean_object* v_res_4942_; 
v_res_4942_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared___lam__0(v_baseName_4923_, v___x_4924_, v___x_4925_, v_self_4926_, v___x_4927_, v_dir_4928_, v_pkg_4929_, v_targetDecls_4930_, v_name_4931_, v_config_4932_, v_config_4933_, v___x_4934_, v___y_4935_, v___y_4936_, v___y_4937_, v___y_4938_, v___y_4939_, v___y_4940_);
lean_dec_ref(v___y_4939_);
lean_dec(v___y_4938_);
lean_dec(v___y_4937_);
lean_dec(v___y_4936_);
lean_dec(v_config_4933_);
lean_dec_ref(v_targetDecls_4930_);
lean_dec_ref(v___x_4925_);
lean_dec_ref(v___x_4924_);
return v_res_4942_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared(lean_object* v_self_4944_, lean_object* v_a_4945_, lean_object* v_a_4946_, lean_object* v_a_4947_, lean_object* v_a_4948_, lean_object* v_a_4949_, lean_object* v_a_4950_){
_start:
{
lean_object* v_pkg_4952_; lean_object* v_name_4953_; lean_object* v_config_4954_; lean_object* v_baseName_4955_; lean_object* v_keyName_4956_; lean_object* v_dir_4957_; lean_object* v_config_4958_; lean_object* v_targetDecls_4959_; lean_object* v___x_4960_; uint8_t v___x_4961_; lean_object* v___x_4962_; lean_object* v___x_4963_; lean_object* v___x_4964_; lean_object* v___x_4965_; lean_object* v___x_4966_; lean_object* v___x_4967_; lean_object* v___x_4968_; lean_object* v___x_4969_; lean_object* v___f_4970_; uint8_t v___x_4971_; lean_object* v___x_4972_; 
v_pkg_4952_ = lean_ctor_get(v_self_4944_, 0);
lean_inc_ref_n(v_pkg_4952_, 2);
v_name_4953_ = lean_ctor_get(v_self_4944_, 1);
lean_inc_n(v_name_4953_, 3);
v_config_4954_ = lean_ctor_get(v_self_4944_, 2);
lean_inc(v_config_4954_);
v_baseName_4955_ = lean_ctor_get(v_pkg_4952_, 1);
lean_inc(v_baseName_4955_);
v_keyName_4956_ = lean_ctor_get(v_pkg_4952_, 2);
v_dir_4957_ = lean_ctor_get(v_pkg_4952_, 4);
lean_inc_ref(v_dir_4957_);
v_config_4958_ = lean_ctor_get(v_pkg_4952_, 6);
lean_inc_ref(v_config_4958_);
v_targetDecls_4959_ = lean_ctor_get(v_pkg_4952_, 15);
lean_inc_ref(v_targetDecls_4959_);
v___x_4960_ = l_Lake_instDataKindDynlib;
v___x_4961_ = 1;
v___x_4962_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_4953_, v___x_4961_);
v___x_4963_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared___closed__0));
lean_inc_ref(v___x_4962_);
v___x_4964_ = lean_string_append(v___x_4962_, v___x_4963_);
v___x_4965_ = l_Lake_LeanLib_modulesFacet;
lean_inc(v_keyName_4956_);
v___x_4966_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_4966_, 0, v_keyName_4956_);
lean_ctor_set(v___x_4966_, 1, v_name_4953_);
v___x_4967_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__4___closed__1));
lean_inc_ref(v_self_4944_);
v___x_4968_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_4968_, 0, v___x_4966_);
lean_ctor_set(v___x_4968_, 1, v___x_4967_);
lean_ctor_set(v___x_4968_, 2, v_self_4944_);
lean_ctor_set(v___x_4968_, 3, v___x_4965_);
v___x_4969_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4969_, 0, v_pkg_4952_);
v___f_4970_ = lean_alloc_closure((void*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared___lam__0___boxed), 19, 12);
lean_closure_set(v___f_4970_, 0, v_baseName_4955_);
lean_closure_set(v___f_4970_, 1, v___x_4962_);
lean_closure_set(v___f_4970_, 2, v___x_4963_);
lean_closure_set(v___f_4970_, 3, v_self_4944_);
lean_closure_set(v___f_4970_, 4, v___x_4969_);
lean_closure_set(v___f_4970_, 5, v_dir_4957_);
lean_closure_set(v___f_4970_, 6, v_pkg_4952_);
lean_closure_set(v___f_4970_, 7, v_targetDecls_4959_);
lean_closure_set(v___f_4970_, 8, v_name_4953_);
lean_closure_set(v___f_4970_, 9, v_config_4958_);
lean_closure_set(v___f_4970_, 10, v_config_4954_);
lean_closure_set(v___f_4970_, 11, v___x_4968_);
v___x_4971_ = 0;
v___x_4972_ = l_Lake_ensureJob___redArg(v___x_4960_, v___f_4970_, v_a_4945_, v_a_4946_, v_a_4947_, v_a_4948_, v_a_4949_, v_a_4950_);
if (lean_obj_tag(v___x_4972_) == 0)
{
lean_object* v_a_4973_; lean_object* v_a_4974_; lean_object* v___x_4976_; uint8_t v_isShared_4977_; uint8_t v_isSharedCheck_4997_; 
v_a_4973_ = lean_ctor_get(v___x_4972_, 0);
v_a_4974_ = lean_ctor_get(v___x_4972_, 1);
v_isSharedCheck_4997_ = !lean_is_exclusive(v___x_4972_);
if (v_isSharedCheck_4997_ == 0)
{
v___x_4976_ = v___x_4972_;
v_isShared_4977_ = v_isSharedCheck_4997_;
goto v_resetjp_4975_;
}
else
{
lean_inc(v_a_4974_);
lean_inc(v_a_4973_);
lean_dec(v___x_4972_);
v___x_4976_ = lean_box(0);
v_isShared_4977_ = v_isSharedCheck_4997_;
goto v_resetjp_4975_;
}
v_resetjp_4975_:
{
lean_object* v_task_4978_; lean_object* v_kind_4979_; lean_object* v___x_4981_; uint8_t v_isShared_4982_; uint8_t v_isSharedCheck_4995_; 
v_task_4978_ = lean_ctor_get(v_a_4973_, 0);
v_kind_4979_ = lean_ctor_get(v_a_4973_, 1);
v_isSharedCheck_4995_ = !lean_is_exclusive(v_a_4973_);
if (v_isSharedCheck_4995_ == 0)
{
lean_object* v_unused_4996_; 
v_unused_4996_ = lean_ctor_get(v_a_4973_, 2);
lean_dec(v_unused_4996_);
v___x_4981_ = v_a_4973_;
v_isShared_4982_ = v_isSharedCheck_4995_;
goto v_resetjp_4980_;
}
else
{
lean_inc(v_kind_4979_);
lean_inc(v_task_4978_);
lean_dec(v_a_4973_);
v___x_4981_ = lean_box(0);
v_isShared_4982_ = v_isSharedCheck_4995_;
goto v_resetjp_4980_;
}
v_resetjp_4980_:
{
lean_object* v_registeredJobs_4983_; lean_object* v_job_4985_; 
v_registeredJobs_4983_ = lean_ctor_get(v_a_4949_, 5);
if (v_isShared_4982_ == 0)
{
lean_ctor_set(v___x_4981_, 2, v___x_4964_);
v_job_4985_ = v___x_4981_;
goto v_reusejp_4984_;
}
else
{
lean_object* v_reuseFailAlloc_4994_; 
v_reuseFailAlloc_4994_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_4994_, 0, v_task_4978_);
lean_ctor_set(v_reuseFailAlloc_4994_, 1, v_kind_4979_);
lean_ctor_set(v_reuseFailAlloc_4994_, 2, v___x_4964_);
v_job_4985_ = v_reuseFailAlloc_4994_;
goto v_reusejp_4984_;
}
v_reusejp_4984_:
{
lean_object* v___x_4986_; lean_object* v___x_4987_; lean_object* v___x_4988_; lean_object* v___x_4989_; lean_object* v___x_4990_; lean_object* v___x_4992_; 
lean_ctor_set_uint8(v_job_4985_, sizeof(void*)*3, v___x_4971_);
v___x_4986_ = lean_st_ref_take(v_registeredJobs_4983_);
lean_inc_ref(v_job_4985_);
v___x_4987_ = l_Lake_Job_toOpaque___redArg(v_job_4985_);
v___x_4988_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4988_, 0, v___x_4987_);
lean_ctor_set(v___x_4988_, 1, v___x_4986_);
v___x_4989_ = lean_st_ref_put(v_registeredJobs_4983_, v___x_4988_);
v___x_4990_ = l_Lake_Job_renew___redArg(v_job_4985_);
if (v_isShared_4977_ == 0)
{
lean_ctor_set(v___x_4976_, 0, v___x_4990_);
v___x_4992_ = v___x_4976_;
goto v_reusejp_4991_;
}
else
{
lean_object* v_reuseFailAlloc_4993_; 
v_reuseFailAlloc_4993_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4993_, 0, v___x_4990_);
lean_ctor_set(v_reuseFailAlloc_4993_, 1, v_a_4974_);
v___x_4992_ = v_reuseFailAlloc_4993_;
goto v_reusejp_4991_;
}
v_reusejp_4991_:
{
return v___x_4992_;
}
}
}
}
}
else
{
lean_dec_ref(v___x_4964_);
return v___x_4972_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared___boxed(lean_object* v_self_4998_, lean_object* v_a_4999_, lean_object* v_a_5000_, lean_object* v_a_5001_, lean_object* v_a_5002_, lean_object* v_a_5003_, lean_object* v_a_5004_, lean_object* v_a_5005_){
_start:
{
lean_object* v_res_5006_; 
v_res_5006_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared(v_self_4998_, v_a_4999_, v_a_5000_, v_a_5001_, v_a_5002_, v_a_5003_, v_a_5004_);
lean_dec_ref(v_a_5003_);
lean_dec(v_a_5002_);
lean_dec(v_a_5001_);
lean_dec(v_a_5000_);
return v_res_5006_;
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_LeanLib_sharedFacetConfig_spec__0(uint8_t v_fmt_5007_, lean_object* v_a_5008_){
_start:
{
if (v_fmt_5007_ == 0)
{
lean_object* v_path_5009_; 
v_path_5009_ = lean_ctor_get(v_a_5008_, 0);
lean_inc_ref(v_path_5009_);
return v_path_5009_;
}
else
{
lean_object* v_path_5010_; lean_object* v___x_5011_; lean_object* v___x_5012_; 
v_path_5010_ = lean_ctor_get(v_a_5008_, 0);
lean_inc_ref(v_path_5010_);
v___x_5011_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_5011_, 0, v_path_5010_);
v___x_5012_ = l_Lean_Json_compress(v___x_5011_);
return v___x_5012_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_LeanLib_sharedFacetConfig_spec__0___boxed(lean_object* v_fmt_5013_, lean_object* v_a_5014_){
_start:
{
uint8_t v_fmt_boxed_5015_; lean_object* v_res_5016_; 
v_fmt_boxed_5015_ = lean_unbox(v_fmt_5013_);
v_res_5016_ = l_Lake_formatQuery___at___00Lake_LeanLib_sharedFacetConfig_spec__0(v_fmt_boxed_5015_, v_a_5014_);
lean_dec_ref(v_a_5014_);
return v_res_5016_;
}
}
static lean_object* _init_l_Lake_LeanLib_sharedFacetConfig___closed__2(void){
_start:
{
lean_object* v___f_5019_; uint8_t v___x_5020_; lean_object* v___x_5021_; lean_object* v___x_5022_; lean_object* v___x_5023_; lean_object* v___x_5024_; 
v___f_5019_ = ((lean_object*)(l_Lake_LeanLib_sharedFacetConfig___closed__0));
v___x_5020_ = 1;
v___x_5021_ = l_Lake_instDataKindDynlib;
v___x_5022_ = ((lean_object*)(l_Lake_LeanLib_sharedFacetConfig___closed__1));
v___x_5023_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__4___closed__1));
v___x_5024_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_5024_, 0, v___x_5023_);
lean_ctor_set(v___x_5024_, 1, v___x_5022_);
lean_ctor_set(v___x_5024_, 2, v___x_5021_);
lean_ctor_set(v___x_5024_, 3, v___f_5019_);
lean_ctor_set_uint8(v___x_5024_, sizeof(void*)*4, v___x_5020_);
lean_ctor_set_uint8(v___x_5024_, sizeof(void*)*4 + 1, v___x_5020_);
return v___x_5024_;
}
}
static lean_object* _init_l_Lake_LeanLib_sharedFacetConfig(void){
_start:
{
lean_object* v___x_5025_; 
v___x_5025_ = lean_obj_once(&l_Lake_LeanLib_sharedFacetConfig___closed__2, &l_Lake_LeanLib_sharedFacetConfig___closed__2_once, _init_l_Lake_LeanLib_sharedFacetConfig___closed__2);
return v___x_5025_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets_spec__1(lean_object* v___x_5026_, lean_object* v_as_5027_, size_t v_sz_5028_, size_t v_i_5029_, lean_object* v_b_5030_, lean_object* v___y_5031_, lean_object* v___y_5032_, lean_object* v___y_5033_, lean_object* v___y_5034_, lean_object* v___y_5035_, lean_object* v___y_5036_){
_start:
{
lean_object* v_a_5039_; lean_object* v_a_5040_; lean_object* v_snd_5043_; lean_object* v_a_5044_; uint8_t v___x_5050_; 
v___x_5050_ = lean_usize_dec_lt(v_i_5029_, v_sz_5028_);
if (v___x_5050_ == 0)
{
lean_object* v___x_5051_; 
lean_dec_ref(v___y_5031_);
lean_dec_ref(v___x_5026_);
v___x_5051_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5051_, 0, v_b_5030_);
lean_ctor_set(v___x_5051_, 1, v___y_5036_);
return v___x_5051_;
}
else
{
lean_object* v_a_5052_; lean_object* v___x_5053_; 
v_a_5052_ = lean_array_uget_borrowed(v_as_5027_, v_i_5029_);
lean_inc_ref(v___y_5031_);
lean_inc_n(v_a_5052_, 2);
lean_inc_ref(v___x_5026_);
v___x_5053_ = l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchTarget(v___x_5026_, v_a_5052_, v_a_5052_, v___y_5031_, v___y_5032_, v___y_5033_, v___y_5034_, v___y_5035_, v___y_5036_);
if (lean_obj_tag(v___x_5053_) == 0)
{
lean_object* v_a_5054_; lean_object* v_snd_5055_; 
v_a_5054_ = lean_ctor_get(v___x_5053_, 0);
v_snd_5055_ = lean_ctor_get(v_a_5054_, 1);
lean_inc(v_snd_5055_);
if (lean_obj_tag(v_snd_5055_) == 0)
{
if (lean_obj_tag(v_a_5052_) == 3)
{
lean_object* v_a_5056_; lean_object* v_fst_5057_; lean_object* v_kind_5058_; lean_object* v_data_5059_; lean_object* v___x_5060_; lean_object* v___x_5061_; lean_object* v___x_5062_; lean_object* v___x_5063_; 
lean_inc(v_a_5054_);
v_a_5056_ = lean_ctor_get(v___x_5053_, 1);
lean_inc(v_a_5056_);
lean_dec_ref_known(v___x_5053_, 2);
v_fst_5057_ = lean_ctor_get(v_a_5054_, 0);
lean_inc(v_fst_5057_);
lean_dec(v_a_5054_);
v_kind_5058_ = lean_ctor_get(v_snd_5055_, 0);
lean_inc_n(v_kind_5058_, 2);
v_data_5059_ = lean_ctor_get(v_snd_5055_, 1);
lean_inc(v_data_5059_);
lean_dec_ref_known(v_snd_5055_, 2);
v___x_5060_ = ((lean_object*)(l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__6));
v___x_5061_ = l_Lean_Name_str___override(v_kind_5058_, v___x_5060_);
v___x_5062_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_5062_, 0, v_fst_5057_);
lean_ctor_set(v___x_5062_, 1, v_kind_5058_);
lean_ctor_set(v___x_5062_, 2, v_data_5059_);
lean_ctor_set(v___x_5062_, 3, v___x_5061_);
lean_inc_ref(v___y_5031_);
lean_inc_ref(v___y_5035_);
lean_inc(v___y_5034_);
lean_inc(v___y_5033_);
lean_inc(v___y_5032_);
v___x_5063_ = lean_apply_7(v___y_5031_, v___x_5062_, v___y_5032_, v___y_5033_, v___y_5034_, v___y_5035_, v_a_5056_, lean_box(0));
if (lean_obj_tag(v___x_5063_) == 0)
{
lean_object* v_a_5064_; lean_object* v_a_5065_; 
v_a_5064_ = lean_ctor_get(v___x_5063_, 0);
lean_inc(v_a_5064_);
v_a_5065_ = lean_ctor_get(v___x_5063_, 1);
lean_inc(v_a_5065_);
lean_dec_ref_known(v___x_5063_, 2);
v_snd_5043_ = v_a_5064_;
v_a_5044_ = v_a_5065_;
goto v___jp_5042_;
}
else
{
lean_object* v_a_5066_; lean_object* v_a_5067_; 
lean_dec_ref(v___y_5031_);
lean_dec_ref(v_b_5030_);
lean_dec_ref(v___x_5026_);
v_a_5066_ = lean_ctor_get(v___x_5063_, 0);
lean_inc(v_a_5066_);
v_a_5067_ = lean_ctor_get(v___x_5063_, 1);
lean_inc(v_a_5067_);
lean_dec_ref_known(v___x_5063_, 2);
v_a_5039_ = v_a_5066_;
v_a_5040_ = v_a_5067_;
goto v___jp_5038_;
}
}
else
{
lean_object* v_a_5068_; lean_object* v___x_5070_; uint8_t v_isShared_5071_; uint8_t v_isSharedCheck_5082_; 
v_a_5068_ = lean_ctor_get(v___x_5053_, 1);
v_isSharedCheck_5082_ = !lean_is_exclusive(v___x_5053_);
if (v_isSharedCheck_5082_ == 0)
{
lean_object* v_unused_5083_; 
v_unused_5083_ = lean_ctor_get(v___x_5053_, 0);
lean_dec(v_unused_5083_);
v___x_5070_ = v___x_5053_;
v_isShared_5071_ = v_isSharedCheck_5082_;
goto v_resetjp_5069_;
}
else
{
lean_inc(v_a_5068_);
lean_dec(v___x_5053_);
v___x_5070_ = lean_box(0);
v_isShared_5071_ = v_isSharedCheck_5082_;
goto v_resetjp_5069_;
}
v_resetjp_5069_:
{
lean_object* v_kind_5072_; lean_object* v_data_5073_; lean_object* v___x_5074_; uint8_t v___x_5075_; lean_object* v___x_5076_; lean_object* v___x_5078_; 
v_kind_5072_ = lean_ctor_get(v_snd_5055_, 0);
lean_inc(v_kind_5072_);
v_data_5073_ = lean_ctor_get(v_snd_5055_, 1);
lean_inc(v_data_5073_);
lean_dec_ref_known(v_snd_5055_, 2);
v___x_5074_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__3___closed__1));
v___x_5075_ = 0;
v___x_5076_ = lean_obj_once(&l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__3___closed__2, &l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__3___closed__2_once, _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__3___closed__2);
if (v_isShared_5071_ == 0)
{
lean_ctor_set(v___x_5070_, 1, v___x_5076_);
lean_ctor_set(v___x_5070_, 0, v_data_5073_);
v___x_5078_ = v___x_5070_;
goto v_reusejp_5077_;
}
else
{
lean_object* v_reuseFailAlloc_5081_; 
v_reuseFailAlloc_5081_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5081_, 0, v_data_5073_);
lean_ctor_set(v_reuseFailAlloc_5081_, 1, v___x_5076_);
v___x_5078_ = v_reuseFailAlloc_5081_;
goto v_reusejp_5077_;
}
v_reusejp_5077_:
{
lean_object* v___x_5079_; lean_object* v___x_5080_; 
v___x_5079_ = lean_task_pure(v___x_5078_);
v___x_5080_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_5080_, 0, v___x_5079_);
lean_ctor_set(v___x_5080_, 1, v_kind_5072_);
lean_ctor_set(v___x_5080_, 2, v___x_5074_);
lean_ctor_set_uint8(v___x_5080_, sizeof(void*)*3, v___x_5075_);
v_snd_5043_ = v___x_5080_;
v_a_5044_ = v_a_5068_;
goto v___jp_5042_;
}
}
}
}
else
{
lean_object* v_a_5084_; lean_object* v_job_5085_; 
v_a_5084_ = lean_ctor_get(v___x_5053_, 1);
lean_inc(v_a_5084_);
lean_dec_ref_known(v___x_5053_, 2);
v_job_5085_ = lean_ctor_get(v_snd_5055_, 0);
lean_inc_ref(v_job_5085_);
lean_dec_ref_known(v_snd_5055_, 1);
v_snd_5043_ = v_job_5085_;
v_a_5044_ = v_a_5084_;
goto v___jp_5042_;
}
}
else
{
lean_object* v_a_5086_; lean_object* v_a_5087_; 
lean_dec_ref(v___y_5031_);
lean_dec_ref(v_b_5030_);
lean_dec_ref(v___x_5026_);
v_a_5086_ = lean_ctor_get(v___x_5053_, 0);
lean_inc(v_a_5086_);
v_a_5087_ = lean_ctor_get(v___x_5053_, 1);
lean_inc(v_a_5087_);
lean_dec_ref_known(v___x_5053_, 2);
v_a_5039_ = v_a_5086_;
v_a_5040_ = v_a_5087_;
goto v___jp_5038_;
}
}
v___jp_5038_:
{
lean_object* v___x_5041_; 
v___x_5041_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5041_, 0, v_a_5039_);
lean_ctor_set(v___x_5041_, 1, v_a_5040_);
return v___x_5041_;
}
v___jp_5042_:
{
lean_object* v___x_5045_; lean_object* v___x_5046_; size_t v___x_5047_; size_t v___x_5048_; 
v___x_5045_ = l_Lake_Job_toOpaque___redArg(v_snd_5043_);
v___x_5046_ = l_Lake_Job_mix___redArg(v_b_5030_, v___x_5045_);
v___x_5047_ = ((size_t)1ULL);
v___x_5048_ = lean_usize_add(v_i_5029_, v___x_5047_);
v_i_5029_ = v___x_5048_;
v_b_5030_ = v___x_5046_;
v___y_5036_ = v_a_5044_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets_spec__1___boxed(lean_object* v___x_5088_, lean_object* v_as_5089_, lean_object* v_sz_5090_, lean_object* v_i_5091_, lean_object* v_b_5092_, lean_object* v___y_5093_, lean_object* v___y_5094_, lean_object* v___y_5095_, lean_object* v___y_5096_, lean_object* v___y_5097_, lean_object* v___y_5098_, lean_object* v___y_5099_){
_start:
{
size_t v_sz_boxed_5100_; size_t v_i_boxed_5101_; lean_object* v_res_5102_; 
v_sz_boxed_5100_ = lean_unbox_usize(v_sz_5090_);
lean_dec(v_sz_5090_);
v_i_boxed_5101_ = lean_unbox_usize(v_i_5091_);
lean_dec(v_i_5091_);
v_res_5102_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets_spec__1(v___x_5088_, v_as_5089_, v_sz_boxed_5100_, v_i_boxed_5101_, v_b_5092_, v___y_5093_, v___y_5094_, v___y_5095_, v___y_5096_, v___y_5097_, v___y_5098_);
lean_dec_ref(v___y_5097_);
lean_dec(v___y_5096_);
lean_dec(v___y_5095_);
lean_dec(v___y_5094_);
lean_dec_ref(v_as_5089_);
return v_res_5102_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets_spec__0(lean_object* v___x_5103_, lean_object* v_as_5104_, size_t v_sz_5105_, size_t v_i_5106_, lean_object* v_b_5107_, lean_object* v___y_5108_, lean_object* v___y_5109_, lean_object* v___y_5110_, lean_object* v___y_5111_, lean_object* v___y_5112_, lean_object* v___y_5113_){
_start:
{
uint8_t v___x_5115_; 
v___x_5115_ = lean_usize_dec_lt(v_i_5106_, v_sz_5105_);
if (v___x_5115_ == 0)
{
lean_object* v___x_5116_; 
lean_dec_ref(v___y_5108_);
lean_dec_ref(v___x_5103_);
v___x_5116_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5116_, 0, v_b_5107_);
lean_ctor_set(v___x_5116_, 1, v___y_5113_);
return v___x_5116_;
}
else
{
lean_object* v_a_5117_; lean_object* v___x_5118_; 
v_a_5117_ = lean_array_uget_borrowed(v_as_5104_, v_i_5106_);
lean_inc_ref(v___y_5108_);
lean_inc(v_a_5117_);
lean_inc_ref(v___x_5103_);
v___x_5118_ = l_Lake_Package_fetchTargetJob(v___x_5103_, v_a_5117_, v___y_5108_, v___y_5109_, v___y_5110_, v___y_5111_, v___y_5112_, v___y_5113_);
if (lean_obj_tag(v___x_5118_) == 0)
{
lean_object* v_a_5119_; lean_object* v_a_5120_; lean_object* v___x_5121_; size_t v___x_5122_; size_t v___x_5123_; 
v_a_5119_ = lean_ctor_get(v___x_5118_, 0);
lean_inc(v_a_5119_);
v_a_5120_ = lean_ctor_get(v___x_5118_, 1);
lean_inc(v_a_5120_);
lean_dec_ref_known(v___x_5118_, 2);
v___x_5121_ = l_Lake_Job_mix___redArg(v_b_5107_, v_a_5119_);
v___x_5122_ = ((size_t)1ULL);
v___x_5123_ = lean_usize_add(v_i_5106_, v___x_5122_);
v_i_5106_ = v___x_5123_;
v_b_5107_ = v___x_5121_;
v___y_5113_ = v_a_5120_;
goto _start;
}
else
{
lean_object* v_a_5125_; lean_object* v_a_5126_; lean_object* v___x_5128_; uint8_t v_isShared_5129_; uint8_t v_isSharedCheck_5133_; 
lean_dec_ref(v___y_5108_);
lean_dec_ref(v_b_5107_);
lean_dec_ref(v___x_5103_);
v_a_5125_ = lean_ctor_get(v___x_5118_, 0);
v_a_5126_ = lean_ctor_get(v___x_5118_, 1);
v_isSharedCheck_5133_ = !lean_is_exclusive(v___x_5118_);
if (v_isSharedCheck_5133_ == 0)
{
v___x_5128_ = v___x_5118_;
v_isShared_5129_ = v_isSharedCheck_5133_;
goto v_resetjp_5127_;
}
else
{
lean_inc(v_a_5126_);
lean_inc(v_a_5125_);
lean_dec(v___x_5118_);
v___x_5128_ = lean_box(0);
v_isShared_5129_ = v_isSharedCheck_5133_;
goto v_resetjp_5127_;
}
v_resetjp_5127_:
{
lean_object* v___x_5131_; 
if (v_isShared_5129_ == 0)
{
v___x_5131_ = v___x_5128_;
goto v_reusejp_5130_;
}
else
{
lean_object* v_reuseFailAlloc_5132_; 
v_reuseFailAlloc_5132_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5132_, 0, v_a_5125_);
lean_ctor_set(v_reuseFailAlloc_5132_, 1, v_a_5126_);
v___x_5131_ = v_reuseFailAlloc_5132_;
goto v_reusejp_5130_;
}
v_reusejp_5130_:
{
return v___x_5131_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets_spec__0___boxed(lean_object* v___x_5134_, lean_object* v_as_5135_, lean_object* v_sz_5136_, lean_object* v_i_5137_, lean_object* v_b_5138_, lean_object* v___y_5139_, lean_object* v___y_5140_, lean_object* v___y_5141_, lean_object* v___y_5142_, lean_object* v___y_5143_, lean_object* v___y_5144_, lean_object* v___y_5145_){
_start:
{
size_t v_sz_boxed_5146_; size_t v_i_boxed_5147_; lean_object* v_res_5148_; 
v_sz_boxed_5146_ = lean_unbox_usize(v_sz_5136_);
lean_dec(v_sz_5136_);
v_i_boxed_5147_ = lean_unbox_usize(v_i_5137_);
lean_dec(v_i_5137_);
v_res_5148_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets_spec__0(v___x_5134_, v_as_5135_, v_sz_boxed_5146_, v_i_boxed_5147_, v_b_5138_, v___y_5139_, v___y_5140_, v___y_5141_, v___y_5142_, v___y_5143_, v___y_5144_);
lean_dec_ref(v___y_5143_);
lean_dec(v___y_5142_);
lean_dec(v___y_5141_);
lean_dec(v___y_5140_);
lean_dec_ref(v_as_5135_);
return v_res_5148_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets(lean_object* v_self_5150_, lean_object* v_a_5151_, lean_object* v_a_5152_, lean_object* v_a_5153_, lean_object* v_a_5154_, lean_object* v_a_5155_, lean_object* v_a_5156_){
_start:
{
lean_object* v_pkg_5158_; lean_object* v_name_5159_; lean_object* v_config_5160_; lean_object* v_baseName_5161_; lean_object* v_keyName_5162_; uint8_t v___x_5163_; lean_object* v___x_5164_; lean_object* v___x_5165_; lean_object* v___x_5166_; lean_object* v___x_5167_; lean_object* v___x_5168_; lean_object* v___x_5169_; lean_object* v___x_5170_; lean_object* v___x_5171_; lean_object* v___x_5172_; lean_object* v___x_5173_; lean_object* v___x_5174_; uint8_t v___x_5175_; uint8_t v___x_5176_; lean_object* v___x_5177_; lean_object* v___x_5178_; lean_object* v___x_5179_; lean_object* v___x_5180_; lean_object* v___x_5181_; lean_object* v___x_5182_; lean_object* v_job_5183_; lean_object* v___x_5184_; lean_object* v___x_5185_; lean_object* v___x_5186_; lean_object* v___x_5187_; lean_object* v___x_5188_; 
v_pkg_5158_ = lean_ctor_get(v_self_5150_, 0);
lean_inc_ref_n(v_pkg_5158_, 2);
v_name_5159_ = lean_ctor_get(v_self_5150_, 1);
lean_inc(v_name_5159_);
v_config_5160_ = lean_ctor_get(v_self_5150_, 2);
lean_inc(v_config_5160_);
lean_dec_ref(v_self_5150_);
v_baseName_5161_ = lean_ctor_get(v_pkg_5158_, 1);
v_keyName_5162_ = lean_ctor_get(v_pkg_5158_, 2);
v___x_5163_ = 1;
lean_inc(v_baseName_5161_);
v___x_5164_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_baseName_5161_, v___x_5163_);
v___x_5165_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared___lam__0___closed__0));
v___x_5166_ = lean_string_append(v___x_5164_, v___x_5165_);
v___x_5167_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_5159_, v___x_5163_);
v___x_5168_ = lean_string_append(v___x_5166_, v___x_5167_);
lean_dec_ref(v___x_5167_);
v___x_5169_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets___closed__0));
v___x_5170_ = lean_string_append(v___x_5168_, v___x_5169_);
v___x_5171_ = lean_box(0);
v___x_5172_ = lean_box(0);
v___x_5173_ = lean_unsigned_to_nat(0u);
v___x_5174_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__3___closed__0));
v___x_5175_ = 0;
v___x_5176_ = 0;
v___x_5177_ = l_Lake_BuildTrace_nil(v___x_5170_);
v___x_5178_ = lean_unsigned_to_nat(8u);
v___x_5179_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_5179_, 0, v___x_5174_);
lean_ctor_set(v___x_5179_, 1, v___x_5177_);
lean_ctor_set(v___x_5179_, 2, v___x_5173_);
lean_ctor_set(v___x_5179_, 3, v___x_5178_);
lean_ctor_set(v___x_5179_, 4, v___x_5173_);
lean_ctor_set_uint8(v___x_5179_, sizeof(void*)*5, v___x_5175_);
lean_ctor_set_uint8(v___x_5179_, sizeof(void*)*5 + 1, v___x_5176_);
lean_ctor_set_uint8(v___x_5179_, sizeof(void*)*5 + 2, v___x_5176_);
lean_ctor_set_uint8(v___x_5179_, sizeof(void*)*5 + 3, v___x_5176_);
v___x_5180_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5180_, 0, v___x_5171_);
lean_ctor_set(v___x_5180_, 1, v___x_5179_);
v___x_5181_ = lean_task_pure(v___x_5180_);
v___x_5182_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__3___closed__1));
v_job_5183_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_job_5183_, 0, v___x_5181_);
lean_ctor_set(v_job_5183_, 1, v___x_5172_);
lean_ctor_set(v_job_5183_, 2, v___x_5182_);
lean_ctor_set_uint8(v_job_5183_, sizeof(void*)*3, v___x_5176_);
v___x_5184_ = l_Lake_Package_extraDepFacet;
lean_inc(v_keyName_5162_);
v___x_5185_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5185_, 0, v_keyName_5162_);
v___x_5186_ = l_Lake_Package_keyword;
v___x_5187_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_5187_, 0, v___x_5185_);
lean_ctor_set(v___x_5187_, 1, v___x_5186_);
lean_ctor_set(v___x_5187_, 2, v_pkg_5158_);
lean_ctor_set(v___x_5187_, 3, v___x_5184_);
lean_inc_ref(v_a_5151_);
lean_inc_ref(v_a_5155_);
lean_inc(v_a_5154_);
lean_inc(v_a_5153_);
lean_inc(v_a_5152_);
v___x_5188_ = lean_apply_7(v_a_5151_, v___x_5187_, v_a_5152_, v_a_5153_, v_a_5154_, v_a_5155_, v_a_5156_, lean_box(0));
if (lean_obj_tag(v___x_5188_) == 0)
{
lean_object* v_a_5189_; lean_object* v_a_5190_; lean_object* v_needs_5191_; lean_object* v_extraDepTargets_5192_; lean_object* v___x_5193_; size_t v_sz_5194_; size_t v___x_5195_; lean_object* v___x_5196_; 
v_a_5189_ = lean_ctor_get(v___x_5188_, 0);
lean_inc(v_a_5189_);
v_a_5190_ = lean_ctor_get(v___x_5188_, 1);
lean_inc(v_a_5190_);
lean_dec_ref_known(v___x_5188_, 2);
v_needs_5191_ = lean_ctor_get(v_config_5160_, 5);
lean_inc_ref(v_needs_5191_);
v_extraDepTargets_5192_ = lean_ctor_get(v_config_5160_, 6);
lean_inc_ref(v_extraDepTargets_5192_);
lean_dec(v_config_5160_);
v___x_5193_ = l_Lake_Job_mix___redArg(v_job_5183_, v_a_5189_);
v_sz_5194_ = lean_array_size(v_extraDepTargets_5192_);
v___x_5195_ = ((size_t)0ULL);
lean_inc_ref(v_a_5151_);
lean_inc_ref(v_pkg_5158_);
v___x_5196_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets_spec__0(v_pkg_5158_, v_extraDepTargets_5192_, v_sz_5194_, v___x_5195_, v___x_5193_, v_a_5151_, v_a_5152_, v_a_5153_, v_a_5154_, v_a_5155_, v_a_5190_);
lean_dec_ref(v_extraDepTargets_5192_);
if (lean_obj_tag(v___x_5196_) == 0)
{
lean_object* v_a_5197_; lean_object* v_a_5198_; size_t v_sz_5199_; lean_object* v___x_5200_; 
v_a_5197_ = lean_ctor_get(v___x_5196_, 0);
lean_inc(v_a_5197_);
v_a_5198_ = lean_ctor_get(v___x_5196_, 1);
lean_inc(v_a_5198_);
lean_dec_ref_known(v___x_5196_, 2);
v_sz_5199_ = lean_array_size(v_needs_5191_);
v___x_5200_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets_spec__1(v_pkg_5158_, v_needs_5191_, v_sz_5199_, v___x_5195_, v_a_5197_, v_a_5151_, v_a_5152_, v_a_5153_, v_a_5154_, v_a_5155_, v_a_5198_);
lean_dec_ref(v_needs_5191_);
return v___x_5200_;
}
else
{
lean_dec_ref(v_needs_5191_);
lean_dec_ref(v_pkg_5158_);
lean_dec_ref(v_a_5151_);
return v___x_5196_;
}
}
else
{
lean_dec_ref_known(v_job_5183_, 3);
lean_dec(v_config_5160_);
lean_dec_ref(v_pkg_5158_);
lean_dec_ref(v_a_5151_);
return v___x_5188_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets___boxed(lean_object* v_self_5201_, lean_object* v_a_5202_, lean_object* v_a_5203_, lean_object* v_a_5204_, lean_object* v_a_5205_, lean_object* v_a_5206_, lean_object* v_a_5207_, lean_object* v_a_5208_){
_start:
{
lean_object* v_res_5209_; 
v_res_5209_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets(v_self_5201_, v_a_5202_, v_a_5203_, v_a_5204_, v_a_5205_, v_a_5206_, v_a_5207_);
lean_dec_ref(v_a_5206_);
lean_dec(v_a_5205_);
lean_dec(v_a_5204_);
lean_dec(v_a_5203_);
return v_res_5209_;
}
}
static lean_object* _init_l_Lake_LeanLib_extraDepFacetConfig___closed__1(void){
_start:
{
lean_object* v___f_5211_; uint8_t v___x_5212_; lean_object* v___x_5213_; lean_object* v___x_5214_; lean_object* v___x_5215_; lean_object* v___x_5216_; 
v___f_5211_ = ((lean_object*)(l_Lake_LeanLib_elabArtsFacetConfig___closed__0));
v___x_5212_ = 1;
v___x_5213_ = l_Lake_instDataKindUnit;
v___x_5214_ = ((lean_object*)(l_Lake_LeanLib_extraDepFacetConfig___closed__0));
v___x_5215_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__4___closed__1));
v___x_5216_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_5216_, 0, v___x_5215_);
lean_ctor_set(v___x_5216_, 1, v___x_5214_);
lean_ctor_set(v___x_5216_, 2, v___x_5213_);
lean_ctor_set(v___x_5216_, 3, v___f_5211_);
lean_ctor_set_uint8(v___x_5216_, sizeof(void*)*4, v___x_5212_);
lean_ctor_set_uint8(v___x_5216_, sizeof(void*)*4 + 1, v___x_5212_);
return v___x_5216_;
}
}
static lean_object* _init_l_Lake_LeanLib_extraDepFacetConfig(void){
_start:
{
lean_object* v___x_5217_; 
v___x_5217_ = lean_obj_once(&l_Lake_LeanLib_extraDepFacetConfig___closed__1, &l_Lake_LeanLib_extraDepFacetConfig___closed__1_once, _init_l_Lake_LeanLib_extraDepFacetConfig___closed__1);
return v___x_5217_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildDefaultFacets_spec__0(lean_object* v_self_5218_, size_t v_sz_5219_, size_t v_i_5220_, lean_object* v_bs_5221_, lean_object* v___y_5222_, lean_object* v___y_5223_, lean_object* v___y_5224_, lean_object* v___y_5225_, lean_object* v___y_5226_, lean_object* v___y_5227_){
_start:
{
uint8_t v___x_5229_; 
v___x_5229_ = lean_usize_dec_lt(v_i_5220_, v_sz_5219_);
if (v___x_5229_ == 0)
{
lean_object* v___x_5230_; 
lean_dec_ref(v___y_5222_);
lean_dec_ref(v_self_5218_);
v___x_5230_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5230_, 0, v_bs_5221_);
lean_ctor_set(v___x_5230_, 1, v___y_5227_);
return v___x_5230_;
}
else
{
lean_object* v_pkg_5231_; lean_object* v_name_5232_; lean_object* v_keyName_5233_; lean_object* v_v_5234_; lean_object* v___x_5235_; lean_object* v_bs_x27_5236_; lean_object* v___x_5237_; lean_object* v___x_5238_; lean_object* v___x_5239_; lean_object* v___x_5240_; 
v_pkg_5231_ = lean_ctor_get(v_self_5218_, 0);
v_name_5232_ = lean_ctor_get(v_self_5218_, 1);
v_keyName_5233_ = lean_ctor_get(v_pkg_5231_, 2);
v_v_5234_ = lean_array_uget(v_bs_5221_, v_i_5220_);
v___x_5235_ = lean_unsigned_to_nat(0u);
v_bs_x27_5236_ = lean_array_uset(v_bs_5221_, v_i_5220_, v___x_5235_);
lean_inc(v_name_5232_);
lean_inc(v_keyName_5233_);
v___x_5237_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_5237_, 0, v_keyName_5233_);
lean_ctor_set(v___x_5237_, 1, v_name_5232_);
v___x_5238_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__4___closed__1));
lean_inc_ref(v_self_5218_);
v___x_5239_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_5239_, 0, v___x_5237_);
lean_ctor_set(v___x_5239_, 1, v___x_5238_);
lean_ctor_set(v___x_5239_, 2, v_self_5218_);
lean_ctor_set(v___x_5239_, 3, v_v_5234_);
lean_inc_ref(v___y_5222_);
lean_inc_ref(v___y_5226_);
lean_inc(v___y_5225_);
lean_inc(v___y_5224_);
lean_inc(v___y_5223_);
v___x_5240_ = lean_apply_7(v___y_5222_, v___x_5239_, v___y_5223_, v___y_5224_, v___y_5225_, v___y_5226_, v___y_5227_, lean_box(0));
if (lean_obj_tag(v___x_5240_) == 0)
{
lean_object* v_a_5241_; lean_object* v_a_5242_; lean_object* v___x_5243_; size_t v___x_5244_; size_t v___x_5245_; lean_object* v___x_5246_; 
v_a_5241_ = lean_ctor_get(v___x_5240_, 0);
lean_inc(v_a_5241_);
v_a_5242_ = lean_ctor_get(v___x_5240_, 1);
lean_inc(v_a_5242_);
lean_dec_ref_known(v___x_5240_, 2);
v___x_5243_ = l_Lake_Job_toOpaque___redArg(v_a_5241_);
v___x_5244_ = ((size_t)1ULL);
v___x_5245_ = lean_usize_add(v_i_5220_, v___x_5244_);
v___x_5246_ = lean_array_uset(v_bs_x27_5236_, v_i_5220_, v___x_5243_);
v_i_5220_ = v___x_5245_;
v_bs_5221_ = v___x_5246_;
v___y_5227_ = v_a_5242_;
goto _start;
}
else
{
lean_object* v_a_5248_; lean_object* v_a_5249_; lean_object* v___x_5251_; uint8_t v_isShared_5252_; uint8_t v_isSharedCheck_5256_; 
lean_dec_ref(v_bs_x27_5236_);
lean_dec_ref(v___y_5222_);
lean_dec_ref(v_self_5218_);
v_a_5248_ = lean_ctor_get(v___x_5240_, 0);
v_a_5249_ = lean_ctor_get(v___x_5240_, 1);
v_isSharedCheck_5256_ = !lean_is_exclusive(v___x_5240_);
if (v_isSharedCheck_5256_ == 0)
{
v___x_5251_ = v___x_5240_;
v_isShared_5252_ = v_isSharedCheck_5256_;
goto v_resetjp_5250_;
}
else
{
lean_inc(v_a_5249_);
lean_inc(v_a_5248_);
lean_dec(v___x_5240_);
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
v_reuseFailAlloc_5255_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5255_, 0, v_a_5248_);
lean_ctor_set(v_reuseFailAlloc_5255_, 1, v_a_5249_);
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
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildDefaultFacets_spec__0___boxed(lean_object* v_self_5257_, lean_object* v_sz_5258_, lean_object* v_i_5259_, lean_object* v_bs_5260_, lean_object* v___y_5261_, lean_object* v___y_5262_, lean_object* v___y_5263_, lean_object* v___y_5264_, lean_object* v___y_5265_, lean_object* v___y_5266_, lean_object* v___y_5267_){
_start:
{
size_t v_sz_boxed_5268_; size_t v_i_boxed_5269_; lean_object* v_res_5270_; 
v_sz_boxed_5268_ = lean_unbox_usize(v_sz_5258_);
lean_dec(v_sz_5258_);
v_i_boxed_5269_ = lean_unbox_usize(v_i_5259_);
lean_dec(v_i_5259_);
v_res_5270_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildDefaultFacets_spec__0(v_self_5257_, v_sz_boxed_5268_, v_i_boxed_5269_, v_bs_5260_, v___y_5261_, v___y_5262_, v___y_5263_, v___y_5264_, v___y_5265_, v___y_5266_);
lean_dec_ref(v___y_5265_);
lean_dec(v___y_5264_);
lean_dec(v___y_5263_);
lean_dec(v___y_5262_);
return v_res_5270_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildDefaultFacets(lean_object* v_self_5272_, lean_object* v_a_5273_, lean_object* v_a_5274_, lean_object* v_a_5275_, lean_object* v_a_5276_, lean_object* v_a_5277_, lean_object* v_a_5278_){
_start:
{
lean_object* v_config_5280_; lean_object* v_defaultFacets_5281_; size_t v_sz_5282_; size_t v___x_5283_; lean_object* v___x_5284_; 
v_config_5280_ = lean_ctor_get(v_self_5272_, 2);
v_defaultFacets_5281_ = lean_ctor_get(v_config_5280_, 7);
lean_inc_ref(v_defaultFacets_5281_);
v_sz_5282_ = lean_array_size(v_defaultFacets_5281_);
v___x_5283_ = ((size_t)0ULL);
v___x_5284_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildDefaultFacets_spec__0(v_self_5272_, v_sz_5282_, v___x_5283_, v_defaultFacets_5281_, v_a_5273_, v_a_5274_, v_a_5275_, v_a_5276_, v_a_5277_, v_a_5278_);
if (lean_obj_tag(v___x_5284_) == 0)
{
lean_object* v_a_5285_; lean_object* v_a_5286_; lean_object* v___x_5288_; uint8_t v_isShared_5289_; uint8_t v_isSharedCheck_5295_; 
v_a_5285_ = lean_ctor_get(v___x_5284_, 0);
v_a_5286_ = lean_ctor_get(v___x_5284_, 1);
v_isSharedCheck_5295_ = !lean_is_exclusive(v___x_5284_);
if (v_isSharedCheck_5295_ == 0)
{
v___x_5288_ = v___x_5284_;
v_isShared_5289_ = v_isSharedCheck_5295_;
goto v_resetjp_5287_;
}
else
{
lean_inc(v_a_5286_);
lean_inc(v_a_5285_);
lean_dec(v___x_5284_);
v___x_5288_ = lean_box(0);
v_isShared_5289_ = v_isSharedCheck_5295_;
goto v_resetjp_5287_;
}
v_resetjp_5287_:
{
lean_object* v___x_5290_; lean_object* v___x_5291_; lean_object* v___x_5293_; 
v___x_5290_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildDefaultFacets___closed__0));
v___x_5291_ = l_Lake_Job_mixArray___redArg(v_a_5285_, v___x_5290_);
if (v_isShared_5289_ == 0)
{
lean_ctor_set(v___x_5288_, 0, v___x_5291_);
v___x_5293_ = v___x_5288_;
goto v_reusejp_5292_;
}
else
{
lean_object* v_reuseFailAlloc_5294_; 
v_reuseFailAlloc_5294_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5294_, 0, v___x_5291_);
lean_ctor_set(v_reuseFailAlloc_5294_, 1, v_a_5286_);
v___x_5293_ = v_reuseFailAlloc_5294_;
goto v_reusejp_5292_;
}
v_reusejp_5292_:
{
return v___x_5293_;
}
}
}
else
{
lean_object* v_a_5296_; lean_object* v_a_5297_; lean_object* v___x_5299_; uint8_t v_isShared_5300_; uint8_t v_isSharedCheck_5304_; 
v_a_5296_ = lean_ctor_get(v___x_5284_, 0);
v_a_5297_ = lean_ctor_get(v___x_5284_, 1);
v_isSharedCheck_5304_ = !lean_is_exclusive(v___x_5284_);
if (v_isSharedCheck_5304_ == 0)
{
v___x_5299_ = v___x_5284_;
v_isShared_5300_ = v_isSharedCheck_5304_;
goto v_resetjp_5298_;
}
else
{
lean_inc(v_a_5297_);
lean_inc(v_a_5296_);
lean_dec(v___x_5284_);
v___x_5299_ = lean_box(0);
v_isShared_5300_ = v_isSharedCheck_5304_;
goto v_resetjp_5298_;
}
v_resetjp_5298_:
{
lean_object* v___x_5302_; 
if (v_isShared_5300_ == 0)
{
v___x_5302_ = v___x_5299_;
goto v_reusejp_5301_;
}
else
{
lean_object* v_reuseFailAlloc_5303_; 
v_reuseFailAlloc_5303_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5303_, 0, v_a_5296_);
lean_ctor_set(v_reuseFailAlloc_5303_, 1, v_a_5297_);
v___x_5302_ = v_reuseFailAlloc_5303_;
goto v_reusejp_5301_;
}
v_reusejp_5301_:
{
return v___x_5302_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildDefaultFacets___boxed(lean_object* v_self_5305_, lean_object* v_a_5306_, lean_object* v_a_5307_, lean_object* v_a_5308_, lean_object* v_a_5309_, lean_object* v_a_5310_, lean_object* v_a_5311_, lean_object* v_a_5312_){
_start:
{
lean_object* v_res_5313_; 
v_res_5313_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildDefaultFacets(v_self_5305_, v_a_5306_, v_a_5307_, v_a_5308_, v_a_5309_, v_a_5310_, v_a_5311_);
lean_dec_ref(v_a_5310_);
lean_dec(v_a_5309_);
lean_dec(v_a_5308_);
lean_dec(v_a_5307_);
return v_res_5313_;
}
}
static lean_object* _init_l_Lake_LeanLib_defaultFacetConfig___closed__1(void){
_start:
{
lean_object* v___f_5315_; uint8_t v___x_5316_; lean_object* v___x_5317_; lean_object* v___x_5318_; lean_object* v___x_5319_; lean_object* v___x_5320_; 
v___f_5315_ = ((lean_object*)(l_Lake_LeanLib_elabArtsFacetConfig___closed__0));
v___x_5316_ = 1;
v___x_5317_ = l_Lake_instDataKindUnit;
v___x_5318_ = ((lean_object*)(l_Lake_LeanLib_defaultFacetConfig___closed__0));
v___x_5319_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__4___closed__1));
v___x_5320_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_5320_, 0, v___x_5319_);
lean_ctor_set(v___x_5320_, 1, v___x_5318_);
lean_ctor_set(v___x_5320_, 2, v___x_5317_);
lean_ctor_set(v___x_5320_, 3, v___f_5315_);
lean_ctor_set_uint8(v___x_5320_, sizeof(void*)*4, v___x_5316_);
lean_ctor_set_uint8(v___x_5320_, sizeof(void*)*4 + 1, v___x_5316_);
return v___x_5320_;
}
}
static lean_object* _init_l_Lake_LeanLib_defaultFacetConfig(void){
_start:
{
lean_object* v___x_5321_; 
v___x_5321_ = lean_obj_once(&l_Lake_LeanLib_defaultFacetConfig___closed__1, &l_Lake_LeanLib_defaultFacetConfig___closed__1_once, _init_l_Lake_LeanLib_defaultFacetConfig___closed__1);
return v___x_5321_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LeanLib_initFacetConfigs_spec__0___redArg(lean_object* v_k_5322_, lean_object* v_v_5323_, lean_object* v_t_5324_){
_start:
{
if (lean_obj_tag(v_t_5324_) == 0)
{
lean_object* v_size_5325_; lean_object* v_k_5326_; lean_object* v_v_5327_; lean_object* v_l_5328_; lean_object* v_r_5329_; lean_object* v___x_5331_; uint8_t v_isShared_5332_; uint8_t v_isSharedCheck_5609_; 
v_size_5325_ = lean_ctor_get(v_t_5324_, 0);
v_k_5326_ = lean_ctor_get(v_t_5324_, 1);
v_v_5327_ = lean_ctor_get(v_t_5324_, 2);
v_l_5328_ = lean_ctor_get(v_t_5324_, 3);
v_r_5329_ = lean_ctor_get(v_t_5324_, 4);
v_isSharedCheck_5609_ = !lean_is_exclusive(v_t_5324_);
if (v_isSharedCheck_5609_ == 0)
{
v___x_5331_ = v_t_5324_;
v_isShared_5332_ = v_isSharedCheck_5609_;
goto v_resetjp_5330_;
}
else
{
lean_inc(v_r_5329_);
lean_inc(v_l_5328_);
lean_inc(v_v_5327_);
lean_inc(v_k_5326_);
lean_inc(v_size_5325_);
lean_dec(v_t_5324_);
v___x_5331_ = lean_box(0);
v_isShared_5332_ = v_isSharedCheck_5609_;
goto v_resetjp_5330_;
}
v_resetjp_5330_:
{
uint8_t v___x_5333_; 
v___x_5333_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_5322_, v_k_5326_);
switch(v___x_5333_)
{
case 0:
{
lean_object* v_impl_5334_; lean_object* v___x_5335_; 
lean_dec(v_size_5325_);
v_impl_5334_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LeanLib_initFacetConfigs_spec__0___redArg(v_k_5322_, v_v_5323_, v_l_5328_);
v___x_5335_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_5329_) == 0)
{
lean_object* v_size_5336_; lean_object* v_size_5337_; lean_object* v_k_5338_; lean_object* v_v_5339_; lean_object* v_l_5340_; lean_object* v_r_5341_; lean_object* v___x_5342_; lean_object* v___x_5343_; uint8_t v___x_5344_; 
v_size_5336_ = lean_ctor_get(v_r_5329_, 0);
v_size_5337_ = lean_ctor_get(v_impl_5334_, 0);
v_k_5338_ = lean_ctor_get(v_impl_5334_, 1);
v_v_5339_ = lean_ctor_get(v_impl_5334_, 2);
v_l_5340_ = lean_ctor_get(v_impl_5334_, 3);
v_r_5341_ = lean_ctor_get(v_impl_5334_, 4);
lean_inc(v_r_5341_);
v___x_5342_ = lean_unsigned_to_nat(3u);
v___x_5343_ = lean_nat_mul(v___x_5342_, v_size_5336_);
v___x_5344_ = lean_nat_dec_lt(v___x_5343_, v_size_5337_);
lean_dec(v___x_5343_);
if (v___x_5344_ == 0)
{
lean_object* v___x_5345_; lean_object* v___x_5346_; lean_object* v___x_5348_; 
lean_dec(v_r_5341_);
v___x_5345_ = lean_nat_add(v___x_5335_, v_size_5337_);
v___x_5346_ = lean_nat_add(v___x_5345_, v_size_5336_);
lean_dec(v___x_5345_);
if (v_isShared_5332_ == 0)
{
lean_ctor_set(v___x_5331_, 3, v_impl_5334_);
lean_ctor_set(v___x_5331_, 0, v___x_5346_);
v___x_5348_ = v___x_5331_;
goto v_reusejp_5347_;
}
else
{
lean_object* v_reuseFailAlloc_5349_; 
v_reuseFailAlloc_5349_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5349_, 0, v___x_5346_);
lean_ctor_set(v_reuseFailAlloc_5349_, 1, v_k_5326_);
lean_ctor_set(v_reuseFailAlloc_5349_, 2, v_v_5327_);
lean_ctor_set(v_reuseFailAlloc_5349_, 3, v_impl_5334_);
lean_ctor_set(v_reuseFailAlloc_5349_, 4, v_r_5329_);
v___x_5348_ = v_reuseFailAlloc_5349_;
goto v_reusejp_5347_;
}
v_reusejp_5347_:
{
return v___x_5348_;
}
}
else
{
lean_object* v___x_5351_; uint8_t v_isShared_5352_; uint8_t v_isSharedCheck_5415_; 
lean_inc(v_l_5340_);
lean_inc(v_v_5339_);
lean_inc(v_k_5338_);
lean_inc(v_size_5337_);
v_isSharedCheck_5415_ = !lean_is_exclusive(v_impl_5334_);
if (v_isSharedCheck_5415_ == 0)
{
lean_object* v_unused_5416_; lean_object* v_unused_5417_; lean_object* v_unused_5418_; lean_object* v_unused_5419_; lean_object* v_unused_5420_; 
v_unused_5416_ = lean_ctor_get(v_impl_5334_, 4);
lean_dec(v_unused_5416_);
v_unused_5417_ = lean_ctor_get(v_impl_5334_, 3);
lean_dec(v_unused_5417_);
v_unused_5418_ = lean_ctor_get(v_impl_5334_, 2);
lean_dec(v_unused_5418_);
v_unused_5419_ = lean_ctor_get(v_impl_5334_, 1);
lean_dec(v_unused_5419_);
v_unused_5420_ = lean_ctor_get(v_impl_5334_, 0);
lean_dec(v_unused_5420_);
v___x_5351_ = v_impl_5334_;
v_isShared_5352_ = v_isSharedCheck_5415_;
goto v_resetjp_5350_;
}
else
{
lean_dec(v_impl_5334_);
v___x_5351_ = lean_box(0);
v_isShared_5352_ = v_isSharedCheck_5415_;
goto v_resetjp_5350_;
}
v_resetjp_5350_:
{
lean_object* v_size_5353_; lean_object* v_size_5354_; lean_object* v_k_5355_; lean_object* v_v_5356_; lean_object* v_l_5357_; lean_object* v_r_5358_; lean_object* v___x_5359_; lean_object* v___x_5360_; uint8_t v___x_5361_; 
v_size_5353_ = lean_ctor_get(v_l_5340_, 0);
v_size_5354_ = lean_ctor_get(v_r_5341_, 0);
v_k_5355_ = lean_ctor_get(v_r_5341_, 1);
v_v_5356_ = lean_ctor_get(v_r_5341_, 2);
v_l_5357_ = lean_ctor_get(v_r_5341_, 3);
v_r_5358_ = lean_ctor_get(v_r_5341_, 4);
v___x_5359_ = lean_unsigned_to_nat(2u);
v___x_5360_ = lean_nat_mul(v___x_5359_, v_size_5353_);
v___x_5361_ = lean_nat_dec_lt(v_size_5354_, v___x_5360_);
lean_dec(v___x_5360_);
if (v___x_5361_ == 0)
{
lean_object* v___x_5363_; uint8_t v_isShared_5364_; uint8_t v_isSharedCheck_5390_; 
lean_inc(v_r_5358_);
lean_inc(v_l_5357_);
lean_inc(v_v_5356_);
lean_inc(v_k_5355_);
v_isSharedCheck_5390_ = !lean_is_exclusive(v_r_5341_);
if (v_isSharedCheck_5390_ == 0)
{
lean_object* v_unused_5391_; lean_object* v_unused_5392_; lean_object* v_unused_5393_; lean_object* v_unused_5394_; lean_object* v_unused_5395_; 
v_unused_5391_ = lean_ctor_get(v_r_5341_, 4);
lean_dec(v_unused_5391_);
v_unused_5392_ = lean_ctor_get(v_r_5341_, 3);
lean_dec(v_unused_5392_);
v_unused_5393_ = lean_ctor_get(v_r_5341_, 2);
lean_dec(v_unused_5393_);
v_unused_5394_ = lean_ctor_get(v_r_5341_, 1);
lean_dec(v_unused_5394_);
v_unused_5395_ = lean_ctor_get(v_r_5341_, 0);
lean_dec(v_unused_5395_);
v___x_5363_ = v_r_5341_;
v_isShared_5364_ = v_isSharedCheck_5390_;
goto v_resetjp_5362_;
}
else
{
lean_dec(v_r_5341_);
v___x_5363_ = lean_box(0);
v_isShared_5364_ = v_isSharedCheck_5390_;
goto v_resetjp_5362_;
}
v_resetjp_5362_:
{
lean_object* v___x_5365_; lean_object* v___x_5366_; lean_object* v___y_5368_; lean_object* v___y_5369_; lean_object* v___y_5370_; lean_object* v___x_5378_; lean_object* v___y_5380_; 
v___x_5365_ = lean_nat_add(v___x_5335_, v_size_5337_);
lean_dec(v_size_5337_);
v___x_5366_ = lean_nat_add(v___x_5365_, v_size_5336_);
lean_dec(v___x_5365_);
v___x_5378_ = lean_nat_add(v___x_5335_, v_size_5353_);
if (lean_obj_tag(v_l_5357_) == 0)
{
lean_object* v_size_5388_; 
v_size_5388_ = lean_ctor_get(v_l_5357_, 0);
lean_inc(v_size_5388_);
v___y_5380_ = v_size_5388_;
goto v___jp_5379_;
}
else
{
lean_object* v___x_5389_; 
v___x_5389_ = lean_unsigned_to_nat(0u);
v___y_5380_ = v___x_5389_;
goto v___jp_5379_;
}
v___jp_5367_:
{
lean_object* v___x_5371_; lean_object* v___x_5373_; 
v___x_5371_ = lean_nat_add(v___y_5369_, v___y_5370_);
lean_dec(v___y_5370_);
lean_dec(v___y_5369_);
if (v_isShared_5364_ == 0)
{
lean_ctor_set(v___x_5363_, 4, v_r_5329_);
lean_ctor_set(v___x_5363_, 3, v_r_5358_);
lean_ctor_set(v___x_5363_, 2, v_v_5327_);
lean_ctor_set(v___x_5363_, 1, v_k_5326_);
lean_ctor_set(v___x_5363_, 0, v___x_5371_);
v___x_5373_ = v___x_5363_;
goto v_reusejp_5372_;
}
else
{
lean_object* v_reuseFailAlloc_5377_; 
v_reuseFailAlloc_5377_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5377_, 0, v___x_5371_);
lean_ctor_set(v_reuseFailAlloc_5377_, 1, v_k_5326_);
lean_ctor_set(v_reuseFailAlloc_5377_, 2, v_v_5327_);
lean_ctor_set(v_reuseFailAlloc_5377_, 3, v_r_5358_);
lean_ctor_set(v_reuseFailAlloc_5377_, 4, v_r_5329_);
v___x_5373_ = v_reuseFailAlloc_5377_;
goto v_reusejp_5372_;
}
v_reusejp_5372_:
{
lean_object* v___x_5375_; 
if (v_isShared_5352_ == 0)
{
lean_ctor_set(v___x_5351_, 4, v___x_5373_);
lean_ctor_set(v___x_5351_, 3, v___y_5368_);
lean_ctor_set(v___x_5351_, 2, v_v_5356_);
lean_ctor_set(v___x_5351_, 1, v_k_5355_);
lean_ctor_set(v___x_5351_, 0, v___x_5366_);
v___x_5375_ = v___x_5351_;
goto v_reusejp_5374_;
}
else
{
lean_object* v_reuseFailAlloc_5376_; 
v_reuseFailAlloc_5376_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5376_, 0, v___x_5366_);
lean_ctor_set(v_reuseFailAlloc_5376_, 1, v_k_5355_);
lean_ctor_set(v_reuseFailAlloc_5376_, 2, v_v_5356_);
lean_ctor_set(v_reuseFailAlloc_5376_, 3, v___y_5368_);
lean_ctor_set(v_reuseFailAlloc_5376_, 4, v___x_5373_);
v___x_5375_ = v_reuseFailAlloc_5376_;
goto v_reusejp_5374_;
}
v_reusejp_5374_:
{
return v___x_5375_;
}
}
}
v___jp_5379_:
{
lean_object* v___x_5381_; lean_object* v___x_5383_; 
v___x_5381_ = lean_nat_add(v___x_5378_, v___y_5380_);
lean_dec(v___y_5380_);
lean_dec(v___x_5378_);
if (v_isShared_5332_ == 0)
{
lean_ctor_set(v___x_5331_, 4, v_l_5357_);
lean_ctor_set(v___x_5331_, 3, v_l_5340_);
lean_ctor_set(v___x_5331_, 2, v_v_5339_);
lean_ctor_set(v___x_5331_, 1, v_k_5338_);
lean_ctor_set(v___x_5331_, 0, v___x_5381_);
v___x_5383_ = v___x_5331_;
goto v_reusejp_5382_;
}
else
{
lean_object* v_reuseFailAlloc_5387_; 
v_reuseFailAlloc_5387_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5387_, 0, v___x_5381_);
lean_ctor_set(v_reuseFailAlloc_5387_, 1, v_k_5338_);
lean_ctor_set(v_reuseFailAlloc_5387_, 2, v_v_5339_);
lean_ctor_set(v_reuseFailAlloc_5387_, 3, v_l_5340_);
lean_ctor_set(v_reuseFailAlloc_5387_, 4, v_l_5357_);
v___x_5383_ = v_reuseFailAlloc_5387_;
goto v_reusejp_5382_;
}
v_reusejp_5382_:
{
lean_object* v___x_5384_; 
v___x_5384_ = lean_nat_add(v___x_5335_, v_size_5336_);
if (lean_obj_tag(v_r_5358_) == 0)
{
lean_object* v_size_5385_; 
v_size_5385_ = lean_ctor_get(v_r_5358_, 0);
lean_inc(v_size_5385_);
v___y_5368_ = v___x_5383_;
v___y_5369_ = v___x_5384_;
v___y_5370_ = v_size_5385_;
goto v___jp_5367_;
}
else
{
lean_object* v___x_5386_; 
v___x_5386_ = lean_unsigned_to_nat(0u);
v___y_5368_ = v___x_5383_;
v___y_5369_ = v___x_5384_;
v___y_5370_ = v___x_5386_;
goto v___jp_5367_;
}
}
}
}
}
else
{
lean_object* v___x_5396_; lean_object* v___x_5397_; lean_object* v___x_5398_; lean_object* v___x_5399_; lean_object* v___x_5401_; 
lean_del_object(v___x_5331_);
v___x_5396_ = lean_nat_add(v___x_5335_, v_size_5337_);
lean_dec(v_size_5337_);
v___x_5397_ = lean_nat_add(v___x_5396_, v_size_5336_);
lean_dec(v___x_5396_);
v___x_5398_ = lean_nat_add(v___x_5335_, v_size_5336_);
v___x_5399_ = lean_nat_add(v___x_5398_, v_size_5354_);
lean_dec(v___x_5398_);
lean_inc_ref(v_r_5329_);
if (v_isShared_5352_ == 0)
{
lean_ctor_set(v___x_5351_, 4, v_r_5329_);
lean_ctor_set(v___x_5351_, 3, v_r_5341_);
lean_ctor_set(v___x_5351_, 2, v_v_5327_);
lean_ctor_set(v___x_5351_, 1, v_k_5326_);
lean_ctor_set(v___x_5351_, 0, v___x_5399_);
v___x_5401_ = v___x_5351_;
goto v_reusejp_5400_;
}
else
{
lean_object* v_reuseFailAlloc_5414_; 
v_reuseFailAlloc_5414_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5414_, 0, v___x_5399_);
lean_ctor_set(v_reuseFailAlloc_5414_, 1, v_k_5326_);
lean_ctor_set(v_reuseFailAlloc_5414_, 2, v_v_5327_);
lean_ctor_set(v_reuseFailAlloc_5414_, 3, v_r_5341_);
lean_ctor_set(v_reuseFailAlloc_5414_, 4, v_r_5329_);
v___x_5401_ = v_reuseFailAlloc_5414_;
goto v_reusejp_5400_;
}
v_reusejp_5400_:
{
lean_object* v___x_5403_; uint8_t v_isShared_5404_; uint8_t v_isSharedCheck_5408_; 
v_isSharedCheck_5408_ = !lean_is_exclusive(v_r_5329_);
if (v_isSharedCheck_5408_ == 0)
{
lean_object* v_unused_5409_; lean_object* v_unused_5410_; lean_object* v_unused_5411_; lean_object* v_unused_5412_; lean_object* v_unused_5413_; 
v_unused_5409_ = lean_ctor_get(v_r_5329_, 4);
lean_dec(v_unused_5409_);
v_unused_5410_ = lean_ctor_get(v_r_5329_, 3);
lean_dec(v_unused_5410_);
v_unused_5411_ = lean_ctor_get(v_r_5329_, 2);
lean_dec(v_unused_5411_);
v_unused_5412_ = lean_ctor_get(v_r_5329_, 1);
lean_dec(v_unused_5412_);
v_unused_5413_ = lean_ctor_get(v_r_5329_, 0);
lean_dec(v_unused_5413_);
v___x_5403_ = v_r_5329_;
v_isShared_5404_ = v_isSharedCheck_5408_;
goto v_resetjp_5402_;
}
else
{
lean_dec(v_r_5329_);
v___x_5403_ = lean_box(0);
v_isShared_5404_ = v_isSharedCheck_5408_;
goto v_resetjp_5402_;
}
v_resetjp_5402_:
{
lean_object* v___x_5406_; 
if (v_isShared_5404_ == 0)
{
lean_ctor_set(v___x_5403_, 4, v___x_5401_);
lean_ctor_set(v___x_5403_, 3, v_l_5340_);
lean_ctor_set(v___x_5403_, 2, v_v_5339_);
lean_ctor_set(v___x_5403_, 1, v_k_5338_);
lean_ctor_set(v___x_5403_, 0, v___x_5397_);
v___x_5406_ = v___x_5403_;
goto v_reusejp_5405_;
}
else
{
lean_object* v_reuseFailAlloc_5407_; 
v_reuseFailAlloc_5407_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5407_, 0, v___x_5397_);
lean_ctor_set(v_reuseFailAlloc_5407_, 1, v_k_5338_);
lean_ctor_set(v_reuseFailAlloc_5407_, 2, v_v_5339_);
lean_ctor_set(v_reuseFailAlloc_5407_, 3, v_l_5340_);
lean_ctor_set(v_reuseFailAlloc_5407_, 4, v___x_5401_);
v___x_5406_ = v_reuseFailAlloc_5407_;
goto v_reusejp_5405_;
}
v_reusejp_5405_:
{
return v___x_5406_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_5421_; 
v_l_5421_ = lean_ctor_get(v_impl_5334_, 3);
if (lean_obj_tag(v_l_5421_) == 0)
{
lean_object* v_r_5422_; lean_object* v_k_5423_; lean_object* v_v_5424_; lean_object* v___x_5426_; uint8_t v_isShared_5427_; uint8_t v_isSharedCheck_5435_; 
lean_inc_ref(v_l_5421_);
v_r_5422_ = lean_ctor_get(v_impl_5334_, 4);
v_k_5423_ = lean_ctor_get(v_impl_5334_, 1);
v_v_5424_ = lean_ctor_get(v_impl_5334_, 2);
v_isSharedCheck_5435_ = !lean_is_exclusive(v_impl_5334_);
if (v_isSharedCheck_5435_ == 0)
{
lean_object* v_unused_5436_; lean_object* v_unused_5437_; 
v_unused_5436_ = lean_ctor_get(v_impl_5334_, 3);
lean_dec(v_unused_5436_);
v_unused_5437_ = lean_ctor_get(v_impl_5334_, 0);
lean_dec(v_unused_5437_);
v___x_5426_ = v_impl_5334_;
v_isShared_5427_ = v_isSharedCheck_5435_;
goto v_resetjp_5425_;
}
else
{
lean_inc(v_r_5422_);
lean_inc(v_v_5424_);
lean_inc(v_k_5423_);
lean_dec(v_impl_5334_);
v___x_5426_ = lean_box(0);
v_isShared_5427_ = v_isSharedCheck_5435_;
goto v_resetjp_5425_;
}
v_resetjp_5425_:
{
lean_object* v___x_5428_; lean_object* v___x_5430_; 
v___x_5428_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_5422_);
if (v_isShared_5427_ == 0)
{
lean_ctor_set(v___x_5426_, 3, v_r_5422_);
lean_ctor_set(v___x_5426_, 2, v_v_5327_);
lean_ctor_set(v___x_5426_, 1, v_k_5326_);
lean_ctor_set(v___x_5426_, 0, v___x_5335_);
v___x_5430_ = v___x_5426_;
goto v_reusejp_5429_;
}
else
{
lean_object* v_reuseFailAlloc_5434_; 
v_reuseFailAlloc_5434_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5434_, 0, v___x_5335_);
lean_ctor_set(v_reuseFailAlloc_5434_, 1, v_k_5326_);
lean_ctor_set(v_reuseFailAlloc_5434_, 2, v_v_5327_);
lean_ctor_set(v_reuseFailAlloc_5434_, 3, v_r_5422_);
lean_ctor_set(v_reuseFailAlloc_5434_, 4, v_r_5422_);
v___x_5430_ = v_reuseFailAlloc_5434_;
goto v_reusejp_5429_;
}
v_reusejp_5429_:
{
lean_object* v___x_5432_; 
if (v_isShared_5332_ == 0)
{
lean_ctor_set(v___x_5331_, 4, v___x_5430_);
lean_ctor_set(v___x_5331_, 3, v_l_5421_);
lean_ctor_set(v___x_5331_, 2, v_v_5424_);
lean_ctor_set(v___x_5331_, 1, v_k_5423_);
lean_ctor_set(v___x_5331_, 0, v___x_5428_);
v___x_5432_ = v___x_5331_;
goto v_reusejp_5431_;
}
else
{
lean_object* v_reuseFailAlloc_5433_; 
v_reuseFailAlloc_5433_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5433_, 0, v___x_5428_);
lean_ctor_set(v_reuseFailAlloc_5433_, 1, v_k_5423_);
lean_ctor_set(v_reuseFailAlloc_5433_, 2, v_v_5424_);
lean_ctor_set(v_reuseFailAlloc_5433_, 3, v_l_5421_);
lean_ctor_set(v_reuseFailAlloc_5433_, 4, v___x_5430_);
v___x_5432_ = v_reuseFailAlloc_5433_;
goto v_reusejp_5431_;
}
v_reusejp_5431_:
{
return v___x_5432_;
}
}
}
}
else
{
lean_object* v_r_5438_; 
v_r_5438_ = lean_ctor_get(v_impl_5334_, 4);
lean_inc(v_r_5438_);
if (lean_obj_tag(v_r_5438_) == 0)
{
lean_object* v_k_5439_; lean_object* v_v_5440_; lean_object* v___x_5442_; uint8_t v_isShared_5443_; uint8_t v_isSharedCheck_5463_; 
lean_inc(v_l_5421_);
v_k_5439_ = lean_ctor_get(v_impl_5334_, 1);
v_v_5440_ = lean_ctor_get(v_impl_5334_, 2);
v_isSharedCheck_5463_ = !lean_is_exclusive(v_impl_5334_);
if (v_isSharedCheck_5463_ == 0)
{
lean_object* v_unused_5464_; lean_object* v_unused_5465_; lean_object* v_unused_5466_; 
v_unused_5464_ = lean_ctor_get(v_impl_5334_, 4);
lean_dec(v_unused_5464_);
v_unused_5465_ = lean_ctor_get(v_impl_5334_, 3);
lean_dec(v_unused_5465_);
v_unused_5466_ = lean_ctor_get(v_impl_5334_, 0);
lean_dec(v_unused_5466_);
v___x_5442_ = v_impl_5334_;
v_isShared_5443_ = v_isSharedCheck_5463_;
goto v_resetjp_5441_;
}
else
{
lean_inc(v_v_5440_);
lean_inc(v_k_5439_);
lean_dec(v_impl_5334_);
v___x_5442_ = lean_box(0);
v_isShared_5443_ = v_isSharedCheck_5463_;
goto v_resetjp_5441_;
}
v_resetjp_5441_:
{
lean_object* v_k_5444_; lean_object* v_v_5445_; lean_object* v___x_5447_; uint8_t v_isShared_5448_; uint8_t v_isSharedCheck_5459_; 
v_k_5444_ = lean_ctor_get(v_r_5438_, 1);
v_v_5445_ = lean_ctor_get(v_r_5438_, 2);
v_isSharedCheck_5459_ = !lean_is_exclusive(v_r_5438_);
if (v_isSharedCheck_5459_ == 0)
{
lean_object* v_unused_5460_; lean_object* v_unused_5461_; lean_object* v_unused_5462_; 
v_unused_5460_ = lean_ctor_get(v_r_5438_, 4);
lean_dec(v_unused_5460_);
v_unused_5461_ = lean_ctor_get(v_r_5438_, 3);
lean_dec(v_unused_5461_);
v_unused_5462_ = lean_ctor_get(v_r_5438_, 0);
lean_dec(v_unused_5462_);
v___x_5447_ = v_r_5438_;
v_isShared_5448_ = v_isSharedCheck_5459_;
goto v_resetjp_5446_;
}
else
{
lean_inc(v_v_5445_);
lean_inc(v_k_5444_);
lean_dec(v_r_5438_);
v___x_5447_ = lean_box(0);
v_isShared_5448_ = v_isSharedCheck_5459_;
goto v_resetjp_5446_;
}
v_resetjp_5446_:
{
lean_object* v___x_5449_; lean_object* v___x_5451_; 
v___x_5449_ = lean_unsigned_to_nat(3u);
if (v_isShared_5448_ == 0)
{
lean_ctor_set(v___x_5447_, 4, v_l_5421_);
lean_ctor_set(v___x_5447_, 3, v_l_5421_);
lean_ctor_set(v___x_5447_, 2, v_v_5440_);
lean_ctor_set(v___x_5447_, 1, v_k_5439_);
lean_ctor_set(v___x_5447_, 0, v___x_5335_);
v___x_5451_ = v___x_5447_;
goto v_reusejp_5450_;
}
else
{
lean_object* v_reuseFailAlloc_5458_; 
v_reuseFailAlloc_5458_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5458_, 0, v___x_5335_);
lean_ctor_set(v_reuseFailAlloc_5458_, 1, v_k_5439_);
lean_ctor_set(v_reuseFailAlloc_5458_, 2, v_v_5440_);
lean_ctor_set(v_reuseFailAlloc_5458_, 3, v_l_5421_);
lean_ctor_set(v_reuseFailAlloc_5458_, 4, v_l_5421_);
v___x_5451_ = v_reuseFailAlloc_5458_;
goto v_reusejp_5450_;
}
v_reusejp_5450_:
{
lean_object* v___x_5453_; 
if (v_isShared_5443_ == 0)
{
lean_ctor_set(v___x_5442_, 4, v_l_5421_);
lean_ctor_set(v___x_5442_, 2, v_v_5327_);
lean_ctor_set(v___x_5442_, 1, v_k_5326_);
lean_ctor_set(v___x_5442_, 0, v___x_5335_);
v___x_5453_ = v___x_5442_;
goto v_reusejp_5452_;
}
else
{
lean_object* v_reuseFailAlloc_5457_; 
v_reuseFailAlloc_5457_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5457_, 0, v___x_5335_);
lean_ctor_set(v_reuseFailAlloc_5457_, 1, v_k_5326_);
lean_ctor_set(v_reuseFailAlloc_5457_, 2, v_v_5327_);
lean_ctor_set(v_reuseFailAlloc_5457_, 3, v_l_5421_);
lean_ctor_set(v_reuseFailAlloc_5457_, 4, v_l_5421_);
v___x_5453_ = v_reuseFailAlloc_5457_;
goto v_reusejp_5452_;
}
v_reusejp_5452_:
{
lean_object* v___x_5455_; 
if (v_isShared_5332_ == 0)
{
lean_ctor_set(v___x_5331_, 4, v___x_5453_);
lean_ctor_set(v___x_5331_, 3, v___x_5451_);
lean_ctor_set(v___x_5331_, 2, v_v_5445_);
lean_ctor_set(v___x_5331_, 1, v_k_5444_);
lean_ctor_set(v___x_5331_, 0, v___x_5449_);
v___x_5455_ = v___x_5331_;
goto v_reusejp_5454_;
}
else
{
lean_object* v_reuseFailAlloc_5456_; 
v_reuseFailAlloc_5456_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5456_, 0, v___x_5449_);
lean_ctor_set(v_reuseFailAlloc_5456_, 1, v_k_5444_);
lean_ctor_set(v_reuseFailAlloc_5456_, 2, v_v_5445_);
lean_ctor_set(v_reuseFailAlloc_5456_, 3, v___x_5451_);
lean_ctor_set(v_reuseFailAlloc_5456_, 4, v___x_5453_);
v___x_5455_ = v_reuseFailAlloc_5456_;
goto v_reusejp_5454_;
}
v_reusejp_5454_:
{
return v___x_5455_;
}
}
}
}
}
}
else
{
lean_object* v___x_5467_; lean_object* v___x_5469_; 
v___x_5467_ = lean_unsigned_to_nat(2u);
if (v_isShared_5332_ == 0)
{
lean_ctor_set(v___x_5331_, 4, v_r_5438_);
lean_ctor_set(v___x_5331_, 3, v_impl_5334_);
lean_ctor_set(v___x_5331_, 0, v___x_5467_);
v___x_5469_ = v___x_5331_;
goto v_reusejp_5468_;
}
else
{
lean_object* v_reuseFailAlloc_5470_; 
v_reuseFailAlloc_5470_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5470_, 0, v___x_5467_);
lean_ctor_set(v_reuseFailAlloc_5470_, 1, v_k_5326_);
lean_ctor_set(v_reuseFailAlloc_5470_, 2, v_v_5327_);
lean_ctor_set(v_reuseFailAlloc_5470_, 3, v_impl_5334_);
lean_ctor_set(v_reuseFailAlloc_5470_, 4, v_r_5438_);
v___x_5469_ = v_reuseFailAlloc_5470_;
goto v_reusejp_5468_;
}
v_reusejp_5468_:
{
return v___x_5469_;
}
}
}
}
}
case 1:
{
lean_object* v___x_5472_; 
lean_dec(v_v_5327_);
lean_dec(v_k_5326_);
if (v_isShared_5332_ == 0)
{
lean_ctor_set(v___x_5331_, 2, v_v_5323_);
lean_ctor_set(v___x_5331_, 1, v_k_5322_);
v___x_5472_ = v___x_5331_;
goto v_reusejp_5471_;
}
else
{
lean_object* v_reuseFailAlloc_5473_; 
v_reuseFailAlloc_5473_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5473_, 0, v_size_5325_);
lean_ctor_set(v_reuseFailAlloc_5473_, 1, v_k_5322_);
lean_ctor_set(v_reuseFailAlloc_5473_, 2, v_v_5323_);
lean_ctor_set(v_reuseFailAlloc_5473_, 3, v_l_5328_);
lean_ctor_set(v_reuseFailAlloc_5473_, 4, v_r_5329_);
v___x_5472_ = v_reuseFailAlloc_5473_;
goto v_reusejp_5471_;
}
v_reusejp_5471_:
{
return v___x_5472_;
}
}
default: 
{
lean_object* v_impl_5474_; lean_object* v___x_5475_; 
lean_dec(v_size_5325_);
v_impl_5474_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LeanLib_initFacetConfigs_spec__0___redArg(v_k_5322_, v_v_5323_, v_r_5329_);
v___x_5475_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_5328_) == 0)
{
lean_object* v_size_5476_; lean_object* v_size_5477_; lean_object* v_k_5478_; lean_object* v_v_5479_; lean_object* v_l_5480_; lean_object* v_r_5481_; lean_object* v___x_5482_; lean_object* v___x_5483_; uint8_t v___x_5484_; 
v_size_5476_ = lean_ctor_get(v_l_5328_, 0);
v_size_5477_ = lean_ctor_get(v_impl_5474_, 0);
v_k_5478_ = lean_ctor_get(v_impl_5474_, 1);
v_v_5479_ = lean_ctor_get(v_impl_5474_, 2);
v_l_5480_ = lean_ctor_get(v_impl_5474_, 3);
lean_inc(v_l_5480_);
v_r_5481_ = lean_ctor_get(v_impl_5474_, 4);
v___x_5482_ = lean_unsigned_to_nat(3u);
v___x_5483_ = lean_nat_mul(v___x_5482_, v_size_5476_);
v___x_5484_ = lean_nat_dec_lt(v___x_5483_, v_size_5477_);
lean_dec(v___x_5483_);
if (v___x_5484_ == 0)
{
lean_object* v___x_5485_; lean_object* v___x_5486_; lean_object* v___x_5488_; 
lean_dec(v_l_5480_);
v___x_5485_ = lean_nat_add(v___x_5475_, v_size_5476_);
v___x_5486_ = lean_nat_add(v___x_5485_, v_size_5477_);
lean_dec(v___x_5485_);
if (v_isShared_5332_ == 0)
{
lean_ctor_set(v___x_5331_, 4, v_impl_5474_);
lean_ctor_set(v___x_5331_, 0, v___x_5486_);
v___x_5488_ = v___x_5331_;
goto v_reusejp_5487_;
}
else
{
lean_object* v_reuseFailAlloc_5489_; 
v_reuseFailAlloc_5489_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5489_, 0, v___x_5486_);
lean_ctor_set(v_reuseFailAlloc_5489_, 1, v_k_5326_);
lean_ctor_set(v_reuseFailAlloc_5489_, 2, v_v_5327_);
lean_ctor_set(v_reuseFailAlloc_5489_, 3, v_l_5328_);
lean_ctor_set(v_reuseFailAlloc_5489_, 4, v_impl_5474_);
v___x_5488_ = v_reuseFailAlloc_5489_;
goto v_reusejp_5487_;
}
v_reusejp_5487_:
{
return v___x_5488_;
}
}
else
{
lean_object* v___x_5491_; uint8_t v_isShared_5492_; uint8_t v_isSharedCheck_5553_; 
lean_inc(v_r_5481_);
lean_inc(v_v_5479_);
lean_inc(v_k_5478_);
lean_inc(v_size_5477_);
v_isSharedCheck_5553_ = !lean_is_exclusive(v_impl_5474_);
if (v_isSharedCheck_5553_ == 0)
{
lean_object* v_unused_5554_; lean_object* v_unused_5555_; lean_object* v_unused_5556_; lean_object* v_unused_5557_; lean_object* v_unused_5558_; 
v_unused_5554_ = lean_ctor_get(v_impl_5474_, 4);
lean_dec(v_unused_5554_);
v_unused_5555_ = lean_ctor_get(v_impl_5474_, 3);
lean_dec(v_unused_5555_);
v_unused_5556_ = lean_ctor_get(v_impl_5474_, 2);
lean_dec(v_unused_5556_);
v_unused_5557_ = lean_ctor_get(v_impl_5474_, 1);
lean_dec(v_unused_5557_);
v_unused_5558_ = lean_ctor_get(v_impl_5474_, 0);
lean_dec(v_unused_5558_);
v___x_5491_ = v_impl_5474_;
v_isShared_5492_ = v_isSharedCheck_5553_;
goto v_resetjp_5490_;
}
else
{
lean_dec(v_impl_5474_);
v___x_5491_ = lean_box(0);
v_isShared_5492_ = v_isSharedCheck_5553_;
goto v_resetjp_5490_;
}
v_resetjp_5490_:
{
lean_object* v_size_5493_; lean_object* v_k_5494_; lean_object* v_v_5495_; lean_object* v_l_5496_; lean_object* v_r_5497_; lean_object* v_size_5498_; lean_object* v___x_5499_; lean_object* v___x_5500_; uint8_t v___x_5501_; 
v_size_5493_ = lean_ctor_get(v_l_5480_, 0);
v_k_5494_ = lean_ctor_get(v_l_5480_, 1);
v_v_5495_ = lean_ctor_get(v_l_5480_, 2);
v_l_5496_ = lean_ctor_get(v_l_5480_, 3);
v_r_5497_ = lean_ctor_get(v_l_5480_, 4);
v_size_5498_ = lean_ctor_get(v_r_5481_, 0);
v___x_5499_ = lean_unsigned_to_nat(2u);
v___x_5500_ = lean_nat_mul(v___x_5499_, v_size_5498_);
v___x_5501_ = lean_nat_dec_lt(v_size_5493_, v___x_5500_);
lean_dec(v___x_5500_);
if (v___x_5501_ == 0)
{
lean_object* v___x_5503_; uint8_t v_isShared_5504_; uint8_t v_isSharedCheck_5529_; 
lean_inc(v_r_5497_);
lean_inc(v_l_5496_);
lean_inc(v_v_5495_);
lean_inc(v_k_5494_);
v_isSharedCheck_5529_ = !lean_is_exclusive(v_l_5480_);
if (v_isSharedCheck_5529_ == 0)
{
lean_object* v_unused_5530_; lean_object* v_unused_5531_; lean_object* v_unused_5532_; lean_object* v_unused_5533_; lean_object* v_unused_5534_; 
v_unused_5530_ = lean_ctor_get(v_l_5480_, 4);
lean_dec(v_unused_5530_);
v_unused_5531_ = lean_ctor_get(v_l_5480_, 3);
lean_dec(v_unused_5531_);
v_unused_5532_ = lean_ctor_get(v_l_5480_, 2);
lean_dec(v_unused_5532_);
v_unused_5533_ = lean_ctor_get(v_l_5480_, 1);
lean_dec(v_unused_5533_);
v_unused_5534_ = lean_ctor_get(v_l_5480_, 0);
lean_dec(v_unused_5534_);
v___x_5503_ = v_l_5480_;
v_isShared_5504_ = v_isSharedCheck_5529_;
goto v_resetjp_5502_;
}
else
{
lean_dec(v_l_5480_);
v___x_5503_ = lean_box(0);
v_isShared_5504_ = v_isSharedCheck_5529_;
goto v_resetjp_5502_;
}
v_resetjp_5502_:
{
lean_object* v___x_5505_; lean_object* v___x_5506_; lean_object* v___y_5508_; lean_object* v___y_5509_; lean_object* v___y_5510_; lean_object* v___y_5519_; 
v___x_5505_ = lean_nat_add(v___x_5475_, v_size_5476_);
v___x_5506_ = lean_nat_add(v___x_5505_, v_size_5477_);
lean_dec(v_size_5477_);
if (lean_obj_tag(v_l_5496_) == 0)
{
lean_object* v_size_5527_; 
v_size_5527_ = lean_ctor_get(v_l_5496_, 0);
lean_inc(v_size_5527_);
v___y_5519_ = v_size_5527_;
goto v___jp_5518_;
}
else
{
lean_object* v___x_5528_; 
v___x_5528_ = lean_unsigned_to_nat(0u);
v___y_5519_ = v___x_5528_;
goto v___jp_5518_;
}
v___jp_5507_:
{
lean_object* v___x_5511_; lean_object* v___x_5513_; 
v___x_5511_ = lean_nat_add(v___y_5509_, v___y_5510_);
lean_dec(v___y_5510_);
lean_dec(v___y_5509_);
if (v_isShared_5504_ == 0)
{
lean_ctor_set(v___x_5503_, 4, v_r_5481_);
lean_ctor_set(v___x_5503_, 3, v_r_5497_);
lean_ctor_set(v___x_5503_, 2, v_v_5479_);
lean_ctor_set(v___x_5503_, 1, v_k_5478_);
lean_ctor_set(v___x_5503_, 0, v___x_5511_);
v___x_5513_ = v___x_5503_;
goto v_reusejp_5512_;
}
else
{
lean_object* v_reuseFailAlloc_5517_; 
v_reuseFailAlloc_5517_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5517_, 0, v___x_5511_);
lean_ctor_set(v_reuseFailAlloc_5517_, 1, v_k_5478_);
lean_ctor_set(v_reuseFailAlloc_5517_, 2, v_v_5479_);
lean_ctor_set(v_reuseFailAlloc_5517_, 3, v_r_5497_);
lean_ctor_set(v_reuseFailAlloc_5517_, 4, v_r_5481_);
v___x_5513_ = v_reuseFailAlloc_5517_;
goto v_reusejp_5512_;
}
v_reusejp_5512_:
{
lean_object* v___x_5515_; 
if (v_isShared_5492_ == 0)
{
lean_ctor_set(v___x_5491_, 4, v___x_5513_);
lean_ctor_set(v___x_5491_, 3, v___y_5508_);
lean_ctor_set(v___x_5491_, 2, v_v_5495_);
lean_ctor_set(v___x_5491_, 1, v_k_5494_);
lean_ctor_set(v___x_5491_, 0, v___x_5506_);
v___x_5515_ = v___x_5491_;
goto v_reusejp_5514_;
}
else
{
lean_object* v_reuseFailAlloc_5516_; 
v_reuseFailAlloc_5516_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5516_, 0, v___x_5506_);
lean_ctor_set(v_reuseFailAlloc_5516_, 1, v_k_5494_);
lean_ctor_set(v_reuseFailAlloc_5516_, 2, v_v_5495_);
lean_ctor_set(v_reuseFailAlloc_5516_, 3, v___y_5508_);
lean_ctor_set(v_reuseFailAlloc_5516_, 4, v___x_5513_);
v___x_5515_ = v_reuseFailAlloc_5516_;
goto v_reusejp_5514_;
}
v_reusejp_5514_:
{
return v___x_5515_;
}
}
}
v___jp_5518_:
{
lean_object* v___x_5520_; lean_object* v___x_5522_; 
v___x_5520_ = lean_nat_add(v___x_5505_, v___y_5519_);
lean_dec(v___y_5519_);
lean_dec(v___x_5505_);
if (v_isShared_5332_ == 0)
{
lean_ctor_set(v___x_5331_, 4, v_l_5496_);
lean_ctor_set(v___x_5331_, 0, v___x_5520_);
v___x_5522_ = v___x_5331_;
goto v_reusejp_5521_;
}
else
{
lean_object* v_reuseFailAlloc_5526_; 
v_reuseFailAlloc_5526_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5526_, 0, v___x_5520_);
lean_ctor_set(v_reuseFailAlloc_5526_, 1, v_k_5326_);
lean_ctor_set(v_reuseFailAlloc_5526_, 2, v_v_5327_);
lean_ctor_set(v_reuseFailAlloc_5526_, 3, v_l_5328_);
lean_ctor_set(v_reuseFailAlloc_5526_, 4, v_l_5496_);
v___x_5522_ = v_reuseFailAlloc_5526_;
goto v_reusejp_5521_;
}
v_reusejp_5521_:
{
lean_object* v___x_5523_; 
v___x_5523_ = lean_nat_add(v___x_5475_, v_size_5498_);
if (lean_obj_tag(v_r_5497_) == 0)
{
lean_object* v_size_5524_; 
v_size_5524_ = lean_ctor_get(v_r_5497_, 0);
lean_inc(v_size_5524_);
v___y_5508_ = v___x_5522_;
v___y_5509_ = v___x_5523_;
v___y_5510_ = v_size_5524_;
goto v___jp_5507_;
}
else
{
lean_object* v___x_5525_; 
v___x_5525_ = lean_unsigned_to_nat(0u);
v___y_5508_ = v___x_5522_;
v___y_5509_ = v___x_5523_;
v___y_5510_ = v___x_5525_;
goto v___jp_5507_;
}
}
}
}
}
else
{
lean_object* v___x_5535_; lean_object* v___x_5536_; lean_object* v___x_5537_; lean_object* v___x_5539_; 
lean_del_object(v___x_5331_);
v___x_5535_ = lean_nat_add(v___x_5475_, v_size_5476_);
v___x_5536_ = lean_nat_add(v___x_5535_, v_size_5477_);
lean_dec(v_size_5477_);
v___x_5537_ = lean_nat_add(v___x_5535_, v_size_5493_);
lean_dec(v___x_5535_);
lean_inc_ref(v_l_5328_);
if (v_isShared_5492_ == 0)
{
lean_ctor_set(v___x_5491_, 4, v_l_5480_);
lean_ctor_set(v___x_5491_, 3, v_l_5328_);
lean_ctor_set(v___x_5491_, 2, v_v_5327_);
lean_ctor_set(v___x_5491_, 1, v_k_5326_);
lean_ctor_set(v___x_5491_, 0, v___x_5537_);
v___x_5539_ = v___x_5491_;
goto v_reusejp_5538_;
}
else
{
lean_object* v_reuseFailAlloc_5552_; 
v_reuseFailAlloc_5552_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5552_, 0, v___x_5537_);
lean_ctor_set(v_reuseFailAlloc_5552_, 1, v_k_5326_);
lean_ctor_set(v_reuseFailAlloc_5552_, 2, v_v_5327_);
lean_ctor_set(v_reuseFailAlloc_5552_, 3, v_l_5328_);
lean_ctor_set(v_reuseFailAlloc_5552_, 4, v_l_5480_);
v___x_5539_ = v_reuseFailAlloc_5552_;
goto v_reusejp_5538_;
}
v_reusejp_5538_:
{
lean_object* v___x_5541_; uint8_t v_isShared_5542_; uint8_t v_isSharedCheck_5546_; 
v_isSharedCheck_5546_ = !lean_is_exclusive(v_l_5328_);
if (v_isSharedCheck_5546_ == 0)
{
lean_object* v_unused_5547_; lean_object* v_unused_5548_; lean_object* v_unused_5549_; lean_object* v_unused_5550_; lean_object* v_unused_5551_; 
v_unused_5547_ = lean_ctor_get(v_l_5328_, 4);
lean_dec(v_unused_5547_);
v_unused_5548_ = lean_ctor_get(v_l_5328_, 3);
lean_dec(v_unused_5548_);
v_unused_5549_ = lean_ctor_get(v_l_5328_, 2);
lean_dec(v_unused_5549_);
v_unused_5550_ = lean_ctor_get(v_l_5328_, 1);
lean_dec(v_unused_5550_);
v_unused_5551_ = lean_ctor_get(v_l_5328_, 0);
lean_dec(v_unused_5551_);
v___x_5541_ = v_l_5328_;
v_isShared_5542_ = v_isSharedCheck_5546_;
goto v_resetjp_5540_;
}
else
{
lean_dec(v_l_5328_);
v___x_5541_ = lean_box(0);
v_isShared_5542_ = v_isSharedCheck_5546_;
goto v_resetjp_5540_;
}
v_resetjp_5540_:
{
lean_object* v___x_5544_; 
if (v_isShared_5542_ == 0)
{
lean_ctor_set(v___x_5541_, 4, v_r_5481_);
lean_ctor_set(v___x_5541_, 3, v___x_5539_);
lean_ctor_set(v___x_5541_, 2, v_v_5479_);
lean_ctor_set(v___x_5541_, 1, v_k_5478_);
lean_ctor_set(v___x_5541_, 0, v___x_5536_);
v___x_5544_ = v___x_5541_;
goto v_reusejp_5543_;
}
else
{
lean_object* v_reuseFailAlloc_5545_; 
v_reuseFailAlloc_5545_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5545_, 0, v___x_5536_);
lean_ctor_set(v_reuseFailAlloc_5545_, 1, v_k_5478_);
lean_ctor_set(v_reuseFailAlloc_5545_, 2, v_v_5479_);
lean_ctor_set(v_reuseFailAlloc_5545_, 3, v___x_5539_);
lean_ctor_set(v_reuseFailAlloc_5545_, 4, v_r_5481_);
v___x_5544_ = v_reuseFailAlloc_5545_;
goto v_reusejp_5543_;
}
v_reusejp_5543_:
{
return v___x_5544_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_5559_; 
v_l_5559_ = lean_ctor_get(v_impl_5474_, 3);
lean_inc(v_l_5559_);
if (lean_obj_tag(v_l_5559_) == 0)
{
lean_object* v_r_5560_; lean_object* v_k_5561_; lean_object* v_v_5562_; lean_object* v___x_5564_; uint8_t v_isShared_5565_; uint8_t v_isSharedCheck_5585_; 
v_r_5560_ = lean_ctor_get(v_impl_5474_, 4);
v_k_5561_ = lean_ctor_get(v_impl_5474_, 1);
v_v_5562_ = lean_ctor_get(v_impl_5474_, 2);
v_isSharedCheck_5585_ = !lean_is_exclusive(v_impl_5474_);
if (v_isSharedCheck_5585_ == 0)
{
lean_object* v_unused_5586_; lean_object* v_unused_5587_; 
v_unused_5586_ = lean_ctor_get(v_impl_5474_, 3);
lean_dec(v_unused_5586_);
v_unused_5587_ = lean_ctor_get(v_impl_5474_, 0);
lean_dec(v_unused_5587_);
v___x_5564_ = v_impl_5474_;
v_isShared_5565_ = v_isSharedCheck_5585_;
goto v_resetjp_5563_;
}
else
{
lean_inc(v_r_5560_);
lean_inc(v_v_5562_);
lean_inc(v_k_5561_);
lean_dec(v_impl_5474_);
v___x_5564_ = lean_box(0);
v_isShared_5565_ = v_isSharedCheck_5585_;
goto v_resetjp_5563_;
}
v_resetjp_5563_:
{
lean_object* v_k_5566_; lean_object* v_v_5567_; lean_object* v___x_5569_; uint8_t v_isShared_5570_; uint8_t v_isSharedCheck_5581_; 
v_k_5566_ = lean_ctor_get(v_l_5559_, 1);
v_v_5567_ = lean_ctor_get(v_l_5559_, 2);
v_isSharedCheck_5581_ = !lean_is_exclusive(v_l_5559_);
if (v_isSharedCheck_5581_ == 0)
{
lean_object* v_unused_5582_; lean_object* v_unused_5583_; lean_object* v_unused_5584_; 
v_unused_5582_ = lean_ctor_get(v_l_5559_, 4);
lean_dec(v_unused_5582_);
v_unused_5583_ = lean_ctor_get(v_l_5559_, 3);
lean_dec(v_unused_5583_);
v_unused_5584_ = lean_ctor_get(v_l_5559_, 0);
lean_dec(v_unused_5584_);
v___x_5569_ = v_l_5559_;
v_isShared_5570_ = v_isSharedCheck_5581_;
goto v_resetjp_5568_;
}
else
{
lean_inc(v_v_5567_);
lean_inc(v_k_5566_);
lean_dec(v_l_5559_);
v___x_5569_ = lean_box(0);
v_isShared_5570_ = v_isSharedCheck_5581_;
goto v_resetjp_5568_;
}
v_resetjp_5568_:
{
lean_object* v___x_5571_; lean_object* v___x_5573_; 
v___x_5571_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_5560_, 2);
if (v_isShared_5570_ == 0)
{
lean_ctor_set(v___x_5569_, 4, v_r_5560_);
lean_ctor_set(v___x_5569_, 3, v_r_5560_);
lean_ctor_set(v___x_5569_, 2, v_v_5327_);
lean_ctor_set(v___x_5569_, 1, v_k_5326_);
lean_ctor_set(v___x_5569_, 0, v___x_5475_);
v___x_5573_ = v___x_5569_;
goto v_reusejp_5572_;
}
else
{
lean_object* v_reuseFailAlloc_5580_; 
v_reuseFailAlloc_5580_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5580_, 0, v___x_5475_);
lean_ctor_set(v_reuseFailAlloc_5580_, 1, v_k_5326_);
lean_ctor_set(v_reuseFailAlloc_5580_, 2, v_v_5327_);
lean_ctor_set(v_reuseFailAlloc_5580_, 3, v_r_5560_);
lean_ctor_set(v_reuseFailAlloc_5580_, 4, v_r_5560_);
v___x_5573_ = v_reuseFailAlloc_5580_;
goto v_reusejp_5572_;
}
v_reusejp_5572_:
{
lean_object* v___x_5575_; 
lean_inc(v_r_5560_);
if (v_isShared_5565_ == 0)
{
lean_ctor_set(v___x_5564_, 3, v_r_5560_);
lean_ctor_set(v___x_5564_, 0, v___x_5475_);
v___x_5575_ = v___x_5564_;
goto v_reusejp_5574_;
}
else
{
lean_object* v_reuseFailAlloc_5579_; 
v_reuseFailAlloc_5579_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5579_, 0, v___x_5475_);
lean_ctor_set(v_reuseFailAlloc_5579_, 1, v_k_5561_);
lean_ctor_set(v_reuseFailAlloc_5579_, 2, v_v_5562_);
lean_ctor_set(v_reuseFailAlloc_5579_, 3, v_r_5560_);
lean_ctor_set(v_reuseFailAlloc_5579_, 4, v_r_5560_);
v___x_5575_ = v_reuseFailAlloc_5579_;
goto v_reusejp_5574_;
}
v_reusejp_5574_:
{
lean_object* v___x_5577_; 
if (v_isShared_5332_ == 0)
{
lean_ctor_set(v___x_5331_, 4, v___x_5575_);
lean_ctor_set(v___x_5331_, 3, v___x_5573_);
lean_ctor_set(v___x_5331_, 2, v_v_5567_);
lean_ctor_set(v___x_5331_, 1, v_k_5566_);
lean_ctor_set(v___x_5331_, 0, v___x_5571_);
v___x_5577_ = v___x_5331_;
goto v_reusejp_5576_;
}
else
{
lean_object* v_reuseFailAlloc_5578_; 
v_reuseFailAlloc_5578_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5578_, 0, v___x_5571_);
lean_ctor_set(v_reuseFailAlloc_5578_, 1, v_k_5566_);
lean_ctor_set(v_reuseFailAlloc_5578_, 2, v_v_5567_);
lean_ctor_set(v_reuseFailAlloc_5578_, 3, v___x_5573_);
lean_ctor_set(v_reuseFailAlloc_5578_, 4, v___x_5575_);
v___x_5577_ = v_reuseFailAlloc_5578_;
goto v_reusejp_5576_;
}
v_reusejp_5576_:
{
return v___x_5577_;
}
}
}
}
}
}
else
{
lean_object* v_r_5588_; 
v_r_5588_ = lean_ctor_get(v_impl_5474_, 4);
lean_inc(v_r_5588_);
if (lean_obj_tag(v_r_5588_) == 0)
{
lean_object* v_k_5589_; lean_object* v_v_5590_; lean_object* v___x_5592_; uint8_t v_isShared_5593_; uint8_t v_isSharedCheck_5601_; 
v_k_5589_ = lean_ctor_get(v_impl_5474_, 1);
v_v_5590_ = lean_ctor_get(v_impl_5474_, 2);
v_isSharedCheck_5601_ = !lean_is_exclusive(v_impl_5474_);
if (v_isSharedCheck_5601_ == 0)
{
lean_object* v_unused_5602_; lean_object* v_unused_5603_; lean_object* v_unused_5604_; 
v_unused_5602_ = lean_ctor_get(v_impl_5474_, 4);
lean_dec(v_unused_5602_);
v_unused_5603_ = lean_ctor_get(v_impl_5474_, 3);
lean_dec(v_unused_5603_);
v_unused_5604_ = lean_ctor_get(v_impl_5474_, 0);
lean_dec(v_unused_5604_);
v___x_5592_ = v_impl_5474_;
v_isShared_5593_ = v_isSharedCheck_5601_;
goto v_resetjp_5591_;
}
else
{
lean_inc(v_v_5590_);
lean_inc(v_k_5589_);
lean_dec(v_impl_5474_);
v___x_5592_ = lean_box(0);
v_isShared_5593_ = v_isSharedCheck_5601_;
goto v_resetjp_5591_;
}
v_resetjp_5591_:
{
lean_object* v___x_5594_; lean_object* v___x_5596_; 
v___x_5594_ = lean_unsigned_to_nat(3u);
if (v_isShared_5593_ == 0)
{
lean_ctor_set(v___x_5592_, 4, v_l_5559_);
lean_ctor_set(v___x_5592_, 2, v_v_5327_);
lean_ctor_set(v___x_5592_, 1, v_k_5326_);
lean_ctor_set(v___x_5592_, 0, v___x_5475_);
v___x_5596_ = v___x_5592_;
goto v_reusejp_5595_;
}
else
{
lean_object* v_reuseFailAlloc_5600_; 
v_reuseFailAlloc_5600_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5600_, 0, v___x_5475_);
lean_ctor_set(v_reuseFailAlloc_5600_, 1, v_k_5326_);
lean_ctor_set(v_reuseFailAlloc_5600_, 2, v_v_5327_);
lean_ctor_set(v_reuseFailAlloc_5600_, 3, v_l_5559_);
lean_ctor_set(v_reuseFailAlloc_5600_, 4, v_l_5559_);
v___x_5596_ = v_reuseFailAlloc_5600_;
goto v_reusejp_5595_;
}
v_reusejp_5595_:
{
lean_object* v___x_5598_; 
if (v_isShared_5332_ == 0)
{
lean_ctor_set(v___x_5331_, 4, v_r_5588_);
lean_ctor_set(v___x_5331_, 3, v___x_5596_);
lean_ctor_set(v___x_5331_, 2, v_v_5590_);
lean_ctor_set(v___x_5331_, 1, v_k_5589_);
lean_ctor_set(v___x_5331_, 0, v___x_5594_);
v___x_5598_ = v___x_5331_;
goto v_reusejp_5597_;
}
else
{
lean_object* v_reuseFailAlloc_5599_; 
v_reuseFailAlloc_5599_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5599_, 0, v___x_5594_);
lean_ctor_set(v_reuseFailAlloc_5599_, 1, v_k_5589_);
lean_ctor_set(v_reuseFailAlloc_5599_, 2, v_v_5590_);
lean_ctor_set(v_reuseFailAlloc_5599_, 3, v___x_5596_);
lean_ctor_set(v_reuseFailAlloc_5599_, 4, v_r_5588_);
v___x_5598_ = v_reuseFailAlloc_5599_;
goto v_reusejp_5597_;
}
v_reusejp_5597_:
{
return v___x_5598_;
}
}
}
}
else
{
lean_object* v___x_5605_; lean_object* v___x_5607_; 
v___x_5605_ = lean_unsigned_to_nat(2u);
if (v_isShared_5332_ == 0)
{
lean_ctor_set(v___x_5331_, 4, v_impl_5474_);
lean_ctor_set(v___x_5331_, 3, v_r_5588_);
lean_ctor_set(v___x_5331_, 0, v___x_5605_);
v___x_5607_ = v___x_5331_;
goto v_reusejp_5606_;
}
else
{
lean_object* v_reuseFailAlloc_5608_; 
v_reuseFailAlloc_5608_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5608_, 0, v___x_5605_);
lean_ctor_set(v_reuseFailAlloc_5608_, 1, v_k_5326_);
lean_ctor_set(v_reuseFailAlloc_5608_, 2, v_v_5327_);
lean_ctor_set(v_reuseFailAlloc_5608_, 3, v_r_5588_);
lean_ctor_set(v_reuseFailAlloc_5608_, 4, v_impl_5474_);
v___x_5607_ = v_reuseFailAlloc_5608_;
goto v_reusejp_5606_;
}
v_reusejp_5606_:
{
return v___x_5607_;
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
lean_object* v___x_5610_; lean_object* v___x_5611_; 
v___x_5610_ = lean_unsigned_to_nat(1u);
v___x_5611_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_5611_, 0, v___x_5610_);
lean_ctor_set(v___x_5611_, 1, v_k_5322_);
lean_ctor_set(v___x_5611_, 2, v_v_5323_);
lean_ctor_set(v___x_5611_, 3, v_t_5324_);
lean_ctor_set(v___x_5611_, 4, v_t_5324_);
return v___x_5611_;
}
}
}
static lean_object* _init_l_Lake_LeanLib_initFacetConfigs___closed__0(void){
_start:
{
lean_object* v___x_5612_; lean_object* v___x_5613_; lean_object* v___x_5614_; lean_object* v___x_5615_; 
v___x_5612_ = lean_box(1);
v___x_5613_ = l_Lake_LeanLib_defaultFacetConfig;
v___x_5614_ = l_Lake_LeanLib_defaultFacet;
v___x_5615_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LeanLib_initFacetConfigs_spec__0___redArg(v___x_5614_, v___x_5613_, v___x_5612_);
return v___x_5615_;
}
}
static lean_object* _init_l_Lake_LeanLib_initFacetConfigs___closed__1(void){
_start:
{
lean_object* v___x_5616_; lean_object* v___x_5617_; lean_object* v___x_5618_; lean_object* v___x_5619_; 
v___x_5616_ = lean_obj_once(&l_Lake_LeanLib_initFacetConfigs___closed__0, &l_Lake_LeanLib_initFacetConfigs___closed__0_once, _init_l_Lake_LeanLib_initFacetConfigs___closed__0);
v___x_5617_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig));
v___x_5618_ = l_Lake_LeanLib_modulesFacet;
v___x_5619_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LeanLib_initFacetConfigs_spec__0___redArg(v___x_5618_, v___x_5617_, v___x_5616_);
return v___x_5619_;
}
}
static lean_object* _init_l_Lake_LeanLib_initFacetConfigs___closed__2(void){
_start:
{
lean_object* v___x_5620_; lean_object* v___x_5621_; lean_object* v___x_5622_; lean_object* v___x_5623_; 
v___x_5620_ = lean_obj_once(&l_Lake_LeanLib_initFacetConfigs___closed__1, &l_Lake_LeanLib_initFacetConfigs___closed__1_once, _init_l_Lake_LeanLib_initFacetConfigs___closed__1);
v___x_5621_ = l_Lake_LeanLib_elabArtsFacetConfig;
v___x_5622_ = l_Lake_LeanLib_elabArtsFacet;
v___x_5623_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LeanLib_initFacetConfigs_spec__0___redArg(v___x_5622_, v___x_5621_, v___x_5620_);
return v___x_5623_;
}
}
static lean_object* _init_l_Lake_LeanLib_initFacetConfigs___closed__3(void){
_start:
{
lean_object* v___x_5624_; lean_object* v___x_5625_; lean_object* v___x_5626_; lean_object* v___x_5627_; 
v___x_5624_ = lean_obj_once(&l_Lake_LeanLib_initFacetConfigs___closed__2, &l_Lake_LeanLib_initFacetConfigs___closed__2_once, _init_l_Lake_LeanLib_initFacetConfigs___closed__2);
v___x_5625_ = l_Lake_LeanLib_irArtsFacetConfig;
v___x_5626_ = l_Lake_LeanLib_irArtsFacet;
v___x_5627_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LeanLib_initFacetConfigs_spec__0___redArg(v___x_5626_, v___x_5625_, v___x_5624_);
return v___x_5627_;
}
}
static lean_object* _init_l_Lake_LeanLib_initFacetConfigs___closed__4(void){
_start:
{
lean_object* v___x_5628_; lean_object* v___x_5629_; lean_object* v___x_5630_; lean_object* v___x_5631_; 
v___x_5628_ = lean_obj_once(&l_Lake_LeanLib_initFacetConfigs___closed__3, &l_Lake_LeanLib_initFacetConfigs___closed__3_once, _init_l_Lake_LeanLib_initFacetConfigs___closed__3);
v___x_5629_ = l_Lake_LeanLib_leanArtsFacetConfig;
v___x_5630_ = l_Lake_LeanLib_leanArtsFacet;
v___x_5631_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LeanLib_initFacetConfigs_spec__0___redArg(v___x_5630_, v___x_5629_, v___x_5628_);
return v___x_5631_;
}
}
static lean_object* _init_l_Lake_LeanLib_initFacetConfigs___closed__5(void){
_start:
{
lean_object* v___x_5632_; lean_object* v___x_5633_; lean_object* v___x_5634_; lean_object* v___x_5635_; 
v___x_5632_ = lean_obj_once(&l_Lake_LeanLib_initFacetConfigs___closed__4, &l_Lake_LeanLib_initFacetConfigs___closed__4_once, _init_l_Lake_LeanLib_initFacetConfigs___closed__4);
v___x_5633_ = l_Lake_LeanLib_staticFacetConfig;
v___x_5634_ = l_Lake_LeanLib_staticFacet;
v___x_5635_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LeanLib_initFacetConfigs_spec__0___redArg(v___x_5634_, v___x_5633_, v___x_5632_);
return v___x_5635_;
}
}
static lean_object* _init_l_Lake_LeanLib_initFacetConfigs___closed__6(void){
_start:
{
lean_object* v___x_5636_; lean_object* v___x_5637_; lean_object* v___x_5638_; lean_object* v___x_5639_; 
v___x_5636_ = lean_obj_once(&l_Lake_LeanLib_initFacetConfigs___closed__5, &l_Lake_LeanLib_initFacetConfigs___closed__5_once, _init_l_Lake_LeanLib_initFacetConfigs___closed__5);
v___x_5637_ = l_Lake_LeanLib_staticExportFacetConfig;
v___x_5638_ = l_Lake_LeanLib_staticExportFacet;
v___x_5639_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LeanLib_initFacetConfigs_spec__0___redArg(v___x_5638_, v___x_5637_, v___x_5636_);
return v___x_5639_;
}
}
static lean_object* _init_l_Lake_LeanLib_initFacetConfigs___closed__7(void){
_start:
{
lean_object* v___x_5640_; lean_object* v___x_5641_; lean_object* v___x_5642_; lean_object* v___x_5643_; 
v___x_5640_ = lean_obj_once(&l_Lake_LeanLib_initFacetConfigs___closed__6, &l_Lake_LeanLib_initFacetConfigs___closed__6_once, _init_l_Lake_LeanLib_initFacetConfigs___closed__6);
v___x_5641_ = l_Lake_LeanLib_sharedFacetConfig;
v___x_5642_ = l_Lake_LeanLib_sharedFacet;
v___x_5643_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LeanLib_initFacetConfigs_spec__0___redArg(v___x_5642_, v___x_5641_, v___x_5640_);
return v___x_5643_;
}
}
static lean_object* _init_l_Lake_LeanLib_initFacetConfigs___closed__8(void){
_start:
{
lean_object* v___x_5644_; lean_object* v___x_5645_; lean_object* v___x_5646_; lean_object* v___x_5647_; 
v___x_5644_ = lean_obj_once(&l_Lake_LeanLib_initFacetConfigs___closed__7, &l_Lake_LeanLib_initFacetConfigs___closed__7_once, _init_l_Lake_LeanLib_initFacetConfigs___closed__7);
v___x_5645_ = l_Lake_LeanLib_extraDepFacetConfig;
v___x_5646_ = l_Lake_LeanLib_extraDepFacet;
v___x_5647_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LeanLib_initFacetConfigs_spec__0___redArg(v___x_5646_, v___x_5645_, v___x_5644_);
return v___x_5647_;
}
}
static lean_object* _init_l_Lake_LeanLib_initFacetConfigs(void){
_start:
{
lean_object* v___x_5648_; 
v___x_5648_ = lean_obj_once(&l_Lake_LeanLib_initFacetConfigs___closed__8, &l_Lake_LeanLib_initFacetConfigs___closed__8_once, _init_l_Lake_LeanLib_initFacetConfigs___closed__8);
return v___x_5648_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LeanLib_initFacetConfigs_spec__0(lean_object* v_00_u03b2_5649_, lean_object* v_k_5650_, lean_object* v_v_5651_, lean_object* v_t_5652_, lean_object* v_hl_5653_){
_start:
{
lean_object* v___x_5654_; 
v___x_5654_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LeanLib_initFacetConfigs_spec__0___redArg(v_k_5650_, v_v_5651_, v_t_5652_);
return v___x_5654_;
}
}
static lean_object* _init_l_Lake_initLibraryFacetConfigs(void){
_start:
{
lean_object* v___x_5655_; 
v___x_5655_ = l_Lake_LeanLib_initFacetConfigs;
return v___x_5655_;
}
}
lean_object* runtime_initialize_Lake_Config_FacetConfig(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Common(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_RemoteExec(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Targets(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Job_Register(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Target_Fetch(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Infos(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Proc(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_BuildSlots(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_Library(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Config_FacetConfig(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Common(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_RemoteExec(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Targets(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Job_Register(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Target_Fetch(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Infos(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Proc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_BuildSlots(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_LeanLib_elabArtsFacetConfig = _init_l_Lake_LeanLib_elabArtsFacetConfig();
lean_mark_persistent(l_Lake_LeanLib_elabArtsFacetConfig);
l_Lake_LeanLib_irArtsFacetConfig = _init_l_Lake_LeanLib_irArtsFacetConfig();
lean_mark_persistent(l_Lake_LeanLib_irArtsFacetConfig);
l_Lake_LeanLib_leanArtsFacetConfig = _init_l_Lake_LeanLib_leanArtsFacetConfig();
lean_mark_persistent(l_Lake_LeanLib_leanArtsFacetConfig);
l_Lake_LeanLib_staticFacetConfig = _init_l_Lake_LeanLib_staticFacetConfig();
lean_mark_persistent(l_Lake_LeanLib_staticFacetConfig);
l_Lake_LeanLib_staticExportFacetConfig = _init_l_Lake_LeanLib_staticExportFacetConfig();
lean_mark_persistent(l_Lake_LeanLib_staticExportFacetConfig);
l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__8 = _init_l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__8();
lean_mark_persistent(l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__8);
l_Lake_LeanLib_sharedFacetConfig = _init_l_Lake_LeanLib_sharedFacetConfig();
lean_mark_persistent(l_Lake_LeanLib_sharedFacetConfig);
l_Lake_LeanLib_extraDepFacetConfig = _init_l_Lake_LeanLib_extraDepFacetConfig();
lean_mark_persistent(l_Lake_LeanLib_extraDepFacetConfig);
l_Lake_LeanLib_defaultFacetConfig = _init_l_Lake_LeanLib_defaultFacetConfig();
lean_mark_persistent(l_Lake_LeanLib_defaultFacetConfig);
l_Lake_LeanLib_initFacetConfigs = _init_l_Lake_LeanLib_initFacetConfigs();
lean_mark_persistent(l_Lake_LeanLib_initFacetConfigs);
l_Lake_initLibraryFacetConfigs = _init_l_Lake_initLibraryFacetConfigs();
lean_mark_persistent(l_Lake_initLibraryFacetConfigs);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_Library(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Config_FacetConfig(uint8_t builtin);
lean_object* initialize_Lake_Build_Common(uint8_t builtin);
lean_object* initialize_Lake_Build_RemoteExec(uint8_t builtin);
lean_object* initialize_Lake_Build_Targets(uint8_t builtin);
lean_object* initialize_Lake_Build_Job_Register(uint8_t builtin);
lean_object* initialize_Lake_Build_Target_Fetch(uint8_t builtin);
lean_object* initialize_Lake_Build_Infos(uint8_t builtin);
lean_object* initialize_Lake_Util_Proc(uint8_t builtin);
lean_object* initialize_Lake_Util_BuildSlots(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_Library(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Config_FacetConfig(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Common(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_RemoteExec(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Targets(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Job_Register(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Target_Fetch(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Infos(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Proc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_BuildSlots(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Library(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_Library(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_Library(builtin);
}
#ifdef __cplusplus
}
#endif
