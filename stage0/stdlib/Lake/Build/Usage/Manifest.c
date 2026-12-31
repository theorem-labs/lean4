// Lean compiler output
// Module: Lake.Build.Usage.Manifest
// Imports: public import Lake.Build.Usage.Contracts import Init.Data.String.Legacy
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
lean_object* l_Lake_Usage_Entry_retained___boxed(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lake_sha256Bytes(lean_object*);
lean_object* lean_byte_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_array_size(lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lake_Usage_RetainedEntry_digest_x3f(lean_object*, lean_object*);
uint8_t l_Lake_instBEqSha256_beq(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_Lean_Json_getObjValD(lean_object*, lean_object*);
lean_object* l_Lean_Json_getStr_x3f(lean_object*);
lean_object* l_String_splitOnAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Sha256_ofHex_x3f(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_String_Slice_toNat_x3f(lean_object*);
lean_object* l_String_quote(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
extern lean_object* l_Lake_Usage_outputParts;
lean_object* lean_array_to_list(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Lean_Json_mkObj(lean_object*);
lean_object* l_Lake_Usage_RetainedEntry_ofBytes_x3f___boxed(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_string_to_utf8(lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lake_Sha256_fromJson_x3f(lean_object*);
lean_object* l_Lean_JsonNumber_fromNat(lean_object*);
uint8_t lean_string_validate_utf8(lean_object*);
lean_object* lean_string_from_utf8_unchecked(lean_object*);
lean_object* l_Lean_Json_parse(lean_object*);
lean_object* l_Lake_Usage_checkVersion(lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Usage_exactKeys(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Json_getObjVal_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Json_getObj_x3f(lean_object*);
lean_object* l_String_toName(lean_object*);
uint8_t l_Lean_Name_isAnonymous(lean_object*);
lean_object* l_Lean_Json_getBool_x3f(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Usage_Entry_fromJson_x3f(lean_object*);
lean_object* l_Lake_Usage_canonicalJson(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_manifestVersion;
LEAN_EXPORT uint8_t l_Lake_Usage_instBEqBlobDigest_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_instBEqBlobDigest_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_Usage_instBEqBlobDigest___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Usage_instBEqBlobDigest_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Usage_instBEqBlobDigest___closed__0 = (const lean_object*)&l_Lake_Usage_instBEqBlobDigest___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Usage_instBEqBlobDigest = (const lean_object*)&l_Lake_Usage_instBEqBlobDigest___closed__0_value;
static const lean_string_object l_Lake_Usage_BlobDigest_text___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l_Lake_Usage_BlobDigest_text___closed__0 = (const lean_object*)&l_Lake_Usage_BlobDigest_text___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_BlobDigest_text(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_BlobDigest_ofBytes(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_BlobDigest_ofBytes___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_BlobDigest_ofString_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_BlobDigest_ofString_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_instToJsonBlobDigest___lam__0(lean_object*);
static const lean_closure_object l_Lake_Usage_instToJsonBlobDigest___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Usage_instToJsonBlobDigest___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Usage_instToJsonBlobDigest___closed__0 = (const lean_object*)&l_Lake_Usage_instToJsonBlobDigest___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Usage_instToJsonBlobDigest = (const lean_object*)&l_Lake_Usage_instToJsonBlobDigest___closed__0_value;
static const lean_string_object l_Lake_Usage_instFromJsonBlobDigest___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "expected <64 hex>:<size>, got "};
static const lean_object* l_Lake_Usage_instFromJsonBlobDigest___lam__0___closed__0 = (const lean_object*)&l_Lake_Usage_instFromJsonBlobDigest___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_instFromJsonBlobDigest___lam__0(lean_object*);
static const lean_closure_object l_Lake_Usage_instFromJsonBlobDigest___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Usage_instFromJsonBlobDigest___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Usage_instFromJsonBlobDigest___closed__0 = (const lean_object*)&l_Lake_Usage_instFromJsonBlobDigest___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Usage_instFromJsonBlobDigest = (const lean_object*)&l_Lake_Usage_instFromJsonBlobDigest___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_ManifestModule_partDigest_x3f_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_ManifestModule_partDigest_x3f_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_ManifestModule_partDigest_x3f_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_ManifestModule_partDigest_x3f_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_ManifestModule_partDigest_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_ManifestModule_partDigest_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_ManifestModule_partDigest_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_ManifestModule_part_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_ManifestModule_part_x3f___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "contrib"};
static const lean_object* l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__0_value;
static const lean_string_object l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "entry"};
static const lean_object* l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__1 = (const lean_object*)&l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__1_value;
static const lean_string_object l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "entryBytes"};
static const lean_object* l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__2 = (const lean_object*)&l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__2_value;
static const lean_string_object l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "identity"};
static const lean_object* l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__3 = (const lean_object*)&l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__3_value;
static const lean_string_object l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "kept"};
static const lean_object* l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__4 = (const lean_object*)&l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__4_value;
static const lean_string_object l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "parts"};
static const lean_object* l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__5 = (const lean_object*)&l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__5_value;
static const lean_string_object l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "reads"};
static const lean_object* l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__6 = (const lean_object*)&l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__6_value;
static const lean_string_object l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "readsBytes"};
static const lean_object* l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__7 = (const lean_object*)&l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__7_value;
static const lean_string_object l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "times"};
static const lean_object* l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__8 = (const lean_object*)&l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__8_value;
static const lean_string_object l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__9 = (const lean_object*)&l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__9_value;
static const lean_array_object l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*10, .m_other = 0, .m_tag = 246}, .m_size = 10, .m_capacity = 10, .m_data = {((lean_object*)&l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__0_value),((lean_object*)&l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__1_value),((lean_object*)&l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__2_value),((lean_object*)&l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__3_value),((lean_object*)&l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__4_value),((lean_object*)&l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__5_value),((lean_object*)&l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__6_value),((lean_object*)&l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__7_value),((lean_object*)&l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__8_value),((lean_object*)&l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__9_value)}};
static const lean_object* l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__10 = (const lean_object*)&l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__10_value;
LEAN_EXPORT const lean_object* l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys = (const lean_object*)&l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__10_value;
LEAN_EXPORT lean_object* l_Lake_Usage_optJson___at___00Lake_Usage_ManifestModule_toJson_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_optJson___at___00Lake_Usage_ManifestModule_toJson_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lake_Usage_ManifestModule_toJson_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lake_Usage_ManifestModule_toJson_spec__2___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_Usage_ManifestModule_toJson___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_ManifestModule_toJson___closed__0;
LEAN_EXPORT lean_object* l_Lake_Usage_ManifestModule_toJson(lean_object*);
static const lean_ctor_object l_Lake_Usage_optField___at___00Lake_Usage_ManifestModule_fromJson_x3f_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_Usage_optField___at___00Lake_Usage_ManifestModule_fromJson_x3f_spec__0___closed__0 = (const lean_object*)&l_Lake_Usage_optField___at___00Lake_Usage_ManifestModule_fromJson_x3f_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_optField___at___00Lake_Usage_ManifestModule_fromJson_x3f_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_optField___at___00Lake_Usage_ManifestModule_fromJson_x3f_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_ManifestModule_fromJson_x3f_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_ManifestModule_fromJson_x3f_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_ManifestModule_fromJson_x3f_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_ManifestModule_fromJson_x3f_spec__2___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_Lake_Usage_optField___at___00Lake_Usage_ManifestModule_fromJson_x3f_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_Usage_optField___at___00Lake_Usage_ManifestModule_fromJson_x3f_spec__3___closed__0 = (const lean_object*)&l_Lake_Usage_optField___at___00Lake_Usage_ManifestModule_fromJson_x3f_spec__3___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_optField___at___00Lake_Usage_ManifestModule_fromJson_x3f_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_optField___at___00Lake_Usage_ManifestModule_fromJson_x3f_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_ManifestModule_fromJson_x3f_spec__4(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_ManifestModule_fromJson_x3f_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_ManifestModule_fromJson_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = " parts"};
static const lean_object* l_Lake_Usage_ManifestModule_fromJson_x3f___closed__0 = (const lean_object*)&l_Lake_Usage_ManifestModule_fromJson_x3f___closed__0_value;
static lean_once_cell_t l_Lake_Usage_ManifestModule_fromJson_x3f___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static size_t l_Lake_Usage_ManifestModule_fromJson_x3f___closed__1;
static const lean_string_object l_Lake_Usage_ManifestModule_fromJson_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = ": kept, but names no entry"};
static const lean_object* l_Lake_Usage_ManifestModule_fromJson_x3f___closed__2 = (const lean_object*)&l_Lake_Usage_ManifestModule_fromJson_x3f___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_Usage_ManifestModule_fromJson_x3f(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = ": the "};
static const lean_object* l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___lam__0___closed__0_value;
static const lean_string_object l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = " of entry "};
static const lean_object* l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___lam__0___closed__1 = (const lean_object*)&l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___lam__0___closed__1_value;
static const lean_string_object l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = " is not the row's"};
static const lean_object* l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___lam__0___closed__2 = (const lean_object*)&l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___lam__0___closed__2_value;
static const lean_ctor_object l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___lam__0___closed__3 = (const lean_object*)&l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___lam__0___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "module "};
static const lean_object* l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___closed__0_value;
static const lean_string_object l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = ": entry bytes, but no entry"};
static const lean_object* l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___closed__1 = (const lean_object*)&l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___closed__1_value;
static const lean_string_object l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 62, .m_capacity = 62, .m_length = 61, .m_data = ": a reads digest without its bytes, or bytes without a digest"};
static const lean_object* l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___closed__2 = (const lean_object*)&l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___closed__2_value;
static const lean_string_object l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = ": the entry bytes are not entry "};
static const lean_object* l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___closed__3 = (const lean_object*)&l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___closed__3_value;
static const lean_string_object l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = ": entry "};
static const lean_object* l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___closed__4 = (const lean_object*)&l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___closed__4_value;
static const lean_string_object l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___closed__5 = (const lean_object*)&l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___closed__5_value;
static const lean_string_object l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = " is of "};
static const lean_object* l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___closed__6 = (const lean_object*)&l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___closed__6_value;
static const lean_string_object l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = ", identity "};
static const lean_object* l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___closed__7 = (const lean_object*)&l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___closed__7_value;
static const lean_string_object l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = ": the reads bytes are not blob "};
static const lean_object* l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___closed__8 = (const lean_object*)&l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___closed__8_value;
static const lean_string_object l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = ", but no entry bytes"};
static const lean_object* l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___closed__9 = (const lean_object*)&l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___closed__9_value;
static const lean_ctor_object l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___closed__10 = (const lean_object*)&l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___closed__10_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_ManifestModule_check___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "not UTF-8"};
static const lean_object* l_Lake_Usage_ManifestModule_check___lam__0___closed__0 = (const lean_object*)&l_Lake_Usage_ManifestModule_check___lam__0___closed__0_value;
static const lean_ctor_object l_Lake_Usage_ManifestModule_check___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Usage_ManifestModule_check___lam__0___closed__0_value)}};
static const lean_object* l_Lake_Usage_ManifestModule_check___lam__0___closed__1 = (const lean_object*)&l_Lake_Usage_ManifestModule_check___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_Usage_ManifestModule_check___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_ManifestModule_check___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_Usage_ManifestModule_check___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Usage_ManifestModule_check___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Usage_ManifestModule_check___closed__0 = (const lean_object*)&l_Lake_Usage_ManifestModule_check___closed__0_value;
static const lean_closure_object l_Lake_Usage_ManifestModule_check___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Usage_Entry_retained___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Usage_ManifestModule_check___closed__1 = (const lean_object*)&l_Lake_Usage_ManifestModule_check___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_Usage_ManifestModule_check(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_ManifestModule_retained_x3f___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_ManifestModule_retained_x3f___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_Usage_ManifestModule_retained_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Usage_ManifestModule_retained_x3f___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Usage_ManifestModule_retained_x3f___closed__0 = (const lean_object*)&l_Lake_Usage_ManifestModule_retained_x3f___closed__0_value;
static const lean_closure_object l_Lake_Usage_ManifestModule_retained_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Usage_RetainedEntry_ofBytes_x3f___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Usage_ManifestModule_retained_x3f___closed__1 = (const lean_object*)&l_Lake_Usage_ManifestModule_retained_x3f___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_Usage_ManifestModule_retained_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_Manifest_toJson_spec__0_spec__0(lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_Manifest_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "v"};
static const lean_object* l_Lake_Usage_Manifest_toJson___closed__0 = (const lean_object*)&l_Lake_Usage_Manifest_toJson___closed__0_value;
static lean_once_cell_t l_Lake_Usage_Manifest_toJson___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_Manifest_toJson___closed__1;
static lean_once_cell_t l_Lake_Usage_Manifest_toJson___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_Manifest_toJson___closed__2;
static lean_once_cell_t l_Lake_Usage_Manifest_toJson___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_Manifest_toJson___closed__3;
static const lean_string_object l_Lake_Usage_Manifest_toJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "commit"};
static const lean_object* l_Lake_Usage_Manifest_toJson___closed__4 = (const lean_object*)&l_Lake_Usage_Manifest_toJson___closed__4_value;
static const lean_string_object l_Lake_Usage_Manifest_toJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "builder"};
static const lean_object* l_Lake_Usage_Manifest_toJson___closed__5 = (const lean_object*)&l_Lake_Usage_Manifest_toJson___closed__5_value;
static const lean_string_object l_Lake_Usage_Manifest_toJson___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "modules"};
static const lean_object* l_Lake_Usage_Manifest_toJson___closed__6 = (const lean_object*)&l_Lake_Usage_Manifest_toJson___closed__6_value;
LEAN_EXPORT lean_object* l_Lake_Usage_Manifest_toJson(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_Manifest_toJson_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_Manifest_fromJson_x3f_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_Manifest_fromJson_x3f_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lake_Usage_Manifest_fromJson_x3f_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "manifest module "};
static const lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lake_Usage_Manifest_fromJson_x3f_spec__0___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lake_Usage_Manifest_fromJson_x3f_spec__0___closed__0_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lake_Usage_Manifest_fromJson_x3f_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "manifest: bad module name "};
static const lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lake_Usage_Manifest_fromJson_x3f_spec__0___closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lake_Usage_Manifest_fromJson_x3f_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lake_Usage_Manifest_fromJson_x3f_spec__0(lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_Manifest_fromJson_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "manifest"};
static const lean_object* l_Lake_Usage_Manifest_fromJson_x3f___closed__0 = (const lean_object*)&l_Lake_Usage_Manifest_fromJson_x3f___closed__0_value;
static const lean_array_object l_Lake_Usage_Manifest_fromJson_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*4, .m_other = 0, .m_tag = 246}, .m_size = 4, .m_capacity = 4, .m_data = {((lean_object*)&l_Lake_Usage_Manifest_toJson___closed__5_value),((lean_object*)&l_Lake_Usage_Manifest_toJson___closed__4_value),((lean_object*)&l_Lake_Usage_Manifest_toJson___closed__6_value),((lean_object*)&l_Lake_Usage_Manifest_toJson___closed__0_value)}};
static const lean_object* l_Lake_Usage_Manifest_fromJson_x3f___closed__1 = (const lean_object*)&l_Lake_Usage_Manifest_fromJson_x3f___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_Usage_Manifest_fromJson_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Manifest_bytes(lean_object*);
static const lean_string_object l_Lake_Usage_Manifest_ofBytes_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "manifest: not UTF-8"};
static const lean_object* l_Lake_Usage_Manifest_ofBytes_x3f___closed__0 = (const lean_object*)&l_Lake_Usage_Manifest_ofBytes_x3f___closed__0_value;
static const lean_ctor_object l_Lake_Usage_Manifest_ofBytes_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Usage_Manifest_ofBytes_x3f___closed__0_value)}};
static const lean_object* l_Lake_Usage_Manifest_ofBytes_x3f___closed__1 = (const lean_object*)&l_Lake_Usage_Manifest_ofBytes_x3f___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_Usage_Manifest_ofBytes_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_Manifest_rows_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_Manifest_rows_spec__0_spec__0___boxed(lean_object*, lean_object*);
static const lean_array_object l_Lake_Usage_Manifest_rows___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_Usage_Manifest_rows___closed__0 = (const lean_object*)&l_Lake_Usage_Manifest_rows___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_Manifest_rows(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_Manifest_rows___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_Manifest_rows_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_Manifest_rows_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_manifestPath___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "manifests/"};
static const lean_object* l_Lake_Usage_manifestPath___closed__0 = (const lean_object*)&l_Lake_Usage_manifestPath___closed__0_value;
static const lean_string_object l_Lake_Usage_manifestPath___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "/"};
static const lean_object* l_Lake_Usage_manifestPath___closed__1 = (const lean_object*)&l_Lake_Usage_manifestPath___closed__1_value;
static const lean_string_object l_Lake_Usage_manifestPath___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = ".json"};
static const lean_object* l_Lake_Usage_manifestPath___closed__2 = (const lean_object*)&l_Lake_Usage_manifestPath___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_Usage_manifestPath(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_manifestPath___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_Usage_isPathComponent_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_Usage_isPathComponent_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_isPathComponent___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l_Lake_Usage_isPathComponent___closed__0 = (const lean_object*)&l_Lake_Usage_isPathComponent___closed__0_value;
static const lean_string_object l_Lake_Usage_isPathComponent___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ".."};
static const lean_object* l_Lake_Usage_isPathComponent___closed__1 = (const lean_object*)&l_Lake_Usage_isPathComponent___closed__1_value;
LEAN_EXPORT uint8_t l_Lake_Usage_isPathComponent(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_isPathComponent___boxed(lean_object*);
static const lean_string_object l_Lake_Usage_gateEntriesSchema___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "usage-gate-entries/1"};
static const lean_object* l_Lake_Usage_gateEntriesSchema___closed__0 = (const lean_object*)&l_Lake_Usage_gateEntriesSchema___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Usage_gateEntriesSchema = (const lean_object*)&l_Lake_Usage_gateEntriesSchema___closed__0_value;
static const lean_string_object l_Lake_Usage_ManifestModule_gateLine___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "schema"};
static const lean_object* l_Lake_Usage_ManifestModule_gateLine___closed__0 = (const lean_object*)&l_Lake_Usage_ManifestModule_gateLine___closed__0_value;
static const lean_ctor_object l_Lake_Usage_ManifestModule_gateLine___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_Usage_gateEntriesSchema___closed__0_value)}};
static const lean_object* l_Lake_Usage_ManifestModule_gateLine___closed__1 = (const lean_object*)&l_Lake_Usage_ManifestModule_gateLine___closed__1_value;
static const lean_ctor_object l_Lake_Usage_ManifestModule_gateLine___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Usage_ManifestModule_gateLine___closed__0_value),((lean_object*)&l_Lake_Usage_ManifestModule_gateLine___closed__1_value)}};
static const lean_object* l_Lake_Usage_ManifestModule_gateLine___closed__2 = (const lean_object*)&l_Lake_Usage_ManifestModule_gateLine___closed__2_value;
static const lean_string_object l_Lake_Usage_ManifestModule_gateLine___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "module"};
static const lean_object* l_Lake_Usage_ManifestModule_gateLine___closed__3 = (const lean_object*)&l_Lake_Usage_ManifestModule_gateLine___closed__3_value;
static const lean_string_object l_Lake_Usage_ManifestModule_gateLine___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "entryDigest"};
static const lean_object* l_Lake_Usage_ManifestModule_gateLine___closed__4 = (const lean_object*)&l_Lake_Usage_ManifestModule_gateLine___closed__4_value;
static const lean_string_object l_Lake_Usage_ManifestModule_gateLine___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "readsDigest"};
static const lean_object* l_Lake_Usage_ManifestModule_gateLine___closed__5 = (const lean_object*)&l_Lake_Usage_ManifestModule_gateLine___closed__5_value;
static const lean_string_object l_Lake_Usage_ManifestModule_gateLine___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "outputs"};
static const lean_object* l_Lake_Usage_ManifestModule_gateLine___closed__6 = (const lean_object*)&l_Lake_Usage_ManifestModule_gateLine___closed__6_value;
LEAN_EXPORT lean_object* l_Lake_Usage_ManifestModule_gateLine(lean_object*, lean_object*, lean_object*);
static lean_object* _init_l_Lake_Usage_manifestVersion(void){
_start:
{
lean_object* v___x_1_; 
v___x_1_ = lean_unsigned_to_nat(1u);
return v___x_1_;
}
}
LEAN_EXPORT uint8_t l_Lake_Usage_instBEqBlobDigest_beq(lean_object* v_x_2_, lean_object* v_x_3_){
_start:
{
lean_object* v_sha256_4_; lean_object* v_size_5_; lean_object* v_sha256_6_; lean_object* v_size_7_; uint8_t v___x_8_; 
v_sha256_4_ = lean_ctor_get(v_x_2_, 0);
v_size_5_ = lean_ctor_get(v_x_2_, 1);
v_sha256_6_ = lean_ctor_get(v_x_3_, 0);
v_size_7_ = lean_ctor_get(v_x_3_, 1);
v___x_8_ = l_Lake_instBEqSha256_beq(v_sha256_4_, v_sha256_6_);
if (v___x_8_ == 0)
{
return v___x_8_;
}
else
{
uint8_t v___x_9_; 
v___x_9_ = lean_nat_dec_eq(v_size_5_, v_size_7_);
return v___x_9_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_instBEqBlobDigest_beq___boxed(lean_object* v_x_10_, lean_object* v_x_11_){
_start:
{
uint8_t v_res_12_; lean_object* v_r_13_; 
v_res_12_ = l_Lake_Usage_instBEqBlobDigest_beq(v_x_10_, v_x_11_);
lean_dec_ref(v_x_11_);
lean_dec_ref(v_x_10_);
v_r_13_ = lean_box(v_res_12_);
return v_r_13_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_BlobDigest_text(lean_object* v_d_17_){
_start:
{
lean_object* v_sha256_18_; lean_object* v_size_19_; lean_object* v___x_20_; lean_object* v___x_21_; lean_object* v___x_22_; lean_object* v___x_23_; 
v_sha256_18_ = lean_ctor_get(v_d_17_, 0);
lean_inc_ref(v_sha256_18_);
v_size_19_ = lean_ctor_get(v_d_17_, 1);
lean_inc(v_size_19_);
lean_dec_ref(v_d_17_);
v___x_20_ = ((lean_object*)(l_Lake_Usage_BlobDigest_text___closed__0));
v___x_21_ = lean_string_append(v_sha256_18_, v___x_20_);
v___x_22_ = l_Nat_reprFast(v_size_19_);
v___x_23_ = lean_string_append(v___x_21_, v___x_22_);
lean_dec_ref(v___x_22_);
return v___x_23_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_BlobDigest_ofBytes(lean_object* v_bytes_24_){
_start:
{
lean_object* v___x_25_; lean_object* v___x_26_; lean_object* v___x_27_; 
v___x_25_ = l_Lake_sha256Bytes(v_bytes_24_);
v___x_26_ = lean_byte_array_size(v_bytes_24_);
v___x_27_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_27_, 0, v___x_25_);
lean_ctor_set(v___x_27_, 1, v___x_26_);
return v___x_27_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_BlobDigest_ofBytes___boxed(lean_object* v_bytes_28_){
_start:
{
lean_object* v_res_29_; 
v_res_29_ = l_Lake_Usage_BlobDigest_ofBytes(v_bytes_28_);
lean_dec_ref(v_bytes_28_);
return v_res_29_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_BlobDigest_ofString_x3f(lean_object* v_s_30_){
_start:
{
lean_object* v___x_31_; lean_object* v___x_32_; lean_object* v___x_33_; lean_object* v___x_34_; 
v___x_31_ = ((lean_object*)(l_Lake_Usage_BlobDigest_text___closed__0));
v___x_32_ = lean_unsigned_to_nat(0u);
v___x_33_ = lean_box(0);
v___x_34_ = l_String_splitOnAux(v_s_30_, v___x_31_, v___x_32_, v___x_32_, v___x_32_, v___x_33_);
if (lean_obj_tag(v___x_34_) == 1)
{
lean_object* v_tail_35_; 
v_tail_35_ = lean_ctor_get(v___x_34_, 1);
lean_inc(v_tail_35_);
if (lean_obj_tag(v_tail_35_) == 1)
{
lean_object* v_tail_36_; 
v_tail_36_ = lean_ctor_get(v_tail_35_, 1);
if (lean_obj_tag(v_tail_36_) == 0)
{
lean_object* v_head_37_; lean_object* v_head_38_; lean_object* v___x_40_; uint8_t v_isShared_41_; uint8_t v_isSharedCheck_63_; 
v_head_37_ = lean_ctor_get(v___x_34_, 0);
lean_inc(v_head_37_);
lean_dec_ref_known(v___x_34_, 2);
v_head_38_ = lean_ctor_get(v_tail_35_, 0);
v_isSharedCheck_63_ = !lean_is_exclusive(v_tail_35_);
if (v_isSharedCheck_63_ == 0)
{
lean_object* v_unused_64_; 
v_unused_64_ = lean_ctor_get(v_tail_35_, 1);
lean_dec(v_unused_64_);
v___x_40_ = v_tail_35_;
v_isShared_41_ = v_isSharedCheck_63_;
goto v_resetjp_39_;
}
else
{
lean_inc(v_head_38_);
lean_dec(v_tail_35_);
v___x_40_ = lean_box(0);
v_isShared_41_ = v_isSharedCheck_63_;
goto v_resetjp_39_;
}
v_resetjp_39_:
{
lean_object* v___x_42_; 
v___x_42_ = l_Lake_Sha256_ofHex_x3f(v_head_37_);
if (lean_obj_tag(v___x_42_) == 0)
{
lean_object* v___x_43_; 
lean_del_object(v___x_40_);
lean_dec(v_head_38_);
v___x_43_ = lean_box(0);
return v___x_43_;
}
else
{
lean_object* v_val_44_; lean_object* v___x_45_; lean_object* v___x_46_; lean_object* v___x_47_; 
v_val_44_ = lean_ctor_get(v___x_42_, 0);
lean_inc(v_val_44_);
lean_dec_ref_known(v___x_42_, 1);
v___x_45_ = lean_string_utf8_byte_size(v_head_38_);
lean_inc(v_head_38_);
v___x_46_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_46_, 0, v_head_38_);
lean_ctor_set(v___x_46_, 1, v___x_32_);
lean_ctor_set(v___x_46_, 2, v___x_45_);
v___x_47_ = l_String_Slice_toNat_x3f(v___x_46_);
lean_dec_ref_known(v___x_46_, 3);
if (lean_obj_tag(v___x_47_) == 0)
{
lean_object* v___x_48_; 
lean_dec(v_val_44_);
lean_del_object(v___x_40_);
lean_dec(v_head_38_);
v___x_48_ = lean_box(0);
return v___x_48_;
}
else
{
lean_object* v_val_49_; lean_object* v___x_51_; uint8_t v_isShared_52_; uint8_t v_isSharedCheck_62_; 
v_val_49_ = lean_ctor_get(v___x_47_, 0);
v_isSharedCheck_62_ = !lean_is_exclusive(v___x_47_);
if (v_isSharedCheck_62_ == 0)
{
v___x_51_ = v___x_47_;
v_isShared_52_ = v_isSharedCheck_62_;
goto v_resetjp_50_;
}
else
{
lean_inc(v_val_49_);
lean_dec(v___x_47_);
v___x_51_ = lean_box(0);
v_isShared_52_ = v_isSharedCheck_62_;
goto v_resetjp_50_;
}
v_resetjp_50_:
{
lean_object* v___x_53_; uint8_t v___x_54_; 
lean_inc(v_val_49_);
v___x_53_ = l_Nat_reprFast(v_val_49_);
v___x_54_ = lean_string_dec_eq(v___x_53_, v_head_38_);
lean_dec(v_head_38_);
lean_dec_ref(v___x_53_);
if (v___x_54_ == 0)
{
lean_object* v___x_55_; 
lean_del_object(v___x_51_);
lean_dec(v_val_49_);
lean_dec(v_val_44_);
lean_del_object(v___x_40_);
v___x_55_ = lean_box(0);
return v___x_55_;
}
else
{
lean_object* v___x_57_; 
if (v_isShared_41_ == 0)
{
lean_ctor_set_tag(v___x_40_, 0);
lean_ctor_set(v___x_40_, 1, v_val_49_);
lean_ctor_set(v___x_40_, 0, v_val_44_);
v___x_57_ = v___x_40_;
goto v_reusejp_56_;
}
else
{
lean_object* v_reuseFailAlloc_61_; 
v_reuseFailAlloc_61_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_61_, 0, v_val_44_);
lean_ctor_set(v_reuseFailAlloc_61_, 1, v_val_49_);
v___x_57_ = v_reuseFailAlloc_61_;
goto v_reusejp_56_;
}
v_reusejp_56_:
{
lean_object* v___x_59_; 
if (v_isShared_52_ == 0)
{
lean_ctor_set(v___x_51_, 0, v___x_57_);
v___x_59_ = v___x_51_;
goto v_reusejp_58_;
}
else
{
lean_object* v_reuseFailAlloc_60_; 
v_reuseFailAlloc_60_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_60_, 0, v___x_57_);
v___x_59_ = v_reuseFailAlloc_60_;
goto v_reusejp_58_;
}
v_reusejp_58_:
{
return v___x_59_;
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
lean_object* v___x_65_; 
lean_dec_ref_known(v_tail_35_, 2);
lean_dec_ref_known(v___x_34_, 2);
v___x_65_ = lean_box(0);
return v___x_65_;
}
}
else
{
lean_object* v___x_66_; 
lean_dec(v_tail_35_);
lean_dec_ref_known(v___x_34_, 2);
v___x_66_ = lean_box(0);
return v___x_66_;
}
}
else
{
lean_object* v___x_67_; 
lean_dec(v___x_34_);
v___x_67_ = lean_box(0);
return v___x_67_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_BlobDigest_ofString_x3f___boxed(lean_object* v_s_68_){
_start:
{
lean_object* v_res_69_; 
v_res_69_ = l_Lake_Usage_BlobDigest_ofString_x3f(v_s_68_);
lean_dec_ref(v_s_68_);
return v_res_69_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_instToJsonBlobDigest___lam__0(lean_object* v_x_70_){
_start:
{
lean_object* v___x_71_; lean_object* v___x_72_; 
v___x_71_ = l_Lake_Usage_BlobDigest_text(v_x_70_);
v___x_72_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_72_, 0, v___x_71_);
return v___x_72_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_instFromJsonBlobDigest___lam__0(lean_object* v_j_76_){
_start:
{
lean_object* v___x_77_; 
v___x_77_ = l_Lean_Json_getStr_x3f(v_j_76_);
if (lean_obj_tag(v___x_77_) == 0)
{
lean_object* v_a_78_; lean_object* v___x_80_; uint8_t v_isShared_81_; uint8_t v_isSharedCheck_85_; 
v_a_78_ = lean_ctor_get(v___x_77_, 0);
v_isSharedCheck_85_ = !lean_is_exclusive(v___x_77_);
if (v_isSharedCheck_85_ == 0)
{
v___x_80_ = v___x_77_;
v_isShared_81_ = v_isSharedCheck_85_;
goto v_resetjp_79_;
}
else
{
lean_inc(v_a_78_);
lean_dec(v___x_77_);
v___x_80_ = lean_box(0);
v_isShared_81_ = v_isSharedCheck_85_;
goto v_resetjp_79_;
}
v_resetjp_79_:
{
lean_object* v___x_83_; 
if (v_isShared_81_ == 0)
{
v___x_83_ = v___x_80_;
goto v_reusejp_82_;
}
else
{
lean_object* v_reuseFailAlloc_84_; 
v_reuseFailAlloc_84_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_84_, 0, v_a_78_);
v___x_83_ = v_reuseFailAlloc_84_;
goto v_reusejp_82_;
}
v_reusejp_82_:
{
return v___x_83_;
}
}
}
else
{
lean_object* v_a_86_; lean_object* v___x_88_; uint8_t v_isShared_89_; uint8_t v_isSharedCheck_101_; 
v_a_86_ = lean_ctor_get(v___x_77_, 0);
v_isSharedCheck_101_ = !lean_is_exclusive(v___x_77_);
if (v_isSharedCheck_101_ == 0)
{
v___x_88_ = v___x_77_;
v_isShared_89_ = v_isSharedCheck_101_;
goto v_resetjp_87_;
}
else
{
lean_inc(v_a_86_);
lean_dec(v___x_77_);
v___x_88_ = lean_box(0);
v_isShared_89_ = v_isSharedCheck_101_;
goto v_resetjp_87_;
}
v_resetjp_87_:
{
lean_object* v___x_90_; 
v___x_90_ = l_Lake_Usage_BlobDigest_ofString_x3f(v_a_86_);
if (lean_obj_tag(v___x_90_) == 0)
{
lean_object* v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; lean_object* v___x_95_; 
v___x_91_ = ((lean_object*)(l_Lake_Usage_instFromJsonBlobDigest___lam__0___closed__0));
v___x_92_ = l_String_quote(v_a_86_);
v___x_93_ = lean_string_append(v___x_91_, v___x_92_);
lean_dec_ref(v___x_92_);
if (v_isShared_89_ == 0)
{
lean_ctor_set_tag(v___x_88_, 0);
lean_ctor_set(v___x_88_, 0, v___x_93_);
v___x_95_ = v___x_88_;
goto v_reusejp_94_;
}
else
{
lean_object* v_reuseFailAlloc_96_; 
v_reuseFailAlloc_96_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_96_, 0, v___x_93_);
v___x_95_ = v_reuseFailAlloc_96_;
goto v_reusejp_94_;
}
v_reusejp_94_:
{
return v___x_95_;
}
}
else
{
lean_object* v_val_97_; lean_object* v___x_99_; 
lean_dec(v_a_86_);
v_val_97_ = lean_ctor_get(v___x_90_, 0);
lean_inc(v_val_97_);
lean_dec_ref_known(v___x_90_, 1);
if (v_isShared_89_ == 0)
{
lean_ctor_set(v___x_88_, 0, v_val_97_);
v___x_99_ = v___x_88_;
goto v_reusejp_98_;
}
else
{
lean_object* v_reuseFailAlloc_100_; 
v_reuseFailAlloc_100_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_100_, 0, v_val_97_);
v___x_99_ = v_reuseFailAlloc_100_;
goto v_reusejp_98_;
}
v_reusejp_98_:
{
return v___x_99_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_ManifestModule_partDigest_x3f_spec__0(lean_object* v_part_107_, lean_object* v_as_108_, size_t v_sz_109_, size_t v_i_110_, lean_object* v_b_111_){
_start:
{
lean_object* v_a_113_; uint8_t v___x_117_; 
v___x_117_ = lean_usize_dec_lt(v_i_110_, v_sz_109_);
if (v___x_117_ == 0)
{
lean_inc_ref(v_b_111_);
return v_b_111_;
}
else
{
lean_object* v_a_118_; lean_object* v_fst_119_; lean_object* v_snd_120_; lean_object* v___x_122_; uint8_t v_isShared_123_; uint8_t v_isSharedCheck_131_; 
v_a_118_ = lean_array_uget(v_as_108_, v_i_110_);
v_fst_119_ = lean_ctor_get(v_a_118_, 0);
v_snd_120_ = lean_ctor_get(v_a_118_, 1);
v_isSharedCheck_131_ = !lean_is_exclusive(v_a_118_);
if (v_isSharedCheck_131_ == 0)
{
v___x_122_ = v_a_118_;
v_isShared_123_ = v_isSharedCheck_131_;
goto v_resetjp_121_;
}
else
{
lean_inc(v_snd_120_);
lean_inc(v_fst_119_);
lean_dec(v_a_118_);
v___x_122_ = lean_box(0);
v_isShared_123_ = v_isSharedCheck_131_;
goto v_resetjp_121_;
}
v_resetjp_121_:
{
lean_object* v___x_124_; lean_object* v___x_125_; uint8_t v___x_126_; 
v___x_124_ = lean_box(0);
v___x_125_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_ManifestModule_partDigest_x3f_spec__0___closed__0));
v___x_126_ = lean_string_dec_eq(v_fst_119_, v_part_107_);
lean_dec(v_fst_119_);
if (v___x_126_ == 0)
{
lean_del_object(v___x_122_);
lean_dec(v_snd_120_);
v_a_113_ = v___x_125_;
goto v___jp_112_;
}
else
{
if (lean_obj_tag(v_snd_120_) == 1)
{
lean_object* v___x_127_; lean_object* v___x_129_; 
v___x_127_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_127_, 0, v_snd_120_);
if (v_isShared_123_ == 0)
{
lean_ctor_set(v___x_122_, 1, v___x_124_);
lean_ctor_set(v___x_122_, 0, v___x_127_);
v___x_129_ = v___x_122_;
goto v_reusejp_128_;
}
else
{
lean_object* v_reuseFailAlloc_130_; 
v_reuseFailAlloc_130_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_130_, 0, v___x_127_);
lean_ctor_set(v_reuseFailAlloc_130_, 1, v___x_124_);
v___x_129_ = v_reuseFailAlloc_130_;
goto v_reusejp_128_;
}
v_reusejp_128_:
{
return v___x_129_;
}
}
else
{
lean_del_object(v___x_122_);
lean_dec(v_snd_120_);
v_a_113_ = v___x_125_;
goto v___jp_112_;
}
}
}
}
v___jp_112_:
{
size_t v___x_114_; size_t v___x_115_; 
v___x_114_ = ((size_t)1ULL);
v___x_115_ = lean_usize_add(v_i_110_, v___x_114_);
v_i_110_ = v___x_115_;
v_b_111_ = v_a_113_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_ManifestModule_partDigest_x3f_spec__0___boxed(lean_object* v_part_132_, lean_object* v_as_133_, lean_object* v_sz_134_, lean_object* v_i_135_, lean_object* v_b_136_){
_start:
{
size_t v_sz_boxed_137_; size_t v_i_boxed_138_; lean_object* v_res_139_; 
v_sz_boxed_137_ = lean_unbox_usize(v_sz_134_);
lean_dec(v_sz_134_);
v_i_boxed_138_ = lean_unbox_usize(v_i_135_);
lean_dec(v_i_135_);
v_res_139_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_ManifestModule_partDigest_x3f_spec__0(v_part_132_, v_as_133_, v_sz_boxed_137_, v_i_boxed_138_, v_b_136_);
lean_dec_ref(v_b_136_);
lean_dec_ref(v_as_133_);
lean_dec_ref(v_part_132_);
return v_res_139_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_ManifestModule_partDigest_x3f(lean_object* v_m_140_, lean_object* v_part_141_){
_start:
{
lean_object* v_parts_142_; lean_object* v___x_143_; lean_object* v___x_144_; size_t v_sz_145_; size_t v___x_146_; lean_object* v___x_147_; lean_object* v_fst_148_; 
v_parts_142_ = lean_ctor_get(v_m_140_, 8);
v___x_143_ = lean_box(0);
v___x_144_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_ManifestModule_partDigest_x3f_spec__0___closed__0));
v_sz_145_ = lean_array_size(v_parts_142_);
v___x_146_ = ((size_t)0ULL);
v___x_147_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_ManifestModule_partDigest_x3f_spec__0(v_part_141_, v_parts_142_, v_sz_145_, v___x_146_, v___x_144_);
v_fst_148_ = lean_ctor_get(v___x_147_, 0);
lean_inc(v_fst_148_);
lean_dec_ref(v___x_147_);
if (lean_obj_tag(v_fst_148_) == 0)
{
return v___x_143_;
}
else
{
lean_object* v_val_149_; 
v_val_149_ = lean_ctor_get(v_fst_148_, 0);
lean_inc(v_val_149_);
lean_dec_ref_known(v_fst_148_, 1);
return v_val_149_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_ManifestModule_partDigest_x3f___boxed(lean_object* v_m_150_, lean_object* v_part_151_){
_start:
{
lean_object* v_res_152_; 
v_res_152_ = l_Lake_Usage_ManifestModule_partDigest_x3f(v_m_150_, v_part_151_);
lean_dec_ref(v_part_151_);
lean_dec_ref(v_m_150_);
return v_res_152_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_ManifestModule_part_x3f(lean_object* v_m_153_, lean_object* v_part_154_){
_start:
{
lean_object* v___x_155_; 
v___x_155_ = l_Lake_Usage_ManifestModule_partDigest_x3f(v_m_153_, v_part_154_);
if (lean_obj_tag(v___x_155_) == 0)
{
lean_object* v___x_156_; 
v___x_156_ = lean_box(0);
return v___x_156_;
}
else
{
lean_object* v_val_157_; lean_object* v___x_159_; uint8_t v_isShared_160_; uint8_t v_isSharedCheck_165_; 
v_val_157_ = lean_ctor_get(v___x_155_, 0);
v_isSharedCheck_165_ = !lean_is_exclusive(v___x_155_);
if (v_isSharedCheck_165_ == 0)
{
v___x_159_ = v___x_155_;
v_isShared_160_ = v_isSharedCheck_165_;
goto v_resetjp_158_;
}
else
{
lean_inc(v_val_157_);
lean_dec(v___x_155_);
v___x_159_ = lean_box(0);
v_isShared_160_ = v_isSharedCheck_165_;
goto v_resetjp_158_;
}
v_resetjp_158_:
{
lean_object* v_sha256_161_; lean_object* v___x_163_; 
v_sha256_161_ = lean_ctor_get(v_val_157_, 0);
lean_inc_ref(v_sha256_161_);
lean_dec(v_val_157_);
if (v_isShared_160_ == 0)
{
lean_ctor_set(v___x_159_, 0, v_sha256_161_);
v___x_163_ = v___x_159_;
goto v_reusejp_162_;
}
else
{
lean_object* v_reuseFailAlloc_164_; 
v_reuseFailAlloc_164_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_164_, 0, v_sha256_161_);
v___x_163_ = v_reuseFailAlloc_164_;
goto v_reusejp_162_;
}
v_reusejp_162_:
{
return v___x_163_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_ManifestModule_part_x3f___boxed(lean_object* v_m_166_, lean_object* v_part_167_){
_start:
{
lean_object* v_res_168_; 
v_res_168_ = l_Lake_Usage_ManifestModule_part_x3f(v_m_166_, v_part_167_);
lean_dec_ref(v_part_167_);
lean_dec_ref(v_m_166_);
return v_res_168_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_optJson___at___00Lake_Usage_ManifestModule_toJson_spec__0(lean_object* v_x_202_){
_start:
{
if (lean_obj_tag(v_x_202_) == 0)
{
lean_object* v___x_203_; 
v___x_203_ = lean_box(0);
return v___x_203_;
}
else
{
lean_object* v_val_204_; lean_object* v___x_206_; uint8_t v_isShared_207_; uint8_t v_isSharedCheck_212_; 
v_val_204_ = lean_ctor_get(v_x_202_, 0);
v_isSharedCheck_212_ = !lean_is_exclusive(v_x_202_);
if (v_isSharedCheck_212_ == 0)
{
v___x_206_ = v_x_202_;
v_isShared_207_ = v_isSharedCheck_212_;
goto v_resetjp_205_;
}
else
{
lean_inc(v_val_204_);
lean_dec(v_x_202_);
v___x_206_ = lean_box(0);
v_isShared_207_ = v_isSharedCheck_212_;
goto v_resetjp_205_;
}
v_resetjp_205_:
{
lean_object* v___x_208_; lean_object* v___x_210_; 
v___x_208_ = l_Lake_Usage_BlobDigest_text(v_val_204_);
if (v_isShared_207_ == 0)
{
lean_ctor_set_tag(v___x_206_, 3);
lean_ctor_set(v___x_206_, 0, v___x_208_);
v___x_210_ = v___x_206_;
goto v_reusejp_209_;
}
else
{
lean_object* v_reuseFailAlloc_211_; 
v_reuseFailAlloc_211_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_211_, 0, v___x_208_);
v___x_210_ = v_reuseFailAlloc_211_;
goto v_reusejp_209_;
}
v_reusejp_209_:
{
return v___x_210_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_optJson___at___00Lake_Usage_ManifestModule_toJson_spec__1(lean_object* v_x_213_){
_start:
{
if (lean_obj_tag(v_x_213_) == 0)
{
lean_object* v___x_214_; 
v___x_214_ = lean_box(0);
return v___x_214_;
}
else
{
lean_object* v_val_215_; lean_object* v___x_217_; uint8_t v_isShared_218_; uint8_t v_isSharedCheck_222_; 
v_val_215_ = lean_ctor_get(v_x_213_, 0);
v_isSharedCheck_222_ = !lean_is_exclusive(v_x_213_);
if (v_isSharedCheck_222_ == 0)
{
v___x_217_ = v_x_213_;
v_isShared_218_ = v_isSharedCheck_222_;
goto v_resetjp_216_;
}
else
{
lean_inc(v_val_215_);
lean_dec(v_x_213_);
v___x_217_ = lean_box(0);
v_isShared_218_ = v_isSharedCheck_222_;
goto v_resetjp_216_;
}
v_resetjp_216_:
{
lean_object* v___x_220_; 
if (v_isShared_218_ == 0)
{
lean_ctor_set_tag(v___x_217_, 3);
v___x_220_ = v___x_217_;
goto v_reusejp_219_;
}
else
{
lean_object* v_reuseFailAlloc_221_; 
v_reuseFailAlloc_221_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_221_, 0, v_val_215_);
v___x_220_ = v_reuseFailAlloc_221_;
goto v_reusejp_219_;
}
v_reusejp_219_:
{
return v___x_220_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lake_Usage_ManifestModule_toJson_spec__2(lean_object* v_m_223_, lean_object* v_a_224_, lean_object* v_a_225_){
_start:
{
if (lean_obj_tag(v_a_224_) == 0)
{
lean_object* v___x_226_; 
v___x_226_ = l_List_reverse___redArg(v_a_225_);
return v___x_226_;
}
else
{
lean_object* v_head_227_; lean_object* v_tail_228_; lean_object* v___x_230_; uint8_t v_isShared_231_; uint8_t v_isSharedCheck_239_; 
v_head_227_ = lean_ctor_get(v_a_224_, 0);
v_tail_228_ = lean_ctor_get(v_a_224_, 1);
v_isSharedCheck_239_ = !lean_is_exclusive(v_a_224_);
if (v_isSharedCheck_239_ == 0)
{
v___x_230_ = v_a_224_;
v_isShared_231_ = v_isSharedCheck_239_;
goto v_resetjp_229_;
}
else
{
lean_inc(v_tail_228_);
lean_inc(v_head_227_);
lean_dec(v_a_224_);
v___x_230_ = lean_box(0);
v_isShared_231_ = v_isSharedCheck_239_;
goto v_resetjp_229_;
}
v_resetjp_229_:
{
lean_object* v___x_232_; lean_object* v___x_233_; lean_object* v___x_234_; lean_object* v___x_236_; 
v___x_232_ = l_Lake_Usage_ManifestModule_partDigest_x3f(v_m_223_, v_head_227_);
v___x_233_ = l_Lake_Usage_optJson___at___00Lake_Usage_ManifestModule_toJson_spec__0(v___x_232_);
v___x_234_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_234_, 0, v_head_227_);
lean_ctor_set(v___x_234_, 1, v___x_233_);
if (v_isShared_231_ == 0)
{
lean_ctor_set(v___x_230_, 1, v_a_225_);
lean_ctor_set(v___x_230_, 0, v___x_234_);
v___x_236_ = v___x_230_;
goto v_reusejp_235_;
}
else
{
lean_object* v_reuseFailAlloc_238_; 
v_reuseFailAlloc_238_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_238_, 0, v___x_234_);
lean_ctor_set(v_reuseFailAlloc_238_, 1, v_a_225_);
v___x_236_ = v_reuseFailAlloc_238_;
goto v_reusejp_235_;
}
v_reusejp_235_:
{
v_a_224_ = v_tail_228_;
v_a_225_ = v___x_236_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lake_Usage_ManifestModule_toJson_spec__2___boxed(lean_object* v_m_240_, lean_object* v_a_241_, lean_object* v_a_242_){
_start:
{
lean_object* v_res_243_; 
v_res_243_ = l_List_mapTR_loop___at___00Lake_Usage_ManifestModule_toJson_spec__2(v_m_240_, v_a_241_, v_a_242_);
lean_dec_ref(v_m_240_);
return v_res_243_;
}
}
static lean_object* _init_l_Lake_Usage_ManifestModule_toJson___closed__0(void){
_start:
{
lean_object* v___x_244_; lean_object* v___x_245_; 
v___x_244_ = l_Lake_Usage_outputParts;
v___x_245_ = lean_array_to_list(v___x_244_);
return v___x_245_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_ManifestModule_toJson(lean_object* v_m_246_){
_start:
{
lean_object* v_identity_247_; uint8_t v_kept_248_; lean_object* v_entry_249_; lean_object* v_entryBytes_250_; lean_object* v_trace_251_; lean_object* v_contrib_252_; lean_object* v_times_253_; lean_object* v_reads_254_; lean_object* v_readsBytes_255_; lean_object* v___x_256_; lean_object* v___x_257_; lean_object* v___x_258_; lean_object* v___x_259_; lean_object* v___x_260_; lean_object* v___x_261_; lean_object* v___x_262_; lean_object* v___x_263_; lean_object* v___x_264_; lean_object* v___x_265_; lean_object* v___x_266_; lean_object* v___x_267_; lean_object* v___x_268_; lean_object* v___x_269_; lean_object* v___x_270_; lean_object* v___x_271_; lean_object* v___x_272_; lean_object* v___x_273_; lean_object* v___x_274_; lean_object* v___x_275_; lean_object* v___x_276_; lean_object* v___x_277_; lean_object* v___x_278_; lean_object* v___x_279_; lean_object* v___x_280_; lean_object* v___x_281_; lean_object* v___x_282_; lean_object* v___x_283_; lean_object* v___x_284_; lean_object* v___x_285_; lean_object* v___x_286_; lean_object* v___x_287_; lean_object* v___x_288_; lean_object* v___x_289_; lean_object* v___x_290_; lean_object* v___x_291_; lean_object* v___x_292_; lean_object* v___x_293_; lean_object* v___x_294_; lean_object* v___x_295_; lean_object* v___x_296_; lean_object* v___x_297_; lean_object* v___x_298_; lean_object* v___x_299_; 
v_identity_247_ = lean_ctor_get(v_m_246_, 0);
v_kept_248_ = lean_ctor_get_uint8(v_m_246_, sizeof(void*)*9);
v_entry_249_ = lean_ctor_get(v_m_246_, 1);
v_entryBytes_250_ = lean_ctor_get(v_m_246_, 2);
v_trace_251_ = lean_ctor_get(v_m_246_, 3);
v_contrib_252_ = lean_ctor_get(v_m_246_, 4);
v_times_253_ = lean_ctor_get(v_m_246_, 5);
v_reads_254_ = lean_ctor_get(v_m_246_, 6);
v_readsBytes_255_ = lean_ctor_get(v_m_246_, 7);
v___x_256_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__3));
lean_inc_ref(v_identity_247_);
v___x_257_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_257_, 0, v_identity_247_);
v___x_258_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_258_, 0, v___x_256_);
lean_ctor_set(v___x_258_, 1, v___x_257_);
v___x_259_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__4));
v___x_260_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_260_, 0, v_kept_248_);
v___x_261_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_261_, 0, v___x_259_);
lean_ctor_set(v___x_261_, 1, v___x_260_);
v___x_262_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__1));
lean_inc(v_entry_249_);
v___x_263_ = l_Lake_Usage_optJson___at___00Lake_Usage_ManifestModule_toJson_spec__0(v_entry_249_);
v___x_264_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_264_, 0, v___x_262_);
lean_ctor_set(v___x_264_, 1, v___x_263_);
v___x_265_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__2));
lean_inc(v_entryBytes_250_);
v___x_266_ = l_Lake_Usage_optJson___at___00Lake_Usage_ManifestModule_toJson_spec__1(v_entryBytes_250_);
v___x_267_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_267_, 0, v___x_265_);
lean_ctor_set(v___x_267_, 1, v___x_266_);
v___x_268_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__9));
lean_inc(v_trace_251_);
v___x_269_ = l_Lake_Usage_optJson___at___00Lake_Usage_ManifestModule_toJson_spec__0(v_trace_251_);
v___x_270_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_270_, 0, v___x_268_);
lean_ctor_set(v___x_270_, 1, v___x_269_);
v___x_271_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__0));
lean_inc(v_contrib_252_);
v___x_272_ = l_Lake_Usage_optJson___at___00Lake_Usage_ManifestModule_toJson_spec__0(v_contrib_252_);
v___x_273_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_273_, 0, v___x_271_);
lean_ctor_set(v___x_273_, 1, v___x_272_);
v___x_274_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__8));
lean_inc(v_times_253_);
v___x_275_ = l_Lake_Usage_optJson___at___00Lake_Usage_ManifestModule_toJson_spec__0(v_times_253_);
v___x_276_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_276_, 0, v___x_274_);
lean_ctor_set(v___x_276_, 1, v___x_275_);
v___x_277_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__6));
lean_inc(v_reads_254_);
v___x_278_ = l_Lake_Usage_optJson___at___00Lake_Usage_ManifestModule_toJson_spec__0(v_reads_254_);
v___x_279_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_279_, 0, v___x_277_);
lean_ctor_set(v___x_279_, 1, v___x_278_);
v___x_280_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__7));
lean_inc(v_readsBytes_255_);
v___x_281_ = l_Lake_Usage_optJson___at___00Lake_Usage_ManifestModule_toJson_spec__1(v_readsBytes_255_);
v___x_282_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_282_, 0, v___x_280_);
lean_ctor_set(v___x_282_, 1, v___x_281_);
v___x_283_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__5));
v___x_284_ = lean_obj_once(&l_Lake_Usage_ManifestModule_toJson___closed__0, &l_Lake_Usage_ManifestModule_toJson___closed__0_once, _init_l_Lake_Usage_ManifestModule_toJson___closed__0);
v___x_285_ = lean_box(0);
v___x_286_ = l_List_mapTR_loop___at___00Lake_Usage_ManifestModule_toJson_spec__2(v_m_246_, v___x_284_, v___x_285_);
lean_dec_ref(v_m_246_);
v___x_287_ = l_Lean_Json_mkObj(v___x_286_);
lean_dec(v___x_286_);
v___x_288_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_288_, 0, v___x_283_);
lean_ctor_set(v___x_288_, 1, v___x_287_);
v___x_289_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_289_, 0, v___x_288_);
lean_ctor_set(v___x_289_, 1, v___x_285_);
v___x_290_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_290_, 0, v___x_282_);
lean_ctor_set(v___x_290_, 1, v___x_289_);
v___x_291_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_291_, 0, v___x_279_);
lean_ctor_set(v___x_291_, 1, v___x_290_);
v___x_292_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_292_, 0, v___x_276_);
lean_ctor_set(v___x_292_, 1, v___x_291_);
v___x_293_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_293_, 0, v___x_273_);
lean_ctor_set(v___x_293_, 1, v___x_292_);
v___x_294_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_294_, 0, v___x_270_);
lean_ctor_set(v___x_294_, 1, v___x_293_);
v___x_295_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_295_, 0, v___x_267_);
lean_ctor_set(v___x_295_, 1, v___x_294_);
v___x_296_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_296_, 0, v___x_264_);
lean_ctor_set(v___x_296_, 1, v___x_295_);
v___x_297_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_297_, 0, v___x_261_);
lean_ctor_set(v___x_297_, 1, v___x_296_);
v___x_298_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_298_, 0, v___x_258_);
lean_ctor_set(v___x_298_, 1, v___x_297_);
v___x_299_ = l_Lean_Json_mkObj(v___x_298_);
lean_dec_ref_known(v___x_298_, 2);
return v___x_299_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_optField___at___00Lake_Usage_ManifestModule_fromJson_x3f_spec__0(lean_object* v_j_302_, lean_object* v_k_303_){
_start:
{
lean_object* v___x_304_; 
v___x_304_ = l_Lean_Json_getObjValD(v_j_302_, v_k_303_);
if (lean_obj_tag(v___x_304_) == 0)
{
lean_object* v___x_305_; 
v___x_305_ = ((lean_object*)(l_Lake_Usage_optField___at___00Lake_Usage_ManifestModule_fromJson_x3f_spec__0___closed__0));
return v___x_305_;
}
else
{
lean_object* v___x_306_; 
v___x_306_ = l_Lean_Json_getStr_x3f(v___x_304_);
if (lean_obj_tag(v___x_306_) == 0)
{
lean_object* v_a_307_; lean_object* v___x_309_; uint8_t v_isShared_310_; uint8_t v_isSharedCheck_314_; 
v_a_307_ = lean_ctor_get(v___x_306_, 0);
v_isSharedCheck_314_ = !lean_is_exclusive(v___x_306_);
if (v_isSharedCheck_314_ == 0)
{
v___x_309_ = v___x_306_;
v_isShared_310_ = v_isSharedCheck_314_;
goto v_resetjp_308_;
}
else
{
lean_inc(v_a_307_);
lean_dec(v___x_306_);
v___x_309_ = lean_box(0);
v_isShared_310_ = v_isSharedCheck_314_;
goto v_resetjp_308_;
}
v_resetjp_308_:
{
lean_object* v___x_312_; 
if (v_isShared_310_ == 0)
{
v___x_312_ = v___x_309_;
goto v_reusejp_311_;
}
else
{
lean_object* v_reuseFailAlloc_313_; 
v_reuseFailAlloc_313_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_313_, 0, v_a_307_);
v___x_312_ = v_reuseFailAlloc_313_;
goto v_reusejp_311_;
}
v_reusejp_311_:
{
return v___x_312_;
}
}
}
else
{
lean_object* v_a_315_; lean_object* v___x_317_; uint8_t v_isShared_318_; uint8_t v_isSharedCheck_329_; 
v_a_315_ = lean_ctor_get(v___x_306_, 0);
v_isSharedCheck_329_ = !lean_is_exclusive(v___x_306_);
if (v_isSharedCheck_329_ == 0)
{
v___x_317_ = v___x_306_;
v_isShared_318_ = v_isSharedCheck_329_;
goto v_resetjp_316_;
}
else
{
lean_inc(v_a_315_);
lean_dec(v___x_306_);
v___x_317_ = lean_box(0);
v_isShared_318_ = v_isSharedCheck_329_;
goto v_resetjp_316_;
}
v_resetjp_316_:
{
lean_object* v___x_319_; 
v___x_319_ = l_Lake_Usage_BlobDigest_ofString_x3f(v_a_315_);
if (lean_obj_tag(v___x_319_) == 0)
{
lean_object* v___x_320_; lean_object* v___x_321_; lean_object* v___x_322_; lean_object* v___x_324_; 
v___x_320_ = ((lean_object*)(l_Lake_Usage_instFromJsonBlobDigest___lam__0___closed__0));
v___x_321_ = l_String_quote(v_a_315_);
v___x_322_ = lean_string_append(v___x_320_, v___x_321_);
lean_dec_ref(v___x_321_);
if (v_isShared_318_ == 0)
{
lean_ctor_set_tag(v___x_317_, 0);
lean_ctor_set(v___x_317_, 0, v___x_322_);
v___x_324_ = v___x_317_;
goto v_reusejp_323_;
}
else
{
lean_object* v_reuseFailAlloc_325_; 
v_reuseFailAlloc_325_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_325_, 0, v___x_322_);
v___x_324_ = v_reuseFailAlloc_325_;
goto v_reusejp_323_;
}
v_reusejp_323_:
{
return v___x_324_;
}
}
else
{
lean_object* v___x_327_; 
lean_dec(v_a_315_);
if (v_isShared_318_ == 0)
{
lean_ctor_set(v___x_317_, 0, v___x_319_);
v___x_327_ = v___x_317_;
goto v_reusejp_326_;
}
else
{
lean_object* v_reuseFailAlloc_328_; 
v_reuseFailAlloc_328_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_328_, 0, v___x_319_);
v___x_327_ = v_reuseFailAlloc_328_;
goto v_reusejp_326_;
}
v_reusejp_326_:
{
return v___x_327_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_optField___at___00Lake_Usage_ManifestModule_fromJson_x3f_spec__0___boxed(lean_object* v_j_330_, lean_object* v_k_331_){
_start:
{
lean_object* v_res_332_; 
v_res_332_ = l_Lake_Usage_optField___at___00Lake_Usage_ManifestModule_fromJson_x3f_spec__0(v_j_330_, v_k_331_);
lean_dec_ref(v_k_331_);
return v_res_332_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_ManifestModule_fromJson_x3f_spec__1(lean_object* v_j_333_, lean_object* v_k_334_){
_start:
{
lean_object* v___x_335_; lean_object* v___x_336_; 
v___x_335_ = l_Lean_Json_getObjValD(v_j_333_, v_k_334_);
v___x_336_ = l_Lake_Sha256_fromJson_x3f(v___x_335_);
return v___x_336_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_ManifestModule_fromJson_x3f_spec__1___boxed(lean_object* v_j_337_, lean_object* v_k_338_){
_start:
{
lean_object* v_res_339_; 
v_res_339_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_ManifestModule_fromJson_x3f_spec__1(v_j_337_, v_k_338_);
lean_dec_ref(v_k_338_);
return v_res_339_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_ManifestModule_fromJson_x3f_spec__2(lean_object* v_j_340_, lean_object* v_k_341_){
_start:
{
lean_object* v___x_342_; lean_object* v___x_343_; 
v___x_342_ = l_Lean_Json_getObjValD(v_j_340_, v_k_341_);
v___x_343_ = l_Lean_Json_getBool_x3f(v___x_342_);
lean_dec(v___x_342_);
return v___x_343_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_ManifestModule_fromJson_x3f_spec__2___boxed(lean_object* v_j_344_, lean_object* v_k_345_){
_start:
{
lean_object* v_res_346_; 
v_res_346_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_ManifestModule_fromJson_x3f_spec__2(v_j_344_, v_k_345_);
lean_dec_ref(v_k_345_);
return v_res_346_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_optField___at___00Lake_Usage_ManifestModule_fromJson_x3f_spec__3(lean_object* v_j_349_, lean_object* v_k_350_){
_start:
{
lean_object* v___x_351_; 
v___x_351_ = l_Lean_Json_getObjValD(v_j_349_, v_k_350_);
if (lean_obj_tag(v___x_351_) == 0)
{
lean_object* v___x_352_; 
v___x_352_ = ((lean_object*)(l_Lake_Usage_optField___at___00Lake_Usage_ManifestModule_fromJson_x3f_spec__3___closed__0));
return v___x_352_;
}
else
{
lean_object* v___x_353_; 
v___x_353_ = l_Lean_Json_getStr_x3f(v___x_351_);
if (lean_obj_tag(v___x_353_) == 0)
{
lean_object* v_a_354_; lean_object* v___x_356_; uint8_t v_isShared_357_; uint8_t v_isSharedCheck_361_; 
v_a_354_ = lean_ctor_get(v___x_353_, 0);
v_isSharedCheck_361_ = !lean_is_exclusive(v___x_353_);
if (v_isSharedCheck_361_ == 0)
{
v___x_356_ = v___x_353_;
v_isShared_357_ = v_isSharedCheck_361_;
goto v_resetjp_355_;
}
else
{
lean_inc(v_a_354_);
lean_dec(v___x_353_);
v___x_356_ = lean_box(0);
v_isShared_357_ = v_isSharedCheck_361_;
goto v_resetjp_355_;
}
v_resetjp_355_:
{
lean_object* v___x_359_; 
if (v_isShared_357_ == 0)
{
v___x_359_ = v___x_356_;
goto v_reusejp_358_;
}
else
{
lean_object* v_reuseFailAlloc_360_; 
v_reuseFailAlloc_360_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_360_, 0, v_a_354_);
v___x_359_ = v_reuseFailAlloc_360_;
goto v_reusejp_358_;
}
v_reusejp_358_:
{
return v___x_359_;
}
}
}
else
{
lean_object* v_a_362_; lean_object* v___x_364_; uint8_t v_isShared_365_; uint8_t v_isSharedCheck_370_; 
v_a_362_ = lean_ctor_get(v___x_353_, 0);
v_isSharedCheck_370_ = !lean_is_exclusive(v___x_353_);
if (v_isSharedCheck_370_ == 0)
{
v___x_364_ = v___x_353_;
v_isShared_365_ = v_isSharedCheck_370_;
goto v_resetjp_363_;
}
else
{
lean_inc(v_a_362_);
lean_dec(v___x_353_);
v___x_364_ = lean_box(0);
v_isShared_365_ = v_isSharedCheck_370_;
goto v_resetjp_363_;
}
v_resetjp_363_:
{
lean_object* v___x_366_; lean_object* v___x_368_; 
v___x_366_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_366_, 0, v_a_362_);
if (v_isShared_365_ == 0)
{
lean_ctor_set(v___x_364_, 0, v___x_366_);
v___x_368_ = v___x_364_;
goto v_reusejp_367_;
}
else
{
lean_object* v_reuseFailAlloc_369_; 
v_reuseFailAlloc_369_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_369_, 0, v___x_366_);
v___x_368_ = v_reuseFailAlloc_369_;
goto v_reusejp_367_;
}
v_reusejp_367_:
{
return v___x_368_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_optField___at___00Lake_Usage_ManifestModule_fromJson_x3f_spec__3___boxed(lean_object* v_j_371_, lean_object* v_k_372_){
_start:
{
lean_object* v_res_373_; 
v_res_373_ = l_Lake_Usage_optField___at___00Lake_Usage_ManifestModule_fromJson_x3f_spec__3(v_j_371_, v_k_372_);
lean_dec_ref(v_k_372_);
return v_res_373_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_ManifestModule_fromJson_x3f_spec__4(lean_object* v_a_374_, size_t v_sz_375_, size_t v_i_376_, lean_object* v_bs_377_){
_start:
{
uint8_t v___x_378_; 
v___x_378_ = lean_usize_dec_lt(v_i_376_, v_sz_375_);
if (v___x_378_ == 0)
{
lean_object* v___x_379_; 
lean_dec(v_a_374_);
v___x_379_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_379_, 0, v_bs_377_);
return v___x_379_;
}
else
{
lean_object* v_v_380_; lean_object* v___x_381_; 
v_v_380_ = lean_array_uget(v_bs_377_, v_i_376_);
lean_inc(v_a_374_);
v___x_381_ = l_Lake_Usage_optField___at___00Lake_Usage_ManifestModule_fromJson_x3f_spec__0(v_a_374_, v_v_380_);
if (lean_obj_tag(v___x_381_) == 0)
{
lean_object* v_a_382_; lean_object* v___x_384_; uint8_t v_isShared_385_; uint8_t v_isSharedCheck_389_; 
lean_dec(v_v_380_);
lean_dec_ref(v_bs_377_);
lean_dec(v_a_374_);
v_a_382_ = lean_ctor_get(v___x_381_, 0);
v_isSharedCheck_389_ = !lean_is_exclusive(v___x_381_);
if (v_isSharedCheck_389_ == 0)
{
v___x_384_ = v___x_381_;
v_isShared_385_ = v_isSharedCheck_389_;
goto v_resetjp_383_;
}
else
{
lean_inc(v_a_382_);
lean_dec(v___x_381_);
v___x_384_ = lean_box(0);
v_isShared_385_ = v_isSharedCheck_389_;
goto v_resetjp_383_;
}
v_resetjp_383_:
{
lean_object* v___x_387_; 
if (v_isShared_385_ == 0)
{
v___x_387_ = v___x_384_;
goto v_reusejp_386_;
}
else
{
lean_object* v_reuseFailAlloc_388_; 
v_reuseFailAlloc_388_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_388_, 0, v_a_382_);
v___x_387_ = v_reuseFailAlloc_388_;
goto v_reusejp_386_;
}
v_reusejp_386_:
{
return v___x_387_;
}
}
}
else
{
lean_object* v_a_390_; lean_object* v___x_391_; lean_object* v_bs_x27_392_; lean_object* v___x_393_; size_t v___x_394_; size_t v___x_395_; lean_object* v___x_396_; 
v_a_390_ = lean_ctor_get(v___x_381_, 0);
lean_inc(v_a_390_);
lean_dec_ref_known(v___x_381_, 1);
v___x_391_ = lean_unsigned_to_nat(0u);
v_bs_x27_392_ = lean_array_uset(v_bs_377_, v_i_376_, v___x_391_);
v___x_393_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_393_, 0, v_v_380_);
lean_ctor_set(v___x_393_, 1, v_a_390_);
v___x_394_ = ((size_t)1ULL);
v___x_395_ = lean_usize_add(v_i_376_, v___x_394_);
v___x_396_ = lean_array_uset(v_bs_x27_392_, v_i_376_, v___x_393_);
v_i_376_ = v___x_395_;
v_bs_377_ = v___x_396_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_ManifestModule_fromJson_x3f_spec__4___boxed(lean_object* v_a_398_, lean_object* v_sz_399_, lean_object* v_i_400_, lean_object* v_bs_401_){
_start:
{
size_t v_sz_boxed_402_; size_t v_i_boxed_403_; lean_object* v_res_404_; 
v_sz_boxed_402_ = lean_unbox_usize(v_sz_399_);
lean_dec(v_sz_399_);
v_i_boxed_403_ = lean_unbox_usize(v_i_400_);
lean_dec(v_i_400_);
v_res_404_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_ManifestModule_fromJson_x3f_spec__4(v_a_398_, v_sz_boxed_402_, v_i_boxed_403_, v_bs_401_);
return v_res_404_;
}
}
static size_t _init_l_Lake_Usage_ManifestModule_fromJson_x3f___closed__1(void){
_start:
{
lean_object* v___x_406_; size_t v_sz_407_; 
v___x_406_ = l_Lake_Usage_outputParts;
v_sz_407_ = lean_array_size(v___x_406_);
return v_sz_407_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_ManifestModule_fromJson_x3f(lean_object* v_what_409_, lean_object* v_j_410_){
_start:
{
lean_object* v___x_411_; lean_object* v___x_412_; 
v___x_411_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys));
lean_inc(v_j_410_);
lean_inc_ref(v_what_409_);
v___x_412_ = l_Lake_Usage_exactKeys(v_what_409_, v_j_410_, v___x_411_);
if (lean_obj_tag(v___x_412_) == 0)
{
lean_object* v_a_413_; lean_object* v___x_415_; uint8_t v_isShared_416_; uint8_t v_isSharedCheck_420_; 
lean_dec(v_j_410_);
lean_dec_ref(v_what_409_);
v_a_413_ = lean_ctor_get(v___x_412_, 0);
v_isSharedCheck_420_ = !lean_is_exclusive(v___x_412_);
if (v_isSharedCheck_420_ == 0)
{
v___x_415_ = v___x_412_;
v_isShared_416_ = v_isSharedCheck_420_;
goto v_resetjp_414_;
}
else
{
lean_inc(v_a_413_);
lean_dec(v___x_412_);
v___x_415_ = lean_box(0);
v_isShared_416_ = v_isSharedCheck_420_;
goto v_resetjp_414_;
}
v_resetjp_414_:
{
lean_object* v___x_418_; 
if (v_isShared_416_ == 0)
{
v___x_418_ = v___x_415_;
goto v_reusejp_417_;
}
else
{
lean_object* v_reuseFailAlloc_419_; 
v_reuseFailAlloc_419_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_419_, 0, v_a_413_);
v___x_418_ = v_reuseFailAlloc_419_;
goto v_reusejp_417_;
}
v_reusejp_417_:
{
return v___x_418_;
}
}
}
else
{
lean_object* v___x_421_; lean_object* v___x_422_; 
lean_dec_ref_known(v___x_412_, 1);
v___x_421_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__5));
lean_inc(v_j_410_);
v___x_422_ = l_Lean_Json_getObjVal_x3f(v_j_410_, v___x_421_);
if (lean_obj_tag(v___x_422_) == 0)
{
lean_object* v_a_423_; lean_object* v___x_425_; uint8_t v_isShared_426_; uint8_t v_isSharedCheck_430_; 
lean_dec(v_j_410_);
lean_dec_ref(v_what_409_);
v_a_423_ = lean_ctor_get(v___x_422_, 0);
v_isSharedCheck_430_ = !lean_is_exclusive(v___x_422_);
if (v_isSharedCheck_430_ == 0)
{
v___x_425_ = v___x_422_;
v_isShared_426_ = v_isSharedCheck_430_;
goto v_resetjp_424_;
}
else
{
lean_inc(v_a_423_);
lean_dec(v___x_422_);
v___x_425_ = lean_box(0);
v_isShared_426_ = v_isSharedCheck_430_;
goto v_resetjp_424_;
}
v_resetjp_424_:
{
lean_object* v___x_428_; 
if (v_isShared_426_ == 0)
{
v___x_428_ = v___x_425_;
goto v_reusejp_427_;
}
else
{
lean_object* v_reuseFailAlloc_429_; 
v_reuseFailAlloc_429_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_429_, 0, v_a_423_);
v___x_428_ = v_reuseFailAlloc_429_;
goto v_reusejp_427_;
}
v_reusejp_427_:
{
return v___x_428_;
}
}
}
else
{
lean_object* v_a_431_; lean_object* v___x_432_; lean_object* v___x_433_; lean_object* v___x_434_; lean_object* v___x_435_; 
v_a_431_ = lean_ctor_get(v___x_422_, 0);
lean_inc_n(v_a_431_, 2);
lean_dec_ref_known(v___x_422_, 1);
v___x_432_ = ((lean_object*)(l_Lake_Usage_ManifestModule_fromJson_x3f___closed__0));
lean_inc_ref(v_what_409_);
v___x_433_ = lean_string_append(v_what_409_, v___x_432_);
v___x_434_ = l_Lake_Usage_outputParts;
v___x_435_ = l_Lake_Usage_exactKeys(v___x_433_, v_a_431_, v___x_434_);
if (lean_obj_tag(v___x_435_) == 0)
{
lean_object* v_a_436_; lean_object* v___x_438_; uint8_t v_isShared_439_; uint8_t v_isSharedCheck_443_; 
lean_dec(v_a_431_);
lean_dec(v_j_410_);
lean_dec_ref(v_what_409_);
v_a_436_ = lean_ctor_get(v___x_435_, 0);
v_isSharedCheck_443_ = !lean_is_exclusive(v___x_435_);
if (v_isSharedCheck_443_ == 0)
{
v___x_438_ = v___x_435_;
v_isShared_439_ = v_isSharedCheck_443_;
goto v_resetjp_437_;
}
else
{
lean_inc(v_a_436_);
lean_dec(v___x_435_);
v___x_438_ = lean_box(0);
v_isShared_439_ = v_isSharedCheck_443_;
goto v_resetjp_437_;
}
v_resetjp_437_:
{
lean_object* v___x_441_; 
if (v_isShared_439_ == 0)
{
v___x_441_ = v___x_438_;
goto v_reusejp_440_;
}
else
{
lean_object* v_reuseFailAlloc_442_; 
v_reuseFailAlloc_442_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_442_, 0, v_a_436_);
v___x_441_ = v_reuseFailAlloc_442_;
goto v_reusejp_440_;
}
v_reusejp_440_:
{
return v___x_441_;
}
}
}
else
{
lean_object* v___x_444_; lean_object* v___x_445_; 
lean_dec_ref_known(v___x_435_, 1);
v___x_444_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__3));
lean_inc(v_j_410_);
v___x_445_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_ManifestModule_fromJson_x3f_spec__1(v_j_410_, v___x_444_);
if (lean_obj_tag(v___x_445_) == 0)
{
lean_object* v_a_446_; lean_object* v___x_448_; uint8_t v_isShared_449_; uint8_t v_isSharedCheck_453_; 
lean_dec(v_a_431_);
lean_dec(v_j_410_);
lean_dec_ref(v_what_409_);
v_a_446_ = lean_ctor_get(v___x_445_, 0);
v_isSharedCheck_453_ = !lean_is_exclusive(v___x_445_);
if (v_isSharedCheck_453_ == 0)
{
v___x_448_ = v___x_445_;
v_isShared_449_ = v_isSharedCheck_453_;
goto v_resetjp_447_;
}
else
{
lean_inc(v_a_446_);
lean_dec(v___x_445_);
v___x_448_ = lean_box(0);
v_isShared_449_ = v_isSharedCheck_453_;
goto v_resetjp_447_;
}
v_resetjp_447_:
{
lean_object* v___x_451_; 
if (v_isShared_449_ == 0)
{
v___x_451_ = v___x_448_;
goto v_reusejp_450_;
}
else
{
lean_object* v_reuseFailAlloc_452_; 
v_reuseFailAlloc_452_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_452_, 0, v_a_446_);
v___x_451_ = v_reuseFailAlloc_452_;
goto v_reusejp_450_;
}
v_reusejp_450_:
{
return v___x_451_;
}
}
}
else
{
lean_object* v_a_454_; lean_object* v___x_455_; lean_object* v___x_456_; 
v_a_454_ = lean_ctor_get(v___x_445_, 0);
lean_inc(v_a_454_);
lean_dec_ref_known(v___x_445_, 1);
v___x_455_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__4));
lean_inc(v_j_410_);
v___x_456_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_ManifestModule_fromJson_x3f_spec__2(v_j_410_, v___x_455_);
if (lean_obj_tag(v___x_456_) == 0)
{
lean_object* v_a_457_; lean_object* v___x_459_; uint8_t v_isShared_460_; uint8_t v_isSharedCheck_464_; 
lean_dec(v_a_454_);
lean_dec(v_a_431_);
lean_dec(v_j_410_);
lean_dec_ref(v_what_409_);
v_a_457_ = lean_ctor_get(v___x_456_, 0);
v_isSharedCheck_464_ = !lean_is_exclusive(v___x_456_);
if (v_isSharedCheck_464_ == 0)
{
v___x_459_ = v___x_456_;
v_isShared_460_ = v_isSharedCheck_464_;
goto v_resetjp_458_;
}
else
{
lean_inc(v_a_457_);
lean_dec(v___x_456_);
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
v_reuseFailAlloc_463_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_463_, 0, v_a_457_);
v___x_462_ = v_reuseFailAlloc_463_;
goto v_reusejp_461_;
}
v_reusejp_461_:
{
return v___x_462_;
}
}
}
else
{
lean_object* v_a_465_; lean_object* v___x_466_; lean_object* v___x_467_; 
v_a_465_ = lean_ctor_get(v___x_456_, 0);
lean_inc(v_a_465_);
lean_dec_ref_known(v___x_456_, 1);
v___x_466_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__1));
lean_inc(v_j_410_);
v___x_467_ = l_Lake_Usage_optField___at___00Lake_Usage_ManifestModule_fromJson_x3f_spec__0(v_j_410_, v___x_466_);
if (lean_obj_tag(v___x_467_) == 0)
{
lean_object* v_a_468_; lean_object* v___x_470_; uint8_t v_isShared_471_; uint8_t v_isSharedCheck_475_; 
lean_dec(v_a_465_);
lean_dec(v_a_454_);
lean_dec(v_a_431_);
lean_dec(v_j_410_);
lean_dec_ref(v_what_409_);
v_a_468_ = lean_ctor_get(v___x_467_, 0);
v_isSharedCheck_475_ = !lean_is_exclusive(v___x_467_);
if (v_isSharedCheck_475_ == 0)
{
v___x_470_ = v___x_467_;
v_isShared_471_ = v_isSharedCheck_475_;
goto v_resetjp_469_;
}
else
{
lean_inc(v_a_468_);
lean_dec(v___x_467_);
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
v_reuseFailAlloc_474_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_474_, 0, v_a_468_);
v___x_473_ = v_reuseFailAlloc_474_;
goto v_reusejp_472_;
}
v_reusejp_472_:
{
return v___x_473_;
}
}
}
else
{
lean_object* v_a_476_; lean_object* v___x_477_; lean_object* v___x_478_; 
v_a_476_ = lean_ctor_get(v___x_467_, 0);
lean_inc(v_a_476_);
lean_dec_ref_known(v___x_467_, 1);
v___x_477_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__2));
lean_inc(v_j_410_);
v___x_478_ = l_Lake_Usage_optField___at___00Lake_Usage_ManifestModule_fromJson_x3f_spec__3(v_j_410_, v___x_477_);
if (lean_obj_tag(v___x_478_) == 0)
{
lean_object* v_a_479_; lean_object* v___x_481_; uint8_t v_isShared_482_; uint8_t v_isSharedCheck_486_; 
lean_dec(v_a_476_);
lean_dec(v_a_465_);
lean_dec(v_a_454_);
lean_dec(v_a_431_);
lean_dec(v_j_410_);
lean_dec_ref(v_what_409_);
v_a_479_ = lean_ctor_get(v___x_478_, 0);
v_isSharedCheck_486_ = !lean_is_exclusive(v___x_478_);
if (v_isSharedCheck_486_ == 0)
{
v___x_481_ = v___x_478_;
v_isShared_482_ = v_isSharedCheck_486_;
goto v_resetjp_480_;
}
else
{
lean_inc(v_a_479_);
lean_dec(v___x_478_);
v___x_481_ = lean_box(0);
v_isShared_482_ = v_isSharedCheck_486_;
goto v_resetjp_480_;
}
v_resetjp_480_:
{
lean_object* v___x_484_; 
if (v_isShared_482_ == 0)
{
v___x_484_ = v___x_481_;
goto v_reusejp_483_;
}
else
{
lean_object* v_reuseFailAlloc_485_; 
v_reuseFailAlloc_485_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_485_, 0, v_a_479_);
v___x_484_ = v_reuseFailAlloc_485_;
goto v_reusejp_483_;
}
v_reusejp_483_:
{
return v___x_484_;
}
}
}
else
{
lean_object* v_a_487_; lean_object* v___x_488_; lean_object* v___x_489_; 
v_a_487_ = lean_ctor_get(v___x_478_, 0);
lean_inc(v_a_487_);
lean_dec_ref_known(v___x_478_, 1);
v___x_488_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__9));
lean_inc(v_j_410_);
v___x_489_ = l_Lake_Usage_optField___at___00Lake_Usage_ManifestModule_fromJson_x3f_spec__0(v_j_410_, v___x_488_);
if (lean_obj_tag(v___x_489_) == 0)
{
lean_object* v_a_490_; lean_object* v___x_492_; uint8_t v_isShared_493_; uint8_t v_isSharedCheck_497_; 
lean_dec(v_a_487_);
lean_dec(v_a_476_);
lean_dec(v_a_465_);
lean_dec(v_a_454_);
lean_dec(v_a_431_);
lean_dec(v_j_410_);
lean_dec_ref(v_what_409_);
v_a_490_ = lean_ctor_get(v___x_489_, 0);
v_isSharedCheck_497_ = !lean_is_exclusive(v___x_489_);
if (v_isSharedCheck_497_ == 0)
{
v___x_492_ = v___x_489_;
v_isShared_493_ = v_isSharedCheck_497_;
goto v_resetjp_491_;
}
else
{
lean_inc(v_a_490_);
lean_dec(v___x_489_);
v___x_492_ = lean_box(0);
v_isShared_493_ = v_isSharedCheck_497_;
goto v_resetjp_491_;
}
v_resetjp_491_:
{
lean_object* v___x_495_; 
if (v_isShared_493_ == 0)
{
v___x_495_ = v___x_492_;
goto v_reusejp_494_;
}
else
{
lean_object* v_reuseFailAlloc_496_; 
v_reuseFailAlloc_496_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_496_, 0, v_a_490_);
v___x_495_ = v_reuseFailAlloc_496_;
goto v_reusejp_494_;
}
v_reusejp_494_:
{
return v___x_495_;
}
}
}
else
{
lean_object* v_a_498_; lean_object* v___x_499_; lean_object* v___x_500_; 
v_a_498_ = lean_ctor_get(v___x_489_, 0);
lean_inc(v_a_498_);
lean_dec_ref_known(v___x_489_, 1);
v___x_499_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__0));
lean_inc(v_j_410_);
v___x_500_ = l_Lake_Usage_optField___at___00Lake_Usage_ManifestModule_fromJson_x3f_spec__0(v_j_410_, v___x_499_);
if (lean_obj_tag(v___x_500_) == 0)
{
lean_object* v_a_501_; lean_object* v___x_503_; uint8_t v_isShared_504_; uint8_t v_isSharedCheck_508_; 
lean_dec(v_a_498_);
lean_dec(v_a_487_);
lean_dec(v_a_476_);
lean_dec(v_a_465_);
lean_dec(v_a_454_);
lean_dec(v_a_431_);
lean_dec(v_j_410_);
lean_dec_ref(v_what_409_);
v_a_501_ = lean_ctor_get(v___x_500_, 0);
v_isSharedCheck_508_ = !lean_is_exclusive(v___x_500_);
if (v_isSharedCheck_508_ == 0)
{
v___x_503_ = v___x_500_;
v_isShared_504_ = v_isSharedCheck_508_;
goto v_resetjp_502_;
}
else
{
lean_inc(v_a_501_);
lean_dec(v___x_500_);
v___x_503_ = lean_box(0);
v_isShared_504_ = v_isSharedCheck_508_;
goto v_resetjp_502_;
}
v_resetjp_502_:
{
lean_object* v___x_506_; 
if (v_isShared_504_ == 0)
{
v___x_506_ = v___x_503_;
goto v_reusejp_505_;
}
else
{
lean_object* v_reuseFailAlloc_507_; 
v_reuseFailAlloc_507_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_507_, 0, v_a_501_);
v___x_506_ = v_reuseFailAlloc_507_;
goto v_reusejp_505_;
}
v_reusejp_505_:
{
return v___x_506_;
}
}
}
else
{
lean_object* v_a_509_; lean_object* v___x_510_; lean_object* v___x_511_; 
v_a_509_ = lean_ctor_get(v___x_500_, 0);
lean_inc(v_a_509_);
lean_dec_ref_known(v___x_500_, 1);
v___x_510_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__8));
lean_inc(v_j_410_);
v___x_511_ = l_Lake_Usage_optField___at___00Lake_Usage_ManifestModule_fromJson_x3f_spec__0(v_j_410_, v___x_510_);
if (lean_obj_tag(v___x_511_) == 0)
{
lean_object* v_a_512_; lean_object* v___x_514_; uint8_t v_isShared_515_; uint8_t v_isSharedCheck_519_; 
lean_dec(v_a_509_);
lean_dec(v_a_498_);
lean_dec(v_a_487_);
lean_dec(v_a_476_);
lean_dec(v_a_465_);
lean_dec(v_a_454_);
lean_dec(v_a_431_);
lean_dec(v_j_410_);
lean_dec_ref(v_what_409_);
v_a_512_ = lean_ctor_get(v___x_511_, 0);
v_isSharedCheck_519_ = !lean_is_exclusive(v___x_511_);
if (v_isSharedCheck_519_ == 0)
{
v___x_514_ = v___x_511_;
v_isShared_515_ = v_isSharedCheck_519_;
goto v_resetjp_513_;
}
else
{
lean_inc(v_a_512_);
lean_dec(v___x_511_);
v___x_514_ = lean_box(0);
v_isShared_515_ = v_isSharedCheck_519_;
goto v_resetjp_513_;
}
v_resetjp_513_:
{
lean_object* v___x_517_; 
if (v_isShared_515_ == 0)
{
v___x_517_ = v___x_514_;
goto v_reusejp_516_;
}
else
{
lean_object* v_reuseFailAlloc_518_; 
v_reuseFailAlloc_518_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_518_, 0, v_a_512_);
v___x_517_ = v_reuseFailAlloc_518_;
goto v_reusejp_516_;
}
v_reusejp_516_:
{
return v___x_517_;
}
}
}
else
{
lean_object* v_a_520_; lean_object* v___x_521_; lean_object* v___x_522_; 
v_a_520_ = lean_ctor_get(v___x_511_, 0);
lean_inc(v_a_520_);
lean_dec_ref_known(v___x_511_, 1);
v___x_521_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__6));
lean_inc(v_j_410_);
v___x_522_ = l_Lake_Usage_optField___at___00Lake_Usage_ManifestModule_fromJson_x3f_spec__0(v_j_410_, v___x_521_);
if (lean_obj_tag(v___x_522_) == 0)
{
lean_object* v_a_523_; lean_object* v___x_525_; uint8_t v_isShared_526_; uint8_t v_isSharedCheck_530_; 
lean_dec(v_a_520_);
lean_dec(v_a_509_);
lean_dec(v_a_498_);
lean_dec(v_a_487_);
lean_dec(v_a_476_);
lean_dec(v_a_465_);
lean_dec(v_a_454_);
lean_dec(v_a_431_);
lean_dec(v_j_410_);
lean_dec_ref(v_what_409_);
v_a_523_ = lean_ctor_get(v___x_522_, 0);
v_isSharedCheck_530_ = !lean_is_exclusive(v___x_522_);
if (v_isSharedCheck_530_ == 0)
{
v___x_525_ = v___x_522_;
v_isShared_526_ = v_isSharedCheck_530_;
goto v_resetjp_524_;
}
else
{
lean_inc(v_a_523_);
lean_dec(v___x_522_);
v___x_525_ = lean_box(0);
v_isShared_526_ = v_isSharedCheck_530_;
goto v_resetjp_524_;
}
v_resetjp_524_:
{
lean_object* v___x_528_; 
if (v_isShared_526_ == 0)
{
v___x_528_ = v___x_525_;
goto v_reusejp_527_;
}
else
{
lean_object* v_reuseFailAlloc_529_; 
v_reuseFailAlloc_529_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_529_, 0, v_a_523_);
v___x_528_ = v_reuseFailAlloc_529_;
goto v_reusejp_527_;
}
v_reusejp_527_:
{
return v___x_528_;
}
}
}
else
{
lean_object* v_a_531_; lean_object* v___x_532_; lean_object* v___x_533_; 
v_a_531_ = lean_ctor_get(v___x_522_, 0);
lean_inc(v_a_531_);
lean_dec_ref_known(v___x_522_, 1);
v___x_532_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__7));
v___x_533_ = l_Lake_Usage_optField___at___00Lake_Usage_ManifestModule_fromJson_x3f_spec__3(v_j_410_, v___x_532_);
if (lean_obj_tag(v___x_533_) == 0)
{
lean_object* v_a_534_; lean_object* v___x_536_; uint8_t v_isShared_537_; uint8_t v_isSharedCheck_541_; 
lean_dec(v_a_531_);
lean_dec(v_a_520_);
lean_dec(v_a_509_);
lean_dec(v_a_498_);
lean_dec(v_a_487_);
lean_dec(v_a_476_);
lean_dec(v_a_465_);
lean_dec(v_a_454_);
lean_dec(v_a_431_);
lean_dec_ref(v_what_409_);
v_a_534_ = lean_ctor_get(v___x_533_, 0);
v_isSharedCheck_541_ = !lean_is_exclusive(v___x_533_);
if (v_isSharedCheck_541_ == 0)
{
v___x_536_ = v___x_533_;
v_isShared_537_ = v_isSharedCheck_541_;
goto v_resetjp_535_;
}
else
{
lean_inc(v_a_534_);
lean_dec(v___x_533_);
v___x_536_ = lean_box(0);
v_isShared_537_ = v_isSharedCheck_541_;
goto v_resetjp_535_;
}
v_resetjp_535_:
{
lean_object* v___x_539_; 
if (v_isShared_537_ == 0)
{
v___x_539_ = v___x_536_;
goto v_reusejp_538_;
}
else
{
lean_object* v_reuseFailAlloc_540_; 
v_reuseFailAlloc_540_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_540_, 0, v_a_534_);
v___x_539_ = v_reuseFailAlloc_540_;
goto v_reusejp_538_;
}
v_reusejp_538_:
{
return v___x_539_;
}
}
}
else
{
lean_object* v_a_542_; size_t v_sz_543_; size_t v___x_544_; lean_object* v___x_545_; 
v_a_542_ = lean_ctor_get(v___x_533_, 0);
lean_inc(v_a_542_);
lean_dec_ref_known(v___x_533_, 1);
v_sz_543_ = lean_usize_once(&l_Lake_Usage_ManifestModule_fromJson_x3f___closed__1, &l_Lake_Usage_ManifestModule_fromJson_x3f___closed__1_once, _init_l_Lake_Usage_ManifestModule_fromJson_x3f___closed__1);
v___x_544_ = ((size_t)0ULL);
v___x_545_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_ManifestModule_fromJson_x3f_spec__4(v_a_431_, v_sz_543_, v___x_544_, v___x_434_);
if (lean_obj_tag(v___x_545_) == 0)
{
lean_object* v_a_546_; lean_object* v___x_548_; uint8_t v_isShared_549_; uint8_t v_isSharedCheck_553_; 
lean_dec(v_a_542_);
lean_dec(v_a_531_);
lean_dec(v_a_520_);
lean_dec(v_a_509_);
lean_dec(v_a_498_);
lean_dec(v_a_487_);
lean_dec(v_a_476_);
lean_dec(v_a_465_);
lean_dec(v_a_454_);
lean_dec_ref(v_what_409_);
v_a_546_ = lean_ctor_get(v___x_545_, 0);
v_isSharedCheck_553_ = !lean_is_exclusive(v___x_545_);
if (v_isSharedCheck_553_ == 0)
{
v___x_548_ = v___x_545_;
v_isShared_549_ = v_isSharedCheck_553_;
goto v_resetjp_547_;
}
else
{
lean_inc(v_a_546_);
lean_dec(v___x_545_);
v___x_548_ = lean_box(0);
v_isShared_549_ = v_isSharedCheck_553_;
goto v_resetjp_547_;
}
v_resetjp_547_:
{
lean_object* v___x_551_; 
if (v_isShared_549_ == 0)
{
v___x_551_ = v___x_548_;
goto v_reusejp_550_;
}
else
{
lean_object* v_reuseFailAlloc_552_; 
v_reuseFailAlloc_552_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_552_, 0, v_a_546_);
v___x_551_ = v_reuseFailAlloc_552_;
goto v_reusejp_550_;
}
v_reusejp_550_:
{
return v___x_551_;
}
}
}
else
{
lean_object* v_a_554_; lean_object* v___x_556_; uint8_t v_isShared_557_; uint8_t v_isSharedCheck_572_; 
v_a_554_ = lean_ctor_get(v___x_545_, 0);
v_isSharedCheck_572_ = !lean_is_exclusive(v___x_545_);
if (v_isSharedCheck_572_ == 0)
{
v___x_556_ = v___x_545_;
v_isShared_557_ = v_isSharedCheck_572_;
goto v_resetjp_555_;
}
else
{
lean_inc(v_a_554_);
lean_dec(v___x_545_);
v___x_556_ = lean_box(0);
v_isShared_557_ = v_isSharedCheck_572_;
goto v_resetjp_555_;
}
v_resetjp_555_:
{
lean_object* v___x_558_; uint8_t v___x_559_; uint8_t v___x_560_; 
lean_inc(v_a_476_);
v___x_558_ = lean_alloc_ctor(0, 9, 1);
lean_ctor_set(v___x_558_, 0, v_a_454_);
lean_ctor_set(v___x_558_, 1, v_a_476_);
lean_ctor_set(v___x_558_, 2, v_a_487_);
lean_ctor_set(v___x_558_, 3, v_a_498_);
lean_ctor_set(v___x_558_, 4, v_a_509_);
lean_ctor_set(v___x_558_, 5, v_a_520_);
lean_ctor_set(v___x_558_, 6, v_a_531_);
lean_ctor_set(v___x_558_, 7, v_a_542_);
lean_ctor_set(v___x_558_, 8, v_a_554_);
v___x_559_ = lean_unbox(v_a_465_);
lean_ctor_set_uint8(v___x_558_, sizeof(void*)*9, v___x_559_);
v___x_560_ = lean_unbox(v_a_465_);
lean_dec(v_a_465_);
if (v___x_560_ == 0)
{
lean_object* v___x_562_; 
lean_dec(v_a_476_);
lean_dec_ref(v_what_409_);
if (v_isShared_557_ == 0)
{
lean_ctor_set(v___x_556_, 0, v___x_558_);
v___x_562_ = v___x_556_;
goto v_reusejp_561_;
}
else
{
lean_object* v_reuseFailAlloc_563_; 
v_reuseFailAlloc_563_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_563_, 0, v___x_558_);
v___x_562_ = v_reuseFailAlloc_563_;
goto v_reusejp_561_;
}
v_reusejp_561_:
{
return v___x_562_;
}
}
else
{
if (lean_obj_tag(v_a_476_) == 0)
{
lean_object* v___x_564_; lean_object* v___x_565_; lean_object* v___x_567_; 
lean_dec_ref_known(v___x_558_, 9);
v___x_564_ = ((lean_object*)(l_Lake_Usage_ManifestModule_fromJson_x3f___closed__2));
v___x_565_ = lean_string_append(v_what_409_, v___x_564_);
if (v_isShared_557_ == 0)
{
lean_ctor_set_tag(v___x_556_, 0);
lean_ctor_set(v___x_556_, 0, v___x_565_);
v___x_567_ = v___x_556_;
goto v_reusejp_566_;
}
else
{
lean_object* v_reuseFailAlloc_568_; 
v_reuseFailAlloc_568_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_568_, 0, v___x_565_);
v___x_567_ = v_reuseFailAlloc_568_;
goto v_reusejp_566_;
}
v_reusejp_566_:
{
return v___x_567_;
}
}
else
{
lean_object* v___x_570_; 
lean_dec_ref_known(v_a_476_, 1);
lean_dec_ref(v_what_409_);
if (v_isShared_557_ == 0)
{
lean_ctor_set(v___x_556_, 0, v___x_558_);
v___x_570_ = v___x_556_;
goto v_reusejp_569_;
}
else
{
lean_object* v_reuseFailAlloc_571_; 
v_reuseFailAlloc_571_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_571_, 0, v___x_558_);
v___x_570_ = v_reuseFailAlloc_571_;
goto v_reusejp_569_;
}
v_reusejp_569_:
{
return v___x_570_;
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
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound_spec__0(lean_object* v_x_573_, lean_object* v_x_574_){
_start:
{
if (lean_obj_tag(v_x_573_) == 0)
{
if (lean_obj_tag(v_x_574_) == 0)
{
uint8_t v___x_575_; 
v___x_575_ = 1;
return v___x_575_;
}
else
{
uint8_t v___x_576_; 
v___x_576_ = 0;
return v___x_576_;
}
}
else
{
if (lean_obj_tag(v_x_574_) == 0)
{
uint8_t v___x_577_; 
v___x_577_ = 0;
return v___x_577_;
}
else
{
lean_object* v_val_578_; lean_object* v_val_579_; uint8_t v___x_580_; 
v_val_578_ = lean_ctor_get(v_x_573_, 0);
v_val_579_ = lean_ctor_get(v_x_574_, 0);
v___x_580_ = l_Lake_instBEqSha256_beq(v_val_578_, v_val_579_);
return v___x_580_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound_spec__0___boxed(lean_object* v_x_581_, lean_object* v_x_582_){
_start:
{
uint8_t v_res_583_; lean_object* v_r_584_; 
v_res_583_ = l_instBEqOption_beq___at___00__private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound_spec__0(v_x_581_, v_x_582_);
lean_dec(v_x_582_);
lean_dec(v_x_581_);
v_r_584_ = lean_box(v_res_583_);
return v_r_584_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___lam__0(lean_object* v___x_590_, lean_object* v_what_591_, lean_object* v_val_592_, lean_object* v_field_593_, lean_object* v_row_594_){
_start:
{
lean_object* v___x_595_; lean_object* v___y_597_; 
v___x_595_ = l_Lake_Usage_RetainedEntry_digest_x3f(v___x_590_, v_field_593_);
if (lean_obj_tag(v_row_594_) == 0)
{
lean_object* v___x_610_; 
v___x_610_ = lean_box(0);
v___y_597_ = v___x_610_;
goto v___jp_596_;
}
else
{
lean_object* v_val_611_; lean_object* v___x_613_; uint8_t v_isShared_614_; uint8_t v_isSharedCheck_619_; 
v_val_611_ = lean_ctor_get(v_row_594_, 0);
v_isSharedCheck_619_ = !lean_is_exclusive(v_row_594_);
if (v_isSharedCheck_619_ == 0)
{
v___x_613_ = v_row_594_;
v_isShared_614_ = v_isSharedCheck_619_;
goto v_resetjp_612_;
}
else
{
lean_inc(v_val_611_);
lean_dec(v_row_594_);
v___x_613_ = lean_box(0);
v_isShared_614_ = v_isSharedCheck_619_;
goto v_resetjp_612_;
}
v_resetjp_612_:
{
lean_object* v_sha256_615_; lean_object* v___x_617_; 
v_sha256_615_ = lean_ctor_get(v_val_611_, 0);
lean_inc_ref(v_sha256_615_);
lean_dec(v_val_611_);
if (v_isShared_614_ == 0)
{
lean_ctor_set(v___x_613_, 0, v_sha256_615_);
v___x_617_ = v___x_613_;
goto v_reusejp_616_;
}
else
{
lean_object* v_reuseFailAlloc_618_; 
v_reuseFailAlloc_618_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_618_, 0, v_sha256_615_);
v___x_617_ = v_reuseFailAlloc_618_;
goto v_reusejp_616_;
}
v_reusejp_616_:
{
v___y_597_ = v___x_617_;
goto v___jp_596_;
}
}
}
v___jp_596_:
{
uint8_t v___x_598_; 
v___x_598_ = l_instBEqOption_beq___at___00__private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound_spec__0(v___x_595_, v___y_597_);
lean_dec(v___y_597_);
lean_dec(v___x_595_);
if (v___x_598_ == 0)
{
lean_object* v___x_599_; lean_object* v___x_600_; lean_object* v___x_601_; lean_object* v___x_602_; lean_object* v___x_603_; lean_object* v___x_604_; lean_object* v___x_605_; lean_object* v___x_606_; lean_object* v___x_607_; lean_object* v___x_608_; 
v___x_599_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___lam__0___closed__0));
v___x_600_ = lean_string_append(v_what_591_, v___x_599_);
v___x_601_ = lean_string_append(v___x_600_, v_field_593_);
v___x_602_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___lam__0___closed__1));
v___x_603_ = lean_string_append(v___x_601_, v___x_602_);
v___x_604_ = l_Lake_Usage_BlobDigest_text(v_val_592_);
v___x_605_ = lean_string_append(v___x_603_, v___x_604_);
lean_dec_ref(v___x_604_);
v___x_606_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___lam__0___closed__2));
v___x_607_ = lean_string_append(v___x_605_, v___x_606_);
v___x_608_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_608_, 0, v___x_607_);
return v___x_608_;
}
else
{
lean_object* v___x_609_; 
lean_dec_ref(v_val_592_);
lean_dec_ref(v_what_591_);
v___x_609_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___lam__0___closed__3));
return v___x_609_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___lam__0___boxed(lean_object* v___x_620_, lean_object* v_what_621_, lean_object* v_val_622_, lean_object* v_field_623_, lean_object* v_row_624_){
_start:
{
lean_object* v_res_625_; 
v_res_625_ = l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___lam__0(v___x_620_, v_what_621_, v_val_622_, v_field_623_, v_row_624_);
lean_dec_ref(v_field_623_);
lean_dec_ref(v___x_620_);
return v_res_625_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound_spec__1_spec__1(lean_object* v_m_626_, lean_object* v___x_627_, lean_object* v_what_628_, lean_object* v_val_629_, lean_object* v_as_630_, size_t v_sz_631_, size_t v_i_632_, lean_object* v_b_633_){
_start:
{
uint8_t v___x_634_; 
v___x_634_ = lean_usize_dec_lt(v_i_632_, v_sz_631_);
if (v___x_634_ == 0)
{
lean_object* v___x_635_; 
lean_dec_ref(v_val_629_);
lean_dec_ref(v_what_628_);
v___x_635_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_635_, 0, v_b_633_);
return v___x_635_;
}
else
{
lean_object* v___x_636_; lean_object* v_a_637_; lean_object* v___x_638_; lean_object* v___x_639_; lean_object* v___y_641_; 
v___x_636_ = lean_box(0);
v_a_637_ = lean_array_uget_borrowed(v_as_630_, v_i_632_);
v___x_638_ = l_Lake_Usage_ManifestModule_partDigest_x3f(v_m_626_, v_a_637_);
v___x_639_ = l_Lake_Usage_RetainedEntry_digest_x3f(v___x_627_, v_a_637_);
if (lean_obj_tag(v___x_638_) == 0)
{
lean_object* v___x_656_; 
v___x_656_ = lean_box(0);
v___y_641_ = v___x_656_;
goto v___jp_640_;
}
else
{
lean_object* v_val_657_; lean_object* v___x_659_; uint8_t v_isShared_660_; uint8_t v_isSharedCheck_665_; 
v_val_657_ = lean_ctor_get(v___x_638_, 0);
v_isSharedCheck_665_ = !lean_is_exclusive(v___x_638_);
if (v_isSharedCheck_665_ == 0)
{
v___x_659_ = v___x_638_;
v_isShared_660_ = v_isSharedCheck_665_;
goto v_resetjp_658_;
}
else
{
lean_inc(v_val_657_);
lean_dec(v___x_638_);
v___x_659_ = lean_box(0);
v_isShared_660_ = v_isSharedCheck_665_;
goto v_resetjp_658_;
}
v_resetjp_658_:
{
lean_object* v_sha256_661_; lean_object* v___x_663_; 
v_sha256_661_ = lean_ctor_get(v_val_657_, 0);
lean_inc_ref(v_sha256_661_);
lean_dec(v_val_657_);
if (v_isShared_660_ == 0)
{
lean_ctor_set(v___x_659_, 0, v_sha256_661_);
v___x_663_ = v___x_659_;
goto v_reusejp_662_;
}
else
{
lean_object* v_reuseFailAlloc_664_; 
v_reuseFailAlloc_664_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_664_, 0, v_sha256_661_);
v___x_663_ = v_reuseFailAlloc_664_;
goto v_reusejp_662_;
}
v_reusejp_662_:
{
v___y_641_ = v___x_663_;
goto v___jp_640_;
}
}
}
v___jp_640_:
{
uint8_t v___x_642_; 
v___x_642_ = l_instBEqOption_beq___at___00__private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound_spec__0(v___x_639_, v___y_641_);
lean_dec(v___y_641_);
lean_dec(v___x_639_);
if (v___x_642_ == 0)
{
lean_object* v___x_643_; lean_object* v___x_644_; lean_object* v___x_645_; lean_object* v___x_646_; lean_object* v___x_647_; lean_object* v___x_648_; lean_object* v___x_649_; lean_object* v___x_650_; lean_object* v___x_651_; lean_object* v___x_652_; 
v___x_643_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___lam__0___closed__0));
v___x_644_ = lean_string_append(v_what_628_, v___x_643_);
v___x_645_ = lean_string_append(v___x_644_, v_a_637_);
v___x_646_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___lam__0___closed__1));
v___x_647_ = lean_string_append(v___x_645_, v___x_646_);
v___x_648_ = l_Lake_Usage_BlobDigest_text(v_val_629_);
v___x_649_ = lean_string_append(v___x_647_, v___x_648_);
lean_dec_ref(v___x_648_);
v___x_650_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___lam__0___closed__2));
v___x_651_ = lean_string_append(v___x_649_, v___x_650_);
v___x_652_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_652_, 0, v___x_651_);
return v___x_652_;
}
else
{
size_t v___x_653_; size_t v___x_654_; 
v___x_653_ = ((size_t)1ULL);
v___x_654_ = lean_usize_add(v_i_632_, v___x_653_);
v_i_632_ = v___x_654_;
v_b_633_ = v___x_636_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound_spec__1_spec__1___boxed(lean_object* v_m_666_, lean_object* v___x_667_, lean_object* v_what_668_, lean_object* v_val_669_, lean_object* v_as_670_, lean_object* v_sz_671_, lean_object* v_i_672_, lean_object* v_b_673_){
_start:
{
size_t v_sz_boxed_674_; size_t v_i_boxed_675_; lean_object* v_res_676_; 
v_sz_boxed_674_ = lean_unbox_usize(v_sz_671_);
lean_dec(v_sz_671_);
v_i_boxed_675_ = lean_unbox_usize(v_i_672_);
lean_dec(v_i_672_);
v_res_676_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound_spec__1_spec__1(v_m_666_, v___x_667_, v_what_668_, v_val_669_, v_as_670_, v_sz_boxed_674_, v_i_boxed_675_, v_b_673_);
lean_dec_ref(v_as_670_);
lean_dec_ref(v___x_667_);
lean_dec_ref(v_m_666_);
return v_res_676_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound_spec__1(lean_object* v_m_677_, lean_object* v___x_678_, lean_object* v_what_679_, lean_object* v_val_680_, lean_object* v_as_681_, size_t v_sz_682_, size_t v_i_683_, lean_object* v_b_684_){
_start:
{
uint8_t v___x_685_; 
v___x_685_ = lean_usize_dec_lt(v_i_683_, v_sz_682_);
if (v___x_685_ == 0)
{
lean_object* v___x_686_; 
lean_dec_ref(v_val_680_);
lean_dec_ref(v_what_679_);
v___x_686_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_686_, 0, v_b_684_);
return v___x_686_;
}
else
{
lean_object* v___x_687_; lean_object* v_a_688_; lean_object* v___x_689_; lean_object* v___x_690_; lean_object* v___y_692_; 
v___x_687_ = lean_box(0);
v_a_688_ = lean_array_uget_borrowed(v_as_681_, v_i_683_);
v___x_689_ = l_Lake_Usage_ManifestModule_partDigest_x3f(v_m_677_, v_a_688_);
v___x_690_ = l_Lake_Usage_RetainedEntry_digest_x3f(v___x_678_, v_a_688_);
if (lean_obj_tag(v___x_689_) == 0)
{
lean_object* v___x_707_; 
v___x_707_ = lean_box(0);
v___y_692_ = v___x_707_;
goto v___jp_691_;
}
else
{
lean_object* v_val_708_; lean_object* v___x_710_; uint8_t v_isShared_711_; uint8_t v_isSharedCheck_716_; 
v_val_708_ = lean_ctor_get(v___x_689_, 0);
v_isSharedCheck_716_ = !lean_is_exclusive(v___x_689_);
if (v_isSharedCheck_716_ == 0)
{
v___x_710_ = v___x_689_;
v_isShared_711_ = v_isSharedCheck_716_;
goto v_resetjp_709_;
}
else
{
lean_inc(v_val_708_);
lean_dec(v___x_689_);
v___x_710_ = lean_box(0);
v_isShared_711_ = v_isSharedCheck_716_;
goto v_resetjp_709_;
}
v_resetjp_709_:
{
lean_object* v_sha256_712_; lean_object* v___x_714_; 
v_sha256_712_ = lean_ctor_get(v_val_708_, 0);
lean_inc_ref(v_sha256_712_);
lean_dec(v_val_708_);
if (v_isShared_711_ == 0)
{
lean_ctor_set(v___x_710_, 0, v_sha256_712_);
v___x_714_ = v___x_710_;
goto v_reusejp_713_;
}
else
{
lean_object* v_reuseFailAlloc_715_; 
v_reuseFailAlloc_715_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_715_, 0, v_sha256_712_);
v___x_714_ = v_reuseFailAlloc_715_;
goto v_reusejp_713_;
}
v_reusejp_713_:
{
v___y_692_ = v___x_714_;
goto v___jp_691_;
}
}
}
v___jp_691_:
{
uint8_t v___x_693_; 
v___x_693_ = l_instBEqOption_beq___at___00__private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound_spec__0(v___x_690_, v___y_692_);
lean_dec(v___y_692_);
lean_dec(v___x_690_);
if (v___x_693_ == 0)
{
lean_object* v___x_694_; lean_object* v___x_695_; lean_object* v___x_696_; lean_object* v___x_697_; lean_object* v___x_698_; lean_object* v___x_699_; lean_object* v___x_700_; lean_object* v___x_701_; lean_object* v___x_702_; lean_object* v___x_703_; 
v___x_694_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___lam__0___closed__0));
v___x_695_ = lean_string_append(v_what_679_, v___x_694_);
v___x_696_ = lean_string_append(v___x_695_, v_a_688_);
v___x_697_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___lam__0___closed__1));
v___x_698_ = lean_string_append(v___x_696_, v___x_697_);
v___x_699_ = l_Lake_Usage_BlobDigest_text(v_val_680_);
v___x_700_ = lean_string_append(v___x_698_, v___x_699_);
lean_dec_ref(v___x_699_);
v___x_701_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___lam__0___closed__2));
v___x_702_ = lean_string_append(v___x_700_, v___x_701_);
v___x_703_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_703_, 0, v___x_702_);
return v___x_703_;
}
else
{
size_t v___x_704_; size_t v___x_705_; lean_object* v___x_706_; 
v___x_704_ = ((size_t)1ULL);
v___x_705_ = lean_usize_add(v_i_683_, v___x_704_);
v___x_706_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound_spec__1_spec__1(v_m_677_, v___x_678_, v_what_679_, v_val_680_, v_as_681_, v_sz_682_, v___x_705_, v___x_687_);
return v___x_706_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound_spec__1___boxed(lean_object* v_m_717_, lean_object* v___x_718_, lean_object* v_what_719_, lean_object* v_val_720_, lean_object* v_as_721_, lean_object* v_sz_722_, lean_object* v_i_723_, lean_object* v_b_724_){
_start:
{
size_t v_sz_boxed_725_; size_t v_i_boxed_726_; lean_object* v_res_727_; 
v_sz_boxed_725_ = lean_unbox_usize(v_sz_722_);
lean_dec(v_sz_722_);
v_i_boxed_726_ = lean_unbox_usize(v_i_723_);
lean_dec(v_i_723_);
v_res_727_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound_spec__1(v_m_717_, v___x_718_, v_what_719_, v_val_720_, v_as_721_, v_sz_boxed_725_, v_i_boxed_726_, v_b_724_);
lean_dec_ref(v_as_721_);
lean_dec_ref(v___x_718_);
lean_dec_ref(v_m_717_);
return v_res_727_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg(lean_object* v_m_740_, lean_object* v_name_741_, lean_object* v_read_742_, lean_object* v_view_743_){
_start:
{
lean_object* v_identity_744_; lean_object* v_entry_745_; lean_object* v_entryBytes_746_; lean_object* v_trace_747_; lean_object* v_contrib_748_; lean_object* v_times_749_; lean_object* v_reads_750_; lean_object* v_readsBytes_751_; lean_object* v___x_752_; uint8_t v___x_753_; lean_object* v___x_754_; lean_object* v_what_755_; 
v_identity_744_ = lean_ctor_get(v_m_740_, 0);
v_entry_745_ = lean_ctor_get(v_m_740_, 1);
lean_inc(v_entry_745_);
v_entryBytes_746_ = lean_ctor_get(v_m_740_, 2);
lean_inc(v_entryBytes_746_);
v_trace_747_ = lean_ctor_get(v_m_740_, 3);
v_contrib_748_ = lean_ctor_get(v_m_740_, 4);
v_times_749_ = lean_ctor_get(v_m_740_, 5);
v_reads_750_ = lean_ctor_get(v_m_740_, 6);
lean_inc(v_reads_750_);
v_readsBytes_751_ = lean_ctor_get(v_m_740_, 7);
lean_inc(v_readsBytes_751_);
v___x_752_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___closed__0));
v___x_753_ = 1;
lean_inc(v_name_741_);
v___x_754_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_741_, v___x_753_);
v_what_755_ = lean_string_append(v___x_752_, v___x_754_);
lean_dec_ref(v___x_754_);
if (lean_obj_tag(v_entry_745_) == 1)
{
if (lean_obj_tag(v_entryBytes_746_) == 1)
{
lean_object* v_val_764_; lean_object* v___x_766_; uint8_t v_isShared_767_; uint8_t v_isSharedCheck_902_; 
v_val_764_ = lean_ctor_get(v_entry_745_, 0);
v_isSharedCheck_902_ = !lean_is_exclusive(v_entry_745_);
if (v_isSharedCheck_902_ == 0)
{
v___x_766_ = v_entry_745_;
v_isShared_767_ = v_isSharedCheck_902_;
goto v_resetjp_765_;
}
else
{
lean_inc(v_val_764_);
lean_dec(v_entry_745_);
v___x_766_ = lean_box(0);
v_isShared_767_ = v_isSharedCheck_902_;
goto v_resetjp_765_;
}
v_resetjp_765_:
{
lean_object* v_val_768_; lean_object* v___x_770_; uint8_t v_isShared_771_; uint8_t v_isSharedCheck_901_; 
v_val_768_ = lean_ctor_get(v_entryBytes_746_, 0);
v_isSharedCheck_901_ = !lean_is_exclusive(v_entryBytes_746_);
if (v_isSharedCheck_901_ == 0)
{
v___x_770_ = v_entryBytes_746_;
v_isShared_771_ = v_isSharedCheck_901_;
goto v_resetjp_769_;
}
else
{
lean_inc(v_val_768_);
lean_dec(v_entryBytes_746_);
v___x_770_ = lean_box(0);
v_isShared_771_ = v_isSharedCheck_901_;
goto v_resetjp_769_;
}
v_resetjp_769_:
{
lean_object* v___x_772_; lean_object* v___x_773_; uint8_t v___x_774_; 
v___x_772_ = lean_string_to_utf8(v_val_768_);
v___x_773_ = l_Lake_Usage_BlobDigest_ofBytes(v___x_772_);
v___x_774_ = l_Lake_Usage_instBEqBlobDigest_beq(v___x_773_, v_val_764_);
lean_dec_ref(v___x_773_);
if (v___x_774_ == 0)
{
lean_object* v___x_775_; lean_object* v___x_776_; lean_object* v___x_777_; lean_object* v___x_778_; lean_object* v___x_780_; 
lean_dec_ref(v___x_772_);
lean_del_object(v___x_770_);
lean_dec(v_readsBytes_751_);
lean_dec(v_reads_750_);
lean_dec_ref(v_view_743_);
lean_dec_ref(v_read_742_);
lean_dec(v_name_741_);
lean_dec_ref(v_m_740_);
v___x_775_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___closed__3));
v___x_776_ = lean_string_append(v_what_755_, v___x_775_);
v___x_777_ = l_Lake_Usage_BlobDigest_text(v_val_764_);
v___x_778_ = lean_string_append(v___x_776_, v___x_777_);
lean_dec_ref(v___x_777_);
if (v_isShared_767_ == 0)
{
lean_ctor_set_tag(v___x_766_, 0);
lean_ctor_set(v___x_766_, 0, v___x_778_);
v___x_780_ = v___x_766_;
goto v_reusejp_779_;
}
else
{
lean_object* v_reuseFailAlloc_781_; 
v_reuseFailAlloc_781_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_781_, 0, v___x_778_);
v___x_780_ = v_reuseFailAlloc_781_;
goto v_reusejp_779_;
}
v_reusejp_779_:
{
return v___x_780_;
}
}
else
{
lean_object* v_sha256_782_; lean_object* v___x_783_; 
v_sha256_782_ = lean_ctor_get(v_val_764_, 0);
lean_inc_ref(v_sha256_782_);
v___x_783_ = lean_apply_2(v_read_742_, v_sha256_782_, v___x_772_);
if (lean_obj_tag(v___x_783_) == 0)
{
lean_object* v_a_784_; lean_object* v___x_786_; uint8_t v_isShared_787_; uint8_t v_isSharedCheck_798_; 
lean_del_object(v___x_770_);
lean_del_object(v___x_766_);
lean_dec(v_readsBytes_751_);
lean_dec(v_reads_750_);
lean_dec_ref(v_view_743_);
lean_dec(v_name_741_);
lean_dec_ref(v_m_740_);
v_a_784_ = lean_ctor_get(v___x_783_, 0);
v_isSharedCheck_798_ = !lean_is_exclusive(v___x_783_);
if (v_isSharedCheck_798_ == 0)
{
v___x_786_ = v___x_783_;
v_isShared_787_ = v_isSharedCheck_798_;
goto v_resetjp_785_;
}
else
{
lean_inc(v_a_784_);
lean_dec(v___x_783_);
v___x_786_ = lean_box(0);
v_isShared_787_ = v_isSharedCheck_798_;
goto v_resetjp_785_;
}
v_resetjp_785_:
{
lean_object* v___x_788_; lean_object* v___x_789_; lean_object* v___x_790_; lean_object* v___x_791_; lean_object* v___x_792_; lean_object* v___x_793_; lean_object* v___x_794_; lean_object* v___x_796_; 
v___x_788_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___closed__4));
v___x_789_ = lean_string_append(v_what_755_, v___x_788_);
v___x_790_ = l_Lake_Usage_BlobDigest_text(v_val_764_);
v___x_791_ = lean_string_append(v___x_789_, v___x_790_);
lean_dec_ref(v___x_790_);
v___x_792_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___closed__5));
v___x_793_ = lean_string_append(v___x_791_, v___x_792_);
v___x_794_ = lean_string_append(v___x_793_, v_a_784_);
lean_dec(v_a_784_);
if (v_isShared_787_ == 0)
{
lean_ctor_set(v___x_786_, 0, v___x_794_);
v___x_796_ = v___x_786_;
goto v_reusejp_795_;
}
else
{
lean_object* v_reuseFailAlloc_797_; 
v_reuseFailAlloc_797_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_797_, 0, v___x_794_);
v___x_796_ = v_reuseFailAlloc_797_;
goto v_reusejp_795_;
}
v_reusejp_795_:
{
return v___x_796_;
}
}
}
else
{
lean_object* v_a_799_; lean_object* v___x_801_; uint8_t v_isShared_802_; uint8_t v_isSharedCheck_900_; 
v_a_799_ = lean_ctor_get(v___x_783_, 0);
v_isSharedCheck_900_ = !lean_is_exclusive(v___x_783_);
if (v_isSharedCheck_900_ == 0)
{
v___x_801_ = v___x_783_;
v_isShared_802_ = v_isSharedCheck_900_;
goto v_resetjp_800_;
}
else
{
lean_inc(v_a_799_);
lean_dec(v___x_783_);
v___x_801_ = lean_box(0);
v_isShared_802_ = v_isSharedCheck_900_;
goto v_resetjp_800_;
}
v_resetjp_800_:
{
lean_object* v___x_810_; lean_object* v_module_811_; lean_object* v_identity_812_; uint8_t v___x_828_; 
lean_inc(v_a_799_);
v___x_810_ = lean_apply_1(v_view_743_, v_a_799_);
v_module_811_ = lean_ctor_get(v___x_810_, 0);
lean_inc(v_module_811_);
v_identity_812_ = lean_ctor_get(v___x_810_, 1);
lean_inc_ref(v_identity_812_);
v___x_828_ = lean_name_eq(v_module_811_, v_name_741_);
lean_dec(v_name_741_);
if (v___x_828_ == 0)
{
lean_dec_ref(v___x_810_);
lean_del_object(v___x_801_);
lean_dec(v_a_799_);
lean_del_object(v___x_770_);
lean_dec(v_readsBytes_751_);
lean_dec(v_reads_750_);
lean_dec_ref(v_m_740_);
goto v___jp_813_;
}
else
{
uint8_t v___x_829_; 
v___x_829_ = l_Lake_instBEqSha256_beq(v_identity_812_, v_identity_744_);
if (v___x_829_ == 0)
{
lean_dec_ref(v___x_810_);
lean_del_object(v___x_801_);
lean_dec(v_a_799_);
lean_del_object(v___x_770_);
lean_dec(v_readsBytes_751_);
lean_dec(v_reads_750_);
lean_dec_ref(v_m_740_);
goto v___jp_813_;
}
else
{
lean_object* v___x_830_; lean_object* v___x_831_; 
lean_dec_ref(v_identity_812_);
lean_dec(v_module_811_);
lean_del_object(v___x_766_);
v___x_830_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__9));
lean_inc(v_trace_747_);
lean_inc(v_val_764_);
lean_inc_ref(v_what_755_);
v___x_831_ = l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___lam__0(v___x_810_, v_what_755_, v_val_764_, v___x_830_, v_trace_747_);
if (lean_obj_tag(v___x_831_) == 0)
{
lean_object* v_a_832_; lean_object* v___x_834_; uint8_t v_isShared_835_; uint8_t v_isSharedCheck_839_; 
lean_dec_ref(v___x_810_);
lean_del_object(v___x_801_);
lean_dec(v_a_799_);
lean_del_object(v___x_770_);
lean_dec(v_val_764_);
lean_dec_ref(v_what_755_);
lean_dec(v_readsBytes_751_);
lean_dec(v_reads_750_);
lean_dec_ref(v_m_740_);
v_a_832_ = lean_ctor_get(v___x_831_, 0);
v_isSharedCheck_839_ = !lean_is_exclusive(v___x_831_);
if (v_isSharedCheck_839_ == 0)
{
v___x_834_ = v___x_831_;
v_isShared_835_ = v_isSharedCheck_839_;
goto v_resetjp_833_;
}
else
{
lean_inc(v_a_832_);
lean_dec(v___x_831_);
v___x_834_ = lean_box(0);
v_isShared_835_ = v_isSharedCheck_839_;
goto v_resetjp_833_;
}
v_resetjp_833_:
{
lean_object* v___x_837_; 
if (v_isShared_835_ == 0)
{
v___x_837_ = v___x_834_;
goto v_reusejp_836_;
}
else
{
lean_object* v_reuseFailAlloc_838_; 
v_reuseFailAlloc_838_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_838_, 0, v_a_832_);
v___x_837_ = v_reuseFailAlloc_838_;
goto v_reusejp_836_;
}
v_reusejp_836_:
{
return v___x_837_;
}
}
}
else
{
lean_object* v___x_840_; lean_object* v___x_841_; 
lean_dec_ref_known(v___x_831_, 1);
v___x_840_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__0));
lean_inc(v_contrib_748_);
lean_inc(v_val_764_);
lean_inc_ref(v_what_755_);
v___x_841_ = l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___lam__0(v___x_810_, v_what_755_, v_val_764_, v___x_840_, v_contrib_748_);
if (lean_obj_tag(v___x_841_) == 0)
{
lean_object* v_a_842_; lean_object* v___x_844_; uint8_t v_isShared_845_; uint8_t v_isSharedCheck_849_; 
lean_dec_ref(v___x_810_);
lean_del_object(v___x_801_);
lean_dec(v_a_799_);
lean_del_object(v___x_770_);
lean_dec(v_val_764_);
lean_dec_ref(v_what_755_);
lean_dec(v_readsBytes_751_);
lean_dec(v_reads_750_);
lean_dec_ref(v_m_740_);
v_a_842_ = lean_ctor_get(v___x_841_, 0);
v_isSharedCheck_849_ = !lean_is_exclusive(v___x_841_);
if (v_isSharedCheck_849_ == 0)
{
v___x_844_ = v___x_841_;
v_isShared_845_ = v_isSharedCheck_849_;
goto v_resetjp_843_;
}
else
{
lean_inc(v_a_842_);
lean_dec(v___x_841_);
v___x_844_ = lean_box(0);
v_isShared_845_ = v_isSharedCheck_849_;
goto v_resetjp_843_;
}
v_resetjp_843_:
{
lean_object* v___x_847_; 
if (v_isShared_845_ == 0)
{
v___x_847_ = v___x_844_;
goto v_reusejp_846_;
}
else
{
lean_object* v_reuseFailAlloc_848_; 
v_reuseFailAlloc_848_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_848_, 0, v_a_842_);
v___x_847_ = v_reuseFailAlloc_848_;
goto v_reusejp_846_;
}
v_reusejp_846_:
{
return v___x_847_;
}
}
}
else
{
lean_object* v___x_850_; lean_object* v___x_851_; 
lean_dec_ref_known(v___x_841_, 1);
v___x_850_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__8));
lean_inc(v_times_749_);
lean_inc(v_val_764_);
lean_inc_ref(v_what_755_);
v___x_851_ = l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___lam__0(v___x_810_, v_what_755_, v_val_764_, v___x_850_, v_times_749_);
if (lean_obj_tag(v___x_851_) == 0)
{
lean_object* v_a_852_; lean_object* v___x_854_; uint8_t v_isShared_855_; uint8_t v_isSharedCheck_859_; 
lean_dec_ref(v___x_810_);
lean_del_object(v___x_801_);
lean_dec(v_a_799_);
lean_del_object(v___x_770_);
lean_dec(v_val_764_);
lean_dec_ref(v_what_755_);
lean_dec(v_readsBytes_751_);
lean_dec(v_reads_750_);
lean_dec_ref(v_m_740_);
v_a_852_ = lean_ctor_get(v___x_851_, 0);
v_isSharedCheck_859_ = !lean_is_exclusive(v___x_851_);
if (v_isSharedCheck_859_ == 0)
{
v___x_854_ = v___x_851_;
v_isShared_855_ = v_isSharedCheck_859_;
goto v_resetjp_853_;
}
else
{
lean_inc(v_a_852_);
lean_dec(v___x_851_);
v___x_854_ = lean_box(0);
v_isShared_855_ = v_isSharedCheck_859_;
goto v_resetjp_853_;
}
v_resetjp_853_:
{
lean_object* v___x_857_; 
if (v_isShared_855_ == 0)
{
v___x_857_ = v___x_854_;
goto v_reusejp_856_;
}
else
{
lean_object* v_reuseFailAlloc_858_; 
v_reuseFailAlloc_858_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_858_, 0, v_a_852_);
v___x_857_ = v_reuseFailAlloc_858_;
goto v_reusejp_856_;
}
v_reusejp_856_:
{
return v___x_857_;
}
}
}
else
{
lean_object* v___x_860_; lean_object* v___x_861_; 
lean_dec_ref_known(v___x_851_, 1);
v___x_860_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__6));
lean_inc(v_reads_750_);
lean_inc(v_val_764_);
lean_inc_ref(v_what_755_);
v___x_861_ = l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___lam__0(v___x_810_, v_what_755_, v_val_764_, v___x_860_, v_reads_750_);
if (lean_obj_tag(v___x_861_) == 0)
{
lean_object* v_a_862_; lean_object* v___x_864_; uint8_t v_isShared_865_; uint8_t v_isSharedCheck_869_; 
lean_dec_ref(v___x_810_);
lean_del_object(v___x_801_);
lean_dec(v_a_799_);
lean_del_object(v___x_770_);
lean_dec(v_val_764_);
lean_dec_ref(v_what_755_);
lean_dec(v_readsBytes_751_);
lean_dec(v_reads_750_);
lean_dec_ref(v_m_740_);
v_a_862_ = lean_ctor_get(v___x_861_, 0);
v_isSharedCheck_869_ = !lean_is_exclusive(v___x_861_);
if (v_isSharedCheck_869_ == 0)
{
v___x_864_ = v___x_861_;
v_isShared_865_ = v_isSharedCheck_869_;
goto v_resetjp_863_;
}
else
{
lean_inc(v_a_862_);
lean_dec(v___x_861_);
v___x_864_ = lean_box(0);
v_isShared_865_ = v_isSharedCheck_869_;
goto v_resetjp_863_;
}
v_resetjp_863_:
{
lean_object* v___x_867_; 
if (v_isShared_865_ == 0)
{
v___x_867_ = v___x_864_;
goto v_reusejp_866_;
}
else
{
lean_object* v_reuseFailAlloc_868_; 
v_reuseFailAlloc_868_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_868_, 0, v_a_862_);
v___x_867_ = v_reuseFailAlloc_868_;
goto v_reusejp_866_;
}
v_reusejp_866_:
{
return v___x_867_;
}
}
}
else
{
lean_object* v___x_870_; lean_object* v___x_871_; size_t v_sz_872_; size_t v___x_873_; lean_object* v___x_874_; 
lean_dec_ref_known(v___x_861_, 1);
v___x_870_ = l_Lake_Usage_outputParts;
v___x_871_ = lean_box(0);
v_sz_872_ = lean_usize_once(&l_Lake_Usage_ManifestModule_fromJson_x3f___closed__1, &l_Lake_Usage_ManifestModule_fromJson_x3f___closed__1_once, _init_l_Lake_Usage_ManifestModule_fromJson_x3f___closed__1);
v___x_873_ = ((size_t)0ULL);
lean_inc_ref(v_what_755_);
v___x_874_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound_spec__1(v_m_740_, v___x_810_, v_what_755_, v_val_764_, v___x_870_, v_sz_872_, v___x_873_, v___x_871_);
lean_dec_ref(v___x_810_);
lean_dec_ref(v_m_740_);
if (lean_obj_tag(v___x_874_) == 0)
{
lean_object* v_a_875_; lean_object* v___x_877_; uint8_t v_isShared_878_; uint8_t v_isSharedCheck_882_; 
lean_del_object(v___x_801_);
lean_dec(v_a_799_);
lean_del_object(v___x_770_);
lean_dec_ref(v_what_755_);
lean_dec(v_readsBytes_751_);
lean_dec(v_reads_750_);
v_a_875_ = lean_ctor_get(v___x_874_, 0);
v_isSharedCheck_882_ = !lean_is_exclusive(v___x_874_);
if (v_isSharedCheck_882_ == 0)
{
v___x_877_ = v___x_874_;
v_isShared_878_ = v_isSharedCheck_882_;
goto v_resetjp_876_;
}
else
{
lean_inc(v_a_875_);
lean_dec(v___x_874_);
v___x_877_ = lean_box(0);
v_isShared_878_ = v_isSharedCheck_882_;
goto v_resetjp_876_;
}
v_resetjp_876_:
{
lean_object* v___x_880_; 
if (v_isShared_878_ == 0)
{
v___x_880_ = v___x_877_;
goto v_reusejp_879_;
}
else
{
lean_object* v_reuseFailAlloc_881_; 
v_reuseFailAlloc_881_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_881_, 0, v_a_875_);
v___x_880_ = v_reuseFailAlloc_881_;
goto v_reusejp_879_;
}
v_reusejp_879_:
{
return v___x_880_;
}
}
}
else
{
lean_object* v___x_884_; uint8_t v_isShared_885_; uint8_t v_isSharedCheck_898_; 
v_isSharedCheck_898_ = !lean_is_exclusive(v___x_874_);
if (v_isSharedCheck_898_ == 0)
{
lean_object* v_unused_899_; 
v_unused_899_ = lean_ctor_get(v___x_874_, 0);
lean_dec(v_unused_899_);
v___x_884_ = v___x_874_;
v_isShared_885_ = v_isSharedCheck_898_;
goto v_resetjp_883_;
}
else
{
lean_dec(v___x_874_);
v___x_884_ = lean_box(0);
v_isShared_885_ = v_isSharedCheck_898_;
goto v_resetjp_883_;
}
v_resetjp_883_:
{
if (lean_obj_tag(v_reads_750_) == 0)
{
lean_del_object(v___x_884_);
if (lean_obj_tag(v_readsBytes_751_) == 0)
{
lean_dec_ref(v_what_755_);
goto v___jp_803_;
}
else
{
lean_del_object(v___x_801_);
lean_dec(v_a_799_);
lean_del_object(v___x_770_);
lean_dec(v_readsBytes_751_);
goto v___jp_760_;
}
}
else
{
if (lean_obj_tag(v_readsBytes_751_) == 1)
{
lean_object* v_val_886_; lean_object* v_val_887_; lean_object* v___x_888_; lean_object* v___x_889_; uint8_t v___x_890_; 
v_val_886_ = lean_ctor_get(v_reads_750_, 0);
lean_inc(v_val_886_);
lean_dec_ref_known(v_reads_750_, 1);
v_val_887_ = lean_ctor_get(v_readsBytes_751_, 0);
lean_inc(v_val_887_);
lean_dec_ref_known(v_readsBytes_751_, 1);
v___x_888_ = lean_string_to_utf8(v_val_887_);
v___x_889_ = l_Lake_Usage_BlobDigest_ofBytes(v___x_888_);
lean_dec_ref(v___x_888_);
v___x_890_ = l_Lake_Usage_instBEqBlobDigest_beq(v___x_889_, v_val_886_);
lean_dec_ref(v___x_889_);
if (v___x_890_ == 0)
{
lean_object* v___x_891_; lean_object* v___x_892_; lean_object* v___x_893_; lean_object* v___x_894_; lean_object* v___x_896_; 
lean_del_object(v___x_801_);
lean_dec(v_a_799_);
lean_del_object(v___x_770_);
v___x_891_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___closed__8));
v___x_892_ = lean_string_append(v_what_755_, v___x_891_);
v___x_893_ = l_Lake_Usage_BlobDigest_text(v_val_886_);
v___x_894_ = lean_string_append(v___x_892_, v___x_893_);
lean_dec_ref(v___x_893_);
if (v_isShared_885_ == 0)
{
lean_ctor_set_tag(v___x_884_, 0);
lean_ctor_set(v___x_884_, 0, v___x_894_);
v___x_896_ = v___x_884_;
goto v_reusejp_895_;
}
else
{
lean_object* v_reuseFailAlloc_897_; 
v_reuseFailAlloc_897_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_897_, 0, v___x_894_);
v___x_896_ = v_reuseFailAlloc_897_;
goto v_reusejp_895_;
}
v_reusejp_895_:
{
return v___x_896_;
}
}
else
{
lean_dec(v_val_886_);
lean_del_object(v___x_884_);
lean_dec_ref(v_what_755_);
goto v___jp_803_;
}
}
else
{
lean_dec_ref_known(v_reads_750_, 1);
lean_del_object(v___x_884_);
lean_del_object(v___x_801_);
lean_dec(v_a_799_);
lean_del_object(v___x_770_);
lean_dec(v_readsBytes_751_);
goto v___jp_760_;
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
v___jp_803_:
{
lean_object* v___x_805_; 
if (v_isShared_771_ == 0)
{
lean_ctor_set(v___x_770_, 0, v_a_799_);
v___x_805_ = v___x_770_;
goto v_reusejp_804_;
}
else
{
lean_object* v_reuseFailAlloc_809_; 
v_reuseFailAlloc_809_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_809_, 0, v_a_799_);
v___x_805_ = v_reuseFailAlloc_809_;
goto v_reusejp_804_;
}
v_reusejp_804_:
{
lean_object* v___x_807_; 
if (v_isShared_802_ == 0)
{
lean_ctor_set(v___x_801_, 0, v___x_805_);
v___x_807_ = v___x_801_;
goto v_reusejp_806_;
}
else
{
lean_object* v_reuseFailAlloc_808_; 
v_reuseFailAlloc_808_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_808_, 0, v___x_805_);
v___x_807_ = v_reuseFailAlloc_808_;
goto v_reusejp_806_;
}
v_reusejp_806_:
{
return v___x_807_;
}
}
}
v___jp_813_:
{
lean_object* v___x_814_; lean_object* v___x_815_; lean_object* v___x_816_; lean_object* v___x_817_; lean_object* v___x_818_; lean_object* v___x_819_; lean_object* v___x_820_; lean_object* v___x_821_; lean_object* v___x_822_; lean_object* v___x_823_; lean_object* v___x_824_; lean_object* v___x_826_; 
v___x_814_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___closed__4));
v___x_815_ = lean_string_append(v_what_755_, v___x_814_);
v___x_816_ = l_Lake_Usage_BlobDigest_text(v_val_764_);
v___x_817_ = lean_string_append(v___x_815_, v___x_816_);
lean_dec_ref(v___x_816_);
v___x_818_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___closed__6));
v___x_819_ = lean_string_append(v___x_817_, v___x_818_);
v___x_820_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_811_, v___x_774_);
v___x_821_ = lean_string_append(v___x_819_, v___x_820_);
lean_dec_ref(v___x_820_);
v___x_822_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___closed__7));
v___x_823_ = lean_string_append(v___x_821_, v___x_822_);
v___x_824_ = lean_string_append(v___x_823_, v_identity_812_);
lean_dec_ref(v_identity_812_);
if (v_isShared_767_ == 0)
{
lean_ctor_set_tag(v___x_766_, 0);
lean_ctor_set(v___x_766_, 0, v___x_824_);
v___x_826_ = v___x_766_;
goto v_reusejp_825_;
}
else
{
lean_object* v_reuseFailAlloc_827_; 
v_reuseFailAlloc_827_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_827_, 0, v___x_824_);
v___x_826_ = v_reuseFailAlloc_827_;
goto v_reusejp_825_;
}
v_reusejp_825_:
{
return v___x_826_;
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
lean_object* v_val_903_; lean_object* v___x_905_; uint8_t v_isShared_906_; uint8_t v_isSharedCheck_916_; 
lean_dec(v_readsBytes_751_);
lean_dec(v_reads_750_);
lean_dec(v_entryBytes_746_);
lean_dec_ref(v_view_743_);
lean_dec_ref(v_read_742_);
lean_dec(v_name_741_);
lean_dec_ref(v_m_740_);
v_val_903_ = lean_ctor_get(v_entry_745_, 0);
v_isSharedCheck_916_ = !lean_is_exclusive(v_entry_745_);
if (v_isSharedCheck_916_ == 0)
{
v___x_905_ = v_entry_745_;
v_isShared_906_ = v_isSharedCheck_916_;
goto v_resetjp_904_;
}
else
{
lean_inc(v_val_903_);
lean_dec(v_entry_745_);
v___x_905_ = lean_box(0);
v_isShared_906_ = v_isSharedCheck_916_;
goto v_resetjp_904_;
}
v_resetjp_904_:
{
lean_object* v___x_907_; lean_object* v___x_908_; lean_object* v___x_909_; lean_object* v___x_910_; lean_object* v___x_911_; lean_object* v___x_912_; lean_object* v___x_914_; 
v___x_907_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___closed__4));
v___x_908_ = lean_string_append(v_what_755_, v___x_907_);
v___x_909_ = l_Lake_Usage_BlobDigest_text(v_val_903_);
v___x_910_ = lean_string_append(v___x_908_, v___x_909_);
lean_dec_ref(v___x_909_);
v___x_911_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___closed__9));
v___x_912_ = lean_string_append(v___x_910_, v___x_911_);
if (v_isShared_906_ == 0)
{
lean_ctor_set_tag(v___x_905_, 0);
lean_ctor_set(v___x_905_, 0, v___x_912_);
v___x_914_ = v___x_905_;
goto v_reusejp_913_;
}
else
{
lean_object* v_reuseFailAlloc_915_; 
v_reuseFailAlloc_915_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_915_, 0, v___x_912_);
v___x_914_ = v_reuseFailAlloc_915_;
goto v_reusejp_913_;
}
v_reusejp_913_:
{
return v___x_914_;
}
}
}
}
else
{
lean_dec(v_reads_750_);
lean_dec(v_entry_745_);
lean_dec_ref(v_view_743_);
lean_dec_ref(v_read_742_);
lean_dec(v_name_741_);
lean_dec_ref(v_m_740_);
if (lean_obj_tag(v_entryBytes_746_) == 0)
{
if (lean_obj_tag(v_readsBytes_751_) == 0)
{
lean_object* v___x_917_; 
lean_dec_ref(v_what_755_);
v___x_917_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___closed__10));
return v___x_917_;
}
else
{
lean_dec_ref_known(v_readsBytes_751_, 1);
goto v___jp_756_;
}
}
else
{
lean_dec_ref_known(v_entryBytes_746_, 1);
lean_dec(v_readsBytes_751_);
goto v___jp_756_;
}
}
v___jp_756_:
{
lean_object* v___x_757_; lean_object* v___x_758_; lean_object* v___x_759_; 
v___x_757_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___closed__1));
v___x_758_ = lean_string_append(v_what_755_, v___x_757_);
v___x_759_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_759_, 0, v___x_758_);
return v___x_759_;
}
v___jp_760_:
{
lean_object* v___x_761_; lean_object* v___x_762_; lean_object* v___x_763_; 
v___x_761_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg___closed__2));
v___x_762_ = lean_string_append(v_what_755_, v___x_761_);
v___x_763_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_763_, 0, v___x_762_);
return v___x_763_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound(lean_object* v_00_u03b1_918_, lean_object* v_m_919_, lean_object* v_name_920_, lean_object* v_read_921_, lean_object* v_view_922_){
_start:
{
lean_object* v___x_923_; 
v___x_923_ = l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg(v_m_919_, v_name_920_, v_read_921_, v_view_922_);
return v___x_923_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_ManifestModule_check___lam__0(lean_object* v_x_927_, lean_object* v_bytes_928_){
_start:
{
uint8_t v___x_929_; 
v___x_929_ = lean_string_validate_utf8(v_bytes_928_);
if (v___x_929_ == 0)
{
lean_object* v___x_930_; 
lean_dec_ref(v_bytes_928_);
v___x_930_ = ((lean_object*)(l_Lake_Usage_ManifestModule_check___lam__0___closed__1));
return v___x_930_;
}
else
{
lean_object* v___x_931_; lean_object* v___x_932_; 
v___x_931_ = lean_string_from_utf8_unchecked(v_bytes_928_);
v___x_932_ = l_Lean_Json_parse(v___x_931_);
if (lean_obj_tag(v___x_932_) == 0)
{
lean_object* v_a_933_; lean_object* v___x_935_; uint8_t v_isShared_936_; uint8_t v_isSharedCheck_940_; 
v_a_933_ = lean_ctor_get(v___x_932_, 0);
v_isSharedCheck_940_ = !lean_is_exclusive(v___x_932_);
if (v_isSharedCheck_940_ == 0)
{
v___x_935_ = v___x_932_;
v_isShared_936_ = v_isSharedCheck_940_;
goto v_resetjp_934_;
}
else
{
lean_inc(v_a_933_);
lean_dec(v___x_932_);
v___x_935_ = lean_box(0);
v_isShared_936_ = v_isSharedCheck_940_;
goto v_resetjp_934_;
}
v_resetjp_934_:
{
lean_object* v___x_938_; 
if (v_isShared_936_ == 0)
{
v___x_938_ = v___x_935_;
goto v_reusejp_937_;
}
else
{
lean_object* v_reuseFailAlloc_939_; 
v_reuseFailAlloc_939_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_939_, 0, v_a_933_);
v___x_938_ = v_reuseFailAlloc_939_;
goto v_reusejp_937_;
}
v_reusejp_937_:
{
return v___x_938_;
}
}
}
else
{
lean_object* v_a_941_; lean_object* v___x_942_; 
v_a_941_ = lean_ctor_get(v___x_932_, 0);
lean_inc(v_a_941_);
lean_dec_ref_known(v___x_932_, 1);
v___x_942_ = l_Lake_Usage_Entry_fromJson_x3f(v_a_941_);
return v___x_942_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_ManifestModule_check___lam__0___boxed(lean_object* v_x_943_, lean_object* v_bytes_944_){
_start:
{
lean_object* v_res_945_; 
v_res_945_ = l_Lake_Usage_ManifestModule_check___lam__0(v_x_943_, v_bytes_944_);
lean_dec_ref(v_x_943_);
return v_res_945_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_ManifestModule_check(lean_object* v_m_948_, lean_object* v_name_949_){
_start:
{
lean_object* v___f_950_; lean_object* v___x_951_; lean_object* v___x_952_; 
v___f_950_ = ((lean_object*)(l_Lake_Usage_ManifestModule_check___closed__0));
v___x_951_ = ((lean_object*)(l_Lake_Usage_ManifestModule_check___closed__1));
v___x_952_ = l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg(v_m_948_, v_name_949_, v___f_950_, v___x_951_);
return v___x_952_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_ManifestModule_retained_x3f___lam__0(lean_object* v___y_953_){
_start:
{
lean_inc_ref(v___y_953_);
return v___y_953_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_ManifestModule_retained_x3f___lam__0___boxed(lean_object* v___y_954_){
_start:
{
lean_object* v_res_955_; 
v_res_955_ = l_Lake_Usage_ManifestModule_retained_x3f___lam__0(v___y_954_);
lean_dec_ref(v___y_954_);
return v_res_955_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_ManifestModule_retained_x3f(lean_object* v_m_958_, lean_object* v_name_959_){
_start:
{
lean_object* v___f_960_; lean_object* v___x_961_; lean_object* v___x_962_; 
v___f_960_ = ((lean_object*)(l_Lake_Usage_ManifestModule_retained_x3f___closed__0));
v___x_961_ = ((lean_object*)(l_Lake_Usage_ManifestModule_retained_x3f___closed__1));
v___x_962_ = l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_ManifestModule_bound___redArg(v_m_958_, v_name_959_, v___x_961_, v___f_960_);
return v___x_962_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_Manifest_toJson_spec__0_spec__0(lean_object* v_init_963_, lean_object* v_x_964_){
_start:
{
if (lean_obj_tag(v_x_964_) == 0)
{
lean_object* v_k_965_; lean_object* v_v_966_; lean_object* v_l_967_; lean_object* v_r_968_; lean_object* v___x_969_; uint8_t v___x_970_; lean_object* v___x_971_; lean_object* v___x_972_; lean_object* v___x_973_; lean_object* v___x_974_; 
v_k_965_ = lean_ctor_get(v_x_964_, 1);
lean_inc(v_k_965_);
v_v_966_ = lean_ctor_get(v_x_964_, 2);
lean_inc(v_v_966_);
v_l_967_ = lean_ctor_get(v_x_964_, 3);
lean_inc(v_l_967_);
v_r_968_ = lean_ctor_get(v_x_964_, 4);
lean_inc(v_r_968_);
lean_dec_ref_known(v_x_964_, 5);
v___x_969_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_Manifest_toJson_spec__0_spec__0(v_init_963_, v_l_967_);
v___x_970_ = 1;
v___x_971_ = l_Lean_Name_toString(v_k_965_, v___x_970_);
v___x_972_ = l_Lake_Usage_ManifestModule_toJson(v_v_966_);
v___x_973_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_973_, 0, v___x_971_);
lean_ctor_set(v___x_973_, 1, v___x_972_);
v___x_974_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_974_, 0, v___x_973_);
lean_ctor_set(v___x_974_, 1, v___x_969_);
v_init_963_ = v___x_974_;
v_x_964_ = v_r_968_;
goto _start;
}
else
{
return v_init_963_;
}
}
}
static lean_object* _init_l_Lake_Usage_Manifest_toJson___closed__1(void){
_start:
{
lean_object* v___x_977_; lean_object* v___x_978_; 
v___x_977_ = lean_unsigned_to_nat(1u);
v___x_978_ = l_Lean_JsonNumber_fromNat(v___x_977_);
return v___x_978_;
}
}
static lean_object* _init_l_Lake_Usage_Manifest_toJson___closed__2(void){
_start:
{
lean_object* v___x_979_; lean_object* v___x_980_; 
v___x_979_ = lean_obj_once(&l_Lake_Usage_Manifest_toJson___closed__1, &l_Lake_Usage_Manifest_toJson___closed__1_once, _init_l_Lake_Usage_Manifest_toJson___closed__1);
v___x_980_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_980_, 0, v___x_979_);
return v___x_980_;
}
}
static lean_object* _init_l_Lake_Usage_Manifest_toJson___closed__3(void){
_start:
{
lean_object* v___x_981_; lean_object* v___x_982_; lean_object* v___x_983_; 
v___x_981_ = lean_obj_once(&l_Lake_Usage_Manifest_toJson___closed__2, &l_Lake_Usage_Manifest_toJson___closed__2_once, _init_l_Lake_Usage_Manifest_toJson___closed__2);
v___x_982_ = ((lean_object*)(l_Lake_Usage_Manifest_toJson___closed__0));
v___x_983_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_983_, 0, v___x_982_);
lean_ctor_set(v___x_983_, 1, v___x_981_);
return v___x_983_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Manifest_toJson(lean_object* v_m_987_){
_start:
{
lean_object* v_commit_988_; lean_object* v_builder_989_; lean_object* v_modules_990_; lean_object* v___x_991_; lean_object* v___x_992_; lean_object* v___x_993_; lean_object* v___x_994_; lean_object* v___x_995_; lean_object* v___x_996_; lean_object* v___x_997_; lean_object* v___x_998_; lean_object* v___x_999_; lean_object* v___x_1000_; lean_object* v___x_1001_; lean_object* v___x_1002_; lean_object* v___x_1003_; lean_object* v___x_1004_; lean_object* v___x_1005_; lean_object* v___x_1006_; lean_object* v___x_1007_; 
v_commit_988_ = lean_ctor_get(v_m_987_, 0);
lean_inc_ref(v_commit_988_);
v_builder_989_ = lean_ctor_get(v_m_987_, 1);
lean_inc_ref(v_builder_989_);
v_modules_990_ = lean_ctor_get(v_m_987_, 2);
lean_inc(v_modules_990_);
lean_dec_ref(v_m_987_);
v___x_991_ = lean_obj_once(&l_Lake_Usage_Manifest_toJson___closed__3, &l_Lake_Usage_Manifest_toJson___closed__3_once, _init_l_Lake_Usage_Manifest_toJson___closed__3);
v___x_992_ = ((lean_object*)(l_Lake_Usage_Manifest_toJson___closed__4));
v___x_993_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_993_, 0, v_commit_988_);
v___x_994_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_994_, 0, v___x_992_);
lean_ctor_set(v___x_994_, 1, v___x_993_);
v___x_995_ = ((lean_object*)(l_Lake_Usage_Manifest_toJson___closed__5));
v___x_996_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_996_, 0, v_builder_989_);
v___x_997_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_997_, 0, v___x_995_);
lean_ctor_set(v___x_997_, 1, v___x_996_);
v___x_998_ = ((lean_object*)(l_Lake_Usage_Manifest_toJson___closed__6));
v___x_999_ = lean_box(0);
v___x_1000_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_Manifest_toJson_spec__0_spec__0(v___x_999_, v_modules_990_);
v___x_1001_ = l_Lean_Json_mkObj(v___x_1000_);
lean_dec(v___x_1000_);
v___x_1002_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1002_, 0, v___x_998_);
lean_ctor_set(v___x_1002_, 1, v___x_1001_);
v___x_1003_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1003_, 0, v___x_1002_);
lean_ctor_set(v___x_1003_, 1, v___x_999_);
v___x_1004_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1004_, 0, v___x_997_);
lean_ctor_set(v___x_1004_, 1, v___x_1003_);
v___x_1005_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1005_, 0, v___x_994_);
lean_ctor_set(v___x_1005_, 1, v___x_1004_);
v___x_1006_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1006_, 0, v___x_991_);
lean_ctor_set(v___x_1006_, 1, v___x_1005_);
v___x_1007_ = l_Lean_Json_mkObj(v___x_1006_);
lean_dec_ref_known(v___x_1006_, 2);
return v___x_1007_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_Manifest_toJson_spec__0(lean_object* v_init_1008_, lean_object* v_t_1009_){
_start:
{
lean_object* v___x_1010_; 
v___x_1010_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_Manifest_toJson_spec__0_spec__0(v_init_1008_, v_t_1009_);
return v___x_1010_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_Manifest_fromJson_x3f_spec__1(lean_object* v_j_1011_, lean_object* v_k_1012_){
_start:
{
lean_object* v___x_1013_; lean_object* v___x_1014_; 
v___x_1013_ = l_Lean_Json_getObjValD(v_j_1011_, v_k_1012_);
v___x_1014_ = l_Lean_Json_getStr_x3f(v___x_1013_);
return v___x_1014_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_Manifest_fromJson_x3f_spec__1___boxed(lean_object* v_j_1015_, lean_object* v_k_1016_){
_start:
{
lean_object* v_res_1017_; 
v_res_1017_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_Manifest_fromJson_x3f_spec__1(v_j_1015_, v_k_1016_);
lean_dec_ref(v_k_1016_);
return v_res_1017_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lake_Usage_Manifest_fromJson_x3f_spec__0(lean_object* v_init_1020_, lean_object* v_x_1021_){
_start:
{
if (lean_obj_tag(v_x_1021_) == 0)
{
lean_object* v_k_1022_; lean_object* v_v_1023_; lean_object* v_l_1024_; lean_object* v_r_1025_; lean_object* v___x_1026_; 
v_k_1022_ = lean_ctor_get(v_x_1021_, 1);
lean_inc(v_k_1022_);
v_v_1023_ = lean_ctor_get(v_x_1021_, 2);
lean_inc(v_v_1023_);
v_l_1024_ = lean_ctor_get(v_x_1021_, 3);
lean_inc(v_l_1024_);
v_r_1025_ = lean_ctor_get(v_x_1021_, 4);
lean_inc(v_r_1025_);
lean_dec_ref_known(v_x_1021_, 5);
v___x_1026_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lake_Usage_Manifest_fromJson_x3f_spec__0(v_init_1020_, v_l_1024_);
if (lean_obj_tag(v___x_1026_) == 0)
{
lean_dec(v_r_1025_);
lean_dec(v_v_1023_);
lean_dec(v_k_1022_);
return v___x_1026_;
}
else
{
lean_object* v_a_1027_; lean_object* v___x_1029_; uint8_t v_isShared_1030_; uint8_t v_isSharedCheck_1053_; 
v_a_1027_ = lean_ctor_get(v___x_1026_, 0);
v_isSharedCheck_1053_ = !lean_is_exclusive(v___x_1026_);
if (v_isSharedCheck_1053_ == 0)
{
v___x_1029_ = v___x_1026_;
v_isShared_1030_ = v_isSharedCheck_1053_;
goto v_resetjp_1028_;
}
else
{
lean_inc(v_a_1027_);
lean_dec(v___x_1026_);
v___x_1029_ = lean_box(0);
v_isShared_1030_ = v_isSharedCheck_1053_;
goto v_resetjp_1028_;
}
v_resetjp_1028_:
{
lean_object* v___x_1031_; uint8_t v___x_1032_; 
lean_inc(v_k_1022_);
v___x_1031_ = l_String_toName(v_k_1022_);
v___x_1032_ = l_Lean_Name_isAnonymous(v___x_1031_);
if (v___x_1032_ == 0)
{
lean_object* v___x_1033_; lean_object* v___x_1034_; lean_object* v___x_1035_; 
lean_del_object(v___x_1029_);
v___x_1033_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lake_Usage_Manifest_fromJson_x3f_spec__0___closed__0));
v___x_1034_ = lean_string_append(v___x_1033_, v_k_1022_);
lean_dec(v_k_1022_);
v___x_1035_ = l_Lake_Usage_ManifestModule_fromJson_x3f(v___x_1034_, v_v_1023_);
if (lean_obj_tag(v___x_1035_) == 0)
{
lean_object* v_a_1036_; lean_object* v___x_1038_; uint8_t v_isShared_1039_; uint8_t v_isSharedCheck_1043_; 
lean_dec(v___x_1031_);
lean_dec(v_a_1027_);
lean_dec(v_r_1025_);
v_a_1036_ = lean_ctor_get(v___x_1035_, 0);
v_isSharedCheck_1043_ = !lean_is_exclusive(v___x_1035_);
if (v_isSharedCheck_1043_ == 0)
{
v___x_1038_ = v___x_1035_;
v_isShared_1039_ = v_isSharedCheck_1043_;
goto v_resetjp_1037_;
}
else
{
lean_inc(v_a_1036_);
lean_dec(v___x_1035_);
v___x_1038_ = lean_box(0);
v_isShared_1039_ = v_isSharedCheck_1043_;
goto v_resetjp_1037_;
}
v_resetjp_1037_:
{
lean_object* v___x_1041_; 
if (v_isShared_1039_ == 0)
{
v___x_1041_ = v___x_1038_;
goto v_reusejp_1040_;
}
else
{
lean_object* v_reuseFailAlloc_1042_; 
v_reuseFailAlloc_1042_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1042_, 0, v_a_1036_);
v___x_1041_ = v_reuseFailAlloc_1042_;
goto v_reusejp_1040_;
}
v_reusejp_1040_:
{
return v___x_1041_;
}
}
}
else
{
lean_object* v_a_1044_; lean_object* v___x_1045_; 
v_a_1044_ = lean_ctor_get(v___x_1035_, 0);
lean_inc(v_a_1044_);
lean_dec_ref_known(v___x_1035_, 1);
v___x_1045_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v___x_1031_, v_a_1044_, v_a_1027_);
v_init_1020_ = v___x_1045_;
v_x_1021_ = v_r_1025_;
goto _start;
}
}
else
{
lean_object* v___x_1047_; lean_object* v___x_1048_; lean_object* v___x_1049_; lean_object* v___x_1051_; 
lean_dec(v___x_1031_);
lean_dec(v_a_1027_);
lean_dec(v_r_1025_);
lean_dec(v_v_1023_);
v___x_1047_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lake_Usage_Manifest_fromJson_x3f_spec__0___closed__1));
v___x_1048_ = l_String_quote(v_k_1022_);
v___x_1049_ = lean_string_append(v___x_1047_, v___x_1048_);
lean_dec_ref(v___x_1048_);
if (v_isShared_1030_ == 0)
{
lean_ctor_set_tag(v___x_1029_, 0);
lean_ctor_set(v___x_1029_, 0, v___x_1049_);
v___x_1051_ = v___x_1029_;
goto v_reusejp_1050_;
}
else
{
lean_object* v_reuseFailAlloc_1052_; 
v_reuseFailAlloc_1052_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1052_, 0, v___x_1049_);
v___x_1051_ = v_reuseFailAlloc_1052_;
goto v_reusejp_1050_;
}
v_reusejp_1050_:
{
return v___x_1051_;
}
}
}
}
}
else
{
lean_object* v___x_1054_; 
v___x_1054_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1054_, 0, v_init_1020_);
return v___x_1054_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Manifest_fromJson_x3f(lean_object* v_j_1066_){
_start:
{
lean_object* v___x_1067_; lean_object* v___x_1068_; lean_object* v___x_1069_; 
v___x_1067_ = ((lean_object*)(l_Lake_Usage_Manifest_fromJson_x3f___closed__0));
v___x_1068_ = lean_unsigned_to_nat(1u);
lean_inc(v_j_1066_);
v___x_1069_ = l_Lake_Usage_checkVersion(v___x_1067_, v_j_1066_, v___x_1068_);
if (lean_obj_tag(v___x_1069_) == 0)
{
lean_object* v_a_1070_; lean_object* v___x_1072_; uint8_t v_isShared_1073_; uint8_t v_isSharedCheck_1077_; 
lean_dec(v_j_1066_);
v_a_1070_ = lean_ctor_get(v___x_1069_, 0);
v_isSharedCheck_1077_ = !lean_is_exclusive(v___x_1069_);
if (v_isSharedCheck_1077_ == 0)
{
v___x_1072_ = v___x_1069_;
v_isShared_1073_ = v_isSharedCheck_1077_;
goto v_resetjp_1071_;
}
else
{
lean_inc(v_a_1070_);
lean_dec(v___x_1069_);
v___x_1072_ = lean_box(0);
v_isShared_1073_ = v_isSharedCheck_1077_;
goto v_resetjp_1071_;
}
v_resetjp_1071_:
{
lean_object* v___x_1075_; 
if (v_isShared_1073_ == 0)
{
v___x_1075_ = v___x_1072_;
goto v_reusejp_1074_;
}
else
{
lean_object* v_reuseFailAlloc_1076_; 
v_reuseFailAlloc_1076_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1076_, 0, v_a_1070_);
v___x_1075_ = v_reuseFailAlloc_1076_;
goto v_reusejp_1074_;
}
v_reusejp_1074_:
{
return v___x_1075_;
}
}
}
else
{
lean_object* v___x_1078_; lean_object* v___x_1079_; lean_object* v___x_1080_; lean_object* v___x_1081_; lean_object* v___x_1082_; 
lean_dec_ref_known(v___x_1069_, 1);
v___x_1078_ = ((lean_object*)(l_Lake_Usage_Manifest_toJson___closed__5));
v___x_1079_ = ((lean_object*)(l_Lake_Usage_Manifest_toJson___closed__4));
v___x_1080_ = ((lean_object*)(l_Lake_Usage_Manifest_toJson___closed__6));
v___x_1081_ = ((lean_object*)(l_Lake_Usage_Manifest_fromJson_x3f___closed__1));
lean_inc(v_j_1066_);
v___x_1082_ = l_Lake_Usage_exactKeys(v___x_1067_, v_j_1066_, v___x_1081_);
if (lean_obj_tag(v___x_1082_) == 0)
{
lean_object* v_a_1083_; lean_object* v___x_1085_; uint8_t v_isShared_1086_; uint8_t v_isSharedCheck_1090_; 
lean_dec(v_j_1066_);
v_a_1083_ = lean_ctor_get(v___x_1082_, 0);
v_isSharedCheck_1090_ = !lean_is_exclusive(v___x_1082_);
if (v_isSharedCheck_1090_ == 0)
{
v___x_1085_ = v___x_1082_;
v_isShared_1086_ = v_isSharedCheck_1090_;
goto v_resetjp_1084_;
}
else
{
lean_inc(v_a_1083_);
lean_dec(v___x_1082_);
v___x_1085_ = lean_box(0);
v_isShared_1086_ = v_isSharedCheck_1090_;
goto v_resetjp_1084_;
}
v_resetjp_1084_:
{
lean_object* v___x_1088_; 
if (v_isShared_1086_ == 0)
{
v___x_1088_ = v___x_1085_;
goto v_reusejp_1087_;
}
else
{
lean_object* v_reuseFailAlloc_1089_; 
v_reuseFailAlloc_1089_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1089_, 0, v_a_1083_);
v___x_1088_ = v_reuseFailAlloc_1089_;
goto v_reusejp_1087_;
}
v_reusejp_1087_:
{
return v___x_1088_;
}
}
}
else
{
lean_object* v___x_1091_; 
lean_dec_ref_known(v___x_1082_, 1);
lean_inc(v_j_1066_);
v___x_1091_ = l_Lean_Json_getObjVal_x3f(v_j_1066_, v___x_1080_);
if (lean_obj_tag(v___x_1091_) == 0)
{
lean_object* v_a_1092_; lean_object* v___x_1094_; uint8_t v_isShared_1095_; uint8_t v_isSharedCheck_1099_; 
lean_dec(v_j_1066_);
v_a_1092_ = lean_ctor_get(v___x_1091_, 0);
v_isSharedCheck_1099_ = !lean_is_exclusive(v___x_1091_);
if (v_isSharedCheck_1099_ == 0)
{
v___x_1094_ = v___x_1091_;
v_isShared_1095_ = v_isSharedCheck_1099_;
goto v_resetjp_1093_;
}
else
{
lean_inc(v_a_1092_);
lean_dec(v___x_1091_);
v___x_1094_ = lean_box(0);
v_isShared_1095_ = v_isSharedCheck_1099_;
goto v_resetjp_1093_;
}
v_resetjp_1093_:
{
lean_object* v___x_1097_; 
if (v_isShared_1095_ == 0)
{
v___x_1097_ = v___x_1094_;
goto v_reusejp_1096_;
}
else
{
lean_object* v_reuseFailAlloc_1098_; 
v_reuseFailAlloc_1098_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1098_, 0, v_a_1092_);
v___x_1097_ = v_reuseFailAlloc_1098_;
goto v_reusejp_1096_;
}
v_reusejp_1096_:
{
return v___x_1097_;
}
}
}
else
{
lean_object* v_a_1100_; lean_object* v___x_1101_; 
v_a_1100_ = lean_ctor_get(v___x_1091_, 0);
lean_inc(v_a_1100_);
lean_dec_ref_known(v___x_1091_, 1);
v___x_1101_ = l_Lean_Json_getObj_x3f(v_a_1100_);
if (lean_obj_tag(v___x_1101_) == 0)
{
lean_object* v_a_1102_; lean_object* v___x_1104_; uint8_t v_isShared_1105_; uint8_t v_isSharedCheck_1109_; 
lean_dec(v_j_1066_);
v_a_1102_ = lean_ctor_get(v___x_1101_, 0);
v_isSharedCheck_1109_ = !lean_is_exclusive(v___x_1101_);
if (v_isSharedCheck_1109_ == 0)
{
v___x_1104_ = v___x_1101_;
v_isShared_1105_ = v_isSharedCheck_1109_;
goto v_resetjp_1103_;
}
else
{
lean_inc(v_a_1102_);
lean_dec(v___x_1101_);
v___x_1104_ = lean_box(0);
v_isShared_1105_ = v_isSharedCheck_1109_;
goto v_resetjp_1103_;
}
v_resetjp_1103_:
{
lean_object* v___x_1107_; 
if (v_isShared_1105_ == 0)
{
v___x_1107_ = v___x_1104_;
goto v_reusejp_1106_;
}
else
{
lean_object* v_reuseFailAlloc_1108_; 
v_reuseFailAlloc_1108_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1108_, 0, v_a_1102_);
v___x_1107_ = v_reuseFailAlloc_1108_;
goto v_reusejp_1106_;
}
v_reusejp_1106_:
{
return v___x_1107_;
}
}
}
else
{
lean_object* v_a_1110_; lean_object* v___x_1111_; lean_object* v___x_1112_; 
v_a_1110_ = lean_ctor_get(v___x_1101_, 0);
lean_inc(v_a_1110_);
lean_dec_ref_known(v___x_1101_, 1);
v___x_1111_ = lean_box(1);
v___x_1112_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lake_Usage_Manifest_fromJson_x3f_spec__0(v___x_1111_, v_a_1110_);
if (lean_obj_tag(v___x_1112_) == 0)
{
lean_object* v_a_1113_; lean_object* v___x_1115_; uint8_t v_isShared_1116_; uint8_t v_isSharedCheck_1120_; 
lean_dec(v_j_1066_);
v_a_1113_ = lean_ctor_get(v___x_1112_, 0);
v_isSharedCheck_1120_ = !lean_is_exclusive(v___x_1112_);
if (v_isSharedCheck_1120_ == 0)
{
v___x_1115_ = v___x_1112_;
v_isShared_1116_ = v_isSharedCheck_1120_;
goto v_resetjp_1114_;
}
else
{
lean_inc(v_a_1113_);
lean_dec(v___x_1112_);
v___x_1115_ = lean_box(0);
v_isShared_1116_ = v_isSharedCheck_1120_;
goto v_resetjp_1114_;
}
v_resetjp_1114_:
{
lean_object* v___x_1118_; 
if (v_isShared_1116_ == 0)
{
v___x_1118_ = v___x_1115_;
goto v_reusejp_1117_;
}
else
{
lean_object* v_reuseFailAlloc_1119_; 
v_reuseFailAlloc_1119_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1119_, 0, v_a_1113_);
v___x_1118_ = v_reuseFailAlloc_1119_;
goto v_reusejp_1117_;
}
v_reusejp_1117_:
{
return v___x_1118_;
}
}
}
else
{
lean_object* v_a_1121_; lean_object* v___x_1122_; 
v_a_1121_ = lean_ctor_get(v___x_1112_, 0);
lean_inc(v_a_1121_);
lean_dec_ref_known(v___x_1112_, 1);
lean_inc(v_j_1066_);
v___x_1122_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_Manifest_fromJson_x3f_spec__1(v_j_1066_, v___x_1079_);
if (lean_obj_tag(v___x_1122_) == 0)
{
lean_object* v_a_1123_; lean_object* v___x_1125_; uint8_t v_isShared_1126_; uint8_t v_isSharedCheck_1130_; 
lean_dec(v_a_1121_);
lean_dec(v_j_1066_);
v_a_1123_ = lean_ctor_get(v___x_1122_, 0);
v_isSharedCheck_1130_ = !lean_is_exclusive(v___x_1122_);
if (v_isSharedCheck_1130_ == 0)
{
v___x_1125_ = v___x_1122_;
v_isShared_1126_ = v_isSharedCheck_1130_;
goto v_resetjp_1124_;
}
else
{
lean_inc(v_a_1123_);
lean_dec(v___x_1122_);
v___x_1125_ = lean_box(0);
v_isShared_1126_ = v_isSharedCheck_1130_;
goto v_resetjp_1124_;
}
v_resetjp_1124_:
{
lean_object* v___x_1128_; 
if (v_isShared_1126_ == 0)
{
v___x_1128_ = v___x_1125_;
goto v_reusejp_1127_;
}
else
{
lean_object* v_reuseFailAlloc_1129_; 
v_reuseFailAlloc_1129_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1129_, 0, v_a_1123_);
v___x_1128_ = v_reuseFailAlloc_1129_;
goto v_reusejp_1127_;
}
v_reusejp_1127_:
{
return v___x_1128_;
}
}
}
else
{
lean_object* v_a_1131_; lean_object* v___x_1132_; 
v_a_1131_ = lean_ctor_get(v___x_1122_, 0);
lean_inc(v_a_1131_);
lean_dec_ref_known(v___x_1122_, 1);
v___x_1132_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_Manifest_fromJson_x3f_spec__1(v_j_1066_, v___x_1078_);
if (lean_obj_tag(v___x_1132_) == 0)
{
lean_object* v_a_1133_; lean_object* v___x_1135_; uint8_t v_isShared_1136_; uint8_t v_isSharedCheck_1140_; 
lean_dec(v_a_1131_);
lean_dec(v_a_1121_);
v_a_1133_ = lean_ctor_get(v___x_1132_, 0);
v_isSharedCheck_1140_ = !lean_is_exclusive(v___x_1132_);
if (v_isSharedCheck_1140_ == 0)
{
v___x_1135_ = v___x_1132_;
v_isShared_1136_ = v_isSharedCheck_1140_;
goto v_resetjp_1134_;
}
else
{
lean_inc(v_a_1133_);
lean_dec(v___x_1132_);
v___x_1135_ = lean_box(0);
v_isShared_1136_ = v_isSharedCheck_1140_;
goto v_resetjp_1134_;
}
v_resetjp_1134_:
{
lean_object* v___x_1138_; 
if (v_isShared_1136_ == 0)
{
v___x_1138_ = v___x_1135_;
goto v_reusejp_1137_;
}
else
{
lean_object* v_reuseFailAlloc_1139_; 
v_reuseFailAlloc_1139_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1139_, 0, v_a_1133_);
v___x_1138_ = v_reuseFailAlloc_1139_;
goto v_reusejp_1137_;
}
v_reusejp_1137_:
{
return v___x_1138_;
}
}
}
else
{
lean_object* v_a_1141_; lean_object* v___x_1143_; uint8_t v_isShared_1144_; uint8_t v_isSharedCheck_1149_; 
v_a_1141_ = lean_ctor_get(v___x_1132_, 0);
v_isSharedCheck_1149_ = !lean_is_exclusive(v___x_1132_);
if (v_isSharedCheck_1149_ == 0)
{
v___x_1143_ = v___x_1132_;
v_isShared_1144_ = v_isSharedCheck_1149_;
goto v_resetjp_1142_;
}
else
{
lean_inc(v_a_1141_);
lean_dec(v___x_1132_);
v___x_1143_ = lean_box(0);
v_isShared_1144_ = v_isSharedCheck_1149_;
goto v_resetjp_1142_;
}
v_resetjp_1142_:
{
lean_object* v___x_1145_; lean_object* v___x_1147_; 
v___x_1145_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1145_, 0, v_a_1131_);
lean_ctor_set(v___x_1145_, 1, v_a_1141_);
lean_ctor_set(v___x_1145_, 2, v_a_1121_);
if (v_isShared_1144_ == 0)
{
lean_ctor_set(v___x_1143_, 0, v___x_1145_);
v___x_1147_ = v___x_1143_;
goto v_reusejp_1146_;
}
else
{
lean_object* v_reuseFailAlloc_1148_; 
v_reuseFailAlloc_1148_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1148_, 0, v___x_1145_);
v___x_1147_ = v_reuseFailAlloc_1148_;
goto v_reusejp_1146_;
}
v_reusejp_1146_:
{
return v___x_1147_;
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
LEAN_EXPORT lean_object* l_Lake_Usage_Manifest_bytes(lean_object* v_m_1150_){
_start:
{
lean_object* v___x_1151_; lean_object* v___x_1152_; lean_object* v___x_1153_; 
v___x_1151_ = l_Lake_Usage_Manifest_toJson(v_m_1150_);
v___x_1152_ = l_Lake_Usage_canonicalJson(v___x_1151_);
v___x_1153_ = lean_string_to_utf8(v___x_1152_);
return v___x_1153_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Manifest_ofBytes_x3f(lean_object* v_bytes_1157_){
_start:
{
uint8_t v___x_1158_; 
v___x_1158_ = lean_string_validate_utf8(v_bytes_1157_);
if (v___x_1158_ == 0)
{
lean_object* v___x_1159_; 
lean_dec_ref(v_bytes_1157_);
v___x_1159_ = ((lean_object*)(l_Lake_Usage_Manifest_ofBytes_x3f___closed__1));
return v___x_1159_;
}
else
{
lean_object* v___x_1160_; lean_object* v___x_1161_; 
v___x_1160_ = lean_string_from_utf8_unchecked(v_bytes_1157_);
v___x_1161_ = l_Lean_Json_parse(v___x_1160_);
if (lean_obj_tag(v___x_1161_) == 0)
{
lean_object* v_a_1162_; lean_object* v___x_1164_; uint8_t v_isShared_1165_; uint8_t v_isSharedCheck_1169_; 
v_a_1162_ = lean_ctor_get(v___x_1161_, 0);
v_isSharedCheck_1169_ = !lean_is_exclusive(v___x_1161_);
if (v_isSharedCheck_1169_ == 0)
{
v___x_1164_ = v___x_1161_;
v_isShared_1165_ = v_isSharedCheck_1169_;
goto v_resetjp_1163_;
}
else
{
lean_inc(v_a_1162_);
lean_dec(v___x_1161_);
v___x_1164_ = lean_box(0);
v_isShared_1165_ = v_isSharedCheck_1169_;
goto v_resetjp_1163_;
}
v_resetjp_1163_:
{
lean_object* v___x_1167_; 
if (v_isShared_1165_ == 0)
{
v___x_1167_ = v___x_1164_;
goto v_reusejp_1166_;
}
else
{
lean_object* v_reuseFailAlloc_1168_; 
v_reuseFailAlloc_1168_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1168_, 0, v_a_1162_);
v___x_1167_ = v_reuseFailAlloc_1168_;
goto v_reusejp_1166_;
}
v_reusejp_1166_:
{
return v___x_1167_;
}
}
}
else
{
lean_object* v_a_1170_; lean_object* v___x_1171_; 
v_a_1170_ = lean_ctor_get(v___x_1161_, 0);
lean_inc(v_a_1170_);
lean_dec_ref_known(v___x_1161_, 1);
v___x_1171_ = l_Lake_Usage_Manifest_fromJson_x3f(v_a_1170_);
return v___x_1171_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_Manifest_rows_spec__0_spec__0(lean_object* v_init_1172_, lean_object* v_x_1173_){
_start:
{
if (lean_obj_tag(v_x_1173_) == 0)
{
lean_object* v_k_1174_; lean_object* v_v_1175_; lean_object* v_l_1176_; lean_object* v_r_1177_; lean_object* v___x_1178_; lean_object* v___x_1179_; lean_object* v___x_1180_; 
v_k_1174_ = lean_ctor_get(v_x_1173_, 1);
v_v_1175_ = lean_ctor_get(v_x_1173_, 2);
v_l_1176_ = lean_ctor_get(v_x_1173_, 3);
v_r_1177_ = lean_ctor_get(v_x_1173_, 4);
v___x_1178_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_Manifest_rows_spec__0_spec__0(v_init_1172_, v_l_1176_);
lean_inc(v_v_1175_);
lean_inc(v_k_1174_);
v___x_1179_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1179_, 0, v_k_1174_);
lean_ctor_set(v___x_1179_, 1, v_v_1175_);
v___x_1180_ = lean_array_push(v___x_1178_, v___x_1179_);
v_init_1172_ = v___x_1180_;
v_x_1173_ = v_r_1177_;
goto _start;
}
else
{
return v_init_1172_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_Manifest_rows_spec__0_spec__0___boxed(lean_object* v_init_1182_, lean_object* v_x_1183_){
_start:
{
lean_object* v_res_1184_; 
v_res_1184_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_Manifest_rows_spec__0_spec__0(v_init_1182_, v_x_1183_);
lean_dec(v_x_1183_);
return v_res_1184_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Manifest_rows(lean_object* v_m_1187_){
_start:
{
lean_object* v_modules_1188_; lean_object* v___x_1189_; lean_object* v___x_1190_; 
v_modules_1188_ = lean_ctor_get(v_m_1187_, 2);
v___x_1189_ = ((lean_object*)(l_Lake_Usage_Manifest_rows___closed__0));
v___x_1190_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_Manifest_rows_spec__0_spec__0(v___x_1189_, v_modules_1188_);
return v___x_1190_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_Manifest_rows___boxed(lean_object* v_m_1191_){
_start:
{
lean_object* v_res_1192_; 
v_res_1192_ = l_Lake_Usage_Manifest_rows(v_m_1191_);
lean_dec_ref(v_m_1191_);
return v_res_1192_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_Manifest_rows_spec__0(lean_object* v_init_1193_, lean_object* v_t_1194_){
_start:
{
lean_object* v___x_1195_; 
v___x_1195_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_Manifest_rows_spec__0_spec__0(v_init_1193_, v_t_1194_);
return v___x_1195_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_Manifest_rows_spec__0___boxed(lean_object* v_init_1196_, lean_object* v_t_1197_){
_start:
{
lean_object* v_res_1198_; 
v_res_1198_ = l_Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_Manifest_rows_spec__0(v_init_1196_, v_t_1197_);
lean_dec(v_t_1197_);
return v_res_1198_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_manifestPath(lean_object* v_commit_1202_, lean_object* v_builder_1203_){
_start:
{
lean_object* v___x_1204_; lean_object* v___x_1205_; lean_object* v___x_1206_; lean_object* v___x_1207_; lean_object* v___x_1208_; lean_object* v___x_1209_; lean_object* v___x_1210_; 
v___x_1204_ = ((lean_object*)(l_Lake_Usage_manifestPath___closed__0));
v___x_1205_ = lean_string_append(v___x_1204_, v_commit_1202_);
v___x_1206_ = ((lean_object*)(l_Lake_Usage_manifestPath___closed__1));
v___x_1207_ = lean_string_append(v___x_1205_, v___x_1206_);
v___x_1208_ = lean_string_append(v___x_1207_, v_builder_1203_);
v___x_1209_ = ((lean_object*)(l_Lake_Usage_manifestPath___closed__2));
v___x_1210_ = lean_string_append(v___x_1208_, v___x_1209_);
return v___x_1210_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_manifestPath___boxed(lean_object* v_commit_1211_, lean_object* v_builder_1212_){
_start:
{
lean_object* v_res_1213_; 
v_res_1213_ = l_Lake_Usage_manifestPath(v_commit_1211_, v_builder_1212_);
lean_dec_ref(v_builder_1212_);
lean_dec_ref(v_commit_1211_);
return v_res_1213_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_Usage_isPathComponent_spec__0(lean_object* v_s_1214_, lean_object* v_pos_1215_){
_start:
{
lean_object* v_str_1216_; lean_object* v_startInclusive_1217_; lean_object* v_endExclusive_1218_; lean_object* v___x_1219_; lean_object* v___x_1228_; lean_object* v___x_1229_; uint8_t v_decide_1230_; 
v_str_1216_ = lean_ctor_get(v_s_1214_, 0);
v_startInclusive_1217_ = lean_ctor_get(v_s_1214_, 1);
v_endExclusive_1218_ = lean_ctor_get(v_s_1214_, 2);
v___x_1219_ = lean_nat_add(v_startInclusive_1217_, v_pos_1215_);
v___x_1228_ = lean_unsigned_to_nat(0u);
v___x_1229_ = lean_nat_sub(v_endExclusive_1218_, v___x_1219_);
v_decide_1230_ = lean_nat_dec_eq(v___x_1228_, v___x_1229_);
lean_dec(v___x_1229_);
if (v_decide_1230_ == 0)
{
uint32_t v___x_1231_; uint32_t v___x_1249_; uint8_t v___x_1250_; 
v___x_1231_ = lean_string_utf8_get_fast(v_str_1216_, v___x_1219_);
v___x_1249_ = 65;
v___x_1250_ = lean_uint32_dec_le(v___x_1249_, v___x_1231_);
if (v___x_1250_ == 0)
{
goto v___jp_1244_;
}
else
{
uint32_t v___x_1251_; uint8_t v___x_1252_; 
v___x_1251_ = 90;
v___x_1252_ = lean_uint32_dec_le(v___x_1231_, v___x_1251_);
if (v___x_1252_ == 0)
{
goto v___jp_1244_;
}
else
{
goto v___jp_1220_;
}
}
v___jp_1232_:
{
uint32_t v___x_1233_; uint8_t v___x_1234_; 
v___x_1233_ = 45;
v___x_1234_ = lean_uint32_dec_eq(v___x_1231_, v___x_1233_);
if (v___x_1234_ == 0)
{
uint32_t v___x_1235_; uint8_t v___x_1236_; 
v___x_1235_ = 95;
v___x_1236_ = lean_uint32_dec_eq(v___x_1231_, v___x_1235_);
if (v___x_1236_ == 0)
{
uint32_t v___x_1237_; uint8_t v___x_1238_; 
v___x_1237_ = 46;
v___x_1238_ = lean_uint32_dec_eq(v___x_1231_, v___x_1237_);
if (v___x_1238_ == 0)
{
lean_dec(v___x_1219_);
return v_pos_1215_;
}
else
{
goto v___jp_1220_;
}
}
else
{
goto v___jp_1220_;
}
}
else
{
goto v___jp_1220_;
}
}
v___jp_1239_:
{
uint32_t v___x_1240_; uint8_t v___x_1241_; 
v___x_1240_ = 48;
v___x_1241_ = lean_uint32_dec_le(v___x_1240_, v___x_1231_);
if (v___x_1241_ == 0)
{
goto v___jp_1232_;
}
else
{
uint32_t v___x_1242_; uint8_t v___x_1243_; 
v___x_1242_ = 57;
v___x_1243_ = lean_uint32_dec_le(v___x_1231_, v___x_1242_);
if (v___x_1243_ == 0)
{
goto v___jp_1232_;
}
else
{
goto v___jp_1220_;
}
}
}
v___jp_1244_:
{
uint32_t v___x_1245_; uint8_t v___x_1246_; 
v___x_1245_ = 97;
v___x_1246_ = lean_uint32_dec_le(v___x_1245_, v___x_1231_);
if (v___x_1246_ == 0)
{
goto v___jp_1239_;
}
else
{
uint32_t v___x_1247_; uint8_t v___x_1248_; 
v___x_1247_ = 122;
v___x_1248_ = lean_uint32_dec_le(v___x_1231_, v___x_1247_);
if (v___x_1248_ == 0)
{
goto v___jp_1239_;
}
else
{
goto v___jp_1220_;
}
}
}
}
else
{
lean_dec(v___x_1219_);
return v_pos_1215_;
}
v___jp_1220_:
{
lean_object* v___x_1221_; lean_object* v___x_1222_; lean_object* v___x_1223_; lean_object* v___x_1224_; lean_object* v___x_1225_; uint8_t v___x_1226_; 
v___x_1221_ = lean_string_utf8_next_fast(v_str_1216_, v___x_1219_);
v___x_1222_ = lean_nat_sub(v___x_1221_, v___x_1219_);
lean_dec(v___x_1219_);
v___x_1223_ = lean_nat_add(v_pos_1215_, v___x_1222_);
lean_dec(v___x_1222_);
v___x_1224_ = lean_unsigned_to_nat(1u);
v___x_1225_ = lean_nat_add(v_pos_1215_, v___x_1224_);
v___x_1226_ = lean_nat_dec_le(v___x_1225_, v___x_1223_);
lean_dec(v___x_1225_);
if (v___x_1226_ == 0)
{
lean_dec(v___x_1223_);
return v_pos_1215_;
}
else
{
lean_dec(v_pos_1215_);
v_pos_1215_ = v___x_1223_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_Usage_isPathComponent_spec__0___boxed(lean_object* v_s_1253_, lean_object* v_pos_1254_){
_start:
{
lean_object* v_res_1255_; 
v_res_1255_ = l_String_Slice_Pos_skipWhile___at___00Lake_Usage_isPathComponent_spec__0(v_s_1253_, v_pos_1254_);
lean_dec_ref(v_s_1253_);
return v_res_1255_;
}
}
LEAN_EXPORT uint8_t l_Lake_Usage_isPathComponent(lean_object* v_s_1258_){
_start:
{
lean_object* v___x_1259_; lean_object* v___x_1260_; uint8_t v___x_1261_; 
v___x_1259_ = lean_string_utf8_byte_size(v_s_1258_);
v___x_1260_ = lean_unsigned_to_nat(0u);
v___x_1261_ = lean_nat_dec_eq(v___x_1259_, v___x_1260_);
if (v___x_1261_ == 0)
{
lean_object* v___x_1262_; uint8_t v___x_1263_; 
v___x_1262_ = ((lean_object*)(l_Lake_Usage_isPathComponent___closed__0));
v___x_1263_ = lean_string_dec_eq(v_s_1258_, v___x_1262_);
if (v___x_1263_ == 0)
{
lean_object* v___x_1264_; uint8_t v___x_1265_; 
v___x_1264_ = ((lean_object*)(l_Lake_Usage_isPathComponent___closed__1));
v___x_1265_ = lean_string_dec_eq(v_s_1258_, v___x_1264_);
if (v___x_1265_ == 0)
{
lean_object* v___x_1266_; lean_object* v___x_1267_; uint8_t v_decide_1268_; 
v___x_1266_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1266_, 0, v_s_1258_);
lean_ctor_set(v___x_1266_, 1, v___x_1260_);
lean_ctor_set(v___x_1266_, 2, v___x_1259_);
v___x_1267_ = l_String_Slice_Pos_skipWhile___at___00Lake_Usage_isPathComponent_spec__0(v___x_1266_, v___x_1260_);
lean_dec_ref_known(v___x_1266_, 3);
v_decide_1268_ = lean_nat_dec_eq(v___x_1267_, v___x_1259_);
lean_dec(v___x_1267_);
return v_decide_1268_;
}
else
{
lean_dec_ref(v_s_1258_);
return v___x_1263_;
}
}
else
{
lean_dec_ref(v_s_1258_);
return v___x_1261_;
}
}
else
{
uint8_t v___x_1269_; 
lean_dec_ref(v_s_1258_);
v___x_1269_ = 0;
return v___x_1269_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_isPathComponent___boxed(lean_object* v_s_1270_){
_start:
{
uint8_t v_res_1271_; lean_object* v_r_1272_; 
v_res_1271_ = l_Lake_Usage_isPathComponent(v_s_1270_);
v_r_1272_ = lean_box(v_res_1271_);
return v_r_1272_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_ManifestModule_gateLine(lean_object* v_m_1285_, lean_object* v_commit_1286_, lean_object* v_name_1287_){
_start:
{
lean_object* v_entry_1288_; 
v_entry_1288_ = lean_ctor_get(v_m_1285_, 1);
lean_inc(v_entry_1288_);
if (lean_obj_tag(v_entry_1288_) == 0)
{
lean_object* v___x_1289_; 
lean_dec(v_name_1287_);
lean_dec_ref(v_commit_1286_);
lean_dec_ref(v_m_1285_);
v___x_1289_ = lean_box(0);
return v___x_1289_;
}
else
{
lean_object* v_entryBytes_1290_; 
v_entryBytes_1290_ = lean_ctor_get(v_m_1285_, 2);
lean_inc(v_entryBytes_1290_);
if (lean_obj_tag(v_entryBytes_1290_) == 0)
{
lean_dec_ref_known(v_entry_1288_, 1);
lean_dec(v_name_1287_);
lean_dec_ref(v_commit_1286_);
lean_dec_ref(v_m_1285_);
return v_entryBytes_1290_;
}
else
{
lean_object* v_identity_1291_; lean_object* v_trace_1292_; lean_object* v_contrib_1293_; lean_object* v_times_1294_; lean_object* v_reads_1295_; lean_object* v_readsBytes_1296_; lean_object* v_val_1297_; lean_object* v___x_1299_; uint8_t v_isShared_1300_; uint8_t v_isSharedCheck_1365_; 
v_identity_1291_ = lean_ctor_get(v_m_1285_, 0);
v_trace_1292_ = lean_ctor_get(v_m_1285_, 3);
v_contrib_1293_ = lean_ctor_get(v_m_1285_, 4);
v_times_1294_ = lean_ctor_get(v_m_1285_, 5);
v_reads_1295_ = lean_ctor_get(v_m_1285_, 6);
v_readsBytes_1296_ = lean_ctor_get(v_m_1285_, 7);
v_val_1297_ = lean_ctor_get(v_entry_1288_, 0);
v_isSharedCheck_1365_ = !lean_is_exclusive(v_entry_1288_);
if (v_isSharedCheck_1365_ == 0)
{
v___x_1299_ = v_entry_1288_;
v_isShared_1300_ = v_isSharedCheck_1365_;
goto v_resetjp_1298_;
}
else
{
lean_inc(v_val_1297_);
lean_dec(v_entry_1288_);
v___x_1299_ = lean_box(0);
v_isShared_1300_ = v_isSharedCheck_1365_;
goto v_resetjp_1298_;
}
v_resetjp_1298_:
{
lean_object* v_val_1301_; lean_object* v___x_1303_; uint8_t v_isShared_1304_; uint8_t v_isSharedCheck_1364_; 
v_val_1301_ = lean_ctor_get(v_entryBytes_1290_, 0);
v_isSharedCheck_1364_ = !lean_is_exclusive(v_entryBytes_1290_);
if (v_isSharedCheck_1364_ == 0)
{
v___x_1303_ = v_entryBytes_1290_;
v_isShared_1304_ = v_isSharedCheck_1364_;
goto v_resetjp_1302_;
}
else
{
lean_inc(v_val_1301_);
lean_dec(v_entryBytes_1290_);
v___x_1303_ = lean_box(0);
v_isShared_1304_ = v_isSharedCheck_1364_;
goto v_resetjp_1302_;
}
v_resetjp_1302_:
{
lean_object* v___x_1305_; lean_object* v___x_1306_; lean_object* v___x_1308_; 
v___x_1305_ = ((lean_object*)(l_Lake_Usage_ManifestModule_gateLine___closed__2));
v___x_1306_ = ((lean_object*)(l_Lake_Usage_Manifest_toJson___closed__4));
if (v_isShared_1300_ == 0)
{
lean_ctor_set_tag(v___x_1299_, 3);
lean_ctor_set(v___x_1299_, 0, v_commit_1286_);
v___x_1308_ = v___x_1299_;
goto v_reusejp_1307_;
}
else
{
lean_object* v_reuseFailAlloc_1363_; 
v_reuseFailAlloc_1363_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1363_, 0, v_commit_1286_);
v___x_1308_ = v_reuseFailAlloc_1363_;
goto v_reusejp_1307_;
}
v_reusejp_1307_:
{
lean_object* v___x_1309_; lean_object* v___x_1310_; uint8_t v___x_1311_; lean_object* v___x_1312_; lean_object* v___x_1313_; lean_object* v___x_1314_; lean_object* v___x_1315_; lean_object* v___x_1316_; lean_object* v___x_1317_; lean_object* v___x_1318_; lean_object* v___x_1319_; lean_object* v___x_1320_; lean_object* v___x_1321_; lean_object* v___x_1322_; lean_object* v___x_1323_; lean_object* v___x_1324_; lean_object* v___x_1325_; lean_object* v___x_1326_; lean_object* v___x_1327_; lean_object* v___x_1328_; lean_object* v___x_1329_; lean_object* v___x_1330_; lean_object* v___x_1331_; lean_object* v___x_1332_; lean_object* v___x_1333_; lean_object* v___x_1334_; lean_object* v___x_1335_; lean_object* v___x_1336_; lean_object* v___x_1337_; lean_object* v___x_1338_; lean_object* v___x_1339_; lean_object* v___x_1340_; lean_object* v___x_1341_; lean_object* v___x_1342_; lean_object* v___x_1343_; lean_object* v___x_1344_; lean_object* v___x_1345_; lean_object* v___x_1346_; lean_object* v___x_1347_; lean_object* v___x_1348_; lean_object* v___x_1349_; lean_object* v___x_1350_; lean_object* v___x_1351_; lean_object* v___x_1352_; lean_object* v___x_1353_; lean_object* v___x_1354_; lean_object* v___x_1355_; lean_object* v___x_1356_; lean_object* v___x_1357_; lean_object* v___x_1358_; lean_object* v___x_1359_; lean_object* v___x_1361_; 
v___x_1309_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1309_, 0, v___x_1306_);
lean_ctor_set(v___x_1309_, 1, v___x_1308_);
v___x_1310_ = ((lean_object*)(l_Lake_Usage_ManifestModule_gateLine___closed__3));
v___x_1311_ = 1;
v___x_1312_ = l_Lean_Name_toString(v_name_1287_, v___x_1311_);
v___x_1313_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1313_, 0, v___x_1312_);
v___x_1314_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1314_, 0, v___x_1310_);
lean_ctor_set(v___x_1314_, 1, v___x_1313_);
v___x_1315_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__3));
lean_inc_ref(v_identity_1291_);
v___x_1316_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1316_, 0, v_identity_1291_);
v___x_1317_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1317_, 0, v___x_1315_);
lean_ctor_set(v___x_1317_, 1, v___x_1316_);
v___x_1318_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__1));
v___x_1319_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1319_, 0, v_val_1301_);
v___x_1320_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1320_, 0, v___x_1318_);
lean_ctor_set(v___x_1320_, 1, v___x_1319_);
v___x_1321_ = ((lean_object*)(l_Lake_Usage_ManifestModule_gateLine___closed__4));
v___x_1322_ = l_Lake_Usage_BlobDigest_text(v_val_1297_);
v___x_1323_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1323_, 0, v___x_1322_);
v___x_1324_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1324_, 0, v___x_1321_);
lean_ctor_set(v___x_1324_, 1, v___x_1323_);
v___x_1325_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__9));
lean_inc(v_trace_1292_);
v___x_1326_ = l_Lake_Usage_optJson___at___00Lake_Usage_ManifestModule_toJson_spec__0(v_trace_1292_);
v___x_1327_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1327_, 0, v___x_1325_);
lean_ctor_set(v___x_1327_, 1, v___x_1326_);
v___x_1328_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__0));
lean_inc(v_contrib_1293_);
v___x_1329_ = l_Lake_Usage_optJson___at___00Lake_Usage_ManifestModule_toJson_spec__0(v_contrib_1293_);
v___x_1330_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1330_, 0, v___x_1328_);
lean_ctor_set(v___x_1330_, 1, v___x_1329_);
v___x_1331_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__8));
lean_inc(v_times_1294_);
v___x_1332_ = l_Lake_Usage_optJson___at___00Lake_Usage_ManifestModule_toJson_spec__0(v_times_1294_);
v___x_1333_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1333_, 0, v___x_1331_);
lean_ctor_set(v___x_1333_, 1, v___x_1332_);
v___x_1334_ = ((lean_object*)(l___private_Lake_Build_Usage_Manifest_0__Lake_Usage_manifestModuleKeys___closed__6));
lean_inc(v_readsBytes_1296_);
v___x_1335_ = l_Lake_Usage_optJson___at___00Lake_Usage_ManifestModule_toJson_spec__1(v_readsBytes_1296_);
v___x_1336_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1336_, 0, v___x_1334_);
lean_ctor_set(v___x_1336_, 1, v___x_1335_);
v___x_1337_ = ((lean_object*)(l_Lake_Usage_ManifestModule_gateLine___closed__5));
lean_inc(v_reads_1295_);
v___x_1338_ = l_Lake_Usage_optJson___at___00Lake_Usage_ManifestModule_toJson_spec__0(v_reads_1295_);
v___x_1339_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1339_, 0, v___x_1337_);
lean_ctor_set(v___x_1339_, 1, v___x_1338_);
v___x_1340_ = ((lean_object*)(l_Lake_Usage_ManifestModule_gateLine___closed__6));
v___x_1341_ = lean_obj_once(&l_Lake_Usage_ManifestModule_toJson___closed__0, &l_Lake_Usage_ManifestModule_toJson___closed__0_once, _init_l_Lake_Usage_ManifestModule_toJson___closed__0);
v___x_1342_ = lean_box(0);
v___x_1343_ = l_List_mapTR_loop___at___00Lake_Usage_ManifestModule_toJson_spec__2(v_m_1285_, v___x_1341_, v___x_1342_);
lean_dec_ref(v_m_1285_);
v___x_1344_ = l_Lean_Json_mkObj(v___x_1343_);
lean_dec(v___x_1343_);
v___x_1345_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1345_, 0, v___x_1340_);
lean_ctor_set(v___x_1345_, 1, v___x_1344_);
v___x_1346_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1346_, 0, v___x_1345_);
lean_ctor_set(v___x_1346_, 1, v___x_1342_);
v___x_1347_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1347_, 0, v___x_1339_);
lean_ctor_set(v___x_1347_, 1, v___x_1346_);
v___x_1348_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1348_, 0, v___x_1336_);
lean_ctor_set(v___x_1348_, 1, v___x_1347_);
v___x_1349_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1349_, 0, v___x_1333_);
lean_ctor_set(v___x_1349_, 1, v___x_1348_);
v___x_1350_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1350_, 0, v___x_1330_);
lean_ctor_set(v___x_1350_, 1, v___x_1349_);
v___x_1351_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1351_, 0, v___x_1327_);
lean_ctor_set(v___x_1351_, 1, v___x_1350_);
v___x_1352_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1352_, 0, v___x_1324_);
lean_ctor_set(v___x_1352_, 1, v___x_1351_);
v___x_1353_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1353_, 0, v___x_1320_);
lean_ctor_set(v___x_1353_, 1, v___x_1352_);
v___x_1354_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1354_, 0, v___x_1317_);
lean_ctor_set(v___x_1354_, 1, v___x_1353_);
v___x_1355_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1355_, 0, v___x_1314_);
lean_ctor_set(v___x_1355_, 1, v___x_1354_);
v___x_1356_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1356_, 0, v___x_1309_);
lean_ctor_set(v___x_1356_, 1, v___x_1355_);
v___x_1357_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1357_, 0, v___x_1305_);
lean_ctor_set(v___x_1357_, 1, v___x_1356_);
v___x_1358_ = l_Lean_Json_mkObj(v___x_1357_);
lean_dec_ref_known(v___x_1357_, 2);
v___x_1359_ = l_Lake_Usage_canonicalJson(v___x_1358_);
if (v_isShared_1304_ == 0)
{
lean_ctor_set(v___x_1303_, 0, v___x_1359_);
v___x_1361_ = v___x_1303_;
goto v_reusejp_1360_;
}
else
{
lean_object* v_reuseFailAlloc_1362_; 
v_reuseFailAlloc_1362_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1362_, 0, v___x_1359_);
v___x_1361_ = v_reuseFailAlloc_1362_;
goto v_reusejp_1360_;
}
v_reusejp_1360_:
{
return v___x_1361_;
}
}
}
}
}
}
}
}
lean_object* runtime_initialize_Lake_Build_Usage_Contracts(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Legacy(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_Usage_Manifest(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Build_Usage_Contracts(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Legacy(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_Usage_manifestVersion = _init_l_Lake_Usage_manifestVersion();
lean_mark_persistent(l_Lake_Usage_manifestVersion);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_Usage_Manifest(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Build_Usage_Contracts(uint8_t builtin);
lean_object* initialize_Init_Data_String_Legacy(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_Usage_Manifest(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Build_Usage_Contracts(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Legacy(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Usage_Manifest(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_Usage_Manifest(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_Usage_Manifest(builtin);
}
#ifdef __cplusplus
}
#endif
