// Lean compiler output
// Module: Lake.CLI.Actions
// Imports: public import Lake.Config.Workspace import Lake.Build.Run import Lake.Build.Actions import Lake.Build.Package import Lake.Build.Targets import Lake.Build.Module import Lake.Util.Proc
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
extern lean_object* l_Lake_LeanExe_exeFacet;
extern lean_object* l_Lake_LeanExe_keyword;
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_name_eq(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lake_Workspace_augmentedEnvVars(lean_object*);
lean_object* l_Lake_spawnProc(lean_object*, uint8_t);
lean_object* lean_io_process_child_wait(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_String_Slice_subslice_x21(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_String_toName(lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l_Lake_Package_findTargetDecl_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
extern lean_object* l_Lake_LeanLib_defaultFacet;
lean_object* l_Lake_Workspace_runBuild___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* l_Lake_Script_run(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
uint8_t l_Lake_Package_hasCutUnpack(lean_object*);
lean_object* l_System_FilePath_normalize(lean_object*);
lean_object* l_Lake_joinRelative(lean_object*, lean_object*);
lean_object* l_Lake_tar(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* l_Lake_proc(lean_object*, uint8_t, lean_object*, uint8_t, lean_object*);
extern lean_object* l_Lake_defaultLakeDir;
lean_object* l_Lake_Workspace_findLeanExe_x3f(lean_object*, lean_object*);
lean_object* l_Lake_Package_unpackBuildArchiveLocked(lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_prepareLeanCommand___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lake_env___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(1, 1, 1, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_env___closed__0 = (const lean_object*)&l_Lake_env___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_env(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_env___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_exe___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_exe___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_exe___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "unknown executable `"};
static const lean_object* l_Lake_exe___closed__0 = (const lean_object*)&l_Lake_exe___closed__0_value;
static const lean_string_object l_Lake_exe___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l_Lake_exe___closed__1 = (const lean_object*)&l_Lake_exe___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_exe(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_exe___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Package_pack___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "packing "};
static const lean_object* l_Lake_Package_pack___closed__0 = (const lean_object*)&l_Lake_Package_pack___closed__0_value;
static const lean_array_object l_Lake_Package_pack___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_Package_pack___closed__1 = (const lean_object*)&l_Lake_Package_pack___closed__1_value;
static const lean_string_object l_Lake_Package_pack___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 73, .m_capacity = 73, .m_length = 72, .m_data = ": an unpack into its build directory did not end; run `lake build` first"};
static const lean_object* l_Lake_Package_pack___closed__2 = (const lean_object*)&l_Lake_Package_pack___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_Package_pack(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_pack___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Package_unpack___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "unpacking "};
static const lean_object* l_Lake_Package_unpack___closed__0 = (const lean_object*)&l_Lake_Package_unpack___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Package_unpack(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_unpack___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Package_uploadReleaseArchive___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "gh"};
static const lean_object* l_Lake_Package_uploadReleaseArchive___closed__0 = (const lean_object*)&l_Lake_Package_uploadReleaseArchive___closed__0_value;
static const lean_array_object l_Lake_Package_uploadReleaseArchive___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_Package_uploadReleaseArchive___closed__1 = (const lean_object*)&l_Lake_Package_uploadReleaseArchive___closed__1_value;
static const lean_string_object l_Lake_Package_uploadReleaseArchive___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "uploading "};
static const lean_object* l_Lake_Package_uploadReleaseArchive___closed__2 = (const lean_object*)&l_Lake_Package_uploadReleaseArchive___closed__2_value;
static const lean_string_object l_Lake_Package_uploadReleaseArchive___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l_Lake_Package_uploadReleaseArchive___closed__3 = (const lean_object*)&l_Lake_Package_uploadReleaseArchive___closed__3_value;
static const lean_string_object l_Lake_Package_uploadReleaseArchive___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "release"};
static const lean_object* l_Lake_Package_uploadReleaseArchive___closed__4 = (const lean_object*)&l_Lake_Package_uploadReleaseArchive___closed__4_value;
static const lean_string_object l_Lake_Package_uploadReleaseArchive___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "upload"};
static const lean_object* l_Lake_Package_uploadReleaseArchive___closed__5 = (const lean_object*)&l_Lake_Package_uploadReleaseArchive___closed__5_value;
static const lean_string_object l_Lake_Package_uploadReleaseArchive___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "--clobber"};
static const lean_object* l_Lake_Package_uploadReleaseArchive___closed__6 = (const lean_object*)&l_Lake_Package_uploadReleaseArchive___closed__6_value;
static lean_once_cell_t l_Lake_Package_uploadReleaseArchive___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_uploadReleaseArchive___closed__7;
static lean_once_cell_t l_Lake_Package_uploadReleaseArchive___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_uploadReleaseArchive___closed__8;
static const lean_string_object l_Lake_Package_uploadReleaseArchive___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-R"};
static const lean_object* l_Lake_Package_uploadReleaseArchive___closed__9 = (const lean_object*)&l_Lake_Package_uploadReleaseArchive___closed__9_value;
static lean_once_cell_t l_Lake_Package_uploadReleaseArchive___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_uploadReleaseArchive___closed__10;
LEAN_EXPORT lean_object* l_Lake_Package_uploadReleaseArchive(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_uploadReleaseArchive___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_uploadRelease(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_uploadRelease___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0___redArg___closed__0 = (const lean_object*)&l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0___redArg();
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0___redArg___boxed(lean_object*);
static lean_once_cell_t l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0___closed__0;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0___boxed(lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Package_resolveDriver_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Package_resolveDriver_spec__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Package_resolveDriver_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Package_resolveDriver_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Package_resolveDriver_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Package_resolveDriver_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Package_resolveDriver_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Package_resolveDriver___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = ": invalid "};
static const lean_object* l_Lake_Package_resolveDriver___closed__0 = (const lean_object*)&l_Lake_Package_resolveDriver___closed__0_value;
static const lean_string_object l_Lake_Package_resolveDriver___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = " driver '"};
static const lean_object* l_Lake_Package_resolveDriver___closed__1 = (const lean_object*)&l_Lake_Package_resolveDriver___closed__1_value;
static const lean_string_object l_Lake_Package_resolveDriver___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "' (too many '/')"};
static const lean_object* l_Lake_Package_resolveDriver___closed__2 = (const lean_object*)&l_Lake_Package_resolveDriver___closed__2_value;
static const lean_string_object l_Lake_Package_resolveDriver___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = ": unknown "};
static const lean_object* l_Lake_Package_resolveDriver___closed__3 = (const lean_object*)&l_Lake_Package_resolveDriver___closed__3_value;
static const lean_string_object l_Lake_Package_resolveDriver___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = " driver package '"};
static const lean_object* l_Lake_Package_resolveDriver___closed__4 = (const lean_object*)&l_Lake_Package_resolveDriver___closed__4_value;
static const lean_string_object l_Lake_Package_resolveDriver___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Lake_Package_resolveDriver___closed__5 = (const lean_object*)&l_Lake_Package_resolveDriver___closed__5_value;
static const lean_string_object l_Lake_Package_resolveDriver___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = ": no "};
static const lean_object* l_Lake_Package_resolveDriver___closed__6 = (const lean_object*)&l_Lake_Package_resolveDriver___closed__6_value;
static const lean_string_object l_Lake_Package_resolveDriver___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = " driver configured"};
static const lean_object* l_Lake_Package_resolveDriver___closed__7 = (const lean_object*)&l_Lake_Package_resolveDriver___closed__7_value;
LEAN_EXPORT lean_object* l_Lake_Package_resolveDriver(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_resolveDriver___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Package_resolveDriver_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Package_resolveDriver_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_test___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_test___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_test___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_test___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Package_test___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "test"};
static const lean_object* l_Lake_Package_test___closed__0 = (const lean_object*)&l_Lake_Package_test___closed__0_value;
static const lean_string_object l_Lake_Package_test___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 64, .m_capacity = 64, .m_length = 63, .m_data = ": invalid test driver: unknown script, executable, or library '"};
static const lean_object* l_Lake_Package_test___closed__1 = (const lean_object*)&l_Lake_Package_test___closed__1_value;
static const lean_string_object l_Lake_Package_test___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = ": arguments cannot be passed to a library test driver"};
static const lean_object* l_Lake_Package_test___closed__2 = (const lean_object*)&l_Lake_Package_test___closed__2_value;
static const lean_string_object l_Lake_Package_test___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "lean_lib"};
static const lean_object* l_Lake_Package_test___closed__3 = (const lean_object*)&l_Lake_Package_test___closed__3_value;
static const lean_ctor_object l_Lake_Package_test___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_Package_test___closed__3_value),LEAN_SCALAR_PTR_LITERAL(99, 123, 8, 14, 20, 41, 164, 170)}};
static const lean_object* l_Lake_Package_test___closed__4 = (const lean_object*)&l_Lake_Package_test___closed__4_value;
LEAN_EXPORT lean_object* l_Lake_Package_test___boxed__const__1;
LEAN_EXPORT lean_object* l_Lake_Package_test(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_test___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Package_lint___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lint"};
static const lean_object* l_Lake_Package_lint___closed__0 = (const lean_object*)&l_Lake_Package_lint___closed__0_value;
static const lean_string_object l_Lake_Package_lint___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = ": invalid lint driver: unknown script or executable '"};
static const lean_object* l_Lake_Package_lint___closed__1 = (const lean_object*)&l_Lake_Package_lint___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_Package_lint(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_lint___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_evalLeanFile(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_evalLeanFile___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_env(lean_object* v_cmd_3_, lean_object* v_args_4_, lean_object* v_a_5_){
_start:
{
lean_object* v___x_7_; lean_object* v___x_8_; lean_object* v___x_9_; uint8_t v___x_10_; uint8_t v___x_11_; lean_object* v___x_12_; lean_object* v___x_13_; 
lean_inc(v_a_5_);
v___x_7_ = l_Lake_Workspace_augmentedEnvVars(v_a_5_);
v___x_8_ = ((lean_object*)(l_Lake_env___closed__0));
v___x_9_ = lean_box(0);
v___x_10_ = 1;
v___x_11_ = 0;
v___x_12_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_12_, 0, v___x_8_);
lean_ctor_set(v___x_12_, 1, v_cmd_3_);
lean_ctor_set(v___x_12_, 2, v_args_4_);
lean_ctor_set(v___x_12_, 3, v___x_9_);
lean_ctor_set(v___x_12_, 4, v___x_7_);
lean_ctor_set_uint8(v___x_12_, sizeof(void*)*5, v___x_10_);
lean_ctor_set_uint8(v___x_12_, sizeof(void*)*5 + 1, v___x_11_);
v___x_13_ = l_Lake_spawnProc(v___x_12_, v___x_10_);
if (lean_obj_tag(v___x_13_) == 0)
{
lean_object* v_a_14_; lean_object* v___x_15_; 
v_a_14_ = lean_ctor_get(v___x_13_, 0);
lean_inc(v_a_14_);
lean_dec_ref_known(v___x_13_, 1);
v___x_15_ = lean_io_process_child_wait(v___x_8_, v_a_14_);
lean_dec(v_a_14_);
return v___x_15_;
}
else
{
lean_object* v_a_16_; lean_object* v___x_18_; uint8_t v_isShared_19_; uint8_t v_isSharedCheck_23_; 
v_a_16_ = lean_ctor_get(v___x_13_, 0);
v_isSharedCheck_23_ = !lean_is_exclusive(v___x_13_);
if (v_isSharedCheck_23_ == 0)
{
v___x_18_ = v___x_13_;
v_isShared_19_ = v_isSharedCheck_23_;
goto v_resetjp_17_;
}
else
{
lean_inc(v_a_16_);
lean_dec(v___x_13_);
v___x_18_ = lean_box(0);
v_isShared_19_ = v_isSharedCheck_23_;
goto v_resetjp_17_;
}
v_resetjp_17_:
{
lean_object* v___x_21_; 
if (v_isShared_19_ == 0)
{
v___x_21_ = v___x_18_;
goto v_reusejp_20_;
}
else
{
lean_object* v_reuseFailAlloc_22_; 
v_reuseFailAlloc_22_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_22_, 0, v_a_16_);
v___x_21_ = v_reuseFailAlloc_22_;
goto v_reusejp_20_;
}
v_reusejp_20_:
{
return v___x_21_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_env___boxed(lean_object* v_cmd_24_, lean_object* v_args_25_, lean_object* v_a_26_, lean_object* v_a_27_){
_start:
{
lean_object* v_res_28_; 
v_res_28_ = l_Lake_env(v_cmd_24_, v_args_25_, v_a_26_);
lean_dec(v_a_26_);
return v_res_28_;
}
}
LEAN_EXPORT lean_object* l_Lake_exe___lam__0(lean_object* v_val_29_, lean_object* v___y_30_, lean_object* v___y_31_, lean_object* v___y_32_, lean_object* v___y_33_, lean_object* v___y_34_, lean_object* v___y_35_){
_start:
{
lean_object* v_pkg_37_; lean_object* v_name_38_; lean_object* v_keyName_39_; lean_object* v___x_40_; lean_object* v___x_41_; lean_object* v___x_42_; lean_object* v___x_43_; lean_object* v___x_44_; 
v_pkg_37_ = lean_ctor_get(v_val_29_, 0);
v_name_38_ = lean_ctor_get(v_val_29_, 1);
v_keyName_39_ = lean_ctor_get(v_pkg_37_, 2);
v___x_40_ = l_Lake_LeanExe_exeFacet;
lean_inc(v_name_38_);
lean_inc(v_keyName_39_);
v___x_41_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_41_, 0, v_keyName_39_);
lean_ctor_set(v___x_41_, 1, v_name_38_);
v___x_42_ = l_Lake_LeanExe_keyword;
v___x_43_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_43_, 0, v___x_41_);
lean_ctor_set(v___x_43_, 1, v___x_42_);
lean_ctor_set(v___x_43_, 2, v_val_29_);
lean_ctor_set(v___x_43_, 3, v___x_40_);
v___x_44_ = lean_apply_7(v___y_30_, v___x_43_, v___y_31_, v___y_32_, v___y_33_, v___y_34_, v___y_35_, lean_box(0));
return v___x_44_;
}
}
LEAN_EXPORT lean_object* l_Lake_exe___lam__0___boxed(lean_object* v_val_45_, lean_object* v___y_46_, lean_object* v___y_47_, lean_object* v___y_48_, lean_object* v___y_49_, lean_object* v___y_50_, lean_object* v___y_51_, lean_object* v___y_52_){
_start:
{
lean_object* v_res_53_; 
v_res_53_ = l_Lake_exe___lam__0(v_val_45_, v___y_46_, v___y_47_, v___y_48_, v___y_49_, v___y_50_, v___y_51_);
return v_res_53_;
}
}
LEAN_EXPORT lean_object* l_Lake_exe(lean_object* v_name_56_, lean_object* v_args_57_, lean_object* v_buildConfig_58_, lean_object* v_a_59_){
_start:
{
lean_object* v___x_61_; 
v___x_61_ = l_Lake_Workspace_findLeanExe_x3f(v_name_56_, v_a_59_);
if (lean_obj_tag(v___x_61_) == 1)
{
lean_object* v_val_62_; lean_object* v___f_63_; lean_object* v___x_64_; 
lean_dec(v_name_56_);
v_val_62_ = lean_ctor_get(v___x_61_, 0);
lean_inc(v_val_62_);
lean_dec_ref_known(v___x_61_, 1);
v___f_63_ = lean_alloc_closure((void*)(l_Lake_exe___lam__0___boxed), 8, 1);
lean_closure_set(v___f_63_, 0, v_val_62_);
lean_inc(v_a_59_);
v___x_64_ = l_Lake_Workspace_runBuild___redArg(v_a_59_, v___f_63_, v_buildConfig_58_);
if (lean_obj_tag(v___x_64_) == 0)
{
lean_object* v_a_65_; lean_object* v___x_66_; 
v_a_65_ = lean_ctor_get(v___x_64_, 0);
lean_inc(v_a_65_);
lean_dec_ref_known(v___x_64_, 1);
v___x_66_ = l_Lake_env(v_a_65_, v_args_57_, v_a_59_);
return v___x_66_;
}
else
{
lean_object* v_a_67_; lean_object* v___x_69_; uint8_t v_isShared_70_; uint8_t v_isSharedCheck_74_; 
lean_dec_ref(v_args_57_);
v_a_67_ = lean_ctor_get(v___x_64_, 0);
v_isSharedCheck_74_ = !lean_is_exclusive(v___x_64_);
if (v_isSharedCheck_74_ == 0)
{
v___x_69_ = v___x_64_;
v_isShared_70_ = v_isSharedCheck_74_;
goto v_resetjp_68_;
}
else
{
lean_inc(v_a_67_);
lean_dec(v___x_64_);
v___x_69_ = lean_box(0);
v_isShared_70_ = v_isSharedCheck_74_;
goto v_resetjp_68_;
}
v_resetjp_68_:
{
lean_object* v___x_72_; 
if (v_isShared_70_ == 0)
{
v___x_72_ = v___x_69_;
goto v_reusejp_71_;
}
else
{
lean_object* v_reuseFailAlloc_73_; 
v_reuseFailAlloc_73_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_73_, 0, v_a_67_);
v___x_72_ = v_reuseFailAlloc_73_;
goto v_reusejp_71_;
}
v_reusejp_71_:
{
return v___x_72_;
}
}
}
}
else
{
lean_object* v___x_75_; uint8_t v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; 
lean_dec(v___x_61_);
lean_dec_ref(v_buildConfig_58_);
lean_dec_ref(v_args_57_);
v___x_75_ = ((lean_object*)(l_Lake_exe___closed__0));
v___x_76_ = 1;
v___x_77_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_56_, v___x_76_);
v___x_78_ = lean_string_append(v___x_75_, v___x_77_);
lean_dec_ref(v___x_77_);
v___x_79_ = ((lean_object*)(l_Lake_exe___closed__1));
v___x_80_ = lean_string_append(v___x_78_, v___x_79_);
v___x_81_ = lean_mk_io_user_error(v___x_80_);
v___x_82_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_82_, 0, v___x_81_);
return v___x_82_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_exe___boxed(lean_object* v_name_83_, lean_object* v_args_84_, lean_object* v_buildConfig_85_, lean_object* v_a_86_, lean_object* v_a_87_){
_start:
{
lean_object* v_res_88_; 
v_res_88_ = l_Lake_exe(v_name_83_, v_args_84_, v_buildConfig_85_, v_a_86_);
lean_dec(v_a_86_);
return v_res_88_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_pack(lean_object* v_pkg_93_, lean_object* v_file_94_, lean_object* v_a_95_){
_start:
{
lean_object* v___x_97_; lean_object* v___x_98_; uint8_t v___x_99_; lean_object* v___x_100_; lean_object* v___x_101_; uint8_t v___x_102_; 
v___x_97_ = ((lean_object*)(l_Lake_Package_pack___closed__0));
v___x_98_ = lean_string_append(v___x_97_, v_file_94_);
v___x_99_ = 1;
v___x_100_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_100_, 0, v___x_98_);
lean_ctor_set_uint8(v___x_100_, sizeof(void*)*1, v___x_99_);
v___x_101_ = lean_array_push(v_a_95_, v___x_100_);
lean_inc_ref(v_pkg_93_);
v___x_102_ = l_Lake_Package_hasCutUnpack(v_pkg_93_);
if (v___x_102_ == 0)
{
lean_object* v_config_103_; lean_object* v_dir_104_; lean_object* v_buildDir_105_; lean_object* v___x_106_; lean_object* v___x_107_; uint8_t v___x_108_; lean_object* v___x_109_; lean_object* v___x_110_; 
v_config_103_ = lean_ctor_get(v_pkg_93_, 6);
lean_inc_ref(v_config_103_);
v_dir_104_ = lean_ctor_get(v_pkg_93_, 4);
lean_inc_ref(v_dir_104_);
lean_dec_ref(v_pkg_93_);
v_buildDir_105_ = lean_ctor_get(v_config_103_, 5);
lean_inc_ref(v_buildDir_105_);
lean_dec_ref(v_config_103_);
v___x_106_ = l_System_FilePath_normalize(v_buildDir_105_);
v___x_107_ = l_Lake_joinRelative(v_dir_104_, v___x_106_);
v___x_108_ = 1;
v___x_109_ = ((lean_object*)(l_Lake_Package_pack___closed__1));
v___x_110_ = l_Lake_tar(v___x_107_, v_file_94_, v___x_108_, v___x_109_, v___x_101_);
return v___x_110_;
}
else
{
lean_object* v_baseName_111_; lean_object* v___x_112_; lean_object* v___x_113_; lean_object* v___x_114_; uint8_t v___x_115_; lean_object* v___x_116_; lean_object* v___x_117_; lean_object* v___x_118_; lean_object* v___x_119_; 
lean_dec_ref(v_file_94_);
v_baseName_111_ = lean_ctor_get(v_pkg_93_, 1);
lean_inc(v_baseName_111_);
lean_dec_ref(v_pkg_93_);
v___x_112_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_baseName_111_, v___x_102_);
v___x_113_ = ((lean_object*)(l_Lake_Package_pack___closed__2));
v___x_114_ = lean_string_append(v___x_112_, v___x_113_);
v___x_115_ = 3;
v___x_116_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_116_, 0, v___x_114_);
lean_ctor_set_uint8(v___x_116_, sizeof(void*)*1, v___x_115_);
v___x_117_ = lean_array_get_size(v___x_101_);
v___x_118_ = lean_array_push(v___x_101_, v___x_116_);
v___x_119_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_119_, 0, v___x_117_);
lean_ctor_set(v___x_119_, 1, v___x_118_);
return v___x_119_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_pack___boxed(lean_object* v_pkg_120_, lean_object* v_file_121_, lean_object* v_a_122_, lean_object* v_a_123_){
_start:
{
lean_object* v_res_124_; 
v_res_124_ = l_Lake_Package_pack(v_pkg_120_, v_file_121_, v_a_122_);
return v_res_124_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_unpack(lean_object* v_pkg_126_, lean_object* v_file_127_, lean_object* v_a_128_){
_start:
{
lean_object* v___x_130_; lean_object* v___x_131_; uint8_t v___x_132_; lean_object* v___x_133_; lean_object* v___x_134_; lean_object* v___x_135_; 
v___x_130_ = ((lean_object*)(l_Lake_Package_unpack___closed__0));
v___x_131_ = lean_string_append(v___x_130_, v_file_127_);
v___x_132_ = 1;
v___x_133_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_133_, 0, v___x_131_);
lean_ctor_set_uint8(v___x_133_, sizeof(void*)*1, v___x_132_);
v___x_134_ = lean_array_push(v_a_128_, v___x_133_);
v___x_135_ = l_Lake_Package_unpackBuildArchiveLocked(v_pkg_126_, v_file_127_, v___x_134_);
return v___x_135_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_unpack___boxed(lean_object* v_pkg_136_, lean_object* v_file_137_, lean_object* v_a_138_, lean_object* v_a_139_){
_start:
{
lean_object* v_res_140_; 
v_res_140_ = l_Lake_Package_unpack(v_pkg_136_, v_file_137_, v_a_138_);
return v_res_140_;
}
}
static lean_object* _init_l_Lake_Package_uploadReleaseArchive___closed__7(void){
_start:
{
lean_object* v___x_149_; lean_object* v___x_150_; lean_object* v___x_151_; lean_object* v___x_152_; 
v___x_149_ = ((lean_object*)(l_Lake_Package_uploadReleaseArchive___closed__4));
v___x_150_ = lean_unsigned_to_nat(5u);
v___x_151_ = lean_mk_empty_array_with_capacity(v___x_150_);
v___x_152_ = lean_array_push(v___x_151_, v___x_149_);
return v___x_152_;
}
}
static lean_object* _init_l_Lake_Package_uploadReleaseArchive___closed__8(void){
_start:
{
lean_object* v___x_153_; lean_object* v___x_154_; lean_object* v___x_155_; 
v___x_153_ = ((lean_object*)(l_Lake_Package_uploadReleaseArchive___closed__5));
v___x_154_ = lean_obj_once(&l_Lake_Package_uploadReleaseArchive___closed__7, &l_Lake_Package_uploadReleaseArchive___closed__7_once, _init_l_Lake_Package_uploadReleaseArchive___closed__7);
v___x_155_ = lean_array_push(v___x_154_, v___x_153_);
return v___x_155_;
}
}
static lean_object* _init_l_Lake_Package_uploadReleaseArchive___closed__10(void){
_start:
{
lean_object* v___x_157_; lean_object* v___x_158_; lean_object* v___x_159_; lean_object* v___x_160_; 
v___x_157_ = ((lean_object*)(l_Lake_Package_uploadReleaseArchive___closed__9));
v___x_158_ = lean_unsigned_to_nat(2u);
v___x_159_ = lean_mk_empty_array_with_capacity(v___x_158_);
v___x_160_ = lean_array_push(v___x_159_, v___x_157_);
return v___x_160_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_uploadReleaseArchive(lean_object* v_pkg_161_, lean_object* v_tag_162_, lean_object* v_a_163_){
_start:
{
lean_object* v_args_166_; lean_object* v___y_167_; lean_object* v_config_176_; lean_object* v_dir_177_; lean_object* v_buildArchive_178_; lean_object* v_releaseRepo_179_; lean_object* v___x_180_; lean_object* v___x_181_; lean_object* v___x_182_; lean_object* v___x_183_; lean_object* v___x_184_; uint8_t v___x_185_; lean_object* v___x_186_; lean_object* v___x_187_; lean_object* v___x_188_; lean_object* v___x_189_; lean_object* v___x_190_; lean_object* v___x_191_; lean_object* v___x_192_; lean_object* v___x_193_; lean_object* v___x_194_; lean_object* v___x_195_; 
v_config_176_ = lean_ctor_get(v_pkg_161_, 6);
lean_inc_ref(v_config_176_);
v_dir_177_ = lean_ctor_get(v_pkg_161_, 4);
lean_inc_ref(v_dir_177_);
v_buildArchive_178_ = lean_ctor_get(v_pkg_161_, 21);
lean_inc_ref(v_buildArchive_178_);
lean_dec_ref(v_pkg_161_);
v_releaseRepo_179_ = lean_ctor_get(v_config_176_, 10);
lean_inc(v_releaseRepo_179_);
lean_dec_ref(v_config_176_);
v___x_180_ = ((lean_object*)(l_Lake_Package_uploadReleaseArchive___closed__2));
v___x_181_ = lean_string_append(v___x_180_, v_tag_162_);
v___x_182_ = ((lean_object*)(l_Lake_Package_uploadReleaseArchive___closed__3));
v___x_183_ = lean_string_append(v___x_181_, v___x_182_);
v___x_184_ = lean_string_append(v___x_183_, v_buildArchive_178_);
v___x_185_ = 1;
v___x_186_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_186_, 0, v___x_184_);
lean_ctor_set_uint8(v___x_186_, sizeof(void*)*1, v___x_185_);
v___x_187_ = lean_array_push(v_a_163_, v___x_186_);
v___x_188_ = l_Lake_defaultLakeDir;
v___x_189_ = l_Lake_joinRelative(v_dir_177_, v___x_188_);
v___x_190_ = l_Lake_joinRelative(v___x_189_, v_buildArchive_178_);
v___x_191_ = ((lean_object*)(l_Lake_Package_uploadReleaseArchive___closed__6));
v___x_192_ = lean_obj_once(&l_Lake_Package_uploadReleaseArchive___closed__8, &l_Lake_Package_uploadReleaseArchive___closed__8_once, _init_l_Lake_Package_uploadReleaseArchive___closed__8);
v___x_193_ = lean_array_push(v___x_192_, v_tag_162_);
v___x_194_ = lean_array_push(v___x_193_, v___x_190_);
v___x_195_ = lean_array_push(v___x_194_, v___x_191_);
if (lean_obj_tag(v_releaseRepo_179_) == 1)
{
lean_object* v_val_196_; lean_object* v___x_197_; lean_object* v___x_198_; lean_object* v___x_199_; 
v_val_196_ = lean_ctor_get(v_releaseRepo_179_, 0);
lean_inc(v_val_196_);
lean_dec_ref_known(v_releaseRepo_179_, 1);
v___x_197_ = lean_obj_once(&l_Lake_Package_uploadReleaseArchive___closed__10, &l_Lake_Package_uploadReleaseArchive___closed__10_once, _init_l_Lake_Package_uploadReleaseArchive___closed__10);
v___x_198_ = lean_array_push(v___x_197_, v_val_196_);
v___x_199_ = l_Array_append___redArg(v___x_195_, v___x_198_);
lean_dec_ref(v___x_198_);
v_args_166_ = v___x_199_;
v___y_167_ = v___x_187_;
goto v___jp_165_;
}
else
{
lean_dec(v_releaseRepo_179_);
v_args_166_ = v___x_195_;
v___y_167_ = v___x_187_;
goto v___jp_165_;
}
v___jp_165_:
{
lean_object* v___x_168_; lean_object* v___x_169_; lean_object* v___x_170_; lean_object* v___x_171_; uint8_t v___x_172_; uint8_t v___x_173_; lean_object* v___x_174_; lean_object* v___x_175_; 
v___x_168_ = ((lean_object*)(l_Lake_env___closed__0));
v___x_169_ = ((lean_object*)(l_Lake_Package_uploadReleaseArchive___closed__0));
v___x_170_ = lean_box(0);
v___x_171_ = ((lean_object*)(l_Lake_Package_uploadReleaseArchive___closed__1));
v___x_172_ = 1;
v___x_173_ = 0;
v___x_174_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_174_, 0, v___x_168_);
lean_ctor_set(v___x_174_, 1, v___x_169_);
lean_ctor_set(v___x_174_, 2, v_args_166_);
lean_ctor_set(v___x_174_, 3, v___x_170_);
lean_ctor_set(v___x_174_, 4, v___x_171_);
lean_ctor_set_uint8(v___x_174_, sizeof(void*)*5, v___x_172_);
lean_ctor_set_uint8(v___x_174_, sizeof(void*)*5 + 1, v___x_173_);
v___x_175_ = l_Lake_proc(v___x_174_, v___x_173_, v___x_170_, v___x_173_, v___y_167_);
return v___x_175_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_uploadReleaseArchive___boxed(lean_object* v_pkg_200_, lean_object* v_tag_201_, lean_object* v_a_202_, lean_object* v_a_203_){
_start:
{
lean_object* v_res_204_; 
v_res_204_ = l_Lake_Package_uploadReleaseArchive(v_pkg_200_, v_tag_201_, v_a_202_);
return v_res_204_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_uploadRelease(lean_object* v_pkg_205_, lean_object* v_tag_206_, lean_object* v_a_207_){
_start:
{
lean_object* v_dir_209_; lean_object* v_buildArchive_210_; lean_object* v___x_211_; lean_object* v___x_212_; lean_object* v___x_213_; lean_object* v___x_214_; 
v_dir_209_ = lean_ctor_get(v_pkg_205_, 4);
v_buildArchive_210_ = lean_ctor_get(v_pkg_205_, 21);
v___x_211_ = l_Lake_defaultLakeDir;
lean_inc_ref(v_dir_209_);
v___x_212_ = l_Lake_joinRelative(v_dir_209_, v___x_211_);
lean_inc_ref(v_buildArchive_210_);
v___x_213_ = l_Lake_joinRelative(v___x_212_, v_buildArchive_210_);
lean_inc_ref(v_pkg_205_);
v___x_214_ = l_Lake_Package_pack(v_pkg_205_, v___x_213_, v_a_207_);
if (lean_obj_tag(v___x_214_) == 0)
{
lean_object* v_a_215_; lean_object* v___x_216_; 
v_a_215_ = lean_ctor_get(v___x_214_, 1);
lean_inc(v_a_215_);
lean_dec_ref_known(v___x_214_, 2);
v___x_216_ = l_Lake_Package_uploadReleaseArchive(v_pkg_205_, v_tag_206_, v_a_215_);
return v___x_216_;
}
else
{
lean_dec_ref(v_tag_206_);
lean_dec_ref(v_pkg_205_);
return v___x_214_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_uploadRelease___boxed(lean_object* v_pkg_217_, lean_object* v_tag_218_, lean_object* v_a_219_, lean_object* v_a_220_){
_start:
{
lean_object* v_res_221_; 
v_res_221_ = l_Lake_Package_uploadRelease(v_pkg_217_, v_tag_218_, v_a_219_);
return v_res_221_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0___redArg(){
_start:
{
lean_object* v___x_225_; 
v___x_225_ = ((lean_object*)(l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0___redArg___closed__0));
return v___x_225_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0___redArg___boxed(lean_object* v___dummy_226_){
_start:
{
lean_object* v_res_227_; 
v_res_227_ = l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0___redArg();
return v_res_227_;
}
}
static lean_object* _init_l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0___closed__0(void){
_start:
{
lean_object* v___x_228_; 
v___x_228_ = l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0___redArg();
return v___x_228_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0(lean_object* v_s_229_){
_start:
{
lean_object* v___x_230_; 
v___x_230_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0___closed__0, &l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0___closed__0);
return v___x_230_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0___boxed(lean_object* v_s_231_){
_start:
{
lean_object* v_res_232_; 
v_res_232_ = l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0(v_s_231_);
lean_dec_ref(v_s_231_);
return v_res_232_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Package_resolveDriver_spec__2(lean_object* v___x_236_, lean_object* v_as_237_, size_t v_sz_238_, size_t v_i_239_, lean_object* v_b_240_){
_start:
{
uint8_t v___x_241_; 
v___x_241_ = lean_usize_dec_lt(v_i_239_, v_sz_238_);
if (v___x_241_ == 0)
{
lean_inc_ref(v_b_240_);
return v_b_240_;
}
else
{
lean_object* v_a_242_; lean_object* v_baseName_243_; lean_object* v___x_244_; uint8_t v___x_245_; 
v_a_242_ = lean_array_uget_borrowed(v_as_237_, v_i_239_);
v_baseName_243_ = lean_ctor_get(v_a_242_, 1);
v___x_244_ = lean_box(0);
v___x_245_ = lean_name_eq(v_baseName_243_, v___x_236_);
if (v___x_245_ == 0)
{
lean_object* v___x_246_; size_t v___x_247_; size_t v___x_248_; 
v___x_246_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Package_resolveDriver_spec__2___closed__0));
v___x_247_ = ((size_t)1ULL);
v___x_248_ = lean_usize_add(v_i_239_, v___x_247_);
v_i_239_ = v___x_248_;
v_b_240_ = v___x_246_;
goto _start;
}
else
{
lean_object* v___x_250_; lean_object* v___x_251_; lean_object* v___x_252_; 
lean_inc(v_a_242_);
v___x_250_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_250_, 0, v_a_242_);
v___x_251_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_251_, 0, v___x_250_);
v___x_252_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_252_, 0, v___x_251_);
lean_ctor_set(v___x_252_, 1, v___x_244_);
return v___x_252_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Package_resolveDriver_spec__2___boxed(lean_object* v___x_253_, lean_object* v_as_254_, lean_object* v_sz_255_, lean_object* v_i_256_, lean_object* v_b_257_){
_start:
{
size_t v_sz_boxed_258_; size_t v_i_boxed_259_; lean_object* v_res_260_; 
v_sz_boxed_258_ = lean_unbox_usize(v_sz_255_);
lean_dec(v_sz_255_);
v_i_boxed_259_ = lean_unbox_usize(v_i_256_);
lean_dec(v_i_256_);
v_res_260_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Package_resolveDriver_spec__2(v___x_253_, v_as_254_, v_sz_boxed_258_, v_i_boxed_259_, v_b_257_);
lean_dec_ref(v_b_257_);
lean_dec_ref(v_as_254_);
lean_dec(v___x_253_);
return v_res_260_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Package_resolveDriver_spec__1___redArg(lean_object* v_driver_261_, lean_object* v___x_262_, lean_object* v___x_263_, lean_object* v_a_264_, lean_object* v_b_265_){
_start:
{
lean_object* v_it_267_; lean_object* v_startInclusive_268_; lean_object* v_endExclusive_269_; 
if (lean_obj_tag(v_a_264_) == 0)
{
lean_object* v_currPos_274_; lean_object* v_searcher_275_; lean_object* v___x_277_; uint8_t v_isShared_278_; uint8_t v_isSharedCheck_298_; 
v_currPos_274_ = lean_ctor_get(v_a_264_, 0);
v_searcher_275_ = lean_ctor_get(v_a_264_, 1);
v_isSharedCheck_298_ = !lean_is_exclusive(v_a_264_);
if (v_isSharedCheck_298_ == 0)
{
v___x_277_ = v_a_264_;
v_isShared_278_ = v_isSharedCheck_298_;
goto v_resetjp_276_;
}
else
{
lean_inc(v_searcher_275_);
lean_inc(v_currPos_274_);
lean_dec(v_a_264_);
v___x_277_ = lean_box(0);
v_isShared_278_ = v_isSharedCheck_298_;
goto v_resetjp_276_;
}
v_resetjp_276_:
{
uint8_t v_decide_279_; 
v_decide_279_ = lean_nat_dec_eq(v_searcher_275_, v___x_263_);
if (v_decide_279_ == 0)
{
uint32_t v___x_280_; uint32_t v___x_281_; uint8_t v___x_282_; 
v___x_280_ = 47;
v___x_281_ = lean_string_utf8_get_fast(v_driver_261_, v_searcher_275_);
v___x_282_ = lean_uint32_dec_eq(v___x_281_, v___x_280_);
if (v___x_282_ == 0)
{
lean_object* v___x_283_; lean_object* v___x_285_; 
v___x_283_ = lean_string_utf8_next_fast(v_driver_261_, v_searcher_275_);
lean_dec(v_searcher_275_);
if (v_isShared_278_ == 0)
{
lean_ctor_set(v___x_277_, 1, v___x_283_);
v___x_285_ = v___x_277_;
goto v_reusejp_284_;
}
else
{
lean_object* v_reuseFailAlloc_287_; 
v_reuseFailAlloc_287_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_287_, 0, v_currPos_274_);
lean_ctor_set(v_reuseFailAlloc_287_, 1, v___x_283_);
v___x_285_ = v_reuseFailAlloc_287_;
goto v_reusejp_284_;
}
v_reusejp_284_:
{
v_a_264_ = v___x_285_;
goto _start;
}
}
else
{
lean_object* v___x_288_; lean_object* v___x_289_; lean_object* v___x_290_; lean_object* v_slice_291_; lean_object* v_nextIt_293_; 
v___x_288_ = lean_string_utf8_next_fast(v_driver_261_, v_searcher_275_);
v___x_289_ = lean_nat_sub(v___x_288_, v_searcher_275_);
v___x_290_ = lean_nat_add(v_searcher_275_, v___x_289_);
lean_dec(v___x_289_);
v_slice_291_ = l_String_Slice_subslice_x21(v___x_262_, v_currPos_274_, v_searcher_275_);
lean_inc(v___x_290_);
if (v_isShared_278_ == 0)
{
lean_ctor_set(v___x_277_, 1, v___x_290_);
lean_ctor_set(v___x_277_, 0, v___x_290_);
v_nextIt_293_ = v___x_277_;
goto v_reusejp_292_;
}
else
{
lean_object* v_reuseFailAlloc_296_; 
v_reuseFailAlloc_296_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_296_, 0, v___x_290_);
lean_ctor_set(v_reuseFailAlloc_296_, 1, v___x_290_);
v_nextIt_293_ = v_reuseFailAlloc_296_;
goto v_reusejp_292_;
}
v_reusejp_292_:
{
lean_object* v_startInclusive_294_; lean_object* v_endExclusive_295_; 
v_startInclusive_294_ = lean_ctor_get(v_slice_291_, 0);
lean_inc(v_startInclusive_294_);
v_endExclusive_295_ = lean_ctor_get(v_slice_291_, 1);
lean_inc(v_endExclusive_295_);
lean_dec_ref(v_slice_291_);
v_it_267_ = v_nextIt_293_;
v_startInclusive_268_ = v_startInclusive_294_;
v_endExclusive_269_ = v_endExclusive_295_;
goto v___jp_266_;
}
}
}
else
{
lean_object* v___x_297_; 
lean_del_object(v___x_277_);
lean_dec(v_searcher_275_);
v___x_297_ = lean_box(1);
lean_inc(v___x_263_);
v_it_267_ = v___x_297_;
v_startInclusive_268_ = v_currPos_274_;
v_endExclusive_269_ = v___x_263_;
goto v___jp_266_;
}
}
}
else
{
lean_dec(v___x_263_);
lean_dec_ref(v_driver_261_);
return v_b_265_;
}
v___jp_266_:
{
lean_object* v___x_270_; lean_object* v___x_271_; lean_object* v___x_272_; 
lean_inc_ref(v_driver_261_);
v___x_270_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_270_, 0, v_driver_261_);
lean_ctor_set(v___x_270_, 1, v_startInclusive_268_);
lean_ctor_set(v___x_270_, 2, v_endExclusive_269_);
v___x_271_ = l_String_Slice_toString(v___x_270_);
lean_dec_ref_known(v___x_270_, 3);
v___x_272_ = lean_array_push(v_b_265_, v___x_271_);
v_a_264_ = v_it_267_;
v_b_265_ = v___x_272_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Package_resolveDriver_spec__1___redArg___boxed(lean_object* v_driver_299_, lean_object* v___x_300_, lean_object* v___x_301_, lean_object* v_a_302_, lean_object* v_b_303_){
_start:
{
lean_object* v_res_304_; 
v_res_304_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Package_resolveDriver_spec__1___redArg(v_driver_299_, v___x_300_, v___x_301_, v_a_302_, v_b_303_);
lean_dec_ref(v___x_300_);
return v_res_304_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_resolveDriver(lean_object* v_pkg_313_, lean_object* v_kind_314_, lean_object* v_driver_315_, lean_object* v_a_316_){
_start:
{
lean_object* v___x_318_; lean_object* v___x_319_; uint8_t v___x_320_; 
v___x_318_ = lean_string_utf8_byte_size(v_driver_315_);
v___x_319_ = lean_unsigned_to_nat(0u);
v___x_320_ = lean_nat_dec_eq(v___x_318_, v___x_319_);
if (v___x_320_ == 0)
{
lean_object* v___x_334_; lean_object* v___x_335_; lean_object* v___x_336_; lean_object* v___x_337_; lean_object* v___x_338_; 
lean_inc_ref_n(v_driver_315_, 2);
v___x_334_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_334_, 0, v_driver_315_);
lean_ctor_set(v___x_334_, 1, v___x_319_);
lean_ctor_set(v___x_334_, 2, v___x_318_);
v___x_335_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0___closed__0, &l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00Lake_Package_resolveDriver_spec__0___closed__0);
v___x_336_ = ((lean_object*)(l_Lake_Package_pack___closed__1));
v___x_337_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Package_resolveDriver_spec__1___redArg(v_driver_315_, v___x_334_, v___x_318_, v___x_335_, v___x_336_);
lean_dec_ref_known(v___x_334_, 3);
v___x_338_ = lean_array_to_list(v___x_337_);
if (lean_obj_tag(v___x_338_) == 1)
{
lean_object* v_head_339_; lean_object* v_tail_340_; lean_object* v___x_342_; uint8_t v_isShared_343_; uint8_t v_isSharedCheck_387_; 
v_head_339_ = lean_ctor_get(v___x_338_, 0);
v_tail_340_ = lean_ctor_get(v___x_338_, 1);
v_isSharedCheck_387_ = !lean_is_exclusive(v___x_338_);
if (v_isSharedCheck_387_ == 0)
{
v___x_342_ = v___x_338_;
v_isShared_343_ = v_isSharedCheck_387_;
goto v_resetjp_341_;
}
else
{
lean_inc(v_tail_340_);
lean_inc(v_head_339_);
lean_dec(v___x_338_);
v___x_342_ = lean_box(0);
v_isShared_343_ = v_isSharedCheck_387_;
goto v_resetjp_341_;
}
v_resetjp_341_:
{
if (lean_obj_tag(v_tail_340_) == 0)
{
lean_object* v___x_358_; 
lean_dec_ref(v_driver_315_);
if (v_isShared_343_ == 0)
{
lean_ctor_set_tag(v___x_342_, 0);
lean_ctor_set(v___x_342_, 1, v_head_339_);
lean_ctor_set(v___x_342_, 0, v_pkg_313_);
v___x_358_ = v___x_342_;
goto v_reusejp_357_;
}
else
{
lean_object* v_reuseFailAlloc_360_; 
v_reuseFailAlloc_360_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_360_, 0, v_pkg_313_);
lean_ctor_set(v_reuseFailAlloc_360_, 1, v_head_339_);
v___x_358_ = v_reuseFailAlloc_360_;
goto v_reusejp_357_;
}
v_reusejp_357_:
{
lean_object* v___x_359_; 
v___x_359_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_359_, 0, v___x_358_);
return v___x_359_;
}
}
else
{
lean_object* v_tail_361_; 
lean_del_object(v___x_342_);
v_tail_361_ = lean_ctor_get(v_tail_340_, 1);
if (lean_obj_tag(v_tail_361_) == 0)
{
lean_object* v_head_362_; lean_object* v_packages_363_; lean_object* v___x_364_; lean_object* v___x_365_; size_t v_sz_366_; size_t v___x_367_; lean_object* v___x_368_; lean_object* v_fst_369_; lean_object* v___x_371_; uint8_t v_isShared_372_; uint8_t v_isSharedCheck_385_; 
lean_dec_ref(v_driver_315_);
v_head_362_ = lean_ctor_get(v_tail_340_, 0);
lean_inc(v_head_362_);
lean_dec_ref_known(v_tail_340_, 2);
v_packages_363_ = lean_ctor_get(v_a_316_, 4);
lean_inc(v_head_339_);
v___x_364_ = l_String_toName(v_head_339_);
v___x_365_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Package_resolveDriver_spec__2___closed__0));
v_sz_366_ = lean_array_size(v_packages_363_);
v___x_367_ = ((size_t)0ULL);
v___x_368_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Package_resolveDriver_spec__2(v___x_364_, v_packages_363_, v_sz_366_, v___x_367_, v___x_365_);
lean_dec(v___x_364_);
v_fst_369_ = lean_ctor_get(v___x_368_, 0);
v_isSharedCheck_385_ = !lean_is_exclusive(v___x_368_);
if (v_isSharedCheck_385_ == 0)
{
lean_object* v_unused_386_; 
v_unused_386_ = lean_ctor_get(v___x_368_, 1);
lean_dec(v_unused_386_);
v___x_371_ = v___x_368_;
v_isShared_372_ = v_isSharedCheck_385_;
goto v_resetjp_370_;
}
else
{
lean_inc(v_fst_369_);
lean_dec(v___x_368_);
v___x_371_ = lean_box(0);
v_isShared_372_ = v_isSharedCheck_385_;
goto v_resetjp_370_;
}
v_resetjp_370_:
{
if (lean_obj_tag(v_fst_369_) == 0)
{
lean_del_object(v___x_371_);
lean_dec(v_head_362_);
goto v___jp_344_;
}
else
{
lean_object* v_val_373_; 
v_val_373_ = lean_ctor_get(v_fst_369_, 0);
lean_inc(v_val_373_);
lean_dec_ref_known(v_fst_369_, 1);
if (lean_obj_tag(v_val_373_) == 1)
{
lean_object* v_val_374_; lean_object* v___x_376_; uint8_t v_isShared_377_; uint8_t v_isSharedCheck_384_; 
lean_dec(v_head_339_);
lean_dec_ref(v_pkg_313_);
v_val_374_ = lean_ctor_get(v_val_373_, 0);
v_isSharedCheck_384_ = !lean_is_exclusive(v_val_373_);
if (v_isSharedCheck_384_ == 0)
{
v___x_376_ = v_val_373_;
v_isShared_377_ = v_isSharedCheck_384_;
goto v_resetjp_375_;
}
else
{
lean_inc(v_val_374_);
lean_dec(v_val_373_);
v___x_376_ = lean_box(0);
v_isShared_377_ = v_isSharedCheck_384_;
goto v_resetjp_375_;
}
v_resetjp_375_:
{
lean_object* v___x_379_; 
if (v_isShared_372_ == 0)
{
lean_ctor_set(v___x_371_, 1, v_head_362_);
lean_ctor_set(v___x_371_, 0, v_val_374_);
v___x_379_ = v___x_371_;
goto v_reusejp_378_;
}
else
{
lean_object* v_reuseFailAlloc_383_; 
v_reuseFailAlloc_383_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_383_, 0, v_val_374_);
lean_ctor_set(v_reuseFailAlloc_383_, 1, v_head_362_);
v___x_379_ = v_reuseFailAlloc_383_;
goto v_reusejp_378_;
}
v_reusejp_378_:
{
lean_object* v___x_381_; 
if (v_isShared_377_ == 0)
{
lean_ctor_set_tag(v___x_376_, 0);
lean_ctor_set(v___x_376_, 0, v___x_379_);
v___x_381_ = v___x_376_;
goto v_reusejp_380_;
}
else
{
lean_object* v_reuseFailAlloc_382_; 
v_reuseFailAlloc_382_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_382_, 0, v___x_379_);
v___x_381_ = v_reuseFailAlloc_382_;
goto v_reusejp_380_;
}
v_reusejp_380_:
{
return v___x_381_;
}
}
}
}
else
{
lean_dec(v_val_373_);
lean_del_object(v___x_371_);
lean_dec(v_head_362_);
goto v___jp_344_;
}
}
}
}
else
{
lean_dec_ref_known(v_tail_340_, 2);
lean_dec(v_head_339_);
goto v___jp_321_;
}
}
v___jp_344_:
{
lean_object* v_baseName_345_; lean_object* v___x_346_; lean_object* v___x_347_; lean_object* v___x_348_; lean_object* v___x_349_; lean_object* v___x_350_; lean_object* v___x_351_; lean_object* v___x_352_; lean_object* v___x_353_; lean_object* v___x_354_; lean_object* v___x_355_; lean_object* v___x_356_; 
v_baseName_345_ = lean_ctor_get(v_pkg_313_, 1);
lean_inc(v_baseName_345_);
lean_dec_ref(v_pkg_313_);
v___x_346_ = l_Lean_Name_toString(v_baseName_345_, v___x_320_);
v___x_347_ = ((lean_object*)(l_Lake_Package_resolveDriver___closed__3));
v___x_348_ = lean_string_append(v___x_346_, v___x_347_);
v___x_349_ = lean_string_append(v___x_348_, v_kind_314_);
v___x_350_ = ((lean_object*)(l_Lake_Package_resolveDriver___closed__4));
v___x_351_ = lean_string_append(v___x_349_, v___x_350_);
v___x_352_ = lean_string_append(v___x_351_, v_head_339_);
lean_dec(v_head_339_);
v___x_353_ = ((lean_object*)(l_Lake_Package_resolveDriver___closed__5));
v___x_354_ = lean_string_append(v___x_352_, v___x_353_);
v___x_355_ = lean_mk_io_user_error(v___x_354_);
v___x_356_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_356_, 0, v___x_355_);
return v___x_356_;
}
}
}
else
{
lean_dec(v___x_338_);
goto v___jp_321_;
}
}
else
{
lean_object* v_baseName_388_; uint8_t v___x_389_; lean_object* v___x_390_; lean_object* v___x_391_; lean_object* v___x_392_; lean_object* v___x_393_; lean_object* v___x_394_; lean_object* v___x_395_; lean_object* v___x_396_; lean_object* v___x_397_; 
lean_dec_ref(v_driver_315_);
v_baseName_388_ = lean_ctor_get(v_pkg_313_, 1);
lean_inc(v_baseName_388_);
lean_dec_ref(v_pkg_313_);
v___x_389_ = 0;
v___x_390_ = l_Lean_Name_toString(v_baseName_388_, v___x_389_);
v___x_391_ = ((lean_object*)(l_Lake_Package_resolveDriver___closed__6));
v___x_392_ = lean_string_append(v___x_390_, v___x_391_);
v___x_393_ = lean_string_append(v___x_392_, v_kind_314_);
v___x_394_ = ((lean_object*)(l_Lake_Package_resolveDriver___closed__7));
v___x_395_ = lean_string_append(v___x_393_, v___x_394_);
v___x_396_ = lean_mk_io_user_error(v___x_395_);
v___x_397_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_397_, 0, v___x_396_);
return v___x_397_;
}
v___jp_321_:
{
lean_object* v_baseName_322_; lean_object* v___x_323_; lean_object* v___x_324_; lean_object* v___x_325_; lean_object* v___x_326_; lean_object* v___x_327_; lean_object* v___x_328_; lean_object* v___x_329_; lean_object* v___x_330_; lean_object* v___x_331_; lean_object* v___x_332_; lean_object* v___x_333_; 
v_baseName_322_ = lean_ctor_get(v_pkg_313_, 1);
lean_inc(v_baseName_322_);
lean_dec_ref(v_pkg_313_);
v___x_323_ = l_Lean_Name_toString(v_baseName_322_, v___x_320_);
v___x_324_ = ((lean_object*)(l_Lake_Package_resolveDriver___closed__0));
v___x_325_ = lean_string_append(v___x_323_, v___x_324_);
v___x_326_ = lean_string_append(v___x_325_, v_kind_314_);
v___x_327_ = ((lean_object*)(l_Lake_Package_resolveDriver___closed__1));
v___x_328_ = lean_string_append(v___x_326_, v___x_327_);
v___x_329_ = lean_string_append(v___x_328_, v_driver_315_);
lean_dec_ref(v_driver_315_);
v___x_330_ = ((lean_object*)(l_Lake_Package_resolveDriver___closed__2));
v___x_331_ = lean_string_append(v___x_329_, v___x_330_);
v___x_332_ = lean_mk_io_user_error(v___x_331_);
v___x_333_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_333_, 0, v___x_332_);
return v___x_333_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_resolveDriver___boxed(lean_object* v_pkg_398_, lean_object* v_kind_399_, lean_object* v_driver_400_, lean_object* v_a_401_, lean_object* v_a_402_){
_start:
{
lean_object* v_res_403_; 
v_res_403_ = l_Lake_Package_resolveDriver(v_pkg_398_, v_kind_399_, v_driver_400_, v_a_401_);
lean_dec(v_a_401_);
lean_dec_ref(v_kind_399_);
return v_res_403_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Package_resolveDriver_spec__1(lean_object* v_driver_404_, lean_object* v___x_405_, lean_object* v___x_406_, lean_object* v_inst_407_, lean_object* v_R_408_, lean_object* v_a_409_, lean_object* v_b_410_){
_start:
{
lean_object* v___x_411_; 
v___x_411_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Package_resolveDriver_spec__1___redArg(v_driver_404_, v___x_405_, v___x_406_, v_a_409_, v_b_410_);
return v___x_411_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Package_resolveDriver_spec__1___boxed(lean_object* v_driver_412_, lean_object* v___x_413_, lean_object* v___x_414_, lean_object* v_inst_415_, lean_object* v_R_416_, lean_object* v_a_417_, lean_object* v_b_418_){
_start:
{
lean_object* v_res_419_; 
v_res_419_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Package_resolveDriver_spec__1(v_driver_412_, v___x_413_, v___x_414_, v_inst_415_, v_R_416_, v_a_417_, v_b_418_);
lean_dec_ref(v___x_413_);
return v_res_419_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_test___lam__0(lean_object* v_keyName_420_, lean_object* v_name_421_, lean_object* v___x_422_, lean_object* v___x_423_, lean_object* v___y_424_, lean_object* v___y_425_, lean_object* v___y_426_, lean_object* v___y_427_, lean_object* v___y_428_, lean_object* v___y_429_){
_start:
{
lean_object* v___x_431_; lean_object* v___x_432_; lean_object* v___x_433_; lean_object* v___x_434_; 
v___x_431_ = l_Lake_LeanLib_defaultFacet;
v___x_432_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_432_, 0, v_keyName_420_);
lean_ctor_set(v___x_432_, 1, v_name_421_);
v___x_433_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_433_, 0, v___x_432_);
lean_ctor_set(v___x_433_, 1, v___x_422_);
lean_ctor_set(v___x_433_, 2, v___x_423_);
lean_ctor_set(v___x_433_, 3, v___x_431_);
v___x_434_ = lean_apply_7(v___y_424_, v___x_433_, v___y_425_, v___y_426_, v___y_427_, v___y_428_, v___y_429_, lean_box(0));
return v___x_434_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_test___lam__0___boxed(lean_object* v_keyName_435_, lean_object* v_name_436_, lean_object* v___x_437_, lean_object* v___x_438_, lean_object* v___y_439_, lean_object* v___y_440_, lean_object* v___y_441_, lean_object* v___y_442_, lean_object* v___y_443_, lean_object* v___y_444_, lean_object* v___y_445_){
_start:
{
lean_object* v_res_446_; 
v_res_446_ = l_Lake_Package_test___lam__0(v_keyName_435_, v_name_436_, v___x_437_, v___x_438_, v___y_439_, v___y_440_, v___y_441_, v___y_442_, v___y_443_, v___y_444_);
return v_res_446_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_test___lam__1(lean_object* v_keyName_447_, lean_object* v_name_448_, lean_object* v___x_449_, lean_object* v___x_450_, lean_object* v___y_451_, lean_object* v___y_452_, lean_object* v___y_453_, lean_object* v___y_454_, lean_object* v___y_455_, lean_object* v___y_456_){
_start:
{
lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v___x_460_; lean_object* v___x_461_; 
v___x_458_ = l_Lake_LeanExe_exeFacet;
v___x_459_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_459_, 0, v_keyName_447_);
lean_ctor_set(v___x_459_, 1, v_name_448_);
v___x_460_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_460_, 0, v___x_459_);
lean_ctor_set(v___x_460_, 1, v___x_449_);
lean_ctor_set(v___x_460_, 2, v___x_450_);
lean_ctor_set(v___x_460_, 3, v___x_458_);
v___x_461_ = lean_apply_7(v___y_451_, v___x_460_, v___y_452_, v___y_453_, v___y_454_, v___y_455_, v___y_456_, lean_box(0));
return v___x_461_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_test___lam__1___boxed(lean_object* v_keyName_462_, lean_object* v_name_463_, lean_object* v___x_464_, lean_object* v___x_465_, lean_object* v___y_466_, lean_object* v___y_467_, lean_object* v___y_468_, lean_object* v___y_469_, lean_object* v___y_470_, lean_object* v___y_471_, lean_object* v___y_472_){
_start:
{
lean_object* v_res_473_; 
v_res_473_ = l_Lake_Package_test___lam__1(v_keyName_462_, v_name_463_, v___x_464_, v___x_465_, v___y_466_, v___y_467_, v___y_468_, v___y_469_, v___y_470_, v___y_471_);
return v_res_473_;
}
}
static lean_object* _init_l_Lake_Package_test___boxed__const__1(void){
_start:
{
uint32_t v___x_480_; lean_object* v___x_481_; 
v___x_480_ = 0;
v___x_481_ = lean_box_uint32(v___x_480_);
return v___x_481_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_test(lean_object* v_pkg_482_, lean_object* v_args_483_, lean_object* v_buildConfig_484_, lean_object* v_a_485_){
_start:
{
lean_object* v_config_487_; lean_object* v_testDriver_488_; lean_object* v_testDriverArgs_489_; lean_object* v___x_490_; lean_object* v___x_491_; 
v_config_487_ = lean_ctor_get(v_pkg_482_, 6);
v_testDriver_488_ = lean_ctor_get(v_pkg_482_, 22);
lean_inc_ref(v_testDriver_488_);
v_testDriverArgs_489_ = lean_ctor_get(v_config_487_, 13);
lean_inc_ref(v_testDriverArgs_489_);
v___x_490_ = ((lean_object*)(l_Lake_Package_test___closed__0));
v___x_491_ = l_Lake_Package_resolveDriver(v_pkg_482_, v___x_490_, v_testDriver_488_, v_a_485_);
if (lean_obj_tag(v___x_491_) == 0)
{
lean_object* v_a_492_; lean_object* v___x_494_; uint8_t v_isShared_495_; uint8_t v_isSharedCheck_617_; 
v_a_492_ = lean_ctor_get(v___x_491_, 0);
v_isSharedCheck_617_ = !lean_is_exclusive(v___x_491_);
if (v_isSharedCheck_617_ == 0)
{
v___x_494_ = v___x_491_;
v_isShared_495_ = v_isSharedCheck_617_;
goto v_resetjp_493_;
}
else
{
lean_inc(v_a_492_);
lean_dec(v___x_491_);
v___x_494_ = lean_box(0);
v_isShared_495_ = v_isSharedCheck_617_;
goto v_resetjp_493_;
}
v_resetjp_493_:
{
lean_object* v_fst_496_; lean_object* v_snd_497_; lean_object* v_baseName_498_; lean_object* v_keyName_499_; lean_object* v_scripts_500_; uint8_t v___y_514_; lean_object* v___x_589_; lean_object* v___x_590_; 
v_fst_496_ = lean_ctor_get(v_a_492_, 0);
lean_inc(v_fst_496_);
v_snd_497_ = lean_ctor_get(v_a_492_, 1);
lean_inc_n(v_snd_497_, 2);
lean_dec(v_a_492_);
v_baseName_498_ = lean_ctor_get(v_fst_496_, 1);
v_keyName_499_ = lean_ctor_get(v_fst_496_, 2);
lean_inc(v_keyName_499_);
v_scripts_500_ = lean_ctor_get(v_fst_496_, 18);
v___x_589_ = l_String_toName(v_snd_497_);
v___x_590_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_scripts_500_, v___x_589_);
if (lean_obj_tag(v___x_590_) == 1)
{
lean_object* v_val_591_; lean_object* v___x_592_; lean_object* v___x_593_; lean_object* v___x_594_; 
lean_dec(v___x_589_);
lean_dec(v_keyName_499_);
lean_dec(v_snd_497_);
lean_dec(v_fst_496_);
lean_del_object(v___x_494_);
lean_dec_ref(v_buildConfig_484_);
v_val_591_ = lean_ctor_get(v___x_590_, 0);
lean_inc(v_val_591_);
lean_dec_ref_known(v___x_590_, 1);
v___x_592_ = lean_array_to_list(v_testDriverArgs_489_);
v___x_593_ = l_List_appendTR___redArg(v___x_592_, v_args_483_);
v___x_594_ = l_Lake_Script_run(v___x_593_, v_val_591_, v_a_485_);
return v___x_594_;
}
else
{
lean_object* v___x_595_; 
lean_dec(v___x_590_);
v___x_595_ = l_Lake_Package_findTargetDecl_x3f(v___x_589_, v_fst_496_);
lean_dec(v___x_589_);
if (lean_obj_tag(v___x_595_) == 0)
{
goto v___jp_520_;
}
else
{
lean_object* v_val_596_; lean_object* v_name_597_; lean_object* v_kind_598_; lean_object* v_config_599_; lean_object* v___x_600_; uint8_t v___x_601_; 
v_val_596_ = lean_ctor_get(v___x_595_, 0);
lean_inc(v_val_596_);
lean_dec_ref_known(v___x_595_, 1);
v_name_597_ = lean_ctor_get(v_val_596_, 1);
lean_inc(v_name_597_);
v_kind_598_ = lean_ctor_get(v_val_596_, 2);
lean_inc(v_kind_598_);
v_config_599_ = lean_ctor_get(v_val_596_, 3);
lean_inc(v_config_599_);
lean_dec(v_val_596_);
v___x_600_ = l_Lake_LeanExe_keyword;
v___x_601_ = lean_name_eq(v_kind_598_, v___x_600_);
lean_dec(v_kind_598_);
if (v___x_601_ == 0)
{
lean_dec(v_config_599_);
lean_dec(v_name_597_);
goto v___jp_520_;
}
else
{
lean_object* v___x_602_; lean_object* v___f_603_; lean_object* v___x_604_; 
lean_dec(v_snd_497_);
lean_del_object(v___x_494_);
lean_inc(v_name_597_);
v___x_602_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_602_, 0, v_fst_496_);
lean_ctor_set(v___x_602_, 1, v_name_597_);
lean_ctor_set(v___x_602_, 2, v_config_599_);
v___f_603_ = lean_alloc_closure((void*)(l_Lake_Package_test___lam__1___boxed), 11, 4);
lean_closure_set(v___f_603_, 0, v_keyName_499_);
lean_closure_set(v___f_603_, 1, v_name_597_);
lean_closure_set(v___f_603_, 2, v___x_600_);
lean_closure_set(v___f_603_, 3, v___x_602_);
lean_inc(v_a_485_);
v___x_604_ = l_Lake_Workspace_runBuild___redArg(v_a_485_, v___f_603_, v_buildConfig_484_);
if (lean_obj_tag(v___x_604_) == 0)
{
lean_object* v_a_605_; lean_object* v___x_606_; lean_object* v___x_607_; lean_object* v___x_608_; 
v_a_605_ = lean_ctor_get(v___x_604_, 0);
lean_inc(v_a_605_);
lean_dec_ref_known(v___x_604_, 1);
v___x_606_ = lean_array_mk(v_args_483_);
v___x_607_ = l_Array_append___redArg(v_testDriverArgs_489_, v___x_606_);
lean_dec_ref(v___x_606_);
v___x_608_ = l_Lake_env(v_a_605_, v___x_607_, v_a_485_);
return v___x_608_;
}
else
{
lean_object* v_a_609_; lean_object* v___x_611_; uint8_t v_isShared_612_; uint8_t v_isSharedCheck_616_; 
lean_dec_ref(v_testDriverArgs_489_);
lean_dec(v_args_483_);
v_a_609_ = lean_ctor_get(v___x_604_, 0);
v_isSharedCheck_616_ = !lean_is_exclusive(v___x_604_);
if (v_isSharedCheck_616_ == 0)
{
v___x_611_ = v___x_604_;
v_isShared_612_ = v_isSharedCheck_616_;
goto v_resetjp_610_;
}
else
{
lean_inc(v_a_609_);
lean_dec(v___x_604_);
v___x_611_ = lean_box(0);
v_isShared_612_ = v_isSharedCheck_616_;
goto v_resetjp_610_;
}
v_resetjp_610_:
{
lean_object* v___x_614_; 
if (v_isShared_612_ == 0)
{
v___x_614_ = v___x_611_;
goto v_reusejp_613_;
}
else
{
lean_object* v_reuseFailAlloc_615_; 
v_reuseFailAlloc_615_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_615_, 0, v_a_609_);
v___x_614_ = v_reuseFailAlloc_615_;
goto v_reusejp_613_;
}
v_reusejp_613_:
{
return v___x_614_;
}
}
}
}
}
}
v___jp_501_:
{
uint8_t v___x_502_; lean_object* v___x_503_; lean_object* v___x_504_; lean_object* v___x_505_; lean_object* v___x_506_; lean_object* v___x_507_; lean_object* v___x_508_; lean_object* v___x_509_; lean_object* v___x_511_; 
v___x_502_ = 0;
v___x_503_ = l_Lean_Name_toString(v_baseName_498_, v___x_502_);
v___x_504_ = ((lean_object*)(l_Lake_Package_test___closed__1));
v___x_505_ = lean_string_append(v___x_503_, v___x_504_);
v___x_506_ = lean_string_append(v___x_505_, v_snd_497_);
lean_dec(v_snd_497_);
v___x_507_ = ((lean_object*)(l_Lake_Package_resolveDriver___closed__5));
v___x_508_ = lean_string_append(v___x_506_, v___x_507_);
v___x_509_ = lean_mk_io_user_error(v___x_508_);
if (v_isShared_495_ == 0)
{
lean_ctor_set_tag(v___x_494_, 1);
lean_ctor_set(v___x_494_, 0, v___x_509_);
v___x_511_ = v___x_494_;
goto v_reusejp_510_;
}
else
{
lean_object* v_reuseFailAlloc_512_; 
v_reuseFailAlloc_512_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_512_, 0, v___x_509_);
v___x_511_ = v_reuseFailAlloc_512_;
goto v_reusejp_510_;
}
v_reusejp_510_:
{
return v___x_511_;
}
}
v___jp_513_:
{
lean_object* v___x_515_; lean_object* v___x_516_; lean_object* v___x_517_; lean_object* v___x_518_; lean_object* v___x_519_; 
v___x_515_ = l_Lean_Name_toString(v_baseName_498_, v___y_514_);
v___x_516_ = ((lean_object*)(l_Lake_Package_test___closed__2));
v___x_517_ = lean_string_append(v___x_515_, v___x_516_);
v___x_518_ = lean_mk_io_user_error(v___x_517_);
v___x_519_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_519_, 0, v___x_518_);
return v___x_519_;
}
v___jp_520_:
{
lean_object* v___x_521_; lean_object* v___x_522_; 
lean_inc(v_snd_497_);
v___x_521_ = l_String_toName(v_snd_497_);
v___x_522_ = l_Lake_Package_findTargetDecl_x3f(v___x_521_, v_fst_496_);
lean_dec(v___x_521_);
if (lean_obj_tag(v___x_522_) == 0)
{
lean_inc(v_baseName_498_);
lean_dec(v_keyName_499_);
lean_dec(v_fst_496_);
lean_dec_ref(v_testDriverArgs_489_);
lean_dec_ref(v_buildConfig_484_);
lean_dec(v_args_483_);
goto v___jp_501_;
}
else
{
lean_object* v_val_523_; lean_object* v_name_524_; lean_object* v_kind_525_; lean_object* v_config_526_; lean_object* v___x_527_; uint8_t v___x_528_; 
v_val_523_ = lean_ctor_get(v___x_522_, 0);
lean_inc(v_val_523_);
lean_dec_ref_known(v___x_522_, 1);
v_name_524_ = lean_ctor_get(v_val_523_, 1);
lean_inc(v_name_524_);
v_kind_525_ = lean_ctor_get(v_val_523_, 2);
lean_inc(v_kind_525_);
v_config_526_ = lean_ctor_get(v_val_523_, 3);
lean_inc(v_config_526_);
lean_dec(v_val_523_);
v___x_527_ = ((lean_object*)(l_Lake_Package_test___closed__4));
v___x_528_ = lean_name_eq(v_kind_525_, v___x_527_);
lean_dec(v_kind_525_);
if (v___x_528_ == 0)
{
lean_inc(v_baseName_498_);
lean_dec(v_config_526_);
lean_dec(v_name_524_);
lean_dec(v_keyName_499_);
lean_dec(v_fst_496_);
lean_dec_ref(v_testDriverArgs_489_);
lean_dec_ref(v_buildConfig_484_);
lean_dec(v_args_483_);
goto v___jp_501_;
}
else
{
lean_object* v___x_529_; lean_object* v___x_530_; uint8_t v___x_531_; 
lean_dec(v_snd_497_);
lean_del_object(v___x_494_);
v___x_529_ = lean_array_get_size(v_testDriverArgs_489_);
lean_dec_ref(v_testDriverArgs_489_);
v___x_530_ = lean_unsigned_to_nat(0u);
v___x_531_ = lean_nat_dec_eq(v___x_529_, v___x_530_);
if (v___x_531_ == 0)
{
lean_inc(v_baseName_498_);
lean_dec(v_config_526_);
lean_dec(v_name_524_);
lean_dec(v_keyName_499_);
lean_dec(v_fst_496_);
lean_dec_ref(v_buildConfig_484_);
lean_dec(v_args_483_);
v___y_514_ = v___x_531_;
goto v___jp_513_;
}
else
{
uint8_t v___x_532_; 
v___x_532_ = l_List_isEmpty___redArg(v_args_483_);
lean_dec(v_args_483_);
if (v___x_532_ == 0)
{
lean_inc(v_baseName_498_);
lean_dec(v_config_526_);
lean_dec(v_name_524_);
lean_dec(v_keyName_499_);
lean_dec(v_fst_496_);
lean_dec_ref(v_buildConfig_484_);
v___y_514_ = v___x_532_;
goto v___jp_513_;
}
else
{
lean_object* v_toLogConfig_533_; uint8_t v_oldMode_534_; uint8_t v_trustHash_535_; uint8_t v_noBuild_536_; uint8_t v_noRestore_537_; uint8_t v_failFast_538_; uint8_t v_verbosity_539_; uint8_t v_showSuccess_540_; lean_object* v_outputsFile_x3f_541_; lean_object* v_outputsIdx_542_; lean_object* v_leanOptOverrides_543_; lean_object* v_macosxDeploymentTarget_x3f_544_; uint8_t v_forgetContext_545_; uint8_t v_heldReader_546_; uint8_t v_offline_547_; lean_object* v_auditGather_x3f_548_; uint8_t v_checkOnly_549_; lean_object* v___x_551_; uint8_t v_isShared_552_; uint8_t v_isSharedCheck_588_; 
v_toLogConfig_533_ = lean_ctor_get(v_buildConfig_484_, 0);
v_oldMode_534_ = lean_ctor_get_uint8(v_buildConfig_484_, sizeof(void*)*6);
v_trustHash_535_ = lean_ctor_get_uint8(v_buildConfig_484_, sizeof(void*)*6 + 1);
v_noBuild_536_ = lean_ctor_get_uint8(v_buildConfig_484_, sizeof(void*)*6 + 2);
v_noRestore_537_ = lean_ctor_get_uint8(v_buildConfig_484_, sizeof(void*)*6 + 3);
v_failFast_538_ = lean_ctor_get_uint8(v_buildConfig_484_, sizeof(void*)*6 + 4);
v_verbosity_539_ = lean_ctor_get_uint8(v_buildConfig_484_, sizeof(void*)*6 + 5);
v_showSuccess_540_ = lean_ctor_get_uint8(v_buildConfig_484_, sizeof(void*)*6 + 6);
v_outputsFile_x3f_541_ = lean_ctor_get(v_buildConfig_484_, 1);
v_outputsIdx_542_ = lean_ctor_get(v_buildConfig_484_, 2);
v_leanOptOverrides_543_ = lean_ctor_get(v_buildConfig_484_, 3);
v_macosxDeploymentTarget_x3f_544_ = lean_ctor_get(v_buildConfig_484_, 4);
v_forgetContext_545_ = lean_ctor_get_uint8(v_buildConfig_484_, sizeof(void*)*6 + 7);
v_heldReader_546_ = lean_ctor_get_uint8(v_buildConfig_484_, sizeof(void*)*6 + 8);
v_offline_547_ = lean_ctor_get_uint8(v_buildConfig_484_, sizeof(void*)*6 + 9);
v_auditGather_x3f_548_ = lean_ctor_get(v_buildConfig_484_, 5);
v_checkOnly_549_ = lean_ctor_get_uint8(v_buildConfig_484_, sizeof(void*)*6 + 10);
v_isSharedCheck_588_ = !lean_is_exclusive(v_buildConfig_484_);
if (v_isSharedCheck_588_ == 0)
{
v___x_551_ = v_buildConfig_484_;
v_isShared_552_ = v_isSharedCheck_588_;
goto v_resetjp_550_;
}
else
{
lean_inc(v_auditGather_x3f_548_);
lean_inc(v_macosxDeploymentTarget_x3f_544_);
lean_inc(v_leanOptOverrides_543_);
lean_inc(v_outputsIdx_542_);
lean_inc(v_outputsFile_x3f_541_);
lean_inc(v_toLogConfig_533_);
lean_dec(v_buildConfig_484_);
v___x_551_ = lean_box(0);
v_isShared_552_ = v_isSharedCheck_588_;
goto v_resetjp_550_;
}
v_resetjp_550_:
{
uint8_t v_failLv_553_; uint8_t v_outLv_554_; uint8_t v_ansiMode_555_; lean_object* v___x_557_; uint8_t v_isShared_558_; uint8_t v_isSharedCheck_586_; 
v_failLv_553_ = lean_ctor_get_uint8(v_toLogConfig_533_, sizeof(void*)*1);
v_outLv_554_ = lean_ctor_get_uint8(v_toLogConfig_533_, sizeof(void*)*1 + 1);
v_ansiMode_555_ = lean_ctor_get_uint8(v_toLogConfig_533_, sizeof(void*)*1 + 2);
v_isSharedCheck_586_ = !lean_is_exclusive(v_toLogConfig_533_);
if (v_isSharedCheck_586_ == 0)
{
lean_object* v_unused_587_; 
v_unused_587_ = lean_ctor_get(v_toLogConfig_533_, 0);
lean_dec(v_unused_587_);
v___x_557_ = v_toLogConfig_533_;
v_isShared_558_ = v_isSharedCheck_586_;
goto v_resetjp_556_;
}
else
{
lean_dec(v_toLogConfig_533_);
v___x_557_ = lean_box(0);
v_isShared_558_ = v_isSharedCheck_586_;
goto v_resetjp_556_;
}
v_resetjp_556_:
{
lean_object* v___x_559_; lean_object* v___f_560_; lean_object* v___x_561_; lean_object* v___x_563_; 
lean_inc(v_name_524_);
v___x_559_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_559_, 0, v_fst_496_);
lean_ctor_set(v___x_559_, 1, v_name_524_);
lean_ctor_set(v___x_559_, 2, v_config_526_);
v___f_560_ = lean_alloc_closure((void*)(l_Lake_Package_test___lam__0___boxed), 11, 4);
lean_closure_set(v___f_560_, 0, v_keyName_499_);
lean_closure_set(v___f_560_, 1, v_name_524_);
lean_closure_set(v___f_560_, 2, v___x_527_);
lean_closure_set(v___f_560_, 3, v___x_559_);
v___x_561_ = lean_box(0);
if (v_isShared_558_ == 0)
{
lean_ctor_set(v___x_557_, 0, v___x_561_);
v___x_563_ = v___x_557_;
goto v_reusejp_562_;
}
else
{
lean_object* v_reuseFailAlloc_585_; 
v_reuseFailAlloc_585_ = lean_alloc_ctor(0, 1, 3);
lean_ctor_set(v_reuseFailAlloc_585_, 0, v___x_561_);
lean_ctor_set_uint8(v_reuseFailAlloc_585_, sizeof(void*)*1, v_failLv_553_);
lean_ctor_set_uint8(v_reuseFailAlloc_585_, sizeof(void*)*1 + 1, v_outLv_554_);
lean_ctor_set_uint8(v_reuseFailAlloc_585_, sizeof(void*)*1 + 2, v_ansiMode_555_);
v___x_563_ = v_reuseFailAlloc_585_;
goto v_reusejp_562_;
}
v_reusejp_562_:
{
lean_object* v___x_565_; 
if (v_isShared_552_ == 0)
{
lean_ctor_set(v___x_551_, 0, v___x_563_);
v___x_565_ = v___x_551_;
goto v_reusejp_564_;
}
else
{
lean_object* v_reuseFailAlloc_584_; 
v_reuseFailAlloc_584_ = lean_alloc_ctor(0, 6, 11);
lean_ctor_set(v_reuseFailAlloc_584_, 0, v___x_563_);
lean_ctor_set(v_reuseFailAlloc_584_, 1, v_outputsFile_x3f_541_);
lean_ctor_set(v_reuseFailAlloc_584_, 2, v_outputsIdx_542_);
lean_ctor_set(v_reuseFailAlloc_584_, 3, v_leanOptOverrides_543_);
lean_ctor_set(v_reuseFailAlloc_584_, 4, v_macosxDeploymentTarget_x3f_544_);
lean_ctor_set(v_reuseFailAlloc_584_, 5, v_auditGather_x3f_548_);
lean_ctor_set_uint8(v_reuseFailAlloc_584_, sizeof(void*)*6, v_oldMode_534_);
lean_ctor_set_uint8(v_reuseFailAlloc_584_, sizeof(void*)*6 + 1, v_trustHash_535_);
lean_ctor_set_uint8(v_reuseFailAlloc_584_, sizeof(void*)*6 + 2, v_noBuild_536_);
lean_ctor_set_uint8(v_reuseFailAlloc_584_, sizeof(void*)*6 + 3, v_noRestore_537_);
lean_ctor_set_uint8(v_reuseFailAlloc_584_, sizeof(void*)*6 + 4, v_failFast_538_);
lean_ctor_set_uint8(v_reuseFailAlloc_584_, sizeof(void*)*6 + 5, v_verbosity_539_);
lean_ctor_set_uint8(v_reuseFailAlloc_584_, sizeof(void*)*6 + 6, v_showSuccess_540_);
lean_ctor_set_uint8(v_reuseFailAlloc_584_, sizeof(void*)*6 + 7, v_forgetContext_545_);
lean_ctor_set_uint8(v_reuseFailAlloc_584_, sizeof(void*)*6 + 8, v_heldReader_546_);
lean_ctor_set_uint8(v_reuseFailAlloc_584_, sizeof(void*)*6 + 9, v_offline_547_);
lean_ctor_set_uint8(v_reuseFailAlloc_584_, sizeof(void*)*6 + 10, v_checkOnly_549_);
v___x_565_ = v_reuseFailAlloc_584_;
goto v_reusejp_564_;
}
v_reusejp_564_:
{
lean_object* v___x_566_; 
lean_inc(v_a_485_);
v___x_566_ = l_Lake_Workspace_runBuild___redArg(v_a_485_, v___f_560_, v___x_565_);
if (lean_obj_tag(v___x_566_) == 0)
{
lean_object* v___x_568_; uint8_t v_isShared_569_; uint8_t v_isSharedCheck_574_; 
v_isSharedCheck_574_ = !lean_is_exclusive(v___x_566_);
if (v_isSharedCheck_574_ == 0)
{
lean_object* v_unused_575_; 
v_unused_575_ = lean_ctor_get(v___x_566_, 0);
lean_dec(v_unused_575_);
v___x_568_ = v___x_566_;
v_isShared_569_ = v_isSharedCheck_574_;
goto v_resetjp_567_;
}
else
{
lean_dec(v___x_566_);
v___x_568_ = lean_box(0);
v_isShared_569_ = v_isSharedCheck_574_;
goto v_resetjp_567_;
}
v_resetjp_567_:
{
lean_object* v___x_570_; lean_object* v___x_572_; 
v___x_570_ = l_Lake_Package_test___boxed__const__1;
if (v_isShared_569_ == 0)
{
lean_ctor_set(v___x_568_, 0, v___x_570_);
v___x_572_ = v___x_568_;
goto v_reusejp_571_;
}
else
{
lean_object* v_reuseFailAlloc_573_; 
v_reuseFailAlloc_573_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_573_, 0, v___x_570_);
v___x_572_ = v_reuseFailAlloc_573_;
goto v_reusejp_571_;
}
v_reusejp_571_:
{
return v___x_572_;
}
}
}
else
{
lean_object* v_a_576_; lean_object* v___x_578_; uint8_t v_isShared_579_; uint8_t v_isSharedCheck_583_; 
v_a_576_ = lean_ctor_get(v___x_566_, 0);
v_isSharedCheck_583_ = !lean_is_exclusive(v___x_566_);
if (v_isSharedCheck_583_ == 0)
{
v___x_578_ = v___x_566_;
v_isShared_579_ = v_isSharedCheck_583_;
goto v_resetjp_577_;
}
else
{
lean_inc(v_a_576_);
lean_dec(v___x_566_);
v___x_578_ = lean_box(0);
v_isShared_579_ = v_isSharedCheck_583_;
goto v_resetjp_577_;
}
v_resetjp_577_:
{
lean_object* v___x_581_; 
if (v_isShared_579_ == 0)
{
v___x_581_ = v___x_578_;
goto v_reusejp_580_;
}
else
{
lean_object* v_reuseFailAlloc_582_; 
v_reuseFailAlloc_582_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_582_, 0, v_a_576_);
v___x_581_ = v_reuseFailAlloc_582_;
goto v_reusejp_580_;
}
v_reusejp_580_:
{
return v___x_581_;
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
lean_object* v_a_618_; lean_object* v___x_620_; uint8_t v_isShared_621_; uint8_t v_isSharedCheck_625_; 
lean_dec_ref(v_testDriverArgs_489_);
lean_dec_ref(v_buildConfig_484_);
lean_dec(v_args_483_);
v_a_618_ = lean_ctor_get(v___x_491_, 0);
v_isSharedCheck_625_ = !lean_is_exclusive(v___x_491_);
if (v_isSharedCheck_625_ == 0)
{
v___x_620_ = v___x_491_;
v_isShared_621_ = v_isSharedCheck_625_;
goto v_resetjp_619_;
}
else
{
lean_inc(v_a_618_);
lean_dec(v___x_491_);
v___x_620_ = lean_box(0);
v_isShared_621_ = v_isSharedCheck_625_;
goto v_resetjp_619_;
}
v_resetjp_619_:
{
lean_object* v___x_623_; 
if (v_isShared_621_ == 0)
{
v___x_623_ = v___x_620_;
goto v_reusejp_622_;
}
else
{
lean_object* v_reuseFailAlloc_624_; 
v_reuseFailAlloc_624_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_624_, 0, v_a_618_);
v___x_623_ = v_reuseFailAlloc_624_;
goto v_reusejp_622_;
}
v_reusejp_622_:
{
return v___x_623_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_test___boxed(lean_object* v_pkg_626_, lean_object* v_args_627_, lean_object* v_buildConfig_628_, lean_object* v_a_629_, lean_object* v_a_630_){
_start:
{
lean_object* v_res_631_; 
v_res_631_ = l_Lake_Package_test(v_pkg_626_, v_args_627_, v_buildConfig_628_, v_a_629_);
lean_dec(v_a_629_);
return v_res_631_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_lint(lean_object* v_pkg_634_, lean_object* v_args_635_, lean_object* v_buildConfig_636_, lean_object* v_a_637_){
_start:
{
lean_object* v_config_639_; lean_object* v_lintDriver_640_; lean_object* v_lintDriverArgs_641_; lean_object* v___x_642_; lean_object* v___x_643_; 
v_config_639_ = lean_ctor_get(v_pkg_634_, 6);
v_lintDriver_640_ = lean_ctor_get(v_pkg_634_, 23);
lean_inc_ref(v_lintDriver_640_);
v_lintDriverArgs_641_ = lean_ctor_get(v_config_639_, 15);
lean_inc_ref(v_lintDriverArgs_641_);
v___x_642_ = ((lean_object*)(l_Lake_Package_lint___closed__0));
v___x_643_ = l_Lake_Package_resolveDriver(v_pkg_634_, v___x_642_, v_lintDriver_640_, v_a_637_);
if (lean_obj_tag(v___x_643_) == 0)
{
lean_object* v_a_644_; lean_object* v___x_646_; uint8_t v_isShared_647_; uint8_t v_isSharedCheck_693_; 
v_a_644_ = lean_ctor_get(v___x_643_, 0);
v_isSharedCheck_693_ = !lean_is_exclusive(v___x_643_);
if (v_isSharedCheck_693_ == 0)
{
v___x_646_ = v___x_643_;
v_isShared_647_ = v_isSharedCheck_693_;
goto v_resetjp_645_;
}
else
{
lean_inc(v_a_644_);
lean_dec(v___x_643_);
v___x_646_ = lean_box(0);
v_isShared_647_ = v_isSharedCheck_693_;
goto v_resetjp_645_;
}
v_resetjp_645_:
{
lean_object* v_fst_648_; lean_object* v_snd_649_; lean_object* v_baseName_650_; lean_object* v_keyName_651_; lean_object* v_scripts_652_; lean_object* v___x_665_; lean_object* v___x_666_; 
v_fst_648_ = lean_ctor_get(v_a_644_, 0);
lean_inc(v_fst_648_);
v_snd_649_ = lean_ctor_get(v_a_644_, 1);
lean_inc_n(v_snd_649_, 2);
lean_dec(v_a_644_);
v_baseName_650_ = lean_ctor_get(v_fst_648_, 1);
v_keyName_651_ = lean_ctor_get(v_fst_648_, 2);
lean_inc(v_keyName_651_);
v_scripts_652_ = lean_ctor_get(v_fst_648_, 18);
v___x_665_ = l_String_toName(v_snd_649_);
v___x_666_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_scripts_652_, v___x_665_);
if (lean_obj_tag(v___x_666_) == 1)
{
lean_object* v_val_667_; lean_object* v___x_668_; lean_object* v___x_669_; lean_object* v___x_670_; 
lean_dec(v___x_665_);
lean_dec(v_keyName_651_);
lean_dec(v_snd_649_);
lean_dec(v_fst_648_);
lean_del_object(v___x_646_);
lean_dec_ref(v_buildConfig_636_);
v_val_667_ = lean_ctor_get(v___x_666_, 0);
lean_inc(v_val_667_);
lean_dec_ref_known(v___x_666_, 1);
v___x_668_ = lean_array_to_list(v_lintDriverArgs_641_);
v___x_669_ = l_List_appendTR___redArg(v___x_668_, v_args_635_);
v___x_670_ = l_Lake_Script_run(v___x_669_, v_val_667_, v_a_637_);
return v___x_670_;
}
else
{
lean_object* v___x_671_; 
lean_dec(v___x_666_);
v___x_671_ = l_Lake_Package_findTargetDecl_x3f(v___x_665_, v_fst_648_);
lean_dec(v___x_665_);
if (lean_obj_tag(v___x_671_) == 0)
{
lean_inc(v_baseName_650_);
lean_dec(v_keyName_651_);
lean_dec(v_fst_648_);
lean_dec_ref(v_lintDriverArgs_641_);
lean_dec_ref(v_buildConfig_636_);
lean_dec(v_args_635_);
goto v___jp_653_;
}
else
{
lean_object* v_val_672_; lean_object* v_name_673_; lean_object* v_kind_674_; lean_object* v_config_675_; lean_object* v___x_676_; uint8_t v___x_677_; 
v_val_672_ = lean_ctor_get(v___x_671_, 0);
lean_inc(v_val_672_);
lean_dec_ref_known(v___x_671_, 1);
v_name_673_ = lean_ctor_get(v_val_672_, 1);
lean_inc(v_name_673_);
v_kind_674_ = lean_ctor_get(v_val_672_, 2);
lean_inc(v_kind_674_);
v_config_675_ = lean_ctor_get(v_val_672_, 3);
lean_inc(v_config_675_);
lean_dec(v_val_672_);
v___x_676_ = l_Lake_LeanExe_keyword;
v___x_677_ = lean_name_eq(v_kind_674_, v___x_676_);
lean_dec(v_kind_674_);
if (v___x_677_ == 0)
{
lean_inc(v_baseName_650_);
lean_dec(v_config_675_);
lean_dec(v_name_673_);
lean_dec(v_keyName_651_);
lean_dec(v_fst_648_);
lean_dec_ref(v_lintDriverArgs_641_);
lean_dec_ref(v_buildConfig_636_);
lean_dec(v_args_635_);
goto v___jp_653_;
}
else
{
lean_object* v___x_678_; lean_object* v___f_679_; lean_object* v___x_680_; 
lean_dec(v_snd_649_);
lean_del_object(v___x_646_);
lean_inc(v_name_673_);
v___x_678_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_678_, 0, v_fst_648_);
lean_ctor_set(v___x_678_, 1, v_name_673_);
lean_ctor_set(v___x_678_, 2, v_config_675_);
v___f_679_ = lean_alloc_closure((void*)(l_Lake_Package_test___lam__1___boxed), 11, 4);
lean_closure_set(v___f_679_, 0, v_keyName_651_);
lean_closure_set(v___f_679_, 1, v_name_673_);
lean_closure_set(v___f_679_, 2, v___x_676_);
lean_closure_set(v___f_679_, 3, v___x_678_);
lean_inc(v_a_637_);
v___x_680_ = l_Lake_Workspace_runBuild___redArg(v_a_637_, v___f_679_, v_buildConfig_636_);
if (lean_obj_tag(v___x_680_) == 0)
{
lean_object* v_a_681_; lean_object* v___x_682_; lean_object* v___x_683_; lean_object* v___x_684_; 
v_a_681_ = lean_ctor_get(v___x_680_, 0);
lean_inc(v_a_681_);
lean_dec_ref_known(v___x_680_, 1);
v___x_682_ = lean_array_mk(v_args_635_);
v___x_683_ = l_Array_append___redArg(v_lintDriverArgs_641_, v___x_682_);
lean_dec_ref(v___x_682_);
v___x_684_ = l_Lake_env(v_a_681_, v___x_683_, v_a_637_);
return v___x_684_;
}
else
{
lean_object* v_a_685_; lean_object* v___x_687_; uint8_t v_isShared_688_; uint8_t v_isSharedCheck_692_; 
lean_dec_ref(v_lintDriverArgs_641_);
lean_dec(v_args_635_);
v_a_685_ = lean_ctor_get(v___x_680_, 0);
v_isSharedCheck_692_ = !lean_is_exclusive(v___x_680_);
if (v_isSharedCheck_692_ == 0)
{
v___x_687_ = v___x_680_;
v_isShared_688_ = v_isSharedCheck_692_;
goto v_resetjp_686_;
}
else
{
lean_inc(v_a_685_);
lean_dec(v___x_680_);
v___x_687_ = lean_box(0);
v_isShared_688_ = v_isSharedCheck_692_;
goto v_resetjp_686_;
}
v_resetjp_686_:
{
lean_object* v___x_690_; 
if (v_isShared_688_ == 0)
{
v___x_690_ = v___x_687_;
goto v_reusejp_689_;
}
else
{
lean_object* v_reuseFailAlloc_691_; 
v_reuseFailAlloc_691_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_691_, 0, v_a_685_);
v___x_690_ = v_reuseFailAlloc_691_;
goto v_reusejp_689_;
}
v_reusejp_689_:
{
return v___x_690_;
}
}
}
}
}
}
v___jp_653_:
{
uint8_t v___x_654_; lean_object* v___x_655_; lean_object* v___x_656_; lean_object* v___x_657_; lean_object* v___x_658_; lean_object* v___x_659_; lean_object* v___x_660_; lean_object* v___x_661_; lean_object* v___x_663_; 
v___x_654_ = 0;
v___x_655_ = l_Lean_Name_toString(v_baseName_650_, v___x_654_);
v___x_656_ = ((lean_object*)(l_Lake_Package_lint___closed__1));
v___x_657_ = lean_string_append(v___x_655_, v___x_656_);
v___x_658_ = lean_string_append(v___x_657_, v_snd_649_);
lean_dec(v_snd_649_);
v___x_659_ = ((lean_object*)(l_Lake_Package_resolveDriver___closed__5));
v___x_660_ = lean_string_append(v___x_658_, v___x_659_);
v___x_661_ = lean_mk_io_user_error(v___x_660_);
if (v_isShared_647_ == 0)
{
lean_ctor_set_tag(v___x_646_, 1);
lean_ctor_set(v___x_646_, 0, v___x_661_);
v___x_663_ = v___x_646_;
goto v_reusejp_662_;
}
else
{
lean_object* v_reuseFailAlloc_664_; 
v_reuseFailAlloc_664_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_664_, 0, v___x_661_);
v___x_663_ = v_reuseFailAlloc_664_;
goto v_reusejp_662_;
}
v_reusejp_662_:
{
return v___x_663_;
}
}
}
}
else
{
lean_object* v_a_694_; lean_object* v___x_696_; uint8_t v_isShared_697_; uint8_t v_isSharedCheck_701_; 
lean_dec_ref(v_lintDriverArgs_641_);
lean_dec_ref(v_buildConfig_636_);
lean_dec(v_args_635_);
v_a_694_ = lean_ctor_get(v___x_643_, 0);
v_isSharedCheck_701_ = !lean_is_exclusive(v___x_643_);
if (v_isSharedCheck_701_ == 0)
{
v___x_696_ = v___x_643_;
v_isShared_697_ = v_isSharedCheck_701_;
goto v_resetjp_695_;
}
else
{
lean_inc(v_a_694_);
lean_dec(v___x_643_);
v___x_696_ = lean_box(0);
v_isShared_697_ = v_isSharedCheck_701_;
goto v_resetjp_695_;
}
v_resetjp_695_:
{
lean_object* v___x_699_; 
if (v_isShared_697_ == 0)
{
v___x_699_ = v___x_696_;
goto v_reusejp_698_;
}
else
{
lean_object* v_reuseFailAlloc_700_; 
v_reuseFailAlloc_700_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_700_, 0, v_a_694_);
v___x_699_ = v_reuseFailAlloc_700_;
goto v_reusejp_698_;
}
v_reusejp_698_:
{
return v___x_699_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_lint___boxed(lean_object* v_pkg_702_, lean_object* v_args_703_, lean_object* v_buildConfig_704_, lean_object* v_a_705_, lean_object* v_a_706_){
_start:
{
lean_object* v_res_707_; 
v_res_707_ = l_Lake_Package_lint(v_pkg_702_, v_args_703_, v_buildConfig_704_, v_a_705_);
lean_dec(v_a_705_);
return v_res_707_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_evalLeanFile(lean_object* v_ws_708_, lean_object* v_leanFile_709_, lean_object* v_moreArgs_710_, lean_object* v_buildConfig_711_){
_start:
{
lean_object* v___x_713_; lean_object* v___x_714_; 
v___x_713_ = lean_alloc_closure((void*)(l_Lake_prepareLeanCommand___boxed), 9, 2);
lean_closure_set(v___x_713_, 0, v_leanFile_709_);
lean_closure_set(v___x_713_, 1, v_moreArgs_710_);
v___x_714_ = l_Lake_Workspace_runBuild___redArg(v_ws_708_, v___x_713_, v_buildConfig_711_);
if (lean_obj_tag(v___x_714_) == 0)
{
lean_object* v_a_715_; uint8_t v___x_716_; lean_object* v___x_717_; 
v_a_715_ = lean_ctor_get(v___x_714_, 0);
lean_inc_n(v_a_715_, 2);
lean_dec_ref_known(v___x_714_, 1);
v___x_716_ = 1;
v___x_717_ = l_Lake_spawnProc(v_a_715_, v___x_716_);
if (lean_obj_tag(v___x_717_) == 0)
{
lean_object* v_a_718_; lean_object* v_toStdioConfig_719_; lean_object* v___x_720_; 
v_a_718_ = lean_ctor_get(v___x_717_, 0);
lean_inc(v_a_718_);
lean_dec_ref_known(v___x_717_, 1);
v_toStdioConfig_719_ = lean_ctor_get(v_a_715_, 0);
lean_inc_ref(v_toStdioConfig_719_);
lean_dec(v_a_715_);
v___x_720_ = lean_io_process_child_wait(v_toStdioConfig_719_, v_a_718_);
lean_dec(v_a_718_);
lean_dec_ref(v_toStdioConfig_719_);
return v___x_720_;
}
else
{
lean_object* v_a_721_; lean_object* v___x_723_; uint8_t v_isShared_724_; uint8_t v_isSharedCheck_728_; 
lean_dec(v_a_715_);
v_a_721_ = lean_ctor_get(v___x_717_, 0);
v_isSharedCheck_728_ = !lean_is_exclusive(v___x_717_);
if (v_isSharedCheck_728_ == 0)
{
v___x_723_ = v___x_717_;
v_isShared_724_ = v_isSharedCheck_728_;
goto v_resetjp_722_;
}
else
{
lean_inc(v_a_721_);
lean_dec(v___x_717_);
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
lean_object* v_a_729_; lean_object* v___x_731_; uint8_t v_isShared_732_; uint8_t v_isSharedCheck_736_; 
v_a_729_ = lean_ctor_get(v___x_714_, 0);
v_isSharedCheck_736_ = !lean_is_exclusive(v___x_714_);
if (v_isSharedCheck_736_ == 0)
{
v___x_731_ = v___x_714_;
v_isShared_732_ = v_isSharedCheck_736_;
goto v_resetjp_730_;
}
else
{
lean_inc(v_a_729_);
lean_dec(v___x_714_);
v___x_731_ = lean_box(0);
v_isShared_732_ = v_isSharedCheck_736_;
goto v_resetjp_730_;
}
v_resetjp_730_:
{
lean_object* v___x_734_; 
if (v_isShared_732_ == 0)
{
v___x_734_ = v___x_731_;
goto v_reusejp_733_;
}
else
{
lean_object* v_reuseFailAlloc_735_; 
v_reuseFailAlloc_735_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_735_, 0, v_a_729_);
v___x_734_ = v_reuseFailAlloc_735_;
goto v_reusejp_733_;
}
v_reusejp_733_:
{
return v___x_734_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_evalLeanFile___boxed(lean_object* v_ws_737_, lean_object* v_leanFile_738_, lean_object* v_moreArgs_739_, lean_object* v_buildConfig_740_, lean_object* v_a_741_){
_start:
{
lean_object* v_res_742_; 
v_res_742_ = l_Lake_Workspace_evalLeanFile(v_ws_737_, v_leanFile_738_, v_moreArgs_739_, v_buildConfig_740_);
return v_res_742_;
}
}
lean_object* runtime_initialize_Lake_Config_Workspace(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Run(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Actions(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Package(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Targets(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Module(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Proc(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_CLI_Actions(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Config_Workspace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Run(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Actions(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Package(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Targets(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Module(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Proc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_Package_test___boxed__const__1 = _init_l_Lake_Package_test___boxed__const__1();
lean_mark_persistent(l_Lake_Package_test___boxed__const__1);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_CLI_Actions(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Config_Workspace(uint8_t builtin);
lean_object* initialize_Lake_Build_Run(uint8_t builtin);
lean_object* initialize_Lake_Build_Actions(uint8_t builtin);
lean_object* initialize_Lake_Build_Package(uint8_t builtin);
lean_object* initialize_Lake_Build_Targets(uint8_t builtin);
lean_object* initialize_Lake_Build_Module(uint8_t builtin);
lean_object* initialize_Lake_Util_Proc(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_CLI_Actions(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Config_Workspace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Run(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Actions(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Package(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Targets(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Module(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Proc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_CLI_Actions(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_CLI_Actions(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_CLI_Actions(builtin);
}
#ifdef __cplusplus
}
#endif
