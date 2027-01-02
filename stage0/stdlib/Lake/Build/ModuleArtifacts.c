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
lean_object* l_Lake_Sha256_fromJson_x3f(lean_object*);
lean_object* l_Lean_Json_getStr_x3f(lean_object*);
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
static const lean_string_object l_Lake_ModuleOutputDescrs_toJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "qc"};
static const lean_object* l_Lake_ModuleOutputDescrs_toJson___closed__2 = (const lean_object*)&l_Lake_ModuleOutputDescrs_toJson___closed__2_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_toJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "rd"};
static const lean_object* l_Lake_ModuleOutputDescrs_toJson___closed__3 = (const lean_object*)&l_Lake_ModuleOutputDescrs_toJson___closed__3_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_toJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "l"};
static const lean_object* l_Lake_ModuleOutputDescrs_toJson___closed__4 = (const lean_object*)&l_Lake_ModuleOutputDescrs_toJson___closed__4_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_toJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "b"};
static const lean_object* l_Lake_ModuleOutputDescrs_toJson___closed__5 = (const lean_object*)&l_Lake_ModuleOutputDescrs_toJson___closed__5_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_toJson___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "r"};
static const lean_object* l_Lake_ModuleOutputDescrs_toJson___closed__6 = (const lean_object*)&l_Lake_ModuleOutputDescrs_toJson___closed__6_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_toJson___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "m"};
static const lean_object* l_Lake_ModuleOutputDescrs_toJson___closed__7 = (const lean_object*)&l_Lake_ModuleOutputDescrs_toJson___closed__7_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_toJson___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "o"};
static const lean_object* l_Lake_ModuleOutputDescrs_toJson___closed__8 = (const lean_object*)&l_Lake_ModuleOutputDescrs_toJson___closed__8_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_toJson___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "i"};
static const lean_object* l_Lake_ModuleOutputDescrs_toJson___closed__9 = (const lean_object*)&l_Lake_ModuleOutputDescrs_toJson___closed__9_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_toJson___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "rs"};
static const lean_object* l_Lake_ModuleOutputDescrs_toJson___closed__10 = (const lean_object*)&l_Lake_ModuleOutputDescrs_toJson___closed__10_value;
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
static const lean_string_object l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "he: "};
static const lean_object* l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__5 = (const lean_object*)&l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__5_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "qcs: "};
static const lean_object* l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__6 = (const lean_object*)&l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__6_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "qc: "};
static const lean_object* l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__7 = (const lean_object*)&l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__7_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "rd: "};
static const lean_object* l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__8 = (const lean_object*)&l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__8_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "l: "};
static const lean_object* l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__9 = (const lean_object*)&l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__9_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "b: "};
static const lean_object* l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__10 = (const lean_object*)&l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__10_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "c: "};
static const lean_object* l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__11 = (const lean_object*)&l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__11_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "r: "};
static const lean_object* l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__12 = (const lean_object*)&l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__12_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "property not found: i"};
static const lean_object* l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__13 = (const lean_object*)&l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__13_value;
static const lean_ctor_object l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__13_value)}};
static const lean_object* l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__14 = (const lean_object*)&l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__14_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "i: "};
static const lean_object* l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__15 = (const lean_object*)&l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__15_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "rs: "};
static const lean_object* l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__16 = (const lean_object*)&l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__16_value;
static const lean_string_object l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "m: "};
static const lean_object* l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__17 = (const lean_object*)&l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__17_value;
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
LEAN_EXPORT lean_object* l_Lake_ModuleOutputDescrs_toJson(lean_object* v_self_112_){
_start:
{
uint8_t v_isModule_113_; lean_object* v_ilean_114_; lean_object* v_irSig_x3f_115_; lean_object* v_ir_x3f_116_; lean_object* v_c_x3f_117_; lean_object* v_bc_x3f_118_; lean_object* v_ltar_x3f_119_; lean_object* v_reads_x3f_120_; lean_object* v_qcontrib_x3f_121_; lean_object* v_contribSha256_x3f_122_; lean_object* v_heldEntry_x3f_123_; lean_object* v_obj_125_; lean_object* v_obj_139_; lean_object* v___y_151_; lean_object* v___y_152_; lean_object* v___y_153_; lean_object* v_obj_157_; lean_object* v___y_171_; lean_object* v___y_172_; lean_object* v___y_173_; lean_object* v_obj_177_; lean_object* v___y_191_; lean_object* v___y_192_; lean_object* v___y_193_; lean_object* v_obj_197_; lean_object* v___y_211_; lean_object* v___y_212_; lean_object* v___y_213_; lean_object* v_obj_217_; lean_object* v___y_231_; lean_object* v___y_232_; lean_object* v___y_233_; lean_object* v_obj_237_; lean_object* v___y_251_; lean_object* v___y_252_; lean_object* v___y_253_; lean_object* v_obj_257_; lean_object* v___y_271_; lean_object* v___y_272_; lean_object* v___y_273_; uint64_t v_hash_276_; lean_object* v_ext_277_; lean_object* v_obj_278_; lean_object* v___x_279_; lean_object* v___x_280_; lean_object* v_obj_281_; lean_object* v___x_282_; lean_object* v___x_283_; lean_object* v___x_284_; lean_object* v_obj_285_; lean_object* v___x_286_; lean_object* v___y_288_; lean_object* v___x_303_; lean_object* v___x_304_; uint8_t v___x_305_; 
v_isModule_113_ = lean_ctor_get_uint8(v_self_112_, sizeof(void*)*13);
v_ilean_114_ = lean_ctor_get(v_self_112_, 3);
v_irSig_x3f_115_ = lean_ctor_get(v_self_112_, 4);
lean_inc(v_irSig_x3f_115_);
v_ir_x3f_116_ = lean_ctor_get(v_self_112_, 5);
lean_inc(v_ir_x3f_116_);
v_c_x3f_117_ = lean_ctor_get(v_self_112_, 6);
lean_inc(v_c_x3f_117_);
v_bc_x3f_118_ = lean_ctor_get(v_self_112_, 7);
lean_inc(v_bc_x3f_118_);
v_ltar_x3f_119_ = lean_ctor_get(v_self_112_, 8);
lean_inc(v_ltar_x3f_119_);
v_reads_x3f_120_ = lean_ctor_get(v_self_112_, 9);
lean_inc(v_reads_x3f_120_);
v_qcontrib_x3f_121_ = lean_ctor_get(v_self_112_, 10);
lean_inc(v_qcontrib_x3f_121_);
v_contribSha256_x3f_122_ = lean_ctor_get(v_self_112_, 11);
lean_inc(v_contribSha256_x3f_122_);
v_heldEntry_x3f_123_ = lean_ctor_get(v_self_112_, 12);
lean_inc(v_heldEntry_x3f_123_);
v_hash_276_ = lean_ctor_get_uint64(v_ilean_114_, sizeof(void*)*1);
v_ext_277_ = lean_ctor_get(v_ilean_114_, 0);
lean_inc_ref(v_ext_277_);
v_obj_278_ = lean_box(1);
v___x_279_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_toJson___closed__7));
v___x_280_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_280_, 0, v_isModule_113_);
v_obj_281_ = l_Lake_JsonObject_insertJson(v_obj_278_, v___x_279_, v___x_280_);
v___x_282_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_toJson___closed__8));
v___x_283_ = l_Lake_ModuleOutputDescrs_oleanParts(v_self_112_);
v___x_284_ = l_Lean_Array_toJson___at___00Lake_ModuleOutputDescrs_toJson_spec__0(v___x_283_);
v_obj_285_ = l_Lake_JsonObject_insertJson(v_obj_281_, v___x_282_, v___x_284_);
v___x_286_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_toJson___closed__9));
v___x_303_ = lean_string_utf8_byte_size(v_ext_277_);
v___x_304_ = lean_unsigned_to_nat(0u);
v___x_305_ = lean_nat_dec_eq(v___x_303_, v___x_304_);
if (v___x_305_ == 0)
{
lean_object* v___x_306_; lean_object* v___x_307_; lean_object* v___x_308_; lean_object* v___x_309_; 
v___x_306_ = l_Lake_lowerHexUInt64(v_hash_276_);
v___x_307_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_ModuleOutputDescrs_toJson_spec__0_spec__0___closed__0));
v___x_308_ = lean_string_append(v___x_306_, v___x_307_);
v___x_309_ = lean_string_append(v___x_308_, v_ext_277_);
lean_dec_ref(v_ext_277_);
v___y_288_ = v___x_309_;
goto v___jp_287_;
}
else
{
lean_object* v___x_310_; 
lean_dec_ref(v_ext_277_);
v___x_310_ = l_Lake_lowerHexUInt64(v_hash_276_);
v___y_288_ = v___x_310_;
goto v___jp_287_;
}
v___jp_124_:
{
if (lean_obj_tag(v_heldEntry_x3f_123_) == 1)
{
lean_object* v_val_126_; lean_object* v___x_128_; uint8_t v_isShared_129_; uint8_t v_isSharedCheck_136_; 
v_val_126_ = lean_ctor_get(v_heldEntry_x3f_123_, 0);
v_isSharedCheck_136_ = !lean_is_exclusive(v_heldEntry_x3f_123_);
if (v_isSharedCheck_136_ == 0)
{
v___x_128_ = v_heldEntry_x3f_123_;
v_isShared_129_ = v_isSharedCheck_136_;
goto v_resetjp_127_;
}
else
{
lean_inc(v_val_126_);
lean_dec(v_heldEntry_x3f_123_);
v___x_128_ = lean_box(0);
v_isShared_129_ = v_isSharedCheck_136_;
goto v_resetjp_127_;
}
v_resetjp_127_:
{
lean_object* v___x_130_; lean_object* v___x_132_; 
v___x_130_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_toJson___closed__0));
if (v_isShared_129_ == 0)
{
lean_ctor_set_tag(v___x_128_, 3);
v___x_132_ = v___x_128_;
goto v_reusejp_131_;
}
else
{
lean_object* v_reuseFailAlloc_135_; 
v_reuseFailAlloc_135_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_135_, 0, v_val_126_);
v___x_132_ = v_reuseFailAlloc_135_;
goto v_reusejp_131_;
}
v_reusejp_131_:
{
lean_object* v_obj_133_; lean_object* v___x_134_; 
v_obj_133_ = l_Lake_JsonObject_insertJson(v_obj_125_, v___x_130_, v___x_132_);
v___x_134_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v___x_134_, 0, v_obj_133_);
return v___x_134_;
}
}
}
else
{
lean_object* v___x_137_; 
lean_dec(v_heldEntry_x3f_123_);
v___x_137_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v___x_137_, 0, v_obj_125_);
return v___x_137_;
}
}
v___jp_138_:
{
if (lean_obj_tag(v_contribSha256_x3f_122_) == 1)
{
lean_object* v_val_140_; lean_object* v___x_142_; uint8_t v_isShared_143_; uint8_t v_isSharedCheck_149_; 
v_val_140_ = lean_ctor_get(v_contribSha256_x3f_122_, 0);
v_isSharedCheck_149_ = !lean_is_exclusive(v_contribSha256_x3f_122_);
if (v_isSharedCheck_149_ == 0)
{
v___x_142_ = v_contribSha256_x3f_122_;
v_isShared_143_ = v_isSharedCheck_149_;
goto v_resetjp_141_;
}
else
{
lean_inc(v_val_140_);
lean_dec(v_contribSha256_x3f_122_);
v___x_142_ = lean_box(0);
v_isShared_143_ = v_isSharedCheck_149_;
goto v_resetjp_141_;
}
v_resetjp_141_:
{
lean_object* v___x_144_; lean_object* v___x_146_; 
v___x_144_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_toJson___closed__1));
if (v_isShared_143_ == 0)
{
lean_ctor_set_tag(v___x_142_, 3);
v___x_146_ = v___x_142_;
goto v_reusejp_145_;
}
else
{
lean_object* v_reuseFailAlloc_148_; 
v_reuseFailAlloc_148_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_148_, 0, v_val_140_);
v___x_146_ = v_reuseFailAlloc_148_;
goto v_reusejp_145_;
}
v_reusejp_145_:
{
lean_object* v_obj_147_; 
v_obj_147_ = l_Lake_JsonObject_insertJson(v_obj_139_, v___x_144_, v___x_146_);
v_obj_125_ = v_obj_147_;
goto v___jp_124_;
}
}
}
else
{
lean_dec(v_contribSha256_x3f_122_);
v_obj_125_ = v_obj_139_;
goto v___jp_124_;
}
}
v___jp_150_:
{
lean_object* v___x_154_; lean_object* v___x_155_; 
v___x_154_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_154_, 0, v___y_153_);
lean_inc_ref(v___y_151_);
v___x_155_ = l_Lake_JsonObject_insertJson(v___y_152_, v___y_151_, v___x_154_);
v_obj_139_ = v___x_155_;
goto v___jp_138_;
}
v___jp_156_:
{
if (lean_obj_tag(v_qcontrib_x3f_121_) == 1)
{
lean_object* v_val_158_; uint64_t v_hash_159_; lean_object* v_ext_160_; lean_object* v___x_161_; lean_object* v___x_162_; lean_object* v___x_163_; uint8_t v___x_164_; 
v_val_158_ = lean_ctor_get(v_qcontrib_x3f_121_, 0);
lean_inc(v_val_158_);
lean_dec_ref_known(v_qcontrib_x3f_121_, 1);
v_hash_159_ = lean_ctor_get_uint64(v_val_158_, sizeof(void*)*1);
v_ext_160_ = lean_ctor_get(v_val_158_, 0);
lean_inc_ref(v_ext_160_);
lean_dec(v_val_158_);
v___x_161_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_toJson___closed__2));
v___x_162_ = lean_string_utf8_byte_size(v_ext_160_);
v___x_163_ = lean_unsigned_to_nat(0u);
v___x_164_ = lean_nat_dec_eq(v___x_162_, v___x_163_);
if (v___x_164_ == 0)
{
lean_object* v___x_165_; lean_object* v___x_166_; lean_object* v___x_167_; lean_object* v___x_168_; 
v___x_165_ = l_Lake_lowerHexUInt64(v_hash_159_);
v___x_166_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_ModuleOutputDescrs_toJson_spec__0_spec__0___closed__0));
v___x_167_ = lean_string_append(v___x_165_, v___x_166_);
v___x_168_ = lean_string_append(v___x_167_, v_ext_160_);
lean_dec_ref(v_ext_160_);
v___y_151_ = v___x_161_;
v___y_152_ = v_obj_157_;
v___y_153_ = v___x_168_;
goto v___jp_150_;
}
else
{
lean_object* v___x_169_; 
lean_dec_ref(v_ext_160_);
v___x_169_ = l_Lake_lowerHexUInt64(v_hash_159_);
v___y_151_ = v___x_161_;
v___y_152_ = v_obj_157_;
v___y_153_ = v___x_169_;
goto v___jp_150_;
}
}
else
{
lean_dec(v_qcontrib_x3f_121_);
v_obj_139_ = v_obj_157_;
goto v___jp_138_;
}
}
v___jp_170_:
{
lean_object* v___x_174_; lean_object* v___x_175_; 
v___x_174_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_174_, 0, v___y_173_);
lean_inc_ref(v___y_172_);
v___x_175_ = l_Lake_JsonObject_insertJson(v___y_171_, v___y_172_, v___x_174_);
v_obj_157_ = v___x_175_;
goto v___jp_156_;
}
v___jp_176_:
{
if (lean_obj_tag(v_reads_x3f_120_) == 1)
{
lean_object* v_val_178_; uint64_t v_hash_179_; lean_object* v_ext_180_; lean_object* v___x_181_; lean_object* v___x_182_; lean_object* v___x_183_; uint8_t v___x_184_; 
v_val_178_ = lean_ctor_get(v_reads_x3f_120_, 0);
lean_inc(v_val_178_);
lean_dec_ref_known(v_reads_x3f_120_, 1);
v_hash_179_ = lean_ctor_get_uint64(v_val_178_, sizeof(void*)*1);
v_ext_180_ = lean_ctor_get(v_val_178_, 0);
lean_inc_ref(v_ext_180_);
lean_dec(v_val_178_);
v___x_181_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_toJson___closed__3));
v___x_182_ = lean_string_utf8_byte_size(v_ext_180_);
v___x_183_ = lean_unsigned_to_nat(0u);
v___x_184_ = lean_nat_dec_eq(v___x_182_, v___x_183_);
if (v___x_184_ == 0)
{
lean_object* v___x_185_; lean_object* v___x_186_; lean_object* v___x_187_; lean_object* v___x_188_; 
v___x_185_ = l_Lake_lowerHexUInt64(v_hash_179_);
v___x_186_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_ModuleOutputDescrs_toJson_spec__0_spec__0___closed__0));
v___x_187_ = lean_string_append(v___x_185_, v___x_186_);
v___x_188_ = lean_string_append(v___x_187_, v_ext_180_);
lean_dec_ref(v_ext_180_);
v___y_171_ = v_obj_177_;
v___y_172_ = v___x_181_;
v___y_173_ = v___x_188_;
goto v___jp_170_;
}
else
{
lean_object* v___x_189_; 
lean_dec_ref(v_ext_180_);
v___x_189_ = l_Lake_lowerHexUInt64(v_hash_179_);
v___y_171_ = v_obj_177_;
v___y_172_ = v___x_181_;
v___y_173_ = v___x_189_;
goto v___jp_170_;
}
}
else
{
lean_dec(v_reads_x3f_120_);
v_obj_157_ = v_obj_177_;
goto v___jp_156_;
}
}
v___jp_190_:
{
lean_object* v___x_194_; lean_object* v___x_195_; 
v___x_194_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_194_, 0, v___y_193_);
lean_inc_ref(v___y_191_);
v___x_195_ = l_Lake_JsonObject_insertJson(v___y_192_, v___y_191_, v___x_194_);
v_obj_177_ = v___x_195_;
goto v___jp_176_;
}
v___jp_196_:
{
if (lean_obj_tag(v_ltar_x3f_119_) == 1)
{
lean_object* v_val_198_; uint64_t v_hash_199_; lean_object* v_ext_200_; lean_object* v___x_201_; lean_object* v___x_202_; lean_object* v___x_203_; uint8_t v___x_204_; 
v_val_198_ = lean_ctor_get(v_ltar_x3f_119_, 0);
lean_inc(v_val_198_);
lean_dec_ref_known(v_ltar_x3f_119_, 1);
v_hash_199_ = lean_ctor_get_uint64(v_val_198_, sizeof(void*)*1);
v_ext_200_ = lean_ctor_get(v_val_198_, 0);
lean_inc_ref(v_ext_200_);
lean_dec(v_val_198_);
v___x_201_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_toJson___closed__4));
v___x_202_ = lean_string_utf8_byte_size(v_ext_200_);
v___x_203_ = lean_unsigned_to_nat(0u);
v___x_204_ = lean_nat_dec_eq(v___x_202_, v___x_203_);
if (v___x_204_ == 0)
{
lean_object* v___x_205_; lean_object* v___x_206_; lean_object* v___x_207_; lean_object* v___x_208_; 
v___x_205_ = l_Lake_lowerHexUInt64(v_hash_199_);
v___x_206_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_ModuleOutputDescrs_toJson_spec__0_spec__0___closed__0));
v___x_207_ = lean_string_append(v___x_205_, v___x_206_);
v___x_208_ = lean_string_append(v___x_207_, v_ext_200_);
lean_dec_ref(v_ext_200_);
v___y_191_ = v___x_201_;
v___y_192_ = v_obj_197_;
v___y_193_ = v___x_208_;
goto v___jp_190_;
}
else
{
lean_object* v___x_209_; 
lean_dec_ref(v_ext_200_);
v___x_209_ = l_Lake_lowerHexUInt64(v_hash_199_);
v___y_191_ = v___x_201_;
v___y_192_ = v_obj_197_;
v___y_193_ = v___x_209_;
goto v___jp_190_;
}
}
else
{
lean_dec(v_ltar_x3f_119_);
v_obj_177_ = v_obj_197_;
goto v___jp_176_;
}
}
v___jp_210_:
{
lean_object* v___x_214_; lean_object* v___x_215_; 
v___x_214_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_214_, 0, v___y_213_);
lean_inc_ref(v___y_212_);
v___x_215_ = l_Lake_JsonObject_insertJson(v___y_211_, v___y_212_, v___x_214_);
v_obj_197_ = v___x_215_;
goto v___jp_196_;
}
v___jp_216_:
{
if (lean_obj_tag(v_bc_x3f_118_) == 1)
{
lean_object* v_val_218_; uint64_t v_hash_219_; lean_object* v_ext_220_; lean_object* v___x_221_; lean_object* v___x_222_; lean_object* v___x_223_; uint8_t v___x_224_; 
v_val_218_ = lean_ctor_get(v_bc_x3f_118_, 0);
lean_inc(v_val_218_);
lean_dec_ref_known(v_bc_x3f_118_, 1);
v_hash_219_ = lean_ctor_get_uint64(v_val_218_, sizeof(void*)*1);
v_ext_220_ = lean_ctor_get(v_val_218_, 0);
lean_inc_ref(v_ext_220_);
lean_dec(v_val_218_);
v___x_221_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_toJson___closed__5));
v___x_222_ = lean_string_utf8_byte_size(v_ext_220_);
v___x_223_ = lean_unsigned_to_nat(0u);
v___x_224_ = lean_nat_dec_eq(v___x_222_, v___x_223_);
if (v___x_224_ == 0)
{
lean_object* v___x_225_; lean_object* v___x_226_; lean_object* v___x_227_; lean_object* v___x_228_; 
v___x_225_ = l_Lake_lowerHexUInt64(v_hash_219_);
v___x_226_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_ModuleOutputDescrs_toJson_spec__0_spec__0___closed__0));
v___x_227_ = lean_string_append(v___x_225_, v___x_226_);
v___x_228_ = lean_string_append(v___x_227_, v_ext_220_);
lean_dec_ref(v_ext_220_);
v___y_211_ = v_obj_217_;
v___y_212_ = v___x_221_;
v___y_213_ = v___x_228_;
goto v___jp_210_;
}
else
{
lean_object* v___x_229_; 
lean_dec_ref(v_ext_220_);
v___x_229_ = l_Lake_lowerHexUInt64(v_hash_219_);
v___y_211_ = v_obj_217_;
v___y_212_ = v___x_221_;
v___y_213_ = v___x_229_;
goto v___jp_210_;
}
}
else
{
lean_dec(v_bc_x3f_118_);
v_obj_197_ = v_obj_217_;
goto v___jp_196_;
}
}
v___jp_230_:
{
lean_object* v___x_234_; lean_object* v___x_235_; 
v___x_234_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_234_, 0, v___y_233_);
lean_inc_ref(v___y_232_);
v___x_235_ = l_Lake_JsonObject_insertJson(v___y_231_, v___y_232_, v___x_234_);
v_obj_217_ = v___x_235_;
goto v___jp_216_;
}
v___jp_236_:
{
if (lean_obj_tag(v_c_x3f_117_) == 1)
{
lean_object* v_val_238_; uint64_t v_hash_239_; lean_object* v_ext_240_; lean_object* v___x_241_; lean_object* v___x_242_; lean_object* v___x_243_; uint8_t v___x_244_; 
v_val_238_ = lean_ctor_get(v_c_x3f_117_, 0);
lean_inc(v_val_238_);
lean_dec_ref_known(v_c_x3f_117_, 1);
v_hash_239_ = lean_ctor_get_uint64(v_val_238_, sizeof(void*)*1);
v_ext_240_ = lean_ctor_get(v_val_238_, 0);
lean_inc_ref(v_ext_240_);
lean_dec(v_val_238_);
v___x_241_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_find_x3f___closed__6));
v___x_242_ = lean_string_utf8_byte_size(v_ext_240_);
v___x_243_ = lean_unsigned_to_nat(0u);
v___x_244_ = lean_nat_dec_eq(v___x_242_, v___x_243_);
if (v___x_244_ == 0)
{
lean_object* v___x_245_; lean_object* v___x_246_; lean_object* v___x_247_; lean_object* v___x_248_; 
v___x_245_ = l_Lake_lowerHexUInt64(v_hash_239_);
v___x_246_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_ModuleOutputDescrs_toJson_spec__0_spec__0___closed__0));
v___x_247_ = lean_string_append(v___x_245_, v___x_246_);
v___x_248_ = lean_string_append(v___x_247_, v_ext_240_);
lean_dec_ref(v_ext_240_);
v___y_231_ = v_obj_237_;
v___y_232_ = v___x_241_;
v___y_233_ = v___x_248_;
goto v___jp_230_;
}
else
{
lean_object* v___x_249_; 
lean_dec_ref(v_ext_240_);
v___x_249_ = l_Lake_lowerHexUInt64(v_hash_239_);
v___y_231_ = v_obj_237_;
v___y_232_ = v___x_241_;
v___y_233_ = v___x_249_;
goto v___jp_230_;
}
}
else
{
lean_dec(v_c_x3f_117_);
v_obj_217_ = v_obj_237_;
goto v___jp_216_;
}
}
v___jp_250_:
{
lean_object* v___x_254_; lean_object* v___x_255_; 
v___x_254_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_254_, 0, v___y_253_);
lean_inc_ref(v___y_252_);
v___x_255_ = l_Lake_JsonObject_insertJson(v___y_251_, v___y_252_, v___x_254_);
v_obj_237_ = v___x_255_;
goto v___jp_236_;
}
v___jp_256_:
{
if (lean_obj_tag(v_ir_x3f_116_) == 1)
{
lean_object* v_val_258_; uint64_t v_hash_259_; lean_object* v_ext_260_; lean_object* v___x_261_; lean_object* v___x_262_; lean_object* v___x_263_; uint8_t v___x_264_; 
v_val_258_ = lean_ctor_get(v_ir_x3f_116_, 0);
lean_inc(v_val_258_);
lean_dec_ref_known(v_ir_x3f_116_, 1);
v_hash_259_ = lean_ctor_get_uint64(v_val_258_, sizeof(void*)*1);
v_ext_260_ = lean_ctor_get(v_val_258_, 0);
lean_inc_ref(v_ext_260_);
lean_dec(v_val_258_);
v___x_261_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_toJson___closed__6));
v___x_262_ = lean_string_utf8_byte_size(v_ext_260_);
v___x_263_ = lean_unsigned_to_nat(0u);
v___x_264_ = lean_nat_dec_eq(v___x_262_, v___x_263_);
if (v___x_264_ == 0)
{
lean_object* v___x_265_; lean_object* v___x_266_; lean_object* v___x_267_; lean_object* v___x_268_; 
v___x_265_ = l_Lake_lowerHexUInt64(v_hash_259_);
v___x_266_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_ModuleOutputDescrs_toJson_spec__0_spec__0___closed__0));
v___x_267_ = lean_string_append(v___x_265_, v___x_266_);
v___x_268_ = lean_string_append(v___x_267_, v_ext_260_);
lean_dec_ref(v_ext_260_);
v___y_251_ = v_obj_257_;
v___y_252_ = v___x_261_;
v___y_253_ = v___x_268_;
goto v___jp_250_;
}
else
{
lean_object* v___x_269_; 
lean_dec_ref(v_ext_260_);
v___x_269_ = l_Lake_lowerHexUInt64(v_hash_259_);
v___y_251_ = v_obj_257_;
v___y_252_ = v___x_261_;
v___y_253_ = v___x_269_;
goto v___jp_250_;
}
}
else
{
lean_dec(v_ir_x3f_116_);
v_obj_237_ = v_obj_257_;
goto v___jp_236_;
}
}
v___jp_270_:
{
lean_object* v___x_274_; lean_object* v___x_275_; 
v___x_274_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_274_, 0, v___y_273_);
lean_inc_ref(v___y_271_);
v___x_275_ = l_Lake_JsonObject_insertJson(v___y_272_, v___y_271_, v___x_274_);
v_obj_257_ = v___x_275_;
goto v___jp_256_;
}
v___jp_287_:
{
lean_object* v___x_289_; lean_object* v___x_290_; 
v___x_289_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_289_, 0, v___y_288_);
v___x_290_ = l_Lake_JsonObject_insertJson(v_obj_285_, v___x_286_, v___x_289_);
if (lean_obj_tag(v_irSig_x3f_115_) == 1)
{
lean_object* v_val_291_; uint64_t v_hash_292_; lean_object* v_ext_293_; lean_object* v___x_294_; lean_object* v___x_295_; lean_object* v___x_296_; uint8_t v___x_297_; 
v_val_291_ = lean_ctor_get(v_irSig_x3f_115_, 0);
lean_inc(v_val_291_);
lean_dec_ref_known(v_irSig_x3f_115_, 1);
v_hash_292_ = lean_ctor_get_uint64(v_val_291_, sizeof(void*)*1);
v_ext_293_ = lean_ctor_get(v_val_291_, 0);
lean_inc_ref(v_ext_293_);
lean_dec(v_val_291_);
v___x_294_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_toJson___closed__10));
v___x_295_ = lean_string_utf8_byte_size(v_ext_293_);
v___x_296_ = lean_unsigned_to_nat(0u);
v___x_297_ = lean_nat_dec_eq(v___x_295_, v___x_296_);
if (v___x_297_ == 0)
{
lean_object* v___x_298_; lean_object* v___x_299_; lean_object* v___x_300_; lean_object* v___x_301_; 
v___x_298_ = l_Lake_lowerHexUInt64(v_hash_292_);
v___x_299_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_ModuleOutputDescrs_toJson_spec__0_spec__0___closed__0));
v___x_300_ = lean_string_append(v___x_298_, v___x_299_);
v___x_301_ = lean_string_append(v___x_300_, v_ext_293_);
lean_dec_ref(v_ext_293_);
v___y_271_ = v___x_294_;
v___y_272_ = v___x_290_;
v___y_273_ = v___x_301_;
goto v___jp_270_;
}
else
{
lean_object* v___x_302_; 
lean_dec_ref(v_ext_293_);
v___x_302_ = l_Lake_lowerHexUInt64(v_hash_292_);
v___y_271_ = v___x_294_;
v___y_272_ = v___x_290_;
v___y_273_ = v___x_302_;
goto v___jp_270_;
}
}
else
{
lean_dec(v_irSig_x3f_115_);
v_obj_257_ = v___x_290_;
goto v___jp_256_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__1(lean_object* v_x_315_){
_start:
{
if (lean_obj_tag(v_x_315_) == 0)
{
lean_object* v___x_316_; 
v___x_316_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__1___closed__0));
return v___x_316_;
}
else
{
lean_object* v___x_317_; 
v___x_317_ = l_Lake_Sha256_fromJson_x3f(v_x_315_);
if (lean_obj_tag(v___x_317_) == 0)
{
lean_object* v_a_318_; lean_object* v___x_320_; uint8_t v_isShared_321_; uint8_t v_isSharedCheck_325_; 
v_a_318_ = lean_ctor_get(v___x_317_, 0);
v_isSharedCheck_325_ = !lean_is_exclusive(v___x_317_);
if (v_isSharedCheck_325_ == 0)
{
v___x_320_ = v___x_317_;
v_isShared_321_ = v_isSharedCheck_325_;
goto v_resetjp_319_;
}
else
{
lean_inc(v_a_318_);
lean_dec(v___x_317_);
v___x_320_ = lean_box(0);
v_isShared_321_ = v_isSharedCheck_325_;
goto v_resetjp_319_;
}
v_resetjp_319_:
{
lean_object* v___x_323_; 
if (v_isShared_321_ == 0)
{
v___x_323_ = v___x_320_;
goto v_reusejp_322_;
}
else
{
lean_object* v_reuseFailAlloc_324_; 
v_reuseFailAlloc_324_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_324_, 0, v_a_318_);
v___x_323_ = v_reuseFailAlloc_324_;
goto v_reusejp_322_;
}
v_reusejp_322_:
{
return v___x_323_;
}
}
}
else
{
lean_object* v_a_326_; lean_object* v___x_328_; uint8_t v_isShared_329_; uint8_t v_isSharedCheck_334_; 
v_a_326_ = lean_ctor_get(v___x_317_, 0);
v_isSharedCheck_334_ = !lean_is_exclusive(v___x_317_);
if (v_isSharedCheck_334_ == 0)
{
v___x_328_ = v___x_317_;
v_isShared_329_ = v_isSharedCheck_334_;
goto v_resetjp_327_;
}
else
{
lean_inc(v_a_326_);
lean_dec(v___x_317_);
v___x_328_ = lean_box(0);
v_isShared_329_ = v_isSharedCheck_334_;
goto v_resetjp_327_;
}
v_resetjp_327_:
{
lean_object* v___x_330_; lean_object* v___x_332_; 
v___x_330_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_330_, 0, v_a_326_);
if (v_isShared_329_ == 0)
{
lean_ctor_set(v___x_328_, 0, v___x_330_);
v___x_332_ = v___x_328_;
goto v_reusejp_331_;
}
else
{
lean_object* v_reuseFailAlloc_333_; 
v_reuseFailAlloc_333_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_333_, 0, v___x_330_);
v___x_332_ = v_reuseFailAlloc_333_;
goto v_reusejp_331_;
}
v_reusejp_331_:
{
return v___x_332_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__2(lean_object* v_x_335_){
_start:
{
if (lean_obj_tag(v_x_335_) == 0)
{
lean_object* v___x_336_; 
v___x_336_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__1___closed__0));
return v___x_336_;
}
else
{
lean_object* v___x_337_; 
v___x_337_ = l_Lean_Json_getStr_x3f(v_x_335_);
if (lean_obj_tag(v___x_337_) == 0)
{
lean_object* v_a_338_; lean_object* v___x_340_; uint8_t v_isShared_341_; uint8_t v_isSharedCheck_345_; 
v_a_338_ = lean_ctor_get(v___x_337_, 0);
v_isSharedCheck_345_ = !lean_is_exclusive(v___x_337_);
if (v_isSharedCheck_345_ == 0)
{
v___x_340_ = v___x_337_;
v_isShared_341_ = v_isSharedCheck_345_;
goto v_resetjp_339_;
}
else
{
lean_inc(v_a_338_);
lean_dec(v___x_337_);
v___x_340_ = lean_box(0);
v_isShared_341_ = v_isSharedCheck_345_;
goto v_resetjp_339_;
}
v_resetjp_339_:
{
lean_object* v___x_343_; 
if (v_isShared_341_ == 0)
{
v___x_343_ = v___x_340_;
goto v_reusejp_342_;
}
else
{
lean_object* v_reuseFailAlloc_344_; 
v_reuseFailAlloc_344_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_344_, 0, v_a_338_);
v___x_343_ = v_reuseFailAlloc_344_;
goto v_reusejp_342_;
}
v_reusejp_342_:
{
return v___x_343_;
}
}
}
else
{
lean_object* v_a_346_; lean_object* v___x_348_; uint8_t v_isShared_349_; uint8_t v_isSharedCheck_354_; 
v_a_346_ = lean_ctor_get(v___x_337_, 0);
v_isSharedCheck_354_ = !lean_is_exclusive(v___x_337_);
if (v_isSharedCheck_354_ == 0)
{
v___x_348_ = v___x_337_;
v_isShared_349_ = v_isSharedCheck_354_;
goto v_resetjp_347_;
}
else
{
lean_inc(v_a_346_);
lean_dec(v___x_337_);
v___x_348_ = lean_box(0);
v_isShared_349_ = v_isSharedCheck_354_;
goto v_resetjp_347_;
}
v_resetjp_347_:
{
lean_object* v___x_350_; lean_object* v___x_352_; 
v___x_350_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_350_, 0, v_a_346_);
if (v_isShared_349_ == 0)
{
lean_ctor_set(v___x_348_, 0, v___x_350_);
v___x_352_ = v___x_348_;
goto v_reusejp_351_;
}
else
{
lean_object* v_reuseFailAlloc_353_; 
v_reuseFailAlloc_353_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_353_, 0, v___x_350_);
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
}
}
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__3(lean_object* v_x_357_){
_start:
{
if (lean_obj_tag(v_x_357_) == 0)
{
lean_object* v___x_358_; 
v___x_358_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__3___closed__0));
return v___x_358_;
}
else
{
lean_object* v___x_359_; 
v___x_359_ = l_Lake_ArtifactDescr_fromJson_x3f(v_x_357_);
if (lean_obj_tag(v___x_359_) == 0)
{
lean_object* v_a_360_; lean_object* v___x_362_; uint8_t v_isShared_363_; uint8_t v_isSharedCheck_367_; 
v_a_360_ = lean_ctor_get(v___x_359_, 0);
v_isSharedCheck_367_ = !lean_is_exclusive(v___x_359_);
if (v_isSharedCheck_367_ == 0)
{
v___x_362_ = v___x_359_;
v_isShared_363_ = v_isSharedCheck_367_;
goto v_resetjp_361_;
}
else
{
lean_inc(v_a_360_);
lean_dec(v___x_359_);
v___x_362_ = lean_box(0);
v_isShared_363_ = v_isSharedCheck_367_;
goto v_resetjp_361_;
}
v_resetjp_361_:
{
lean_object* v___x_365_; 
if (v_isShared_363_ == 0)
{
v___x_365_ = v___x_362_;
goto v_reusejp_364_;
}
else
{
lean_object* v_reuseFailAlloc_366_; 
v_reuseFailAlloc_366_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_366_, 0, v_a_360_);
v___x_365_ = v_reuseFailAlloc_366_;
goto v_reusejp_364_;
}
v_reusejp_364_:
{
return v___x_365_;
}
}
}
else
{
lean_object* v_a_368_; lean_object* v___x_370_; uint8_t v_isShared_371_; uint8_t v_isSharedCheck_376_; 
v_a_368_ = lean_ctor_get(v___x_359_, 0);
v_isSharedCheck_376_ = !lean_is_exclusive(v___x_359_);
if (v_isSharedCheck_376_ == 0)
{
v___x_370_ = v___x_359_;
v_isShared_371_ = v_isSharedCheck_376_;
goto v_resetjp_369_;
}
else
{
lean_inc(v_a_368_);
lean_dec(v___x_359_);
v___x_370_ = lean_box(0);
v_isShared_371_ = v_isSharedCheck_376_;
goto v_resetjp_369_;
}
v_resetjp_369_:
{
lean_object* v___x_372_; lean_object* v___x_374_; 
v___x_372_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_372_, 0, v_a_368_);
if (v_isShared_371_ == 0)
{
lean_ctor_set(v___x_370_, 0, v___x_372_);
v___x_374_ = v___x_370_;
goto v_reusejp_373_;
}
else
{
lean_object* v_reuseFailAlloc_375_; 
v_reuseFailAlloc_375_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_375_, 0, v___x_372_);
v___x_374_ = v_reuseFailAlloc_375_;
goto v_reusejp_373_;
}
v_reusejp_373_:
{
return v___x_374_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__4(lean_object* v_x_379_){
_start:
{
if (lean_obj_tag(v_x_379_) == 0)
{
lean_object* v___x_380_; 
v___x_380_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__4___closed__0));
return v___x_380_;
}
else
{
lean_object* v___x_381_; 
v___x_381_ = l_Lean_Json_getBool_x3f(v_x_379_);
if (lean_obj_tag(v___x_381_) == 0)
{
lean_object* v_a_382_; lean_object* v___x_384_; uint8_t v_isShared_385_; uint8_t v_isSharedCheck_389_; 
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
lean_object* v_a_390_; lean_object* v___x_392_; uint8_t v_isShared_393_; uint8_t v_isSharedCheck_398_; 
v_a_390_ = lean_ctor_get(v___x_381_, 0);
v_isSharedCheck_398_ = !lean_is_exclusive(v___x_381_);
if (v_isSharedCheck_398_ == 0)
{
v___x_392_ = v___x_381_;
v_isShared_393_ = v_isSharedCheck_398_;
goto v_resetjp_391_;
}
else
{
lean_inc(v_a_390_);
lean_dec(v___x_381_);
v___x_392_ = lean_box(0);
v_isShared_393_ = v_isSharedCheck_398_;
goto v_resetjp_391_;
}
v_resetjp_391_:
{
lean_object* v___x_394_; lean_object* v___x_396_; 
v___x_394_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_394_, 0, v_a_390_);
if (v_isShared_393_ == 0)
{
lean_ctor_set(v___x_392_, 0, v___x_394_);
v___x_396_ = v___x_392_;
goto v_reusejp_395_;
}
else
{
lean_object* v_reuseFailAlloc_397_; 
v_reuseFailAlloc_397_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_397_, 0, v___x_394_);
v___x_396_ = v_reuseFailAlloc_397_;
goto v_reusejp_395_;
}
v_reusejp_395_:
{
return v___x_396_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__4___boxed(lean_object* v_x_399_){
_start:
{
lean_object* v_res_400_; 
v_res_400_ = l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__4(v_x_399_);
lean_dec(v_x_399_);
return v_res_400_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__0_spec__0(size_t v_sz_401_, size_t v_i_402_, lean_object* v_bs_403_){
_start:
{
uint8_t v___x_404_; 
v___x_404_ = lean_usize_dec_lt(v_i_402_, v_sz_401_);
if (v___x_404_ == 0)
{
lean_object* v___x_405_; 
v___x_405_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_405_, 0, v_bs_403_);
return v___x_405_;
}
else
{
lean_object* v_v_406_; lean_object* v___x_407_; 
v_v_406_ = lean_array_uget_borrowed(v_bs_403_, v_i_402_);
lean_inc(v_v_406_);
v___x_407_ = l_Lake_ArtifactDescr_fromJson_x3f(v_v_406_);
if (lean_obj_tag(v___x_407_) == 0)
{
lean_object* v_a_408_; lean_object* v___x_410_; uint8_t v_isShared_411_; uint8_t v_isSharedCheck_415_; 
lean_dec_ref(v_bs_403_);
v_a_408_ = lean_ctor_get(v___x_407_, 0);
v_isSharedCheck_415_ = !lean_is_exclusive(v___x_407_);
if (v_isSharedCheck_415_ == 0)
{
v___x_410_ = v___x_407_;
v_isShared_411_ = v_isSharedCheck_415_;
goto v_resetjp_409_;
}
else
{
lean_inc(v_a_408_);
lean_dec(v___x_407_);
v___x_410_ = lean_box(0);
v_isShared_411_ = v_isSharedCheck_415_;
goto v_resetjp_409_;
}
v_resetjp_409_:
{
lean_object* v___x_413_; 
if (v_isShared_411_ == 0)
{
v___x_413_ = v___x_410_;
goto v_reusejp_412_;
}
else
{
lean_object* v_reuseFailAlloc_414_; 
v_reuseFailAlloc_414_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_414_, 0, v_a_408_);
v___x_413_ = v_reuseFailAlloc_414_;
goto v_reusejp_412_;
}
v_reusejp_412_:
{
return v___x_413_;
}
}
}
else
{
lean_object* v_a_416_; lean_object* v___x_417_; lean_object* v_bs_x27_418_; size_t v___x_419_; size_t v___x_420_; lean_object* v___x_421_; 
v_a_416_ = lean_ctor_get(v___x_407_, 0);
lean_inc(v_a_416_);
lean_dec_ref_known(v___x_407_, 1);
v___x_417_ = lean_unsigned_to_nat(0u);
v_bs_x27_418_ = lean_array_uset(v_bs_403_, v_i_402_, v___x_417_);
v___x_419_ = ((size_t)1ULL);
v___x_420_ = lean_usize_add(v_i_402_, v___x_419_);
v___x_421_ = lean_array_uset(v_bs_x27_418_, v_i_402_, v_a_416_);
v_i_402_ = v___x_420_;
v_bs_403_ = v___x_421_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__0_spec__0___boxed(lean_object* v_sz_423_, lean_object* v_i_424_, lean_object* v_bs_425_){
_start:
{
size_t v_sz_boxed_426_; size_t v_i_boxed_427_; lean_object* v_res_428_; 
v_sz_boxed_426_ = lean_unbox_usize(v_sz_423_);
lean_dec(v_sz_423_);
v_i_boxed_427_ = lean_unbox_usize(v_i_424_);
lean_dec(v_i_424_);
v_res_428_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__0_spec__0(v_sz_boxed_426_, v_i_boxed_427_, v_bs_425_);
return v_res_428_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__0(lean_object* v_x_431_){
_start:
{
if (lean_obj_tag(v_x_431_) == 4)
{
lean_object* v_elems_432_; size_t v_sz_433_; size_t v___x_434_; lean_object* v___x_435_; 
v_elems_432_ = lean_ctor_get(v_x_431_, 0);
lean_inc_ref(v_elems_432_);
lean_dec_ref_known(v_x_431_, 1);
v_sz_433_ = lean_array_size(v_elems_432_);
v___x_434_ = ((size_t)0ULL);
v___x_435_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__0_spec__0(v_sz_433_, v___x_434_, v_elems_432_);
return v___x_435_;
}
else
{
lean_object* v___x_436_; lean_object* v___x_437_; lean_object* v___x_438_; lean_object* v___x_439_; lean_object* v___x_440_; lean_object* v___x_441_; lean_object* v___x_442_; 
v___x_436_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__0___closed__0));
v___x_437_ = lean_unsigned_to_nat(80u);
v___x_438_ = l_Lean_Json_pretty(v_x_431_, v___x_437_);
v___x_439_ = lean_string_append(v___x_436_, v___x_438_);
lean_dec_ref(v___x_438_);
v___x_440_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__0___closed__1));
v___x_441_ = lean_string_append(v___x_439_, v___x_440_);
v___x_442_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_442_, 0, v___x_441_);
return v___x_442_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_ModuleOutputDescrs_fromJson_x3f(lean_object* v_val_464_){
_start:
{
lean_object* v___x_465_; 
v___x_465_ = l_Lean_Json_getObj_x3f(v_val_464_);
if (lean_obj_tag(v___x_465_) == 0)
{
lean_object* v_a_466_; lean_object* v___x_468_; uint8_t v_isShared_469_; uint8_t v_isSharedCheck_473_; 
v_a_466_ = lean_ctor_get(v___x_465_, 0);
v_isSharedCheck_473_ = !lean_is_exclusive(v___x_465_);
if (v_isSharedCheck_473_ == 0)
{
v___x_468_ = v___x_465_;
v_isShared_469_ = v_isSharedCheck_473_;
goto v_resetjp_467_;
}
else
{
lean_inc(v_a_466_);
lean_dec(v___x_465_);
v___x_468_ = lean_box(0);
v_isShared_469_ = v_isSharedCheck_473_;
goto v_resetjp_467_;
}
v_resetjp_467_:
{
lean_object* v___x_471_; 
if (v_isShared_469_ == 0)
{
v___x_471_ = v___x_468_;
goto v_reusejp_470_;
}
else
{
lean_object* v_reuseFailAlloc_472_; 
v_reuseFailAlloc_472_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_472_, 0, v_a_466_);
v___x_471_ = v_reuseFailAlloc_472_;
goto v_reusejp_470_;
}
v_reusejp_470_:
{
return v___x_471_;
}
}
}
else
{
lean_object* v_a_474_; lean_object* v___x_475_; lean_object* v___x_476_; 
v_a_474_ = lean_ctor_get(v___x_465_, 0);
lean_inc(v_a_474_);
lean_dec_ref_known(v___x_465_, 1);
v___x_475_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_toJson___closed__8));
v___x_476_ = l_Lake_JsonObject_getJson_x3f(v_a_474_, v___x_475_);
if (lean_obj_tag(v___x_476_) == 0)
{
lean_object* v___x_477_; 
lean_dec(v_a_474_);
v___x_477_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__1));
return v___x_477_;
}
else
{
lean_object* v_val_478_; lean_object* v___x_480_; uint8_t v_isShared_481_; uint8_t v_isSharedCheck_812_; 
v_val_478_ = lean_ctor_get(v___x_476_, 0);
v_isSharedCheck_812_ = !lean_is_exclusive(v___x_476_);
if (v_isSharedCheck_812_ == 0)
{
v___x_480_ = v___x_476_;
v_isShared_481_ = v_isSharedCheck_812_;
goto v_resetjp_479_;
}
else
{
lean_inc(v_val_478_);
lean_dec(v___x_476_);
v___x_480_ = lean_box(0);
v_isShared_481_ = v_isSharedCheck_812_;
goto v_resetjp_479_;
}
v_resetjp_479_:
{
lean_object* v___x_482_; 
v___x_482_ = l_Lean_Array_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__0(v_val_478_);
if (lean_obj_tag(v___x_482_) == 0)
{
lean_object* v_a_483_; lean_object* v___x_485_; uint8_t v_isShared_486_; uint8_t v_isSharedCheck_492_; 
lean_del_object(v___x_480_);
lean_dec(v_a_474_);
v_a_483_ = lean_ctor_get(v___x_482_, 0);
v_isSharedCheck_492_ = !lean_is_exclusive(v___x_482_);
if (v_isSharedCheck_492_ == 0)
{
v___x_485_ = v___x_482_;
v_isShared_486_ = v_isSharedCheck_492_;
goto v_resetjp_484_;
}
else
{
lean_inc(v_a_483_);
lean_dec(v___x_482_);
v___x_485_ = lean_box(0);
v_isShared_486_ = v_isSharedCheck_492_;
goto v_resetjp_484_;
}
v_resetjp_484_:
{
lean_object* v___x_487_; lean_object* v___x_488_; lean_object* v___x_490_; 
v___x_487_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__2));
v___x_488_ = lean_string_append(v___x_487_, v_a_483_);
lean_dec(v_a_483_);
if (v_isShared_486_ == 0)
{
lean_ctor_set(v___x_485_, 0, v___x_488_);
v___x_490_ = v___x_485_;
goto v_reusejp_489_;
}
else
{
lean_object* v_reuseFailAlloc_491_; 
v_reuseFailAlloc_491_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_491_, 0, v___x_488_);
v___x_490_ = v_reuseFailAlloc_491_;
goto v_reusejp_489_;
}
v_reusejp_489_:
{
return v___x_490_;
}
}
}
else
{
lean_object* v_a_493_; lean_object* v___x_495_; uint8_t v_isShared_496_; uint8_t v_isSharedCheck_811_; 
v_a_493_ = lean_ctor_get(v___x_482_, 0);
v_isSharedCheck_811_ = !lean_is_exclusive(v___x_482_);
if (v_isSharedCheck_811_ == 0)
{
v___x_495_ = v___x_482_;
v_isShared_496_ = v_isSharedCheck_811_;
goto v_resetjp_494_;
}
else
{
lean_inc(v_a_493_);
lean_dec(v___x_482_);
v___x_495_ = lean_box(0);
v_isShared_496_ = v_isSharedCheck_811_;
goto v_resetjp_494_;
}
v_resetjp_494_:
{
lean_object* v___x_497_; lean_object* v___x_498_; uint8_t v___x_499_; 
v___x_497_ = lean_unsigned_to_nat(0u);
v___x_498_ = lean_array_get_size(v_a_493_);
v___x_499_ = lean_nat_dec_lt(v___x_497_, v___x_498_);
if (v___x_499_ == 0)
{
lean_object* v___x_500_; 
lean_del_object(v___x_495_);
lean_dec(v_a_493_);
lean_del_object(v___x_480_);
lean_dec(v_a_474_);
v___x_500_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__4));
return v___x_500_;
}
else
{
lean_object* v___x_501_; lean_object* v___y_503_; lean_object* v___y_504_; lean_object* v___y_505_; lean_object* v___y_506_; lean_object* v___y_507_; lean_object* v___y_508_; lean_object* v___y_509_; lean_object* v___y_510_; uint8_t v___y_511_; lean_object* v___y_512_; lean_object* v___y_513_; lean_object* v___y_514_; lean_object* v___y_515_; lean_object* v___y_521_; lean_object* v___y_522_; lean_object* v___y_523_; lean_object* v___y_524_; lean_object* v___y_525_; lean_object* v___y_526_; lean_object* v___y_527_; uint8_t v___y_528_; lean_object* v___y_529_; lean_object* v___y_530_; lean_object* v___y_531_; lean_object* v___y_532_; lean_object* v___y_541_; lean_object* v___y_542_; lean_object* v___y_543_; lean_object* v___y_544_; lean_object* v___y_545_; lean_object* v___y_546_; lean_object* v___y_547_; lean_object* v___y_548_; lean_object* v___y_549_; lean_object* v___y_550_; uint8_t v___y_551_; lean_object* v___y_558_; lean_object* v___y_559_; lean_object* v___y_560_; lean_object* v___y_561_; lean_object* v___y_562_; lean_object* v___y_563_; lean_object* v___y_564_; lean_object* v___y_565_; lean_object* v___y_566_; lean_object* v___y_567_; lean_object* v_a_568_; lean_object* v___y_574_; lean_object* v___y_575_; lean_object* v___y_576_; lean_object* v___y_577_; lean_object* v___y_578_; lean_object* v___y_579_; lean_object* v___y_580_; lean_object* v___y_581_; lean_object* v___y_582_; lean_object* v_a_583_; lean_object* v___y_601_; lean_object* v___y_602_; lean_object* v___y_603_; lean_object* v___y_604_; lean_object* v___y_605_; lean_object* v___y_606_; lean_object* v___y_607_; lean_object* v___y_608_; lean_object* v_a_609_; lean_object* v___y_627_; lean_object* v___y_628_; lean_object* v___y_629_; lean_object* v___y_630_; lean_object* v___y_631_; lean_object* v___y_632_; lean_object* v___y_633_; lean_object* v_a_634_; lean_object* v___y_652_; lean_object* v___y_653_; lean_object* v___y_654_; lean_object* v___y_655_; lean_object* v___y_656_; lean_object* v___y_657_; lean_object* v_a_658_; lean_object* v___y_676_; lean_object* v___y_677_; lean_object* v___y_678_; lean_object* v___y_679_; lean_object* v___y_680_; lean_object* v_a_681_; lean_object* v___y_699_; lean_object* v___y_700_; lean_object* v___y_701_; lean_object* v___y_702_; lean_object* v_a_703_; lean_object* v___y_721_; lean_object* v___y_722_; lean_object* v___y_723_; lean_object* v_a_724_; lean_object* v___y_742_; lean_object* v___y_743_; lean_object* v_a_744_; lean_object* v_a_762_; lean_object* v___x_795_; lean_object* v___x_796_; 
v___x_501_ = lean_array_fget(v_a_493_, v___x_497_);
v___x_795_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_toJson___closed__7));
v___x_796_ = l_Lake_JsonObject_getJson_x3f(v_a_474_, v___x_795_);
if (lean_obj_tag(v___x_796_) == 0)
{
lean_object* v___x_797_; 
v___x_797_ = lean_box(0);
v_a_762_ = v___x_797_;
goto v___jp_761_;
}
else
{
lean_object* v_val_798_; lean_object* v___x_799_; 
v_val_798_ = lean_ctor_get(v___x_796_, 0);
lean_inc(v_val_798_);
lean_dec_ref_known(v___x_796_, 1);
v___x_799_ = l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__4(v_val_798_);
lean_dec(v_val_798_);
if (lean_obj_tag(v___x_799_) == 0)
{
lean_object* v_a_800_; lean_object* v___x_802_; uint8_t v_isShared_803_; uint8_t v_isSharedCheck_809_; 
lean_dec(v___x_501_);
lean_del_object(v___x_495_);
lean_dec(v_a_493_);
lean_del_object(v___x_480_);
lean_dec(v_a_474_);
v_a_800_ = lean_ctor_get(v___x_799_, 0);
v_isSharedCheck_809_ = !lean_is_exclusive(v___x_799_);
if (v_isSharedCheck_809_ == 0)
{
v___x_802_ = v___x_799_;
v_isShared_803_ = v_isSharedCheck_809_;
goto v_resetjp_801_;
}
else
{
lean_inc(v_a_800_);
lean_dec(v___x_799_);
v___x_802_ = lean_box(0);
v_isShared_803_ = v_isSharedCheck_809_;
goto v_resetjp_801_;
}
v_resetjp_801_:
{
lean_object* v___x_804_; lean_object* v___x_805_; lean_object* v___x_807_; 
v___x_804_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__17));
v___x_805_ = lean_string_append(v___x_804_, v_a_800_);
lean_dec(v_a_800_);
if (v_isShared_803_ == 0)
{
lean_ctor_set(v___x_802_, 0, v___x_805_);
v___x_807_ = v___x_802_;
goto v_reusejp_806_;
}
else
{
lean_object* v_reuseFailAlloc_808_; 
v_reuseFailAlloc_808_ = lean_alloc_ctor(0, 1, 0);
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
else
{
lean_object* v_a_810_; 
v_a_810_ = lean_ctor_get(v___x_799_, 0);
lean_inc(v_a_810_);
lean_dec_ref_known(v___x_799_, 1);
v_a_762_ = v_a_810_;
goto v___jp_761_;
}
}
v___jp_502_:
{
lean_object* v___x_516_; lean_object* v___x_518_; 
v___x_516_ = lean_alloc_ctor(0, 13, 1);
lean_ctor_set(v___x_516_, 0, v___x_501_);
lean_ctor_set(v___x_516_, 1, v___y_504_);
lean_ctor_set(v___x_516_, 2, v___y_515_);
lean_ctor_set(v___x_516_, 3, v___y_510_);
lean_ctor_set(v___x_516_, 4, v___y_505_);
lean_ctor_set(v___x_516_, 5, v___y_507_);
lean_ctor_set(v___x_516_, 6, v___y_513_);
lean_ctor_set(v___x_516_, 7, v___y_503_);
lean_ctor_set(v___x_516_, 8, v___y_506_);
lean_ctor_set(v___x_516_, 9, v___y_512_);
lean_ctor_set(v___x_516_, 10, v___y_514_);
lean_ctor_set(v___x_516_, 11, v___y_509_);
lean_ctor_set(v___x_516_, 12, v___y_508_);
lean_ctor_set_uint8(v___x_516_, sizeof(void*)*13, v___y_511_);
if (v_isShared_496_ == 0)
{
lean_ctor_set(v___x_495_, 0, v___x_516_);
v___x_518_ = v___x_495_;
goto v_reusejp_517_;
}
else
{
lean_object* v_reuseFailAlloc_519_; 
v_reuseFailAlloc_519_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_519_, 0, v___x_516_);
v___x_518_ = v_reuseFailAlloc_519_;
goto v_reusejp_517_;
}
v_reusejp_517_:
{
return v___x_518_;
}
}
v___jp_520_:
{
lean_object* v___x_533_; uint8_t v___x_534_; 
v___x_533_ = lean_unsigned_to_nat(2u);
v___x_534_ = lean_nat_dec_lt(v___x_533_, v___x_498_);
if (v___x_534_ == 0)
{
lean_object* v___x_535_; 
lean_dec(v_a_493_);
lean_del_object(v___x_480_);
v___x_535_ = lean_box(0);
v___y_503_ = v___y_521_;
v___y_504_ = v___y_532_;
v___y_505_ = v___y_522_;
v___y_506_ = v___y_523_;
v___y_507_ = v___y_524_;
v___y_508_ = v___y_527_;
v___y_509_ = v___y_526_;
v___y_510_ = v___y_525_;
v___y_511_ = v___y_528_;
v___y_512_ = v___y_530_;
v___y_513_ = v___y_529_;
v___y_514_ = v___y_531_;
v___y_515_ = v___x_535_;
goto v___jp_502_;
}
else
{
lean_object* v___x_536_; lean_object* v___x_538_; 
v___x_536_ = lean_array_fget(v_a_493_, v___x_533_);
lean_dec(v_a_493_);
if (v_isShared_481_ == 0)
{
lean_ctor_set(v___x_480_, 0, v___x_536_);
v___x_538_ = v___x_480_;
goto v_reusejp_537_;
}
else
{
lean_object* v_reuseFailAlloc_539_; 
v_reuseFailAlloc_539_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_539_, 0, v___x_536_);
v___x_538_ = v_reuseFailAlloc_539_;
goto v_reusejp_537_;
}
v_reusejp_537_:
{
v___y_503_ = v___y_521_;
v___y_504_ = v___y_532_;
v___y_505_ = v___y_522_;
v___y_506_ = v___y_523_;
v___y_507_ = v___y_524_;
v___y_508_ = v___y_527_;
v___y_509_ = v___y_526_;
v___y_510_ = v___y_525_;
v___y_511_ = v___y_528_;
v___y_512_ = v___y_530_;
v___y_513_ = v___y_529_;
v___y_514_ = v___y_531_;
v___y_515_ = v___x_538_;
goto v___jp_502_;
}
}
}
v___jp_540_:
{
lean_object* v___x_552_; uint8_t v___x_553_; 
v___x_552_ = lean_unsigned_to_nat(1u);
v___x_553_ = lean_nat_dec_lt(v___x_552_, v___x_498_);
if (v___x_553_ == 0)
{
lean_object* v___x_554_; 
v___x_554_ = lean_box(0);
v___y_521_ = v___y_541_;
v___y_522_ = v___y_542_;
v___y_523_ = v___y_543_;
v___y_524_ = v___y_544_;
v___y_525_ = v___y_547_;
v___y_526_ = v___y_546_;
v___y_527_ = v___y_545_;
v___y_528_ = v___y_551_;
v___y_529_ = v___y_549_;
v___y_530_ = v___y_548_;
v___y_531_ = v___y_550_;
v___y_532_ = v___x_554_;
goto v___jp_520_;
}
else
{
lean_object* v___x_555_; lean_object* v___x_556_; 
v___x_555_ = lean_array_fget_borrowed(v_a_493_, v___x_552_);
lean_inc(v___x_555_);
v___x_556_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_556_, 0, v___x_555_);
v___y_521_ = v___y_541_;
v___y_522_ = v___y_542_;
v___y_523_ = v___y_543_;
v___y_524_ = v___y_544_;
v___y_525_ = v___y_547_;
v___y_526_ = v___y_546_;
v___y_527_ = v___y_545_;
v___y_528_ = v___y_551_;
v___y_529_ = v___y_549_;
v___y_530_ = v___y_548_;
v___y_531_ = v___y_550_;
v___y_532_ = v___x_556_;
goto v___jp_520_;
}
}
v___jp_557_:
{
if (lean_obj_tag(v___y_558_) == 0)
{
lean_object* v___x_569_; uint8_t v___x_570_; 
v___x_569_ = lean_unsigned_to_nat(1u);
v___x_570_ = lean_nat_dec_lt(v___x_569_, v___x_498_);
v___y_541_ = v___y_559_;
v___y_542_ = v___y_560_;
v___y_543_ = v___y_561_;
v___y_544_ = v___y_562_;
v___y_545_ = v_a_568_;
v___y_546_ = v___y_564_;
v___y_547_ = v___y_563_;
v___y_548_ = v___y_566_;
v___y_549_ = v___y_565_;
v___y_550_ = v___y_567_;
v___y_551_ = v___x_570_;
goto v___jp_540_;
}
else
{
lean_object* v_val_571_; uint8_t v___x_572_; 
v_val_571_ = lean_ctor_get(v___y_558_, 0);
lean_inc(v_val_571_);
lean_dec_ref_known(v___y_558_, 1);
v___x_572_ = lean_unbox(v_val_571_);
lean_dec(v_val_571_);
v___y_541_ = v___y_559_;
v___y_542_ = v___y_560_;
v___y_543_ = v___y_561_;
v___y_544_ = v___y_562_;
v___y_545_ = v_a_568_;
v___y_546_ = v___y_564_;
v___y_547_ = v___y_563_;
v___y_548_ = v___y_566_;
v___y_549_ = v___y_565_;
v___y_550_ = v___y_567_;
v___y_551_ = v___x_572_;
goto v___jp_540_;
}
}
v___jp_573_:
{
lean_object* v___x_584_; lean_object* v___x_585_; 
v___x_584_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_toJson___closed__0));
v___x_585_ = l_Lake_JsonObject_getJson_x3f(v_a_474_, v___x_584_);
lean_dec(v_a_474_);
if (lean_obj_tag(v___x_585_) == 0)
{
lean_object* v___x_586_; 
v___x_586_ = lean_box(0);
v___y_558_ = v___y_574_;
v___y_559_ = v___y_575_;
v___y_560_ = v___y_576_;
v___y_561_ = v___y_577_;
v___y_562_ = v___y_578_;
v___y_563_ = v___y_579_;
v___y_564_ = v_a_583_;
v___y_565_ = v___y_581_;
v___y_566_ = v___y_580_;
v___y_567_ = v___y_582_;
v_a_568_ = v___x_586_;
goto v___jp_557_;
}
else
{
lean_object* v_val_587_; lean_object* v___x_588_; 
v_val_587_ = lean_ctor_get(v___x_585_, 0);
lean_inc(v_val_587_);
lean_dec_ref_known(v___x_585_, 1);
v___x_588_ = l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__1(v_val_587_);
if (lean_obj_tag(v___x_588_) == 0)
{
lean_object* v_a_589_; lean_object* v___x_591_; uint8_t v_isShared_592_; uint8_t v_isSharedCheck_598_; 
lean_dec(v_a_583_);
lean_dec(v___y_582_);
lean_dec(v___y_581_);
lean_dec(v___y_580_);
lean_dec_ref(v___y_579_);
lean_dec(v___y_578_);
lean_dec(v___y_577_);
lean_dec(v___y_576_);
lean_dec(v___y_575_);
lean_dec(v___y_574_);
lean_dec(v___x_501_);
lean_del_object(v___x_495_);
lean_dec(v_a_493_);
lean_del_object(v___x_480_);
v_a_589_ = lean_ctor_get(v___x_588_, 0);
v_isSharedCheck_598_ = !lean_is_exclusive(v___x_588_);
if (v_isSharedCheck_598_ == 0)
{
v___x_591_ = v___x_588_;
v_isShared_592_ = v_isSharedCheck_598_;
goto v_resetjp_590_;
}
else
{
lean_inc(v_a_589_);
lean_dec(v___x_588_);
v___x_591_ = lean_box(0);
v_isShared_592_ = v_isSharedCheck_598_;
goto v_resetjp_590_;
}
v_resetjp_590_:
{
lean_object* v___x_593_; lean_object* v___x_594_; lean_object* v___x_596_; 
v___x_593_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__5));
v___x_594_ = lean_string_append(v___x_593_, v_a_589_);
lean_dec(v_a_589_);
if (v_isShared_592_ == 0)
{
lean_ctor_set(v___x_591_, 0, v___x_594_);
v___x_596_ = v___x_591_;
goto v_reusejp_595_;
}
else
{
lean_object* v_reuseFailAlloc_597_; 
v_reuseFailAlloc_597_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_597_, 0, v___x_594_);
v___x_596_ = v_reuseFailAlloc_597_;
goto v_reusejp_595_;
}
v_reusejp_595_:
{
return v___x_596_;
}
}
}
else
{
lean_object* v_a_599_; 
v_a_599_ = lean_ctor_get(v___x_588_, 0);
lean_inc(v_a_599_);
lean_dec_ref_known(v___x_588_, 1);
v___y_558_ = v___y_574_;
v___y_559_ = v___y_575_;
v___y_560_ = v___y_576_;
v___y_561_ = v___y_577_;
v___y_562_ = v___y_578_;
v___y_563_ = v___y_579_;
v___y_564_ = v_a_583_;
v___y_565_ = v___y_581_;
v___y_566_ = v___y_580_;
v___y_567_ = v___y_582_;
v_a_568_ = v_a_599_;
goto v___jp_557_;
}
}
}
v___jp_600_:
{
lean_object* v___x_610_; lean_object* v___x_611_; 
v___x_610_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_toJson___closed__1));
v___x_611_ = l_Lake_JsonObject_getJson_x3f(v_a_474_, v___x_610_);
if (lean_obj_tag(v___x_611_) == 0)
{
lean_object* v___x_612_; 
v___x_612_ = lean_box(0);
v___y_574_ = v___y_601_;
v___y_575_ = v___y_602_;
v___y_576_ = v___y_603_;
v___y_577_ = v___y_604_;
v___y_578_ = v___y_605_;
v___y_579_ = v___y_606_;
v___y_580_ = v___y_608_;
v___y_581_ = v___y_607_;
v___y_582_ = v_a_609_;
v_a_583_ = v___x_612_;
goto v___jp_573_;
}
else
{
lean_object* v_val_613_; lean_object* v___x_614_; 
v_val_613_ = lean_ctor_get(v___x_611_, 0);
lean_inc(v_val_613_);
lean_dec_ref_known(v___x_611_, 1);
v___x_614_ = l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__2(v_val_613_);
if (lean_obj_tag(v___x_614_) == 0)
{
lean_object* v_a_615_; lean_object* v___x_617_; uint8_t v_isShared_618_; uint8_t v_isSharedCheck_624_; 
lean_dec(v_a_609_);
lean_dec(v___y_608_);
lean_dec(v___y_607_);
lean_dec_ref(v___y_606_);
lean_dec(v___y_605_);
lean_dec(v___y_604_);
lean_dec(v___y_603_);
lean_dec(v___y_602_);
lean_dec(v___y_601_);
lean_dec(v___x_501_);
lean_del_object(v___x_495_);
lean_dec(v_a_493_);
lean_del_object(v___x_480_);
lean_dec(v_a_474_);
v_a_615_ = lean_ctor_get(v___x_614_, 0);
v_isSharedCheck_624_ = !lean_is_exclusive(v___x_614_);
if (v_isSharedCheck_624_ == 0)
{
v___x_617_ = v___x_614_;
v_isShared_618_ = v_isSharedCheck_624_;
goto v_resetjp_616_;
}
else
{
lean_inc(v_a_615_);
lean_dec(v___x_614_);
v___x_617_ = lean_box(0);
v_isShared_618_ = v_isSharedCheck_624_;
goto v_resetjp_616_;
}
v_resetjp_616_:
{
lean_object* v___x_619_; lean_object* v___x_620_; lean_object* v___x_622_; 
v___x_619_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__6));
v___x_620_ = lean_string_append(v___x_619_, v_a_615_);
lean_dec(v_a_615_);
if (v_isShared_618_ == 0)
{
lean_ctor_set(v___x_617_, 0, v___x_620_);
v___x_622_ = v___x_617_;
goto v_reusejp_621_;
}
else
{
lean_object* v_reuseFailAlloc_623_; 
v_reuseFailAlloc_623_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_623_, 0, v___x_620_);
v___x_622_ = v_reuseFailAlloc_623_;
goto v_reusejp_621_;
}
v_reusejp_621_:
{
return v___x_622_;
}
}
}
else
{
lean_object* v_a_625_; 
v_a_625_ = lean_ctor_get(v___x_614_, 0);
lean_inc(v_a_625_);
lean_dec_ref_known(v___x_614_, 1);
v___y_574_ = v___y_601_;
v___y_575_ = v___y_602_;
v___y_576_ = v___y_603_;
v___y_577_ = v___y_604_;
v___y_578_ = v___y_605_;
v___y_579_ = v___y_606_;
v___y_580_ = v___y_608_;
v___y_581_ = v___y_607_;
v___y_582_ = v_a_609_;
v_a_583_ = v_a_625_;
goto v___jp_573_;
}
}
}
v___jp_626_:
{
lean_object* v___x_635_; lean_object* v___x_636_; 
v___x_635_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_toJson___closed__2));
v___x_636_ = l_Lake_JsonObject_getJson_x3f(v_a_474_, v___x_635_);
if (lean_obj_tag(v___x_636_) == 0)
{
lean_object* v___x_637_; 
v___x_637_ = lean_box(0);
v___y_601_ = v___y_627_;
v___y_602_ = v___y_628_;
v___y_603_ = v___y_629_;
v___y_604_ = v___y_630_;
v___y_605_ = v___y_631_;
v___y_606_ = v___y_632_;
v___y_607_ = v___y_633_;
v___y_608_ = v_a_634_;
v_a_609_ = v___x_637_;
goto v___jp_600_;
}
else
{
lean_object* v_val_638_; lean_object* v___x_639_; 
v_val_638_ = lean_ctor_get(v___x_636_, 0);
lean_inc(v_val_638_);
lean_dec_ref_known(v___x_636_, 1);
v___x_639_ = l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__3(v_val_638_);
if (lean_obj_tag(v___x_639_) == 0)
{
lean_object* v_a_640_; lean_object* v___x_642_; uint8_t v_isShared_643_; uint8_t v_isSharedCheck_649_; 
lean_dec(v_a_634_);
lean_dec(v___y_633_);
lean_dec_ref(v___y_632_);
lean_dec(v___y_631_);
lean_dec(v___y_630_);
lean_dec(v___y_629_);
lean_dec(v___y_628_);
lean_dec(v___y_627_);
lean_dec(v___x_501_);
lean_del_object(v___x_495_);
lean_dec(v_a_493_);
lean_del_object(v___x_480_);
lean_dec(v_a_474_);
v_a_640_ = lean_ctor_get(v___x_639_, 0);
v_isSharedCheck_649_ = !lean_is_exclusive(v___x_639_);
if (v_isSharedCheck_649_ == 0)
{
v___x_642_ = v___x_639_;
v_isShared_643_ = v_isSharedCheck_649_;
goto v_resetjp_641_;
}
else
{
lean_inc(v_a_640_);
lean_dec(v___x_639_);
v___x_642_ = lean_box(0);
v_isShared_643_ = v_isSharedCheck_649_;
goto v_resetjp_641_;
}
v_resetjp_641_:
{
lean_object* v___x_644_; lean_object* v___x_645_; lean_object* v___x_647_; 
v___x_644_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__7));
v___x_645_ = lean_string_append(v___x_644_, v_a_640_);
lean_dec(v_a_640_);
if (v_isShared_643_ == 0)
{
lean_ctor_set(v___x_642_, 0, v___x_645_);
v___x_647_ = v___x_642_;
goto v_reusejp_646_;
}
else
{
lean_object* v_reuseFailAlloc_648_; 
v_reuseFailAlloc_648_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_648_, 0, v___x_645_);
v___x_647_ = v_reuseFailAlloc_648_;
goto v_reusejp_646_;
}
v_reusejp_646_:
{
return v___x_647_;
}
}
}
else
{
lean_object* v_a_650_; 
v_a_650_ = lean_ctor_get(v___x_639_, 0);
lean_inc(v_a_650_);
lean_dec_ref_known(v___x_639_, 1);
v___y_601_ = v___y_627_;
v___y_602_ = v___y_628_;
v___y_603_ = v___y_629_;
v___y_604_ = v___y_630_;
v___y_605_ = v___y_631_;
v___y_606_ = v___y_632_;
v___y_607_ = v___y_633_;
v___y_608_ = v_a_634_;
v_a_609_ = v_a_650_;
goto v___jp_600_;
}
}
}
v___jp_651_:
{
lean_object* v___x_659_; lean_object* v___x_660_; 
v___x_659_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_toJson___closed__3));
v___x_660_ = l_Lake_JsonObject_getJson_x3f(v_a_474_, v___x_659_);
if (lean_obj_tag(v___x_660_) == 0)
{
lean_object* v___x_661_; 
v___x_661_ = lean_box(0);
v___y_627_ = v___y_652_;
v___y_628_ = v___y_653_;
v___y_629_ = v___y_654_;
v___y_630_ = v_a_658_;
v___y_631_ = v___y_655_;
v___y_632_ = v___y_656_;
v___y_633_ = v___y_657_;
v_a_634_ = v___x_661_;
goto v___jp_626_;
}
else
{
lean_object* v_val_662_; lean_object* v___x_663_; 
v_val_662_ = lean_ctor_get(v___x_660_, 0);
lean_inc(v_val_662_);
lean_dec_ref_known(v___x_660_, 1);
v___x_663_ = l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__3(v_val_662_);
if (lean_obj_tag(v___x_663_) == 0)
{
lean_object* v_a_664_; lean_object* v___x_666_; uint8_t v_isShared_667_; uint8_t v_isSharedCheck_673_; 
lean_dec(v_a_658_);
lean_dec(v___y_657_);
lean_dec_ref(v___y_656_);
lean_dec(v___y_655_);
lean_dec(v___y_654_);
lean_dec(v___y_653_);
lean_dec(v___y_652_);
lean_dec(v___x_501_);
lean_del_object(v___x_495_);
lean_dec(v_a_493_);
lean_del_object(v___x_480_);
lean_dec(v_a_474_);
v_a_664_ = lean_ctor_get(v___x_663_, 0);
v_isSharedCheck_673_ = !lean_is_exclusive(v___x_663_);
if (v_isSharedCheck_673_ == 0)
{
v___x_666_ = v___x_663_;
v_isShared_667_ = v_isSharedCheck_673_;
goto v_resetjp_665_;
}
else
{
lean_inc(v_a_664_);
lean_dec(v___x_663_);
v___x_666_ = lean_box(0);
v_isShared_667_ = v_isSharedCheck_673_;
goto v_resetjp_665_;
}
v_resetjp_665_:
{
lean_object* v___x_668_; lean_object* v___x_669_; lean_object* v___x_671_; 
v___x_668_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__8));
v___x_669_ = lean_string_append(v___x_668_, v_a_664_);
lean_dec(v_a_664_);
if (v_isShared_667_ == 0)
{
lean_ctor_set(v___x_666_, 0, v___x_669_);
v___x_671_ = v___x_666_;
goto v_reusejp_670_;
}
else
{
lean_object* v_reuseFailAlloc_672_; 
v_reuseFailAlloc_672_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_672_, 0, v___x_669_);
v___x_671_ = v_reuseFailAlloc_672_;
goto v_reusejp_670_;
}
v_reusejp_670_:
{
return v___x_671_;
}
}
}
else
{
lean_object* v_a_674_; 
v_a_674_ = lean_ctor_get(v___x_663_, 0);
lean_inc(v_a_674_);
lean_dec_ref_known(v___x_663_, 1);
v___y_627_ = v___y_652_;
v___y_628_ = v___y_653_;
v___y_629_ = v___y_654_;
v___y_630_ = v_a_658_;
v___y_631_ = v___y_655_;
v___y_632_ = v___y_656_;
v___y_633_ = v___y_657_;
v_a_634_ = v_a_674_;
goto v___jp_626_;
}
}
}
v___jp_675_:
{
lean_object* v___x_682_; lean_object* v___x_683_; 
v___x_682_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_toJson___closed__4));
v___x_683_ = l_Lake_JsonObject_getJson_x3f(v_a_474_, v___x_682_);
if (lean_obj_tag(v___x_683_) == 0)
{
lean_object* v___x_684_; 
v___x_684_ = lean_box(0);
v___y_652_ = v___y_676_;
v___y_653_ = v_a_681_;
v___y_654_ = v___y_677_;
v___y_655_ = v___y_678_;
v___y_656_ = v___y_679_;
v___y_657_ = v___y_680_;
v_a_658_ = v___x_684_;
goto v___jp_651_;
}
else
{
lean_object* v_val_685_; lean_object* v___x_686_; 
v_val_685_ = lean_ctor_get(v___x_683_, 0);
lean_inc(v_val_685_);
lean_dec_ref_known(v___x_683_, 1);
v___x_686_ = l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__3(v_val_685_);
if (lean_obj_tag(v___x_686_) == 0)
{
lean_object* v_a_687_; lean_object* v___x_689_; uint8_t v_isShared_690_; uint8_t v_isSharedCheck_696_; 
lean_dec(v_a_681_);
lean_dec(v___y_680_);
lean_dec_ref(v___y_679_);
lean_dec(v___y_678_);
lean_dec(v___y_677_);
lean_dec(v___y_676_);
lean_dec(v___x_501_);
lean_del_object(v___x_495_);
lean_dec(v_a_493_);
lean_del_object(v___x_480_);
lean_dec(v_a_474_);
v_a_687_ = lean_ctor_get(v___x_686_, 0);
v_isSharedCheck_696_ = !lean_is_exclusive(v___x_686_);
if (v_isSharedCheck_696_ == 0)
{
v___x_689_ = v___x_686_;
v_isShared_690_ = v_isSharedCheck_696_;
goto v_resetjp_688_;
}
else
{
lean_inc(v_a_687_);
lean_dec(v___x_686_);
v___x_689_ = lean_box(0);
v_isShared_690_ = v_isSharedCheck_696_;
goto v_resetjp_688_;
}
v_resetjp_688_:
{
lean_object* v___x_691_; lean_object* v___x_692_; lean_object* v___x_694_; 
v___x_691_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__9));
v___x_692_ = lean_string_append(v___x_691_, v_a_687_);
lean_dec(v_a_687_);
if (v_isShared_690_ == 0)
{
lean_ctor_set(v___x_689_, 0, v___x_692_);
v___x_694_ = v___x_689_;
goto v_reusejp_693_;
}
else
{
lean_object* v_reuseFailAlloc_695_; 
v_reuseFailAlloc_695_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_695_, 0, v___x_692_);
v___x_694_ = v_reuseFailAlloc_695_;
goto v_reusejp_693_;
}
v_reusejp_693_:
{
return v___x_694_;
}
}
}
else
{
lean_object* v_a_697_; 
v_a_697_ = lean_ctor_get(v___x_686_, 0);
lean_inc(v_a_697_);
lean_dec_ref_known(v___x_686_, 1);
v___y_652_ = v___y_676_;
v___y_653_ = v_a_681_;
v___y_654_ = v___y_677_;
v___y_655_ = v___y_678_;
v___y_656_ = v___y_679_;
v___y_657_ = v___y_680_;
v_a_658_ = v_a_697_;
goto v___jp_651_;
}
}
}
v___jp_698_:
{
lean_object* v___x_704_; lean_object* v___x_705_; 
v___x_704_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_toJson___closed__5));
v___x_705_ = l_Lake_JsonObject_getJson_x3f(v_a_474_, v___x_704_);
if (lean_obj_tag(v___x_705_) == 0)
{
lean_object* v___x_706_; 
v___x_706_ = lean_box(0);
v___y_676_ = v___y_699_;
v___y_677_ = v___y_700_;
v___y_678_ = v___y_701_;
v___y_679_ = v___y_702_;
v___y_680_ = v_a_703_;
v_a_681_ = v___x_706_;
goto v___jp_675_;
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
lean_dec_ref(v___y_702_);
lean_dec(v___y_701_);
lean_dec(v___y_700_);
lean_dec(v___y_699_);
lean_dec(v___x_501_);
lean_del_object(v___x_495_);
lean_dec(v_a_493_);
lean_del_object(v___x_480_);
lean_dec(v_a_474_);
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
v___x_713_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__10));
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
v___y_676_ = v___y_699_;
v___y_677_ = v___y_700_;
v___y_678_ = v___y_701_;
v___y_679_ = v___y_702_;
v___y_680_ = v_a_703_;
v_a_681_ = v_a_719_;
goto v___jp_675_;
}
}
}
v___jp_720_:
{
lean_object* v___x_725_; lean_object* v___x_726_; 
v___x_725_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_find_x3f___closed__6));
v___x_726_ = l_Lake_JsonObject_getJson_x3f(v_a_474_, v___x_725_);
if (lean_obj_tag(v___x_726_) == 0)
{
lean_object* v___x_727_; 
v___x_727_ = lean_box(0);
v___y_699_ = v___y_721_;
v___y_700_ = v___y_722_;
v___y_701_ = v_a_724_;
v___y_702_ = v___y_723_;
v_a_703_ = v___x_727_;
goto v___jp_698_;
}
else
{
lean_object* v_val_728_; lean_object* v___x_729_; 
v_val_728_ = lean_ctor_get(v___x_726_, 0);
lean_inc(v_val_728_);
lean_dec_ref_known(v___x_726_, 1);
v___x_729_ = l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__3(v_val_728_);
if (lean_obj_tag(v___x_729_) == 0)
{
lean_object* v_a_730_; lean_object* v___x_732_; uint8_t v_isShared_733_; uint8_t v_isSharedCheck_739_; 
lean_dec(v_a_724_);
lean_dec_ref(v___y_723_);
lean_dec(v___y_722_);
lean_dec(v___y_721_);
lean_dec(v___x_501_);
lean_del_object(v___x_495_);
lean_dec(v_a_493_);
lean_del_object(v___x_480_);
lean_dec(v_a_474_);
v_a_730_ = lean_ctor_get(v___x_729_, 0);
v_isSharedCheck_739_ = !lean_is_exclusive(v___x_729_);
if (v_isSharedCheck_739_ == 0)
{
v___x_732_ = v___x_729_;
v_isShared_733_ = v_isSharedCheck_739_;
goto v_resetjp_731_;
}
else
{
lean_inc(v_a_730_);
lean_dec(v___x_729_);
v___x_732_ = lean_box(0);
v_isShared_733_ = v_isSharedCheck_739_;
goto v_resetjp_731_;
}
v_resetjp_731_:
{
lean_object* v___x_734_; lean_object* v___x_735_; lean_object* v___x_737_; 
v___x_734_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__11));
v___x_735_ = lean_string_append(v___x_734_, v_a_730_);
lean_dec(v_a_730_);
if (v_isShared_733_ == 0)
{
lean_ctor_set(v___x_732_, 0, v___x_735_);
v___x_737_ = v___x_732_;
goto v_reusejp_736_;
}
else
{
lean_object* v_reuseFailAlloc_738_; 
v_reuseFailAlloc_738_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_738_, 0, v___x_735_);
v___x_737_ = v_reuseFailAlloc_738_;
goto v_reusejp_736_;
}
v_reusejp_736_:
{
return v___x_737_;
}
}
}
else
{
lean_object* v_a_740_; 
v_a_740_ = lean_ctor_get(v___x_729_, 0);
lean_inc(v_a_740_);
lean_dec_ref_known(v___x_729_, 1);
v___y_699_ = v___y_721_;
v___y_700_ = v___y_722_;
v___y_701_ = v_a_724_;
v___y_702_ = v___y_723_;
v_a_703_ = v_a_740_;
goto v___jp_698_;
}
}
}
v___jp_741_:
{
lean_object* v___x_745_; lean_object* v___x_746_; 
v___x_745_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_toJson___closed__6));
v___x_746_ = l_Lake_JsonObject_getJson_x3f(v_a_474_, v___x_745_);
if (lean_obj_tag(v___x_746_) == 0)
{
lean_object* v___x_747_; 
v___x_747_ = lean_box(0);
v___y_721_ = v___y_742_;
v___y_722_ = v_a_744_;
v___y_723_ = v___y_743_;
v_a_724_ = v___x_747_;
goto v___jp_720_;
}
else
{
lean_object* v_val_748_; lean_object* v___x_749_; 
v_val_748_ = lean_ctor_get(v___x_746_, 0);
lean_inc(v_val_748_);
lean_dec_ref_known(v___x_746_, 1);
v___x_749_ = l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__3(v_val_748_);
if (lean_obj_tag(v___x_749_) == 0)
{
lean_object* v_a_750_; lean_object* v___x_752_; uint8_t v_isShared_753_; uint8_t v_isSharedCheck_759_; 
lean_dec(v_a_744_);
lean_dec_ref(v___y_743_);
lean_dec(v___y_742_);
lean_dec(v___x_501_);
lean_del_object(v___x_495_);
lean_dec(v_a_493_);
lean_del_object(v___x_480_);
lean_dec(v_a_474_);
v_a_750_ = lean_ctor_get(v___x_749_, 0);
v_isSharedCheck_759_ = !lean_is_exclusive(v___x_749_);
if (v_isSharedCheck_759_ == 0)
{
v___x_752_ = v___x_749_;
v_isShared_753_ = v_isSharedCheck_759_;
goto v_resetjp_751_;
}
else
{
lean_inc(v_a_750_);
lean_dec(v___x_749_);
v___x_752_ = lean_box(0);
v_isShared_753_ = v_isSharedCheck_759_;
goto v_resetjp_751_;
}
v_resetjp_751_:
{
lean_object* v___x_754_; lean_object* v___x_755_; lean_object* v___x_757_; 
v___x_754_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__12));
v___x_755_ = lean_string_append(v___x_754_, v_a_750_);
lean_dec(v_a_750_);
if (v_isShared_753_ == 0)
{
lean_ctor_set(v___x_752_, 0, v___x_755_);
v___x_757_ = v___x_752_;
goto v_reusejp_756_;
}
else
{
lean_object* v_reuseFailAlloc_758_; 
v_reuseFailAlloc_758_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_758_, 0, v___x_755_);
v___x_757_ = v_reuseFailAlloc_758_;
goto v_reusejp_756_;
}
v_reusejp_756_:
{
return v___x_757_;
}
}
}
else
{
lean_object* v_a_760_; 
v_a_760_ = lean_ctor_get(v___x_749_, 0);
lean_inc(v_a_760_);
lean_dec_ref_known(v___x_749_, 1);
v___y_721_ = v___y_742_;
v___y_722_ = v_a_744_;
v___y_723_ = v___y_743_;
v_a_724_ = v_a_760_;
goto v___jp_720_;
}
}
}
v___jp_761_:
{
lean_object* v___x_763_; lean_object* v___x_764_; 
v___x_763_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_toJson___closed__9));
v___x_764_ = l_Lake_JsonObject_getJson_x3f(v_a_474_, v___x_763_);
if (lean_obj_tag(v___x_764_) == 0)
{
lean_object* v___x_765_; 
lean_dec(v_a_762_);
lean_dec(v___x_501_);
lean_del_object(v___x_495_);
lean_dec(v_a_493_);
lean_del_object(v___x_480_);
lean_dec(v_a_474_);
v___x_765_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__14));
return v___x_765_;
}
else
{
lean_object* v_val_766_; lean_object* v___x_767_; 
v_val_766_ = lean_ctor_get(v___x_764_, 0);
lean_inc(v_val_766_);
lean_dec_ref_known(v___x_764_, 1);
v___x_767_ = l_Lake_ArtifactDescr_fromJson_x3f(v_val_766_);
if (lean_obj_tag(v___x_767_) == 0)
{
lean_object* v_a_768_; lean_object* v___x_770_; uint8_t v_isShared_771_; uint8_t v_isSharedCheck_777_; 
lean_dec(v_a_762_);
lean_dec(v___x_501_);
lean_del_object(v___x_495_);
lean_dec(v_a_493_);
lean_del_object(v___x_480_);
lean_dec(v_a_474_);
v_a_768_ = lean_ctor_get(v___x_767_, 0);
v_isSharedCheck_777_ = !lean_is_exclusive(v___x_767_);
if (v_isSharedCheck_777_ == 0)
{
v___x_770_ = v___x_767_;
v_isShared_771_ = v_isSharedCheck_777_;
goto v_resetjp_769_;
}
else
{
lean_inc(v_a_768_);
lean_dec(v___x_767_);
v___x_770_ = lean_box(0);
v_isShared_771_ = v_isSharedCheck_777_;
goto v_resetjp_769_;
}
v_resetjp_769_:
{
lean_object* v___x_772_; lean_object* v___x_773_; lean_object* v___x_775_; 
v___x_772_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__15));
v___x_773_ = lean_string_append(v___x_772_, v_a_768_);
lean_dec(v_a_768_);
if (v_isShared_771_ == 0)
{
lean_ctor_set(v___x_770_, 0, v___x_773_);
v___x_775_ = v___x_770_;
goto v_reusejp_774_;
}
else
{
lean_object* v_reuseFailAlloc_776_; 
v_reuseFailAlloc_776_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_776_, 0, v___x_773_);
v___x_775_ = v_reuseFailAlloc_776_;
goto v_reusejp_774_;
}
v_reusejp_774_:
{
return v___x_775_;
}
}
}
else
{
lean_object* v_a_778_; lean_object* v___x_779_; lean_object* v___x_780_; 
v_a_778_ = lean_ctor_get(v___x_767_, 0);
lean_inc(v_a_778_);
lean_dec_ref_known(v___x_767_, 1);
v___x_779_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_toJson___closed__10));
v___x_780_ = l_Lake_JsonObject_getJson_x3f(v_a_474_, v___x_779_);
if (lean_obj_tag(v___x_780_) == 0)
{
lean_object* v___x_781_; 
v___x_781_ = lean_box(0);
v___y_742_ = v_a_762_;
v___y_743_ = v_a_778_;
v_a_744_ = v___x_781_;
goto v___jp_741_;
}
else
{
lean_object* v_val_782_; lean_object* v___x_783_; 
v_val_782_ = lean_ctor_get(v___x_780_, 0);
lean_inc(v_val_782_);
lean_dec_ref_known(v___x_780_, 1);
v___x_783_ = l_Lean_Option_fromJson_x3f___at___00Lake_ModuleOutputDescrs_fromJson_x3f_spec__3(v_val_782_);
if (lean_obj_tag(v___x_783_) == 0)
{
lean_object* v_a_784_; lean_object* v___x_786_; uint8_t v_isShared_787_; uint8_t v_isSharedCheck_793_; 
lean_dec(v_a_778_);
lean_dec(v_a_762_);
lean_dec(v___x_501_);
lean_del_object(v___x_495_);
lean_dec(v_a_493_);
lean_del_object(v___x_480_);
lean_dec(v_a_474_);
v_a_784_ = lean_ctor_get(v___x_783_, 0);
v_isSharedCheck_793_ = !lean_is_exclusive(v___x_783_);
if (v_isSharedCheck_793_ == 0)
{
v___x_786_ = v___x_783_;
v_isShared_787_ = v_isSharedCheck_793_;
goto v_resetjp_785_;
}
else
{
lean_inc(v_a_784_);
lean_dec(v___x_783_);
v___x_786_ = lean_box(0);
v_isShared_787_ = v_isSharedCheck_793_;
goto v_resetjp_785_;
}
v_resetjp_785_:
{
lean_object* v___x_788_; lean_object* v___x_789_; lean_object* v___x_791_; 
v___x_788_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_fromJson_x3f___closed__16));
v___x_789_ = lean_string_append(v___x_788_, v_a_784_);
lean_dec(v_a_784_);
if (v_isShared_787_ == 0)
{
lean_ctor_set(v___x_786_, 0, v___x_789_);
v___x_791_ = v___x_786_;
goto v_reusejp_790_;
}
else
{
lean_object* v_reuseFailAlloc_792_; 
v_reuseFailAlloc_792_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_792_, 0, v___x_789_);
v___x_791_ = v_reuseFailAlloc_792_;
goto v_reusejp_790_;
}
v_reusejp_790_:
{
return v___x_791_;
}
}
}
else
{
lean_object* v_a_794_; 
v_a_794_ = lean_ctor_get(v___x_783_, 0);
lean_inc(v_a_794_);
lean_dec_ref_known(v___x_783_, 1);
v___y_742_ = v_a_762_;
v___y_743_ = v_a_778_;
v_a_744_ = v_a_794_;
goto v___jp_741_;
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
LEAN_EXPORT uint8_t l_Lake_ModuleOutputDescrs_sameOutputs___lam__0(uint8_t v___x_815_, lean_object* v_a_x3f_816_, lean_object* v_b_x3f_817_){
_start:
{
if (lean_obj_tag(v_a_x3f_816_) == 1)
{
if (lean_obj_tag(v_b_x3f_817_) == 1)
{
lean_object* v_val_818_; lean_object* v_val_819_; uint64_t v_hash_820_; uint64_t v_hash_821_; uint8_t v___x_822_; 
v_val_818_ = lean_ctor_get(v_a_x3f_816_, 0);
v_val_819_ = lean_ctor_get(v_b_x3f_817_, 0);
v_hash_820_ = lean_ctor_get_uint64(v_val_818_, sizeof(void*)*1);
v_hash_821_ = lean_ctor_get_uint64(v_val_819_, sizeof(void*)*1);
v___x_822_ = lean_uint64_dec_eq(v_hash_820_, v_hash_821_);
return v___x_822_;
}
else
{
return v___x_815_;
}
}
else
{
return v___x_815_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_ModuleOutputDescrs_sameOutputs___lam__0___boxed(lean_object* v___x_823_, lean_object* v_a_x3f_824_, lean_object* v_b_x3f_825_){
_start:
{
uint8_t v___x_454__boxed_826_; uint8_t v_res_827_; lean_object* v_r_828_; 
v___x_454__boxed_826_ = lean_unbox(v___x_823_);
v_res_827_ = l_Lake_ModuleOutputDescrs_sameOutputs___lam__0(v___x_454__boxed_826_, v_a_x3f_824_, v_b_x3f_825_);
lean_dec(v_b_x3f_825_);
lean_dec(v_a_x3f_824_);
v_r_828_ = lean_box(v_res_827_);
return v_r_828_;
}
}
LEAN_EXPORT uint8_t l_Lake_ModuleOutputDescrs_sameOutputs(lean_object* v_traced_829_, lean_object* v_made_830_){
_start:
{
lean_object* v_olean_831_; lean_object* v_olean_832_; lean_object* v_oleanServer_x3f_833_; lean_object* v_oleanPrivate_x3f_834_; lean_object* v_ilean_835_; lean_object* v_irSig_x3f_836_; lean_object* v_ir_x3f_837_; lean_object* v_c_x3f_838_; lean_object* v_bc_x3f_839_; lean_object* v_reads_x3f_840_; lean_object* v_qcontrib_x3f_841_; uint64_t v_hash_842_; lean_object* v_oleanServer_x3f_843_; lean_object* v_oleanPrivate_x3f_844_; lean_object* v_ilean_845_; lean_object* v_irSig_x3f_846_; lean_object* v_ir_x3f_847_; lean_object* v_c_x3f_848_; lean_object* v_bc_x3f_849_; lean_object* v_reads_x3f_850_; lean_object* v_qcontrib_x3f_851_; uint64_t v_hash_852_; uint8_t v___x_853_; 
v_olean_831_ = lean_ctor_get(v_traced_829_, 0);
v_olean_832_ = lean_ctor_get(v_made_830_, 0);
v_oleanServer_x3f_833_ = lean_ctor_get(v_traced_829_, 1);
v_oleanPrivate_x3f_834_ = lean_ctor_get(v_traced_829_, 2);
v_ilean_835_ = lean_ctor_get(v_traced_829_, 3);
v_irSig_x3f_836_ = lean_ctor_get(v_traced_829_, 4);
v_ir_x3f_837_ = lean_ctor_get(v_traced_829_, 5);
v_c_x3f_838_ = lean_ctor_get(v_traced_829_, 6);
v_bc_x3f_839_ = lean_ctor_get(v_traced_829_, 7);
v_reads_x3f_840_ = lean_ctor_get(v_traced_829_, 9);
v_qcontrib_x3f_841_ = lean_ctor_get(v_traced_829_, 10);
v_hash_842_ = lean_ctor_get_uint64(v_olean_831_, sizeof(void*)*1);
v_oleanServer_x3f_843_ = lean_ctor_get(v_made_830_, 1);
v_oleanPrivate_x3f_844_ = lean_ctor_get(v_made_830_, 2);
v_ilean_845_ = lean_ctor_get(v_made_830_, 3);
v_irSig_x3f_846_ = lean_ctor_get(v_made_830_, 4);
v_ir_x3f_847_ = lean_ctor_get(v_made_830_, 5);
v_c_x3f_848_ = lean_ctor_get(v_made_830_, 6);
v_bc_x3f_849_ = lean_ctor_get(v_made_830_, 7);
v_reads_x3f_850_ = lean_ctor_get(v_made_830_, 9);
v_qcontrib_x3f_851_ = lean_ctor_get(v_made_830_, 10);
v_hash_852_ = lean_ctor_get_uint64(v_olean_832_, sizeof(void*)*1);
v___x_853_ = lean_uint64_dec_eq(v_hash_842_, v_hash_852_);
if (v___x_853_ == 0)
{
return v___x_853_;
}
else
{
uint64_t v_hash_854_; uint64_t v_hash_855_; uint8_t v___x_856_; 
v_hash_854_ = lean_ctor_get_uint64(v_ilean_835_, sizeof(void*)*1);
v_hash_855_ = lean_ctor_get_uint64(v_ilean_845_, sizeof(void*)*1);
v___x_856_ = lean_uint64_dec_eq(v_hash_854_, v_hash_855_);
if (v___x_856_ == 0)
{
return v___x_856_;
}
else
{
uint8_t v___x_857_; 
v___x_857_ = l_Lake_ModuleOutputDescrs_sameOutputs___lam__0(v___x_856_, v_oleanServer_x3f_833_, v_oleanServer_x3f_843_);
if (v___x_857_ == 0)
{
return v___x_857_;
}
else
{
uint8_t v___x_858_; 
v___x_858_ = l_Lake_ModuleOutputDescrs_sameOutputs___lam__0(v___x_856_, v_oleanPrivate_x3f_834_, v_oleanPrivate_x3f_844_);
if (v___x_858_ == 0)
{
return v___x_858_;
}
else
{
uint8_t v___x_859_; 
v___x_859_ = l_Lake_ModuleOutputDescrs_sameOutputs___lam__0(v___x_856_, v_irSig_x3f_836_, v_irSig_x3f_846_);
if (v___x_859_ == 0)
{
return v___x_859_;
}
else
{
uint8_t v___x_860_; 
v___x_860_ = l_Lake_ModuleOutputDescrs_sameOutputs___lam__0(v___x_856_, v_ir_x3f_837_, v_ir_x3f_847_);
if (v___x_860_ == 0)
{
return v___x_860_;
}
else
{
uint8_t v___x_861_; 
v___x_861_ = l_Lake_ModuleOutputDescrs_sameOutputs___lam__0(v___x_856_, v_c_x3f_838_, v_c_x3f_848_);
if (v___x_861_ == 0)
{
return v___x_861_;
}
else
{
uint8_t v___x_862_; 
v___x_862_ = l_Lake_ModuleOutputDescrs_sameOutputs___lam__0(v___x_856_, v_bc_x3f_839_, v_bc_x3f_849_);
if (v___x_862_ == 0)
{
return v___x_862_;
}
else
{
uint8_t v___x_863_; 
v___x_863_ = l_Lake_ModuleOutputDescrs_sameOutputs___lam__0(v___x_856_, v_reads_x3f_840_, v_reads_x3f_850_);
if (v___x_863_ == 0)
{
return v___x_863_;
}
else
{
uint8_t v___x_864_; 
v___x_864_ = l_Lake_ModuleOutputDescrs_sameOutputs___lam__0(v___x_856_, v_qcontrib_x3f_841_, v_qcontrib_x3f_851_);
return v___x_864_;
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
LEAN_EXPORT lean_object* l_Lake_ModuleOutputDescrs_sameOutputs___boxed(lean_object* v_traced_865_, lean_object* v_made_866_){
_start:
{
uint8_t v_res_867_; lean_object* v_r_868_; 
v_res_867_ = l_Lake_ModuleOutputDescrs_sameOutputs(v_traced_865_, v_made_866_);
lean_dec_ref(v_made_866_);
lean_dec_ref(v_traced_865_);
v_r_868_ = lean_box(v_res_867_);
return v_r_868_;
}
}
LEAN_EXPORT lean_object* l_Lake_ModuleOutputArtifacts_descrs(lean_object* v_arts_869_){
_start:
{
lean_object* v_olean_870_; uint8_t v_isModule_871_; lean_object* v_oleanServer_x3f_872_; lean_object* v_oleanPrivate_x3f_873_; lean_object* v_ilean_874_; lean_object* v_irSig_x3f_875_; lean_object* v_ir_x3f_876_; lean_object* v_c_x3f_877_; lean_object* v_bc_x3f_878_; lean_object* v_ltar_x3f_879_; lean_object* v_reads_x3f_880_; lean_object* v_qcontrib_x3f_881_; lean_object* v_contribSha256_x3f_882_; lean_object* v_heldEntry_x3f_883_; lean_object* v_descr_884_; lean_object* v___y_886_; lean_object* v___y_887_; lean_object* v___y_888_; lean_object* v___y_889_; lean_object* v___y_890_; lean_object* v___y_891_; lean_object* v___y_892_; lean_object* v___y_893_; lean_object* v___y_894_; lean_object* v___y_908_; lean_object* v___y_909_; lean_object* v___y_910_; lean_object* v___y_911_; lean_object* v___y_912_; lean_object* v___y_913_; lean_object* v___y_914_; lean_object* v___y_915_; lean_object* v___y_927_; lean_object* v___y_928_; lean_object* v___y_929_; lean_object* v___y_930_; lean_object* v___y_931_; lean_object* v___y_932_; lean_object* v___y_933_; lean_object* v___y_945_; lean_object* v___y_946_; lean_object* v___y_947_; lean_object* v___y_948_; lean_object* v___y_949_; lean_object* v___y_950_; lean_object* v___y_962_; lean_object* v___y_963_; lean_object* v___y_964_; lean_object* v___y_965_; lean_object* v___y_966_; lean_object* v___y_978_; lean_object* v___y_979_; lean_object* v___y_980_; lean_object* v___y_981_; lean_object* v___y_993_; lean_object* v___y_994_; lean_object* v___y_1008_; 
v_olean_870_ = lean_ctor_get(v_arts_869_, 0);
lean_inc_ref(v_olean_870_);
v_isModule_871_ = lean_ctor_get_uint8(v_arts_869_, sizeof(void*)*14);
v_oleanServer_x3f_872_ = lean_ctor_get(v_arts_869_, 1);
lean_inc(v_oleanServer_x3f_872_);
v_oleanPrivate_x3f_873_ = lean_ctor_get(v_arts_869_, 2);
lean_inc(v_oleanPrivate_x3f_873_);
v_ilean_874_ = lean_ctor_get(v_arts_869_, 3);
lean_inc_ref(v_ilean_874_);
v_irSig_x3f_875_ = lean_ctor_get(v_arts_869_, 4);
lean_inc(v_irSig_x3f_875_);
v_ir_x3f_876_ = lean_ctor_get(v_arts_869_, 5);
lean_inc(v_ir_x3f_876_);
v_c_x3f_877_ = lean_ctor_get(v_arts_869_, 6);
lean_inc(v_c_x3f_877_);
v_bc_x3f_878_ = lean_ctor_get(v_arts_869_, 7);
lean_inc(v_bc_x3f_878_);
v_ltar_x3f_879_ = lean_ctor_get(v_arts_869_, 8);
lean_inc(v_ltar_x3f_879_);
v_reads_x3f_880_ = lean_ctor_get(v_arts_869_, 10);
lean_inc(v_reads_x3f_880_);
v_qcontrib_x3f_881_ = lean_ctor_get(v_arts_869_, 11);
lean_inc(v_qcontrib_x3f_881_);
v_contribSha256_x3f_882_ = lean_ctor_get(v_arts_869_, 12);
lean_inc(v_contribSha256_x3f_882_);
v_heldEntry_x3f_883_ = lean_ctor_get(v_arts_869_, 13);
lean_inc(v_heldEntry_x3f_883_);
lean_dec_ref(v_arts_869_);
v_descr_884_ = lean_ctor_get(v_olean_870_, 0);
lean_inc_ref(v_descr_884_);
lean_dec_ref(v_olean_870_);
if (lean_obj_tag(v_oleanServer_x3f_872_) == 0)
{
lean_object* v___x_1019_; 
v___x_1019_ = lean_box(0);
v___y_1008_ = v___x_1019_;
goto v___jp_1007_;
}
else
{
lean_object* v_val_1020_; lean_object* v___x_1022_; uint8_t v_isShared_1023_; uint8_t v_isSharedCheck_1028_; 
v_val_1020_ = lean_ctor_get(v_oleanServer_x3f_872_, 0);
v_isSharedCheck_1028_ = !lean_is_exclusive(v_oleanServer_x3f_872_);
if (v_isSharedCheck_1028_ == 0)
{
v___x_1022_ = v_oleanServer_x3f_872_;
v_isShared_1023_ = v_isSharedCheck_1028_;
goto v_resetjp_1021_;
}
else
{
lean_inc(v_val_1020_);
lean_dec(v_oleanServer_x3f_872_);
v___x_1022_ = lean_box(0);
v_isShared_1023_ = v_isSharedCheck_1028_;
goto v_resetjp_1021_;
}
v_resetjp_1021_:
{
lean_object* v_descr_1024_; lean_object* v___x_1026_; 
v_descr_1024_ = lean_ctor_get(v_val_1020_, 0);
lean_inc_ref(v_descr_1024_);
lean_dec(v_val_1020_);
if (v_isShared_1023_ == 0)
{
lean_ctor_set(v___x_1022_, 0, v_descr_1024_);
v___x_1026_ = v___x_1022_;
goto v_reusejp_1025_;
}
else
{
lean_object* v_reuseFailAlloc_1027_; 
v_reuseFailAlloc_1027_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1027_, 0, v_descr_1024_);
v___x_1026_ = v_reuseFailAlloc_1027_;
goto v_reusejp_1025_;
}
v_reusejp_1025_:
{
v___y_1008_ = v___x_1026_;
goto v___jp_1007_;
}
}
}
v___jp_885_:
{
if (lean_obj_tag(v_qcontrib_x3f_881_) == 0)
{
lean_object* v___x_895_; lean_object* v___x_896_; 
v___x_895_ = lean_box(0);
v___x_896_ = lean_alloc_ctor(0, 13, 1);
lean_ctor_set(v___x_896_, 0, v_descr_884_);
lean_ctor_set(v___x_896_, 1, v___y_887_);
lean_ctor_set(v___x_896_, 2, v___y_891_);
lean_ctor_set(v___x_896_, 3, v___y_886_);
lean_ctor_set(v___x_896_, 4, v___y_890_);
lean_ctor_set(v___x_896_, 5, v___y_888_);
lean_ctor_set(v___x_896_, 6, v___y_893_);
lean_ctor_set(v___x_896_, 7, v___y_892_);
lean_ctor_set(v___x_896_, 8, v___y_889_);
lean_ctor_set(v___x_896_, 9, v___y_894_);
lean_ctor_set(v___x_896_, 10, v___x_895_);
lean_ctor_set(v___x_896_, 11, v_contribSha256_x3f_882_);
lean_ctor_set(v___x_896_, 12, v_heldEntry_x3f_883_);
lean_ctor_set_uint8(v___x_896_, sizeof(void*)*13, v_isModule_871_);
return v___x_896_;
}
else
{
lean_object* v_val_897_; lean_object* v___x_899_; uint8_t v_isShared_900_; uint8_t v_isSharedCheck_906_; 
v_val_897_ = lean_ctor_get(v_qcontrib_x3f_881_, 0);
v_isSharedCheck_906_ = !lean_is_exclusive(v_qcontrib_x3f_881_);
if (v_isSharedCheck_906_ == 0)
{
v___x_899_ = v_qcontrib_x3f_881_;
v_isShared_900_ = v_isSharedCheck_906_;
goto v_resetjp_898_;
}
else
{
lean_inc(v_val_897_);
lean_dec(v_qcontrib_x3f_881_);
v___x_899_ = lean_box(0);
v_isShared_900_ = v_isSharedCheck_906_;
goto v_resetjp_898_;
}
v_resetjp_898_:
{
lean_object* v_descr_901_; lean_object* v___x_903_; 
v_descr_901_ = lean_ctor_get(v_val_897_, 0);
lean_inc_ref(v_descr_901_);
lean_dec(v_val_897_);
if (v_isShared_900_ == 0)
{
lean_ctor_set(v___x_899_, 0, v_descr_901_);
v___x_903_ = v___x_899_;
goto v_reusejp_902_;
}
else
{
lean_object* v_reuseFailAlloc_905_; 
v_reuseFailAlloc_905_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_905_, 0, v_descr_901_);
v___x_903_ = v_reuseFailAlloc_905_;
goto v_reusejp_902_;
}
v_reusejp_902_:
{
lean_object* v___x_904_; 
v___x_904_ = lean_alloc_ctor(0, 13, 1);
lean_ctor_set(v___x_904_, 0, v_descr_884_);
lean_ctor_set(v___x_904_, 1, v___y_887_);
lean_ctor_set(v___x_904_, 2, v___y_891_);
lean_ctor_set(v___x_904_, 3, v___y_886_);
lean_ctor_set(v___x_904_, 4, v___y_890_);
lean_ctor_set(v___x_904_, 5, v___y_888_);
lean_ctor_set(v___x_904_, 6, v___y_893_);
lean_ctor_set(v___x_904_, 7, v___y_892_);
lean_ctor_set(v___x_904_, 8, v___y_889_);
lean_ctor_set(v___x_904_, 9, v___y_894_);
lean_ctor_set(v___x_904_, 10, v___x_903_);
lean_ctor_set(v___x_904_, 11, v_contribSha256_x3f_882_);
lean_ctor_set(v___x_904_, 12, v_heldEntry_x3f_883_);
lean_ctor_set_uint8(v___x_904_, sizeof(void*)*13, v_isModule_871_);
return v___x_904_;
}
}
}
}
v___jp_907_:
{
if (lean_obj_tag(v_reads_x3f_880_) == 0)
{
lean_object* v___x_916_; 
v___x_916_ = lean_box(0);
v___y_886_ = v___y_908_;
v___y_887_ = v___y_910_;
v___y_888_ = v___y_909_;
v___y_889_ = v___y_915_;
v___y_890_ = v___y_911_;
v___y_891_ = v___y_913_;
v___y_892_ = v___y_912_;
v___y_893_ = v___y_914_;
v___y_894_ = v___x_916_;
goto v___jp_885_;
}
else
{
lean_object* v_val_917_; lean_object* v___x_919_; uint8_t v_isShared_920_; uint8_t v_isSharedCheck_925_; 
v_val_917_ = lean_ctor_get(v_reads_x3f_880_, 0);
v_isSharedCheck_925_ = !lean_is_exclusive(v_reads_x3f_880_);
if (v_isSharedCheck_925_ == 0)
{
v___x_919_ = v_reads_x3f_880_;
v_isShared_920_ = v_isSharedCheck_925_;
goto v_resetjp_918_;
}
else
{
lean_inc(v_val_917_);
lean_dec(v_reads_x3f_880_);
v___x_919_ = lean_box(0);
v_isShared_920_ = v_isSharedCheck_925_;
goto v_resetjp_918_;
}
v_resetjp_918_:
{
lean_object* v_descr_921_; lean_object* v___x_923_; 
v_descr_921_ = lean_ctor_get(v_val_917_, 0);
lean_inc_ref(v_descr_921_);
lean_dec(v_val_917_);
if (v_isShared_920_ == 0)
{
lean_ctor_set(v___x_919_, 0, v_descr_921_);
v___x_923_ = v___x_919_;
goto v_reusejp_922_;
}
else
{
lean_object* v_reuseFailAlloc_924_; 
v_reuseFailAlloc_924_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_924_, 0, v_descr_921_);
v___x_923_ = v_reuseFailAlloc_924_;
goto v_reusejp_922_;
}
v_reusejp_922_:
{
v___y_886_ = v___y_908_;
v___y_887_ = v___y_910_;
v___y_888_ = v___y_909_;
v___y_889_ = v___y_915_;
v___y_890_ = v___y_911_;
v___y_891_ = v___y_913_;
v___y_892_ = v___y_912_;
v___y_893_ = v___y_914_;
v___y_894_ = v___x_923_;
goto v___jp_885_;
}
}
}
}
v___jp_926_:
{
if (lean_obj_tag(v_ltar_x3f_879_) == 0)
{
lean_object* v___x_934_; 
v___x_934_ = lean_box(0);
v___y_908_ = v___y_927_;
v___y_909_ = v___y_929_;
v___y_910_ = v___y_928_;
v___y_911_ = v___y_930_;
v___y_912_ = v___y_933_;
v___y_913_ = v___y_931_;
v___y_914_ = v___y_932_;
v___y_915_ = v___x_934_;
goto v___jp_907_;
}
else
{
lean_object* v_val_935_; lean_object* v___x_937_; uint8_t v_isShared_938_; uint8_t v_isSharedCheck_943_; 
v_val_935_ = lean_ctor_get(v_ltar_x3f_879_, 0);
v_isSharedCheck_943_ = !lean_is_exclusive(v_ltar_x3f_879_);
if (v_isSharedCheck_943_ == 0)
{
v___x_937_ = v_ltar_x3f_879_;
v_isShared_938_ = v_isSharedCheck_943_;
goto v_resetjp_936_;
}
else
{
lean_inc(v_val_935_);
lean_dec(v_ltar_x3f_879_);
v___x_937_ = lean_box(0);
v_isShared_938_ = v_isSharedCheck_943_;
goto v_resetjp_936_;
}
v_resetjp_936_:
{
lean_object* v_descr_939_; lean_object* v___x_941_; 
v_descr_939_ = lean_ctor_get(v_val_935_, 0);
lean_inc_ref(v_descr_939_);
lean_dec(v_val_935_);
if (v_isShared_938_ == 0)
{
lean_ctor_set(v___x_937_, 0, v_descr_939_);
v___x_941_ = v___x_937_;
goto v_reusejp_940_;
}
else
{
lean_object* v_reuseFailAlloc_942_; 
v_reuseFailAlloc_942_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_942_, 0, v_descr_939_);
v___x_941_ = v_reuseFailAlloc_942_;
goto v_reusejp_940_;
}
v_reusejp_940_:
{
v___y_908_ = v___y_927_;
v___y_909_ = v___y_929_;
v___y_910_ = v___y_928_;
v___y_911_ = v___y_930_;
v___y_912_ = v___y_933_;
v___y_913_ = v___y_931_;
v___y_914_ = v___y_932_;
v___y_915_ = v___x_941_;
goto v___jp_907_;
}
}
}
}
v___jp_944_:
{
if (lean_obj_tag(v_bc_x3f_878_) == 0)
{
lean_object* v___x_951_; 
v___x_951_ = lean_box(0);
v___y_927_ = v___y_945_;
v___y_928_ = v___y_947_;
v___y_929_ = v___y_946_;
v___y_930_ = v___y_948_;
v___y_931_ = v___y_949_;
v___y_932_ = v___y_950_;
v___y_933_ = v___x_951_;
goto v___jp_926_;
}
else
{
lean_object* v_val_952_; lean_object* v___x_954_; uint8_t v_isShared_955_; uint8_t v_isSharedCheck_960_; 
v_val_952_ = lean_ctor_get(v_bc_x3f_878_, 0);
v_isSharedCheck_960_ = !lean_is_exclusive(v_bc_x3f_878_);
if (v_isSharedCheck_960_ == 0)
{
v___x_954_ = v_bc_x3f_878_;
v_isShared_955_ = v_isSharedCheck_960_;
goto v_resetjp_953_;
}
else
{
lean_inc(v_val_952_);
lean_dec(v_bc_x3f_878_);
v___x_954_ = lean_box(0);
v_isShared_955_ = v_isSharedCheck_960_;
goto v_resetjp_953_;
}
v_resetjp_953_:
{
lean_object* v_descr_956_; lean_object* v___x_958_; 
v_descr_956_ = lean_ctor_get(v_val_952_, 0);
lean_inc_ref(v_descr_956_);
lean_dec(v_val_952_);
if (v_isShared_955_ == 0)
{
lean_ctor_set(v___x_954_, 0, v_descr_956_);
v___x_958_ = v___x_954_;
goto v_reusejp_957_;
}
else
{
lean_object* v_reuseFailAlloc_959_; 
v_reuseFailAlloc_959_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_959_, 0, v_descr_956_);
v___x_958_ = v_reuseFailAlloc_959_;
goto v_reusejp_957_;
}
v_reusejp_957_:
{
v___y_927_ = v___y_945_;
v___y_928_ = v___y_947_;
v___y_929_ = v___y_946_;
v___y_930_ = v___y_948_;
v___y_931_ = v___y_949_;
v___y_932_ = v___y_950_;
v___y_933_ = v___x_958_;
goto v___jp_926_;
}
}
}
}
v___jp_961_:
{
if (lean_obj_tag(v_c_x3f_877_) == 0)
{
lean_object* v___x_967_; 
v___x_967_ = lean_box(0);
v___y_945_ = v___y_962_;
v___y_946_ = v___y_966_;
v___y_947_ = v___y_963_;
v___y_948_ = v___y_964_;
v___y_949_ = v___y_965_;
v___y_950_ = v___x_967_;
goto v___jp_944_;
}
else
{
lean_object* v_val_968_; lean_object* v___x_970_; uint8_t v_isShared_971_; uint8_t v_isSharedCheck_976_; 
v_val_968_ = lean_ctor_get(v_c_x3f_877_, 0);
v_isSharedCheck_976_ = !lean_is_exclusive(v_c_x3f_877_);
if (v_isSharedCheck_976_ == 0)
{
v___x_970_ = v_c_x3f_877_;
v_isShared_971_ = v_isSharedCheck_976_;
goto v_resetjp_969_;
}
else
{
lean_inc(v_val_968_);
lean_dec(v_c_x3f_877_);
v___x_970_ = lean_box(0);
v_isShared_971_ = v_isSharedCheck_976_;
goto v_resetjp_969_;
}
v_resetjp_969_:
{
lean_object* v_descr_972_; lean_object* v___x_974_; 
v_descr_972_ = lean_ctor_get(v_val_968_, 0);
lean_inc_ref(v_descr_972_);
lean_dec(v_val_968_);
if (v_isShared_971_ == 0)
{
lean_ctor_set(v___x_970_, 0, v_descr_972_);
v___x_974_ = v___x_970_;
goto v_reusejp_973_;
}
else
{
lean_object* v_reuseFailAlloc_975_; 
v_reuseFailAlloc_975_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_975_, 0, v_descr_972_);
v___x_974_ = v_reuseFailAlloc_975_;
goto v_reusejp_973_;
}
v_reusejp_973_:
{
v___y_945_ = v___y_962_;
v___y_946_ = v___y_966_;
v___y_947_ = v___y_963_;
v___y_948_ = v___y_964_;
v___y_949_ = v___y_965_;
v___y_950_ = v___x_974_;
goto v___jp_944_;
}
}
}
}
v___jp_977_:
{
if (lean_obj_tag(v_ir_x3f_876_) == 0)
{
lean_object* v___x_982_; 
v___x_982_ = lean_box(0);
v___y_962_ = v___y_978_;
v___y_963_ = v___y_979_;
v___y_964_ = v___y_981_;
v___y_965_ = v___y_980_;
v___y_966_ = v___x_982_;
goto v___jp_961_;
}
else
{
lean_object* v_val_983_; lean_object* v___x_985_; uint8_t v_isShared_986_; uint8_t v_isSharedCheck_991_; 
v_val_983_ = lean_ctor_get(v_ir_x3f_876_, 0);
v_isSharedCheck_991_ = !lean_is_exclusive(v_ir_x3f_876_);
if (v_isSharedCheck_991_ == 0)
{
v___x_985_ = v_ir_x3f_876_;
v_isShared_986_ = v_isSharedCheck_991_;
goto v_resetjp_984_;
}
else
{
lean_inc(v_val_983_);
lean_dec(v_ir_x3f_876_);
v___x_985_ = lean_box(0);
v_isShared_986_ = v_isSharedCheck_991_;
goto v_resetjp_984_;
}
v_resetjp_984_:
{
lean_object* v_descr_987_; lean_object* v___x_989_; 
v_descr_987_ = lean_ctor_get(v_val_983_, 0);
lean_inc_ref(v_descr_987_);
lean_dec(v_val_983_);
if (v_isShared_986_ == 0)
{
lean_ctor_set(v___x_985_, 0, v_descr_987_);
v___x_989_ = v___x_985_;
goto v_reusejp_988_;
}
else
{
lean_object* v_reuseFailAlloc_990_; 
v_reuseFailAlloc_990_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_990_, 0, v_descr_987_);
v___x_989_ = v_reuseFailAlloc_990_;
goto v_reusejp_988_;
}
v_reusejp_988_:
{
v___y_962_ = v___y_978_;
v___y_963_ = v___y_979_;
v___y_964_ = v___y_981_;
v___y_965_ = v___y_980_;
v___y_966_ = v___x_989_;
goto v___jp_961_;
}
}
}
}
v___jp_992_:
{
if (lean_obj_tag(v_irSig_x3f_875_) == 0)
{
lean_object* v_descr_995_; lean_object* v___x_996_; 
v_descr_995_ = lean_ctor_get(v_ilean_874_, 0);
lean_inc_ref(v_descr_995_);
lean_dec_ref(v_ilean_874_);
v___x_996_ = lean_box(0);
v___y_978_ = v_descr_995_;
v___y_979_ = v___y_993_;
v___y_980_ = v___y_994_;
v___y_981_ = v___x_996_;
goto v___jp_977_;
}
else
{
lean_object* v_val_997_; lean_object* v___x_999_; uint8_t v_isShared_1000_; uint8_t v_isSharedCheck_1006_; 
v_val_997_ = lean_ctor_get(v_irSig_x3f_875_, 0);
v_isSharedCheck_1006_ = !lean_is_exclusive(v_irSig_x3f_875_);
if (v_isSharedCheck_1006_ == 0)
{
v___x_999_ = v_irSig_x3f_875_;
v_isShared_1000_ = v_isSharedCheck_1006_;
goto v_resetjp_998_;
}
else
{
lean_inc(v_val_997_);
lean_dec(v_irSig_x3f_875_);
v___x_999_ = lean_box(0);
v_isShared_1000_ = v_isSharedCheck_1006_;
goto v_resetjp_998_;
}
v_resetjp_998_:
{
lean_object* v_descr_1001_; lean_object* v_descr_1002_; lean_object* v___x_1004_; 
v_descr_1001_ = lean_ctor_get(v_ilean_874_, 0);
lean_inc_ref(v_descr_1001_);
lean_dec_ref(v_ilean_874_);
v_descr_1002_ = lean_ctor_get(v_val_997_, 0);
lean_inc_ref(v_descr_1002_);
lean_dec(v_val_997_);
if (v_isShared_1000_ == 0)
{
lean_ctor_set(v___x_999_, 0, v_descr_1002_);
v___x_1004_ = v___x_999_;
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
v___y_978_ = v_descr_1001_;
v___y_979_ = v___y_993_;
v___y_980_ = v___y_994_;
v___y_981_ = v___x_1004_;
goto v___jp_977_;
}
}
}
}
v___jp_1007_:
{
if (lean_obj_tag(v_oleanPrivate_x3f_873_) == 0)
{
lean_object* v___x_1009_; 
v___x_1009_ = lean_box(0);
v___y_993_ = v___y_1008_;
v___y_994_ = v___x_1009_;
goto v___jp_992_;
}
else
{
lean_object* v_val_1010_; lean_object* v___x_1012_; uint8_t v_isShared_1013_; uint8_t v_isSharedCheck_1018_; 
v_val_1010_ = lean_ctor_get(v_oleanPrivate_x3f_873_, 0);
v_isSharedCheck_1018_ = !lean_is_exclusive(v_oleanPrivate_x3f_873_);
if (v_isSharedCheck_1018_ == 0)
{
v___x_1012_ = v_oleanPrivate_x3f_873_;
v_isShared_1013_ = v_isSharedCheck_1018_;
goto v_resetjp_1011_;
}
else
{
lean_inc(v_val_1010_);
lean_dec(v_oleanPrivate_x3f_873_);
v___x_1012_ = lean_box(0);
v_isShared_1013_ = v_isSharedCheck_1018_;
goto v_resetjp_1011_;
}
v_resetjp_1011_:
{
lean_object* v_descr_1014_; lean_object* v___x_1016_; 
v_descr_1014_ = lean_ctor_get(v_val_1010_, 0);
lean_inc_ref(v_descr_1014_);
lean_dec(v_val_1010_);
if (v_isShared_1013_ == 0)
{
lean_ctor_set(v___x_1012_, 0, v_descr_1014_);
v___x_1016_ = v___x_1012_;
goto v_reusejp_1015_;
}
else
{
lean_object* v_reuseFailAlloc_1017_; 
v_reuseFailAlloc_1017_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1017_, 0, v_descr_1014_);
v___x_1016_ = v_reuseFailAlloc_1017_;
goto v_reusejp_1015_;
}
v_reusejp_1015_:
{
v___y_993_ = v___y_1008_;
v___y_994_ = v___x_1016_;
goto v___jp_992_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_ModuleOutputArtifacts_find_x3f(lean_object* v_self_1029_, lean_object* v_x_1030_){
_start:
{
lean_object* v___x_1031_; uint8_t v___x_1032_; 
v___x_1031_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_find_x3f___closed__0));
v___x_1032_ = lean_string_dec_eq(v_x_1030_, v___x_1031_);
if (v___x_1032_ == 0)
{
lean_object* v___x_1033_; uint8_t v___x_1034_; 
v___x_1033_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_find_x3f___closed__1));
v___x_1034_ = lean_string_dec_eq(v_x_1030_, v___x_1033_);
if (v___x_1034_ == 0)
{
lean_object* v___x_1035_; uint8_t v___x_1036_; 
v___x_1035_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_find_x3f___closed__2));
v___x_1036_ = lean_string_dec_eq(v_x_1030_, v___x_1035_);
if (v___x_1036_ == 0)
{
lean_object* v___x_1037_; uint8_t v___x_1038_; 
v___x_1037_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_find_x3f___closed__3));
v___x_1038_ = lean_string_dec_eq(v_x_1030_, v___x_1037_);
if (v___x_1038_ == 0)
{
lean_object* v___x_1039_; uint8_t v___x_1040_; 
v___x_1039_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_find_x3f___closed__4));
v___x_1040_ = lean_string_dec_eq(v_x_1030_, v___x_1039_);
if (v___x_1040_ == 0)
{
lean_object* v___x_1041_; uint8_t v___x_1042_; 
v___x_1041_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_find_x3f___closed__5));
v___x_1042_ = lean_string_dec_eq(v_x_1030_, v___x_1041_);
if (v___x_1042_ == 0)
{
lean_object* v___x_1043_; uint8_t v___x_1044_; 
v___x_1043_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_find_x3f___closed__6));
v___x_1044_ = lean_string_dec_eq(v_x_1030_, v___x_1043_);
if (v___x_1044_ == 0)
{
lean_object* v___x_1045_; uint8_t v___x_1046_; 
v___x_1045_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_find_x3f___closed__7));
v___x_1046_ = lean_string_dec_eq(v_x_1030_, v___x_1045_);
if (v___x_1046_ == 0)
{
lean_object* v___x_1047_; uint8_t v___x_1048_; 
v___x_1047_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_find_x3f___closed__8));
v___x_1048_ = lean_string_dec_eq(v_x_1030_, v___x_1047_);
if (v___x_1048_ == 0)
{
lean_object* v___x_1049_; uint8_t v___x_1050_; 
v___x_1049_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_find_x3f___closed__9));
v___x_1050_ = lean_string_dec_eq(v_x_1030_, v___x_1049_);
if (v___x_1050_ == 0)
{
lean_object* v___x_1051_; uint8_t v___x_1052_; 
v___x_1051_ = ((lean_object*)(l_Lake_ModuleOutputDescrs_find_x3f___closed__10));
v___x_1052_ = lean_string_dec_eq(v_x_1030_, v___x_1051_);
if (v___x_1052_ == 0)
{
lean_object* v___x_1053_; 
v___x_1053_ = lean_box(0);
return v___x_1053_;
}
else
{
lean_object* v_qcontrib_x3f_1054_; 
v_qcontrib_x3f_1054_ = lean_ctor_get(v_self_1029_, 11);
lean_inc(v_qcontrib_x3f_1054_);
return v_qcontrib_x3f_1054_;
}
}
else
{
lean_object* v_reads_x3f_1055_; 
v_reads_x3f_1055_ = lean_ctor_get(v_self_1029_, 10);
lean_inc(v_reads_x3f_1055_);
return v_reads_x3f_1055_;
}
}
else
{
lean_object* v_ltar_x3f_1056_; 
v_ltar_x3f_1056_ = lean_ctor_get(v_self_1029_, 8);
lean_inc(v_ltar_x3f_1056_);
return v_ltar_x3f_1056_;
}
}
else
{
lean_object* v_bc_x3f_1057_; 
v_bc_x3f_1057_ = lean_ctor_get(v_self_1029_, 7);
lean_inc(v_bc_x3f_1057_);
return v_bc_x3f_1057_;
}
}
else
{
lean_object* v_c_x3f_1058_; 
v_c_x3f_1058_ = lean_ctor_get(v_self_1029_, 6);
lean_inc(v_c_x3f_1058_);
return v_c_x3f_1058_;
}
}
else
{
lean_object* v_ir_x3f_1059_; 
v_ir_x3f_1059_ = lean_ctor_get(v_self_1029_, 5);
lean_inc(v_ir_x3f_1059_);
return v_ir_x3f_1059_;
}
}
else
{
lean_object* v_irSig_x3f_1060_; 
v_irSig_x3f_1060_ = lean_ctor_get(v_self_1029_, 4);
lean_inc(v_irSig_x3f_1060_);
return v_irSig_x3f_1060_;
}
}
else
{
lean_object* v_ilean_1061_; lean_object* v___x_1062_; 
v_ilean_1061_ = lean_ctor_get(v_self_1029_, 3);
lean_inc_ref(v_ilean_1061_);
v___x_1062_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1062_, 0, v_ilean_1061_);
return v___x_1062_;
}
}
else
{
lean_object* v_oleanPrivate_x3f_1063_; 
v_oleanPrivate_x3f_1063_ = lean_ctor_get(v_self_1029_, 2);
lean_inc(v_oleanPrivate_x3f_1063_);
return v_oleanPrivate_x3f_1063_;
}
}
else
{
lean_object* v_oleanServer_x3f_1064_; 
v_oleanServer_x3f_1064_ = lean_ctor_get(v_self_1029_, 1);
lean_inc(v_oleanServer_x3f_1064_);
return v_oleanServer_x3f_1064_;
}
}
else
{
lean_object* v_olean_1065_; lean_object* v___x_1066_; 
v_olean_1065_ = lean_ctor_get(v_self_1029_, 0);
lean_inc_ref(v_olean_1065_);
v___x_1066_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1066_, 0, v_olean_1065_);
return v___x_1066_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_ModuleOutputArtifacts_find_x3f___boxed(lean_object* v_self_1067_, lean_object* v_x_1068_){
_start:
{
lean_object* v_res_1069_; 
v_res_1069_ = l_Lake_ModuleOutputArtifacts_find_x3f(v_self_1067_, v_x_1068_);
lean_dec_ref(v_x_1068_);
lean_dec_ref(v_self_1067_);
return v_res_1069_;
}
}
LEAN_EXPORT uint8_t l_Lake_ModuleOutputArtifacts_cacheSkipped(lean_object* v_arts_1070_){
_start:
{
lean_object* v_olean_1071_; lean_object* v_oleanServer_x3f_1072_; lean_object* v_oleanPrivate_x3f_1073_; lean_object* v_ilean_1074_; lean_object* v_irSig_x3f_1075_; lean_object* v_ir_x3f_1076_; lean_object* v_c_x3f_1077_; lean_object* v_bc_x3f_1078_; lean_object* v_ltar_x3f_1079_; lean_object* v_reads_x3f_1080_; lean_object* v_qcontrib_x3f_1081_; uint8_t v_cacheSkipped_1082_; 
v_olean_1071_ = lean_ctor_get(v_arts_1070_, 0);
v_oleanServer_x3f_1072_ = lean_ctor_get(v_arts_1070_, 1);
v_oleanPrivate_x3f_1073_ = lean_ctor_get(v_arts_1070_, 2);
v_ilean_1074_ = lean_ctor_get(v_arts_1070_, 3);
v_irSig_x3f_1075_ = lean_ctor_get(v_arts_1070_, 4);
v_ir_x3f_1076_ = lean_ctor_get(v_arts_1070_, 5);
v_c_x3f_1077_ = lean_ctor_get(v_arts_1070_, 6);
v_bc_x3f_1078_ = lean_ctor_get(v_arts_1070_, 7);
v_ltar_x3f_1079_ = lean_ctor_get(v_arts_1070_, 8);
v_reads_x3f_1080_ = lean_ctor_get(v_arts_1070_, 10);
v_qcontrib_x3f_1081_ = lean_ctor_get(v_arts_1070_, 11);
v_cacheSkipped_1082_ = lean_ctor_get_uint8(v_olean_1071_, sizeof(void*)*7);
if (v_cacheSkipped_1082_ == 0)
{
if (lean_obj_tag(v_oleanServer_x3f_1072_) == 0)
{
goto v___jp_1105_;
}
else
{
lean_object* v_val_1108_; uint8_t v_cacheSkipped_1109_; 
v_val_1108_ = lean_ctor_get(v_oleanServer_x3f_1072_, 0);
v_cacheSkipped_1109_ = lean_ctor_get_uint8(v_val_1108_, sizeof(void*)*7);
if (v_cacheSkipped_1109_ == 0)
{
goto v___jp_1105_;
}
else
{
return v_cacheSkipped_1109_;
}
}
}
else
{
return v_cacheSkipped_1082_;
}
v___jp_1083_:
{
if (lean_obj_tag(v_qcontrib_x3f_1081_) == 0)
{
return v_cacheSkipped_1082_;
}
else
{
lean_object* v_val_1084_; uint8_t v_cacheSkipped_1085_; 
v_val_1084_ = lean_ctor_get(v_qcontrib_x3f_1081_, 0);
v_cacheSkipped_1085_ = lean_ctor_get_uint8(v_val_1084_, sizeof(void*)*7);
return v_cacheSkipped_1085_;
}
}
v___jp_1086_:
{
if (lean_obj_tag(v_reads_x3f_1080_) == 0)
{
goto v___jp_1083_;
}
else
{
lean_object* v_val_1087_; uint8_t v_cacheSkipped_1088_; 
v_val_1087_ = lean_ctor_get(v_reads_x3f_1080_, 0);
v_cacheSkipped_1088_ = lean_ctor_get_uint8(v_val_1087_, sizeof(void*)*7);
if (v_cacheSkipped_1088_ == 0)
{
goto v___jp_1083_;
}
else
{
return v_cacheSkipped_1088_;
}
}
}
v___jp_1089_:
{
if (lean_obj_tag(v_ltar_x3f_1079_) == 0)
{
goto v___jp_1086_;
}
else
{
lean_object* v_val_1090_; uint8_t v_cacheSkipped_1091_; 
v_val_1090_ = lean_ctor_get(v_ltar_x3f_1079_, 0);
v_cacheSkipped_1091_ = lean_ctor_get_uint8(v_val_1090_, sizeof(void*)*7);
if (v_cacheSkipped_1091_ == 0)
{
goto v___jp_1086_;
}
else
{
return v_cacheSkipped_1091_;
}
}
}
v___jp_1092_:
{
if (lean_obj_tag(v_bc_x3f_1078_) == 0)
{
goto v___jp_1089_;
}
else
{
lean_object* v_val_1093_; uint8_t v_cacheSkipped_1094_; 
v_val_1093_ = lean_ctor_get(v_bc_x3f_1078_, 0);
v_cacheSkipped_1094_ = lean_ctor_get_uint8(v_val_1093_, sizeof(void*)*7);
if (v_cacheSkipped_1094_ == 0)
{
goto v___jp_1089_;
}
else
{
return v_cacheSkipped_1094_;
}
}
}
v___jp_1095_:
{
if (lean_obj_tag(v_c_x3f_1077_) == 0)
{
goto v___jp_1092_;
}
else
{
lean_object* v_val_1096_; uint8_t v_cacheSkipped_1097_; 
v_val_1096_ = lean_ctor_get(v_c_x3f_1077_, 0);
v_cacheSkipped_1097_ = lean_ctor_get_uint8(v_val_1096_, sizeof(void*)*7);
if (v_cacheSkipped_1097_ == 0)
{
goto v___jp_1092_;
}
else
{
return v_cacheSkipped_1097_;
}
}
}
v___jp_1098_:
{
if (lean_obj_tag(v_ir_x3f_1076_) == 0)
{
goto v___jp_1095_;
}
else
{
lean_object* v_val_1099_; uint8_t v_cacheSkipped_1100_; 
v_val_1099_ = lean_ctor_get(v_ir_x3f_1076_, 0);
v_cacheSkipped_1100_ = lean_ctor_get_uint8(v_val_1099_, sizeof(void*)*7);
if (v_cacheSkipped_1100_ == 0)
{
goto v___jp_1095_;
}
else
{
return v_cacheSkipped_1100_;
}
}
}
v___jp_1101_:
{
uint8_t v_cacheSkipped_1102_; 
v_cacheSkipped_1102_ = lean_ctor_get_uint8(v_ilean_1074_, sizeof(void*)*7);
if (v_cacheSkipped_1102_ == 0)
{
if (lean_obj_tag(v_irSig_x3f_1075_) == 0)
{
goto v___jp_1098_;
}
else
{
lean_object* v_val_1103_; uint8_t v_cacheSkipped_1104_; 
v_val_1103_ = lean_ctor_get(v_irSig_x3f_1075_, 0);
v_cacheSkipped_1104_ = lean_ctor_get_uint8(v_val_1103_, sizeof(void*)*7);
if (v_cacheSkipped_1104_ == 0)
{
goto v___jp_1098_;
}
else
{
return v_cacheSkipped_1104_;
}
}
}
else
{
return v_cacheSkipped_1102_;
}
}
v___jp_1105_:
{
if (lean_obj_tag(v_oleanPrivate_x3f_1073_) == 0)
{
goto v___jp_1101_;
}
else
{
lean_object* v_val_1106_; uint8_t v_cacheSkipped_1107_; 
v_val_1106_ = lean_ctor_get(v_oleanPrivate_x3f_1073_, 0);
v_cacheSkipped_1107_ = lean_ctor_get_uint8(v_val_1106_, sizeof(void*)*7);
if (v_cacheSkipped_1107_ == 0)
{
goto v___jp_1101_;
}
else
{
return v_cacheSkipped_1107_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_ModuleOutputArtifacts_cacheSkipped___boxed(lean_object* v_arts_1110_){
_start:
{
uint8_t v_res_1111_; lean_object* v_r_1112_; 
v_res_1111_ = l_Lake_ModuleOutputArtifacts_cacheSkipped(v_arts_1110_);
lean_dec_ref(v_arts_1110_);
v_r_1112_ = lean_box(v_res_1111_);
return v_r_1112_;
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
