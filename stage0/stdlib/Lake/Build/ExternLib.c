// Lean compiler output
// Module: Lake.Build.ExternLib
// Imports: public import Lake.Config.FacetConfig public import Lake.Build.Job.Monad import Lake.Build.Job.Register import Lake.Build.Common import Lake.Build.Infos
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
lean_object* l_Lake_mkRelPathString(lean_object*);
lean_object* l_Lean_Json_compress(lean_object*);
extern lean_object* l_Lake_instDataKindFilePath;
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lake_ensureJob___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* l_Lake_Job_toOpaque___redArg(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lake_Job_renew___redArg(lean_object*);
extern lean_object* l_Lake_ExternLib_keyword;
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Lake_BuildTrace_nil(lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_System_FilePath_fileStem(lean_object*);
extern uint8_t l_System_Platform_isWindows;
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_nextn(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
extern lean_object* l_Lake_instDataKindDynlib;
lean_object* l_Lake_Job_mapM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
extern uint64_t l_Lake_Hash_nil;
uint64_t lean_string_hash(lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lake_Internal_linkLeanSharedLib___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Internal_holdsInputKey___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Internal_withStableLinkInputs___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_buildArtifactUnlessUpToDate(lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_noteNative___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* l_Lake_BuildTrace_mix(lean_object*, lean_object*);
lean_object* l_Lake_Internal_addLeanSharedLibTrace___redArg(lean_object*, lean_object*);
lean_object* l_Lake_Internal_addLeanSharedLibLinkerTrace___redArg(lean_object*, uint8_t, lean_object*, lean_object*);
extern lean_object* l_Lake_sharedLibExt;
lean_object* l_System_FilePath_withExtension(lean_object*, lean_object*);
lean_object* l_Lake_Internal_addInputKeys(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Internal_nativeReuse(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern uint8_t l_System_Platform_isOSX;
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
extern lean_object* l_Lake_ExternLib_staticFacet;
extern lean_object* l_Lake_ExternLib_sharedFacet;
extern lean_object* l_Lake_ExternLib_defaultFacet;
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
extern lean_object* l_Lake_ExternLib_dynlibFacet;
LEAN_EXPORT lean_object* l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildStatic___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildStatic___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildStatic___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "static"};
static const lean_object* l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildStatic___closed__0 = (const lean_object*)&l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildStatic___closed__0_value;
static const lean_string_object l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildStatic___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = ":static"};
static const lean_object* l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildStatic___closed__1 = (const lean_object*)&l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildStatic___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildStatic(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildStatic___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_ExternLib_staticFacetConfig_spec__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_ExternLib_staticFacetConfig_spec__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_ExternLib_staticFacetConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_formatQuery___at___00Lake_ExternLib_staticFacetConfig_spec__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_ExternLib_staticFacetConfig___closed__0 = (const lean_object*)&l_Lake_ExternLib_staticFacetConfig___closed__0_value;
static const lean_closure_object l_Lake_ExternLib_staticFacetConfig___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildStatic___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_ExternLib_staticFacetConfig___closed__1 = (const lean_object*)&l_Lake_ExternLib_staticFacetConfig___closed__1_value;
static lean_once_cell_t l_Lake_ExternLib_staticFacetConfig___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_ExternLib_staticFacetConfig___closed__2;
LEAN_EXPORT lean_object* l_Lake_ExternLib_staticFacetConfig;
LEAN_EXPORT lean_object* l_Lake_buildLeanSharedLibOfStatic___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_buildLeanSharedLibOfStatic___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint64_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_buildLeanSharedLibOfStatic_spec__1(lean_object*, size_t, size_t, uint64_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_buildLeanSharedLibOfStatic_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_foldl___at___00List_toString___at___00Lake_buildLeanSharedLibOfStatic_spec__0_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l_List_foldl___at___00List_toString___at___00Lake_buildLeanSharedLibOfStatic_spec__0_spec__0___closed__0 = (const lean_object*)&l_List_foldl___at___00List_toString___at___00Lake_buildLeanSharedLibOfStatic_spec__0_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00Lake_buildLeanSharedLibOfStatic_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00Lake_buildLeanSharedLibOfStatic_spec__0_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_List_toString___at___00Lake_buildLeanSharedLibOfStatic_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[]"};
static const lean_object* l_List_toString___at___00Lake_buildLeanSharedLibOfStatic_spec__0___closed__0 = (const lean_object*)&l_List_toString___at___00Lake_buildLeanSharedLibOfStatic_spec__0___closed__0_value;
static const lean_string_object l_List_toString___at___00Lake_buildLeanSharedLibOfStatic_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l_List_toString___at___00Lake_buildLeanSharedLibOfStatic_spec__0___closed__1 = (const lean_object*)&l_List_toString___at___00Lake_buildLeanSharedLibOfStatic_spec__0___closed__1_value;
static const lean_string_object l_List_toString___at___00Lake_buildLeanSharedLibOfStatic_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_List_toString___at___00Lake_buildLeanSharedLibOfStatic_spec__0___closed__2 = (const lean_object*)&l_List_toString___at___00Lake_buildLeanSharedLibOfStatic_spec__0___closed__2_value;
LEAN_EXPORT lean_object* l_List_toString___at___00Lake_buildLeanSharedLibOfStatic_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_List_toString___at___00Lake_buildLeanSharedLibOfStatic_spec__0___boxed(lean_object*);
static const lean_string_object l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "link"};
static const lean_object* l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__0 = (const lean_object*)&l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__0_value;
static const lean_closure_object l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Internal_holdsInputKey___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__1 = (const lean_object*)&l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__1_value;
static const lean_closure_object l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_buildLeanSharedLibOfStatic___lam__0___boxed, .m_arity = 8, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__2 = (const lean_object*)&l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__2_value;
static const lean_array_object l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__3 = (const lean_object*)&l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__3_value;
static const lean_string_object l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "linkArgs: "};
static const lean_object* l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__4 = (const lean_object*)&l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__4_value;
static const lean_string_object l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "#"};
static const lean_object* l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__5 = (const lean_object*)&l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__5_value;
static lean_once_cell_t l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__6;
static lean_once_cell_t l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__7;
static const lean_string_object l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "-Wl,--whole-archive"};
static const lean_object* l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__8 = (const lean_object*)&l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__8_value;
static const lean_string_object l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "-Wl,--no-whole-archive"};
static const lean_object* l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__9 = (const lean_object*)&l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__9_value;
static lean_once_cell_t l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__10;
static const lean_string_object l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "-Wl,-force_load,"};
static const lean_object* l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__11 = (const lean_object*)&l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__11_value;
LEAN_EXPORT lean_object* l_Lake_buildLeanSharedLibOfStatic___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_buildLeanSharedLibOfStatic___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_buildLeanSharedLibOfStatic(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_buildLeanSharedLibOfStatic___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildShared___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildShared___lam__0___closed__0 = (const lean_object*)&l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildShared___lam__0___closed__0_value;
static const lean_string_object l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildShared___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "<nil>"};
static const lean_object* l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildShared___lam__0___closed__1 = (const lean_object*)&l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildShared___lam__0___closed__1_value;
static lean_once_cell_t l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildShared___lam__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildShared___lam__0___closed__2;
LEAN_EXPORT lean_object* l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildShared___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildShared___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildShared___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = ":shared"};
static const lean_object* l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildShared___closed__0 = (const lean_object*)&l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildShared___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildShared(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildShared___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_ExternLib_sharedFacetConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildShared___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_ExternLib_sharedFacetConfig___closed__0 = (const lean_object*)&l_Lake_ExternLib_sharedFacetConfig___closed__0_value;
static lean_once_cell_t l_Lake_ExternLib_sharedFacetConfig___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_ExternLib_sharedFacetConfig___closed__1;
LEAN_EXPORT lean_object* l_Lake_ExternLib_sharedFacetConfig;
static const lean_string_object l___private_Lake_Build_ExternLib_0__Lake_computeDynlibOfShared___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "shared library `"};
static const lean_object* l___private_Lake_Build_ExternLib_0__Lake_computeDynlibOfShared___lam__0___closed__0 = (const lean_object*)&l___private_Lake_Build_ExternLib_0__Lake_computeDynlibOfShared___lam__0___closed__0_value;
static const lean_string_object l___private_Lake_Build_ExternLib_0__Lake_computeDynlibOfShared___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 59, .m_capacity = 59, .m_length = 58, .m_data = "` does not start with `lib`; this is not supported on Unix"};
static const lean_object* l___private_Lake_Build_ExternLib_0__Lake_computeDynlibOfShared___lam__0___closed__1 = (const lean_object*)&l___private_Lake_Build_ExternLib_0__Lake_computeDynlibOfShared___lam__0___closed__1_value;
static const lean_string_object l___private_Lake_Build_ExternLib_0__Lake_computeDynlibOfShared___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "lib"};
static const lean_object* l___private_Lake_Build_ExternLib_0__Lake_computeDynlibOfShared___lam__0___closed__2 = (const lean_object*)&l___private_Lake_Build_ExternLib_0__Lake_computeDynlibOfShared___lam__0___closed__2_value;
static const lean_array_object l___private_Lake_Build_ExternLib_0__Lake_computeDynlibOfShared___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Build_ExternLib_0__Lake_computeDynlibOfShared___lam__0___closed__3 = (const lean_object*)&l___private_Lake_Build_ExternLib_0__Lake_computeDynlibOfShared___lam__0___closed__3_value;
static const lean_string_object l___private_Lake_Build_ExternLib_0__Lake_computeDynlibOfShared___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "` has no file name"};
static const lean_object* l___private_Lake_Build_ExternLib_0__Lake_computeDynlibOfShared___lam__0___closed__4 = (const lean_object*)&l___private_Lake_Build_ExternLib_0__Lake_computeDynlibOfShared___lam__0___closed__4_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_ExternLib_0__Lake_computeDynlibOfShared___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ExternLib_0__Lake_computeDynlibOfShared___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_Build_ExternLib_0__Lake_computeDynlibOfShared___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_ExternLib_0__Lake_computeDynlibOfShared___lam__0___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_ExternLib_0__Lake_computeDynlibOfShared___closed__0 = (const lean_object*)&l___private_Lake_Build_ExternLib_0__Lake_computeDynlibOfShared___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_ExternLib_0__Lake_computeDynlibOfShared(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ExternLib_0__Lake_computeDynlibOfShared___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recComputeDynlib___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recComputeDynlib___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recComputeDynlib___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = ":dynlib"};
static const lean_object* l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recComputeDynlib___closed__0 = (const lean_object*)&l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recComputeDynlib___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recComputeDynlib(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recComputeDynlib___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_ExternLib_dynlibFacetConfig_spec__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_ExternLib_dynlibFacetConfig_spec__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_ExternLib_dynlibFacetConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_formatQuery___at___00Lake_ExternLib_dynlibFacetConfig_spec__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_ExternLib_dynlibFacetConfig___closed__0 = (const lean_object*)&l_Lake_ExternLib_dynlibFacetConfig___closed__0_value;
static const lean_closure_object l_Lake_ExternLib_dynlibFacetConfig___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recComputeDynlib___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_ExternLib_dynlibFacetConfig___closed__1 = (const lean_object*)&l_Lake_ExternLib_dynlibFacetConfig___closed__1_value;
static lean_once_cell_t l_Lake_ExternLib_dynlibFacetConfig___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_ExternLib_dynlibFacetConfig___closed__2;
LEAN_EXPORT lean_object* l_Lake_ExternLib_dynlibFacetConfig;
LEAN_EXPORT lean_object* l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildDefault(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildDefault___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_ExternLib_defaultFacetConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildDefault___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_ExternLib_defaultFacetConfig___closed__0 = (const lean_object*)&l_Lake_ExternLib_defaultFacetConfig___closed__0_value;
static lean_once_cell_t l_Lake_ExternLib_defaultFacetConfig___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_ExternLib_defaultFacetConfig___closed__1;
LEAN_EXPORT lean_object* l_Lake_ExternLib_defaultFacetConfig;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_ExternLib_initFacetConfigs_spec__0___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_ExternLib_initFacetConfigs___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_ExternLib_initFacetConfigs___closed__0;
static lean_once_cell_t l_Lake_ExternLib_initFacetConfigs___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_ExternLib_initFacetConfigs___closed__1;
static lean_once_cell_t l_Lake_ExternLib_initFacetConfigs___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_ExternLib_initFacetConfigs___closed__2;
static lean_once_cell_t l_Lake_ExternLib_initFacetConfigs___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_ExternLib_initFacetConfigs___closed__3;
LEAN_EXPORT lean_object* l_Lake_ExternLib_initFacetConfigs;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_ExternLib_initFacetConfigs_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildStatic___lam__0(lean_object* v___x_1_, lean_object* v_config_2_, lean_object* v___y_3_, lean_object* v___y_4_, lean_object* v___y_5_, lean_object* v___y_6_, lean_object* v___y_7_, lean_object* v___y_8_){
_start:
{
lean_object* v___x_10_; 
lean_inc_ref(v___y_7_);
lean_inc(v___y_6_);
lean_inc(v___y_5_);
lean_inc(v___y_4_);
v___x_10_ = lean_apply_7(v___y_3_, v___x_1_, v___y_4_, v___y_5_, v___y_6_, v___y_7_, v___y_8_, lean_box(0));
if (lean_obj_tag(v___x_10_) == 0)
{
lean_object* v_a_11_; lean_object* v_a_12_; lean_object* v___x_14_; uint8_t v_isShared_15_; uint8_t v_isSharedCheck_20_; 
v_a_11_ = lean_ctor_get(v___x_10_, 0);
v_a_12_ = lean_ctor_get(v___x_10_, 1);
v_isSharedCheck_20_ = !lean_is_exclusive(v___x_10_);
if (v_isSharedCheck_20_ == 0)
{
v___x_14_ = v___x_10_;
v_isShared_15_ = v_isSharedCheck_20_;
goto v_resetjp_13_;
}
else
{
lean_inc(v_a_12_);
lean_inc(v_a_11_);
lean_dec(v___x_10_);
v___x_14_ = lean_box(0);
v_isShared_15_ = v_isSharedCheck_20_;
goto v_resetjp_13_;
}
v_resetjp_13_:
{
lean_object* v___x_16_; lean_object* v___x_18_; 
v___x_16_ = lean_apply_1(v_config_2_, v_a_11_);
if (v_isShared_15_ == 0)
{
lean_ctor_set(v___x_14_, 0, v___x_16_);
v___x_18_ = v___x_14_;
goto v_reusejp_17_;
}
else
{
lean_object* v_reuseFailAlloc_19_; 
v_reuseFailAlloc_19_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_19_, 0, v___x_16_);
lean_ctor_set(v_reuseFailAlloc_19_, 1, v_a_12_);
v___x_18_ = v_reuseFailAlloc_19_;
goto v_reusejp_17_;
}
v_reusejp_17_:
{
return v___x_18_;
}
}
}
else
{
lean_object* v_a_21_; lean_object* v_a_22_; lean_object* v___x_24_; uint8_t v_isShared_25_; uint8_t v_isSharedCheck_29_; 
lean_dec(v_config_2_);
v_a_21_ = lean_ctor_get(v___x_10_, 0);
v_a_22_ = lean_ctor_get(v___x_10_, 1);
v_isSharedCheck_29_ = !lean_is_exclusive(v___x_10_);
if (v_isSharedCheck_29_ == 0)
{
v___x_24_ = v___x_10_;
v_isShared_25_ = v_isSharedCheck_29_;
goto v_resetjp_23_;
}
else
{
lean_inc(v_a_22_);
lean_inc(v_a_21_);
lean_dec(v___x_10_);
v___x_24_ = lean_box(0);
v_isShared_25_ = v_isSharedCheck_29_;
goto v_resetjp_23_;
}
v_resetjp_23_:
{
lean_object* v___x_27_; 
if (v_isShared_25_ == 0)
{
v___x_27_ = v___x_24_;
goto v_reusejp_26_;
}
else
{
lean_object* v_reuseFailAlloc_28_; 
v_reuseFailAlloc_28_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_28_, 0, v_a_21_);
lean_ctor_set(v_reuseFailAlloc_28_, 1, v_a_22_);
v___x_27_ = v_reuseFailAlloc_28_;
goto v_reusejp_26_;
}
v_reusejp_26_:
{
return v___x_27_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildStatic___lam__0___boxed(lean_object* v___x_30_, lean_object* v_config_31_, lean_object* v___y_32_, lean_object* v___y_33_, lean_object* v___y_34_, lean_object* v___y_35_, lean_object* v___y_36_, lean_object* v___y_37_, lean_object* v___y_38_){
_start:
{
lean_object* v_res_39_; 
v_res_39_ = l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildStatic___lam__0(v___x_30_, v_config_31_, v___y_32_, v___y_33_, v___y_34_, v___y_35_, v___y_36_, v___y_37_);
lean_dec_ref(v___y_36_);
lean_dec(v___y_35_);
lean_dec(v___y_34_);
lean_dec(v___y_33_);
return v_res_39_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildStatic(lean_object* v_lib_42_, lean_object* v_a_43_, lean_object* v_a_44_, lean_object* v_a_45_, lean_object* v_a_46_, lean_object* v_a_47_, lean_object* v_a_48_){
_start:
{
lean_object* v_pkg_50_; lean_object* v_name_51_; lean_object* v_config_52_; lean_object* v___x_53_; lean_object* v___x_54_; lean_object* v___x_55_; uint8_t v___x_56_; lean_object* v___x_57_; lean_object* v___x_58_; lean_object* v___x_59_; lean_object* v___x_60_; lean_object* v___f_61_; uint8_t v___x_62_; lean_object* v___x_63_; 
v_pkg_50_ = lean_ctor_get(v_lib_42_, 0);
lean_inc_ref(v_pkg_50_);
v_name_51_ = lean_ctor_get(v_lib_42_, 1);
lean_inc(v_name_51_);
v_config_52_ = lean_ctor_get(v_lib_42_, 2);
lean_inc(v_config_52_);
lean_dec_ref(v_lib_42_);
v___x_53_ = l_Lake_instDataKindFilePath;
v___x_54_ = ((lean_object*)(l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildStatic___closed__0));
v___x_55_ = l_Lean_Name_str___override(v_name_51_, v___x_54_);
v___x_56_ = 1;
lean_inc(v___x_55_);
v___x_57_ = l_Lean_Name_toString(v___x_55_, v___x_56_);
v___x_58_ = ((lean_object*)(l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildStatic___closed__1));
v___x_59_ = lean_string_append(v___x_57_, v___x_58_);
v___x_60_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_60_, 0, v_pkg_50_);
lean_ctor_set(v___x_60_, 1, v___x_55_);
v___f_61_ = lean_alloc_closure((void*)(l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildStatic___lam__0___boxed), 9, 2);
lean_closure_set(v___f_61_, 0, v___x_60_);
lean_closure_set(v___f_61_, 1, v_config_52_);
v___x_62_ = 0;
v___x_63_ = l_Lake_ensureJob___redArg(v___x_53_, v___f_61_, v_a_43_, v_a_44_, v_a_45_, v_a_46_, v_a_47_, v_a_48_);
if (lean_obj_tag(v___x_63_) == 0)
{
lean_object* v_a_64_; lean_object* v_a_65_; lean_object* v___x_67_; uint8_t v_isShared_68_; uint8_t v_isSharedCheck_88_; 
v_a_64_ = lean_ctor_get(v___x_63_, 0);
v_a_65_ = lean_ctor_get(v___x_63_, 1);
v_isSharedCheck_88_ = !lean_is_exclusive(v___x_63_);
if (v_isSharedCheck_88_ == 0)
{
v___x_67_ = v___x_63_;
v_isShared_68_ = v_isSharedCheck_88_;
goto v_resetjp_66_;
}
else
{
lean_inc(v_a_65_);
lean_inc(v_a_64_);
lean_dec(v___x_63_);
v___x_67_ = lean_box(0);
v_isShared_68_ = v_isSharedCheck_88_;
goto v_resetjp_66_;
}
v_resetjp_66_:
{
lean_object* v_task_69_; lean_object* v_kind_70_; lean_object* v___x_72_; uint8_t v_isShared_73_; uint8_t v_isSharedCheck_86_; 
v_task_69_ = lean_ctor_get(v_a_64_, 0);
v_kind_70_ = lean_ctor_get(v_a_64_, 1);
v_isSharedCheck_86_ = !lean_is_exclusive(v_a_64_);
if (v_isSharedCheck_86_ == 0)
{
lean_object* v_unused_87_; 
v_unused_87_ = lean_ctor_get(v_a_64_, 2);
lean_dec(v_unused_87_);
v___x_72_ = v_a_64_;
v_isShared_73_ = v_isSharedCheck_86_;
goto v_resetjp_71_;
}
else
{
lean_inc(v_kind_70_);
lean_inc(v_task_69_);
lean_dec(v_a_64_);
v___x_72_ = lean_box(0);
v_isShared_73_ = v_isSharedCheck_86_;
goto v_resetjp_71_;
}
v_resetjp_71_:
{
lean_object* v_registeredJobs_74_; lean_object* v_job_76_; 
v_registeredJobs_74_ = lean_ctor_get(v_a_47_, 5);
if (v_isShared_73_ == 0)
{
lean_ctor_set(v___x_72_, 2, v___x_59_);
v_job_76_ = v___x_72_;
goto v_reusejp_75_;
}
else
{
lean_object* v_reuseFailAlloc_85_; 
v_reuseFailAlloc_85_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_85_, 0, v_task_69_);
lean_ctor_set(v_reuseFailAlloc_85_, 1, v_kind_70_);
lean_ctor_set(v_reuseFailAlloc_85_, 2, v___x_59_);
v_job_76_ = v_reuseFailAlloc_85_;
goto v_reusejp_75_;
}
v_reusejp_75_:
{
lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_83_; 
lean_ctor_set_uint8(v_job_76_, sizeof(void*)*3, v___x_62_);
v___x_77_ = lean_st_ref_take(v_registeredJobs_74_);
lean_inc_ref(v_job_76_);
v___x_78_ = l_Lake_Job_toOpaque___redArg(v_job_76_);
v___x_79_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_79_, 0, v___x_78_);
lean_ctor_set(v___x_79_, 1, v___x_77_);
v___x_80_ = lean_st_ref_put(v_registeredJobs_74_, v___x_79_);
v___x_81_ = l_Lake_Job_renew___redArg(v_job_76_);
if (v_isShared_68_ == 0)
{
lean_ctor_set(v___x_67_, 0, v___x_81_);
v___x_83_ = v___x_67_;
goto v_reusejp_82_;
}
else
{
lean_object* v_reuseFailAlloc_84_; 
v_reuseFailAlloc_84_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_84_, 0, v___x_81_);
lean_ctor_set(v_reuseFailAlloc_84_, 1, v_a_65_);
v___x_83_ = v_reuseFailAlloc_84_;
goto v_reusejp_82_;
}
v_reusejp_82_:
{
return v___x_83_;
}
}
}
}
}
else
{
lean_dec_ref(v___x_59_);
return v___x_63_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildStatic___boxed(lean_object* v_lib_89_, lean_object* v_a_90_, lean_object* v_a_91_, lean_object* v_a_92_, lean_object* v_a_93_, lean_object* v_a_94_, lean_object* v_a_95_, lean_object* v_a_96_){
_start:
{
lean_object* v_res_97_; 
v_res_97_ = l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildStatic(v_lib_89_, v_a_90_, v_a_91_, v_a_92_, v_a_93_, v_a_94_, v_a_95_);
lean_dec_ref(v_a_94_);
lean_dec(v_a_93_);
lean_dec(v_a_92_);
lean_dec(v_a_91_);
return v_res_97_;
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_ExternLib_staticFacetConfig_spec__0(uint8_t v_fmt_98_, lean_object* v_a_99_){
_start:
{
if (v_fmt_98_ == 0)
{
return v_a_99_;
}
else
{
lean_object* v___x_100_; lean_object* v___x_101_; lean_object* v___x_102_; 
v___x_100_ = l_Lake_mkRelPathString(v_a_99_);
v___x_101_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_101_, 0, v___x_100_);
v___x_102_ = l_Lean_Json_compress(v___x_101_);
return v___x_102_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_ExternLib_staticFacetConfig_spec__0___boxed(lean_object* v_fmt_103_, lean_object* v_a_104_){
_start:
{
uint8_t v_fmt_boxed_105_; lean_object* v_res_106_; 
v_fmt_boxed_105_ = lean_unbox(v_fmt_103_);
v_res_106_ = l_Lake_formatQuery___at___00Lake_ExternLib_staticFacetConfig_spec__0(v_fmt_boxed_105_, v_a_104_);
return v_res_106_;
}
}
static lean_object* _init_l_Lake_ExternLib_staticFacetConfig___closed__2(void){
_start:
{
lean_object* v___f_109_; uint8_t v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; lean_object* v___x_113_; lean_object* v___x_114_; 
v___f_109_ = ((lean_object*)(l_Lake_ExternLib_staticFacetConfig___closed__0));
v___x_110_ = 1;
v___x_111_ = l_Lake_instDataKindFilePath;
v___x_112_ = ((lean_object*)(l_Lake_ExternLib_staticFacetConfig___closed__1));
v___x_113_ = l_Lake_ExternLib_keyword;
v___x_114_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_114_, 0, v___x_113_);
lean_ctor_set(v___x_114_, 1, v___x_112_);
lean_ctor_set(v___x_114_, 2, v___x_111_);
lean_ctor_set(v___x_114_, 3, v___f_109_);
lean_ctor_set_uint8(v___x_114_, sizeof(void*)*4, v___x_110_);
lean_ctor_set_uint8(v___x_114_, sizeof(void*)*4 + 1, v___x_110_);
return v___x_114_;
}
}
static lean_object* _init_l_Lake_ExternLib_staticFacetConfig(void){
_start:
{
lean_object* v___x_115_; 
v___x_115_ = lean_obj_once(&l_Lake_ExternLib_staticFacetConfig___closed__2, &l_Lake_ExternLib_staticFacetConfig___closed__2_once, _init_l_Lake_ExternLib_staticFacetConfig___closed__2);
return v___x_115_;
}
}
LEAN_EXPORT lean_object* l_Lake_buildLeanSharedLibOfStatic___lam__0(lean_object* v___x_116_, lean_object* v___y_117_, lean_object* v___y_118_, lean_object* v___y_119_, lean_object* v___y_120_, lean_object* v___y_121_, lean_object* v___y_122_){
_start:
{
lean_object* v___x_124_; 
v___x_124_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_124_, 0, v___x_116_);
lean_ctor_set(v___x_124_, 1, v___y_122_);
return v___x_124_;
}
}
LEAN_EXPORT lean_object* l_Lake_buildLeanSharedLibOfStatic___lam__0___boxed(lean_object* v___x_125_, lean_object* v___y_126_, lean_object* v___y_127_, lean_object* v___y_128_, lean_object* v___y_129_, lean_object* v___y_130_, lean_object* v___y_131_, lean_object* v___y_132_){
_start:
{
lean_object* v_res_133_; 
v_res_133_ = l_Lake_buildLeanSharedLibOfStatic___lam__0(v___x_125_, v___y_126_, v___y_127_, v___y_128_, v___y_129_, v___y_130_, v___y_131_);
lean_dec_ref(v___y_130_);
lean_dec(v___y_129_);
lean_dec(v___y_128_);
lean_dec(v___y_127_);
lean_dec_ref(v___y_126_);
return v_res_133_;
}
}
LEAN_EXPORT uint64_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_buildLeanSharedLibOfStatic_spec__1(lean_object* v_as_134_, size_t v_i_135_, size_t v_stop_136_, uint64_t v_b_137_){
_start:
{
uint8_t v___x_138_; 
v___x_138_ = lean_usize_dec_eq(v_i_135_, v_stop_136_);
if (v___x_138_ == 0)
{
lean_object* v___x_139_; uint64_t v___x_140_; uint64_t v___x_141_; uint64_t v___x_142_; uint64_t v___x_143_; size_t v___x_144_; size_t v___x_145_; 
v___x_139_ = lean_array_uget_borrowed(v_as_134_, v_i_135_);
v___x_140_ = l_Lake_Hash_nil;
v___x_141_ = lean_string_hash(v___x_139_);
v___x_142_ = lean_uint64_mix_hash(v___x_140_, v___x_141_);
v___x_143_ = lean_uint64_mix_hash(v_b_137_, v___x_142_);
v___x_144_ = ((size_t)1ULL);
v___x_145_ = lean_usize_add(v_i_135_, v___x_144_);
v_i_135_ = v___x_145_;
v_b_137_ = v___x_143_;
goto _start;
}
else
{
return v_b_137_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_buildLeanSharedLibOfStatic_spec__1___boxed(lean_object* v_as_147_, lean_object* v_i_148_, lean_object* v_stop_149_, lean_object* v_b_150_){
_start:
{
size_t v_i_boxed_151_; size_t v_stop_boxed_152_; uint64_t v_b_boxed_153_; uint64_t v_res_154_; lean_object* v_r_155_; 
v_i_boxed_151_ = lean_unbox_usize(v_i_148_);
lean_dec(v_i_148_);
v_stop_boxed_152_ = lean_unbox_usize(v_stop_149_);
lean_dec(v_stop_149_);
v_b_boxed_153_ = lean_unbox_uint64(v_b_150_);
lean_dec_ref(v_b_150_);
v_res_154_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_buildLeanSharedLibOfStatic_spec__1(v_as_147_, v_i_boxed_151_, v_stop_boxed_152_, v_b_boxed_153_);
lean_dec_ref(v_as_147_);
v_r_155_ = lean_box_uint64(v_res_154_);
return v_r_155_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00Lake_buildLeanSharedLibOfStatic_spec__0_spec__0(lean_object* v_x_157_, lean_object* v_x_158_){
_start:
{
if (lean_obj_tag(v_x_158_) == 0)
{
return v_x_157_;
}
else
{
lean_object* v_head_159_; lean_object* v_tail_160_; lean_object* v___x_161_; lean_object* v___x_162_; lean_object* v___x_163_; 
v_head_159_ = lean_ctor_get(v_x_158_, 0);
v_tail_160_ = lean_ctor_get(v_x_158_, 1);
v___x_161_ = ((lean_object*)(l_List_foldl___at___00List_toString___at___00Lake_buildLeanSharedLibOfStatic_spec__0_spec__0___closed__0));
v___x_162_ = lean_string_append(v_x_157_, v___x_161_);
v___x_163_ = lean_string_append(v___x_162_, v_head_159_);
v_x_157_ = v___x_163_;
v_x_158_ = v_tail_160_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00Lake_buildLeanSharedLibOfStatic_spec__0_spec__0___boxed(lean_object* v_x_165_, lean_object* v_x_166_){
_start:
{
lean_object* v_res_167_; 
v_res_167_ = l_List_foldl___at___00List_toString___at___00Lake_buildLeanSharedLibOfStatic_spec__0_spec__0(v_x_165_, v_x_166_);
lean_dec(v_x_166_);
return v_res_167_;
}
}
LEAN_EXPORT lean_object* l_List_toString___at___00Lake_buildLeanSharedLibOfStatic_spec__0(lean_object* v_x_171_){
_start:
{
if (lean_obj_tag(v_x_171_) == 0)
{
lean_object* v___x_172_; 
v___x_172_ = ((lean_object*)(l_List_toString___at___00Lake_buildLeanSharedLibOfStatic_spec__0___closed__0));
return v___x_172_;
}
else
{
lean_object* v_tail_173_; 
v_tail_173_ = lean_ctor_get(v_x_171_, 1);
if (lean_obj_tag(v_tail_173_) == 0)
{
lean_object* v_head_174_; lean_object* v___x_175_; lean_object* v___x_176_; lean_object* v___x_177_; lean_object* v___x_178_; 
v_head_174_ = lean_ctor_get(v_x_171_, 0);
v___x_175_ = ((lean_object*)(l_List_toString___at___00Lake_buildLeanSharedLibOfStatic_spec__0___closed__1));
v___x_176_ = lean_string_append(v___x_175_, v_head_174_);
v___x_177_ = ((lean_object*)(l_List_toString___at___00Lake_buildLeanSharedLibOfStatic_spec__0___closed__2));
v___x_178_ = lean_string_append(v___x_176_, v___x_177_);
return v___x_178_;
}
else
{
lean_object* v_head_179_; lean_object* v___x_180_; lean_object* v___x_181_; lean_object* v___x_182_; uint32_t v___x_183_; lean_object* v___x_184_; 
v_head_179_ = lean_ctor_get(v_x_171_, 0);
v___x_180_ = ((lean_object*)(l_List_toString___at___00Lake_buildLeanSharedLibOfStatic_spec__0___closed__1));
v___x_181_ = lean_string_append(v___x_180_, v_head_179_);
v___x_182_ = l_List_foldl___at___00List_toString___at___00Lake_buildLeanSharedLibOfStatic_spec__0_spec__0(v___x_181_, v_tail_173_);
v___x_183_ = 93;
v___x_184_ = lean_string_push(v___x_182_, v___x_183_);
return v___x_184_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_toString___at___00Lake_buildLeanSharedLibOfStatic_spec__0___boxed(lean_object* v_x_185_){
_start:
{
lean_object* v_res_186_; 
v_res_186_ = l_List_toString___at___00Lake_buildLeanSharedLibOfStatic_spec__0(v_x_185_);
lean_dec(v_x_185_);
return v_res_186_;
}
}
static lean_object* _init_l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__6(void){
_start:
{
lean_object* v___x_195_; lean_object* v___x_196_; 
v___x_195_ = lean_unsigned_to_nat(0u);
v___x_196_ = lean_nat_to_int(v___x_195_);
return v___x_196_;
}
}
static lean_object* _init_l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__7(void){
_start:
{
uint32_t v___x_197_; lean_object* v___x_198_; lean_object* v___x_199_; 
v___x_197_ = 0;
v___x_198_ = lean_obj_once(&l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__6, &l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__6_once, _init_l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__6);
v___x_199_ = lean_alloc_ctor(0, 1, 4);
lean_ctor_set(v___x_199_, 0, v___x_198_);
lean_ctor_set_uint32(v___x_199_, sizeof(void*)*1, v___x_197_);
return v___x_199_;
}
}
static lean_object* _init_l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__10(void){
_start:
{
lean_object* v___x_202_; lean_object* v___x_203_; lean_object* v___x_204_; lean_object* v___x_205_; 
v___x_202_ = ((lean_object*)(l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__8));
v___x_203_ = lean_unsigned_to_nat(3u);
v___x_204_ = lean_mk_empty_array_with_capacity(v___x_203_);
v___x_205_ = lean_array_push(v___x_204_, v___x_202_);
return v___x_205_;
}
}
LEAN_EXPORT lean_object* l_Lake_buildLeanSharedLibOfStatic___lam__1(lean_object* v_weakArgs_207_, lean_object* v_traceArgs_208_, lean_object* v_staticLib_209_, lean_object* v___y_210_, lean_object* v___y_211_, lean_object* v___y_212_, lean_object* v___y_213_, lean_object* v___y_214_, lean_object* v___y_215_){
_start:
{
lean_object* v_args_217_; lean_object* v___y_219_; lean_object* v___y_220_; lean_object* v___y_221_; uint8_t v___y_222_; lean_object* v___y_223_; uint8_t v___y_224_; lean_object* v___y_225_; uint8_t v___y_226_; lean_object* v___y_227_; uint8_t v___y_228_; lean_object* v___y_229_; uint64_t v___y_274_; uint64_t v___x_368_; lean_object* v___x_369_; lean_object* v___x_370_; uint8_t v___x_371_; 
v_args_217_ = l_Array_append___redArg(v_weakArgs_207_, v_traceArgs_208_);
v___x_368_ = l_Lake_Hash_nil;
v___x_369_ = lean_unsigned_to_nat(0u);
v___x_370_ = lean_array_get_size(v_args_217_);
v___x_371_ = lean_nat_dec_lt(v___x_369_, v___x_370_);
if (v___x_371_ == 0)
{
v___y_274_ = v___x_368_;
goto v___jp_273_;
}
else
{
size_t v___x_372_; size_t v___x_373_; uint64_t v___x_374_; 
v___x_372_ = ((size_t)0ULL);
v___x_373_ = lean_usize_of_nat(v___x_370_);
v___x_374_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_buildLeanSharedLibOfStatic_spec__1(v_args_217_, v___x_372_, v___x_373_, v___x_368_);
v___y_274_ = v___x_374_;
goto v___jp_273_;
}
v___jp_218_:
{
lean_object* v___x_230_; lean_object* v___x_231_; lean_object* v___x_232_; lean_object* v___x_233_; lean_object* v___x_234_; lean_object* v___x_235_; lean_object* v___x_236_; lean_object* v___x_237_; lean_object* v___x_238_; lean_object* v___x_239_; lean_object* v___f_240_; lean_object* v___x_241_; 
v___x_230_ = lean_mk_empty_array_with_capacity(v___y_221_);
v___x_231_ = l_Array_append___redArg(v___y_229_, v_args_217_);
v___x_232_ = lean_box(0);
v___x_233_ = lean_box(v___y_228_);
lean_inc_ref(v___x_230_);
lean_inc_ref(v___y_220_);
v___x_234_ = lean_alloc_closure((void*)(l_Lake_Internal_linkLeanSharedLib___boxed), 13, 6);
lean_closure_set(v___x_234_, 0, v___y_220_);
lean_closure_set(v___x_234_, 1, v___x_230_);
lean_closure_set(v___x_234_, 2, v___x_230_);
lean_closure_set(v___x_234_, 3, v___x_231_);
lean_closure_set(v___x_234_, 4, v___x_233_);
lean_closure_set(v___x_234_, 5, v___x_232_);
v___x_235_ = lean_unsigned_to_nat(3u);
v___x_236_ = lean_unsigned_to_nat(8u);
v___x_237_ = ((lean_object*)(l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__0));
v___x_238_ = ((lean_object*)(l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__1));
lean_inc_ref(v___y_223_);
v___x_239_ = lean_alloc_closure((void*)(l_Lake_Internal_withStableLinkInputs___boxed), 14, 7);
lean_closure_set(v___x_239_, 0, v___y_223_);
lean_closure_set(v___x_239_, 1, v___y_227_);
lean_closure_set(v___x_239_, 2, v___x_234_);
lean_closure_set(v___x_239_, 3, v___x_235_);
lean_closure_set(v___x_239_, 4, v___x_236_);
lean_closure_set(v___x_239_, 5, v___x_237_);
lean_closure_set(v___x_239_, 6, v___x_238_);
v___f_240_ = ((lean_object*)(l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__2));
lean_inc_ref(v___y_225_);
v___x_241_ = l_Lake_buildArtifactUnlessUpToDate(v___y_220_, v___x_239_, v___y_226_, v___y_225_, v___y_224_, v___y_226_, v___y_226_, v___y_224_, v___y_222_, v___f_240_, v___y_210_, v___y_211_, v___y_212_, v___y_213_, v___y_214_, v___y_219_);
if (lean_obj_tag(v___x_241_) == 0)
{
lean_object* v_a_242_; lean_object* v_a_243_; lean_object* v___x_244_; 
v_a_242_ = lean_ctor_get(v___x_241_, 0);
lean_inc_n(v_a_242_, 2);
v_a_243_ = lean_ctor_get(v___x_241_, 1);
lean_inc(v_a_243_);
lean_dec_ref_known(v___x_241_, 2);
v___x_244_ = l_Lake_noteNative___redArg(v_a_242_, v___y_223_, v_args_217_, v___x_232_, v___y_214_, v_a_243_);
lean_dec_ref(v_args_217_);
lean_dec_ref(v___y_223_);
if (lean_obj_tag(v___x_244_) == 0)
{
lean_object* v_a_245_; lean_object* v___x_247_; uint8_t v_isShared_248_; uint8_t v_isSharedCheck_253_; 
v_a_245_ = lean_ctor_get(v___x_244_, 1);
v_isSharedCheck_253_ = !lean_is_exclusive(v___x_244_);
if (v_isSharedCheck_253_ == 0)
{
lean_object* v_unused_254_; 
v_unused_254_ = lean_ctor_get(v___x_244_, 0);
lean_dec(v_unused_254_);
v___x_247_ = v___x_244_;
v_isShared_248_ = v_isSharedCheck_253_;
goto v_resetjp_246_;
}
else
{
lean_inc(v_a_245_);
lean_dec(v___x_244_);
v___x_247_ = lean_box(0);
v_isShared_248_ = v_isSharedCheck_253_;
goto v_resetjp_246_;
}
v_resetjp_246_:
{
lean_object* v_path_249_; lean_object* v___x_251_; 
v_path_249_ = lean_ctor_get(v_a_242_, 1);
lean_inc_ref(v_path_249_);
lean_dec(v_a_242_);
if (v_isShared_248_ == 0)
{
lean_ctor_set(v___x_247_, 0, v_path_249_);
v___x_251_ = v___x_247_;
goto v_reusejp_250_;
}
else
{
lean_object* v_reuseFailAlloc_252_; 
v_reuseFailAlloc_252_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_252_, 0, v_path_249_);
lean_ctor_set(v_reuseFailAlloc_252_, 1, v_a_245_);
v___x_251_ = v_reuseFailAlloc_252_;
goto v_reusejp_250_;
}
v_reusejp_250_:
{
return v___x_251_;
}
}
}
else
{
lean_object* v_a_255_; lean_object* v_a_256_; lean_object* v___x_258_; uint8_t v_isShared_259_; uint8_t v_isSharedCheck_263_; 
lean_dec(v_a_242_);
v_a_255_ = lean_ctor_get(v___x_244_, 0);
v_a_256_ = lean_ctor_get(v___x_244_, 1);
v_isSharedCheck_263_ = !lean_is_exclusive(v___x_244_);
if (v_isSharedCheck_263_ == 0)
{
v___x_258_ = v___x_244_;
v_isShared_259_ = v_isSharedCheck_263_;
goto v_resetjp_257_;
}
else
{
lean_inc(v_a_256_);
lean_inc(v_a_255_);
lean_dec(v___x_244_);
v___x_258_ = lean_box(0);
v_isShared_259_ = v_isSharedCheck_263_;
goto v_resetjp_257_;
}
v_resetjp_257_:
{
lean_object* v___x_261_; 
if (v_isShared_259_ == 0)
{
v___x_261_ = v___x_258_;
goto v_reusejp_260_;
}
else
{
lean_object* v_reuseFailAlloc_262_; 
v_reuseFailAlloc_262_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_262_, 0, v_a_255_);
lean_ctor_set(v_reuseFailAlloc_262_, 1, v_a_256_);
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
else
{
lean_object* v_a_264_; lean_object* v_a_265_; lean_object* v___x_267_; uint8_t v_isShared_268_; uint8_t v_isSharedCheck_272_; 
lean_dec_ref(v___y_223_);
lean_dec_ref(v_args_217_);
v_a_264_ = lean_ctor_get(v___x_241_, 0);
v_a_265_ = lean_ctor_get(v___x_241_, 1);
v_isSharedCheck_272_ = !lean_is_exclusive(v___x_241_);
if (v_isSharedCheck_272_ == 0)
{
v___x_267_ = v___x_241_;
v_isShared_268_ = v_isSharedCheck_272_;
goto v_resetjp_266_;
}
else
{
lean_inc(v_a_265_);
lean_inc(v_a_264_);
lean_dec(v___x_241_);
v___x_267_ = lean_box(0);
v_isShared_268_ = v_isSharedCheck_272_;
goto v_resetjp_266_;
}
v_resetjp_266_:
{
lean_object* v___x_270_; 
if (v_isShared_268_ == 0)
{
v___x_270_ = v___x_267_;
goto v_reusejp_269_;
}
else
{
lean_object* v_reuseFailAlloc_271_; 
v_reuseFailAlloc_271_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_271_, 0, v_a_264_);
lean_ctor_set(v_reuseFailAlloc_271_, 1, v_a_265_);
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
v___jp_273_:
{
lean_object* v_log_275_; uint8_t v_action_276_; uint8_t v_wantsRebuild_277_; uint8_t v_canceled_278_; lean_object* v_trace_279_; lean_object* v_buildTime_280_; lean_object* v_slotPrio_281_; lean_object* v_slotWait_282_; uint8_t v_built_283_; lean_object* v___x_285_; uint8_t v_isShared_286_; uint8_t v_isSharedCheck_367_; 
v_log_275_ = lean_ctor_get(v___y_215_, 0);
v_action_276_ = lean_ctor_get_uint8(v___y_215_, sizeof(void*)*5);
v_wantsRebuild_277_ = lean_ctor_get_uint8(v___y_215_, sizeof(void*)*5 + 1);
v_canceled_278_ = lean_ctor_get_uint8(v___y_215_, sizeof(void*)*5 + 2);
v_trace_279_ = lean_ctor_get(v___y_215_, 1);
v_buildTime_280_ = lean_ctor_get(v___y_215_, 2);
v_slotPrio_281_ = lean_ctor_get(v___y_215_, 3);
v_slotWait_282_ = lean_ctor_get(v___y_215_, 4);
v_built_283_ = lean_ctor_get_uint8(v___y_215_, sizeof(void*)*5 + 3);
v_isSharedCheck_367_ = !lean_is_exclusive(v___y_215_);
if (v_isSharedCheck_367_ == 0)
{
v___x_285_ = v___y_215_;
v_isShared_286_ = v_isSharedCheck_367_;
goto v_resetjp_284_;
}
else
{
lean_inc(v_slotWait_282_);
lean_inc(v_slotPrio_281_);
lean_inc(v_buildTime_280_);
lean_inc(v_trace_279_);
lean_inc(v_log_275_);
lean_dec(v___y_215_);
v___x_285_ = lean_box(0);
v_isShared_286_ = v_isSharedCheck_367_;
goto v_resetjp_284_;
}
v_resetjp_284_:
{
lean_object* v___x_287_; lean_object* v___x_288_; lean_object* v___x_289_; lean_object* v___x_290_; lean_object* v___x_291_; lean_object* v___x_292_; lean_object* v___x_293_; lean_object* v___x_294_; lean_object* v___x_295_; uint8_t v___x_296_; lean_object* v___x_297_; lean_object* v___x_298_; lean_object* v___x_299_; lean_object* v___x_301_; 
v___x_287_ = lean_unsigned_to_nat(0u);
v___x_288_ = ((lean_object*)(l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__3));
v___x_289_ = ((lean_object*)(l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__4));
v___x_290_ = ((lean_object*)(l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__5));
lean_inc_ref(v_args_217_);
v___x_291_ = lean_array_to_list(v_args_217_);
v___x_292_ = l_List_toString___at___00Lake_buildLeanSharedLibOfStatic_spec__0(v___x_291_);
lean_dec(v___x_291_);
v___x_293_ = lean_string_append(v___x_290_, v___x_292_);
lean_dec_ref(v___x_292_);
v___x_294_ = lean_string_append(v___x_289_, v___x_293_);
lean_dec_ref(v___x_293_);
v___x_295_ = lean_box(0);
v___x_296_ = 0;
v___x_297_ = lean_obj_once(&l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__7, &l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__7_once, _init_l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__7);
v___x_298_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v___x_298_, 0, v___x_294_);
lean_ctor_set(v___x_298_, 1, v___x_288_);
lean_ctor_set(v___x_298_, 2, v___x_295_);
lean_ctor_set(v___x_298_, 3, v___x_295_);
lean_ctor_set(v___x_298_, 4, v___x_297_);
lean_ctor_set_uint8(v___x_298_, sizeof(void*)*5 + 8, v___x_296_);
lean_ctor_set_uint64(v___x_298_, sizeof(void*)*5, v___y_274_);
v___x_299_ = l_Lake_BuildTrace_mix(v_trace_279_, v___x_298_);
if (v_isShared_286_ == 0)
{
lean_ctor_set(v___x_285_, 1, v___x_299_);
v___x_301_ = v___x_285_;
goto v_reusejp_300_;
}
else
{
lean_object* v_reuseFailAlloc_366_; 
v_reuseFailAlloc_366_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_366_, 0, v_log_275_);
lean_ctor_set(v_reuseFailAlloc_366_, 1, v___x_299_);
lean_ctor_set(v_reuseFailAlloc_366_, 2, v_buildTime_280_);
lean_ctor_set(v_reuseFailAlloc_366_, 3, v_slotPrio_281_);
lean_ctor_set(v_reuseFailAlloc_366_, 4, v_slotWait_282_);
lean_ctor_set_uint8(v_reuseFailAlloc_366_, sizeof(void*)*5, v_action_276_);
lean_ctor_set_uint8(v_reuseFailAlloc_366_, sizeof(void*)*5 + 1, v_wantsRebuild_277_);
lean_ctor_set_uint8(v_reuseFailAlloc_366_, sizeof(void*)*5 + 2, v_canceled_278_);
lean_ctor_set_uint8(v_reuseFailAlloc_366_, sizeof(void*)*5 + 3, v_built_283_);
v___x_301_ = v_reuseFailAlloc_366_;
goto v_reusejp_300_;
}
v_reusejp_300_:
{
lean_object* v___x_302_; 
v___x_302_ = l_Lake_Internal_addLeanSharedLibTrace___redArg(v___y_214_, v___x_301_);
if (lean_obj_tag(v___x_302_) == 0)
{
lean_object* v_a_303_; uint8_t v___x_304_; lean_object* v___x_305_; 
v_a_303_ = lean_ctor_get(v___x_302_, 1);
lean_inc(v_a_303_);
lean_dec_ref_known(v___x_302_, 2);
v___x_304_ = l_System_Platform_isWindows;
v___x_305_ = l_Lake_Internal_addLeanSharedLibLinkerTrace___redArg(v_args_217_, v___x_304_, v___y_214_, v_a_303_);
if (lean_obj_tag(v___x_305_) == 0)
{
lean_object* v_a_306_; lean_object* v_a_307_; lean_object* v___x_308_; lean_object* v___x_309_; lean_object* v___x_310_; lean_object* v___x_311_; lean_object* v___x_312_; lean_object* v___x_313_; 
v_a_306_ = lean_ctor_get(v___x_305_, 0);
lean_inc(v_a_306_);
v_a_307_ = lean_ctor_get(v___x_305_, 1);
lean_inc(v_a_307_);
lean_dec_ref_known(v___x_305_, 2);
v___x_308_ = l_Lake_sharedLibExt;
lean_inc_ref_n(v_staticLib_209_, 2);
v___x_309_ = l_System_FilePath_withExtension(v_staticLib_209_, v___x_308_);
v___x_310_ = lean_unsigned_to_nat(1u);
v___x_311_ = lean_mk_empty_array_with_capacity(v___x_310_);
lean_inc_ref(v___x_311_);
v___x_312_ = lean_array_push(v___x_311_, v_staticLib_209_);
lean_inc_ref(v___x_312_);
v___x_313_ = l_Lake_Internal_addInputKeys(v___x_312_, v___y_210_, v___y_211_, v___y_212_, v___y_213_, v___y_214_, v_a_307_);
if (lean_obj_tag(v___x_313_) == 0)
{
lean_object* v_a_314_; lean_object* v_a_315_; lean_object* v___x_316_; 
v_a_314_ = lean_ctor_get(v___x_313_, 0);
lean_inc(v_a_314_);
v_a_315_ = lean_ctor_get(v___x_313_, 1);
lean_inc(v_a_315_);
lean_dec_ref_known(v___x_313_, 2);
v___x_316_ = l_Lake_Internal_nativeReuse(v_a_306_, v___y_210_, v___y_211_, v___y_212_, v___y_213_, v___y_214_, v_a_315_);
lean_dec(v_a_306_);
if (lean_obj_tag(v___x_316_) == 0)
{
lean_object* v_a_317_; lean_object* v_a_318_; uint8_t v___x_319_; uint8_t v___x_320_; 
v_a_317_ = lean_ctor_get(v___x_316_, 0);
lean_inc(v_a_317_);
v_a_318_ = lean_ctor_get(v___x_316_, 1);
lean_inc(v_a_318_);
lean_dec_ref_known(v___x_316_, 2);
v___x_319_ = l_System_Platform_isOSX;
v___x_320_ = 1;
if (v___x_319_ == 0)
{
lean_object* v___x_321_; lean_object* v___x_322_; lean_object* v___x_323_; lean_object* v___x_324_; uint8_t v___x_325_; 
lean_dec_ref(v___x_311_);
v___x_321_ = ((lean_object*)(l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__9));
v___x_322_ = lean_obj_once(&l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__10, &l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__10_once, _init_l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__10);
v___x_323_ = lean_array_push(v___x_322_, v_staticLib_209_);
v___x_324_ = lean_array_push(v___x_323_, v___x_321_);
v___x_325_ = lean_unbox(v_a_317_);
lean_dec(v_a_317_);
v___y_219_ = v_a_318_;
v___y_220_ = v___x_309_;
v___y_221_ = v___x_287_;
v___y_222_ = v___x_325_;
v___y_223_ = v___x_312_;
v___y_224_ = v___x_320_;
v___y_225_ = v___x_308_;
v___y_226_ = v___x_296_;
v___y_227_ = v_a_314_;
v___y_228_ = v___x_304_;
v___y_229_ = v___x_324_;
goto v___jp_218_;
}
else
{
lean_object* v___x_326_; lean_object* v___x_327_; lean_object* v___x_328_; uint8_t v___x_329_; 
v___x_326_ = ((lean_object*)(l_Lake_buildLeanSharedLibOfStatic___lam__1___closed__11));
v___x_327_ = lean_string_append(v___x_326_, v_staticLib_209_);
lean_dec_ref(v_staticLib_209_);
v___x_328_ = lean_array_push(v___x_311_, v___x_327_);
v___x_329_ = lean_unbox(v_a_317_);
lean_dec(v_a_317_);
v___y_219_ = v_a_318_;
v___y_220_ = v___x_309_;
v___y_221_ = v___x_287_;
v___y_222_ = v___x_329_;
v___y_223_ = v___x_312_;
v___y_224_ = v___x_320_;
v___y_225_ = v___x_308_;
v___y_226_ = v___x_296_;
v___y_227_ = v_a_314_;
v___y_228_ = v___x_304_;
v___y_229_ = v___x_328_;
goto v___jp_218_;
}
}
else
{
lean_object* v_a_330_; lean_object* v_a_331_; lean_object* v___x_333_; uint8_t v_isShared_334_; uint8_t v_isSharedCheck_338_; 
lean_dec(v_a_314_);
lean_dec_ref(v___x_312_);
lean_dec_ref(v___x_311_);
lean_dec_ref(v___x_309_);
lean_dec_ref(v_args_217_);
lean_dec_ref(v___y_210_);
lean_dec_ref(v_staticLib_209_);
v_a_330_ = lean_ctor_get(v___x_316_, 0);
v_a_331_ = lean_ctor_get(v___x_316_, 1);
v_isSharedCheck_338_ = !lean_is_exclusive(v___x_316_);
if (v_isSharedCheck_338_ == 0)
{
v___x_333_ = v___x_316_;
v_isShared_334_ = v_isSharedCheck_338_;
goto v_resetjp_332_;
}
else
{
lean_inc(v_a_331_);
lean_inc(v_a_330_);
lean_dec(v___x_316_);
v___x_333_ = lean_box(0);
v_isShared_334_ = v_isSharedCheck_338_;
goto v_resetjp_332_;
}
v_resetjp_332_:
{
lean_object* v___x_336_; 
if (v_isShared_334_ == 0)
{
v___x_336_ = v___x_333_;
goto v_reusejp_335_;
}
else
{
lean_object* v_reuseFailAlloc_337_; 
v_reuseFailAlloc_337_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_337_, 0, v_a_330_);
lean_ctor_set(v_reuseFailAlloc_337_, 1, v_a_331_);
v___x_336_ = v_reuseFailAlloc_337_;
goto v_reusejp_335_;
}
v_reusejp_335_:
{
return v___x_336_;
}
}
}
}
else
{
lean_object* v_a_339_; lean_object* v_a_340_; lean_object* v___x_342_; uint8_t v_isShared_343_; uint8_t v_isSharedCheck_347_; 
lean_dec_ref(v___x_312_);
lean_dec_ref(v___x_311_);
lean_dec_ref(v___x_309_);
lean_dec(v_a_306_);
lean_dec_ref(v_args_217_);
lean_dec_ref(v___y_210_);
lean_dec_ref(v_staticLib_209_);
v_a_339_ = lean_ctor_get(v___x_313_, 0);
v_a_340_ = lean_ctor_get(v___x_313_, 1);
v_isSharedCheck_347_ = !lean_is_exclusive(v___x_313_);
if (v_isSharedCheck_347_ == 0)
{
v___x_342_ = v___x_313_;
v_isShared_343_ = v_isSharedCheck_347_;
goto v_resetjp_341_;
}
else
{
lean_inc(v_a_340_);
lean_inc(v_a_339_);
lean_dec(v___x_313_);
v___x_342_ = lean_box(0);
v_isShared_343_ = v_isSharedCheck_347_;
goto v_resetjp_341_;
}
v_resetjp_341_:
{
lean_object* v___x_345_; 
if (v_isShared_343_ == 0)
{
v___x_345_ = v___x_342_;
goto v_reusejp_344_;
}
else
{
lean_object* v_reuseFailAlloc_346_; 
v_reuseFailAlloc_346_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_346_, 0, v_a_339_);
lean_ctor_set(v_reuseFailAlloc_346_, 1, v_a_340_);
v___x_345_ = v_reuseFailAlloc_346_;
goto v_reusejp_344_;
}
v_reusejp_344_:
{
return v___x_345_;
}
}
}
}
else
{
lean_object* v_a_348_; lean_object* v_a_349_; lean_object* v___x_351_; uint8_t v_isShared_352_; uint8_t v_isSharedCheck_356_; 
lean_dec_ref(v_args_217_);
lean_dec_ref(v___y_210_);
lean_dec_ref(v_staticLib_209_);
v_a_348_ = lean_ctor_get(v___x_305_, 0);
v_a_349_ = lean_ctor_get(v___x_305_, 1);
v_isSharedCheck_356_ = !lean_is_exclusive(v___x_305_);
if (v_isSharedCheck_356_ == 0)
{
v___x_351_ = v___x_305_;
v_isShared_352_ = v_isSharedCheck_356_;
goto v_resetjp_350_;
}
else
{
lean_inc(v_a_349_);
lean_inc(v_a_348_);
lean_dec(v___x_305_);
v___x_351_ = lean_box(0);
v_isShared_352_ = v_isSharedCheck_356_;
goto v_resetjp_350_;
}
v_resetjp_350_:
{
lean_object* v___x_354_; 
if (v_isShared_352_ == 0)
{
v___x_354_ = v___x_351_;
goto v_reusejp_353_;
}
else
{
lean_object* v_reuseFailAlloc_355_; 
v_reuseFailAlloc_355_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_355_, 0, v_a_348_);
lean_ctor_set(v_reuseFailAlloc_355_, 1, v_a_349_);
v___x_354_ = v_reuseFailAlloc_355_;
goto v_reusejp_353_;
}
v_reusejp_353_:
{
return v___x_354_;
}
}
}
}
else
{
lean_object* v_a_357_; lean_object* v_a_358_; lean_object* v___x_360_; uint8_t v_isShared_361_; uint8_t v_isSharedCheck_365_; 
lean_dec_ref(v_args_217_);
lean_dec_ref(v___y_210_);
lean_dec_ref(v_staticLib_209_);
v_a_357_ = lean_ctor_get(v___x_302_, 0);
v_a_358_ = lean_ctor_get(v___x_302_, 1);
v_isSharedCheck_365_ = !lean_is_exclusive(v___x_302_);
if (v_isSharedCheck_365_ == 0)
{
v___x_360_ = v___x_302_;
v_isShared_361_ = v_isSharedCheck_365_;
goto v_resetjp_359_;
}
else
{
lean_inc(v_a_358_);
lean_inc(v_a_357_);
lean_dec(v___x_302_);
v___x_360_ = lean_box(0);
v_isShared_361_ = v_isSharedCheck_365_;
goto v_resetjp_359_;
}
v_resetjp_359_:
{
lean_object* v___x_363_; 
if (v_isShared_361_ == 0)
{
v___x_363_ = v___x_360_;
goto v_reusejp_362_;
}
else
{
lean_object* v_reuseFailAlloc_364_; 
v_reuseFailAlloc_364_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_364_, 0, v_a_357_);
lean_ctor_set(v_reuseFailAlloc_364_, 1, v_a_358_);
v___x_363_ = v_reuseFailAlloc_364_;
goto v_reusejp_362_;
}
v_reusejp_362_:
{
return v___x_363_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_buildLeanSharedLibOfStatic___lam__1___boxed(lean_object* v_weakArgs_375_, lean_object* v_traceArgs_376_, lean_object* v_staticLib_377_, lean_object* v___y_378_, lean_object* v___y_379_, lean_object* v___y_380_, lean_object* v___y_381_, lean_object* v___y_382_, lean_object* v___y_383_, lean_object* v___y_384_){
_start:
{
lean_object* v_res_385_; 
v_res_385_ = l_Lake_buildLeanSharedLibOfStatic___lam__1(v_weakArgs_375_, v_traceArgs_376_, v_staticLib_377_, v___y_378_, v___y_379_, v___y_380_, v___y_381_, v___y_382_, v___y_383_);
lean_dec_ref(v___y_382_);
lean_dec(v___y_381_);
lean_dec(v___y_380_);
lean_dec(v___y_379_);
lean_dec_ref(v_traceArgs_376_);
return v_res_385_;
}
}
LEAN_EXPORT lean_object* l_Lake_buildLeanSharedLibOfStatic(lean_object* v_staticLibJob_386_, lean_object* v_weakArgs_387_, lean_object* v_traceArgs_388_, lean_object* v_a_389_, lean_object* v_a_390_, lean_object* v_a_391_, lean_object* v_a_392_, lean_object* v_a_393_, lean_object* v_a_394_){
_start:
{
lean_object* v___f_396_; lean_object* v___x_397_; lean_object* v___x_398_; uint8_t v___x_399_; lean_object* v___x_400_; 
v___f_396_ = lean_alloc_closure((void*)(l_Lake_buildLeanSharedLibOfStatic___lam__1___boxed), 10, 2);
lean_closure_set(v___f_396_, 0, v_weakArgs_387_);
lean_closure_set(v___f_396_, 1, v_traceArgs_388_);
v___x_397_ = l_Lake_instDataKindFilePath;
v___x_398_ = lean_unsigned_to_nat(8u);
v___x_399_ = 0;
v___x_400_ = l_Lake_Job_mapM___redArg(v___x_397_, v_staticLibJob_386_, v___f_396_, v___x_398_, v___x_399_, v_a_389_, v_a_390_, v_a_391_, v_a_392_, v_a_393_, v_a_394_);
return v___x_400_;
}
}
LEAN_EXPORT lean_object* l_Lake_buildLeanSharedLibOfStatic___boxed(lean_object* v_staticLibJob_401_, lean_object* v_weakArgs_402_, lean_object* v_traceArgs_403_, lean_object* v_a_404_, lean_object* v_a_405_, lean_object* v_a_406_, lean_object* v_a_407_, lean_object* v_a_408_, lean_object* v_a_409_, lean_object* v_a_410_){
_start:
{
lean_object* v_res_411_; 
v_res_411_ = l_Lake_buildLeanSharedLibOfStatic(v_staticLibJob_401_, v_weakArgs_402_, v_traceArgs_403_, v_a_404_, v_a_405_, v_a_406_, v_a_407_, v_a_408_, v_a_409_);
lean_dec_ref(v_a_409_);
lean_dec_ref(v_a_408_);
lean_dec(v_a_407_);
lean_dec(v_a_406_);
lean_dec(v_a_405_);
return v_res_411_;
}
}
static lean_object* _init_l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildShared___lam__0___closed__2(void){
_start:
{
lean_object* v___x_415_; lean_object* v___x_416_; 
v___x_415_ = ((lean_object*)(l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildShared___lam__0___closed__1));
v___x_416_ = l_Lake_BuildTrace_nil(v___x_415_);
return v___x_416_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildShared___lam__0(lean_object* v___x_417_, lean_object* v_config_418_, lean_object* v___y_419_, lean_object* v___y_420_, lean_object* v___y_421_, lean_object* v___y_422_, lean_object* v___y_423_, lean_object* v___y_424_){
_start:
{
lean_object* v___x_426_; 
lean_inc_ref(v___y_419_);
lean_inc_ref(v___y_423_);
lean_inc(v___y_422_);
lean_inc(v___y_421_);
lean_inc(v___y_420_);
v___x_426_ = lean_apply_7(v___y_419_, v___x_417_, v___y_420_, v___y_421_, v___y_422_, v___y_423_, v___y_424_, lean_box(0));
if (lean_obj_tag(v___x_426_) == 0)
{
lean_object* v_toLeanConfig_427_; lean_object* v_a_428_; lean_object* v_a_429_; lean_object* v___x_431_; uint8_t v_isShared_432_; uint8_t v_isSharedCheck_440_; 
v_toLeanConfig_427_ = lean_ctor_get(v_config_418_, 1);
lean_inc_ref(v_toLeanConfig_427_);
lean_dec_ref(v_config_418_);
v_a_428_ = lean_ctor_get(v___x_426_, 0);
v_a_429_ = lean_ctor_get(v___x_426_, 1);
v_isSharedCheck_440_ = !lean_is_exclusive(v___x_426_);
if (v_isSharedCheck_440_ == 0)
{
v___x_431_ = v___x_426_;
v_isShared_432_ = v_isSharedCheck_440_;
goto v_resetjp_430_;
}
else
{
lean_inc(v_a_429_);
lean_inc(v_a_428_);
lean_dec(v___x_426_);
v___x_431_ = lean_box(0);
v_isShared_432_ = v_isSharedCheck_440_;
goto v_resetjp_430_;
}
v_resetjp_430_:
{
lean_object* v_moreLinkArgs_433_; lean_object* v___x_434_; lean_object* v___x_435_; lean_object* v___x_436_; lean_object* v___x_438_; 
v_moreLinkArgs_433_ = lean_ctor_get(v_toLeanConfig_427_, 8);
lean_inc_ref(v_moreLinkArgs_433_);
lean_dec_ref(v_toLeanConfig_427_);
v___x_434_ = ((lean_object*)(l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildShared___lam__0___closed__0));
v___x_435_ = lean_obj_once(&l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildShared___lam__0___closed__2, &l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildShared___lam__0___closed__2_once, _init_l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildShared___lam__0___closed__2);
v___x_436_ = l_Lake_buildLeanSharedLibOfStatic(v_a_428_, v_moreLinkArgs_433_, v___x_434_, v___y_419_, v___y_420_, v___y_421_, v___y_422_, v___y_423_, v___x_435_);
if (v_isShared_432_ == 0)
{
lean_ctor_set(v___x_431_, 0, v___x_436_);
v___x_438_ = v___x_431_;
goto v_reusejp_437_;
}
else
{
lean_object* v_reuseFailAlloc_439_; 
v_reuseFailAlloc_439_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_439_, 0, v___x_436_);
lean_ctor_set(v_reuseFailAlloc_439_, 1, v_a_429_);
v___x_438_ = v_reuseFailAlloc_439_;
goto v_reusejp_437_;
}
v_reusejp_437_:
{
return v___x_438_;
}
}
}
else
{
lean_dec_ref(v___y_419_);
lean_dec_ref(v_config_418_);
return v___x_426_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildShared___lam__0___boxed(lean_object* v___x_441_, lean_object* v_config_442_, lean_object* v___y_443_, lean_object* v___y_444_, lean_object* v___y_445_, lean_object* v___y_446_, lean_object* v___y_447_, lean_object* v___y_448_, lean_object* v___y_449_){
_start:
{
lean_object* v_res_450_; 
v_res_450_ = l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildShared___lam__0(v___x_441_, v_config_442_, v___y_443_, v___y_444_, v___y_445_, v___y_446_, v___y_447_, v___y_448_);
lean_dec_ref(v___y_447_);
lean_dec(v___y_446_);
lean_dec(v___y_445_);
lean_dec(v___y_444_);
return v_res_450_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildShared(lean_object* v_lib_452_, lean_object* v_a_453_, lean_object* v_a_454_, lean_object* v_a_455_, lean_object* v_a_456_, lean_object* v_a_457_, lean_object* v_a_458_){
_start:
{
lean_object* v_pkg_460_; lean_object* v_name_461_; lean_object* v_keyName_462_; lean_object* v_config_463_; lean_object* v___x_464_; lean_object* v___x_465_; lean_object* v___x_466_; uint8_t v___x_467_; lean_object* v___x_468_; lean_object* v___x_469_; lean_object* v___x_470_; lean_object* v___x_471_; lean_object* v___x_472_; lean_object* v___x_473_; lean_object* v___x_474_; lean_object* v___f_475_; uint8_t v___x_476_; lean_object* v___x_477_; 
v_pkg_460_ = lean_ctor_get(v_lib_452_, 0);
v_name_461_ = lean_ctor_get(v_lib_452_, 1);
v_keyName_462_ = lean_ctor_get(v_pkg_460_, 2);
v_config_463_ = lean_ctor_get(v_pkg_460_, 6);
lean_inc_ref(v_config_463_);
v___x_464_ = l_Lake_instDataKindFilePath;
v___x_465_ = ((lean_object*)(l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildStatic___closed__0));
lean_inc_n(v_name_461_, 2);
v___x_466_ = l_Lean_Name_str___override(v_name_461_, v___x_465_);
v___x_467_ = 1;
v___x_468_ = l_Lean_Name_toString(v___x_466_, v___x_467_);
v___x_469_ = ((lean_object*)(l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildShared___closed__0));
v___x_470_ = lean_string_append(v___x_468_, v___x_469_);
v___x_471_ = l_Lake_ExternLib_staticFacet;
lean_inc(v_keyName_462_);
v___x_472_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_472_, 0, v_keyName_462_);
lean_ctor_set(v___x_472_, 1, v_name_461_);
v___x_473_ = l_Lake_ExternLib_keyword;
v___x_474_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_474_, 0, v___x_472_);
lean_ctor_set(v___x_474_, 1, v___x_473_);
lean_ctor_set(v___x_474_, 2, v_lib_452_);
lean_ctor_set(v___x_474_, 3, v___x_471_);
v___f_475_ = lean_alloc_closure((void*)(l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildShared___lam__0___boxed), 9, 2);
lean_closure_set(v___f_475_, 0, v___x_474_);
lean_closure_set(v___f_475_, 1, v_config_463_);
v___x_476_ = 0;
v___x_477_ = l_Lake_ensureJob___redArg(v___x_464_, v___f_475_, v_a_453_, v_a_454_, v_a_455_, v_a_456_, v_a_457_, v_a_458_);
if (lean_obj_tag(v___x_477_) == 0)
{
lean_object* v_a_478_; lean_object* v_a_479_; lean_object* v___x_481_; uint8_t v_isShared_482_; uint8_t v_isSharedCheck_502_; 
v_a_478_ = lean_ctor_get(v___x_477_, 0);
v_a_479_ = lean_ctor_get(v___x_477_, 1);
v_isSharedCheck_502_ = !lean_is_exclusive(v___x_477_);
if (v_isSharedCheck_502_ == 0)
{
v___x_481_ = v___x_477_;
v_isShared_482_ = v_isSharedCheck_502_;
goto v_resetjp_480_;
}
else
{
lean_inc(v_a_479_);
lean_inc(v_a_478_);
lean_dec(v___x_477_);
v___x_481_ = lean_box(0);
v_isShared_482_ = v_isSharedCheck_502_;
goto v_resetjp_480_;
}
v_resetjp_480_:
{
lean_object* v_task_483_; lean_object* v_kind_484_; lean_object* v___x_486_; uint8_t v_isShared_487_; uint8_t v_isSharedCheck_500_; 
v_task_483_ = lean_ctor_get(v_a_478_, 0);
v_kind_484_ = lean_ctor_get(v_a_478_, 1);
v_isSharedCheck_500_ = !lean_is_exclusive(v_a_478_);
if (v_isSharedCheck_500_ == 0)
{
lean_object* v_unused_501_; 
v_unused_501_ = lean_ctor_get(v_a_478_, 2);
lean_dec(v_unused_501_);
v___x_486_ = v_a_478_;
v_isShared_487_ = v_isSharedCheck_500_;
goto v_resetjp_485_;
}
else
{
lean_inc(v_kind_484_);
lean_inc(v_task_483_);
lean_dec(v_a_478_);
v___x_486_ = lean_box(0);
v_isShared_487_ = v_isSharedCheck_500_;
goto v_resetjp_485_;
}
v_resetjp_485_:
{
lean_object* v_registeredJobs_488_; lean_object* v_job_490_; 
v_registeredJobs_488_ = lean_ctor_get(v_a_457_, 5);
if (v_isShared_487_ == 0)
{
lean_ctor_set(v___x_486_, 2, v___x_470_);
v_job_490_ = v___x_486_;
goto v_reusejp_489_;
}
else
{
lean_object* v_reuseFailAlloc_499_; 
v_reuseFailAlloc_499_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_499_, 0, v_task_483_);
lean_ctor_set(v_reuseFailAlloc_499_, 1, v_kind_484_);
lean_ctor_set(v_reuseFailAlloc_499_, 2, v___x_470_);
v_job_490_ = v_reuseFailAlloc_499_;
goto v_reusejp_489_;
}
v_reusejp_489_:
{
lean_object* v___x_491_; lean_object* v___x_492_; lean_object* v___x_493_; lean_object* v___x_494_; lean_object* v___x_495_; lean_object* v___x_497_; 
lean_ctor_set_uint8(v_job_490_, sizeof(void*)*3, v___x_476_);
v___x_491_ = lean_st_ref_take(v_registeredJobs_488_);
lean_inc_ref(v_job_490_);
v___x_492_ = l_Lake_Job_toOpaque___redArg(v_job_490_);
v___x_493_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_493_, 0, v___x_492_);
lean_ctor_set(v___x_493_, 1, v___x_491_);
v___x_494_ = lean_st_ref_put(v_registeredJobs_488_, v___x_493_);
v___x_495_ = l_Lake_Job_renew___redArg(v_job_490_);
if (v_isShared_482_ == 0)
{
lean_ctor_set(v___x_481_, 0, v___x_495_);
v___x_497_ = v___x_481_;
goto v_reusejp_496_;
}
else
{
lean_object* v_reuseFailAlloc_498_; 
v_reuseFailAlloc_498_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_498_, 0, v___x_495_);
lean_ctor_set(v_reuseFailAlloc_498_, 1, v_a_479_);
v___x_497_ = v_reuseFailAlloc_498_;
goto v_reusejp_496_;
}
v_reusejp_496_:
{
return v___x_497_;
}
}
}
}
}
else
{
lean_dec_ref(v___x_470_);
return v___x_477_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildShared___boxed(lean_object* v_lib_503_, lean_object* v_a_504_, lean_object* v_a_505_, lean_object* v_a_506_, lean_object* v_a_507_, lean_object* v_a_508_, lean_object* v_a_509_, lean_object* v_a_510_){
_start:
{
lean_object* v_res_511_; 
v_res_511_ = l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildShared(v_lib_503_, v_a_504_, v_a_505_, v_a_506_, v_a_507_, v_a_508_, v_a_509_);
lean_dec_ref(v_a_508_);
lean_dec(v_a_507_);
lean_dec(v_a_506_);
lean_dec(v_a_505_);
return v_res_511_;
}
}
static lean_object* _init_l_Lake_ExternLib_sharedFacetConfig___closed__1(void){
_start:
{
lean_object* v___f_513_; uint8_t v___x_514_; lean_object* v___x_515_; lean_object* v___x_516_; lean_object* v___x_517_; lean_object* v___x_518_; 
v___f_513_ = ((lean_object*)(l_Lake_ExternLib_staticFacetConfig___closed__0));
v___x_514_ = 1;
v___x_515_ = l_Lake_instDataKindFilePath;
v___x_516_ = ((lean_object*)(l_Lake_ExternLib_sharedFacetConfig___closed__0));
v___x_517_ = l_Lake_ExternLib_keyword;
v___x_518_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_518_, 0, v___x_517_);
lean_ctor_set(v___x_518_, 1, v___x_516_);
lean_ctor_set(v___x_518_, 2, v___x_515_);
lean_ctor_set(v___x_518_, 3, v___f_513_);
lean_ctor_set_uint8(v___x_518_, sizeof(void*)*4, v___x_514_);
lean_ctor_set_uint8(v___x_518_, sizeof(void*)*4 + 1, v___x_514_);
return v___x_518_;
}
}
static lean_object* _init_l_Lake_ExternLib_sharedFacetConfig(void){
_start:
{
lean_object* v___x_519_; 
v___x_519_ = lean_obj_once(&l_Lake_ExternLib_sharedFacetConfig___closed__1, &l_Lake_ExternLib_sharedFacetConfig___closed__1_once, _init_l_Lake_ExternLib_sharedFacetConfig___closed__1);
return v___x_519_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ExternLib_0__Lake_computeDynlibOfShared___lam__0(lean_object* v_sharedLib_526_, lean_object* v___y_527_, lean_object* v___y_528_, lean_object* v___y_529_, lean_object* v___y_530_, lean_object* v___y_531_, lean_object* v___y_532_){
_start:
{
lean_object* v___x_560_; 
lean_inc_ref(v_sharedLib_526_);
v___x_560_ = l_System_FilePath_fileStem(v_sharedLib_526_);
if (lean_obj_tag(v___x_560_) == 1)
{
lean_object* v_val_561_; uint8_t v___x_562_; 
v_val_561_ = lean_ctor_get(v___x_560_, 0);
lean_inc(v_val_561_);
lean_dec_ref_known(v___x_560_, 1);
v___x_562_ = l_System_Platform_isWindows;
if (v___x_562_ == 0)
{
lean_object* v___x_563_; lean_object* v___x_564_; uint8_t v___x_565_; 
v___x_563_ = lean_string_utf8_byte_size(v_val_561_);
v___x_564_ = lean_unsigned_to_nat(3u);
v___x_565_ = lean_nat_dec_le(v___x_564_, v___x_563_);
if (v___x_565_ == 0)
{
lean_dec(v_val_561_);
goto v___jp_534_;
}
else
{
lean_object* v___x_566_; lean_object* v___x_567_; uint8_t v___x_568_; 
v___x_566_ = ((lean_object*)(l___private_Lake_Build_ExternLib_0__Lake_computeDynlibOfShared___lam__0___closed__2));
v___x_567_ = lean_unsigned_to_nat(0u);
v___x_568_ = lean_string_memcmp(v_val_561_, v___x_566_, v___x_567_, v___x_567_, v___x_564_);
if (v___x_568_ == 0)
{
lean_dec(v_val_561_);
goto v___jp_534_;
}
else
{
lean_object* v___x_569_; lean_object* v___x_570_; lean_object* v___x_571_; lean_object* v___x_572_; lean_object* v___x_573_; lean_object* v___x_574_; 
lean_inc(v_val_561_);
v___x_569_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_569_, 0, v_val_561_);
lean_ctor_set(v___x_569_, 1, v___x_567_);
lean_ctor_set(v___x_569_, 2, v___x_563_);
v___x_570_ = l_String_Slice_Pos_nextn(v___x_569_, v___x_567_, v___x_564_);
lean_dec_ref_known(v___x_569_, 3);
v___x_571_ = lean_string_utf8_extract_fast(v_val_561_, v___x_570_, v___x_563_);
lean_dec(v___x_570_);
lean_dec(v_val_561_);
v___x_572_ = ((lean_object*)(l___private_Lake_Build_ExternLib_0__Lake_computeDynlibOfShared___lam__0___closed__3));
v___x_573_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_573_, 0, v_sharedLib_526_);
lean_ctor_set(v___x_573_, 1, v___x_571_);
lean_ctor_set(v___x_573_, 2, v___x_572_);
lean_ctor_set(v___x_573_, 3, v___x_572_);
lean_ctor_set_uint8(v___x_573_, sizeof(void*)*4, v___x_562_);
v___x_574_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_574_, 0, v___x_573_);
lean_ctor_set(v___x_574_, 1, v___y_532_);
return v___x_574_;
}
}
}
else
{
uint8_t v___x_575_; lean_object* v___x_576_; lean_object* v___x_577_; lean_object* v___x_578_; 
v___x_575_ = 0;
v___x_576_ = ((lean_object*)(l___private_Lake_Build_ExternLib_0__Lake_computeDynlibOfShared___lam__0___closed__3));
v___x_577_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_577_, 0, v_sharedLib_526_);
lean_ctor_set(v___x_577_, 1, v_val_561_);
lean_ctor_set(v___x_577_, 2, v___x_576_);
lean_ctor_set(v___x_577_, 3, v___x_576_);
lean_ctor_set_uint8(v___x_577_, sizeof(void*)*4, v___x_575_);
v___x_578_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_578_, 0, v___x_577_);
lean_ctor_set(v___x_578_, 1, v___y_532_);
return v___x_578_;
}
}
else
{
lean_object* v_log_579_; uint8_t v_action_580_; uint8_t v_wantsRebuild_581_; uint8_t v_canceled_582_; lean_object* v_trace_583_; lean_object* v_buildTime_584_; lean_object* v_slotPrio_585_; lean_object* v_slotWait_586_; uint8_t v_built_587_; lean_object* v___x_589_; uint8_t v_isShared_590_; uint8_t v_isSharedCheck_603_; 
lean_dec(v___x_560_);
v_log_579_ = lean_ctor_get(v___y_532_, 0);
v_action_580_ = lean_ctor_get_uint8(v___y_532_, sizeof(void*)*5);
v_wantsRebuild_581_ = lean_ctor_get_uint8(v___y_532_, sizeof(void*)*5 + 1);
v_canceled_582_ = lean_ctor_get_uint8(v___y_532_, sizeof(void*)*5 + 2);
v_trace_583_ = lean_ctor_get(v___y_532_, 1);
v_buildTime_584_ = lean_ctor_get(v___y_532_, 2);
v_slotPrio_585_ = lean_ctor_get(v___y_532_, 3);
v_slotWait_586_ = lean_ctor_get(v___y_532_, 4);
v_built_587_ = lean_ctor_get_uint8(v___y_532_, sizeof(void*)*5 + 3);
v_isSharedCheck_603_ = !lean_is_exclusive(v___y_532_);
if (v_isSharedCheck_603_ == 0)
{
v___x_589_ = v___y_532_;
v_isShared_590_ = v_isSharedCheck_603_;
goto v_resetjp_588_;
}
else
{
lean_inc(v_slotWait_586_);
lean_inc(v_slotPrio_585_);
lean_inc(v_buildTime_584_);
lean_inc(v_trace_583_);
lean_inc(v_log_579_);
lean_dec(v___y_532_);
v___x_589_ = lean_box(0);
v_isShared_590_ = v_isSharedCheck_603_;
goto v_resetjp_588_;
}
v_resetjp_588_:
{
lean_object* v___x_591_; lean_object* v___x_592_; lean_object* v___x_593_; lean_object* v___x_594_; uint8_t v___x_595_; lean_object* v___x_596_; lean_object* v___x_597_; lean_object* v___x_598_; lean_object* v___x_600_; 
v___x_591_ = ((lean_object*)(l___private_Lake_Build_ExternLib_0__Lake_computeDynlibOfShared___lam__0___closed__0));
v___x_592_ = lean_string_append(v___x_591_, v_sharedLib_526_);
lean_dec_ref(v_sharedLib_526_);
v___x_593_ = ((lean_object*)(l___private_Lake_Build_ExternLib_0__Lake_computeDynlibOfShared___lam__0___closed__4));
v___x_594_ = lean_string_append(v___x_592_, v___x_593_);
v___x_595_ = 3;
v___x_596_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_596_, 0, v___x_594_);
lean_ctor_set_uint8(v___x_596_, sizeof(void*)*1, v___x_595_);
v___x_597_ = lean_array_get_size(v_log_579_);
v___x_598_ = lean_array_push(v_log_579_, v___x_596_);
if (v_isShared_590_ == 0)
{
lean_ctor_set(v___x_589_, 0, v___x_598_);
v___x_600_ = v___x_589_;
goto v_reusejp_599_;
}
else
{
lean_object* v_reuseFailAlloc_602_; 
v_reuseFailAlloc_602_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_602_, 0, v___x_598_);
lean_ctor_set(v_reuseFailAlloc_602_, 1, v_trace_583_);
lean_ctor_set(v_reuseFailAlloc_602_, 2, v_buildTime_584_);
lean_ctor_set(v_reuseFailAlloc_602_, 3, v_slotPrio_585_);
lean_ctor_set(v_reuseFailAlloc_602_, 4, v_slotWait_586_);
lean_ctor_set_uint8(v_reuseFailAlloc_602_, sizeof(void*)*5, v_action_580_);
lean_ctor_set_uint8(v_reuseFailAlloc_602_, sizeof(void*)*5 + 1, v_wantsRebuild_581_);
lean_ctor_set_uint8(v_reuseFailAlloc_602_, sizeof(void*)*5 + 2, v_canceled_582_);
lean_ctor_set_uint8(v_reuseFailAlloc_602_, sizeof(void*)*5 + 3, v_built_587_);
v___x_600_ = v_reuseFailAlloc_602_;
goto v_reusejp_599_;
}
v_reusejp_599_:
{
lean_object* v___x_601_; 
v___x_601_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_601_, 0, v___x_597_);
lean_ctor_set(v___x_601_, 1, v___x_600_);
return v___x_601_;
}
}
}
v___jp_534_:
{
lean_object* v_log_535_; uint8_t v_action_536_; uint8_t v_wantsRebuild_537_; uint8_t v_canceled_538_; lean_object* v_trace_539_; lean_object* v_buildTime_540_; lean_object* v_slotPrio_541_; lean_object* v_slotWait_542_; uint8_t v_built_543_; lean_object* v___x_545_; uint8_t v_isShared_546_; uint8_t v_isSharedCheck_559_; 
v_log_535_ = lean_ctor_get(v___y_532_, 0);
v_action_536_ = lean_ctor_get_uint8(v___y_532_, sizeof(void*)*5);
v_wantsRebuild_537_ = lean_ctor_get_uint8(v___y_532_, sizeof(void*)*5 + 1);
v_canceled_538_ = lean_ctor_get_uint8(v___y_532_, sizeof(void*)*5 + 2);
v_trace_539_ = lean_ctor_get(v___y_532_, 1);
v_buildTime_540_ = lean_ctor_get(v___y_532_, 2);
v_slotPrio_541_ = lean_ctor_get(v___y_532_, 3);
v_slotWait_542_ = lean_ctor_get(v___y_532_, 4);
v_built_543_ = lean_ctor_get_uint8(v___y_532_, sizeof(void*)*5 + 3);
v_isSharedCheck_559_ = !lean_is_exclusive(v___y_532_);
if (v_isSharedCheck_559_ == 0)
{
v___x_545_ = v___y_532_;
v_isShared_546_ = v_isSharedCheck_559_;
goto v_resetjp_544_;
}
else
{
lean_inc(v_slotWait_542_);
lean_inc(v_slotPrio_541_);
lean_inc(v_buildTime_540_);
lean_inc(v_trace_539_);
lean_inc(v_log_535_);
lean_dec(v___y_532_);
v___x_545_ = lean_box(0);
v_isShared_546_ = v_isSharedCheck_559_;
goto v_resetjp_544_;
}
v_resetjp_544_:
{
lean_object* v___x_547_; lean_object* v___x_548_; lean_object* v___x_549_; lean_object* v___x_550_; uint8_t v___x_551_; lean_object* v___x_552_; lean_object* v___x_553_; lean_object* v___x_554_; lean_object* v___x_556_; 
v___x_547_ = ((lean_object*)(l___private_Lake_Build_ExternLib_0__Lake_computeDynlibOfShared___lam__0___closed__0));
v___x_548_ = lean_string_append(v___x_547_, v_sharedLib_526_);
lean_dec_ref(v_sharedLib_526_);
v___x_549_ = ((lean_object*)(l___private_Lake_Build_ExternLib_0__Lake_computeDynlibOfShared___lam__0___closed__1));
v___x_550_ = lean_string_append(v___x_548_, v___x_549_);
v___x_551_ = 3;
v___x_552_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_552_, 0, v___x_550_);
lean_ctor_set_uint8(v___x_552_, sizeof(void*)*1, v___x_551_);
v___x_553_ = lean_array_get_size(v_log_535_);
v___x_554_ = lean_array_push(v_log_535_, v___x_552_);
if (v_isShared_546_ == 0)
{
lean_ctor_set(v___x_545_, 0, v___x_554_);
v___x_556_ = v___x_545_;
goto v_reusejp_555_;
}
else
{
lean_object* v_reuseFailAlloc_558_; 
v_reuseFailAlloc_558_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_558_, 0, v___x_554_);
lean_ctor_set(v_reuseFailAlloc_558_, 1, v_trace_539_);
lean_ctor_set(v_reuseFailAlloc_558_, 2, v_buildTime_540_);
lean_ctor_set(v_reuseFailAlloc_558_, 3, v_slotPrio_541_);
lean_ctor_set(v_reuseFailAlloc_558_, 4, v_slotWait_542_);
lean_ctor_set_uint8(v_reuseFailAlloc_558_, sizeof(void*)*5, v_action_536_);
lean_ctor_set_uint8(v_reuseFailAlloc_558_, sizeof(void*)*5 + 1, v_wantsRebuild_537_);
lean_ctor_set_uint8(v_reuseFailAlloc_558_, sizeof(void*)*5 + 2, v_canceled_538_);
lean_ctor_set_uint8(v_reuseFailAlloc_558_, sizeof(void*)*5 + 3, v_built_543_);
v___x_556_ = v_reuseFailAlloc_558_;
goto v_reusejp_555_;
}
v_reusejp_555_:
{
lean_object* v___x_557_; 
v___x_557_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_557_, 0, v___x_553_);
lean_ctor_set(v___x_557_, 1, v___x_556_);
return v___x_557_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ExternLib_0__Lake_computeDynlibOfShared___lam__0___boxed(lean_object* v_sharedLib_604_, lean_object* v___y_605_, lean_object* v___y_606_, lean_object* v___y_607_, lean_object* v___y_608_, lean_object* v___y_609_, lean_object* v___y_610_, lean_object* v___y_611_){
_start:
{
lean_object* v_res_612_; 
v_res_612_ = l___private_Lake_Build_ExternLib_0__Lake_computeDynlibOfShared___lam__0(v_sharedLib_604_, v___y_605_, v___y_606_, v___y_607_, v___y_608_, v___y_609_, v___y_610_);
lean_dec_ref(v___y_609_);
lean_dec(v___y_608_);
lean_dec(v___y_607_);
lean_dec(v___y_606_);
lean_dec_ref(v___y_605_);
return v_res_612_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ExternLib_0__Lake_computeDynlibOfShared(lean_object* v_sharedLibTarget_614_, lean_object* v_a_615_, lean_object* v_a_616_, lean_object* v_a_617_, lean_object* v_a_618_, lean_object* v_a_619_, lean_object* v_a_620_){
_start:
{
lean_object* v___f_622_; lean_object* v___x_623_; lean_object* v___x_624_; uint8_t v___x_625_; lean_object* v___x_626_; 
v___f_622_ = ((lean_object*)(l___private_Lake_Build_ExternLib_0__Lake_computeDynlibOfShared___closed__0));
v___x_623_ = l_Lake_instDataKindDynlib;
v___x_624_ = lean_unsigned_to_nat(8u);
v___x_625_ = 0;
v___x_626_ = l_Lake_Job_mapM___redArg(v___x_623_, v_sharedLibTarget_614_, v___f_622_, v___x_624_, v___x_625_, v_a_615_, v_a_616_, v_a_617_, v_a_618_, v_a_619_, v_a_620_);
return v___x_626_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ExternLib_0__Lake_computeDynlibOfShared___boxed(lean_object* v_sharedLibTarget_627_, lean_object* v_a_628_, lean_object* v_a_629_, lean_object* v_a_630_, lean_object* v_a_631_, lean_object* v_a_632_, lean_object* v_a_633_, lean_object* v_a_634_){
_start:
{
lean_object* v_res_635_; 
v_res_635_ = l___private_Lake_Build_ExternLib_0__Lake_computeDynlibOfShared(v_sharedLibTarget_627_, v_a_628_, v_a_629_, v_a_630_, v_a_631_, v_a_632_, v_a_633_);
lean_dec_ref(v_a_633_);
lean_dec_ref(v_a_632_);
lean_dec(v_a_631_);
lean_dec(v_a_630_);
lean_dec(v_a_629_);
return v_res_635_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recComputeDynlib___lam__0(lean_object* v___x_636_, lean_object* v___y_637_, lean_object* v___y_638_, lean_object* v___y_639_, lean_object* v___y_640_, lean_object* v___y_641_, lean_object* v___y_642_){
_start:
{
lean_object* v___x_644_; 
lean_inc_ref(v___y_637_);
lean_inc_ref(v___y_641_);
lean_inc(v___y_640_);
lean_inc(v___y_639_);
lean_inc(v___y_638_);
v___x_644_ = lean_apply_7(v___y_637_, v___x_636_, v___y_638_, v___y_639_, v___y_640_, v___y_641_, v___y_642_, lean_box(0));
if (lean_obj_tag(v___x_644_) == 0)
{
lean_object* v_a_645_; lean_object* v_a_646_; lean_object* v___x_648_; uint8_t v_isShared_649_; uint8_t v_isSharedCheck_655_; 
v_a_645_ = lean_ctor_get(v___x_644_, 0);
v_a_646_ = lean_ctor_get(v___x_644_, 1);
v_isSharedCheck_655_ = !lean_is_exclusive(v___x_644_);
if (v_isSharedCheck_655_ == 0)
{
v___x_648_ = v___x_644_;
v_isShared_649_ = v_isSharedCheck_655_;
goto v_resetjp_647_;
}
else
{
lean_inc(v_a_646_);
lean_inc(v_a_645_);
lean_dec(v___x_644_);
v___x_648_ = lean_box(0);
v_isShared_649_ = v_isSharedCheck_655_;
goto v_resetjp_647_;
}
v_resetjp_647_:
{
lean_object* v___x_650_; lean_object* v___x_651_; lean_object* v___x_653_; 
v___x_650_ = lean_obj_once(&l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildShared___lam__0___closed__2, &l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildShared___lam__0___closed__2_once, _init_l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildShared___lam__0___closed__2);
v___x_651_ = l___private_Lake_Build_ExternLib_0__Lake_computeDynlibOfShared(v_a_645_, v___y_637_, v___y_638_, v___y_639_, v___y_640_, v___y_641_, v___x_650_);
if (v_isShared_649_ == 0)
{
lean_ctor_set(v___x_648_, 0, v___x_651_);
v___x_653_ = v___x_648_;
goto v_reusejp_652_;
}
else
{
lean_object* v_reuseFailAlloc_654_; 
v_reuseFailAlloc_654_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_654_, 0, v___x_651_);
lean_ctor_set(v_reuseFailAlloc_654_, 1, v_a_646_);
v___x_653_ = v_reuseFailAlloc_654_;
goto v_reusejp_652_;
}
v_reusejp_652_:
{
return v___x_653_;
}
}
}
else
{
lean_object* v_a_656_; lean_object* v_a_657_; lean_object* v___x_659_; uint8_t v_isShared_660_; uint8_t v_isSharedCheck_664_; 
lean_dec_ref(v___y_637_);
v_a_656_ = lean_ctor_get(v___x_644_, 0);
v_a_657_ = lean_ctor_get(v___x_644_, 1);
v_isSharedCheck_664_ = !lean_is_exclusive(v___x_644_);
if (v_isSharedCheck_664_ == 0)
{
v___x_659_ = v___x_644_;
v_isShared_660_ = v_isSharedCheck_664_;
goto v_resetjp_658_;
}
else
{
lean_inc(v_a_657_);
lean_inc(v_a_656_);
lean_dec(v___x_644_);
v___x_659_ = lean_box(0);
v_isShared_660_ = v_isSharedCheck_664_;
goto v_resetjp_658_;
}
v_resetjp_658_:
{
lean_object* v___x_662_; 
if (v_isShared_660_ == 0)
{
v___x_662_ = v___x_659_;
goto v_reusejp_661_;
}
else
{
lean_object* v_reuseFailAlloc_663_; 
v_reuseFailAlloc_663_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_663_, 0, v_a_656_);
lean_ctor_set(v_reuseFailAlloc_663_, 1, v_a_657_);
v___x_662_ = v_reuseFailAlloc_663_;
goto v_reusejp_661_;
}
v_reusejp_661_:
{
return v___x_662_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recComputeDynlib___lam__0___boxed(lean_object* v___x_665_, lean_object* v___y_666_, lean_object* v___y_667_, lean_object* v___y_668_, lean_object* v___y_669_, lean_object* v___y_670_, lean_object* v___y_671_, lean_object* v___y_672_){
_start:
{
lean_object* v_res_673_; 
v_res_673_ = l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recComputeDynlib___lam__0(v___x_665_, v___y_666_, v___y_667_, v___y_668_, v___y_669_, v___y_670_, v___y_671_);
lean_dec_ref(v___y_670_);
lean_dec(v___y_669_);
lean_dec(v___y_668_);
lean_dec(v___y_667_);
return v_res_673_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recComputeDynlib(lean_object* v_lib_675_, lean_object* v_a_676_, lean_object* v_a_677_, lean_object* v_a_678_, lean_object* v_a_679_, lean_object* v_a_680_, lean_object* v_a_681_){
_start:
{
lean_object* v_pkg_683_; lean_object* v_name_684_; lean_object* v_keyName_685_; lean_object* v___x_686_; lean_object* v___x_687_; lean_object* v___x_688_; uint8_t v___x_689_; lean_object* v___x_690_; lean_object* v___x_691_; lean_object* v___x_692_; lean_object* v___x_693_; lean_object* v___x_694_; lean_object* v___x_695_; lean_object* v___x_696_; lean_object* v___f_697_; uint8_t v___x_698_; lean_object* v___x_699_; 
v_pkg_683_ = lean_ctor_get(v_lib_675_, 0);
v_name_684_ = lean_ctor_get(v_lib_675_, 1);
v_keyName_685_ = lean_ctor_get(v_pkg_683_, 2);
v___x_686_ = l_Lake_instDataKindDynlib;
v___x_687_ = ((lean_object*)(l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildStatic___closed__0));
lean_inc_n(v_name_684_, 2);
v___x_688_ = l_Lean_Name_str___override(v_name_684_, v___x_687_);
v___x_689_ = 1;
v___x_690_ = l_Lean_Name_toString(v___x_688_, v___x_689_);
v___x_691_ = ((lean_object*)(l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recComputeDynlib___closed__0));
v___x_692_ = lean_string_append(v___x_690_, v___x_691_);
v___x_693_ = l_Lake_ExternLib_sharedFacet;
lean_inc(v_keyName_685_);
v___x_694_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_694_, 0, v_keyName_685_);
lean_ctor_set(v___x_694_, 1, v_name_684_);
v___x_695_ = l_Lake_ExternLib_keyword;
v___x_696_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_696_, 0, v___x_694_);
lean_ctor_set(v___x_696_, 1, v___x_695_);
lean_ctor_set(v___x_696_, 2, v_lib_675_);
lean_ctor_set(v___x_696_, 3, v___x_693_);
v___f_697_ = lean_alloc_closure((void*)(l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recComputeDynlib___lam__0___boxed), 8, 1);
lean_closure_set(v___f_697_, 0, v___x_696_);
v___x_698_ = 0;
v___x_699_ = l_Lake_ensureJob___redArg(v___x_686_, v___f_697_, v_a_676_, v_a_677_, v_a_678_, v_a_679_, v_a_680_, v_a_681_);
if (lean_obj_tag(v___x_699_) == 0)
{
lean_object* v_a_700_; lean_object* v_a_701_; lean_object* v___x_703_; uint8_t v_isShared_704_; uint8_t v_isSharedCheck_724_; 
v_a_700_ = lean_ctor_get(v___x_699_, 0);
v_a_701_ = lean_ctor_get(v___x_699_, 1);
v_isSharedCheck_724_ = !lean_is_exclusive(v___x_699_);
if (v_isSharedCheck_724_ == 0)
{
v___x_703_ = v___x_699_;
v_isShared_704_ = v_isSharedCheck_724_;
goto v_resetjp_702_;
}
else
{
lean_inc(v_a_701_);
lean_inc(v_a_700_);
lean_dec(v___x_699_);
v___x_703_ = lean_box(0);
v_isShared_704_ = v_isSharedCheck_724_;
goto v_resetjp_702_;
}
v_resetjp_702_:
{
lean_object* v_task_705_; lean_object* v_kind_706_; lean_object* v___x_708_; uint8_t v_isShared_709_; uint8_t v_isSharedCheck_722_; 
v_task_705_ = lean_ctor_get(v_a_700_, 0);
v_kind_706_ = lean_ctor_get(v_a_700_, 1);
v_isSharedCheck_722_ = !lean_is_exclusive(v_a_700_);
if (v_isSharedCheck_722_ == 0)
{
lean_object* v_unused_723_; 
v_unused_723_ = lean_ctor_get(v_a_700_, 2);
lean_dec(v_unused_723_);
v___x_708_ = v_a_700_;
v_isShared_709_ = v_isSharedCheck_722_;
goto v_resetjp_707_;
}
else
{
lean_inc(v_kind_706_);
lean_inc(v_task_705_);
lean_dec(v_a_700_);
v___x_708_ = lean_box(0);
v_isShared_709_ = v_isSharedCheck_722_;
goto v_resetjp_707_;
}
v_resetjp_707_:
{
lean_object* v_registeredJobs_710_; lean_object* v_job_712_; 
v_registeredJobs_710_ = lean_ctor_get(v_a_680_, 5);
if (v_isShared_709_ == 0)
{
lean_ctor_set(v___x_708_, 2, v___x_692_);
v_job_712_ = v___x_708_;
goto v_reusejp_711_;
}
else
{
lean_object* v_reuseFailAlloc_721_; 
v_reuseFailAlloc_721_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_721_, 0, v_task_705_);
lean_ctor_set(v_reuseFailAlloc_721_, 1, v_kind_706_);
lean_ctor_set(v_reuseFailAlloc_721_, 2, v___x_692_);
v_job_712_ = v_reuseFailAlloc_721_;
goto v_reusejp_711_;
}
v_reusejp_711_:
{
lean_object* v___x_713_; lean_object* v___x_714_; lean_object* v___x_715_; lean_object* v___x_716_; lean_object* v___x_717_; lean_object* v___x_719_; 
lean_ctor_set_uint8(v_job_712_, sizeof(void*)*3, v___x_698_);
v___x_713_ = lean_st_ref_take(v_registeredJobs_710_);
lean_inc_ref(v_job_712_);
v___x_714_ = l_Lake_Job_toOpaque___redArg(v_job_712_);
v___x_715_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_715_, 0, v___x_714_);
lean_ctor_set(v___x_715_, 1, v___x_713_);
v___x_716_ = lean_st_ref_put(v_registeredJobs_710_, v___x_715_);
v___x_717_ = l_Lake_Job_renew___redArg(v_job_712_);
if (v_isShared_704_ == 0)
{
lean_ctor_set(v___x_703_, 0, v___x_717_);
v___x_719_ = v___x_703_;
goto v_reusejp_718_;
}
else
{
lean_object* v_reuseFailAlloc_720_; 
v_reuseFailAlloc_720_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_720_, 0, v___x_717_);
lean_ctor_set(v_reuseFailAlloc_720_, 1, v_a_701_);
v___x_719_ = v_reuseFailAlloc_720_;
goto v_reusejp_718_;
}
v_reusejp_718_:
{
return v___x_719_;
}
}
}
}
}
else
{
lean_dec_ref(v___x_692_);
return v___x_699_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recComputeDynlib___boxed(lean_object* v_lib_725_, lean_object* v_a_726_, lean_object* v_a_727_, lean_object* v_a_728_, lean_object* v_a_729_, lean_object* v_a_730_, lean_object* v_a_731_, lean_object* v_a_732_){
_start:
{
lean_object* v_res_733_; 
v_res_733_ = l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recComputeDynlib(v_lib_725_, v_a_726_, v_a_727_, v_a_728_, v_a_729_, v_a_730_, v_a_731_);
lean_dec_ref(v_a_730_);
lean_dec(v_a_729_);
lean_dec(v_a_728_);
lean_dec(v_a_727_);
return v_res_733_;
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_ExternLib_dynlibFacetConfig_spec__0(uint8_t v_fmt_734_, lean_object* v_a_735_){
_start:
{
if (v_fmt_734_ == 0)
{
lean_object* v_path_736_; 
v_path_736_ = lean_ctor_get(v_a_735_, 0);
lean_inc_ref(v_path_736_);
return v_path_736_;
}
else
{
lean_object* v_path_737_; lean_object* v___x_738_; lean_object* v___x_739_; 
v_path_737_ = lean_ctor_get(v_a_735_, 0);
lean_inc_ref(v_path_737_);
v___x_738_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_738_, 0, v_path_737_);
v___x_739_ = l_Lean_Json_compress(v___x_738_);
return v___x_739_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_ExternLib_dynlibFacetConfig_spec__0___boxed(lean_object* v_fmt_740_, lean_object* v_a_741_){
_start:
{
uint8_t v_fmt_boxed_742_; lean_object* v_res_743_; 
v_fmt_boxed_742_ = lean_unbox(v_fmt_740_);
v_res_743_ = l_Lake_formatQuery___at___00Lake_ExternLib_dynlibFacetConfig_spec__0(v_fmt_boxed_742_, v_a_741_);
lean_dec_ref(v_a_741_);
return v_res_743_;
}
}
static lean_object* _init_l_Lake_ExternLib_dynlibFacetConfig___closed__2(void){
_start:
{
lean_object* v___f_746_; uint8_t v___x_747_; lean_object* v___x_748_; lean_object* v___x_749_; lean_object* v___x_750_; lean_object* v___x_751_; 
v___f_746_ = ((lean_object*)(l_Lake_ExternLib_dynlibFacetConfig___closed__0));
v___x_747_ = 1;
v___x_748_ = l_Lake_instDataKindDynlib;
v___x_749_ = ((lean_object*)(l_Lake_ExternLib_dynlibFacetConfig___closed__1));
v___x_750_ = l_Lake_ExternLib_keyword;
v___x_751_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_751_, 0, v___x_750_);
lean_ctor_set(v___x_751_, 1, v___x_749_);
lean_ctor_set(v___x_751_, 2, v___x_748_);
lean_ctor_set(v___x_751_, 3, v___f_746_);
lean_ctor_set_uint8(v___x_751_, sizeof(void*)*4, v___x_747_);
lean_ctor_set_uint8(v___x_751_, sizeof(void*)*4 + 1, v___x_747_);
return v___x_751_;
}
}
static lean_object* _init_l_Lake_ExternLib_dynlibFacetConfig(void){
_start:
{
lean_object* v___x_752_; 
v___x_752_ = lean_obj_once(&l_Lake_ExternLib_dynlibFacetConfig___closed__2, &l_Lake_ExternLib_dynlibFacetConfig___closed__2_once, _init_l_Lake_ExternLib_dynlibFacetConfig___closed__2);
return v___x_752_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildDefault(lean_object* v_lib_753_, lean_object* v_a_754_, lean_object* v_a_755_, lean_object* v_a_756_, lean_object* v_a_757_, lean_object* v_a_758_, lean_object* v_a_759_){
_start:
{
lean_object* v_pkg_761_; lean_object* v_name_762_; lean_object* v_keyName_763_; lean_object* v___x_764_; lean_object* v___x_765_; lean_object* v___x_766_; lean_object* v___x_767_; lean_object* v___x_768_; 
v_pkg_761_ = lean_ctor_get(v_lib_753_, 0);
v_name_762_ = lean_ctor_get(v_lib_753_, 1);
v_keyName_763_ = lean_ctor_get(v_pkg_761_, 2);
v___x_764_ = l_Lake_ExternLib_staticFacet;
lean_inc(v_name_762_);
lean_inc(v_keyName_763_);
v___x_765_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_765_, 0, v_keyName_763_);
lean_ctor_set(v___x_765_, 1, v_name_762_);
v___x_766_ = l_Lake_ExternLib_keyword;
v___x_767_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_767_, 0, v___x_765_);
lean_ctor_set(v___x_767_, 1, v___x_766_);
lean_ctor_set(v___x_767_, 2, v_lib_753_);
lean_ctor_set(v___x_767_, 3, v___x_764_);
lean_inc_ref(v_a_758_);
lean_inc(v_a_757_);
lean_inc(v_a_756_);
lean_inc(v_a_755_);
v___x_768_ = lean_apply_7(v_a_754_, v___x_767_, v_a_755_, v_a_756_, v_a_757_, v_a_758_, v_a_759_, lean_box(0));
return v___x_768_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildDefault___boxed(lean_object* v_lib_769_, lean_object* v_a_770_, lean_object* v_a_771_, lean_object* v_a_772_, lean_object* v_a_773_, lean_object* v_a_774_, lean_object* v_a_775_, lean_object* v_a_776_){
_start:
{
lean_object* v_res_777_; 
v_res_777_ = l___private_Lake_Build_ExternLib_0__Lake_ExternLib_recBuildDefault(v_lib_769_, v_a_770_, v_a_771_, v_a_772_, v_a_773_, v_a_774_, v_a_775_);
lean_dec_ref(v_a_774_);
lean_dec(v_a_773_);
lean_dec(v_a_772_);
lean_dec(v_a_771_);
return v_res_777_;
}
}
static lean_object* _init_l_Lake_ExternLib_defaultFacetConfig___closed__1(void){
_start:
{
uint8_t v___x_779_; lean_object* v___f_780_; uint8_t v___x_781_; lean_object* v___x_782_; lean_object* v___x_783_; lean_object* v___x_784_; lean_object* v___x_785_; 
v___x_779_ = 0;
v___f_780_ = ((lean_object*)(l_Lake_ExternLib_staticFacetConfig___closed__0));
v___x_781_ = 1;
v___x_782_ = l_Lake_instDataKindFilePath;
v___x_783_ = ((lean_object*)(l_Lake_ExternLib_defaultFacetConfig___closed__0));
v___x_784_ = l_Lake_ExternLib_keyword;
v___x_785_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_785_, 0, v___x_784_);
lean_ctor_set(v___x_785_, 1, v___x_783_);
lean_ctor_set(v___x_785_, 2, v___x_782_);
lean_ctor_set(v___x_785_, 3, v___f_780_);
lean_ctor_set_uint8(v___x_785_, sizeof(void*)*4, v___x_781_);
lean_ctor_set_uint8(v___x_785_, sizeof(void*)*4 + 1, v___x_779_);
return v___x_785_;
}
}
static lean_object* _init_l_Lake_ExternLib_defaultFacetConfig(void){
_start:
{
lean_object* v___x_786_; 
v___x_786_ = lean_obj_once(&l_Lake_ExternLib_defaultFacetConfig___closed__1, &l_Lake_ExternLib_defaultFacetConfig___closed__1_once, _init_l_Lake_ExternLib_defaultFacetConfig___closed__1);
return v___x_786_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_ExternLib_initFacetConfigs_spec__0___redArg(lean_object* v_k_787_, lean_object* v_v_788_, lean_object* v_t_789_){
_start:
{
if (lean_obj_tag(v_t_789_) == 0)
{
lean_object* v_size_790_; lean_object* v_k_791_; lean_object* v_v_792_; lean_object* v_l_793_; lean_object* v_r_794_; lean_object* v___x_796_; uint8_t v_isShared_797_; uint8_t v_isSharedCheck_1074_; 
v_size_790_ = lean_ctor_get(v_t_789_, 0);
v_k_791_ = lean_ctor_get(v_t_789_, 1);
v_v_792_ = lean_ctor_get(v_t_789_, 2);
v_l_793_ = lean_ctor_get(v_t_789_, 3);
v_r_794_ = lean_ctor_get(v_t_789_, 4);
v_isSharedCheck_1074_ = !lean_is_exclusive(v_t_789_);
if (v_isSharedCheck_1074_ == 0)
{
v___x_796_ = v_t_789_;
v_isShared_797_ = v_isSharedCheck_1074_;
goto v_resetjp_795_;
}
else
{
lean_inc(v_r_794_);
lean_inc(v_l_793_);
lean_inc(v_v_792_);
lean_inc(v_k_791_);
lean_inc(v_size_790_);
lean_dec(v_t_789_);
v___x_796_ = lean_box(0);
v_isShared_797_ = v_isSharedCheck_1074_;
goto v_resetjp_795_;
}
v_resetjp_795_:
{
uint8_t v___x_798_; 
v___x_798_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_787_, v_k_791_);
switch(v___x_798_)
{
case 0:
{
lean_object* v_impl_799_; lean_object* v___x_800_; 
lean_dec(v_size_790_);
v_impl_799_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_ExternLib_initFacetConfigs_spec__0___redArg(v_k_787_, v_v_788_, v_l_793_);
v___x_800_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_794_) == 0)
{
lean_object* v_size_801_; lean_object* v_size_802_; lean_object* v_k_803_; lean_object* v_v_804_; lean_object* v_l_805_; lean_object* v_r_806_; lean_object* v___x_807_; lean_object* v___x_808_; uint8_t v___x_809_; 
v_size_801_ = lean_ctor_get(v_r_794_, 0);
v_size_802_ = lean_ctor_get(v_impl_799_, 0);
v_k_803_ = lean_ctor_get(v_impl_799_, 1);
v_v_804_ = lean_ctor_get(v_impl_799_, 2);
v_l_805_ = lean_ctor_get(v_impl_799_, 3);
v_r_806_ = lean_ctor_get(v_impl_799_, 4);
lean_inc(v_r_806_);
v___x_807_ = lean_unsigned_to_nat(3u);
v___x_808_ = lean_nat_mul(v___x_807_, v_size_801_);
v___x_809_ = lean_nat_dec_lt(v___x_808_, v_size_802_);
lean_dec(v___x_808_);
if (v___x_809_ == 0)
{
lean_object* v___x_810_; lean_object* v___x_811_; lean_object* v___x_813_; 
lean_dec(v_r_806_);
v___x_810_ = lean_nat_add(v___x_800_, v_size_802_);
v___x_811_ = lean_nat_add(v___x_810_, v_size_801_);
lean_dec(v___x_810_);
if (v_isShared_797_ == 0)
{
lean_ctor_set(v___x_796_, 3, v_impl_799_);
lean_ctor_set(v___x_796_, 0, v___x_811_);
v___x_813_ = v___x_796_;
goto v_reusejp_812_;
}
else
{
lean_object* v_reuseFailAlloc_814_; 
v_reuseFailAlloc_814_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_814_, 0, v___x_811_);
lean_ctor_set(v_reuseFailAlloc_814_, 1, v_k_791_);
lean_ctor_set(v_reuseFailAlloc_814_, 2, v_v_792_);
lean_ctor_set(v_reuseFailAlloc_814_, 3, v_impl_799_);
lean_ctor_set(v_reuseFailAlloc_814_, 4, v_r_794_);
v___x_813_ = v_reuseFailAlloc_814_;
goto v_reusejp_812_;
}
v_reusejp_812_:
{
return v___x_813_;
}
}
else
{
lean_object* v___x_816_; uint8_t v_isShared_817_; uint8_t v_isSharedCheck_880_; 
lean_inc(v_l_805_);
lean_inc(v_v_804_);
lean_inc(v_k_803_);
lean_inc(v_size_802_);
v_isSharedCheck_880_ = !lean_is_exclusive(v_impl_799_);
if (v_isSharedCheck_880_ == 0)
{
lean_object* v_unused_881_; lean_object* v_unused_882_; lean_object* v_unused_883_; lean_object* v_unused_884_; lean_object* v_unused_885_; 
v_unused_881_ = lean_ctor_get(v_impl_799_, 4);
lean_dec(v_unused_881_);
v_unused_882_ = lean_ctor_get(v_impl_799_, 3);
lean_dec(v_unused_882_);
v_unused_883_ = lean_ctor_get(v_impl_799_, 2);
lean_dec(v_unused_883_);
v_unused_884_ = lean_ctor_get(v_impl_799_, 1);
lean_dec(v_unused_884_);
v_unused_885_ = lean_ctor_get(v_impl_799_, 0);
lean_dec(v_unused_885_);
v___x_816_ = v_impl_799_;
v_isShared_817_ = v_isSharedCheck_880_;
goto v_resetjp_815_;
}
else
{
lean_dec(v_impl_799_);
v___x_816_ = lean_box(0);
v_isShared_817_ = v_isSharedCheck_880_;
goto v_resetjp_815_;
}
v_resetjp_815_:
{
lean_object* v_size_818_; lean_object* v_size_819_; lean_object* v_k_820_; lean_object* v_v_821_; lean_object* v_l_822_; lean_object* v_r_823_; lean_object* v___x_824_; lean_object* v___x_825_; uint8_t v___x_826_; 
v_size_818_ = lean_ctor_get(v_l_805_, 0);
v_size_819_ = lean_ctor_get(v_r_806_, 0);
v_k_820_ = lean_ctor_get(v_r_806_, 1);
v_v_821_ = lean_ctor_get(v_r_806_, 2);
v_l_822_ = lean_ctor_get(v_r_806_, 3);
v_r_823_ = lean_ctor_get(v_r_806_, 4);
v___x_824_ = lean_unsigned_to_nat(2u);
v___x_825_ = lean_nat_mul(v___x_824_, v_size_818_);
v___x_826_ = lean_nat_dec_lt(v_size_819_, v___x_825_);
lean_dec(v___x_825_);
if (v___x_826_ == 0)
{
lean_object* v___x_828_; uint8_t v_isShared_829_; uint8_t v_isSharedCheck_855_; 
lean_inc(v_r_823_);
lean_inc(v_l_822_);
lean_inc(v_v_821_);
lean_inc(v_k_820_);
v_isSharedCheck_855_ = !lean_is_exclusive(v_r_806_);
if (v_isSharedCheck_855_ == 0)
{
lean_object* v_unused_856_; lean_object* v_unused_857_; lean_object* v_unused_858_; lean_object* v_unused_859_; lean_object* v_unused_860_; 
v_unused_856_ = lean_ctor_get(v_r_806_, 4);
lean_dec(v_unused_856_);
v_unused_857_ = lean_ctor_get(v_r_806_, 3);
lean_dec(v_unused_857_);
v_unused_858_ = lean_ctor_get(v_r_806_, 2);
lean_dec(v_unused_858_);
v_unused_859_ = lean_ctor_get(v_r_806_, 1);
lean_dec(v_unused_859_);
v_unused_860_ = lean_ctor_get(v_r_806_, 0);
lean_dec(v_unused_860_);
v___x_828_ = v_r_806_;
v_isShared_829_ = v_isSharedCheck_855_;
goto v_resetjp_827_;
}
else
{
lean_dec(v_r_806_);
v___x_828_ = lean_box(0);
v_isShared_829_ = v_isSharedCheck_855_;
goto v_resetjp_827_;
}
v_resetjp_827_:
{
lean_object* v___x_830_; lean_object* v___x_831_; lean_object* v___y_833_; lean_object* v___y_834_; lean_object* v___y_835_; lean_object* v___x_843_; lean_object* v___y_845_; 
v___x_830_ = lean_nat_add(v___x_800_, v_size_802_);
lean_dec(v_size_802_);
v___x_831_ = lean_nat_add(v___x_830_, v_size_801_);
lean_dec(v___x_830_);
v___x_843_ = lean_nat_add(v___x_800_, v_size_818_);
if (lean_obj_tag(v_l_822_) == 0)
{
lean_object* v_size_853_; 
v_size_853_ = lean_ctor_get(v_l_822_, 0);
lean_inc(v_size_853_);
v___y_845_ = v_size_853_;
goto v___jp_844_;
}
else
{
lean_object* v___x_854_; 
v___x_854_ = lean_unsigned_to_nat(0u);
v___y_845_ = v___x_854_;
goto v___jp_844_;
}
v___jp_832_:
{
lean_object* v___x_836_; lean_object* v___x_838_; 
v___x_836_ = lean_nat_add(v___y_834_, v___y_835_);
lean_dec(v___y_835_);
lean_dec(v___y_834_);
if (v_isShared_829_ == 0)
{
lean_ctor_set(v___x_828_, 4, v_r_794_);
lean_ctor_set(v___x_828_, 3, v_r_823_);
lean_ctor_set(v___x_828_, 2, v_v_792_);
lean_ctor_set(v___x_828_, 1, v_k_791_);
lean_ctor_set(v___x_828_, 0, v___x_836_);
v___x_838_ = v___x_828_;
goto v_reusejp_837_;
}
else
{
lean_object* v_reuseFailAlloc_842_; 
v_reuseFailAlloc_842_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_842_, 0, v___x_836_);
lean_ctor_set(v_reuseFailAlloc_842_, 1, v_k_791_);
lean_ctor_set(v_reuseFailAlloc_842_, 2, v_v_792_);
lean_ctor_set(v_reuseFailAlloc_842_, 3, v_r_823_);
lean_ctor_set(v_reuseFailAlloc_842_, 4, v_r_794_);
v___x_838_ = v_reuseFailAlloc_842_;
goto v_reusejp_837_;
}
v_reusejp_837_:
{
lean_object* v___x_840_; 
if (v_isShared_817_ == 0)
{
lean_ctor_set(v___x_816_, 4, v___x_838_);
lean_ctor_set(v___x_816_, 3, v___y_833_);
lean_ctor_set(v___x_816_, 2, v_v_821_);
lean_ctor_set(v___x_816_, 1, v_k_820_);
lean_ctor_set(v___x_816_, 0, v___x_831_);
v___x_840_ = v___x_816_;
goto v_reusejp_839_;
}
else
{
lean_object* v_reuseFailAlloc_841_; 
v_reuseFailAlloc_841_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_841_, 0, v___x_831_);
lean_ctor_set(v_reuseFailAlloc_841_, 1, v_k_820_);
lean_ctor_set(v_reuseFailAlloc_841_, 2, v_v_821_);
lean_ctor_set(v_reuseFailAlloc_841_, 3, v___y_833_);
lean_ctor_set(v_reuseFailAlloc_841_, 4, v___x_838_);
v___x_840_ = v_reuseFailAlloc_841_;
goto v_reusejp_839_;
}
v_reusejp_839_:
{
return v___x_840_;
}
}
}
v___jp_844_:
{
lean_object* v___x_846_; lean_object* v___x_848_; 
v___x_846_ = lean_nat_add(v___x_843_, v___y_845_);
lean_dec(v___y_845_);
lean_dec(v___x_843_);
if (v_isShared_797_ == 0)
{
lean_ctor_set(v___x_796_, 4, v_l_822_);
lean_ctor_set(v___x_796_, 3, v_l_805_);
lean_ctor_set(v___x_796_, 2, v_v_804_);
lean_ctor_set(v___x_796_, 1, v_k_803_);
lean_ctor_set(v___x_796_, 0, v___x_846_);
v___x_848_ = v___x_796_;
goto v_reusejp_847_;
}
else
{
lean_object* v_reuseFailAlloc_852_; 
v_reuseFailAlloc_852_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_852_, 0, v___x_846_);
lean_ctor_set(v_reuseFailAlloc_852_, 1, v_k_803_);
lean_ctor_set(v_reuseFailAlloc_852_, 2, v_v_804_);
lean_ctor_set(v_reuseFailAlloc_852_, 3, v_l_805_);
lean_ctor_set(v_reuseFailAlloc_852_, 4, v_l_822_);
v___x_848_ = v_reuseFailAlloc_852_;
goto v_reusejp_847_;
}
v_reusejp_847_:
{
lean_object* v___x_849_; 
v___x_849_ = lean_nat_add(v___x_800_, v_size_801_);
if (lean_obj_tag(v_r_823_) == 0)
{
lean_object* v_size_850_; 
v_size_850_ = lean_ctor_get(v_r_823_, 0);
lean_inc(v_size_850_);
v___y_833_ = v___x_848_;
v___y_834_ = v___x_849_;
v___y_835_ = v_size_850_;
goto v___jp_832_;
}
else
{
lean_object* v___x_851_; 
v___x_851_ = lean_unsigned_to_nat(0u);
v___y_833_ = v___x_848_;
v___y_834_ = v___x_849_;
v___y_835_ = v___x_851_;
goto v___jp_832_;
}
}
}
}
}
else
{
lean_object* v___x_861_; lean_object* v___x_862_; lean_object* v___x_863_; lean_object* v___x_864_; lean_object* v___x_866_; 
lean_del_object(v___x_796_);
v___x_861_ = lean_nat_add(v___x_800_, v_size_802_);
lean_dec(v_size_802_);
v___x_862_ = lean_nat_add(v___x_861_, v_size_801_);
lean_dec(v___x_861_);
v___x_863_ = lean_nat_add(v___x_800_, v_size_801_);
v___x_864_ = lean_nat_add(v___x_863_, v_size_819_);
lean_dec(v___x_863_);
lean_inc_ref(v_r_794_);
if (v_isShared_817_ == 0)
{
lean_ctor_set(v___x_816_, 4, v_r_794_);
lean_ctor_set(v___x_816_, 3, v_r_806_);
lean_ctor_set(v___x_816_, 2, v_v_792_);
lean_ctor_set(v___x_816_, 1, v_k_791_);
lean_ctor_set(v___x_816_, 0, v___x_864_);
v___x_866_ = v___x_816_;
goto v_reusejp_865_;
}
else
{
lean_object* v_reuseFailAlloc_879_; 
v_reuseFailAlloc_879_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_879_, 0, v___x_864_);
lean_ctor_set(v_reuseFailAlloc_879_, 1, v_k_791_);
lean_ctor_set(v_reuseFailAlloc_879_, 2, v_v_792_);
lean_ctor_set(v_reuseFailAlloc_879_, 3, v_r_806_);
lean_ctor_set(v_reuseFailAlloc_879_, 4, v_r_794_);
v___x_866_ = v_reuseFailAlloc_879_;
goto v_reusejp_865_;
}
v_reusejp_865_:
{
lean_object* v___x_868_; uint8_t v_isShared_869_; uint8_t v_isSharedCheck_873_; 
v_isSharedCheck_873_ = !lean_is_exclusive(v_r_794_);
if (v_isSharedCheck_873_ == 0)
{
lean_object* v_unused_874_; lean_object* v_unused_875_; lean_object* v_unused_876_; lean_object* v_unused_877_; lean_object* v_unused_878_; 
v_unused_874_ = lean_ctor_get(v_r_794_, 4);
lean_dec(v_unused_874_);
v_unused_875_ = lean_ctor_get(v_r_794_, 3);
lean_dec(v_unused_875_);
v_unused_876_ = lean_ctor_get(v_r_794_, 2);
lean_dec(v_unused_876_);
v_unused_877_ = lean_ctor_get(v_r_794_, 1);
lean_dec(v_unused_877_);
v_unused_878_ = lean_ctor_get(v_r_794_, 0);
lean_dec(v_unused_878_);
v___x_868_ = v_r_794_;
v_isShared_869_ = v_isSharedCheck_873_;
goto v_resetjp_867_;
}
else
{
lean_dec(v_r_794_);
v___x_868_ = lean_box(0);
v_isShared_869_ = v_isSharedCheck_873_;
goto v_resetjp_867_;
}
v_resetjp_867_:
{
lean_object* v___x_871_; 
if (v_isShared_869_ == 0)
{
lean_ctor_set(v___x_868_, 4, v___x_866_);
lean_ctor_set(v___x_868_, 3, v_l_805_);
lean_ctor_set(v___x_868_, 2, v_v_804_);
lean_ctor_set(v___x_868_, 1, v_k_803_);
lean_ctor_set(v___x_868_, 0, v___x_862_);
v___x_871_ = v___x_868_;
goto v_reusejp_870_;
}
else
{
lean_object* v_reuseFailAlloc_872_; 
v_reuseFailAlloc_872_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_872_, 0, v___x_862_);
lean_ctor_set(v_reuseFailAlloc_872_, 1, v_k_803_);
lean_ctor_set(v_reuseFailAlloc_872_, 2, v_v_804_);
lean_ctor_set(v_reuseFailAlloc_872_, 3, v_l_805_);
lean_ctor_set(v_reuseFailAlloc_872_, 4, v___x_866_);
v___x_871_ = v_reuseFailAlloc_872_;
goto v_reusejp_870_;
}
v_reusejp_870_:
{
return v___x_871_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_886_; 
v_l_886_ = lean_ctor_get(v_impl_799_, 3);
if (lean_obj_tag(v_l_886_) == 0)
{
lean_object* v_r_887_; lean_object* v_k_888_; lean_object* v_v_889_; lean_object* v___x_891_; uint8_t v_isShared_892_; uint8_t v_isSharedCheck_900_; 
lean_inc_ref(v_l_886_);
v_r_887_ = lean_ctor_get(v_impl_799_, 4);
v_k_888_ = lean_ctor_get(v_impl_799_, 1);
v_v_889_ = lean_ctor_get(v_impl_799_, 2);
v_isSharedCheck_900_ = !lean_is_exclusive(v_impl_799_);
if (v_isSharedCheck_900_ == 0)
{
lean_object* v_unused_901_; lean_object* v_unused_902_; 
v_unused_901_ = lean_ctor_get(v_impl_799_, 3);
lean_dec(v_unused_901_);
v_unused_902_ = lean_ctor_get(v_impl_799_, 0);
lean_dec(v_unused_902_);
v___x_891_ = v_impl_799_;
v_isShared_892_ = v_isSharedCheck_900_;
goto v_resetjp_890_;
}
else
{
lean_inc(v_r_887_);
lean_inc(v_v_889_);
lean_inc(v_k_888_);
lean_dec(v_impl_799_);
v___x_891_ = lean_box(0);
v_isShared_892_ = v_isSharedCheck_900_;
goto v_resetjp_890_;
}
v_resetjp_890_:
{
lean_object* v___x_893_; lean_object* v___x_895_; 
v___x_893_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_887_);
if (v_isShared_892_ == 0)
{
lean_ctor_set(v___x_891_, 3, v_r_887_);
lean_ctor_set(v___x_891_, 2, v_v_792_);
lean_ctor_set(v___x_891_, 1, v_k_791_);
lean_ctor_set(v___x_891_, 0, v___x_800_);
v___x_895_ = v___x_891_;
goto v_reusejp_894_;
}
else
{
lean_object* v_reuseFailAlloc_899_; 
v_reuseFailAlloc_899_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_899_, 0, v___x_800_);
lean_ctor_set(v_reuseFailAlloc_899_, 1, v_k_791_);
lean_ctor_set(v_reuseFailAlloc_899_, 2, v_v_792_);
lean_ctor_set(v_reuseFailAlloc_899_, 3, v_r_887_);
lean_ctor_set(v_reuseFailAlloc_899_, 4, v_r_887_);
v___x_895_ = v_reuseFailAlloc_899_;
goto v_reusejp_894_;
}
v_reusejp_894_:
{
lean_object* v___x_897_; 
if (v_isShared_797_ == 0)
{
lean_ctor_set(v___x_796_, 4, v___x_895_);
lean_ctor_set(v___x_796_, 3, v_l_886_);
lean_ctor_set(v___x_796_, 2, v_v_889_);
lean_ctor_set(v___x_796_, 1, v_k_888_);
lean_ctor_set(v___x_796_, 0, v___x_893_);
v___x_897_ = v___x_796_;
goto v_reusejp_896_;
}
else
{
lean_object* v_reuseFailAlloc_898_; 
v_reuseFailAlloc_898_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_898_, 0, v___x_893_);
lean_ctor_set(v_reuseFailAlloc_898_, 1, v_k_888_);
lean_ctor_set(v_reuseFailAlloc_898_, 2, v_v_889_);
lean_ctor_set(v_reuseFailAlloc_898_, 3, v_l_886_);
lean_ctor_set(v_reuseFailAlloc_898_, 4, v___x_895_);
v___x_897_ = v_reuseFailAlloc_898_;
goto v_reusejp_896_;
}
v_reusejp_896_:
{
return v___x_897_;
}
}
}
}
else
{
lean_object* v_r_903_; 
v_r_903_ = lean_ctor_get(v_impl_799_, 4);
lean_inc(v_r_903_);
if (lean_obj_tag(v_r_903_) == 0)
{
lean_object* v_k_904_; lean_object* v_v_905_; lean_object* v___x_907_; uint8_t v_isShared_908_; uint8_t v_isSharedCheck_928_; 
lean_inc(v_l_886_);
v_k_904_ = lean_ctor_get(v_impl_799_, 1);
v_v_905_ = lean_ctor_get(v_impl_799_, 2);
v_isSharedCheck_928_ = !lean_is_exclusive(v_impl_799_);
if (v_isSharedCheck_928_ == 0)
{
lean_object* v_unused_929_; lean_object* v_unused_930_; lean_object* v_unused_931_; 
v_unused_929_ = lean_ctor_get(v_impl_799_, 4);
lean_dec(v_unused_929_);
v_unused_930_ = lean_ctor_get(v_impl_799_, 3);
lean_dec(v_unused_930_);
v_unused_931_ = lean_ctor_get(v_impl_799_, 0);
lean_dec(v_unused_931_);
v___x_907_ = v_impl_799_;
v_isShared_908_ = v_isSharedCheck_928_;
goto v_resetjp_906_;
}
else
{
lean_inc(v_v_905_);
lean_inc(v_k_904_);
lean_dec(v_impl_799_);
v___x_907_ = lean_box(0);
v_isShared_908_ = v_isSharedCheck_928_;
goto v_resetjp_906_;
}
v_resetjp_906_:
{
lean_object* v_k_909_; lean_object* v_v_910_; lean_object* v___x_912_; uint8_t v_isShared_913_; uint8_t v_isSharedCheck_924_; 
v_k_909_ = lean_ctor_get(v_r_903_, 1);
v_v_910_ = lean_ctor_get(v_r_903_, 2);
v_isSharedCheck_924_ = !lean_is_exclusive(v_r_903_);
if (v_isSharedCheck_924_ == 0)
{
lean_object* v_unused_925_; lean_object* v_unused_926_; lean_object* v_unused_927_; 
v_unused_925_ = lean_ctor_get(v_r_903_, 4);
lean_dec(v_unused_925_);
v_unused_926_ = lean_ctor_get(v_r_903_, 3);
lean_dec(v_unused_926_);
v_unused_927_ = lean_ctor_get(v_r_903_, 0);
lean_dec(v_unused_927_);
v___x_912_ = v_r_903_;
v_isShared_913_ = v_isSharedCheck_924_;
goto v_resetjp_911_;
}
else
{
lean_inc(v_v_910_);
lean_inc(v_k_909_);
lean_dec(v_r_903_);
v___x_912_ = lean_box(0);
v_isShared_913_ = v_isSharedCheck_924_;
goto v_resetjp_911_;
}
v_resetjp_911_:
{
lean_object* v___x_914_; lean_object* v___x_916_; 
v___x_914_ = lean_unsigned_to_nat(3u);
if (v_isShared_913_ == 0)
{
lean_ctor_set(v___x_912_, 4, v_l_886_);
lean_ctor_set(v___x_912_, 3, v_l_886_);
lean_ctor_set(v___x_912_, 2, v_v_905_);
lean_ctor_set(v___x_912_, 1, v_k_904_);
lean_ctor_set(v___x_912_, 0, v___x_800_);
v___x_916_ = v___x_912_;
goto v_reusejp_915_;
}
else
{
lean_object* v_reuseFailAlloc_923_; 
v_reuseFailAlloc_923_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_923_, 0, v___x_800_);
lean_ctor_set(v_reuseFailAlloc_923_, 1, v_k_904_);
lean_ctor_set(v_reuseFailAlloc_923_, 2, v_v_905_);
lean_ctor_set(v_reuseFailAlloc_923_, 3, v_l_886_);
lean_ctor_set(v_reuseFailAlloc_923_, 4, v_l_886_);
v___x_916_ = v_reuseFailAlloc_923_;
goto v_reusejp_915_;
}
v_reusejp_915_:
{
lean_object* v___x_918_; 
if (v_isShared_908_ == 0)
{
lean_ctor_set(v___x_907_, 4, v_l_886_);
lean_ctor_set(v___x_907_, 2, v_v_792_);
lean_ctor_set(v___x_907_, 1, v_k_791_);
lean_ctor_set(v___x_907_, 0, v___x_800_);
v___x_918_ = v___x_907_;
goto v_reusejp_917_;
}
else
{
lean_object* v_reuseFailAlloc_922_; 
v_reuseFailAlloc_922_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_922_, 0, v___x_800_);
lean_ctor_set(v_reuseFailAlloc_922_, 1, v_k_791_);
lean_ctor_set(v_reuseFailAlloc_922_, 2, v_v_792_);
lean_ctor_set(v_reuseFailAlloc_922_, 3, v_l_886_);
lean_ctor_set(v_reuseFailAlloc_922_, 4, v_l_886_);
v___x_918_ = v_reuseFailAlloc_922_;
goto v_reusejp_917_;
}
v_reusejp_917_:
{
lean_object* v___x_920_; 
if (v_isShared_797_ == 0)
{
lean_ctor_set(v___x_796_, 4, v___x_918_);
lean_ctor_set(v___x_796_, 3, v___x_916_);
lean_ctor_set(v___x_796_, 2, v_v_910_);
lean_ctor_set(v___x_796_, 1, v_k_909_);
lean_ctor_set(v___x_796_, 0, v___x_914_);
v___x_920_ = v___x_796_;
goto v_reusejp_919_;
}
else
{
lean_object* v_reuseFailAlloc_921_; 
v_reuseFailAlloc_921_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_921_, 0, v___x_914_);
lean_ctor_set(v_reuseFailAlloc_921_, 1, v_k_909_);
lean_ctor_set(v_reuseFailAlloc_921_, 2, v_v_910_);
lean_ctor_set(v_reuseFailAlloc_921_, 3, v___x_916_);
lean_ctor_set(v_reuseFailAlloc_921_, 4, v___x_918_);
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
else
{
lean_object* v___x_932_; lean_object* v___x_934_; 
v___x_932_ = lean_unsigned_to_nat(2u);
if (v_isShared_797_ == 0)
{
lean_ctor_set(v___x_796_, 4, v_r_903_);
lean_ctor_set(v___x_796_, 3, v_impl_799_);
lean_ctor_set(v___x_796_, 0, v___x_932_);
v___x_934_ = v___x_796_;
goto v_reusejp_933_;
}
else
{
lean_object* v_reuseFailAlloc_935_; 
v_reuseFailAlloc_935_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_935_, 0, v___x_932_);
lean_ctor_set(v_reuseFailAlloc_935_, 1, v_k_791_);
lean_ctor_set(v_reuseFailAlloc_935_, 2, v_v_792_);
lean_ctor_set(v_reuseFailAlloc_935_, 3, v_impl_799_);
lean_ctor_set(v_reuseFailAlloc_935_, 4, v_r_903_);
v___x_934_ = v_reuseFailAlloc_935_;
goto v_reusejp_933_;
}
v_reusejp_933_:
{
return v___x_934_;
}
}
}
}
}
case 1:
{
lean_object* v___x_937_; 
lean_dec(v_v_792_);
lean_dec(v_k_791_);
if (v_isShared_797_ == 0)
{
lean_ctor_set(v___x_796_, 2, v_v_788_);
lean_ctor_set(v___x_796_, 1, v_k_787_);
v___x_937_ = v___x_796_;
goto v_reusejp_936_;
}
else
{
lean_object* v_reuseFailAlloc_938_; 
v_reuseFailAlloc_938_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_938_, 0, v_size_790_);
lean_ctor_set(v_reuseFailAlloc_938_, 1, v_k_787_);
lean_ctor_set(v_reuseFailAlloc_938_, 2, v_v_788_);
lean_ctor_set(v_reuseFailAlloc_938_, 3, v_l_793_);
lean_ctor_set(v_reuseFailAlloc_938_, 4, v_r_794_);
v___x_937_ = v_reuseFailAlloc_938_;
goto v_reusejp_936_;
}
v_reusejp_936_:
{
return v___x_937_;
}
}
default: 
{
lean_object* v_impl_939_; lean_object* v___x_940_; 
lean_dec(v_size_790_);
v_impl_939_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_ExternLib_initFacetConfigs_spec__0___redArg(v_k_787_, v_v_788_, v_r_794_);
v___x_940_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_793_) == 0)
{
lean_object* v_size_941_; lean_object* v_size_942_; lean_object* v_k_943_; lean_object* v_v_944_; lean_object* v_l_945_; lean_object* v_r_946_; lean_object* v___x_947_; lean_object* v___x_948_; uint8_t v___x_949_; 
v_size_941_ = lean_ctor_get(v_l_793_, 0);
v_size_942_ = lean_ctor_get(v_impl_939_, 0);
v_k_943_ = lean_ctor_get(v_impl_939_, 1);
v_v_944_ = lean_ctor_get(v_impl_939_, 2);
v_l_945_ = lean_ctor_get(v_impl_939_, 3);
lean_inc(v_l_945_);
v_r_946_ = lean_ctor_get(v_impl_939_, 4);
v___x_947_ = lean_unsigned_to_nat(3u);
v___x_948_ = lean_nat_mul(v___x_947_, v_size_941_);
v___x_949_ = lean_nat_dec_lt(v___x_948_, v_size_942_);
lean_dec(v___x_948_);
if (v___x_949_ == 0)
{
lean_object* v___x_950_; lean_object* v___x_951_; lean_object* v___x_953_; 
lean_dec(v_l_945_);
v___x_950_ = lean_nat_add(v___x_940_, v_size_941_);
v___x_951_ = lean_nat_add(v___x_950_, v_size_942_);
lean_dec(v___x_950_);
if (v_isShared_797_ == 0)
{
lean_ctor_set(v___x_796_, 4, v_impl_939_);
lean_ctor_set(v___x_796_, 0, v___x_951_);
v___x_953_ = v___x_796_;
goto v_reusejp_952_;
}
else
{
lean_object* v_reuseFailAlloc_954_; 
v_reuseFailAlloc_954_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_954_, 0, v___x_951_);
lean_ctor_set(v_reuseFailAlloc_954_, 1, v_k_791_);
lean_ctor_set(v_reuseFailAlloc_954_, 2, v_v_792_);
lean_ctor_set(v_reuseFailAlloc_954_, 3, v_l_793_);
lean_ctor_set(v_reuseFailAlloc_954_, 4, v_impl_939_);
v___x_953_ = v_reuseFailAlloc_954_;
goto v_reusejp_952_;
}
v_reusejp_952_:
{
return v___x_953_;
}
}
else
{
lean_object* v___x_956_; uint8_t v_isShared_957_; uint8_t v_isSharedCheck_1018_; 
lean_inc(v_r_946_);
lean_inc(v_v_944_);
lean_inc(v_k_943_);
lean_inc(v_size_942_);
v_isSharedCheck_1018_ = !lean_is_exclusive(v_impl_939_);
if (v_isSharedCheck_1018_ == 0)
{
lean_object* v_unused_1019_; lean_object* v_unused_1020_; lean_object* v_unused_1021_; lean_object* v_unused_1022_; lean_object* v_unused_1023_; 
v_unused_1019_ = lean_ctor_get(v_impl_939_, 4);
lean_dec(v_unused_1019_);
v_unused_1020_ = lean_ctor_get(v_impl_939_, 3);
lean_dec(v_unused_1020_);
v_unused_1021_ = lean_ctor_get(v_impl_939_, 2);
lean_dec(v_unused_1021_);
v_unused_1022_ = lean_ctor_get(v_impl_939_, 1);
lean_dec(v_unused_1022_);
v_unused_1023_ = lean_ctor_get(v_impl_939_, 0);
lean_dec(v_unused_1023_);
v___x_956_ = v_impl_939_;
v_isShared_957_ = v_isSharedCheck_1018_;
goto v_resetjp_955_;
}
else
{
lean_dec(v_impl_939_);
v___x_956_ = lean_box(0);
v_isShared_957_ = v_isSharedCheck_1018_;
goto v_resetjp_955_;
}
v_resetjp_955_:
{
lean_object* v_size_958_; lean_object* v_k_959_; lean_object* v_v_960_; lean_object* v_l_961_; lean_object* v_r_962_; lean_object* v_size_963_; lean_object* v___x_964_; lean_object* v___x_965_; uint8_t v___x_966_; 
v_size_958_ = lean_ctor_get(v_l_945_, 0);
v_k_959_ = lean_ctor_get(v_l_945_, 1);
v_v_960_ = lean_ctor_get(v_l_945_, 2);
v_l_961_ = lean_ctor_get(v_l_945_, 3);
v_r_962_ = lean_ctor_get(v_l_945_, 4);
v_size_963_ = lean_ctor_get(v_r_946_, 0);
v___x_964_ = lean_unsigned_to_nat(2u);
v___x_965_ = lean_nat_mul(v___x_964_, v_size_963_);
v___x_966_ = lean_nat_dec_lt(v_size_958_, v___x_965_);
lean_dec(v___x_965_);
if (v___x_966_ == 0)
{
lean_object* v___x_968_; uint8_t v_isShared_969_; uint8_t v_isSharedCheck_994_; 
lean_inc(v_r_962_);
lean_inc(v_l_961_);
lean_inc(v_v_960_);
lean_inc(v_k_959_);
v_isSharedCheck_994_ = !lean_is_exclusive(v_l_945_);
if (v_isSharedCheck_994_ == 0)
{
lean_object* v_unused_995_; lean_object* v_unused_996_; lean_object* v_unused_997_; lean_object* v_unused_998_; lean_object* v_unused_999_; 
v_unused_995_ = lean_ctor_get(v_l_945_, 4);
lean_dec(v_unused_995_);
v_unused_996_ = lean_ctor_get(v_l_945_, 3);
lean_dec(v_unused_996_);
v_unused_997_ = lean_ctor_get(v_l_945_, 2);
lean_dec(v_unused_997_);
v_unused_998_ = lean_ctor_get(v_l_945_, 1);
lean_dec(v_unused_998_);
v_unused_999_ = lean_ctor_get(v_l_945_, 0);
lean_dec(v_unused_999_);
v___x_968_ = v_l_945_;
v_isShared_969_ = v_isSharedCheck_994_;
goto v_resetjp_967_;
}
else
{
lean_dec(v_l_945_);
v___x_968_ = lean_box(0);
v_isShared_969_ = v_isSharedCheck_994_;
goto v_resetjp_967_;
}
v_resetjp_967_:
{
lean_object* v___x_970_; lean_object* v___x_971_; lean_object* v___y_973_; lean_object* v___y_974_; lean_object* v___y_975_; lean_object* v___y_984_; 
v___x_970_ = lean_nat_add(v___x_940_, v_size_941_);
v___x_971_ = lean_nat_add(v___x_970_, v_size_942_);
lean_dec(v_size_942_);
if (lean_obj_tag(v_l_961_) == 0)
{
lean_object* v_size_992_; 
v_size_992_ = lean_ctor_get(v_l_961_, 0);
lean_inc(v_size_992_);
v___y_984_ = v_size_992_;
goto v___jp_983_;
}
else
{
lean_object* v___x_993_; 
v___x_993_ = lean_unsigned_to_nat(0u);
v___y_984_ = v___x_993_;
goto v___jp_983_;
}
v___jp_972_:
{
lean_object* v___x_976_; lean_object* v___x_978_; 
v___x_976_ = lean_nat_add(v___y_974_, v___y_975_);
lean_dec(v___y_975_);
lean_dec(v___y_974_);
if (v_isShared_969_ == 0)
{
lean_ctor_set(v___x_968_, 4, v_r_946_);
lean_ctor_set(v___x_968_, 3, v_r_962_);
lean_ctor_set(v___x_968_, 2, v_v_944_);
lean_ctor_set(v___x_968_, 1, v_k_943_);
lean_ctor_set(v___x_968_, 0, v___x_976_);
v___x_978_ = v___x_968_;
goto v_reusejp_977_;
}
else
{
lean_object* v_reuseFailAlloc_982_; 
v_reuseFailAlloc_982_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_982_, 0, v___x_976_);
lean_ctor_set(v_reuseFailAlloc_982_, 1, v_k_943_);
lean_ctor_set(v_reuseFailAlloc_982_, 2, v_v_944_);
lean_ctor_set(v_reuseFailAlloc_982_, 3, v_r_962_);
lean_ctor_set(v_reuseFailAlloc_982_, 4, v_r_946_);
v___x_978_ = v_reuseFailAlloc_982_;
goto v_reusejp_977_;
}
v_reusejp_977_:
{
lean_object* v___x_980_; 
if (v_isShared_957_ == 0)
{
lean_ctor_set(v___x_956_, 4, v___x_978_);
lean_ctor_set(v___x_956_, 3, v___y_973_);
lean_ctor_set(v___x_956_, 2, v_v_960_);
lean_ctor_set(v___x_956_, 1, v_k_959_);
lean_ctor_set(v___x_956_, 0, v___x_971_);
v___x_980_ = v___x_956_;
goto v_reusejp_979_;
}
else
{
lean_object* v_reuseFailAlloc_981_; 
v_reuseFailAlloc_981_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_981_, 0, v___x_971_);
lean_ctor_set(v_reuseFailAlloc_981_, 1, v_k_959_);
lean_ctor_set(v_reuseFailAlloc_981_, 2, v_v_960_);
lean_ctor_set(v_reuseFailAlloc_981_, 3, v___y_973_);
lean_ctor_set(v_reuseFailAlloc_981_, 4, v___x_978_);
v___x_980_ = v_reuseFailAlloc_981_;
goto v_reusejp_979_;
}
v_reusejp_979_:
{
return v___x_980_;
}
}
}
v___jp_983_:
{
lean_object* v___x_985_; lean_object* v___x_987_; 
v___x_985_ = lean_nat_add(v___x_970_, v___y_984_);
lean_dec(v___y_984_);
lean_dec(v___x_970_);
if (v_isShared_797_ == 0)
{
lean_ctor_set(v___x_796_, 4, v_l_961_);
lean_ctor_set(v___x_796_, 0, v___x_985_);
v___x_987_ = v___x_796_;
goto v_reusejp_986_;
}
else
{
lean_object* v_reuseFailAlloc_991_; 
v_reuseFailAlloc_991_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_991_, 0, v___x_985_);
lean_ctor_set(v_reuseFailAlloc_991_, 1, v_k_791_);
lean_ctor_set(v_reuseFailAlloc_991_, 2, v_v_792_);
lean_ctor_set(v_reuseFailAlloc_991_, 3, v_l_793_);
lean_ctor_set(v_reuseFailAlloc_991_, 4, v_l_961_);
v___x_987_ = v_reuseFailAlloc_991_;
goto v_reusejp_986_;
}
v_reusejp_986_:
{
lean_object* v___x_988_; 
v___x_988_ = lean_nat_add(v___x_940_, v_size_963_);
if (lean_obj_tag(v_r_962_) == 0)
{
lean_object* v_size_989_; 
v_size_989_ = lean_ctor_get(v_r_962_, 0);
lean_inc(v_size_989_);
v___y_973_ = v___x_987_;
v___y_974_ = v___x_988_;
v___y_975_ = v_size_989_;
goto v___jp_972_;
}
else
{
lean_object* v___x_990_; 
v___x_990_ = lean_unsigned_to_nat(0u);
v___y_973_ = v___x_987_;
v___y_974_ = v___x_988_;
v___y_975_ = v___x_990_;
goto v___jp_972_;
}
}
}
}
}
else
{
lean_object* v___x_1000_; lean_object* v___x_1001_; lean_object* v___x_1002_; lean_object* v___x_1004_; 
lean_del_object(v___x_796_);
v___x_1000_ = lean_nat_add(v___x_940_, v_size_941_);
v___x_1001_ = lean_nat_add(v___x_1000_, v_size_942_);
lean_dec(v_size_942_);
v___x_1002_ = lean_nat_add(v___x_1000_, v_size_958_);
lean_dec(v___x_1000_);
lean_inc_ref(v_l_793_);
if (v_isShared_957_ == 0)
{
lean_ctor_set(v___x_956_, 4, v_l_945_);
lean_ctor_set(v___x_956_, 3, v_l_793_);
lean_ctor_set(v___x_956_, 2, v_v_792_);
lean_ctor_set(v___x_956_, 1, v_k_791_);
lean_ctor_set(v___x_956_, 0, v___x_1002_);
v___x_1004_ = v___x_956_;
goto v_reusejp_1003_;
}
else
{
lean_object* v_reuseFailAlloc_1017_; 
v_reuseFailAlloc_1017_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1017_, 0, v___x_1002_);
lean_ctor_set(v_reuseFailAlloc_1017_, 1, v_k_791_);
lean_ctor_set(v_reuseFailAlloc_1017_, 2, v_v_792_);
lean_ctor_set(v_reuseFailAlloc_1017_, 3, v_l_793_);
lean_ctor_set(v_reuseFailAlloc_1017_, 4, v_l_945_);
v___x_1004_ = v_reuseFailAlloc_1017_;
goto v_reusejp_1003_;
}
v_reusejp_1003_:
{
lean_object* v___x_1006_; uint8_t v_isShared_1007_; uint8_t v_isSharedCheck_1011_; 
v_isSharedCheck_1011_ = !lean_is_exclusive(v_l_793_);
if (v_isSharedCheck_1011_ == 0)
{
lean_object* v_unused_1012_; lean_object* v_unused_1013_; lean_object* v_unused_1014_; lean_object* v_unused_1015_; lean_object* v_unused_1016_; 
v_unused_1012_ = lean_ctor_get(v_l_793_, 4);
lean_dec(v_unused_1012_);
v_unused_1013_ = lean_ctor_get(v_l_793_, 3);
lean_dec(v_unused_1013_);
v_unused_1014_ = lean_ctor_get(v_l_793_, 2);
lean_dec(v_unused_1014_);
v_unused_1015_ = lean_ctor_get(v_l_793_, 1);
lean_dec(v_unused_1015_);
v_unused_1016_ = lean_ctor_get(v_l_793_, 0);
lean_dec(v_unused_1016_);
v___x_1006_ = v_l_793_;
v_isShared_1007_ = v_isSharedCheck_1011_;
goto v_resetjp_1005_;
}
else
{
lean_dec(v_l_793_);
v___x_1006_ = lean_box(0);
v_isShared_1007_ = v_isSharedCheck_1011_;
goto v_resetjp_1005_;
}
v_resetjp_1005_:
{
lean_object* v___x_1009_; 
if (v_isShared_1007_ == 0)
{
lean_ctor_set(v___x_1006_, 4, v_r_946_);
lean_ctor_set(v___x_1006_, 3, v___x_1004_);
lean_ctor_set(v___x_1006_, 2, v_v_944_);
lean_ctor_set(v___x_1006_, 1, v_k_943_);
lean_ctor_set(v___x_1006_, 0, v___x_1001_);
v___x_1009_ = v___x_1006_;
goto v_reusejp_1008_;
}
else
{
lean_object* v_reuseFailAlloc_1010_; 
v_reuseFailAlloc_1010_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1010_, 0, v___x_1001_);
lean_ctor_set(v_reuseFailAlloc_1010_, 1, v_k_943_);
lean_ctor_set(v_reuseFailAlloc_1010_, 2, v_v_944_);
lean_ctor_set(v_reuseFailAlloc_1010_, 3, v___x_1004_);
lean_ctor_set(v_reuseFailAlloc_1010_, 4, v_r_946_);
v___x_1009_ = v_reuseFailAlloc_1010_;
goto v_reusejp_1008_;
}
v_reusejp_1008_:
{
return v___x_1009_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_1024_; 
v_l_1024_ = lean_ctor_get(v_impl_939_, 3);
lean_inc(v_l_1024_);
if (lean_obj_tag(v_l_1024_) == 0)
{
lean_object* v_r_1025_; lean_object* v_k_1026_; lean_object* v_v_1027_; lean_object* v___x_1029_; uint8_t v_isShared_1030_; uint8_t v_isSharedCheck_1050_; 
v_r_1025_ = lean_ctor_get(v_impl_939_, 4);
v_k_1026_ = lean_ctor_get(v_impl_939_, 1);
v_v_1027_ = lean_ctor_get(v_impl_939_, 2);
v_isSharedCheck_1050_ = !lean_is_exclusive(v_impl_939_);
if (v_isSharedCheck_1050_ == 0)
{
lean_object* v_unused_1051_; lean_object* v_unused_1052_; 
v_unused_1051_ = lean_ctor_get(v_impl_939_, 3);
lean_dec(v_unused_1051_);
v_unused_1052_ = lean_ctor_get(v_impl_939_, 0);
lean_dec(v_unused_1052_);
v___x_1029_ = v_impl_939_;
v_isShared_1030_ = v_isSharedCheck_1050_;
goto v_resetjp_1028_;
}
else
{
lean_inc(v_r_1025_);
lean_inc(v_v_1027_);
lean_inc(v_k_1026_);
lean_dec(v_impl_939_);
v___x_1029_ = lean_box(0);
v_isShared_1030_ = v_isSharedCheck_1050_;
goto v_resetjp_1028_;
}
v_resetjp_1028_:
{
lean_object* v_k_1031_; lean_object* v_v_1032_; lean_object* v___x_1034_; uint8_t v_isShared_1035_; uint8_t v_isSharedCheck_1046_; 
v_k_1031_ = lean_ctor_get(v_l_1024_, 1);
v_v_1032_ = lean_ctor_get(v_l_1024_, 2);
v_isSharedCheck_1046_ = !lean_is_exclusive(v_l_1024_);
if (v_isSharedCheck_1046_ == 0)
{
lean_object* v_unused_1047_; lean_object* v_unused_1048_; lean_object* v_unused_1049_; 
v_unused_1047_ = lean_ctor_get(v_l_1024_, 4);
lean_dec(v_unused_1047_);
v_unused_1048_ = lean_ctor_get(v_l_1024_, 3);
lean_dec(v_unused_1048_);
v_unused_1049_ = lean_ctor_get(v_l_1024_, 0);
lean_dec(v_unused_1049_);
v___x_1034_ = v_l_1024_;
v_isShared_1035_ = v_isSharedCheck_1046_;
goto v_resetjp_1033_;
}
else
{
lean_inc(v_v_1032_);
lean_inc(v_k_1031_);
lean_dec(v_l_1024_);
v___x_1034_ = lean_box(0);
v_isShared_1035_ = v_isSharedCheck_1046_;
goto v_resetjp_1033_;
}
v_resetjp_1033_:
{
lean_object* v___x_1036_; lean_object* v___x_1038_; 
v___x_1036_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_1025_, 2);
if (v_isShared_1035_ == 0)
{
lean_ctor_set(v___x_1034_, 4, v_r_1025_);
lean_ctor_set(v___x_1034_, 3, v_r_1025_);
lean_ctor_set(v___x_1034_, 2, v_v_792_);
lean_ctor_set(v___x_1034_, 1, v_k_791_);
lean_ctor_set(v___x_1034_, 0, v___x_940_);
v___x_1038_ = v___x_1034_;
goto v_reusejp_1037_;
}
else
{
lean_object* v_reuseFailAlloc_1045_; 
v_reuseFailAlloc_1045_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1045_, 0, v___x_940_);
lean_ctor_set(v_reuseFailAlloc_1045_, 1, v_k_791_);
lean_ctor_set(v_reuseFailAlloc_1045_, 2, v_v_792_);
lean_ctor_set(v_reuseFailAlloc_1045_, 3, v_r_1025_);
lean_ctor_set(v_reuseFailAlloc_1045_, 4, v_r_1025_);
v___x_1038_ = v_reuseFailAlloc_1045_;
goto v_reusejp_1037_;
}
v_reusejp_1037_:
{
lean_object* v___x_1040_; 
lean_inc(v_r_1025_);
if (v_isShared_1030_ == 0)
{
lean_ctor_set(v___x_1029_, 3, v_r_1025_);
lean_ctor_set(v___x_1029_, 0, v___x_940_);
v___x_1040_ = v___x_1029_;
goto v_reusejp_1039_;
}
else
{
lean_object* v_reuseFailAlloc_1044_; 
v_reuseFailAlloc_1044_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1044_, 0, v___x_940_);
lean_ctor_set(v_reuseFailAlloc_1044_, 1, v_k_1026_);
lean_ctor_set(v_reuseFailAlloc_1044_, 2, v_v_1027_);
lean_ctor_set(v_reuseFailAlloc_1044_, 3, v_r_1025_);
lean_ctor_set(v_reuseFailAlloc_1044_, 4, v_r_1025_);
v___x_1040_ = v_reuseFailAlloc_1044_;
goto v_reusejp_1039_;
}
v_reusejp_1039_:
{
lean_object* v___x_1042_; 
if (v_isShared_797_ == 0)
{
lean_ctor_set(v___x_796_, 4, v___x_1040_);
lean_ctor_set(v___x_796_, 3, v___x_1038_);
lean_ctor_set(v___x_796_, 2, v_v_1032_);
lean_ctor_set(v___x_796_, 1, v_k_1031_);
lean_ctor_set(v___x_796_, 0, v___x_1036_);
v___x_1042_ = v___x_796_;
goto v_reusejp_1041_;
}
else
{
lean_object* v_reuseFailAlloc_1043_; 
v_reuseFailAlloc_1043_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1043_, 0, v___x_1036_);
lean_ctor_set(v_reuseFailAlloc_1043_, 1, v_k_1031_);
lean_ctor_set(v_reuseFailAlloc_1043_, 2, v_v_1032_);
lean_ctor_set(v_reuseFailAlloc_1043_, 3, v___x_1038_);
lean_ctor_set(v_reuseFailAlloc_1043_, 4, v___x_1040_);
v___x_1042_ = v_reuseFailAlloc_1043_;
goto v_reusejp_1041_;
}
v_reusejp_1041_:
{
return v___x_1042_;
}
}
}
}
}
}
else
{
lean_object* v_r_1053_; 
v_r_1053_ = lean_ctor_get(v_impl_939_, 4);
lean_inc(v_r_1053_);
if (lean_obj_tag(v_r_1053_) == 0)
{
lean_object* v_k_1054_; lean_object* v_v_1055_; lean_object* v___x_1057_; uint8_t v_isShared_1058_; uint8_t v_isSharedCheck_1066_; 
v_k_1054_ = lean_ctor_get(v_impl_939_, 1);
v_v_1055_ = lean_ctor_get(v_impl_939_, 2);
v_isSharedCheck_1066_ = !lean_is_exclusive(v_impl_939_);
if (v_isSharedCheck_1066_ == 0)
{
lean_object* v_unused_1067_; lean_object* v_unused_1068_; lean_object* v_unused_1069_; 
v_unused_1067_ = lean_ctor_get(v_impl_939_, 4);
lean_dec(v_unused_1067_);
v_unused_1068_ = lean_ctor_get(v_impl_939_, 3);
lean_dec(v_unused_1068_);
v_unused_1069_ = lean_ctor_get(v_impl_939_, 0);
lean_dec(v_unused_1069_);
v___x_1057_ = v_impl_939_;
v_isShared_1058_ = v_isSharedCheck_1066_;
goto v_resetjp_1056_;
}
else
{
lean_inc(v_v_1055_);
lean_inc(v_k_1054_);
lean_dec(v_impl_939_);
v___x_1057_ = lean_box(0);
v_isShared_1058_ = v_isSharedCheck_1066_;
goto v_resetjp_1056_;
}
v_resetjp_1056_:
{
lean_object* v___x_1059_; lean_object* v___x_1061_; 
v___x_1059_ = lean_unsigned_to_nat(3u);
if (v_isShared_1058_ == 0)
{
lean_ctor_set(v___x_1057_, 4, v_l_1024_);
lean_ctor_set(v___x_1057_, 2, v_v_792_);
lean_ctor_set(v___x_1057_, 1, v_k_791_);
lean_ctor_set(v___x_1057_, 0, v___x_940_);
v___x_1061_ = v___x_1057_;
goto v_reusejp_1060_;
}
else
{
lean_object* v_reuseFailAlloc_1065_; 
v_reuseFailAlloc_1065_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1065_, 0, v___x_940_);
lean_ctor_set(v_reuseFailAlloc_1065_, 1, v_k_791_);
lean_ctor_set(v_reuseFailAlloc_1065_, 2, v_v_792_);
lean_ctor_set(v_reuseFailAlloc_1065_, 3, v_l_1024_);
lean_ctor_set(v_reuseFailAlloc_1065_, 4, v_l_1024_);
v___x_1061_ = v_reuseFailAlloc_1065_;
goto v_reusejp_1060_;
}
v_reusejp_1060_:
{
lean_object* v___x_1063_; 
if (v_isShared_797_ == 0)
{
lean_ctor_set(v___x_796_, 4, v_r_1053_);
lean_ctor_set(v___x_796_, 3, v___x_1061_);
lean_ctor_set(v___x_796_, 2, v_v_1055_);
lean_ctor_set(v___x_796_, 1, v_k_1054_);
lean_ctor_set(v___x_796_, 0, v___x_1059_);
v___x_1063_ = v___x_796_;
goto v_reusejp_1062_;
}
else
{
lean_object* v_reuseFailAlloc_1064_; 
v_reuseFailAlloc_1064_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1064_, 0, v___x_1059_);
lean_ctor_set(v_reuseFailAlloc_1064_, 1, v_k_1054_);
lean_ctor_set(v_reuseFailAlloc_1064_, 2, v_v_1055_);
lean_ctor_set(v_reuseFailAlloc_1064_, 3, v___x_1061_);
lean_ctor_set(v_reuseFailAlloc_1064_, 4, v_r_1053_);
v___x_1063_ = v_reuseFailAlloc_1064_;
goto v_reusejp_1062_;
}
v_reusejp_1062_:
{
return v___x_1063_;
}
}
}
}
else
{
lean_object* v___x_1070_; lean_object* v___x_1072_; 
v___x_1070_ = lean_unsigned_to_nat(2u);
if (v_isShared_797_ == 0)
{
lean_ctor_set(v___x_796_, 4, v_impl_939_);
lean_ctor_set(v___x_796_, 3, v_r_1053_);
lean_ctor_set(v___x_796_, 0, v___x_1070_);
v___x_1072_ = v___x_796_;
goto v_reusejp_1071_;
}
else
{
lean_object* v_reuseFailAlloc_1073_; 
v_reuseFailAlloc_1073_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1073_, 0, v___x_1070_);
lean_ctor_set(v_reuseFailAlloc_1073_, 1, v_k_791_);
lean_ctor_set(v_reuseFailAlloc_1073_, 2, v_v_792_);
lean_ctor_set(v_reuseFailAlloc_1073_, 3, v_r_1053_);
lean_ctor_set(v_reuseFailAlloc_1073_, 4, v_impl_939_);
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
}
}
}
else
{
lean_object* v___x_1075_; lean_object* v___x_1076_; 
v___x_1075_ = lean_unsigned_to_nat(1u);
v___x_1076_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1076_, 0, v___x_1075_);
lean_ctor_set(v___x_1076_, 1, v_k_787_);
lean_ctor_set(v___x_1076_, 2, v_v_788_);
lean_ctor_set(v___x_1076_, 3, v_t_789_);
lean_ctor_set(v___x_1076_, 4, v_t_789_);
return v___x_1076_;
}
}
}
static lean_object* _init_l_Lake_ExternLib_initFacetConfigs___closed__0(void){
_start:
{
lean_object* v___x_1077_; lean_object* v___x_1078_; lean_object* v___x_1079_; lean_object* v___x_1080_; 
v___x_1077_ = lean_box(1);
v___x_1078_ = l_Lake_ExternLib_defaultFacetConfig;
v___x_1079_ = l_Lake_ExternLib_defaultFacet;
v___x_1080_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_ExternLib_initFacetConfigs_spec__0___redArg(v___x_1079_, v___x_1078_, v___x_1077_);
return v___x_1080_;
}
}
static lean_object* _init_l_Lake_ExternLib_initFacetConfigs___closed__1(void){
_start:
{
lean_object* v___x_1081_; lean_object* v___x_1082_; lean_object* v___x_1083_; lean_object* v___x_1084_; 
v___x_1081_ = lean_obj_once(&l_Lake_ExternLib_initFacetConfigs___closed__0, &l_Lake_ExternLib_initFacetConfigs___closed__0_once, _init_l_Lake_ExternLib_initFacetConfigs___closed__0);
v___x_1082_ = l_Lake_ExternLib_staticFacetConfig;
v___x_1083_ = l_Lake_ExternLib_staticFacet;
v___x_1084_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_ExternLib_initFacetConfigs_spec__0___redArg(v___x_1083_, v___x_1082_, v___x_1081_);
return v___x_1084_;
}
}
static lean_object* _init_l_Lake_ExternLib_initFacetConfigs___closed__2(void){
_start:
{
lean_object* v___x_1085_; lean_object* v___x_1086_; lean_object* v___x_1087_; lean_object* v___x_1088_; 
v___x_1085_ = lean_obj_once(&l_Lake_ExternLib_initFacetConfigs___closed__1, &l_Lake_ExternLib_initFacetConfigs___closed__1_once, _init_l_Lake_ExternLib_initFacetConfigs___closed__1);
v___x_1086_ = l_Lake_ExternLib_sharedFacetConfig;
v___x_1087_ = l_Lake_ExternLib_sharedFacet;
v___x_1088_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_ExternLib_initFacetConfigs_spec__0___redArg(v___x_1087_, v___x_1086_, v___x_1085_);
return v___x_1088_;
}
}
static lean_object* _init_l_Lake_ExternLib_initFacetConfigs___closed__3(void){
_start:
{
lean_object* v___x_1089_; lean_object* v___x_1090_; lean_object* v___x_1091_; lean_object* v___x_1092_; 
v___x_1089_ = lean_obj_once(&l_Lake_ExternLib_initFacetConfigs___closed__2, &l_Lake_ExternLib_initFacetConfigs___closed__2_once, _init_l_Lake_ExternLib_initFacetConfigs___closed__2);
v___x_1090_ = l_Lake_ExternLib_dynlibFacetConfig;
v___x_1091_ = l_Lake_ExternLib_dynlibFacet;
v___x_1092_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_ExternLib_initFacetConfigs_spec__0___redArg(v___x_1091_, v___x_1090_, v___x_1089_);
return v___x_1092_;
}
}
static lean_object* _init_l_Lake_ExternLib_initFacetConfigs(void){
_start:
{
lean_object* v___x_1093_; 
v___x_1093_ = lean_obj_once(&l_Lake_ExternLib_initFacetConfigs___closed__3, &l_Lake_ExternLib_initFacetConfigs___closed__3_once, _init_l_Lake_ExternLib_initFacetConfigs___closed__3);
return v___x_1093_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_ExternLib_initFacetConfigs_spec__0(lean_object* v_00_u03b2_1094_, lean_object* v_k_1095_, lean_object* v_v_1096_, lean_object* v_t_1097_, lean_object* v_hl_1098_){
_start:
{
lean_object* v___x_1099_; 
v___x_1099_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_ExternLib_initFacetConfigs_spec__0___redArg(v_k_1095_, v_v_1096_, v_t_1097_);
return v___x_1099_;
}
}
lean_object* runtime_initialize_Lake_Config_FacetConfig(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Job_Monad(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Job_Register(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Common(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Infos(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_ExternLib(uint8_t builtin) {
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
res = runtime_initialize_Lake_Build_Job_Register(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Common(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Infos(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_ExternLib_staticFacetConfig = _init_l_Lake_ExternLib_staticFacetConfig();
lean_mark_persistent(l_Lake_ExternLib_staticFacetConfig);
l_Lake_ExternLib_sharedFacetConfig = _init_l_Lake_ExternLib_sharedFacetConfig();
lean_mark_persistent(l_Lake_ExternLib_sharedFacetConfig);
l_Lake_ExternLib_dynlibFacetConfig = _init_l_Lake_ExternLib_dynlibFacetConfig();
lean_mark_persistent(l_Lake_ExternLib_dynlibFacetConfig);
l_Lake_ExternLib_defaultFacetConfig = _init_l_Lake_ExternLib_defaultFacetConfig();
lean_mark_persistent(l_Lake_ExternLib_defaultFacetConfig);
l_Lake_ExternLib_initFacetConfigs = _init_l_Lake_ExternLib_initFacetConfigs();
lean_mark_persistent(l_Lake_ExternLib_initFacetConfigs);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_ExternLib(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Config_FacetConfig(uint8_t builtin);
lean_object* initialize_Lake_Build_Job_Monad(uint8_t builtin);
lean_object* initialize_Lake_Build_Job_Register(uint8_t builtin);
lean_object* initialize_Lake_Build_Common(uint8_t builtin);
lean_object* initialize_Lake_Build_Infos(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_ExternLib(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Config_FacetConfig(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Job_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Job_Register(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Common(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Infos(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_ExternLib(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_ExternLib(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_ExternLib(builtin);
}
#ifdef __cplusplus
}
#endif
