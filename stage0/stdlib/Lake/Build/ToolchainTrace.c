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
static const lean_string_object l___private_Lake_Build_ToolchainTrace_0__Lake_isLakeLibCopy___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "bin/libLake_shared."};
static const lean_object* l___private_Lake_Build_ToolchainTrace_0__Lake_isLakeLibCopy___closed__0 = (const lean_object*)&l___private_Lake_Build_ToolchainTrace_0__Lake_isLakeLibCopy___closed__0_value;
static const lean_string_object l___private_Lake_Build_ToolchainTrace_0__Lake_isLakeLibCopy___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "lib/libLake_shared."};
static const lean_object* l___private_Lake_Build_ToolchainTrace_0__Lake_isLakeLibCopy___closed__1 = (const lean_object*)&l___private_Lake_Build_ToolchainTrace_0__Lake_isLakeLibCopy___closed__1_value;
LEAN_EXPORT uint8_t l___private_Lake_Build_ToolchainTrace_0__Lake_isLakeLibCopy(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_ToolchainTrace_0__Lake_isLakeLibCopy___boxed(lean_object*);
static const lean_string_object l_String_dropPrefix_x3f___at___00Lake_nativeCompileFile_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "bin/"};
static const lean_object* l_String_dropPrefix_x3f___at___00Lake_nativeCompileFile_spec__0___redArg___closed__0 = (const lean_object*)&l_String_dropPrefix_x3f___at___00Lake_nativeCompileFile_spec__0___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_nativeCompileFile_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_nativeCompileFile_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_nativeCompileFile_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_String_dropSuffix_x3f___at___00Lake_nativeCompileFile_spec__3___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = ".exe"};
static const lean_object* l_String_dropSuffix_x3f___at___00Lake_nativeCompileFile_spec__3___redArg___closed__0 = (const lean_object*)&l_String_dropSuffix_x3f___at___00Lake_nativeCompileFile_spec__3___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00Lake_nativeCompileFile_spec__3___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00Lake_nativeCompileFile_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00Lake_nativeCompileFile_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_nativeCompileFile_spec__2_spec__3(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_nativeCompileFile_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00Lake_nativeCompileFile_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00Lake_nativeCompileFile_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_nativeCompileFile_spec__1_spec__1___redArg(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_nativeCompileFile_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lake_nativeCompileFile_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lake_nativeCompileFile_spec__1___boxed(lean_object*);
static const lean_string_object l_Lake_nativeCompileFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lib/"};
static const lean_object* l_Lake_nativeCompileFile___closed__0 = (const lean_object*)&l_Lake_nativeCompileFile___closed__0_value;
static const lean_string_object l_Lake_nativeCompileFile___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "lib/lean/"};
static const lean_object* l_Lake_nativeCompileFile___closed__1 = (const lean_object*)&l_Lake_nativeCompileFile___closed__1_value;
static const lean_string_object l_Lake_nativeCompileFile___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "libexec/"};
static const lean_object* l_Lake_nativeCompileFile___closed__2 = (const lean_object*)&l_Lake_nativeCompileFile___closed__2_value;
static const lean_string_object l_Lake_nativeCompileFile___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "include/"};
static const lean_object* l_Lake_nativeCompileFile___closed__3 = (const lean_object*)&l_Lake_nativeCompileFile___closed__3_value;
LEAN_EXPORT uint8_t l_Lake_nativeCompileFile(lean_object*);
LEAN_EXPORT lean_object* l_Lake_nativeCompileFile___boxed(lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_nativeCompileFile_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_nativeCompileFile_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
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
static const lean_string_object l_Lake_leanirFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "libLake"};
static const lean_object* l_Lake_leanirFile___closed__0 = (const lean_object*)&l_Lake_leanirFile___closed__0_value;
static const lean_string_object l_Lake_leanirFile___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "lib/lean/libLeanIR.a"};
static const lean_object* l_Lake_leanirFile___closed__1 = (const lean_object*)&l_Lake_leanirFile___closed__1_value;
static const lean_string_object l_Lake_leanirFile___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "lib/lean/LeanIR/"};
static const lean_object* l_Lake_leanirFile___closed__2 = (const lean_object*)&l_Lake_leanirFile___closed__2_value;
static const lean_string_object l_Lake_leanirFile___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "bin/leanir"};
static const lean_object* l_Lake_leanirFile___closed__3 = (const lean_object*)&l_Lake_leanirFile___closed__3_value;
static const lean_string_object l_Lake_leanirFile___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "bin/leanir.exe"};
static const lean_object* l_Lake_leanirFile___closed__4 = (const lean_object*)&l_Lake_leanirFile___closed__4_value;
static const lean_string_object l_Lake_leanirFile___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "lib/lean/LeanIR."};
static const lean_object* l_Lake_leanirFile___closed__5 = (const lean_object*)&l_Lake_leanirFile___closed__5_value;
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
LEAN_EXPORT uint8_t l___private_Lake_Build_ToolchainTrace_0__Lake_isLakeLibCopy(lean_object* v_rel_71_){
_start:
{
lean_object* v___x_79_; lean_object* v___x_80_; uint8_t v___x_81_; 
v___x_79_ = lean_string_utf8_byte_size(v_rel_71_);
v___x_80_ = lean_unsigned_to_nat(19u);
v___x_81_ = lean_nat_dec_le(v___x_80_, v___x_79_);
if (v___x_81_ == 0)
{
goto v___jp_72_;
}
else
{
lean_object* v___x_82_; lean_object* v___x_83_; uint8_t v___x_84_; 
v___x_82_ = ((lean_object*)(l___private_Lake_Build_ToolchainTrace_0__Lake_isLakeLibCopy___closed__1));
v___x_83_ = lean_unsigned_to_nat(0u);
v___x_84_ = lean_string_memcmp(v_rel_71_, v___x_82_, v___x_83_, v___x_83_, v___x_80_);
if (v___x_84_ == 0)
{
goto v___jp_72_;
}
else
{
return v___x_84_;
}
}
v___jp_72_:
{
lean_object* v___x_73_; lean_object* v___x_74_; uint8_t v___x_75_; 
v___x_73_ = lean_string_utf8_byte_size(v_rel_71_);
v___x_74_ = lean_unsigned_to_nat(19u);
v___x_75_ = lean_nat_dec_le(v___x_74_, v___x_73_);
if (v___x_75_ == 0)
{
return v___x_75_;
}
else
{
lean_object* v___x_76_; lean_object* v___x_77_; uint8_t v___x_78_; 
v___x_76_ = ((lean_object*)(l___private_Lake_Build_ToolchainTrace_0__Lake_isLakeLibCopy___closed__0));
v___x_77_ = lean_unsigned_to_nat(0u);
v___x_78_ = lean_string_memcmp(v_rel_71_, v___x_76_, v___x_77_, v___x_77_, v___x_74_);
return v___x_78_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ToolchainTrace_0__Lake_isLakeLibCopy___boxed(lean_object* v_rel_85_){
_start:
{
uint8_t v_res_86_; lean_object* v_r_87_; 
v_res_86_ = l___private_Lake_Build_ToolchainTrace_0__Lake_isLakeLibCopy(v_rel_85_);
lean_dec_ref(v_rel_85_);
v_r_87_ = lean_box(v_res_86_);
return v_r_87_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_nativeCompileFile_spec__0___redArg(lean_object* v_s_89_){
_start:
{
lean_object* v___x_90_; lean_object* v___x_91_; uint8_t v___x_92_; 
v___x_90_ = lean_string_utf8_byte_size(v_s_89_);
v___x_91_ = lean_unsigned_to_nat(4u);
v___x_92_ = lean_nat_dec_le(v___x_91_, v___x_90_);
if (v___x_92_ == 0)
{
lean_object* v___x_93_; 
lean_dec_ref(v_s_89_);
v___x_93_ = lean_box(0);
return v___x_93_;
}
else
{
lean_object* v___x_94_; lean_object* v___x_95_; uint8_t v___x_96_; 
v___x_94_ = ((lean_object*)(l_String_dropPrefix_x3f___at___00Lake_nativeCompileFile_spec__0___redArg___closed__0));
v___x_95_ = lean_unsigned_to_nat(0u);
v___x_96_ = lean_string_memcmp(v_s_89_, v___x_94_, v___x_95_, v___x_95_, v___x_91_);
if (v___x_96_ == 0)
{
lean_object* v___x_97_; 
lean_dec_ref(v_s_89_);
v___x_97_ = lean_box(0);
return v___x_97_;
}
else
{
lean_object* v___x_98_; lean_object* v___x_99_; lean_object* v___x_100_; lean_object* v___x_101_; 
lean_inc_ref(v_s_89_);
v___x_98_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_98_, 0, v_s_89_);
lean_ctor_set(v___x_98_, 1, v___x_95_);
lean_ctor_set(v___x_98_, 2, v___x_90_);
v___x_99_ = l_String_Slice_pos_x21(v___x_98_, v___x_91_);
lean_dec_ref_known(v___x_98_, 3);
v___x_100_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_100_, 0, v_s_89_);
lean_ctor_set(v___x_100_, 1, v___x_99_);
lean_ctor_set(v___x_100_, 2, v___x_90_);
v___x_101_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_101_, 0, v___x_100_);
return v___x_101_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_nativeCompileFile_spec__0(lean_object* v_s_102_, lean_object* v_pat_103_){
_start:
{
lean_object* v___x_104_; 
v___x_104_ = l_String_dropPrefix_x3f___at___00Lake_nativeCompileFile_spec__0___redArg(v_s_102_);
return v___x_104_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_nativeCompileFile_spec__0___boxed(lean_object* v_s_105_, lean_object* v_pat_106_){
_start:
{
lean_object* v_res_107_; 
v_res_107_ = l_String_dropPrefix_x3f___at___00Lake_nativeCompileFile_spec__0(v_s_105_, v_pat_106_);
lean_dec_ref(v_pat_106_);
return v_res_107_;
}
}
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00Lake_nativeCompileFile_spec__3___redArg(lean_object* v_s_109_){
_start:
{
lean_object* v___x_110_; lean_object* v___x_111_; uint8_t v___x_112_; 
v___x_110_ = lean_string_utf8_byte_size(v_s_109_);
v___x_111_ = lean_unsigned_to_nat(4u);
v___x_112_ = lean_nat_dec_le(v___x_111_, v___x_110_);
if (v___x_112_ == 0)
{
lean_object* v___x_113_; 
lean_dec_ref(v_s_109_);
v___x_113_ = lean_box(0);
return v___x_113_;
}
else
{
lean_object* v___x_114_; lean_object* v___x_115_; lean_object* v___x_116_; uint8_t v___x_117_; 
v___x_114_ = ((lean_object*)(l_String_dropSuffix_x3f___at___00Lake_nativeCompileFile_spec__3___redArg___closed__0));
v___x_115_ = lean_unsigned_to_nat(0u);
v___x_116_ = lean_nat_sub(v___x_110_, v___x_111_);
v___x_117_ = lean_string_memcmp(v_s_109_, v___x_114_, v___x_116_, v___x_115_, v___x_111_);
if (v___x_117_ == 0)
{
lean_object* v___x_118_; 
lean_dec(v___x_116_);
lean_dec_ref(v_s_109_);
v___x_118_ = lean_box(0);
return v___x_118_;
}
else
{
lean_object* v___x_119_; lean_object* v___x_120_; lean_object* v___x_121_; lean_object* v___x_122_; 
lean_inc_ref(v_s_109_);
v___x_119_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_119_, 0, v_s_109_);
lean_ctor_set(v___x_119_, 1, v___x_115_);
lean_ctor_set(v___x_119_, 2, v___x_110_);
v___x_120_ = l_String_Slice_pos_x21(v___x_119_, v___x_116_);
lean_dec(v___x_116_);
lean_dec_ref_known(v___x_119_, 3);
v___x_121_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_121_, 0, v_s_109_);
lean_ctor_set(v___x_121_, 1, v___x_115_);
lean_ctor_set(v___x_121_, 2, v___x_120_);
v___x_122_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_122_, 0, v___x_121_);
return v___x_122_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00Lake_nativeCompileFile_spec__3(lean_object* v_s_123_, lean_object* v_pat_124_){
_start:
{
lean_object* v___x_125_; 
v___x_125_ = l_String_dropSuffix_x3f___at___00Lake_nativeCompileFile_spec__3___redArg(v_s_123_);
return v___x_125_;
}
}
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00Lake_nativeCompileFile_spec__3___boxed(lean_object* v_s_126_, lean_object* v_pat_127_){
_start:
{
lean_object* v_res_128_; 
v_res_128_ = l_String_dropSuffix_x3f___at___00Lake_nativeCompileFile_spec__3(v_s_126_, v_pat_127_);
lean_dec_ref(v_pat_127_);
return v_res_128_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_nativeCompileFile_spec__2_spec__3(lean_object* v_a_129_, lean_object* v_as_130_, size_t v_i_131_, size_t v_stop_132_){
_start:
{
uint8_t v___x_133_; 
v___x_133_ = lean_usize_dec_eq(v_i_131_, v_stop_132_);
if (v___x_133_ == 0)
{
lean_object* v___x_134_; uint8_t v___x_135_; 
v___x_134_ = lean_array_uget_borrowed(v_as_130_, v_i_131_);
v___x_135_ = lean_string_dec_eq(v_a_129_, v___x_134_);
if (v___x_135_ == 0)
{
size_t v___x_136_; size_t v___x_137_; 
v___x_136_ = ((size_t)1ULL);
v___x_137_ = lean_usize_add(v_i_131_, v___x_136_);
v_i_131_ = v___x_137_;
goto _start;
}
else
{
return v___x_135_;
}
}
else
{
uint8_t v___x_139_; 
v___x_139_ = 0;
return v___x_139_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_nativeCompileFile_spec__2_spec__3___boxed(lean_object* v_a_140_, lean_object* v_as_141_, lean_object* v_i_142_, lean_object* v_stop_143_){
_start:
{
size_t v_i_boxed_144_; size_t v_stop_boxed_145_; uint8_t v_res_146_; lean_object* v_r_147_; 
v_i_boxed_144_ = lean_unbox_usize(v_i_142_);
lean_dec(v_i_142_);
v_stop_boxed_145_ = lean_unbox_usize(v_stop_143_);
lean_dec(v_stop_143_);
v_res_146_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_nativeCompileFile_spec__2_spec__3(v_a_140_, v_as_141_, v_i_boxed_144_, v_stop_boxed_145_);
lean_dec_ref(v_as_141_);
lean_dec_ref(v_a_140_);
v_r_147_ = lean_box(v_res_146_);
return v_r_147_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00Lake_nativeCompileFile_spec__2(lean_object* v_as_148_, lean_object* v_a_149_){
_start:
{
lean_object* v___x_150_; lean_object* v___x_151_; uint8_t v___x_152_; 
v___x_150_ = lean_unsigned_to_nat(0u);
v___x_151_ = lean_array_get_size(v_as_148_);
v___x_152_ = lean_nat_dec_lt(v___x_150_, v___x_151_);
if (v___x_152_ == 0)
{
return v___x_152_;
}
else
{
size_t v___x_153_; size_t v___x_154_; uint8_t v___x_155_; 
v___x_153_ = ((size_t)0ULL);
v___x_154_ = lean_usize_of_nat(v___x_151_);
v___x_155_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_nativeCompileFile_spec__2_spec__3(v_a_149_, v_as_148_, v___x_153_, v___x_154_);
return v___x_155_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00Lake_nativeCompileFile_spec__2___boxed(lean_object* v_as_156_, lean_object* v_a_157_){
_start:
{
uint8_t v_res_158_; lean_object* v_r_159_; 
v_res_158_ = l_Array_contains___at___00Lake_nativeCompileFile_spec__2(v_as_156_, v_a_157_);
lean_dec_ref(v_a_157_);
lean_dec_ref(v_as_156_);
v_r_159_ = lean_box(v_res_158_);
return v_r_159_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_nativeCompileFile_spec__1_spec__1___redArg(lean_object* v_s_160_, lean_object* v_a_161_, uint8_t v_b_162_){
_start:
{
lean_object* v_str_163_; lean_object* v_startInclusive_164_; lean_object* v_endExclusive_165_; lean_object* v___x_166_; uint8_t v_decide_167_; 
v_str_163_ = lean_ctor_get(v_s_160_, 0);
v_startInclusive_164_ = lean_ctor_get(v_s_160_, 1);
v_endExclusive_165_ = lean_ctor_get(v_s_160_, 2);
v___x_166_ = lean_nat_sub(v_endExclusive_165_, v_startInclusive_164_);
v_decide_167_ = lean_nat_dec_eq(v_a_161_, v___x_166_);
lean_dec(v___x_166_);
if (v_decide_167_ == 0)
{
lean_object* v___x_168_; uint32_t v___x_169_; uint32_t v___x_170_; uint8_t v___x_171_; 
v___x_168_ = lean_nat_add(v_startInclusive_164_, v_a_161_);
lean_dec(v_a_161_);
v___x_169_ = lean_string_utf8_get_fast(v_str_163_, v___x_168_);
v___x_170_ = 47;
v___x_171_ = lean_uint32_dec_eq(v___x_169_, v___x_170_);
if (v___x_171_ == 0)
{
lean_object* v___x_172_; lean_object* v___x_173_; 
v___x_172_ = lean_string_utf8_next_fast(v_str_163_, v___x_168_);
lean_dec(v___x_168_);
v___x_173_ = lean_nat_sub(v___x_172_, v_startInclusive_164_);
v_a_161_ = v___x_173_;
v_b_162_ = v___x_171_;
goto _start;
}
else
{
lean_dec(v___x_168_);
return v___x_171_;
}
}
else
{
lean_dec(v_a_161_);
return v_b_162_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_nativeCompileFile_spec__1_spec__1___redArg___boxed(lean_object* v_s_175_, lean_object* v_a_176_, lean_object* v_b_177_){
_start:
{
uint8_t v_b_boxed_178_; uint8_t v_res_179_; lean_object* v_r_180_; 
v_b_boxed_178_ = lean_unbox(v_b_177_);
v_res_179_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_nativeCompileFile_spec__1_spec__1___redArg(v_s_175_, v_a_176_, v_b_boxed_178_);
lean_dec_ref(v_s_175_);
v_r_180_ = lean_box(v_res_179_);
return v_r_180_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lake_nativeCompileFile_spec__1(lean_object* v_s_181_){
_start:
{
lean_object* v_searcher_182_; uint8_t v___x_183_; uint8_t v___x_184_; 
v_searcher_182_ = lean_unsigned_to_nat(0u);
v___x_183_ = 0;
v___x_184_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_nativeCompileFile_spec__1_spec__1___redArg(v_s_181_, v_searcher_182_, v___x_183_);
return v___x_184_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lake_nativeCompileFile_spec__1___boxed(lean_object* v_s_185_){
_start:
{
uint8_t v_res_186_; lean_object* v_r_187_; 
v_res_186_ = l_String_Slice_contains___at___00Lake_nativeCompileFile_spec__1(v_s_185_);
lean_dec_ref(v_s_185_);
v_r_187_ = lean_box(v_res_186_);
return v_r_187_;
}
}
LEAN_EXPORT uint8_t l_Lake_nativeCompileFile(lean_object* v_rel_192_){
_start:
{
uint8_t v___y_194_; lean_object* v___y_195_; lean_object* v___y_196_; uint8_t v___y_200_; uint8_t v___y_224_; lean_object* v___x_243_; lean_object* v___x_244_; uint8_t v___x_245_; 
v___x_243_ = lean_string_utf8_byte_size(v_rel_192_);
v___x_244_ = lean_unsigned_to_nat(8u);
v___x_245_ = lean_nat_dec_le(v___x_244_, v___x_243_);
if (v___x_245_ == 0)
{
goto v___jp_236_;
}
else
{
lean_object* v___x_246_; lean_object* v___x_247_; uint8_t v___x_248_; 
v___x_246_ = ((lean_object*)(l_Lake_nativeCompileFile___closed__3));
v___x_247_ = lean_unsigned_to_nat(0u);
v___x_248_ = lean_string_memcmp(v_rel_192_, v___x_246_, v___x_247_, v___x_247_, v___x_244_);
if (v___x_248_ == 0)
{
goto v___jp_236_;
}
else
{
lean_dec_ref(v_rel_192_);
return v___x_248_;
}
}
v___jp_193_:
{
uint8_t v___x_197_; 
v___x_197_ = l_Array_contains___at___00Lake_nativeCompileFile_spec__2(v___y_195_, v___y_196_);
lean_dec_ref(v___y_196_);
if (v___x_197_ == 0)
{
uint8_t v___x_198_; 
v___x_198_ = 1;
return v___x_198_;
}
else
{
return v___y_194_;
}
}
v___jp_199_:
{
lean_object* v___x_201_; 
v___x_201_ = l_String_dropPrefix_x3f___at___00Lake_nativeCompileFile_spec__0___redArg(v_rel_192_);
if (lean_obj_tag(v___x_201_) == 0)
{
return v___y_200_;
}
else
{
lean_object* v_val_202_; lean_object* v_str_203_; lean_object* v_startInclusive_204_; lean_object* v_endExclusive_205_; lean_object* v___x_207_; uint8_t v_isShared_208_; uint8_t v_isSharedCheck_222_; 
v_val_202_ = lean_ctor_get(v___x_201_, 0);
lean_inc(v_val_202_);
lean_dec_ref_known(v___x_201_, 1);
v_str_203_ = lean_ctor_get(v_val_202_, 0);
v_startInclusive_204_ = lean_ctor_get(v_val_202_, 1);
v_endExclusive_205_ = lean_ctor_get(v_val_202_, 2);
v_isSharedCheck_222_ = !lean_is_exclusive(v_val_202_);
if (v_isSharedCheck_222_ == 0)
{
v___x_207_ = v_val_202_;
v_isShared_208_ = v_isSharedCheck_222_;
goto v_resetjp_206_;
}
else
{
lean_inc(v_endExclusive_205_);
lean_inc(v_startInclusive_204_);
lean_inc(v_str_203_);
lean_dec(v_val_202_);
v___x_207_ = lean_box(0);
v_isShared_208_ = v_isSharedCheck_222_;
goto v_resetjp_206_;
}
v_resetjp_206_:
{
lean_object* v_name_209_; lean_object* v___x_210_; lean_object* v___x_211_; lean_object* v___x_213_; 
v_name_209_ = lean_string_utf8_extract_fast(v_str_203_, v_startInclusive_204_, v_endExclusive_205_);
lean_dec(v_endExclusive_205_);
lean_dec(v_startInclusive_204_);
lean_dec_ref(v_str_203_);
v___x_210_ = lean_unsigned_to_nat(0u);
v___x_211_ = lean_string_utf8_byte_size(v_name_209_);
lean_inc_ref(v_name_209_);
if (v_isShared_208_ == 0)
{
lean_ctor_set(v___x_207_, 2, v___x_211_);
lean_ctor_set(v___x_207_, 1, v___x_210_);
lean_ctor_set(v___x_207_, 0, v_name_209_);
v___x_213_ = v___x_207_;
goto v_reusejp_212_;
}
else
{
lean_object* v_reuseFailAlloc_221_; 
v_reuseFailAlloc_221_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_221_, 0, v_name_209_);
lean_ctor_set(v_reuseFailAlloc_221_, 1, v___x_210_);
lean_ctor_set(v_reuseFailAlloc_221_, 2, v___x_211_);
v___x_213_ = v_reuseFailAlloc_221_;
goto v_reusejp_212_;
}
v_reusejp_212_:
{
uint8_t v___x_214_; 
v___x_214_ = l_String_Slice_contains___at___00Lake_nativeCompileFile_spec__1(v___x_213_);
lean_dec_ref(v___x_213_);
if (v___x_214_ == 0)
{
lean_object* v___x_215_; lean_object* v___x_216_; 
v___x_215_ = ((lean_object*)(l___private_Lake_Build_ToolchainTrace_0__Lake_leanPrograms));
lean_inc_ref(v_name_209_);
v___x_216_ = l_String_dropSuffix_x3f___at___00Lake_nativeCompileFile_spec__3___redArg(v_name_209_);
if (lean_obj_tag(v___x_216_) == 0)
{
v___y_194_ = v___y_200_;
v___y_195_ = v___x_215_;
v___y_196_ = v_name_209_;
goto v___jp_193_;
}
else
{
lean_object* v_val_217_; lean_object* v_str_218_; lean_object* v_endExclusive_219_; lean_object* v___x_220_; 
lean_dec_ref(v_name_209_);
v_val_217_ = lean_ctor_get(v___x_216_, 0);
lean_inc(v_val_217_);
lean_dec_ref_known(v___x_216_, 1);
v_str_218_ = lean_ctor_get(v_val_217_, 0);
lean_inc_ref(v_str_218_);
v_endExclusive_219_ = lean_ctor_get(v_val_217_, 2);
lean_inc(v_endExclusive_219_);
lean_dec(v_val_217_);
v___x_220_ = lean_string_utf8_extract_fast(v_str_218_, v___x_210_, v_endExclusive_219_);
lean_dec(v_endExclusive_219_);
lean_dec_ref(v_str_218_);
v___y_194_ = v___y_200_;
v___y_195_ = v___x_215_;
v___y_196_ = v___x_220_;
goto v___jp_193_;
}
}
else
{
lean_dec_ref(v_name_209_);
return v___y_200_;
}
}
}
}
}
v___jp_223_:
{
uint8_t v___x_225_; 
v___x_225_ = l___private_Lake_Build_ToolchainTrace_0__Lake_isLakeLibCopy(v_rel_192_);
if (v___x_225_ == 0)
{
lean_object* v___x_226_; lean_object* v___x_227_; uint8_t v___x_228_; 
v___x_226_ = lean_string_utf8_byte_size(v_rel_192_);
v___x_227_ = lean_unsigned_to_nat(4u);
v___x_228_ = lean_nat_dec_le(v___x_227_, v___x_226_);
if (v___x_228_ == 0)
{
v___y_200_ = v___x_228_;
goto v___jp_199_;
}
else
{
lean_object* v___x_229_; lean_object* v___x_230_; uint8_t v___x_231_; 
v___x_229_ = ((lean_object*)(l_Lake_nativeCompileFile___closed__0));
v___x_230_ = lean_unsigned_to_nat(0u);
v___x_231_ = lean_string_memcmp(v_rel_192_, v___x_229_, v___x_230_, v___x_230_, v___x_227_);
if (v___x_231_ == 0)
{
v___y_200_ = v___x_231_;
goto v___jp_199_;
}
else
{
lean_object* v___x_232_; uint8_t v___x_233_; 
v___x_232_ = lean_unsigned_to_nat(9u);
v___x_233_ = lean_nat_dec_le(v___x_232_, v___x_226_);
if (v___x_233_ == 0)
{
lean_dec_ref(v_rel_192_);
return v___x_231_;
}
else
{
lean_object* v___x_234_; uint8_t v___x_235_; 
v___x_234_ = ((lean_object*)(l_Lake_nativeCompileFile___closed__1));
v___x_235_ = lean_string_memcmp(v_rel_192_, v___x_234_, v___x_230_, v___x_230_, v___x_232_);
lean_dec_ref(v_rel_192_);
if (v___x_235_ == 0)
{
return v___x_231_;
}
else
{
return v___x_225_;
}
}
}
}
}
else
{
lean_dec_ref(v_rel_192_);
return v___y_224_;
}
}
v___jp_236_:
{
lean_object* v___x_237_; lean_object* v___x_238_; uint8_t v___x_239_; 
v___x_237_ = lean_string_utf8_byte_size(v_rel_192_);
v___x_238_ = lean_unsigned_to_nat(8u);
v___x_239_ = lean_nat_dec_le(v___x_238_, v___x_237_);
if (v___x_239_ == 0)
{
v___y_224_ = v___x_239_;
goto v___jp_223_;
}
else
{
lean_object* v___x_240_; lean_object* v___x_241_; uint8_t v___x_242_; 
v___x_240_ = ((lean_object*)(l_Lake_nativeCompileFile___closed__2));
v___x_241_ = lean_unsigned_to_nat(0u);
v___x_242_ = lean_string_memcmp(v_rel_192_, v___x_240_, v___x_241_, v___x_241_, v___x_238_);
if (v___x_242_ == 0)
{
v___y_224_ = v___x_242_;
goto v___jp_223_;
}
else
{
lean_dec_ref(v_rel_192_);
return v___x_242_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_nativeCompileFile___boxed(lean_object* v_rel_249_){
_start:
{
uint8_t v_res_250_; lean_object* v_r_251_; 
v_res_250_ = l_Lake_nativeCompileFile(v_rel_249_);
v_r_251_ = lean_box(v_res_250_);
return v_r_251_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_nativeCompileFile_spec__1_spec__1(lean_object* v_s_252_, lean_object* v_inst_253_, lean_object* v_R_254_, lean_object* v_a_255_, uint8_t v_b_256_, lean_object* v_c_257_){
_start:
{
uint8_t v___x_258_; 
v___x_258_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_nativeCompileFile_spec__1_spec__1___redArg(v_s_252_, v_a_255_, v_b_256_);
return v___x_258_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_nativeCompileFile_spec__1_spec__1___boxed(lean_object* v_s_259_, lean_object* v_inst_260_, lean_object* v_R_261_, lean_object* v_a_262_, lean_object* v_b_263_, lean_object* v_c_264_){
_start:
{
uint8_t v_b_boxed_265_; uint8_t v_res_266_; lean_object* v_r_267_; 
v_b_boxed_265_ = lean_unbox(v_b_263_);
v_res_266_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_nativeCompileFile_spec__1_spec__1(v_s_259_, v_inst_260_, v_R_261_, v_a_262_, v_b_boxed_265_, v_c_264_);
lean_dec_ref(v_s_259_);
v_r_267_ = lean_box(v_res_266_);
return v_r_267_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Build_ToolchainTrace_0__Lake_isSharedLibName(lean_object* v_name_272_){
_start:
{
lean_object* v___x_295_; lean_object* v___x_296_; uint8_t v___x_297_; 
v___x_295_ = lean_string_utf8_byte_size(v_name_272_);
v___x_296_ = lean_unsigned_to_nat(3u);
v___x_297_ = lean_nat_dec_le(v___x_296_, v___x_295_);
if (v___x_297_ == 0)
{
goto v___jp_281_;
}
else
{
lean_object* v___x_298_; lean_object* v___x_299_; lean_object* v___x_300_; uint8_t v___x_301_; 
v___x_298_ = ((lean_object*)(l___private_Lake_Build_ToolchainTrace_0__Lake_isSharedLibName___closed__3));
v___x_299_ = lean_unsigned_to_nat(0u);
v___x_300_ = lean_nat_sub(v___x_295_, v___x_296_);
v___x_301_ = lean_string_memcmp(v_name_272_, v___x_298_, v___x_300_, v___x_299_, v___x_296_);
lean_dec(v___x_300_);
if (v___x_301_ == 0)
{
goto v___jp_281_;
}
else
{
return v___x_301_;
}
}
v___jp_273_:
{
lean_object* v___x_274_; lean_object* v___x_275_; uint8_t v___x_276_; 
v___x_274_ = lean_string_utf8_byte_size(v_name_272_);
v___x_275_ = lean_unsigned_to_nat(4u);
v___x_276_ = lean_nat_dec_le(v___x_275_, v___x_274_);
if (v___x_276_ == 0)
{
return v___x_276_;
}
else
{
lean_object* v___x_277_; lean_object* v___x_278_; lean_object* v___x_279_; uint8_t v___x_280_; 
v___x_277_ = ((lean_object*)(l___private_Lake_Build_ToolchainTrace_0__Lake_isSharedLibName___closed__0));
v___x_278_ = lean_unsigned_to_nat(0u);
v___x_279_ = lean_nat_sub(v___x_274_, v___x_275_);
v___x_280_ = lean_string_memcmp(v_name_272_, v___x_277_, v___x_279_, v___x_278_, v___x_275_);
lean_dec(v___x_279_);
return v___x_280_;
}
}
v___jp_281_:
{
lean_object* v___x_282_; lean_object* v___x_283_; lean_object* v___x_284_; lean_object* v___x_285_; lean_object* v___x_286_; lean_object* v___x_287_; uint8_t v___x_288_; 
v___x_282_ = lean_unsigned_to_nat(1u);
v___x_283_ = ((lean_object*)(l___private_Lake_Build_ToolchainTrace_0__Lake_isSharedLibName___closed__1));
v___x_284_ = lean_unsigned_to_nat(0u);
v___x_285_ = lean_box(0);
v___x_286_ = l_String_splitOnAux(v_name_272_, v___x_283_, v___x_284_, v___x_284_, v___x_284_, v___x_285_);
v___x_287_ = l_List_lengthTR___redArg(v___x_286_);
lean_dec(v___x_286_);
v___x_288_ = lean_nat_dec_lt(v___x_282_, v___x_287_);
lean_dec(v___x_287_);
if (v___x_288_ == 0)
{
lean_object* v___x_289_; lean_object* v___x_290_; uint8_t v___x_291_; 
v___x_289_ = lean_string_utf8_byte_size(v_name_272_);
v___x_290_ = lean_unsigned_to_nat(6u);
v___x_291_ = lean_nat_dec_le(v___x_290_, v___x_289_);
if (v___x_291_ == 0)
{
goto v___jp_273_;
}
else
{
lean_object* v___x_292_; lean_object* v___x_293_; uint8_t v___x_294_; 
v___x_292_ = ((lean_object*)(l___private_Lake_Build_ToolchainTrace_0__Lake_isSharedLibName___closed__2));
v___x_293_ = lean_nat_sub(v___x_289_, v___x_290_);
v___x_294_ = lean_string_memcmp(v_name_272_, v___x_292_, v___x_293_, v___x_284_, v___x_290_);
lean_dec(v___x_293_);
if (v___x_294_ == 0)
{
goto v___jp_273_;
}
else
{
return v___x_294_;
}
}
}
else
{
return v___x_288_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_ToolchainTrace_0__Lake_isSharedLibName___boxed(lean_object* v_name_302_){
_start:
{
uint8_t v_res_303_; lean_object* v_r_304_; 
v_res_303_ = l___private_Lake_Build_ToolchainTrace_0__Lake_isSharedLibName(v_name_302_);
lean_dec_ref(v_name_302_);
v_r_304_ = lean_box(v_res_303_);
return v_r_304_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_nativeLinkFile_spec__0___redArg(lean_object* v_s_305_){
_start:
{
lean_object* v___x_306_; lean_object* v___x_307_; uint8_t v___x_308_; 
v___x_306_ = lean_string_utf8_byte_size(v_s_305_);
v___x_307_ = lean_unsigned_to_nat(9u);
v___x_308_ = lean_nat_dec_le(v___x_307_, v___x_306_);
if (v___x_308_ == 0)
{
lean_object* v___x_309_; 
lean_dec_ref(v_s_305_);
v___x_309_ = lean_box(0);
return v___x_309_;
}
else
{
lean_object* v___x_310_; lean_object* v___x_311_; uint8_t v___x_312_; 
v___x_310_ = ((lean_object*)(l_Lake_nativeCompileFile___closed__1));
v___x_311_ = lean_unsigned_to_nat(0u);
v___x_312_ = lean_string_memcmp(v_s_305_, v___x_310_, v___x_311_, v___x_311_, v___x_307_);
if (v___x_312_ == 0)
{
lean_object* v___x_313_; 
lean_dec_ref(v_s_305_);
v___x_313_ = lean_box(0);
return v___x_313_;
}
else
{
lean_object* v___x_314_; lean_object* v___x_315_; lean_object* v___x_316_; lean_object* v___x_317_; 
lean_inc_ref(v_s_305_);
v___x_314_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_314_, 0, v_s_305_);
lean_ctor_set(v___x_314_, 1, v___x_311_);
lean_ctor_set(v___x_314_, 2, v___x_306_);
v___x_315_ = l_String_Slice_pos_x21(v___x_314_, v___x_307_);
lean_dec_ref_known(v___x_314_, 3);
v___x_316_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_316_, 0, v_s_305_);
lean_ctor_set(v___x_316_, 1, v___x_315_);
lean_ctor_set(v___x_316_, 2, v___x_306_);
v___x_317_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_317_, 0, v___x_316_);
return v___x_317_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_nativeLinkFile_spec__0(lean_object* v_s_318_, lean_object* v_pat_319_){
_start:
{
lean_object* v___x_320_; 
v___x_320_ = l_String_dropPrefix_x3f___at___00Lake_nativeLinkFile_spec__0___redArg(v_s_318_);
return v___x_320_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_nativeLinkFile_spec__0___boxed(lean_object* v_s_321_, lean_object* v_pat_322_){
_start:
{
lean_object* v_res_323_; 
v_res_323_ = l_String_dropPrefix_x3f___at___00Lake_nativeLinkFile_spec__0(v_s_321_, v_pat_322_);
lean_dec_ref(v_pat_322_);
return v_res_323_;
}
}
LEAN_EXPORT uint8_t l_Lake_nativeLinkFile(lean_object* v_rel_326_){
_start:
{
uint8_t v___x_327_; 
lean_inc_ref(v_rel_326_);
v___x_327_ = l_Lake_nativeCompileFile(v_rel_326_);
if (v___x_327_ == 0)
{
uint8_t v___x_328_; 
v___x_328_ = l___private_Lake_Build_ToolchainTrace_0__Lake_isLakeLibCopy(v_rel_326_);
if (v___x_328_ == 0)
{
lean_object* v___x_329_; 
v___x_329_ = l_String_dropPrefix_x3f___at___00Lake_nativeLinkFile_spec__0___redArg(v_rel_326_);
if (lean_obj_tag(v___x_329_) == 0)
{
return v___x_328_;
}
else
{
lean_object* v_val_330_; lean_object* v_str_331_; lean_object* v_startInclusive_332_; lean_object* v_endExclusive_333_; lean_object* v___x_335_; uint8_t v_isShared_336_; uint8_t v_isSharedCheck_355_; 
v_val_330_ = lean_ctor_get(v___x_329_, 0);
lean_inc(v_val_330_);
lean_dec_ref_known(v___x_329_, 1);
v_str_331_ = lean_ctor_get(v_val_330_, 0);
v_startInclusive_332_ = lean_ctor_get(v_val_330_, 1);
v_endExclusive_333_ = lean_ctor_get(v_val_330_, 2);
v_isSharedCheck_355_ = !lean_is_exclusive(v_val_330_);
if (v_isSharedCheck_355_ == 0)
{
v___x_335_ = v_val_330_;
v_isShared_336_ = v_isSharedCheck_355_;
goto v_resetjp_334_;
}
else
{
lean_inc(v_endExclusive_333_);
lean_inc(v_startInclusive_332_);
lean_inc(v_str_331_);
lean_dec(v_val_330_);
v___x_335_ = lean_box(0);
v_isShared_336_ = v_isSharedCheck_355_;
goto v_resetjp_334_;
}
v_resetjp_334_:
{
lean_object* v_name_337_; lean_object* v___x_338_; lean_object* v___x_339_; lean_object* v___x_341_; 
v_name_337_ = lean_string_utf8_extract_fast(v_str_331_, v_startInclusive_332_, v_endExclusive_333_);
lean_dec(v_endExclusive_333_);
lean_dec(v_startInclusive_332_);
lean_dec_ref(v_str_331_);
v___x_338_ = lean_unsigned_to_nat(0u);
v___x_339_ = lean_string_utf8_byte_size(v_name_337_);
lean_inc_ref(v_name_337_);
if (v_isShared_336_ == 0)
{
lean_ctor_set(v___x_335_, 2, v___x_339_);
lean_ctor_set(v___x_335_, 1, v___x_338_);
lean_ctor_set(v___x_335_, 0, v_name_337_);
v___x_341_ = v___x_335_;
goto v_reusejp_340_;
}
else
{
lean_object* v_reuseFailAlloc_354_; 
v_reuseFailAlloc_354_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_354_, 0, v_name_337_);
lean_ctor_set(v_reuseFailAlloc_354_, 1, v___x_338_);
lean_ctor_set(v_reuseFailAlloc_354_, 2, v___x_339_);
v___x_341_ = v_reuseFailAlloc_354_;
goto v_reusejp_340_;
}
v_reusejp_340_:
{
uint8_t v___x_342_; 
v___x_342_ = l_String_Slice_contains___at___00Lake_nativeCompileFile_spec__1(v___x_341_);
lean_dec_ref(v___x_341_);
if (v___x_342_ == 0)
{
lean_object* v___x_343_; uint8_t v___x_344_; 
v___x_343_ = lean_unsigned_to_nat(3u);
v___x_344_ = lean_nat_dec_le(v___x_343_, v___x_339_);
if (v___x_344_ == 0)
{
lean_dec_ref(v_name_337_);
return v___x_328_;
}
else
{
lean_object* v___x_345_; uint8_t v___x_346_; 
v___x_345_ = ((lean_object*)(l_Lake_nativeLinkFile___closed__0));
v___x_346_ = lean_string_memcmp(v_name_337_, v___x_345_, v___x_338_, v___x_338_, v___x_343_);
if (v___x_346_ == 0)
{
lean_dec_ref(v_name_337_);
return v___x_328_;
}
else
{
lean_object* v___x_347_; uint8_t v___x_348_; 
v___x_347_ = lean_unsigned_to_nat(2u);
v___x_348_ = lean_nat_dec_le(v___x_347_, v___x_339_);
if (v___x_348_ == 0)
{
uint8_t v___x_349_; 
v___x_349_ = l___private_Lake_Build_ToolchainTrace_0__Lake_isSharedLibName(v_name_337_);
lean_dec_ref(v_name_337_);
return v___x_349_;
}
else
{
lean_object* v___x_350_; lean_object* v___x_351_; uint8_t v___x_352_; 
v___x_350_ = ((lean_object*)(l_Lake_nativeLinkFile___closed__1));
v___x_351_ = lean_nat_sub(v___x_339_, v___x_347_);
v___x_352_ = lean_string_memcmp(v_name_337_, v___x_350_, v___x_351_, v___x_338_, v___x_347_);
lean_dec(v___x_351_);
if (v___x_352_ == 0)
{
uint8_t v___x_353_; 
v___x_353_ = l___private_Lake_Build_ToolchainTrace_0__Lake_isSharedLibName(v_name_337_);
lean_dec_ref(v_name_337_);
return v___x_353_;
}
else
{
lean_dec_ref(v_name_337_);
return v___x_352_;
}
}
}
}
}
else
{
lean_dec_ref(v_name_337_);
return v___x_328_;
}
}
}
}
}
else
{
lean_dec_ref(v_rel_326_);
return v___x_328_;
}
}
else
{
lean_dec_ref(v_rel_326_);
return v___x_327_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_nativeLinkFile___boxed(lean_object* v_rel_356_){
_start:
{
uint8_t v_res_357_; lean_object* v_r_358_; 
v_res_357_ = l_Lake_nativeLinkFile(v_rel_356_);
v_r_358_ = lean_box(v_res_357_);
return v_r_358_;
}
}
LEAN_EXPORT uint8_t l_Lake_leanirFile(lean_object* v_rel_365_){
_start:
{
uint8_t v___y_367_; lean_object* v_val_368_; lean_object* v___x_402_; uint8_t v___x_403_; 
v___x_402_ = ((lean_object*)(l_Lake_leanirFile___closed__3));
v___x_403_ = lean_string_dec_eq(v_rel_365_, v___x_402_);
if (v___x_403_ == 0)
{
lean_object* v___x_404_; uint8_t v___x_405_; 
v___x_404_ = ((lean_object*)(l_Lake_leanirFile___closed__4));
v___x_405_ = lean_string_dec_eq(v_rel_365_, v___x_404_);
if (v___x_405_ == 0)
{
lean_object* v___x_406_; lean_object* v___x_407_; uint8_t v___x_408_; 
v___x_406_ = lean_string_utf8_byte_size(v_rel_365_);
v___x_407_ = lean_unsigned_to_nat(16u);
v___x_408_ = lean_nat_dec_le(v___x_407_, v___x_406_);
if (v___x_408_ == 0)
{
goto v___jp_395_;
}
else
{
lean_object* v___x_409_; lean_object* v___x_410_; uint8_t v___x_411_; 
v___x_409_ = ((lean_object*)(l_Lake_leanirFile___closed__5));
v___x_410_ = lean_unsigned_to_nat(0u);
v___x_411_ = lean_string_memcmp(v_rel_365_, v___x_409_, v___x_410_, v___x_410_, v___x_407_);
if (v___x_411_ == 0)
{
goto v___jp_395_;
}
else
{
lean_dec_ref(v_rel_365_);
return v___x_411_;
}
}
}
else
{
lean_dec_ref(v_rel_365_);
return v___x_405_;
}
}
else
{
lean_dec_ref(v_rel_365_);
return v___x_403_;
}
v___jp_366_:
{
lean_object* v_str_369_; lean_object* v_startInclusive_370_; lean_object* v_endExclusive_371_; lean_object* v___x_373_; uint8_t v_isShared_374_; uint8_t v_isSharedCheck_387_; 
v_str_369_ = lean_ctor_get(v_val_368_, 0);
v_startInclusive_370_ = lean_ctor_get(v_val_368_, 1);
v_endExclusive_371_ = lean_ctor_get(v_val_368_, 2);
v_isSharedCheck_387_ = !lean_is_exclusive(v_val_368_);
if (v_isSharedCheck_387_ == 0)
{
v___x_373_ = v_val_368_;
v_isShared_374_ = v_isSharedCheck_387_;
goto v_resetjp_372_;
}
else
{
lean_inc(v_endExclusive_371_);
lean_inc(v_startInclusive_370_);
lean_inc(v_str_369_);
lean_dec(v_val_368_);
v___x_373_ = lean_box(0);
v_isShared_374_ = v_isSharedCheck_387_;
goto v_resetjp_372_;
}
v_resetjp_372_:
{
lean_object* v_name_375_; lean_object* v___x_376_; lean_object* v___x_377_; lean_object* v___x_379_; 
v_name_375_ = lean_string_utf8_extract_fast(v_str_369_, v_startInclusive_370_, v_endExclusive_371_);
lean_dec(v_endExclusive_371_);
lean_dec(v_startInclusive_370_);
lean_dec_ref(v_str_369_);
v___x_376_ = lean_unsigned_to_nat(0u);
v___x_377_ = lean_string_utf8_byte_size(v_name_375_);
lean_inc_ref(v_name_375_);
if (v_isShared_374_ == 0)
{
lean_ctor_set(v___x_373_, 2, v___x_377_);
lean_ctor_set(v___x_373_, 1, v___x_376_);
lean_ctor_set(v___x_373_, 0, v_name_375_);
v___x_379_ = v___x_373_;
goto v_reusejp_378_;
}
else
{
lean_object* v_reuseFailAlloc_386_; 
v_reuseFailAlloc_386_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_386_, 0, v_name_375_);
lean_ctor_set(v_reuseFailAlloc_386_, 1, v___x_376_);
lean_ctor_set(v_reuseFailAlloc_386_, 2, v___x_377_);
v___x_379_ = v_reuseFailAlloc_386_;
goto v_reusejp_378_;
}
v_reusejp_378_:
{
uint8_t v___x_380_; 
v___x_380_ = l_String_Slice_contains___at___00Lake_nativeCompileFile_spec__1(v___x_379_);
lean_dec_ref(v___x_379_);
if (v___x_380_ == 0)
{
uint8_t v___x_381_; 
v___x_381_ = l___private_Lake_Build_ToolchainTrace_0__Lake_isSharedLibName(v_name_375_);
if (v___x_381_ == 0)
{
lean_dec_ref(v_name_375_);
return v___x_381_;
}
else
{
lean_object* v___x_382_; uint8_t v___x_383_; 
v___x_382_ = lean_unsigned_to_nat(7u);
v___x_383_ = lean_nat_dec_le(v___x_382_, v___x_377_);
if (v___x_383_ == 0)
{
lean_dec_ref(v_name_375_);
return v___x_381_;
}
else
{
lean_object* v___x_384_; uint8_t v___x_385_; 
v___x_384_ = ((lean_object*)(l_Lake_leanirFile___closed__0));
v___x_385_ = lean_string_memcmp(v_name_375_, v___x_384_, v___x_376_, v___x_376_, v___x_382_);
lean_dec_ref(v_name_375_);
if (v___x_385_ == 0)
{
return v___x_381_;
}
else
{
return v___y_367_;
}
}
}
}
else
{
lean_dec_ref(v_name_375_);
return v___y_367_;
}
}
}
}
v___jp_388_:
{
lean_object* v___x_389_; uint8_t v___x_390_; 
v___x_389_ = ((lean_object*)(l_Lake_leanirFile___closed__1));
v___x_390_ = lean_string_dec_eq(v_rel_365_, v___x_389_);
if (v___x_390_ == 0)
{
lean_object* v___x_391_; 
lean_inc_ref(v_rel_365_);
v___x_391_ = l_String_dropPrefix_x3f___at___00Lake_nativeLinkFile_spec__0___redArg(v_rel_365_);
if (lean_obj_tag(v___x_391_) == 0)
{
lean_object* v___x_392_; 
v___x_392_ = l_String_dropPrefix_x3f___at___00Lake_nativeCompileFile_spec__0___redArg(v_rel_365_);
if (lean_obj_tag(v___x_392_) == 0)
{
return v___x_390_;
}
else
{
lean_object* v_val_393_; 
v_val_393_ = lean_ctor_get(v___x_392_, 0);
lean_inc(v_val_393_);
lean_dec_ref_known(v___x_392_, 1);
v___y_367_ = v___x_390_;
v_val_368_ = v_val_393_;
goto v___jp_366_;
}
}
else
{
lean_object* v_val_394_; 
lean_dec_ref(v_rel_365_);
v_val_394_ = lean_ctor_get(v___x_391_, 0);
lean_inc(v_val_394_);
lean_dec_ref_known(v___x_391_, 1);
v___y_367_ = v___x_390_;
v_val_368_ = v_val_394_;
goto v___jp_366_;
}
}
else
{
lean_dec_ref(v_rel_365_);
return v___x_390_;
}
}
v___jp_395_:
{
lean_object* v___x_396_; lean_object* v___x_397_; uint8_t v___x_398_; 
v___x_396_ = lean_string_utf8_byte_size(v_rel_365_);
v___x_397_ = lean_unsigned_to_nat(16u);
v___x_398_ = lean_nat_dec_le(v___x_397_, v___x_396_);
if (v___x_398_ == 0)
{
goto v___jp_388_;
}
else
{
lean_object* v___x_399_; lean_object* v___x_400_; uint8_t v___x_401_; 
v___x_399_ = ((lean_object*)(l_Lake_leanirFile___closed__2));
v___x_400_ = lean_unsigned_to_nat(0u);
v___x_401_ = lean_string_memcmp(v_rel_365_, v___x_399_, v___x_400_, v___x_400_, v___x_397_);
if (v___x_401_ == 0)
{
goto v___jp_388_;
}
else
{
lean_dec_ref(v_rel_365_);
return v___x_401_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_leanirFile___boxed(lean_object* v_rel_412_){
_start:
{
uint8_t v_res_413_; lean_object* v_r_414_; 
v_res_413_ = l_Lake_leanirFile(v_rel_412_);
v_r_414_ = lean_box(v_res_413_);
return v_r_414_;
}
}
LEAN_EXPORT lean_object* l_Lake_toolchainTraces___lam__0(lean_object* v_githash_416_, lean_object* v___x_417_, uint8_t v___x_418_, lean_object* v_what_419_){
_start:
{
uint64_t v___x_420_; uint64_t v___x_421_; uint64_t v___x_422_; lean_object* v___x_423_; lean_object* v___x_424_; lean_object* v___x_425_; lean_object* v___x_426_; lean_object* v___x_427_; lean_object* v___x_428_; uint32_t v___x_429_; lean_object* v___x_430_; lean_object* v___x_431_; 
v___x_420_ = l_Lake_Hash_nil;
v___x_421_ = lean_string_hash(v_githash_416_);
v___x_422_ = lean_uint64_mix_hash(v___x_420_, v___x_421_);
v___x_423_ = ((lean_object*)(l_Lake_toolchainTraces___lam__0___closed__0));
v___x_424_ = lean_string_append(v_what_419_, v___x_423_);
v___x_425_ = lean_string_append(v___x_424_, v_githash_416_);
v___x_426_ = lean_mk_empty_array_with_capacity(v___x_417_);
v___x_427_ = lean_box(0);
v___x_428_ = lean_nat_to_int(v___x_417_);
v___x_429_ = 0;
v___x_430_ = lean_alloc_ctor(0, 1, 4);
lean_ctor_set(v___x_430_, 0, v___x_428_);
lean_ctor_set_uint32(v___x_430_, sizeof(void*)*1, v___x_429_);
v___x_431_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v___x_431_, 0, v___x_425_);
lean_ctor_set(v___x_431_, 1, v___x_426_);
lean_ctor_set(v___x_431_, 2, v___x_427_);
lean_ctor_set(v___x_431_, 3, v___x_427_);
lean_ctor_set(v___x_431_, 4, v___x_430_);
lean_ctor_set_uint8(v___x_431_, sizeof(void*)*5 + 8, v___x_418_);
lean_ctor_set_uint64(v___x_431_, sizeof(void*)*5, v___x_422_);
return v___x_431_;
}
}
LEAN_EXPORT lean_object* l_Lake_toolchainTraces___lam__0___boxed(lean_object* v_githash_432_, lean_object* v___x_433_, lean_object* v___x_434_, lean_object* v_what_435_){
_start:
{
uint8_t v___x_2706__boxed_436_; lean_object* v_res_437_; 
v___x_2706__boxed_436_ = lean_unbox(v___x_434_);
v_res_437_ = l_Lake_toolchainTraces___lam__0(v_githash_432_, v___x_433_, v___x_2706__boxed_436_, v_what_435_);
lean_dec_ref(v_githash_432_);
return v_res_437_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_toolchainTraces_spec__0(lean_object* v_a_438_, lean_object* v_as_439_, size_t v_i_440_, size_t v_stop_441_){
_start:
{
uint8_t v___x_446_; 
v___x_446_ = lean_usize_dec_eq(v_i_440_, v_stop_441_);
if (v___x_446_ == 0)
{
lean_object* v___x_447_; lean_object* v___x_448_; lean_object* v___x_449_; uint8_t v___x_450_; 
v___x_447_ = lean_array_uget_borrowed(v_as_439_, v_i_440_);
v___x_448_ = lean_string_utf8_byte_size(v_a_438_);
v___x_449_ = lean_string_utf8_byte_size(v___x_447_);
v___x_450_ = lean_nat_dec_le(v___x_449_, v___x_448_);
if (v___x_450_ == 0)
{
goto v___jp_442_;
}
else
{
lean_object* v___x_451_; lean_object* v___x_452_; uint8_t v___x_453_; 
v___x_451_ = lean_unsigned_to_nat(0u);
v___x_452_ = lean_nat_sub(v___x_448_, v___x_449_);
v___x_453_ = lean_string_memcmp(v_a_438_, v___x_447_, v___x_452_, v___x_451_, v___x_449_);
lean_dec(v___x_452_);
if (v___x_453_ == 0)
{
goto v___jp_442_;
}
else
{
return v___x_453_;
}
}
}
else
{
uint8_t v___x_454_; 
v___x_454_ = 0;
return v___x_454_;
}
v___jp_442_:
{
size_t v___x_443_; size_t v___x_444_; 
v___x_443_ = ((size_t)1ULL);
v___x_444_ = lean_usize_add(v_i_440_, v___x_443_);
v_i_440_ = v___x_444_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_toolchainTraces_spec__0___boxed(lean_object* v_a_455_, lean_object* v_as_456_, lean_object* v_i_457_, lean_object* v_stop_458_){
_start:
{
size_t v_i_boxed_459_; size_t v_stop_boxed_460_; uint8_t v_res_461_; lean_object* v_r_462_; 
v_i_boxed_459_ = lean_unbox_usize(v_i_457_);
lean_dec(v_i_457_);
v_stop_boxed_460_ = lean_unbox_usize(v_stop_458_);
lean_dec(v_stop_458_);
v_res_461_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_toolchainTraces_spec__0(v_a_455_, v_as_456_, v_i_boxed_459_, v_stop_boxed_460_);
lean_dec_ref(v_as_456_);
lean_dec_ref(v_a_455_);
v_r_462_ = lean_box(v_res_461_);
return v_r_462_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___closed__1(void){
_start:
{
lean_object* v___x_464_; lean_object* v___x_465_; 
v___x_464_ = ((lean_object*)(l___private_Lake_Build_ToolchainTrace_0__Lake_importedExtensions));
v___x_465_ = lean_array_get_size(v___x_464_);
return v___x_465_;
}
}
static uint8_t _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___closed__2(void){
_start:
{
lean_object* v___x_466_; lean_object* v___x_467_; uint8_t v___x_468_; 
v___x_466_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___closed__1, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___closed__1);
v___x_467_ = lean_unsigned_to_nat(0u);
v___x_468_ = lean_nat_dec_lt(v___x_467_, v___x_466_);
return v___x_468_;
}
}
static size_t _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___closed__3(void){
_start:
{
lean_object* v___x_469_; size_t v___x_470_; 
v___x_469_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___closed__1, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___closed__1);
v___x_470_ = lean_usize_of_nat(v___x_469_);
return v___x_470_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1(lean_object* v_a_472_, lean_object* v_lean_473_, lean_object* v_as_474_, size_t v_sz_475_, size_t v_i_476_, lean_object* v_b_477_){
_start:
{
lean_object* v_a_480_; uint8_t v___x_484_; 
v___x_484_ = lean_usize_dec_lt(v_i_476_, v_sz_475_);
if (v___x_484_ == 0)
{
lean_dec_ref(v_lean_473_);
return v_b_477_;
}
else
{
lean_object* v_snd_485_; lean_object* v_snd_486_; lean_object* v_snd_487_; lean_object* v_fst_488_; lean_object* v___x_490_; uint8_t v_isShared_491_; uint8_t v_isSharedCheck_611_; 
v_snd_485_ = lean_ctor_get(v_b_477_, 1);
lean_inc(v_snd_485_);
v_snd_486_ = lean_ctor_get(v_snd_485_, 1);
lean_inc(v_snd_486_);
v_snd_487_ = lean_ctor_get(v_snd_486_, 1);
lean_inc(v_snd_487_);
v_fst_488_ = lean_ctor_get(v_b_477_, 0);
v_isSharedCheck_611_ = !lean_is_exclusive(v_b_477_);
if (v_isSharedCheck_611_ == 0)
{
lean_object* v_unused_612_; 
v_unused_612_ = lean_ctor_get(v_b_477_, 1);
lean_dec(v_unused_612_);
v___x_490_ = v_b_477_;
v_isShared_491_ = v_isSharedCheck_611_;
goto v_resetjp_489_;
}
else
{
lean_inc(v_fst_488_);
lean_dec(v_b_477_);
v___x_490_ = lean_box(0);
v_isShared_491_ = v_isSharedCheck_611_;
goto v_resetjp_489_;
}
v_resetjp_489_:
{
lean_object* v_fst_492_; lean_object* v___x_494_; uint8_t v_isShared_495_; uint8_t v_isSharedCheck_609_; 
v_fst_492_ = lean_ctor_get(v_snd_485_, 0);
v_isSharedCheck_609_ = !lean_is_exclusive(v_snd_485_);
if (v_isSharedCheck_609_ == 0)
{
lean_object* v_unused_610_; 
v_unused_610_ = lean_ctor_get(v_snd_485_, 1);
lean_dec(v_unused_610_);
v___x_494_ = v_snd_485_;
v_isShared_495_ = v_isSharedCheck_609_;
goto v_resetjp_493_;
}
else
{
lean_inc(v_fst_492_);
lean_dec(v_snd_485_);
v___x_494_ = lean_box(0);
v_isShared_495_ = v_isSharedCheck_609_;
goto v_resetjp_493_;
}
v_resetjp_493_:
{
lean_object* v_fst_496_; lean_object* v___x_498_; uint8_t v_isShared_499_; uint8_t v_isSharedCheck_607_; 
v_fst_496_ = lean_ctor_get(v_snd_486_, 0);
v_isSharedCheck_607_ = !lean_is_exclusive(v_snd_486_);
if (v_isSharedCheck_607_ == 0)
{
lean_object* v_unused_608_; 
v_unused_608_ = lean_ctor_get(v_snd_486_, 1);
lean_dec(v_unused_608_);
v___x_498_ = v_snd_486_;
v_isShared_499_ = v_isSharedCheck_607_;
goto v_resetjp_497_;
}
else
{
lean_inc(v_fst_496_);
lean_dec(v_snd_486_);
v___x_498_ = lean_box(0);
v_isShared_499_ = v_isSharedCheck_607_;
goto v_resetjp_497_;
}
v_resetjp_497_:
{
lean_object* v_fst_500_; lean_object* v_snd_501_; lean_object* v___x_503_; uint8_t v_isShared_504_; uint8_t v_isSharedCheck_606_; 
v_fst_500_ = lean_ctor_get(v_snd_487_, 0);
v_snd_501_ = lean_ctor_get(v_snd_487_, 1);
v_isSharedCheck_606_ = !lean_is_exclusive(v_snd_487_);
if (v_isSharedCheck_606_ == 0)
{
v___x_503_ = v_snd_487_;
v_isShared_504_ = v_isSharedCheck_606_;
goto v_resetjp_502_;
}
else
{
lean_inc(v_snd_501_);
lean_inc(v_fst_500_);
lean_dec(v_snd_487_);
v___x_503_ = lean_box(0);
v_isShared_504_ = v_isSharedCheck_606_;
goto v_resetjp_502_;
}
v_resetjp_502_:
{
lean_object* v_a_505_; uint64_t v___y_507_; uint64_t v___y_508_; lean_object* v___y_509_; uint64_t v___y_510_; uint64_t v_link_511_; uint64_t v___y_547_; uint64_t v___y_548_; uint64_t v_compile_549_; lean_object* v_bundle_550_; uint64_t v___y_556_; uint64_t v___y_557_; uint64_t v___y_558_; lean_object* v___y_559_; uint64_t v___y_562_; uint64_t v_modules_563_; lean_object* v___x_572_; 
v_a_505_ = lean_array_uget_borrowed(v_as_474_, v_i_476_);
v___x_572_ = l_Lean_Toolchain_Manifest_normalized_x3f(v_a_472_, v_a_505_);
if (lean_obj_tag(v___x_572_) == 0)
{
lean_object* v___x_573_; lean_object* v___x_574_; lean_object* v___y_576_; lean_object* v___x_599_; 
v___x_573_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___closed__0));
lean_inc(v_a_505_);
v___x_574_ = lean_string_append(v_a_505_, v___x_573_);
v___x_599_ = l_Lean_Toolchain_Manifest_exact_x3f(v_a_472_, v_a_505_);
if (lean_obj_tag(v___x_599_) == 0)
{
lean_object* v___x_600_; 
v___x_600_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___closed__4));
v___y_576_ = v___x_600_;
goto v___jp_575_;
}
else
{
lean_object* v_val_601_; 
v_val_601_ = lean_ctor_get(v___x_599_, 0);
lean_inc(v_val_601_);
lean_dec_ref_known(v___x_599_, 1);
v___y_576_ = v_val_601_;
goto v___jp_575_;
}
v___jp_575_:
{
lean_object* v___x_577_; uint64_t v___x_578_; uint64_t v___x_579_; uint64_t v___x_580_; lean_object* v___x_581_; lean_object* v___x_582_; uint8_t v___x_583_; 
v___x_577_ = lean_string_append(v___x_574_, v___y_576_);
lean_dec_ref(v___y_576_);
v___x_578_ = l_Lake_Hash_nil;
v___x_579_ = lean_string_hash(v___x_577_);
lean_dec_ref(v___x_577_);
v___x_580_ = lean_uint64_mix_hash(v___x_578_, v___x_579_);
v___x_581_ = lean_string_utf8_byte_size(v_a_505_);
v___x_582_ = lean_unsigned_to_nat(9u);
v___x_583_ = lean_nat_dec_le(v___x_582_, v___x_581_);
if (v___x_583_ == 0)
{
uint64_t v___x_584_; 
v___x_584_ = lean_unbox_uint64(v_fst_488_);
lean_dec(v_fst_488_);
v___y_562_ = v___x_580_;
v_modules_563_ = v___x_584_;
goto v___jp_561_;
}
else
{
lean_object* v___x_585_; lean_object* v___x_586_; uint8_t v___x_587_; 
v___x_585_ = ((lean_object*)(l_Lake_nativeCompileFile___closed__1));
v___x_586_ = lean_unsigned_to_nat(0u);
v___x_587_ = lean_string_memcmp(v_a_505_, v___x_585_, v___x_586_, v___x_586_, v___x_582_);
if (v___x_587_ == 0)
{
uint64_t v___x_588_; 
v___x_588_ = lean_unbox_uint64(v_fst_488_);
lean_dec(v_fst_488_);
v___y_562_ = v___x_580_;
v_modules_563_ = v___x_588_;
goto v___jp_561_;
}
else
{
lean_object* v___x_589_; uint8_t v___x_590_; 
v___x_589_ = ((lean_object*)(l___private_Lake_Build_ToolchainTrace_0__Lake_importedExtensions));
v___x_590_ = lean_uint8_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___closed__2, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___closed__2_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___closed__2);
if (v___x_590_ == 0)
{
uint64_t v___x_591_; 
v___x_591_ = lean_unbox_uint64(v_fst_488_);
lean_dec(v_fst_488_);
v___y_562_ = v___x_580_;
v_modules_563_ = v___x_591_;
goto v___jp_561_;
}
else
{
if (v___x_590_ == 0)
{
uint64_t v___x_592_; 
v___x_592_ = lean_unbox_uint64(v_fst_488_);
lean_dec(v_fst_488_);
v___y_562_ = v___x_580_;
v_modules_563_ = v___x_592_;
goto v___jp_561_;
}
else
{
size_t v___x_593_; size_t v___x_594_; uint8_t v___x_595_; 
v___x_593_ = ((size_t)0ULL);
v___x_594_ = lean_usize_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___closed__3, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___closed__3);
v___x_595_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_toolchainTraces_spec__0(v_a_505_, v___x_589_, v___x_593_, v___x_594_);
if (v___x_595_ == 0)
{
uint64_t v___x_596_; 
v___x_596_ = lean_unbox_uint64(v_fst_488_);
lean_dec(v_fst_488_);
v___y_562_ = v___x_580_;
v_modules_563_ = v___x_596_;
goto v___jp_561_;
}
else
{
uint64_t v___x_597_; uint64_t v___x_598_; 
v___x_597_ = lean_unbox_uint64(v_fst_488_);
lean_dec(v_fst_488_);
v___x_598_ = lean_uint64_mix_hash(v___x_597_, v___x_580_);
v___y_562_ = v___x_580_;
v_modules_563_ = v___x_598_;
goto v___jp_561_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_602_; lean_object* v___x_603_; lean_object* v___x_604_; lean_object* v___x_605_; 
lean_dec_ref_known(v___x_572_, 1);
lean_del_object(v___x_503_);
lean_del_object(v___x_498_);
lean_del_object(v___x_494_);
lean_del_object(v___x_490_);
v___x_602_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_602_, 0, v_fst_500_);
lean_ctor_set(v___x_602_, 1, v_snd_501_);
v___x_603_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_603_, 0, v_fst_496_);
lean_ctor_set(v___x_603_, 1, v___x_602_);
v___x_604_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_604_, 0, v_fst_492_);
lean_ctor_set(v___x_604_, 1, v___x_603_);
v___x_605_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_605_, 0, v_fst_488_);
lean_ctor_set(v___x_605_, 1, v___x_604_);
v_a_480_ = v___x_605_;
goto v___jp_479_;
}
v___jp_506_:
{
uint8_t v___x_512_; 
lean_inc(v_a_505_);
v___x_512_ = l_Lake_leanirFile(v_a_505_);
if (v___x_512_ == 0)
{
lean_object* v___x_514_; 
if (v_isShared_504_ == 0)
{
lean_ctor_set(v___x_503_, 1, v___y_509_);
v___x_514_ = v___x_503_;
goto v_reusejp_513_;
}
else
{
lean_object* v_reuseFailAlloc_527_; 
v_reuseFailAlloc_527_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_527_, 0, v_fst_500_);
lean_ctor_set(v_reuseFailAlloc_527_, 1, v___y_509_);
v___x_514_ = v_reuseFailAlloc_527_;
goto v_reusejp_513_;
}
v_reusejp_513_:
{
lean_object* v___x_515_; lean_object* v___x_517_; 
v___x_515_ = lean_box_uint64(v_link_511_);
if (v_isShared_499_ == 0)
{
lean_ctor_set(v___x_498_, 1, v___x_514_);
lean_ctor_set(v___x_498_, 0, v___x_515_);
v___x_517_ = v___x_498_;
goto v_reusejp_516_;
}
else
{
lean_object* v_reuseFailAlloc_526_; 
v_reuseFailAlloc_526_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_526_, 0, v___x_515_);
lean_ctor_set(v_reuseFailAlloc_526_, 1, v___x_514_);
v___x_517_ = v_reuseFailAlloc_526_;
goto v_reusejp_516_;
}
v_reusejp_516_:
{
lean_object* v___x_518_; lean_object* v___x_520_; 
v___x_518_ = lean_box_uint64(v___y_508_);
if (v_isShared_495_ == 0)
{
lean_ctor_set(v___x_494_, 1, v___x_517_);
lean_ctor_set(v___x_494_, 0, v___x_518_);
v___x_520_ = v___x_494_;
goto v_reusejp_519_;
}
else
{
lean_object* v_reuseFailAlloc_525_; 
v_reuseFailAlloc_525_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_525_, 0, v___x_518_);
lean_ctor_set(v_reuseFailAlloc_525_, 1, v___x_517_);
v___x_520_ = v_reuseFailAlloc_525_;
goto v_reusejp_519_;
}
v_reusejp_519_:
{
lean_object* v___x_521_; lean_object* v___x_523_; 
v___x_521_ = lean_box_uint64(v___y_510_);
if (v_isShared_491_ == 0)
{
lean_ctor_set(v___x_490_, 1, v___x_520_);
lean_ctor_set(v___x_490_, 0, v___x_521_);
v___x_523_ = v___x_490_;
goto v_reusejp_522_;
}
else
{
lean_object* v_reuseFailAlloc_524_; 
v_reuseFailAlloc_524_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_524_, 0, v___x_521_);
lean_ctor_set(v_reuseFailAlloc_524_, 1, v___x_520_);
v___x_523_ = v_reuseFailAlloc_524_;
goto v_reusejp_522_;
}
v_reusejp_522_:
{
v_a_480_ = v___x_523_;
goto v___jp_479_;
}
}
}
}
}
else
{
uint64_t v___x_528_; uint64_t v___x_529_; lean_object* v___x_530_; lean_object* v___x_532_; 
v___x_528_ = lean_unbox_uint64(v_fst_500_);
lean_dec(v_fst_500_);
v___x_529_ = lean_uint64_mix_hash(v___x_528_, v___y_507_);
v___x_530_ = lean_box_uint64(v___x_529_);
if (v_isShared_504_ == 0)
{
lean_ctor_set(v___x_503_, 1, v___y_509_);
lean_ctor_set(v___x_503_, 0, v___x_530_);
v___x_532_ = v___x_503_;
goto v_reusejp_531_;
}
else
{
lean_object* v_reuseFailAlloc_545_; 
v_reuseFailAlloc_545_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_545_, 0, v___x_530_);
lean_ctor_set(v_reuseFailAlloc_545_, 1, v___y_509_);
v___x_532_ = v_reuseFailAlloc_545_;
goto v_reusejp_531_;
}
v_reusejp_531_:
{
lean_object* v___x_533_; lean_object* v___x_535_; 
v___x_533_ = lean_box_uint64(v_link_511_);
if (v_isShared_499_ == 0)
{
lean_ctor_set(v___x_498_, 1, v___x_532_);
lean_ctor_set(v___x_498_, 0, v___x_533_);
v___x_535_ = v___x_498_;
goto v_reusejp_534_;
}
else
{
lean_object* v_reuseFailAlloc_544_; 
v_reuseFailAlloc_544_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_544_, 0, v___x_533_);
lean_ctor_set(v_reuseFailAlloc_544_, 1, v___x_532_);
v___x_535_ = v_reuseFailAlloc_544_;
goto v_reusejp_534_;
}
v_reusejp_534_:
{
lean_object* v___x_536_; lean_object* v___x_538_; 
v___x_536_ = lean_box_uint64(v___y_508_);
if (v_isShared_495_ == 0)
{
lean_ctor_set(v___x_494_, 1, v___x_535_);
lean_ctor_set(v___x_494_, 0, v___x_536_);
v___x_538_ = v___x_494_;
goto v_reusejp_537_;
}
else
{
lean_object* v_reuseFailAlloc_543_; 
v_reuseFailAlloc_543_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_543_, 0, v___x_536_);
lean_ctor_set(v_reuseFailAlloc_543_, 1, v___x_535_);
v___x_538_ = v_reuseFailAlloc_543_;
goto v_reusejp_537_;
}
v_reusejp_537_:
{
lean_object* v___x_539_; lean_object* v___x_541_; 
v___x_539_ = lean_box_uint64(v___y_510_);
if (v_isShared_491_ == 0)
{
lean_ctor_set(v___x_490_, 1, v___x_538_);
lean_ctor_set(v___x_490_, 0, v___x_539_);
v___x_541_ = v___x_490_;
goto v_reusejp_540_;
}
else
{
lean_object* v_reuseFailAlloc_542_; 
v_reuseFailAlloc_542_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_542_, 0, v___x_539_);
lean_ctor_set(v_reuseFailAlloc_542_, 1, v___x_538_);
v___x_541_ = v_reuseFailAlloc_542_;
goto v_reusejp_540_;
}
v_reusejp_540_:
{
v_a_480_ = v___x_541_;
goto v___jp_479_;
}
}
}
}
}
}
v___jp_546_:
{
uint8_t v___x_551_; 
lean_inc(v_a_505_);
v___x_551_ = l_Lake_nativeLinkFile(v_a_505_);
if (v___x_551_ == 0)
{
uint64_t v___x_552_; 
v___x_552_ = lean_unbox_uint64(v_fst_496_);
lean_dec(v_fst_496_);
v___y_507_ = v___y_547_;
v___y_508_ = v_compile_549_;
v___y_509_ = v_bundle_550_;
v___y_510_ = v___y_548_;
v_link_511_ = v___x_552_;
goto v___jp_506_;
}
else
{
uint64_t v___x_553_; uint64_t v___x_554_; 
v___x_553_ = lean_unbox_uint64(v_fst_496_);
lean_dec(v_fst_496_);
v___x_554_ = lean_uint64_mix_hash(v___x_553_, v___y_547_);
v___y_507_ = v___y_547_;
v___y_508_ = v_compile_549_;
v___y_509_ = v_bundle_550_;
v___y_510_ = v___y_548_;
v_link_511_ = v___x_554_;
goto v___jp_506_;
}
}
v___jp_555_:
{
lean_object* v___x_560_; 
v___x_560_ = lean_array_push(v_snd_501_, v___y_559_);
v___y_547_ = v___y_556_;
v___y_548_ = v___y_558_;
v_compile_549_ = v___y_557_;
v_bundle_550_ = v___x_560_;
goto v___jp_546_;
}
v___jp_561_:
{
uint8_t v___x_564_; 
lean_inc(v_a_505_);
v___x_564_ = l_Lake_nativeCompileFile(v_a_505_);
if (v___x_564_ == 0)
{
uint64_t v___x_565_; 
v___x_565_ = lean_unbox_uint64(v_fst_492_);
lean_dec(v_fst_492_);
v___y_547_ = v___y_562_;
v___y_548_ = v_modules_563_;
v_compile_549_ = v___x_565_;
v_bundle_550_ = v_snd_501_;
goto v___jp_546_;
}
else
{
lean_object* v_sysroot_566_; uint64_t v___x_567_; uint64_t v___x_568_; lean_object* v___x_569_; lean_object* v___x_570_; 
v_sysroot_566_ = lean_ctor_get(v_lean_473_, 0);
v___x_567_ = lean_unbox_uint64(v_fst_492_);
lean_dec(v_fst_492_);
v___x_568_ = lean_uint64_mix_hash(v___x_567_, v___y_562_);
lean_inc(v_a_505_);
lean_inc_ref(v_sysroot_566_);
v___x_569_ = l_Lake_joinRelative(v_sysroot_566_, v_a_505_);
lean_inc_ref(v___x_569_);
v___x_570_ = lean_io_realpath(v___x_569_);
if (lean_obj_tag(v___x_570_) == 0)
{
lean_object* v_a_571_; 
lean_dec_ref(v___x_569_);
v_a_571_ = lean_ctor_get(v___x_570_, 0);
lean_inc(v_a_571_);
lean_dec_ref_known(v___x_570_, 1);
v___y_556_ = v___y_562_;
v___y_557_ = v___x_568_;
v___y_558_ = v_modules_563_;
v___y_559_ = v_a_571_;
goto v___jp_555_;
}
else
{
lean_dec_ref_known(v___x_570_, 1);
v___y_556_ = v___y_562_;
v___y_557_ = v___x_568_;
v___y_558_ = v_modules_563_;
v___y_559_ = v___x_569_;
goto v___jp_555_;
}
}
}
}
}
}
}
}
v___jp_479_:
{
size_t v___x_481_; size_t v___x_482_; 
v___x_481_ = ((size_t)1ULL);
v___x_482_ = lean_usize_add(v_i_476_, v___x_481_);
v_i_476_ = v___x_482_;
v_b_477_ = v_a_480_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1___boxed(lean_object* v_a_613_, lean_object* v_lean_614_, lean_object* v_as_615_, lean_object* v_sz_616_, lean_object* v_i_617_, lean_object* v_b_618_, lean_object* v___y_619_){
_start:
{
size_t v_sz_boxed_620_; size_t v_i_boxed_621_; lean_object* v_res_622_; 
v_sz_boxed_620_ = lean_unbox_usize(v_sz_616_);
lean_dec(v_sz_616_);
v_i_boxed_621_ = lean_unbox_usize(v_i_617_);
lean_dec(v_i_617_);
v_res_622_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1(v_a_613_, v_lean_614_, v_as_615_, v_sz_boxed_620_, v_i_boxed_621_, v_b_618_);
lean_dec_ref(v_as_615_);
lean_dec_ref(v_a_613_);
return v_res_622_;
}
}
static lean_object* _init_l_Lake_toolchainTraces___closed__4___boxed__const__1(void){
_start:
{
uint64_t v___x_628_; lean_object* v___x_629_; 
v___x_628_ = l_Lake_Hash_nil;
v___x_629_ = lean_box_uint64(v___x_628_);
return v___x_629_;
}
}
static lean_object* _init_l_Lake_toolchainTraces___closed__4(void){
_start:
{
lean_object* v_bundle_630_; lean_object* v___x_631_; lean_object* v___x_632_; 
v_bundle_630_ = ((lean_object*)(l_Lake_toolchainTraces___closed__3));
v___x_631_ = l_Lake_toolchainTraces___closed__4___boxed__const__1;
v___x_632_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_632_, 0, v___x_631_);
lean_ctor_set(v___x_632_, 1, v_bundle_630_);
return v___x_632_;
}
}
static lean_object* _init_l_Lake_toolchainTraces___closed__5(void){
_start:
{
lean_object* v___x_633_; lean_object* v___x_634_; lean_object* v___x_635_; 
v___x_633_ = lean_obj_once(&l_Lake_toolchainTraces___closed__4, &l_Lake_toolchainTraces___closed__4_once, _init_l_Lake_toolchainTraces___closed__4);
v___x_634_ = l_Lake_toolchainTraces___closed__4___boxed__const__1;
v___x_635_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_635_, 0, v___x_634_);
lean_ctor_set(v___x_635_, 1, v___x_633_);
return v___x_635_;
}
}
static lean_object* _init_l_Lake_toolchainTraces___closed__6(void){
_start:
{
lean_object* v___x_636_; lean_object* v___x_637_; lean_object* v___x_638_; 
v___x_636_ = lean_obj_once(&l_Lake_toolchainTraces___closed__5, &l_Lake_toolchainTraces___closed__5_once, _init_l_Lake_toolchainTraces___closed__5);
v___x_637_ = l_Lake_toolchainTraces___closed__4___boxed__const__1;
v___x_638_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_638_, 0, v___x_637_);
lean_ctor_set(v___x_638_, 1, v___x_636_);
return v___x_638_;
}
}
static lean_object* _init_l_Lake_toolchainTraces___closed__7(void){
_start:
{
lean_object* v___x_639_; lean_object* v___x_640_; lean_object* v___x_641_; 
v___x_639_ = lean_obj_once(&l_Lake_toolchainTraces___closed__6, &l_Lake_toolchainTraces___closed__6_once, _init_l_Lake_toolchainTraces___closed__6);
v___x_640_ = l_Lake_toolchainTraces___closed__4___boxed__const__1;
v___x_641_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_641_, 0, v___x_640_);
lean_ctor_set(v___x_641_, 1, v___x_639_);
return v___x_641_;
}
}
static lean_object* _init_l_Lake_toolchainTraces___closed__9(void){
_start:
{
lean_object* v___x_643_; lean_object* v___x_644_; 
v___x_643_ = lean_unsigned_to_nat(0u);
v___x_644_ = lean_nat_to_int(v___x_643_);
return v___x_644_;
}
}
static lean_object* _init_l_Lake_toolchainTraces___closed__10(void){
_start:
{
uint32_t v___x_645_; lean_object* v___x_646_; lean_object* v___x_647_; 
v___x_645_ = 0;
v___x_646_ = lean_obj_once(&l_Lake_toolchainTraces___closed__9, &l_Lake_toolchainTraces___closed__9_once, _init_l_Lake_toolchainTraces___closed__9);
v___x_647_ = lean_alloc_ctor(0, 1, 4);
lean_ctor_set(v___x_647_, 0, v___x_646_);
lean_ctor_set_uint32(v___x_647_, sizeof(void*)*1, v___x_645_);
return v___x_647_;
}
}
static lean_object* _init_l_Lake_toolchainTraces___closed__14(void){
_start:
{
lean_object* v___x_651_; lean_object* v___x_652_; 
v___x_651_ = ((lean_object*)(l_Lake_toolchainTraces___closed__0));
v___x_652_ = l_Lake_BuildTrace_nil(v___x_651_);
return v___x_652_;
}
}
static lean_object* _init_l_Lake_toolchainTraces___closed__15(void){
_start:
{
lean_object* v___x_653_; lean_object* v___x_654_; 
v___x_653_ = ((lean_object*)(l_Lake_toolchainTraces___closed__1));
v___x_654_ = l_Lake_BuildTrace_nil(v___x_653_);
return v___x_654_;
}
}
static lean_object* _init_l_Lake_toolchainTraces___closed__16(void){
_start:
{
lean_object* v___x_655_; lean_object* v___x_656_; 
v___x_655_ = ((lean_object*)(l_Lake_toolchainTraces___closed__2));
v___x_656_ = l_Lake_BuildTrace_nil(v___x_655_);
return v___x_656_;
}
}
static lean_object* _init_l_Lake_toolchainTraces___closed__17(void){
_start:
{
lean_object* v___x_657_; lean_object* v___x_658_; lean_object* v___x_659_; lean_object* v___x_660_; lean_object* v___x_661_; 
v___x_657_ = ((lean_object*)(l_Lake_toolchainTraces___closed__3));
v___x_658_ = lean_obj_once(&l_Lake_toolchainTraces___closed__16, &l_Lake_toolchainTraces___closed__16_once, _init_l_Lake_toolchainTraces___closed__16);
v___x_659_ = lean_obj_once(&l_Lake_toolchainTraces___closed__15, &l_Lake_toolchainTraces___closed__15_once, _init_l_Lake_toolchainTraces___closed__15);
v___x_660_ = lean_obj_once(&l_Lake_toolchainTraces___closed__14, &l_Lake_toolchainTraces___closed__14_once, _init_l_Lake_toolchainTraces___closed__14);
v___x_661_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_661_, 0, v___x_660_);
lean_ctor_set(v___x_661_, 1, v___x_659_);
lean_ctor_set(v___x_661_, 2, v___x_659_);
lean_ctor_set(v___x_661_, 3, v___x_658_);
lean_ctor_set(v___x_661_, 4, v___x_657_);
return v___x_661_;
}
}
LEAN_EXPORT lean_object* l_Lake_toolchainTraces(lean_object* v_lean_662_, lean_object* v_manifest_663_){
_start:
{
lean_object* v_githash_665_; lean_object* v_compilerDigest_666_; lean_object* v___x_667_; lean_object* v___x_668_; uint8_t v___x_669_; 
v_githash_665_ = lean_ctor_get(v_lean_662_, 1);
v_compilerDigest_666_ = lean_ctor_get(v_lean_662_, 2);
v___x_667_ = lean_string_utf8_byte_size(v_compilerDigest_666_);
v___x_668_ = lean_unsigned_to_nat(0u);
v___x_669_ = lean_nat_dec_eq(v___x_667_, v___x_668_);
if (v___x_669_ == 0)
{
lean_object* v___x_670_; lean_object* v___x_671_; lean_object* v___x_672_; lean_object* v___x_673_; lean_object* v___x_674_; lean_object* v___x_675_; lean_object* v_bundle_676_; lean_object* v_fallbacks_677_; 
v___x_670_ = ((lean_object*)(l_Lake_toolchainTraces___closed__0));
v___x_671_ = l_Lake_toolchainTraces___lam__0(v_githash_665_, v___x_668_, v___x_669_, v___x_670_);
v___x_672_ = ((lean_object*)(l_Lake_toolchainTraces___closed__1));
v___x_673_ = l_Lake_toolchainTraces___lam__0(v_githash_665_, v___x_668_, v___x_669_, v___x_672_);
v___x_674_ = ((lean_object*)(l_Lake_toolchainTraces___closed__2));
v___x_675_ = l_Lake_toolchainTraces___lam__0(v_githash_665_, v___x_668_, v___x_669_, v___x_674_);
v_bundle_676_ = ((lean_object*)(l_Lake_toolchainTraces___closed__3));
lean_inc_ref(v___x_673_);
v_fallbacks_677_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_fallbacks_677_, 0, v___x_671_);
lean_ctor_set(v_fallbacks_677_, 1, v___x_673_);
lean_ctor_set(v_fallbacks_677_, 2, v___x_673_);
lean_ctor_set(v_fallbacks_677_, 3, v___x_675_);
lean_ctor_set(v_fallbacks_677_, 4, v_bundle_676_);
if (lean_obj_tag(v_manifest_663_) == 0)
{
lean_dec_ref(v_lean_662_);
return v_fallbacks_677_;
}
else
{
lean_object* v_a_678_; lean_object* v_digest_679_; lean_object* v_paths_680_; uint8_t v___x_681_; 
v_a_678_ = lean_ctor_get(v_manifest_663_, 0);
v_digest_679_ = lean_ctor_get(v_a_678_, 1);
v_paths_680_ = lean_ctor_get(v_a_678_, 2);
v___x_681_ = lean_string_dec_eq(v_digest_679_, v_compilerDigest_666_);
if (v___x_681_ == 0)
{
lean_dec_ref(v_lean_662_);
return v_fallbacks_677_;
}
else
{
lean_object* v___x_682_; size_t v_sz_683_; size_t v___x_684_; lean_object* v___x_685_; lean_object* v_snd_686_; lean_object* v_snd_687_; lean_object* v_snd_688_; lean_object* v_fst_689_; lean_object* v_fst_690_; lean_object* v_fst_691_; lean_object* v_fst_692_; lean_object* v_snd_693_; lean_object* v___x_694_; lean_object* v___x_695_; lean_object* v___x_696_; lean_object* v___x_697_; uint64_t v___x_698_; lean_object* v___x_699_; lean_object* v___x_700_; uint64_t v___x_701_; lean_object* v___x_702_; lean_object* v___x_703_; uint64_t v___x_704_; lean_object* v___x_705_; lean_object* v___x_706_; uint64_t v___x_707_; lean_object* v___x_708_; 
lean_dec_ref_known(v_fallbacks_677_, 5);
v___x_682_ = lean_obj_once(&l_Lake_toolchainTraces___closed__7, &l_Lake_toolchainTraces___closed__7_once, _init_l_Lake_toolchainTraces___closed__7);
v_sz_683_ = lean_array_size(v_paths_680_);
v___x_684_ = ((size_t)0ULL);
v___x_685_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_toolchainTraces_spec__1(v_a_678_, v_lean_662_, v_paths_680_, v_sz_683_, v___x_684_, v___x_682_);
v_snd_686_ = lean_ctor_get(v___x_685_, 1);
lean_inc(v_snd_686_);
v_snd_687_ = lean_ctor_get(v_snd_686_, 1);
lean_inc(v_snd_687_);
v_snd_688_ = lean_ctor_get(v_snd_687_, 1);
lean_inc(v_snd_688_);
v_fst_689_ = lean_ctor_get(v___x_685_, 0);
lean_inc(v_fst_689_);
lean_dec_ref(v___x_685_);
v_fst_690_ = lean_ctor_get(v_snd_686_, 0);
lean_inc(v_fst_690_);
lean_dec(v_snd_686_);
v_fst_691_ = lean_ctor_get(v_snd_687_, 0);
lean_inc(v_fst_691_);
lean_dec(v_snd_687_);
v_fst_692_ = lean_ctor_get(v_snd_688_, 0);
lean_inc(v_fst_692_);
v_snd_693_ = lean_ctor_get(v_snd_688_, 1);
lean_inc(v_snd_693_);
lean_dec(v_snd_688_);
v___x_694_ = ((lean_object*)(l_Lake_toolchainTraces___closed__8));
v___x_695_ = lean_box(0);
v___x_696_ = lean_obj_once(&l_Lake_toolchainTraces___closed__10, &l_Lake_toolchainTraces___closed__10_once, _init_l_Lake_toolchainTraces___closed__10);
v___x_697_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v___x_697_, 0, v___x_694_);
lean_ctor_set(v___x_697_, 1, v_bundle_676_);
lean_ctor_set(v___x_697_, 2, v___x_695_);
lean_ctor_set(v___x_697_, 3, v___x_695_);
lean_ctor_set(v___x_697_, 4, v___x_696_);
lean_ctor_set_uint8(v___x_697_, sizeof(void*)*5 + 8, v___x_669_);
v___x_698_ = lean_unbox_uint64(v_fst_689_);
lean_dec(v_fst_689_);
lean_ctor_set_uint64(v___x_697_, sizeof(void*)*5, v___x_698_);
v___x_699_ = ((lean_object*)(l_Lake_toolchainTraces___closed__11));
v___x_700_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v___x_700_, 0, v___x_699_);
lean_ctor_set(v___x_700_, 1, v_bundle_676_);
lean_ctor_set(v___x_700_, 2, v___x_695_);
lean_ctor_set(v___x_700_, 3, v___x_695_);
lean_ctor_set(v___x_700_, 4, v___x_696_);
lean_ctor_set_uint8(v___x_700_, sizeof(void*)*5 + 8, v___x_669_);
v___x_701_ = lean_unbox_uint64(v_fst_690_);
lean_dec(v_fst_690_);
lean_ctor_set_uint64(v___x_700_, sizeof(void*)*5, v___x_701_);
v___x_702_ = ((lean_object*)(l_Lake_toolchainTraces___closed__12));
v___x_703_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v___x_703_, 0, v___x_702_);
lean_ctor_set(v___x_703_, 1, v_bundle_676_);
lean_ctor_set(v___x_703_, 2, v___x_695_);
lean_ctor_set(v___x_703_, 3, v___x_695_);
lean_ctor_set(v___x_703_, 4, v___x_696_);
lean_ctor_set_uint8(v___x_703_, sizeof(void*)*5 + 8, v___x_669_);
v___x_704_ = lean_unbox_uint64(v_fst_691_);
lean_dec(v_fst_691_);
lean_ctor_set_uint64(v___x_703_, sizeof(void*)*5, v___x_704_);
v___x_705_ = ((lean_object*)(l_Lake_toolchainTraces___closed__13));
v___x_706_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v___x_706_, 0, v___x_705_);
lean_ctor_set(v___x_706_, 1, v_bundle_676_);
lean_ctor_set(v___x_706_, 2, v___x_695_);
lean_ctor_set(v___x_706_, 3, v___x_695_);
lean_ctor_set(v___x_706_, 4, v___x_696_);
lean_ctor_set_uint8(v___x_706_, sizeof(void*)*5 + 8, v___x_669_);
v___x_707_ = lean_unbox_uint64(v_fst_692_);
lean_dec(v_fst_692_);
lean_ctor_set_uint64(v___x_706_, sizeof(void*)*5, v___x_707_);
v___x_708_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_708_, 0, v___x_697_);
lean_ctor_set(v___x_708_, 1, v___x_700_);
lean_ctor_set(v___x_708_, 2, v___x_703_);
lean_ctor_set(v___x_708_, 3, v___x_706_);
lean_ctor_set(v___x_708_, 4, v_snd_693_);
return v___x_708_;
}
}
}
else
{
lean_object* v___x_709_; 
lean_dec_ref(v_lean_662_);
v___x_709_ = lean_obj_once(&l_Lake_toolchainTraces___closed__17, &l_Lake_toolchainTraces___closed__17_once, _init_l_Lake_toolchainTraces___closed__17);
return v___x_709_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_toolchainTraces___boxed(lean_object* v_lean_710_, lean_object* v_manifest_711_, lean_object* v_a_712_){
_start:
{
lean_object* v_res_713_; 
v_res_713_ = l_Lake_toolchainTraces(v_lean_710_, v_manifest_711_);
lean_dec_ref(v_manifest_711_);
return v_res_713_;
}
}
LEAN_EXPORT lean_object* l_Lake_ModuleImportInfo_mixToolchainModules(lean_object* v_info_716_, lean_object* v_t_717_){
_start:
{
lean_object* v_directArts_718_; lean_object* v_trace_719_; lean_object* v_transTrace_720_; lean_object* v_metaTransTrace_721_; lean_object* v_allTransTrace_722_; lean_object* v_legacyTransTrace_723_; lean_object* v_irSigTrace_724_; lean_object* v_irSigTransTrace_725_; lean_object* v_serverTrace_726_; lean_object* v_serverTransTrace_727_; lean_object* v_serverAllTransTrace_728_; lean_object* v_irTransTrace_729_; lean_object* v_irSigAllTransTrace_730_; lean_object* v___x_732_; uint8_t v_isShared_733_; uint8_t v_isSharedCheck_876_; 
v_directArts_718_ = lean_ctor_get(v_info_716_, 0);
v_trace_719_ = lean_ctor_get(v_info_716_, 1);
v_transTrace_720_ = lean_ctor_get(v_info_716_, 2);
v_metaTransTrace_721_ = lean_ctor_get(v_info_716_, 3);
v_allTransTrace_722_ = lean_ctor_get(v_info_716_, 4);
v_legacyTransTrace_723_ = lean_ctor_get(v_info_716_, 5);
v_irSigTrace_724_ = lean_ctor_get(v_info_716_, 6);
v_irSigTransTrace_725_ = lean_ctor_get(v_info_716_, 7);
v_serverTrace_726_ = lean_ctor_get(v_info_716_, 8);
v_serverTransTrace_727_ = lean_ctor_get(v_info_716_, 9);
v_serverAllTransTrace_728_ = lean_ctor_get(v_info_716_, 10);
v_irTransTrace_729_ = lean_ctor_get(v_info_716_, 11);
v_irSigAllTransTrace_730_ = lean_ctor_get(v_info_716_, 12);
v_isSharedCheck_876_ = !lean_is_exclusive(v_info_716_);
if (v_isSharedCheck_876_ == 0)
{
v___x_732_ = v_info_716_;
v_isShared_733_ = v_isSharedCheck_876_;
goto v_resetjp_731_;
}
else
{
lean_inc(v_irSigAllTransTrace_730_);
lean_inc(v_irTransTrace_729_);
lean_inc(v_serverAllTransTrace_728_);
lean_inc(v_serverTransTrace_727_);
lean_inc(v_serverTrace_726_);
lean_inc(v_irSigTransTrace_725_);
lean_inc(v_irSigTrace_724_);
lean_inc(v_legacyTransTrace_723_);
lean_inc(v_allTransTrace_722_);
lean_inc(v_metaTransTrace_721_);
lean_inc(v_transTrace_720_);
lean_inc(v_trace_719_);
lean_inc(v_directArts_718_);
lean_dec(v_info_716_);
v___x_732_ = lean_box(0);
v_isShared_733_ = v_isSharedCheck_876_;
goto v_resetjp_731_;
}
v_resetjp_731_:
{
lean_object* v___x_734_; lean_object* v___x_735_; lean_object* v_caption_736_; lean_object* v_stagedInput_x3f_737_; uint8_t v_mixed_738_; lean_object* v_fileHash_x3f_739_; uint64_t v_hash_740_; lean_object* v_mtime_741_; lean_object* v___x_743_; uint8_t v_isShared_744_; uint8_t v_isSharedCheck_874_; 
lean_inc_ref_n(v_t_717_, 2);
v___x_734_ = l_Lake_BuildTrace_mix(v_trace_719_, v_t_717_);
v___x_735_ = l_Lake_BuildTrace_mix(v_transTrace_720_, v_t_717_);
v_caption_736_ = lean_ctor_get(v___x_735_, 0);
v_stagedInput_x3f_737_ = lean_ctor_get(v___x_735_, 2);
v_mixed_738_ = lean_ctor_get_uint8(v___x_735_, sizeof(void*)*5 + 8);
v_fileHash_x3f_739_ = lean_ctor_get(v___x_735_, 3);
v_hash_740_ = lean_ctor_get_uint64(v___x_735_, sizeof(void*)*5);
v_mtime_741_ = lean_ctor_get(v___x_735_, 4);
v_isSharedCheck_874_ = !lean_is_exclusive(v___x_735_);
if (v_isSharedCheck_874_ == 0)
{
lean_object* v_unused_875_; 
v_unused_875_ = lean_ctor_get(v___x_735_, 1);
lean_dec(v_unused_875_);
v___x_743_ = v___x_735_;
v_isShared_744_ = v_isSharedCheck_874_;
goto v_resetjp_742_;
}
else
{
lean_inc(v_mtime_741_);
lean_inc(v_fileHash_x3f_739_);
lean_inc(v_stagedInput_x3f_737_);
lean_inc(v_caption_736_);
lean_dec(v___x_735_);
v___x_743_ = lean_box(0);
v_isShared_744_ = v_isSharedCheck_874_;
goto v_resetjp_742_;
}
v_resetjp_742_:
{
lean_object* v___x_745_; lean_object* v_caption_746_; lean_object* v_stagedInput_x3f_747_; uint8_t v_mixed_748_; lean_object* v_fileHash_x3f_749_; uint64_t v_hash_750_; lean_object* v_mtime_751_; lean_object* v___x_753_; uint8_t v_isShared_754_; uint8_t v_isSharedCheck_872_; 
lean_inc_ref(v_t_717_);
v___x_745_ = l_Lake_BuildTrace_mix(v_metaTransTrace_721_, v_t_717_);
v_caption_746_ = lean_ctor_get(v___x_745_, 0);
v_stagedInput_x3f_747_ = lean_ctor_get(v___x_745_, 2);
v_mixed_748_ = lean_ctor_get_uint8(v___x_745_, sizeof(void*)*5 + 8);
v_fileHash_x3f_749_ = lean_ctor_get(v___x_745_, 3);
v_hash_750_ = lean_ctor_get_uint64(v___x_745_, sizeof(void*)*5);
v_mtime_751_ = lean_ctor_get(v___x_745_, 4);
v_isSharedCheck_872_ = !lean_is_exclusive(v___x_745_);
if (v_isSharedCheck_872_ == 0)
{
lean_object* v_unused_873_; 
v_unused_873_ = lean_ctor_get(v___x_745_, 1);
lean_dec(v_unused_873_);
v___x_753_ = v___x_745_;
v_isShared_754_ = v_isSharedCheck_872_;
goto v_resetjp_752_;
}
else
{
lean_inc(v_mtime_751_);
lean_inc(v_fileHash_x3f_749_);
lean_inc(v_stagedInput_x3f_747_);
lean_inc(v_caption_746_);
lean_dec(v___x_745_);
v___x_753_ = lean_box(0);
v_isShared_754_ = v_isSharedCheck_872_;
goto v_resetjp_752_;
}
v_resetjp_752_:
{
lean_object* v___x_755_; lean_object* v_caption_756_; lean_object* v_stagedInput_x3f_757_; uint8_t v_mixed_758_; lean_object* v_fileHash_x3f_759_; uint64_t v_hash_760_; lean_object* v_mtime_761_; lean_object* v___x_763_; uint8_t v_isShared_764_; uint8_t v_isSharedCheck_870_; 
lean_inc_ref(v_t_717_);
v___x_755_ = l_Lake_BuildTrace_mix(v_allTransTrace_722_, v_t_717_);
v_caption_756_ = lean_ctor_get(v___x_755_, 0);
v_stagedInput_x3f_757_ = lean_ctor_get(v___x_755_, 2);
v_mixed_758_ = lean_ctor_get_uint8(v___x_755_, sizeof(void*)*5 + 8);
v_fileHash_x3f_759_ = lean_ctor_get(v___x_755_, 3);
v_hash_760_ = lean_ctor_get_uint64(v___x_755_, sizeof(void*)*5);
v_mtime_761_ = lean_ctor_get(v___x_755_, 4);
v_isSharedCheck_870_ = !lean_is_exclusive(v___x_755_);
if (v_isSharedCheck_870_ == 0)
{
lean_object* v_unused_871_; 
v_unused_871_ = lean_ctor_get(v___x_755_, 1);
lean_dec(v_unused_871_);
v___x_763_ = v___x_755_;
v_isShared_764_ = v_isSharedCheck_870_;
goto v_resetjp_762_;
}
else
{
lean_inc(v_mtime_761_);
lean_inc(v_fileHash_x3f_759_);
lean_inc(v_stagedInput_x3f_757_);
lean_inc(v_caption_756_);
lean_dec(v___x_755_);
v___x_763_ = lean_box(0);
v_isShared_764_ = v_isSharedCheck_870_;
goto v_resetjp_762_;
}
v_resetjp_762_:
{
lean_object* v___x_765_; lean_object* v___x_767_; 
v___x_765_ = ((lean_object*)(l_Lake_ModuleImportInfo_mixToolchainModules___closed__0));
if (v_isShared_764_ == 0)
{
lean_ctor_set(v___x_763_, 4, v_mtime_741_);
lean_ctor_set(v___x_763_, 3, v_fileHash_x3f_739_);
lean_ctor_set(v___x_763_, 2, v_stagedInput_x3f_737_);
lean_ctor_set(v___x_763_, 1, v___x_765_);
lean_ctor_set(v___x_763_, 0, v_caption_736_);
v___x_767_ = v___x_763_;
goto v_reusejp_766_;
}
else
{
lean_object* v_reuseFailAlloc_869_; 
v_reuseFailAlloc_869_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v_reuseFailAlloc_869_, 0, v_caption_736_);
lean_ctor_set(v_reuseFailAlloc_869_, 1, v___x_765_);
lean_ctor_set(v_reuseFailAlloc_869_, 2, v_stagedInput_x3f_737_);
lean_ctor_set(v_reuseFailAlloc_869_, 3, v_fileHash_x3f_739_);
lean_ctor_set(v_reuseFailAlloc_869_, 4, v_mtime_741_);
v___x_767_ = v_reuseFailAlloc_869_;
goto v_reusejp_766_;
}
v_reusejp_766_:
{
lean_object* v___x_768_; lean_object* v_caption_769_; lean_object* v_stagedInput_x3f_770_; uint8_t v_mixed_771_; lean_object* v_fileHash_x3f_772_; uint64_t v_hash_773_; lean_object* v_mtime_774_; lean_object* v___x_776_; uint8_t v_isShared_777_; uint8_t v_isSharedCheck_867_; 
lean_ctor_set_uint8(v___x_767_, sizeof(void*)*5 + 8, v_mixed_738_);
lean_ctor_set_uint64(v___x_767_, sizeof(void*)*5, v_hash_740_);
lean_inc_ref(v_t_717_);
v___x_768_ = l_Lake_BuildTrace_mix(v_legacyTransTrace_723_, v_t_717_);
v_caption_769_ = lean_ctor_get(v___x_768_, 0);
v_stagedInput_x3f_770_ = lean_ctor_get(v___x_768_, 2);
v_mixed_771_ = lean_ctor_get_uint8(v___x_768_, sizeof(void*)*5 + 8);
v_fileHash_x3f_772_ = lean_ctor_get(v___x_768_, 3);
v_hash_773_ = lean_ctor_get_uint64(v___x_768_, sizeof(void*)*5);
v_mtime_774_ = lean_ctor_get(v___x_768_, 4);
v_isSharedCheck_867_ = !lean_is_exclusive(v___x_768_);
if (v_isSharedCheck_867_ == 0)
{
lean_object* v_unused_868_; 
v_unused_868_ = lean_ctor_get(v___x_768_, 1);
lean_dec(v_unused_868_);
v___x_776_ = v___x_768_;
v_isShared_777_ = v_isSharedCheck_867_;
goto v_resetjp_775_;
}
else
{
lean_inc(v_mtime_774_);
lean_inc(v_fileHash_x3f_772_);
lean_inc(v_stagedInput_x3f_770_);
lean_inc(v_caption_769_);
lean_dec(v___x_768_);
v___x_776_ = lean_box(0);
v_isShared_777_ = v_isSharedCheck_867_;
goto v_resetjp_775_;
}
v_resetjp_775_:
{
lean_object* v___x_779_; 
if (v_isShared_777_ == 0)
{
lean_ctor_set(v___x_776_, 4, v_mtime_751_);
lean_ctor_set(v___x_776_, 3, v_fileHash_x3f_749_);
lean_ctor_set(v___x_776_, 2, v_stagedInput_x3f_747_);
lean_ctor_set(v___x_776_, 1, v___x_765_);
lean_ctor_set(v___x_776_, 0, v_caption_746_);
v___x_779_ = v___x_776_;
goto v_reusejp_778_;
}
else
{
lean_object* v_reuseFailAlloc_866_; 
v_reuseFailAlloc_866_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v_reuseFailAlloc_866_, 0, v_caption_746_);
lean_ctor_set(v_reuseFailAlloc_866_, 1, v___x_765_);
lean_ctor_set(v_reuseFailAlloc_866_, 2, v_stagedInput_x3f_747_);
lean_ctor_set(v_reuseFailAlloc_866_, 3, v_fileHash_x3f_749_);
lean_ctor_set(v_reuseFailAlloc_866_, 4, v_mtime_751_);
v___x_779_ = v_reuseFailAlloc_866_;
goto v_reusejp_778_;
}
v_reusejp_778_:
{
lean_object* v___x_780_; lean_object* v___x_781_; lean_object* v_caption_782_; lean_object* v_stagedInput_x3f_783_; uint8_t v_mixed_784_; lean_object* v_fileHash_x3f_785_; uint64_t v_hash_786_; lean_object* v_mtime_787_; lean_object* v___x_789_; uint8_t v_isShared_790_; uint8_t v_isSharedCheck_864_; 
lean_ctor_set_uint8(v___x_779_, sizeof(void*)*5 + 8, v_mixed_748_);
lean_ctor_set_uint64(v___x_779_, sizeof(void*)*5, v_hash_750_);
lean_inc_ref_n(v_t_717_, 2);
v___x_780_ = l_Lake_BuildTrace_mix(v_irSigTrace_724_, v_t_717_);
v___x_781_ = l_Lake_BuildTrace_mix(v_irSigTransTrace_725_, v_t_717_);
v_caption_782_ = lean_ctor_get(v___x_781_, 0);
v_stagedInput_x3f_783_ = lean_ctor_get(v___x_781_, 2);
v_mixed_784_ = lean_ctor_get_uint8(v___x_781_, sizeof(void*)*5 + 8);
v_fileHash_x3f_785_ = lean_ctor_get(v___x_781_, 3);
v_hash_786_ = lean_ctor_get_uint64(v___x_781_, sizeof(void*)*5);
v_mtime_787_ = lean_ctor_get(v___x_781_, 4);
v_isSharedCheck_864_ = !lean_is_exclusive(v___x_781_);
if (v_isSharedCheck_864_ == 0)
{
lean_object* v_unused_865_; 
v_unused_865_ = lean_ctor_get(v___x_781_, 1);
lean_dec(v_unused_865_);
v___x_789_ = v___x_781_;
v_isShared_790_ = v_isSharedCheck_864_;
goto v_resetjp_788_;
}
else
{
lean_inc(v_mtime_787_);
lean_inc(v_fileHash_x3f_785_);
lean_inc(v_stagedInput_x3f_783_);
lean_inc(v_caption_782_);
lean_dec(v___x_781_);
v___x_789_ = lean_box(0);
v_isShared_790_ = v_isSharedCheck_864_;
goto v_resetjp_788_;
}
v_resetjp_788_:
{
lean_object* v___x_792_; 
if (v_isShared_790_ == 0)
{
lean_ctor_set(v___x_789_, 4, v_mtime_761_);
lean_ctor_set(v___x_789_, 3, v_fileHash_x3f_759_);
lean_ctor_set(v___x_789_, 2, v_stagedInput_x3f_757_);
lean_ctor_set(v___x_789_, 1, v___x_765_);
lean_ctor_set(v___x_789_, 0, v_caption_756_);
v___x_792_ = v___x_789_;
goto v_reusejp_791_;
}
else
{
lean_object* v_reuseFailAlloc_863_; 
v_reuseFailAlloc_863_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v_reuseFailAlloc_863_, 0, v_caption_756_);
lean_ctor_set(v_reuseFailAlloc_863_, 1, v___x_765_);
lean_ctor_set(v_reuseFailAlloc_863_, 2, v_stagedInput_x3f_757_);
lean_ctor_set(v_reuseFailAlloc_863_, 3, v_fileHash_x3f_759_);
lean_ctor_set(v_reuseFailAlloc_863_, 4, v_mtime_761_);
v___x_792_ = v_reuseFailAlloc_863_;
goto v_reusejp_791_;
}
v_reusejp_791_:
{
lean_object* v___x_793_; lean_object* v___x_794_; lean_object* v_caption_795_; lean_object* v_stagedInput_x3f_796_; uint8_t v_mixed_797_; lean_object* v_fileHash_x3f_798_; uint64_t v_hash_799_; lean_object* v_mtime_800_; lean_object* v___x_802_; uint8_t v_isShared_803_; uint8_t v_isSharedCheck_861_; 
lean_ctor_set_uint8(v___x_792_, sizeof(void*)*5 + 8, v_mixed_758_);
lean_ctor_set_uint64(v___x_792_, sizeof(void*)*5, v_hash_760_);
lean_inc_ref_n(v_t_717_, 2);
v___x_793_ = l_Lake_BuildTrace_mix(v_serverTrace_726_, v_t_717_);
v___x_794_ = l_Lake_BuildTrace_mix(v_serverTransTrace_727_, v_t_717_);
v_caption_795_ = lean_ctor_get(v___x_794_, 0);
v_stagedInput_x3f_796_ = lean_ctor_get(v___x_794_, 2);
v_mixed_797_ = lean_ctor_get_uint8(v___x_794_, sizeof(void*)*5 + 8);
v_fileHash_x3f_798_ = lean_ctor_get(v___x_794_, 3);
v_hash_799_ = lean_ctor_get_uint64(v___x_794_, sizeof(void*)*5);
v_mtime_800_ = lean_ctor_get(v___x_794_, 4);
v_isSharedCheck_861_ = !lean_is_exclusive(v___x_794_);
if (v_isSharedCheck_861_ == 0)
{
lean_object* v_unused_862_; 
v_unused_862_ = lean_ctor_get(v___x_794_, 1);
lean_dec(v_unused_862_);
v___x_802_ = v___x_794_;
v_isShared_803_ = v_isSharedCheck_861_;
goto v_resetjp_801_;
}
else
{
lean_inc(v_mtime_800_);
lean_inc(v_fileHash_x3f_798_);
lean_inc(v_stagedInput_x3f_796_);
lean_inc(v_caption_795_);
lean_dec(v___x_794_);
v___x_802_ = lean_box(0);
v_isShared_803_ = v_isSharedCheck_861_;
goto v_resetjp_801_;
}
v_resetjp_801_:
{
lean_object* v___x_805_; 
if (v_isShared_803_ == 0)
{
lean_ctor_set(v___x_802_, 4, v_mtime_774_);
lean_ctor_set(v___x_802_, 3, v_fileHash_x3f_772_);
lean_ctor_set(v___x_802_, 2, v_stagedInput_x3f_770_);
lean_ctor_set(v___x_802_, 1, v___x_765_);
lean_ctor_set(v___x_802_, 0, v_caption_769_);
v___x_805_ = v___x_802_;
goto v_reusejp_804_;
}
else
{
lean_object* v_reuseFailAlloc_860_; 
v_reuseFailAlloc_860_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v_reuseFailAlloc_860_, 0, v_caption_769_);
lean_ctor_set(v_reuseFailAlloc_860_, 1, v___x_765_);
lean_ctor_set(v_reuseFailAlloc_860_, 2, v_stagedInput_x3f_770_);
lean_ctor_set(v_reuseFailAlloc_860_, 3, v_fileHash_x3f_772_);
lean_ctor_set(v_reuseFailAlloc_860_, 4, v_mtime_774_);
v___x_805_ = v_reuseFailAlloc_860_;
goto v_reusejp_804_;
}
v_reusejp_804_:
{
lean_object* v___x_806_; lean_object* v_caption_807_; lean_object* v_stagedInput_x3f_808_; uint8_t v_mixed_809_; lean_object* v_fileHash_x3f_810_; uint64_t v_hash_811_; lean_object* v_mtime_812_; lean_object* v___x_814_; uint8_t v_isShared_815_; uint8_t v_isSharedCheck_858_; 
lean_ctor_set_uint8(v___x_805_, sizeof(void*)*5 + 8, v_mixed_771_);
lean_ctor_set_uint64(v___x_805_, sizeof(void*)*5, v_hash_773_);
lean_inc_ref(v_t_717_);
v___x_806_ = l_Lake_BuildTrace_mix(v_serverAllTransTrace_728_, v_t_717_);
v_caption_807_ = lean_ctor_get(v___x_806_, 0);
v_stagedInput_x3f_808_ = lean_ctor_get(v___x_806_, 2);
v_mixed_809_ = lean_ctor_get_uint8(v___x_806_, sizeof(void*)*5 + 8);
v_fileHash_x3f_810_ = lean_ctor_get(v___x_806_, 3);
v_hash_811_ = lean_ctor_get_uint64(v___x_806_, sizeof(void*)*5);
v_mtime_812_ = lean_ctor_get(v___x_806_, 4);
v_isSharedCheck_858_ = !lean_is_exclusive(v___x_806_);
if (v_isSharedCheck_858_ == 0)
{
lean_object* v_unused_859_; 
v_unused_859_ = lean_ctor_get(v___x_806_, 1);
lean_dec(v_unused_859_);
v___x_814_ = v___x_806_;
v_isShared_815_ = v_isSharedCheck_858_;
goto v_resetjp_813_;
}
else
{
lean_inc(v_mtime_812_);
lean_inc(v_fileHash_x3f_810_);
lean_inc(v_stagedInput_x3f_808_);
lean_inc(v_caption_807_);
lean_dec(v___x_806_);
v___x_814_ = lean_box(0);
v_isShared_815_ = v_isSharedCheck_858_;
goto v_resetjp_813_;
}
v_resetjp_813_:
{
lean_object* v___x_817_; 
if (v_isShared_815_ == 0)
{
lean_ctor_set(v___x_814_, 4, v_mtime_787_);
lean_ctor_set(v___x_814_, 3, v_fileHash_x3f_785_);
lean_ctor_set(v___x_814_, 2, v_stagedInput_x3f_783_);
lean_ctor_set(v___x_814_, 1, v___x_765_);
lean_ctor_set(v___x_814_, 0, v_caption_782_);
v___x_817_ = v___x_814_;
goto v_reusejp_816_;
}
else
{
lean_object* v_reuseFailAlloc_857_; 
v_reuseFailAlloc_857_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v_reuseFailAlloc_857_, 0, v_caption_782_);
lean_ctor_set(v_reuseFailAlloc_857_, 1, v___x_765_);
lean_ctor_set(v_reuseFailAlloc_857_, 2, v_stagedInput_x3f_783_);
lean_ctor_set(v_reuseFailAlloc_857_, 3, v_fileHash_x3f_785_);
lean_ctor_set(v_reuseFailAlloc_857_, 4, v_mtime_787_);
v___x_817_ = v_reuseFailAlloc_857_;
goto v_reusejp_816_;
}
v_reusejp_816_:
{
lean_object* v___x_818_; lean_object* v_caption_819_; lean_object* v_stagedInput_x3f_820_; uint8_t v_mixed_821_; lean_object* v_fileHash_x3f_822_; uint64_t v_hash_823_; lean_object* v_mtime_824_; lean_object* v___x_826_; uint8_t v_isShared_827_; uint8_t v_isSharedCheck_855_; 
lean_ctor_set_uint8(v___x_817_, sizeof(void*)*5 + 8, v_mixed_784_);
lean_ctor_set_uint64(v___x_817_, sizeof(void*)*5, v_hash_786_);
lean_inc_ref(v_t_717_);
v___x_818_ = l_Lake_BuildTrace_mix(v_irTransTrace_729_, v_t_717_);
v_caption_819_ = lean_ctor_get(v___x_818_, 0);
v_stagedInput_x3f_820_ = lean_ctor_get(v___x_818_, 2);
v_mixed_821_ = lean_ctor_get_uint8(v___x_818_, sizeof(void*)*5 + 8);
v_fileHash_x3f_822_ = lean_ctor_get(v___x_818_, 3);
v_hash_823_ = lean_ctor_get_uint64(v___x_818_, sizeof(void*)*5);
v_mtime_824_ = lean_ctor_get(v___x_818_, 4);
v_isSharedCheck_855_ = !lean_is_exclusive(v___x_818_);
if (v_isSharedCheck_855_ == 0)
{
lean_object* v_unused_856_; 
v_unused_856_ = lean_ctor_get(v___x_818_, 1);
lean_dec(v_unused_856_);
v___x_826_ = v___x_818_;
v_isShared_827_ = v_isSharedCheck_855_;
goto v_resetjp_825_;
}
else
{
lean_inc(v_mtime_824_);
lean_inc(v_fileHash_x3f_822_);
lean_inc(v_stagedInput_x3f_820_);
lean_inc(v_caption_819_);
lean_dec(v___x_818_);
v___x_826_ = lean_box(0);
v_isShared_827_ = v_isSharedCheck_855_;
goto v_resetjp_825_;
}
v_resetjp_825_:
{
lean_object* v___x_829_; 
if (v_isShared_827_ == 0)
{
lean_ctor_set(v___x_826_, 4, v_mtime_800_);
lean_ctor_set(v___x_826_, 3, v_fileHash_x3f_798_);
lean_ctor_set(v___x_826_, 2, v_stagedInput_x3f_796_);
lean_ctor_set(v___x_826_, 1, v___x_765_);
lean_ctor_set(v___x_826_, 0, v_caption_795_);
v___x_829_ = v___x_826_;
goto v_reusejp_828_;
}
else
{
lean_object* v_reuseFailAlloc_854_; 
v_reuseFailAlloc_854_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v_reuseFailAlloc_854_, 0, v_caption_795_);
lean_ctor_set(v_reuseFailAlloc_854_, 1, v___x_765_);
lean_ctor_set(v_reuseFailAlloc_854_, 2, v_stagedInput_x3f_796_);
lean_ctor_set(v_reuseFailAlloc_854_, 3, v_fileHash_x3f_798_);
lean_ctor_set(v_reuseFailAlloc_854_, 4, v_mtime_800_);
v___x_829_ = v_reuseFailAlloc_854_;
goto v_reusejp_828_;
}
v_reusejp_828_:
{
lean_object* v___x_830_; lean_object* v_caption_831_; lean_object* v_stagedInput_x3f_832_; uint8_t v_mixed_833_; lean_object* v_fileHash_x3f_834_; uint64_t v_hash_835_; lean_object* v_mtime_836_; lean_object* v___x_838_; uint8_t v_isShared_839_; uint8_t v_isSharedCheck_852_; 
lean_ctor_set_uint8(v___x_829_, sizeof(void*)*5 + 8, v_mixed_797_);
lean_ctor_set_uint64(v___x_829_, sizeof(void*)*5, v_hash_799_);
v___x_830_ = l_Lake_BuildTrace_mix(v_irSigAllTransTrace_730_, v_t_717_);
v_caption_831_ = lean_ctor_get(v___x_830_, 0);
v_stagedInput_x3f_832_ = lean_ctor_get(v___x_830_, 2);
v_mixed_833_ = lean_ctor_get_uint8(v___x_830_, sizeof(void*)*5 + 8);
v_fileHash_x3f_834_ = lean_ctor_get(v___x_830_, 3);
v_hash_835_ = lean_ctor_get_uint64(v___x_830_, sizeof(void*)*5);
v_mtime_836_ = lean_ctor_get(v___x_830_, 4);
v_isSharedCheck_852_ = !lean_is_exclusive(v___x_830_);
if (v_isSharedCheck_852_ == 0)
{
lean_object* v_unused_853_; 
v_unused_853_ = lean_ctor_get(v___x_830_, 1);
lean_dec(v_unused_853_);
v___x_838_ = v___x_830_;
v_isShared_839_ = v_isSharedCheck_852_;
goto v_resetjp_837_;
}
else
{
lean_inc(v_mtime_836_);
lean_inc(v_fileHash_x3f_834_);
lean_inc(v_stagedInput_x3f_832_);
lean_inc(v_caption_831_);
lean_dec(v___x_830_);
v___x_838_ = lean_box(0);
v_isShared_839_ = v_isSharedCheck_852_;
goto v_resetjp_837_;
}
v_resetjp_837_:
{
lean_object* v___x_841_; 
if (v_isShared_839_ == 0)
{
lean_ctor_set(v___x_838_, 4, v_mtime_812_);
lean_ctor_set(v___x_838_, 3, v_fileHash_x3f_810_);
lean_ctor_set(v___x_838_, 2, v_stagedInput_x3f_808_);
lean_ctor_set(v___x_838_, 1, v___x_765_);
lean_ctor_set(v___x_838_, 0, v_caption_807_);
v___x_841_ = v___x_838_;
goto v_reusejp_840_;
}
else
{
lean_object* v_reuseFailAlloc_851_; 
v_reuseFailAlloc_851_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v_reuseFailAlloc_851_, 0, v_caption_807_);
lean_ctor_set(v_reuseFailAlloc_851_, 1, v___x_765_);
lean_ctor_set(v_reuseFailAlloc_851_, 2, v_stagedInput_x3f_808_);
lean_ctor_set(v_reuseFailAlloc_851_, 3, v_fileHash_x3f_810_);
lean_ctor_set(v_reuseFailAlloc_851_, 4, v_mtime_812_);
v___x_841_ = v_reuseFailAlloc_851_;
goto v_reusejp_840_;
}
v_reusejp_840_:
{
lean_object* v___x_843_; 
lean_ctor_set_uint8(v___x_841_, sizeof(void*)*5 + 8, v_mixed_809_);
lean_ctor_set_uint64(v___x_841_, sizeof(void*)*5, v_hash_811_);
if (v_isShared_754_ == 0)
{
lean_ctor_set(v___x_753_, 4, v_mtime_824_);
lean_ctor_set(v___x_753_, 3, v_fileHash_x3f_822_);
lean_ctor_set(v___x_753_, 2, v_stagedInput_x3f_820_);
lean_ctor_set(v___x_753_, 1, v___x_765_);
lean_ctor_set(v___x_753_, 0, v_caption_819_);
v___x_843_ = v___x_753_;
goto v_reusejp_842_;
}
else
{
lean_object* v_reuseFailAlloc_850_; 
v_reuseFailAlloc_850_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v_reuseFailAlloc_850_, 0, v_caption_819_);
lean_ctor_set(v_reuseFailAlloc_850_, 1, v___x_765_);
lean_ctor_set(v_reuseFailAlloc_850_, 2, v_stagedInput_x3f_820_);
lean_ctor_set(v_reuseFailAlloc_850_, 3, v_fileHash_x3f_822_);
lean_ctor_set(v_reuseFailAlloc_850_, 4, v_mtime_824_);
v___x_843_ = v_reuseFailAlloc_850_;
goto v_reusejp_842_;
}
v_reusejp_842_:
{
lean_object* v___x_845_; 
lean_ctor_set_uint8(v___x_843_, sizeof(void*)*5 + 8, v_mixed_821_);
lean_ctor_set_uint64(v___x_843_, sizeof(void*)*5, v_hash_823_);
if (v_isShared_744_ == 0)
{
lean_ctor_set(v___x_743_, 4, v_mtime_836_);
lean_ctor_set(v___x_743_, 3, v_fileHash_x3f_834_);
lean_ctor_set(v___x_743_, 2, v_stagedInput_x3f_832_);
lean_ctor_set(v___x_743_, 1, v___x_765_);
lean_ctor_set(v___x_743_, 0, v_caption_831_);
v___x_845_ = v___x_743_;
goto v_reusejp_844_;
}
else
{
lean_object* v_reuseFailAlloc_849_; 
v_reuseFailAlloc_849_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v_reuseFailAlloc_849_, 0, v_caption_831_);
lean_ctor_set(v_reuseFailAlloc_849_, 1, v___x_765_);
lean_ctor_set(v_reuseFailAlloc_849_, 2, v_stagedInput_x3f_832_);
lean_ctor_set(v_reuseFailAlloc_849_, 3, v_fileHash_x3f_834_);
lean_ctor_set(v_reuseFailAlloc_849_, 4, v_mtime_836_);
v___x_845_ = v_reuseFailAlloc_849_;
goto v_reusejp_844_;
}
v_reusejp_844_:
{
lean_object* v___x_847_; 
lean_ctor_set_uint8(v___x_845_, sizeof(void*)*5 + 8, v_mixed_833_);
lean_ctor_set_uint64(v___x_845_, sizeof(void*)*5, v_hash_835_);
if (v_isShared_733_ == 0)
{
lean_ctor_set(v___x_732_, 12, v___x_845_);
lean_ctor_set(v___x_732_, 11, v___x_843_);
lean_ctor_set(v___x_732_, 10, v___x_841_);
lean_ctor_set(v___x_732_, 9, v___x_829_);
lean_ctor_set(v___x_732_, 8, v___x_793_);
lean_ctor_set(v___x_732_, 7, v___x_817_);
lean_ctor_set(v___x_732_, 6, v___x_780_);
lean_ctor_set(v___x_732_, 5, v___x_805_);
lean_ctor_set(v___x_732_, 4, v___x_792_);
lean_ctor_set(v___x_732_, 3, v___x_779_);
lean_ctor_set(v___x_732_, 2, v___x_767_);
lean_ctor_set(v___x_732_, 1, v___x_734_);
v___x_847_ = v___x_732_;
goto v_reusejp_846_;
}
else
{
lean_object* v_reuseFailAlloc_848_; 
v_reuseFailAlloc_848_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_848_, 0, v_directArts_718_);
lean_ctor_set(v_reuseFailAlloc_848_, 1, v___x_734_);
lean_ctor_set(v_reuseFailAlloc_848_, 2, v___x_767_);
lean_ctor_set(v_reuseFailAlloc_848_, 3, v___x_779_);
lean_ctor_set(v_reuseFailAlloc_848_, 4, v___x_792_);
lean_ctor_set(v_reuseFailAlloc_848_, 5, v___x_805_);
lean_ctor_set(v_reuseFailAlloc_848_, 6, v___x_780_);
lean_ctor_set(v_reuseFailAlloc_848_, 7, v___x_817_);
lean_ctor_set(v_reuseFailAlloc_848_, 8, v___x_793_);
lean_ctor_set(v_reuseFailAlloc_848_, 9, v___x_829_);
lean_ctor_set(v_reuseFailAlloc_848_, 10, v___x_841_);
lean_ctor_set(v_reuseFailAlloc_848_, 11, v___x_843_);
lean_ctor_set(v_reuseFailAlloc_848_, 12, v___x_845_);
v___x_847_ = v_reuseFailAlloc_848_;
goto v_reusejp_846_;
}
v_reusejp_846_:
{
return v___x_847_;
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
LEAN_EXPORT lean_object* l_Lake_addToolchainImport___redArg___lam__0(lean_object* v_modules_877_, lean_object* v_x_878_){
_start:
{
if (lean_obj_tag(v_x_878_) == 0)
{
lean_object* v_a_879_; lean_object* v_a_880_; lean_object* v___x_882_; uint8_t v_isShared_883_; uint8_t v_isSharedCheck_888_; 
v_a_879_ = lean_ctor_get(v_x_878_, 0);
v_a_880_ = lean_ctor_get(v_x_878_, 1);
v_isSharedCheck_888_ = !lean_is_exclusive(v_x_878_);
if (v_isSharedCheck_888_ == 0)
{
v___x_882_ = v_x_878_;
v_isShared_883_ = v_isSharedCheck_888_;
goto v_resetjp_881_;
}
else
{
lean_inc(v_a_880_);
lean_inc(v_a_879_);
lean_dec(v_x_878_);
v___x_882_ = lean_box(0);
v_isShared_883_ = v_isSharedCheck_888_;
goto v_resetjp_881_;
}
v_resetjp_881_:
{
lean_object* v___x_884_; lean_object* v___x_886_; 
v___x_884_ = l_Lake_ModuleImportInfo_mixToolchainModules(v_a_879_, v_modules_877_);
if (v_isShared_883_ == 0)
{
lean_ctor_set(v___x_882_, 0, v___x_884_);
v___x_886_ = v___x_882_;
goto v_reusejp_885_;
}
else
{
lean_object* v_reuseFailAlloc_887_; 
v_reuseFailAlloc_887_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_887_, 0, v___x_884_);
lean_ctor_set(v_reuseFailAlloc_887_, 1, v_a_880_);
v___x_886_ = v_reuseFailAlloc_887_;
goto v_reusejp_885_;
}
v_reusejp_885_:
{
return v___x_886_;
}
}
}
else
{
lean_dec_ref(v_modules_877_);
return v_x_878_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_addToolchainImport___redArg(lean_object* v_s_889_, lean_object* v_imp_890_, lean_object* v_a_891_, lean_object* v_a_892_){
_start:
{
lean_object* v_module_894_; uint8_t v___x_895_; 
v_module_894_ = lean_ctor_get(v_imp_890_, 0);
v___x_895_ = l_Lake_isCompilerModule(v_module_894_);
if (v___x_895_ == 0)
{
lean_object* v_toolchainTraces_896_; lean_object* v_modules_897_; lean_object* v_task_898_; lean_object* v_caption_899_; uint8_t v_optional_900_; lean_object* v___x_902_; uint8_t v_isShared_903_; uint8_t v_isSharedCheck_913_; 
v_toolchainTraces_896_ = lean_ctor_get(v_a_891_, 3);
v_modules_897_ = lean_ctor_get(v_toolchainTraces_896_, 0);
v_task_898_ = lean_ctor_get(v_s_889_, 0);
v_caption_899_ = lean_ctor_get(v_s_889_, 2);
v_optional_900_ = lean_ctor_get_uint8(v_s_889_, sizeof(void*)*3);
v_isSharedCheck_913_ = !lean_is_exclusive(v_s_889_);
if (v_isSharedCheck_913_ == 0)
{
lean_object* v_unused_914_; 
v_unused_914_ = lean_ctor_get(v_s_889_, 1);
lean_dec(v_unused_914_);
v___x_902_ = v_s_889_;
v_isShared_903_ = v_isSharedCheck_913_;
goto v_resetjp_901_;
}
else
{
lean_inc(v_caption_899_);
lean_inc(v_task_898_);
lean_dec(v_s_889_);
v___x_902_ = lean_box(0);
v_isShared_903_ = v_isSharedCheck_913_;
goto v_resetjp_901_;
}
v_resetjp_901_:
{
lean_object* v___x_904_; uint8_t v___x_905_; lean_object* v___f_906_; lean_object* v___x_907_; lean_object* v___x_908_; lean_object* v___x_910_; 
v___x_904_ = lean_box(0);
v___x_905_ = 1;
lean_inc_ref(v_modules_897_);
v___f_906_ = lean_alloc_closure((void*)(l_Lake_addToolchainImport___redArg___lam__0), 2, 1);
lean_closure_set(v___f_906_, 0, v_modules_897_);
v___x_907_ = lean_unsigned_to_nat(8u);
v___x_908_ = lean_task_map(v___f_906_, v_task_898_, v___x_907_, v___x_905_);
if (v_isShared_903_ == 0)
{
lean_ctor_set(v___x_902_, 1, v___x_904_);
lean_ctor_set(v___x_902_, 0, v___x_908_);
v___x_910_ = v___x_902_;
goto v_reusejp_909_;
}
else
{
lean_object* v_reuseFailAlloc_912_; 
v_reuseFailAlloc_912_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_912_, 0, v___x_908_);
lean_ctor_set(v_reuseFailAlloc_912_, 1, v___x_904_);
lean_ctor_set(v_reuseFailAlloc_912_, 2, v_caption_899_);
lean_ctor_set_uint8(v_reuseFailAlloc_912_, sizeof(void*)*3, v_optional_900_);
v___x_910_ = v_reuseFailAlloc_912_;
goto v_reusejp_909_;
}
v_reusejp_909_:
{
lean_object* v___x_911_; 
v___x_911_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_911_, 0, v___x_910_);
lean_ctor_set(v___x_911_, 1, v_a_892_);
return v___x_911_;
}
}
}
else
{
lean_object* v___x_915_; 
v___x_915_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_915_, 0, v_s_889_);
lean_ctor_set(v___x_915_, 1, v_a_892_);
return v___x_915_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_addToolchainImport___redArg___boxed(lean_object* v_s_916_, lean_object* v_imp_917_, lean_object* v_a_918_, lean_object* v_a_919_, lean_object* v_a_920_){
_start:
{
lean_object* v_res_921_; 
v_res_921_ = l_Lake_addToolchainImport___redArg(v_s_916_, v_imp_917_, v_a_918_, v_a_919_);
lean_dec_ref(v_a_918_);
lean_dec_ref(v_imp_917_);
return v_res_921_;
}
}
LEAN_EXPORT lean_object* l_Lake_addToolchainImport(lean_object* v_s_922_, lean_object* v_imp_923_, lean_object* v_a_924_, lean_object* v_a_925_, lean_object* v_a_926_, lean_object* v_a_927_, lean_object* v_a_928_, lean_object* v_a_929_){
_start:
{
lean_object* v___x_931_; 
v___x_931_ = l_Lake_addToolchainImport___redArg(v_s_922_, v_imp_923_, v_a_928_, v_a_929_);
return v___x_931_;
}
}
LEAN_EXPORT lean_object* l_Lake_addToolchainImport___boxed(lean_object* v_s_932_, lean_object* v_imp_933_, lean_object* v_a_934_, lean_object* v_a_935_, lean_object* v_a_936_, lean_object* v_a_937_, lean_object* v_a_938_, lean_object* v_a_939_, lean_object* v_a_940_){
_start:
{
lean_object* v_res_941_; 
v_res_941_ = l_Lake_addToolchainImport(v_s_932_, v_imp_933_, v_a_934_, v_a_935_, v_a_936_, v_a_937_, v_a_938_, v_a_939_);
lean_dec_ref(v_a_938_);
lean_dec(v_a_937_);
lean_dec(v_a_936_);
lean_dec(v_a_935_);
lean_dec_ref(v_a_934_);
lean_dec_ref(v_imp_933_);
return v_res_941_;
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
