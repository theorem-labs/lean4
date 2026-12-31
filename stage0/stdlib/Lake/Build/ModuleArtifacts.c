// Lean compiler output
// Module: Lake.Build.ModuleArtifacts
// Imports: public import Lake.Config.Artifact public import Lake.Util.Sha256 import Lake.Util.JsonObject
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
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lake_lowerHexUInt64(uint64_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lake_ArtifactDescr_fromJson_x3f(lean_object*);
lean_object* l_Lean_Json_pretty(lean_object*, lean_object*);
lean_object* l_Lean_Json_getObj_x3f(lean_object*);
lean_object* l_Lake_JsonObject_getJson_x3f(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Json_getStr_x3f(lean_object*);
lean_object* l_Lake_Sha256_fromJson_x3f(lean_object*);
lean_object* l_Lean_Json_getBool_x3f(lean_object*);
lean_object* l_Lake_JsonObject_insertJson(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
uint8_t lean_uint64_dec_eq(uint64_t, uint64_t);
LEAN_EXPORT lean_object* l_Lake_ModuleOutputDescrs_oleanParts(lean_object*);
static const lean_string_object l_Lake_ModuleOutputDescrs_find_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "olean"};
static const lean_object* l_Lake_ModuleOutputDescrs_find_x3f___closed__0 = (const lean_object*)&l_Lake_ModuleOutputDescrs_find_x3f___closed__0_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_find_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "olean.server"};
static const lean_object* l_Lake_ModuleOutputDescrs_find_x3f___closed__1 = (const lean_object*)&l_Lake_ModuleOutputDescrs_find_x3f___closed__1_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_find_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "olean.private"};
static const lean_object* l_Lake_ModuleOutputDescrs_find_x3f___closed__2 = (const lean_object*)&l_Lake_ModuleOutputDescrs_find_x3f___closed__2_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_find_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ilean"};
static const lean_object* l_Lake_ModuleOutputDescrs_find_x3f___closed__3 = (const lean_object*)&l_Lake_ModuleOutputDescrs_find_x3f___closed__3_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_find_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "ir.sig"};
static const lean_object* l_Lake_ModuleOutputDescrs_find_x3f___closed__4 = (const lean_object*)&l_Lake_ModuleOutputDescrs_find_x3f___closed__4_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_find_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "ir"};
static const lean_object* l_Lake_ModuleOutputDescrs_find_x3f___closed__5 = (const lean_object*)&l_Lake_ModuleOutputDescrs_find_x3f___closed__5_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_find_x3f___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "c"};
static const lean_object* l_Lake_ModuleOutputDescrs_find_x3f___closed__6 = (const lean_object*)&l_Lake_ModuleOutputDescrs_find_x3f___closed__6_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_find_x3f___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "bc"};
static const lean_object* l_Lake_ModuleOutputDescrs_find_x3f___closed__7 = (const lean_object*)&l_Lake_ModuleOutputDescrs_find_x3f___closed__7_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_find_x3f___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "ltar"};
static const lean_object* l_Lake_ModuleOutputDescrs_find_x3f___closed__8 = (const lean_object*)&l_Lake_ModuleOutputDescrs_find_x3f___closed__8_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_find_x3f___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "reads.json"};
static const lean_object* l_Lake_ModuleOutputDescrs_find_x3f___closed__9 = (const lean_object*)&l_Lake_ModuleOutputDescrs_find_x3f___closed__9_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_find_x3f___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "qcontrib"};
static const lean_object* l_Lake_ModuleOutputDescrs_find_x3f___closed__10 = (const lean_object*)&l_Lake_ModuleOutputDescrs_find_x3f___closed__10_value;
LEAN_EXPORT lean_object* l_Lake_ModuleOutputDescrs_find_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ModuleOutputDescrs_find_x3f___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_ModuleOutputDescrs_toJson_spec__0_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_ModuleOutputDescrs_toJson_spec__0_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_ModuleOutputDescrs_toJson_spec__0_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_ModuleOutputDescrs_toJson_spec__0_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_ModuleOutputDescrs_toJson_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lake_ModuleOutputDescrs_toJson_spec__0(lean_object*);
static const lean_string_object l_Lake_ModuleOutputDescrs_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "he"};
static const lean_object* l_Lake_ModuleOutputDescrs_toJson___closed__0 = (const lean_object*)&l_Lake_ModuleOutputDescrs_toJson___closed__0_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_toJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "qcs"};
static const lean_object* l_Lake_ModuleOutputDescrs_toJson___closed__1 = (const lean_object*)&l_Lake_ModuleOutputDescrs_toJson___closed__1_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_toJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "gh"};
static const lean_object* l_Lake_ModuleOutputDescrs_toJson___closed__2 = (const lean_object*)&l_Lake_ModuleOutputDescrs_toJson___closed__2_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_toJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "qc"};
static const lean_object* l_Lake_ModuleOutputDescrs_toJson___closed__3 = (const lean_object*)&l_Lake_ModuleOutputDescrs_toJson___closed__3_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_toJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "rd"};
static const lean_object* l_Lake_ModuleOutputDescrs_toJson___closed__4 = (const lean_object*)&l_Lake_ModuleOutputDescrs_toJson___closed__4_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_toJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "l"};
static const lean_object* l_Lake_ModuleOutputDescrs_toJson___closed__5 = (const lean_object*)&l_Lake_ModuleOutputDescrs_toJson___closed__5_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_toJson___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "b"};
static const lean_object* l_Lake_ModuleOutputDescrs_toJson___closed__6 = (const lean_object*)&l_Lake_ModuleOutputDescrs_toJson___closed__6_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_toJson___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "r"};
static const lean_object* l_Lake_ModuleOutputDescrs_toJson___closed__7 = (const lean_object*)&l_Lake_ModuleOutputDescrs_toJson___closed__7_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_toJson___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "m"};
static const lean_object* l_Lake_ModuleOutputDescrs_toJson___closed__8 = (const lean_object*)&l_Lake_ModuleOutputDescrs_toJson___closed__8_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_toJson___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "o"};
static const lean_object* l_Lake_ModuleOutputDescrs_toJson___closed__9 = (const lean_object*)&l_Lake_ModuleOutputDescrs_toJson___closed__9_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_toJson___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "i"};
static const lean_object* l_Lake_ModuleOutputDescrs_toJson___closed__10 = (const lean_object*)&l_Lake_ModuleOutputDescrs_toJson___closed__10_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_toJson___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "rs"};
static const lean_object* l_Lake_ModuleOutputDescrs_toJson___closed__11 = (const lean_object*)&l_Lake_ModuleOutputDescrs_toJson___closed__11_value;
LEAN_EXPORT lean_object* l_Lake_ModuleOutputDescrs_toJson(lean_object*);
static const lean_closure_object l_Lake_instToJsonModuleOutputDescrs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_ModuleOutputDescrs_toJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instToJsonModuleOutputDescrs___closed__0 = (const lean_object*)&l_Lake_instToJsonModuleOutputDescrs___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instToJsonModuleOutputDescrs = (const lean_object*)&l_Lake_instToJsonModuleOutputDescrs___closed__0_value;
static const lean_ctor_object l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__1___closed__0 = (const lean_object*)&l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__2(lean_object*);
static const lean_ctor_object l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__3___closed__0 = (const lean_object*)&l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__3___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__3(lean_object*);
static const lean_ctor_object l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__4___closed__0 = (const lean_object*)&l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__4___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__4(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__4___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__0_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Array_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "expected JSON array, got '"};
static const lean_object* l_Lean_Array_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__0___closed__0 = (const lean_object*)&l_Lean_Array_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__0___closed__0_value;
static const lean_string_object l_Lean_Array_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Lean_Array_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__0___closed__1 = (const lean_object*)&l_Lean_Array_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__0(lean_object*);
static const lean_string_object l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "property not found: o"};
static const lean_object* l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__0 = (const lean_object*)&l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__0_value;
static const lean_ctor_object l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__0_value)}};
static const lean_object* l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__1 = (const lean_object*)&l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__1_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "o: "};
static const lean_object* l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__2 = (const lean_object*)&l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__2_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "expected at least one 'o' (.olean) hash"};
static const lean_object* l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__3 = (const lean_object*)&l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__3_value;
static const lean_ctor_object l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__3_value)}};
static const lean_object* l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__4 = (const lean_object*)&l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__4_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "gh: "};
static const lean_object* l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__5 = (const lean_object*)&l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__5_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "he: "};
static const lean_object* l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__6 = (const lean_object*)&l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__6_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "qcs: "};
static const lean_object* l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__7 = (const lean_object*)&l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__7_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "qc: "};
static const lean_object* l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__8 = (const lean_object*)&l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__8_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "rd: "};
static const lean_object* l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__9 = (const lean_object*)&l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__9_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "l: "};
static const lean_object* l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__10 = (const lean_object*)&l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__10_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "b: "};
static const lean_object* l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__11 = (const lean_object*)&l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__11_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "c: "};
static const lean_object* l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__12 = (const lean_object*)&l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__12_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "r: "};
static const lean_object* l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__13 = (const lean_object*)&l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__13_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "property not found: i"};
static const lean_object* l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__14 = (const lean_object*)&l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__14_value;
static const lean_ctor_object l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__14_value)}};
static const lean_object* l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__15 = (const lean_object*)&l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__15_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "i: "};
static const lean_object* l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__16 = (const lean_object*)&l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__16_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "rs: "};
static const lean_object* l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__17 = (const lean_object*)&l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__17_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "m: "};
static const lean_object* l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__18 = (const lean_object*)&l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__18_value;
LEAN_EXPORT lean_object* l_Lake_ModuleOutputDescrs_fromJson_x3f(lean_object*);
static const lean_closure_object l_Lake_instFromJsonModuleOutputDescrs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_ModuleOutputDescrs_fromJson_x3f, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instFromJsonModuleOutputDescrs___closed__0 = (const lean_object*)&l_Lake_instFromJsonModuleOutputDescrs___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instFromJsonModuleOutputDescrs = (const lean_object*)&l_Lake_instFromJsonModuleOutputDescrs___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_ModuleOutputDescrs_sameOutputs___lam__0(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ModuleOutputDescrs_sameOutputs___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_ModuleOutputDescrs_sameOutputs(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ModuleOutputDescrs_sameOutputs___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ModuleOutputArtifacts_descrs(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ModuleOutputArtifacts_find_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ModuleOutputArtifacts_find_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_ModuleOutputArtifacts_cacheSkipped(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ModuleOutputArtifacts_cacheSkipped___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ModuleOutputDescrs_oleanParts(lean_object* v_self_1_){
_start:
{
lean_object* v_olean_2_; lean_object* v_oleanServer_x3f_3_; lean_object* v_oleanPrivate_x3f_4_; lean_object* v_descrs_6_; lean_object* v___x_9_; lean_object* v___x_10_; lean_object* v_descrs_11_; 
v_olean_2_ = lean_ctor_get(v_self_1_, 0);
lean_inc_ref(v_olean_2_);
v_oleanServer_x3f_3_ = lean_ctor_get(v_self_1_, 1);
lean_inc(v_oleanServer_x3f_3_);
v_oleanPrivate_x3f_4_ = lean_ctor_get(v_self_1_, 2);
lean_inc(v_oleanPrivate_x3f_4_);
lean_dec_ref(v_self_1_);
v___x_9_ = lean_unsigned_to_nat(1u);
v___x_10_ = lean_mk_empty_array_with_capacity(v___x_9_);
v_descrs_11_ = lean_array_push(v___x_10_, v_olean_2_);
if (lean_obj_tag(v_oleanServer_x3f_3_) == 1)
{
lean_object* v_val_12_; lean_object* v_descrs_13_; 
v_val_12_ = lean_ctor_get(v_oleanServer_x3f_3_, 0);
lean_inc(v_val_12_);
lean_dec_ref_known(v_oleanServer_x3f_3_, 1);
v_descrs_13_ = lean_array_push(v_descrs_11_, v_val_12_);
v_descrs_6_ = v_descrs_13_;
goto v___jp_5_;
}
else
{
lean_dec(v_oleanServer_x3f_3_);
v_descrs_6_ = v_descrs_11_;
goto v___jp_5_;
}
v___jp_5_:
{
if (lean_obj_tag(v_oleanPrivate_x3f_4_) == 1)
{
lean_object* v_val_7_; lean_object* v_descrs_8_; 
v_val_7_ = lean_ctor_get(v_oleanPrivate_x3f_4_, 0);
lean_inc(v_val_7_);
lean_dec_ref_known(v_oleanPrivate_x3f_4_, 1);
v_descrs_8_ = lean_array_push(v_descrs_6_, v_val_7_);
return v_descrs_8_;
}
else
{
lean_dec(v_oleanPrivate_x3f_4_);
return v_descrs_6_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_ModuleOutputDescrs_find_x3f(lean_object* v_self_25_, lean_object* v_x_26_){
_start:
{
lean_object* v___x_27_; uint8_t v___x_28_; 
v___x_27_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_find_x3f___closed__0));
v___x_28_ = lean_string_dec_eq(v_x_26_, v___x_27_);
if (v___x_28_ == 0)
{
lean_object* v___x_29_; uint8_t v___x_30_; 
v___x_29_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_find_x3f___closed__1));
v___x_30_ = lean_string_dec_eq(v_x_26_, v___x_29_);
if (v___x_30_ == 0)
{
lean_object* v___x_31_; uint8_t v___x_32_; 
v___x_31_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_find_x3f___closed__2));
v___x_32_ = lean_string_dec_eq(v_x_26_, v___x_31_);
if (v___x_32_ == 0)
{
lean_object* v___x_33_; uint8_t v___x_34_; 
v___x_33_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_find_x3f___closed__3));
v___x_34_ = lean_string_dec_eq(v_x_26_, v___x_33_);
if (v___x_34_ == 0)
{
lean_object* v___x_35_; uint8_t v___x_36_; 
v___x_35_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_find_x3f___closed__4));
v___x_36_ = lean_string_dec_eq(v_x_26_, v___x_35_);
if (v___x_36_ == 0)
{
lean_object* v___x_37_; uint8_t v___x_38_; 
v___x_37_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_find_x3f___closed__5));
v___x_38_ = lean_string_dec_eq(v_x_26_, v___x_37_);
if (v___x_38_ == 0)
{
lean_object* v___x_39_; uint8_t v___x_40_; 
v___x_39_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_find_x3f___closed__6));
v___x_40_ = lean_string_dec_eq(v_x_26_, v___x_39_);
if (v___x_40_ == 0)
{
lean_object* v___x_41_; uint8_t v___x_42_; 
v___x_41_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_find_x3f___closed__7));
v___x_42_ = lean_string_dec_eq(v_x_26_, v___x_41_);
if (v___x_42_ == 0)
{
lean_object* v___x_43_; uint8_t v___x_44_; 
v___x_43_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_find_x3f___closed__8));
v___x_44_ = lean_string_dec_eq(v_x_26_, v___x_43_);
if (v___x_44_ == 0)
{
lean_object* v___x_45_; uint8_t v___x_46_; 
v___x_45_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_find_x3f___closed__9));
v___x_46_ = lean_string_dec_eq(v_x_26_, v___x_45_);
if (v___x_46_ == 0)
{
lean_object* v___x_47_; uint8_t v___x_48_; 
v___x_47_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_find_x3f___closed__10));
v___x_48_ = lean_string_dec_eq(v_x_26_, v___x_47_);
if (v___x_48_ == 0)
{
lean_object* v___x_49_; 
v___x_49_ = lean_box(0);
return v___x_49_;
}
else
{
lean_object* v_qcontrib_x3f_50_; 
v_qcontrib_x3f_50_ = lean_ctor_get(v_self_25_, 10);
lean_inc(v_qcontrib_x3f_50_);
return v_qcontrib_x3f_50_;
}
}
else
{
lean_object* v_reads_x3f_51_; 
v_reads_x3f_51_ = lean_ctor_get(v_self_25_, 9);
lean_inc(v_reads_x3f_51_);
return v_reads_x3f_51_;
}
}
else
{
lean_object* v_ltar_x3f_52_; 
v_ltar_x3f_52_ = lean_ctor_get(v_self_25_, 8);
lean_inc(v_ltar_x3f_52_);
return v_ltar_x3f_52_;
}
}
else
{
lean_object* v_bc_x3f_53_; 
v_bc_x3f_53_ = lean_ctor_get(v_self_25_, 7);
lean_inc(v_bc_x3f_53_);
return v_bc_x3f_53_;
}
}
else
{
lean_object* v_c_x3f_54_; 
v_c_x3f_54_ = lean_ctor_get(v_self_25_, 6);
lean_inc(v_c_x3f_54_);
return v_c_x3f_54_;
}
}
else
{
lean_object* v_ir_x3f_55_; 
v_ir_x3f_55_ = lean_ctor_get(v_self_25_, 5);
lean_inc(v_ir_x3f_55_);
return v_ir_x3f_55_;
}
}
else
{
lean_object* v_irSig_x3f_56_; 
v_irSig_x3f_56_ = lean_ctor_get(v_self_25_, 4);
lean_inc(v_irSig_x3f_56_);
return v_irSig_x3f_56_;
}
}
else
{
lean_object* v_ilean_57_; lean_object* v___x_58_; 
v_ilean_57_ = lean_ctor_get(v_self_25_, 3);
lean_inc_ref(v_ilean_57_);
v___x_58_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_58_, 0, v_ilean_57_);
return v___x_58_;
}
}
else
{
lean_object* v_oleanPrivate_x3f_59_; 
v_oleanPrivate_x3f_59_ = lean_ctor_get(v_self_25_, 2);
lean_inc(v_oleanPrivate_x3f_59_);
return v_oleanPrivate_x3f_59_;
}
}
else
{
lean_object* v_oleanServer_x3f_60_; 
v_oleanServer_x3f_60_ = lean_ctor_get(v_self_25_, 1);
lean_inc(v_oleanServer_x3f_60_);
return v_oleanServer_x3f_60_;
}
}
else
{
lean_object* v_olean_61_; lean_object* v___x_62_; 
v_olean_61_ = lean_ctor_get(v_self_25_, 0);
lean_inc_ref(v_olean_61_);
v___x_62_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_62_, 0, v_olean_61_);
return v___x_62_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_ModuleOutputDescrs_find_x3f___boxed(lean_object* v_self_63_, lean_object* v_x_64_){
_start:
{
lean_object* v_res_65_; 
v_res_65_ = l_Lake_ModuleOutputDescrs_find_x3f(v_self_63_, v_x_64_);
lean_dec_ref(v_x_64_);
lean_dec_ref(v_self_63_);
return v_res_65_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_ModuleOutputDescrs_toJson_spec__0_spec__0(size_t v_sz_67_, size_t v_i_68_, lean_object* v_bs_69_){
_start:
{
uint8_t v___x_70_; 
v___x_70_ = lean_usize_dec_lt(v_i_68_, v_sz_67_);
if (v___x_70_ == 0)
{
return v_bs_69_;
}
else
{
lean_object* v_v_71_; uint64_t v_hash_72_; lean_object* v_ext_73_; lean_object* v___x_74_; lean_object* v_bs_x27_75_; lean_object* v___y_77_; lean_object* v___x_83_; uint8_t v___x_84_; 
v_v_71_ = lean_array_uget_borrowed(v_bs_69_, v_i_68_);
v_hash_72_ = lean_ctor_get_uint64(v_v_71_, sizeof(void*)*1);
v_ext_73_ = lean_ctor_get(v_v_71_, 0);
lean_inc_ref(v_ext_73_);
v___x_74_ = lean_unsigned_to_nat(0u);
v_bs_x27_75_ = lean_array_uset(v_bs_69_, v_i_68_, v___x_74_);
v___x_83_ = lean_string_utf8_byte_size(v_ext_73_);
v___x_84_ = lean_nat_dec_eq(v___x_83_, v___x_74_);
if (v___x_84_ == 0)
{
lean_object* v___x_85_; lean_object* v___x_86_; lean_object* v___x_87_; lean_object* v___x_88_; 
v___x_85_ = l_Lake_lowerHexUInt64(v_hash_72_);
v___x_86_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_ModuleOutputDescrs_toJson_spec__0_spec__0___closed__0));
v___x_87_ = lean_string_append(v___x_85_, v___x_86_);
v___x_88_ = lean_string_append(v___x_87_, v_ext_73_);
lean_dec_ref(v_ext_73_);
v___y_77_ = v___x_88_;
goto v___jp_76_;
}
else
{
lean_object* v___x_89_; 
lean_dec_ref(v_ext_73_);
v___x_89_ = l_Lake_lowerHexUInt64(v_hash_72_);
v___y_77_ = v___x_89_;
goto v___jp_76_;
}
v___jp_76_:
{
lean_object* v___x_78_; size_t v___x_79_; size_t v___x_80_; lean_object* v___x_81_; 
v___x_78_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_78_, 0, v___y_77_);
v___x_79_ = ((size_t)1ULL);
v___x_80_ = lean_usize_add(v_i_68_, v___x_79_);
v___x_81_ = lean_array_uset(v_bs_x27_75_, v_i_68_, v___x_78_);
v_i_68_ = v___x_80_;
v_bs_69_ = v___x_81_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_ModuleOutputDescrs_toJson_spec__0_spec__0___boxed(lean_object* v_sz_90_, lean_object* v_i_91_, lean_object* v_bs_92_){
_start:
{
size_t v_sz_boxed_93_; size_t v_i_boxed_94_; lean_object* v_res_95_; 
v_sz_boxed_93_ = lean_unbox_usize(v_sz_90_);
lean_dec(v_sz_90_);
v_i_boxed_94_ = lean_unbox_usize(v_i_91_);
lean_dec(v_i_91_);
v_res_95_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_ModuleOutputDescrs_toJson_spec__0_spec__0(v_sz_boxed_93_, v_i_boxed_94_, v_bs_92_);
return v_res_95_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lake_ModuleOutputDescrs_toJson_spec__0(lean_object* v_a_96_){
_start:
{
size_t v_sz_97_; size_t v___x_98_; lean_object* v___x_99_; lean_object* v___x_100_; 
v_sz_97_ = lean_array_size(v_a_96_);
v___x_98_ = ((size_t)0ULL);
v___x_99_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_ModuleOutputDescrs_toJson_spec__0_spec__0(v_sz_97_, v___x_98_, v_a_96_);
v___x_100_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_100_, 0, v___x_99_);
return v___x_100_;
}
}
LEAN_EXPORT lean_object* l_Lake_ModuleOutputDescrs_toJson(lean_object* v_self_113_){
_start:
{
uint8_t v_isModule_114_; lean_object* v_ilean_115_; lean_object* v_irSig_x3f_116_; lean_object* v_ir_x3f_117_; lean_object* v_c_x3f_118_; lean_object* v_bc_x3f_119_; lean_object* v_ltar_x3f_120_; lean_object* v_reads_x3f_121_; lean_object* v_qcontrib_x3f_122_; lean_object* v_contribSha256_x3f_123_; lean_object* v_heldEntry_x3f_124_; lean_object* v_githash_x3f_125_; lean_object* v_obj_127_; lean_object* v_obj_141_; lean_object* v___y_163_; lean_object* v___y_164_; lean_object* v___y_165_; lean_object* v_obj_169_; lean_object* v___y_183_; lean_object* v___y_184_; lean_object* v___y_185_; lean_object* v_obj_189_; lean_object* v___y_203_; lean_object* v___y_204_; lean_object* v___y_205_; lean_object* v_obj_209_; lean_object* v___y_223_; lean_object* v___y_224_; lean_object* v___y_225_; lean_object* v_obj_229_; lean_object* v___y_243_; lean_object* v___y_244_; lean_object* v___y_245_; lean_object* v_obj_249_; lean_object* v___y_263_; lean_object* v___y_264_; lean_object* v___y_265_; lean_object* v_obj_269_; lean_object* v___y_283_; lean_object* v___y_284_; lean_object* v___y_285_; uint64_t v_hash_288_; lean_object* v_ext_289_; lean_object* v_obj_290_; lean_object* v___x_291_; lean_object* v___x_292_; lean_object* v_obj_293_; lean_object* v___x_294_; lean_object* v___x_295_; lean_object* v___x_296_; lean_object* v_obj_297_; lean_object* v___x_298_; lean_object* v___y_300_; lean_object* v___x_315_; lean_object* v___x_316_; uint8_t v___x_317_; 
v_isModule_114_ = lean_ctor_get_uint8(v_self_113_, sizeof(void*)*14);
v_ilean_115_ = lean_ctor_get(v_self_113_, 3);
v_irSig_x3f_116_ = lean_ctor_get(v_self_113_, 4);
lean_inc(v_irSig_x3f_116_);
v_ir_x3f_117_ = lean_ctor_get(v_self_113_, 5);
lean_inc(v_ir_x3f_117_);
v_c_x3f_118_ = lean_ctor_get(v_self_113_, 6);
lean_inc(v_c_x3f_118_);
v_bc_x3f_119_ = lean_ctor_get(v_self_113_, 7);
lean_inc(v_bc_x3f_119_);
v_ltar_x3f_120_ = lean_ctor_get(v_self_113_, 8);
lean_inc(v_ltar_x3f_120_);
v_reads_x3f_121_ = lean_ctor_get(v_self_113_, 9);
lean_inc(v_reads_x3f_121_);
v_qcontrib_x3f_122_ = lean_ctor_get(v_self_113_, 10);
lean_inc(v_qcontrib_x3f_122_);
v_contribSha256_x3f_123_ = lean_ctor_get(v_self_113_, 11);
lean_inc(v_contribSha256_x3f_123_);
v_heldEntry_x3f_124_ = lean_ctor_get(v_self_113_, 12);
lean_inc(v_heldEntry_x3f_124_);
v_githash_x3f_125_ = lean_ctor_get(v_self_113_, 13);
lean_inc(v_githash_x3f_125_);
v_hash_288_ = lean_ctor_get_uint64(v_ilean_115_, sizeof(void*)*1);
v_ext_289_ = lean_ctor_get(v_ilean_115_, 0);
lean_inc_ref(v_ext_289_);
v_obj_290_ = lean_box(1);
v___x_291_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_toJson___closed__8));
v___x_292_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_292_, 0, v_isModule_114_);
v_obj_293_ = l_Lake_JsonObject_insertJson(v_obj_290_, v___x_291_, v___x_292_);
v___x_294_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_toJson___closed__9));
v___x_295_ = l_Lake_ModuleOutputDescrs_oleanParts(v_self_113_);
v___x_296_ = l_Lean_Array_toJson___at___00Lake_ModuleOutputDescrs_toJson_spec__0(v___x_295_);
v_obj_297_ = l_Lake_JsonObject_insertJson(v_obj_293_, v___x_294_, v___x_296_);
v___x_298_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_toJson___closed__10));
v___x_315_ = lean_string_utf8_byte_size(v_ext_289_);
v___x_316_ = lean_unsigned_to_nat(0u);
v___x_317_ = lean_nat_dec_eq(v___x_315_, v___x_316_);
if (v___x_317_ == 0)
{
lean_object* v___x_318_; lean_object* v___x_319_; lean_object* v___x_320_; lean_object* v___x_321_; 
v___x_318_ = l_Lake_lowerHexUInt64(v_hash_288_);
v___x_319_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_ModuleOutputDescrs_toJson_spec__0_spec__0___closed__0));
v___x_320_ = lean_string_append(v___x_318_, v___x_319_);
v___x_321_ = lean_string_append(v___x_320_, v_ext_289_);
lean_dec_ref(v_ext_289_);
v___y_300_ = v___x_321_;
goto v___jp_299_;
}
else
{
lean_object* v___x_322_; 
lean_dec_ref(v_ext_289_);
v___x_322_ = l_Lake_lowerHexUInt64(v_hash_288_);
v___y_300_ = v___x_322_;
goto v___jp_299_;
}
v___jp_126_:
{
if (lean_obj_tag(v_heldEntry_x3f_124_) == 1)
{
lean_object* v_val_128_; lean_object* v___x_130_; uint8_t v_isShared_131_; uint8_t v_isSharedCheck_138_; 
v_val_128_ = lean_ctor_get(v_heldEntry_x3f_124_, 0);
v_isSharedCheck_138_ = !lean_is_exclusive(v_heldEntry_x3f_124_);
if (v_isSharedCheck_138_ == 0)
{
v___x_130_ = v_heldEntry_x3f_124_;
v_isShared_131_ = v_isSharedCheck_138_;
goto v_resetjp_129_;
}
else
{
lean_inc(v_val_128_);
lean_dec(v_heldEntry_x3f_124_);
v___x_130_ = lean_box(0);
v_isShared_131_ = v_isSharedCheck_138_;
goto v_resetjp_129_;
}
v_resetjp_129_:
{
lean_object* v___x_132_; lean_object* v___x_134_; 
v___x_132_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_toJson___closed__0));
if (v_isShared_131_ == 0)
{
lean_ctor_set_tag(v___x_130_, 3);
v___x_134_ = v___x_130_;
goto v_reusejp_133_;
}
else
{
lean_object* v_reuseFailAlloc_137_; 
v_reuseFailAlloc_137_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_137_, 0, v_val_128_);
v___x_134_ = v_reuseFailAlloc_137_;
goto v_reusejp_133_;
}
v_reusejp_133_:
{
lean_object* v_obj_135_; lean_object* v___x_136_; 
v_obj_135_ = l_Lake_JsonObject_insertJson(v_obj_127_, v___x_132_, v___x_134_);
v___x_136_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v___x_136_, 0, v_obj_135_);
return v___x_136_;
}
}
}
else
{
lean_object* v___x_139_; 
lean_dec(v_heldEntry_x3f_124_);
v___x_139_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v___x_139_, 0, v_obj_127_);
return v___x_139_;
}
}
v___jp_140_:
{
if (lean_obj_tag(v_contribSha256_x3f_123_) == 1)
{
lean_object* v_val_142_; lean_object* v___x_144_; uint8_t v_isShared_145_; uint8_t v_isSharedCheck_161_; 
v_val_142_ = lean_ctor_get(v_contribSha256_x3f_123_, 0);
v_isSharedCheck_161_ = !lean_is_exclusive(v_contribSha256_x3f_123_);
if (v_isSharedCheck_161_ == 0)
{
v___x_144_ = v_contribSha256_x3f_123_;
v_isShared_145_ = v_isSharedCheck_161_;
goto v_resetjp_143_;
}
else
{
lean_inc(v_val_142_);
lean_dec(v_contribSha256_x3f_123_);
v___x_144_ = lean_box(0);
v_isShared_145_ = v_isSharedCheck_161_;
goto v_resetjp_143_;
}
v_resetjp_143_:
{
lean_object* v___x_146_; lean_object* v___x_148_; 
v___x_146_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_toJson___closed__1));
if (v_isShared_145_ == 0)
{
lean_ctor_set_tag(v___x_144_, 3);
v___x_148_ = v___x_144_;
goto v_reusejp_147_;
}
else
{
lean_object* v_reuseFailAlloc_160_; 
v_reuseFailAlloc_160_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_160_, 0, v_val_142_);
v___x_148_ = v_reuseFailAlloc_160_;
goto v_reusejp_147_;
}
v_reusejp_147_:
{
lean_object* v_obj_149_; 
v_obj_149_ = l_Lake_JsonObject_insertJson(v_obj_141_, v___x_146_, v___x_148_);
if (lean_obj_tag(v_githash_x3f_125_) == 1)
{
lean_object* v_val_150_; lean_object* v___x_152_; uint8_t v_isShared_153_; uint8_t v_isSharedCheck_159_; 
v_val_150_ = lean_ctor_get(v_githash_x3f_125_, 0);
v_isSharedCheck_159_ = !lean_is_exclusive(v_githash_x3f_125_);
if (v_isSharedCheck_159_ == 0)
{
v___x_152_ = v_githash_x3f_125_;
v_isShared_153_ = v_isSharedCheck_159_;
goto v_resetjp_151_;
}
else
{
lean_inc(v_val_150_);
lean_dec(v_githash_x3f_125_);
v___x_152_ = lean_box(0);
v_isShared_153_ = v_isSharedCheck_159_;
goto v_resetjp_151_;
}
v_resetjp_151_:
{
lean_object* v___x_154_; lean_object* v___x_156_; 
v___x_154_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_toJson___closed__2));
if (v_isShared_153_ == 0)
{
lean_ctor_set_tag(v___x_152_, 3);
v___x_156_ = v___x_152_;
goto v_reusejp_155_;
}
else
{
lean_object* v_reuseFailAlloc_158_; 
v_reuseFailAlloc_158_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_158_, 0, v_val_150_);
v___x_156_ = v_reuseFailAlloc_158_;
goto v_reusejp_155_;
}
v_reusejp_155_:
{
lean_object* v_obj_157_; 
v_obj_157_ = l_Lake_JsonObject_insertJson(v_obj_149_, v___x_154_, v___x_156_);
v_obj_127_ = v_obj_157_;
goto v___jp_126_;
}
}
}
else
{
lean_dec(v_githash_x3f_125_);
v_obj_127_ = v_obj_149_;
goto v___jp_126_;
}
}
}
}
else
{
lean_dec(v_githash_x3f_125_);
lean_dec(v_contribSha256_x3f_123_);
v_obj_127_ = v_obj_141_;
goto v___jp_126_;
}
}
v___jp_162_:
{
lean_object* v___x_166_; lean_object* v___x_167_; 
v___x_166_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_166_, 0, v___y_165_);
lean_inc_ref(v___y_164_);
v___x_167_ = l_Lake_JsonObject_insertJson(v___y_163_, v___y_164_, v___x_166_);
v_obj_141_ = v___x_167_;
goto v___jp_140_;
}
v___jp_168_:
{
if (lean_obj_tag(v_qcontrib_x3f_122_) == 1)
{
lean_object* v_val_170_; uint64_t v_hash_171_; lean_object* v_ext_172_; lean_object* v___x_173_; lean_object* v___x_174_; lean_object* v___x_175_; uint8_t v___x_176_; 
v_val_170_ = lean_ctor_get(v_qcontrib_x3f_122_, 0);
lean_inc(v_val_170_);
lean_dec_ref_known(v_qcontrib_x3f_122_, 1);
v_hash_171_ = lean_ctor_get_uint64(v_val_170_, sizeof(void*)*1);
v_ext_172_ = lean_ctor_get(v_val_170_, 0);
lean_inc_ref(v_ext_172_);
lean_dec(v_val_170_);
v___x_173_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_toJson___closed__3));
v___x_174_ = lean_string_utf8_byte_size(v_ext_172_);
v___x_175_ = lean_unsigned_to_nat(0u);
v___x_176_ = lean_nat_dec_eq(v___x_174_, v___x_175_);
if (v___x_176_ == 0)
{
lean_object* v___x_177_; lean_object* v___x_178_; lean_object* v___x_179_; lean_object* v___x_180_; 
v___x_177_ = l_Lake_lowerHexUInt64(v_hash_171_);
v___x_178_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_ModuleOutputDescrs_toJson_spec__0_spec__0___closed__0));
v___x_179_ = lean_string_append(v___x_177_, v___x_178_);
v___x_180_ = lean_string_append(v___x_179_, v_ext_172_);
lean_dec_ref(v_ext_172_);
v___y_163_ = v_obj_169_;
v___y_164_ = v___x_173_;
v___y_165_ = v___x_180_;
goto v___jp_162_;
}
else
{
lean_object* v___x_181_; 
lean_dec_ref(v_ext_172_);
v___x_181_ = l_Lake_lowerHexUInt64(v_hash_171_);
v___y_163_ = v_obj_169_;
v___y_164_ = v___x_173_;
v___y_165_ = v___x_181_;
goto v___jp_162_;
}
}
else
{
lean_dec(v_qcontrib_x3f_122_);
v_obj_141_ = v_obj_169_;
goto v___jp_140_;
}
}
v___jp_182_:
{
lean_object* v___x_186_; lean_object* v___x_187_; 
v___x_186_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_186_, 0, v___y_185_);
lean_inc_ref(v___y_184_);
v___x_187_ = l_Lake_JsonObject_insertJson(v___y_183_, v___y_184_, v___x_186_);
v_obj_169_ = v___x_187_;
goto v___jp_168_;
}
v___jp_188_:
{
if (lean_obj_tag(v_reads_x3f_121_) == 1)
{
lean_object* v_val_190_; uint64_t v_hash_191_; lean_object* v_ext_192_; lean_object* v___x_193_; lean_object* v___x_194_; lean_object* v___x_195_; uint8_t v___x_196_; 
v_val_190_ = lean_ctor_get(v_reads_x3f_121_, 0);
lean_inc(v_val_190_);
lean_dec_ref_known(v_reads_x3f_121_, 1);
v_hash_191_ = lean_ctor_get_uint64(v_val_190_, sizeof(void*)*1);
v_ext_192_ = lean_ctor_get(v_val_190_, 0);
lean_inc_ref(v_ext_192_);
lean_dec(v_val_190_);
v___x_193_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_toJson___closed__4));
v___x_194_ = lean_string_utf8_byte_size(v_ext_192_);
v___x_195_ = lean_unsigned_to_nat(0u);
v___x_196_ = lean_nat_dec_eq(v___x_194_, v___x_195_);
if (v___x_196_ == 0)
{
lean_object* v___x_197_; lean_object* v___x_198_; lean_object* v___x_199_; lean_object* v___x_200_; 
v___x_197_ = l_Lake_lowerHexUInt64(v_hash_191_);
v___x_198_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_ModuleOutputDescrs_toJson_spec__0_spec__0___closed__0));
v___x_199_ = lean_string_append(v___x_197_, v___x_198_);
v___x_200_ = lean_string_append(v___x_199_, v_ext_192_);
lean_dec_ref(v_ext_192_);
v___y_183_ = v_obj_189_;
v___y_184_ = v___x_193_;
v___y_185_ = v___x_200_;
goto v___jp_182_;
}
else
{
lean_object* v___x_201_; 
lean_dec_ref(v_ext_192_);
v___x_201_ = l_Lake_lowerHexUInt64(v_hash_191_);
v___y_183_ = v_obj_189_;
v___y_184_ = v___x_193_;
v___y_185_ = v___x_201_;
goto v___jp_182_;
}
}
else
{
lean_dec(v_reads_x3f_121_);
v_obj_169_ = v_obj_189_;
goto v___jp_168_;
}
}
v___jp_202_:
{
lean_object* v___x_206_; lean_object* v___x_207_; 
v___x_206_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_206_, 0, v___y_205_);
lean_inc_ref(v___y_203_);
v___x_207_ = l_Lake_JsonObject_insertJson(v___y_204_, v___y_203_, v___x_206_);
v_obj_189_ = v___x_207_;
goto v___jp_188_;
}
v___jp_208_:
{
if (lean_obj_tag(v_ltar_x3f_120_) == 1)
{
lean_object* v_val_210_; uint64_t v_hash_211_; lean_object* v_ext_212_; lean_object* v___x_213_; lean_object* v___x_214_; lean_object* v___x_215_; uint8_t v___x_216_; 
v_val_210_ = lean_ctor_get(v_ltar_x3f_120_, 0);
lean_inc(v_val_210_);
lean_dec_ref_known(v_ltar_x3f_120_, 1);
v_hash_211_ = lean_ctor_get_uint64(v_val_210_, sizeof(void*)*1);
v_ext_212_ = lean_ctor_get(v_val_210_, 0);
lean_inc_ref(v_ext_212_);
lean_dec(v_val_210_);
v___x_213_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_toJson___closed__5));
v___x_214_ = lean_string_utf8_byte_size(v_ext_212_);
v___x_215_ = lean_unsigned_to_nat(0u);
v___x_216_ = lean_nat_dec_eq(v___x_214_, v___x_215_);
if (v___x_216_ == 0)
{
lean_object* v___x_217_; lean_object* v___x_218_; lean_object* v___x_219_; lean_object* v___x_220_; 
v___x_217_ = l_Lake_lowerHexUInt64(v_hash_211_);
v___x_218_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_ModuleOutputDescrs_toJson_spec__0_spec__0___closed__0));
v___x_219_ = lean_string_append(v___x_217_, v___x_218_);
v___x_220_ = lean_string_append(v___x_219_, v_ext_212_);
lean_dec_ref(v_ext_212_);
v___y_203_ = v___x_213_;
v___y_204_ = v_obj_209_;
v___y_205_ = v___x_220_;
goto v___jp_202_;
}
else
{
lean_object* v___x_221_; 
lean_dec_ref(v_ext_212_);
v___x_221_ = l_Lake_lowerHexUInt64(v_hash_211_);
v___y_203_ = v___x_213_;
v___y_204_ = v_obj_209_;
v___y_205_ = v___x_221_;
goto v___jp_202_;
}
}
else
{
lean_dec(v_ltar_x3f_120_);
v_obj_189_ = v_obj_209_;
goto v___jp_188_;
}
}
v___jp_222_:
{
lean_object* v___x_226_; lean_object* v___x_227_; 
v___x_226_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_226_, 0, v___y_225_);
lean_inc_ref(v___y_223_);
v___x_227_ = l_Lake_JsonObject_insertJson(v___y_224_, v___y_223_, v___x_226_);
v_obj_209_ = v___x_227_;
goto v___jp_208_;
}
v___jp_228_:
{
if (lean_obj_tag(v_bc_x3f_119_) == 1)
{
lean_object* v_val_230_; uint64_t v_hash_231_; lean_object* v_ext_232_; lean_object* v___x_233_; lean_object* v___x_234_; lean_object* v___x_235_; uint8_t v___x_236_; 
v_val_230_ = lean_ctor_get(v_bc_x3f_119_, 0);
lean_inc(v_val_230_);
lean_dec_ref_known(v_bc_x3f_119_, 1);
v_hash_231_ = lean_ctor_get_uint64(v_val_230_, sizeof(void*)*1);
v_ext_232_ = lean_ctor_get(v_val_230_, 0);
lean_inc_ref(v_ext_232_);
lean_dec(v_val_230_);
v___x_233_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_toJson___closed__6));
v___x_234_ = lean_string_utf8_byte_size(v_ext_232_);
v___x_235_ = lean_unsigned_to_nat(0u);
v___x_236_ = lean_nat_dec_eq(v___x_234_, v___x_235_);
if (v___x_236_ == 0)
{
lean_object* v___x_237_; lean_object* v___x_238_; lean_object* v___x_239_; lean_object* v___x_240_; 
v___x_237_ = l_Lake_lowerHexUInt64(v_hash_231_);
v___x_238_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_ModuleOutputDescrs_toJson_spec__0_spec__0___closed__0));
v___x_239_ = lean_string_append(v___x_237_, v___x_238_);
v___x_240_ = lean_string_append(v___x_239_, v_ext_232_);
lean_dec_ref(v_ext_232_);
v___y_223_ = v___x_233_;
v___y_224_ = v_obj_229_;
v___y_225_ = v___x_240_;
goto v___jp_222_;
}
else
{
lean_object* v___x_241_; 
lean_dec_ref(v_ext_232_);
v___x_241_ = l_Lake_lowerHexUInt64(v_hash_231_);
v___y_223_ = v___x_233_;
v___y_224_ = v_obj_229_;
v___y_225_ = v___x_241_;
goto v___jp_222_;
}
}
else
{
lean_dec(v_bc_x3f_119_);
v_obj_209_ = v_obj_229_;
goto v___jp_208_;
}
}
v___jp_242_:
{
lean_object* v___x_246_; lean_object* v___x_247_; 
v___x_246_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_246_, 0, v___y_245_);
lean_inc_ref(v___y_243_);
v___x_247_ = l_Lake_JsonObject_insertJson(v___y_244_, v___y_243_, v___x_246_);
v_obj_229_ = v___x_247_;
goto v___jp_228_;
}
v___jp_248_:
{
if (lean_obj_tag(v_c_x3f_118_) == 1)
{
lean_object* v_val_250_; uint64_t v_hash_251_; lean_object* v_ext_252_; lean_object* v___x_253_; lean_object* v___x_254_; lean_object* v___x_255_; uint8_t v___x_256_; 
v_val_250_ = lean_ctor_get(v_c_x3f_118_, 0);
lean_inc(v_val_250_);
lean_dec_ref_known(v_c_x3f_118_, 1);
v_hash_251_ = lean_ctor_get_uint64(v_val_250_, sizeof(void*)*1);
v_ext_252_ = lean_ctor_get(v_val_250_, 0);
lean_inc_ref(v_ext_252_);
lean_dec(v_val_250_);
v___x_253_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_find_x3f___closed__6));
v___x_254_ = lean_string_utf8_byte_size(v_ext_252_);
v___x_255_ = lean_unsigned_to_nat(0u);
v___x_256_ = lean_nat_dec_eq(v___x_254_, v___x_255_);
if (v___x_256_ == 0)
{
lean_object* v___x_257_; lean_object* v___x_258_; lean_object* v___x_259_; lean_object* v___x_260_; 
v___x_257_ = l_Lake_lowerHexUInt64(v_hash_251_);
v___x_258_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_ModuleOutputDescrs_toJson_spec__0_spec__0___closed__0));
v___x_259_ = lean_string_append(v___x_257_, v___x_258_);
v___x_260_ = lean_string_append(v___x_259_, v_ext_252_);
lean_dec_ref(v_ext_252_);
v___y_243_ = v___x_253_;
v___y_244_ = v_obj_249_;
v___y_245_ = v___x_260_;
goto v___jp_242_;
}
else
{
lean_object* v___x_261_; 
lean_dec_ref(v_ext_252_);
v___x_261_ = l_Lake_lowerHexUInt64(v_hash_251_);
v___y_243_ = v___x_253_;
v___y_244_ = v_obj_249_;
v___y_245_ = v___x_261_;
goto v___jp_242_;
}
}
else
{
lean_dec(v_c_x3f_118_);
v_obj_229_ = v_obj_249_;
goto v___jp_228_;
}
}
v___jp_262_:
{
lean_object* v___x_266_; lean_object* v___x_267_; 
v___x_266_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_266_, 0, v___y_265_);
lean_inc_ref(v___y_264_);
v___x_267_ = l_Lake_JsonObject_insertJson(v___y_263_, v___y_264_, v___x_266_);
v_obj_249_ = v___x_267_;
goto v___jp_248_;
}
v___jp_268_:
{
if (lean_obj_tag(v_ir_x3f_117_) == 1)
{
lean_object* v_val_270_; uint64_t v_hash_271_; lean_object* v_ext_272_; lean_object* v___x_273_; lean_object* v___x_274_; lean_object* v___x_275_; uint8_t v___x_276_; 
v_val_270_ = lean_ctor_get(v_ir_x3f_117_, 0);
lean_inc(v_val_270_);
lean_dec_ref_known(v_ir_x3f_117_, 1);
v_hash_271_ = lean_ctor_get_uint64(v_val_270_, sizeof(void*)*1);
v_ext_272_ = lean_ctor_get(v_val_270_, 0);
lean_inc_ref(v_ext_272_);
lean_dec(v_val_270_);
v___x_273_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_toJson___closed__7));
v___x_274_ = lean_string_utf8_byte_size(v_ext_272_);
v___x_275_ = lean_unsigned_to_nat(0u);
v___x_276_ = lean_nat_dec_eq(v___x_274_, v___x_275_);
if (v___x_276_ == 0)
{
lean_object* v___x_277_; lean_object* v___x_278_; lean_object* v___x_279_; lean_object* v___x_280_; 
v___x_277_ = l_Lake_lowerHexUInt64(v_hash_271_);
v___x_278_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_ModuleOutputDescrs_toJson_spec__0_spec__0___closed__0));
v___x_279_ = lean_string_append(v___x_277_, v___x_278_);
v___x_280_ = lean_string_append(v___x_279_, v_ext_272_);
lean_dec_ref(v_ext_272_);
v___y_263_ = v_obj_269_;
v___y_264_ = v___x_273_;
v___y_265_ = v___x_280_;
goto v___jp_262_;
}
else
{
lean_object* v___x_281_; 
lean_dec_ref(v_ext_272_);
v___x_281_ = l_Lake_lowerHexUInt64(v_hash_271_);
v___y_263_ = v_obj_269_;
v___y_264_ = v___x_273_;
v___y_265_ = v___x_281_;
goto v___jp_262_;
}
}
else
{
lean_dec(v_ir_x3f_117_);
v_obj_249_ = v_obj_269_;
goto v___jp_248_;
}
}
v___jp_282_:
{
lean_object* v___x_286_; lean_object* v___x_287_; 
v___x_286_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_286_, 0, v___y_285_);
lean_inc_ref(v___y_284_);
v___x_287_ = l_Lake_JsonObject_insertJson(v___y_283_, v___y_284_, v___x_286_);
v_obj_269_ = v___x_287_;
goto v___jp_268_;
}
v___jp_299_:
{
lean_object* v___x_301_; lean_object* v___x_302_; 
v___x_301_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_301_, 0, v___y_300_);
v___x_302_ = l_Lake_JsonObject_insertJson(v_obj_297_, v___x_298_, v___x_301_);
if (lean_obj_tag(v_irSig_x3f_116_) == 1)
{
lean_object* v_val_303_; uint64_t v_hash_304_; lean_object* v_ext_305_; lean_object* v___x_306_; lean_object* v___x_307_; lean_object* v___x_308_; uint8_t v___x_309_; 
v_val_303_ = lean_ctor_get(v_irSig_x3f_116_, 0);
lean_inc(v_val_303_);
lean_dec_ref_known(v_irSig_x3f_116_, 1);
v_hash_304_ = lean_ctor_get_uint64(v_val_303_, sizeof(void*)*1);
v_ext_305_ = lean_ctor_get(v_val_303_, 0);
lean_inc_ref(v_ext_305_);
lean_dec(v_val_303_);
v___x_306_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_toJson___closed__11));
v___x_307_ = lean_string_utf8_byte_size(v_ext_305_);
v___x_308_ = lean_unsigned_to_nat(0u);
v___x_309_ = lean_nat_dec_eq(v___x_307_, v___x_308_);
if (v___x_309_ == 0)
{
lean_object* v___x_310_; lean_object* v___x_311_; lean_object* v___x_312_; lean_object* v___x_313_; 
v___x_310_ = l_Lake_lowerHexUInt64(v_hash_304_);
v___x_311_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_ModuleOutputDescrs_toJson_spec__0_spec__0___closed__0));
v___x_312_ = lean_string_append(v___x_310_, v___x_311_);
v___x_313_ = lean_string_append(v___x_312_, v_ext_305_);
lean_dec_ref(v_ext_305_);
v___y_283_ = v___x_302_;
v___y_284_ = v___x_306_;
v___y_285_ = v___x_313_;
goto v___jp_282_;
}
else
{
lean_object* v___x_314_; 
lean_dec_ref(v_ext_305_);
v___x_314_ = l_Lake_lowerHexUInt64(v_hash_304_);
v___y_283_ = v___x_302_;
v___y_284_ = v___x_306_;
v___y_285_ = v___x_314_;
goto v___jp_282_;
}
}
else
{
lean_dec(v_irSig_x3f_116_);
v_obj_269_ = v___x_302_;
goto v___jp_268_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__1(lean_object* v_x_327_){
_start:
{
if (lean_obj_tag(v_x_327_) == 0)
{
lean_object* v___x_328_; 
v___x_328_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__1___closed__0));
return v___x_328_;
}
else
{
lean_object* v___x_329_; 
v___x_329_ = l_Lean_Json_getStr_x3f(v_x_327_);
if (lean_obj_tag(v___x_329_) == 0)
{
lean_object* v_a_330_; lean_object* v___x_332_; uint8_t v_isShared_333_; uint8_t v_isSharedCheck_337_; 
v_a_330_ = lean_ctor_get(v___x_329_, 0);
v_isSharedCheck_337_ = !lean_is_exclusive(v___x_329_);
if (v_isSharedCheck_337_ == 0)
{
v___x_332_ = v___x_329_;
v_isShared_333_ = v_isSharedCheck_337_;
goto v_resetjp_331_;
}
else
{
lean_inc(v_a_330_);
lean_dec(v___x_329_);
v___x_332_ = lean_box(0);
v_isShared_333_ = v_isSharedCheck_337_;
goto v_resetjp_331_;
}
v_resetjp_331_:
{
lean_object* v___x_335_; 
if (v_isShared_333_ == 0)
{
v___x_335_ = v___x_332_;
goto v_reusejp_334_;
}
else
{
lean_object* v_reuseFailAlloc_336_; 
v_reuseFailAlloc_336_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_336_, 0, v_a_330_);
v___x_335_ = v_reuseFailAlloc_336_;
goto v_reusejp_334_;
}
v_reusejp_334_:
{
return v___x_335_;
}
}
}
else
{
lean_object* v_a_338_; lean_object* v___x_340_; uint8_t v_isShared_341_; uint8_t v_isSharedCheck_346_; 
v_a_338_ = lean_ctor_get(v___x_329_, 0);
v_isSharedCheck_346_ = !lean_is_exclusive(v___x_329_);
if (v_isSharedCheck_346_ == 0)
{
v___x_340_ = v___x_329_;
v_isShared_341_ = v_isSharedCheck_346_;
goto v_resetjp_339_;
}
else
{
lean_inc(v_a_338_);
lean_dec(v___x_329_);
v___x_340_ = lean_box(0);
v_isShared_341_ = v_isSharedCheck_346_;
goto v_resetjp_339_;
}
v_resetjp_339_:
{
lean_object* v___x_342_; lean_object* v___x_344_; 
v___x_342_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_342_, 0, v_a_338_);
if (v_isShared_341_ == 0)
{
lean_ctor_set(v___x_340_, 0, v___x_342_);
v___x_344_ = v___x_340_;
goto v_reusejp_343_;
}
else
{
lean_object* v_reuseFailAlloc_345_; 
v_reuseFailAlloc_345_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_345_, 0, v___x_342_);
v___x_344_ = v_reuseFailAlloc_345_;
goto v_reusejp_343_;
}
v_reusejp_343_:
{
return v___x_344_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__2(lean_object* v_x_347_){
_start:
{
if (lean_obj_tag(v_x_347_) == 0)
{
lean_object* v___x_348_; 
v___x_348_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__1___closed__0));
return v___x_348_;
}
else
{
lean_object* v___x_349_; 
v___x_349_ = l_Lake_Sha256_fromJson_x3f(v_x_347_);
if (lean_obj_tag(v___x_349_) == 0)
{
lean_object* v_a_350_; lean_object* v___x_352_; uint8_t v_isShared_353_; uint8_t v_isSharedCheck_357_; 
v_a_350_ = lean_ctor_get(v___x_349_, 0);
v_isSharedCheck_357_ = !lean_is_exclusive(v___x_349_);
if (v_isSharedCheck_357_ == 0)
{
v___x_352_ = v___x_349_;
v_isShared_353_ = v_isSharedCheck_357_;
goto v_resetjp_351_;
}
else
{
lean_inc(v_a_350_);
lean_dec(v___x_349_);
v___x_352_ = lean_box(0);
v_isShared_353_ = v_isSharedCheck_357_;
goto v_resetjp_351_;
}
v_resetjp_351_:
{
lean_object* v___x_355_; 
if (v_isShared_353_ == 0)
{
v___x_355_ = v___x_352_;
goto v_reusejp_354_;
}
else
{
lean_object* v_reuseFailAlloc_356_; 
v_reuseFailAlloc_356_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_356_, 0, v_a_350_);
v___x_355_ = v_reuseFailAlloc_356_;
goto v_reusejp_354_;
}
v_reusejp_354_:
{
return v___x_355_;
}
}
}
else
{
lean_object* v_a_358_; lean_object* v___x_360_; uint8_t v_isShared_361_; uint8_t v_isSharedCheck_366_; 
v_a_358_ = lean_ctor_get(v___x_349_, 0);
v_isSharedCheck_366_ = !lean_is_exclusive(v___x_349_);
if (v_isSharedCheck_366_ == 0)
{
v___x_360_ = v___x_349_;
v_isShared_361_ = v_isSharedCheck_366_;
goto v_resetjp_359_;
}
else
{
lean_inc(v_a_358_);
lean_dec(v___x_349_);
v___x_360_ = lean_box(0);
v_isShared_361_ = v_isSharedCheck_366_;
goto v_resetjp_359_;
}
v_resetjp_359_:
{
lean_object* v___x_362_; lean_object* v___x_364_; 
v___x_362_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_362_, 0, v_a_358_);
if (v_isShared_361_ == 0)
{
lean_ctor_set(v___x_360_, 0, v___x_362_);
v___x_364_ = v___x_360_;
goto v_reusejp_363_;
}
else
{
lean_object* v_reuseFailAlloc_365_; 
v_reuseFailAlloc_365_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_365_, 0, v___x_362_);
v___x_364_ = v_reuseFailAlloc_365_;
goto v_reusejp_363_;
}
v_reusejp_363_:
{
return v___x_364_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__3(lean_object* v_x_369_){
_start:
{
if (lean_obj_tag(v_x_369_) == 0)
{
lean_object* v___x_370_; 
v___x_370_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__3___closed__0));
return v___x_370_;
}
else
{
lean_object* v___x_371_; 
v___x_371_ = l_Lake_ArtifactDescr_fromJson_x3f(v_x_369_);
if (lean_obj_tag(v___x_371_) == 0)
{
lean_object* v_a_372_; lean_object* v___x_374_; uint8_t v_isShared_375_; uint8_t v_isSharedCheck_379_; 
v_a_372_ = lean_ctor_get(v___x_371_, 0);
v_isSharedCheck_379_ = !lean_is_exclusive(v___x_371_);
if (v_isSharedCheck_379_ == 0)
{
v___x_374_ = v___x_371_;
v_isShared_375_ = v_isSharedCheck_379_;
goto v_resetjp_373_;
}
else
{
lean_inc(v_a_372_);
lean_dec(v___x_371_);
v___x_374_ = lean_box(0);
v_isShared_375_ = v_isSharedCheck_379_;
goto v_resetjp_373_;
}
v_resetjp_373_:
{
lean_object* v___x_377_; 
if (v_isShared_375_ == 0)
{
v___x_377_ = v___x_374_;
goto v_reusejp_376_;
}
else
{
lean_object* v_reuseFailAlloc_378_; 
v_reuseFailAlloc_378_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_378_, 0, v_a_372_);
v___x_377_ = v_reuseFailAlloc_378_;
goto v_reusejp_376_;
}
v_reusejp_376_:
{
return v___x_377_;
}
}
}
else
{
lean_object* v_a_380_; lean_object* v___x_382_; uint8_t v_isShared_383_; uint8_t v_isSharedCheck_388_; 
v_a_380_ = lean_ctor_get(v___x_371_, 0);
v_isSharedCheck_388_ = !lean_is_exclusive(v___x_371_);
if (v_isSharedCheck_388_ == 0)
{
v___x_382_ = v___x_371_;
v_isShared_383_ = v_isSharedCheck_388_;
goto v_resetjp_381_;
}
else
{
lean_inc(v_a_380_);
lean_dec(v___x_371_);
v___x_382_ = lean_box(0);
v_isShared_383_ = v_isSharedCheck_388_;
goto v_resetjp_381_;
}
v_resetjp_381_:
{
lean_object* v___x_384_; lean_object* v___x_386_; 
v___x_384_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_384_, 0, v_a_380_);
if (v_isShared_383_ == 0)
{
lean_ctor_set(v___x_382_, 0, v___x_384_);
v___x_386_ = v___x_382_;
goto v_reusejp_385_;
}
else
{
lean_object* v_reuseFailAlloc_387_; 
v_reuseFailAlloc_387_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_387_, 0, v___x_384_);
v___x_386_ = v_reuseFailAlloc_387_;
goto v_reusejp_385_;
}
v_reusejp_385_:
{
return v___x_386_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__4(lean_object* v_x_391_){
_start:
{
if (lean_obj_tag(v_x_391_) == 0)
{
lean_object* v___x_392_; 
v___x_392_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__4___closed__0));
return v___x_392_;
}
else
{
lean_object* v___x_393_; 
v___x_393_ = l_Lean_Json_getBool_x3f(v_x_391_);
if (lean_obj_tag(v___x_393_) == 0)
{
lean_object* v_a_394_; lean_object* v___x_396_; uint8_t v_isShared_397_; uint8_t v_isSharedCheck_401_; 
v_a_394_ = lean_ctor_get(v___x_393_, 0);
v_isSharedCheck_401_ = !lean_is_exclusive(v___x_393_);
if (v_isSharedCheck_401_ == 0)
{
v___x_396_ = v___x_393_;
v_isShared_397_ = v_isSharedCheck_401_;
goto v_resetjp_395_;
}
else
{
lean_inc(v_a_394_);
lean_dec(v___x_393_);
v___x_396_ = lean_box(0);
v_isShared_397_ = v_isSharedCheck_401_;
goto v_resetjp_395_;
}
v_resetjp_395_:
{
lean_object* v___x_399_; 
if (v_isShared_397_ == 0)
{
v___x_399_ = v___x_396_;
goto v_reusejp_398_;
}
else
{
lean_object* v_reuseFailAlloc_400_; 
v_reuseFailAlloc_400_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_400_, 0, v_a_394_);
v___x_399_ = v_reuseFailAlloc_400_;
goto v_reusejp_398_;
}
v_reusejp_398_:
{
return v___x_399_;
}
}
}
else
{
lean_object* v_a_402_; lean_object* v___x_404_; uint8_t v_isShared_405_; uint8_t v_isSharedCheck_410_; 
v_a_402_ = lean_ctor_get(v___x_393_, 0);
v_isSharedCheck_410_ = !lean_is_exclusive(v___x_393_);
if (v_isSharedCheck_410_ == 0)
{
v___x_404_ = v___x_393_;
v_isShared_405_ = v_isSharedCheck_410_;
goto v_resetjp_403_;
}
else
{
lean_inc(v_a_402_);
lean_dec(v___x_393_);
v___x_404_ = lean_box(0);
v_isShared_405_ = v_isSharedCheck_410_;
goto v_resetjp_403_;
}
v_resetjp_403_:
{
lean_object* v___x_406_; lean_object* v___x_408_; 
v___x_406_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_406_, 0, v_a_402_);
if (v_isShared_405_ == 0)
{
lean_ctor_set(v___x_404_, 0, v___x_406_);
v___x_408_ = v___x_404_;
goto v_reusejp_407_;
}
else
{
lean_object* v_reuseFailAlloc_409_; 
v_reuseFailAlloc_409_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_409_, 0, v___x_406_);
v___x_408_ = v_reuseFailAlloc_409_;
goto v_reusejp_407_;
}
v_reusejp_407_:
{
return v___x_408_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__4___boxed(lean_object* v_x_411_){
_start:
{
lean_object* v_res_412_; 
v_res_412_ = l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__4(v_x_411_);
lean_dec(v_x_411_);
return v_res_412_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__0_spec__0(size_t v_sz_413_, size_t v_i_414_, lean_object* v_bs_415_){
_start:
{
uint8_t v___x_416_; 
v___x_416_ = lean_usize_dec_lt(v_i_414_, v_sz_413_);
if (v___x_416_ == 0)
{
lean_object* v___x_417_; 
v___x_417_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_417_, 0, v_bs_415_);
return v___x_417_;
}
else
{
lean_object* v_v_418_; lean_object* v___x_419_; 
v_v_418_ = lean_array_uget_borrowed(v_bs_415_, v_i_414_);
lean_inc(v_v_418_);
v___x_419_ = l_Lake_ArtifactDescr_fromJson_x3f(v_v_418_);
if (lean_obj_tag(v___x_419_) == 0)
{
lean_object* v_a_420_; lean_object* v___x_422_; uint8_t v_isShared_423_; uint8_t v_isSharedCheck_427_; 
lean_dec_ref(v_bs_415_);
v_a_420_ = lean_ctor_get(v___x_419_, 0);
v_isSharedCheck_427_ = !lean_is_exclusive(v___x_419_);
if (v_isSharedCheck_427_ == 0)
{
v___x_422_ = v___x_419_;
v_isShared_423_ = v_isSharedCheck_427_;
goto v_resetjp_421_;
}
else
{
lean_inc(v_a_420_);
lean_dec(v___x_419_);
v___x_422_ = lean_box(0);
v_isShared_423_ = v_isSharedCheck_427_;
goto v_resetjp_421_;
}
v_resetjp_421_:
{
lean_object* v___x_425_; 
if (v_isShared_423_ == 0)
{
v___x_425_ = v___x_422_;
goto v_reusejp_424_;
}
else
{
lean_object* v_reuseFailAlloc_426_; 
v_reuseFailAlloc_426_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_426_, 0, v_a_420_);
v___x_425_ = v_reuseFailAlloc_426_;
goto v_reusejp_424_;
}
v_reusejp_424_:
{
return v___x_425_;
}
}
}
else
{
lean_object* v_a_428_; lean_object* v___x_429_; lean_object* v_bs_x27_430_; size_t v___x_431_; size_t v___x_432_; lean_object* v___x_433_; 
v_a_428_ = lean_ctor_get(v___x_419_, 0);
lean_inc(v_a_428_);
lean_dec_ref_known(v___x_419_, 1);
v___x_429_ = lean_unsigned_to_nat(0u);
v_bs_x27_430_ = lean_array_uset(v_bs_415_, v_i_414_, v___x_429_);
v___x_431_ = ((size_t)1ULL);
v___x_432_ = lean_usize_add(v_i_414_, v___x_431_);
v___x_433_ = lean_array_uset(v_bs_x27_430_, v_i_414_, v_a_428_);
v_i_414_ = v___x_432_;
v_bs_415_ = v___x_433_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__0_spec__0___boxed(lean_object* v_sz_435_, lean_object* v_i_436_, lean_object* v_bs_437_){
_start:
{
size_t v_sz_boxed_438_; size_t v_i_boxed_439_; lean_object* v_res_440_; 
v_sz_boxed_438_ = lean_unbox_usize(v_sz_435_);
lean_dec(v_sz_435_);
v_i_boxed_439_ = lean_unbox_usize(v_i_436_);
lean_dec(v_i_436_);
v_res_440_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__0_spec__0(v_sz_boxed_438_, v_i_boxed_439_, v_bs_437_);
return v_res_440_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__0(lean_object* v_x_443_){
_start:
{
if (lean_obj_tag(v_x_443_) == 4)
{
lean_object* v_elems_444_; size_t v_sz_445_; size_t v___x_446_; lean_object* v___x_447_; 
v_elems_444_ = lean_ctor_get(v_x_443_, 0);
lean_inc_ref(v_elems_444_);
lean_dec_ref_known(v_x_443_, 1);
v_sz_445_ = lean_array_size(v_elems_444_);
v___x_446_ = ((size_t)0ULL);
v___x_447_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__0_spec__0(v_sz_445_, v___x_446_, v_elems_444_);
return v___x_447_;
}
else
{
lean_object* v___x_448_; lean_object* v___x_449_; lean_object* v___x_450_; lean_object* v___x_451_; lean_object* v___x_452_; lean_object* v___x_453_; lean_object* v___x_454_; 
v___x_448_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__0___closed__0));
v___x_449_ = lean_unsigned_to_nat(80u);
v___x_450_ = l_Lean_Json_pretty(v_x_443_, v___x_449_);
v___x_451_ = lean_string_append(v___x_448_, v___x_450_);
lean_dec_ref(v___x_450_);
v___x_452_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__0___closed__1));
v___x_453_ = lean_string_append(v___x_451_, v___x_452_);
v___x_454_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_454_, 0, v___x_453_);
return v___x_454_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_ModuleOutputDescrs_fromJson_x3f(lean_object* v_val_477_){
_start:
{
lean_object* v___x_478_; 
v___x_478_ = l_Lean_Json_getObj_x3f(v_val_477_);
if (lean_obj_tag(v___x_478_) == 0)
{
lean_object* v_a_479_; lean_object* v___x_481_; uint8_t v_isShared_482_; uint8_t v_isSharedCheck_486_; 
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
v___x_488_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_toJson___closed__9));
v___x_489_ = l_Lake_JsonObject_getJson_x3f(v_a_487_, v___x_488_);
if (lean_obj_tag(v___x_489_) == 0)
{
lean_object* v___x_490_; 
lean_dec(v_a_487_);
v___x_490_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__1));
return v___x_490_;
}
else
{
lean_object* v_val_491_; lean_object* v___x_493_; uint8_t v_isShared_494_; uint8_t v_isSharedCheck_857_; 
v_val_491_ = lean_ctor_get(v___x_489_, 0);
v_isSharedCheck_857_ = !lean_is_exclusive(v___x_489_);
if (v_isSharedCheck_857_ == 0)
{
v___x_493_ = v___x_489_;
v_isShared_494_ = v_isSharedCheck_857_;
goto v_resetjp_492_;
}
else
{
lean_inc(v_val_491_);
lean_dec(v___x_489_);
v___x_493_ = lean_box(0);
v_isShared_494_ = v_isSharedCheck_857_;
goto v_resetjp_492_;
}
v_resetjp_492_:
{
lean_object* v___x_495_; 
v___x_495_ = l_Lean_Array_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__0(v_val_491_);
if (lean_obj_tag(v___x_495_) == 0)
{
lean_object* v_a_496_; lean_object* v___x_498_; uint8_t v_isShared_499_; uint8_t v_isSharedCheck_505_; 
lean_del_object(v___x_493_);
lean_dec(v_a_487_);
v_a_496_ = lean_ctor_get(v___x_495_, 0);
v_isSharedCheck_505_ = !lean_is_exclusive(v___x_495_);
if (v_isSharedCheck_505_ == 0)
{
v___x_498_ = v___x_495_;
v_isShared_499_ = v_isSharedCheck_505_;
goto v_resetjp_497_;
}
else
{
lean_inc(v_a_496_);
lean_dec(v___x_495_);
v___x_498_ = lean_box(0);
v_isShared_499_ = v_isSharedCheck_505_;
goto v_resetjp_497_;
}
v_resetjp_497_:
{
lean_object* v___x_500_; lean_object* v___x_501_; lean_object* v___x_503_; 
v___x_500_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__2));
v___x_501_ = lean_string_append(v___x_500_, v_a_496_);
lean_dec(v_a_496_);
if (v_isShared_499_ == 0)
{
lean_ctor_set(v___x_498_, 0, v___x_501_);
v___x_503_ = v___x_498_;
goto v_reusejp_502_;
}
else
{
lean_object* v_reuseFailAlloc_504_; 
v_reuseFailAlloc_504_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_504_, 0, v___x_501_);
v___x_503_ = v_reuseFailAlloc_504_;
goto v_reusejp_502_;
}
v_reusejp_502_:
{
return v___x_503_;
}
}
}
else
{
lean_object* v_a_506_; lean_object* v___x_508_; uint8_t v_isShared_509_; uint8_t v_isSharedCheck_856_; 
v_a_506_ = lean_ctor_get(v___x_495_, 0);
v_isSharedCheck_856_ = !lean_is_exclusive(v___x_495_);
if (v_isSharedCheck_856_ == 0)
{
v___x_508_ = v___x_495_;
v_isShared_509_ = v_isSharedCheck_856_;
goto v_resetjp_507_;
}
else
{
lean_inc(v_a_506_);
lean_dec(v___x_495_);
v___x_508_ = lean_box(0);
v_isShared_509_ = v_isSharedCheck_856_;
goto v_resetjp_507_;
}
v_resetjp_507_:
{
lean_object* v___x_510_; lean_object* v___x_511_; uint8_t v___x_512_; 
v___x_510_ = lean_unsigned_to_nat(0u);
v___x_511_ = lean_array_get_size(v_a_506_);
v___x_512_ = lean_nat_dec_lt(v___x_510_, v___x_511_);
if (v___x_512_ == 0)
{
lean_object* v___x_513_; 
lean_del_object(v___x_508_);
lean_dec(v_a_506_);
lean_del_object(v___x_493_);
lean_dec(v_a_487_);
v___x_513_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__4));
return v___x_513_;
}
else
{
lean_object* v___x_514_; lean_object* v___y_516_; lean_object* v___y_517_; lean_object* v___y_518_; lean_object* v___y_519_; lean_object* v___y_520_; lean_object* v___y_521_; lean_object* v___y_522_; lean_object* v___y_523_; lean_object* v___y_524_; lean_object* v___y_525_; lean_object* v___y_526_; uint8_t v___y_527_; lean_object* v___y_528_; lean_object* v___y_529_; lean_object* v___y_535_; lean_object* v___y_536_; lean_object* v___y_537_; lean_object* v___y_538_; lean_object* v___y_539_; lean_object* v___y_540_; lean_object* v___y_541_; lean_object* v___y_542_; lean_object* v___y_543_; lean_object* v___y_544_; uint8_t v___y_545_; lean_object* v___y_546_; lean_object* v___y_547_; lean_object* v___y_556_; lean_object* v___y_557_; lean_object* v___y_558_; lean_object* v___y_559_; lean_object* v___y_560_; lean_object* v___y_561_; lean_object* v___y_562_; lean_object* v___y_563_; lean_object* v___y_564_; lean_object* v___y_565_; lean_object* v___y_566_; uint8_t v___y_567_; lean_object* v___y_574_; lean_object* v___y_575_; lean_object* v___y_576_; lean_object* v___y_577_; lean_object* v___y_578_; lean_object* v___y_579_; lean_object* v___y_580_; lean_object* v___y_581_; lean_object* v___y_582_; lean_object* v___y_583_; lean_object* v___y_584_; lean_object* v_a_585_; lean_object* v___y_591_; lean_object* v___y_592_; lean_object* v___y_593_; lean_object* v___y_594_; lean_object* v___y_595_; lean_object* v___y_596_; lean_object* v___y_597_; lean_object* v___y_598_; lean_object* v___y_599_; lean_object* v___y_600_; lean_object* v_a_601_; lean_object* v___y_619_; lean_object* v___y_620_; lean_object* v___y_621_; lean_object* v___y_622_; lean_object* v___y_623_; lean_object* v___y_624_; lean_object* v___y_625_; lean_object* v___y_626_; lean_object* v___y_627_; lean_object* v_a_628_; lean_object* v___y_646_; lean_object* v___y_647_; lean_object* v___y_648_; lean_object* v___y_649_; lean_object* v___y_650_; lean_object* v___y_651_; lean_object* v___y_652_; lean_object* v___y_653_; lean_object* v_a_654_; lean_object* v___y_672_; lean_object* v___y_673_; lean_object* v___y_674_; lean_object* v___y_675_; lean_object* v___y_676_; lean_object* v___y_677_; lean_object* v___y_678_; lean_object* v_a_679_; lean_object* v___y_697_; lean_object* v___y_698_; lean_object* v___y_699_; lean_object* v___y_700_; lean_object* v___y_701_; lean_object* v___y_702_; lean_object* v_a_703_; lean_object* v___y_721_; lean_object* v___y_722_; lean_object* v___y_723_; lean_object* v___y_724_; lean_object* v___y_725_; lean_object* v_a_726_; lean_object* v___y_744_; lean_object* v___y_745_; lean_object* v___y_746_; lean_object* v___y_747_; lean_object* v_a_748_; lean_object* v___y_766_; lean_object* v___y_767_; lean_object* v___y_768_; lean_object* v_a_769_; lean_object* v___y_787_; lean_object* v___y_788_; lean_object* v_a_789_; lean_object* v_a_807_; lean_object* v___x_840_; lean_object* v___x_841_; 
v___x_514_ = lean_array_fget(v_a_506_, v___x_510_);
v___x_840_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_toJson___closed__8));
v___x_841_ = l_Lake_JsonObject_getJson_x3f(v_a_487_, v___x_840_);
if (lean_obj_tag(v___x_841_) == 0)
{
lean_object* v___x_842_; 
v___x_842_ = lean_box(0);
v_a_807_ = v___x_842_;
goto v___jp_806_;
}
else
{
lean_object* v_val_843_; lean_object* v___x_844_; 
v_val_843_ = lean_ctor_get(v___x_841_, 0);
lean_inc(v_val_843_);
lean_dec_ref_known(v___x_841_, 1);
v___x_844_ = l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__4(v_val_843_);
lean_dec(v_val_843_);
if (lean_obj_tag(v___x_844_) == 0)
{
lean_object* v_a_845_; lean_object* v___x_847_; uint8_t v_isShared_848_; uint8_t v_isSharedCheck_854_; 
lean_dec(v___x_514_);
lean_del_object(v___x_508_);
lean_dec(v_a_506_);
lean_del_object(v___x_493_);
lean_dec(v_a_487_);
v_a_845_ = lean_ctor_get(v___x_844_, 0);
v_isSharedCheck_854_ = !lean_is_exclusive(v___x_844_);
if (v_isSharedCheck_854_ == 0)
{
v___x_847_ = v___x_844_;
v_isShared_848_ = v_isSharedCheck_854_;
goto v_resetjp_846_;
}
else
{
lean_inc(v_a_845_);
lean_dec(v___x_844_);
v___x_847_ = lean_box(0);
v_isShared_848_ = v_isSharedCheck_854_;
goto v_resetjp_846_;
}
v_resetjp_846_:
{
lean_object* v___x_849_; lean_object* v___x_850_; lean_object* v___x_852_; 
v___x_849_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__18));
v___x_850_ = lean_string_append(v___x_849_, v_a_845_);
lean_dec(v_a_845_);
if (v_isShared_848_ == 0)
{
lean_ctor_set(v___x_847_, 0, v___x_850_);
v___x_852_ = v___x_847_;
goto v_reusejp_851_;
}
else
{
lean_object* v_reuseFailAlloc_853_; 
v_reuseFailAlloc_853_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_853_, 0, v___x_850_);
v___x_852_ = v_reuseFailAlloc_853_;
goto v_reusejp_851_;
}
v_reusejp_851_:
{
return v___x_852_;
}
}
}
else
{
lean_object* v_a_855_; 
v_a_855_ = lean_ctor_get(v___x_844_, 0);
lean_inc(v_a_855_);
lean_dec_ref_known(v___x_844_, 1);
v_a_807_ = v_a_855_;
goto v___jp_806_;
}
}
v___jp_515_:
{
lean_object* v___x_530_; lean_object* v___x_532_; 
v___x_530_ = lean_alloc_ctor(0, 14, 1);
lean_ctor_set(v___x_530_, 0, v___x_514_);
lean_ctor_set(v___x_530_, 1, v___y_523_);
lean_ctor_set(v___x_530_, 2, v___y_529_);
lean_ctor_set(v___x_530_, 3, v___y_518_);
lean_ctor_set(v___x_530_, 4, v___y_521_);
lean_ctor_set(v___x_530_, 5, v___y_524_);
lean_ctor_set(v___x_530_, 6, v___y_516_);
lean_ctor_set(v___x_530_, 7, v___y_519_);
lean_ctor_set(v___x_530_, 8, v___y_520_);
lean_ctor_set(v___x_530_, 9, v___y_525_);
lean_ctor_set(v___x_530_, 10, v___y_517_);
lean_ctor_set(v___x_530_, 11, v___y_522_);
lean_ctor_set(v___x_530_, 12, v___y_526_);
lean_ctor_set(v___x_530_, 13, v___y_528_);
lean_ctor_set_uint8(v___x_530_, sizeof(void*)*14, v___y_527_);
if (v_isShared_509_ == 0)
{
lean_ctor_set(v___x_508_, 0, v___x_530_);
v___x_532_ = v___x_508_;
goto v_reusejp_531_;
}
else
{
lean_object* v_reuseFailAlloc_533_; 
v_reuseFailAlloc_533_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_533_, 0, v___x_530_);
v___x_532_ = v_reuseFailAlloc_533_;
goto v_reusejp_531_;
}
v_reusejp_531_:
{
return v___x_532_;
}
}
v___jp_534_:
{
lean_object* v___x_548_; uint8_t v___x_549_; 
v___x_548_ = lean_unsigned_to_nat(2u);
v___x_549_ = lean_nat_dec_lt(v___x_548_, v___x_511_);
if (v___x_549_ == 0)
{
lean_object* v___x_550_; 
lean_dec(v_a_506_);
lean_del_object(v___x_493_);
v___x_550_ = lean_box(0);
v___y_516_ = v___y_536_;
v___y_517_ = v___y_535_;
v___y_518_ = v___y_538_;
v___y_519_ = v___y_537_;
v___y_520_ = v___y_539_;
v___y_521_ = v___y_540_;
v___y_522_ = v___y_541_;
v___y_523_ = v___y_547_;
v___y_524_ = v___y_542_;
v___y_525_ = v___y_543_;
v___y_526_ = v___y_546_;
v___y_527_ = v___y_545_;
v___y_528_ = v___y_544_;
v___y_529_ = v___x_550_;
goto v___jp_515_;
}
else
{
lean_object* v___x_551_; lean_object* v___x_553_; 
v___x_551_ = lean_array_fget(v_a_506_, v___x_548_);
lean_dec(v_a_506_);
if (v_isShared_494_ == 0)
{
lean_ctor_set(v___x_493_, 0, v___x_551_);
v___x_553_ = v___x_493_;
goto v_reusejp_552_;
}
else
{
lean_object* v_reuseFailAlloc_554_; 
v_reuseFailAlloc_554_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_554_, 0, v___x_551_);
v___x_553_ = v_reuseFailAlloc_554_;
goto v_reusejp_552_;
}
v_reusejp_552_:
{
v___y_516_ = v___y_536_;
v___y_517_ = v___y_535_;
v___y_518_ = v___y_538_;
v___y_519_ = v___y_537_;
v___y_520_ = v___y_539_;
v___y_521_ = v___y_540_;
v___y_522_ = v___y_541_;
v___y_523_ = v___y_547_;
v___y_524_ = v___y_542_;
v___y_525_ = v___y_543_;
v___y_526_ = v___y_546_;
v___y_527_ = v___y_545_;
v___y_528_ = v___y_544_;
v___y_529_ = v___x_553_;
goto v___jp_515_;
}
}
}
v___jp_555_:
{
lean_object* v___x_568_; uint8_t v___x_569_; 
v___x_568_ = lean_unsigned_to_nat(1u);
v___x_569_ = lean_nat_dec_lt(v___x_568_, v___x_511_);
if (v___x_569_ == 0)
{
lean_object* v___x_570_; 
v___x_570_ = lean_box(0);
v___y_535_ = v___y_557_;
v___y_536_ = v___y_556_;
v___y_537_ = v___y_559_;
v___y_538_ = v___y_558_;
v___y_539_ = v___y_560_;
v___y_540_ = v___y_561_;
v___y_541_ = v___y_562_;
v___y_542_ = v___y_563_;
v___y_543_ = v___y_564_;
v___y_544_ = v___y_565_;
v___y_545_ = v___y_567_;
v___y_546_ = v___y_566_;
v___y_547_ = v___x_570_;
goto v___jp_534_;
}
else
{
lean_object* v___x_571_; lean_object* v___x_572_; 
v___x_571_ = lean_array_fget_borrowed(v_a_506_, v___x_568_);
lean_inc(v___x_571_);
v___x_572_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_572_, 0, v___x_571_);
v___y_535_ = v___y_557_;
v___y_536_ = v___y_556_;
v___y_537_ = v___y_559_;
v___y_538_ = v___y_558_;
v___y_539_ = v___y_560_;
v___y_540_ = v___y_561_;
v___y_541_ = v___y_562_;
v___y_542_ = v___y_563_;
v___y_543_ = v___y_564_;
v___y_544_ = v___y_565_;
v___y_545_ = v___y_567_;
v___y_546_ = v___y_566_;
v___y_547_ = v___x_572_;
goto v___jp_534_;
}
}
v___jp_573_:
{
if (lean_obj_tag(v___y_579_) == 0)
{
lean_object* v___x_586_; uint8_t v___x_587_; 
v___x_586_ = lean_unsigned_to_nat(1u);
v___x_587_ = lean_nat_dec_lt(v___x_586_, v___x_511_);
v___y_556_ = v___y_575_;
v___y_557_ = v___y_574_;
v___y_558_ = v___y_577_;
v___y_559_ = v___y_576_;
v___y_560_ = v___y_578_;
v___y_561_ = v___y_580_;
v___y_562_ = v___y_581_;
v___y_563_ = v___y_582_;
v___y_564_ = v___y_583_;
v___y_565_ = v_a_585_;
v___y_566_ = v___y_584_;
v___y_567_ = v___x_587_;
goto v___jp_555_;
}
else
{
lean_object* v_val_588_; uint8_t v___x_589_; 
v_val_588_ = lean_ctor_get(v___y_579_, 0);
lean_inc(v_val_588_);
lean_dec_ref_known(v___y_579_, 1);
v___x_589_ = lean_unbox(v_val_588_);
lean_dec(v_val_588_);
v___y_556_ = v___y_575_;
v___y_557_ = v___y_574_;
v___y_558_ = v___y_577_;
v___y_559_ = v___y_576_;
v___y_560_ = v___y_578_;
v___y_561_ = v___y_580_;
v___y_562_ = v___y_581_;
v___y_563_ = v___y_582_;
v___y_564_ = v___y_583_;
v___y_565_ = v_a_585_;
v___y_566_ = v___y_584_;
v___y_567_ = v___x_589_;
goto v___jp_555_;
}
}
v___jp_590_:
{
lean_object* v___x_602_; lean_object* v___x_603_; 
v___x_602_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_toJson___closed__2));
v___x_603_ = l_Lake_JsonObject_getJson_x3f(v_a_487_, v___x_602_);
lean_dec(v_a_487_);
if (lean_obj_tag(v___x_603_) == 0)
{
lean_object* v___x_604_; 
v___x_604_ = lean_box(0);
v___y_574_ = v___y_592_;
v___y_575_ = v___y_591_;
v___y_576_ = v___y_594_;
v___y_577_ = v___y_593_;
v___y_578_ = v___y_595_;
v___y_579_ = v___y_596_;
v___y_580_ = v___y_597_;
v___y_581_ = v___y_598_;
v___y_582_ = v___y_599_;
v___y_583_ = v___y_600_;
v___y_584_ = v_a_601_;
v_a_585_ = v___x_604_;
goto v___jp_573_;
}
else
{
lean_object* v_val_605_; lean_object* v___x_606_; 
v_val_605_ = lean_ctor_get(v___x_603_, 0);
lean_inc(v_val_605_);
lean_dec_ref_known(v___x_603_, 1);
v___x_606_ = l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__1(v_val_605_);
if (lean_obj_tag(v___x_606_) == 0)
{
lean_object* v_a_607_; lean_object* v___x_609_; uint8_t v_isShared_610_; uint8_t v_isSharedCheck_616_; 
lean_dec(v_a_601_);
lean_dec(v___y_600_);
lean_dec(v___y_599_);
lean_dec(v___y_598_);
lean_dec(v___y_597_);
lean_dec(v___y_596_);
lean_dec(v___y_595_);
lean_dec(v___y_594_);
lean_dec_ref(v___y_593_);
lean_dec(v___y_592_);
lean_dec(v___y_591_);
lean_dec(v___x_514_);
lean_del_object(v___x_508_);
lean_dec(v_a_506_);
lean_del_object(v___x_493_);
v_a_607_ = lean_ctor_get(v___x_606_, 0);
v_isSharedCheck_616_ = !lean_is_exclusive(v___x_606_);
if (v_isSharedCheck_616_ == 0)
{
v___x_609_ = v___x_606_;
v_isShared_610_ = v_isSharedCheck_616_;
goto v_resetjp_608_;
}
else
{
lean_inc(v_a_607_);
lean_dec(v___x_606_);
v___x_609_ = lean_box(0);
v_isShared_610_ = v_isSharedCheck_616_;
goto v_resetjp_608_;
}
v_resetjp_608_:
{
lean_object* v___x_611_; lean_object* v___x_612_; lean_object* v___x_614_; 
v___x_611_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__5));
v___x_612_ = lean_string_append(v___x_611_, v_a_607_);
lean_dec(v_a_607_);
if (v_isShared_610_ == 0)
{
lean_ctor_set(v___x_609_, 0, v___x_612_);
v___x_614_ = v___x_609_;
goto v_reusejp_613_;
}
else
{
lean_object* v_reuseFailAlloc_615_; 
v_reuseFailAlloc_615_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_615_, 0, v___x_612_);
v___x_614_ = v_reuseFailAlloc_615_;
goto v_reusejp_613_;
}
v_reusejp_613_:
{
return v___x_614_;
}
}
}
else
{
lean_object* v_a_617_; 
v_a_617_ = lean_ctor_get(v___x_606_, 0);
lean_inc(v_a_617_);
lean_dec_ref_known(v___x_606_, 1);
v___y_574_ = v___y_592_;
v___y_575_ = v___y_591_;
v___y_576_ = v___y_594_;
v___y_577_ = v___y_593_;
v___y_578_ = v___y_595_;
v___y_579_ = v___y_596_;
v___y_580_ = v___y_597_;
v___y_581_ = v___y_598_;
v___y_582_ = v___y_599_;
v___y_583_ = v___y_600_;
v___y_584_ = v_a_601_;
v_a_585_ = v_a_617_;
goto v___jp_573_;
}
}
}
v___jp_618_:
{
lean_object* v___x_629_; lean_object* v___x_630_; 
v___x_629_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_toJson___closed__0));
v___x_630_ = l_Lake_JsonObject_getJson_x3f(v_a_487_, v___x_629_);
if (lean_obj_tag(v___x_630_) == 0)
{
lean_object* v___x_631_; 
v___x_631_ = lean_box(0);
v___y_591_ = v___y_620_;
v___y_592_ = v___y_619_;
v___y_593_ = v___y_622_;
v___y_594_ = v___y_621_;
v___y_595_ = v___y_623_;
v___y_596_ = v___y_624_;
v___y_597_ = v___y_625_;
v___y_598_ = v_a_628_;
v___y_599_ = v___y_626_;
v___y_600_ = v___y_627_;
v_a_601_ = v___x_631_;
goto v___jp_590_;
}
else
{
lean_object* v_val_632_; lean_object* v___x_633_; 
v_val_632_ = lean_ctor_get(v___x_630_, 0);
lean_inc(v_val_632_);
lean_dec_ref_known(v___x_630_, 1);
v___x_633_ = l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__2(v_val_632_);
if (lean_obj_tag(v___x_633_) == 0)
{
lean_object* v_a_634_; lean_object* v___x_636_; uint8_t v_isShared_637_; uint8_t v_isSharedCheck_643_; 
lean_dec(v_a_628_);
lean_dec(v___y_627_);
lean_dec(v___y_626_);
lean_dec(v___y_625_);
lean_dec(v___y_624_);
lean_dec(v___y_623_);
lean_dec_ref(v___y_622_);
lean_dec(v___y_621_);
lean_dec(v___y_620_);
lean_dec(v___y_619_);
lean_dec(v___x_514_);
lean_del_object(v___x_508_);
lean_dec(v_a_506_);
lean_del_object(v___x_493_);
lean_dec(v_a_487_);
v_a_634_ = lean_ctor_get(v___x_633_, 0);
v_isSharedCheck_643_ = !lean_is_exclusive(v___x_633_);
if (v_isSharedCheck_643_ == 0)
{
v___x_636_ = v___x_633_;
v_isShared_637_ = v_isSharedCheck_643_;
goto v_resetjp_635_;
}
else
{
lean_inc(v_a_634_);
lean_dec(v___x_633_);
v___x_636_ = lean_box(0);
v_isShared_637_ = v_isSharedCheck_643_;
goto v_resetjp_635_;
}
v_resetjp_635_:
{
lean_object* v___x_638_; lean_object* v___x_639_; lean_object* v___x_641_; 
v___x_638_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__6));
v___x_639_ = lean_string_append(v___x_638_, v_a_634_);
lean_dec(v_a_634_);
if (v_isShared_637_ == 0)
{
lean_ctor_set(v___x_636_, 0, v___x_639_);
v___x_641_ = v___x_636_;
goto v_reusejp_640_;
}
else
{
lean_object* v_reuseFailAlloc_642_; 
v_reuseFailAlloc_642_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_642_, 0, v___x_639_);
v___x_641_ = v_reuseFailAlloc_642_;
goto v_reusejp_640_;
}
v_reusejp_640_:
{
return v___x_641_;
}
}
}
else
{
lean_object* v_a_644_; 
v_a_644_ = lean_ctor_get(v___x_633_, 0);
lean_inc(v_a_644_);
lean_dec_ref_known(v___x_633_, 1);
v___y_591_ = v___y_620_;
v___y_592_ = v___y_619_;
v___y_593_ = v___y_622_;
v___y_594_ = v___y_621_;
v___y_595_ = v___y_623_;
v___y_596_ = v___y_624_;
v___y_597_ = v___y_625_;
v___y_598_ = v_a_628_;
v___y_599_ = v___y_626_;
v___y_600_ = v___y_627_;
v_a_601_ = v_a_644_;
goto v___jp_590_;
}
}
}
v___jp_645_:
{
lean_object* v___x_655_; lean_object* v___x_656_; 
v___x_655_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_toJson___closed__1));
v___x_656_ = l_Lake_JsonObject_getJson_x3f(v_a_487_, v___x_655_);
if (lean_obj_tag(v___x_656_) == 0)
{
lean_object* v___x_657_; 
v___x_657_ = lean_box(0);
v___y_619_ = v_a_654_;
v___y_620_ = v___y_646_;
v___y_621_ = v___y_648_;
v___y_622_ = v___y_647_;
v___y_623_ = v___y_649_;
v___y_624_ = v___y_650_;
v___y_625_ = v___y_651_;
v___y_626_ = v___y_652_;
v___y_627_ = v___y_653_;
v_a_628_ = v___x_657_;
goto v___jp_618_;
}
else
{
lean_object* v_val_658_; lean_object* v___x_659_; 
v_val_658_ = lean_ctor_get(v___x_656_, 0);
lean_inc(v_val_658_);
lean_dec_ref_known(v___x_656_, 1);
v___x_659_ = l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__1(v_val_658_);
if (lean_obj_tag(v___x_659_) == 0)
{
lean_object* v_a_660_; lean_object* v___x_662_; uint8_t v_isShared_663_; uint8_t v_isSharedCheck_669_; 
lean_dec(v_a_654_);
lean_dec(v___y_653_);
lean_dec(v___y_652_);
lean_dec(v___y_651_);
lean_dec(v___y_650_);
lean_dec(v___y_649_);
lean_dec(v___y_648_);
lean_dec_ref(v___y_647_);
lean_dec(v___y_646_);
lean_dec(v___x_514_);
lean_del_object(v___x_508_);
lean_dec(v_a_506_);
lean_del_object(v___x_493_);
lean_dec(v_a_487_);
v_a_660_ = lean_ctor_get(v___x_659_, 0);
v_isSharedCheck_669_ = !lean_is_exclusive(v___x_659_);
if (v_isSharedCheck_669_ == 0)
{
v___x_662_ = v___x_659_;
v_isShared_663_ = v_isSharedCheck_669_;
goto v_resetjp_661_;
}
else
{
lean_inc(v_a_660_);
lean_dec(v___x_659_);
v___x_662_ = lean_box(0);
v_isShared_663_ = v_isSharedCheck_669_;
goto v_resetjp_661_;
}
v_resetjp_661_:
{
lean_object* v___x_664_; lean_object* v___x_665_; lean_object* v___x_667_; 
v___x_664_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__7));
v___x_665_ = lean_string_append(v___x_664_, v_a_660_);
lean_dec(v_a_660_);
if (v_isShared_663_ == 0)
{
lean_ctor_set(v___x_662_, 0, v___x_665_);
v___x_667_ = v___x_662_;
goto v_reusejp_666_;
}
else
{
lean_object* v_reuseFailAlloc_668_; 
v_reuseFailAlloc_668_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_668_, 0, v___x_665_);
v___x_667_ = v_reuseFailAlloc_668_;
goto v_reusejp_666_;
}
v_reusejp_666_:
{
return v___x_667_;
}
}
}
else
{
lean_object* v_a_670_; 
v_a_670_ = lean_ctor_get(v___x_659_, 0);
lean_inc(v_a_670_);
lean_dec_ref_known(v___x_659_, 1);
v___y_619_ = v_a_654_;
v___y_620_ = v___y_646_;
v___y_621_ = v___y_648_;
v___y_622_ = v___y_647_;
v___y_623_ = v___y_649_;
v___y_624_ = v___y_650_;
v___y_625_ = v___y_651_;
v___y_626_ = v___y_652_;
v___y_627_ = v___y_653_;
v_a_628_ = v_a_670_;
goto v___jp_618_;
}
}
}
v___jp_671_:
{
lean_object* v___x_680_; lean_object* v___x_681_; 
v___x_680_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_toJson___closed__3));
v___x_681_ = l_Lake_JsonObject_getJson_x3f(v_a_487_, v___x_680_);
if (lean_obj_tag(v___x_681_) == 0)
{
lean_object* v___x_682_; 
v___x_682_ = lean_box(0);
v___y_646_ = v___y_672_;
v___y_647_ = v___y_674_;
v___y_648_ = v___y_673_;
v___y_649_ = v___y_675_;
v___y_650_ = v___y_676_;
v___y_651_ = v___y_677_;
v___y_652_ = v___y_678_;
v___y_653_ = v_a_679_;
v_a_654_ = v___x_682_;
goto v___jp_645_;
}
else
{
lean_object* v_val_683_; lean_object* v___x_684_; 
v_val_683_ = lean_ctor_get(v___x_681_, 0);
lean_inc(v_val_683_);
lean_dec_ref_known(v___x_681_, 1);
v___x_684_ = l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__3(v_val_683_);
if (lean_obj_tag(v___x_684_) == 0)
{
lean_object* v_a_685_; lean_object* v___x_687_; uint8_t v_isShared_688_; uint8_t v_isSharedCheck_694_; 
lean_dec(v_a_679_);
lean_dec(v___y_678_);
lean_dec(v___y_677_);
lean_dec(v___y_676_);
lean_dec(v___y_675_);
lean_dec_ref(v___y_674_);
lean_dec(v___y_673_);
lean_dec(v___y_672_);
lean_dec(v___x_514_);
lean_del_object(v___x_508_);
lean_dec(v_a_506_);
lean_del_object(v___x_493_);
lean_dec(v_a_487_);
v_a_685_ = lean_ctor_get(v___x_684_, 0);
v_isSharedCheck_694_ = !lean_is_exclusive(v___x_684_);
if (v_isSharedCheck_694_ == 0)
{
v___x_687_ = v___x_684_;
v_isShared_688_ = v_isSharedCheck_694_;
goto v_resetjp_686_;
}
else
{
lean_inc(v_a_685_);
lean_dec(v___x_684_);
v___x_687_ = lean_box(0);
v_isShared_688_ = v_isSharedCheck_694_;
goto v_resetjp_686_;
}
v_resetjp_686_:
{
lean_object* v___x_689_; lean_object* v___x_690_; lean_object* v___x_692_; 
v___x_689_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__8));
v___x_690_ = lean_string_append(v___x_689_, v_a_685_);
lean_dec(v_a_685_);
if (v_isShared_688_ == 0)
{
lean_ctor_set(v___x_687_, 0, v___x_690_);
v___x_692_ = v___x_687_;
goto v_reusejp_691_;
}
else
{
lean_object* v_reuseFailAlloc_693_; 
v_reuseFailAlloc_693_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_693_, 0, v___x_690_);
v___x_692_ = v_reuseFailAlloc_693_;
goto v_reusejp_691_;
}
v_reusejp_691_:
{
return v___x_692_;
}
}
}
else
{
lean_object* v_a_695_; 
v_a_695_ = lean_ctor_get(v___x_684_, 0);
lean_inc(v_a_695_);
lean_dec_ref_known(v___x_684_, 1);
v___y_646_ = v___y_672_;
v___y_647_ = v___y_674_;
v___y_648_ = v___y_673_;
v___y_649_ = v___y_675_;
v___y_650_ = v___y_676_;
v___y_651_ = v___y_677_;
v___y_652_ = v___y_678_;
v___y_653_ = v_a_679_;
v_a_654_ = v_a_695_;
goto v___jp_645_;
}
}
}
v___jp_696_:
{
lean_object* v___x_704_; lean_object* v___x_705_; 
v___x_704_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_toJson___closed__4));
v___x_705_ = l_Lake_JsonObject_getJson_x3f(v_a_487_, v___x_704_);
if (lean_obj_tag(v___x_705_) == 0)
{
lean_object* v___x_706_; 
v___x_706_ = lean_box(0);
v___y_672_ = v___y_697_;
v___y_673_ = v___y_699_;
v___y_674_ = v___y_698_;
v___y_675_ = v_a_703_;
v___y_676_ = v___y_700_;
v___y_677_ = v___y_701_;
v___y_678_ = v___y_702_;
v_a_679_ = v___x_706_;
goto v___jp_671_;
}
else
{
lean_object* v_val_707_; lean_object* v___x_708_; 
v_val_707_ = lean_ctor_get(v___x_705_, 0);
lean_inc(v_val_707_);
lean_dec_ref_known(v___x_705_, 1);
v___x_708_ = l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__3(v_val_707_);
if (lean_obj_tag(v___x_708_) == 0)
{
lean_object* v_a_709_; lean_object* v___x_711_; uint8_t v_isShared_712_; uint8_t v_isSharedCheck_718_; 
lean_dec(v_a_703_);
lean_dec(v___y_702_);
lean_dec(v___y_701_);
lean_dec(v___y_700_);
lean_dec(v___y_699_);
lean_dec_ref(v___y_698_);
lean_dec(v___y_697_);
lean_dec(v___x_514_);
lean_del_object(v___x_508_);
lean_dec(v_a_506_);
lean_del_object(v___x_493_);
lean_dec(v_a_487_);
v_a_709_ = lean_ctor_get(v___x_708_, 0);
v_isSharedCheck_718_ = !lean_is_exclusive(v___x_708_);
if (v_isSharedCheck_718_ == 0)
{
v___x_711_ = v___x_708_;
v_isShared_712_ = v_isSharedCheck_718_;
goto v_resetjp_710_;
}
else
{
lean_inc(v_a_709_);
lean_dec(v___x_708_);
v___x_711_ = lean_box(0);
v_isShared_712_ = v_isSharedCheck_718_;
goto v_resetjp_710_;
}
v_resetjp_710_:
{
lean_object* v___x_713_; lean_object* v___x_714_; lean_object* v___x_716_; 
v___x_713_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__9));
v___x_714_ = lean_string_append(v___x_713_, v_a_709_);
lean_dec(v_a_709_);
if (v_isShared_712_ == 0)
{
lean_ctor_set(v___x_711_, 0, v___x_714_);
v___x_716_ = v___x_711_;
goto v_reusejp_715_;
}
else
{
lean_object* v_reuseFailAlloc_717_; 
v_reuseFailAlloc_717_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_717_, 0, v___x_714_);
v___x_716_ = v_reuseFailAlloc_717_;
goto v_reusejp_715_;
}
v_reusejp_715_:
{
return v___x_716_;
}
}
}
else
{
lean_object* v_a_719_; 
v_a_719_ = lean_ctor_get(v___x_708_, 0);
lean_inc(v_a_719_);
lean_dec_ref_known(v___x_708_, 1);
v___y_672_ = v___y_697_;
v___y_673_ = v___y_699_;
v___y_674_ = v___y_698_;
v___y_675_ = v_a_703_;
v___y_676_ = v___y_700_;
v___y_677_ = v___y_701_;
v___y_678_ = v___y_702_;
v_a_679_ = v_a_719_;
goto v___jp_671_;
}
}
}
v___jp_720_:
{
lean_object* v___x_727_; lean_object* v___x_728_; 
v___x_727_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_toJson___closed__5));
v___x_728_ = l_Lake_JsonObject_getJson_x3f(v_a_487_, v___x_727_);
if (lean_obj_tag(v___x_728_) == 0)
{
lean_object* v___x_729_; 
v___x_729_ = lean_box(0);
v___y_697_ = v___y_721_;
v___y_698_ = v___y_722_;
v___y_699_ = v_a_726_;
v___y_700_ = v___y_723_;
v___y_701_ = v___y_724_;
v___y_702_ = v___y_725_;
v_a_703_ = v___x_729_;
goto v___jp_696_;
}
else
{
lean_object* v_val_730_; lean_object* v___x_731_; 
v_val_730_ = lean_ctor_get(v___x_728_, 0);
lean_inc(v_val_730_);
lean_dec_ref_known(v___x_728_, 1);
v___x_731_ = l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__3(v_val_730_);
if (lean_obj_tag(v___x_731_) == 0)
{
lean_object* v_a_732_; lean_object* v___x_734_; uint8_t v_isShared_735_; uint8_t v_isSharedCheck_741_; 
lean_dec(v_a_726_);
lean_dec(v___y_725_);
lean_dec(v___y_724_);
lean_dec(v___y_723_);
lean_dec_ref(v___y_722_);
lean_dec(v___y_721_);
lean_dec(v___x_514_);
lean_del_object(v___x_508_);
lean_dec(v_a_506_);
lean_del_object(v___x_493_);
lean_dec(v_a_487_);
v_a_732_ = lean_ctor_get(v___x_731_, 0);
v_isSharedCheck_741_ = !lean_is_exclusive(v___x_731_);
if (v_isSharedCheck_741_ == 0)
{
v___x_734_ = v___x_731_;
v_isShared_735_ = v_isSharedCheck_741_;
goto v_resetjp_733_;
}
else
{
lean_inc(v_a_732_);
lean_dec(v___x_731_);
v___x_734_ = lean_box(0);
v_isShared_735_ = v_isSharedCheck_741_;
goto v_resetjp_733_;
}
v_resetjp_733_:
{
lean_object* v___x_736_; lean_object* v___x_737_; lean_object* v___x_739_; 
v___x_736_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__10));
v___x_737_ = lean_string_append(v___x_736_, v_a_732_);
lean_dec(v_a_732_);
if (v_isShared_735_ == 0)
{
lean_ctor_set(v___x_734_, 0, v___x_737_);
v___x_739_ = v___x_734_;
goto v_reusejp_738_;
}
else
{
lean_object* v_reuseFailAlloc_740_; 
v_reuseFailAlloc_740_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_740_, 0, v___x_737_);
v___x_739_ = v_reuseFailAlloc_740_;
goto v_reusejp_738_;
}
v_reusejp_738_:
{
return v___x_739_;
}
}
}
else
{
lean_object* v_a_742_; 
v_a_742_ = lean_ctor_get(v___x_731_, 0);
lean_inc(v_a_742_);
lean_dec_ref_known(v___x_731_, 1);
v___y_697_ = v___y_721_;
v___y_698_ = v___y_722_;
v___y_699_ = v_a_726_;
v___y_700_ = v___y_723_;
v___y_701_ = v___y_724_;
v___y_702_ = v___y_725_;
v_a_703_ = v_a_742_;
goto v___jp_696_;
}
}
}
v___jp_743_:
{
lean_object* v___x_749_; lean_object* v___x_750_; 
v___x_749_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_toJson___closed__6));
v___x_750_ = l_Lake_JsonObject_getJson_x3f(v_a_487_, v___x_749_);
if (lean_obj_tag(v___x_750_) == 0)
{
lean_object* v___x_751_; 
v___x_751_ = lean_box(0);
v___y_721_ = v_a_748_;
v___y_722_ = v___y_744_;
v___y_723_ = v___y_745_;
v___y_724_ = v___y_746_;
v___y_725_ = v___y_747_;
v_a_726_ = v___x_751_;
goto v___jp_720_;
}
else
{
lean_object* v_val_752_; lean_object* v___x_753_; 
v_val_752_ = lean_ctor_get(v___x_750_, 0);
lean_inc(v_val_752_);
lean_dec_ref_known(v___x_750_, 1);
v___x_753_ = l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__3(v_val_752_);
if (lean_obj_tag(v___x_753_) == 0)
{
lean_object* v_a_754_; lean_object* v___x_756_; uint8_t v_isShared_757_; uint8_t v_isSharedCheck_763_; 
lean_dec(v_a_748_);
lean_dec(v___y_747_);
lean_dec(v___y_746_);
lean_dec(v___y_745_);
lean_dec_ref(v___y_744_);
lean_dec(v___x_514_);
lean_del_object(v___x_508_);
lean_dec(v_a_506_);
lean_del_object(v___x_493_);
lean_dec(v_a_487_);
v_a_754_ = lean_ctor_get(v___x_753_, 0);
v_isSharedCheck_763_ = !lean_is_exclusive(v___x_753_);
if (v_isSharedCheck_763_ == 0)
{
v___x_756_ = v___x_753_;
v_isShared_757_ = v_isSharedCheck_763_;
goto v_resetjp_755_;
}
else
{
lean_inc(v_a_754_);
lean_dec(v___x_753_);
v___x_756_ = lean_box(0);
v_isShared_757_ = v_isSharedCheck_763_;
goto v_resetjp_755_;
}
v_resetjp_755_:
{
lean_object* v___x_758_; lean_object* v___x_759_; lean_object* v___x_761_; 
v___x_758_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__11));
v___x_759_ = lean_string_append(v___x_758_, v_a_754_);
lean_dec(v_a_754_);
if (v_isShared_757_ == 0)
{
lean_ctor_set(v___x_756_, 0, v___x_759_);
v___x_761_ = v___x_756_;
goto v_reusejp_760_;
}
else
{
lean_object* v_reuseFailAlloc_762_; 
v_reuseFailAlloc_762_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_762_, 0, v___x_759_);
v___x_761_ = v_reuseFailAlloc_762_;
goto v_reusejp_760_;
}
v_reusejp_760_:
{
return v___x_761_;
}
}
}
else
{
lean_object* v_a_764_; 
v_a_764_ = lean_ctor_get(v___x_753_, 0);
lean_inc(v_a_764_);
lean_dec_ref_known(v___x_753_, 1);
v___y_721_ = v_a_748_;
v___y_722_ = v___y_744_;
v___y_723_ = v___y_745_;
v___y_724_ = v___y_746_;
v___y_725_ = v___y_747_;
v_a_726_ = v_a_764_;
goto v___jp_720_;
}
}
}
v___jp_765_:
{
lean_object* v___x_770_; lean_object* v___x_771_; 
v___x_770_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_find_x3f___closed__6));
v___x_771_ = l_Lake_JsonObject_getJson_x3f(v_a_487_, v___x_770_);
if (lean_obj_tag(v___x_771_) == 0)
{
lean_object* v___x_772_; 
v___x_772_ = lean_box(0);
v___y_744_ = v___y_766_;
v___y_745_ = v___y_767_;
v___y_746_ = v___y_768_;
v___y_747_ = v_a_769_;
v_a_748_ = v___x_772_;
goto v___jp_743_;
}
else
{
lean_object* v_val_773_; lean_object* v___x_774_; 
v_val_773_ = lean_ctor_get(v___x_771_, 0);
lean_inc(v_val_773_);
lean_dec_ref_known(v___x_771_, 1);
v___x_774_ = l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__3(v_val_773_);
if (lean_obj_tag(v___x_774_) == 0)
{
lean_object* v_a_775_; lean_object* v___x_777_; uint8_t v_isShared_778_; uint8_t v_isSharedCheck_784_; 
lean_dec(v_a_769_);
lean_dec(v___y_768_);
lean_dec(v___y_767_);
lean_dec_ref(v___y_766_);
lean_dec(v___x_514_);
lean_del_object(v___x_508_);
lean_dec(v_a_506_);
lean_del_object(v___x_493_);
lean_dec(v_a_487_);
v_a_775_ = lean_ctor_get(v___x_774_, 0);
v_isSharedCheck_784_ = !lean_is_exclusive(v___x_774_);
if (v_isSharedCheck_784_ == 0)
{
v___x_777_ = v___x_774_;
v_isShared_778_ = v_isSharedCheck_784_;
goto v_resetjp_776_;
}
else
{
lean_inc(v_a_775_);
lean_dec(v___x_774_);
v___x_777_ = lean_box(0);
v_isShared_778_ = v_isSharedCheck_784_;
goto v_resetjp_776_;
}
v_resetjp_776_:
{
lean_object* v___x_779_; lean_object* v___x_780_; lean_object* v___x_782_; 
v___x_779_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__12));
v___x_780_ = lean_string_append(v___x_779_, v_a_775_);
lean_dec(v_a_775_);
if (v_isShared_778_ == 0)
{
lean_ctor_set(v___x_777_, 0, v___x_780_);
v___x_782_ = v___x_777_;
goto v_reusejp_781_;
}
else
{
lean_object* v_reuseFailAlloc_783_; 
v_reuseFailAlloc_783_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_783_, 0, v___x_780_);
v___x_782_ = v_reuseFailAlloc_783_;
goto v_reusejp_781_;
}
v_reusejp_781_:
{
return v___x_782_;
}
}
}
else
{
lean_object* v_a_785_; 
v_a_785_ = lean_ctor_get(v___x_774_, 0);
lean_inc(v_a_785_);
lean_dec_ref_known(v___x_774_, 1);
v___y_744_ = v___y_766_;
v___y_745_ = v___y_767_;
v___y_746_ = v___y_768_;
v___y_747_ = v_a_769_;
v_a_748_ = v_a_785_;
goto v___jp_743_;
}
}
}
v___jp_786_:
{
lean_object* v___x_790_; lean_object* v___x_791_; 
v___x_790_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_toJson___closed__7));
v___x_791_ = l_Lake_JsonObject_getJson_x3f(v_a_487_, v___x_790_);
if (lean_obj_tag(v___x_791_) == 0)
{
lean_object* v___x_792_; 
v___x_792_ = lean_box(0);
v___y_766_ = v___y_787_;
v___y_767_ = v___y_788_;
v___y_768_ = v_a_789_;
v_a_769_ = v___x_792_;
goto v___jp_765_;
}
else
{
lean_object* v_val_793_; lean_object* v___x_794_; 
v_val_793_ = lean_ctor_get(v___x_791_, 0);
lean_inc(v_val_793_);
lean_dec_ref_known(v___x_791_, 1);
v___x_794_ = l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__3(v_val_793_);
if (lean_obj_tag(v___x_794_) == 0)
{
lean_object* v_a_795_; lean_object* v___x_797_; uint8_t v_isShared_798_; uint8_t v_isSharedCheck_804_; 
lean_dec(v_a_789_);
lean_dec(v___y_788_);
lean_dec_ref(v___y_787_);
lean_dec(v___x_514_);
lean_del_object(v___x_508_);
lean_dec(v_a_506_);
lean_del_object(v___x_493_);
lean_dec(v_a_487_);
v_a_795_ = lean_ctor_get(v___x_794_, 0);
v_isSharedCheck_804_ = !lean_is_exclusive(v___x_794_);
if (v_isSharedCheck_804_ == 0)
{
v___x_797_ = v___x_794_;
v_isShared_798_ = v_isSharedCheck_804_;
goto v_resetjp_796_;
}
else
{
lean_inc(v_a_795_);
lean_dec(v___x_794_);
v___x_797_ = lean_box(0);
v_isShared_798_ = v_isSharedCheck_804_;
goto v_resetjp_796_;
}
v_resetjp_796_:
{
lean_object* v___x_799_; lean_object* v___x_800_; lean_object* v___x_802_; 
v___x_799_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__13));
v___x_800_ = lean_string_append(v___x_799_, v_a_795_);
lean_dec(v_a_795_);
if (v_isShared_798_ == 0)
{
lean_ctor_set(v___x_797_, 0, v___x_800_);
v___x_802_ = v___x_797_;
goto v_reusejp_801_;
}
else
{
lean_object* v_reuseFailAlloc_803_; 
v_reuseFailAlloc_803_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_803_, 0, v___x_800_);
v___x_802_ = v_reuseFailAlloc_803_;
goto v_reusejp_801_;
}
v_reusejp_801_:
{
return v___x_802_;
}
}
}
else
{
lean_object* v_a_805_; 
v_a_805_ = lean_ctor_get(v___x_794_, 0);
lean_inc(v_a_805_);
lean_dec_ref_known(v___x_794_, 1);
v___y_766_ = v___y_787_;
v___y_767_ = v___y_788_;
v___y_768_ = v_a_789_;
v_a_769_ = v_a_805_;
goto v___jp_765_;
}
}
}
v___jp_806_:
{
lean_object* v___x_808_; lean_object* v___x_809_; 
v___x_808_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_toJson___closed__10));
v___x_809_ = l_Lake_JsonObject_getJson_x3f(v_a_487_, v___x_808_);
if (lean_obj_tag(v___x_809_) == 0)
{
lean_object* v___x_810_; 
lean_dec(v_a_807_);
lean_dec(v___x_514_);
lean_del_object(v___x_508_);
lean_dec(v_a_506_);
lean_del_object(v___x_493_);
lean_dec(v_a_487_);
v___x_810_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__15));
return v___x_810_;
}
else
{
lean_object* v_val_811_; lean_object* v___x_812_; 
v_val_811_ = lean_ctor_get(v___x_809_, 0);
lean_inc(v_val_811_);
lean_dec_ref_known(v___x_809_, 1);
v___x_812_ = l_Lake_ArtifactDescr_fromJson_x3f(v_val_811_);
if (lean_obj_tag(v___x_812_) == 0)
{
lean_object* v_a_813_; lean_object* v___x_815_; uint8_t v_isShared_816_; uint8_t v_isSharedCheck_822_; 
lean_dec(v_a_807_);
lean_dec(v___x_514_);
lean_del_object(v___x_508_);
lean_dec(v_a_506_);
lean_del_object(v___x_493_);
lean_dec(v_a_487_);
v_a_813_ = lean_ctor_get(v___x_812_, 0);
v_isSharedCheck_822_ = !lean_is_exclusive(v___x_812_);
if (v_isSharedCheck_822_ == 0)
{
v___x_815_ = v___x_812_;
v_isShared_816_ = v_isSharedCheck_822_;
goto v_resetjp_814_;
}
else
{
lean_inc(v_a_813_);
lean_dec(v___x_812_);
v___x_815_ = lean_box(0);
v_isShared_816_ = v_isSharedCheck_822_;
goto v_resetjp_814_;
}
v_resetjp_814_:
{
lean_object* v___x_817_; lean_object* v___x_818_; lean_object* v___x_820_; 
v___x_817_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__16));
v___x_818_ = lean_string_append(v___x_817_, v_a_813_);
lean_dec(v_a_813_);
if (v_isShared_816_ == 0)
{
lean_ctor_set(v___x_815_, 0, v___x_818_);
v___x_820_ = v___x_815_;
goto v_reusejp_819_;
}
else
{
lean_object* v_reuseFailAlloc_821_; 
v_reuseFailAlloc_821_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_821_, 0, v___x_818_);
v___x_820_ = v_reuseFailAlloc_821_;
goto v_reusejp_819_;
}
v_reusejp_819_:
{
return v___x_820_;
}
}
}
else
{
lean_object* v_a_823_; lean_object* v___x_824_; lean_object* v___x_825_; 
v_a_823_ = lean_ctor_get(v___x_812_, 0);
lean_inc(v_a_823_);
lean_dec_ref_known(v___x_812_, 1);
v___x_824_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_toJson___closed__11));
v___x_825_ = l_Lake_JsonObject_getJson_x3f(v_a_487_, v___x_824_);
if (lean_obj_tag(v___x_825_) == 0)
{
lean_object* v___x_826_; 
v___x_826_ = lean_box(0);
v___y_787_ = v_a_823_;
v___y_788_ = v_a_807_;
v_a_789_ = v___x_826_;
goto v___jp_786_;
}
else
{
lean_object* v_val_827_; lean_object* v___x_828_; 
v_val_827_ = lean_ctor_get(v___x_825_, 0);
lean_inc(v_val_827_);
lean_dec_ref_known(v___x_825_, 1);
v___x_828_ = l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__3(v_val_827_);
if (lean_obj_tag(v___x_828_) == 0)
{
lean_object* v_a_829_; lean_object* v___x_831_; uint8_t v_isShared_832_; uint8_t v_isSharedCheck_838_; 
lean_dec(v_a_823_);
lean_dec(v_a_807_);
lean_dec(v___x_514_);
lean_del_object(v___x_508_);
lean_dec(v_a_506_);
lean_del_object(v___x_493_);
lean_dec(v_a_487_);
v_a_829_ = lean_ctor_get(v___x_828_, 0);
v_isSharedCheck_838_ = !lean_is_exclusive(v___x_828_);
if (v_isSharedCheck_838_ == 0)
{
v___x_831_ = v___x_828_;
v_isShared_832_ = v_isSharedCheck_838_;
goto v_resetjp_830_;
}
else
{
lean_inc(v_a_829_);
lean_dec(v___x_828_);
v___x_831_ = lean_box(0);
v_isShared_832_ = v_isSharedCheck_838_;
goto v_resetjp_830_;
}
v_resetjp_830_:
{
lean_object* v___x_833_; lean_object* v___x_834_; lean_object* v___x_836_; 
v___x_833_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__17));
v___x_834_ = lean_string_append(v___x_833_, v_a_829_);
lean_dec(v_a_829_);
if (v_isShared_832_ == 0)
{
lean_ctor_set(v___x_831_, 0, v___x_834_);
v___x_836_ = v___x_831_;
goto v_reusejp_835_;
}
else
{
lean_object* v_reuseFailAlloc_837_; 
v_reuseFailAlloc_837_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_837_, 0, v___x_834_);
v___x_836_ = v_reuseFailAlloc_837_;
goto v_reusejp_835_;
}
v_reusejp_835_:
{
return v___x_836_;
}
}
}
else
{
lean_object* v_a_839_; 
v_a_839_ = lean_ctor_get(v___x_828_, 0);
lean_inc(v_a_839_);
lean_dec_ref_known(v___x_828_, 1);
v___y_787_ = v_a_823_;
v___y_788_ = v_a_807_;
v_a_789_ = v_a_839_;
goto v___jp_786_;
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
LEAN_EXPORT uint8_t l_Lake_ModuleOutputDescrs_sameOutputs___lam__0(uint8_t v___x_860_, lean_object* v_a_x3f_861_, lean_object* v_b_x3f_862_){
_start:
{
if (lean_obj_tag(v_a_x3f_861_) == 1)
{
if (lean_obj_tag(v_b_x3f_862_) == 1)
{
lean_object* v_val_863_; lean_object* v_val_864_; uint64_t v_hash_865_; uint64_t v_hash_866_; uint8_t v___x_867_; 
v_val_863_ = lean_ctor_get(v_a_x3f_861_, 0);
v_val_864_ = lean_ctor_get(v_b_x3f_862_, 0);
v_hash_865_ = lean_ctor_get_uint64(v_val_863_, sizeof(void*)*1);
v_hash_866_ = lean_ctor_get_uint64(v_val_864_, sizeof(void*)*1);
v___x_867_ = lean_uint64_dec_eq(v_hash_865_, v_hash_866_);
return v___x_867_;
}
else
{
return v___x_860_;
}
}
else
{
return v___x_860_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_ModuleOutputDescrs_sameOutputs___lam__0___boxed(lean_object* v___x_868_, lean_object* v_a_x3f_869_, lean_object* v_b_x3f_870_){
_start:
{
uint8_t v___x_454__boxed_871_; uint8_t v_res_872_; lean_object* v_r_873_; 
v___x_454__boxed_871_ = lean_unbox(v___x_868_);
v_res_872_ = l_Lake_ModuleOutputDescrs_sameOutputs___lam__0(v___x_454__boxed_871_, v_a_x3f_869_, v_b_x3f_870_);
lean_dec(v_b_x3f_870_);
lean_dec(v_a_x3f_869_);
v_r_873_ = lean_box(v_res_872_);
return v_r_873_;
}
}
LEAN_EXPORT uint8_t l_Lake_ModuleOutputDescrs_sameOutputs(lean_object* v_traced_874_, lean_object* v_made_875_){
_start:
{
lean_object* v_olean_876_; lean_object* v_olean_877_; lean_object* v_oleanServer_x3f_878_; lean_object* v_oleanPrivate_x3f_879_; lean_object* v_ilean_880_; lean_object* v_irSig_x3f_881_; lean_object* v_ir_x3f_882_; lean_object* v_c_x3f_883_; lean_object* v_bc_x3f_884_; lean_object* v_reads_x3f_885_; lean_object* v_qcontrib_x3f_886_; uint64_t v_hash_887_; lean_object* v_oleanServer_x3f_888_; lean_object* v_oleanPrivate_x3f_889_; lean_object* v_ilean_890_; lean_object* v_irSig_x3f_891_; lean_object* v_ir_x3f_892_; lean_object* v_c_x3f_893_; lean_object* v_bc_x3f_894_; lean_object* v_reads_x3f_895_; lean_object* v_qcontrib_x3f_896_; uint64_t v_hash_897_; uint8_t v___x_898_; 
v_olean_876_ = lean_ctor_get(v_traced_874_, 0);
v_olean_877_ = lean_ctor_get(v_made_875_, 0);
v_oleanServer_x3f_878_ = lean_ctor_get(v_traced_874_, 1);
v_oleanPrivate_x3f_879_ = lean_ctor_get(v_traced_874_, 2);
v_ilean_880_ = lean_ctor_get(v_traced_874_, 3);
v_irSig_x3f_881_ = lean_ctor_get(v_traced_874_, 4);
v_ir_x3f_882_ = lean_ctor_get(v_traced_874_, 5);
v_c_x3f_883_ = lean_ctor_get(v_traced_874_, 6);
v_bc_x3f_884_ = lean_ctor_get(v_traced_874_, 7);
v_reads_x3f_885_ = lean_ctor_get(v_traced_874_, 9);
v_qcontrib_x3f_886_ = lean_ctor_get(v_traced_874_, 10);
v_hash_887_ = lean_ctor_get_uint64(v_olean_876_, sizeof(void*)*1);
v_oleanServer_x3f_888_ = lean_ctor_get(v_made_875_, 1);
v_oleanPrivate_x3f_889_ = lean_ctor_get(v_made_875_, 2);
v_ilean_890_ = lean_ctor_get(v_made_875_, 3);
v_irSig_x3f_891_ = lean_ctor_get(v_made_875_, 4);
v_ir_x3f_892_ = lean_ctor_get(v_made_875_, 5);
v_c_x3f_893_ = lean_ctor_get(v_made_875_, 6);
v_bc_x3f_894_ = lean_ctor_get(v_made_875_, 7);
v_reads_x3f_895_ = lean_ctor_get(v_made_875_, 9);
v_qcontrib_x3f_896_ = lean_ctor_get(v_made_875_, 10);
v_hash_897_ = lean_ctor_get_uint64(v_olean_877_, sizeof(void*)*1);
v___x_898_ = lean_uint64_dec_eq(v_hash_887_, v_hash_897_);
if (v___x_898_ == 0)
{
return v___x_898_;
}
else
{
uint64_t v_hash_899_; uint64_t v_hash_900_; uint8_t v___x_901_; 
v_hash_899_ = lean_ctor_get_uint64(v_ilean_880_, sizeof(void*)*1);
v_hash_900_ = lean_ctor_get_uint64(v_ilean_890_, sizeof(void*)*1);
v___x_901_ = lean_uint64_dec_eq(v_hash_899_, v_hash_900_);
if (v___x_901_ == 0)
{
return v___x_901_;
}
else
{
uint8_t v___x_902_; 
v___x_902_ = l_Lake_ModuleOutputDescrs_sameOutputs___lam__0(v___x_901_, v_oleanServer_x3f_878_, v_oleanServer_x3f_888_);
if (v___x_902_ == 0)
{
return v___x_902_;
}
else
{
uint8_t v___x_903_; 
v___x_903_ = l_Lake_ModuleOutputDescrs_sameOutputs___lam__0(v___x_901_, v_oleanPrivate_x3f_879_, v_oleanPrivate_x3f_889_);
if (v___x_903_ == 0)
{
return v___x_903_;
}
else
{
uint8_t v___x_904_; 
v___x_904_ = l_Lake_ModuleOutputDescrs_sameOutputs___lam__0(v___x_901_, v_irSig_x3f_881_, v_irSig_x3f_891_);
if (v___x_904_ == 0)
{
return v___x_904_;
}
else
{
uint8_t v___x_905_; 
v___x_905_ = l_Lake_ModuleOutputDescrs_sameOutputs___lam__0(v___x_901_, v_ir_x3f_882_, v_ir_x3f_892_);
if (v___x_905_ == 0)
{
return v___x_905_;
}
else
{
uint8_t v___x_906_; 
v___x_906_ = l_Lake_ModuleOutputDescrs_sameOutputs___lam__0(v___x_901_, v_c_x3f_883_, v_c_x3f_893_);
if (v___x_906_ == 0)
{
return v___x_906_;
}
else
{
uint8_t v___x_907_; 
v___x_907_ = l_Lake_ModuleOutputDescrs_sameOutputs___lam__0(v___x_901_, v_bc_x3f_884_, v_bc_x3f_894_);
if (v___x_907_ == 0)
{
return v___x_907_;
}
else
{
uint8_t v___x_908_; 
v___x_908_ = l_Lake_ModuleOutputDescrs_sameOutputs___lam__0(v___x_901_, v_reads_x3f_885_, v_reads_x3f_895_);
if (v___x_908_ == 0)
{
return v___x_908_;
}
else
{
uint8_t v___x_909_; 
v___x_909_ = l_Lake_ModuleOutputDescrs_sameOutputs___lam__0(v___x_901_, v_qcontrib_x3f_886_, v_qcontrib_x3f_896_);
return v___x_909_;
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
LEAN_EXPORT lean_object* l_Lake_ModuleOutputDescrs_sameOutputs___boxed(lean_object* v_traced_910_, lean_object* v_made_911_){
_start:
{
uint8_t v_res_912_; lean_object* v_r_913_; 
v_res_912_ = l_Lake_ModuleOutputDescrs_sameOutputs(v_traced_910_, v_made_911_);
lean_dec_ref(v_made_911_);
lean_dec_ref(v_traced_910_);
v_r_913_ = lean_box(v_res_912_);
return v_r_913_;
}
}
LEAN_EXPORT lean_object* l_Lake_ModuleOutputArtifacts_descrs(lean_object* v_arts_914_){
_start:
{
lean_object* v_olean_915_; uint8_t v_isModule_916_; lean_object* v_oleanServer_x3f_917_; lean_object* v_oleanPrivate_x3f_918_; lean_object* v_ilean_919_; lean_object* v_irSig_x3f_920_; lean_object* v_ir_x3f_921_; lean_object* v_c_x3f_922_; lean_object* v_bc_x3f_923_; lean_object* v_ltar_x3f_924_; lean_object* v_reads_x3f_925_; lean_object* v_qcontrib_x3f_926_; lean_object* v_contribSha256_x3f_927_; lean_object* v_heldEntry_x3f_928_; lean_object* v_githash_x3f_929_; lean_object* v_descr_930_; lean_object* v___y_932_; lean_object* v___y_933_; lean_object* v___y_934_; lean_object* v___y_935_; lean_object* v___y_936_; lean_object* v___y_937_; lean_object* v___y_938_; lean_object* v___y_939_; lean_object* v___y_940_; lean_object* v___y_954_; lean_object* v___y_955_; lean_object* v___y_956_; lean_object* v___y_957_; lean_object* v___y_958_; lean_object* v___y_959_; lean_object* v___y_960_; lean_object* v___y_961_; lean_object* v___y_973_; lean_object* v___y_974_; lean_object* v___y_975_; lean_object* v___y_976_; lean_object* v___y_977_; lean_object* v___y_978_; lean_object* v___y_979_; lean_object* v___y_991_; lean_object* v___y_992_; lean_object* v___y_993_; lean_object* v___y_994_; lean_object* v___y_995_; lean_object* v___y_996_; lean_object* v___y_1008_; lean_object* v___y_1009_; lean_object* v___y_1010_; lean_object* v___y_1011_; lean_object* v___y_1012_; lean_object* v___y_1024_; lean_object* v___y_1025_; lean_object* v___y_1026_; lean_object* v___y_1027_; lean_object* v___y_1039_; lean_object* v___y_1040_; lean_object* v___y_1054_; 
v_olean_915_ = lean_ctor_get(v_arts_914_, 0);
lean_inc_ref(v_olean_915_);
v_isModule_916_ = lean_ctor_get_uint8(v_arts_914_, sizeof(void*)*15);
v_oleanServer_x3f_917_ = lean_ctor_get(v_arts_914_, 1);
lean_inc(v_oleanServer_x3f_917_);
v_oleanPrivate_x3f_918_ = lean_ctor_get(v_arts_914_, 2);
lean_inc(v_oleanPrivate_x3f_918_);
v_ilean_919_ = lean_ctor_get(v_arts_914_, 3);
lean_inc_ref(v_ilean_919_);
v_irSig_x3f_920_ = lean_ctor_get(v_arts_914_, 4);
lean_inc(v_irSig_x3f_920_);
v_ir_x3f_921_ = lean_ctor_get(v_arts_914_, 5);
lean_inc(v_ir_x3f_921_);
v_c_x3f_922_ = lean_ctor_get(v_arts_914_, 6);
lean_inc(v_c_x3f_922_);
v_bc_x3f_923_ = lean_ctor_get(v_arts_914_, 7);
lean_inc(v_bc_x3f_923_);
v_ltar_x3f_924_ = lean_ctor_get(v_arts_914_, 8);
lean_inc(v_ltar_x3f_924_);
v_reads_x3f_925_ = lean_ctor_get(v_arts_914_, 10);
lean_inc(v_reads_x3f_925_);
v_qcontrib_x3f_926_ = lean_ctor_get(v_arts_914_, 11);
lean_inc(v_qcontrib_x3f_926_);
v_contribSha256_x3f_927_ = lean_ctor_get(v_arts_914_, 12);
lean_inc(v_contribSha256_x3f_927_);
v_heldEntry_x3f_928_ = lean_ctor_get(v_arts_914_, 13);
lean_inc(v_heldEntry_x3f_928_);
v_githash_x3f_929_ = lean_ctor_get(v_arts_914_, 14);
lean_inc(v_githash_x3f_929_);
lean_dec_ref(v_arts_914_);
v_descr_930_ = lean_ctor_get(v_olean_915_, 0);
lean_inc_ref(v_descr_930_);
lean_dec_ref(v_olean_915_);
if (lean_obj_tag(v_oleanServer_x3f_917_) == 0)
{
lean_object* v___x_1065_; 
v___x_1065_ = lean_box(0);
v___y_1054_ = v___x_1065_;
goto v___jp_1053_;
}
else
{
lean_object* v_val_1066_; lean_object* v___x_1068_; uint8_t v_isShared_1069_; uint8_t v_isSharedCheck_1074_; 
v_val_1066_ = lean_ctor_get(v_oleanServer_x3f_917_, 0);
v_isSharedCheck_1074_ = !lean_is_exclusive(v_oleanServer_x3f_917_);
if (v_isSharedCheck_1074_ == 0)
{
v___x_1068_ = v_oleanServer_x3f_917_;
v_isShared_1069_ = v_isSharedCheck_1074_;
goto v_resetjp_1067_;
}
else
{
lean_inc(v_val_1066_);
lean_dec(v_oleanServer_x3f_917_);
v___x_1068_ = lean_box(0);
v_isShared_1069_ = v_isSharedCheck_1074_;
goto v_resetjp_1067_;
}
v_resetjp_1067_:
{
lean_object* v_descr_1070_; lean_object* v___x_1072_; 
v_descr_1070_ = lean_ctor_get(v_val_1066_, 0);
lean_inc_ref(v_descr_1070_);
lean_dec(v_val_1066_);
if (v_isShared_1069_ == 0)
{
lean_ctor_set(v___x_1068_, 0, v_descr_1070_);
v___x_1072_ = v___x_1068_;
goto v_reusejp_1071_;
}
else
{
lean_object* v_reuseFailAlloc_1073_; 
v_reuseFailAlloc_1073_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1073_, 0, v_descr_1070_);
v___x_1072_ = v_reuseFailAlloc_1073_;
goto v_reusejp_1071_;
}
v_reusejp_1071_:
{
v___y_1054_ = v___x_1072_;
goto v___jp_1053_;
}
}
}
v___jp_931_:
{
if (lean_obj_tag(v_qcontrib_x3f_926_) == 0)
{
lean_object* v___x_941_; lean_object* v___x_942_; 
v___x_941_ = lean_box(0);
v___x_942_ = lean_alloc_ctor(0, 14, 1);
lean_ctor_set(v___x_942_, 0, v_descr_930_);
lean_ctor_set(v___x_942_, 1, v___y_932_);
lean_ctor_set(v___x_942_, 2, v___y_935_);
lean_ctor_set(v___x_942_, 3, v___y_939_);
lean_ctor_set(v___x_942_, 4, v___y_934_);
lean_ctor_set(v___x_942_, 5, v___y_933_);
lean_ctor_set(v___x_942_, 6, v___y_938_);
lean_ctor_set(v___x_942_, 7, v___y_936_);
lean_ctor_set(v___x_942_, 8, v___y_937_);
lean_ctor_set(v___x_942_, 9, v___y_940_);
lean_ctor_set(v___x_942_, 10, v___x_941_);
lean_ctor_set(v___x_942_, 11, v_contribSha256_x3f_927_);
lean_ctor_set(v___x_942_, 12, v_heldEntry_x3f_928_);
lean_ctor_set(v___x_942_, 13, v_githash_x3f_929_);
lean_ctor_set_uint8(v___x_942_, sizeof(void*)*14, v_isModule_916_);
return v___x_942_;
}
else
{
lean_object* v_val_943_; lean_object* v___x_945_; uint8_t v_isShared_946_; uint8_t v_isSharedCheck_952_; 
v_val_943_ = lean_ctor_get(v_qcontrib_x3f_926_, 0);
v_isSharedCheck_952_ = !lean_is_exclusive(v_qcontrib_x3f_926_);
if (v_isSharedCheck_952_ == 0)
{
v___x_945_ = v_qcontrib_x3f_926_;
v_isShared_946_ = v_isSharedCheck_952_;
goto v_resetjp_944_;
}
else
{
lean_inc(v_val_943_);
lean_dec(v_qcontrib_x3f_926_);
v___x_945_ = lean_box(0);
v_isShared_946_ = v_isSharedCheck_952_;
goto v_resetjp_944_;
}
v_resetjp_944_:
{
lean_object* v_descr_947_; lean_object* v___x_949_; 
v_descr_947_ = lean_ctor_get(v_val_943_, 0);
lean_inc_ref(v_descr_947_);
lean_dec(v_val_943_);
if (v_isShared_946_ == 0)
{
lean_ctor_set(v___x_945_, 0, v_descr_947_);
v___x_949_ = v___x_945_;
goto v_reusejp_948_;
}
else
{
lean_object* v_reuseFailAlloc_951_; 
v_reuseFailAlloc_951_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_951_, 0, v_descr_947_);
v___x_949_ = v_reuseFailAlloc_951_;
goto v_reusejp_948_;
}
v_reusejp_948_:
{
lean_object* v___x_950_; 
v___x_950_ = lean_alloc_ctor(0, 14, 1);
lean_ctor_set(v___x_950_, 0, v_descr_930_);
lean_ctor_set(v___x_950_, 1, v___y_932_);
lean_ctor_set(v___x_950_, 2, v___y_935_);
lean_ctor_set(v___x_950_, 3, v___y_939_);
lean_ctor_set(v___x_950_, 4, v___y_934_);
lean_ctor_set(v___x_950_, 5, v___y_933_);
lean_ctor_set(v___x_950_, 6, v___y_938_);
lean_ctor_set(v___x_950_, 7, v___y_936_);
lean_ctor_set(v___x_950_, 8, v___y_937_);
lean_ctor_set(v___x_950_, 9, v___y_940_);
lean_ctor_set(v___x_950_, 10, v___x_949_);
lean_ctor_set(v___x_950_, 11, v_contribSha256_x3f_927_);
lean_ctor_set(v___x_950_, 12, v_heldEntry_x3f_928_);
lean_ctor_set(v___x_950_, 13, v_githash_x3f_929_);
lean_ctor_set_uint8(v___x_950_, sizeof(void*)*14, v_isModule_916_);
return v___x_950_;
}
}
}
}
v___jp_953_:
{
if (lean_obj_tag(v_reads_x3f_925_) == 0)
{
lean_object* v___x_962_; 
v___x_962_ = lean_box(0);
v___y_932_ = v___y_955_;
v___y_933_ = v___y_954_;
v___y_934_ = v___y_956_;
v___y_935_ = v___y_957_;
v___y_936_ = v___y_958_;
v___y_937_ = v___y_961_;
v___y_938_ = v___y_959_;
v___y_939_ = v___y_960_;
v___y_940_ = v___x_962_;
goto v___jp_931_;
}
else
{
lean_object* v_val_963_; lean_object* v___x_965_; uint8_t v_isShared_966_; uint8_t v_isSharedCheck_971_; 
v_val_963_ = lean_ctor_get(v_reads_x3f_925_, 0);
v_isSharedCheck_971_ = !lean_is_exclusive(v_reads_x3f_925_);
if (v_isSharedCheck_971_ == 0)
{
v___x_965_ = v_reads_x3f_925_;
v_isShared_966_ = v_isSharedCheck_971_;
goto v_resetjp_964_;
}
else
{
lean_inc(v_val_963_);
lean_dec(v_reads_x3f_925_);
v___x_965_ = lean_box(0);
v_isShared_966_ = v_isSharedCheck_971_;
goto v_resetjp_964_;
}
v_resetjp_964_:
{
lean_object* v_descr_967_; lean_object* v___x_969_; 
v_descr_967_ = lean_ctor_get(v_val_963_, 0);
lean_inc_ref(v_descr_967_);
lean_dec(v_val_963_);
if (v_isShared_966_ == 0)
{
lean_ctor_set(v___x_965_, 0, v_descr_967_);
v___x_969_ = v___x_965_;
goto v_reusejp_968_;
}
else
{
lean_object* v_reuseFailAlloc_970_; 
v_reuseFailAlloc_970_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_970_, 0, v_descr_967_);
v___x_969_ = v_reuseFailAlloc_970_;
goto v_reusejp_968_;
}
v_reusejp_968_:
{
v___y_932_ = v___y_955_;
v___y_933_ = v___y_954_;
v___y_934_ = v___y_956_;
v___y_935_ = v___y_957_;
v___y_936_ = v___y_958_;
v___y_937_ = v___y_961_;
v___y_938_ = v___y_959_;
v___y_939_ = v___y_960_;
v___y_940_ = v___x_969_;
goto v___jp_931_;
}
}
}
}
v___jp_972_:
{
if (lean_obj_tag(v_ltar_x3f_924_) == 0)
{
lean_object* v___x_980_; 
v___x_980_ = lean_box(0);
v___y_954_ = v___y_974_;
v___y_955_ = v___y_973_;
v___y_956_ = v___y_975_;
v___y_957_ = v___y_976_;
v___y_958_ = v___y_979_;
v___y_959_ = v___y_977_;
v___y_960_ = v___y_978_;
v___y_961_ = v___x_980_;
goto v___jp_953_;
}
else
{
lean_object* v_val_981_; lean_object* v___x_983_; uint8_t v_isShared_984_; uint8_t v_isSharedCheck_989_; 
v_val_981_ = lean_ctor_get(v_ltar_x3f_924_, 0);
v_isSharedCheck_989_ = !lean_is_exclusive(v_ltar_x3f_924_);
if (v_isSharedCheck_989_ == 0)
{
v___x_983_ = v_ltar_x3f_924_;
v_isShared_984_ = v_isSharedCheck_989_;
goto v_resetjp_982_;
}
else
{
lean_inc(v_val_981_);
lean_dec(v_ltar_x3f_924_);
v___x_983_ = lean_box(0);
v_isShared_984_ = v_isSharedCheck_989_;
goto v_resetjp_982_;
}
v_resetjp_982_:
{
lean_object* v_descr_985_; lean_object* v___x_987_; 
v_descr_985_ = lean_ctor_get(v_val_981_, 0);
lean_inc_ref(v_descr_985_);
lean_dec(v_val_981_);
if (v_isShared_984_ == 0)
{
lean_ctor_set(v___x_983_, 0, v_descr_985_);
v___x_987_ = v___x_983_;
goto v_reusejp_986_;
}
else
{
lean_object* v_reuseFailAlloc_988_; 
v_reuseFailAlloc_988_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_988_, 0, v_descr_985_);
v___x_987_ = v_reuseFailAlloc_988_;
goto v_reusejp_986_;
}
v_reusejp_986_:
{
v___y_954_ = v___y_974_;
v___y_955_ = v___y_973_;
v___y_956_ = v___y_975_;
v___y_957_ = v___y_976_;
v___y_958_ = v___y_979_;
v___y_959_ = v___y_977_;
v___y_960_ = v___y_978_;
v___y_961_ = v___x_987_;
goto v___jp_953_;
}
}
}
}
v___jp_990_:
{
if (lean_obj_tag(v_bc_x3f_923_) == 0)
{
lean_object* v___x_997_; 
v___x_997_ = lean_box(0);
v___y_973_ = v___y_992_;
v___y_974_ = v___y_991_;
v___y_975_ = v___y_993_;
v___y_976_ = v___y_994_;
v___y_977_ = v___y_996_;
v___y_978_ = v___y_995_;
v___y_979_ = v___x_997_;
goto v___jp_972_;
}
else
{
lean_object* v_val_998_; lean_object* v___x_1000_; uint8_t v_isShared_1001_; uint8_t v_isSharedCheck_1006_; 
v_val_998_ = lean_ctor_get(v_bc_x3f_923_, 0);
v_isSharedCheck_1006_ = !lean_is_exclusive(v_bc_x3f_923_);
if (v_isSharedCheck_1006_ == 0)
{
v___x_1000_ = v_bc_x3f_923_;
v_isShared_1001_ = v_isSharedCheck_1006_;
goto v_resetjp_999_;
}
else
{
lean_inc(v_val_998_);
lean_dec(v_bc_x3f_923_);
v___x_1000_ = lean_box(0);
v_isShared_1001_ = v_isSharedCheck_1006_;
goto v_resetjp_999_;
}
v_resetjp_999_:
{
lean_object* v_descr_1002_; lean_object* v___x_1004_; 
v_descr_1002_ = lean_ctor_get(v_val_998_, 0);
lean_inc_ref(v_descr_1002_);
lean_dec(v_val_998_);
if (v_isShared_1001_ == 0)
{
lean_ctor_set(v___x_1000_, 0, v_descr_1002_);
v___x_1004_ = v___x_1000_;
goto v_reusejp_1003_;
}
else
{
lean_object* v_reuseFailAlloc_1005_; 
v_reuseFailAlloc_1005_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1005_, 0, v_descr_1002_);
v___x_1004_ = v_reuseFailAlloc_1005_;
goto v_reusejp_1003_;
}
v_reusejp_1003_:
{
v___y_973_ = v___y_992_;
v___y_974_ = v___y_991_;
v___y_975_ = v___y_993_;
v___y_976_ = v___y_994_;
v___y_977_ = v___y_996_;
v___y_978_ = v___y_995_;
v___y_979_ = v___x_1004_;
goto v___jp_972_;
}
}
}
}
v___jp_1007_:
{
if (lean_obj_tag(v_c_x3f_922_) == 0)
{
lean_object* v___x_1013_; 
v___x_1013_ = lean_box(0);
v___y_991_ = v___y_1012_;
v___y_992_ = v___y_1008_;
v___y_993_ = v___y_1009_;
v___y_994_ = v___y_1010_;
v___y_995_ = v___y_1011_;
v___y_996_ = v___x_1013_;
goto v___jp_990_;
}
else
{
lean_object* v_val_1014_; lean_object* v___x_1016_; uint8_t v_isShared_1017_; uint8_t v_isSharedCheck_1022_; 
v_val_1014_ = lean_ctor_get(v_c_x3f_922_, 0);
v_isSharedCheck_1022_ = !lean_is_exclusive(v_c_x3f_922_);
if (v_isSharedCheck_1022_ == 0)
{
v___x_1016_ = v_c_x3f_922_;
v_isShared_1017_ = v_isSharedCheck_1022_;
goto v_resetjp_1015_;
}
else
{
lean_inc(v_val_1014_);
lean_dec(v_c_x3f_922_);
v___x_1016_ = lean_box(0);
v_isShared_1017_ = v_isSharedCheck_1022_;
goto v_resetjp_1015_;
}
v_resetjp_1015_:
{
lean_object* v_descr_1018_; lean_object* v___x_1020_; 
v_descr_1018_ = lean_ctor_get(v_val_1014_, 0);
lean_inc_ref(v_descr_1018_);
lean_dec(v_val_1014_);
if (v_isShared_1017_ == 0)
{
lean_ctor_set(v___x_1016_, 0, v_descr_1018_);
v___x_1020_ = v___x_1016_;
goto v_reusejp_1019_;
}
else
{
lean_object* v_reuseFailAlloc_1021_; 
v_reuseFailAlloc_1021_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1021_, 0, v_descr_1018_);
v___x_1020_ = v_reuseFailAlloc_1021_;
goto v_reusejp_1019_;
}
v_reusejp_1019_:
{
v___y_991_ = v___y_1012_;
v___y_992_ = v___y_1008_;
v___y_993_ = v___y_1009_;
v___y_994_ = v___y_1010_;
v___y_995_ = v___y_1011_;
v___y_996_ = v___x_1020_;
goto v___jp_990_;
}
}
}
}
v___jp_1023_:
{
if (lean_obj_tag(v_ir_x3f_921_) == 0)
{
lean_object* v___x_1028_; 
v___x_1028_ = lean_box(0);
v___y_1008_ = v___y_1024_;
v___y_1009_ = v___y_1027_;
v___y_1010_ = v___y_1025_;
v___y_1011_ = v___y_1026_;
v___y_1012_ = v___x_1028_;
goto v___jp_1007_;
}
else
{
lean_object* v_val_1029_; lean_object* v___x_1031_; uint8_t v_isShared_1032_; uint8_t v_isSharedCheck_1037_; 
v_val_1029_ = lean_ctor_get(v_ir_x3f_921_, 0);
v_isSharedCheck_1037_ = !lean_is_exclusive(v_ir_x3f_921_);
if (v_isSharedCheck_1037_ == 0)
{
v___x_1031_ = v_ir_x3f_921_;
v_isShared_1032_ = v_isSharedCheck_1037_;
goto v_resetjp_1030_;
}
else
{
lean_inc(v_val_1029_);
lean_dec(v_ir_x3f_921_);
v___x_1031_ = lean_box(0);
v_isShared_1032_ = v_isSharedCheck_1037_;
goto v_resetjp_1030_;
}
v_resetjp_1030_:
{
lean_object* v_descr_1033_; lean_object* v___x_1035_; 
v_descr_1033_ = lean_ctor_get(v_val_1029_, 0);
lean_inc_ref(v_descr_1033_);
lean_dec(v_val_1029_);
if (v_isShared_1032_ == 0)
{
lean_ctor_set(v___x_1031_, 0, v_descr_1033_);
v___x_1035_ = v___x_1031_;
goto v_reusejp_1034_;
}
else
{
lean_object* v_reuseFailAlloc_1036_; 
v_reuseFailAlloc_1036_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1036_, 0, v_descr_1033_);
v___x_1035_ = v_reuseFailAlloc_1036_;
goto v_reusejp_1034_;
}
v_reusejp_1034_:
{
v___y_1008_ = v___y_1024_;
v___y_1009_ = v___y_1027_;
v___y_1010_ = v___y_1025_;
v___y_1011_ = v___y_1026_;
v___y_1012_ = v___x_1035_;
goto v___jp_1007_;
}
}
}
}
v___jp_1038_:
{
if (lean_obj_tag(v_irSig_x3f_920_) == 0)
{
lean_object* v_descr_1041_; lean_object* v___x_1042_; 
v_descr_1041_ = lean_ctor_get(v_ilean_919_, 0);
lean_inc_ref(v_descr_1041_);
lean_dec_ref(v_ilean_919_);
v___x_1042_ = lean_box(0);
v___y_1024_ = v___y_1039_;
v___y_1025_ = v___y_1040_;
v___y_1026_ = v_descr_1041_;
v___y_1027_ = v___x_1042_;
goto v___jp_1023_;
}
else
{
lean_object* v_val_1043_; lean_object* v___x_1045_; uint8_t v_isShared_1046_; uint8_t v_isSharedCheck_1052_; 
v_val_1043_ = lean_ctor_get(v_irSig_x3f_920_, 0);
v_isSharedCheck_1052_ = !lean_is_exclusive(v_irSig_x3f_920_);
if (v_isSharedCheck_1052_ == 0)
{
v___x_1045_ = v_irSig_x3f_920_;
v_isShared_1046_ = v_isSharedCheck_1052_;
goto v_resetjp_1044_;
}
else
{
lean_inc(v_val_1043_);
lean_dec(v_irSig_x3f_920_);
v___x_1045_ = lean_box(0);
v_isShared_1046_ = v_isSharedCheck_1052_;
goto v_resetjp_1044_;
}
v_resetjp_1044_:
{
lean_object* v_descr_1047_; lean_object* v_descr_1048_; lean_object* v___x_1050_; 
v_descr_1047_ = lean_ctor_get(v_ilean_919_, 0);
lean_inc_ref(v_descr_1047_);
lean_dec_ref(v_ilean_919_);
v_descr_1048_ = lean_ctor_get(v_val_1043_, 0);
lean_inc_ref(v_descr_1048_);
lean_dec(v_val_1043_);
if (v_isShared_1046_ == 0)
{
lean_ctor_set(v___x_1045_, 0, v_descr_1048_);
v___x_1050_ = v___x_1045_;
goto v_reusejp_1049_;
}
else
{
lean_object* v_reuseFailAlloc_1051_; 
v_reuseFailAlloc_1051_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1051_, 0, v_descr_1048_);
v___x_1050_ = v_reuseFailAlloc_1051_;
goto v_reusejp_1049_;
}
v_reusejp_1049_:
{
v___y_1024_ = v___y_1039_;
v___y_1025_ = v___y_1040_;
v___y_1026_ = v_descr_1047_;
v___y_1027_ = v___x_1050_;
goto v___jp_1023_;
}
}
}
}
v___jp_1053_:
{
if (lean_obj_tag(v_oleanPrivate_x3f_918_) == 0)
{
lean_object* v___x_1055_; 
v___x_1055_ = lean_box(0);
v___y_1039_ = v___y_1054_;
v___y_1040_ = v___x_1055_;
goto v___jp_1038_;
}
else
{
lean_object* v_val_1056_; lean_object* v___x_1058_; uint8_t v_isShared_1059_; uint8_t v_isSharedCheck_1064_; 
v_val_1056_ = lean_ctor_get(v_oleanPrivate_x3f_918_, 0);
v_isSharedCheck_1064_ = !lean_is_exclusive(v_oleanPrivate_x3f_918_);
if (v_isSharedCheck_1064_ == 0)
{
v___x_1058_ = v_oleanPrivate_x3f_918_;
v_isShared_1059_ = v_isSharedCheck_1064_;
goto v_resetjp_1057_;
}
else
{
lean_inc(v_val_1056_);
lean_dec(v_oleanPrivate_x3f_918_);
v___x_1058_ = lean_box(0);
v_isShared_1059_ = v_isSharedCheck_1064_;
goto v_resetjp_1057_;
}
v_resetjp_1057_:
{
lean_object* v_descr_1060_; lean_object* v___x_1062_; 
v_descr_1060_ = lean_ctor_get(v_val_1056_, 0);
lean_inc_ref(v_descr_1060_);
lean_dec(v_val_1056_);
if (v_isShared_1059_ == 0)
{
lean_ctor_set(v___x_1058_, 0, v_descr_1060_);
v___x_1062_ = v___x_1058_;
goto v_reusejp_1061_;
}
else
{
lean_object* v_reuseFailAlloc_1063_; 
v_reuseFailAlloc_1063_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1063_, 0, v_descr_1060_);
v___x_1062_ = v_reuseFailAlloc_1063_;
goto v_reusejp_1061_;
}
v_reusejp_1061_:
{
v___y_1039_ = v___y_1054_;
v___y_1040_ = v___x_1062_;
goto v___jp_1038_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_ModuleOutputArtifacts_find_x3f(lean_object* v_self_1075_, lean_object* v_x_1076_){
_start:
{
lean_object* v___x_1077_; uint8_t v___x_1078_; 
v___x_1077_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_find_x3f___closed__0));
v___x_1078_ = lean_string_dec_eq(v_x_1076_, v___x_1077_);
if (v___x_1078_ == 0)
{
lean_object* v___x_1079_; uint8_t v___x_1080_; 
v___x_1079_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_find_x3f___closed__1));
v___x_1080_ = lean_string_dec_eq(v_x_1076_, v___x_1079_);
if (v___x_1080_ == 0)
{
lean_object* v___x_1081_; uint8_t v___x_1082_; 
v___x_1081_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_find_x3f___closed__2));
v___x_1082_ = lean_string_dec_eq(v_x_1076_, v___x_1081_);
if (v___x_1082_ == 0)
{
lean_object* v___x_1083_; uint8_t v___x_1084_; 
v___x_1083_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_find_x3f___closed__3));
v___x_1084_ = lean_string_dec_eq(v_x_1076_, v___x_1083_);
if (v___x_1084_ == 0)
{
lean_object* v___x_1085_; uint8_t v___x_1086_; 
v___x_1085_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_find_x3f___closed__4));
v___x_1086_ = lean_string_dec_eq(v_x_1076_, v___x_1085_);
if (v___x_1086_ == 0)
{
lean_object* v___x_1087_; uint8_t v___x_1088_; 
v___x_1087_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_find_x3f___closed__5));
v___x_1088_ = lean_string_dec_eq(v_x_1076_, v___x_1087_);
if (v___x_1088_ == 0)
{
lean_object* v___x_1089_; uint8_t v___x_1090_; 
v___x_1089_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_find_x3f___closed__6));
v___x_1090_ = lean_string_dec_eq(v_x_1076_, v___x_1089_);
if (v___x_1090_ == 0)
{
lean_object* v___x_1091_; uint8_t v___x_1092_; 
v___x_1091_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_find_x3f___closed__7));
v___x_1092_ = lean_string_dec_eq(v_x_1076_, v___x_1091_);
if (v___x_1092_ == 0)
{
lean_object* v___x_1093_; uint8_t v___x_1094_; 
v___x_1093_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_find_x3f___closed__8));
v___x_1094_ = lean_string_dec_eq(v_x_1076_, v___x_1093_);
if (v___x_1094_ == 0)
{
lean_object* v___x_1095_; uint8_t v___x_1096_; 
v___x_1095_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_find_x3f___closed__9));
v___x_1096_ = lean_string_dec_eq(v_x_1076_, v___x_1095_);
if (v___x_1096_ == 0)
{
lean_object* v___x_1097_; uint8_t v___x_1098_; 
v___x_1097_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_find_x3f___closed__10));
v___x_1098_ = lean_string_dec_eq(v_x_1076_, v___x_1097_);
if (v___x_1098_ == 0)
{
lean_object* v___x_1099_; 
v___x_1099_ = lean_box(0);
return v___x_1099_;
}
else
{
lean_object* v_qcontrib_x3f_1100_; 
v_qcontrib_x3f_1100_ = lean_ctor_get(v_self_1075_, 11);
lean_inc(v_qcontrib_x3f_1100_);
return v_qcontrib_x3f_1100_;
}
}
else
{
lean_object* v_reads_x3f_1101_; 
v_reads_x3f_1101_ = lean_ctor_get(v_self_1075_, 10);
lean_inc(v_reads_x3f_1101_);
return v_reads_x3f_1101_;
}
}
else
{
lean_object* v_ltar_x3f_1102_; 
v_ltar_x3f_1102_ = lean_ctor_get(v_self_1075_, 8);
lean_inc(v_ltar_x3f_1102_);
return v_ltar_x3f_1102_;
}
}
else
{
lean_object* v_bc_x3f_1103_; 
v_bc_x3f_1103_ = lean_ctor_get(v_self_1075_, 7);
lean_inc(v_bc_x3f_1103_);
return v_bc_x3f_1103_;
}
}
else
{
lean_object* v_c_x3f_1104_; 
v_c_x3f_1104_ = lean_ctor_get(v_self_1075_, 6);
lean_inc(v_c_x3f_1104_);
return v_c_x3f_1104_;
}
}
else
{
lean_object* v_ir_x3f_1105_; 
v_ir_x3f_1105_ = lean_ctor_get(v_self_1075_, 5);
lean_inc(v_ir_x3f_1105_);
return v_ir_x3f_1105_;
}
}
else
{
lean_object* v_irSig_x3f_1106_; 
v_irSig_x3f_1106_ = lean_ctor_get(v_self_1075_, 4);
lean_inc(v_irSig_x3f_1106_);
return v_irSig_x3f_1106_;
}
}
else
{
lean_object* v_ilean_1107_; lean_object* v___x_1108_; 
v_ilean_1107_ = lean_ctor_get(v_self_1075_, 3);
lean_inc_ref(v_ilean_1107_);
v___x_1108_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1108_, 0, v_ilean_1107_);
return v___x_1108_;
}
}
else
{
lean_object* v_oleanPrivate_x3f_1109_; 
v_oleanPrivate_x3f_1109_ = lean_ctor_get(v_self_1075_, 2);
lean_inc(v_oleanPrivate_x3f_1109_);
return v_oleanPrivate_x3f_1109_;
}
}
else
{
lean_object* v_oleanServer_x3f_1110_; 
v_oleanServer_x3f_1110_ = lean_ctor_get(v_self_1075_, 1);
lean_inc(v_oleanServer_x3f_1110_);
return v_oleanServer_x3f_1110_;
}
}
else
{
lean_object* v_olean_1111_; lean_object* v___x_1112_; 
v_olean_1111_ = lean_ctor_get(v_self_1075_, 0);
lean_inc_ref(v_olean_1111_);
v___x_1112_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1112_, 0, v_olean_1111_);
return v___x_1112_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_ModuleOutputArtifacts_find_x3f___boxed(lean_object* v_self_1113_, lean_object* v_x_1114_){
_start:
{
lean_object* v_res_1115_; 
v_res_1115_ = l_Lake_ModuleOutputArtifacts_find_x3f(v_self_1113_, v_x_1114_);
lean_dec_ref(v_x_1114_);
lean_dec_ref(v_self_1113_);
return v_res_1115_;
}
}
LEAN_EXPORT uint8_t l_Lake_ModuleOutputArtifacts_cacheSkipped(lean_object* v_arts_1116_){
_start:
{
lean_object* v_olean_1117_; lean_object* v_oleanServer_x3f_1118_; lean_object* v_oleanPrivate_x3f_1119_; lean_object* v_ilean_1120_; lean_object* v_irSig_x3f_1121_; lean_object* v_ir_x3f_1122_; lean_object* v_c_x3f_1123_; lean_object* v_bc_x3f_1124_; lean_object* v_ltar_x3f_1125_; lean_object* v_reads_x3f_1126_; lean_object* v_qcontrib_x3f_1127_; uint8_t v_cacheSkipped_1128_; 
v_olean_1117_ = lean_ctor_get(v_arts_1116_, 0);
v_oleanServer_x3f_1118_ = lean_ctor_get(v_arts_1116_, 1);
v_oleanPrivate_x3f_1119_ = lean_ctor_get(v_arts_1116_, 2);
v_ilean_1120_ = lean_ctor_get(v_arts_1116_, 3);
v_irSig_x3f_1121_ = lean_ctor_get(v_arts_1116_, 4);
v_ir_x3f_1122_ = lean_ctor_get(v_arts_1116_, 5);
v_c_x3f_1123_ = lean_ctor_get(v_arts_1116_, 6);
v_bc_x3f_1124_ = lean_ctor_get(v_arts_1116_, 7);
v_ltar_x3f_1125_ = lean_ctor_get(v_arts_1116_, 8);
v_reads_x3f_1126_ = lean_ctor_get(v_arts_1116_, 10);
v_qcontrib_x3f_1127_ = lean_ctor_get(v_arts_1116_, 11);
v_cacheSkipped_1128_ = lean_ctor_get_uint8(v_olean_1117_, sizeof(void*)*7);
if (v_cacheSkipped_1128_ == 0)
{
if (lean_obj_tag(v_oleanServer_x3f_1118_) == 0)
{
goto v___jp_1151_;
}
else
{
lean_object* v_val_1154_; uint8_t v_cacheSkipped_1155_; 
v_val_1154_ = lean_ctor_get(v_oleanServer_x3f_1118_, 0);
v_cacheSkipped_1155_ = lean_ctor_get_uint8(v_val_1154_, sizeof(void*)*7);
if (v_cacheSkipped_1155_ == 0)
{
goto v___jp_1151_;
}
else
{
return v_cacheSkipped_1155_;
}
}
}
else
{
return v_cacheSkipped_1128_;
}
v___jp_1129_:
{
if (lean_obj_tag(v_qcontrib_x3f_1127_) == 0)
{
return v_cacheSkipped_1128_;
}
else
{
lean_object* v_val_1130_; uint8_t v_cacheSkipped_1131_; 
v_val_1130_ = lean_ctor_get(v_qcontrib_x3f_1127_, 0);
v_cacheSkipped_1131_ = lean_ctor_get_uint8(v_val_1130_, sizeof(void*)*7);
return v_cacheSkipped_1131_;
}
}
v___jp_1132_:
{
if (lean_obj_tag(v_reads_x3f_1126_) == 0)
{
goto v___jp_1129_;
}
else
{
lean_object* v_val_1133_; uint8_t v_cacheSkipped_1134_; 
v_val_1133_ = lean_ctor_get(v_reads_x3f_1126_, 0);
v_cacheSkipped_1134_ = lean_ctor_get_uint8(v_val_1133_, sizeof(void*)*7);
if (v_cacheSkipped_1134_ == 0)
{
goto v___jp_1129_;
}
else
{
return v_cacheSkipped_1134_;
}
}
}
v___jp_1135_:
{
if (lean_obj_tag(v_ltar_x3f_1125_) == 0)
{
goto v___jp_1132_;
}
else
{
lean_object* v_val_1136_; uint8_t v_cacheSkipped_1137_; 
v_val_1136_ = lean_ctor_get(v_ltar_x3f_1125_, 0);
v_cacheSkipped_1137_ = lean_ctor_get_uint8(v_val_1136_, sizeof(void*)*7);
if (v_cacheSkipped_1137_ == 0)
{
goto v___jp_1132_;
}
else
{
return v_cacheSkipped_1137_;
}
}
}
v___jp_1138_:
{
if (lean_obj_tag(v_bc_x3f_1124_) == 0)
{
goto v___jp_1135_;
}
else
{
lean_object* v_val_1139_; uint8_t v_cacheSkipped_1140_; 
v_val_1139_ = lean_ctor_get(v_bc_x3f_1124_, 0);
v_cacheSkipped_1140_ = lean_ctor_get_uint8(v_val_1139_, sizeof(void*)*7);
if (v_cacheSkipped_1140_ == 0)
{
goto v___jp_1135_;
}
else
{
return v_cacheSkipped_1140_;
}
}
}
v___jp_1141_:
{
if (lean_obj_tag(v_c_x3f_1123_) == 0)
{
goto v___jp_1138_;
}
else
{
lean_object* v_val_1142_; uint8_t v_cacheSkipped_1143_; 
v_val_1142_ = lean_ctor_get(v_c_x3f_1123_, 0);
v_cacheSkipped_1143_ = lean_ctor_get_uint8(v_val_1142_, sizeof(void*)*7);
if (v_cacheSkipped_1143_ == 0)
{
goto v___jp_1138_;
}
else
{
return v_cacheSkipped_1143_;
}
}
}
v___jp_1144_:
{
if (lean_obj_tag(v_ir_x3f_1122_) == 0)
{
goto v___jp_1141_;
}
else
{
lean_object* v_val_1145_; uint8_t v_cacheSkipped_1146_; 
v_val_1145_ = lean_ctor_get(v_ir_x3f_1122_, 0);
v_cacheSkipped_1146_ = lean_ctor_get_uint8(v_val_1145_, sizeof(void*)*7);
if (v_cacheSkipped_1146_ == 0)
{
goto v___jp_1141_;
}
else
{
return v_cacheSkipped_1146_;
}
}
}
v___jp_1147_:
{
uint8_t v_cacheSkipped_1148_; 
v_cacheSkipped_1148_ = lean_ctor_get_uint8(v_ilean_1120_, sizeof(void*)*7);
if (v_cacheSkipped_1148_ == 0)
{
if (lean_obj_tag(v_irSig_x3f_1121_) == 0)
{
goto v___jp_1144_;
}
else
{
lean_object* v_val_1149_; uint8_t v_cacheSkipped_1150_; 
v_val_1149_ = lean_ctor_get(v_irSig_x3f_1121_, 0);
v_cacheSkipped_1150_ = lean_ctor_get_uint8(v_val_1149_, sizeof(void*)*7);
if (v_cacheSkipped_1150_ == 0)
{
goto v___jp_1144_;
}
else
{
return v_cacheSkipped_1150_;
}
}
}
else
{
return v_cacheSkipped_1148_;
}
}
v___jp_1151_:
{
if (lean_obj_tag(v_oleanPrivate_x3f_1119_) == 0)
{
goto v___jp_1147_;
}
else
{
lean_object* v_val_1152_; uint8_t v_cacheSkipped_1153_; 
v_val_1152_ = lean_ctor_get(v_oleanPrivate_x3f_1119_, 0);
v_cacheSkipped_1153_ = lean_ctor_get_uint8(v_val_1152_, sizeof(void*)*7);
if (v_cacheSkipped_1153_ == 0)
{
goto v___jp_1147_;
}
else
{
return v_cacheSkipped_1153_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_ModuleOutputArtifacts_cacheSkipped___boxed(lean_object* v_arts_1156_){
_start:
{
uint8_t v_res_1157_; lean_object* v_r_1158_; 
v_res_1157_ = l_Lake_ModuleOutputArtifacts_cacheSkipped(v_arts_1156_);
lean_dec_ref(v_arts_1156_);
v_r_1158_ = lean_box(v_res_1157_);
return v_r_1158_;
}
}
lean_object* runtime_initialize_Lake_Config_Artifact(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Sha256(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_JsonObject(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_ModuleArtifacts(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Config_Artifact(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Sha256(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_JsonObject(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_ModuleArtifacts(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Config_Artifact(uint8_t builtin);
lean_object* initialize_Lake_Util_Sha256(uint8_t builtin);
lean_object* initialize_Lake_Util_JsonObject(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_ModuleArtifacts(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Config_Artifact(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Sha256(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_JsonObject(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_ModuleArtifacts(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_ModuleArtifacts(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_ModuleArtifacts(builtin);
}
#ifdef __cplusplus
}
#endif
