// Lean compiler output
// Module: Lake.Build.ToolchainTrace
// Imports: public import Lake.Build.Facets public import Lake.Build.Fetch public import Lake.Config.InstallPath public import Lean.Util.ToolchainDigest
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
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
extern uint64_t l_Lake_Hash_nil;
uint64_t lean_string_hash(lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_nat_to_int(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_splitOnAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* l_String_Slice_pos_x21(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lake_joinRelative(lean_object*, lean_object*);
lean_object* lean_io_realpath(lean_object*);
lean_object* l_Lean_Toolchain_Manifest_normalized_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Toolchain_Manifest_exact_x3f(lean_object*, lean_object*);
lean_object* l_Lake_BuildTrace_nil(lean_object*);
lean_object* l_Lean_Name_getRoot(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lake_BuildTrace_mix(lean_object*, lean_object*);
lean_object* lean_task_map(lean_object*, lean_object*, lean_object*, uint8_t);
static const lean_string_object l_Lake_isCompilerModule___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Init"};
static const lean_object* l_Lake_isCompilerModule___closed__0 = (const lean_object*)&l_Lake_isCompilerModule___closed__0_value;
static const lean_ctor_object l_Lake_isCompilerModule___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_isCompilerModule___closed__0_value),LEAN_SCALAR_PTR_LITERAL(152, 102, 12, 179, 200, 220, 30, 26)}};
static const lean_object* l_Lake_isCompilerModule___closed__1 = (const lean_object*)&l_Lake_isCompilerModule___closed__1_value;
static const lean_string_object l_Lake_isCompilerModule___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Std"};
static const lean_object* l_Lake_isCompilerModule___closed__2 = (const lean_object*)&l_Lake_isCompilerModule___closed__2_value;
static const lean_ctor_object l_Lake_isCompilerModule___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_isCompilerModule___closed__2_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_object* l_Lake_isCompilerModule___closed__3 = (const lean_object*)&l_Lake_isCompilerModule___closed__3_value;
static const lean_string_object l_Lake_isCompilerModule___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lake_isCompilerModule___closed__4 = (const lean_object*)&l_Lake_isCompilerModule___closed__4_value;
static const lean_ctor_object l_Lake_isCompilerModule___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_isCompilerModule___closed__4_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_object* l_Lake_isCompilerModule___closed__5 = (const lean_object*)&l_Lake_isCompilerModule___closed__5_value;
LEAN_EXPORT uint8_t l_Lake_isCompilerModule(lean_object*);
LEAN_EXPORT lean_object* l_Lake_isCompilerModule___boxed(lean_object*);
static const lean_string_object l___private_Lake_Build_ToolchainTrace_0__Lake_importedExtensions___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = ".olean"};
static const lean_object* l___private_Lake_Build_ToolchainTrace_0__Lake_importedExtensions___closed__0 = (const lean_object*)&l___private_Lake_Build_ToolchainTrace_0__Lake_importedExtensions___closed__0_value;
static const lean_string_object l___private_Lake_Build_ToolchainTrace_0__Lake_importedExtensions___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = ".olean.server"};
static const lean_object* l___private_Lake_Build_ToolchainTrace_0__Lake_importedExtensions___closed__1 = (const lean_object*)&l___private_Lake_Build_ToolchainTrace_0__Lake_importedExtensions___closed__1_value;
static const lean_string_object l___private_Lake_Build_ToolchainTrace_0__Lake_importedExtensions___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = ".olean.private"};
static const lean_object* l___private_Lake_Build_ToolchainTrace_0__Lake_importedExtensions___closed__2 = (const lean_object*)&l___private_Lake_Build_ToolchainTrace_0__Lake_importedExtensions___closed__2_value;
static const lean_string_object l___private_Lake_Build_ToolchainTrace_0__Lake_importedExtensions___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = ".ir.sig"};
static const lean_object* l___private_Lake_Build_ToolchainTrace_0__Lake_importedExtensions___closed__3 = (const lean_object*)&l___private_Lake_Build_ToolchainTrace_0__Lake_importedExtensions___closed__3_value;
static const lean_string_object l___private_Lake_Build_ToolchainTrace_0__Lake_importedExtensions___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = ".ir"};
static const lean_object* l___private_Lake_Build_ToolchainTrace_0__Lake_importedExtensions___closed__4 = (const lean_object*)&l___private_Lake_Build_ToolchainTrace_0__Lake_importedExtensions___closed__4_value;
static const lean_array_object l___private_Lake_Build_ToolchainTrace_0__Lake_importedExtensions___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*5, .m_other = 0, .m_tag = 246}, .m_size = 5, .m_capacity = 5, .m_data = {((lean_object*)&l___private_Lake_Build_ToolchainTrace_0__Lake_importedExtensions___closed__0_value),((lean_object*)&l___private_Lake_Build_ToolchainTrace_0__Lake_importedExtensions___closed__1_value),((lean_object*)&l___private_Lake_Build_ToolchainTrace_0__Lake_importedExtensions___closed__2_value),((lean_object*)&l___private_Lake_Build_ToolchainTrace_0__Lake_importedExtensions___closed__3_value),((lean_object*)&l___private_Lake_Build_ToolchainTrace_0__Lake_importedExtensions___closed__4_value)}};
static const lean_object* l___private_Lake_Build_ToolchainTrace_0__Lake_importedExtensions___closed__5 = (const lean_object*)&l___private_Lake_Build_ToolchainTrace_0__Lake_importedExtensions___closed__5_value;
LEAN_EXPORT const lean_object* l___private_Lake_Build_ToolchainTrace_0__Lake_importedExtensions = (const lean_object*)&l___private_Lake_Build_ToolchainTrace_0__Lake_importedExtensions___closed__5_value;
static const lean_string_object l___private_Lake_Build_ToolchainTrace_0__Lake_leanPrograms___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "cadical"};
static const lean_object* l___private_Lake_Build_ToolchainTrace_0__Lake_leanPrograms___closed__0 = (const lean_object*)&l___private_Lake_Build_ToolchainTrace_0__Lake_leanPrograms___closed__0_value;
static const lean_string_object l___private_Lake_Build_ToolchainTrace_0__Lake_leanPrograms___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lake"};
static const lean_object* l___private_Lake_Build_ToolchainTrace_0__Lake_leanPrograms___closed__1 = (const lean_object*)&l___private_Lake_Build_ToolchainTrace_0__Lake_leanPrograms___closed__1_value;
static const lean_string_object l___private_Lake_Build_ToolchainTrace_0__Lake_leanPrograms___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lean"};
static const lean_object* l___private_Lake_Build_ToolchainTrace_0__Lake_leanPrograms___closed__2 = (const lean_object*)&l___private_Lake_Build_ToolchainTrace_0__Lake_leanPrograms___closed__2_value;
static const lean_string_object l___private_Lake_Build_ToolchainTrace_0__Lake_leanPrograms___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "leanc"};
static const lean_object* l___private_Lake_Build_ToolchainTrace_0__Lake_leanPrograms___closed__3 = (const lean_object*)&l___private_Lake_Build_ToolchainTrace_0__Lake_leanPrograms___closed__3_value;
static const lean_string_object l___private_Lake_Build_ToolchainTrace_0__Lake_leanPrograms___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "leanchecker"};
static const lean_object* l___private_Lake_Build_ToolchainTrace_0__Lake_leanPrograms___closed__4 = (const lean_object*)&l___private_Lake_Build_ToolchainTrace_0__Lake_leanPrograms___closed__4_value;
static const lean_string_object l___private_Lake_Build_ToolchainTrace_0__Lake_leanPrograms___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "leanexport"};
static const lean_object* l___private_Lake_Build_ToolchainTrace_0__Lake_leanPrograms___closed__5 = (const lean_object*)&l___private_Lake_Build_ToolchainTrace_0__Lake_leanPrograms___closed__5_value;
static const lean_string_object l___private_Lake_Build_ToolchainTrace_0__Lake_leanPrograms___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "leanir"};
static const lean_object* l___private_Lake_Build_ToolchainTrace_0__Lake_leanPrograms___closed__6 = (const lean_object*)&l___private_Lake_Build_ToolchainTrace_0__Lake_leanPrograms___closed__6_value;
static const lean_string_object l___private_Lake_Build_ToolchainTrace_0__Lake_leanPrograms___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "leanmake"};
static const lean_object* l___private_Lake_Build_ToolchainTrace_0__Lake_leanPrograms___closed__7 = (const lean_object*)&l___private_Lake_Build_ToolchainTrace_0__Lake_leanPrograms___closed__7_value;
static const lean_string_object l___private_Lake_Build_ToolchainTrace_0__Lake_leanPrograms___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "leantar"};
static const lean_object* l___private_Lake_Build_ToolchainTrace_0__Lake_leanPrograms___closed__8 = (const lean_object*)&l___private_Lake_Build_ToolchainTrace_0__Lake_leanPrograms___closed__8_value;
static const lean_array_object l___private_Lake_Build_ToolchainTrace_0__Lake_leanPrograms___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*9, .m_other = 0, .m_tag = 246}, .m_size = 9, .m_capacity = 9, .m_data = {((lean_object*)&l___private_Lake_Build_ToolchainTrace_0__Lake_leanPrograms___closed__0_value),((lean_object*)&l___private_Lake_Build_ToolchainTrace_0__Lake_leanPrograms___closed__1_value),((lean_object*)&l___private_Lake_Build_ToolchainTrace_0__Lake_leanPrograms___closed__2_value),((lean_object*)&l___private_Lake_Build_ToolchainTrace_0__Lake_leanPrograms___closed__3_value),((lean_object*)&l___private_Lake_Build_ToolchainTrace_0__Lake_leanPrograms___closed__4_value),((lean_object*)&l___private_Lake_Build_ToolchainTrace_0__Lake_leanPrograms___closed__5_value),((lean_object*)&l___private_Lake_Build_ToolchainTrace_0__Lake_leanPrograms___closed__6_value),((lean_object*)&l___private_Lake_Build_ToolchainTrace_0__Lake_leanPrograms___closed__7_value),((lean_object*)&l___private_Lake_Build_ToolchainTrace_0__Lake_leanPrograms___closed__8_value)}};
static const lean_object* l___private_Lake_Build_ToolchainTrace_0__Lake_leanPrograms___closed__9 = (const lean_object*)&l___private_Lake_Build_ToolchainTrace_0__Lake_leanPrograms___closed__9_value;
LEAN_EXPORT const lean_object* l___private_Lake_Build_ToolchainTrace_0__Lake_leanPrograms = (const lean_object*)&l___private_Lake_Build_ToolchainTrace_0__Lake_leanPrograms___closed__9_value;
static const lean_string_object l_String_dropPrefix_x3f___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lib/"};
static const lean_object* l_String_dropPrefix_x3f___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__1___redArg___closed__0 = (const lean_object*)&l_String_dropPrefix_x3f___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__1___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l_String_dropPrefix_x3f___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__2___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "bin/"};
static const lean_object* l_String_dropPrefix_x3f___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__2___redArg___closed__0 = (const lean_object*)&l_String_dropPrefix_x3f___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__2___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__2___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__0_spec__0___redArg(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__0___boxed(lean_object*);
static const lean_string_object l___private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "libLake"};
static const lean_object* l___private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile___closed__0 = (const lean_object*)&l___private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile___closed__0_value;
LEAN_EXPORT uint8_t l___private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile___boxed(lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_String_dropSuffix_x3f___at___00Lake_nativeCompileFile_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = ".exe"};
static const lean_object* l_String_dropSuffix_x3f___at___00Lake_nativeCompileFile_spec__1___redArg___closed__0 = (const lean_object*)&l_String_dropSuffix_x3f___at___00Lake_nativeCompileFile_spec__1___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00Lake_nativeCompileFile_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00Lake_nativeCompileFile_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00Lake_nativeCompileFile_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_nativeCompileFile_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_nativeCompileFile_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00Lake_nativeCompileFile_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00Lake_nativeCompileFile_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_nativeCompileFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "lib/lean/"};
static const lean_object* l_Lake_nativeCompileFile___closed__0 = (const lean_object*)&l_Lake_nativeCompileFile___closed__0_value;
static const lean_string_object l_Lake_nativeCompileFile___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "libexec/"};
static const lean_object* l_Lake_nativeCompileFile___closed__1 = (const lean_object*)&l_Lake_nativeCompileFile___closed__1_value;
static const lean_string_object l_Lake_nativeCompileFile___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "include/"};
static const lean_object* l_Lake_nativeCompileFile___closed__2 = (const lean_object*)&l_Lake_nativeCompileFile___closed__2_value;
LEAN_EXPORT uint8_t l_Lake_nativeCompileFile(lean_object*);
LEAN_EXPORT lean_object* l_Lake_nativeCompileFile___boxed(lean_object*);
static const lean_string_object l___private_Lake_Build_ToolchainTrace_0__Lake_isSharedLibName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = ".dll"};
static const lean_object* l___private_Lake_Build_ToolchainTrace_0__Lake_isSharedLibName___closed__0 = (const lean_object*)&l___private_Lake_Build_ToolchainTrace_0__Lake_isSharedLibName___closed__0_value;
static const lean_string_object l___private_Lake_Build_ToolchainTrace_0__Lake_isSharedLibName___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = ".so."};
static const lean_object* l___private_Lake_Build_ToolchainTrace_0__Lake_isSharedLibName___closed__1 = (const lean_object*)&l___private_Lake_Build_ToolchainTrace_0__Lake_isSharedLibName___closed__1_value;
static const lean_string_object l___private_Lake_Build_ToolchainTrace_0__Lake_isSharedLibName___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = ".dylib"};
static const lean_object* l___private_Lake_Build_ToolchainTrace_0__Lake_isSharedLibName___closed__2 = (const lean_object*)&l___private_Lake_Build_ToolchainTrace_0__Lake_isSharedLibName___closed__2_value;
static const lean_string_object l___private_Lake_Build_ToolchainTrace_0__Lake_isSharedLibName___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = ".so"};
static const lean_object* l___private_Lake_Build_ToolchainTrace_0__Lake_isSharedLibName___closed__3 = (const lean_object*)&l___private_Lake_Build_ToolchainTrace_0__Lake_isSharedLibName___closed__3_value;
LEAN_EXPORT uint8_t l___private_Lake_Build_ToolchainTrace_0__Lake_isSharedLibName(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ToolchainTrace_0__Lake_isSharedLibName___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_nativeLinkFile_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_nativeLinkFile_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_nativeLinkFile_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_nativeLinkFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "lib"};
static const lean_object* l_Lake_nativeLinkFile___closed__0 = (const lean_object*)&l_Lake_nativeLinkFile___closed__0_value;
static const lean_string_object l_Lake_nativeLinkFile___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ".a"};
static const lean_object* l_Lake_nativeLinkFile___closed__1 = (const lean_object*)&l_Lake_nativeLinkFile___closed__1_value;
LEAN_EXPORT uint8_t l_Lake_nativeLinkFile(lean_object*);
LEAN_EXPORT lean_object* l_Lake_nativeLinkFile___boxed(lean_object*);
static const lean_string_object l_Lake_leanirFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "lib/lean/libLeanIR.a"};
static const lean_object* l_Lake_leanirFile___closed__0 = (const lean_object*)&l_Lake_leanirFile___closed__0_value;
static const lean_string_object l_Lake_leanirFile___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "lib/lean/LeanIR/"};
static const lean_object* l_Lake_leanirFile___closed__1 = (const lean_object*)&l_Lake_leanirFile___closed__1_value;
static const lean_string_object l_Lake_leanirFile___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "bin/leanir"};
static const lean_object* l_Lake_leanirFile___closed__2 = (const lean_object*)&l_Lake_leanirFile___closed__2_value;
static const lean_string_object l_Lake_leanirFile___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "bin/leanir.exe"};
static const lean_object* l_Lake_leanirFile___closed__3 = (const lean_object*)&l_Lake_leanirFile___closed__3_value;
static const lean_string_object l_Lake_leanirFile___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "lib/lean/LeanIR."};
static const lean_object* l_Lake_leanirFile___closed__4 = (const lean_object*)&l_Lake_leanirFile___closed__4_value;
LEAN_EXPORT uint8_t l_Lake_leanirFile(lean_object*);
LEAN_EXPORT lean_object* l_Lake_leanirFile___boxed(lean_object*);
static const lean_string_object l_Lake_toolchainTraces___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = ", commit "};
static const lean_object* l_Lake_toolchainTraces___lam__0___closed__0 = (const lean_object*)&l_Lake_toolchainTraces___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_toolchainTraces___lam__0(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_toolchainTraces___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_toolchainTraces_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_toolchainTraces_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\t"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___closed__0_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___closed__1;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___closed__2;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static size_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___closed__3;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___closed__4_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_toolchainTraces___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "toolchain modules"};
static const lean_object* l_Lake_toolchainTraces___closed__0 = (const lean_object*)&l_Lake_toolchainTraces___closed__0_value;
static const lean_string_object l_Lake_toolchainTraces___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "toolchain native files"};
static const lean_object* l_Lake_toolchainTraces___closed__1 = (const lean_object*)&l_Lake_toolchainTraces___closed__1_value;
static const lean_string_object l_Lake_toolchainTraces___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "toolchain leanir files"};
static const lean_object* l_Lake_toolchainTraces___closed__2 = (const lean_object*)&l_Lake_toolchainTraces___closed__2_value;
static const lean_array_object l_Lake_toolchainTraces___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_toolchainTraces___closed__3 = (const lean_object*)&l_Lake_toolchainTraces___closed__3_value;
LEAN_EXPORT lean_object* l_Lake_toolchainTraces___closed__4___boxed__const__1;
static lean_once_cell_t l_Lake_toolchainTraces___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_toolchainTraces___closed__4;
static lean_once_cell_t l_Lake_toolchainTraces___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_toolchainTraces___closed__5;
static lean_once_cell_t l_Lake_toolchainTraces___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_toolchainTraces___closed__6;
static lean_once_cell_t l_Lake_toolchainTraces___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_toolchainTraces___closed__7;
static const lean_string_object l_Lake_toolchainTraces___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "toolchain modules outside the compiler"};
static const lean_object* l_Lake_toolchainTraces___closed__8 = (const lean_object*)&l_Lake_toolchainTraces___closed__8_value;
static lean_once_cell_t l_Lake_toolchainTraces___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_toolchainTraces___closed__9;
static lean_once_cell_t l_Lake_toolchainTraces___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_toolchainTraces___closed__10;
static const lean_string_object l_Lake_toolchainTraces___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "toolchain files of a native compile"};
static const lean_object* l_Lake_toolchainTraces___closed__11 = (const lean_object*)&l_Lake_toolchainTraces___closed__11_value;
static const lean_string_object l_Lake_toolchainTraces___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "toolchain files of a native link"};
static const lean_object* l_Lake_toolchainTraces___closed__12 = (const lean_object*)&l_Lake_toolchainTraces___closed__12_value;
static const lean_string_object l_Lake_toolchainTraces___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "toolchain files of leanir"};
static const lean_object* l_Lake_toolchainTraces___closed__13 = (const lean_object*)&l_Lake_toolchainTraces___closed__13_value;
static lean_once_cell_t l_Lake_toolchainTraces___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_toolchainTraces___closed__14;
static lean_once_cell_t l_Lake_toolchainTraces___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_toolchainTraces___closed__15;
static lean_once_cell_t l_Lake_toolchainTraces___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_toolchainTraces___closed__16;
static lean_once_cell_t l_Lake_toolchainTraces___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_toolchainTraces___closed__17;
LEAN_EXPORT lean_object* l_Lake_toolchainTraces(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_toolchainTraces___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_ModuleImportInfo_mixToolchainModules___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_ModuleImportInfo_mixToolchainModules___closed__0 = (const lean_object*)&l_Lake_ModuleImportInfo_mixToolchainModules___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_ModuleImportInfo_mixToolchainModules(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_addToolchainImport___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_addToolchainImport___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_addToolchainImport___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_addToolchainImport(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_addToolchainImport___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_isCompilerModule(lean_object* v_mod_10_){
_start:
{
lean_object* v_root_11_; lean_object* v___x_12_; uint8_t v___x_13_; 
v_root_11_ = l_Lean_Name_getRoot(v_mod_10_);
v___x_12_ = ((lean_object*)(l_Lake_isCompilerModule___closed__1));
v___x_13_ = lean_name_eq(v_root_11_, v___x_12_);
if (v___x_13_ == 0)
{
lean_object* v___x_14_; uint8_t v___x_15_; 
v___x_14_ = ((lean_object*)(l_Lake_isCompilerModule___closed__3));
v___x_15_ = lean_name_eq(v_root_11_, v___x_14_);
if (v___x_15_ == 0)
{
lean_object* v___x_16_; uint8_t v___x_17_; 
v___x_16_ = ((lean_object*)(l_Lake_isCompilerModule___closed__5));
v___x_17_ = lean_name_eq(v_root_11_, v___x_16_);
lean_dec(v_root_11_);
return v___x_17_;
}
else
{
lean_dec(v_root_11_);
return v___x_15_;
}
}
else
{
lean_dec(v_root_11_);
return v___x_13_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_isCompilerModule___boxed(lean_object* v_mod_18_){
_start:
{
uint8_t v_res_19_; lean_object* v_r_20_; 
v_res_19_ = l_Lake_isCompilerModule(v_mod_18_);
lean_dec(v_mod_18_);
v_r_20_ = lean_box(v_res_19_);
return v_r_20_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__1___redArg(lean_object* v_s_70_){
_start:
{
lean_object* v___x_71_; lean_object* v___x_72_; uint8_t v___x_73_; 
v___x_71_ = lean_string_utf8_byte_size(v_s_70_);
v___x_72_ = lean_unsigned_to_nat(4u);
v___x_73_ = lean_nat_dec_le(v___x_72_, v___x_71_);
if (v___x_73_ == 0)
{
lean_object* v___x_74_; 
lean_dec_ref(v_s_70_);
v___x_74_ = lean_box(0);
return v___x_74_;
}
else
{
lean_object* v___x_75_; lean_object* v___x_76_; uint8_t v___x_77_; 
v___x_75_ = ((lean_object*)(l_String_dropPrefix_x3f___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__1___redArg___closed__0));
v___x_76_ = lean_unsigned_to_nat(0u);
v___x_77_ = lean_string_memcmp(v_s_70_, v___x_75_, v___x_76_, v___x_76_, v___x_72_);
if (v___x_77_ == 0)
{
lean_object* v___x_78_; 
lean_dec_ref(v_s_70_);
v___x_78_ = lean_box(0);
return v___x_78_;
}
else
{
lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; 
lean_inc_ref(v_s_70_);
v___x_79_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_79_, 0, v_s_70_);
lean_ctor_set(v___x_79_, 1, v___x_76_);
lean_ctor_set(v___x_79_, 2, v___x_71_);
v___x_80_ = l_String_Slice_pos_x21(v___x_79_, v___x_72_);
lean_dec_ref_known(v___x_79_, 3);
v___x_81_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_81_, 0, v_s_70_);
lean_ctor_set(v___x_81_, 1, v___x_80_);
lean_ctor_set(v___x_81_, 2, v___x_71_);
v___x_82_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_82_, 0, v___x_81_);
return v___x_82_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__1(lean_object* v_s_83_, lean_object* v_pat_84_){
_start:
{
lean_object* v___x_85_; 
v___x_85_ = l_String_dropPrefix_x3f___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__1___redArg(v_s_83_);
return v___x_85_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__1___boxed(lean_object* v_s_86_, lean_object* v_pat_87_){
_start:
{
lean_object* v_res_88_; 
v_res_88_ = l_String_dropPrefix_x3f___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__1(v_s_86_, v_pat_87_);
lean_dec_ref(v_pat_87_);
return v_res_88_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__2___redArg(lean_object* v_s_90_){
_start:
{
lean_object* v___x_91_; lean_object* v___x_92_; uint8_t v___x_93_; 
v___x_91_ = lean_string_utf8_byte_size(v_s_90_);
v___x_92_ = lean_unsigned_to_nat(4u);
v___x_93_ = lean_nat_dec_le(v___x_92_, v___x_91_);
if (v___x_93_ == 0)
{
lean_object* v___x_94_; 
lean_dec_ref(v_s_90_);
v___x_94_ = lean_box(0);
return v___x_94_;
}
else
{
lean_object* v___x_95_; lean_object* v___x_96_; uint8_t v___x_97_; 
v___x_95_ = ((lean_object*)(l_String_dropPrefix_x3f___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__2___redArg___closed__0));
v___x_96_ = lean_unsigned_to_nat(0u);
v___x_97_ = lean_string_memcmp(v_s_90_, v___x_95_, v___x_96_, v___x_96_, v___x_92_);
if (v___x_97_ == 0)
{
lean_object* v___x_98_; 
lean_dec_ref(v_s_90_);
v___x_98_ = lean_box(0);
return v___x_98_;
}
else
{
lean_object* v___x_99_; lean_object* v___x_100_; lean_object* v___x_101_; lean_object* v___x_102_; 
lean_inc_ref(v_s_90_);
v___x_99_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_99_, 0, v_s_90_);
lean_ctor_set(v___x_99_, 1, v___x_96_);
lean_ctor_set(v___x_99_, 2, v___x_91_);
v___x_100_ = l_String_Slice_pos_x21(v___x_99_, v___x_92_);
lean_dec_ref_known(v___x_99_, 3);
v___x_101_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_101_, 0, v_s_90_);
lean_ctor_set(v___x_101_, 1, v___x_100_);
lean_ctor_set(v___x_101_, 2, v___x_91_);
v___x_102_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_102_, 0, v___x_101_);
return v___x_102_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__2(lean_object* v_s_103_, lean_object* v_pat_104_){
_start:
{
lean_object* v___x_105_; 
v___x_105_ = l_String_dropPrefix_x3f___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__2___redArg(v_s_103_);
return v___x_105_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__2___boxed(lean_object* v_s_106_, lean_object* v_pat_107_){
_start:
{
lean_object* v_res_108_; 
v_res_108_ = l_String_dropPrefix_x3f___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__2(v_s_106_, v_pat_107_);
lean_dec_ref(v_pat_107_);
return v_res_108_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__0_spec__0___redArg(lean_object* v_s_109_, lean_object* v_a_110_, uint8_t v_b_111_){
_start:
{
lean_object* v_str_112_; lean_object* v_startInclusive_113_; lean_object* v_endExclusive_114_; lean_object* v___x_115_; uint8_t v_decide_116_; 
v_str_112_ = lean_ctor_get(v_s_109_, 0);
v_startInclusive_113_ = lean_ctor_get(v_s_109_, 1);
v_endExclusive_114_ = lean_ctor_get(v_s_109_, 2);
v___x_115_ = lean_nat_sub(v_endExclusive_114_, v_startInclusive_113_);
v_decide_116_ = lean_nat_dec_eq(v_a_110_, v___x_115_);
lean_dec(v___x_115_);
if (v_decide_116_ == 0)
{
lean_object* v___x_117_; uint32_t v___x_118_; uint32_t v___x_119_; uint8_t v___x_120_; 
v___x_117_ = lean_nat_add(v_startInclusive_113_, v_a_110_);
lean_dec(v_a_110_);
v___x_118_ = lean_string_utf8_get_fast(v_str_112_, v___x_117_);
v___x_119_ = 47;
v___x_120_ = lean_uint32_dec_eq(v___x_118_, v___x_119_);
if (v___x_120_ == 0)
{
lean_object* v___x_121_; lean_object* v___x_122_; 
v___x_121_ = lean_string_utf8_next_fast(v_str_112_, v___x_117_);
lean_dec(v___x_117_);
v___x_122_ = lean_nat_sub(v___x_121_, v_startInclusive_113_);
v_a_110_ = v___x_122_;
v_b_111_ = v___x_120_;
goto _start;
}
else
{
lean_dec(v___x_117_);
return v___x_120_;
}
}
else
{
lean_dec(v_a_110_);
return v_b_111_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__0_spec__0___redArg___boxed(lean_object* v_s_124_, lean_object* v_a_125_, lean_object* v_b_126_){
_start:
{
uint8_t v_b_boxed_127_; uint8_t v_res_128_; lean_object* v_r_129_; 
v_b_boxed_127_ = lean_unbox(v_b_126_);
v_res_128_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__0_spec__0___redArg(v_s_124_, v_a_125_, v_b_boxed_127_);
lean_dec_ref(v_s_124_);
v_r_129_ = lean_box(v_res_128_);
return v_r_129_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__0(lean_object* v_s_130_){
_start:
{
lean_object* v_searcher_131_; uint8_t v___x_132_; uint8_t v___x_133_; 
v_searcher_131_ = lean_unsigned_to_nat(0u);
v___x_132_ = 0;
v___x_133_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__0_spec__0___redArg(v_s_130_, v_searcher_131_, v___x_132_);
return v___x_133_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__0___boxed(lean_object* v_s_134_){
_start:
{
uint8_t v_res_135_; lean_object* v_r_136_; 
v_res_135_ = l_String_Slice_contains___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__0(v_s_134_);
lean_dec_ref(v_s_134_);
v_r_136_ = lean_box(v_res_135_);
return v_r_136_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile(lean_object* v_rel_138_){
_start:
{
lean_object* v_val_140_; lean_object* v___x_160_; 
lean_inc_ref(v_rel_138_);
v___x_160_ = l_String_dropPrefix_x3f___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__1___redArg(v_rel_138_);
if (lean_obj_tag(v___x_160_) == 0)
{
lean_object* v___x_161_; 
v___x_161_ = l_String_dropPrefix_x3f___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__2___redArg(v_rel_138_);
if (lean_obj_tag(v___x_161_) == 0)
{
uint8_t v___x_162_; 
v___x_162_ = 0;
return v___x_162_;
}
else
{
lean_object* v_val_163_; 
v_val_163_ = lean_ctor_get(v___x_161_, 0);
lean_inc(v_val_163_);
lean_dec_ref_known(v___x_161_, 1);
v_val_140_ = v_val_163_;
goto v___jp_139_;
}
}
else
{
lean_object* v_val_164_; 
lean_dec_ref(v_rel_138_);
v_val_164_ = lean_ctor_get(v___x_160_, 0);
lean_inc(v_val_164_);
lean_dec_ref_known(v___x_160_, 1);
v_val_140_ = v_val_164_;
goto v___jp_139_;
}
v___jp_139_:
{
lean_object* v_str_141_; lean_object* v_startInclusive_142_; lean_object* v_endExclusive_143_; lean_object* v___x_145_; uint8_t v_isShared_146_; uint8_t v_isSharedCheck_159_; 
v_str_141_ = lean_ctor_get(v_val_140_, 0);
v_startInclusive_142_ = lean_ctor_get(v_val_140_, 1);
v_endExclusive_143_ = lean_ctor_get(v_val_140_, 2);
v_isSharedCheck_159_ = !lean_is_exclusive(v_val_140_);
if (v_isSharedCheck_159_ == 0)
{
v___x_145_ = v_val_140_;
v_isShared_146_ = v_isSharedCheck_159_;
goto v_resetjp_144_;
}
else
{
lean_inc(v_endExclusive_143_);
lean_inc(v_startInclusive_142_);
lean_inc(v_str_141_);
lean_dec(v_val_140_);
v___x_145_ = lean_box(0);
v_isShared_146_ = v_isSharedCheck_159_;
goto v_resetjp_144_;
}
v_resetjp_144_:
{
lean_object* v_name_147_; lean_object* v___x_148_; lean_object* v___x_149_; lean_object* v___x_151_; 
v_name_147_ = lean_string_utf8_extract_fast(v_str_141_, v_startInclusive_142_, v_endExclusive_143_);
lean_dec(v_endExclusive_143_);
lean_dec(v_startInclusive_142_);
lean_dec_ref(v_str_141_);
v___x_148_ = lean_unsigned_to_nat(0u);
v___x_149_ = lean_string_utf8_byte_size(v_name_147_);
lean_inc_ref(v_name_147_);
if (v_isShared_146_ == 0)
{
lean_ctor_set(v___x_145_, 2, v___x_149_);
lean_ctor_set(v___x_145_, 1, v___x_148_);
lean_ctor_set(v___x_145_, 0, v_name_147_);
v___x_151_ = v___x_145_;
goto v_reusejp_150_;
}
else
{
lean_object* v_reuseFailAlloc_158_; 
v_reuseFailAlloc_158_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_158_, 0, v_name_147_);
lean_ctor_set(v_reuseFailAlloc_158_, 1, v___x_148_);
lean_ctor_set(v_reuseFailAlloc_158_, 2, v___x_149_);
v___x_151_ = v_reuseFailAlloc_158_;
goto v_reusejp_150_;
}
v_reusejp_150_:
{
uint8_t v___x_152_; 
v___x_152_ = l_String_Slice_contains___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__0(v___x_151_);
lean_dec_ref(v___x_151_);
if (v___x_152_ == 0)
{
lean_object* v___x_153_; uint8_t v___x_154_; 
v___x_153_ = lean_unsigned_to_nat(7u);
v___x_154_ = lean_nat_dec_le(v___x_153_, v___x_149_);
if (v___x_154_ == 0)
{
lean_dec_ref(v_name_147_);
return v___x_154_;
}
else
{
lean_object* v___x_155_; uint8_t v___x_156_; 
v___x_155_ = ((lean_object*)(l___private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile___closed__0));
v___x_156_ = lean_string_memcmp(v_name_147_, v___x_155_, v___x_148_, v___x_148_, v___x_153_);
lean_dec_ref(v_name_147_);
return v___x_156_;
}
}
else
{
uint8_t v___x_157_; 
lean_dec_ref(v_name_147_);
v___x_157_ = 0;
return v___x_157_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile___boxed(lean_object* v_rel_165_){
_start:
{
uint8_t v_res_166_; lean_object* v_r_167_; 
v_res_166_ = l___private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile(v_rel_165_);
v_r_167_ = lean_box(v_res_166_);
return v_r_167_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__0_spec__0(lean_object* v_s_168_, lean_object* v_inst_169_, lean_object* v_R_170_, lean_object* v_a_171_, uint8_t v_b_172_, lean_object* v_c_173_){
_start:
{
uint8_t v___x_174_; 
v___x_174_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__0_spec__0___redArg(v_s_168_, v_a_171_, v_b_172_);
return v___x_174_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__0_spec__0___boxed(lean_object* v_s_175_, lean_object* v_inst_176_, lean_object* v_R_177_, lean_object* v_a_178_, lean_object* v_b_179_, lean_object* v_c_180_){
_start:
{
uint8_t v_b_boxed_181_; uint8_t v_res_182_; lean_object* v_r_183_; 
v_b_boxed_181_ = lean_unbox(v_b_179_);
v_res_182_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__0_spec__0(v_s_175_, v_inst_176_, v_R_177_, v_a_178_, v_b_boxed_181_, v_c_180_);
lean_dec_ref(v_s_175_);
v_r_183_ = lean_box(v_res_182_);
return v_r_183_;
}
}
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00Lake_nativeCompileFile_spec__1___redArg(lean_object* v_s_185_){
_start:
{
lean_object* v___x_186_; lean_object* v___x_187_; uint8_t v___x_188_; 
v___x_186_ = lean_string_utf8_byte_size(v_s_185_);
v___x_187_ = lean_unsigned_to_nat(4u);
v___x_188_ = lean_nat_dec_le(v___x_187_, v___x_186_);
if (v___x_188_ == 0)
{
lean_object* v___x_189_; 
lean_dec_ref(v_s_185_);
v___x_189_ = lean_box(0);
return v___x_189_;
}
else
{
lean_object* v___x_190_; lean_object* v___x_191_; lean_object* v___x_192_; uint8_t v___x_193_; 
v___x_190_ = ((lean_object*)(l_String_dropSuffix_x3f___at___00Lake_nativeCompileFile_spec__1___redArg___closed__0));
v___x_191_ = lean_unsigned_to_nat(0u);
v___x_192_ = lean_nat_sub(v___x_186_, v___x_187_);
v___x_193_ = lean_string_memcmp(v_s_185_, v___x_190_, v___x_192_, v___x_191_, v___x_187_);
if (v___x_193_ == 0)
{
lean_object* v___x_194_; 
lean_dec(v___x_192_);
lean_dec_ref(v_s_185_);
v___x_194_ = lean_box(0);
return v___x_194_;
}
else
{
lean_object* v___x_195_; lean_object* v___x_196_; lean_object* v___x_197_; lean_object* v___x_198_; 
lean_inc_ref(v_s_185_);
v___x_195_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_195_, 0, v_s_185_);
lean_ctor_set(v___x_195_, 1, v___x_191_);
lean_ctor_set(v___x_195_, 2, v___x_186_);
v___x_196_ = l_String_Slice_pos_x21(v___x_195_, v___x_192_);
lean_dec(v___x_192_);
lean_dec_ref_known(v___x_195_, 3);
v___x_197_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_197_, 0, v_s_185_);
lean_ctor_set(v___x_197_, 1, v___x_191_);
lean_ctor_set(v___x_197_, 2, v___x_196_);
v___x_198_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_198_, 0, v___x_197_);
return v___x_198_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00Lake_nativeCompileFile_spec__1(lean_object* v_s_199_, lean_object* v_pat_200_){
_start:
{
lean_object* v___x_201_; 
v___x_201_ = l_String_dropSuffix_x3f___at___00Lake_nativeCompileFile_spec__1___redArg(v_s_199_);
return v___x_201_;
}
}
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00Lake_nativeCompileFile_spec__1___boxed(lean_object* v_s_202_, lean_object* v_pat_203_){
_start:
{
lean_object* v_res_204_; 
v_res_204_ = l_String_dropSuffix_x3f___at___00Lake_nativeCompileFile_spec__1(v_s_202_, v_pat_203_);
lean_dec_ref(v_pat_203_);
return v_res_204_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_nativeCompileFile_spec__0_spec__0(lean_object* v_a_205_, lean_object* v_as_206_, size_t v_i_207_, size_t v_stop_208_){
_start:
{
uint8_t v___x_209_; 
v___x_209_ = lean_usize_dec_eq(v_i_207_, v_stop_208_);
if (v___x_209_ == 0)
{
lean_object* v___x_210_; uint8_t v___x_211_; 
v___x_210_ = lean_array_uget_borrowed(v_as_206_, v_i_207_);
v___x_211_ = lean_string_dec_eq(v_a_205_, v___x_210_);
if (v___x_211_ == 0)
{
size_t v___x_212_; size_t v___x_213_; 
v___x_212_ = ((size_t)1ULL);
v___x_213_ = lean_usize_add(v_i_207_, v___x_212_);
v_i_207_ = v___x_213_;
goto _start;
}
else
{
return v___x_211_;
}
}
else
{
uint8_t v___x_215_; 
v___x_215_ = 0;
return v___x_215_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_nativeCompileFile_spec__0_spec__0___boxed(lean_object* v_a_216_, lean_object* v_as_217_, lean_object* v_i_218_, lean_object* v_stop_219_){
_start:
{
size_t v_i_boxed_220_; size_t v_stop_boxed_221_; uint8_t v_res_222_; lean_object* v_r_223_; 
v_i_boxed_220_ = lean_unbox_usize(v_i_218_);
lean_dec(v_i_218_);
v_stop_boxed_221_ = lean_unbox_usize(v_stop_219_);
lean_dec(v_stop_219_);
v_res_222_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_nativeCompileFile_spec__0_spec__0(v_a_216_, v_as_217_, v_i_boxed_220_, v_stop_boxed_221_);
lean_dec_ref(v_as_217_);
lean_dec_ref(v_a_216_);
v_r_223_ = lean_box(v_res_222_);
return v_r_223_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00Lake_nativeCompileFile_spec__0(lean_object* v_as_224_, lean_object* v_a_225_){
_start:
{
lean_object* v___x_226_; lean_object* v___x_227_; uint8_t v___x_228_; 
v___x_226_ = lean_unsigned_to_nat(0u);
v___x_227_ = lean_array_get_size(v_as_224_);
v___x_228_ = lean_nat_dec_lt(v___x_226_, v___x_227_);
if (v___x_228_ == 0)
{
return v___x_228_;
}
else
{
size_t v___x_229_; size_t v___x_230_; uint8_t v___x_231_; 
v___x_229_ = ((size_t)0ULL);
v___x_230_ = lean_usize_of_nat(v___x_227_);
v___x_231_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_nativeCompileFile_spec__0_spec__0(v_a_225_, v_as_224_, v___x_229_, v___x_230_);
return v___x_231_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00Lake_nativeCompileFile_spec__0___boxed(lean_object* v_as_232_, lean_object* v_a_233_){
_start:
{
uint8_t v_res_234_; lean_object* v_r_235_; 
v_res_234_ = l_Array_contains___at___00Lake_nativeCompileFile_spec__0(v_as_232_, v_a_233_);
lean_dec_ref(v_a_233_);
lean_dec_ref(v_as_232_);
v_r_235_ = lean_box(v_res_234_);
return v_r_235_;
}
}
LEAN_EXPORT uint8_t l_Lake_nativeCompileFile(lean_object* v_rel_239_){
_start:
{
lean_object* v___y_241_; uint8_t v___y_242_; lean_object* v___y_243_; uint8_t v___y_247_; uint8_t v___y_271_; uint8_t v___x_282_; 
lean_inc_ref(v_rel_239_);
v___x_282_ = l___private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile(v_rel_239_);
if (v___x_282_ == 0)
{
uint8_t v___x_283_; lean_object* v___x_291_; lean_object* v___x_292_; uint8_t v___x_293_; 
v___x_283_ = 1;
v___x_291_ = lean_string_utf8_byte_size(v_rel_239_);
v___x_292_ = lean_unsigned_to_nat(8u);
v___x_293_ = lean_nat_dec_le(v___x_292_, v___x_291_);
if (v___x_293_ == 0)
{
goto v___jp_284_;
}
else
{
lean_object* v___x_294_; lean_object* v___x_295_; uint8_t v___x_296_; 
v___x_294_ = ((lean_object*)(l_Lake_nativeCompileFile___closed__2));
v___x_295_ = lean_unsigned_to_nat(0u);
v___x_296_ = lean_string_memcmp(v_rel_239_, v___x_294_, v___x_295_, v___x_295_, v___x_292_);
if (v___x_296_ == 0)
{
goto v___jp_284_;
}
else
{
lean_dec_ref(v_rel_239_);
return v___x_283_;
}
}
v___jp_284_:
{
lean_object* v___x_285_; lean_object* v___x_286_; uint8_t v___x_287_; 
v___x_285_ = lean_string_utf8_byte_size(v_rel_239_);
v___x_286_ = lean_unsigned_to_nat(8u);
v___x_287_ = lean_nat_dec_le(v___x_286_, v___x_285_);
if (v___x_287_ == 0)
{
v___y_271_ = v___x_287_;
goto v___jp_270_;
}
else
{
lean_object* v___x_288_; lean_object* v___x_289_; uint8_t v___x_290_; 
v___x_288_ = ((lean_object*)(l_Lake_nativeCompileFile___closed__1));
v___x_289_ = lean_unsigned_to_nat(0u);
v___x_290_ = lean_string_memcmp(v_rel_239_, v___x_288_, v___x_289_, v___x_289_, v___x_286_);
if (v___x_290_ == 0)
{
v___y_271_ = v___x_290_;
goto v___jp_270_;
}
else
{
lean_dec_ref(v_rel_239_);
return v___x_283_;
}
}
}
}
else
{
uint8_t v___x_297_; 
lean_dec_ref(v_rel_239_);
v___x_297_ = 0;
return v___x_297_;
}
v___jp_240_:
{
uint8_t v___x_244_; 
v___x_244_ = l_Array_contains___at___00Lake_nativeCompileFile_spec__0(v___y_241_, v___y_243_);
lean_dec_ref(v___y_243_);
if (v___x_244_ == 0)
{
uint8_t v___x_245_; 
v___x_245_ = 1;
return v___x_245_;
}
else
{
return v___y_242_;
}
}
v___jp_246_:
{
lean_object* v___x_248_; 
v___x_248_ = l_String_dropPrefix_x3f___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__2___redArg(v_rel_239_);
if (lean_obj_tag(v___x_248_) == 0)
{
return v___y_247_;
}
else
{
lean_object* v_val_249_; lean_object* v_str_250_; lean_object* v_startInclusive_251_; lean_object* v_endExclusive_252_; lean_object* v___x_254_; uint8_t v_isShared_255_; uint8_t v_isSharedCheck_269_; 
v_val_249_ = lean_ctor_get(v___x_248_, 0);
lean_inc(v_val_249_);
lean_dec_ref_known(v___x_248_, 1);
v_str_250_ = lean_ctor_get(v_val_249_, 0);
v_startInclusive_251_ = lean_ctor_get(v_val_249_, 1);
v_endExclusive_252_ = lean_ctor_get(v_val_249_, 2);
v_isSharedCheck_269_ = !lean_is_exclusive(v_val_249_);
if (v_isSharedCheck_269_ == 0)
{
v___x_254_ = v_val_249_;
v_isShared_255_ = v_isSharedCheck_269_;
goto v_resetjp_253_;
}
else
{
lean_inc(v_endExclusive_252_);
lean_inc(v_startInclusive_251_);
lean_inc(v_str_250_);
lean_dec(v_val_249_);
v___x_254_ = lean_box(0);
v_isShared_255_ = v_isSharedCheck_269_;
goto v_resetjp_253_;
}
v_resetjp_253_:
{
lean_object* v_name_256_; lean_object* v___x_257_; lean_object* v___x_258_; lean_object* v___x_260_; 
v_name_256_ = lean_string_utf8_extract_fast(v_str_250_, v_startInclusive_251_, v_endExclusive_252_);
lean_dec(v_endExclusive_252_);
lean_dec(v_startInclusive_251_);
lean_dec_ref(v_str_250_);
v___x_257_ = lean_unsigned_to_nat(0u);
v___x_258_ = lean_string_utf8_byte_size(v_name_256_);
lean_inc_ref(v_name_256_);
if (v_isShared_255_ == 0)
{
lean_ctor_set(v___x_254_, 2, v___x_258_);
lean_ctor_set(v___x_254_, 1, v___x_257_);
lean_ctor_set(v___x_254_, 0, v_name_256_);
v___x_260_ = v___x_254_;
goto v_reusejp_259_;
}
else
{
lean_object* v_reuseFailAlloc_268_; 
v_reuseFailAlloc_268_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_268_, 0, v_name_256_);
lean_ctor_set(v_reuseFailAlloc_268_, 1, v___x_257_);
lean_ctor_set(v_reuseFailAlloc_268_, 2, v___x_258_);
v___x_260_ = v_reuseFailAlloc_268_;
goto v_reusejp_259_;
}
v_reusejp_259_:
{
uint8_t v___x_261_; 
v___x_261_ = l_String_Slice_contains___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__0(v___x_260_);
lean_dec_ref(v___x_260_);
if (v___x_261_ == 0)
{
lean_object* v___x_262_; lean_object* v___x_263_; 
v___x_262_ = ((lean_object*)(l___private_Lake_Build_ToolchainTrace_0__Lake_leanPrograms));
lean_inc_ref(v_name_256_);
v___x_263_ = l_String_dropSuffix_x3f___at___00Lake_nativeCompileFile_spec__1___redArg(v_name_256_);
if (lean_obj_tag(v___x_263_) == 0)
{
v___y_241_ = v___x_262_;
v___y_242_ = v___y_247_;
v___y_243_ = v_name_256_;
goto v___jp_240_;
}
else
{
lean_object* v_val_264_; lean_object* v_str_265_; lean_object* v_endExclusive_266_; lean_object* v___x_267_; 
lean_dec_ref(v_name_256_);
v_val_264_ = lean_ctor_get(v___x_263_, 0);
lean_inc(v_val_264_);
lean_dec_ref_known(v___x_263_, 1);
v_str_265_ = lean_ctor_get(v_val_264_, 0);
lean_inc_ref(v_str_265_);
v_endExclusive_266_ = lean_ctor_get(v_val_264_, 2);
lean_inc(v_endExclusive_266_);
lean_dec(v_val_264_);
v___x_267_ = lean_string_utf8_extract_fast(v_str_265_, v___x_257_, v_endExclusive_266_);
lean_dec(v_endExclusive_266_);
lean_dec_ref(v_str_265_);
v___y_241_ = v___x_262_;
v___y_242_ = v___y_247_;
v___y_243_ = v___x_267_;
goto v___jp_240_;
}
}
else
{
lean_dec_ref(v_name_256_);
return v___y_247_;
}
}
}
}
}
v___jp_270_:
{
lean_object* v___x_272_; lean_object* v___x_273_; uint8_t v___x_274_; 
v___x_272_ = lean_string_utf8_byte_size(v_rel_239_);
v___x_273_ = lean_unsigned_to_nat(4u);
v___x_274_ = lean_nat_dec_le(v___x_273_, v___x_272_);
if (v___x_274_ == 0)
{
v___y_247_ = v___x_274_;
goto v___jp_246_;
}
else
{
lean_object* v___x_275_; lean_object* v___x_276_; uint8_t v___x_277_; 
v___x_275_ = ((lean_object*)(l_String_dropPrefix_x3f___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__1___redArg___closed__0));
v___x_276_ = lean_unsigned_to_nat(0u);
v___x_277_ = lean_string_memcmp(v_rel_239_, v___x_275_, v___x_276_, v___x_276_, v___x_273_);
if (v___x_277_ == 0)
{
v___y_247_ = v___x_277_;
goto v___jp_246_;
}
else
{
lean_object* v___x_278_; uint8_t v___x_279_; 
v___x_278_ = lean_unsigned_to_nat(9u);
v___x_279_ = lean_nat_dec_le(v___x_278_, v___x_272_);
if (v___x_279_ == 0)
{
lean_dec_ref(v_rel_239_);
return v___x_277_;
}
else
{
lean_object* v___x_280_; uint8_t v___x_281_; 
v___x_280_ = ((lean_object*)(l_Lake_nativeCompileFile___closed__0));
v___x_281_ = lean_string_memcmp(v_rel_239_, v___x_280_, v___x_276_, v___x_276_, v___x_278_);
lean_dec_ref(v_rel_239_);
if (v___x_281_ == 0)
{
return v___x_277_;
}
else
{
return v___y_271_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_nativeCompileFile___boxed(lean_object* v_rel_298_){
_start:
{
uint8_t v_res_299_; lean_object* v_r_300_; 
v_res_299_ = l_Lake_nativeCompileFile(v_rel_298_);
v_r_300_ = lean_box(v_res_299_);
return v_r_300_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Build_ToolchainTrace_0__Lake_isSharedLibName(lean_object* v_name_305_){
_start:
{
lean_object* v___x_328_; lean_object* v___x_329_; uint8_t v___x_330_; 
v___x_328_ = lean_string_utf8_byte_size(v_name_305_);
v___x_329_ = lean_unsigned_to_nat(3u);
v___x_330_ = lean_nat_dec_le(v___x_329_, v___x_328_);
if (v___x_330_ == 0)
{
goto v___jp_314_;
}
else
{
lean_object* v___x_331_; lean_object* v___x_332_; lean_object* v___x_333_; uint8_t v___x_334_; 
v___x_331_ = ((lean_object*)(l___private_Lake_Build_ToolchainTrace_0__Lake_isSharedLibName___closed__3));
v___x_332_ = lean_unsigned_to_nat(0u);
v___x_333_ = lean_nat_sub(v___x_328_, v___x_329_);
v___x_334_ = lean_string_memcmp(v_name_305_, v___x_331_, v___x_333_, v___x_332_, v___x_329_);
lean_dec(v___x_333_);
if (v___x_334_ == 0)
{
goto v___jp_314_;
}
else
{
return v___x_334_;
}
}
v___jp_306_:
{
lean_object* v___x_307_; lean_object* v___x_308_; uint8_t v___x_309_; 
v___x_307_ = lean_string_utf8_byte_size(v_name_305_);
v___x_308_ = lean_unsigned_to_nat(4u);
v___x_309_ = lean_nat_dec_le(v___x_308_, v___x_307_);
if (v___x_309_ == 0)
{
return v___x_309_;
}
else
{
lean_object* v___x_310_; lean_object* v___x_311_; lean_object* v___x_312_; uint8_t v___x_313_; 
v___x_310_ = ((lean_object*)(l___private_Lake_Build_ToolchainTrace_0__Lake_isSharedLibName___closed__0));
v___x_311_ = lean_unsigned_to_nat(0u);
v___x_312_ = lean_nat_sub(v___x_307_, v___x_308_);
v___x_313_ = lean_string_memcmp(v_name_305_, v___x_310_, v___x_312_, v___x_311_, v___x_308_);
lean_dec(v___x_312_);
return v___x_313_;
}
}
v___jp_314_:
{
lean_object* v___x_315_; lean_object* v___x_316_; lean_object* v___x_317_; lean_object* v___x_318_; lean_object* v___x_319_; lean_object* v___x_320_; uint8_t v___x_321_; 
v___x_315_ = lean_unsigned_to_nat(1u);
v___x_316_ = ((lean_object*)(l___private_Lake_Build_ToolchainTrace_0__Lake_isSharedLibName___closed__1));
v___x_317_ = lean_unsigned_to_nat(0u);
v___x_318_ = lean_box(0);
v___x_319_ = l_String_splitOnAux(v_name_305_, v___x_316_, v___x_317_, v___x_317_, v___x_317_, v___x_318_);
v___x_320_ = l_List_lengthTR___redArg(v___x_319_);
lean_dec(v___x_319_);
v___x_321_ = lean_nat_dec_lt(v___x_315_, v___x_320_);
lean_dec(v___x_320_);
if (v___x_321_ == 0)
{
lean_object* v___x_322_; lean_object* v___x_323_; uint8_t v___x_324_; 
v___x_322_ = lean_string_utf8_byte_size(v_name_305_);
v___x_323_ = lean_unsigned_to_nat(6u);
v___x_324_ = lean_nat_dec_le(v___x_323_, v___x_322_);
if (v___x_324_ == 0)
{
goto v___jp_306_;
}
else
{
lean_object* v___x_325_; lean_object* v___x_326_; uint8_t v___x_327_; 
v___x_325_ = ((lean_object*)(l___private_Lake_Build_ToolchainTrace_0__Lake_isSharedLibName___closed__2));
v___x_326_ = lean_nat_sub(v___x_322_, v___x_323_);
v___x_327_ = lean_string_memcmp(v_name_305_, v___x_325_, v___x_326_, v___x_317_, v___x_323_);
lean_dec(v___x_326_);
if (v___x_327_ == 0)
{
goto v___jp_306_;
}
else
{
return v___x_327_;
}
}
}
else
{
return v___x_321_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ToolchainTrace_0__Lake_isSharedLibName___boxed(lean_object* v_name_335_){
_start:
{
uint8_t v_res_336_; lean_object* v_r_337_; 
v_res_336_ = l___private_Lake_Build_ToolchainTrace_0__Lake_isSharedLibName(v_name_335_);
lean_dec_ref(v_name_335_);
v_r_337_ = lean_box(v_res_336_);
return v_r_337_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_nativeLinkFile_spec__0___redArg(lean_object* v_s_338_){
_start:
{
lean_object* v___x_339_; lean_object* v___x_340_; uint8_t v___x_341_; 
v___x_339_ = lean_string_utf8_byte_size(v_s_338_);
v___x_340_ = lean_unsigned_to_nat(9u);
v___x_341_ = lean_nat_dec_le(v___x_340_, v___x_339_);
if (v___x_341_ == 0)
{
lean_object* v___x_342_; 
lean_dec_ref(v_s_338_);
v___x_342_ = lean_box(0);
return v___x_342_;
}
else
{
lean_object* v___x_343_; lean_object* v___x_344_; uint8_t v___x_345_; 
v___x_343_ = ((lean_object*)(l_Lake_nativeCompileFile___closed__0));
v___x_344_ = lean_unsigned_to_nat(0u);
v___x_345_ = lean_string_memcmp(v_s_338_, v___x_343_, v___x_344_, v___x_344_, v___x_340_);
if (v___x_345_ == 0)
{
lean_object* v___x_346_; 
lean_dec_ref(v_s_338_);
v___x_346_ = lean_box(0);
return v___x_346_;
}
else
{
lean_object* v___x_347_; lean_object* v___x_348_; lean_object* v___x_349_; lean_object* v___x_350_; 
lean_inc_ref(v_s_338_);
v___x_347_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_347_, 0, v_s_338_);
lean_ctor_set(v___x_347_, 1, v___x_344_);
lean_ctor_set(v___x_347_, 2, v___x_339_);
v___x_348_ = l_String_Slice_pos_x21(v___x_347_, v___x_340_);
lean_dec_ref_known(v___x_347_, 3);
v___x_349_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_349_, 0, v_s_338_);
lean_ctor_set(v___x_349_, 1, v___x_348_);
lean_ctor_set(v___x_349_, 2, v___x_339_);
v___x_350_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_350_, 0, v___x_349_);
return v___x_350_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_nativeLinkFile_spec__0(lean_object* v_s_351_, lean_object* v_pat_352_){
_start:
{
lean_object* v___x_353_; 
v___x_353_ = l_String_dropPrefix_x3f___at___00Lake_nativeLinkFile_spec__0___redArg(v_s_351_);
return v___x_353_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_nativeLinkFile_spec__0___boxed(lean_object* v_s_354_, lean_object* v_pat_355_){
_start:
{
lean_object* v_res_356_; 
v_res_356_ = l_String_dropPrefix_x3f___at___00Lake_nativeLinkFile_spec__0(v_s_354_, v_pat_355_);
lean_dec_ref(v_pat_355_);
return v_res_356_;
}
}
LEAN_EXPORT uint8_t l_Lake_nativeLinkFile(lean_object* v_rel_359_){
_start:
{
uint8_t v___x_360_; 
lean_inc_ref(v_rel_359_);
v___x_360_ = l_Lake_nativeCompileFile(v_rel_359_);
if (v___x_360_ == 0)
{
uint8_t v___x_361_; 
lean_inc_ref(v_rel_359_);
v___x_361_ = l___private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile(v_rel_359_);
if (v___x_361_ == 0)
{
lean_object* v___x_362_; 
v___x_362_ = l_String_dropPrefix_x3f___at___00Lake_nativeLinkFile_spec__0___redArg(v_rel_359_);
if (lean_obj_tag(v___x_362_) == 0)
{
return v___x_361_;
}
else
{
lean_object* v_val_363_; lean_object* v_str_364_; lean_object* v_startInclusive_365_; lean_object* v_endExclusive_366_; lean_object* v___x_368_; uint8_t v_isShared_369_; uint8_t v_isSharedCheck_388_; 
v_val_363_ = lean_ctor_get(v___x_362_, 0);
lean_inc(v_val_363_);
lean_dec_ref_known(v___x_362_, 1);
v_str_364_ = lean_ctor_get(v_val_363_, 0);
v_startInclusive_365_ = lean_ctor_get(v_val_363_, 1);
v_endExclusive_366_ = lean_ctor_get(v_val_363_, 2);
v_isSharedCheck_388_ = !lean_is_exclusive(v_val_363_);
if (v_isSharedCheck_388_ == 0)
{
v___x_368_ = v_val_363_;
v_isShared_369_ = v_isSharedCheck_388_;
goto v_resetjp_367_;
}
else
{
lean_inc(v_endExclusive_366_);
lean_inc(v_startInclusive_365_);
lean_inc(v_str_364_);
lean_dec(v_val_363_);
v___x_368_ = lean_box(0);
v_isShared_369_ = v_isSharedCheck_388_;
goto v_resetjp_367_;
}
v_resetjp_367_:
{
lean_object* v_name_370_; lean_object* v___x_371_; lean_object* v___x_372_; lean_object* v___x_374_; 
v_name_370_ = lean_string_utf8_extract_fast(v_str_364_, v_startInclusive_365_, v_endExclusive_366_);
lean_dec(v_endExclusive_366_);
lean_dec(v_startInclusive_365_);
lean_dec_ref(v_str_364_);
v___x_371_ = lean_unsigned_to_nat(0u);
v___x_372_ = lean_string_utf8_byte_size(v_name_370_);
lean_inc_ref(v_name_370_);
if (v_isShared_369_ == 0)
{
lean_ctor_set(v___x_368_, 2, v___x_372_);
lean_ctor_set(v___x_368_, 1, v___x_371_);
lean_ctor_set(v___x_368_, 0, v_name_370_);
v___x_374_ = v___x_368_;
goto v_reusejp_373_;
}
else
{
lean_object* v_reuseFailAlloc_387_; 
v_reuseFailAlloc_387_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_387_, 0, v_name_370_);
lean_ctor_set(v_reuseFailAlloc_387_, 1, v___x_371_);
lean_ctor_set(v_reuseFailAlloc_387_, 2, v___x_372_);
v___x_374_ = v_reuseFailAlloc_387_;
goto v_reusejp_373_;
}
v_reusejp_373_:
{
uint8_t v___x_375_; 
v___x_375_ = l_String_Slice_contains___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__0(v___x_374_);
lean_dec_ref(v___x_374_);
if (v___x_375_ == 0)
{
lean_object* v___x_376_; uint8_t v___x_377_; 
v___x_376_ = lean_unsigned_to_nat(3u);
v___x_377_ = lean_nat_dec_le(v___x_376_, v___x_372_);
if (v___x_377_ == 0)
{
lean_dec_ref(v_name_370_);
return v___x_361_;
}
else
{
lean_object* v___x_378_; uint8_t v___x_379_; 
v___x_378_ = ((lean_object*)(l_Lake_nativeLinkFile___closed__0));
v___x_379_ = lean_string_memcmp(v_name_370_, v___x_378_, v___x_371_, v___x_371_, v___x_376_);
if (v___x_379_ == 0)
{
lean_dec_ref(v_name_370_);
return v___x_361_;
}
else
{
lean_object* v___x_380_; uint8_t v___x_381_; 
v___x_380_ = lean_unsigned_to_nat(2u);
v___x_381_ = lean_nat_dec_le(v___x_380_, v___x_372_);
if (v___x_381_ == 0)
{
uint8_t v___x_382_; 
v___x_382_ = l___private_Lake_Build_ToolchainTrace_0__Lake_isSharedLibName(v_name_370_);
lean_dec_ref(v_name_370_);
return v___x_382_;
}
else
{
lean_object* v___x_383_; lean_object* v___x_384_; uint8_t v___x_385_; 
v___x_383_ = ((lean_object*)(l_Lake_nativeLinkFile___closed__1));
v___x_384_ = lean_nat_sub(v___x_372_, v___x_380_);
v___x_385_ = lean_string_memcmp(v_name_370_, v___x_383_, v___x_384_, v___x_371_, v___x_380_);
lean_dec(v___x_384_);
if (v___x_385_ == 0)
{
uint8_t v___x_386_; 
v___x_386_ = l___private_Lake_Build_ToolchainTrace_0__Lake_isSharedLibName(v_name_370_);
lean_dec_ref(v_name_370_);
return v___x_386_;
}
else
{
lean_dec_ref(v_name_370_);
return v___x_385_;
}
}
}
}
}
else
{
lean_dec_ref(v_name_370_);
return v___x_361_;
}
}
}
}
}
else
{
lean_dec_ref(v_rel_359_);
return v___x_361_;
}
}
else
{
lean_dec_ref(v_rel_359_);
return v___x_360_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_nativeLinkFile___boxed(lean_object* v_rel_389_){
_start:
{
uint8_t v_res_390_; lean_object* v_r_391_; 
v_res_390_ = l_Lake_nativeLinkFile(v_rel_389_);
v_r_391_ = lean_box(v_res_390_);
return v_r_391_;
}
}
LEAN_EXPORT uint8_t l_Lake_leanirFile(lean_object* v_rel_397_){
_start:
{
uint8_t v___y_399_; lean_object* v_val_400_; lean_object* v___x_434_; uint8_t v___x_435_; 
v___x_434_ = ((lean_object*)(l_Lake_leanirFile___closed__2));
v___x_435_ = lean_string_dec_eq(v_rel_397_, v___x_434_);
if (v___x_435_ == 0)
{
lean_object* v___x_436_; uint8_t v___x_437_; 
v___x_436_ = ((lean_object*)(l_Lake_leanirFile___closed__3));
v___x_437_ = lean_string_dec_eq(v_rel_397_, v___x_436_);
if (v___x_437_ == 0)
{
lean_object* v___x_438_; lean_object* v___x_439_; uint8_t v___x_440_; 
v___x_438_ = lean_string_utf8_byte_size(v_rel_397_);
v___x_439_ = lean_unsigned_to_nat(16u);
v___x_440_ = lean_nat_dec_le(v___x_439_, v___x_438_);
if (v___x_440_ == 0)
{
goto v___jp_427_;
}
else
{
lean_object* v___x_441_; lean_object* v___x_442_; uint8_t v___x_443_; 
v___x_441_ = ((lean_object*)(l_Lake_leanirFile___closed__4));
v___x_442_ = lean_unsigned_to_nat(0u);
v___x_443_ = lean_string_memcmp(v_rel_397_, v___x_441_, v___x_442_, v___x_442_, v___x_439_);
if (v___x_443_ == 0)
{
goto v___jp_427_;
}
else
{
lean_dec_ref(v_rel_397_);
return v___x_443_;
}
}
}
else
{
lean_dec_ref(v_rel_397_);
return v___x_437_;
}
}
else
{
lean_dec_ref(v_rel_397_);
return v___x_435_;
}
v___jp_398_:
{
lean_object* v_str_401_; lean_object* v_startInclusive_402_; lean_object* v_endExclusive_403_; lean_object* v___x_405_; uint8_t v_isShared_406_; uint8_t v_isSharedCheck_419_; 
v_str_401_ = lean_ctor_get(v_val_400_, 0);
v_startInclusive_402_ = lean_ctor_get(v_val_400_, 1);
v_endExclusive_403_ = lean_ctor_get(v_val_400_, 2);
v_isSharedCheck_419_ = !lean_is_exclusive(v_val_400_);
if (v_isSharedCheck_419_ == 0)
{
v___x_405_ = v_val_400_;
v_isShared_406_ = v_isSharedCheck_419_;
goto v_resetjp_404_;
}
else
{
lean_inc(v_endExclusive_403_);
lean_inc(v_startInclusive_402_);
lean_inc(v_str_401_);
lean_dec(v_val_400_);
v___x_405_ = lean_box(0);
v_isShared_406_ = v_isSharedCheck_419_;
goto v_resetjp_404_;
}
v_resetjp_404_:
{
lean_object* v_name_407_; lean_object* v___x_408_; lean_object* v___x_409_; lean_object* v___x_411_; 
v_name_407_ = lean_string_utf8_extract_fast(v_str_401_, v_startInclusive_402_, v_endExclusive_403_);
lean_dec(v_endExclusive_403_);
lean_dec(v_startInclusive_402_);
lean_dec_ref(v_str_401_);
v___x_408_ = lean_unsigned_to_nat(0u);
v___x_409_ = lean_string_utf8_byte_size(v_name_407_);
lean_inc_ref(v_name_407_);
if (v_isShared_406_ == 0)
{
lean_ctor_set(v___x_405_, 2, v___x_409_);
lean_ctor_set(v___x_405_, 1, v___x_408_);
lean_ctor_set(v___x_405_, 0, v_name_407_);
v___x_411_ = v___x_405_;
goto v_reusejp_410_;
}
else
{
lean_object* v_reuseFailAlloc_418_; 
v_reuseFailAlloc_418_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_418_, 0, v_name_407_);
lean_ctor_set(v_reuseFailAlloc_418_, 1, v___x_408_);
lean_ctor_set(v_reuseFailAlloc_418_, 2, v___x_409_);
v___x_411_ = v_reuseFailAlloc_418_;
goto v_reusejp_410_;
}
v_reusejp_410_:
{
uint8_t v___x_412_; 
v___x_412_ = l_String_Slice_contains___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__0(v___x_411_);
lean_dec_ref(v___x_411_);
if (v___x_412_ == 0)
{
uint8_t v___x_413_; 
v___x_413_ = l___private_Lake_Build_ToolchainTrace_0__Lake_isSharedLibName(v_name_407_);
if (v___x_413_ == 0)
{
lean_dec_ref(v_name_407_);
return v___x_413_;
}
else
{
lean_object* v___x_414_; uint8_t v___x_415_; 
v___x_414_ = lean_unsigned_to_nat(7u);
v___x_415_ = lean_nat_dec_le(v___x_414_, v___x_409_);
if (v___x_415_ == 0)
{
lean_dec_ref(v_name_407_);
return v___x_413_;
}
else
{
lean_object* v___x_416_; uint8_t v___x_417_; 
v___x_416_ = ((lean_object*)(l___private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile___closed__0));
v___x_417_ = lean_string_memcmp(v_name_407_, v___x_416_, v___x_408_, v___x_408_, v___x_414_);
lean_dec_ref(v_name_407_);
if (v___x_417_ == 0)
{
return v___x_413_;
}
else
{
return v___y_399_;
}
}
}
}
else
{
lean_dec_ref(v_name_407_);
return v___y_399_;
}
}
}
}
v___jp_420_:
{
lean_object* v___x_421_; uint8_t v___x_422_; 
v___x_421_ = ((lean_object*)(l_Lake_leanirFile___closed__0));
v___x_422_ = lean_string_dec_eq(v_rel_397_, v___x_421_);
if (v___x_422_ == 0)
{
lean_object* v___x_423_; 
lean_inc_ref(v_rel_397_);
v___x_423_ = l_String_dropPrefix_x3f___at___00Lake_nativeLinkFile_spec__0___redArg(v_rel_397_);
if (lean_obj_tag(v___x_423_) == 0)
{
lean_object* v___x_424_; 
v___x_424_ = l_String_dropPrefix_x3f___at___00__private_Lake_Build_ToolchainTrace_0__Lake_lakeLibraryFile_spec__2___redArg(v_rel_397_);
if (lean_obj_tag(v___x_424_) == 0)
{
return v___x_422_;
}
else
{
lean_object* v_val_425_; 
v_val_425_ = lean_ctor_get(v___x_424_, 0);
lean_inc(v_val_425_);
lean_dec_ref_known(v___x_424_, 1);
v___y_399_ = v___x_422_;
v_val_400_ = v_val_425_;
goto v___jp_398_;
}
}
else
{
lean_object* v_val_426_; 
lean_dec_ref(v_rel_397_);
v_val_426_ = lean_ctor_get(v___x_423_, 0);
lean_inc(v_val_426_);
lean_dec_ref_known(v___x_423_, 1);
v___y_399_ = v___x_422_;
v_val_400_ = v_val_426_;
goto v___jp_398_;
}
}
else
{
lean_dec_ref(v_rel_397_);
return v___x_422_;
}
}
v___jp_427_:
{
lean_object* v___x_428_; lean_object* v___x_429_; uint8_t v___x_430_; 
v___x_428_ = lean_string_utf8_byte_size(v_rel_397_);
v___x_429_ = lean_unsigned_to_nat(16u);
v___x_430_ = lean_nat_dec_le(v___x_429_, v___x_428_);
if (v___x_430_ == 0)
{
goto v___jp_420_;
}
else
{
lean_object* v___x_431_; lean_object* v___x_432_; uint8_t v___x_433_; 
v___x_431_ = ((lean_object*)(l_Lake_leanirFile___closed__1));
v___x_432_ = lean_unsigned_to_nat(0u);
v___x_433_ = lean_string_memcmp(v_rel_397_, v___x_431_, v___x_432_, v___x_432_, v___x_429_);
if (v___x_433_ == 0)
{
goto v___jp_420_;
}
else
{
lean_dec_ref(v_rel_397_);
return v___x_433_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_leanirFile___boxed(lean_object* v_rel_444_){
_start:
{
uint8_t v_res_445_; lean_object* v_r_446_; 
v_res_445_ = l_Lake_leanirFile(v_rel_444_);
v_r_446_ = lean_box(v_res_445_);
return v_r_446_;
}
}
LEAN_EXPORT lean_object* l_Lake_toolchainTraces___lam__0(lean_object* v_githash_448_, lean_object* v___x_449_, uint8_t v___x_450_, lean_object* v_what_451_){
_start:
{
uint64_t v___x_452_; uint64_t v___x_453_; uint64_t v___x_454_; lean_object* v___x_455_; lean_object* v___x_456_; lean_object* v___x_457_; lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v___x_460_; uint32_t v___x_461_; lean_object* v___x_462_; lean_object* v___x_463_; 
v___x_452_ = l_Lake_Hash_nil;
v___x_453_ = lean_string_hash(v_githash_448_);
v___x_454_ = lean_uint64_mix_hash(v___x_452_, v___x_453_);
v___x_455_ = ((lean_object*)(l_Lake_toolchainTraces___lam__0___closed__0));
v___x_456_ = lean_string_append(v_what_451_, v___x_455_);
v___x_457_ = lean_string_append(v___x_456_, v_githash_448_);
v___x_458_ = lean_mk_empty_array_with_capacity(v___x_449_);
v___x_459_ = lean_box(0);
v___x_460_ = lean_nat_to_int(v___x_449_);
v___x_461_ = 0;
v___x_462_ = lean_alloc_ctor(0, 1, 4);
lean_ctor_set(v___x_462_, 0, v___x_460_);
lean_ctor_set_uint32(v___x_462_, sizeof(void*)*1, v___x_461_);
v___x_463_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v___x_463_, 0, v___x_457_);
lean_ctor_set(v___x_463_, 1, v___x_458_);
lean_ctor_set(v___x_463_, 2, v___x_459_);
lean_ctor_set(v___x_463_, 3, v___x_459_);
lean_ctor_set(v___x_463_, 4, v___x_462_);
lean_ctor_set_uint8(v___x_463_, sizeof(void*)*5 + 8, v___x_450_);
lean_ctor_set_uint64(v___x_463_, sizeof(void*)*5, v___x_454_);
return v___x_463_;
}
}
LEAN_EXPORT lean_object* l_Lake_toolchainTraces___lam__0___boxed(lean_object* v_githash_464_, lean_object* v___x_465_, lean_object* v___x_466_, lean_object* v_what_467_){
_start:
{
uint8_t v___x_2706__boxed_468_; lean_object* v_res_469_; 
v___x_2706__boxed_468_ = lean_unbox(v___x_466_);
v_res_469_ = l_Lake_toolchainTraces___lam__0(v_githash_464_, v___x_465_, v___x_2706__boxed_468_, v_what_467_);
lean_dec_ref(v_githash_464_);
return v_res_469_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_toolchainTraces_spec__0(lean_object* v_a_470_, lean_object* v_as_471_, size_t v_i_472_, size_t v_stop_473_){
_start:
{
uint8_t v___x_478_; 
v___x_478_ = lean_usize_dec_eq(v_i_472_, v_stop_473_);
if (v___x_478_ == 0)
{
lean_object* v___x_479_; lean_object* v___x_480_; lean_object* v___x_481_; uint8_t v___x_482_; 
v___x_479_ = lean_array_uget_borrowed(v_as_471_, v_i_472_);
v___x_480_ = lean_string_utf8_byte_size(v_a_470_);
v___x_481_ = lean_string_utf8_byte_size(v___x_479_);
v___x_482_ = lean_nat_dec_le(v___x_481_, v___x_480_);
if (v___x_482_ == 0)
{
goto v___jp_474_;
}
else
{
lean_object* v___x_483_; lean_object* v___x_484_; uint8_t v___x_485_; 
v___x_483_ = lean_unsigned_to_nat(0u);
v___x_484_ = lean_nat_sub(v___x_480_, v___x_481_);
v___x_485_ = lean_string_memcmp(v_a_470_, v___x_479_, v___x_484_, v___x_483_, v___x_481_);
lean_dec(v___x_484_);
if (v___x_485_ == 0)
{
goto v___jp_474_;
}
else
{
return v___x_485_;
}
}
}
else
{
uint8_t v___x_486_; 
v___x_486_ = 0;
return v___x_486_;
}
v___jp_474_:
{
size_t v___x_475_; size_t v___x_476_; 
v___x_475_ = ((size_t)1ULL);
v___x_476_ = lean_usize_add(v_i_472_, v___x_475_);
v_i_472_ = v___x_476_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_toolchainTraces_spec__0___boxed(lean_object* v_a_487_, lean_object* v_as_488_, lean_object* v_i_489_, lean_object* v_stop_490_){
_start:
{
size_t v_i_boxed_491_; size_t v_stop_boxed_492_; uint8_t v_res_493_; lean_object* v_r_494_; 
v_i_boxed_491_ = lean_unbox_usize(v_i_489_);
lean_dec(v_i_489_);
v_stop_boxed_492_ = lean_unbox_usize(v_stop_490_);
lean_dec(v_stop_490_);
v_res_493_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_toolchainTraces_spec__0(v_a_487_, v_as_488_, v_i_boxed_491_, v_stop_boxed_492_);
lean_dec_ref(v_as_488_);
lean_dec_ref(v_a_487_);
v_r_494_ = lean_box(v_res_493_);
return v_r_494_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___closed__1(void){
_start:
{
lean_object* v___x_496_; lean_object* v___x_497_; 
v___x_496_ = ((lean_object*)(l___private_Lake_Build_ToolchainTrace_0__Lake_importedExtensions));
v___x_497_ = lean_array_get_size(v___x_496_);
return v___x_497_;
}
}
static uint8_t _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___closed__2(void){
_start:
{
lean_object* v___x_498_; lean_object* v___x_499_; uint8_t v___x_500_; 
v___x_498_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___closed__1, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___closed__1);
v___x_499_ = lean_unsigned_to_nat(0u);
v___x_500_ = lean_nat_dec_lt(v___x_499_, v___x_498_);
return v___x_500_;
}
}
static size_t _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___closed__3(void){
_start:
{
lean_object* v___x_501_; size_t v___x_502_; 
v___x_501_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___closed__1, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___closed__1);
v___x_502_ = lean_usize_of_nat(v___x_501_);
return v___x_502_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1(lean_object* v_a_504_, lean_object* v_lean_505_, lean_object* v_as_506_, size_t v_sz_507_, size_t v_i_508_, lean_object* v_b_509_){
_start:
{
lean_object* v_a_512_; uint8_t v___x_516_; 
v___x_516_ = lean_usize_dec_lt(v_i_508_, v_sz_507_);
if (v___x_516_ == 0)
{
lean_dec_ref(v_lean_505_);
return v_b_509_;
}
else
{
lean_object* v_snd_517_; lean_object* v_snd_518_; lean_object* v_snd_519_; lean_object* v_fst_520_; lean_object* v___x_522_; uint8_t v_isShared_523_; uint8_t v_isSharedCheck_643_; 
v_snd_517_ = lean_ctor_get(v_b_509_, 1);
lean_inc(v_snd_517_);
v_snd_518_ = lean_ctor_get(v_snd_517_, 1);
lean_inc(v_snd_518_);
v_snd_519_ = lean_ctor_get(v_snd_518_, 1);
lean_inc(v_snd_519_);
v_fst_520_ = lean_ctor_get(v_b_509_, 0);
v_isSharedCheck_643_ = !lean_is_exclusive(v_b_509_);
if (v_isSharedCheck_643_ == 0)
{
lean_object* v_unused_644_; 
v_unused_644_ = lean_ctor_get(v_b_509_, 1);
lean_dec(v_unused_644_);
v___x_522_ = v_b_509_;
v_isShared_523_ = v_isSharedCheck_643_;
goto v_resetjp_521_;
}
else
{
lean_inc(v_fst_520_);
lean_dec(v_b_509_);
v___x_522_ = lean_box(0);
v_isShared_523_ = v_isSharedCheck_643_;
goto v_resetjp_521_;
}
v_resetjp_521_:
{
lean_object* v_fst_524_; lean_object* v___x_526_; uint8_t v_isShared_527_; uint8_t v_isSharedCheck_641_; 
v_fst_524_ = lean_ctor_get(v_snd_517_, 0);
v_isSharedCheck_641_ = !lean_is_exclusive(v_snd_517_);
if (v_isSharedCheck_641_ == 0)
{
lean_object* v_unused_642_; 
v_unused_642_ = lean_ctor_get(v_snd_517_, 1);
lean_dec(v_unused_642_);
v___x_526_ = v_snd_517_;
v_isShared_527_ = v_isSharedCheck_641_;
goto v_resetjp_525_;
}
else
{
lean_inc(v_fst_524_);
lean_dec(v_snd_517_);
v___x_526_ = lean_box(0);
v_isShared_527_ = v_isSharedCheck_641_;
goto v_resetjp_525_;
}
v_resetjp_525_:
{
lean_object* v_fst_528_; lean_object* v___x_530_; uint8_t v_isShared_531_; uint8_t v_isSharedCheck_639_; 
v_fst_528_ = lean_ctor_get(v_snd_518_, 0);
v_isSharedCheck_639_ = !lean_is_exclusive(v_snd_518_);
if (v_isSharedCheck_639_ == 0)
{
lean_object* v_unused_640_; 
v_unused_640_ = lean_ctor_get(v_snd_518_, 1);
lean_dec(v_unused_640_);
v___x_530_ = v_snd_518_;
v_isShared_531_ = v_isSharedCheck_639_;
goto v_resetjp_529_;
}
else
{
lean_inc(v_fst_528_);
lean_dec(v_snd_518_);
v___x_530_ = lean_box(0);
v_isShared_531_ = v_isSharedCheck_639_;
goto v_resetjp_529_;
}
v_resetjp_529_:
{
lean_object* v_fst_532_; lean_object* v_snd_533_; lean_object* v___x_535_; uint8_t v_isShared_536_; uint8_t v_isSharedCheck_638_; 
v_fst_532_ = lean_ctor_get(v_snd_519_, 0);
v_snd_533_ = lean_ctor_get(v_snd_519_, 1);
v_isSharedCheck_638_ = !lean_is_exclusive(v_snd_519_);
if (v_isSharedCheck_638_ == 0)
{
v___x_535_ = v_snd_519_;
v_isShared_536_ = v_isSharedCheck_638_;
goto v_resetjp_534_;
}
else
{
lean_inc(v_snd_533_);
lean_inc(v_fst_532_);
lean_dec(v_snd_519_);
v___x_535_ = lean_box(0);
v_isShared_536_ = v_isSharedCheck_638_;
goto v_resetjp_534_;
}
v_resetjp_534_:
{
lean_object* v_a_537_; uint64_t v___y_539_; lean_object* v___y_540_; uint64_t v___y_541_; uint64_t v___y_542_; uint64_t v_link_543_; uint64_t v___y_579_; uint64_t v___y_580_; uint64_t v_compile_581_; lean_object* v_bundle_582_; uint64_t v___y_588_; uint64_t v___y_589_; uint64_t v___y_590_; lean_object* v___y_591_; uint64_t v___y_594_; uint64_t v_modules_595_; lean_object* v___x_604_; 
v_a_537_ = lean_array_uget_borrowed(v_as_506_, v_i_508_);
v___x_604_ = l_Lean_Toolchain_Manifest_normalized_x3f(v_a_504_, v_a_537_);
if (lean_obj_tag(v___x_604_) == 0)
{
lean_object* v___x_605_; lean_object* v___x_606_; lean_object* v___y_608_; lean_object* v___x_631_; 
v___x_605_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___closed__0));
lean_inc(v_a_537_);
v___x_606_ = lean_string_append(v_a_537_, v___x_605_);
v___x_631_ = l_Lean_Toolchain_Manifest_exact_x3f(v_a_504_, v_a_537_);
if (lean_obj_tag(v___x_631_) == 0)
{
lean_object* v___x_632_; 
v___x_632_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___closed__4));
v___y_608_ = v___x_632_;
goto v___jp_607_;
}
else
{
lean_object* v_val_633_; 
v_val_633_ = lean_ctor_get(v___x_631_, 0);
lean_inc(v_val_633_);
lean_dec_ref_known(v___x_631_, 1);
v___y_608_ = v_val_633_;
goto v___jp_607_;
}
v___jp_607_:
{
lean_object* v___x_609_; uint64_t v___x_610_; uint64_t v___x_611_; uint64_t v___x_612_; lean_object* v___x_613_; lean_object* v___x_614_; uint8_t v___x_615_; 
v___x_609_ = lean_string_append(v___x_606_, v___y_608_);
lean_dec_ref(v___y_608_);
v___x_610_ = l_Lake_Hash_nil;
v___x_611_ = lean_string_hash(v___x_609_);
lean_dec_ref(v___x_609_);
v___x_612_ = lean_uint64_mix_hash(v___x_610_, v___x_611_);
v___x_613_ = lean_string_utf8_byte_size(v_a_537_);
v___x_614_ = lean_unsigned_to_nat(9u);
v___x_615_ = lean_nat_dec_le(v___x_614_, v___x_613_);
if (v___x_615_ == 0)
{
uint64_t v___x_616_; 
v___x_616_ = lean_unbox_uint64(v_fst_520_);
lean_dec(v_fst_520_);
v___y_594_ = v___x_612_;
v_modules_595_ = v___x_616_;
goto v___jp_593_;
}
else
{
lean_object* v___x_617_; lean_object* v___x_618_; uint8_t v___x_619_; 
v___x_617_ = ((lean_object*)(l_Lake_nativeCompileFile___closed__0));
v___x_618_ = lean_unsigned_to_nat(0u);
v___x_619_ = lean_string_memcmp(v_a_537_, v___x_617_, v___x_618_, v___x_618_, v___x_614_);
if (v___x_619_ == 0)
{
uint64_t v___x_620_; 
v___x_620_ = lean_unbox_uint64(v_fst_520_);
lean_dec(v_fst_520_);
v___y_594_ = v___x_612_;
v_modules_595_ = v___x_620_;
goto v___jp_593_;
}
else
{
lean_object* v___x_621_; uint8_t v___x_622_; 
v___x_621_ = ((lean_object*)(l___private_Lake_Build_ToolchainTrace_0__Lake_importedExtensions));
v___x_622_ = lean_uint8_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___closed__2, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___closed__2_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___closed__2);
if (v___x_622_ == 0)
{
uint64_t v___x_623_; 
v___x_623_ = lean_unbox_uint64(v_fst_520_);
lean_dec(v_fst_520_);
v___y_594_ = v___x_612_;
v_modules_595_ = v___x_623_;
goto v___jp_593_;
}
else
{
if (v___x_622_ == 0)
{
uint64_t v___x_624_; 
v___x_624_ = lean_unbox_uint64(v_fst_520_);
lean_dec(v_fst_520_);
v___y_594_ = v___x_612_;
v_modules_595_ = v___x_624_;
goto v___jp_593_;
}
else
{
size_t v___x_625_; size_t v___x_626_; uint8_t v___x_627_; 
v___x_625_ = ((size_t)0ULL);
v___x_626_ = lean_usize_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___closed__3, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___closed__3);
v___x_627_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_toolchainTraces_spec__0(v_a_537_, v___x_621_, v___x_625_, v___x_626_);
if (v___x_627_ == 0)
{
uint64_t v___x_628_; 
v___x_628_ = lean_unbox_uint64(v_fst_520_);
lean_dec(v_fst_520_);
v___y_594_ = v___x_612_;
v_modules_595_ = v___x_628_;
goto v___jp_593_;
}
else
{
uint64_t v___x_629_; uint64_t v___x_630_; 
v___x_629_ = lean_unbox_uint64(v_fst_520_);
lean_dec(v_fst_520_);
v___x_630_ = lean_uint64_mix_hash(v___x_629_, v___x_612_);
v___y_594_ = v___x_612_;
v_modules_595_ = v___x_630_;
goto v___jp_593_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_634_; lean_object* v___x_635_; lean_object* v___x_636_; lean_object* v___x_637_; 
lean_dec_ref_known(v___x_604_, 1);
lean_del_object(v___x_535_);
lean_del_object(v___x_530_);
lean_del_object(v___x_526_);
lean_del_object(v___x_522_);
v___x_634_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_634_, 0, v_fst_532_);
lean_ctor_set(v___x_634_, 1, v_snd_533_);
v___x_635_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_635_, 0, v_fst_528_);
lean_ctor_set(v___x_635_, 1, v___x_634_);
v___x_636_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_636_, 0, v_fst_524_);
lean_ctor_set(v___x_636_, 1, v___x_635_);
v___x_637_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_637_, 0, v_fst_520_);
lean_ctor_set(v___x_637_, 1, v___x_636_);
v_a_512_ = v___x_637_;
goto v___jp_511_;
}
v___jp_538_:
{
uint8_t v___x_544_; 
lean_inc(v_a_537_);
v___x_544_ = l_Lake_leanirFile(v_a_537_);
if (v___x_544_ == 0)
{
lean_object* v___x_546_; 
if (v_isShared_536_ == 0)
{
lean_ctor_set(v___x_535_, 1, v___y_540_);
v___x_546_ = v___x_535_;
goto v_reusejp_545_;
}
else
{
lean_object* v_reuseFailAlloc_559_; 
v_reuseFailAlloc_559_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_559_, 0, v_fst_532_);
lean_ctor_set(v_reuseFailAlloc_559_, 1, v___y_540_);
v___x_546_ = v_reuseFailAlloc_559_;
goto v_reusejp_545_;
}
v_reusejp_545_:
{
lean_object* v___x_547_; lean_object* v___x_549_; 
v___x_547_ = lean_box_uint64(v_link_543_);
if (v_isShared_531_ == 0)
{
lean_ctor_set(v___x_530_, 1, v___x_546_);
lean_ctor_set(v___x_530_, 0, v___x_547_);
v___x_549_ = v___x_530_;
goto v_reusejp_548_;
}
else
{
lean_object* v_reuseFailAlloc_558_; 
v_reuseFailAlloc_558_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_558_, 0, v___x_547_);
lean_ctor_set(v_reuseFailAlloc_558_, 1, v___x_546_);
v___x_549_ = v_reuseFailAlloc_558_;
goto v_reusejp_548_;
}
v_reusejp_548_:
{
lean_object* v___x_550_; lean_object* v___x_552_; 
v___x_550_ = lean_box_uint64(v___y_542_);
if (v_isShared_527_ == 0)
{
lean_ctor_set(v___x_526_, 1, v___x_549_);
lean_ctor_set(v___x_526_, 0, v___x_550_);
v___x_552_ = v___x_526_;
goto v_reusejp_551_;
}
else
{
lean_object* v_reuseFailAlloc_557_; 
v_reuseFailAlloc_557_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_557_, 0, v___x_550_);
lean_ctor_set(v_reuseFailAlloc_557_, 1, v___x_549_);
v___x_552_ = v_reuseFailAlloc_557_;
goto v_reusejp_551_;
}
v_reusejp_551_:
{
lean_object* v___x_553_; lean_object* v___x_555_; 
v___x_553_ = lean_box_uint64(v___y_539_);
if (v_isShared_523_ == 0)
{
lean_ctor_set(v___x_522_, 1, v___x_552_);
lean_ctor_set(v___x_522_, 0, v___x_553_);
v___x_555_ = v___x_522_;
goto v_reusejp_554_;
}
else
{
lean_object* v_reuseFailAlloc_556_; 
v_reuseFailAlloc_556_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_556_, 0, v___x_553_);
lean_ctor_set(v_reuseFailAlloc_556_, 1, v___x_552_);
v___x_555_ = v_reuseFailAlloc_556_;
goto v_reusejp_554_;
}
v_reusejp_554_:
{
v_a_512_ = v___x_555_;
goto v___jp_511_;
}
}
}
}
}
else
{
uint64_t v___x_560_; uint64_t v___x_561_; lean_object* v___x_562_; lean_object* v___x_564_; 
v___x_560_ = lean_unbox_uint64(v_fst_532_);
lean_dec(v_fst_532_);
v___x_561_ = lean_uint64_mix_hash(v___x_560_, v___y_541_);
v___x_562_ = lean_box_uint64(v___x_561_);
if (v_isShared_536_ == 0)
{
lean_ctor_set(v___x_535_, 1, v___y_540_);
lean_ctor_set(v___x_535_, 0, v___x_562_);
v___x_564_ = v___x_535_;
goto v_reusejp_563_;
}
else
{
lean_object* v_reuseFailAlloc_577_; 
v_reuseFailAlloc_577_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_577_, 0, v___x_562_);
lean_ctor_set(v_reuseFailAlloc_577_, 1, v___y_540_);
v___x_564_ = v_reuseFailAlloc_577_;
goto v_reusejp_563_;
}
v_reusejp_563_:
{
lean_object* v___x_565_; lean_object* v___x_567_; 
v___x_565_ = lean_box_uint64(v_link_543_);
if (v_isShared_531_ == 0)
{
lean_ctor_set(v___x_530_, 1, v___x_564_);
lean_ctor_set(v___x_530_, 0, v___x_565_);
v___x_567_ = v___x_530_;
goto v_reusejp_566_;
}
else
{
lean_object* v_reuseFailAlloc_576_; 
v_reuseFailAlloc_576_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_576_, 0, v___x_565_);
lean_ctor_set(v_reuseFailAlloc_576_, 1, v___x_564_);
v___x_567_ = v_reuseFailAlloc_576_;
goto v_reusejp_566_;
}
v_reusejp_566_:
{
lean_object* v___x_568_; lean_object* v___x_570_; 
v___x_568_ = lean_box_uint64(v___y_542_);
if (v_isShared_527_ == 0)
{
lean_ctor_set(v___x_526_, 1, v___x_567_);
lean_ctor_set(v___x_526_, 0, v___x_568_);
v___x_570_ = v___x_526_;
goto v_reusejp_569_;
}
else
{
lean_object* v_reuseFailAlloc_575_; 
v_reuseFailAlloc_575_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_575_, 0, v___x_568_);
lean_ctor_set(v_reuseFailAlloc_575_, 1, v___x_567_);
v___x_570_ = v_reuseFailAlloc_575_;
goto v_reusejp_569_;
}
v_reusejp_569_:
{
lean_object* v___x_571_; lean_object* v___x_573_; 
v___x_571_ = lean_box_uint64(v___y_539_);
if (v_isShared_523_ == 0)
{
lean_ctor_set(v___x_522_, 1, v___x_570_);
lean_ctor_set(v___x_522_, 0, v___x_571_);
v___x_573_ = v___x_522_;
goto v_reusejp_572_;
}
else
{
lean_object* v_reuseFailAlloc_574_; 
v_reuseFailAlloc_574_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_574_, 0, v___x_571_);
lean_ctor_set(v_reuseFailAlloc_574_, 1, v___x_570_);
v___x_573_ = v_reuseFailAlloc_574_;
goto v_reusejp_572_;
}
v_reusejp_572_:
{
v_a_512_ = v___x_573_;
goto v___jp_511_;
}
}
}
}
}
}
v___jp_578_:
{
uint8_t v___x_583_; 
lean_inc(v_a_537_);
v___x_583_ = l_Lake_nativeLinkFile(v_a_537_);
if (v___x_583_ == 0)
{
uint64_t v___x_584_; 
v___x_584_ = lean_unbox_uint64(v_fst_528_);
lean_dec(v_fst_528_);
v___y_539_ = v___y_579_;
v___y_540_ = v_bundle_582_;
v___y_541_ = v___y_580_;
v___y_542_ = v_compile_581_;
v_link_543_ = v___x_584_;
goto v___jp_538_;
}
else
{
uint64_t v___x_585_; uint64_t v___x_586_; 
v___x_585_ = lean_unbox_uint64(v_fst_528_);
lean_dec(v_fst_528_);
v___x_586_ = lean_uint64_mix_hash(v___x_585_, v___y_580_);
v___y_539_ = v___y_579_;
v___y_540_ = v_bundle_582_;
v___y_541_ = v___y_580_;
v___y_542_ = v_compile_581_;
v_link_543_ = v___x_586_;
goto v___jp_538_;
}
}
v___jp_587_:
{
lean_object* v___x_592_; 
v___x_592_ = lean_array_push(v_snd_533_, v___y_591_);
v___y_579_ = v___y_588_;
v___y_580_ = v___y_590_;
v_compile_581_ = v___y_589_;
v_bundle_582_ = v___x_592_;
goto v___jp_578_;
}
v___jp_593_:
{
uint8_t v___x_596_; 
lean_inc(v_a_537_);
v___x_596_ = l_Lake_nativeCompileFile(v_a_537_);
if (v___x_596_ == 0)
{
uint64_t v___x_597_; 
v___x_597_ = lean_unbox_uint64(v_fst_524_);
lean_dec(v_fst_524_);
v___y_579_ = v_modules_595_;
v___y_580_ = v___y_594_;
v_compile_581_ = v___x_597_;
v_bundle_582_ = v_snd_533_;
goto v___jp_578_;
}
else
{
lean_object* v_sysroot_598_; uint64_t v___x_599_; uint64_t v___x_600_; lean_object* v___x_601_; lean_object* v___x_602_; 
v_sysroot_598_ = lean_ctor_get(v_lean_505_, 0);
v___x_599_ = lean_unbox_uint64(v_fst_524_);
lean_dec(v_fst_524_);
v___x_600_ = lean_uint64_mix_hash(v___x_599_, v___y_594_);
lean_inc(v_a_537_);
lean_inc_ref(v_sysroot_598_);
v___x_601_ = l_Lake_joinRelative(v_sysroot_598_, v_a_537_);
lean_inc_ref(v___x_601_);
v___x_602_ = lean_io_realpath(v___x_601_);
if (lean_obj_tag(v___x_602_) == 0)
{
lean_object* v_a_603_; 
lean_dec_ref(v___x_601_);
v_a_603_ = lean_ctor_get(v___x_602_, 0);
lean_inc(v_a_603_);
lean_dec_ref_known(v___x_602_, 1);
v___y_588_ = v_modules_595_;
v___y_589_ = v___x_600_;
v___y_590_ = v___y_594_;
v___y_591_ = v_a_603_;
goto v___jp_587_;
}
else
{
lean_dec_ref_known(v___x_602_, 1);
v___y_588_ = v_modules_595_;
v___y_589_ = v___x_600_;
v___y_590_ = v___y_594_;
v___y_591_ = v___x_601_;
goto v___jp_587_;
}
}
}
}
}
}
}
}
v___jp_511_:
{
size_t v___x_513_; size_t v___x_514_; 
v___x_513_ = ((size_t)1ULL);
v___x_514_ = lean_usize_add(v_i_508_, v___x_513_);
v_i_508_ = v___x_514_;
v_b_509_ = v_a_512_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___boxed(lean_object* v_a_645_, lean_object* v_lean_646_, lean_object* v_as_647_, lean_object* v_sz_648_, lean_object* v_i_649_, lean_object* v_b_650_, lean_object* v___y_651_){
_start:
{
size_t v_sz_boxed_652_; size_t v_i_boxed_653_; lean_object* v_res_654_; 
v_sz_boxed_652_ = lean_unbox_usize(v_sz_648_);
lean_dec(v_sz_648_);
v_i_boxed_653_ = lean_unbox_usize(v_i_649_);
lean_dec(v_i_649_);
v_res_654_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1(v_a_645_, v_lean_646_, v_as_647_, v_sz_boxed_652_, v_i_boxed_653_, v_b_650_);
lean_dec_ref(v_as_647_);
lean_dec_ref(v_a_645_);
return v_res_654_;
}
}
static lean_object* _init_l_Lake_toolchainTraces___closed__4___boxed__const__1(void){
_start:
{
uint64_t v___x_660_; lean_object* v___x_661_; 
v___x_660_ = l_Lake_Hash_nil;
v___x_661_ = lean_box_uint64(v___x_660_);
return v___x_661_;
}
}
static lean_object* _init_l_Lake_toolchainTraces___closed__4(void){
_start:
{
lean_object* v_bundle_662_; lean_object* v___x_663_; lean_object* v___x_664_; 
v_bundle_662_ = ((lean_object*)(l_Lake_toolchainTraces___closed__3));
v___x_663_ = l_Lake_toolchainTraces___closed__4___boxed__const__1;
v___x_664_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_664_, 0, v___x_663_);
lean_ctor_set(v___x_664_, 1, v_bundle_662_);
return v___x_664_;
}
}
static lean_object* _init_l_Lake_toolchainTraces___closed__5(void){
_start:
{
lean_object* v___x_665_; lean_object* v___x_666_; lean_object* v___x_667_; 
v___x_665_ = lean_obj_once(&l_Lake_toolchainTraces___closed__4, &l_Lake_toolchainTraces___closed__4_once, _init_l_Lake_toolchainTraces___closed__4);
v___x_666_ = l_Lake_toolchainTraces___closed__4___boxed__const__1;
v___x_667_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_667_, 0, v___x_666_);
lean_ctor_set(v___x_667_, 1, v___x_665_);
return v___x_667_;
}
}
static lean_object* _init_l_Lake_toolchainTraces___closed__6(void){
_start:
{
lean_object* v___x_668_; lean_object* v___x_669_; lean_object* v___x_670_; 
v___x_668_ = lean_obj_once(&l_Lake_toolchainTraces___closed__5, &l_Lake_toolchainTraces___closed__5_once, _init_l_Lake_toolchainTraces___closed__5);
v___x_669_ = l_Lake_toolchainTraces___closed__4___boxed__const__1;
v___x_670_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_670_, 0, v___x_669_);
lean_ctor_set(v___x_670_, 1, v___x_668_);
return v___x_670_;
}
}
static lean_object* _init_l_Lake_toolchainTraces___closed__7(void){
_start:
{
lean_object* v___x_671_; lean_object* v___x_672_; lean_object* v___x_673_; 
v___x_671_ = lean_obj_once(&l_Lake_toolchainTraces___closed__6, &l_Lake_toolchainTraces___closed__6_once, _init_l_Lake_toolchainTraces___closed__6);
v___x_672_ = l_Lake_toolchainTraces___closed__4___boxed__const__1;
v___x_673_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_673_, 0, v___x_672_);
lean_ctor_set(v___x_673_, 1, v___x_671_);
return v___x_673_;
}
}
static lean_object* _init_l_Lake_toolchainTraces___closed__9(void){
_start:
{
lean_object* v___x_675_; lean_object* v___x_676_; 
v___x_675_ = lean_unsigned_to_nat(0u);
v___x_676_ = lean_nat_to_int(v___x_675_);
return v___x_676_;
}
}
static lean_object* _init_l_Lake_toolchainTraces___closed__10(void){
_start:
{
uint32_t v___x_677_; lean_object* v___x_678_; lean_object* v___x_679_; 
v___x_677_ = 0;
v___x_678_ = lean_obj_once(&l_Lake_toolchainTraces___closed__9, &l_Lake_toolchainTraces___closed__9_once, _init_l_Lake_toolchainTraces___closed__9);
v___x_679_ = lean_alloc_ctor(0, 1, 4);
lean_ctor_set(v___x_679_, 0, v___x_678_);
lean_ctor_set_uint32(v___x_679_, sizeof(void*)*1, v___x_677_);
return v___x_679_;
}
}
static lean_object* _init_l_Lake_toolchainTraces___closed__14(void){
_start:
{
lean_object* v___x_683_; lean_object* v___x_684_; 
v___x_683_ = ((lean_object*)(l_Lake_toolchainTraces___closed__0));
v___x_684_ = l_Lake_BuildTrace_nil(v___x_683_);
return v___x_684_;
}
}
static lean_object* _init_l_Lake_toolchainTraces___closed__15(void){
_start:
{
lean_object* v___x_685_; lean_object* v___x_686_; 
v___x_685_ = ((lean_object*)(l_Lake_toolchainTraces___closed__1));
v___x_686_ = l_Lake_BuildTrace_nil(v___x_685_);
return v___x_686_;
}
}
static lean_object* _init_l_Lake_toolchainTraces___closed__16(void){
_start:
{
lean_object* v___x_687_; lean_object* v___x_688_; 
v___x_687_ = ((lean_object*)(l_Lake_toolchainTraces___closed__2));
v___x_688_ = l_Lake_BuildTrace_nil(v___x_687_);
return v___x_688_;
}
}
static lean_object* _init_l_Lake_toolchainTraces___closed__17(void){
_start:
{
lean_object* v___x_689_; lean_object* v___x_690_; lean_object* v___x_691_; lean_object* v___x_692_; lean_object* v___x_693_; 
v___x_689_ = ((lean_object*)(l_Lake_toolchainTraces___closed__3));
v___x_690_ = lean_obj_once(&l_Lake_toolchainTraces___closed__16, &l_Lake_toolchainTraces___closed__16_once, _init_l_Lake_toolchainTraces___closed__16);
v___x_691_ = lean_obj_once(&l_Lake_toolchainTraces___closed__15, &l_Lake_toolchainTraces___closed__15_once, _init_l_Lake_toolchainTraces___closed__15);
v___x_692_ = lean_obj_once(&l_Lake_toolchainTraces___closed__14, &l_Lake_toolchainTraces___closed__14_once, _init_l_Lake_toolchainTraces___closed__14);
v___x_693_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_693_, 0, v___x_692_);
lean_ctor_set(v___x_693_, 1, v___x_691_);
lean_ctor_set(v___x_693_, 2, v___x_691_);
lean_ctor_set(v___x_693_, 3, v___x_690_);
lean_ctor_set(v___x_693_, 4, v___x_689_);
return v___x_693_;
}
}
LEAN_EXPORT lean_object* l_Lake_toolchainTraces(lean_object* v_lean_694_, lean_object* v_manifest_695_){
_start:
{
lean_object* v_githash_697_; lean_object* v_compilerDigest_698_; lean_object* v___x_699_; lean_object* v___x_700_; uint8_t v___x_701_; 
v_githash_697_ = lean_ctor_get(v_lean_694_, 1);
v_compilerDigest_698_ = lean_ctor_get(v_lean_694_, 2);
v___x_699_ = lean_string_utf8_byte_size(v_compilerDigest_698_);
v___x_700_ = lean_unsigned_to_nat(0u);
v___x_701_ = lean_nat_dec_eq(v___x_699_, v___x_700_);
if (v___x_701_ == 0)
{
lean_object* v___x_702_; lean_object* v___x_703_; lean_object* v___x_704_; lean_object* v___x_705_; lean_object* v___x_706_; lean_object* v___x_707_; lean_object* v_bundle_708_; lean_object* v_fallbacks_709_; 
v___x_702_ = ((lean_object*)(l_Lake_toolchainTraces___closed__0));
v___x_703_ = l_Lake_toolchainTraces___lam__0(v_githash_697_, v___x_700_, v___x_701_, v___x_702_);
v___x_704_ = ((lean_object*)(l_Lake_toolchainTraces___closed__1));
v___x_705_ = l_Lake_toolchainTraces___lam__0(v_githash_697_, v___x_700_, v___x_701_, v___x_704_);
v___x_706_ = ((lean_object*)(l_Lake_toolchainTraces___closed__2));
v___x_707_ = l_Lake_toolchainTraces___lam__0(v_githash_697_, v___x_700_, v___x_701_, v___x_706_);
v_bundle_708_ = ((lean_object*)(l_Lake_toolchainTraces___closed__3));
lean_inc_ref(v___x_705_);
v_fallbacks_709_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_fallbacks_709_, 0, v___x_703_);
lean_ctor_set(v_fallbacks_709_, 1, v___x_705_);
lean_ctor_set(v_fallbacks_709_, 2, v___x_705_);
lean_ctor_set(v_fallbacks_709_, 3, v___x_707_);
lean_ctor_set(v_fallbacks_709_, 4, v_bundle_708_);
if (lean_obj_tag(v_manifest_695_) == 0)
{
lean_dec_ref(v_lean_694_);
return v_fallbacks_709_;
}
else
{
lean_object* v_a_710_; lean_object* v_digest_711_; lean_object* v_paths_712_; uint8_t v___x_713_; 
v_a_710_ = lean_ctor_get(v_manifest_695_, 0);
v_digest_711_ = lean_ctor_get(v_a_710_, 1);
v_paths_712_ = lean_ctor_get(v_a_710_, 2);
v___x_713_ = lean_string_dec_eq(v_digest_711_, v_compilerDigest_698_);
if (v___x_713_ == 0)
{
lean_dec_ref(v_lean_694_);
return v_fallbacks_709_;
}
else
{
lean_object* v___x_714_; size_t v_sz_715_; size_t v___x_716_; lean_object* v___x_717_; lean_object* v_snd_718_; lean_object* v_snd_719_; lean_object* v_snd_720_; lean_object* v_fst_721_; lean_object* v_fst_722_; lean_object* v_fst_723_; lean_object* v_fst_724_; lean_object* v_snd_725_; lean_object* v___x_726_; lean_object* v___x_727_; lean_object* v___x_728_; lean_object* v___x_729_; uint64_t v___x_730_; lean_object* v___x_731_; lean_object* v___x_732_; uint64_t v___x_733_; lean_object* v___x_734_; lean_object* v___x_735_; uint64_t v___x_736_; lean_object* v___x_737_; lean_object* v___x_738_; uint64_t v___x_739_; lean_object* v___x_740_; 
lean_dec_ref_known(v_fallbacks_709_, 5);
v___x_714_ = lean_obj_once(&l_Lake_toolchainTraces___closed__7, &l_Lake_toolchainTraces___closed__7_once, _init_l_Lake_toolchainTraces___closed__7);
v_sz_715_ = lean_array_size(v_paths_712_);
v___x_716_ = ((size_t)0ULL);
v___x_717_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1(v_a_710_, v_lean_694_, v_paths_712_, v_sz_715_, v___x_716_, v___x_714_);
v_snd_718_ = lean_ctor_get(v___x_717_, 1);
lean_inc(v_snd_718_);
v_snd_719_ = lean_ctor_get(v_snd_718_, 1);
lean_inc(v_snd_719_);
v_snd_720_ = lean_ctor_get(v_snd_719_, 1);
lean_inc(v_snd_720_);
v_fst_721_ = lean_ctor_get(v___x_717_, 0);
lean_inc(v_fst_721_);
lean_dec_ref(v___x_717_);
v_fst_722_ = lean_ctor_get(v_snd_718_, 0);
lean_inc(v_fst_722_);
lean_dec(v_snd_718_);
v_fst_723_ = lean_ctor_get(v_snd_719_, 0);
lean_inc(v_fst_723_);
lean_dec(v_snd_719_);
v_fst_724_ = lean_ctor_get(v_snd_720_, 0);
lean_inc(v_fst_724_);
v_snd_725_ = lean_ctor_get(v_snd_720_, 1);
lean_inc(v_snd_725_);
lean_dec(v_snd_720_);
v___x_726_ = ((lean_object*)(l_Lake_toolchainTraces___closed__8));
v___x_727_ = lean_box(0);
v___x_728_ = lean_obj_once(&l_Lake_toolchainTraces___closed__10, &l_Lake_toolchainTraces___closed__10_once, _init_l_Lake_toolchainTraces___closed__10);
v___x_729_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v___x_729_, 0, v___x_726_);
lean_ctor_set(v___x_729_, 1, v_bundle_708_);
lean_ctor_set(v___x_729_, 2, v___x_727_);
lean_ctor_set(v___x_729_, 3, v___x_727_);
lean_ctor_set(v___x_729_, 4, v___x_728_);
lean_ctor_set_uint8(v___x_729_, sizeof(void*)*5 + 8, v___x_701_);
v___x_730_ = lean_unbox_uint64(v_fst_721_);
lean_dec(v_fst_721_);
lean_ctor_set_uint64(v___x_729_, sizeof(void*)*5, v___x_730_);
v___x_731_ = ((lean_object*)(l_Lake_toolchainTraces___closed__11));
v___x_732_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v___x_732_, 0, v___x_731_);
lean_ctor_set(v___x_732_, 1, v_bundle_708_);
lean_ctor_set(v___x_732_, 2, v___x_727_);
lean_ctor_set(v___x_732_, 3, v___x_727_);
lean_ctor_set(v___x_732_, 4, v___x_728_);
lean_ctor_set_uint8(v___x_732_, sizeof(void*)*5 + 8, v___x_701_);
v___x_733_ = lean_unbox_uint64(v_fst_722_);
lean_dec(v_fst_722_);
lean_ctor_set_uint64(v___x_732_, sizeof(void*)*5, v___x_733_);
v___x_734_ = ((lean_object*)(l_Lake_toolchainTraces___closed__12));
v___x_735_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v___x_735_, 0, v___x_734_);
lean_ctor_set(v___x_735_, 1, v_bundle_708_);
lean_ctor_set(v___x_735_, 2, v___x_727_);
lean_ctor_set(v___x_735_, 3, v___x_727_);
lean_ctor_set(v___x_735_, 4, v___x_728_);
lean_ctor_set_uint8(v___x_735_, sizeof(void*)*5 + 8, v___x_701_);
v___x_736_ = lean_unbox_uint64(v_fst_723_);
lean_dec(v_fst_723_);
lean_ctor_set_uint64(v___x_735_, sizeof(void*)*5, v___x_736_);
v___x_737_ = ((lean_object*)(l_Lake_toolchainTraces___closed__13));
v___x_738_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v___x_738_, 0, v___x_737_);
lean_ctor_set(v___x_738_, 1, v_bundle_708_);
lean_ctor_set(v___x_738_, 2, v___x_727_);
lean_ctor_set(v___x_738_, 3, v___x_727_);
lean_ctor_set(v___x_738_, 4, v___x_728_);
lean_ctor_set_uint8(v___x_738_, sizeof(void*)*5 + 8, v___x_701_);
v___x_739_ = lean_unbox_uint64(v_fst_724_);
lean_dec(v_fst_724_);
lean_ctor_set_uint64(v___x_738_, sizeof(void*)*5, v___x_739_);
v___x_740_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_740_, 0, v___x_729_);
lean_ctor_set(v___x_740_, 1, v___x_732_);
lean_ctor_set(v___x_740_, 2, v___x_735_);
lean_ctor_set(v___x_740_, 3, v___x_738_);
lean_ctor_set(v___x_740_, 4, v_snd_725_);
return v___x_740_;
}
}
}
else
{
lean_object* v___x_741_; 
lean_dec_ref(v_lean_694_);
v___x_741_ = lean_obj_once(&l_Lake_toolchainTraces___closed__17, &l_Lake_toolchainTraces___closed__17_once, _init_l_Lake_toolchainTraces___closed__17);
return v___x_741_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_toolchainTraces___boxed(lean_object* v_lean_742_, lean_object* v_manifest_743_, lean_object* v_a_744_){
_start:
{
lean_object* v_res_745_; 
v_res_745_ = l_Lake_toolchainTraces(v_lean_742_, v_manifest_743_);
lean_dec_ref(v_manifest_743_);
return v_res_745_;
}
}
LEAN_EXPORT lean_object* l_Lake_ModuleImportInfo_mixToolchainModules(lean_object* v_info_748_, lean_object* v_t_749_){
_start:
{
lean_object* v_directArts_750_; lean_object* v_trace_751_; lean_object* v_transTrace_752_; lean_object* v_metaTransTrace_753_; lean_object* v_allTransTrace_754_; lean_object* v_legacyTransTrace_755_; lean_object* v_irSigTrace_756_; lean_object* v_irSigTransTrace_757_; lean_object* v_serverTrace_758_; lean_object* v_serverTransTrace_759_; lean_object* v_serverAllTransTrace_760_; lean_object* v_irTransTrace_761_; lean_object* v_irSigAllTransTrace_762_; lean_object* v___x_764_; uint8_t v_isShared_765_; uint8_t v_isSharedCheck_908_; 
v_directArts_750_ = lean_ctor_get(v_info_748_, 0);
v_trace_751_ = lean_ctor_get(v_info_748_, 1);
v_transTrace_752_ = lean_ctor_get(v_info_748_, 2);
v_metaTransTrace_753_ = lean_ctor_get(v_info_748_, 3);
v_allTransTrace_754_ = lean_ctor_get(v_info_748_, 4);
v_legacyTransTrace_755_ = lean_ctor_get(v_info_748_, 5);
v_irSigTrace_756_ = lean_ctor_get(v_info_748_, 6);
v_irSigTransTrace_757_ = lean_ctor_get(v_info_748_, 7);
v_serverTrace_758_ = lean_ctor_get(v_info_748_, 8);
v_serverTransTrace_759_ = lean_ctor_get(v_info_748_, 9);
v_serverAllTransTrace_760_ = lean_ctor_get(v_info_748_, 10);
v_irTransTrace_761_ = lean_ctor_get(v_info_748_, 11);
v_irSigAllTransTrace_762_ = lean_ctor_get(v_info_748_, 12);
v_isSharedCheck_908_ = !lean_is_exclusive(v_info_748_);
if (v_isSharedCheck_908_ == 0)
{
v___x_764_ = v_info_748_;
v_isShared_765_ = v_isSharedCheck_908_;
goto v_resetjp_763_;
}
else
{
lean_inc(v_irSigAllTransTrace_762_);
lean_inc(v_irTransTrace_761_);
lean_inc(v_serverAllTransTrace_760_);
lean_inc(v_serverTransTrace_759_);
lean_inc(v_serverTrace_758_);
lean_inc(v_irSigTransTrace_757_);
lean_inc(v_irSigTrace_756_);
lean_inc(v_legacyTransTrace_755_);
lean_inc(v_allTransTrace_754_);
lean_inc(v_metaTransTrace_753_);
lean_inc(v_transTrace_752_);
lean_inc(v_trace_751_);
lean_inc(v_directArts_750_);
lean_dec(v_info_748_);
v___x_764_ = lean_box(0);
v_isShared_765_ = v_isSharedCheck_908_;
goto v_resetjp_763_;
}
v_resetjp_763_:
{
lean_object* v___x_766_; lean_object* v___x_767_; lean_object* v_caption_768_; lean_object* v_stagedInput_x3f_769_; uint8_t v_mixed_770_; lean_object* v_fileHash_x3f_771_; uint64_t v_hash_772_; lean_object* v_mtime_773_; lean_object* v___x_775_; uint8_t v_isShared_776_; uint8_t v_isSharedCheck_906_; 
lean_inc_ref_n(v_t_749_, 2);
v___x_766_ = l_Lake_BuildTrace_mix(v_trace_751_, v_t_749_);
v___x_767_ = l_Lake_BuildTrace_mix(v_transTrace_752_, v_t_749_);
v_caption_768_ = lean_ctor_get(v___x_767_, 0);
v_stagedInput_x3f_769_ = lean_ctor_get(v___x_767_, 2);
v_mixed_770_ = lean_ctor_get_uint8(v___x_767_, sizeof(void*)*5 + 8);
v_fileHash_x3f_771_ = lean_ctor_get(v___x_767_, 3);
v_hash_772_ = lean_ctor_get_uint64(v___x_767_, sizeof(void*)*5);
v_mtime_773_ = lean_ctor_get(v___x_767_, 4);
v_isSharedCheck_906_ = !lean_is_exclusive(v___x_767_);
if (v_isSharedCheck_906_ == 0)
{
lean_object* v_unused_907_; 
v_unused_907_ = lean_ctor_get(v___x_767_, 1);
lean_dec(v_unused_907_);
v___x_775_ = v___x_767_;
v_isShared_776_ = v_isSharedCheck_906_;
goto v_resetjp_774_;
}
else
{
lean_inc(v_mtime_773_);
lean_inc(v_fileHash_x3f_771_);
lean_inc(v_stagedInput_x3f_769_);
lean_inc(v_caption_768_);
lean_dec(v___x_767_);
v___x_775_ = lean_box(0);
v_isShared_776_ = v_isSharedCheck_906_;
goto v_resetjp_774_;
}
v_resetjp_774_:
{
lean_object* v___x_777_; lean_object* v_caption_778_; lean_object* v_stagedInput_x3f_779_; uint8_t v_mixed_780_; lean_object* v_fileHash_x3f_781_; uint64_t v_hash_782_; lean_object* v_mtime_783_; lean_object* v___x_785_; uint8_t v_isShared_786_; uint8_t v_isSharedCheck_904_; 
lean_inc_ref(v_t_749_);
v___x_777_ = l_Lake_BuildTrace_mix(v_metaTransTrace_753_, v_t_749_);
v_caption_778_ = lean_ctor_get(v___x_777_, 0);
v_stagedInput_x3f_779_ = lean_ctor_get(v___x_777_, 2);
v_mixed_780_ = lean_ctor_get_uint8(v___x_777_, sizeof(void*)*5 + 8);
v_fileHash_x3f_781_ = lean_ctor_get(v___x_777_, 3);
v_hash_782_ = lean_ctor_get_uint64(v___x_777_, sizeof(void*)*5);
v_mtime_783_ = lean_ctor_get(v___x_777_, 4);
v_isSharedCheck_904_ = !lean_is_exclusive(v___x_777_);
if (v_isSharedCheck_904_ == 0)
{
lean_object* v_unused_905_; 
v_unused_905_ = lean_ctor_get(v___x_777_, 1);
lean_dec(v_unused_905_);
v___x_785_ = v___x_777_;
v_isShared_786_ = v_isSharedCheck_904_;
goto v_resetjp_784_;
}
else
{
lean_inc(v_mtime_783_);
lean_inc(v_fileHash_x3f_781_);
lean_inc(v_stagedInput_x3f_779_);
lean_inc(v_caption_778_);
lean_dec(v___x_777_);
v___x_785_ = lean_box(0);
v_isShared_786_ = v_isSharedCheck_904_;
goto v_resetjp_784_;
}
v_resetjp_784_:
{
lean_object* v___x_787_; lean_object* v_caption_788_; lean_object* v_stagedInput_x3f_789_; uint8_t v_mixed_790_; lean_object* v_fileHash_x3f_791_; uint64_t v_hash_792_; lean_object* v_mtime_793_; lean_object* v___x_795_; uint8_t v_isShared_796_; uint8_t v_isSharedCheck_902_; 
lean_inc_ref(v_t_749_);
v___x_787_ = l_Lake_BuildTrace_mix(v_allTransTrace_754_, v_t_749_);
v_caption_788_ = lean_ctor_get(v___x_787_, 0);
v_stagedInput_x3f_789_ = lean_ctor_get(v___x_787_, 2);
v_mixed_790_ = lean_ctor_get_uint8(v___x_787_, sizeof(void*)*5 + 8);
v_fileHash_x3f_791_ = lean_ctor_get(v___x_787_, 3);
v_hash_792_ = lean_ctor_get_uint64(v___x_787_, sizeof(void*)*5);
v_mtime_793_ = lean_ctor_get(v___x_787_, 4);
v_isSharedCheck_902_ = !lean_is_exclusive(v___x_787_);
if (v_isSharedCheck_902_ == 0)
{
lean_object* v_unused_903_; 
v_unused_903_ = lean_ctor_get(v___x_787_, 1);
lean_dec(v_unused_903_);
v___x_795_ = v___x_787_;
v_isShared_796_ = v_isSharedCheck_902_;
goto v_resetjp_794_;
}
else
{
lean_inc(v_mtime_793_);
lean_inc(v_fileHash_x3f_791_);
lean_inc(v_stagedInput_x3f_789_);
lean_inc(v_caption_788_);
lean_dec(v___x_787_);
v___x_795_ = lean_box(0);
v_isShared_796_ = v_isSharedCheck_902_;
goto v_resetjp_794_;
}
v_resetjp_794_:
{
lean_object* v___x_797_; lean_object* v___x_799_; 
v___x_797_ = ((lean_object*)(l_Lake_ModuleImportInfo_mixToolchainModules___closed__0));
if (v_isShared_796_ == 0)
{
lean_ctor_set(v___x_795_, 4, v_mtime_773_);
lean_ctor_set(v___x_795_, 3, v_fileHash_x3f_771_);
lean_ctor_set(v___x_795_, 2, v_stagedInput_x3f_769_);
lean_ctor_set(v___x_795_, 1, v___x_797_);
lean_ctor_set(v___x_795_, 0, v_caption_768_);
v___x_799_ = v___x_795_;
goto v_reusejp_798_;
}
else
{
lean_object* v_reuseFailAlloc_901_; 
v_reuseFailAlloc_901_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v_reuseFailAlloc_901_, 0, v_caption_768_);
lean_ctor_set(v_reuseFailAlloc_901_, 1, v___x_797_);
lean_ctor_set(v_reuseFailAlloc_901_, 2, v_stagedInput_x3f_769_);
lean_ctor_set(v_reuseFailAlloc_901_, 3, v_fileHash_x3f_771_);
lean_ctor_set(v_reuseFailAlloc_901_, 4, v_mtime_773_);
v___x_799_ = v_reuseFailAlloc_901_;
goto v_reusejp_798_;
}
v_reusejp_798_:
{
lean_object* v___x_800_; lean_object* v_caption_801_; lean_object* v_stagedInput_x3f_802_; uint8_t v_mixed_803_; lean_object* v_fileHash_x3f_804_; uint64_t v_hash_805_; lean_object* v_mtime_806_; lean_object* v___x_808_; uint8_t v_isShared_809_; uint8_t v_isSharedCheck_899_; 
lean_ctor_set_uint8(v___x_799_, sizeof(void*)*5 + 8, v_mixed_770_);
lean_ctor_set_uint64(v___x_799_, sizeof(void*)*5, v_hash_772_);
lean_inc_ref(v_t_749_);
v___x_800_ = l_Lake_BuildTrace_mix(v_legacyTransTrace_755_, v_t_749_);
v_caption_801_ = lean_ctor_get(v___x_800_, 0);
v_stagedInput_x3f_802_ = lean_ctor_get(v___x_800_, 2);
v_mixed_803_ = lean_ctor_get_uint8(v___x_800_, sizeof(void*)*5 + 8);
v_fileHash_x3f_804_ = lean_ctor_get(v___x_800_, 3);
v_hash_805_ = lean_ctor_get_uint64(v___x_800_, sizeof(void*)*5);
v_mtime_806_ = lean_ctor_get(v___x_800_, 4);
v_isSharedCheck_899_ = !lean_is_exclusive(v___x_800_);
if (v_isSharedCheck_899_ == 0)
{
lean_object* v_unused_900_; 
v_unused_900_ = lean_ctor_get(v___x_800_, 1);
lean_dec(v_unused_900_);
v___x_808_ = v___x_800_;
v_isShared_809_ = v_isSharedCheck_899_;
goto v_resetjp_807_;
}
else
{
lean_inc(v_mtime_806_);
lean_inc(v_fileHash_x3f_804_);
lean_inc(v_stagedInput_x3f_802_);
lean_inc(v_caption_801_);
lean_dec(v___x_800_);
v___x_808_ = lean_box(0);
v_isShared_809_ = v_isSharedCheck_899_;
goto v_resetjp_807_;
}
v_resetjp_807_:
{
lean_object* v___x_811_; 
if (v_isShared_809_ == 0)
{
lean_ctor_set(v___x_808_, 4, v_mtime_783_);
lean_ctor_set(v___x_808_, 3, v_fileHash_x3f_781_);
lean_ctor_set(v___x_808_, 2, v_stagedInput_x3f_779_);
lean_ctor_set(v___x_808_, 1, v___x_797_);
lean_ctor_set(v___x_808_, 0, v_caption_778_);
v___x_811_ = v___x_808_;
goto v_reusejp_810_;
}
else
{
lean_object* v_reuseFailAlloc_898_; 
v_reuseFailAlloc_898_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v_reuseFailAlloc_898_, 0, v_caption_778_);
lean_ctor_set(v_reuseFailAlloc_898_, 1, v___x_797_);
lean_ctor_set(v_reuseFailAlloc_898_, 2, v_stagedInput_x3f_779_);
lean_ctor_set(v_reuseFailAlloc_898_, 3, v_fileHash_x3f_781_);
lean_ctor_set(v_reuseFailAlloc_898_, 4, v_mtime_783_);
v___x_811_ = v_reuseFailAlloc_898_;
goto v_reusejp_810_;
}
v_reusejp_810_:
{
lean_object* v___x_812_; lean_object* v___x_813_; lean_object* v_caption_814_; lean_object* v_stagedInput_x3f_815_; uint8_t v_mixed_816_; lean_object* v_fileHash_x3f_817_; uint64_t v_hash_818_; lean_object* v_mtime_819_; lean_object* v___x_821_; uint8_t v_isShared_822_; uint8_t v_isSharedCheck_896_; 
lean_ctor_set_uint8(v___x_811_, sizeof(void*)*5 + 8, v_mixed_780_);
lean_ctor_set_uint64(v___x_811_, sizeof(void*)*5, v_hash_782_);
lean_inc_ref_n(v_t_749_, 2);
v___x_812_ = l_Lake_BuildTrace_mix(v_irSigTrace_756_, v_t_749_);
v___x_813_ = l_Lake_BuildTrace_mix(v_irSigTransTrace_757_, v_t_749_);
v_caption_814_ = lean_ctor_get(v___x_813_, 0);
v_stagedInput_x3f_815_ = lean_ctor_get(v___x_813_, 2);
v_mixed_816_ = lean_ctor_get_uint8(v___x_813_, sizeof(void*)*5 + 8);
v_fileHash_x3f_817_ = lean_ctor_get(v___x_813_, 3);
v_hash_818_ = lean_ctor_get_uint64(v___x_813_, sizeof(void*)*5);
v_mtime_819_ = lean_ctor_get(v___x_813_, 4);
v_isSharedCheck_896_ = !lean_is_exclusive(v___x_813_);
if (v_isSharedCheck_896_ == 0)
{
lean_object* v_unused_897_; 
v_unused_897_ = lean_ctor_get(v___x_813_, 1);
lean_dec(v_unused_897_);
v___x_821_ = v___x_813_;
v_isShared_822_ = v_isSharedCheck_896_;
goto v_resetjp_820_;
}
else
{
lean_inc(v_mtime_819_);
lean_inc(v_fileHash_x3f_817_);
lean_inc(v_stagedInput_x3f_815_);
lean_inc(v_caption_814_);
lean_dec(v___x_813_);
v___x_821_ = lean_box(0);
v_isShared_822_ = v_isSharedCheck_896_;
goto v_resetjp_820_;
}
v_resetjp_820_:
{
lean_object* v___x_824_; 
if (v_isShared_822_ == 0)
{
lean_ctor_set(v___x_821_, 4, v_mtime_793_);
lean_ctor_set(v___x_821_, 3, v_fileHash_x3f_791_);
lean_ctor_set(v___x_821_, 2, v_stagedInput_x3f_789_);
lean_ctor_set(v___x_821_, 1, v___x_797_);
lean_ctor_set(v___x_821_, 0, v_caption_788_);
v___x_824_ = v___x_821_;
goto v_reusejp_823_;
}
else
{
lean_object* v_reuseFailAlloc_895_; 
v_reuseFailAlloc_895_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v_reuseFailAlloc_895_, 0, v_caption_788_);
lean_ctor_set(v_reuseFailAlloc_895_, 1, v___x_797_);
lean_ctor_set(v_reuseFailAlloc_895_, 2, v_stagedInput_x3f_789_);
lean_ctor_set(v_reuseFailAlloc_895_, 3, v_fileHash_x3f_791_);
lean_ctor_set(v_reuseFailAlloc_895_, 4, v_mtime_793_);
v___x_824_ = v_reuseFailAlloc_895_;
goto v_reusejp_823_;
}
v_reusejp_823_:
{
lean_object* v___x_825_; lean_object* v___x_826_; lean_object* v_caption_827_; lean_object* v_stagedInput_x3f_828_; uint8_t v_mixed_829_; lean_object* v_fileHash_x3f_830_; uint64_t v_hash_831_; lean_object* v_mtime_832_; lean_object* v___x_834_; uint8_t v_isShared_835_; uint8_t v_isSharedCheck_893_; 
lean_ctor_set_uint8(v___x_824_, sizeof(void*)*5 + 8, v_mixed_790_);
lean_ctor_set_uint64(v___x_824_, sizeof(void*)*5, v_hash_792_);
lean_inc_ref_n(v_t_749_, 2);
v___x_825_ = l_Lake_BuildTrace_mix(v_serverTrace_758_, v_t_749_);
v___x_826_ = l_Lake_BuildTrace_mix(v_serverTransTrace_759_, v_t_749_);
v_caption_827_ = lean_ctor_get(v___x_826_, 0);
v_stagedInput_x3f_828_ = lean_ctor_get(v___x_826_, 2);
v_mixed_829_ = lean_ctor_get_uint8(v___x_826_, sizeof(void*)*5 + 8);
v_fileHash_x3f_830_ = lean_ctor_get(v___x_826_, 3);
v_hash_831_ = lean_ctor_get_uint64(v___x_826_, sizeof(void*)*5);
v_mtime_832_ = lean_ctor_get(v___x_826_, 4);
v_isSharedCheck_893_ = !lean_is_exclusive(v___x_826_);
if (v_isSharedCheck_893_ == 0)
{
lean_object* v_unused_894_; 
v_unused_894_ = lean_ctor_get(v___x_826_, 1);
lean_dec(v_unused_894_);
v___x_834_ = v___x_826_;
v_isShared_835_ = v_isSharedCheck_893_;
goto v_resetjp_833_;
}
else
{
lean_inc(v_mtime_832_);
lean_inc(v_fileHash_x3f_830_);
lean_inc(v_stagedInput_x3f_828_);
lean_inc(v_caption_827_);
lean_dec(v___x_826_);
v___x_834_ = lean_box(0);
v_isShared_835_ = v_isSharedCheck_893_;
goto v_resetjp_833_;
}
v_resetjp_833_:
{
lean_object* v___x_837_; 
if (v_isShared_835_ == 0)
{
lean_ctor_set(v___x_834_, 4, v_mtime_806_);
lean_ctor_set(v___x_834_, 3, v_fileHash_x3f_804_);
lean_ctor_set(v___x_834_, 2, v_stagedInput_x3f_802_);
lean_ctor_set(v___x_834_, 1, v___x_797_);
lean_ctor_set(v___x_834_, 0, v_caption_801_);
v___x_837_ = v___x_834_;
goto v_reusejp_836_;
}
else
{
lean_object* v_reuseFailAlloc_892_; 
v_reuseFailAlloc_892_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v_reuseFailAlloc_892_, 0, v_caption_801_);
lean_ctor_set(v_reuseFailAlloc_892_, 1, v___x_797_);
lean_ctor_set(v_reuseFailAlloc_892_, 2, v_stagedInput_x3f_802_);
lean_ctor_set(v_reuseFailAlloc_892_, 3, v_fileHash_x3f_804_);
lean_ctor_set(v_reuseFailAlloc_892_, 4, v_mtime_806_);
v___x_837_ = v_reuseFailAlloc_892_;
goto v_reusejp_836_;
}
v_reusejp_836_:
{
lean_object* v___x_838_; lean_object* v_caption_839_; lean_object* v_stagedInput_x3f_840_; uint8_t v_mixed_841_; lean_object* v_fileHash_x3f_842_; uint64_t v_hash_843_; lean_object* v_mtime_844_; lean_object* v___x_846_; uint8_t v_isShared_847_; uint8_t v_isSharedCheck_890_; 
lean_ctor_set_uint8(v___x_837_, sizeof(void*)*5 + 8, v_mixed_803_);
lean_ctor_set_uint64(v___x_837_, sizeof(void*)*5, v_hash_805_);
lean_inc_ref(v_t_749_);
v___x_838_ = l_Lake_BuildTrace_mix(v_serverAllTransTrace_760_, v_t_749_);
v_caption_839_ = lean_ctor_get(v___x_838_, 0);
v_stagedInput_x3f_840_ = lean_ctor_get(v___x_838_, 2);
v_mixed_841_ = lean_ctor_get_uint8(v___x_838_, sizeof(void*)*5 + 8);
v_fileHash_x3f_842_ = lean_ctor_get(v___x_838_, 3);
v_hash_843_ = lean_ctor_get_uint64(v___x_838_, sizeof(void*)*5);
v_mtime_844_ = lean_ctor_get(v___x_838_, 4);
v_isSharedCheck_890_ = !lean_is_exclusive(v___x_838_);
if (v_isSharedCheck_890_ == 0)
{
lean_object* v_unused_891_; 
v_unused_891_ = lean_ctor_get(v___x_838_, 1);
lean_dec(v_unused_891_);
v___x_846_ = v___x_838_;
v_isShared_847_ = v_isSharedCheck_890_;
goto v_resetjp_845_;
}
else
{
lean_inc(v_mtime_844_);
lean_inc(v_fileHash_x3f_842_);
lean_inc(v_stagedInput_x3f_840_);
lean_inc(v_caption_839_);
lean_dec(v___x_838_);
v___x_846_ = lean_box(0);
v_isShared_847_ = v_isSharedCheck_890_;
goto v_resetjp_845_;
}
v_resetjp_845_:
{
lean_object* v___x_849_; 
if (v_isShared_847_ == 0)
{
lean_ctor_set(v___x_846_, 4, v_mtime_819_);
lean_ctor_set(v___x_846_, 3, v_fileHash_x3f_817_);
lean_ctor_set(v___x_846_, 2, v_stagedInput_x3f_815_);
lean_ctor_set(v___x_846_, 1, v___x_797_);
lean_ctor_set(v___x_846_, 0, v_caption_814_);
v___x_849_ = v___x_846_;
goto v_reusejp_848_;
}
else
{
lean_object* v_reuseFailAlloc_889_; 
v_reuseFailAlloc_889_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v_reuseFailAlloc_889_, 0, v_caption_814_);
lean_ctor_set(v_reuseFailAlloc_889_, 1, v___x_797_);
lean_ctor_set(v_reuseFailAlloc_889_, 2, v_stagedInput_x3f_815_);
lean_ctor_set(v_reuseFailAlloc_889_, 3, v_fileHash_x3f_817_);
lean_ctor_set(v_reuseFailAlloc_889_, 4, v_mtime_819_);
v___x_849_ = v_reuseFailAlloc_889_;
goto v_reusejp_848_;
}
v_reusejp_848_:
{
lean_object* v___x_850_; lean_object* v_caption_851_; lean_object* v_stagedInput_x3f_852_; uint8_t v_mixed_853_; lean_object* v_fileHash_x3f_854_; uint64_t v_hash_855_; lean_object* v_mtime_856_; lean_object* v___x_858_; uint8_t v_isShared_859_; uint8_t v_isSharedCheck_887_; 
lean_ctor_set_uint8(v___x_849_, sizeof(void*)*5 + 8, v_mixed_816_);
lean_ctor_set_uint64(v___x_849_, sizeof(void*)*5, v_hash_818_);
lean_inc_ref(v_t_749_);
v___x_850_ = l_Lake_BuildTrace_mix(v_irTransTrace_761_, v_t_749_);
v_caption_851_ = lean_ctor_get(v___x_850_, 0);
v_stagedInput_x3f_852_ = lean_ctor_get(v___x_850_, 2);
v_mixed_853_ = lean_ctor_get_uint8(v___x_850_, sizeof(void*)*5 + 8);
v_fileHash_x3f_854_ = lean_ctor_get(v___x_850_, 3);
v_hash_855_ = lean_ctor_get_uint64(v___x_850_, sizeof(void*)*5);
v_mtime_856_ = lean_ctor_get(v___x_850_, 4);
v_isSharedCheck_887_ = !lean_is_exclusive(v___x_850_);
if (v_isSharedCheck_887_ == 0)
{
lean_object* v_unused_888_; 
v_unused_888_ = lean_ctor_get(v___x_850_, 1);
lean_dec(v_unused_888_);
v___x_858_ = v___x_850_;
v_isShared_859_ = v_isSharedCheck_887_;
goto v_resetjp_857_;
}
else
{
lean_inc(v_mtime_856_);
lean_inc(v_fileHash_x3f_854_);
lean_inc(v_stagedInput_x3f_852_);
lean_inc(v_caption_851_);
lean_dec(v___x_850_);
v___x_858_ = lean_box(0);
v_isShared_859_ = v_isSharedCheck_887_;
goto v_resetjp_857_;
}
v_resetjp_857_:
{
lean_object* v___x_861_; 
if (v_isShared_859_ == 0)
{
lean_ctor_set(v___x_858_, 4, v_mtime_832_);
lean_ctor_set(v___x_858_, 3, v_fileHash_x3f_830_);
lean_ctor_set(v___x_858_, 2, v_stagedInput_x3f_828_);
lean_ctor_set(v___x_858_, 1, v___x_797_);
lean_ctor_set(v___x_858_, 0, v_caption_827_);
v___x_861_ = v___x_858_;
goto v_reusejp_860_;
}
else
{
lean_object* v_reuseFailAlloc_886_; 
v_reuseFailAlloc_886_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v_reuseFailAlloc_886_, 0, v_caption_827_);
lean_ctor_set(v_reuseFailAlloc_886_, 1, v___x_797_);
lean_ctor_set(v_reuseFailAlloc_886_, 2, v_stagedInput_x3f_828_);
lean_ctor_set(v_reuseFailAlloc_886_, 3, v_fileHash_x3f_830_);
lean_ctor_set(v_reuseFailAlloc_886_, 4, v_mtime_832_);
v___x_861_ = v_reuseFailAlloc_886_;
goto v_reusejp_860_;
}
v_reusejp_860_:
{
lean_object* v___x_862_; lean_object* v_caption_863_; lean_object* v_stagedInput_x3f_864_; uint8_t v_mixed_865_; lean_object* v_fileHash_x3f_866_; uint64_t v_hash_867_; lean_object* v_mtime_868_; lean_object* v___x_870_; uint8_t v_isShared_871_; uint8_t v_isSharedCheck_884_; 
lean_ctor_set_uint8(v___x_861_, sizeof(void*)*5 + 8, v_mixed_829_);
lean_ctor_set_uint64(v___x_861_, sizeof(void*)*5, v_hash_831_);
v___x_862_ = l_Lake_BuildTrace_mix(v_irSigAllTransTrace_762_, v_t_749_);
v_caption_863_ = lean_ctor_get(v___x_862_, 0);
v_stagedInput_x3f_864_ = lean_ctor_get(v___x_862_, 2);
v_mixed_865_ = lean_ctor_get_uint8(v___x_862_, sizeof(void*)*5 + 8);
v_fileHash_x3f_866_ = lean_ctor_get(v___x_862_, 3);
v_hash_867_ = lean_ctor_get_uint64(v___x_862_, sizeof(void*)*5);
v_mtime_868_ = lean_ctor_get(v___x_862_, 4);
v_isSharedCheck_884_ = !lean_is_exclusive(v___x_862_);
if (v_isSharedCheck_884_ == 0)
{
lean_object* v_unused_885_; 
v_unused_885_ = lean_ctor_get(v___x_862_, 1);
lean_dec(v_unused_885_);
v___x_870_ = v___x_862_;
v_isShared_871_ = v_isSharedCheck_884_;
goto v_resetjp_869_;
}
else
{
lean_inc(v_mtime_868_);
lean_inc(v_fileHash_x3f_866_);
lean_inc(v_stagedInput_x3f_864_);
lean_inc(v_caption_863_);
lean_dec(v___x_862_);
v___x_870_ = lean_box(0);
v_isShared_871_ = v_isSharedCheck_884_;
goto v_resetjp_869_;
}
v_resetjp_869_:
{
lean_object* v___x_873_; 
if (v_isShared_871_ == 0)
{
lean_ctor_set(v___x_870_, 4, v_mtime_844_);
lean_ctor_set(v___x_870_, 3, v_fileHash_x3f_842_);
lean_ctor_set(v___x_870_, 2, v_stagedInput_x3f_840_);
lean_ctor_set(v___x_870_, 1, v___x_797_);
lean_ctor_set(v___x_870_, 0, v_caption_839_);
v___x_873_ = v___x_870_;
goto v_reusejp_872_;
}
else
{
lean_object* v_reuseFailAlloc_883_; 
v_reuseFailAlloc_883_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v_reuseFailAlloc_883_, 0, v_caption_839_);
lean_ctor_set(v_reuseFailAlloc_883_, 1, v___x_797_);
lean_ctor_set(v_reuseFailAlloc_883_, 2, v_stagedInput_x3f_840_);
lean_ctor_set(v_reuseFailAlloc_883_, 3, v_fileHash_x3f_842_);
lean_ctor_set(v_reuseFailAlloc_883_, 4, v_mtime_844_);
v___x_873_ = v_reuseFailAlloc_883_;
goto v_reusejp_872_;
}
v_reusejp_872_:
{
lean_object* v___x_875_; 
lean_ctor_set_uint8(v___x_873_, sizeof(void*)*5 + 8, v_mixed_841_);
lean_ctor_set_uint64(v___x_873_, sizeof(void*)*5, v_hash_843_);
if (v_isShared_786_ == 0)
{
lean_ctor_set(v___x_785_, 4, v_mtime_856_);
lean_ctor_set(v___x_785_, 3, v_fileHash_x3f_854_);
lean_ctor_set(v___x_785_, 2, v_stagedInput_x3f_852_);
lean_ctor_set(v___x_785_, 1, v___x_797_);
lean_ctor_set(v___x_785_, 0, v_caption_851_);
v___x_875_ = v___x_785_;
goto v_reusejp_874_;
}
else
{
lean_object* v_reuseFailAlloc_882_; 
v_reuseFailAlloc_882_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v_reuseFailAlloc_882_, 0, v_caption_851_);
lean_ctor_set(v_reuseFailAlloc_882_, 1, v___x_797_);
lean_ctor_set(v_reuseFailAlloc_882_, 2, v_stagedInput_x3f_852_);
lean_ctor_set(v_reuseFailAlloc_882_, 3, v_fileHash_x3f_854_);
lean_ctor_set(v_reuseFailAlloc_882_, 4, v_mtime_856_);
v___x_875_ = v_reuseFailAlloc_882_;
goto v_reusejp_874_;
}
v_reusejp_874_:
{
lean_object* v___x_877_; 
lean_ctor_set_uint8(v___x_875_, sizeof(void*)*5 + 8, v_mixed_853_);
lean_ctor_set_uint64(v___x_875_, sizeof(void*)*5, v_hash_855_);
if (v_isShared_776_ == 0)
{
lean_ctor_set(v___x_775_, 4, v_mtime_868_);
lean_ctor_set(v___x_775_, 3, v_fileHash_x3f_866_);
lean_ctor_set(v___x_775_, 2, v_stagedInput_x3f_864_);
lean_ctor_set(v___x_775_, 1, v___x_797_);
lean_ctor_set(v___x_775_, 0, v_caption_863_);
v___x_877_ = v___x_775_;
goto v_reusejp_876_;
}
else
{
lean_object* v_reuseFailAlloc_881_; 
v_reuseFailAlloc_881_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v_reuseFailAlloc_881_, 0, v_caption_863_);
lean_ctor_set(v_reuseFailAlloc_881_, 1, v___x_797_);
lean_ctor_set(v_reuseFailAlloc_881_, 2, v_stagedInput_x3f_864_);
lean_ctor_set(v_reuseFailAlloc_881_, 3, v_fileHash_x3f_866_);
lean_ctor_set(v_reuseFailAlloc_881_, 4, v_mtime_868_);
v___x_877_ = v_reuseFailAlloc_881_;
goto v_reusejp_876_;
}
v_reusejp_876_:
{
lean_object* v___x_879_; 
lean_ctor_set_uint8(v___x_877_, sizeof(void*)*5 + 8, v_mixed_865_);
lean_ctor_set_uint64(v___x_877_, sizeof(void*)*5, v_hash_867_);
if (v_isShared_765_ == 0)
{
lean_ctor_set(v___x_764_, 12, v___x_877_);
lean_ctor_set(v___x_764_, 11, v___x_875_);
lean_ctor_set(v___x_764_, 10, v___x_873_);
lean_ctor_set(v___x_764_, 9, v___x_861_);
lean_ctor_set(v___x_764_, 8, v___x_825_);
lean_ctor_set(v___x_764_, 7, v___x_849_);
lean_ctor_set(v___x_764_, 6, v___x_812_);
lean_ctor_set(v___x_764_, 5, v___x_837_);
lean_ctor_set(v___x_764_, 4, v___x_824_);
lean_ctor_set(v___x_764_, 3, v___x_811_);
lean_ctor_set(v___x_764_, 2, v___x_799_);
lean_ctor_set(v___x_764_, 1, v___x_766_);
v___x_879_ = v___x_764_;
goto v_reusejp_878_;
}
else
{
lean_object* v_reuseFailAlloc_880_; 
v_reuseFailAlloc_880_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_880_, 0, v_directArts_750_);
lean_ctor_set(v_reuseFailAlloc_880_, 1, v___x_766_);
lean_ctor_set(v_reuseFailAlloc_880_, 2, v___x_799_);
lean_ctor_set(v_reuseFailAlloc_880_, 3, v___x_811_);
lean_ctor_set(v_reuseFailAlloc_880_, 4, v___x_824_);
lean_ctor_set(v_reuseFailAlloc_880_, 5, v___x_837_);
lean_ctor_set(v_reuseFailAlloc_880_, 6, v___x_812_);
lean_ctor_set(v_reuseFailAlloc_880_, 7, v___x_849_);
lean_ctor_set(v_reuseFailAlloc_880_, 8, v___x_825_);
lean_ctor_set(v_reuseFailAlloc_880_, 9, v___x_861_);
lean_ctor_set(v_reuseFailAlloc_880_, 10, v___x_873_);
lean_ctor_set(v_reuseFailAlloc_880_, 11, v___x_875_);
lean_ctor_set(v_reuseFailAlloc_880_, 12, v___x_877_);
v___x_879_ = v_reuseFailAlloc_880_;
goto v_reusejp_878_;
}
v_reusejp_878_:
{
return v___x_879_;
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
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_addToolchainImport___redArg___lam__0(lean_object* v_modules_909_, lean_object* v_x_910_){
_start:
{
if (lean_obj_tag(v_x_910_) == 0)
{
lean_object* v_a_911_; lean_object* v_a_912_; lean_object* v___x_914_; uint8_t v_isShared_915_; uint8_t v_isSharedCheck_920_; 
v_a_911_ = lean_ctor_get(v_x_910_, 0);
v_a_912_ = lean_ctor_get(v_x_910_, 1);
v_isSharedCheck_920_ = !lean_is_exclusive(v_x_910_);
if (v_isSharedCheck_920_ == 0)
{
v___x_914_ = v_x_910_;
v_isShared_915_ = v_isSharedCheck_920_;
goto v_resetjp_913_;
}
else
{
lean_inc(v_a_912_);
lean_inc(v_a_911_);
lean_dec(v_x_910_);
v___x_914_ = lean_box(0);
v_isShared_915_ = v_isSharedCheck_920_;
goto v_resetjp_913_;
}
v_resetjp_913_:
{
lean_object* v___x_916_; lean_object* v___x_918_; 
v___x_916_ = l_Lake_ModuleImportInfo_mixToolchainModules(v_a_911_, v_modules_909_);
if (v_isShared_915_ == 0)
{
lean_ctor_set(v___x_914_, 0, v___x_916_);
v___x_918_ = v___x_914_;
goto v_reusejp_917_;
}
else
{
lean_object* v_reuseFailAlloc_919_; 
v_reuseFailAlloc_919_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_919_, 0, v___x_916_);
lean_ctor_set(v_reuseFailAlloc_919_, 1, v_a_912_);
v___x_918_ = v_reuseFailAlloc_919_;
goto v_reusejp_917_;
}
v_reusejp_917_:
{
return v___x_918_;
}
}
}
else
{
lean_dec_ref(v_modules_909_);
return v_x_910_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_addToolchainImport___redArg(lean_object* v_s_921_, lean_object* v_imp_922_, lean_object* v_a_923_, lean_object* v_a_924_){
_start:
{
lean_object* v_module_926_; uint8_t v___x_927_; 
v_module_926_ = lean_ctor_get(v_imp_922_, 0);
v___x_927_ = l_Lake_isCompilerModule(v_module_926_);
if (v___x_927_ == 0)
{
lean_object* v_toolchainTraces_928_; lean_object* v_modules_929_; lean_object* v_task_930_; lean_object* v_caption_931_; uint8_t v_optional_932_; lean_object* v___x_934_; uint8_t v_isShared_935_; uint8_t v_isSharedCheck_945_; 
v_toolchainTraces_928_ = lean_ctor_get(v_a_923_, 3);
v_modules_929_ = lean_ctor_get(v_toolchainTraces_928_, 0);
v_task_930_ = lean_ctor_get(v_s_921_, 0);
v_caption_931_ = lean_ctor_get(v_s_921_, 2);
v_optional_932_ = lean_ctor_get_uint8(v_s_921_, sizeof(void*)*3);
v_isSharedCheck_945_ = !lean_is_exclusive(v_s_921_);
if (v_isSharedCheck_945_ == 0)
{
lean_object* v_unused_946_; 
v_unused_946_ = lean_ctor_get(v_s_921_, 1);
lean_dec(v_unused_946_);
v___x_934_ = v_s_921_;
v_isShared_935_ = v_isSharedCheck_945_;
goto v_resetjp_933_;
}
else
{
lean_inc(v_caption_931_);
lean_inc(v_task_930_);
lean_dec(v_s_921_);
v___x_934_ = lean_box(0);
v_isShared_935_ = v_isSharedCheck_945_;
goto v_resetjp_933_;
}
v_resetjp_933_:
{
lean_object* v___x_936_; uint8_t v___x_937_; lean_object* v___f_938_; lean_object* v___x_939_; lean_object* v___x_940_; lean_object* v___x_942_; 
v___x_936_ = lean_box(0);
v___x_937_ = 1;
lean_inc_ref(v_modules_929_);
v___f_938_ = lean_alloc_closure((void*)(l_Lake_addToolchainImport___redArg___lam__0), 2, 1);
lean_closure_set(v___f_938_, 0, v_modules_929_);
v___x_939_ = lean_unsigned_to_nat(8u);
v___x_940_ = lean_task_map(v___f_938_, v_task_930_, v___x_939_, v___x_937_);
if (v_isShared_935_ == 0)
{
lean_ctor_set(v___x_934_, 1, v___x_936_);
lean_ctor_set(v___x_934_, 0, v___x_940_);
v___x_942_ = v___x_934_;
goto v_reusejp_941_;
}
else
{
lean_object* v_reuseFailAlloc_944_; 
v_reuseFailAlloc_944_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_944_, 0, v___x_940_);
lean_ctor_set(v_reuseFailAlloc_944_, 1, v___x_936_);
lean_ctor_set(v_reuseFailAlloc_944_, 2, v_caption_931_);
lean_ctor_set_uint8(v_reuseFailAlloc_944_, sizeof(void*)*3, v_optional_932_);
v___x_942_ = v_reuseFailAlloc_944_;
goto v_reusejp_941_;
}
v_reusejp_941_:
{
lean_object* v___x_943_; 
v___x_943_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_943_, 0, v___x_942_);
lean_ctor_set(v___x_943_, 1, v_a_924_);
return v___x_943_;
}
}
}
else
{
lean_object* v___x_947_; 
v___x_947_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_947_, 0, v_s_921_);
lean_ctor_set(v___x_947_, 1, v_a_924_);
return v___x_947_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_addToolchainImport___redArg___boxed(lean_object* v_s_948_, lean_object* v_imp_949_, lean_object* v_a_950_, lean_object* v_a_951_, lean_object* v_a_952_){
_start:
{
lean_object* v_res_953_; 
v_res_953_ = l_Lake_addToolchainImport___redArg(v_s_948_, v_imp_949_, v_a_950_, v_a_951_);
lean_dec_ref(v_a_950_);
lean_dec_ref(v_imp_949_);
return v_res_953_;
}
}
LEAN_EXPORT lean_object* l_Lake_addToolchainImport(lean_object* v_s_954_, lean_object* v_imp_955_, lean_object* v_a_956_, lean_object* v_a_957_, lean_object* v_a_958_, lean_object* v_a_959_, lean_object* v_a_960_, lean_object* v_a_961_){
_start:
{
lean_object* v___x_963_; 
v___x_963_ = l_Lake_addToolchainImport___redArg(v_s_954_, v_imp_955_, v_a_960_, v_a_961_);
return v___x_963_;
}
}
LEAN_EXPORT lean_object* l_Lake_addToolchainImport___boxed(lean_object* v_s_964_, lean_object* v_imp_965_, lean_object* v_a_966_, lean_object* v_a_967_, lean_object* v_a_968_, lean_object* v_a_969_, lean_object* v_a_970_, lean_object* v_a_971_, lean_object* v_a_972_){
_start:
{
lean_object* v_res_973_; 
v_res_973_ = l_Lake_addToolchainImport(v_s_964_, v_imp_965_, v_a_966_, v_a_967_, v_a_968_, v_a_969_, v_a_970_, v_a_971_);
lean_dec_ref(v_a_970_);
lean_dec(v_a_969_);
lean_dec(v_a_968_);
lean_dec(v_a_967_);
lean_dec_ref(v_a_966_);
lean_dec_ref(v_imp_965_);
return v_res_973_;
}
}
lean_object* runtime_initialize_Lake_Build_Facets(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Fetch(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_InstallPath(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_ToolchainDigest(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_ToolchainTrace(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Build_Facets(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Fetch(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_InstallPath(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ToolchainDigest(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_toolchainTraces___closed__4___boxed__const__1 = _init_l_Lake_toolchainTraces___closed__4___boxed__const__1();
lean_mark_persistent(l_Lake_toolchainTraces___closed__4___boxed__const__1);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_ToolchainTrace(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Build_Facets(uint8_t builtin);
lean_object* initialize_Lake_Build_Fetch(uint8_t builtin);
lean_object* initialize_Lake_Config_InstallPath(uint8_t builtin);
lean_object* initialize_Lean_Util_ToolchainDigest(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_ToolchainTrace(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Build_Facets(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Fetch(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_InstallPath(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_ToolchainDigest(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_ToolchainTrace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_ToolchainTrace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_ToolchainTrace(builtin);
}
#ifdef __cplusplus
}
#endif
