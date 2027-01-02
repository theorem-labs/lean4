// Lean compiler output
// Module: Lean.Setup
// Imports: public import Lean.Data.Json.Parser public import Lean.Util.LeanOptions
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
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Lean_Name_reprPrec(lean_object*, lean_object*);
lean_object* l_Bool_repr___redArg(uint8_t);
lean_object* lean_string_length(lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_List_foldl___at___00Array_appendList_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Json_mkObj(lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
uint8_t l_System_FilePath_isAbsolute(lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_System_FilePath_join(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* l_Std_Format_fill(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* l_String_quote(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Lean_instReprLeanOptions_repr___redArg(lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Json_getObjValD(lean_object*, lean_object*);
lean_object* l_Lean_Name_fromJson_x3f(lean_object*);
lean_object* l_Lean_Json_getBool_x3f(lean_object*);
lean_object* l_Lean_Json_pretty(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Json_getStr_x3f(lean_object*);
uint8_t lean_string_compare(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Option_fromJson_x3f(lean_object*, lean_object*, lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
lean_object* l_Lean_instFromJsonFilePath___lam__0(lean_object*);
lean_object* l_Lean_Array_fromJson_x3f(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_instToJsonFilePath___lam__0(lean_object*);
lean_object* l_Lean_JsonNumber_fromNat(lean_object*);
lean_object* l_Lean_Array_fromJson_x3f___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Json_getObjValAs_x3f___redArg(lean_object*, lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* l_Lean_Json_parse(lean_object*);
lean_object* l_Lean_Json_getBool_x3f___boxed(lean_object*);
lean_object* l_Lean_NameMap_fromJson_x3f(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_instFromJsonLeanOptions;
lean_object* l_Lean_Array_toJson(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Array_toJson___redArg(lean_object*, lean_object*);
lean_object* l_IO_FS_readFile(lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_instReprImport_repr_spec__0(lean_object*);
static const lean_string_object l_Lean_instReprImport_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* l_Lean_instReprImport_repr___redArg___closed__0 = (const lean_object*)&l_Lean_instReprImport_repr___redArg___closed__0_value;
static const lean_string_object l_Lean_instReprImport_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "module"};
static const lean_object* l_Lean_instReprImport_repr___redArg___closed__1 = (const lean_object*)&l_Lean_instReprImport_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lean_instReprImport_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprImport_repr___redArg___closed__1_value)}};
static const lean_object* l_Lean_instReprImport_repr___redArg___closed__2 = (const lean_object*)&l_Lean_instReprImport_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lean_instReprImport_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instReprImport_repr___redArg___closed__2_value)}};
static const lean_object* l_Lean_instReprImport_repr___redArg___closed__3 = (const lean_object*)&l_Lean_instReprImport_repr___redArg___closed__3_value;
static const lean_string_object l_Lean_instReprImport_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l_Lean_instReprImport_repr___redArg___closed__4 = (const lean_object*)&l_Lean_instReprImport_repr___redArg___closed__4_value;
static const lean_ctor_object l_Lean_instReprImport_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprImport_repr___redArg___closed__4_value)}};
static const lean_object* l_Lean_instReprImport_repr___redArg___closed__5 = (const lean_object*)&l_Lean_instReprImport_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lean_instReprImport_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprImport_repr___redArg___closed__3_value),((lean_object*)&l_Lean_instReprImport_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_instReprImport_repr___redArg___closed__6 = (const lean_object*)&l_Lean_instReprImport_repr___redArg___closed__6_value;
static lean_once_cell_t l_Lean_instReprImport_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprImport_repr___redArg___closed__7;
static const lean_string_object l_Lean_instReprImport_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Lean_instReprImport_repr___redArg___closed__8 = (const lean_object*)&l_Lean_instReprImport_repr___redArg___closed__8_value;
static const lean_ctor_object l_Lean_instReprImport_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprImport_repr___redArg___closed__8_value)}};
static const lean_object* l_Lean_instReprImport_repr___redArg___closed__9 = (const lean_object*)&l_Lean_instReprImport_repr___redArg___closed__9_value;
static const lean_string_object l_Lean_instReprImport_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "importAll"};
static const lean_object* l_Lean_instReprImport_repr___redArg___closed__10 = (const lean_object*)&l_Lean_instReprImport_repr___redArg___closed__10_value;
static const lean_ctor_object l_Lean_instReprImport_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprImport_repr___redArg___closed__10_value)}};
static const lean_object* l_Lean_instReprImport_repr___redArg___closed__11 = (const lean_object*)&l_Lean_instReprImport_repr___redArg___closed__11_value;
static lean_once_cell_t l_Lean_instReprImport_repr___redArg___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprImport_repr___redArg___closed__12;
static const lean_string_object l_Lean_instReprImport_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "isExported"};
static const lean_object* l_Lean_instReprImport_repr___redArg___closed__13 = (const lean_object*)&l_Lean_instReprImport_repr___redArg___closed__13_value;
static const lean_ctor_object l_Lean_instReprImport_repr___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprImport_repr___redArg___closed__13_value)}};
static const lean_object* l_Lean_instReprImport_repr___redArg___closed__14 = (const lean_object*)&l_Lean_instReprImport_repr___redArg___closed__14_value;
static lean_once_cell_t l_Lean_instReprImport_repr___redArg___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprImport_repr___redArg___closed__15;
static const lean_string_object l_Lean_instReprImport_repr___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "isMeta"};
static const lean_object* l_Lean_instReprImport_repr___redArg___closed__16 = (const lean_object*)&l_Lean_instReprImport_repr___redArg___closed__16_value;
static const lean_ctor_object l_Lean_instReprImport_repr___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprImport_repr___redArg___closed__16_value)}};
static const lean_object* l_Lean_instReprImport_repr___redArg___closed__17 = (const lean_object*)&l_Lean_instReprImport_repr___redArg___closed__17_value;
static const lean_string_object l_Lean_instReprImport_repr___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* l_Lean_instReprImport_repr___redArg___closed__18 = (const lean_object*)&l_Lean_instReprImport_repr___redArg___closed__18_value;
static lean_once_cell_t l_Lean_instReprImport_repr___redArg___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprImport_repr___redArg___closed__19;
static lean_once_cell_t l_Lean_instReprImport_repr___redArg___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprImport_repr___redArg___closed__20;
static const lean_ctor_object l_Lean_instReprImport_repr___redArg___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprImport_repr___redArg___closed__0_value)}};
static const lean_object* l_Lean_instReprImport_repr___redArg___closed__21 = (const lean_object*)&l_Lean_instReprImport_repr___redArg___closed__21_value;
static const lean_ctor_object l_Lean_instReprImport_repr___redArg___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprImport_repr___redArg___closed__18_value)}};
static const lean_object* l_Lean_instReprImport_repr___redArg___closed__22 = (const lean_object*)&l_Lean_instReprImport_repr___redArg___closed__22_value;
LEAN_EXPORT lean_object* l_Lean_instReprImport_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprImport_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprImport_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instReprImport___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instReprImport_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instReprImport___closed__0 = (const lean_object*)&l_Lean_instReprImport___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instReprImport = (const lean_object*)&l_Lean_instReprImport___closed__0_value;
static const lean_ctor_object l_Lean_instInhabitedImport_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 1, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_instInhabitedImport_default___closed__0 = (const lean_object*)&l_Lean_instInhabitedImport_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedImport_default = (const lean_object*)&l_Lean_instInhabitedImport_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedImport = (const lean_object*)&l_Lean_instInhabitedImport_default___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_instToJsonImport_toJson_spec__0(lean_object*, lean_object*);
static const lean_array_object l_Lean_instToJsonImport_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_instToJsonImport_toJson___closed__0 = (const lean_object*)&l_Lean_instToJsonImport_toJson___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_instToJsonImport_toJson(lean_object*);
static const lean_closure_object l_Lean_instToJsonImport___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instToJsonImport_toJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instToJsonImport___closed__0 = (const lean_object*)&l_Lean_instToJsonImport___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instToJsonImport = (const lean_object*)&l_Lean_instToJsonImport___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonImport_fromJson_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonImport_fromJson_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonImport_fromJson_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonImport_fromJson_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_instFromJsonImport_fromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_instFromJsonImport_fromJson___closed__0 = (const lean_object*)&l_Lean_instFromJsonImport_fromJson___closed__0_value;
static const lean_string_object l_Lean_instFromJsonImport_fromJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Import"};
static const lean_object* l_Lean_instFromJsonImport_fromJson___closed__1 = (const lean_object*)&l_Lean_instFromJsonImport_fromJson___closed__1_value;
static const lean_ctor_object l_Lean_instFromJsonImport_fromJson___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instFromJsonImport_fromJson___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_instFromJsonImport_fromJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instFromJsonImport_fromJson___closed__2_value_aux_0),((lean_object*)&l_Lean_instFromJsonImport_fromJson___closed__1_value),LEAN_SCALAR_PTR_LITERAL(29, 47, 116, 218, 39, 28, 172, 37)}};
static const lean_object* l_Lean_instFromJsonImport_fromJson___closed__2 = (const lean_object*)&l_Lean_instFromJsonImport_fromJson___closed__2_value;
static lean_once_cell_t l_Lean_instFromJsonImport_fromJson___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonImport_fromJson___closed__3;
static const lean_string_object l_Lean_instFromJsonImport_fromJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l_Lean_instFromJsonImport_fromJson___closed__4 = (const lean_object*)&l_Lean_instFromJsonImport_fromJson___closed__4_value;
static lean_once_cell_t l_Lean_instFromJsonImport_fromJson___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonImport_fromJson___closed__5;
static const lean_ctor_object l_Lean_instFromJsonImport_fromJson___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instReprImport_repr___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(119, 13, 181, 135, 119, 7, 66, 71)}};
static const lean_object* l_Lean_instFromJsonImport_fromJson___closed__6 = (const lean_object*)&l_Lean_instFromJsonImport_fromJson___closed__6_value;
static lean_once_cell_t l_Lean_instFromJsonImport_fromJson___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonImport_fromJson___closed__7;
static lean_once_cell_t l_Lean_instFromJsonImport_fromJson___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonImport_fromJson___closed__8;
static const lean_string_object l_Lean_instFromJsonImport_fromJson___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l_Lean_instFromJsonImport_fromJson___closed__9 = (const lean_object*)&l_Lean_instFromJsonImport_fromJson___closed__9_value;
static lean_once_cell_t l_Lean_instFromJsonImport_fromJson___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonImport_fromJson___closed__10;
static const lean_ctor_object l_Lean_instFromJsonImport_fromJson___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instReprImport_repr___redArg___closed__10_value),LEAN_SCALAR_PTR_LITERAL(55, 207, 23, 186, 33, 19, 88, 171)}};
static const lean_object* l_Lean_instFromJsonImport_fromJson___closed__11 = (const lean_object*)&l_Lean_instFromJsonImport_fromJson___closed__11_value;
static lean_once_cell_t l_Lean_instFromJsonImport_fromJson___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonImport_fromJson___closed__12;
static lean_once_cell_t l_Lean_instFromJsonImport_fromJson___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonImport_fromJson___closed__13;
static lean_once_cell_t l_Lean_instFromJsonImport_fromJson___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonImport_fromJson___closed__14;
static const lean_ctor_object l_Lean_instFromJsonImport_fromJson___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instReprImport_repr___redArg___closed__13_value),LEAN_SCALAR_PTR_LITERAL(18, 58, 236, 181, 205, 109, 15, 233)}};
static const lean_object* l_Lean_instFromJsonImport_fromJson___closed__15 = (const lean_object*)&l_Lean_instFromJsonImport_fromJson___closed__15_value;
static lean_once_cell_t l_Lean_instFromJsonImport_fromJson___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonImport_fromJson___closed__16;
static lean_once_cell_t l_Lean_instFromJsonImport_fromJson___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonImport_fromJson___closed__17;
static lean_once_cell_t l_Lean_instFromJsonImport_fromJson___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonImport_fromJson___closed__18;
static const lean_ctor_object l_Lean_instFromJsonImport_fromJson___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instReprImport_repr___redArg___closed__16_value),LEAN_SCALAR_PTR_LITERAL(249, 28, 190, 209, 3, 53, 190, 55)}};
static const lean_object* l_Lean_instFromJsonImport_fromJson___closed__19 = (const lean_object*)&l_Lean_instFromJsonImport_fromJson___closed__19_value;
static lean_once_cell_t l_Lean_instFromJsonImport_fromJson___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonImport_fromJson___closed__20;
static lean_once_cell_t l_Lean_instFromJsonImport_fromJson___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonImport_fromJson___closed__21;
static lean_once_cell_t l_Lean_instFromJsonImport_fromJson___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonImport_fromJson___closed__22;
LEAN_EXPORT lean_object* l_Lean_instFromJsonImport_fromJson(lean_object*);
static const lean_closure_object l_Lean_instFromJsonImport___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instFromJsonImport_fromJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instFromJsonImport___closed__0 = (const lean_object*)&l_Lean_instFromJsonImport___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instFromJsonImport = (const lean_object*)&l_Lean_instFromJsonImport___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_instBEqImport_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instBEqImport_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqImport___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqImport_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqImport___closed__0 = (const lean_object*)&l_Lean_instBEqImport___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqImport = (const lean_object*)&l_Lean_instBEqImport___closed__0_value;
LEAN_EXPORT uint64_t l_Lean_instHashableImport_hash(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instHashableImport_hash___boxed(lean_object*);
static const lean_closure_object l_Lean_instHashableImport___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instHashableImport_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instHashableImport___closed__0 = (const lean_object*)&l_Lean_instHashableImport___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instHashableImport = (const lean_object*)&l_Lean_instHashableImport___closed__0_value;
lean_object* lean_idbg_client_loop(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Idbg_idbgClientLoop___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instCoeNameImport___lam__0(lean_object*);
static const lean_closure_object l_Lean_instCoeNameImport___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instCoeNameImport___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instCoeNameImport___closed__0 = (const lean_object*)&l_Lean_instCoeNameImport___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instCoeNameImport = (const lean_object*)&l_Lean_instCoeNameImport___closed__0_value;
static const lean_string_object l_Lean_instToStringImport___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "import "};
static const lean_object* l_Lean_instToStringImport___lam__0___closed__0 = (const lean_object*)&l_Lean_instToStringImport___lam__0___closed__0_value;
static const lean_string_object l_Lean_instToStringImport___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_instToStringImport___lam__0___closed__1 = (const lean_object*)&l_Lean_instToStringImport___lam__0___closed__1_value;
static const lean_string_object l_Lean_instToStringImport___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "all "};
static const lean_object* l_Lean_instToStringImport___lam__0___closed__2 = (const lean_object*)&l_Lean_instToStringImport___lam__0___closed__2_value;
static const lean_string_object l_Lean_instToStringImport___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "meta "};
static const lean_object* l_Lean_instToStringImport___lam__0___closed__3 = (const lean_object*)&l_Lean_instToStringImport___lam__0___closed__3_value;
static const lean_string_object l_Lean_instToStringImport___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "public "};
static const lean_object* l_Lean_instToStringImport___lam__0___closed__4 = (const lean_object*)&l_Lean_instToStringImport___lam__0___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_instToStringImport___lam__0(lean_object*);
static const lean_closure_object l_Lean_instToStringImport___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instToStringImport___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instToStringImport___closed__0 = (const lean_object*)&l_Lean_instToStringImport___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instToStringImport = (const lean_object*)&l_Lean_instToStringImport___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_IRPhases_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_IRPhases_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_IRPhases_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_IRPhases_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_IRPhases_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IRPhases_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IRPhases_runtime_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_IRPhases_runtime_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_IRPhases_runtime_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IRPhases_runtime_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IRPhases_comptime_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_IRPhases_comptime_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_IRPhases_comptime_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IRPhases_comptime_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IRPhases_all_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_IRPhases_all_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_IRPhases_all_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IRPhases_all_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_instInhabitedIRPhases_default;
LEAN_EXPORT uint8_t l_Lean_instInhabitedIRPhases;
LEAN_EXPORT uint8_t l_Lean_instBEqIRPhases_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_instBEqIRPhases_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqIRPhases___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqIRPhases_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqIRPhases___closed__0 = (const lean_object*)&l_Lean_instBEqIRPhases___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqIRPhases = (const lean_object*)&l_Lean_instBEqIRPhases___closed__0_value;
static const lean_string_object l_Lean_instReprIRPhases_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Lean.IRPhases.runtime"};
static const lean_object* l_Lean_instReprIRPhases_repr___closed__0 = (const lean_object*)&l_Lean_instReprIRPhases_repr___closed__0_value;
static const lean_ctor_object l_Lean_instReprIRPhases_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprIRPhases_repr___closed__0_value)}};
static const lean_object* l_Lean_instReprIRPhases_repr___closed__1 = (const lean_object*)&l_Lean_instReprIRPhases_repr___closed__1_value;
static const lean_string_object l_Lean_instReprIRPhases_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Lean.IRPhases.comptime"};
static const lean_object* l_Lean_instReprIRPhases_repr___closed__2 = (const lean_object*)&l_Lean_instReprIRPhases_repr___closed__2_value;
static const lean_ctor_object l_Lean_instReprIRPhases_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprIRPhases_repr___closed__2_value)}};
static const lean_object* l_Lean_instReprIRPhases_repr___closed__3 = (const lean_object*)&l_Lean_instReprIRPhases_repr___closed__3_value;
static const lean_string_object l_Lean_instReprIRPhases_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Lean.IRPhases.all"};
static const lean_object* l_Lean_instReprIRPhases_repr___closed__4 = (const lean_object*)&l_Lean_instReprIRPhases_repr___closed__4_value;
static const lean_ctor_object l_Lean_instReprIRPhases_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprIRPhases_repr___closed__4_value)}};
static const lean_object* l_Lean_instReprIRPhases_repr___closed__5 = (const lean_object*)&l_Lean_instReprIRPhases_repr___closed__5_value;
static lean_once_cell_t l_Lean_instReprIRPhases_repr___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprIRPhases_repr___closed__6;
static lean_once_cell_t l_Lean_instReprIRPhases_repr___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprIRPhases_repr___closed__7;
LEAN_EXPORT lean_object* l_Lean_instReprIRPhases_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprIRPhases_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instReprIRPhases___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instReprIRPhases_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instReprIRPhases___closed__0 = (const lean_object*)&l_Lean_instReprIRPhases___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instReprIRPhases = (const lean_object*)&l_Lean_instReprIRPhases___closed__0_value;
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0_spec__0(lean_object*, lean_object*);
static const lean_string_object l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "#["};
static const lean_object* l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__0 = (const lean_object*)&l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__0_value;
static const lean_ctor_object l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprImport_repr___redArg___closed__9_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__1 = (const lean_object*)&l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__1_value;
static const lean_string_object l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__2 = (const lean_object*)&l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__2_value;
static lean_once_cell_t l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__3;
static lean_once_cell_t l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__4;
static const lean_ctor_object l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__0_value)}};
static const lean_object* l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__5 = (const lean_object*)&l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__5_value;
static const lean_ctor_object l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__2_value)}};
static const lean_object* l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__6 = (const lean_object*)&l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__6_value;
static const lean_string_object l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "#[]"};
static const lean_object* l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__7 = (const lean_object*)&l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__7_value;
static const lean_ctor_object l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__7_value)}};
static const lean_object* l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__8 = (const lean_object*)&l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__8_value;
LEAN_EXPORT lean_object* l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0(lean_object*);
static const lean_string_object l_Lean_instReprModuleHeader_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "imports"};
static const lean_object* l_Lean_instReprModuleHeader_repr___redArg___closed__0 = (const lean_object*)&l_Lean_instReprModuleHeader_repr___redArg___closed__0_value;
static const lean_ctor_object l_Lean_instReprModuleHeader_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprModuleHeader_repr___redArg___closed__0_value)}};
static const lean_object* l_Lean_instReprModuleHeader_repr___redArg___closed__1 = (const lean_object*)&l_Lean_instReprModuleHeader_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lean_instReprModuleHeader_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instReprModuleHeader_repr___redArg___closed__1_value)}};
static const lean_object* l_Lean_instReprModuleHeader_repr___redArg___closed__2 = (const lean_object*)&l_Lean_instReprModuleHeader_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lean_instReprModuleHeader_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprModuleHeader_repr___redArg___closed__2_value),((lean_object*)&l_Lean_instReprImport_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_instReprModuleHeader_repr___redArg___closed__3 = (const lean_object*)&l_Lean_instReprModuleHeader_repr___redArg___closed__3_value;
static lean_once_cell_t l_Lean_instReprModuleHeader_repr___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprModuleHeader_repr___redArg___closed__4;
static const lean_string_object l_Lean_instReprModuleHeader_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "isModule"};
static const lean_object* l_Lean_instReprModuleHeader_repr___redArg___closed__5 = (const lean_object*)&l_Lean_instReprModuleHeader_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lean_instReprModuleHeader_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprModuleHeader_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_instReprModuleHeader_repr___redArg___closed__6 = (const lean_object*)&l_Lean_instReprModuleHeader_repr___redArg___closed__6_value;
static lean_once_cell_t l_Lean_instReprModuleHeader_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprModuleHeader_repr___redArg___closed__7;
LEAN_EXPORT lean_object* l_Lean_instReprModuleHeader_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprModuleHeader_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprModuleHeader_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instReprModuleHeader___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instReprModuleHeader_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instReprModuleHeader___closed__0 = (const lean_object*)&l_Lean_instReprModuleHeader___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instReprModuleHeader = (const lean_object*)&l_Lean_instReprModuleHeader___closed__0_value;
static const lean_array_object l_Lean_instInhabitedModuleHeader_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_instInhabitedModuleHeader_default___closed__0 = (const lean_object*)&l_Lean_instInhabitedModuleHeader_default___closed__0_value;
static const lean_ctor_object l_Lean_instInhabitedModuleHeader_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_instInhabitedModuleHeader_default___closed__0_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_instInhabitedModuleHeader_default___closed__1 = (const lean_object*)&l_Lean_instInhabitedModuleHeader_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedModuleHeader_default = (const lean_object*)&l_Lean_instInhabitedModuleHeader_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedModuleHeader = (const lean_object*)&l_Lean_instInhabitedModuleHeader_default___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_instToJsonModuleHeader_toJson_spec__0_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_instToJsonModuleHeader_toJson_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_instToJsonModuleHeader_toJson_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instToJsonModuleHeader_toJson(lean_object*);
static const lean_closure_object l_Lean_instToJsonModuleHeader___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instToJsonModuleHeader_toJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instToJsonModuleHeader___closed__0 = (const lean_object*)&l_Lean_instToJsonModuleHeader___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instToJsonModuleHeader = (const lean_object*)&l_Lean_instToJsonModuleHeader___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonModuleHeader_fromJson_spec__0_spec__0_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonModuleHeader_fromJson_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonModuleHeader_fromJson_spec__0_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "expected JSON array, got '"};
static const lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonModuleHeader_fromJson_spec__0_spec__0___closed__0 = (const lean_object*)&l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonModuleHeader_fromJson_spec__0_spec__0___closed__0_value;
static const lean_string_object l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonModuleHeader_fromJson_spec__0_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonModuleHeader_fromJson_spec__0_spec__0___closed__1 = (const lean_object*)&l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonModuleHeader_fromJson_spec__0_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonModuleHeader_fromJson_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonModuleHeader_fromJson_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonModuleHeader_fromJson_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_instFromJsonModuleHeader_fromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "ModuleHeader"};
static const lean_object* l_Lean_instFromJsonModuleHeader_fromJson___closed__0 = (const lean_object*)&l_Lean_instFromJsonModuleHeader_fromJson___closed__0_value;
static const lean_ctor_object l_Lean_instFromJsonModuleHeader_fromJson___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instFromJsonImport_fromJson___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_instFromJsonModuleHeader_fromJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instFromJsonModuleHeader_fromJson___closed__1_value_aux_0),((lean_object*)&l_Lean_instFromJsonModuleHeader_fromJson___closed__0_value),LEAN_SCALAR_PTR_LITERAL(188, 133, 47, 53, 204, 105, 198, 136)}};
static const lean_object* l_Lean_instFromJsonModuleHeader_fromJson___closed__1 = (const lean_object*)&l_Lean_instFromJsonModuleHeader_fromJson___closed__1_value;
static lean_once_cell_t l_Lean_instFromJsonModuleHeader_fromJson___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonModuleHeader_fromJson___closed__2;
static lean_once_cell_t l_Lean_instFromJsonModuleHeader_fromJson___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonModuleHeader_fromJson___closed__3;
static const lean_ctor_object l_Lean_instFromJsonModuleHeader_fromJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instReprModuleHeader_repr___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(91, 36, 215, 236, 248, 74, 62, 169)}};
static const lean_object* l_Lean_instFromJsonModuleHeader_fromJson___closed__4 = (const lean_object*)&l_Lean_instFromJsonModuleHeader_fromJson___closed__4_value;
static lean_once_cell_t l_Lean_instFromJsonModuleHeader_fromJson___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonModuleHeader_fromJson___closed__5;
static lean_once_cell_t l_Lean_instFromJsonModuleHeader_fromJson___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonModuleHeader_fromJson___closed__6;
static lean_once_cell_t l_Lean_instFromJsonModuleHeader_fromJson___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonModuleHeader_fromJson___closed__7;
static const lean_ctor_object l_Lean_instFromJsonModuleHeader_fromJson___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instReprModuleHeader_repr___redArg___closed__5_value),LEAN_SCALAR_PTR_LITERAL(63, 113, 75, 226, 154, 4, 86, 101)}};
static const lean_object* l_Lean_instFromJsonModuleHeader_fromJson___closed__8 = (const lean_object*)&l_Lean_instFromJsonModuleHeader_fromJson___closed__8_value;
static lean_once_cell_t l_Lean_instFromJsonModuleHeader_fromJson___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonModuleHeader_fromJson___closed__9;
static lean_once_cell_t l_Lean_instFromJsonModuleHeader_fromJson___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonModuleHeader_fromJson___closed__10;
static lean_once_cell_t l_Lean_instFromJsonModuleHeader_fromJson___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonModuleHeader_fromJson___closed__11;
LEAN_EXPORT lean_object* l_Lean_instFromJsonModuleHeader_fromJson(lean_object*);
static const lean_closure_object l_Lean_instFromJsonModuleHeader___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instFromJsonModuleHeader_fromJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instFromJsonModuleHeader___closed__0 = (const lean_object*)&l_Lean_instFromJsonModuleHeader___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instFromJsonModuleHeader = (const lean_object*)&l_Lean_instFromJsonModuleHeader___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_ImportOrigin_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_ImportOrigin_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportOrigin_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportOrigin_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportOrigin_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportOrigin_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportOrigin_workspace_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportOrigin_workspace_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportOrigin_workspace_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportOrigin_workspace_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportOrigin_toolchain_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportOrigin_toolchain_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportOrigin_toolchain_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportOrigin_toolchain_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_instInhabitedImportOrigin_default;
LEAN_EXPORT uint8_t l_Lean_instInhabitedImportOrigin;
LEAN_EXPORT uint8_t l_Lean_instBEqImportOrigin_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_instBEqImportOrigin_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqImportOrigin___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqImportOrigin_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqImportOrigin___closed__0 = (const lean_object*)&l_Lean_instBEqImportOrigin___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqImportOrigin = (const lean_object*)&l_Lean_instBEqImportOrigin___closed__0_value;
static const lean_string_object l_Lean_instReprImportOrigin_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "Lean.ImportOrigin.workspace"};
static const lean_object* l_Lean_instReprImportOrigin_repr___closed__0 = (const lean_object*)&l_Lean_instReprImportOrigin_repr___closed__0_value;
static const lean_ctor_object l_Lean_instReprImportOrigin_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprImportOrigin_repr___closed__0_value)}};
static const lean_object* l_Lean_instReprImportOrigin_repr___closed__1 = (const lean_object*)&l_Lean_instReprImportOrigin_repr___closed__1_value;
static const lean_string_object l_Lean_instReprImportOrigin_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "Lean.ImportOrigin.toolchain"};
static const lean_object* l_Lean_instReprImportOrigin_repr___closed__2 = (const lean_object*)&l_Lean_instReprImportOrigin_repr___closed__2_value;
static const lean_ctor_object l_Lean_instReprImportOrigin_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprImportOrigin_repr___closed__2_value)}};
static const lean_object* l_Lean_instReprImportOrigin_repr___closed__3 = (const lean_object*)&l_Lean_instReprImportOrigin_repr___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_instReprImportOrigin_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprImportOrigin_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instReprImportOrigin___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instReprImportOrigin_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instReprImportOrigin___closed__0 = (const lean_object*)&l_Lean_instReprImportOrigin___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instReprImportOrigin = (const lean_object*)&l_Lean_instReprImportOrigin___closed__0_value;
static const lean_string_object l_Lean_instToJsonImportOrigin___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "workspace"};
static const lean_object* l_Lean_instToJsonImportOrigin___lam__0___closed__0 = (const lean_object*)&l_Lean_instToJsonImportOrigin___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_instToJsonImportOrigin___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instToJsonImportOrigin___lam__0___closed__0_value)}};
static const lean_object* l_Lean_instToJsonImportOrigin___lam__0___closed__1 = (const lean_object*)&l_Lean_instToJsonImportOrigin___lam__0___closed__1_value;
static const lean_string_object l_Lean_instToJsonImportOrigin___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "toolchain"};
static const lean_object* l_Lean_instToJsonImportOrigin___lam__0___closed__2 = (const lean_object*)&l_Lean_instToJsonImportOrigin___lam__0___closed__2_value;
static const lean_ctor_object l_Lean_instToJsonImportOrigin___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instToJsonImportOrigin___lam__0___closed__2_value)}};
static const lean_object* l_Lean_instToJsonImportOrigin___lam__0___closed__3 = (const lean_object*)&l_Lean_instToJsonImportOrigin___lam__0___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_instToJsonImportOrigin___lam__0(uint8_t);
LEAN_EXPORT lean_object* l_Lean_instToJsonImportOrigin___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_instToJsonImportOrigin___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instToJsonImportOrigin___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instToJsonImportOrigin___closed__0 = (const lean_object*)&l_Lean_instToJsonImportOrigin___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instToJsonImportOrigin = (const lean_object*)&l_Lean_instToJsonImportOrigin___closed__0_value;
static const lean_string_object l_Lean_instFromJsonImportOrigin___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "unknown import origin "};
static const lean_object* l_Lean_instFromJsonImportOrigin___lam__0___closed__0 = (const lean_object*)&l_Lean_instFromJsonImportOrigin___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_instFromJsonImportOrigin___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_instFromJsonImportOrigin___lam__0___closed__1 = (const lean_object*)&l_Lean_instFromJsonImportOrigin___lam__0___closed__1_value;
static const lean_ctor_object l_Lean_instFromJsonImportOrigin___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_instFromJsonImportOrigin___lam__0___closed__2 = (const lean_object*)&l_Lean_instFromJsonImportOrigin___lam__0___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_instFromJsonImportOrigin___lam__0(lean_object*);
static const lean_closure_object l_Lean_instFromJsonImportOrigin___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instFromJsonImportOrigin___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instFromJsonImportOrigin___closed__0 = (const lean_object*)&l_Lean_instFromJsonImportOrigin___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instFromJsonImportOrigin = (const lean_object*)&l_Lean_instFromJsonImportOrigin___closed__0_value;
static const lean_string_object l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "none"};
static const lean_object* l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1___closed__0 = (const lean_object*)&l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1___closed__0_value;
static const lean_ctor_object l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1___closed__0_value)}};
static const lean_object* l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1___closed__1 = (const lean_object*)&l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1___closed__1_value;
static const lean_string_object l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "some "};
static const lean_object* l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1___closed__2 = (const lean_object*)&l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1___closed__2_value;
static const lean_ctor_object l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1___closed__2_value)}};
static const lean_object* l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1___closed__3 = (const lean_object*)&l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1___closed__3_value;
static const lean_string_object l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "FilePath.mk "};
static const lean_object* l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1___closed__4 = (const lean_object*)&l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1___closed__4_value;
static const lean_ctor_object l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1___closed__4_value)}};
static const lean_object* l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1___closed__5 = (const lean_object*)&l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1___closed__5_value;
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Array_repr___at___00Lean_instReprImportArtifacts_repr_spec__0_spec__0_spec__3_spec__4_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Array_repr___at___00Lean_instReprImportArtifacts_repr_spec__0_spec__0_spec__3_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Array_repr___at___00Lean_instReprImportArtifacts_repr_spec__0_spec__0_spec__3___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Array_repr___at___00Lean_instReprImportArtifacts_repr_spec__0_spec__0_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_repr___at___00Array_repr___at___00Lean_instReprImportArtifacts_repr_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_instReprImportArtifacts_repr_spec__0_spec__1_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_instReprImportArtifacts_repr_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_repr___at___00Lean_instReprImportArtifacts_repr_spec__0(lean_object*);
static const lean_string_object l_Lean_instReprImportArtifacts_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "toArrays"};
static const lean_object* l_Lean_instReprImportArtifacts_repr___redArg___closed__0 = (const lean_object*)&l_Lean_instReprImportArtifacts_repr___redArg___closed__0_value;
static const lean_ctor_object l_Lean_instReprImportArtifacts_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprImportArtifacts_repr___redArg___closed__0_value)}};
static const lean_object* l_Lean_instReprImportArtifacts_repr___redArg___closed__1 = (const lean_object*)&l_Lean_instReprImportArtifacts_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lean_instReprImportArtifacts_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instReprImportArtifacts_repr___redArg___closed__1_value)}};
static const lean_object* l_Lean_instReprImportArtifacts_repr___redArg___closed__2 = (const lean_object*)&l_Lean_instReprImportArtifacts_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lean_instReprImportArtifacts_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprImportArtifacts_repr___redArg___closed__2_value),((lean_object*)&l_Lean_instReprImport_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_instReprImportArtifacts_repr___redArg___closed__3 = (const lean_object*)&l_Lean_instReprImportArtifacts_repr___redArg___closed__3_value;
static const lean_string_object l_Lean_instReprImportArtifacts_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "contrib\?"};
static const lean_object* l_Lean_instReprImportArtifacts_repr___redArg___closed__4 = (const lean_object*)&l_Lean_instReprImportArtifacts_repr___redArg___closed__4_value;
static const lean_ctor_object l_Lean_instReprImportArtifacts_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprImportArtifacts_repr___redArg___closed__4_value)}};
static const lean_object* l_Lean_instReprImportArtifacts_repr___redArg___closed__5 = (const lean_object*)&l_Lean_instReprImportArtifacts_repr___redArg___closed__5_value;
static const lean_string_object l_Lean_instReprImportArtifacts_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "origin\?"};
static const lean_object* l_Lean_instReprImportArtifacts_repr___redArg___closed__6 = (const lean_object*)&l_Lean_instReprImportArtifacts_repr___redArg___closed__6_value;
static const lean_ctor_object l_Lean_instReprImportArtifacts_repr___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprImportArtifacts_repr___redArg___closed__6_value)}};
static const lean_object* l_Lean_instReprImportArtifacts_repr___redArg___closed__7 = (const lean_object*)&l_Lean_instReprImportArtifacts_repr___redArg___closed__7_value;
LEAN_EXPORT lean_object* l_Lean_instReprImportArtifacts_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprImportArtifacts_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprImportArtifacts_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instReprImportArtifacts___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instReprImportArtifacts_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instReprImportArtifacts___closed__0 = (const lean_object*)&l_Lean_instReprImportArtifacts___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instReprImportArtifacts = (const lean_object*)&l_Lean_instReprImportArtifacts___closed__0_value;
static const lean_array_object l_Lean_instInhabitedImportArtifacts_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_instInhabitedImportArtifacts_default___closed__0 = (const lean_object*)&l_Lean_instInhabitedImportArtifacts_default___closed__0_value;
static const lean_ctor_object l_Lean_instInhabitedImportArtifacts_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_instInhabitedImportArtifacts_default___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_instInhabitedImportArtifacts_default___closed__1 = (const lean_object*)&l_Lean_instInhabitedImportArtifacts_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedImportArtifacts_default = (const lean_object*)&l_Lean_instInhabitedImportArtifacts_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedImportArtifacts = (const lean_object*)&l_Lean_instInhabitedImportArtifacts_default___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_ImportArtifacts_ofArrays(lean_object*);
static const lean_string_object l_Lean_instToJsonImportArtifacts___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "origin"};
static const lean_object* l_Lean_instToJsonImportArtifacts___lam__0___closed__0 = (const lean_object*)&l_Lean_instToJsonImportArtifacts___lam__0___closed__0_value;
static const lean_string_object l_Lean_instToJsonImportArtifacts___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "arts"};
static const lean_object* l_Lean_instToJsonImportArtifacts___lam__0___closed__1 = (const lean_object*)&l_Lean_instToJsonImportArtifacts___lam__0___closed__1_value;
static const lean_string_object l_Lean_instToJsonImportArtifacts___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "contrib"};
static const lean_object* l_Lean_instToJsonImportArtifacts___lam__0___closed__2 = (const lean_object*)&l_Lean_instToJsonImportArtifacts___lam__0___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_instToJsonImportArtifacts___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instToJsonImportArtifacts___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instToJsonFilePath___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instToJsonImportArtifacts___closed__0 = (const lean_object*)&l_Lean_instToJsonImportArtifacts___closed__0_value;
static const lean_closure_object l_Lean_instToJsonImportArtifacts___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Array_toJson, .m_arity = 3, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instToJsonImportArtifacts___closed__0_value)} };
static const lean_object* l_Lean_instToJsonImportArtifacts___closed__1 = (const lean_object*)&l_Lean_instToJsonImportArtifacts___closed__1_value;
static const lean_closure_object l_Lean_instToJsonImportArtifacts___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instToJsonImportArtifacts___lam__0, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_instToJsonImportArtifacts___closed__1_value)} };
static const lean_object* l_Lean_instToJsonImportArtifacts___closed__2 = (const lean_object*)&l_Lean_instToJsonImportArtifacts___closed__2_value;
LEAN_EXPORT const lean_object* l_Lean_instToJsonImportArtifacts = (const lean_object*)&l_Lean_instToJsonImportArtifacts___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_instFromJsonImportArtifacts___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_instFromJsonImportArtifacts___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instFromJsonFilePath___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instFromJsonImportArtifacts___closed__0 = (const lean_object*)&l_Lean_instFromJsonImportArtifacts___closed__0_value;
static const lean_closure_object l_Lean_instFromJsonImportArtifacts___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Array_fromJson_x3f, .m_arity = 3, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instFromJsonImportArtifacts___closed__0_value)} };
static const lean_object* l_Lean_instFromJsonImportArtifacts___closed__1 = (const lean_object*)&l_Lean_instFromJsonImportArtifacts___closed__1_value;
static const lean_closure_object l_Lean_instFromJsonImportArtifacts___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Array_fromJson_x3f, .m_arity = 3, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instFromJsonImportArtifacts___closed__1_value)} };
static const lean_object* l_Lean_instFromJsonImportArtifacts___closed__2 = (const lean_object*)&l_Lean_instFromJsonImportArtifacts___closed__2_value;
static const lean_closure_object l_Lean_instFromJsonImportArtifacts___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Option_fromJson_x3f, .m_arity = 3, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instFromJsonImportArtifacts___closed__0_value)} };
static const lean_object* l_Lean_instFromJsonImportArtifacts___closed__3 = (const lean_object*)&l_Lean_instFromJsonImportArtifacts___closed__3_value;
static const lean_closure_object l_Lean_instFromJsonImportArtifacts___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Option_fromJson_x3f, .m_arity = 3, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instFromJsonImportOrigin___closed__0_value)} };
static const lean_object* l_Lean_instFromJsonImportArtifacts___closed__4 = (const lean_object*)&l_Lean_instFromJsonImportArtifacts___closed__4_value;
static const lean_closure_object l_Lean_instFromJsonImportArtifacts___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*4, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instFromJsonImportArtifacts___lam__0, .m_arity = 5, .m_num_fixed = 4, .m_objs = {((lean_object*)&l_Lean_instFromJsonImportArtifacts___closed__1_value),((lean_object*)&l_Lean_instFromJsonImportArtifacts___closed__2_value),((lean_object*)&l_Lean_instFromJsonImportArtifacts___closed__3_value),((lean_object*)&l_Lean_instFromJsonImportArtifacts___closed__4_value)} };
static const lean_object* l_Lean_instFromJsonImportArtifacts___closed__5 = (const lean_object*)&l_Lean_instFromJsonImportArtifacts___closed__5_value;
LEAN_EXPORT const lean_object* l_Lean_instFromJsonImportArtifacts = (const lean_object*)&l_Lean_instFromJsonImportArtifacts___closed__5_value;
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_ImportArtifacts_resolveToolchain_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_ImportArtifacts_resolveToolchain_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ImportArtifacts_resolveToolchain_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "the toolchain file "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ImportArtifacts_resolveToolchain_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ImportArtifacts_resolveToolchain_spec__0___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ImportArtifacts_resolveToolchain_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 58, .m_capacity = 58, .m_length = 57, .m_data = " of an import is not relative to the toolchain's lib/lean"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ImportArtifacts_resolveToolchain_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ImportArtifacts_resolveToolchain_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ImportArtifacts_resolveToolchain_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ImportArtifacts_resolveToolchain_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ImportArtifacts_resolveToolchain_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ImportArtifacts_resolveToolchain_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_ImportArtifacts_resolveToolchain___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_ImportArtifacts_resolveToolchain___closed__0 = (const lean_object*)&l_Lean_ImportArtifacts_resolveToolchain___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_ImportArtifacts_resolveToolchain(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportArtifacts_olean_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportArtifacts_olean_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportArtifacts_oleanServer_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportArtifacts_oleanServer_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportArtifacts_oleanPrivate_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportArtifacts_oleanPrivate_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportArtifacts_irSig_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportArtifacts_irSig_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportArtifacts_ir_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportArtifacts_ir_x3f___boxed(lean_object*);
static const lean_array_object l_Lean_ImportArtifacts_oleanParts___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_ImportArtifacts_oleanParts___closed__0 = (const lean_object*)&l_Lean_ImportArtifacts_oleanParts___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_ImportArtifacts_oleanParts(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportArtifacts_oleanParts___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportArtifacts_irParts(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportArtifacts_irParts___boxed(lean_object*);
static const lean_string_object l_Lean_instReprModuleArtifacts_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "lean\?"};
static const lean_object* l_Lean_instReprModuleArtifacts_repr___redArg___closed__0 = (const lean_object*)&l_Lean_instReprModuleArtifacts_repr___redArg___closed__0_value;
static const lean_ctor_object l_Lean_instReprModuleArtifacts_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprModuleArtifacts_repr___redArg___closed__0_value)}};
static const lean_object* l_Lean_instReprModuleArtifacts_repr___redArg___closed__1 = (const lean_object*)&l_Lean_instReprModuleArtifacts_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lean_instReprModuleArtifacts_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instReprModuleArtifacts_repr___redArg___closed__1_value)}};
static const lean_object* l_Lean_instReprModuleArtifacts_repr___redArg___closed__2 = (const lean_object*)&l_Lean_instReprModuleArtifacts_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lean_instReprModuleArtifacts_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprModuleArtifacts_repr___redArg___closed__2_value),((lean_object*)&l_Lean_instReprImport_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_instReprModuleArtifacts_repr___redArg___closed__3 = (const lean_object*)&l_Lean_instReprModuleArtifacts_repr___redArg___closed__3_value;
static lean_once_cell_t l_Lean_instReprModuleArtifacts_repr___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprModuleArtifacts_repr___redArg___closed__4;
static const lean_string_object l_Lean_instReprModuleArtifacts_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "olean\?"};
static const lean_object* l_Lean_instReprModuleArtifacts_repr___redArg___closed__5 = (const lean_object*)&l_Lean_instReprModuleArtifacts_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lean_instReprModuleArtifacts_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprModuleArtifacts_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_instReprModuleArtifacts_repr___redArg___closed__6 = (const lean_object*)&l_Lean_instReprModuleArtifacts_repr___redArg___closed__6_value;
static const lean_string_object l_Lean_instReprModuleArtifacts_repr___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "oleanServer\?"};
static const lean_object* l_Lean_instReprModuleArtifacts_repr___redArg___closed__7 = (const lean_object*)&l_Lean_instReprModuleArtifacts_repr___redArg___closed__7_value;
static const lean_ctor_object l_Lean_instReprModuleArtifacts_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprModuleArtifacts_repr___redArg___closed__7_value)}};
static const lean_object* l_Lean_instReprModuleArtifacts_repr___redArg___closed__8 = (const lean_object*)&l_Lean_instReprModuleArtifacts_repr___redArg___closed__8_value;
static lean_once_cell_t l_Lean_instReprModuleArtifacts_repr___redArg___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprModuleArtifacts_repr___redArg___closed__9;
static const lean_string_object l_Lean_instReprModuleArtifacts_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "oleanPrivate\?"};
static const lean_object* l_Lean_instReprModuleArtifacts_repr___redArg___closed__10 = (const lean_object*)&l_Lean_instReprModuleArtifacts_repr___redArg___closed__10_value;
static const lean_ctor_object l_Lean_instReprModuleArtifacts_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprModuleArtifacts_repr___redArg___closed__10_value)}};
static const lean_object* l_Lean_instReprModuleArtifacts_repr___redArg___closed__11 = (const lean_object*)&l_Lean_instReprModuleArtifacts_repr___redArg___closed__11_value;
static lean_once_cell_t l_Lean_instReprModuleArtifacts_repr___redArg___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprModuleArtifacts_repr___redArg___closed__12;
static const lean_string_object l_Lean_instReprModuleArtifacts_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "ilean\?"};
static const lean_object* l_Lean_instReprModuleArtifacts_repr___redArg___closed__13 = (const lean_object*)&l_Lean_instReprModuleArtifacts_repr___redArg___closed__13_value;
static const lean_ctor_object l_Lean_instReprModuleArtifacts_repr___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprModuleArtifacts_repr___redArg___closed__13_value)}};
static const lean_object* l_Lean_instReprModuleArtifacts_repr___redArg___closed__14 = (const lean_object*)&l_Lean_instReprModuleArtifacts_repr___redArg___closed__14_value;
static const lean_string_object l_Lean_instReprModuleArtifacts_repr___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "irSig\?"};
static const lean_object* l_Lean_instReprModuleArtifacts_repr___redArg___closed__15 = (const lean_object*)&l_Lean_instReprModuleArtifacts_repr___redArg___closed__15_value;
static const lean_ctor_object l_Lean_instReprModuleArtifacts_repr___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprModuleArtifacts_repr___redArg___closed__15_value)}};
static const lean_object* l_Lean_instReprModuleArtifacts_repr___redArg___closed__16 = (const lean_object*)&l_Lean_instReprModuleArtifacts_repr___redArg___closed__16_value;
static const lean_string_object l_Lean_instReprModuleArtifacts_repr___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "ir\?"};
static const lean_object* l_Lean_instReprModuleArtifacts_repr___redArg___closed__17 = (const lean_object*)&l_Lean_instReprModuleArtifacts_repr___redArg___closed__17_value;
static const lean_ctor_object l_Lean_instReprModuleArtifacts_repr___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprModuleArtifacts_repr___redArg___closed__17_value)}};
static const lean_object* l_Lean_instReprModuleArtifacts_repr___redArg___closed__18 = (const lean_object*)&l_Lean_instReprModuleArtifacts_repr___redArg___closed__18_value;
static lean_once_cell_t l_Lean_instReprModuleArtifacts_repr___redArg___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprModuleArtifacts_repr___redArg___closed__19;
static const lean_string_object l_Lean_instReprModuleArtifacts_repr___redArg___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "c\?"};
static const lean_object* l_Lean_instReprModuleArtifacts_repr___redArg___closed__20 = (const lean_object*)&l_Lean_instReprModuleArtifacts_repr___redArg___closed__20_value;
static const lean_ctor_object l_Lean_instReprModuleArtifacts_repr___redArg___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprModuleArtifacts_repr___redArg___closed__20_value)}};
static const lean_object* l_Lean_instReprModuleArtifacts_repr___redArg___closed__21 = (const lean_object*)&l_Lean_instReprModuleArtifacts_repr___redArg___closed__21_value;
static lean_once_cell_t l_Lean_instReprModuleArtifacts_repr___redArg___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprModuleArtifacts_repr___redArg___closed__22;
static const lean_string_object l_Lean_instReprModuleArtifacts_repr___redArg___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "bc\?"};
static const lean_object* l_Lean_instReprModuleArtifacts_repr___redArg___closed__23 = (const lean_object*)&l_Lean_instReprModuleArtifacts_repr___redArg___closed__23_value;
static const lean_ctor_object l_Lean_instReprModuleArtifacts_repr___redArg___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprModuleArtifacts_repr___redArg___closed__23_value)}};
static const lean_object* l_Lean_instReprModuleArtifacts_repr___redArg___closed__24 = (const lean_object*)&l_Lean_instReprModuleArtifacts_repr___redArg___closed__24_value;
LEAN_EXPORT lean_object* l_Lean_instReprModuleArtifacts_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprModuleArtifacts_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprModuleArtifacts_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instReprModuleArtifacts___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instReprModuleArtifacts_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instReprModuleArtifacts___closed__0 = (const lean_object*)&l_Lean_instReprModuleArtifacts___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instReprModuleArtifacts = (const lean_object*)&l_Lean_instReprModuleArtifacts___closed__0_value;
static const lean_ctor_object l_Lean_instInhabitedModuleArtifacts_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*9 + 0, .m_other = 9, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_instInhabitedModuleArtifacts_default___closed__0 = (const lean_object*)&l_Lean_instInhabitedModuleArtifacts_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedModuleArtifacts_default = (const lean_object*)&l_Lean_instInhabitedModuleArtifacts_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedModuleArtifacts = (const lean_object*)&l_Lean_instInhabitedModuleArtifacts_default___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Json_opt___at___00Lean_instToJsonModuleArtifacts_toJson_spec__0(lean_object*, lean_object*);
static const lean_string_object l_Lean_instToJsonModuleArtifacts_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lean"};
static const lean_object* l_Lean_instToJsonModuleArtifacts_toJson___closed__0 = (const lean_object*)&l_Lean_instToJsonModuleArtifacts_toJson___closed__0_value;
static const lean_string_object l_Lean_instToJsonModuleArtifacts_toJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "olean"};
static const lean_object* l_Lean_instToJsonModuleArtifacts_toJson___closed__1 = (const lean_object*)&l_Lean_instToJsonModuleArtifacts_toJson___closed__1_value;
static const lean_string_object l_Lean_instToJsonModuleArtifacts_toJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "oleanServer"};
static const lean_object* l_Lean_instToJsonModuleArtifacts_toJson___closed__2 = (const lean_object*)&l_Lean_instToJsonModuleArtifacts_toJson___closed__2_value;
static const lean_string_object l_Lean_instToJsonModuleArtifacts_toJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "oleanPrivate"};
static const lean_object* l_Lean_instToJsonModuleArtifacts_toJson___closed__3 = (const lean_object*)&l_Lean_instToJsonModuleArtifacts_toJson___closed__3_value;
static const lean_string_object l_Lean_instToJsonModuleArtifacts_toJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ilean"};
static const lean_object* l_Lean_instToJsonModuleArtifacts_toJson___closed__4 = (const lean_object*)&l_Lean_instToJsonModuleArtifacts_toJson___closed__4_value;
static const lean_string_object l_Lean_instToJsonModuleArtifacts_toJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "irSig"};
static const lean_object* l_Lean_instToJsonModuleArtifacts_toJson___closed__5 = (const lean_object*)&l_Lean_instToJsonModuleArtifacts_toJson___closed__5_value;
static const lean_string_object l_Lean_instToJsonModuleArtifacts_toJson___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "ir"};
static const lean_object* l_Lean_instToJsonModuleArtifacts_toJson___closed__6 = (const lean_object*)&l_Lean_instToJsonModuleArtifacts_toJson___closed__6_value;
static const lean_string_object l_Lean_instToJsonModuleArtifacts_toJson___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "c"};
static const lean_object* l_Lean_instToJsonModuleArtifacts_toJson___closed__7 = (const lean_object*)&l_Lean_instToJsonModuleArtifacts_toJson___closed__7_value;
static const lean_string_object l_Lean_instToJsonModuleArtifacts_toJson___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "bc"};
static const lean_object* l_Lean_instToJsonModuleArtifacts_toJson___closed__8 = (const lean_object*)&l_Lean_instToJsonModuleArtifacts_toJson___closed__8_value;
LEAN_EXPORT lean_object* l_Lean_instToJsonModuleArtifacts_toJson(lean_object*);
static const lean_closure_object l_Lean_instToJsonModuleArtifacts___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instToJsonModuleArtifacts_toJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instToJsonModuleArtifacts___closed__0 = (const lean_object*)&l_Lean_instToJsonModuleArtifacts___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instToJsonModuleArtifacts = (const lean_object*)&l_Lean_instToJsonModuleArtifacts___closed__0_value;
static const lean_ctor_object l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonModuleArtifacts_fromJson_spec__0_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonModuleArtifacts_fromJson_spec__0_spec__0___closed__0 = (const lean_object*)&l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonModuleArtifacts_fromJson_spec__0_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonModuleArtifacts_fromJson_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonModuleArtifacts_fromJson_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonModuleArtifacts_fromJson_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_instFromJsonModuleArtifacts_fromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "ModuleArtifacts"};
static const lean_object* l_Lean_instFromJsonModuleArtifacts_fromJson___closed__0 = (const lean_object*)&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__0_value;
static const lean_ctor_object l_Lean_instFromJsonModuleArtifacts_fromJson___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instFromJsonImport_fromJson___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_instFromJsonModuleArtifacts_fromJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__1_value_aux_0),((lean_object*)&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__0_value),LEAN_SCALAR_PTR_LITERAL(94, 81, 219, 106, 80, 78, 212, 83)}};
static const lean_object* l_Lean_instFromJsonModuleArtifacts_fromJson___closed__1 = (const lean_object*)&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__1_value;
static lean_once_cell_t l_Lean_instFromJsonModuleArtifacts_fromJson___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonModuleArtifacts_fromJson___closed__2;
static lean_once_cell_t l_Lean_instFromJsonModuleArtifacts_fromJson___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonModuleArtifacts_fromJson___closed__3;
static const lean_ctor_object l_Lean_instFromJsonModuleArtifacts_fromJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instReprModuleArtifacts_repr___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(113, 97, 121, 84, 79, 57, 27, 198)}};
static const lean_object* l_Lean_instFromJsonModuleArtifacts_fromJson___closed__4 = (const lean_object*)&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__4_value;
static lean_once_cell_t l_Lean_instFromJsonModuleArtifacts_fromJson___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonModuleArtifacts_fromJson___closed__5;
static lean_once_cell_t l_Lean_instFromJsonModuleArtifacts_fromJson___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonModuleArtifacts_fromJson___closed__6;
static lean_once_cell_t l_Lean_instFromJsonModuleArtifacts_fromJson___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonModuleArtifacts_fromJson___closed__7;
static const lean_ctor_object l_Lean_instFromJsonModuleArtifacts_fromJson___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instReprModuleArtifacts_repr___redArg___closed__5_value),LEAN_SCALAR_PTR_LITERAL(92, 73, 25, 68, 136, 230, 12, 70)}};
static const lean_object* l_Lean_instFromJsonModuleArtifacts_fromJson___closed__8 = (const lean_object*)&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__8_value;
static lean_once_cell_t l_Lean_instFromJsonModuleArtifacts_fromJson___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonModuleArtifacts_fromJson___closed__9;
static lean_once_cell_t l_Lean_instFromJsonModuleArtifacts_fromJson___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonModuleArtifacts_fromJson___closed__10;
static lean_once_cell_t l_Lean_instFromJsonModuleArtifacts_fromJson___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonModuleArtifacts_fromJson___closed__11;
static const lean_ctor_object l_Lean_instFromJsonModuleArtifacts_fromJson___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instReprModuleArtifacts_repr___redArg___closed__7_value),LEAN_SCALAR_PTR_LITERAL(73, 89, 207, 118, 14, 195, 79, 46)}};
static const lean_object* l_Lean_instFromJsonModuleArtifacts_fromJson___closed__12 = (const lean_object*)&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__12_value;
static lean_once_cell_t l_Lean_instFromJsonModuleArtifacts_fromJson___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonModuleArtifacts_fromJson___closed__13;
static lean_once_cell_t l_Lean_instFromJsonModuleArtifacts_fromJson___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonModuleArtifacts_fromJson___closed__14;
static lean_once_cell_t l_Lean_instFromJsonModuleArtifacts_fromJson___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonModuleArtifacts_fromJson___closed__15;
static const lean_ctor_object l_Lean_instFromJsonModuleArtifacts_fromJson___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instReprModuleArtifacts_repr___redArg___closed__10_value),LEAN_SCALAR_PTR_LITERAL(208, 81, 131, 149, 87, 174, 61, 121)}};
static const lean_object* l_Lean_instFromJsonModuleArtifacts_fromJson___closed__16 = (const lean_object*)&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__16_value;
static lean_once_cell_t l_Lean_instFromJsonModuleArtifacts_fromJson___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonModuleArtifacts_fromJson___closed__17;
static lean_once_cell_t l_Lean_instFromJsonModuleArtifacts_fromJson___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonModuleArtifacts_fromJson___closed__18;
static lean_once_cell_t l_Lean_instFromJsonModuleArtifacts_fromJson___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonModuleArtifacts_fromJson___closed__19;
static const lean_ctor_object l_Lean_instFromJsonModuleArtifacts_fromJson___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instReprModuleArtifacts_repr___redArg___closed__13_value),LEAN_SCALAR_PTR_LITERAL(71, 198, 131, 151, 180, 121, 147, 129)}};
static const lean_object* l_Lean_instFromJsonModuleArtifacts_fromJson___closed__20 = (const lean_object*)&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__20_value;
static lean_once_cell_t l_Lean_instFromJsonModuleArtifacts_fromJson___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonModuleArtifacts_fromJson___closed__21;
static lean_once_cell_t l_Lean_instFromJsonModuleArtifacts_fromJson___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonModuleArtifacts_fromJson___closed__22;
static lean_once_cell_t l_Lean_instFromJsonModuleArtifacts_fromJson___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonModuleArtifacts_fromJson___closed__23;
static const lean_ctor_object l_Lean_instFromJsonModuleArtifacts_fromJson___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instReprModuleArtifacts_repr___redArg___closed__15_value),LEAN_SCALAR_PTR_LITERAL(115, 165, 122, 11, 39, 10, 7, 18)}};
static const lean_object* l_Lean_instFromJsonModuleArtifacts_fromJson___closed__24 = (const lean_object*)&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__24_value;
static lean_once_cell_t l_Lean_instFromJsonModuleArtifacts_fromJson___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonModuleArtifacts_fromJson___closed__25;
static lean_once_cell_t l_Lean_instFromJsonModuleArtifacts_fromJson___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonModuleArtifacts_fromJson___closed__26;
static lean_once_cell_t l_Lean_instFromJsonModuleArtifacts_fromJson___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonModuleArtifacts_fromJson___closed__27;
static const lean_ctor_object l_Lean_instFromJsonModuleArtifacts_fromJson___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instReprModuleArtifacts_repr___redArg___closed__17_value),LEAN_SCALAR_PTR_LITERAL(107, 198, 234, 26, 172, 111, 119, 17)}};
static const lean_object* l_Lean_instFromJsonModuleArtifacts_fromJson___closed__28 = (const lean_object*)&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__28_value;
static lean_once_cell_t l_Lean_instFromJsonModuleArtifacts_fromJson___closed__29_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonModuleArtifacts_fromJson___closed__29;
static lean_once_cell_t l_Lean_instFromJsonModuleArtifacts_fromJson___closed__30_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonModuleArtifacts_fromJson___closed__30;
static lean_once_cell_t l_Lean_instFromJsonModuleArtifacts_fromJson___closed__31_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonModuleArtifacts_fromJson___closed__31;
static const lean_ctor_object l_Lean_instFromJsonModuleArtifacts_fromJson___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instReprModuleArtifacts_repr___redArg___closed__20_value),LEAN_SCALAR_PTR_LITERAL(31, 145, 40, 88, 138, 45, 124, 142)}};
static const lean_object* l_Lean_instFromJsonModuleArtifacts_fromJson___closed__32 = (const lean_object*)&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__32_value;
static lean_once_cell_t l_Lean_instFromJsonModuleArtifacts_fromJson___closed__33_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonModuleArtifacts_fromJson___closed__33;
static lean_once_cell_t l_Lean_instFromJsonModuleArtifacts_fromJson___closed__34_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonModuleArtifacts_fromJson___closed__34;
static lean_once_cell_t l_Lean_instFromJsonModuleArtifacts_fromJson___closed__35_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonModuleArtifacts_fromJson___closed__35;
static const lean_ctor_object l_Lean_instFromJsonModuleArtifacts_fromJson___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instReprModuleArtifacts_repr___redArg___closed__23_value),LEAN_SCALAR_PTR_LITERAL(38, 234, 246, 30, 222, 18, 116, 36)}};
static const lean_object* l_Lean_instFromJsonModuleArtifacts_fromJson___closed__36 = (const lean_object*)&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__36_value;
static lean_once_cell_t l_Lean_instFromJsonModuleArtifacts_fromJson___closed__37_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonModuleArtifacts_fromJson___closed__37;
static lean_once_cell_t l_Lean_instFromJsonModuleArtifacts_fromJson___closed__38_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonModuleArtifacts_fromJson___closed__38;
static lean_once_cell_t l_Lean_instFromJsonModuleArtifacts_fromJson___closed__39_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonModuleArtifacts_fromJson___closed__39;
LEAN_EXPORT lean_object* l_Lean_instFromJsonModuleArtifacts_fromJson(lean_object*);
static const lean_closure_object l_Lean_instFromJsonModuleArtifacts___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instFromJsonModuleArtifacts_fromJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instFromJsonModuleArtifacts___closed__0 = (const lean_object*)&l_Lean_instFromJsonModuleArtifacts___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instFromJsonModuleArtifacts = (const lean_object*)&l_Lean_instFromJsonModuleArtifacts___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_ModuleArtifacts_oleanParts(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleArtifacts_irParts(lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprPlugin_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprPlugin_repr_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_instReprPlugin_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "path"};
static const lean_object* l_Lean_instReprPlugin_repr___redArg___closed__0 = (const lean_object*)&l_Lean_instReprPlugin_repr___redArg___closed__0_value;
static const lean_ctor_object l_Lean_instReprPlugin_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprPlugin_repr___redArg___closed__0_value)}};
static const lean_object* l_Lean_instReprPlugin_repr___redArg___closed__1 = (const lean_object*)&l_Lean_instReprPlugin_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lean_instReprPlugin_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instReprPlugin_repr___redArg___closed__1_value)}};
static const lean_object* l_Lean_instReprPlugin_repr___redArg___closed__2 = (const lean_object*)&l_Lean_instReprPlugin_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lean_instReprPlugin_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprPlugin_repr___redArg___closed__2_value),((lean_object*)&l_Lean_instReprImport_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_instReprPlugin_repr___redArg___closed__3 = (const lean_object*)&l_Lean_instReprPlugin_repr___redArg___closed__3_value;
static lean_once_cell_t l_Lean_instReprPlugin_repr___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprPlugin_repr___redArg___closed__4;
static const lean_string_object l_Lean_instReprPlugin_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "initFn\?"};
static const lean_object* l_Lean_instReprPlugin_repr___redArg___closed__5 = (const lean_object*)&l_Lean_instReprPlugin_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lean_instReprPlugin_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprPlugin_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_instReprPlugin_repr___redArg___closed__6 = (const lean_object*)&l_Lean_instReprPlugin_repr___redArg___closed__6_value;
LEAN_EXPORT lean_object* l_Lean_instReprPlugin_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprPlugin_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprPlugin_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instReprPlugin___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instReprPlugin_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instReprPlugin___closed__0 = (const lean_object*)&l_Lean_instReprPlugin___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instReprPlugin = (const lean_object*)&l_Lean_instReprPlugin___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Json_opt___at___00Lean_instToJsonPlugin_toJson_spec__0(lean_object*, lean_object*);
static const lean_string_object l_Lean_instToJsonPlugin_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "initFn"};
static const lean_object* l_Lean_instToJsonPlugin_toJson___closed__0 = (const lean_object*)&l_Lean_instToJsonPlugin_toJson___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_instToJsonPlugin_toJson(lean_object*);
static const lean_closure_object l_Lean_instToJsonPlugin___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instToJsonPlugin_toJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instToJsonPlugin___closed__0 = (const lean_object*)&l_Lean_instToJsonPlugin___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instToJsonPlugin = (const lean_object*)&l_Lean_instToJsonPlugin___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Plugin_ofFilePath(lean_object*);
static const lean_closure_object l_Lean_Plugin_instCoeFilePath___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Plugin_ofFilePath, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Plugin_instCoeFilePath___closed__0 = (const lean_object*)&l_Lean_Plugin_instCoeFilePath___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Plugin_instCoeFilePath = (const lean_object*)&l_Lean_Plugin_instCoeFilePath___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Plugin_fromJson_x3f_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Plugin_fromJson_x3f_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Plugin_fromJson_x3f_spec__1_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Plugin_fromJson_x3f_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Plugin_fromJson_x3f_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Plugin_fromJson_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "expected string or object"};
static const lean_object* l_Lean_Plugin_fromJson_x3f___closed__0 = (const lean_object*)&l_Lean_Plugin_fromJson_x3f___closed__0_value;
static const lean_ctor_object l_Lean_Plugin_fromJson_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Plugin_fromJson_x3f___closed__0_value)}};
static const lean_object* l_Lean_Plugin_fromJson_x3f___closed__1 = (const lean_object*)&l_Lean_Plugin_fromJson_x3f___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Plugin_fromJson_x3f(lean_object*);
static const lean_closure_object l_Lean_Plugin_instFromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Plugin_fromJson_x3f, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Plugin_instFromJson___closed__0 = (const lean_object*)&l_Lean_Plugin_instFromJson___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Plugin_instFromJson = (const lean_object*)&l_Lean_Plugin_instFromJson___closed__0_value;
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprModuleSetup_repr_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprModuleSetup_repr_spec__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Prod_repr___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__2_spec__4_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Prod_repr___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__2_spec__4(lean_object*, lean_object*);
static const lean_string_object l_Prod_repr___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__2___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* l_Prod_repr___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__2___redArg___closed__0 = (const lean_object*)&l_Prod_repr___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__2___redArg___closed__0_value;
static const lean_string_object l_Prod_repr___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__2___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l_Prod_repr___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__2___redArg___closed__1 = (const lean_object*)&l_Prod_repr___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__2___redArg___closed__1_value;
static lean_once_cell_t l_Prod_repr___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__2___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Prod_repr___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__2___redArg___closed__2;
static lean_once_cell_t l_Prod_repr___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__2___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Prod_repr___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__2___redArg___closed__3;
static const lean_ctor_object l_Prod_repr___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__2___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Prod_repr___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__2___redArg___closed__0_value)}};
static const lean_object* l_Prod_repr___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__2___redArg___closed__4 = (const lean_object*)&l_Prod_repr___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__2___redArg___closed__4_value;
static const lean_ctor_object l_Prod_repr___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__2___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Prod_repr___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__2___redArg___closed__1_value)}};
static const lean_object* l_Prod_repr___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__2___redArg___closed__5 = (const lean_object*)&l_Prod_repr___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__2___redArg___closed__5_value;
LEAN_EXPORT lean_object* l_Prod_repr___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__2___redArg(lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__3_spec__6_spec__9(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__3_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__3(lean_object*, lean_object*);
static const lean_string_object l_List_repr___at___00Lean_instReprModuleSetup_repr_spec__2___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[]"};
static const lean_object* l_List_repr___at___00Lean_instReprModuleSetup_repr_spec__2___redArg___closed__0 = (const lean_object*)&l_List_repr___at___00Lean_instReprModuleSetup_repr_spec__2___redArg___closed__0_value;
static const lean_ctor_object l_List_repr___at___00Lean_instReprModuleSetup_repr_spec__2___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_repr___at___00Lean_instReprModuleSetup_repr_spec__2___redArg___closed__0_value)}};
static const lean_object* l_List_repr___at___00Lean_instReprModuleSetup_repr_spec__2___redArg___closed__1 = (const lean_object*)&l_List_repr___at___00Lean_instReprModuleSetup_repr_spec__2___redArg___closed__1_value;
static const lean_string_object l_List_repr___at___00Lean_instReprModuleSetup_repr_spec__2___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l_List_repr___at___00Lean_instReprModuleSetup_repr_spec__2___redArg___closed__2 = (const lean_object*)&l_List_repr___at___00Lean_instReprModuleSetup_repr_spec__2___redArg___closed__2_value;
static lean_once_cell_t l_List_repr___at___00Lean_instReprModuleSetup_repr_spec__2___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_repr___at___00Lean_instReprModuleSetup_repr_spec__2___redArg___closed__3;
static lean_once_cell_t l_List_repr___at___00Lean_instReprModuleSetup_repr_spec__2___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_repr___at___00Lean_instReprModuleSetup_repr_spec__2___redArg___closed__4;
static const lean_ctor_object l_List_repr___at___00Lean_instReprModuleSetup_repr_spec__2___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_repr___at___00Lean_instReprModuleSetup_repr_spec__2___redArg___closed__2_value)}};
static const lean_object* l_List_repr___at___00Lean_instReprModuleSetup_repr_spec__2___redArg___closed__5 = (const lean_object*)&l_List_repr___at___00Lean_instReprModuleSetup_repr_spec__2___redArg___closed__5_value;
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_instReprModuleSetup_repr_spec__2___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___at___00Lean_instReprModuleSetup_repr_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___at___00Lean_instReprModuleSetup_repr_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_instReprModuleSetup_repr_spec__3_spec__5_spec__9_spec__12(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_instReprModuleSetup_repr_spec__3_spec__5_spec__9(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_instReprModuleSetup_repr_spec__3_spec__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_repr___at___00Lean_instReprModuleSetup_repr_spec__3(lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprModuleSetup_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprModuleSetup_repr_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_instReprModuleSetup_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "name"};
static const lean_object* l_Lean_instReprModuleSetup_repr___redArg___closed__0 = (const lean_object*)&l_Lean_instReprModuleSetup_repr___redArg___closed__0_value;
static const lean_ctor_object l_Lean_instReprModuleSetup_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprModuleSetup_repr___redArg___closed__0_value)}};
static const lean_object* l_Lean_instReprModuleSetup_repr___redArg___closed__1 = (const lean_object*)&l_Lean_instReprModuleSetup_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lean_instReprModuleSetup_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instReprModuleSetup_repr___redArg___closed__1_value)}};
static const lean_object* l_Lean_instReprModuleSetup_repr___redArg___closed__2 = (const lean_object*)&l_Lean_instReprModuleSetup_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lean_instReprModuleSetup_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprModuleSetup_repr___redArg___closed__2_value),((lean_object*)&l_Lean_instReprImport_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_instReprModuleSetup_repr___redArg___closed__3 = (const lean_object*)&l_Lean_instReprModuleSetup_repr___redArg___closed__3_value;
static const lean_string_object l_Lean_instReprModuleSetup_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "package\?"};
static const lean_object* l_Lean_instReprModuleSetup_repr___redArg___closed__4 = (const lean_object*)&l_Lean_instReprModuleSetup_repr___redArg___closed__4_value;
static const lean_ctor_object l_Lean_instReprModuleSetup_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprModuleSetup_repr___redArg___closed__4_value)}};
static const lean_object* l_Lean_instReprModuleSetup_repr___redArg___closed__5 = (const lean_object*)&l_Lean_instReprModuleSetup_repr___redArg___closed__5_value;
static const lean_string_object l_Lean_instReprModuleSetup_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "imports\?"};
static const lean_object* l_Lean_instReprModuleSetup_repr___redArg___closed__6 = (const lean_object*)&l_Lean_instReprModuleSetup_repr___redArg___closed__6_value;
static const lean_ctor_object l_Lean_instReprModuleSetup_repr___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprModuleSetup_repr___redArg___closed__6_value)}};
static const lean_object* l_Lean_instReprModuleSetup_repr___redArg___closed__7 = (const lean_object*)&l_Lean_instReprModuleSetup_repr___redArg___closed__7_value;
static const lean_string_object l_Lean_instReprModuleSetup_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "importArts"};
static const lean_object* l_Lean_instReprModuleSetup_repr___redArg___closed__8 = (const lean_object*)&l_Lean_instReprModuleSetup_repr___redArg___closed__8_value;
static const lean_ctor_object l_Lean_instReprModuleSetup_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprModuleSetup_repr___redArg___closed__8_value)}};
static const lean_object* l_Lean_instReprModuleSetup_repr___redArg___closed__9 = (const lean_object*)&l_Lean_instReprModuleSetup_repr___redArg___closed__9_value;
static const lean_string_object l_Lean_instReprModuleSetup_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Std.TreeMap.ofList "};
static const lean_object* l_Lean_instReprModuleSetup_repr___redArg___closed__10 = (const lean_object*)&l_Lean_instReprModuleSetup_repr___redArg___closed__10_value;
static const lean_ctor_object l_Lean_instReprModuleSetup_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprModuleSetup_repr___redArg___closed__10_value)}};
static const lean_object* l_Lean_instReprModuleSetup_repr___redArg___closed__11 = (const lean_object*)&l_Lean_instReprModuleSetup_repr___redArg___closed__11_value;
static const lean_string_object l_Lean_instReprModuleSetup_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "dynlibs"};
static const lean_object* l_Lean_instReprModuleSetup_repr___redArg___closed__12 = (const lean_object*)&l_Lean_instReprModuleSetup_repr___redArg___closed__12_value;
static const lean_ctor_object l_Lean_instReprModuleSetup_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprModuleSetup_repr___redArg___closed__12_value)}};
static const lean_object* l_Lean_instReprModuleSetup_repr___redArg___closed__13 = (const lean_object*)&l_Lean_instReprModuleSetup_repr___redArg___closed__13_value;
static const lean_string_object l_Lean_instReprModuleSetup_repr___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "plugins"};
static const lean_object* l_Lean_instReprModuleSetup_repr___redArg___closed__14 = (const lean_object*)&l_Lean_instReprModuleSetup_repr___redArg___closed__14_value;
static const lean_ctor_object l_Lean_instReprModuleSetup_repr___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprModuleSetup_repr___redArg___closed__14_value)}};
static const lean_object* l_Lean_instReprModuleSetup_repr___redArg___closed__15 = (const lean_object*)&l_Lean_instReprModuleSetup_repr___redArg___closed__15_value;
static const lean_string_object l_Lean_instReprModuleSetup_repr___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "options"};
static const lean_object* l_Lean_instReprModuleSetup_repr___redArg___closed__16 = (const lean_object*)&l_Lean_instReprModuleSetup_repr___redArg___closed__16_value;
static const lean_ctor_object l_Lean_instReprModuleSetup_repr___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprModuleSetup_repr___redArg___closed__16_value)}};
static const lean_object* l_Lean_instReprModuleSetup_repr___redArg___closed__17 = (const lean_object*)&l_Lean_instReprModuleSetup_repr___redArg___closed__17_value;
static const lean_string_object l_Lean_instReprModuleSetup_repr___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "importArtsComplete"};
static const lean_object* l_Lean_instReprModuleSetup_repr___redArg___closed__18 = (const lean_object*)&l_Lean_instReprModuleSetup_repr___redArg___closed__18_value;
static const lean_ctor_object l_Lean_instReprModuleSetup_repr___redArg___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprModuleSetup_repr___redArg___closed__18_value)}};
static const lean_object* l_Lean_instReprModuleSetup_repr___redArg___closed__19 = (const lean_object*)&l_Lean_instReprModuleSetup_repr___redArg___closed__19_value;
static lean_once_cell_t l_Lean_instReprModuleSetup_repr___redArg___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprModuleSetup_repr___redArg___closed__20;
static const lean_string_object l_Lean_instReprModuleSetup_repr___redArg___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "toolchainByName\?"};
static const lean_object* l_Lean_instReprModuleSetup_repr___redArg___closed__21 = (const lean_object*)&l_Lean_instReprModuleSetup_repr___redArg___closed__21_value;
static const lean_ctor_object l_Lean_instReprModuleSetup_repr___redArg___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprModuleSetup_repr___redArg___closed__21_value)}};
static const lean_object* l_Lean_instReprModuleSetup_repr___redArg___closed__22 = (const lean_object*)&l_Lean_instReprModuleSetup_repr___redArg___closed__22_value;
static lean_once_cell_t l_Lean_instReprModuleSetup_repr___redArg___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprModuleSetup_repr___redArg___closed__23;
LEAN_EXPORT lean_object* l_Lean_instReprModuleSetup_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprModuleSetup_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprModuleSetup_repr___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_instReprModuleSetup_repr_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_instReprModuleSetup_repr_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Prod_repr___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Prod_repr___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__2___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instReprModuleSetup___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instReprModuleSetup_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instReprModuleSetup___closed__0 = (const lean_object*)&l_Lean_instReprModuleSetup___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instReprModuleSetup = (const lean_object*)&l_Lean_instReprModuleSetup___closed__0_value;
static const lean_ctor_object l_Lean_instInhabitedModuleSetup_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*8 + 8, .m_other = 8, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)&l_Lean_ImportArtifacts_oleanParts___closed__0_value),((lean_object*)&l_Lean_ImportArtifacts_oleanParts___closed__0_value),((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_instInhabitedModuleSetup_default___closed__0 = (const lean_object*)&l_Lean_instInhabitedModuleSetup_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedModuleSetup_default = (const lean_object*)&l_Lean_instInhabitedModuleSetup_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedModuleSetup = (const lean_object*)&l_Lean_instInhabitedModuleSetup_default___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Json_opt___at___00Lean_instToJsonModuleSetup_toJson_spec__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_opt___at___00Lean_instToJsonModuleSetup_toJson_spec__5___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1_spec__3___redArg(lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.Data.DTreeMap.Internal.Balancing"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__0_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.DTreeMap.Internal.Impl.balanceL!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__1_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "balanceL! input was not balanced"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__2 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__2_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__3;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__4;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.DTreeMap.Internal.Impl.balanceR!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__5 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__5_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "balanceR! input was not balanced"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__6 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__6_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__7;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__8;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__2_spec__5(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__2_spec__5___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__2(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__2_spec__5(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__2_spec__5___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__3_spec__7(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_opt___at___00Lean_instToJsonModuleSetup_toJson_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__4_spec__9_spec__14(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__4(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__3_spec__7(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__3_spec__7___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__3(lean_object*);
static const lean_string_object l_Lean_instToJsonModuleSetup_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "package"};
static const lean_object* l_Lean_instToJsonModuleSetup_toJson___closed__0 = (const lean_object*)&l_Lean_instToJsonModuleSetup_toJson___closed__0_value;
static const lean_string_object l_Lean_instToJsonModuleSetup_toJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "toolchainByName"};
static const lean_object* l_Lean_instToJsonModuleSetup_toJson___closed__1 = (const lean_object*)&l_Lean_instToJsonModuleSetup_toJson___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_instToJsonModuleSetup_toJson(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__4_spec__9(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instToJsonModuleSetup___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instToJsonModuleSetup_toJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instToJsonModuleSetup___closed__0 = (const lean_object*)&l_Lean_instToJsonModuleSetup___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instToJsonModuleSetup = (const lean_object*)&l_Lean_instToJsonModuleSetup___closed__0_value;
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_ModuleSetup_toolchainByName_spec__0(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_ModuleSetup_toolchainByName_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ModuleSetup_toolchainByName(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleSetup_toolchainByName___boxed(lean_object*);
static const lean_string_object l_Lean_instFromJsonModuleSetup___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "ModuleSetup."};
static const lean_object* l_Lean_instFromJsonModuleSetup___lam__0___closed__0 = (const lean_object*)&l_Lean_instFromJsonModuleSetup___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_instFromJsonModuleSetup___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instFromJsonModuleSetup___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instFromJsonModuleSetup___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_instFromJsonModuleSetup___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Json_getBool_x3f___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instFromJsonModuleSetup___closed__0 = (const lean_object*)&l_Lean_instFromJsonModuleSetup___closed__0_value;
static const lean_closure_object l_Lean_instFromJsonModuleSetup___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Option_fromJson_x3f, .m_arity = 3, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instFromJsonModuleSetup___closed__0_value)} };
static const lean_object* l_Lean_instFromJsonModuleSetup___closed__1 = (const lean_object*)&l_Lean_instFromJsonModuleSetup___closed__1_value;
static const lean_closure_object l_Lean_instFromJsonModuleSetup___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Name_fromJson_x3f, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instFromJsonModuleSetup___closed__2 = (const lean_object*)&l_Lean_instFromJsonModuleSetup___closed__2_value;
static const lean_closure_object l_Lean_instFromJsonModuleSetup___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Json_getStr_x3f, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instFromJsonModuleSetup___closed__3 = (const lean_object*)&l_Lean_instFromJsonModuleSetup___closed__3_value;
static const lean_closure_object l_Lean_instFromJsonModuleSetup___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Option_fromJson_x3f, .m_arity = 3, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instFromJsonModuleSetup___closed__3_value)} };
static const lean_object* l_Lean_instFromJsonModuleSetup___closed__4 = (const lean_object*)&l_Lean_instFromJsonModuleSetup___closed__4_value;
static const lean_closure_object l_Lean_instFromJsonModuleSetup___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Array_fromJson_x3f, .m_arity = 3, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instFromJsonImport___closed__0_value)} };
static const lean_object* l_Lean_instFromJsonModuleSetup___closed__5 = (const lean_object*)&l_Lean_instFromJsonModuleSetup___closed__5_value;
static const lean_closure_object l_Lean_instFromJsonModuleSetup___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Option_fromJson_x3f, .m_arity = 3, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instFromJsonModuleSetup___closed__5_value)} };
static const lean_object* l_Lean_instFromJsonModuleSetup___closed__6 = (const lean_object*)&l_Lean_instFromJsonModuleSetup___closed__6_value;
static const lean_closure_object l_Lean_instFromJsonModuleSetup___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_NameMap_fromJson_x3f, .m_arity = 3, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instFromJsonImportArtifacts___closed__5_value)} };
static const lean_object* l_Lean_instFromJsonModuleSetup___closed__7 = (const lean_object*)&l_Lean_instFromJsonModuleSetup___closed__7_value;
static const lean_closure_object l_Lean_instFromJsonModuleSetup___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Array_fromJson_x3f, .m_arity = 3, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Plugin_instFromJson___closed__0_value)} };
static const lean_object* l_Lean_instFromJsonModuleSetup___closed__8 = (const lean_object*)&l_Lean_instFromJsonModuleSetup___closed__8_value;
static lean_once_cell_t l_Lean_instFromJsonModuleSetup___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonModuleSetup___closed__9;
LEAN_EXPORT lean_object* l_Lean_instFromJsonModuleSetup;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_ModuleSetup_resolveToolchainArts_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleSetup_resolveToolchainArts(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_ModuleSetup_ofText___elam__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_ModuleSetup_ofText___elam__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleSetup_ofText___elam__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleSetup_ofText___elam__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_ModuleSetup_ofText___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "failed to load header from "};
static const lean_object* l_Lean_ModuleSetup_ofText___closed__0 = (const lean_object*)&l_Lean_ModuleSetup_ofText___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_ModuleSetup_ofText(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleSetup_ofText___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_ModuleSetup_ofText___elam__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_ModuleSetup_ofText___elam__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleSetup_ofText___elam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleSetup_ofText___elam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleSetup_load(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleSetup_load___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_instReprImport_repr_spec__0(lean_object* v_a_1_){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_nat_to_int(v_a_1_);
return v___x_2_;
}
}
static lean_object* _init_l_Lean_instReprImport_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_16_; lean_object* v___x_17_; 
v___x_16_ = lean_unsigned_to_nat(10u);
v___x_17_ = lean_nat_to_int(v___x_16_);
return v___x_17_;
}
}
static lean_object* _init_l_Lean_instReprImport_repr___redArg___closed__12(void){
_start:
{
lean_object* v___x_24_; lean_object* v___x_25_; 
v___x_24_ = lean_unsigned_to_nat(13u);
v___x_25_ = lean_nat_to_int(v___x_24_);
return v___x_25_;
}
}
static lean_object* _init_l_Lean_instReprImport_repr___redArg___closed__15(void){
_start:
{
lean_object* v___x_29_; lean_object* v___x_30_; 
v___x_29_ = lean_unsigned_to_nat(14u);
v___x_30_ = lean_nat_to_int(v___x_29_);
return v___x_30_;
}
}
static lean_object* _init_l_Lean_instReprImport_repr___redArg___closed__19(void){
_start:
{
lean_object* v___x_35_; lean_object* v___x_36_; 
v___x_35_ = ((lean_object*)(l_Lean_instReprImport_repr___redArg___closed__0));
v___x_36_ = lean_string_length(v___x_35_);
return v___x_36_;
}
}
static lean_object* _init_l_Lean_instReprImport_repr___redArg___closed__20(void){
_start:
{
lean_object* v___x_37_; lean_object* v___x_38_; 
v___x_37_ = lean_obj_once(&l_Lean_instReprImport_repr___redArg___closed__19, &l_Lean_instReprImport_repr___redArg___closed__19_once, _init_l_Lean_instReprImport_repr___redArg___closed__19);
v___x_38_ = lean_nat_to_int(v___x_37_);
return v___x_38_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprImport_repr___redArg(lean_object* v_x_43_){
_start:
{
lean_object* v_module_44_; uint8_t v_importAll_45_; uint8_t v_isExported_46_; uint8_t v_isMeta_47_; lean_object* v___x_48_; lean_object* v___x_49_; lean_object* v___x_50_; lean_object* v___x_51_; lean_object* v___x_52_; lean_object* v___x_53_; uint8_t v___x_54_; lean_object* v___x_55_; lean_object* v___x_56_; lean_object* v___x_57_; lean_object* v___x_58_; lean_object* v___x_59_; lean_object* v___x_60_; lean_object* v___x_61_; lean_object* v___x_62_; lean_object* v___x_63_; lean_object* v___x_64_; lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; lean_object* v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; lean_object* v___x_72_; lean_object* v___x_73_; lean_object* v___x_74_; lean_object* v___x_75_; lean_object* v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; lean_object* v___x_83_; lean_object* v___x_84_; lean_object* v___x_85_; lean_object* v___x_86_; lean_object* v___x_87_; lean_object* v___x_88_; lean_object* v___x_89_; lean_object* v___x_90_; lean_object* v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; lean_object* v___x_94_; 
v_module_44_ = lean_ctor_get(v_x_43_, 0);
lean_inc(v_module_44_);
v_importAll_45_ = lean_ctor_get_uint8(v_x_43_, sizeof(void*)*1);
v_isExported_46_ = lean_ctor_get_uint8(v_x_43_, sizeof(void*)*1 + 1);
v_isMeta_47_ = lean_ctor_get_uint8(v_x_43_, sizeof(void*)*1 + 2);
lean_dec_ref(v_x_43_);
v___x_48_ = ((lean_object*)(l_Lean_instReprImport_repr___redArg___closed__5));
v___x_49_ = ((lean_object*)(l_Lean_instReprImport_repr___redArg___closed__6));
v___x_50_ = lean_obj_once(&l_Lean_instReprImport_repr___redArg___closed__7, &l_Lean_instReprImport_repr___redArg___closed__7_once, _init_l_Lean_instReprImport_repr___redArg___closed__7);
v___x_51_ = lean_unsigned_to_nat(0u);
v___x_52_ = l_Lean_Name_reprPrec(v_module_44_, v___x_51_);
v___x_53_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_53_, 0, v___x_50_);
lean_ctor_set(v___x_53_, 1, v___x_52_);
v___x_54_ = 0;
v___x_55_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_55_, 0, v___x_53_);
lean_ctor_set_uint8(v___x_55_, sizeof(void*)*1, v___x_54_);
v___x_56_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_56_, 0, v___x_49_);
lean_ctor_set(v___x_56_, 1, v___x_55_);
v___x_57_ = ((lean_object*)(l_Lean_instReprImport_repr___redArg___closed__9));
v___x_58_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_58_, 0, v___x_56_);
lean_ctor_set(v___x_58_, 1, v___x_57_);
v___x_59_ = lean_box(1);
v___x_60_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_60_, 0, v___x_58_);
lean_ctor_set(v___x_60_, 1, v___x_59_);
v___x_61_ = ((lean_object*)(l_Lean_instReprImport_repr___redArg___closed__11));
v___x_62_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_62_, 0, v___x_60_);
lean_ctor_set(v___x_62_, 1, v___x_61_);
v___x_63_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_63_, 0, v___x_62_);
lean_ctor_set(v___x_63_, 1, v___x_48_);
v___x_64_ = lean_obj_once(&l_Lean_instReprImport_repr___redArg___closed__12, &l_Lean_instReprImport_repr___redArg___closed__12_once, _init_l_Lean_instReprImport_repr___redArg___closed__12);
v___x_65_ = l_Bool_repr___redArg(v_importAll_45_);
v___x_66_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_66_, 0, v___x_64_);
lean_ctor_set(v___x_66_, 1, v___x_65_);
v___x_67_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_67_, 0, v___x_66_);
lean_ctor_set_uint8(v___x_67_, sizeof(void*)*1, v___x_54_);
v___x_68_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_68_, 0, v___x_63_);
lean_ctor_set(v___x_68_, 1, v___x_67_);
v___x_69_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_69_, 0, v___x_68_);
lean_ctor_set(v___x_69_, 1, v___x_57_);
v___x_70_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_70_, 0, v___x_69_);
lean_ctor_set(v___x_70_, 1, v___x_59_);
v___x_71_ = ((lean_object*)(l_Lean_instReprImport_repr___redArg___closed__14));
v___x_72_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_72_, 0, v___x_70_);
lean_ctor_set(v___x_72_, 1, v___x_71_);
v___x_73_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_73_, 0, v___x_72_);
lean_ctor_set(v___x_73_, 1, v___x_48_);
v___x_74_ = lean_obj_once(&l_Lean_instReprImport_repr___redArg___closed__15, &l_Lean_instReprImport_repr___redArg___closed__15_once, _init_l_Lean_instReprImport_repr___redArg___closed__15);
v___x_75_ = l_Bool_repr___redArg(v_isExported_46_);
v___x_76_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_76_, 0, v___x_74_);
lean_ctor_set(v___x_76_, 1, v___x_75_);
v___x_77_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_77_, 0, v___x_76_);
lean_ctor_set_uint8(v___x_77_, sizeof(void*)*1, v___x_54_);
v___x_78_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_78_, 0, v___x_73_);
lean_ctor_set(v___x_78_, 1, v___x_77_);
v___x_79_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_79_, 0, v___x_78_);
lean_ctor_set(v___x_79_, 1, v___x_57_);
v___x_80_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_80_, 0, v___x_79_);
lean_ctor_set(v___x_80_, 1, v___x_59_);
v___x_81_ = ((lean_object*)(l_Lean_instReprImport_repr___redArg___closed__17));
v___x_82_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_82_, 0, v___x_80_);
lean_ctor_set(v___x_82_, 1, v___x_81_);
v___x_83_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_83_, 0, v___x_82_);
lean_ctor_set(v___x_83_, 1, v___x_48_);
v___x_84_ = l_Bool_repr___redArg(v_isMeta_47_);
v___x_85_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_85_, 0, v___x_50_);
lean_ctor_set(v___x_85_, 1, v___x_84_);
v___x_86_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_86_, 0, v___x_85_);
lean_ctor_set_uint8(v___x_86_, sizeof(void*)*1, v___x_54_);
v___x_87_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_87_, 0, v___x_83_);
lean_ctor_set(v___x_87_, 1, v___x_86_);
v___x_88_ = lean_obj_once(&l_Lean_instReprImport_repr___redArg___closed__20, &l_Lean_instReprImport_repr___redArg___closed__20_once, _init_l_Lean_instReprImport_repr___redArg___closed__20);
v___x_89_ = ((lean_object*)(l_Lean_instReprImport_repr___redArg___closed__21));
v___x_90_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_90_, 0, v___x_89_);
lean_ctor_set(v___x_90_, 1, v___x_87_);
v___x_91_ = ((lean_object*)(l_Lean_instReprImport_repr___redArg___closed__22));
v___x_92_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_92_, 0, v___x_90_);
lean_ctor_set(v___x_92_, 1, v___x_91_);
v___x_93_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_93_, 0, v___x_88_);
lean_ctor_set(v___x_93_, 1, v___x_92_);
v___x_94_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_94_, 0, v___x_93_);
lean_ctor_set_uint8(v___x_94_, sizeof(void*)*1, v___x_54_);
return v___x_94_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprImport_repr(lean_object* v_x_95_, lean_object* v_prec_96_){
_start:
{
lean_object* v___x_97_; 
v___x_97_ = l_Lean_instReprImport_repr___redArg(v_x_95_);
return v___x_97_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprImport_repr___boxed(lean_object* v_x_98_, lean_object* v_prec_99_){
_start:
{
lean_object* v_res_100_; 
v_res_100_ = l_Lean_instReprImport_repr(v_x_98_, v_prec_99_);
lean_dec(v_prec_99_);
return v_res_100_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_instToJsonImport_toJson_spec__0(lean_object* v_a_109_, lean_object* v_a_110_){
_start:
{
if (lean_obj_tag(v_a_109_) == 0)
{
lean_object* v___x_111_; 
v___x_111_ = lean_array_to_list(v_a_110_);
return v___x_111_;
}
else
{
lean_object* v_head_112_; lean_object* v_tail_113_; lean_object* v___x_114_; 
v_head_112_ = lean_ctor_get(v_a_109_, 0);
lean_inc(v_head_112_);
v_tail_113_ = lean_ctor_get(v_a_109_, 1);
lean_inc(v_tail_113_);
lean_dec_ref_known(v_a_109_, 2);
v___x_114_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_110_, v_head_112_);
v_a_109_ = v_tail_113_;
v_a_110_ = v___x_114_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_instToJsonImport_toJson(lean_object* v_x_118_){
_start:
{
lean_object* v_module_119_; uint8_t v_importAll_120_; uint8_t v_isExported_121_; uint8_t v_isMeta_122_; lean_object* v___x_123_; uint8_t v___x_124_; lean_object* v___x_125_; lean_object* v___x_126_; lean_object* v___x_127_; lean_object* v___x_128_; lean_object* v___x_129_; lean_object* v___x_130_; lean_object* v___x_131_; lean_object* v___x_132_; lean_object* v___x_133_; lean_object* v___x_134_; lean_object* v___x_135_; lean_object* v___x_136_; lean_object* v___x_137_; lean_object* v___x_138_; lean_object* v___x_139_; lean_object* v___x_140_; lean_object* v___x_141_; lean_object* v___x_142_; lean_object* v___x_143_; lean_object* v___x_144_; lean_object* v___x_145_; lean_object* v___x_146_; lean_object* v___x_147_; lean_object* v___x_148_; 
v_module_119_ = lean_ctor_get(v_x_118_, 0);
lean_inc(v_module_119_);
v_importAll_120_ = lean_ctor_get_uint8(v_x_118_, sizeof(void*)*1);
v_isExported_121_ = lean_ctor_get_uint8(v_x_118_, sizeof(void*)*1 + 1);
v_isMeta_122_ = lean_ctor_get_uint8(v_x_118_, sizeof(void*)*1 + 2);
lean_dec_ref(v_x_118_);
v___x_123_ = ((lean_object*)(l_Lean_instReprImport_repr___redArg___closed__1));
v___x_124_ = 1;
v___x_125_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_119_, v___x_124_);
v___x_126_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_126_, 0, v___x_125_);
v___x_127_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_127_, 0, v___x_123_);
lean_ctor_set(v___x_127_, 1, v___x_126_);
v___x_128_ = lean_box(0);
v___x_129_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_129_, 0, v___x_127_);
lean_ctor_set(v___x_129_, 1, v___x_128_);
v___x_130_ = ((lean_object*)(l_Lean_instReprImport_repr___redArg___closed__10));
v___x_131_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_131_, 0, v_importAll_120_);
v___x_132_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_132_, 0, v___x_130_);
lean_ctor_set(v___x_132_, 1, v___x_131_);
v___x_133_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_133_, 0, v___x_132_);
lean_ctor_set(v___x_133_, 1, v___x_128_);
v___x_134_ = ((lean_object*)(l_Lean_instReprImport_repr___redArg___closed__13));
v___x_135_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_135_, 0, v_isExported_121_);
v___x_136_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_136_, 0, v___x_134_);
lean_ctor_set(v___x_136_, 1, v___x_135_);
v___x_137_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_137_, 0, v___x_136_);
lean_ctor_set(v___x_137_, 1, v___x_128_);
v___x_138_ = ((lean_object*)(l_Lean_instReprImport_repr___redArg___closed__16));
v___x_139_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_139_, 0, v_isMeta_122_);
v___x_140_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_140_, 0, v___x_138_);
lean_ctor_set(v___x_140_, 1, v___x_139_);
v___x_141_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_141_, 0, v___x_140_);
lean_ctor_set(v___x_141_, 1, v___x_128_);
v___x_142_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_142_, 0, v___x_141_);
lean_ctor_set(v___x_142_, 1, v___x_128_);
v___x_143_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_143_, 0, v___x_137_);
lean_ctor_set(v___x_143_, 1, v___x_142_);
v___x_144_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_144_, 0, v___x_133_);
lean_ctor_set(v___x_144_, 1, v___x_143_);
v___x_145_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_145_, 0, v___x_129_);
lean_ctor_set(v___x_145_, 1, v___x_144_);
v___x_146_ = ((lean_object*)(l_Lean_instToJsonImport_toJson___closed__0));
v___x_147_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_instToJsonImport_toJson_spec__0(v___x_145_, v___x_146_);
v___x_148_ = l_Lean_Json_mkObj(v___x_147_);
lean_dec(v___x_147_);
return v___x_148_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonImport_fromJson_spec__0(lean_object* v_j_151_, lean_object* v_k_152_){
_start:
{
lean_object* v___x_153_; lean_object* v___x_154_; 
v___x_153_ = l_Lean_Json_getObjValD(v_j_151_, v_k_152_);
v___x_154_ = l_Lean_Name_fromJson_x3f(v___x_153_);
return v___x_154_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonImport_fromJson_spec__0___boxed(lean_object* v_j_155_, lean_object* v_k_156_){
_start:
{
lean_object* v_res_157_; 
v_res_157_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonImport_fromJson_spec__0(v_j_155_, v_k_156_);
lean_dec_ref(v_k_156_);
return v_res_157_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonImport_fromJson_spec__1(lean_object* v_j_158_, lean_object* v_k_159_){
_start:
{
lean_object* v___x_160_; lean_object* v___x_161_; 
v___x_160_ = l_Lean_Json_getObjValD(v_j_158_, v_k_159_);
v___x_161_ = l_Lean_Json_getBool_x3f(v___x_160_);
lean_dec(v___x_160_);
return v___x_161_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonImport_fromJson_spec__1___boxed(lean_object* v_j_162_, lean_object* v_k_163_){
_start:
{
lean_object* v_res_164_; 
v_res_164_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonImport_fromJson_spec__1(v_j_162_, v_k_163_);
lean_dec_ref(v_k_163_);
return v_res_164_;
}
}
static lean_object* _init_l_Lean_instFromJsonImport_fromJson___closed__3(void){
_start:
{
uint8_t v___x_170_; lean_object* v___x_171_; lean_object* v___x_172_; 
v___x_170_ = 1;
v___x_171_ = ((lean_object*)(l_Lean_instFromJsonImport_fromJson___closed__2));
v___x_172_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_171_, v___x_170_);
return v___x_172_;
}
}
static lean_object* _init_l_Lean_instFromJsonImport_fromJson___closed__5(void){
_start:
{
lean_object* v___x_174_; lean_object* v___x_175_; lean_object* v___x_176_; 
v___x_174_ = ((lean_object*)(l_Lean_instFromJsonImport_fromJson___closed__4));
v___x_175_ = lean_obj_once(&l_Lean_instFromJsonImport_fromJson___closed__3, &l_Lean_instFromJsonImport_fromJson___closed__3_once, _init_l_Lean_instFromJsonImport_fromJson___closed__3);
v___x_176_ = lean_string_append(v___x_175_, v___x_174_);
return v___x_176_;
}
}
static lean_object* _init_l_Lean_instFromJsonImport_fromJson___closed__7(void){
_start:
{
uint8_t v___x_179_; lean_object* v___x_180_; lean_object* v___x_181_; 
v___x_179_ = 1;
v___x_180_ = ((lean_object*)(l_Lean_instFromJsonImport_fromJson___closed__6));
v___x_181_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_180_, v___x_179_);
return v___x_181_;
}
}
static lean_object* _init_l_Lean_instFromJsonImport_fromJson___closed__8(void){
_start:
{
lean_object* v___x_182_; lean_object* v___x_183_; lean_object* v___x_184_; 
v___x_182_ = lean_obj_once(&l_Lean_instFromJsonImport_fromJson___closed__7, &l_Lean_instFromJsonImport_fromJson___closed__7_once, _init_l_Lean_instFromJsonImport_fromJson___closed__7);
v___x_183_ = lean_obj_once(&l_Lean_instFromJsonImport_fromJson___closed__5, &l_Lean_instFromJsonImport_fromJson___closed__5_once, _init_l_Lean_instFromJsonImport_fromJson___closed__5);
v___x_184_ = lean_string_append(v___x_183_, v___x_182_);
return v___x_184_;
}
}
static lean_object* _init_l_Lean_instFromJsonImport_fromJson___closed__10(void){
_start:
{
lean_object* v___x_186_; lean_object* v___x_187_; lean_object* v___x_188_; 
v___x_186_ = ((lean_object*)(l_Lean_instFromJsonImport_fromJson___closed__9));
v___x_187_ = lean_obj_once(&l_Lean_instFromJsonImport_fromJson___closed__8, &l_Lean_instFromJsonImport_fromJson___closed__8_once, _init_l_Lean_instFromJsonImport_fromJson___closed__8);
v___x_188_ = lean_string_append(v___x_187_, v___x_186_);
return v___x_188_;
}
}
static lean_object* _init_l_Lean_instFromJsonImport_fromJson___closed__12(void){
_start:
{
uint8_t v___x_191_; lean_object* v___x_192_; lean_object* v___x_193_; 
v___x_191_ = 1;
v___x_192_ = ((lean_object*)(l_Lean_instFromJsonImport_fromJson___closed__11));
v___x_193_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_192_, v___x_191_);
return v___x_193_;
}
}
static lean_object* _init_l_Lean_instFromJsonImport_fromJson___closed__13(void){
_start:
{
lean_object* v___x_194_; lean_object* v___x_195_; lean_object* v___x_196_; 
v___x_194_ = lean_obj_once(&l_Lean_instFromJsonImport_fromJson___closed__12, &l_Lean_instFromJsonImport_fromJson___closed__12_once, _init_l_Lean_instFromJsonImport_fromJson___closed__12);
v___x_195_ = lean_obj_once(&l_Lean_instFromJsonImport_fromJson___closed__5, &l_Lean_instFromJsonImport_fromJson___closed__5_once, _init_l_Lean_instFromJsonImport_fromJson___closed__5);
v___x_196_ = lean_string_append(v___x_195_, v___x_194_);
return v___x_196_;
}
}
static lean_object* _init_l_Lean_instFromJsonImport_fromJson___closed__14(void){
_start:
{
lean_object* v___x_197_; lean_object* v___x_198_; lean_object* v___x_199_; 
v___x_197_ = ((lean_object*)(l_Lean_instFromJsonImport_fromJson___closed__9));
v___x_198_ = lean_obj_once(&l_Lean_instFromJsonImport_fromJson___closed__13, &l_Lean_instFromJsonImport_fromJson___closed__13_once, _init_l_Lean_instFromJsonImport_fromJson___closed__13);
v___x_199_ = lean_string_append(v___x_198_, v___x_197_);
return v___x_199_;
}
}
static lean_object* _init_l_Lean_instFromJsonImport_fromJson___closed__16(void){
_start:
{
uint8_t v___x_202_; lean_object* v___x_203_; lean_object* v___x_204_; 
v___x_202_ = 1;
v___x_203_ = ((lean_object*)(l_Lean_instFromJsonImport_fromJson___closed__15));
v___x_204_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_203_, v___x_202_);
return v___x_204_;
}
}
static lean_object* _init_l_Lean_instFromJsonImport_fromJson___closed__17(void){
_start:
{
lean_object* v___x_205_; lean_object* v___x_206_; lean_object* v___x_207_; 
v___x_205_ = lean_obj_once(&l_Lean_instFromJsonImport_fromJson___closed__16, &l_Lean_instFromJsonImport_fromJson___closed__16_once, _init_l_Lean_instFromJsonImport_fromJson___closed__16);
v___x_206_ = lean_obj_once(&l_Lean_instFromJsonImport_fromJson___closed__5, &l_Lean_instFromJsonImport_fromJson___closed__5_once, _init_l_Lean_instFromJsonImport_fromJson___closed__5);
v___x_207_ = lean_string_append(v___x_206_, v___x_205_);
return v___x_207_;
}
}
static lean_object* _init_l_Lean_instFromJsonImport_fromJson___closed__18(void){
_start:
{
lean_object* v___x_208_; lean_object* v___x_209_; lean_object* v___x_210_; 
v___x_208_ = ((lean_object*)(l_Lean_instFromJsonImport_fromJson___closed__9));
v___x_209_ = lean_obj_once(&l_Lean_instFromJsonImport_fromJson___closed__17, &l_Lean_instFromJsonImport_fromJson___closed__17_once, _init_l_Lean_instFromJsonImport_fromJson___closed__17);
v___x_210_ = lean_string_append(v___x_209_, v___x_208_);
return v___x_210_;
}
}
static lean_object* _init_l_Lean_instFromJsonImport_fromJson___closed__20(void){
_start:
{
uint8_t v___x_213_; lean_object* v___x_214_; lean_object* v___x_215_; 
v___x_213_ = 1;
v___x_214_ = ((lean_object*)(l_Lean_instFromJsonImport_fromJson___closed__19));
v___x_215_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_214_, v___x_213_);
return v___x_215_;
}
}
static lean_object* _init_l_Lean_instFromJsonImport_fromJson___closed__21(void){
_start:
{
lean_object* v___x_216_; lean_object* v___x_217_; lean_object* v___x_218_; 
v___x_216_ = lean_obj_once(&l_Lean_instFromJsonImport_fromJson___closed__20, &l_Lean_instFromJsonImport_fromJson___closed__20_once, _init_l_Lean_instFromJsonImport_fromJson___closed__20);
v___x_217_ = lean_obj_once(&l_Lean_instFromJsonImport_fromJson___closed__5, &l_Lean_instFromJsonImport_fromJson___closed__5_once, _init_l_Lean_instFromJsonImport_fromJson___closed__5);
v___x_218_ = lean_string_append(v___x_217_, v___x_216_);
return v___x_218_;
}
}
static lean_object* _init_l_Lean_instFromJsonImport_fromJson___closed__22(void){
_start:
{
lean_object* v___x_219_; lean_object* v___x_220_; lean_object* v___x_221_; 
v___x_219_ = ((lean_object*)(l_Lean_instFromJsonImport_fromJson___closed__9));
v___x_220_ = lean_obj_once(&l_Lean_instFromJsonImport_fromJson___closed__21, &l_Lean_instFromJsonImport_fromJson___closed__21_once, _init_l_Lean_instFromJsonImport_fromJson___closed__21);
v___x_221_ = lean_string_append(v___x_220_, v___x_219_);
return v___x_221_;
}
}
LEAN_EXPORT lean_object* l_Lean_instFromJsonImport_fromJson(lean_object* v_json_222_){
_start:
{
lean_object* v___x_223_; lean_object* v___x_224_; 
v___x_223_ = ((lean_object*)(l_Lean_instReprImport_repr___redArg___closed__1));
lean_inc(v_json_222_);
v___x_224_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonImport_fromJson_spec__0(v_json_222_, v___x_223_);
if (lean_obj_tag(v___x_224_) == 0)
{
lean_object* v_a_225_; lean_object* v___x_227_; uint8_t v_isShared_228_; uint8_t v_isSharedCheck_234_; 
lean_dec(v_json_222_);
v_a_225_ = lean_ctor_get(v___x_224_, 0);
v_isSharedCheck_234_ = !lean_is_exclusive(v___x_224_);
if (v_isSharedCheck_234_ == 0)
{
v___x_227_ = v___x_224_;
v_isShared_228_ = v_isSharedCheck_234_;
goto v_resetjp_226_;
}
else
{
lean_inc(v_a_225_);
lean_dec(v___x_224_);
v___x_227_ = lean_box(0);
v_isShared_228_ = v_isSharedCheck_234_;
goto v_resetjp_226_;
}
v_resetjp_226_:
{
lean_object* v___x_229_; lean_object* v___x_230_; lean_object* v___x_232_; 
v___x_229_ = lean_obj_once(&l_Lean_instFromJsonImport_fromJson___closed__10, &l_Lean_instFromJsonImport_fromJson___closed__10_once, _init_l_Lean_instFromJsonImport_fromJson___closed__10);
v___x_230_ = lean_string_append(v___x_229_, v_a_225_);
lean_dec(v_a_225_);
if (v_isShared_228_ == 0)
{
lean_ctor_set(v___x_227_, 0, v___x_230_);
v___x_232_ = v___x_227_;
goto v_reusejp_231_;
}
else
{
lean_object* v_reuseFailAlloc_233_; 
v_reuseFailAlloc_233_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_233_, 0, v___x_230_);
v___x_232_ = v_reuseFailAlloc_233_;
goto v_reusejp_231_;
}
v_reusejp_231_:
{
return v___x_232_;
}
}
}
else
{
lean_object* v_a_235_; lean_object* v___x_236_; lean_object* v___x_237_; 
v_a_235_ = lean_ctor_get(v___x_224_, 0);
lean_inc(v_a_235_);
lean_dec_ref_known(v___x_224_, 1);
v___x_236_ = ((lean_object*)(l_Lean_instReprImport_repr___redArg___closed__10));
lean_inc(v_json_222_);
v___x_237_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonImport_fromJson_spec__1(v_json_222_, v___x_236_);
if (lean_obj_tag(v___x_237_) == 0)
{
lean_object* v_a_238_; lean_object* v___x_240_; uint8_t v_isShared_241_; uint8_t v_isSharedCheck_247_; 
lean_dec(v_a_235_);
lean_dec(v_json_222_);
v_a_238_ = lean_ctor_get(v___x_237_, 0);
v_isSharedCheck_247_ = !lean_is_exclusive(v___x_237_);
if (v_isSharedCheck_247_ == 0)
{
v___x_240_ = v___x_237_;
v_isShared_241_ = v_isSharedCheck_247_;
goto v_resetjp_239_;
}
else
{
lean_inc(v_a_238_);
lean_dec(v___x_237_);
v___x_240_ = lean_box(0);
v_isShared_241_ = v_isSharedCheck_247_;
goto v_resetjp_239_;
}
v_resetjp_239_:
{
lean_object* v___x_242_; lean_object* v___x_243_; lean_object* v___x_245_; 
v___x_242_ = lean_obj_once(&l_Lean_instFromJsonImport_fromJson___closed__14, &l_Lean_instFromJsonImport_fromJson___closed__14_once, _init_l_Lean_instFromJsonImport_fromJson___closed__14);
v___x_243_ = lean_string_append(v___x_242_, v_a_238_);
lean_dec(v_a_238_);
if (v_isShared_241_ == 0)
{
lean_ctor_set(v___x_240_, 0, v___x_243_);
v___x_245_ = v___x_240_;
goto v_reusejp_244_;
}
else
{
lean_object* v_reuseFailAlloc_246_; 
v_reuseFailAlloc_246_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_246_, 0, v___x_243_);
v___x_245_ = v_reuseFailAlloc_246_;
goto v_reusejp_244_;
}
v_reusejp_244_:
{
return v___x_245_;
}
}
}
else
{
lean_object* v_a_248_; lean_object* v___x_249_; lean_object* v___x_250_; 
v_a_248_ = lean_ctor_get(v___x_237_, 0);
lean_inc(v_a_248_);
lean_dec_ref_known(v___x_237_, 1);
v___x_249_ = ((lean_object*)(l_Lean_instReprImport_repr___redArg___closed__13));
lean_inc(v_json_222_);
v___x_250_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonImport_fromJson_spec__1(v_json_222_, v___x_249_);
if (lean_obj_tag(v___x_250_) == 0)
{
lean_object* v_a_251_; lean_object* v___x_253_; uint8_t v_isShared_254_; uint8_t v_isSharedCheck_260_; 
lean_dec(v_a_248_);
lean_dec(v_a_235_);
lean_dec(v_json_222_);
v_a_251_ = lean_ctor_get(v___x_250_, 0);
v_isSharedCheck_260_ = !lean_is_exclusive(v___x_250_);
if (v_isSharedCheck_260_ == 0)
{
v___x_253_ = v___x_250_;
v_isShared_254_ = v_isSharedCheck_260_;
goto v_resetjp_252_;
}
else
{
lean_inc(v_a_251_);
lean_dec(v___x_250_);
v___x_253_ = lean_box(0);
v_isShared_254_ = v_isSharedCheck_260_;
goto v_resetjp_252_;
}
v_resetjp_252_:
{
lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_258_; 
v___x_255_ = lean_obj_once(&l_Lean_instFromJsonImport_fromJson___closed__18, &l_Lean_instFromJsonImport_fromJson___closed__18_once, _init_l_Lean_instFromJsonImport_fromJson___closed__18);
v___x_256_ = lean_string_append(v___x_255_, v_a_251_);
lean_dec(v_a_251_);
if (v_isShared_254_ == 0)
{
lean_ctor_set(v___x_253_, 0, v___x_256_);
v___x_258_ = v___x_253_;
goto v_reusejp_257_;
}
else
{
lean_object* v_reuseFailAlloc_259_; 
v_reuseFailAlloc_259_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_259_, 0, v___x_256_);
v___x_258_ = v_reuseFailAlloc_259_;
goto v_reusejp_257_;
}
v_reusejp_257_:
{
return v___x_258_;
}
}
}
else
{
lean_object* v_a_261_; lean_object* v___x_262_; lean_object* v___x_263_; 
v_a_261_ = lean_ctor_get(v___x_250_, 0);
lean_inc(v_a_261_);
lean_dec_ref_known(v___x_250_, 1);
v___x_262_ = ((lean_object*)(l_Lean_instReprImport_repr___redArg___closed__16));
v___x_263_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonImport_fromJson_spec__1(v_json_222_, v___x_262_);
if (lean_obj_tag(v___x_263_) == 0)
{
lean_object* v_a_264_; lean_object* v___x_266_; uint8_t v_isShared_267_; uint8_t v_isSharedCheck_273_; 
lean_dec(v_a_261_);
lean_dec(v_a_248_);
lean_dec(v_a_235_);
v_a_264_ = lean_ctor_get(v___x_263_, 0);
v_isSharedCheck_273_ = !lean_is_exclusive(v___x_263_);
if (v_isSharedCheck_273_ == 0)
{
v___x_266_ = v___x_263_;
v_isShared_267_ = v_isSharedCheck_273_;
goto v_resetjp_265_;
}
else
{
lean_inc(v_a_264_);
lean_dec(v___x_263_);
v___x_266_ = lean_box(0);
v_isShared_267_ = v_isSharedCheck_273_;
goto v_resetjp_265_;
}
v_resetjp_265_:
{
lean_object* v___x_268_; lean_object* v___x_269_; lean_object* v___x_271_; 
v___x_268_ = lean_obj_once(&l_Lean_instFromJsonImport_fromJson___closed__22, &l_Lean_instFromJsonImport_fromJson___closed__22_once, _init_l_Lean_instFromJsonImport_fromJson___closed__22);
v___x_269_ = lean_string_append(v___x_268_, v_a_264_);
lean_dec(v_a_264_);
if (v_isShared_267_ == 0)
{
lean_ctor_set(v___x_266_, 0, v___x_269_);
v___x_271_ = v___x_266_;
goto v_reusejp_270_;
}
else
{
lean_object* v_reuseFailAlloc_272_; 
v_reuseFailAlloc_272_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_272_, 0, v___x_269_);
v___x_271_ = v_reuseFailAlloc_272_;
goto v_reusejp_270_;
}
v_reusejp_270_:
{
return v___x_271_;
}
}
}
else
{
lean_object* v_a_274_; lean_object* v___x_276_; uint8_t v_isShared_277_; uint8_t v_isSharedCheck_285_; 
v_a_274_ = lean_ctor_get(v___x_263_, 0);
v_isSharedCheck_285_ = !lean_is_exclusive(v___x_263_);
if (v_isSharedCheck_285_ == 0)
{
v___x_276_ = v___x_263_;
v_isShared_277_ = v_isSharedCheck_285_;
goto v_resetjp_275_;
}
else
{
lean_inc(v_a_274_);
lean_dec(v___x_263_);
v___x_276_ = lean_box(0);
v_isShared_277_ = v_isSharedCheck_285_;
goto v_resetjp_275_;
}
v_resetjp_275_:
{
lean_object* v___x_278_; uint8_t v___x_279_; uint8_t v___x_280_; uint8_t v___x_281_; lean_object* v___x_283_; 
v___x_278_ = lean_alloc_ctor(0, 1, 3);
lean_ctor_set(v___x_278_, 0, v_a_235_);
v___x_279_ = lean_unbox(v_a_248_);
lean_dec(v_a_248_);
lean_ctor_set_uint8(v___x_278_, sizeof(void*)*1, v___x_279_);
v___x_280_ = lean_unbox(v_a_261_);
lean_dec(v_a_261_);
lean_ctor_set_uint8(v___x_278_, sizeof(void*)*1 + 1, v___x_280_);
v___x_281_ = lean_unbox(v_a_274_);
lean_dec(v_a_274_);
lean_ctor_set_uint8(v___x_278_, sizeof(void*)*1 + 2, v___x_281_);
if (v_isShared_277_ == 0)
{
lean_ctor_set(v___x_276_, 0, v___x_278_);
v___x_283_ = v___x_276_;
goto v_reusejp_282_;
}
else
{
lean_object* v_reuseFailAlloc_284_; 
v_reuseFailAlloc_284_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_284_, 0, v___x_278_);
v___x_283_ = v_reuseFailAlloc_284_;
goto v_reusejp_282_;
}
v_reusejp_282_:
{
return v___x_283_;
}
}
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqImport_beq(lean_object* v_x_288_, lean_object* v_x_289_){
_start:
{
lean_object* v_module_290_; uint8_t v_importAll_291_; uint8_t v_isExported_292_; uint8_t v_isMeta_293_; lean_object* v_module_294_; uint8_t v_importAll_295_; uint8_t v_isExported_296_; uint8_t v_isMeta_297_; uint8_t v___y_299_; uint8_t v___y_301_; uint8_t v___x_302_; 
v_module_290_ = lean_ctor_get(v_x_288_, 0);
v_importAll_291_ = lean_ctor_get_uint8(v_x_288_, sizeof(void*)*1);
v_isExported_292_ = lean_ctor_get_uint8(v_x_288_, sizeof(void*)*1 + 1);
v_isMeta_293_ = lean_ctor_get_uint8(v_x_288_, sizeof(void*)*1 + 2);
v_module_294_ = lean_ctor_get(v_x_289_, 0);
v_importAll_295_ = lean_ctor_get_uint8(v_x_289_, sizeof(void*)*1);
v_isExported_296_ = lean_ctor_get_uint8(v_x_289_, sizeof(void*)*1 + 1);
v_isMeta_297_ = lean_ctor_get_uint8(v_x_289_, sizeof(void*)*1 + 2);
v___x_302_ = lean_name_eq(v_module_290_, v_module_294_);
if (v___x_302_ == 0)
{
return v___x_302_;
}
else
{
if (v_importAll_295_ == 0)
{
if (v_importAll_291_ == 0)
{
v___y_301_ = v___x_302_;
goto v___jp_300_;
}
else
{
return v_importAll_295_;
}
}
else
{
if (v_importAll_291_ == 0)
{
return v_importAll_291_;
}
else
{
v___y_301_ = v_importAll_291_;
goto v___jp_300_;
}
}
}
v___jp_298_:
{
if (v_isMeta_297_ == 0)
{
if (v_isMeta_293_ == 0)
{
return v___y_299_;
}
else
{
return v_isMeta_297_;
}
}
else
{
return v_isMeta_293_;
}
}
v___jp_300_:
{
if (v_isExported_296_ == 0)
{
if (v_isExported_292_ == 0)
{
v___y_299_ = v___y_301_;
goto v___jp_298_;
}
else
{
return v_isExported_296_;
}
}
else
{
if (v_isExported_292_ == 0)
{
return v_isExported_292_;
}
else
{
v___y_299_ = v_isExported_292_;
goto v___jp_298_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqImport_beq___boxed(lean_object* v_x_303_, lean_object* v_x_304_){
_start:
{
uint8_t v_res_305_; lean_object* v_r_306_; 
v_res_305_ = l_Lean_instBEqImport_beq(v_x_303_, v_x_304_);
lean_dec_ref(v_x_304_);
lean_dec_ref(v_x_303_);
v_r_306_ = lean_box(v_res_305_);
return v_r_306_;
}
}
LEAN_EXPORT uint64_t l_Lean_instHashableImport_hash(lean_object* v_x_309_){
_start:
{
lean_object* v_module_310_; uint8_t v_importAll_311_; uint8_t v_isExported_312_; uint8_t v_isMeta_313_; uint64_t v___y_315_; uint64_t v___y_316_; uint64_t v___y_323_; uint64_t v___y_324_; uint64_t v___x_328_; uint64_t v___y_330_; 
v_module_310_ = lean_ctor_get(v_x_309_, 0);
v_importAll_311_ = lean_ctor_get_uint8(v_x_309_, sizeof(void*)*1);
v_isExported_312_ = lean_ctor_get_uint8(v_x_309_, sizeof(void*)*1 + 1);
v_isMeta_313_ = lean_ctor_get_uint8(v_x_309_, sizeof(void*)*1 + 2);
v___x_328_ = 0ULL;
if (lean_obj_tag(v_module_310_) == 0)
{
uint64_t v___x_334_; 
v___x_334_ = 1723ULL;
v___y_330_ = v___x_334_;
goto v___jp_329_;
}
else
{
uint64_t v_hash_335_; 
v_hash_335_ = lean_ctor_get_uint64(v_module_310_, sizeof(void*)*2);
v___y_330_ = v_hash_335_;
goto v___jp_329_;
}
v___jp_314_:
{
uint64_t v___x_317_; 
v___x_317_ = lean_uint64_mix_hash(v___y_315_, v___y_316_);
if (v_isMeta_313_ == 0)
{
uint64_t v___x_318_; uint64_t v___x_319_; 
v___x_318_ = 13ULL;
v___x_319_ = lean_uint64_mix_hash(v___x_317_, v___x_318_);
return v___x_319_;
}
else
{
uint64_t v___x_320_; uint64_t v___x_321_; 
v___x_320_ = 11ULL;
v___x_321_ = lean_uint64_mix_hash(v___x_317_, v___x_320_);
return v___x_321_;
}
}
v___jp_322_:
{
uint64_t v___x_325_; 
v___x_325_ = lean_uint64_mix_hash(v___y_323_, v___y_324_);
if (v_isExported_312_ == 0)
{
uint64_t v___x_326_; 
v___x_326_ = 13ULL;
v___y_315_ = v___x_325_;
v___y_316_ = v___x_326_;
goto v___jp_314_;
}
else
{
uint64_t v___x_327_; 
v___x_327_ = 11ULL;
v___y_315_ = v___x_325_;
v___y_316_ = v___x_327_;
goto v___jp_314_;
}
}
v___jp_329_:
{
uint64_t v___x_331_; 
v___x_331_ = lean_uint64_mix_hash(v___x_328_, v___y_330_);
if (v_importAll_311_ == 0)
{
uint64_t v___x_332_; 
v___x_332_ = 13ULL;
v___y_323_ = v___x_331_;
v___y_324_ = v___x_332_;
goto v___jp_322_;
}
else
{
uint64_t v___x_333_; 
v___x_333_ = 11ULL;
v___y_323_ = v___x_331_;
v___y_324_ = v___x_333_;
goto v___jp_322_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instHashableImport_hash___boxed(lean_object* v_x_336_){
_start:
{
uint64_t v_res_337_; lean_object* v_r_338_; 
v_res_337_ = l_Lean_instHashableImport_hash(v_x_336_);
lean_dec_ref(v_x_336_);
v_r_338_ = lean_box_uint64(v_res_337_);
return v_r_338_;
}
}
LEAN_EXPORT lean_object* l_Lean_Idbg_idbgClientLoop___boxed(lean_object* v_00_u03b1_347_, lean_object* v_inst_00___x40_Lean_Setup_1068012781____hygCtx___hyg_348_, lean_object* v_siteId_349_, lean_object* v_imports_350_, lean_object* v_apply_351_, lean_object* v_a_00___x40___internal___hyg_352_){
_start:
{
lean_object* v_res_353_; 
v_res_353_ = lean_idbg_client_loop(v_siteId_349_, v_imports_350_, v_apply_351_);
return v_res_353_;
}
}
LEAN_EXPORT lean_object* l_Lean_instCoeNameImport___lam__0(lean_object* v_x_354_){
_start:
{
uint8_t v___x_355_; uint8_t v___x_356_; lean_object* v___x_357_; 
v___x_355_ = 0;
v___x_356_ = 1;
v___x_357_ = lean_alloc_ctor(0, 1, 3);
lean_ctor_set(v___x_357_, 0, v_x_354_);
lean_ctor_set_uint8(v___x_357_, sizeof(void*)*1, v___x_355_);
lean_ctor_set_uint8(v___x_357_, sizeof(void*)*1 + 1, v___x_356_);
lean_ctor_set_uint8(v___x_357_, sizeof(void*)*1 + 2, v___x_355_);
return v___x_357_;
}
}
LEAN_EXPORT lean_object* l_Lean_instToStringImport___lam__0(lean_object* v_imp_365_){
_start:
{
lean_object* v_module_366_; uint8_t v_importAll_367_; uint8_t v_isExported_368_; uint8_t v_isMeta_369_; lean_object* v___y_371_; lean_object* v___y_372_; lean_object* v___y_378_; lean_object* v___y_379_; lean_object* v___y_386_; 
v_module_366_ = lean_ctor_get(v_imp_365_, 0);
lean_inc(v_module_366_);
v_importAll_367_ = lean_ctor_get_uint8(v_imp_365_, sizeof(void*)*1);
v_isExported_368_ = lean_ctor_get_uint8(v_imp_365_, sizeof(void*)*1 + 1);
v_isMeta_369_ = lean_ctor_get_uint8(v_imp_365_, sizeof(void*)*1 + 2);
lean_dec_ref(v_imp_365_);
if (v_isExported_368_ == 0)
{
lean_object* v___x_389_; 
v___x_389_ = ((lean_object*)(l_Lean_instToStringImport___lam__0___closed__1));
v___y_386_ = v___x_389_;
goto v___jp_385_;
}
else
{
lean_object* v___x_390_; 
v___x_390_ = ((lean_object*)(l_Lean_instToStringImport___lam__0___closed__4));
v___y_386_ = v___x_390_;
goto v___jp_385_;
}
v___jp_370_:
{
lean_object* v___x_373_; uint8_t v___x_374_; lean_object* v___x_375_; lean_object* v___x_376_; 
v___x_373_ = lean_string_append(v___y_371_, v___y_372_);
v___x_374_ = 1;
v___x_375_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_366_, v___x_374_);
v___x_376_ = lean_string_append(v___x_373_, v___x_375_);
lean_dec_ref(v___x_375_);
return v___x_376_;
}
v___jp_377_:
{
lean_object* v___x_380_; lean_object* v___x_381_; lean_object* v___x_382_; 
lean_inc_ref(v___y_378_);
v___x_380_ = lean_string_append(v___y_378_, v___y_379_);
v___x_381_ = ((lean_object*)(l_Lean_instToStringImport___lam__0___closed__0));
v___x_382_ = lean_string_append(v___x_380_, v___x_381_);
if (v_importAll_367_ == 0)
{
lean_object* v___x_383_; 
v___x_383_ = ((lean_object*)(l_Lean_instToStringImport___lam__0___closed__1));
v___y_371_ = v___x_382_;
v___y_372_ = v___x_383_;
goto v___jp_370_;
}
else
{
lean_object* v___x_384_; 
v___x_384_ = ((lean_object*)(l_Lean_instToStringImport___lam__0___closed__2));
v___y_371_ = v___x_382_;
v___y_372_ = v___x_384_;
goto v___jp_370_;
}
}
v___jp_385_:
{
if (v_isMeta_369_ == 0)
{
lean_object* v___x_387_; 
v___x_387_ = ((lean_object*)(l_Lean_instToStringImport___lam__0___closed__1));
v___y_378_ = v___y_386_;
v___y_379_ = v___x_387_;
goto v___jp_377_;
}
else
{
lean_object* v___x_388_; 
v___x_388_ = ((lean_object*)(l_Lean_instToStringImport___lam__0___closed__3));
v___y_378_ = v___y_386_;
v___y_379_ = v___x_388_;
goto v___jp_377_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IRPhases_ctorIdx___impl(uint8_t v_x_393_){
_start:
{
lean_object* v___x_394_; lean_object* v___x_395_; 
v___x_394_ = lean_box(v_x_393_);
v___x_395_ = lean_obj_tag_nat(v___x_394_);
lean_dec(v___x_394_);
return v___x_395_;
}
}
LEAN_EXPORT lean_object* l_Lean_IRPhases_ctorIdx___impl___boxed(lean_object* v_x_396_){
_start:
{
uint8_t v_x_4__boxed_397_; lean_object* v_res_398_; 
v_x_4__boxed_397_ = lean_unbox(v_x_396_);
v_res_398_ = l_Lean_IRPhases_ctorIdx___impl(v_x_4__boxed_397_);
return v_res_398_;
}
}
LEAN_EXPORT lean_object* l_Lean_IRPhases_ctorElim___redArg(lean_object* v_k_399_){
_start:
{
lean_inc(v_k_399_);
return v_k_399_;
}
}
LEAN_EXPORT lean_object* l_Lean_IRPhases_ctorElim___redArg___boxed(lean_object* v_k_400_){
_start:
{
lean_object* v_res_401_; 
v_res_401_ = l_Lean_IRPhases_ctorElim___redArg(v_k_400_);
lean_dec(v_k_400_);
return v_res_401_;
}
}
LEAN_EXPORT lean_object* l_Lean_IRPhases_ctorElim(lean_object* v_motive_402_, lean_object* v_ctorIdx_403_, uint8_t v_t_404_, lean_object* v_h_405_, lean_object* v_k_406_){
_start:
{
lean_inc(v_k_406_);
return v_k_406_;
}
}
LEAN_EXPORT lean_object* l_Lean_IRPhases_ctorElim___boxed(lean_object* v_motive_407_, lean_object* v_ctorIdx_408_, lean_object* v_t_409_, lean_object* v_h_410_, lean_object* v_k_411_){
_start:
{
uint8_t v_t_boxed_412_; lean_object* v_res_413_; 
v_t_boxed_412_ = lean_unbox(v_t_409_);
v_res_413_ = l_Lean_IRPhases_ctorElim(v_motive_407_, v_ctorIdx_408_, v_t_boxed_412_, v_h_410_, v_k_411_);
lean_dec(v_k_411_);
lean_dec(v_ctorIdx_408_);
return v_res_413_;
}
}
LEAN_EXPORT lean_object* l_Lean_IRPhases_runtime_elim___redArg(lean_object* v_runtime_414_){
_start:
{
lean_inc(v_runtime_414_);
return v_runtime_414_;
}
}
LEAN_EXPORT lean_object* l_Lean_IRPhases_runtime_elim___redArg___boxed(lean_object* v_runtime_415_){
_start:
{
lean_object* v_res_416_; 
v_res_416_ = l_Lean_IRPhases_runtime_elim___redArg(v_runtime_415_);
lean_dec(v_runtime_415_);
return v_res_416_;
}
}
LEAN_EXPORT lean_object* l_Lean_IRPhases_runtime_elim(lean_object* v_motive_417_, uint8_t v_t_418_, lean_object* v_h_419_, lean_object* v_runtime_420_){
_start:
{
lean_inc(v_runtime_420_);
return v_runtime_420_;
}
}
LEAN_EXPORT lean_object* l_Lean_IRPhases_runtime_elim___boxed(lean_object* v_motive_421_, lean_object* v_t_422_, lean_object* v_h_423_, lean_object* v_runtime_424_){
_start:
{
uint8_t v_t_boxed_425_; lean_object* v_res_426_; 
v_t_boxed_425_ = lean_unbox(v_t_422_);
v_res_426_ = l_Lean_IRPhases_runtime_elim(v_motive_421_, v_t_boxed_425_, v_h_423_, v_runtime_424_);
lean_dec(v_runtime_424_);
return v_res_426_;
}
}
LEAN_EXPORT lean_object* l_Lean_IRPhases_comptime_elim___redArg(lean_object* v_comptime_427_){
_start:
{
lean_inc(v_comptime_427_);
return v_comptime_427_;
}
}
LEAN_EXPORT lean_object* l_Lean_IRPhases_comptime_elim___redArg___boxed(lean_object* v_comptime_428_){
_start:
{
lean_object* v_res_429_; 
v_res_429_ = l_Lean_IRPhases_comptime_elim___redArg(v_comptime_428_);
lean_dec(v_comptime_428_);
return v_res_429_;
}
}
LEAN_EXPORT lean_object* l_Lean_IRPhases_comptime_elim(lean_object* v_motive_430_, uint8_t v_t_431_, lean_object* v_h_432_, lean_object* v_comptime_433_){
_start:
{
lean_inc(v_comptime_433_);
return v_comptime_433_;
}
}
LEAN_EXPORT lean_object* l_Lean_IRPhases_comptime_elim___boxed(lean_object* v_motive_434_, lean_object* v_t_435_, lean_object* v_h_436_, lean_object* v_comptime_437_){
_start:
{
uint8_t v_t_boxed_438_; lean_object* v_res_439_; 
v_t_boxed_438_ = lean_unbox(v_t_435_);
v_res_439_ = l_Lean_IRPhases_comptime_elim(v_motive_434_, v_t_boxed_438_, v_h_436_, v_comptime_437_);
lean_dec(v_comptime_437_);
return v_res_439_;
}
}
LEAN_EXPORT lean_object* l_Lean_IRPhases_all_elim___redArg(lean_object* v_all_440_){
_start:
{
lean_inc(v_all_440_);
return v_all_440_;
}
}
LEAN_EXPORT lean_object* l_Lean_IRPhases_all_elim___redArg___boxed(lean_object* v_all_441_){
_start:
{
lean_object* v_res_442_; 
v_res_442_ = l_Lean_IRPhases_all_elim___redArg(v_all_441_);
lean_dec(v_all_441_);
return v_res_442_;
}
}
LEAN_EXPORT lean_object* l_Lean_IRPhases_all_elim(lean_object* v_motive_443_, uint8_t v_t_444_, lean_object* v_h_445_, lean_object* v_all_446_){
_start:
{
lean_inc(v_all_446_);
return v_all_446_;
}
}
LEAN_EXPORT lean_object* l_Lean_IRPhases_all_elim___boxed(lean_object* v_motive_447_, lean_object* v_t_448_, lean_object* v_h_449_, lean_object* v_all_450_){
_start:
{
uint8_t v_t_boxed_451_; lean_object* v_res_452_; 
v_t_boxed_451_ = lean_unbox(v_t_448_);
v_res_452_ = l_Lean_IRPhases_all_elim(v_motive_447_, v_t_boxed_451_, v_h_449_, v_all_450_);
lean_dec(v_all_450_);
return v_res_452_;
}
}
static uint8_t _init_l_Lean_instInhabitedIRPhases_default(void){
_start:
{
uint8_t v___x_453_; 
v___x_453_ = 0;
return v___x_453_;
}
}
static uint8_t _init_l_Lean_instInhabitedIRPhases(void){
_start:
{
uint8_t v___x_454_; 
v___x_454_ = 0;
return v___x_454_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqIRPhases_beq(uint8_t v_x_455_, uint8_t v_y_456_){
_start:
{
lean_object* v___x_457_; lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v___x_460_; uint8_t v___x_461_; 
v___x_457_ = lean_box(v_x_455_);
v___x_458_ = lean_obj_tag_nat(v___x_457_);
lean_dec(v___x_457_);
v___x_459_ = lean_box(v_y_456_);
v___x_460_ = lean_obj_tag_nat(v___x_459_);
lean_dec(v___x_459_);
v___x_461_ = lean_nat_dec_eq(v___x_458_, v___x_460_);
return v___x_461_;
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqIRPhases_beq___boxed(lean_object* v_x_462_, lean_object* v_y_463_){
_start:
{
uint8_t v_x_24__boxed_464_; uint8_t v_y_25__boxed_465_; uint8_t v_res_466_; lean_object* v_r_467_; 
v_x_24__boxed_464_ = lean_unbox(v_x_462_);
v_y_25__boxed_465_ = lean_unbox(v_y_463_);
v_res_466_ = l_Lean_instBEqIRPhases_beq(v_x_24__boxed_464_, v_y_25__boxed_465_);
v_r_467_ = lean_box(v_res_466_);
return v_r_467_;
}
}
static lean_object* _init_l_Lean_instReprIRPhases_repr___closed__6(void){
_start:
{
lean_object* v___x_479_; lean_object* v___x_480_; 
v___x_479_ = lean_unsigned_to_nat(2u);
v___x_480_ = lean_nat_to_int(v___x_479_);
return v___x_480_;
}
}
static lean_object* _init_l_Lean_instReprIRPhases_repr___closed__7(void){
_start:
{
lean_object* v___x_481_; lean_object* v___x_482_; 
v___x_481_ = lean_unsigned_to_nat(1u);
v___x_482_ = lean_nat_to_int(v___x_481_);
return v___x_482_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprIRPhases_repr(uint8_t v_x_483_, lean_object* v_prec_484_){
_start:
{
lean_object* v___y_486_; lean_object* v___y_493_; lean_object* v___y_500_; 
switch(v_x_483_)
{
case 0:
{
lean_object* v___x_506_; uint8_t v___x_507_; 
v___x_506_ = lean_unsigned_to_nat(1024u);
v___x_507_ = lean_nat_dec_le(v___x_506_, v_prec_484_);
if (v___x_507_ == 0)
{
lean_object* v___x_508_; 
v___x_508_ = lean_obj_once(&l_Lean_instReprIRPhases_repr___closed__6, &l_Lean_instReprIRPhases_repr___closed__6_once, _init_l_Lean_instReprIRPhases_repr___closed__6);
v___y_486_ = v___x_508_;
goto v___jp_485_;
}
else
{
lean_object* v___x_509_; 
v___x_509_ = lean_obj_once(&l_Lean_instReprIRPhases_repr___closed__7, &l_Lean_instReprIRPhases_repr___closed__7_once, _init_l_Lean_instReprIRPhases_repr___closed__7);
v___y_486_ = v___x_509_;
goto v___jp_485_;
}
}
case 1:
{
lean_object* v___x_510_; uint8_t v___x_511_; 
v___x_510_ = lean_unsigned_to_nat(1024u);
v___x_511_ = lean_nat_dec_le(v___x_510_, v_prec_484_);
if (v___x_511_ == 0)
{
lean_object* v___x_512_; 
v___x_512_ = lean_obj_once(&l_Lean_instReprIRPhases_repr___closed__6, &l_Lean_instReprIRPhases_repr___closed__6_once, _init_l_Lean_instReprIRPhases_repr___closed__6);
v___y_493_ = v___x_512_;
goto v___jp_492_;
}
else
{
lean_object* v___x_513_; 
v___x_513_ = lean_obj_once(&l_Lean_instReprIRPhases_repr___closed__7, &l_Lean_instReprIRPhases_repr___closed__7_once, _init_l_Lean_instReprIRPhases_repr___closed__7);
v___y_493_ = v___x_513_;
goto v___jp_492_;
}
}
default: 
{
lean_object* v___x_514_; uint8_t v___x_515_; 
v___x_514_ = lean_unsigned_to_nat(1024u);
v___x_515_ = lean_nat_dec_le(v___x_514_, v_prec_484_);
if (v___x_515_ == 0)
{
lean_object* v___x_516_; 
v___x_516_ = lean_obj_once(&l_Lean_instReprIRPhases_repr___closed__6, &l_Lean_instReprIRPhases_repr___closed__6_once, _init_l_Lean_instReprIRPhases_repr___closed__6);
v___y_500_ = v___x_516_;
goto v___jp_499_;
}
else
{
lean_object* v___x_517_; 
v___x_517_ = lean_obj_once(&l_Lean_instReprIRPhases_repr___closed__7, &l_Lean_instReprIRPhases_repr___closed__7_once, _init_l_Lean_instReprIRPhases_repr___closed__7);
v___y_500_ = v___x_517_;
goto v___jp_499_;
}
}
}
v___jp_485_:
{
lean_object* v___x_487_; lean_object* v___x_488_; uint8_t v___x_489_; lean_object* v___x_490_; lean_object* v___x_491_; 
v___x_487_ = ((lean_object*)(l_Lean_instReprIRPhases_repr___closed__1));
lean_inc(v___y_486_);
v___x_488_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_488_, 0, v___y_486_);
lean_ctor_set(v___x_488_, 1, v___x_487_);
v___x_489_ = 0;
v___x_490_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_490_, 0, v___x_488_);
lean_ctor_set_uint8(v___x_490_, sizeof(void*)*1, v___x_489_);
v___x_491_ = l_Repr_addAppParen(v___x_490_, v_prec_484_);
return v___x_491_;
}
v___jp_492_:
{
lean_object* v___x_494_; lean_object* v___x_495_; uint8_t v___x_496_; lean_object* v___x_497_; lean_object* v___x_498_; 
v___x_494_ = ((lean_object*)(l_Lean_instReprIRPhases_repr___closed__3));
lean_inc(v___y_493_);
v___x_495_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_495_, 0, v___y_493_);
lean_ctor_set(v___x_495_, 1, v___x_494_);
v___x_496_ = 0;
v___x_497_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_497_, 0, v___x_495_);
lean_ctor_set_uint8(v___x_497_, sizeof(void*)*1, v___x_496_);
v___x_498_ = l_Repr_addAppParen(v___x_497_, v_prec_484_);
return v___x_498_;
}
v___jp_499_:
{
lean_object* v___x_501_; lean_object* v___x_502_; uint8_t v___x_503_; lean_object* v___x_504_; lean_object* v___x_505_; 
v___x_501_ = ((lean_object*)(l_Lean_instReprIRPhases_repr___closed__5));
lean_inc(v___y_500_);
v___x_502_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_502_, 0, v___y_500_);
lean_ctor_set(v___x_502_, 1, v___x_501_);
v___x_503_ = 0;
v___x_504_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_504_, 0, v___x_502_);
lean_ctor_set_uint8(v___x_504_, sizeof(void*)*1, v___x_503_);
v___x_505_ = l_Repr_addAppParen(v___x_504_, v_prec_484_);
return v___x_505_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_instReprIRPhases_repr___boxed(lean_object* v_x_518_, lean_object* v_prec_519_){
_start:
{
uint8_t v_x_171__boxed_520_; lean_object* v_res_521_; 
v_x_171__boxed_520_ = lean_unbox(v_x_518_);
v_res_521_ = l_Lean_instReprIRPhases_repr(v_x_171__boxed_520_, v_prec_519_);
lean_dec(v_prec_519_);
return v_res_521_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0_spec__0_spec__1_spec__2(lean_object* v_x_524_, lean_object* v_x_525_, lean_object* v_x_526_){
_start:
{
if (lean_obj_tag(v_x_526_) == 0)
{
lean_dec(v_x_524_);
return v_x_525_;
}
else
{
lean_object* v_head_527_; lean_object* v_tail_528_; lean_object* v___x_530_; uint8_t v_isShared_531_; uint8_t v_isSharedCheck_538_; 
v_head_527_ = lean_ctor_get(v_x_526_, 0);
v_tail_528_ = lean_ctor_get(v_x_526_, 1);
v_isSharedCheck_538_ = !lean_is_exclusive(v_x_526_);
if (v_isSharedCheck_538_ == 0)
{
v___x_530_ = v_x_526_;
v_isShared_531_ = v_isSharedCheck_538_;
goto v_resetjp_529_;
}
else
{
lean_inc(v_tail_528_);
lean_inc(v_head_527_);
lean_dec(v_x_526_);
v___x_530_ = lean_box(0);
v_isShared_531_ = v_isSharedCheck_538_;
goto v_resetjp_529_;
}
v_resetjp_529_:
{
lean_object* v___x_533_; 
lean_inc(v_x_524_);
if (v_isShared_531_ == 0)
{
lean_ctor_set_tag(v___x_530_, 5);
lean_ctor_set(v___x_530_, 1, v_x_524_);
lean_ctor_set(v___x_530_, 0, v_x_525_);
v___x_533_ = v___x_530_;
goto v_reusejp_532_;
}
else
{
lean_object* v_reuseFailAlloc_537_; 
v_reuseFailAlloc_537_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_537_, 0, v_x_525_);
lean_ctor_set(v_reuseFailAlloc_537_, 1, v_x_524_);
v___x_533_ = v_reuseFailAlloc_537_;
goto v_reusejp_532_;
}
v_reusejp_532_:
{
lean_object* v___x_534_; lean_object* v___x_535_; 
v___x_534_ = l_Lean_instReprImport_repr___redArg(v_head_527_);
v___x_535_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_535_, 0, v___x_533_);
lean_ctor_set(v___x_535_, 1, v___x_534_);
v_x_525_ = v___x_535_;
v_x_526_ = v_tail_528_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0_spec__0_spec__1(lean_object* v_x_539_, lean_object* v_x_540_, lean_object* v_x_541_){
_start:
{
if (lean_obj_tag(v_x_541_) == 0)
{
lean_dec(v_x_539_);
return v_x_540_;
}
else
{
lean_object* v_head_542_; lean_object* v_tail_543_; lean_object* v___x_545_; uint8_t v_isShared_546_; uint8_t v_isSharedCheck_553_; 
v_head_542_ = lean_ctor_get(v_x_541_, 0);
v_tail_543_ = lean_ctor_get(v_x_541_, 1);
v_isSharedCheck_553_ = !lean_is_exclusive(v_x_541_);
if (v_isSharedCheck_553_ == 0)
{
v___x_545_ = v_x_541_;
v_isShared_546_ = v_isSharedCheck_553_;
goto v_resetjp_544_;
}
else
{
lean_inc(v_tail_543_);
lean_inc(v_head_542_);
lean_dec(v_x_541_);
v___x_545_ = lean_box(0);
v_isShared_546_ = v_isSharedCheck_553_;
goto v_resetjp_544_;
}
v_resetjp_544_:
{
lean_object* v___x_548_; 
lean_inc(v_x_539_);
if (v_isShared_546_ == 0)
{
lean_ctor_set_tag(v___x_545_, 5);
lean_ctor_set(v___x_545_, 1, v_x_539_);
lean_ctor_set(v___x_545_, 0, v_x_540_);
v___x_548_ = v___x_545_;
goto v_reusejp_547_;
}
else
{
lean_object* v_reuseFailAlloc_552_; 
v_reuseFailAlloc_552_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_552_, 0, v_x_540_);
lean_ctor_set(v_reuseFailAlloc_552_, 1, v_x_539_);
v___x_548_ = v_reuseFailAlloc_552_;
goto v_reusejp_547_;
}
v_reusejp_547_:
{
lean_object* v___x_549_; lean_object* v___x_550_; lean_object* v___x_551_; 
v___x_549_ = l_Lean_instReprImport_repr___redArg(v_head_542_);
v___x_550_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_550_, 0, v___x_548_);
lean_ctor_set(v___x_550_, 1, v___x_549_);
v___x_551_ = l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0_spec__0_spec__1_spec__2(v_x_539_, v___x_550_, v_tail_543_);
return v___x_551_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0_spec__0(lean_object* v_x_554_, lean_object* v_x_555_){
_start:
{
if (lean_obj_tag(v_x_554_) == 0)
{
lean_object* v___x_556_; 
lean_dec(v_x_555_);
v___x_556_ = lean_box(0);
return v___x_556_;
}
else
{
lean_object* v_tail_557_; 
v_tail_557_ = lean_ctor_get(v_x_554_, 1);
if (lean_obj_tag(v_tail_557_) == 0)
{
lean_object* v_head_558_; lean_object* v___x_559_; 
lean_dec(v_x_555_);
v_head_558_ = lean_ctor_get(v_x_554_, 0);
lean_inc(v_head_558_);
lean_dec_ref_known(v_x_554_, 2);
v___x_559_ = l_Lean_instReprImport_repr___redArg(v_head_558_);
return v___x_559_;
}
else
{
lean_object* v_head_560_; lean_object* v___x_561_; lean_object* v___x_562_; 
lean_inc(v_tail_557_);
v_head_560_ = lean_ctor_get(v_x_554_, 0);
lean_inc(v_head_560_);
lean_dec_ref_known(v_x_554_, 2);
v___x_561_ = l_Lean_instReprImport_repr___redArg(v_head_560_);
v___x_562_ = l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0_spec__0_spec__1(v_x_555_, v___x_561_, v_tail_557_);
return v___x_562_;
}
}
}
}
static lean_object* _init_l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__3(void){
_start:
{
lean_object* v___x_568_; lean_object* v___x_569_; 
v___x_568_ = ((lean_object*)(l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__0));
v___x_569_ = lean_string_length(v___x_568_);
return v___x_569_;
}
}
static lean_object* _init_l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__4(void){
_start:
{
lean_object* v___x_570_; lean_object* v___x_571_; 
v___x_570_ = lean_obj_once(&l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__3, &l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__3_once, _init_l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__3);
v___x_571_ = lean_nat_to_int(v___x_570_);
return v___x_571_;
}
}
LEAN_EXPORT lean_object* l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0(lean_object* v_xs_579_){
_start:
{
lean_object* v___x_580_; lean_object* v___x_581_; uint8_t v___x_582_; 
v___x_580_ = lean_array_get_size(v_xs_579_);
v___x_581_ = lean_unsigned_to_nat(0u);
v___x_582_ = lean_nat_dec_eq(v___x_580_, v___x_581_);
if (v___x_582_ == 0)
{
lean_object* v___x_583_; lean_object* v___x_584_; lean_object* v___x_585_; lean_object* v___x_586_; lean_object* v___x_587_; lean_object* v___x_588_; lean_object* v___x_589_; lean_object* v___x_590_; lean_object* v___x_591_; lean_object* v___x_592_; 
v___x_583_ = lean_array_to_list(v_xs_579_);
v___x_584_ = ((lean_object*)(l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__1));
v___x_585_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0_spec__0(v___x_583_, v___x_584_);
v___x_586_ = lean_obj_once(&l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__4, &l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__4_once, _init_l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__4);
v___x_587_ = ((lean_object*)(l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__5));
v___x_588_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_588_, 0, v___x_587_);
lean_ctor_set(v___x_588_, 1, v___x_585_);
v___x_589_ = ((lean_object*)(l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__6));
v___x_590_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_590_, 0, v___x_588_);
lean_ctor_set(v___x_590_, 1, v___x_589_);
v___x_591_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_591_, 0, v___x_586_);
lean_ctor_set(v___x_591_, 1, v___x_590_);
v___x_592_ = l_Std_Format_fill(v___x_591_);
return v___x_592_;
}
else
{
lean_object* v___x_593_; 
lean_dec_ref(v_xs_579_);
v___x_593_ = ((lean_object*)(l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__8));
return v___x_593_;
}
}
}
static lean_object* _init_l_Lean_instReprModuleHeader_repr___redArg___closed__4(void){
_start:
{
lean_object* v___x_603_; lean_object* v___x_604_; 
v___x_603_ = lean_unsigned_to_nat(11u);
v___x_604_ = lean_nat_to_int(v___x_603_);
return v___x_604_;
}
}
static lean_object* _init_l_Lean_instReprModuleHeader_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_608_; lean_object* v___x_609_; 
v___x_608_ = lean_unsigned_to_nat(12u);
v___x_609_ = lean_nat_to_int(v___x_608_);
return v___x_609_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprModuleHeader_repr___redArg(lean_object* v_x_610_){
_start:
{
lean_object* v_imports_611_; uint8_t v_isModule_612_; lean_object* v___x_614_; uint8_t v_isShared_615_; uint8_t v_isSharedCheck_645_; 
v_imports_611_ = lean_ctor_get(v_x_610_, 0);
v_isModule_612_ = lean_ctor_get_uint8(v_x_610_, sizeof(void*)*1);
v_isSharedCheck_645_ = !lean_is_exclusive(v_x_610_);
if (v_isSharedCheck_645_ == 0)
{
v___x_614_ = v_x_610_;
v_isShared_615_ = v_isSharedCheck_645_;
goto v_resetjp_613_;
}
else
{
lean_inc(v_imports_611_);
lean_dec(v_x_610_);
v___x_614_ = lean_box(0);
v_isShared_615_ = v_isSharedCheck_645_;
goto v_resetjp_613_;
}
v_resetjp_613_:
{
lean_object* v___x_616_; lean_object* v___x_617_; lean_object* v___x_618_; lean_object* v___x_619_; lean_object* v___x_620_; uint8_t v___x_621_; lean_object* v___x_623_; 
v___x_616_ = ((lean_object*)(l_Lean_instReprImport_repr___redArg___closed__5));
v___x_617_ = ((lean_object*)(l_Lean_instReprModuleHeader_repr___redArg___closed__3));
v___x_618_ = lean_obj_once(&l_Lean_instReprModuleHeader_repr___redArg___closed__4, &l_Lean_instReprModuleHeader_repr___redArg___closed__4_once, _init_l_Lean_instReprModuleHeader_repr___redArg___closed__4);
v___x_619_ = l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0(v_imports_611_);
v___x_620_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_620_, 0, v___x_618_);
lean_ctor_set(v___x_620_, 1, v___x_619_);
v___x_621_ = 0;
if (v_isShared_615_ == 0)
{
lean_ctor_set_tag(v___x_614_, 6);
lean_ctor_set(v___x_614_, 0, v___x_620_);
v___x_623_ = v___x_614_;
goto v_reusejp_622_;
}
else
{
lean_object* v_reuseFailAlloc_644_; 
v_reuseFailAlloc_644_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v_reuseFailAlloc_644_, 0, v___x_620_);
v___x_623_ = v_reuseFailAlloc_644_;
goto v_reusejp_622_;
}
v_reusejp_622_:
{
lean_object* v___x_624_; lean_object* v___x_625_; lean_object* v___x_626_; lean_object* v___x_627_; lean_object* v___x_628_; lean_object* v___x_629_; lean_object* v___x_630_; lean_object* v___x_631_; lean_object* v___x_632_; lean_object* v___x_633_; lean_object* v___x_634_; lean_object* v___x_635_; lean_object* v___x_636_; lean_object* v___x_637_; lean_object* v___x_638_; lean_object* v___x_639_; lean_object* v___x_640_; lean_object* v___x_641_; lean_object* v___x_642_; lean_object* v___x_643_; 
lean_ctor_set_uint8(v___x_623_, sizeof(void*)*1, v___x_621_);
v___x_624_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_624_, 0, v___x_617_);
lean_ctor_set(v___x_624_, 1, v___x_623_);
v___x_625_ = ((lean_object*)(l_Lean_instReprImport_repr___redArg___closed__9));
v___x_626_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_626_, 0, v___x_624_);
lean_ctor_set(v___x_626_, 1, v___x_625_);
v___x_627_ = lean_box(1);
v___x_628_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_628_, 0, v___x_626_);
lean_ctor_set(v___x_628_, 1, v___x_627_);
v___x_629_ = ((lean_object*)(l_Lean_instReprModuleHeader_repr___redArg___closed__6));
v___x_630_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_630_, 0, v___x_628_);
lean_ctor_set(v___x_630_, 1, v___x_629_);
v___x_631_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_631_, 0, v___x_630_);
lean_ctor_set(v___x_631_, 1, v___x_616_);
v___x_632_ = lean_obj_once(&l_Lean_instReprModuleHeader_repr___redArg___closed__7, &l_Lean_instReprModuleHeader_repr___redArg___closed__7_once, _init_l_Lean_instReprModuleHeader_repr___redArg___closed__7);
v___x_633_ = l_Bool_repr___redArg(v_isModule_612_);
v___x_634_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_634_, 0, v___x_632_);
lean_ctor_set(v___x_634_, 1, v___x_633_);
v___x_635_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_635_, 0, v___x_634_);
lean_ctor_set_uint8(v___x_635_, sizeof(void*)*1, v___x_621_);
v___x_636_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_636_, 0, v___x_631_);
lean_ctor_set(v___x_636_, 1, v___x_635_);
v___x_637_ = lean_obj_once(&l_Lean_instReprImport_repr___redArg___closed__20, &l_Lean_instReprImport_repr___redArg___closed__20_once, _init_l_Lean_instReprImport_repr___redArg___closed__20);
v___x_638_ = ((lean_object*)(l_Lean_instReprImport_repr___redArg___closed__21));
v___x_639_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_639_, 0, v___x_638_);
lean_ctor_set(v___x_639_, 1, v___x_636_);
v___x_640_ = ((lean_object*)(l_Lean_instReprImport_repr___redArg___closed__22));
v___x_641_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_641_, 0, v___x_639_);
lean_ctor_set(v___x_641_, 1, v___x_640_);
v___x_642_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_642_, 0, v___x_637_);
lean_ctor_set(v___x_642_, 1, v___x_641_);
v___x_643_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_643_, 0, v___x_642_);
lean_ctor_set_uint8(v___x_643_, sizeof(void*)*1, v___x_621_);
return v___x_643_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instReprModuleHeader_repr(lean_object* v_x_646_, lean_object* v_prec_647_){
_start:
{
lean_object* v___x_648_; 
v___x_648_ = l_Lean_instReprModuleHeader_repr___redArg(v_x_646_);
return v___x_648_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprModuleHeader_repr___boxed(lean_object* v_x_649_, lean_object* v_prec_650_){
_start:
{
lean_object* v_res_651_; 
v_res_651_ = l_Lean_instReprModuleHeader_repr(v_x_649_, v_prec_650_);
lean_dec(v_prec_650_);
return v_res_651_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_instToJsonModuleHeader_toJson_spec__0_spec__0(size_t v_sz_661_, size_t v_i_662_, lean_object* v_bs_663_){
_start:
{
uint8_t v___x_664_; 
v___x_664_ = lean_usize_dec_lt(v_i_662_, v_sz_661_);
if (v___x_664_ == 0)
{
return v_bs_663_;
}
else
{
lean_object* v_v_665_; lean_object* v___x_666_; lean_object* v_bs_x27_667_; lean_object* v___x_668_; size_t v___x_669_; size_t v___x_670_; lean_object* v___x_671_; 
v_v_665_ = lean_array_uget(v_bs_663_, v_i_662_);
v___x_666_ = lean_unsigned_to_nat(0u);
v_bs_x27_667_ = lean_array_uset(v_bs_663_, v_i_662_, v___x_666_);
v___x_668_ = l_Lean_instToJsonImport_toJson(v_v_665_);
v___x_669_ = ((size_t)1ULL);
v___x_670_ = lean_usize_add(v_i_662_, v___x_669_);
v___x_671_ = lean_array_uset(v_bs_x27_667_, v_i_662_, v___x_668_);
v_i_662_ = v___x_670_;
v_bs_663_ = v___x_671_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_instToJsonModuleHeader_toJson_spec__0_spec__0___boxed(lean_object* v_sz_673_, lean_object* v_i_674_, lean_object* v_bs_675_){
_start:
{
size_t v_sz_boxed_676_; size_t v_i_boxed_677_; lean_object* v_res_678_; 
v_sz_boxed_676_ = lean_unbox_usize(v_sz_673_);
lean_dec(v_sz_673_);
v_i_boxed_677_ = lean_unbox_usize(v_i_674_);
lean_dec(v_i_674_);
v_res_678_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_instToJsonModuleHeader_toJson_spec__0_spec__0(v_sz_boxed_676_, v_i_boxed_677_, v_bs_675_);
return v_res_678_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_instToJsonModuleHeader_toJson_spec__0(lean_object* v_a_679_){
_start:
{
size_t v_sz_680_; size_t v___x_681_; lean_object* v___x_682_; lean_object* v___x_683_; 
v_sz_680_ = lean_array_size(v_a_679_);
v___x_681_ = ((size_t)0ULL);
v___x_682_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_instToJsonModuleHeader_toJson_spec__0_spec__0(v_sz_680_, v___x_681_, v_a_679_);
v___x_683_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_683_, 0, v___x_682_);
return v___x_683_;
}
}
LEAN_EXPORT lean_object* l_Lean_instToJsonModuleHeader_toJson(lean_object* v_x_684_){
_start:
{
lean_object* v_imports_685_; uint8_t v_isModule_686_; lean_object* v___x_687_; lean_object* v___x_688_; lean_object* v___x_689_; lean_object* v___x_690_; lean_object* v___x_691_; lean_object* v___x_692_; lean_object* v___x_693_; lean_object* v___x_694_; lean_object* v___x_695_; lean_object* v___x_696_; lean_object* v___x_697_; lean_object* v___x_698_; lean_object* v___x_699_; lean_object* v___x_700_; 
v_imports_685_ = lean_ctor_get(v_x_684_, 0);
lean_inc_ref(v_imports_685_);
v_isModule_686_ = lean_ctor_get_uint8(v_x_684_, sizeof(void*)*1);
lean_dec_ref(v_x_684_);
v___x_687_ = ((lean_object*)(l_Lean_instReprModuleHeader_repr___redArg___closed__0));
v___x_688_ = l_Lean_Array_toJson___at___00Lean_instToJsonModuleHeader_toJson_spec__0(v_imports_685_);
v___x_689_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_689_, 0, v___x_687_);
lean_ctor_set(v___x_689_, 1, v___x_688_);
v___x_690_ = lean_box(0);
v___x_691_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_691_, 0, v___x_689_);
lean_ctor_set(v___x_691_, 1, v___x_690_);
v___x_692_ = ((lean_object*)(l_Lean_instReprModuleHeader_repr___redArg___closed__5));
v___x_693_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_693_, 0, v_isModule_686_);
v___x_694_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_694_, 0, v___x_692_);
lean_ctor_set(v___x_694_, 1, v___x_693_);
v___x_695_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_695_, 0, v___x_694_);
lean_ctor_set(v___x_695_, 1, v___x_690_);
v___x_696_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_696_, 0, v___x_695_);
lean_ctor_set(v___x_696_, 1, v___x_690_);
v___x_697_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_697_, 0, v___x_691_);
lean_ctor_set(v___x_697_, 1, v___x_696_);
v___x_698_ = ((lean_object*)(l_Lean_instToJsonImport_toJson___closed__0));
v___x_699_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_instToJsonImport_toJson_spec__0(v___x_697_, v___x_698_);
v___x_700_ = l_Lean_Json_mkObj(v___x_699_);
lean_dec(v___x_699_);
return v___x_700_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonModuleHeader_fromJson_spec__0_spec__0_spec__1(size_t v_sz_703_, size_t v_i_704_, lean_object* v_bs_705_){
_start:
{
uint8_t v___x_706_; 
v___x_706_ = lean_usize_dec_lt(v_i_704_, v_sz_703_);
if (v___x_706_ == 0)
{
lean_object* v___x_707_; 
v___x_707_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_707_, 0, v_bs_705_);
return v___x_707_;
}
else
{
lean_object* v_v_708_; lean_object* v___x_709_; 
v_v_708_ = lean_array_uget_borrowed(v_bs_705_, v_i_704_);
lean_inc(v_v_708_);
v___x_709_ = l_Lean_instFromJsonImport_fromJson(v_v_708_);
if (lean_obj_tag(v___x_709_) == 0)
{
lean_object* v_a_710_; lean_object* v___x_712_; uint8_t v_isShared_713_; uint8_t v_isSharedCheck_717_; 
lean_dec_ref(v_bs_705_);
v_a_710_ = lean_ctor_get(v___x_709_, 0);
v_isSharedCheck_717_ = !lean_is_exclusive(v___x_709_);
if (v_isSharedCheck_717_ == 0)
{
v___x_712_ = v___x_709_;
v_isShared_713_ = v_isSharedCheck_717_;
goto v_resetjp_711_;
}
else
{
lean_inc(v_a_710_);
lean_dec(v___x_709_);
v___x_712_ = lean_box(0);
v_isShared_713_ = v_isSharedCheck_717_;
goto v_resetjp_711_;
}
v_resetjp_711_:
{
lean_object* v___x_715_; 
if (v_isShared_713_ == 0)
{
v___x_715_ = v___x_712_;
goto v_reusejp_714_;
}
else
{
lean_object* v_reuseFailAlloc_716_; 
v_reuseFailAlloc_716_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_716_, 0, v_a_710_);
v___x_715_ = v_reuseFailAlloc_716_;
goto v_reusejp_714_;
}
v_reusejp_714_:
{
return v___x_715_;
}
}
}
else
{
lean_object* v_a_718_; lean_object* v___x_719_; lean_object* v_bs_x27_720_; size_t v___x_721_; size_t v___x_722_; lean_object* v___x_723_; 
v_a_718_ = lean_ctor_get(v___x_709_, 0);
lean_inc(v_a_718_);
lean_dec_ref_known(v___x_709_, 1);
v___x_719_ = lean_unsigned_to_nat(0u);
v_bs_x27_720_ = lean_array_uset(v_bs_705_, v_i_704_, v___x_719_);
v___x_721_ = ((size_t)1ULL);
v___x_722_ = lean_usize_add(v_i_704_, v___x_721_);
v___x_723_ = lean_array_uset(v_bs_x27_720_, v_i_704_, v_a_718_);
v_i_704_ = v___x_722_;
v_bs_705_ = v___x_723_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonModuleHeader_fromJson_spec__0_spec__0_spec__1___boxed(lean_object* v_sz_725_, lean_object* v_i_726_, lean_object* v_bs_727_){
_start:
{
size_t v_sz_boxed_728_; size_t v_i_boxed_729_; lean_object* v_res_730_; 
v_sz_boxed_728_ = lean_unbox_usize(v_sz_725_);
lean_dec(v_sz_725_);
v_i_boxed_729_ = lean_unbox_usize(v_i_726_);
lean_dec(v_i_726_);
v_res_730_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonModuleHeader_fromJson_spec__0_spec__0_spec__1(v_sz_boxed_728_, v_i_boxed_729_, v_bs_727_);
return v_res_730_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonModuleHeader_fromJson_spec__0_spec__0(lean_object* v_x_733_){
_start:
{
if (lean_obj_tag(v_x_733_) == 4)
{
lean_object* v_elems_734_; size_t v_sz_735_; size_t v___x_736_; lean_object* v___x_737_; 
v_elems_734_ = lean_ctor_get(v_x_733_, 0);
lean_inc_ref(v_elems_734_);
lean_dec_ref_known(v_x_733_, 1);
v_sz_735_ = lean_array_size(v_elems_734_);
v___x_736_ = ((size_t)0ULL);
v___x_737_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonModuleHeader_fromJson_spec__0_spec__0_spec__1(v_sz_735_, v___x_736_, v_elems_734_);
return v___x_737_;
}
else
{
lean_object* v___x_738_; lean_object* v___x_739_; lean_object* v___x_740_; lean_object* v___x_741_; lean_object* v___x_742_; lean_object* v___x_743_; lean_object* v___x_744_; 
v___x_738_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonModuleHeader_fromJson_spec__0_spec__0___closed__0));
v___x_739_ = lean_unsigned_to_nat(80u);
v___x_740_ = l_Lean_Json_pretty(v_x_733_, v___x_739_);
v___x_741_ = lean_string_append(v___x_738_, v___x_740_);
lean_dec_ref(v___x_740_);
v___x_742_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonModuleHeader_fromJson_spec__0_spec__0___closed__1));
v___x_743_ = lean_string_append(v___x_741_, v___x_742_);
v___x_744_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_744_, 0, v___x_743_);
return v___x_744_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonModuleHeader_fromJson_spec__0(lean_object* v_j_745_, lean_object* v_k_746_){
_start:
{
lean_object* v___x_747_; lean_object* v___x_748_; 
v___x_747_ = l_Lean_Json_getObjValD(v_j_745_, v_k_746_);
v___x_748_ = l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonModuleHeader_fromJson_spec__0_spec__0(v___x_747_);
return v___x_748_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonModuleHeader_fromJson_spec__0___boxed(lean_object* v_j_749_, lean_object* v_k_750_){
_start:
{
lean_object* v_res_751_; 
v_res_751_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonModuleHeader_fromJson_spec__0(v_j_749_, v_k_750_);
lean_dec_ref(v_k_750_);
return v_res_751_;
}
}
static lean_object* _init_l_Lean_instFromJsonModuleHeader_fromJson___closed__2(void){
_start:
{
uint8_t v___x_756_; lean_object* v___x_757_; lean_object* v___x_758_; 
v___x_756_ = 1;
v___x_757_ = ((lean_object*)(l_Lean_instFromJsonModuleHeader_fromJson___closed__1));
v___x_758_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_757_, v___x_756_);
return v___x_758_;
}
}
static lean_object* _init_l_Lean_instFromJsonModuleHeader_fromJson___closed__3(void){
_start:
{
lean_object* v___x_759_; lean_object* v___x_760_; lean_object* v___x_761_; 
v___x_759_ = ((lean_object*)(l_Lean_instFromJsonImport_fromJson___closed__4));
v___x_760_ = lean_obj_once(&l_Lean_instFromJsonModuleHeader_fromJson___closed__2, &l_Lean_instFromJsonModuleHeader_fromJson___closed__2_once, _init_l_Lean_instFromJsonModuleHeader_fromJson___closed__2);
v___x_761_ = lean_string_append(v___x_760_, v___x_759_);
return v___x_761_;
}
}
static lean_object* _init_l_Lean_instFromJsonModuleHeader_fromJson___closed__5(void){
_start:
{
uint8_t v___x_764_; lean_object* v___x_765_; lean_object* v___x_766_; 
v___x_764_ = 1;
v___x_765_ = ((lean_object*)(l_Lean_instFromJsonModuleHeader_fromJson___closed__4));
v___x_766_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_765_, v___x_764_);
return v___x_766_;
}
}
static lean_object* _init_l_Lean_instFromJsonModuleHeader_fromJson___closed__6(void){
_start:
{
lean_object* v___x_767_; lean_object* v___x_768_; lean_object* v___x_769_; 
v___x_767_ = lean_obj_once(&l_Lean_instFromJsonModuleHeader_fromJson___closed__5, &l_Lean_instFromJsonModuleHeader_fromJson___closed__5_once, _init_l_Lean_instFromJsonModuleHeader_fromJson___closed__5);
v___x_768_ = lean_obj_once(&l_Lean_instFromJsonModuleHeader_fromJson___closed__3, &l_Lean_instFromJsonModuleHeader_fromJson___closed__3_once, _init_l_Lean_instFromJsonModuleHeader_fromJson___closed__3);
v___x_769_ = lean_string_append(v___x_768_, v___x_767_);
return v___x_769_;
}
}
static lean_object* _init_l_Lean_instFromJsonModuleHeader_fromJson___closed__7(void){
_start:
{
lean_object* v___x_770_; lean_object* v___x_771_; lean_object* v___x_772_; 
v___x_770_ = ((lean_object*)(l_Lean_instFromJsonImport_fromJson___closed__9));
v___x_771_ = lean_obj_once(&l_Lean_instFromJsonModuleHeader_fromJson___closed__6, &l_Lean_instFromJsonModuleHeader_fromJson___closed__6_once, _init_l_Lean_instFromJsonModuleHeader_fromJson___closed__6);
v___x_772_ = lean_string_append(v___x_771_, v___x_770_);
return v___x_772_;
}
}
static lean_object* _init_l_Lean_instFromJsonModuleHeader_fromJson___closed__9(void){
_start:
{
uint8_t v___x_775_; lean_object* v___x_776_; lean_object* v___x_777_; 
v___x_775_ = 1;
v___x_776_ = ((lean_object*)(l_Lean_instFromJsonModuleHeader_fromJson___closed__8));
v___x_777_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_776_, v___x_775_);
return v___x_777_;
}
}
static lean_object* _init_l_Lean_instFromJsonModuleHeader_fromJson___closed__10(void){
_start:
{
lean_object* v___x_778_; lean_object* v___x_779_; lean_object* v___x_780_; 
v___x_778_ = lean_obj_once(&l_Lean_instFromJsonModuleHeader_fromJson___closed__9, &l_Lean_instFromJsonModuleHeader_fromJson___closed__9_once, _init_l_Lean_instFromJsonModuleHeader_fromJson___closed__9);
v___x_779_ = lean_obj_once(&l_Lean_instFromJsonModuleHeader_fromJson___closed__3, &l_Lean_instFromJsonModuleHeader_fromJson___closed__3_once, _init_l_Lean_instFromJsonModuleHeader_fromJson___closed__3);
v___x_780_ = lean_string_append(v___x_779_, v___x_778_);
return v___x_780_;
}
}
static lean_object* _init_l_Lean_instFromJsonModuleHeader_fromJson___closed__11(void){
_start:
{
lean_object* v___x_781_; lean_object* v___x_782_; lean_object* v___x_783_; 
v___x_781_ = ((lean_object*)(l_Lean_instFromJsonImport_fromJson___closed__9));
v___x_782_ = lean_obj_once(&l_Lean_instFromJsonModuleHeader_fromJson___closed__10, &l_Lean_instFromJsonModuleHeader_fromJson___closed__10_once, _init_l_Lean_instFromJsonModuleHeader_fromJson___closed__10);
v___x_783_ = lean_string_append(v___x_782_, v___x_781_);
return v___x_783_;
}
}
LEAN_EXPORT lean_object* l_Lean_instFromJsonModuleHeader_fromJson(lean_object* v_json_784_){
_start:
{
lean_object* v___x_785_; lean_object* v___x_786_; 
v___x_785_ = ((lean_object*)(l_Lean_instReprModuleHeader_repr___redArg___closed__0));
lean_inc(v_json_784_);
v___x_786_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonModuleHeader_fromJson_spec__0(v_json_784_, v___x_785_);
if (lean_obj_tag(v___x_786_) == 0)
{
lean_object* v_a_787_; lean_object* v___x_789_; uint8_t v_isShared_790_; uint8_t v_isSharedCheck_796_; 
lean_dec(v_json_784_);
v_a_787_ = lean_ctor_get(v___x_786_, 0);
v_isSharedCheck_796_ = !lean_is_exclusive(v___x_786_);
if (v_isSharedCheck_796_ == 0)
{
v___x_789_ = v___x_786_;
v_isShared_790_ = v_isSharedCheck_796_;
goto v_resetjp_788_;
}
else
{
lean_inc(v_a_787_);
lean_dec(v___x_786_);
v___x_789_ = lean_box(0);
v_isShared_790_ = v_isSharedCheck_796_;
goto v_resetjp_788_;
}
v_resetjp_788_:
{
lean_object* v___x_791_; lean_object* v___x_792_; lean_object* v___x_794_; 
v___x_791_ = lean_obj_once(&l_Lean_instFromJsonModuleHeader_fromJson___closed__7, &l_Lean_instFromJsonModuleHeader_fromJson___closed__7_once, _init_l_Lean_instFromJsonModuleHeader_fromJson___closed__7);
v___x_792_ = lean_string_append(v___x_791_, v_a_787_);
lean_dec(v_a_787_);
if (v_isShared_790_ == 0)
{
lean_ctor_set(v___x_789_, 0, v___x_792_);
v___x_794_ = v___x_789_;
goto v_reusejp_793_;
}
else
{
lean_object* v_reuseFailAlloc_795_; 
v_reuseFailAlloc_795_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_795_, 0, v___x_792_);
v___x_794_ = v_reuseFailAlloc_795_;
goto v_reusejp_793_;
}
v_reusejp_793_:
{
return v___x_794_;
}
}
}
else
{
lean_object* v_a_797_; lean_object* v___x_798_; lean_object* v___x_799_; 
v_a_797_ = lean_ctor_get(v___x_786_, 0);
lean_inc(v_a_797_);
lean_dec_ref_known(v___x_786_, 1);
v___x_798_ = ((lean_object*)(l_Lean_instReprModuleHeader_repr___redArg___closed__5));
v___x_799_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonImport_fromJson_spec__1(v_json_784_, v___x_798_);
if (lean_obj_tag(v___x_799_) == 0)
{
lean_object* v_a_800_; lean_object* v___x_802_; uint8_t v_isShared_803_; uint8_t v_isSharedCheck_809_; 
lean_dec(v_a_797_);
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
v___x_804_ = lean_obj_once(&l_Lean_instFromJsonModuleHeader_fromJson___closed__11, &l_Lean_instFromJsonModuleHeader_fromJson___closed__11_once, _init_l_Lean_instFromJsonModuleHeader_fromJson___closed__11);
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
lean_object* v_a_810_; lean_object* v___x_812_; uint8_t v_isShared_813_; uint8_t v_isSharedCheck_819_; 
v_a_810_ = lean_ctor_get(v___x_799_, 0);
v_isSharedCheck_819_ = !lean_is_exclusive(v___x_799_);
if (v_isSharedCheck_819_ == 0)
{
v___x_812_ = v___x_799_;
v_isShared_813_ = v_isSharedCheck_819_;
goto v_resetjp_811_;
}
else
{
lean_inc(v_a_810_);
lean_dec(v___x_799_);
v___x_812_ = lean_box(0);
v_isShared_813_ = v_isSharedCheck_819_;
goto v_resetjp_811_;
}
v_resetjp_811_:
{
lean_object* v___x_814_; uint8_t v___x_815_; lean_object* v___x_817_; 
v___x_814_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_814_, 0, v_a_797_);
v___x_815_ = lean_unbox(v_a_810_);
lean_dec(v_a_810_);
lean_ctor_set_uint8(v___x_814_, sizeof(void*)*1, v___x_815_);
if (v_isShared_813_ == 0)
{
lean_ctor_set(v___x_812_, 0, v___x_814_);
v___x_817_ = v___x_812_;
goto v_reusejp_816_;
}
else
{
lean_object* v_reuseFailAlloc_818_; 
v_reuseFailAlloc_818_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_818_, 0, v___x_814_);
v___x_817_ = v_reuseFailAlloc_818_;
goto v_reusejp_816_;
}
v_reusejp_816_:
{
return v___x_817_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ImportOrigin_ctorIdx___impl(uint8_t v_x_822_){
_start:
{
lean_object* v___x_823_; lean_object* v___x_824_; 
v___x_823_ = lean_box(v_x_822_);
v___x_824_ = lean_obj_tag_nat(v___x_823_);
lean_dec(v___x_823_);
return v___x_824_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportOrigin_ctorIdx___impl___boxed(lean_object* v_x_825_){
_start:
{
uint8_t v_x_4__boxed_826_; lean_object* v_res_827_; 
v_x_4__boxed_826_ = lean_unbox(v_x_825_);
v_res_827_ = l_Lean_ImportOrigin_ctorIdx___impl(v_x_4__boxed_826_);
return v_res_827_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportOrigin_ctorElim___redArg(lean_object* v_k_828_){
_start:
{
lean_inc(v_k_828_);
return v_k_828_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportOrigin_ctorElim___redArg___boxed(lean_object* v_k_829_){
_start:
{
lean_object* v_res_830_; 
v_res_830_ = l_Lean_ImportOrigin_ctorElim___redArg(v_k_829_);
lean_dec(v_k_829_);
return v_res_830_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportOrigin_ctorElim(lean_object* v_motive_831_, lean_object* v_ctorIdx_832_, uint8_t v_t_833_, lean_object* v_h_834_, lean_object* v_k_835_){
_start:
{
lean_inc(v_k_835_);
return v_k_835_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportOrigin_ctorElim___boxed(lean_object* v_motive_836_, lean_object* v_ctorIdx_837_, lean_object* v_t_838_, lean_object* v_h_839_, lean_object* v_k_840_){
_start:
{
uint8_t v_t_boxed_841_; lean_object* v_res_842_; 
v_t_boxed_841_ = lean_unbox(v_t_838_);
v_res_842_ = l_Lean_ImportOrigin_ctorElim(v_motive_836_, v_ctorIdx_837_, v_t_boxed_841_, v_h_839_, v_k_840_);
lean_dec(v_k_840_);
lean_dec(v_ctorIdx_837_);
return v_res_842_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportOrigin_workspace_elim___redArg(lean_object* v_workspace_843_){
_start:
{
lean_inc(v_workspace_843_);
return v_workspace_843_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportOrigin_workspace_elim___redArg___boxed(lean_object* v_workspace_844_){
_start:
{
lean_object* v_res_845_; 
v_res_845_ = l_Lean_ImportOrigin_workspace_elim___redArg(v_workspace_844_);
lean_dec(v_workspace_844_);
return v_res_845_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportOrigin_workspace_elim(lean_object* v_motive_846_, uint8_t v_t_847_, lean_object* v_h_848_, lean_object* v_workspace_849_){
_start:
{
lean_inc(v_workspace_849_);
return v_workspace_849_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportOrigin_workspace_elim___boxed(lean_object* v_motive_850_, lean_object* v_t_851_, lean_object* v_h_852_, lean_object* v_workspace_853_){
_start:
{
uint8_t v_t_boxed_854_; lean_object* v_res_855_; 
v_t_boxed_854_ = lean_unbox(v_t_851_);
v_res_855_ = l_Lean_ImportOrigin_workspace_elim(v_motive_850_, v_t_boxed_854_, v_h_852_, v_workspace_853_);
lean_dec(v_workspace_853_);
return v_res_855_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportOrigin_toolchain_elim___redArg(lean_object* v_toolchain_856_){
_start:
{
lean_inc(v_toolchain_856_);
return v_toolchain_856_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportOrigin_toolchain_elim___redArg___boxed(lean_object* v_toolchain_857_){
_start:
{
lean_object* v_res_858_; 
v_res_858_ = l_Lean_ImportOrigin_toolchain_elim___redArg(v_toolchain_857_);
lean_dec(v_toolchain_857_);
return v_res_858_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportOrigin_toolchain_elim(lean_object* v_motive_859_, uint8_t v_t_860_, lean_object* v_h_861_, lean_object* v_toolchain_862_){
_start:
{
lean_inc(v_toolchain_862_);
return v_toolchain_862_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportOrigin_toolchain_elim___boxed(lean_object* v_motive_863_, lean_object* v_t_864_, lean_object* v_h_865_, lean_object* v_toolchain_866_){
_start:
{
uint8_t v_t_boxed_867_; lean_object* v_res_868_; 
v_t_boxed_867_ = lean_unbox(v_t_864_);
v_res_868_ = l_Lean_ImportOrigin_toolchain_elim(v_motive_863_, v_t_boxed_867_, v_h_865_, v_toolchain_866_);
lean_dec(v_toolchain_866_);
return v_res_868_;
}
}
static uint8_t _init_l_Lean_instInhabitedImportOrigin_default(void){
_start:
{
uint8_t v___x_869_; 
v___x_869_ = 0;
return v___x_869_;
}
}
static uint8_t _init_l_Lean_instInhabitedImportOrigin(void){
_start:
{
uint8_t v___x_870_; 
v___x_870_ = 0;
return v___x_870_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqImportOrigin_beq(uint8_t v_x_871_, uint8_t v_y_872_){
_start:
{
lean_object* v___x_873_; lean_object* v___x_874_; lean_object* v___x_875_; lean_object* v___x_876_; uint8_t v___x_877_; 
v___x_873_ = lean_box(v_x_871_);
v___x_874_ = lean_obj_tag_nat(v___x_873_);
lean_dec(v___x_873_);
v___x_875_ = lean_box(v_y_872_);
v___x_876_ = lean_obj_tag_nat(v___x_875_);
lean_dec(v___x_875_);
v___x_877_ = lean_nat_dec_eq(v___x_874_, v___x_876_);
return v___x_877_;
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqImportOrigin_beq___boxed(lean_object* v_x_878_, lean_object* v_y_879_){
_start:
{
uint8_t v_x_24__boxed_880_; uint8_t v_y_25__boxed_881_; uint8_t v_res_882_; lean_object* v_r_883_; 
v_x_24__boxed_880_ = lean_unbox(v_x_878_);
v_y_25__boxed_881_ = lean_unbox(v_y_879_);
v_res_882_ = l_Lean_instBEqImportOrigin_beq(v_x_24__boxed_880_, v_y_25__boxed_881_);
v_r_883_ = lean_box(v_res_882_);
return v_r_883_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprImportOrigin_repr(uint8_t v_x_892_, lean_object* v_prec_893_){
_start:
{
lean_object* v___y_895_; lean_object* v___y_902_; 
if (v_x_892_ == 0)
{
lean_object* v___x_908_; uint8_t v___x_909_; 
v___x_908_ = lean_unsigned_to_nat(1024u);
v___x_909_ = lean_nat_dec_le(v___x_908_, v_prec_893_);
if (v___x_909_ == 0)
{
lean_object* v___x_910_; 
v___x_910_ = lean_obj_once(&l_Lean_instReprIRPhases_repr___closed__6, &l_Lean_instReprIRPhases_repr___closed__6_once, _init_l_Lean_instReprIRPhases_repr___closed__6);
v___y_895_ = v___x_910_;
goto v___jp_894_;
}
else
{
lean_object* v___x_911_; 
v___x_911_ = lean_obj_once(&l_Lean_instReprIRPhases_repr___closed__7, &l_Lean_instReprIRPhases_repr___closed__7_once, _init_l_Lean_instReprIRPhases_repr___closed__7);
v___y_895_ = v___x_911_;
goto v___jp_894_;
}
}
else
{
lean_object* v___x_912_; uint8_t v___x_913_; 
v___x_912_ = lean_unsigned_to_nat(1024u);
v___x_913_ = lean_nat_dec_le(v___x_912_, v_prec_893_);
if (v___x_913_ == 0)
{
lean_object* v___x_914_; 
v___x_914_ = lean_obj_once(&l_Lean_instReprIRPhases_repr___closed__6, &l_Lean_instReprIRPhases_repr___closed__6_once, _init_l_Lean_instReprIRPhases_repr___closed__6);
v___y_902_ = v___x_914_;
goto v___jp_901_;
}
else
{
lean_object* v___x_915_; 
v___x_915_ = lean_obj_once(&l_Lean_instReprIRPhases_repr___closed__7, &l_Lean_instReprIRPhases_repr___closed__7_once, _init_l_Lean_instReprIRPhases_repr___closed__7);
v___y_902_ = v___x_915_;
goto v___jp_901_;
}
}
v___jp_894_:
{
lean_object* v___x_896_; lean_object* v___x_897_; uint8_t v___x_898_; lean_object* v___x_899_; lean_object* v___x_900_; 
v___x_896_ = ((lean_object*)(l_Lean_instReprImportOrigin_repr___closed__1));
lean_inc(v___y_895_);
v___x_897_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_897_, 0, v___y_895_);
lean_ctor_set(v___x_897_, 1, v___x_896_);
v___x_898_ = 0;
v___x_899_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_899_, 0, v___x_897_);
lean_ctor_set_uint8(v___x_899_, sizeof(void*)*1, v___x_898_);
v___x_900_ = l_Repr_addAppParen(v___x_899_, v_prec_893_);
return v___x_900_;
}
v___jp_901_:
{
lean_object* v___x_903_; lean_object* v___x_904_; uint8_t v___x_905_; lean_object* v___x_906_; lean_object* v___x_907_; 
v___x_903_ = ((lean_object*)(l_Lean_instReprImportOrigin_repr___closed__3));
lean_inc(v___y_902_);
v___x_904_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_904_, 0, v___y_902_);
lean_ctor_set(v___x_904_, 1, v___x_903_);
v___x_905_ = 0;
v___x_906_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_906_, 0, v___x_904_);
lean_ctor_set_uint8(v___x_906_, sizeof(void*)*1, v___x_905_);
v___x_907_ = l_Repr_addAppParen(v___x_906_, v_prec_893_);
return v___x_907_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_instReprImportOrigin_repr___boxed(lean_object* v_x_916_, lean_object* v_prec_917_){
_start:
{
uint8_t v_x_113__boxed_918_; lean_object* v_res_919_; 
v_x_113__boxed_918_ = lean_unbox(v_x_916_);
v_res_919_ = l_Lean_instReprImportOrigin_repr(v_x_113__boxed_918_, v_prec_917_);
lean_dec(v_prec_917_);
return v_res_919_;
}
}
LEAN_EXPORT lean_object* l_Lean_instToJsonImportOrigin___lam__0(uint8_t v_x_928_){
_start:
{
if (v_x_928_ == 0)
{
lean_object* v___x_929_; 
v___x_929_ = ((lean_object*)(l_Lean_instToJsonImportOrigin___lam__0___closed__1));
return v___x_929_;
}
else
{
lean_object* v___x_930_; 
v___x_930_ = ((lean_object*)(l_Lean_instToJsonImportOrigin___lam__0___closed__3));
return v___x_930_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_instToJsonImportOrigin___lam__0___boxed(lean_object* v_x_931_){
_start:
{
uint8_t v_x_40__boxed_932_; lean_object* v_res_933_; 
v_x_40__boxed_932_ = lean_unbox(v_x_931_);
v_res_933_ = l_Lean_instToJsonImportOrigin___lam__0(v_x_40__boxed_932_);
return v_res_933_;
}
}
LEAN_EXPORT lean_object* l_Lean_instFromJsonImportOrigin___lam__0(lean_object* v_j_943_){
_start:
{
lean_object* v___x_944_; 
v___x_944_ = l_Lean_Json_getStr_x3f(v_j_943_);
if (lean_obj_tag(v___x_944_) == 0)
{
lean_object* v_a_945_; lean_object* v___x_947_; uint8_t v_isShared_948_; uint8_t v_isSharedCheck_952_; 
v_a_945_ = lean_ctor_get(v___x_944_, 0);
v_isSharedCheck_952_ = !lean_is_exclusive(v___x_944_);
if (v_isSharedCheck_952_ == 0)
{
v___x_947_ = v___x_944_;
v_isShared_948_ = v_isSharedCheck_952_;
goto v_resetjp_946_;
}
else
{
lean_inc(v_a_945_);
lean_dec(v___x_944_);
v___x_947_ = lean_box(0);
v_isShared_948_ = v_isSharedCheck_952_;
goto v_resetjp_946_;
}
v_resetjp_946_:
{
lean_object* v___x_950_; 
if (v_isShared_948_ == 0)
{
v___x_950_ = v___x_947_;
goto v_reusejp_949_;
}
else
{
lean_object* v_reuseFailAlloc_951_; 
v_reuseFailAlloc_951_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_951_, 0, v_a_945_);
v___x_950_ = v_reuseFailAlloc_951_;
goto v_reusejp_949_;
}
v_reusejp_949_:
{
return v___x_950_;
}
}
}
else
{
lean_object* v_a_953_; lean_object* v___x_955_; uint8_t v_isShared_956_; uint8_t v_isSharedCheck_969_; 
v_a_953_ = lean_ctor_get(v___x_944_, 0);
v_isSharedCheck_969_ = !lean_is_exclusive(v___x_944_);
if (v_isSharedCheck_969_ == 0)
{
v___x_955_ = v___x_944_;
v_isShared_956_ = v_isSharedCheck_969_;
goto v_resetjp_954_;
}
else
{
lean_inc(v_a_953_);
lean_dec(v___x_944_);
v___x_955_ = lean_box(0);
v_isShared_956_ = v_isSharedCheck_969_;
goto v_resetjp_954_;
}
v_resetjp_954_:
{
lean_object* v___x_957_; uint8_t v___x_958_; 
v___x_957_ = ((lean_object*)(l_Lean_instToJsonImportOrigin___lam__0___closed__0));
v___x_958_ = lean_string_dec_eq(v_a_953_, v___x_957_);
if (v___x_958_ == 0)
{
lean_object* v___x_959_; uint8_t v___x_960_; 
v___x_959_ = ((lean_object*)(l_Lean_instToJsonImportOrigin___lam__0___closed__2));
v___x_960_ = lean_string_dec_eq(v_a_953_, v___x_959_);
if (v___x_960_ == 0)
{
lean_object* v___x_961_; lean_object* v___x_962_; lean_object* v___x_963_; lean_object* v___x_965_; 
v___x_961_ = ((lean_object*)(l_Lean_instFromJsonImportOrigin___lam__0___closed__0));
v___x_962_ = l_String_quote(v_a_953_);
v___x_963_ = lean_string_append(v___x_961_, v___x_962_);
lean_dec_ref(v___x_962_);
if (v_isShared_956_ == 0)
{
lean_ctor_set_tag(v___x_955_, 0);
lean_ctor_set(v___x_955_, 0, v___x_963_);
v___x_965_ = v___x_955_;
goto v_reusejp_964_;
}
else
{
lean_object* v_reuseFailAlloc_966_; 
v_reuseFailAlloc_966_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_966_, 0, v___x_963_);
v___x_965_ = v_reuseFailAlloc_966_;
goto v_reusejp_964_;
}
v_reusejp_964_:
{
return v___x_965_;
}
}
else
{
lean_object* v___x_967_; 
lean_del_object(v___x_955_);
lean_dec(v_a_953_);
v___x_967_ = ((lean_object*)(l_Lean_instFromJsonImportOrigin___lam__0___closed__1));
return v___x_967_;
}
}
else
{
lean_object* v___x_968_; 
lean_del_object(v___x_955_);
lean_dec(v_a_953_);
v___x_968_ = ((lean_object*)(l_Lean_instFromJsonImportOrigin___lam__0___closed__2));
return v___x_968_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1(lean_object* v_x_981_, lean_object* v_x_982_){
_start:
{
if (lean_obj_tag(v_x_981_) == 0)
{
lean_object* v___x_983_; 
v___x_983_ = ((lean_object*)(l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1___closed__1));
return v___x_983_;
}
else
{
lean_object* v_val_984_; lean_object* v___x_986_; uint8_t v_isShared_987_; uint8_t v_isSharedCheck_999_; 
v_val_984_ = lean_ctor_get(v_x_981_, 0);
v_isSharedCheck_999_ = !lean_is_exclusive(v_x_981_);
if (v_isSharedCheck_999_ == 0)
{
v___x_986_ = v_x_981_;
v_isShared_987_ = v_isSharedCheck_999_;
goto v_resetjp_985_;
}
else
{
lean_inc(v_val_984_);
lean_dec(v_x_981_);
v___x_986_ = lean_box(0);
v_isShared_987_ = v_isSharedCheck_999_;
goto v_resetjp_985_;
}
v_resetjp_985_:
{
lean_object* v___x_988_; lean_object* v___x_989_; lean_object* v___x_990_; lean_object* v___x_991_; lean_object* v___x_993_; 
v___x_988_ = ((lean_object*)(l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1___closed__3));
v___x_989_ = lean_unsigned_to_nat(1024u);
v___x_990_ = ((lean_object*)(l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1___closed__5));
v___x_991_ = l_String_quote(v_val_984_);
if (v_isShared_987_ == 0)
{
lean_ctor_set_tag(v___x_986_, 3);
lean_ctor_set(v___x_986_, 0, v___x_991_);
v___x_993_ = v___x_986_;
goto v_reusejp_992_;
}
else
{
lean_object* v_reuseFailAlloc_998_; 
v_reuseFailAlloc_998_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_998_, 0, v___x_991_);
v___x_993_ = v_reuseFailAlloc_998_;
goto v_reusejp_992_;
}
v_reusejp_992_:
{
lean_object* v___x_994_; lean_object* v___x_995_; lean_object* v___x_996_; lean_object* v___x_997_; 
v___x_994_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_994_, 0, v___x_990_);
lean_ctor_set(v___x_994_, 1, v___x_993_);
v___x_995_ = l_Repr_addAppParen(v___x_994_, v___x_989_);
v___x_996_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_996_, 0, v___x_988_);
lean_ctor_set(v___x_996_, 1, v___x_995_);
v___x_997_ = l_Repr_addAppParen(v___x_996_, v_x_982_);
return v___x_997_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1___boxed(lean_object* v_x_1000_, lean_object* v_x_1001_){
_start:
{
lean_object* v_res_1002_; 
v_res_1002_ = l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1(v_x_1000_, v_x_1001_);
lean_dec(v_x_1001_);
return v_res_1002_;
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__2(lean_object* v_x_1003_, lean_object* v_x_1004_){
_start:
{
if (lean_obj_tag(v_x_1003_) == 0)
{
lean_object* v___x_1005_; 
v___x_1005_ = ((lean_object*)(l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1___closed__1));
return v___x_1005_;
}
else
{
lean_object* v_val_1006_; lean_object* v___x_1007_; lean_object* v___x_1008_; uint8_t v___x_1009_; lean_object* v___x_1010_; lean_object* v___x_1011_; lean_object* v___x_1012_; 
v_val_1006_ = lean_ctor_get(v_x_1003_, 0);
v___x_1007_ = ((lean_object*)(l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1___closed__3));
v___x_1008_ = lean_unsigned_to_nat(1024u);
v___x_1009_ = lean_unbox(v_val_1006_);
v___x_1010_ = l_Lean_instReprImportOrigin_repr(v___x_1009_, v___x_1008_);
v___x_1011_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1011_, 0, v___x_1007_);
lean_ctor_set(v___x_1011_, 1, v___x_1010_);
v___x_1012_ = l_Repr_addAppParen(v___x_1011_, v_x_1004_);
return v___x_1012_;
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__2___boxed(lean_object* v_x_1013_, lean_object* v_x_1014_){
_start:
{
lean_object* v_res_1015_; 
v_res_1015_ = l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__2(v_x_1013_, v_x_1014_);
lean_dec(v_x_1014_);
lean_dec(v_x_1013_);
return v_res_1015_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Array_repr___at___00Lean_instReprImportArtifacts_repr_spec__0_spec__0_spec__3_spec__4_spec__6(lean_object* v_x_1016_, lean_object* v_x_1017_, lean_object* v_x_1018_){
_start:
{
if (lean_obj_tag(v_x_1018_) == 0)
{
lean_dec(v_x_1016_);
return v_x_1017_;
}
else
{
lean_object* v_head_1019_; lean_object* v_tail_1020_; lean_object* v___x_1022_; uint8_t v_isShared_1023_; uint8_t v_isSharedCheck_1035_; 
v_head_1019_ = lean_ctor_get(v_x_1018_, 0);
v_tail_1020_ = lean_ctor_get(v_x_1018_, 1);
v_isSharedCheck_1035_ = !lean_is_exclusive(v_x_1018_);
if (v_isSharedCheck_1035_ == 0)
{
v___x_1022_ = v_x_1018_;
v_isShared_1023_ = v_isSharedCheck_1035_;
goto v_resetjp_1021_;
}
else
{
lean_inc(v_tail_1020_);
lean_inc(v_head_1019_);
lean_dec(v_x_1018_);
v___x_1022_ = lean_box(0);
v_isShared_1023_ = v_isSharedCheck_1035_;
goto v_resetjp_1021_;
}
v_resetjp_1021_:
{
lean_object* v___x_1025_; 
lean_inc(v_x_1016_);
if (v_isShared_1023_ == 0)
{
lean_ctor_set_tag(v___x_1022_, 5);
lean_ctor_set(v___x_1022_, 1, v_x_1016_);
lean_ctor_set(v___x_1022_, 0, v_x_1017_);
v___x_1025_ = v___x_1022_;
goto v_reusejp_1024_;
}
else
{
lean_object* v_reuseFailAlloc_1034_; 
v_reuseFailAlloc_1034_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1034_, 0, v_x_1017_);
lean_ctor_set(v_reuseFailAlloc_1034_, 1, v_x_1016_);
v___x_1025_ = v_reuseFailAlloc_1034_;
goto v_reusejp_1024_;
}
v_reusejp_1024_:
{
lean_object* v___x_1026_; lean_object* v___x_1027_; lean_object* v___x_1028_; lean_object* v___x_1029_; lean_object* v___x_1030_; lean_object* v___x_1031_; lean_object* v___x_1032_; 
v___x_1026_ = lean_unsigned_to_nat(0u);
v___x_1027_ = ((lean_object*)(l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1___closed__5));
v___x_1028_ = l_String_quote(v_head_1019_);
v___x_1029_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1029_, 0, v___x_1028_);
v___x_1030_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1030_, 0, v___x_1027_);
lean_ctor_set(v___x_1030_, 1, v___x_1029_);
v___x_1031_ = l_Repr_addAppParen(v___x_1030_, v___x_1026_);
v___x_1032_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1032_, 0, v___x_1025_);
lean_ctor_set(v___x_1032_, 1, v___x_1031_);
v_x_1017_ = v___x_1032_;
v_x_1018_ = v_tail_1020_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Array_repr___at___00Lean_instReprImportArtifacts_repr_spec__0_spec__0_spec__3_spec__4(lean_object* v_x_1036_, lean_object* v_x_1037_, lean_object* v_x_1038_){
_start:
{
if (lean_obj_tag(v_x_1038_) == 0)
{
lean_dec(v_x_1036_);
return v_x_1037_;
}
else
{
lean_object* v_head_1039_; lean_object* v_tail_1040_; lean_object* v___x_1042_; uint8_t v_isShared_1043_; uint8_t v_isSharedCheck_1055_; 
v_head_1039_ = lean_ctor_get(v_x_1038_, 0);
v_tail_1040_ = lean_ctor_get(v_x_1038_, 1);
v_isSharedCheck_1055_ = !lean_is_exclusive(v_x_1038_);
if (v_isSharedCheck_1055_ == 0)
{
v___x_1042_ = v_x_1038_;
v_isShared_1043_ = v_isSharedCheck_1055_;
goto v_resetjp_1041_;
}
else
{
lean_inc(v_tail_1040_);
lean_inc(v_head_1039_);
lean_dec(v_x_1038_);
v___x_1042_ = lean_box(0);
v_isShared_1043_ = v_isSharedCheck_1055_;
goto v_resetjp_1041_;
}
v_resetjp_1041_:
{
lean_object* v___x_1045_; 
lean_inc(v_x_1036_);
if (v_isShared_1043_ == 0)
{
lean_ctor_set_tag(v___x_1042_, 5);
lean_ctor_set(v___x_1042_, 1, v_x_1036_);
lean_ctor_set(v___x_1042_, 0, v_x_1037_);
v___x_1045_ = v___x_1042_;
goto v_reusejp_1044_;
}
else
{
lean_object* v_reuseFailAlloc_1054_; 
v_reuseFailAlloc_1054_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1054_, 0, v_x_1037_);
lean_ctor_set(v_reuseFailAlloc_1054_, 1, v_x_1036_);
v___x_1045_ = v_reuseFailAlloc_1054_;
goto v_reusejp_1044_;
}
v_reusejp_1044_:
{
lean_object* v___x_1046_; lean_object* v___x_1047_; lean_object* v___x_1048_; lean_object* v___x_1049_; lean_object* v___x_1050_; lean_object* v___x_1051_; lean_object* v___x_1052_; lean_object* v___x_1053_; 
v___x_1046_ = lean_unsigned_to_nat(0u);
v___x_1047_ = ((lean_object*)(l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1___closed__5));
v___x_1048_ = l_String_quote(v_head_1039_);
v___x_1049_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1049_, 0, v___x_1048_);
v___x_1050_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1050_, 0, v___x_1047_);
lean_ctor_set(v___x_1050_, 1, v___x_1049_);
v___x_1051_ = l_Repr_addAppParen(v___x_1050_, v___x_1046_);
v___x_1052_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1052_, 0, v___x_1045_);
lean_ctor_set(v___x_1052_, 1, v___x_1051_);
v___x_1053_ = l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Array_repr___at___00Lean_instReprImportArtifacts_repr_spec__0_spec__0_spec__3_spec__4_spec__6(v_x_1036_, v___x_1052_, v_tail_1040_);
return v___x_1053_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Array_repr___at___00Lean_instReprImportArtifacts_repr_spec__0_spec__0_spec__3___lam__0(lean_object* v___y_1056_){
_start:
{
lean_object* v___x_1057_; lean_object* v___x_1058_; lean_object* v___x_1059_; lean_object* v___x_1060_; lean_object* v___x_1061_; lean_object* v___x_1062_; 
v___x_1057_ = lean_unsigned_to_nat(0u);
v___x_1058_ = ((lean_object*)(l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1___closed__5));
v___x_1059_ = l_String_quote(v___y_1056_);
v___x_1060_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1060_, 0, v___x_1059_);
v___x_1061_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1061_, 0, v___x_1058_);
lean_ctor_set(v___x_1061_, 1, v___x_1060_);
v___x_1062_ = l_Repr_addAppParen(v___x_1061_, v___x_1057_);
return v___x_1062_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Array_repr___at___00Lean_instReprImportArtifacts_repr_spec__0_spec__0_spec__3(lean_object* v_x_1063_, lean_object* v_x_1064_){
_start:
{
if (lean_obj_tag(v_x_1063_) == 0)
{
lean_object* v___x_1065_; 
lean_dec(v_x_1064_);
v___x_1065_ = lean_box(0);
return v___x_1065_;
}
else
{
lean_object* v_tail_1066_; 
v_tail_1066_ = lean_ctor_get(v_x_1063_, 1);
if (lean_obj_tag(v_tail_1066_) == 0)
{
lean_object* v_head_1067_; lean_object* v___x_1068_; 
lean_dec(v_x_1064_);
v_head_1067_ = lean_ctor_get(v_x_1063_, 0);
lean_inc(v_head_1067_);
lean_dec_ref_known(v_x_1063_, 2);
v___x_1068_ = l_Std_Format_joinSep___at___00Array_repr___at___00Array_repr___at___00Lean_instReprImportArtifacts_repr_spec__0_spec__0_spec__3___lam__0(v_head_1067_);
return v___x_1068_;
}
else
{
lean_object* v_head_1069_; lean_object* v___x_1070_; lean_object* v___x_1071_; 
lean_inc(v_tail_1066_);
v_head_1069_ = lean_ctor_get(v_x_1063_, 0);
lean_inc(v_head_1069_);
lean_dec_ref_known(v_x_1063_, 2);
v___x_1070_ = l_Std_Format_joinSep___at___00Array_repr___at___00Array_repr___at___00Lean_instReprImportArtifacts_repr_spec__0_spec__0_spec__3___lam__0(v_head_1069_);
v___x_1071_ = l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Array_repr___at___00Lean_instReprImportArtifacts_repr_spec__0_spec__0_spec__3_spec__4(v_x_1064_, v___x_1070_, v_tail_1066_);
return v___x_1071_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_repr___at___00Array_repr___at___00Lean_instReprImportArtifacts_repr_spec__0_spec__0(lean_object* v_xs_1072_){
_start:
{
lean_object* v___x_1073_; lean_object* v___x_1074_; uint8_t v___x_1075_; 
v___x_1073_ = lean_array_get_size(v_xs_1072_);
v___x_1074_ = lean_unsigned_to_nat(0u);
v___x_1075_ = lean_nat_dec_eq(v___x_1073_, v___x_1074_);
if (v___x_1075_ == 0)
{
lean_object* v___x_1076_; lean_object* v___x_1077_; lean_object* v___x_1078_; lean_object* v___x_1079_; lean_object* v___x_1080_; lean_object* v___x_1081_; lean_object* v___x_1082_; lean_object* v___x_1083_; lean_object* v___x_1084_; lean_object* v___x_1085_; 
v___x_1076_ = lean_array_to_list(v_xs_1072_);
v___x_1077_ = ((lean_object*)(l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__1));
v___x_1078_ = l_Std_Format_joinSep___at___00Array_repr___at___00Array_repr___at___00Lean_instReprImportArtifacts_repr_spec__0_spec__0_spec__3(v___x_1076_, v___x_1077_);
v___x_1079_ = lean_obj_once(&l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__4, &l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__4_once, _init_l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__4);
v___x_1080_ = ((lean_object*)(l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__5));
v___x_1081_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1081_, 0, v___x_1080_);
lean_ctor_set(v___x_1081_, 1, v___x_1078_);
v___x_1082_ = ((lean_object*)(l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__6));
v___x_1083_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1083_, 0, v___x_1081_);
lean_ctor_set(v___x_1083_, 1, v___x_1082_);
v___x_1084_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1084_, 0, v___x_1079_);
lean_ctor_set(v___x_1084_, 1, v___x_1083_);
v___x_1085_ = l_Std_Format_fill(v___x_1084_);
return v___x_1085_;
}
else
{
lean_object* v___x_1086_; 
lean_dec_ref(v_xs_1072_);
v___x_1086_ = ((lean_object*)(l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__8));
return v___x_1086_;
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_instReprImportArtifacts_repr_spec__0_spec__1_spec__5(lean_object* v_x_1087_, lean_object* v_x_1088_, lean_object* v_x_1089_){
_start:
{
if (lean_obj_tag(v_x_1089_) == 0)
{
lean_dec(v_x_1087_);
return v_x_1088_;
}
else
{
lean_object* v_head_1090_; lean_object* v_tail_1091_; lean_object* v___x_1093_; uint8_t v_isShared_1094_; uint8_t v_isSharedCheck_1101_; 
v_head_1090_ = lean_ctor_get(v_x_1089_, 0);
v_tail_1091_ = lean_ctor_get(v_x_1089_, 1);
v_isSharedCheck_1101_ = !lean_is_exclusive(v_x_1089_);
if (v_isSharedCheck_1101_ == 0)
{
v___x_1093_ = v_x_1089_;
v_isShared_1094_ = v_isSharedCheck_1101_;
goto v_resetjp_1092_;
}
else
{
lean_inc(v_tail_1091_);
lean_inc(v_head_1090_);
lean_dec(v_x_1089_);
v___x_1093_ = lean_box(0);
v_isShared_1094_ = v_isSharedCheck_1101_;
goto v_resetjp_1092_;
}
v_resetjp_1092_:
{
lean_object* v___x_1096_; 
lean_inc(v_x_1087_);
if (v_isShared_1094_ == 0)
{
lean_ctor_set_tag(v___x_1093_, 5);
lean_ctor_set(v___x_1093_, 1, v_x_1087_);
lean_ctor_set(v___x_1093_, 0, v_x_1088_);
v___x_1096_ = v___x_1093_;
goto v_reusejp_1095_;
}
else
{
lean_object* v_reuseFailAlloc_1100_; 
v_reuseFailAlloc_1100_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1100_, 0, v_x_1088_);
lean_ctor_set(v_reuseFailAlloc_1100_, 1, v_x_1087_);
v___x_1096_ = v_reuseFailAlloc_1100_;
goto v_reusejp_1095_;
}
v_reusejp_1095_:
{
lean_object* v___x_1097_; lean_object* v___x_1098_; 
v___x_1097_ = l_Array_repr___at___00Array_repr___at___00Lean_instReprImportArtifacts_repr_spec__0_spec__0(v_head_1090_);
v___x_1098_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1098_, 0, v___x_1096_);
lean_ctor_set(v___x_1098_, 1, v___x_1097_);
v_x_1088_ = v___x_1098_;
v_x_1089_ = v_tail_1091_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_instReprImportArtifacts_repr_spec__0_spec__1(lean_object* v_x_1102_, lean_object* v_x_1103_){
_start:
{
if (lean_obj_tag(v_x_1102_) == 0)
{
lean_object* v___x_1104_; 
lean_dec(v_x_1103_);
v___x_1104_ = lean_box(0);
return v___x_1104_;
}
else
{
lean_object* v_tail_1105_; 
v_tail_1105_ = lean_ctor_get(v_x_1102_, 1);
if (lean_obj_tag(v_tail_1105_) == 0)
{
lean_object* v_head_1106_; lean_object* v___x_1107_; 
lean_dec(v_x_1103_);
v_head_1106_ = lean_ctor_get(v_x_1102_, 0);
lean_inc(v_head_1106_);
lean_dec_ref_known(v_x_1102_, 2);
v___x_1107_ = l_Array_repr___at___00Array_repr___at___00Lean_instReprImportArtifacts_repr_spec__0_spec__0(v_head_1106_);
return v___x_1107_;
}
else
{
lean_object* v_head_1108_; lean_object* v___x_1109_; lean_object* v___x_1110_; 
lean_inc(v_tail_1105_);
v_head_1108_ = lean_ctor_get(v_x_1102_, 0);
lean_inc(v_head_1108_);
lean_dec_ref_known(v_x_1102_, 2);
v___x_1109_ = l_Array_repr___at___00Array_repr___at___00Lean_instReprImportArtifacts_repr_spec__0_spec__0(v_head_1108_);
v___x_1110_ = l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_instReprImportArtifacts_repr_spec__0_spec__1_spec__5(v_x_1103_, v___x_1109_, v_tail_1105_);
return v___x_1110_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_repr___at___00Lean_instReprImportArtifacts_repr_spec__0(lean_object* v_xs_1111_){
_start:
{
lean_object* v___x_1112_; lean_object* v___x_1113_; uint8_t v___x_1114_; 
v___x_1112_ = lean_array_get_size(v_xs_1111_);
v___x_1113_ = lean_unsigned_to_nat(0u);
v___x_1114_ = lean_nat_dec_eq(v___x_1112_, v___x_1113_);
if (v___x_1114_ == 0)
{
lean_object* v___x_1115_; lean_object* v___x_1116_; lean_object* v___x_1117_; lean_object* v___x_1118_; lean_object* v___x_1119_; lean_object* v___x_1120_; lean_object* v___x_1121_; lean_object* v___x_1122_; lean_object* v___x_1123_; lean_object* v___x_1124_; 
v___x_1115_ = lean_array_to_list(v_xs_1111_);
v___x_1116_ = ((lean_object*)(l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__1));
v___x_1117_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lean_instReprImportArtifacts_repr_spec__0_spec__1(v___x_1115_, v___x_1116_);
v___x_1118_ = lean_obj_once(&l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__4, &l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__4_once, _init_l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__4);
v___x_1119_ = ((lean_object*)(l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__5));
v___x_1120_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1120_, 0, v___x_1119_);
lean_ctor_set(v___x_1120_, 1, v___x_1117_);
v___x_1121_ = ((lean_object*)(l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__6));
v___x_1122_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1122_, 0, v___x_1120_);
lean_ctor_set(v___x_1122_, 1, v___x_1121_);
v___x_1123_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1123_, 0, v___x_1118_);
lean_ctor_set(v___x_1123_, 1, v___x_1122_);
v___x_1124_ = l_Std_Format_fill(v___x_1123_);
return v___x_1124_;
}
else
{
lean_object* v___x_1125_; 
lean_dec_ref(v_xs_1111_);
v___x_1125_ = ((lean_object*)(l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__8));
return v___x_1125_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_instReprImportArtifacts_repr___redArg(lean_object* v_x_1141_){
_start:
{
lean_object* v_toArrays_1142_; lean_object* v_contrib_x3f_1143_; lean_object* v_origin_x3f_1144_; lean_object* v___x_1145_; lean_object* v___x_1146_; lean_object* v___x_1147_; lean_object* v___x_1148_; lean_object* v___x_1149_; uint8_t v___x_1150_; lean_object* v___x_1151_; lean_object* v___x_1152_; lean_object* v___x_1153_; lean_object* v___x_1154_; lean_object* v___x_1155_; lean_object* v___x_1156_; lean_object* v___x_1157_; lean_object* v___x_1158_; lean_object* v___x_1159_; lean_object* v___x_1160_; lean_object* v___x_1161_; lean_object* v___x_1162_; lean_object* v___x_1163_; lean_object* v___x_1164_; lean_object* v___x_1165_; lean_object* v___x_1166_; lean_object* v___x_1167_; lean_object* v___x_1168_; lean_object* v___x_1169_; lean_object* v___x_1170_; lean_object* v___x_1171_; lean_object* v___x_1172_; lean_object* v___x_1173_; lean_object* v___x_1174_; lean_object* v___x_1175_; lean_object* v___x_1176_; lean_object* v___x_1177_; lean_object* v___x_1178_; lean_object* v___x_1179_; lean_object* v___x_1180_; lean_object* v___x_1181_; 
v_toArrays_1142_ = lean_ctor_get(v_x_1141_, 0);
lean_inc_ref(v_toArrays_1142_);
v_contrib_x3f_1143_ = lean_ctor_get(v_x_1141_, 1);
lean_inc(v_contrib_x3f_1143_);
v_origin_x3f_1144_ = lean_ctor_get(v_x_1141_, 2);
lean_inc(v_origin_x3f_1144_);
lean_dec_ref(v_x_1141_);
v___x_1145_ = ((lean_object*)(l_Lean_instReprImport_repr___redArg___closed__5));
v___x_1146_ = ((lean_object*)(l_Lean_instReprImportArtifacts_repr___redArg___closed__3));
v___x_1147_ = lean_obj_once(&l_Lean_instReprModuleHeader_repr___redArg___closed__7, &l_Lean_instReprModuleHeader_repr___redArg___closed__7_once, _init_l_Lean_instReprModuleHeader_repr___redArg___closed__7);
v___x_1148_ = l_Array_repr___at___00Lean_instReprImportArtifacts_repr_spec__0(v_toArrays_1142_);
v___x_1149_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1149_, 0, v___x_1147_);
lean_ctor_set(v___x_1149_, 1, v___x_1148_);
v___x_1150_ = 0;
v___x_1151_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1151_, 0, v___x_1149_);
lean_ctor_set_uint8(v___x_1151_, sizeof(void*)*1, v___x_1150_);
v___x_1152_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1152_, 0, v___x_1146_);
lean_ctor_set(v___x_1152_, 1, v___x_1151_);
v___x_1153_ = ((lean_object*)(l_Lean_instReprImport_repr___redArg___closed__9));
v___x_1154_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1154_, 0, v___x_1152_);
lean_ctor_set(v___x_1154_, 1, v___x_1153_);
v___x_1155_ = lean_box(1);
v___x_1156_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1156_, 0, v___x_1154_);
lean_ctor_set(v___x_1156_, 1, v___x_1155_);
v___x_1157_ = ((lean_object*)(l_Lean_instReprImportArtifacts_repr___redArg___closed__5));
v___x_1158_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1158_, 0, v___x_1156_);
lean_ctor_set(v___x_1158_, 1, v___x_1157_);
v___x_1159_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1159_, 0, v___x_1158_);
lean_ctor_set(v___x_1159_, 1, v___x_1145_);
v___x_1160_ = lean_unsigned_to_nat(0u);
v___x_1161_ = l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1(v_contrib_x3f_1143_, v___x_1160_);
v___x_1162_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1162_, 0, v___x_1147_);
lean_ctor_set(v___x_1162_, 1, v___x_1161_);
v___x_1163_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1163_, 0, v___x_1162_);
lean_ctor_set_uint8(v___x_1163_, sizeof(void*)*1, v___x_1150_);
v___x_1164_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1164_, 0, v___x_1159_);
lean_ctor_set(v___x_1164_, 1, v___x_1163_);
v___x_1165_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1165_, 0, v___x_1164_);
lean_ctor_set(v___x_1165_, 1, v___x_1153_);
v___x_1166_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1166_, 0, v___x_1165_);
lean_ctor_set(v___x_1166_, 1, v___x_1155_);
v___x_1167_ = ((lean_object*)(l_Lean_instReprImportArtifacts_repr___redArg___closed__7));
v___x_1168_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1168_, 0, v___x_1166_);
lean_ctor_set(v___x_1168_, 1, v___x_1167_);
v___x_1169_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1169_, 0, v___x_1168_);
lean_ctor_set(v___x_1169_, 1, v___x_1145_);
v___x_1170_ = lean_obj_once(&l_Lean_instReprModuleHeader_repr___redArg___closed__4, &l_Lean_instReprModuleHeader_repr___redArg___closed__4_once, _init_l_Lean_instReprModuleHeader_repr___redArg___closed__4);
v___x_1171_ = l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__2(v_origin_x3f_1144_, v___x_1160_);
lean_dec(v_origin_x3f_1144_);
v___x_1172_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1172_, 0, v___x_1170_);
lean_ctor_set(v___x_1172_, 1, v___x_1171_);
v___x_1173_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1173_, 0, v___x_1172_);
lean_ctor_set_uint8(v___x_1173_, sizeof(void*)*1, v___x_1150_);
v___x_1174_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1174_, 0, v___x_1169_);
lean_ctor_set(v___x_1174_, 1, v___x_1173_);
v___x_1175_ = lean_obj_once(&l_Lean_instReprImport_repr___redArg___closed__20, &l_Lean_instReprImport_repr___redArg___closed__20_once, _init_l_Lean_instReprImport_repr___redArg___closed__20);
v___x_1176_ = ((lean_object*)(l_Lean_instReprImport_repr___redArg___closed__21));
v___x_1177_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1177_, 0, v___x_1176_);
lean_ctor_set(v___x_1177_, 1, v___x_1174_);
v___x_1178_ = ((lean_object*)(l_Lean_instReprImport_repr___redArg___closed__22));
v___x_1179_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1179_, 0, v___x_1177_);
lean_ctor_set(v___x_1179_, 1, v___x_1178_);
v___x_1180_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1180_, 0, v___x_1175_);
lean_ctor_set(v___x_1180_, 1, v___x_1179_);
v___x_1181_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1181_, 0, v___x_1180_);
lean_ctor_set_uint8(v___x_1181_, sizeof(void*)*1, v___x_1150_);
return v___x_1181_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprImportArtifacts_repr(lean_object* v_x_1182_, lean_object* v_prec_1183_){
_start:
{
lean_object* v___x_1184_; 
v___x_1184_ = l_Lean_instReprImportArtifacts_repr___redArg(v_x_1182_);
return v___x_1184_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprImportArtifacts_repr___boxed(lean_object* v_x_1185_, lean_object* v_prec_1186_){
_start:
{
lean_object* v_res_1187_; 
v_res_1187_ = l_Lean_instReprImportArtifacts_repr(v_x_1185_, v_prec_1186_);
lean_dec(v_prec_1186_);
return v_res_1187_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportArtifacts_ofArrays(lean_object* v_toArrays_1197_){
_start:
{
lean_object* v___x_1198_; lean_object* v___x_1199_; 
v___x_1198_ = lean_box(0);
v___x_1199_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1199_, 0, v_toArrays_1197_);
lean_ctor_set(v___x_1199_, 1, v___x_1198_);
lean_ctor_set(v___x_1199_, 2, v___x_1198_);
return v___x_1199_;
}
}
LEAN_EXPORT lean_object* l_Lean_instToJsonImportArtifacts___lam__0(lean_object* v___x_1203_, lean_object* v_arts_1204_){
_start:
{
lean_object* v___y_1206_; lean_object* v___y_1207_; lean_object* v___y_1211_; lean_object* v___y_1212_; lean_object* v___y_1213_; lean_object* v___y_1214_; lean_object* v_toArrays_1217_; lean_object* v_contrib_x3f_1218_; lean_object* v_origin_x3f_1219_; lean_object* v___y_1221_; lean_object* v___y_1222_; lean_object* v___y_1223_; 
v_toArrays_1217_ = lean_ctor_get(v_arts_1204_, 0);
lean_inc_ref(v_toArrays_1217_);
v_contrib_x3f_1218_ = lean_ctor_get(v_arts_1204_, 1);
lean_inc(v_contrib_x3f_1218_);
v_origin_x3f_1219_ = lean_ctor_get(v_arts_1204_, 2);
lean_inc(v_origin_x3f_1219_);
lean_dec_ref(v_arts_1204_);
if (lean_obj_tag(v_contrib_x3f_1218_) == 0)
{
if (lean_obj_tag(v_origin_x3f_1219_) == 0)
{
lean_object* v___x_1247_; 
v___x_1247_ = l_Lean_Array_toJson___redArg(v___x_1203_, v_toArrays_1217_);
return v___x_1247_;
}
else
{
goto v___jp_1230_;
}
}
else
{
goto v___jp_1230_;
}
v___jp_1205_:
{
lean_object* v___x_1208_; lean_object* v___x_1209_; 
v___x_1208_ = l_List_appendTR___redArg(v___y_1206_, v___y_1207_);
v___x_1209_ = l_Lean_Json_mkObj(v___x_1208_);
lean_dec(v___x_1208_);
return v___x_1209_;
}
v___jp_1210_:
{
lean_object* v___x_1215_; lean_object* v___x_1216_; 
lean_inc(v___y_1214_);
lean_inc_ref(v___y_1212_);
v___x_1215_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1215_, 0, v___y_1212_);
lean_ctor_set(v___x_1215_, 1, v___y_1214_);
v___x_1216_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1216_, 0, v___x_1215_);
lean_ctor_set(v___x_1216_, 1, v___y_1211_);
v___y_1206_ = v___y_1213_;
v___y_1207_ = v___x_1216_;
goto v___jp_1205_;
}
v___jp_1220_:
{
lean_object* v___x_1224_; 
v___x_1224_ = l_List_appendTR___redArg(v___y_1222_, v___y_1223_);
if (lean_obj_tag(v_origin_x3f_1219_) == 0)
{
v___y_1206_ = v___x_1224_;
v___y_1207_ = v___y_1221_;
goto v___jp_1205_;
}
else
{
lean_object* v_val_1225_; lean_object* v___x_1226_; uint8_t v___x_1227_; 
v_val_1225_ = lean_ctor_get(v_origin_x3f_1219_, 0);
lean_inc(v_val_1225_);
lean_dec_ref_known(v_origin_x3f_1219_, 1);
v___x_1226_ = ((lean_object*)(l_Lean_instToJsonImportArtifacts___lam__0___closed__0));
v___x_1227_ = lean_unbox(v_val_1225_);
lean_dec(v_val_1225_);
if (v___x_1227_ == 0)
{
lean_object* v___x_1228_; 
v___x_1228_ = ((lean_object*)(l_Lean_instToJsonImportOrigin___lam__0___closed__1));
v___y_1211_ = v___y_1221_;
v___y_1212_ = v___x_1226_;
v___y_1213_ = v___x_1224_;
v___y_1214_ = v___x_1228_;
goto v___jp_1210_;
}
else
{
lean_object* v___x_1229_; 
v___x_1229_ = ((lean_object*)(l_Lean_instToJsonImportOrigin___lam__0___closed__3));
v___y_1211_ = v___y_1221_;
v___y_1212_ = v___x_1226_;
v___y_1213_ = v___x_1224_;
v___y_1214_ = v___x_1229_;
goto v___jp_1210_;
}
}
}
v___jp_1230_:
{
lean_object* v___x_1231_; lean_object* v___x_1232_; lean_object* v___x_1233_; lean_object* v___x_1234_; lean_object* v___x_1235_; 
v___x_1231_ = ((lean_object*)(l_Lean_instToJsonImportArtifacts___lam__0___closed__1));
v___x_1232_ = l_Lean_Array_toJson___redArg(v___x_1203_, v_toArrays_1217_);
v___x_1233_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1233_, 0, v___x_1231_);
lean_ctor_set(v___x_1233_, 1, v___x_1232_);
v___x_1234_ = lean_box(0);
v___x_1235_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1235_, 0, v___x_1233_);
lean_ctor_set(v___x_1235_, 1, v___x_1234_);
if (lean_obj_tag(v_contrib_x3f_1218_) == 0)
{
v___y_1221_ = v___x_1234_;
v___y_1222_ = v___x_1235_;
v___y_1223_ = v___x_1234_;
goto v___jp_1220_;
}
else
{
lean_object* v_val_1236_; lean_object* v___x_1238_; uint8_t v_isShared_1239_; uint8_t v_isSharedCheck_1246_; 
v_val_1236_ = lean_ctor_get(v_contrib_x3f_1218_, 0);
v_isSharedCheck_1246_ = !lean_is_exclusive(v_contrib_x3f_1218_);
if (v_isSharedCheck_1246_ == 0)
{
v___x_1238_ = v_contrib_x3f_1218_;
v_isShared_1239_ = v_isSharedCheck_1246_;
goto v_resetjp_1237_;
}
else
{
lean_inc(v_val_1236_);
lean_dec(v_contrib_x3f_1218_);
v___x_1238_ = lean_box(0);
v_isShared_1239_ = v_isSharedCheck_1246_;
goto v_resetjp_1237_;
}
v_resetjp_1237_:
{
lean_object* v___x_1240_; lean_object* v___x_1242_; 
v___x_1240_ = ((lean_object*)(l_Lean_instToJsonImportArtifacts___lam__0___closed__2));
if (v_isShared_1239_ == 0)
{
lean_ctor_set_tag(v___x_1238_, 3);
v___x_1242_ = v___x_1238_;
goto v_reusejp_1241_;
}
else
{
lean_object* v_reuseFailAlloc_1245_; 
v_reuseFailAlloc_1245_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1245_, 0, v_val_1236_);
v___x_1242_ = v_reuseFailAlloc_1245_;
goto v_reusejp_1241_;
}
v_reusejp_1241_:
{
lean_object* v___x_1243_; lean_object* v___x_1244_; 
v___x_1243_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1243_, 0, v___x_1240_);
lean_ctor_set(v___x_1243_, 1, v___x_1242_);
v___x_1244_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1244_, 0, v___x_1243_);
lean_ctor_set(v___x_1244_, 1, v___x_1234_);
v___y_1221_ = v___x_1234_;
v___y_1222_ = v___x_1235_;
v___y_1223_ = v___x_1244_;
goto v___jp_1220_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instFromJsonImportArtifacts___lam__0(lean_object* v___x_1254_, lean_object* v___x_1255_, lean_object* v___x_1256_, lean_object* v___x_1257_, lean_object* v_j_1258_){
_start:
{
if (lean_obj_tag(v_j_1258_) == 4)
{
lean_object* v___x_1259_; 
lean_dec_ref(v___x_1257_);
lean_dec_ref(v___x_1256_);
lean_dec_ref(v___x_1255_);
v___x_1259_ = l_Lean_Array_fromJson_x3f___redArg(v___x_1254_, v_j_1258_);
if (lean_obj_tag(v___x_1259_) == 0)
{
lean_object* v_a_1260_; lean_object* v___x_1262_; uint8_t v_isShared_1263_; uint8_t v_isSharedCheck_1267_; 
v_a_1260_ = lean_ctor_get(v___x_1259_, 0);
v_isSharedCheck_1267_ = !lean_is_exclusive(v___x_1259_);
if (v_isSharedCheck_1267_ == 0)
{
v___x_1262_ = v___x_1259_;
v_isShared_1263_ = v_isSharedCheck_1267_;
goto v_resetjp_1261_;
}
else
{
lean_inc(v_a_1260_);
lean_dec(v___x_1259_);
v___x_1262_ = lean_box(0);
v_isShared_1263_ = v_isSharedCheck_1267_;
goto v_resetjp_1261_;
}
v_resetjp_1261_:
{
lean_object* v___x_1265_; 
if (v_isShared_1263_ == 0)
{
v___x_1265_ = v___x_1262_;
goto v_reusejp_1264_;
}
else
{
lean_object* v_reuseFailAlloc_1266_; 
v_reuseFailAlloc_1266_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1266_, 0, v_a_1260_);
v___x_1265_ = v_reuseFailAlloc_1266_;
goto v_reusejp_1264_;
}
v_reusejp_1264_:
{
return v___x_1265_;
}
}
}
else
{
lean_object* v_a_1268_; lean_object* v___x_1270_; uint8_t v_isShared_1271_; uint8_t v_isSharedCheck_1276_; 
v_a_1268_ = lean_ctor_get(v___x_1259_, 0);
v_isSharedCheck_1276_ = !lean_is_exclusive(v___x_1259_);
if (v_isSharedCheck_1276_ == 0)
{
v___x_1270_ = v___x_1259_;
v_isShared_1271_ = v_isSharedCheck_1276_;
goto v_resetjp_1269_;
}
else
{
lean_inc(v_a_1268_);
lean_dec(v___x_1259_);
v___x_1270_ = lean_box(0);
v_isShared_1271_ = v_isSharedCheck_1276_;
goto v_resetjp_1269_;
}
v_resetjp_1269_:
{
lean_object* v___x_1272_; lean_object* v___x_1274_; 
v___x_1272_ = l_Lean_ImportArtifacts_ofArrays(v_a_1268_);
if (v_isShared_1271_ == 0)
{
lean_ctor_set(v___x_1270_, 0, v___x_1272_);
v___x_1274_ = v___x_1270_;
goto v_reusejp_1273_;
}
else
{
lean_object* v_reuseFailAlloc_1275_; 
v_reuseFailAlloc_1275_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1275_, 0, v___x_1272_);
v___x_1274_ = v_reuseFailAlloc_1275_;
goto v_reusejp_1273_;
}
v_reusejp_1273_:
{
return v___x_1274_;
}
}
}
}
else
{
lean_object* v___x_1277_; lean_object* v___x_1278_; 
lean_dec_ref(v___x_1254_);
v___x_1277_ = ((lean_object*)(l_Lean_instToJsonImportArtifacts___lam__0___closed__1));
lean_inc(v_j_1258_);
v___x_1278_ = l_Lean_Json_getObjValAs_x3f___redArg(v_j_1258_, v___x_1255_, v___x_1277_);
if (lean_obj_tag(v___x_1278_) == 0)
{
lean_object* v_a_1279_; lean_object* v___x_1281_; uint8_t v_isShared_1282_; uint8_t v_isSharedCheck_1286_; 
lean_dec(v_j_1258_);
lean_dec_ref(v___x_1257_);
lean_dec_ref(v___x_1256_);
v_a_1279_ = lean_ctor_get(v___x_1278_, 0);
v_isSharedCheck_1286_ = !lean_is_exclusive(v___x_1278_);
if (v_isSharedCheck_1286_ == 0)
{
v___x_1281_ = v___x_1278_;
v_isShared_1282_ = v_isSharedCheck_1286_;
goto v_resetjp_1280_;
}
else
{
lean_inc(v_a_1279_);
lean_dec(v___x_1278_);
v___x_1281_ = lean_box(0);
v_isShared_1282_ = v_isSharedCheck_1286_;
goto v_resetjp_1280_;
}
v_resetjp_1280_:
{
lean_object* v___x_1284_; 
if (v_isShared_1282_ == 0)
{
v___x_1284_ = v___x_1281_;
goto v_reusejp_1283_;
}
else
{
lean_object* v_reuseFailAlloc_1285_; 
v_reuseFailAlloc_1285_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1285_, 0, v_a_1279_);
v___x_1284_ = v_reuseFailAlloc_1285_;
goto v_reusejp_1283_;
}
v_reusejp_1283_:
{
return v___x_1284_;
}
}
}
else
{
lean_object* v_a_1287_; lean_object* v___x_1288_; lean_object* v___x_1289_; 
v_a_1287_ = lean_ctor_get(v___x_1278_, 0);
lean_inc(v_a_1287_);
lean_dec_ref_known(v___x_1278_, 1);
v___x_1288_ = ((lean_object*)(l_Lean_instToJsonImportArtifacts___lam__0___closed__2));
lean_inc(v_j_1258_);
v___x_1289_ = l_Lean_Json_getObjValAs_x3f___redArg(v_j_1258_, v___x_1256_, v___x_1288_);
if (lean_obj_tag(v___x_1289_) == 0)
{
lean_object* v_a_1290_; lean_object* v___x_1292_; uint8_t v_isShared_1293_; uint8_t v_isSharedCheck_1297_; 
lean_dec(v_a_1287_);
lean_dec(v_j_1258_);
lean_dec_ref(v___x_1257_);
v_a_1290_ = lean_ctor_get(v___x_1289_, 0);
v_isSharedCheck_1297_ = !lean_is_exclusive(v___x_1289_);
if (v_isSharedCheck_1297_ == 0)
{
v___x_1292_ = v___x_1289_;
v_isShared_1293_ = v_isSharedCheck_1297_;
goto v_resetjp_1291_;
}
else
{
lean_inc(v_a_1290_);
lean_dec(v___x_1289_);
v___x_1292_ = lean_box(0);
v_isShared_1293_ = v_isSharedCheck_1297_;
goto v_resetjp_1291_;
}
v_resetjp_1291_:
{
lean_object* v___x_1295_; 
if (v_isShared_1293_ == 0)
{
v___x_1295_ = v___x_1292_;
goto v_reusejp_1294_;
}
else
{
lean_object* v_reuseFailAlloc_1296_; 
v_reuseFailAlloc_1296_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1296_, 0, v_a_1290_);
v___x_1295_ = v_reuseFailAlloc_1296_;
goto v_reusejp_1294_;
}
v_reusejp_1294_:
{
return v___x_1295_;
}
}
}
else
{
lean_object* v_a_1298_; lean_object* v___x_1299_; lean_object* v___x_1300_; 
v_a_1298_ = lean_ctor_get(v___x_1289_, 0);
lean_inc(v_a_1298_);
lean_dec_ref_known(v___x_1289_, 1);
v___x_1299_ = ((lean_object*)(l_Lean_instToJsonImportArtifacts___lam__0___closed__0));
v___x_1300_ = l_Lean_Json_getObjValAs_x3f___redArg(v_j_1258_, v___x_1257_, v___x_1299_);
if (lean_obj_tag(v___x_1300_) == 0)
{
lean_object* v_a_1301_; lean_object* v___x_1303_; uint8_t v_isShared_1304_; uint8_t v_isSharedCheck_1308_; 
lean_dec(v_a_1298_);
lean_dec(v_a_1287_);
v_a_1301_ = lean_ctor_get(v___x_1300_, 0);
v_isSharedCheck_1308_ = !lean_is_exclusive(v___x_1300_);
if (v_isSharedCheck_1308_ == 0)
{
v___x_1303_ = v___x_1300_;
v_isShared_1304_ = v_isSharedCheck_1308_;
goto v_resetjp_1302_;
}
else
{
lean_inc(v_a_1301_);
lean_dec(v___x_1300_);
v___x_1303_ = lean_box(0);
v_isShared_1304_ = v_isSharedCheck_1308_;
goto v_resetjp_1302_;
}
v_resetjp_1302_:
{
lean_object* v___x_1306_; 
if (v_isShared_1304_ == 0)
{
v___x_1306_ = v___x_1303_;
goto v_reusejp_1305_;
}
else
{
lean_object* v_reuseFailAlloc_1307_; 
v_reuseFailAlloc_1307_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1307_, 0, v_a_1301_);
v___x_1306_ = v_reuseFailAlloc_1307_;
goto v_reusejp_1305_;
}
v_reusejp_1305_:
{
return v___x_1306_;
}
}
}
else
{
lean_object* v_a_1309_; lean_object* v___x_1311_; uint8_t v_isShared_1312_; uint8_t v_isSharedCheck_1317_; 
v_a_1309_ = lean_ctor_get(v___x_1300_, 0);
v_isSharedCheck_1317_ = !lean_is_exclusive(v___x_1300_);
if (v_isSharedCheck_1317_ == 0)
{
v___x_1311_ = v___x_1300_;
v_isShared_1312_ = v_isSharedCheck_1317_;
goto v_resetjp_1310_;
}
else
{
lean_inc(v_a_1309_);
lean_dec(v___x_1300_);
v___x_1311_ = lean_box(0);
v_isShared_1312_ = v_isSharedCheck_1317_;
goto v_resetjp_1310_;
}
v_resetjp_1310_:
{
lean_object* v___x_1313_; lean_object* v___x_1315_; 
v___x_1313_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1313_, 0, v_a_1287_);
lean_ctor_set(v___x_1313_, 1, v_a_1298_);
lean_ctor_set(v___x_1313_, 2, v_a_1309_);
if (v_isShared_1312_ == 0)
{
lean_ctor_set(v___x_1311_, 0, v___x_1313_);
v___x_1315_ = v___x_1311_;
goto v_reusejp_1314_;
}
else
{
lean_object* v_reuseFailAlloc_1316_; 
v_reuseFailAlloc_1316_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1316_, 0, v___x_1313_);
v___x_1315_ = v_reuseFailAlloc_1316_;
goto v_reusejp_1314_;
}
v_reusejp_1314_:
{
return v___x_1315_;
}
}
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_ImportArtifacts_resolveToolchain_spec__1(lean_object* v_x_1333_, lean_object* v_x_1334_){
_start:
{
if (lean_obj_tag(v_x_1333_) == 0)
{
if (lean_obj_tag(v_x_1334_) == 0)
{
uint8_t v___x_1335_; 
v___x_1335_ = 1;
return v___x_1335_;
}
else
{
uint8_t v___x_1336_; 
v___x_1336_ = 0;
return v___x_1336_;
}
}
else
{
if (lean_obj_tag(v_x_1334_) == 0)
{
uint8_t v___x_1337_; 
v___x_1337_ = 0;
return v___x_1337_;
}
else
{
lean_object* v_val_1338_; lean_object* v_val_1339_; uint8_t v___x_1340_; uint8_t v___x_1341_; uint8_t v___x_1342_; 
v_val_1338_ = lean_ctor_get(v_x_1333_, 0);
v_val_1339_ = lean_ctor_get(v_x_1334_, 0);
v___x_1340_ = lean_unbox(v_val_1338_);
v___x_1341_ = lean_unbox(v_val_1339_);
v___x_1342_ = l_Lean_instBEqImportOrigin_beq(v___x_1340_, v___x_1341_);
return v___x_1342_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_ImportArtifacts_resolveToolchain_spec__1___boxed(lean_object* v_x_1343_, lean_object* v_x_1344_){
_start:
{
uint8_t v_res_1345_; lean_object* v_r_1346_; 
v_res_1345_ = l_instBEqOption_beq___at___00Lean_ImportArtifacts_resolveToolchain_spec__1(v_x_1343_, v_x_1344_);
lean_dec(v_x_1344_);
lean_dec(v_x_1343_);
v_r_1346_ = lean_box(v_res_1345_);
return v_r_1346_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ImportArtifacts_resolveToolchain_spec__0(lean_object* v_libDir_1349_, size_t v_sz_1350_, size_t v_i_1351_, lean_object* v_bs_1352_){
_start:
{
uint8_t v___x_1353_; 
v___x_1353_ = lean_usize_dec_lt(v_i_1351_, v_sz_1350_);
if (v___x_1353_ == 0)
{
lean_object* v___x_1354_; 
lean_dec_ref(v_libDir_1349_);
v___x_1354_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1354_, 0, v_bs_1352_);
return v___x_1354_;
}
else
{
lean_object* v_v_1355_; uint8_t v___x_1356_; 
v_v_1355_ = lean_array_uget(v_bs_1352_, v_i_1351_);
lean_inc(v_v_1355_);
v___x_1356_ = l_System_FilePath_isAbsolute(v_v_1355_);
if (v___x_1356_ == 0)
{
lean_object* v___x_1357_; lean_object* v_bs_x27_1358_; lean_object* v___x_1359_; size_t v___x_1360_; size_t v___x_1361_; lean_object* v___x_1362_; 
v___x_1357_ = lean_unsigned_to_nat(0u);
v_bs_x27_1358_ = lean_array_uset(v_bs_1352_, v_i_1351_, v___x_1357_);
lean_inc_ref(v_libDir_1349_);
v___x_1359_ = l_System_FilePath_join(v_libDir_1349_, v_v_1355_);
v___x_1360_ = ((size_t)1ULL);
v___x_1361_ = lean_usize_add(v_i_1351_, v___x_1360_);
v___x_1362_ = lean_array_uset(v_bs_x27_1358_, v_i_1351_, v___x_1359_);
v_i_1351_ = v___x_1361_;
v_bs_1352_ = v___x_1362_;
goto _start;
}
else
{
lean_object* v___x_1364_; lean_object* v___x_1365_; lean_object* v___x_1366_; lean_object* v___x_1367_; lean_object* v___x_1368_; 
lean_dec_ref(v_bs_1352_);
lean_dec_ref(v_libDir_1349_);
v___x_1364_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ImportArtifacts_resolveToolchain_spec__0___closed__0));
v___x_1365_ = lean_string_append(v___x_1364_, v_v_1355_);
lean_dec(v_v_1355_);
v___x_1366_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ImportArtifacts_resolveToolchain_spec__0___closed__1));
v___x_1367_ = lean_string_append(v___x_1365_, v___x_1366_);
v___x_1368_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1368_, 0, v___x_1367_);
return v___x_1368_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ImportArtifacts_resolveToolchain_spec__0___boxed(lean_object* v_libDir_1369_, lean_object* v_sz_1370_, lean_object* v_i_1371_, lean_object* v_bs_1372_){
_start:
{
size_t v_sz_boxed_1373_; size_t v_i_boxed_1374_; lean_object* v_res_1375_; 
v_sz_boxed_1373_ = lean_unbox_usize(v_sz_1370_);
lean_dec(v_sz_1370_);
v_i_boxed_1374_ = lean_unbox_usize(v_i_1371_);
lean_dec(v_i_1371_);
v_res_1375_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ImportArtifacts_resolveToolchain_spec__0(v_libDir_1369_, v_sz_boxed_1373_, v_i_boxed_1374_, v_bs_1372_);
return v_res_1375_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ImportArtifacts_resolveToolchain_spec__2(lean_object* v_libDir_1376_, size_t v_sz_1377_, size_t v_i_1378_, lean_object* v_bs_1379_){
_start:
{
uint8_t v___x_1380_; 
v___x_1380_ = lean_usize_dec_lt(v_i_1378_, v_sz_1377_);
if (v___x_1380_ == 0)
{
lean_object* v___x_1381_; 
lean_dec_ref(v_libDir_1376_);
v___x_1381_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1381_, 0, v_bs_1379_);
return v___x_1381_;
}
else
{
lean_object* v_v_1382_; size_t v_sz_1383_; size_t v___x_1384_; lean_object* v___x_1385_; 
v_v_1382_ = lean_array_uget_borrowed(v_bs_1379_, v_i_1378_);
v_sz_1383_ = lean_array_size(v_v_1382_);
v___x_1384_ = ((size_t)0ULL);
lean_inc(v_v_1382_);
lean_inc_ref(v_libDir_1376_);
v___x_1385_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ImportArtifacts_resolveToolchain_spec__0(v_libDir_1376_, v_sz_1383_, v___x_1384_, v_v_1382_);
if (lean_obj_tag(v___x_1385_) == 0)
{
lean_dec_ref(v_bs_1379_);
lean_dec_ref(v_libDir_1376_);
return v___x_1385_;
}
else
{
lean_object* v_a_1386_; lean_object* v___x_1387_; lean_object* v_bs_x27_1388_; size_t v___x_1389_; size_t v___x_1390_; lean_object* v___x_1391_; 
v_a_1386_ = lean_ctor_get(v___x_1385_, 0);
lean_inc(v_a_1386_);
lean_dec_ref_known(v___x_1385_, 1);
v___x_1387_ = lean_unsigned_to_nat(0u);
v_bs_x27_1388_ = lean_array_uset(v_bs_1379_, v_i_1378_, v___x_1387_);
v___x_1389_ = ((size_t)1ULL);
v___x_1390_ = lean_usize_add(v_i_1378_, v___x_1389_);
v___x_1391_ = lean_array_uset(v_bs_x27_1388_, v_i_1378_, v_a_1386_);
v_i_1378_ = v___x_1390_;
v_bs_1379_ = v___x_1391_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ImportArtifacts_resolveToolchain_spec__2___boxed(lean_object* v_libDir_1393_, lean_object* v_sz_1394_, lean_object* v_i_1395_, lean_object* v_bs_1396_){
_start:
{
size_t v_sz_boxed_1397_; size_t v_i_boxed_1398_; lean_object* v_res_1399_; 
v_sz_boxed_1397_ = lean_unbox_usize(v_sz_1394_);
lean_dec(v_sz_1394_);
v_i_boxed_1398_ = lean_unbox_usize(v_i_1395_);
lean_dec(v_i_1395_);
v_res_1399_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ImportArtifacts_resolveToolchain_spec__2(v_libDir_1393_, v_sz_boxed_1397_, v_i_boxed_1398_, v_bs_1396_);
return v_res_1399_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportArtifacts_resolveToolchain(lean_object* v_libDir_1403_, lean_object* v_arts_1404_){
_start:
{
lean_object* v_toArrays_1405_; lean_object* v_contrib_x3f_1406_; lean_object* v_origin_x3f_1407_; lean_object* v___x_1408_; uint8_t v___x_1409_; 
v_toArrays_1405_ = lean_ctor_get(v_arts_1404_, 0);
v_contrib_x3f_1406_ = lean_ctor_get(v_arts_1404_, 1);
lean_inc(v_contrib_x3f_1406_);
v_origin_x3f_1407_ = lean_ctor_get(v_arts_1404_, 2);
v___x_1408_ = ((lean_object*)(l_Lean_ImportArtifacts_resolveToolchain___closed__0));
v___x_1409_ = l_instBEqOption_beq___at___00Lean_ImportArtifacts_resolveToolchain_spec__1(v_origin_x3f_1407_, v___x_1408_);
if (v___x_1409_ == 0)
{
lean_object* v___x_1410_; 
lean_dec(v_contrib_x3f_1406_);
lean_dec_ref(v_libDir_1403_);
v___x_1410_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1410_, 0, v_arts_1404_);
return v___x_1410_;
}
else
{
lean_object* v___x_1412_; uint8_t v_isShared_1413_; uint8_t v_isSharedCheck_1453_; 
lean_inc(v_origin_x3f_1407_);
lean_inc_ref(v_toArrays_1405_);
v_isSharedCheck_1453_ = !lean_is_exclusive(v_arts_1404_);
if (v_isSharedCheck_1453_ == 0)
{
lean_object* v_unused_1454_; lean_object* v_unused_1455_; lean_object* v_unused_1456_; 
v_unused_1454_ = lean_ctor_get(v_arts_1404_, 2);
lean_dec(v_unused_1454_);
v_unused_1455_ = lean_ctor_get(v_arts_1404_, 1);
lean_dec(v_unused_1455_);
v_unused_1456_ = lean_ctor_get(v_arts_1404_, 0);
lean_dec(v_unused_1456_);
v___x_1412_ = v_arts_1404_;
v_isShared_1413_ = v_isSharedCheck_1453_;
goto v_resetjp_1411_;
}
else
{
lean_dec(v_arts_1404_);
v___x_1412_ = lean_box(0);
v_isShared_1413_ = v_isSharedCheck_1453_;
goto v_resetjp_1411_;
}
v_resetjp_1411_:
{
size_t v_sz_1414_; size_t v___x_1415_; lean_object* v___x_1416_; 
v_sz_1414_ = lean_array_size(v_toArrays_1405_);
v___x_1415_ = ((size_t)0ULL);
lean_inc_ref(v_libDir_1403_);
v___x_1416_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ImportArtifacts_resolveToolchain_spec__2(v_libDir_1403_, v_sz_1414_, v___x_1415_, v_toArrays_1405_);
if (lean_obj_tag(v___x_1416_) == 0)
{
lean_object* v_a_1417_; lean_object* v___x_1419_; uint8_t v_isShared_1420_; uint8_t v_isSharedCheck_1424_; 
lean_del_object(v___x_1412_);
lean_dec(v_origin_x3f_1407_);
lean_dec(v_contrib_x3f_1406_);
lean_dec_ref(v_libDir_1403_);
v_a_1417_ = lean_ctor_get(v___x_1416_, 0);
v_isSharedCheck_1424_ = !lean_is_exclusive(v___x_1416_);
if (v_isSharedCheck_1424_ == 0)
{
v___x_1419_ = v___x_1416_;
v_isShared_1420_ = v_isSharedCheck_1424_;
goto v_resetjp_1418_;
}
else
{
lean_inc(v_a_1417_);
lean_dec(v___x_1416_);
v___x_1419_ = lean_box(0);
v_isShared_1420_ = v_isSharedCheck_1424_;
goto v_resetjp_1418_;
}
v_resetjp_1418_:
{
lean_object* v___x_1422_; 
if (v_isShared_1420_ == 0)
{
v___x_1422_ = v___x_1419_;
goto v_reusejp_1421_;
}
else
{
lean_object* v_reuseFailAlloc_1423_; 
v_reuseFailAlloc_1423_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1423_, 0, v_a_1417_);
v___x_1422_ = v_reuseFailAlloc_1423_;
goto v_reusejp_1421_;
}
v_reusejp_1421_:
{
return v___x_1422_;
}
}
}
else
{
lean_object* v_a_1425_; lean_object* v___x_1427_; uint8_t v_isShared_1428_; uint8_t v_isSharedCheck_1452_; 
v_a_1425_ = lean_ctor_get(v___x_1416_, 0);
v_isSharedCheck_1452_ = !lean_is_exclusive(v___x_1416_);
if (v_isSharedCheck_1452_ == 0)
{
v___x_1427_ = v___x_1416_;
v_isShared_1428_ = v_isSharedCheck_1452_;
goto v_resetjp_1426_;
}
else
{
lean_inc(v_a_1425_);
lean_dec(v___x_1416_);
v___x_1427_ = lean_box(0);
v_isShared_1428_ = v_isSharedCheck_1452_;
goto v_resetjp_1426_;
}
v_resetjp_1426_:
{
lean_object* v_a_1430_; 
if (lean_obj_tag(v_contrib_x3f_1406_) == 0)
{
lean_dec_ref(v_libDir_1403_);
v_a_1430_ = v_contrib_x3f_1406_;
goto v___jp_1429_;
}
else
{
lean_object* v_val_1437_; lean_object* v___x_1439_; uint8_t v_isShared_1440_; uint8_t v_isSharedCheck_1451_; 
v_val_1437_ = lean_ctor_get(v_contrib_x3f_1406_, 0);
v_isSharedCheck_1451_ = !lean_is_exclusive(v_contrib_x3f_1406_);
if (v_isSharedCheck_1451_ == 0)
{
v___x_1439_ = v_contrib_x3f_1406_;
v_isShared_1440_ = v_isSharedCheck_1451_;
goto v_resetjp_1438_;
}
else
{
lean_inc(v_val_1437_);
lean_dec(v_contrib_x3f_1406_);
v___x_1439_ = lean_box(0);
v_isShared_1440_ = v_isSharedCheck_1451_;
goto v_resetjp_1438_;
}
v_resetjp_1438_:
{
uint8_t v___x_1441_; 
lean_inc(v_val_1437_);
v___x_1441_ = l_System_FilePath_isAbsolute(v_val_1437_);
if (v___x_1441_ == 0)
{
lean_object* v___x_1442_; lean_object* v___x_1444_; 
v___x_1442_ = l_System_FilePath_join(v_libDir_1403_, v_val_1437_);
if (v_isShared_1440_ == 0)
{
lean_ctor_set(v___x_1439_, 0, v___x_1442_);
v___x_1444_ = v___x_1439_;
goto v_reusejp_1443_;
}
else
{
lean_object* v_reuseFailAlloc_1445_; 
v_reuseFailAlloc_1445_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1445_, 0, v___x_1442_);
v___x_1444_ = v_reuseFailAlloc_1445_;
goto v_reusejp_1443_;
}
v_reusejp_1443_:
{
v_a_1430_ = v___x_1444_;
goto v___jp_1429_;
}
}
else
{
lean_object* v___x_1446_; lean_object* v___x_1447_; lean_object* v___x_1448_; lean_object* v___x_1449_; lean_object* v___x_1450_; 
lean_del_object(v___x_1439_);
lean_del_object(v___x_1427_);
lean_dec(v_a_1425_);
lean_del_object(v___x_1412_);
lean_dec(v_origin_x3f_1407_);
lean_dec_ref(v_libDir_1403_);
v___x_1446_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ImportArtifacts_resolveToolchain_spec__0___closed__0));
v___x_1447_ = lean_string_append(v___x_1446_, v_val_1437_);
lean_dec(v_val_1437_);
v___x_1448_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_ImportArtifacts_resolveToolchain_spec__0___closed__1));
v___x_1449_ = lean_string_append(v___x_1447_, v___x_1448_);
v___x_1450_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1450_, 0, v___x_1449_);
return v___x_1450_;
}
}
}
v___jp_1429_:
{
lean_object* v___x_1432_; 
if (v_isShared_1413_ == 0)
{
lean_ctor_set(v___x_1412_, 1, v_a_1430_);
lean_ctor_set(v___x_1412_, 0, v_a_1425_);
v___x_1432_ = v___x_1412_;
goto v_reusejp_1431_;
}
else
{
lean_object* v_reuseFailAlloc_1436_; 
v_reuseFailAlloc_1436_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1436_, 0, v_a_1425_);
lean_ctor_set(v_reuseFailAlloc_1436_, 1, v_a_1430_);
lean_ctor_set(v_reuseFailAlloc_1436_, 2, v_origin_x3f_1407_);
v___x_1432_ = v_reuseFailAlloc_1436_;
goto v_reusejp_1431_;
}
v_reusejp_1431_:
{
lean_object* v___x_1434_; 
if (v_isShared_1428_ == 0)
{
lean_ctor_set(v___x_1427_, 0, v___x_1432_);
v___x_1434_ = v___x_1427_;
goto v_reusejp_1433_;
}
else
{
lean_object* v_reuseFailAlloc_1435_; 
v_reuseFailAlloc_1435_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1435_, 0, v___x_1432_);
v___x_1434_ = v_reuseFailAlloc_1435_;
goto v_reusejp_1433_;
}
v_reusejp_1433_:
{
return v___x_1434_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ImportArtifacts_olean_x3f(lean_object* v_arts_1457_){
_start:
{
lean_object* v_toArrays_1458_; lean_object* v___x_1459_; lean_object* v___x_1460_; uint8_t v___x_1461_; 
v_toArrays_1458_ = lean_ctor_get(v_arts_1457_, 0);
v___x_1459_ = lean_unsigned_to_nat(0u);
v___x_1460_ = lean_array_get_size(v_toArrays_1458_);
v___x_1461_ = lean_nat_dec_lt(v___x_1459_, v___x_1460_);
if (v___x_1461_ == 0)
{
lean_object* v___x_1462_; 
v___x_1462_ = lean_box(0);
return v___x_1462_;
}
else
{
lean_object* v___x_1463_; lean_object* v___x_1464_; uint8_t v___x_1465_; 
v___x_1463_ = lean_array_fget_borrowed(v_toArrays_1458_, v___x_1459_);
v___x_1464_ = lean_array_get_size(v___x_1463_);
v___x_1465_ = lean_nat_dec_lt(v___x_1459_, v___x_1464_);
if (v___x_1465_ == 0)
{
lean_object* v___x_1466_; 
v___x_1466_ = lean_box(0);
return v___x_1466_;
}
else
{
lean_object* v___x_1467_; lean_object* v___x_1468_; 
v___x_1467_ = lean_array_fget_borrowed(v___x_1463_, v___x_1459_);
lean_inc(v___x_1467_);
v___x_1468_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1468_, 0, v___x_1467_);
return v___x_1468_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ImportArtifacts_olean_x3f___boxed(lean_object* v_arts_1469_){
_start:
{
lean_object* v_res_1470_; 
v_res_1470_ = l_Lean_ImportArtifacts_olean_x3f(v_arts_1469_);
lean_dec_ref(v_arts_1469_);
return v_res_1470_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportArtifacts_oleanServer_x3f(lean_object* v_arts_1471_){
_start:
{
lean_object* v_toArrays_1472_; lean_object* v___x_1473_; lean_object* v___x_1474_; uint8_t v___x_1475_; 
v_toArrays_1472_ = lean_ctor_get(v_arts_1471_, 0);
v___x_1473_ = lean_unsigned_to_nat(0u);
v___x_1474_ = lean_array_get_size(v_toArrays_1472_);
v___x_1475_ = lean_nat_dec_lt(v___x_1473_, v___x_1474_);
if (v___x_1475_ == 0)
{
lean_object* v___x_1476_; 
v___x_1476_ = lean_box(0);
return v___x_1476_;
}
else
{
lean_object* v___x_1477_; lean_object* v___x_1478_; lean_object* v___x_1479_; uint8_t v___x_1480_; 
v___x_1477_ = lean_array_fget_borrowed(v_toArrays_1472_, v___x_1473_);
v___x_1478_ = lean_unsigned_to_nat(1u);
v___x_1479_ = lean_array_get_size(v___x_1477_);
v___x_1480_ = lean_nat_dec_lt(v___x_1478_, v___x_1479_);
if (v___x_1480_ == 0)
{
lean_object* v___x_1481_; 
v___x_1481_ = lean_box(0);
return v___x_1481_;
}
else
{
lean_object* v___x_1482_; lean_object* v___x_1483_; 
v___x_1482_ = lean_array_fget_borrowed(v___x_1477_, v___x_1478_);
lean_inc(v___x_1482_);
v___x_1483_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1483_, 0, v___x_1482_);
return v___x_1483_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ImportArtifacts_oleanServer_x3f___boxed(lean_object* v_arts_1484_){
_start:
{
lean_object* v_res_1485_; 
v_res_1485_ = l_Lean_ImportArtifacts_oleanServer_x3f(v_arts_1484_);
lean_dec_ref(v_arts_1484_);
return v_res_1485_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportArtifacts_oleanPrivate_x3f(lean_object* v_arts_1486_){
_start:
{
lean_object* v_toArrays_1487_; lean_object* v___x_1488_; lean_object* v___x_1489_; uint8_t v___x_1490_; 
v_toArrays_1487_ = lean_ctor_get(v_arts_1486_, 0);
v___x_1488_ = lean_unsigned_to_nat(0u);
v___x_1489_ = lean_array_get_size(v_toArrays_1487_);
v___x_1490_ = lean_nat_dec_lt(v___x_1488_, v___x_1489_);
if (v___x_1490_ == 0)
{
lean_object* v___x_1491_; 
v___x_1491_ = lean_box(0);
return v___x_1491_;
}
else
{
lean_object* v___x_1492_; lean_object* v___x_1493_; lean_object* v___x_1494_; uint8_t v___x_1495_; 
v___x_1492_ = lean_array_fget_borrowed(v_toArrays_1487_, v___x_1488_);
v___x_1493_ = lean_unsigned_to_nat(2u);
v___x_1494_ = lean_array_get_size(v___x_1492_);
v___x_1495_ = lean_nat_dec_lt(v___x_1493_, v___x_1494_);
if (v___x_1495_ == 0)
{
lean_object* v___x_1496_; 
v___x_1496_ = lean_box(0);
return v___x_1496_;
}
else
{
lean_object* v___x_1497_; lean_object* v___x_1498_; 
v___x_1497_ = lean_array_fget_borrowed(v___x_1492_, v___x_1493_);
lean_inc(v___x_1497_);
v___x_1498_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1498_, 0, v___x_1497_);
return v___x_1498_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ImportArtifacts_oleanPrivate_x3f___boxed(lean_object* v_arts_1499_){
_start:
{
lean_object* v_res_1500_; 
v_res_1500_ = l_Lean_ImportArtifacts_oleanPrivate_x3f(v_arts_1499_);
lean_dec_ref(v_arts_1499_);
return v_res_1500_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportArtifacts_irSig_x3f(lean_object* v_arts_1501_){
_start:
{
lean_object* v_toArrays_1502_; lean_object* v___x_1503_; lean_object* v___x_1504_; uint8_t v___x_1505_; 
v_toArrays_1502_ = lean_ctor_get(v_arts_1501_, 0);
v___x_1503_ = lean_unsigned_to_nat(1u);
v___x_1504_ = lean_array_get_size(v_toArrays_1502_);
v___x_1505_ = lean_nat_dec_lt(v___x_1503_, v___x_1504_);
if (v___x_1505_ == 0)
{
lean_object* v___x_1506_; 
v___x_1506_ = lean_box(0);
return v___x_1506_;
}
else
{
lean_object* v___x_1507_; lean_object* v___x_1508_; lean_object* v___x_1509_; uint8_t v___x_1510_; 
v___x_1507_ = lean_array_fget_borrowed(v_toArrays_1502_, v___x_1503_);
v___x_1508_ = lean_unsigned_to_nat(0u);
v___x_1509_ = lean_array_get_size(v___x_1507_);
v___x_1510_ = lean_nat_dec_lt(v___x_1508_, v___x_1509_);
if (v___x_1510_ == 0)
{
lean_object* v___x_1511_; 
v___x_1511_ = lean_box(0);
return v___x_1511_;
}
else
{
lean_object* v___x_1512_; lean_object* v___x_1513_; 
v___x_1512_ = lean_array_fget_borrowed(v___x_1507_, v___x_1508_);
lean_inc(v___x_1512_);
v___x_1513_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1513_, 0, v___x_1512_);
return v___x_1513_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ImportArtifacts_irSig_x3f___boxed(lean_object* v_arts_1514_){
_start:
{
lean_object* v_res_1515_; 
v_res_1515_ = l_Lean_ImportArtifacts_irSig_x3f(v_arts_1514_);
lean_dec_ref(v_arts_1514_);
return v_res_1515_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportArtifacts_ir_x3f(lean_object* v_arts_1516_){
_start:
{
lean_object* v_toArrays_1517_; lean_object* v___x_1518_; lean_object* v___x_1519_; uint8_t v___x_1520_; 
v_toArrays_1517_ = lean_ctor_get(v_arts_1516_, 0);
v___x_1518_ = lean_unsigned_to_nat(1u);
v___x_1519_ = lean_array_get_size(v_toArrays_1517_);
v___x_1520_ = lean_nat_dec_lt(v___x_1518_, v___x_1519_);
if (v___x_1520_ == 0)
{
lean_object* v___x_1521_; 
v___x_1521_ = lean_box(0);
return v___x_1521_;
}
else
{
lean_object* v___x_1522_; lean_object* v___x_1523_; uint8_t v___x_1524_; 
v___x_1522_ = lean_array_fget_borrowed(v_toArrays_1517_, v___x_1518_);
v___x_1523_ = lean_array_get_size(v___x_1522_);
v___x_1524_ = lean_nat_dec_lt(v___x_1518_, v___x_1523_);
if (v___x_1524_ == 0)
{
lean_object* v___x_1525_; 
v___x_1525_ = lean_box(0);
return v___x_1525_;
}
else
{
lean_object* v___x_1526_; lean_object* v___x_1527_; 
v___x_1526_ = lean_array_fget_borrowed(v___x_1522_, v___x_1518_);
lean_inc(v___x_1526_);
v___x_1527_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1527_, 0, v___x_1526_);
return v___x_1527_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ImportArtifacts_ir_x3f___boxed(lean_object* v_arts_1528_){
_start:
{
lean_object* v_res_1529_; 
v_res_1529_ = l_Lean_ImportArtifacts_ir_x3f(v_arts_1528_);
lean_dec_ref(v_arts_1528_);
return v_res_1529_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportArtifacts_oleanParts(uint8_t v_inServer_1532_, lean_object* v_arts_1533_){
_start:
{
lean_object* v_fnames_1535_; lean_object* v_fnames_1539_; lean_object* v___x_1540_; 
v_fnames_1539_ = ((lean_object*)(l_Lean_ImportArtifacts_oleanParts___closed__0));
v___x_1540_ = l_Lean_ImportArtifacts_olean_x3f(v_arts_1533_);
if (lean_obj_tag(v___x_1540_) == 1)
{
lean_object* v_val_1541_; lean_object* v_fnames_1542_; lean_object* v___x_1543_; 
v_val_1541_ = lean_ctor_get(v___x_1540_, 0);
lean_inc(v_val_1541_);
lean_dec_ref_known(v___x_1540_, 1);
v_fnames_1542_ = lean_array_push(v_fnames_1539_, v_val_1541_);
v___x_1543_ = l_Lean_ImportArtifacts_oleanServer_x3f(v_arts_1533_);
if (lean_obj_tag(v___x_1543_) == 1)
{
lean_object* v_val_1544_; 
v_val_1544_ = lean_ctor_get(v___x_1543_, 0);
lean_inc(v_val_1544_);
lean_dec_ref_known(v___x_1543_, 1);
if (v_inServer_1532_ == 0)
{
lean_object* v___x_1547_; 
v___x_1547_ = l_Lean_ImportArtifacts_oleanPrivate_x3f(v_arts_1533_);
if (lean_obj_tag(v___x_1547_) == 0)
{
lean_dec(v_val_1544_);
v_fnames_1535_ = v_fnames_1542_;
goto v___jp_1534_;
}
else
{
lean_dec_ref_known(v___x_1547_, 1);
goto v___jp_1545_;
}
}
else
{
goto v___jp_1545_;
}
v___jp_1545_:
{
lean_object* v_fnames_1546_; 
v_fnames_1546_ = lean_array_push(v_fnames_1542_, v_val_1544_);
v_fnames_1535_ = v_fnames_1546_;
goto v___jp_1534_;
}
}
else
{
lean_dec(v___x_1543_);
return v_fnames_1542_;
}
}
else
{
lean_dec(v___x_1540_);
return v_fnames_1539_;
}
v___jp_1534_:
{
lean_object* v___x_1536_; 
v___x_1536_ = l_Lean_ImportArtifacts_oleanPrivate_x3f(v_arts_1533_);
if (lean_obj_tag(v___x_1536_) == 1)
{
lean_object* v_val_1537_; lean_object* v_fnames_1538_; 
v_val_1537_ = lean_ctor_get(v___x_1536_, 0);
lean_inc(v_val_1537_);
lean_dec_ref_known(v___x_1536_, 1);
v_fnames_1538_ = lean_array_push(v_fnames_1535_, v_val_1537_);
return v_fnames_1538_;
}
else
{
lean_dec(v___x_1536_);
return v_fnames_1535_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ImportArtifacts_oleanParts___boxed(lean_object* v_inServer_1548_, lean_object* v_arts_1549_){
_start:
{
uint8_t v_inServer_boxed_1550_; lean_object* v_res_1551_; 
v_inServer_boxed_1550_ = lean_unbox(v_inServer_1548_);
v_res_1551_ = l_Lean_ImportArtifacts_oleanParts(v_inServer_boxed_1550_, v_arts_1549_);
lean_dec_ref(v_arts_1549_);
return v_res_1551_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportArtifacts_irParts(lean_object* v_arts_1552_){
_start:
{
lean_object* v_toArrays_1553_; lean_object* v___x_1554_; lean_object* v___x_1555_; uint8_t v___x_1556_; 
v_toArrays_1553_ = lean_ctor_get(v_arts_1552_, 0);
v___x_1554_ = lean_unsigned_to_nat(1u);
v___x_1555_ = lean_array_get_size(v_toArrays_1553_);
v___x_1556_ = lean_nat_dec_lt(v___x_1554_, v___x_1555_);
if (v___x_1556_ == 0)
{
lean_object* v___x_1557_; 
v___x_1557_ = ((lean_object*)(l_Lean_ImportArtifacts_oleanParts___closed__0));
return v___x_1557_;
}
else
{
lean_object* v___x_1558_; 
v___x_1558_ = lean_array_fget_borrowed(v_toArrays_1553_, v___x_1554_);
lean_inc(v___x_1558_);
return v___x_1558_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ImportArtifacts_irParts___boxed(lean_object* v_arts_1559_){
_start:
{
lean_object* v_res_1560_; 
v_res_1560_ = l_Lean_ImportArtifacts_irParts(v_arts_1559_);
lean_dec_ref(v_arts_1559_);
return v_res_1560_;
}
}
static lean_object* _init_l_Lean_instReprModuleArtifacts_repr___redArg___closed__4(void){
_start:
{
lean_object* v___x_1570_; lean_object* v___x_1571_; 
v___x_1570_ = lean_unsigned_to_nat(9u);
v___x_1571_ = lean_nat_to_int(v___x_1570_);
return v___x_1571_;
}
}
static lean_object* _init_l_Lean_instReprModuleArtifacts_repr___redArg___closed__9(void){
_start:
{
lean_object* v___x_1578_; lean_object* v___x_1579_; 
v___x_1578_ = lean_unsigned_to_nat(16u);
v___x_1579_ = lean_nat_to_int(v___x_1578_);
return v___x_1579_;
}
}
static lean_object* _init_l_Lean_instReprModuleArtifacts_repr___redArg___closed__12(void){
_start:
{
lean_object* v___x_1583_; lean_object* v___x_1584_; 
v___x_1583_ = lean_unsigned_to_nat(17u);
v___x_1584_ = lean_nat_to_int(v___x_1583_);
return v___x_1584_;
}
}
static lean_object* _init_l_Lean_instReprModuleArtifacts_repr___redArg___closed__19(void){
_start:
{
lean_object* v___x_1594_; lean_object* v___x_1595_; 
v___x_1594_ = lean_unsigned_to_nat(7u);
v___x_1595_ = lean_nat_to_int(v___x_1594_);
return v___x_1595_;
}
}
static lean_object* _init_l_Lean_instReprModuleArtifacts_repr___redArg___closed__22(void){
_start:
{
lean_object* v___x_1599_; lean_object* v___x_1600_; 
v___x_1599_ = lean_unsigned_to_nat(6u);
v___x_1600_ = lean_nat_to_int(v___x_1599_);
return v___x_1600_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprModuleArtifacts_repr___redArg(lean_object* v_x_1604_){
_start:
{
lean_object* v_lean_x3f_1605_; lean_object* v_olean_x3f_1606_; lean_object* v_oleanServer_x3f_1607_; lean_object* v_oleanPrivate_x3f_1608_; lean_object* v_ilean_x3f_1609_; lean_object* v_irSig_x3f_1610_; lean_object* v_ir_x3f_1611_; lean_object* v_c_x3f_1612_; lean_object* v_bc_x3f_1613_; lean_object* v___x_1614_; lean_object* v___x_1615_; lean_object* v___x_1616_; lean_object* v___x_1617_; lean_object* v___x_1618_; lean_object* v___x_1619_; uint8_t v___x_1620_; lean_object* v___x_1621_; lean_object* v___x_1622_; lean_object* v___x_1623_; lean_object* v___x_1624_; lean_object* v___x_1625_; lean_object* v___x_1626_; lean_object* v___x_1627_; lean_object* v___x_1628_; lean_object* v___x_1629_; lean_object* v___x_1630_; lean_object* v___x_1631_; lean_object* v___x_1632_; lean_object* v___x_1633_; lean_object* v___x_1634_; lean_object* v___x_1635_; lean_object* v___x_1636_; lean_object* v___x_1637_; lean_object* v___x_1638_; lean_object* v___x_1639_; lean_object* v___x_1640_; lean_object* v___x_1641_; lean_object* v___x_1642_; lean_object* v___x_1643_; lean_object* v___x_1644_; lean_object* v___x_1645_; lean_object* v___x_1646_; lean_object* v___x_1647_; lean_object* v___x_1648_; lean_object* v___x_1649_; lean_object* v___x_1650_; lean_object* v___x_1651_; lean_object* v___x_1652_; lean_object* v___x_1653_; lean_object* v___x_1654_; lean_object* v___x_1655_; lean_object* v___x_1656_; lean_object* v___x_1657_; lean_object* v___x_1658_; lean_object* v___x_1659_; lean_object* v___x_1660_; lean_object* v___x_1661_; lean_object* v___x_1662_; lean_object* v___x_1663_; lean_object* v___x_1664_; lean_object* v___x_1665_; lean_object* v___x_1666_; lean_object* v___x_1667_; lean_object* v___x_1668_; lean_object* v___x_1669_; lean_object* v___x_1670_; lean_object* v___x_1671_; lean_object* v___x_1672_; lean_object* v___x_1673_; lean_object* v___x_1674_; lean_object* v___x_1675_; lean_object* v___x_1676_; lean_object* v___x_1677_; lean_object* v___x_1678_; lean_object* v___x_1679_; lean_object* v___x_1680_; lean_object* v___x_1681_; lean_object* v___x_1682_; lean_object* v___x_1683_; lean_object* v___x_1684_; lean_object* v___x_1685_; lean_object* v___x_1686_; lean_object* v___x_1687_; lean_object* v___x_1688_; lean_object* v___x_1689_; lean_object* v___x_1690_; lean_object* v___x_1691_; lean_object* v___x_1692_; lean_object* v___x_1693_; lean_object* v___x_1694_; lean_object* v___x_1695_; lean_object* v___x_1696_; lean_object* v___x_1697_; lean_object* v___x_1698_; lean_object* v___x_1699_; lean_object* v___x_1700_; lean_object* v___x_1701_; lean_object* v___x_1702_; lean_object* v___x_1703_; lean_object* v___x_1704_; lean_object* v___x_1705_; lean_object* v___x_1706_; lean_object* v___x_1707_; lean_object* v___x_1708_; 
v_lean_x3f_1605_ = lean_ctor_get(v_x_1604_, 0);
lean_inc(v_lean_x3f_1605_);
v_olean_x3f_1606_ = lean_ctor_get(v_x_1604_, 1);
lean_inc(v_olean_x3f_1606_);
v_oleanServer_x3f_1607_ = lean_ctor_get(v_x_1604_, 2);
lean_inc(v_oleanServer_x3f_1607_);
v_oleanPrivate_x3f_1608_ = lean_ctor_get(v_x_1604_, 3);
lean_inc(v_oleanPrivate_x3f_1608_);
v_ilean_x3f_1609_ = lean_ctor_get(v_x_1604_, 4);
lean_inc(v_ilean_x3f_1609_);
v_irSig_x3f_1610_ = lean_ctor_get(v_x_1604_, 5);
lean_inc(v_irSig_x3f_1610_);
v_ir_x3f_1611_ = lean_ctor_get(v_x_1604_, 6);
lean_inc(v_ir_x3f_1611_);
v_c_x3f_1612_ = lean_ctor_get(v_x_1604_, 7);
lean_inc(v_c_x3f_1612_);
v_bc_x3f_1613_ = lean_ctor_get(v_x_1604_, 8);
lean_inc(v_bc_x3f_1613_);
lean_dec_ref(v_x_1604_);
v___x_1614_ = ((lean_object*)(l_Lean_instReprImport_repr___redArg___closed__5));
v___x_1615_ = ((lean_object*)(l_Lean_instReprModuleArtifacts_repr___redArg___closed__3));
v___x_1616_ = lean_obj_once(&l_Lean_instReprModuleArtifacts_repr___redArg___closed__4, &l_Lean_instReprModuleArtifacts_repr___redArg___closed__4_once, _init_l_Lean_instReprModuleArtifacts_repr___redArg___closed__4);
v___x_1617_ = lean_unsigned_to_nat(0u);
v___x_1618_ = l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1(v_lean_x3f_1605_, v___x_1617_);
v___x_1619_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1619_, 0, v___x_1616_);
lean_ctor_set(v___x_1619_, 1, v___x_1618_);
v___x_1620_ = 0;
v___x_1621_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1621_, 0, v___x_1619_);
lean_ctor_set_uint8(v___x_1621_, sizeof(void*)*1, v___x_1620_);
v___x_1622_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1622_, 0, v___x_1615_);
lean_ctor_set(v___x_1622_, 1, v___x_1621_);
v___x_1623_ = ((lean_object*)(l_Lean_instReprImport_repr___redArg___closed__9));
v___x_1624_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1624_, 0, v___x_1622_);
lean_ctor_set(v___x_1624_, 1, v___x_1623_);
v___x_1625_ = lean_box(1);
v___x_1626_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1626_, 0, v___x_1624_);
lean_ctor_set(v___x_1626_, 1, v___x_1625_);
v___x_1627_ = ((lean_object*)(l_Lean_instReprModuleArtifacts_repr___redArg___closed__6));
v___x_1628_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1628_, 0, v___x_1626_);
lean_ctor_set(v___x_1628_, 1, v___x_1627_);
v___x_1629_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1629_, 0, v___x_1628_);
lean_ctor_set(v___x_1629_, 1, v___x_1614_);
v___x_1630_ = lean_obj_once(&l_Lean_instReprImport_repr___redArg___closed__7, &l_Lean_instReprImport_repr___redArg___closed__7_once, _init_l_Lean_instReprImport_repr___redArg___closed__7);
v___x_1631_ = l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1(v_olean_x3f_1606_, v___x_1617_);
v___x_1632_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1632_, 0, v___x_1630_);
lean_ctor_set(v___x_1632_, 1, v___x_1631_);
v___x_1633_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1633_, 0, v___x_1632_);
lean_ctor_set_uint8(v___x_1633_, sizeof(void*)*1, v___x_1620_);
v___x_1634_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1634_, 0, v___x_1629_);
lean_ctor_set(v___x_1634_, 1, v___x_1633_);
v___x_1635_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1635_, 0, v___x_1634_);
lean_ctor_set(v___x_1635_, 1, v___x_1623_);
v___x_1636_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1636_, 0, v___x_1635_);
lean_ctor_set(v___x_1636_, 1, v___x_1625_);
v___x_1637_ = ((lean_object*)(l_Lean_instReprModuleArtifacts_repr___redArg___closed__8));
v___x_1638_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1638_, 0, v___x_1636_);
lean_ctor_set(v___x_1638_, 1, v___x_1637_);
v___x_1639_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1639_, 0, v___x_1638_);
lean_ctor_set(v___x_1639_, 1, v___x_1614_);
v___x_1640_ = lean_obj_once(&l_Lean_instReprModuleArtifacts_repr___redArg___closed__9, &l_Lean_instReprModuleArtifacts_repr___redArg___closed__9_once, _init_l_Lean_instReprModuleArtifacts_repr___redArg___closed__9);
v___x_1641_ = l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1(v_oleanServer_x3f_1607_, v___x_1617_);
v___x_1642_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1642_, 0, v___x_1640_);
lean_ctor_set(v___x_1642_, 1, v___x_1641_);
v___x_1643_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1643_, 0, v___x_1642_);
lean_ctor_set_uint8(v___x_1643_, sizeof(void*)*1, v___x_1620_);
v___x_1644_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1644_, 0, v___x_1639_);
lean_ctor_set(v___x_1644_, 1, v___x_1643_);
v___x_1645_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1645_, 0, v___x_1644_);
lean_ctor_set(v___x_1645_, 1, v___x_1623_);
v___x_1646_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1646_, 0, v___x_1645_);
lean_ctor_set(v___x_1646_, 1, v___x_1625_);
v___x_1647_ = ((lean_object*)(l_Lean_instReprModuleArtifacts_repr___redArg___closed__11));
v___x_1648_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1648_, 0, v___x_1646_);
lean_ctor_set(v___x_1648_, 1, v___x_1647_);
v___x_1649_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1649_, 0, v___x_1648_);
lean_ctor_set(v___x_1649_, 1, v___x_1614_);
v___x_1650_ = lean_obj_once(&l_Lean_instReprModuleArtifacts_repr___redArg___closed__12, &l_Lean_instReprModuleArtifacts_repr___redArg___closed__12_once, _init_l_Lean_instReprModuleArtifacts_repr___redArg___closed__12);
v___x_1651_ = l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1(v_oleanPrivate_x3f_1608_, v___x_1617_);
v___x_1652_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1652_, 0, v___x_1650_);
lean_ctor_set(v___x_1652_, 1, v___x_1651_);
v___x_1653_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1653_, 0, v___x_1652_);
lean_ctor_set_uint8(v___x_1653_, sizeof(void*)*1, v___x_1620_);
v___x_1654_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1654_, 0, v___x_1649_);
lean_ctor_set(v___x_1654_, 1, v___x_1653_);
v___x_1655_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1655_, 0, v___x_1654_);
lean_ctor_set(v___x_1655_, 1, v___x_1623_);
v___x_1656_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1656_, 0, v___x_1655_);
lean_ctor_set(v___x_1656_, 1, v___x_1625_);
v___x_1657_ = ((lean_object*)(l_Lean_instReprModuleArtifacts_repr___redArg___closed__14));
v___x_1658_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1658_, 0, v___x_1656_);
lean_ctor_set(v___x_1658_, 1, v___x_1657_);
v___x_1659_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1659_, 0, v___x_1658_);
lean_ctor_set(v___x_1659_, 1, v___x_1614_);
v___x_1660_ = l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1(v_ilean_x3f_1609_, v___x_1617_);
v___x_1661_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1661_, 0, v___x_1630_);
lean_ctor_set(v___x_1661_, 1, v___x_1660_);
v___x_1662_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1662_, 0, v___x_1661_);
lean_ctor_set_uint8(v___x_1662_, sizeof(void*)*1, v___x_1620_);
v___x_1663_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1663_, 0, v___x_1659_);
lean_ctor_set(v___x_1663_, 1, v___x_1662_);
v___x_1664_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1664_, 0, v___x_1663_);
lean_ctor_set(v___x_1664_, 1, v___x_1623_);
v___x_1665_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1665_, 0, v___x_1664_);
lean_ctor_set(v___x_1665_, 1, v___x_1625_);
v___x_1666_ = ((lean_object*)(l_Lean_instReprModuleArtifacts_repr___redArg___closed__16));
v___x_1667_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1667_, 0, v___x_1665_);
lean_ctor_set(v___x_1667_, 1, v___x_1666_);
v___x_1668_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1668_, 0, v___x_1667_);
lean_ctor_set(v___x_1668_, 1, v___x_1614_);
v___x_1669_ = l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1(v_irSig_x3f_1610_, v___x_1617_);
v___x_1670_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1670_, 0, v___x_1630_);
lean_ctor_set(v___x_1670_, 1, v___x_1669_);
v___x_1671_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1671_, 0, v___x_1670_);
lean_ctor_set_uint8(v___x_1671_, sizeof(void*)*1, v___x_1620_);
v___x_1672_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1672_, 0, v___x_1668_);
lean_ctor_set(v___x_1672_, 1, v___x_1671_);
v___x_1673_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1673_, 0, v___x_1672_);
lean_ctor_set(v___x_1673_, 1, v___x_1623_);
v___x_1674_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1674_, 0, v___x_1673_);
lean_ctor_set(v___x_1674_, 1, v___x_1625_);
v___x_1675_ = ((lean_object*)(l_Lean_instReprModuleArtifacts_repr___redArg___closed__18));
v___x_1676_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1676_, 0, v___x_1674_);
lean_ctor_set(v___x_1676_, 1, v___x_1675_);
v___x_1677_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1677_, 0, v___x_1676_);
lean_ctor_set(v___x_1677_, 1, v___x_1614_);
v___x_1678_ = lean_obj_once(&l_Lean_instReprModuleArtifacts_repr___redArg___closed__19, &l_Lean_instReprModuleArtifacts_repr___redArg___closed__19_once, _init_l_Lean_instReprModuleArtifacts_repr___redArg___closed__19);
v___x_1679_ = l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1(v_ir_x3f_1611_, v___x_1617_);
v___x_1680_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1680_, 0, v___x_1678_);
lean_ctor_set(v___x_1680_, 1, v___x_1679_);
v___x_1681_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1681_, 0, v___x_1680_);
lean_ctor_set_uint8(v___x_1681_, sizeof(void*)*1, v___x_1620_);
v___x_1682_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1682_, 0, v___x_1677_);
lean_ctor_set(v___x_1682_, 1, v___x_1681_);
v___x_1683_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1683_, 0, v___x_1682_);
lean_ctor_set(v___x_1683_, 1, v___x_1623_);
v___x_1684_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1684_, 0, v___x_1683_);
lean_ctor_set(v___x_1684_, 1, v___x_1625_);
v___x_1685_ = ((lean_object*)(l_Lean_instReprModuleArtifacts_repr___redArg___closed__21));
v___x_1686_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1686_, 0, v___x_1684_);
lean_ctor_set(v___x_1686_, 1, v___x_1685_);
v___x_1687_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1687_, 0, v___x_1686_);
lean_ctor_set(v___x_1687_, 1, v___x_1614_);
v___x_1688_ = lean_obj_once(&l_Lean_instReprModuleArtifacts_repr___redArg___closed__22, &l_Lean_instReprModuleArtifacts_repr___redArg___closed__22_once, _init_l_Lean_instReprModuleArtifacts_repr___redArg___closed__22);
v___x_1689_ = l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1(v_c_x3f_1612_, v___x_1617_);
v___x_1690_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1690_, 0, v___x_1688_);
lean_ctor_set(v___x_1690_, 1, v___x_1689_);
v___x_1691_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1691_, 0, v___x_1690_);
lean_ctor_set_uint8(v___x_1691_, sizeof(void*)*1, v___x_1620_);
v___x_1692_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1692_, 0, v___x_1687_);
lean_ctor_set(v___x_1692_, 1, v___x_1691_);
v___x_1693_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1693_, 0, v___x_1692_);
lean_ctor_set(v___x_1693_, 1, v___x_1623_);
v___x_1694_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1694_, 0, v___x_1693_);
lean_ctor_set(v___x_1694_, 1, v___x_1625_);
v___x_1695_ = ((lean_object*)(l_Lean_instReprModuleArtifacts_repr___redArg___closed__24));
v___x_1696_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1696_, 0, v___x_1694_);
lean_ctor_set(v___x_1696_, 1, v___x_1695_);
v___x_1697_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1697_, 0, v___x_1696_);
lean_ctor_set(v___x_1697_, 1, v___x_1614_);
v___x_1698_ = l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1(v_bc_x3f_1613_, v___x_1617_);
v___x_1699_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1699_, 0, v___x_1678_);
lean_ctor_set(v___x_1699_, 1, v___x_1698_);
v___x_1700_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1700_, 0, v___x_1699_);
lean_ctor_set_uint8(v___x_1700_, sizeof(void*)*1, v___x_1620_);
v___x_1701_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1701_, 0, v___x_1697_);
lean_ctor_set(v___x_1701_, 1, v___x_1700_);
v___x_1702_ = lean_obj_once(&l_Lean_instReprImport_repr___redArg___closed__20, &l_Lean_instReprImport_repr___redArg___closed__20_once, _init_l_Lean_instReprImport_repr___redArg___closed__20);
v___x_1703_ = ((lean_object*)(l_Lean_instReprImport_repr___redArg___closed__21));
v___x_1704_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1704_, 0, v___x_1703_);
lean_ctor_set(v___x_1704_, 1, v___x_1701_);
v___x_1705_ = ((lean_object*)(l_Lean_instReprImport_repr___redArg___closed__22));
v___x_1706_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1706_, 0, v___x_1704_);
lean_ctor_set(v___x_1706_, 1, v___x_1705_);
v___x_1707_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1707_, 0, v___x_1702_);
lean_ctor_set(v___x_1707_, 1, v___x_1706_);
v___x_1708_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1708_, 0, v___x_1707_);
lean_ctor_set_uint8(v___x_1708_, sizeof(void*)*1, v___x_1620_);
return v___x_1708_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprModuleArtifacts_repr(lean_object* v_x_1709_, lean_object* v_prec_1710_){
_start:
{
lean_object* v___x_1711_; 
v___x_1711_ = l_Lean_instReprModuleArtifacts_repr___redArg(v_x_1709_);
return v___x_1711_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprModuleArtifacts_repr___boxed(lean_object* v_x_1712_, lean_object* v_prec_1713_){
_start:
{
lean_object* v_res_1714_; 
v_res_1714_ = l_Lean_instReprModuleArtifacts_repr(v_x_1712_, v_prec_1713_);
lean_dec(v_prec_1713_);
return v_res_1714_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_opt___at___00Lean_instToJsonModuleArtifacts_toJson_spec__0(lean_object* v_k_1721_, lean_object* v_x_1722_){
_start:
{
if (lean_obj_tag(v_x_1722_) == 0)
{
lean_object* v___x_1723_; 
lean_dec_ref(v_k_1721_);
v___x_1723_ = lean_box(0);
return v___x_1723_;
}
else
{
lean_object* v_val_1724_; lean_object* v___x_1726_; uint8_t v_isShared_1727_; uint8_t v_isSharedCheck_1734_; 
v_val_1724_ = lean_ctor_get(v_x_1722_, 0);
v_isSharedCheck_1734_ = !lean_is_exclusive(v_x_1722_);
if (v_isSharedCheck_1734_ == 0)
{
v___x_1726_ = v_x_1722_;
v_isShared_1727_ = v_isSharedCheck_1734_;
goto v_resetjp_1725_;
}
else
{
lean_inc(v_val_1724_);
lean_dec(v_x_1722_);
v___x_1726_ = lean_box(0);
v_isShared_1727_ = v_isSharedCheck_1734_;
goto v_resetjp_1725_;
}
v_resetjp_1725_:
{
lean_object* v___x_1729_; 
if (v_isShared_1727_ == 0)
{
lean_ctor_set_tag(v___x_1726_, 3);
v___x_1729_ = v___x_1726_;
goto v_reusejp_1728_;
}
else
{
lean_object* v_reuseFailAlloc_1733_; 
v_reuseFailAlloc_1733_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1733_, 0, v_val_1724_);
v___x_1729_ = v_reuseFailAlloc_1733_;
goto v_reusejp_1728_;
}
v_reusejp_1728_:
{
lean_object* v___x_1730_; lean_object* v___x_1731_; lean_object* v___x_1732_; 
v___x_1730_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1730_, 0, v_k_1721_);
lean_ctor_set(v___x_1730_, 1, v___x_1729_);
v___x_1731_ = lean_box(0);
v___x_1732_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1732_, 0, v___x_1730_);
lean_ctor_set(v___x_1732_, 1, v___x_1731_);
return v___x_1732_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instToJsonModuleArtifacts_toJson(lean_object* v_x_1744_){
_start:
{
lean_object* v_lean_x3f_1745_; lean_object* v_olean_x3f_1746_; lean_object* v_oleanServer_x3f_1747_; lean_object* v_oleanPrivate_x3f_1748_; lean_object* v_ilean_x3f_1749_; lean_object* v_irSig_x3f_1750_; lean_object* v_ir_x3f_1751_; lean_object* v_c_x3f_1752_; lean_object* v_bc_x3f_1753_; lean_object* v___x_1754_; lean_object* v___x_1755_; lean_object* v___x_1756_; lean_object* v___x_1757_; lean_object* v___x_1758_; lean_object* v___x_1759_; lean_object* v___x_1760_; lean_object* v___x_1761_; lean_object* v___x_1762_; lean_object* v___x_1763_; lean_object* v___x_1764_; lean_object* v___x_1765_; lean_object* v___x_1766_; lean_object* v___x_1767_; lean_object* v___x_1768_; lean_object* v___x_1769_; lean_object* v___x_1770_; lean_object* v___x_1771_; lean_object* v___x_1772_; lean_object* v___x_1773_; lean_object* v___x_1774_; lean_object* v___x_1775_; lean_object* v___x_1776_; lean_object* v___x_1777_; lean_object* v___x_1778_; lean_object* v___x_1779_; lean_object* v___x_1780_; lean_object* v___x_1781_; lean_object* v___x_1782_; lean_object* v___x_1783_; lean_object* v___x_1784_; 
v_lean_x3f_1745_ = lean_ctor_get(v_x_1744_, 0);
lean_inc(v_lean_x3f_1745_);
v_olean_x3f_1746_ = lean_ctor_get(v_x_1744_, 1);
lean_inc(v_olean_x3f_1746_);
v_oleanServer_x3f_1747_ = lean_ctor_get(v_x_1744_, 2);
lean_inc(v_oleanServer_x3f_1747_);
v_oleanPrivate_x3f_1748_ = lean_ctor_get(v_x_1744_, 3);
lean_inc(v_oleanPrivate_x3f_1748_);
v_ilean_x3f_1749_ = lean_ctor_get(v_x_1744_, 4);
lean_inc(v_ilean_x3f_1749_);
v_irSig_x3f_1750_ = lean_ctor_get(v_x_1744_, 5);
lean_inc(v_irSig_x3f_1750_);
v_ir_x3f_1751_ = lean_ctor_get(v_x_1744_, 6);
lean_inc(v_ir_x3f_1751_);
v_c_x3f_1752_ = lean_ctor_get(v_x_1744_, 7);
lean_inc(v_c_x3f_1752_);
v_bc_x3f_1753_ = lean_ctor_get(v_x_1744_, 8);
lean_inc(v_bc_x3f_1753_);
lean_dec_ref(v_x_1744_);
v___x_1754_ = ((lean_object*)(l_Lean_instToJsonModuleArtifacts_toJson___closed__0));
v___x_1755_ = l_Lean_Json_opt___at___00Lean_instToJsonModuleArtifacts_toJson_spec__0(v___x_1754_, v_lean_x3f_1745_);
v___x_1756_ = ((lean_object*)(l_Lean_instToJsonModuleArtifacts_toJson___closed__1));
v___x_1757_ = l_Lean_Json_opt___at___00Lean_instToJsonModuleArtifacts_toJson_spec__0(v___x_1756_, v_olean_x3f_1746_);
v___x_1758_ = ((lean_object*)(l_Lean_instToJsonModuleArtifacts_toJson___closed__2));
v___x_1759_ = l_Lean_Json_opt___at___00Lean_instToJsonModuleArtifacts_toJson_spec__0(v___x_1758_, v_oleanServer_x3f_1747_);
v___x_1760_ = ((lean_object*)(l_Lean_instToJsonModuleArtifacts_toJson___closed__3));
v___x_1761_ = l_Lean_Json_opt___at___00Lean_instToJsonModuleArtifacts_toJson_spec__0(v___x_1760_, v_oleanPrivate_x3f_1748_);
v___x_1762_ = ((lean_object*)(l_Lean_instToJsonModuleArtifacts_toJson___closed__4));
v___x_1763_ = l_Lean_Json_opt___at___00Lean_instToJsonModuleArtifacts_toJson_spec__0(v___x_1762_, v_ilean_x3f_1749_);
v___x_1764_ = ((lean_object*)(l_Lean_instToJsonModuleArtifacts_toJson___closed__5));
v___x_1765_ = l_Lean_Json_opt___at___00Lean_instToJsonModuleArtifacts_toJson_spec__0(v___x_1764_, v_irSig_x3f_1750_);
v___x_1766_ = ((lean_object*)(l_Lean_instToJsonModuleArtifacts_toJson___closed__6));
v___x_1767_ = l_Lean_Json_opt___at___00Lean_instToJsonModuleArtifacts_toJson_spec__0(v___x_1766_, v_ir_x3f_1751_);
v___x_1768_ = ((lean_object*)(l_Lean_instToJsonModuleArtifacts_toJson___closed__7));
v___x_1769_ = l_Lean_Json_opt___at___00Lean_instToJsonModuleArtifacts_toJson_spec__0(v___x_1768_, v_c_x3f_1752_);
v___x_1770_ = ((lean_object*)(l_Lean_instToJsonModuleArtifacts_toJson___closed__8));
v___x_1771_ = l_Lean_Json_opt___at___00Lean_instToJsonModuleArtifacts_toJson_spec__0(v___x_1770_, v_bc_x3f_1753_);
v___x_1772_ = lean_box(0);
v___x_1773_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1773_, 0, v___x_1771_);
lean_ctor_set(v___x_1773_, 1, v___x_1772_);
v___x_1774_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1774_, 0, v___x_1769_);
lean_ctor_set(v___x_1774_, 1, v___x_1773_);
v___x_1775_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1775_, 0, v___x_1767_);
lean_ctor_set(v___x_1775_, 1, v___x_1774_);
v___x_1776_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1776_, 0, v___x_1765_);
lean_ctor_set(v___x_1776_, 1, v___x_1775_);
v___x_1777_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1777_, 0, v___x_1763_);
lean_ctor_set(v___x_1777_, 1, v___x_1776_);
v___x_1778_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1778_, 0, v___x_1761_);
lean_ctor_set(v___x_1778_, 1, v___x_1777_);
v___x_1779_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1779_, 0, v___x_1759_);
lean_ctor_set(v___x_1779_, 1, v___x_1778_);
v___x_1780_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1780_, 0, v___x_1757_);
lean_ctor_set(v___x_1780_, 1, v___x_1779_);
v___x_1781_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1781_, 0, v___x_1755_);
lean_ctor_set(v___x_1781_, 1, v___x_1780_);
v___x_1782_ = ((lean_object*)(l_Lean_instToJsonImport_toJson___closed__0));
v___x_1783_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_instToJsonImport_toJson_spec__0(v___x_1781_, v___x_1782_);
v___x_1784_ = l_Lean_Json_mkObj(v___x_1783_);
lean_dec(v___x_1783_);
return v___x_1784_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonModuleArtifacts_fromJson_spec__0_spec__0(lean_object* v_x_1789_){
_start:
{
if (lean_obj_tag(v_x_1789_) == 0)
{
lean_object* v___x_1790_; 
v___x_1790_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonModuleArtifacts_fromJson_spec__0_spec__0___closed__0));
return v___x_1790_;
}
else
{
lean_object* v___x_1791_; 
v___x_1791_ = l_Lean_Json_getStr_x3f(v_x_1789_);
if (lean_obj_tag(v___x_1791_) == 0)
{
lean_object* v_a_1792_; lean_object* v___x_1794_; uint8_t v_isShared_1795_; uint8_t v_isSharedCheck_1799_; 
v_a_1792_ = lean_ctor_get(v___x_1791_, 0);
v_isSharedCheck_1799_ = !lean_is_exclusive(v___x_1791_);
if (v_isSharedCheck_1799_ == 0)
{
v___x_1794_ = v___x_1791_;
v_isShared_1795_ = v_isSharedCheck_1799_;
goto v_resetjp_1793_;
}
else
{
lean_inc(v_a_1792_);
lean_dec(v___x_1791_);
v___x_1794_ = lean_box(0);
v_isShared_1795_ = v_isSharedCheck_1799_;
goto v_resetjp_1793_;
}
v_resetjp_1793_:
{
lean_object* v___x_1797_; 
if (v_isShared_1795_ == 0)
{
v___x_1797_ = v___x_1794_;
goto v_reusejp_1796_;
}
else
{
lean_object* v_reuseFailAlloc_1798_; 
v_reuseFailAlloc_1798_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1798_, 0, v_a_1792_);
v___x_1797_ = v_reuseFailAlloc_1798_;
goto v_reusejp_1796_;
}
v_reusejp_1796_:
{
return v___x_1797_;
}
}
}
else
{
lean_object* v_a_1800_; lean_object* v___x_1802_; uint8_t v_isShared_1803_; uint8_t v_isSharedCheck_1808_; 
v_a_1800_ = lean_ctor_get(v___x_1791_, 0);
v_isSharedCheck_1808_ = !lean_is_exclusive(v___x_1791_);
if (v_isSharedCheck_1808_ == 0)
{
v___x_1802_ = v___x_1791_;
v_isShared_1803_ = v_isSharedCheck_1808_;
goto v_resetjp_1801_;
}
else
{
lean_inc(v_a_1800_);
lean_dec(v___x_1791_);
v___x_1802_ = lean_box(0);
v_isShared_1803_ = v_isSharedCheck_1808_;
goto v_resetjp_1801_;
}
v_resetjp_1801_:
{
lean_object* v___x_1804_; lean_object* v___x_1806_; 
v___x_1804_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1804_, 0, v_a_1800_);
if (v_isShared_1803_ == 0)
{
lean_ctor_set(v___x_1802_, 0, v___x_1804_);
v___x_1806_ = v___x_1802_;
goto v_reusejp_1805_;
}
else
{
lean_object* v_reuseFailAlloc_1807_; 
v_reuseFailAlloc_1807_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1807_, 0, v___x_1804_);
v___x_1806_ = v_reuseFailAlloc_1807_;
goto v_reusejp_1805_;
}
v_reusejp_1805_:
{
return v___x_1806_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonModuleArtifacts_fromJson_spec__0(lean_object* v_j_1809_, lean_object* v_k_1810_){
_start:
{
lean_object* v___x_1811_; lean_object* v___x_1812_; 
v___x_1811_ = l_Lean_Json_getObjValD(v_j_1809_, v_k_1810_);
v___x_1812_ = l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonModuleArtifacts_fromJson_spec__0_spec__0(v___x_1811_);
return v___x_1812_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonModuleArtifacts_fromJson_spec__0___boxed(lean_object* v_j_1813_, lean_object* v_k_1814_){
_start:
{
lean_object* v_res_1815_; 
v_res_1815_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonModuleArtifacts_fromJson_spec__0(v_j_1813_, v_k_1814_);
lean_dec_ref(v_k_1814_);
return v_res_1815_;
}
}
static lean_object* _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__2(void){
_start:
{
uint8_t v___x_1820_; lean_object* v___x_1821_; lean_object* v___x_1822_; 
v___x_1820_ = 1;
v___x_1821_ = ((lean_object*)(l_Lean_instFromJsonModuleArtifacts_fromJson___closed__1));
v___x_1822_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1821_, v___x_1820_);
return v___x_1822_;
}
}
static lean_object* _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__3(void){
_start:
{
lean_object* v___x_1823_; lean_object* v___x_1824_; lean_object* v___x_1825_; 
v___x_1823_ = ((lean_object*)(l_Lean_instFromJsonImport_fromJson___closed__4));
v___x_1824_ = lean_obj_once(&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__2, &l_Lean_instFromJsonModuleArtifacts_fromJson___closed__2_once, _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__2);
v___x_1825_ = lean_string_append(v___x_1824_, v___x_1823_);
return v___x_1825_;
}
}
static lean_object* _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__5(void){
_start:
{
uint8_t v___x_1828_; lean_object* v___x_1829_; lean_object* v___x_1830_; 
v___x_1828_ = 1;
v___x_1829_ = ((lean_object*)(l_Lean_instFromJsonModuleArtifacts_fromJson___closed__4));
v___x_1830_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1829_, v___x_1828_);
return v___x_1830_;
}
}
static lean_object* _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__6(void){
_start:
{
lean_object* v___x_1831_; lean_object* v___x_1832_; lean_object* v___x_1833_; 
v___x_1831_ = lean_obj_once(&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__5, &l_Lean_instFromJsonModuleArtifacts_fromJson___closed__5_once, _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__5);
v___x_1832_ = lean_obj_once(&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__3, &l_Lean_instFromJsonModuleArtifacts_fromJson___closed__3_once, _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__3);
v___x_1833_ = lean_string_append(v___x_1832_, v___x_1831_);
return v___x_1833_;
}
}
static lean_object* _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__7(void){
_start:
{
lean_object* v___x_1834_; lean_object* v___x_1835_; lean_object* v___x_1836_; 
v___x_1834_ = ((lean_object*)(l_Lean_instFromJsonImport_fromJson___closed__9));
v___x_1835_ = lean_obj_once(&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__6, &l_Lean_instFromJsonModuleArtifacts_fromJson___closed__6_once, _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__6);
v___x_1836_ = lean_string_append(v___x_1835_, v___x_1834_);
return v___x_1836_;
}
}
static lean_object* _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__9(void){
_start:
{
uint8_t v___x_1839_; lean_object* v___x_1840_; lean_object* v___x_1841_; 
v___x_1839_ = 1;
v___x_1840_ = ((lean_object*)(l_Lean_instFromJsonModuleArtifacts_fromJson___closed__8));
v___x_1841_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1840_, v___x_1839_);
return v___x_1841_;
}
}
static lean_object* _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__10(void){
_start:
{
lean_object* v___x_1842_; lean_object* v___x_1843_; lean_object* v___x_1844_; 
v___x_1842_ = lean_obj_once(&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__9, &l_Lean_instFromJsonModuleArtifacts_fromJson___closed__9_once, _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__9);
v___x_1843_ = lean_obj_once(&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__3, &l_Lean_instFromJsonModuleArtifacts_fromJson___closed__3_once, _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__3);
v___x_1844_ = lean_string_append(v___x_1843_, v___x_1842_);
return v___x_1844_;
}
}
static lean_object* _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__11(void){
_start:
{
lean_object* v___x_1845_; lean_object* v___x_1846_; lean_object* v___x_1847_; 
v___x_1845_ = ((lean_object*)(l_Lean_instFromJsonImport_fromJson___closed__9));
v___x_1846_ = lean_obj_once(&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__10, &l_Lean_instFromJsonModuleArtifacts_fromJson___closed__10_once, _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__10);
v___x_1847_ = lean_string_append(v___x_1846_, v___x_1845_);
return v___x_1847_;
}
}
static lean_object* _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__13(void){
_start:
{
uint8_t v___x_1850_; lean_object* v___x_1851_; lean_object* v___x_1852_; 
v___x_1850_ = 1;
v___x_1851_ = ((lean_object*)(l_Lean_instFromJsonModuleArtifacts_fromJson___closed__12));
v___x_1852_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1851_, v___x_1850_);
return v___x_1852_;
}
}
static lean_object* _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__14(void){
_start:
{
lean_object* v___x_1853_; lean_object* v___x_1854_; lean_object* v___x_1855_; 
v___x_1853_ = lean_obj_once(&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__13, &l_Lean_instFromJsonModuleArtifacts_fromJson___closed__13_once, _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__13);
v___x_1854_ = lean_obj_once(&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__3, &l_Lean_instFromJsonModuleArtifacts_fromJson___closed__3_once, _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__3);
v___x_1855_ = lean_string_append(v___x_1854_, v___x_1853_);
return v___x_1855_;
}
}
static lean_object* _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__15(void){
_start:
{
lean_object* v___x_1856_; lean_object* v___x_1857_; lean_object* v___x_1858_; 
v___x_1856_ = ((lean_object*)(l_Lean_instFromJsonImport_fromJson___closed__9));
v___x_1857_ = lean_obj_once(&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__14, &l_Lean_instFromJsonModuleArtifacts_fromJson___closed__14_once, _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__14);
v___x_1858_ = lean_string_append(v___x_1857_, v___x_1856_);
return v___x_1858_;
}
}
static lean_object* _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__17(void){
_start:
{
uint8_t v___x_1861_; lean_object* v___x_1862_; lean_object* v___x_1863_; 
v___x_1861_ = 1;
v___x_1862_ = ((lean_object*)(l_Lean_instFromJsonModuleArtifacts_fromJson___closed__16));
v___x_1863_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1862_, v___x_1861_);
return v___x_1863_;
}
}
static lean_object* _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__18(void){
_start:
{
lean_object* v___x_1864_; lean_object* v___x_1865_; lean_object* v___x_1866_; 
v___x_1864_ = lean_obj_once(&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__17, &l_Lean_instFromJsonModuleArtifacts_fromJson___closed__17_once, _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__17);
v___x_1865_ = lean_obj_once(&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__3, &l_Lean_instFromJsonModuleArtifacts_fromJson___closed__3_once, _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__3);
v___x_1866_ = lean_string_append(v___x_1865_, v___x_1864_);
return v___x_1866_;
}
}
static lean_object* _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__19(void){
_start:
{
lean_object* v___x_1867_; lean_object* v___x_1868_; lean_object* v___x_1869_; 
v___x_1867_ = ((lean_object*)(l_Lean_instFromJsonImport_fromJson___closed__9));
v___x_1868_ = lean_obj_once(&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__18, &l_Lean_instFromJsonModuleArtifacts_fromJson___closed__18_once, _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__18);
v___x_1869_ = lean_string_append(v___x_1868_, v___x_1867_);
return v___x_1869_;
}
}
static lean_object* _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__21(void){
_start:
{
uint8_t v___x_1872_; lean_object* v___x_1873_; lean_object* v___x_1874_; 
v___x_1872_ = 1;
v___x_1873_ = ((lean_object*)(l_Lean_instFromJsonModuleArtifacts_fromJson___closed__20));
v___x_1874_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1873_, v___x_1872_);
return v___x_1874_;
}
}
static lean_object* _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__22(void){
_start:
{
lean_object* v___x_1875_; lean_object* v___x_1876_; lean_object* v___x_1877_; 
v___x_1875_ = lean_obj_once(&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__21, &l_Lean_instFromJsonModuleArtifacts_fromJson___closed__21_once, _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__21);
v___x_1876_ = lean_obj_once(&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__3, &l_Lean_instFromJsonModuleArtifacts_fromJson___closed__3_once, _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__3);
v___x_1877_ = lean_string_append(v___x_1876_, v___x_1875_);
return v___x_1877_;
}
}
static lean_object* _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__23(void){
_start:
{
lean_object* v___x_1878_; lean_object* v___x_1879_; lean_object* v___x_1880_; 
v___x_1878_ = ((lean_object*)(l_Lean_instFromJsonImport_fromJson___closed__9));
v___x_1879_ = lean_obj_once(&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__22, &l_Lean_instFromJsonModuleArtifacts_fromJson___closed__22_once, _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__22);
v___x_1880_ = lean_string_append(v___x_1879_, v___x_1878_);
return v___x_1880_;
}
}
static lean_object* _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__25(void){
_start:
{
uint8_t v___x_1883_; lean_object* v___x_1884_; lean_object* v___x_1885_; 
v___x_1883_ = 1;
v___x_1884_ = ((lean_object*)(l_Lean_instFromJsonModuleArtifacts_fromJson___closed__24));
v___x_1885_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1884_, v___x_1883_);
return v___x_1885_;
}
}
static lean_object* _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__26(void){
_start:
{
lean_object* v___x_1886_; lean_object* v___x_1887_; lean_object* v___x_1888_; 
v___x_1886_ = lean_obj_once(&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__25, &l_Lean_instFromJsonModuleArtifacts_fromJson___closed__25_once, _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__25);
v___x_1887_ = lean_obj_once(&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__3, &l_Lean_instFromJsonModuleArtifacts_fromJson___closed__3_once, _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__3);
v___x_1888_ = lean_string_append(v___x_1887_, v___x_1886_);
return v___x_1888_;
}
}
static lean_object* _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__27(void){
_start:
{
lean_object* v___x_1889_; lean_object* v___x_1890_; lean_object* v___x_1891_; 
v___x_1889_ = ((lean_object*)(l_Lean_instFromJsonImport_fromJson___closed__9));
v___x_1890_ = lean_obj_once(&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__26, &l_Lean_instFromJsonModuleArtifacts_fromJson___closed__26_once, _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__26);
v___x_1891_ = lean_string_append(v___x_1890_, v___x_1889_);
return v___x_1891_;
}
}
static lean_object* _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__29(void){
_start:
{
uint8_t v___x_1894_; lean_object* v___x_1895_; lean_object* v___x_1896_; 
v___x_1894_ = 1;
v___x_1895_ = ((lean_object*)(l_Lean_instFromJsonModuleArtifacts_fromJson___closed__28));
v___x_1896_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1895_, v___x_1894_);
return v___x_1896_;
}
}
static lean_object* _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__30(void){
_start:
{
lean_object* v___x_1897_; lean_object* v___x_1898_; lean_object* v___x_1899_; 
v___x_1897_ = lean_obj_once(&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__29, &l_Lean_instFromJsonModuleArtifacts_fromJson___closed__29_once, _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__29);
v___x_1898_ = lean_obj_once(&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__3, &l_Lean_instFromJsonModuleArtifacts_fromJson___closed__3_once, _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__3);
v___x_1899_ = lean_string_append(v___x_1898_, v___x_1897_);
return v___x_1899_;
}
}
static lean_object* _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__31(void){
_start:
{
lean_object* v___x_1900_; lean_object* v___x_1901_; lean_object* v___x_1902_; 
v___x_1900_ = ((lean_object*)(l_Lean_instFromJsonImport_fromJson___closed__9));
v___x_1901_ = lean_obj_once(&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__30, &l_Lean_instFromJsonModuleArtifacts_fromJson___closed__30_once, _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__30);
v___x_1902_ = lean_string_append(v___x_1901_, v___x_1900_);
return v___x_1902_;
}
}
static lean_object* _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__33(void){
_start:
{
uint8_t v___x_1905_; lean_object* v___x_1906_; lean_object* v___x_1907_; 
v___x_1905_ = 1;
v___x_1906_ = ((lean_object*)(l_Lean_instFromJsonModuleArtifacts_fromJson___closed__32));
v___x_1907_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1906_, v___x_1905_);
return v___x_1907_;
}
}
static lean_object* _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__34(void){
_start:
{
lean_object* v___x_1908_; lean_object* v___x_1909_; lean_object* v___x_1910_; 
v___x_1908_ = lean_obj_once(&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__33, &l_Lean_instFromJsonModuleArtifacts_fromJson___closed__33_once, _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__33);
v___x_1909_ = lean_obj_once(&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__3, &l_Lean_instFromJsonModuleArtifacts_fromJson___closed__3_once, _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__3);
v___x_1910_ = lean_string_append(v___x_1909_, v___x_1908_);
return v___x_1910_;
}
}
static lean_object* _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__35(void){
_start:
{
lean_object* v___x_1911_; lean_object* v___x_1912_; lean_object* v___x_1913_; 
v___x_1911_ = ((lean_object*)(l_Lean_instFromJsonImport_fromJson___closed__9));
v___x_1912_ = lean_obj_once(&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__34, &l_Lean_instFromJsonModuleArtifacts_fromJson___closed__34_once, _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__34);
v___x_1913_ = lean_string_append(v___x_1912_, v___x_1911_);
return v___x_1913_;
}
}
static lean_object* _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__37(void){
_start:
{
uint8_t v___x_1916_; lean_object* v___x_1917_; lean_object* v___x_1918_; 
v___x_1916_ = 1;
v___x_1917_ = ((lean_object*)(l_Lean_instFromJsonModuleArtifacts_fromJson___closed__36));
v___x_1918_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1917_, v___x_1916_);
return v___x_1918_;
}
}
static lean_object* _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__38(void){
_start:
{
lean_object* v___x_1919_; lean_object* v___x_1920_; lean_object* v___x_1921_; 
v___x_1919_ = lean_obj_once(&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__37, &l_Lean_instFromJsonModuleArtifacts_fromJson___closed__37_once, _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__37);
v___x_1920_ = lean_obj_once(&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__3, &l_Lean_instFromJsonModuleArtifacts_fromJson___closed__3_once, _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__3);
v___x_1921_ = lean_string_append(v___x_1920_, v___x_1919_);
return v___x_1921_;
}
}
static lean_object* _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__39(void){
_start:
{
lean_object* v___x_1922_; lean_object* v___x_1923_; lean_object* v___x_1924_; 
v___x_1922_ = ((lean_object*)(l_Lean_instFromJsonImport_fromJson___closed__9));
v___x_1923_ = lean_obj_once(&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__38, &l_Lean_instFromJsonModuleArtifacts_fromJson___closed__38_once, _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__38);
v___x_1924_ = lean_string_append(v___x_1923_, v___x_1922_);
return v___x_1924_;
}
}
LEAN_EXPORT lean_object* l_Lean_instFromJsonModuleArtifacts_fromJson(lean_object* v_json_1925_){
_start:
{
lean_object* v___x_1926_; lean_object* v___x_1927_; 
v___x_1926_ = ((lean_object*)(l_Lean_instToJsonModuleArtifacts_toJson___closed__0));
lean_inc(v_json_1925_);
v___x_1927_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonModuleArtifacts_fromJson_spec__0(v_json_1925_, v___x_1926_);
if (lean_obj_tag(v___x_1927_) == 0)
{
lean_object* v_a_1928_; lean_object* v___x_1930_; uint8_t v_isShared_1931_; uint8_t v_isSharedCheck_1937_; 
lean_dec(v_json_1925_);
v_a_1928_ = lean_ctor_get(v___x_1927_, 0);
v_isSharedCheck_1937_ = !lean_is_exclusive(v___x_1927_);
if (v_isSharedCheck_1937_ == 0)
{
v___x_1930_ = v___x_1927_;
v_isShared_1931_ = v_isSharedCheck_1937_;
goto v_resetjp_1929_;
}
else
{
lean_inc(v_a_1928_);
lean_dec(v___x_1927_);
v___x_1930_ = lean_box(0);
v_isShared_1931_ = v_isSharedCheck_1937_;
goto v_resetjp_1929_;
}
v_resetjp_1929_:
{
lean_object* v___x_1932_; lean_object* v___x_1933_; lean_object* v___x_1935_; 
v___x_1932_ = lean_obj_once(&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__7, &l_Lean_instFromJsonModuleArtifacts_fromJson___closed__7_once, _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__7);
v___x_1933_ = lean_string_append(v___x_1932_, v_a_1928_);
lean_dec(v_a_1928_);
if (v_isShared_1931_ == 0)
{
lean_ctor_set(v___x_1930_, 0, v___x_1933_);
v___x_1935_ = v___x_1930_;
goto v_reusejp_1934_;
}
else
{
lean_object* v_reuseFailAlloc_1936_; 
v_reuseFailAlloc_1936_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1936_, 0, v___x_1933_);
v___x_1935_ = v_reuseFailAlloc_1936_;
goto v_reusejp_1934_;
}
v_reusejp_1934_:
{
return v___x_1935_;
}
}
}
else
{
lean_object* v_a_1938_; lean_object* v___x_1939_; lean_object* v___x_1940_; 
v_a_1938_ = lean_ctor_get(v___x_1927_, 0);
lean_inc(v_a_1938_);
lean_dec_ref_known(v___x_1927_, 1);
v___x_1939_ = ((lean_object*)(l_Lean_instToJsonModuleArtifacts_toJson___closed__1));
lean_inc(v_json_1925_);
v___x_1940_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonModuleArtifacts_fromJson_spec__0(v_json_1925_, v___x_1939_);
if (lean_obj_tag(v___x_1940_) == 0)
{
lean_object* v_a_1941_; lean_object* v___x_1943_; uint8_t v_isShared_1944_; uint8_t v_isSharedCheck_1950_; 
lean_dec(v_a_1938_);
lean_dec(v_json_1925_);
v_a_1941_ = lean_ctor_get(v___x_1940_, 0);
v_isSharedCheck_1950_ = !lean_is_exclusive(v___x_1940_);
if (v_isSharedCheck_1950_ == 0)
{
v___x_1943_ = v___x_1940_;
v_isShared_1944_ = v_isSharedCheck_1950_;
goto v_resetjp_1942_;
}
else
{
lean_inc(v_a_1941_);
lean_dec(v___x_1940_);
v___x_1943_ = lean_box(0);
v_isShared_1944_ = v_isSharedCheck_1950_;
goto v_resetjp_1942_;
}
v_resetjp_1942_:
{
lean_object* v___x_1945_; lean_object* v___x_1946_; lean_object* v___x_1948_; 
v___x_1945_ = lean_obj_once(&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__11, &l_Lean_instFromJsonModuleArtifacts_fromJson___closed__11_once, _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__11);
v___x_1946_ = lean_string_append(v___x_1945_, v_a_1941_);
lean_dec(v_a_1941_);
if (v_isShared_1944_ == 0)
{
lean_ctor_set(v___x_1943_, 0, v___x_1946_);
v___x_1948_ = v___x_1943_;
goto v_reusejp_1947_;
}
else
{
lean_object* v_reuseFailAlloc_1949_; 
v_reuseFailAlloc_1949_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1949_, 0, v___x_1946_);
v___x_1948_ = v_reuseFailAlloc_1949_;
goto v_reusejp_1947_;
}
v_reusejp_1947_:
{
return v___x_1948_;
}
}
}
else
{
lean_object* v_a_1951_; lean_object* v___x_1952_; lean_object* v___x_1953_; 
v_a_1951_ = lean_ctor_get(v___x_1940_, 0);
lean_inc(v_a_1951_);
lean_dec_ref_known(v___x_1940_, 1);
v___x_1952_ = ((lean_object*)(l_Lean_instToJsonModuleArtifacts_toJson___closed__2));
lean_inc(v_json_1925_);
v___x_1953_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonModuleArtifacts_fromJson_spec__0(v_json_1925_, v___x_1952_);
if (lean_obj_tag(v___x_1953_) == 0)
{
lean_object* v_a_1954_; lean_object* v___x_1956_; uint8_t v_isShared_1957_; uint8_t v_isSharedCheck_1963_; 
lean_dec(v_a_1951_);
lean_dec(v_a_1938_);
lean_dec(v_json_1925_);
v_a_1954_ = lean_ctor_get(v___x_1953_, 0);
v_isSharedCheck_1963_ = !lean_is_exclusive(v___x_1953_);
if (v_isSharedCheck_1963_ == 0)
{
v___x_1956_ = v___x_1953_;
v_isShared_1957_ = v_isSharedCheck_1963_;
goto v_resetjp_1955_;
}
else
{
lean_inc(v_a_1954_);
lean_dec(v___x_1953_);
v___x_1956_ = lean_box(0);
v_isShared_1957_ = v_isSharedCheck_1963_;
goto v_resetjp_1955_;
}
v_resetjp_1955_:
{
lean_object* v___x_1958_; lean_object* v___x_1959_; lean_object* v___x_1961_; 
v___x_1958_ = lean_obj_once(&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__15, &l_Lean_instFromJsonModuleArtifacts_fromJson___closed__15_once, _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__15);
v___x_1959_ = lean_string_append(v___x_1958_, v_a_1954_);
lean_dec(v_a_1954_);
if (v_isShared_1957_ == 0)
{
lean_ctor_set(v___x_1956_, 0, v___x_1959_);
v___x_1961_ = v___x_1956_;
goto v_reusejp_1960_;
}
else
{
lean_object* v_reuseFailAlloc_1962_; 
v_reuseFailAlloc_1962_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1962_, 0, v___x_1959_);
v___x_1961_ = v_reuseFailAlloc_1962_;
goto v_reusejp_1960_;
}
v_reusejp_1960_:
{
return v___x_1961_;
}
}
}
else
{
lean_object* v_a_1964_; lean_object* v___x_1965_; lean_object* v___x_1966_; 
v_a_1964_ = lean_ctor_get(v___x_1953_, 0);
lean_inc(v_a_1964_);
lean_dec_ref_known(v___x_1953_, 1);
v___x_1965_ = ((lean_object*)(l_Lean_instToJsonModuleArtifacts_toJson___closed__3));
lean_inc(v_json_1925_);
v___x_1966_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonModuleArtifacts_fromJson_spec__0(v_json_1925_, v___x_1965_);
if (lean_obj_tag(v___x_1966_) == 0)
{
lean_object* v_a_1967_; lean_object* v___x_1969_; uint8_t v_isShared_1970_; uint8_t v_isSharedCheck_1976_; 
lean_dec(v_a_1964_);
lean_dec(v_a_1951_);
lean_dec(v_a_1938_);
lean_dec(v_json_1925_);
v_a_1967_ = lean_ctor_get(v___x_1966_, 0);
v_isSharedCheck_1976_ = !lean_is_exclusive(v___x_1966_);
if (v_isSharedCheck_1976_ == 0)
{
v___x_1969_ = v___x_1966_;
v_isShared_1970_ = v_isSharedCheck_1976_;
goto v_resetjp_1968_;
}
else
{
lean_inc(v_a_1967_);
lean_dec(v___x_1966_);
v___x_1969_ = lean_box(0);
v_isShared_1970_ = v_isSharedCheck_1976_;
goto v_resetjp_1968_;
}
v_resetjp_1968_:
{
lean_object* v___x_1971_; lean_object* v___x_1972_; lean_object* v___x_1974_; 
v___x_1971_ = lean_obj_once(&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__19, &l_Lean_instFromJsonModuleArtifacts_fromJson___closed__19_once, _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__19);
v___x_1972_ = lean_string_append(v___x_1971_, v_a_1967_);
lean_dec(v_a_1967_);
if (v_isShared_1970_ == 0)
{
lean_ctor_set(v___x_1969_, 0, v___x_1972_);
v___x_1974_ = v___x_1969_;
goto v_reusejp_1973_;
}
else
{
lean_object* v_reuseFailAlloc_1975_; 
v_reuseFailAlloc_1975_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1975_, 0, v___x_1972_);
v___x_1974_ = v_reuseFailAlloc_1975_;
goto v_reusejp_1973_;
}
v_reusejp_1973_:
{
return v___x_1974_;
}
}
}
else
{
lean_object* v_a_1977_; lean_object* v___x_1978_; lean_object* v___x_1979_; 
v_a_1977_ = lean_ctor_get(v___x_1966_, 0);
lean_inc(v_a_1977_);
lean_dec_ref_known(v___x_1966_, 1);
v___x_1978_ = ((lean_object*)(l_Lean_instToJsonModuleArtifacts_toJson___closed__4));
lean_inc(v_json_1925_);
v___x_1979_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonModuleArtifacts_fromJson_spec__0(v_json_1925_, v___x_1978_);
if (lean_obj_tag(v___x_1979_) == 0)
{
lean_object* v_a_1980_; lean_object* v___x_1982_; uint8_t v_isShared_1983_; uint8_t v_isSharedCheck_1989_; 
lean_dec(v_a_1977_);
lean_dec(v_a_1964_);
lean_dec(v_a_1951_);
lean_dec(v_a_1938_);
lean_dec(v_json_1925_);
v_a_1980_ = lean_ctor_get(v___x_1979_, 0);
v_isSharedCheck_1989_ = !lean_is_exclusive(v___x_1979_);
if (v_isSharedCheck_1989_ == 0)
{
v___x_1982_ = v___x_1979_;
v_isShared_1983_ = v_isSharedCheck_1989_;
goto v_resetjp_1981_;
}
else
{
lean_inc(v_a_1980_);
lean_dec(v___x_1979_);
v___x_1982_ = lean_box(0);
v_isShared_1983_ = v_isSharedCheck_1989_;
goto v_resetjp_1981_;
}
v_resetjp_1981_:
{
lean_object* v___x_1984_; lean_object* v___x_1985_; lean_object* v___x_1987_; 
v___x_1984_ = lean_obj_once(&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__23, &l_Lean_instFromJsonModuleArtifacts_fromJson___closed__23_once, _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__23);
v___x_1985_ = lean_string_append(v___x_1984_, v_a_1980_);
lean_dec(v_a_1980_);
if (v_isShared_1983_ == 0)
{
lean_ctor_set(v___x_1982_, 0, v___x_1985_);
v___x_1987_ = v___x_1982_;
goto v_reusejp_1986_;
}
else
{
lean_object* v_reuseFailAlloc_1988_; 
v_reuseFailAlloc_1988_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1988_, 0, v___x_1985_);
v___x_1987_ = v_reuseFailAlloc_1988_;
goto v_reusejp_1986_;
}
v_reusejp_1986_:
{
return v___x_1987_;
}
}
}
else
{
lean_object* v_a_1990_; lean_object* v___x_1991_; lean_object* v___x_1992_; 
v_a_1990_ = lean_ctor_get(v___x_1979_, 0);
lean_inc(v_a_1990_);
lean_dec_ref_known(v___x_1979_, 1);
v___x_1991_ = ((lean_object*)(l_Lean_instToJsonModuleArtifacts_toJson___closed__5));
lean_inc(v_json_1925_);
v___x_1992_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonModuleArtifacts_fromJson_spec__0(v_json_1925_, v___x_1991_);
if (lean_obj_tag(v___x_1992_) == 0)
{
lean_object* v_a_1993_; lean_object* v___x_1995_; uint8_t v_isShared_1996_; uint8_t v_isSharedCheck_2002_; 
lean_dec(v_a_1990_);
lean_dec(v_a_1977_);
lean_dec(v_a_1964_);
lean_dec(v_a_1951_);
lean_dec(v_a_1938_);
lean_dec(v_json_1925_);
v_a_1993_ = lean_ctor_get(v___x_1992_, 0);
v_isSharedCheck_2002_ = !lean_is_exclusive(v___x_1992_);
if (v_isSharedCheck_2002_ == 0)
{
v___x_1995_ = v___x_1992_;
v_isShared_1996_ = v_isSharedCheck_2002_;
goto v_resetjp_1994_;
}
else
{
lean_inc(v_a_1993_);
lean_dec(v___x_1992_);
v___x_1995_ = lean_box(0);
v_isShared_1996_ = v_isSharedCheck_2002_;
goto v_resetjp_1994_;
}
v_resetjp_1994_:
{
lean_object* v___x_1997_; lean_object* v___x_1998_; lean_object* v___x_2000_; 
v___x_1997_ = lean_obj_once(&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__27, &l_Lean_instFromJsonModuleArtifacts_fromJson___closed__27_once, _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__27);
v___x_1998_ = lean_string_append(v___x_1997_, v_a_1993_);
lean_dec(v_a_1993_);
if (v_isShared_1996_ == 0)
{
lean_ctor_set(v___x_1995_, 0, v___x_1998_);
v___x_2000_ = v___x_1995_;
goto v_reusejp_1999_;
}
else
{
lean_object* v_reuseFailAlloc_2001_; 
v_reuseFailAlloc_2001_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2001_, 0, v___x_1998_);
v___x_2000_ = v_reuseFailAlloc_2001_;
goto v_reusejp_1999_;
}
v_reusejp_1999_:
{
return v___x_2000_;
}
}
}
else
{
lean_object* v_a_2003_; lean_object* v___x_2004_; lean_object* v___x_2005_; 
v_a_2003_ = lean_ctor_get(v___x_1992_, 0);
lean_inc(v_a_2003_);
lean_dec_ref_known(v___x_1992_, 1);
v___x_2004_ = ((lean_object*)(l_Lean_instToJsonModuleArtifacts_toJson___closed__6));
lean_inc(v_json_1925_);
v___x_2005_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonModuleArtifacts_fromJson_spec__0(v_json_1925_, v___x_2004_);
if (lean_obj_tag(v___x_2005_) == 0)
{
lean_object* v_a_2006_; lean_object* v___x_2008_; uint8_t v_isShared_2009_; uint8_t v_isSharedCheck_2015_; 
lean_dec(v_a_2003_);
lean_dec(v_a_1990_);
lean_dec(v_a_1977_);
lean_dec(v_a_1964_);
lean_dec(v_a_1951_);
lean_dec(v_a_1938_);
lean_dec(v_json_1925_);
v_a_2006_ = lean_ctor_get(v___x_2005_, 0);
v_isSharedCheck_2015_ = !lean_is_exclusive(v___x_2005_);
if (v_isSharedCheck_2015_ == 0)
{
v___x_2008_ = v___x_2005_;
v_isShared_2009_ = v_isSharedCheck_2015_;
goto v_resetjp_2007_;
}
else
{
lean_inc(v_a_2006_);
lean_dec(v___x_2005_);
v___x_2008_ = lean_box(0);
v_isShared_2009_ = v_isSharedCheck_2015_;
goto v_resetjp_2007_;
}
v_resetjp_2007_:
{
lean_object* v___x_2010_; lean_object* v___x_2011_; lean_object* v___x_2013_; 
v___x_2010_ = lean_obj_once(&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__31, &l_Lean_instFromJsonModuleArtifacts_fromJson___closed__31_once, _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__31);
v___x_2011_ = lean_string_append(v___x_2010_, v_a_2006_);
lean_dec(v_a_2006_);
if (v_isShared_2009_ == 0)
{
lean_ctor_set(v___x_2008_, 0, v___x_2011_);
v___x_2013_ = v___x_2008_;
goto v_reusejp_2012_;
}
else
{
lean_object* v_reuseFailAlloc_2014_; 
v_reuseFailAlloc_2014_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2014_, 0, v___x_2011_);
v___x_2013_ = v_reuseFailAlloc_2014_;
goto v_reusejp_2012_;
}
v_reusejp_2012_:
{
return v___x_2013_;
}
}
}
else
{
lean_object* v_a_2016_; lean_object* v___x_2017_; lean_object* v___x_2018_; 
v_a_2016_ = lean_ctor_get(v___x_2005_, 0);
lean_inc(v_a_2016_);
lean_dec_ref_known(v___x_2005_, 1);
v___x_2017_ = ((lean_object*)(l_Lean_instToJsonModuleArtifacts_toJson___closed__7));
lean_inc(v_json_1925_);
v___x_2018_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonModuleArtifacts_fromJson_spec__0(v_json_1925_, v___x_2017_);
if (lean_obj_tag(v___x_2018_) == 0)
{
lean_object* v_a_2019_; lean_object* v___x_2021_; uint8_t v_isShared_2022_; uint8_t v_isSharedCheck_2028_; 
lean_dec(v_a_2016_);
lean_dec(v_a_2003_);
lean_dec(v_a_1990_);
lean_dec(v_a_1977_);
lean_dec(v_a_1964_);
lean_dec(v_a_1951_);
lean_dec(v_a_1938_);
lean_dec(v_json_1925_);
v_a_2019_ = lean_ctor_get(v___x_2018_, 0);
v_isSharedCheck_2028_ = !lean_is_exclusive(v___x_2018_);
if (v_isSharedCheck_2028_ == 0)
{
v___x_2021_ = v___x_2018_;
v_isShared_2022_ = v_isSharedCheck_2028_;
goto v_resetjp_2020_;
}
else
{
lean_inc(v_a_2019_);
lean_dec(v___x_2018_);
v___x_2021_ = lean_box(0);
v_isShared_2022_ = v_isSharedCheck_2028_;
goto v_resetjp_2020_;
}
v_resetjp_2020_:
{
lean_object* v___x_2023_; lean_object* v___x_2024_; lean_object* v___x_2026_; 
v___x_2023_ = lean_obj_once(&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__35, &l_Lean_instFromJsonModuleArtifacts_fromJson___closed__35_once, _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__35);
v___x_2024_ = lean_string_append(v___x_2023_, v_a_2019_);
lean_dec(v_a_2019_);
if (v_isShared_2022_ == 0)
{
lean_ctor_set(v___x_2021_, 0, v___x_2024_);
v___x_2026_ = v___x_2021_;
goto v_reusejp_2025_;
}
else
{
lean_object* v_reuseFailAlloc_2027_; 
v_reuseFailAlloc_2027_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2027_, 0, v___x_2024_);
v___x_2026_ = v_reuseFailAlloc_2027_;
goto v_reusejp_2025_;
}
v_reusejp_2025_:
{
return v___x_2026_;
}
}
}
else
{
lean_object* v_a_2029_; lean_object* v___x_2030_; lean_object* v___x_2031_; 
v_a_2029_ = lean_ctor_get(v___x_2018_, 0);
lean_inc(v_a_2029_);
lean_dec_ref_known(v___x_2018_, 1);
v___x_2030_ = ((lean_object*)(l_Lean_instToJsonModuleArtifacts_toJson___closed__8));
v___x_2031_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonModuleArtifacts_fromJson_spec__0(v_json_1925_, v___x_2030_);
if (lean_obj_tag(v___x_2031_) == 0)
{
lean_object* v_a_2032_; lean_object* v___x_2034_; uint8_t v_isShared_2035_; uint8_t v_isSharedCheck_2041_; 
lean_dec(v_a_2029_);
lean_dec(v_a_2016_);
lean_dec(v_a_2003_);
lean_dec(v_a_1990_);
lean_dec(v_a_1977_);
lean_dec(v_a_1964_);
lean_dec(v_a_1951_);
lean_dec(v_a_1938_);
v_a_2032_ = lean_ctor_get(v___x_2031_, 0);
v_isSharedCheck_2041_ = !lean_is_exclusive(v___x_2031_);
if (v_isSharedCheck_2041_ == 0)
{
v___x_2034_ = v___x_2031_;
v_isShared_2035_ = v_isSharedCheck_2041_;
goto v_resetjp_2033_;
}
else
{
lean_inc(v_a_2032_);
lean_dec(v___x_2031_);
v___x_2034_ = lean_box(0);
v_isShared_2035_ = v_isSharedCheck_2041_;
goto v_resetjp_2033_;
}
v_resetjp_2033_:
{
lean_object* v___x_2036_; lean_object* v___x_2037_; lean_object* v___x_2039_; 
v___x_2036_ = lean_obj_once(&l_Lean_instFromJsonModuleArtifacts_fromJson___closed__39, &l_Lean_instFromJsonModuleArtifacts_fromJson___closed__39_once, _init_l_Lean_instFromJsonModuleArtifacts_fromJson___closed__39);
v___x_2037_ = lean_string_append(v___x_2036_, v_a_2032_);
lean_dec(v_a_2032_);
if (v_isShared_2035_ == 0)
{
lean_ctor_set(v___x_2034_, 0, v___x_2037_);
v___x_2039_ = v___x_2034_;
goto v_reusejp_2038_;
}
else
{
lean_object* v_reuseFailAlloc_2040_; 
v_reuseFailAlloc_2040_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2040_, 0, v___x_2037_);
v___x_2039_ = v_reuseFailAlloc_2040_;
goto v_reusejp_2038_;
}
v_reusejp_2038_:
{
return v___x_2039_;
}
}
}
else
{
lean_object* v_a_2042_; lean_object* v___x_2044_; uint8_t v_isShared_2045_; uint8_t v_isSharedCheck_2050_; 
v_a_2042_ = lean_ctor_get(v___x_2031_, 0);
v_isSharedCheck_2050_ = !lean_is_exclusive(v___x_2031_);
if (v_isSharedCheck_2050_ == 0)
{
v___x_2044_ = v___x_2031_;
v_isShared_2045_ = v_isSharedCheck_2050_;
goto v_resetjp_2043_;
}
else
{
lean_inc(v_a_2042_);
lean_dec(v___x_2031_);
v___x_2044_ = lean_box(0);
v_isShared_2045_ = v_isSharedCheck_2050_;
goto v_resetjp_2043_;
}
v_resetjp_2043_:
{
lean_object* v___x_2046_; lean_object* v___x_2048_; 
v___x_2046_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v___x_2046_, 0, v_a_1938_);
lean_ctor_set(v___x_2046_, 1, v_a_1951_);
lean_ctor_set(v___x_2046_, 2, v_a_1964_);
lean_ctor_set(v___x_2046_, 3, v_a_1977_);
lean_ctor_set(v___x_2046_, 4, v_a_1990_);
lean_ctor_set(v___x_2046_, 5, v_a_2003_);
lean_ctor_set(v___x_2046_, 6, v_a_2016_);
lean_ctor_set(v___x_2046_, 7, v_a_2029_);
lean_ctor_set(v___x_2046_, 8, v_a_2042_);
if (v_isShared_2045_ == 0)
{
lean_ctor_set(v___x_2044_, 0, v___x_2046_);
v___x_2048_ = v___x_2044_;
goto v_reusejp_2047_;
}
else
{
lean_object* v_reuseFailAlloc_2049_; 
v_reuseFailAlloc_2049_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2049_, 0, v___x_2046_);
v___x_2048_ = v_reuseFailAlloc_2049_;
goto v_reusejp_2047_;
}
v_reusejp_2047_:
{
return v___x_2048_;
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
LEAN_EXPORT lean_object* l_Lean_ModuleArtifacts_oleanParts(lean_object* v_arts_2053_){
_start:
{
lean_object* v_olean_x3f_2054_; lean_object* v_oleanServer_x3f_2055_; lean_object* v_oleanPrivate_x3f_2056_; lean_object* v_fnames_2057_; 
v_olean_x3f_2054_ = lean_ctor_get(v_arts_2053_, 1);
lean_inc(v_olean_x3f_2054_);
v_oleanServer_x3f_2055_ = lean_ctor_get(v_arts_2053_, 2);
lean_inc(v_oleanServer_x3f_2055_);
v_oleanPrivate_x3f_2056_ = lean_ctor_get(v_arts_2053_, 3);
lean_inc(v_oleanPrivate_x3f_2056_);
lean_dec_ref(v_arts_2053_);
v_fnames_2057_ = ((lean_object*)(l_Lean_ImportArtifacts_oleanParts___closed__0));
if (lean_obj_tag(v_olean_x3f_2054_) == 1)
{
lean_object* v_val_2058_; lean_object* v_fnames_2059_; 
v_val_2058_ = lean_ctor_get(v_olean_x3f_2054_, 0);
lean_inc(v_val_2058_);
lean_dec_ref_known(v_olean_x3f_2054_, 1);
v_fnames_2059_ = lean_array_push(v_fnames_2057_, v_val_2058_);
if (lean_obj_tag(v_oleanServer_x3f_2055_) == 1)
{
lean_object* v_val_2060_; lean_object* v_fnames_2061_; 
v_val_2060_ = lean_ctor_get(v_oleanServer_x3f_2055_, 0);
lean_inc(v_val_2060_);
lean_dec_ref_known(v_oleanServer_x3f_2055_, 1);
v_fnames_2061_ = lean_array_push(v_fnames_2059_, v_val_2060_);
if (lean_obj_tag(v_oleanPrivate_x3f_2056_) == 1)
{
lean_object* v_val_2062_; lean_object* v_fnames_2063_; 
v_val_2062_ = lean_ctor_get(v_oleanPrivate_x3f_2056_, 0);
lean_inc(v_val_2062_);
lean_dec_ref_known(v_oleanPrivate_x3f_2056_, 1);
v_fnames_2063_ = lean_array_push(v_fnames_2061_, v_val_2062_);
return v_fnames_2063_;
}
else
{
lean_dec(v_oleanPrivate_x3f_2056_);
return v_fnames_2061_;
}
}
else
{
lean_dec(v_oleanPrivate_x3f_2056_);
lean_dec(v_oleanServer_x3f_2055_);
return v_fnames_2059_;
}
}
else
{
lean_dec(v_oleanPrivate_x3f_2056_);
lean_dec(v_oleanServer_x3f_2055_);
lean_dec(v_olean_x3f_2054_);
return v_fnames_2057_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleArtifacts_irParts(lean_object* v_arts_2064_){
_start:
{
lean_object* v_irSig_x3f_2065_; lean_object* v_ir_x3f_2066_; lean_object* v_fnames_2067_; 
v_irSig_x3f_2065_ = lean_ctor_get(v_arts_2064_, 5);
lean_inc(v_irSig_x3f_2065_);
v_ir_x3f_2066_ = lean_ctor_get(v_arts_2064_, 6);
lean_inc(v_ir_x3f_2066_);
lean_dec_ref(v_arts_2064_);
v_fnames_2067_ = ((lean_object*)(l_Lean_ImportArtifacts_oleanParts___closed__0));
if (lean_obj_tag(v_irSig_x3f_2065_) == 1)
{
lean_object* v_val_2068_; lean_object* v_fnames_2069_; 
v_val_2068_ = lean_ctor_get(v_irSig_x3f_2065_, 0);
lean_inc(v_val_2068_);
lean_dec_ref_known(v_irSig_x3f_2065_, 1);
v_fnames_2069_ = lean_array_push(v_fnames_2067_, v_val_2068_);
if (lean_obj_tag(v_ir_x3f_2066_) == 1)
{
lean_object* v_val_2070_; lean_object* v_fnames_2071_; 
v_val_2070_ = lean_ctor_get(v_ir_x3f_2066_, 0);
lean_inc(v_val_2070_);
lean_dec_ref_known(v_ir_x3f_2066_, 1);
v_fnames_2071_ = lean_array_push(v_fnames_2069_, v_val_2070_);
return v_fnames_2071_;
}
else
{
lean_dec(v_ir_x3f_2066_);
return v_fnames_2069_;
}
}
else
{
lean_dec(v_ir_x3f_2066_);
lean_dec(v_irSig_x3f_2065_);
return v_fnames_2067_;
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprPlugin_repr_spec__0(lean_object* v_x_2072_, lean_object* v_x_2073_){
_start:
{
if (lean_obj_tag(v_x_2072_) == 0)
{
lean_object* v___x_2074_; 
v___x_2074_ = ((lean_object*)(l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1___closed__1));
return v___x_2074_;
}
else
{
lean_object* v_val_2075_; lean_object* v___x_2077_; uint8_t v_isShared_2078_; uint8_t v_isSharedCheck_2086_; 
v_val_2075_ = lean_ctor_get(v_x_2072_, 0);
v_isSharedCheck_2086_ = !lean_is_exclusive(v_x_2072_);
if (v_isSharedCheck_2086_ == 0)
{
v___x_2077_ = v_x_2072_;
v_isShared_2078_ = v_isSharedCheck_2086_;
goto v_resetjp_2076_;
}
else
{
lean_inc(v_val_2075_);
lean_dec(v_x_2072_);
v___x_2077_ = lean_box(0);
v_isShared_2078_ = v_isSharedCheck_2086_;
goto v_resetjp_2076_;
}
v_resetjp_2076_:
{
lean_object* v___x_2079_; lean_object* v___x_2080_; lean_object* v___x_2082_; 
v___x_2079_ = ((lean_object*)(l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1___closed__3));
v___x_2080_ = l_String_quote(v_val_2075_);
if (v_isShared_2078_ == 0)
{
lean_ctor_set_tag(v___x_2077_, 3);
lean_ctor_set(v___x_2077_, 0, v___x_2080_);
v___x_2082_ = v___x_2077_;
goto v_reusejp_2081_;
}
else
{
lean_object* v_reuseFailAlloc_2085_; 
v_reuseFailAlloc_2085_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2085_, 0, v___x_2080_);
v___x_2082_ = v_reuseFailAlloc_2085_;
goto v_reusejp_2081_;
}
v_reusejp_2081_:
{
lean_object* v___x_2083_; lean_object* v___x_2084_; 
v___x_2083_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2083_, 0, v___x_2079_);
lean_ctor_set(v___x_2083_, 1, v___x_2082_);
v___x_2084_ = l_Repr_addAppParen(v___x_2083_, v_x_2073_);
return v___x_2084_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprPlugin_repr_spec__0___boxed(lean_object* v_x_2087_, lean_object* v_x_2088_){
_start:
{
lean_object* v_res_2089_; 
v_res_2089_ = l_Option_repr___at___00Lean_instReprPlugin_repr_spec__0(v_x_2087_, v_x_2088_);
lean_dec(v_x_2088_);
return v_res_2089_;
}
}
static lean_object* _init_l_Lean_instReprPlugin_repr___redArg___closed__4(void){
_start:
{
lean_object* v___x_2099_; lean_object* v___x_2100_; 
v___x_2099_ = lean_unsigned_to_nat(8u);
v___x_2100_ = lean_nat_to_int(v___x_2099_);
return v___x_2100_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprPlugin_repr___redArg(lean_object* v_x_2104_){
_start:
{
lean_object* v_path_2105_; lean_object* v_initFn_x3f_2106_; lean_object* v___x_2108_; uint8_t v_isShared_2109_; uint8_t v_isSharedCheck_2144_; 
v_path_2105_ = lean_ctor_get(v_x_2104_, 0);
v_initFn_x3f_2106_ = lean_ctor_get(v_x_2104_, 1);
v_isSharedCheck_2144_ = !lean_is_exclusive(v_x_2104_);
if (v_isSharedCheck_2144_ == 0)
{
v___x_2108_ = v_x_2104_;
v_isShared_2109_ = v_isSharedCheck_2144_;
goto v_resetjp_2107_;
}
else
{
lean_inc(v_initFn_x3f_2106_);
lean_inc(v_path_2105_);
lean_dec(v_x_2104_);
v___x_2108_ = lean_box(0);
v_isShared_2109_ = v_isSharedCheck_2144_;
goto v_resetjp_2107_;
}
v_resetjp_2107_:
{
lean_object* v___x_2110_; lean_object* v___x_2111_; lean_object* v___x_2112_; lean_object* v___x_2113_; lean_object* v___x_2114_; lean_object* v___x_2115_; lean_object* v___x_2116_; lean_object* v___x_2118_; 
v___x_2110_ = ((lean_object*)(l_Lean_instReprImport_repr___redArg___closed__5));
v___x_2111_ = ((lean_object*)(l_Lean_instReprPlugin_repr___redArg___closed__3));
v___x_2112_ = lean_obj_once(&l_Lean_instReprPlugin_repr___redArg___closed__4, &l_Lean_instReprPlugin_repr___redArg___closed__4_once, _init_l_Lean_instReprPlugin_repr___redArg___closed__4);
v___x_2113_ = lean_unsigned_to_nat(0u);
v___x_2114_ = ((lean_object*)(l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1___closed__5));
v___x_2115_ = l_String_quote(v_path_2105_);
v___x_2116_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2116_, 0, v___x_2115_);
if (v_isShared_2109_ == 0)
{
lean_ctor_set_tag(v___x_2108_, 5);
lean_ctor_set(v___x_2108_, 1, v___x_2116_);
lean_ctor_set(v___x_2108_, 0, v___x_2114_);
v___x_2118_ = v___x_2108_;
goto v_reusejp_2117_;
}
else
{
lean_object* v_reuseFailAlloc_2143_; 
v_reuseFailAlloc_2143_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2143_, 0, v___x_2114_);
lean_ctor_set(v_reuseFailAlloc_2143_, 1, v___x_2116_);
v___x_2118_ = v_reuseFailAlloc_2143_;
goto v_reusejp_2117_;
}
v_reusejp_2117_:
{
lean_object* v___x_2119_; lean_object* v___x_2120_; uint8_t v___x_2121_; lean_object* v___x_2122_; lean_object* v___x_2123_; lean_object* v___x_2124_; lean_object* v___x_2125_; lean_object* v___x_2126_; lean_object* v___x_2127_; lean_object* v___x_2128_; lean_object* v___x_2129_; lean_object* v___x_2130_; lean_object* v___x_2131_; lean_object* v___x_2132_; lean_object* v___x_2133_; lean_object* v___x_2134_; lean_object* v___x_2135_; lean_object* v___x_2136_; lean_object* v___x_2137_; lean_object* v___x_2138_; lean_object* v___x_2139_; lean_object* v___x_2140_; lean_object* v___x_2141_; lean_object* v___x_2142_; 
v___x_2119_ = l_Repr_addAppParen(v___x_2118_, v___x_2113_);
v___x_2120_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2120_, 0, v___x_2112_);
lean_ctor_set(v___x_2120_, 1, v___x_2119_);
v___x_2121_ = 0;
v___x_2122_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2122_, 0, v___x_2120_);
lean_ctor_set_uint8(v___x_2122_, sizeof(void*)*1, v___x_2121_);
v___x_2123_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2123_, 0, v___x_2111_);
lean_ctor_set(v___x_2123_, 1, v___x_2122_);
v___x_2124_ = ((lean_object*)(l_Lean_instReprImport_repr___redArg___closed__9));
v___x_2125_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2125_, 0, v___x_2123_);
lean_ctor_set(v___x_2125_, 1, v___x_2124_);
v___x_2126_ = lean_box(1);
v___x_2127_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2127_, 0, v___x_2125_);
lean_ctor_set(v___x_2127_, 1, v___x_2126_);
v___x_2128_ = ((lean_object*)(l_Lean_instReprPlugin_repr___redArg___closed__6));
v___x_2129_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2129_, 0, v___x_2127_);
lean_ctor_set(v___x_2129_, 1, v___x_2128_);
v___x_2130_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2130_, 0, v___x_2129_);
lean_ctor_set(v___x_2130_, 1, v___x_2110_);
v___x_2131_ = lean_obj_once(&l_Lean_instReprModuleHeader_repr___redArg___closed__4, &l_Lean_instReprModuleHeader_repr___redArg___closed__4_once, _init_l_Lean_instReprModuleHeader_repr___redArg___closed__4);
v___x_2132_ = l_Option_repr___at___00Lean_instReprPlugin_repr_spec__0(v_initFn_x3f_2106_, v___x_2113_);
v___x_2133_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2133_, 0, v___x_2131_);
lean_ctor_set(v___x_2133_, 1, v___x_2132_);
v___x_2134_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2134_, 0, v___x_2133_);
lean_ctor_set_uint8(v___x_2134_, sizeof(void*)*1, v___x_2121_);
v___x_2135_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2135_, 0, v___x_2130_);
lean_ctor_set(v___x_2135_, 1, v___x_2134_);
v___x_2136_ = lean_obj_once(&l_Lean_instReprImport_repr___redArg___closed__20, &l_Lean_instReprImport_repr___redArg___closed__20_once, _init_l_Lean_instReprImport_repr___redArg___closed__20);
v___x_2137_ = ((lean_object*)(l_Lean_instReprImport_repr___redArg___closed__21));
v___x_2138_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2138_, 0, v___x_2137_);
lean_ctor_set(v___x_2138_, 1, v___x_2135_);
v___x_2139_ = ((lean_object*)(l_Lean_instReprImport_repr___redArg___closed__22));
v___x_2140_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2140_, 0, v___x_2138_);
lean_ctor_set(v___x_2140_, 1, v___x_2139_);
v___x_2141_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2141_, 0, v___x_2136_);
lean_ctor_set(v___x_2141_, 1, v___x_2140_);
v___x_2142_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2142_, 0, v___x_2141_);
lean_ctor_set_uint8(v___x_2142_, sizeof(void*)*1, v___x_2121_);
return v___x_2142_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instReprPlugin_repr(lean_object* v_x_2145_, lean_object* v_prec_2146_){
_start:
{
lean_object* v___x_2147_; 
v___x_2147_ = l_Lean_instReprPlugin_repr___redArg(v_x_2145_);
return v___x_2147_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprPlugin_repr___boxed(lean_object* v_x_2148_, lean_object* v_prec_2149_){
_start:
{
lean_object* v_res_2150_; 
v_res_2150_ = l_Lean_instReprPlugin_repr(v_x_2148_, v_prec_2149_);
lean_dec(v_prec_2149_);
return v_res_2150_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_opt___at___00Lean_instToJsonPlugin_toJson_spec__0(lean_object* v_k_2153_, lean_object* v_x_2154_){
_start:
{
if (lean_obj_tag(v_x_2154_) == 0)
{
lean_object* v___x_2155_; 
lean_dec_ref(v_k_2153_);
v___x_2155_ = lean_box(0);
return v___x_2155_;
}
else
{
lean_object* v_val_2156_; lean_object* v___x_2158_; uint8_t v_isShared_2159_; uint8_t v_isSharedCheck_2166_; 
v_val_2156_ = lean_ctor_get(v_x_2154_, 0);
v_isSharedCheck_2166_ = !lean_is_exclusive(v_x_2154_);
if (v_isSharedCheck_2166_ == 0)
{
v___x_2158_ = v_x_2154_;
v_isShared_2159_ = v_isSharedCheck_2166_;
goto v_resetjp_2157_;
}
else
{
lean_inc(v_val_2156_);
lean_dec(v_x_2154_);
v___x_2158_ = lean_box(0);
v_isShared_2159_ = v_isSharedCheck_2166_;
goto v_resetjp_2157_;
}
v_resetjp_2157_:
{
lean_object* v___x_2161_; 
if (v_isShared_2159_ == 0)
{
lean_ctor_set_tag(v___x_2158_, 3);
v___x_2161_ = v___x_2158_;
goto v_reusejp_2160_;
}
else
{
lean_object* v_reuseFailAlloc_2165_; 
v_reuseFailAlloc_2165_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2165_, 0, v_val_2156_);
v___x_2161_ = v_reuseFailAlloc_2165_;
goto v_reusejp_2160_;
}
v_reusejp_2160_:
{
lean_object* v___x_2162_; lean_object* v___x_2163_; lean_object* v___x_2164_; 
v___x_2162_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2162_, 0, v_k_2153_);
lean_ctor_set(v___x_2162_, 1, v___x_2161_);
v___x_2163_ = lean_box(0);
v___x_2164_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2164_, 0, v___x_2162_);
lean_ctor_set(v___x_2164_, 1, v___x_2163_);
return v___x_2164_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instToJsonPlugin_toJson(lean_object* v_x_2168_){
_start:
{
lean_object* v_path_2169_; lean_object* v_initFn_x3f_2170_; lean_object* v___x_2172_; uint8_t v_isShared_2173_; uint8_t v_isSharedCheck_2188_; 
v_path_2169_ = lean_ctor_get(v_x_2168_, 0);
v_initFn_x3f_2170_ = lean_ctor_get(v_x_2168_, 1);
v_isSharedCheck_2188_ = !lean_is_exclusive(v_x_2168_);
if (v_isSharedCheck_2188_ == 0)
{
v___x_2172_ = v_x_2168_;
v_isShared_2173_ = v_isSharedCheck_2188_;
goto v_resetjp_2171_;
}
else
{
lean_inc(v_initFn_x3f_2170_);
lean_inc(v_path_2169_);
lean_dec(v_x_2168_);
v___x_2172_ = lean_box(0);
v_isShared_2173_ = v_isSharedCheck_2188_;
goto v_resetjp_2171_;
}
v_resetjp_2171_:
{
lean_object* v___x_2174_; lean_object* v___x_2175_; lean_object* v___x_2177_; 
v___x_2174_ = ((lean_object*)(l_Lean_instReprPlugin_repr___redArg___closed__0));
v___x_2175_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2175_, 0, v_path_2169_);
if (v_isShared_2173_ == 0)
{
lean_ctor_set(v___x_2172_, 1, v___x_2175_);
lean_ctor_set(v___x_2172_, 0, v___x_2174_);
v___x_2177_ = v___x_2172_;
goto v_reusejp_2176_;
}
else
{
lean_object* v_reuseFailAlloc_2187_; 
v_reuseFailAlloc_2187_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2187_, 0, v___x_2174_);
lean_ctor_set(v_reuseFailAlloc_2187_, 1, v___x_2175_);
v___x_2177_ = v_reuseFailAlloc_2187_;
goto v_reusejp_2176_;
}
v_reusejp_2176_:
{
lean_object* v___x_2178_; lean_object* v___x_2179_; lean_object* v___x_2180_; lean_object* v___x_2181_; lean_object* v___x_2182_; lean_object* v___x_2183_; lean_object* v___x_2184_; lean_object* v___x_2185_; lean_object* v___x_2186_; 
v___x_2178_ = lean_box(0);
v___x_2179_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2179_, 0, v___x_2177_);
lean_ctor_set(v___x_2179_, 1, v___x_2178_);
v___x_2180_ = ((lean_object*)(l_Lean_instToJsonPlugin_toJson___closed__0));
v___x_2181_ = l_Lean_Json_opt___at___00Lean_instToJsonPlugin_toJson_spec__0(v___x_2180_, v_initFn_x3f_2170_);
v___x_2182_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2182_, 0, v___x_2181_);
lean_ctor_set(v___x_2182_, 1, v___x_2178_);
v___x_2183_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2183_, 0, v___x_2179_);
lean_ctor_set(v___x_2183_, 1, v___x_2182_);
v___x_2184_ = ((lean_object*)(l_Lean_instToJsonImport_toJson___closed__0));
v___x_2185_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_instToJsonImport_toJson_spec__0(v___x_2183_, v___x_2184_);
v___x_2186_ = l_Lean_Json_mkObj(v___x_2185_);
lean_dec(v___x_2185_);
return v___x_2186_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Plugin_ofFilePath(lean_object* v_path_2191_){
_start:
{
lean_object* v___x_2192_; lean_object* v___x_2193_; 
v___x_2192_ = lean_box(0);
v___x_2193_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2193_, 0, v_path_2191_);
lean_ctor_set(v___x_2193_, 1, v___x_2192_);
return v___x_2193_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Plugin_fromJson_x3f_spec__0(lean_object* v_j_2196_, lean_object* v_k_2197_){
_start:
{
lean_object* v___x_2198_; lean_object* v___x_2199_; 
v___x_2198_ = l_Lean_Json_getObjValD(v_j_2196_, v_k_2197_);
v___x_2199_ = l_Lean_Json_getStr_x3f(v___x_2198_);
if (lean_obj_tag(v___x_2199_) == 0)
{
lean_object* v_a_2200_; lean_object* v___x_2202_; uint8_t v_isShared_2203_; uint8_t v_isSharedCheck_2207_; 
v_a_2200_ = lean_ctor_get(v___x_2199_, 0);
v_isSharedCheck_2207_ = !lean_is_exclusive(v___x_2199_);
if (v_isSharedCheck_2207_ == 0)
{
v___x_2202_ = v___x_2199_;
v_isShared_2203_ = v_isSharedCheck_2207_;
goto v_resetjp_2201_;
}
else
{
lean_inc(v_a_2200_);
lean_dec(v___x_2199_);
v___x_2202_ = lean_box(0);
v_isShared_2203_ = v_isSharedCheck_2207_;
goto v_resetjp_2201_;
}
v_resetjp_2201_:
{
lean_object* v___x_2205_; 
if (v_isShared_2203_ == 0)
{
v___x_2205_ = v___x_2202_;
goto v_reusejp_2204_;
}
else
{
lean_object* v_reuseFailAlloc_2206_; 
v_reuseFailAlloc_2206_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2206_, 0, v_a_2200_);
v___x_2205_ = v_reuseFailAlloc_2206_;
goto v_reusejp_2204_;
}
v_reusejp_2204_:
{
return v___x_2205_;
}
}
}
else
{
lean_object* v_a_2208_; lean_object* v___x_2210_; uint8_t v_isShared_2211_; uint8_t v_isSharedCheck_2215_; 
v_a_2208_ = lean_ctor_get(v___x_2199_, 0);
v_isSharedCheck_2215_ = !lean_is_exclusive(v___x_2199_);
if (v_isSharedCheck_2215_ == 0)
{
v___x_2210_ = v___x_2199_;
v_isShared_2211_ = v_isSharedCheck_2215_;
goto v_resetjp_2209_;
}
else
{
lean_inc(v_a_2208_);
lean_dec(v___x_2199_);
v___x_2210_ = lean_box(0);
v_isShared_2211_ = v_isSharedCheck_2215_;
goto v_resetjp_2209_;
}
v_resetjp_2209_:
{
lean_object* v___x_2213_; 
if (v_isShared_2211_ == 0)
{
v___x_2213_ = v___x_2210_;
goto v_reusejp_2212_;
}
else
{
lean_object* v_reuseFailAlloc_2214_; 
v_reuseFailAlloc_2214_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2214_, 0, v_a_2208_);
v___x_2213_ = v_reuseFailAlloc_2214_;
goto v_reusejp_2212_;
}
v_reusejp_2212_:
{
return v___x_2213_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Plugin_fromJson_x3f_spec__0___boxed(lean_object* v_j_2216_, lean_object* v_k_2217_){
_start:
{
lean_object* v_res_2218_; 
v_res_2218_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Plugin_fromJson_x3f_spec__0(v_j_2216_, v_k_2217_);
lean_dec_ref(v_k_2217_);
return v_res_2218_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Plugin_fromJson_x3f_spec__1_spec__1(lean_object* v_x_2219_){
_start:
{
if (lean_obj_tag(v_x_2219_) == 0)
{
lean_object* v___x_2220_; 
v___x_2220_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_instFromJsonModuleArtifacts_fromJson_spec__0_spec__0___closed__0));
return v___x_2220_;
}
else
{
lean_object* v___x_2221_; 
v___x_2221_ = l_Lean_Json_getStr_x3f(v_x_2219_);
if (lean_obj_tag(v___x_2221_) == 0)
{
lean_object* v_a_2222_; lean_object* v___x_2224_; uint8_t v_isShared_2225_; uint8_t v_isSharedCheck_2229_; 
v_a_2222_ = lean_ctor_get(v___x_2221_, 0);
v_isSharedCheck_2229_ = !lean_is_exclusive(v___x_2221_);
if (v_isSharedCheck_2229_ == 0)
{
v___x_2224_ = v___x_2221_;
v_isShared_2225_ = v_isSharedCheck_2229_;
goto v_resetjp_2223_;
}
else
{
lean_inc(v_a_2222_);
lean_dec(v___x_2221_);
v___x_2224_ = lean_box(0);
v_isShared_2225_ = v_isSharedCheck_2229_;
goto v_resetjp_2223_;
}
v_resetjp_2223_:
{
lean_object* v___x_2227_; 
if (v_isShared_2225_ == 0)
{
v___x_2227_ = v___x_2224_;
goto v_reusejp_2226_;
}
else
{
lean_object* v_reuseFailAlloc_2228_; 
v_reuseFailAlloc_2228_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2228_, 0, v_a_2222_);
v___x_2227_ = v_reuseFailAlloc_2228_;
goto v_reusejp_2226_;
}
v_reusejp_2226_:
{
return v___x_2227_;
}
}
}
else
{
lean_object* v_a_2230_; lean_object* v___x_2232_; uint8_t v_isShared_2233_; uint8_t v_isSharedCheck_2238_; 
v_a_2230_ = lean_ctor_get(v___x_2221_, 0);
v_isSharedCheck_2238_ = !lean_is_exclusive(v___x_2221_);
if (v_isSharedCheck_2238_ == 0)
{
v___x_2232_ = v___x_2221_;
v_isShared_2233_ = v_isSharedCheck_2238_;
goto v_resetjp_2231_;
}
else
{
lean_inc(v_a_2230_);
lean_dec(v___x_2221_);
v___x_2232_ = lean_box(0);
v_isShared_2233_ = v_isSharedCheck_2238_;
goto v_resetjp_2231_;
}
v_resetjp_2231_:
{
lean_object* v___x_2234_; lean_object* v___x_2236_; 
v___x_2234_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2234_, 0, v_a_2230_);
if (v_isShared_2233_ == 0)
{
lean_ctor_set(v___x_2232_, 0, v___x_2234_);
v___x_2236_ = v___x_2232_;
goto v_reusejp_2235_;
}
else
{
lean_object* v_reuseFailAlloc_2237_; 
v_reuseFailAlloc_2237_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2237_, 0, v___x_2234_);
v___x_2236_ = v_reuseFailAlloc_2237_;
goto v_reusejp_2235_;
}
v_reusejp_2235_:
{
return v___x_2236_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Plugin_fromJson_x3f_spec__1(lean_object* v_j_2239_, lean_object* v_k_2240_){
_start:
{
lean_object* v___x_2241_; lean_object* v___x_2242_; 
v___x_2241_ = l_Lean_Json_getObjValD(v_j_2239_, v_k_2240_);
v___x_2242_ = l_Lean_Option_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Plugin_fromJson_x3f_spec__1_spec__1(v___x_2241_);
return v___x_2242_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Plugin_fromJson_x3f_spec__1___boxed(lean_object* v_j_2243_, lean_object* v_k_2244_){
_start:
{
lean_object* v_res_2245_; 
v_res_2245_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Plugin_fromJson_x3f_spec__1(v_j_2243_, v_k_2244_);
lean_dec_ref(v_k_2244_);
return v_res_2245_;
}
}
LEAN_EXPORT lean_object* l_Lean_Plugin_fromJson_x3f(lean_object* v_data_2249_){
_start:
{
switch(lean_obj_tag(v_data_2249_))
{
case 3:
{
lean_object* v_s_2250_; lean_object* v___x_2252_; uint8_t v_isShared_2253_; uint8_t v_isSharedCheck_2258_; 
v_s_2250_ = lean_ctor_get(v_data_2249_, 0);
v_isSharedCheck_2258_ = !lean_is_exclusive(v_data_2249_);
if (v_isSharedCheck_2258_ == 0)
{
v___x_2252_ = v_data_2249_;
v_isShared_2253_ = v_isSharedCheck_2258_;
goto v_resetjp_2251_;
}
else
{
lean_inc(v_s_2250_);
lean_dec(v_data_2249_);
v___x_2252_ = lean_box(0);
v_isShared_2253_ = v_isSharedCheck_2258_;
goto v_resetjp_2251_;
}
v_resetjp_2251_:
{
lean_object* v___x_2254_; lean_object* v___x_2256_; 
v___x_2254_ = l_Lean_Plugin_ofFilePath(v_s_2250_);
if (v_isShared_2253_ == 0)
{
lean_ctor_set_tag(v___x_2252_, 1);
lean_ctor_set(v___x_2252_, 0, v___x_2254_);
v___x_2256_ = v___x_2252_;
goto v_reusejp_2255_;
}
else
{
lean_object* v_reuseFailAlloc_2257_; 
v_reuseFailAlloc_2257_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2257_, 0, v___x_2254_);
v___x_2256_ = v_reuseFailAlloc_2257_;
goto v_reusejp_2255_;
}
v_reusejp_2255_:
{
return v___x_2256_;
}
}
}
case 5:
{
lean_object* v___x_2259_; lean_object* v___x_2260_; 
v___x_2259_ = ((lean_object*)(l_Lean_instReprPlugin_repr___redArg___closed__0));
lean_inc_ref(v_data_2249_);
v___x_2260_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Plugin_fromJson_x3f_spec__0(v_data_2249_, v___x_2259_);
if (lean_obj_tag(v___x_2260_) == 0)
{
lean_object* v_a_2261_; lean_object* v___x_2263_; uint8_t v_isShared_2264_; uint8_t v_isSharedCheck_2268_; 
lean_dec_ref_known(v_data_2249_, 1);
v_a_2261_ = lean_ctor_get(v___x_2260_, 0);
v_isSharedCheck_2268_ = !lean_is_exclusive(v___x_2260_);
if (v_isSharedCheck_2268_ == 0)
{
v___x_2263_ = v___x_2260_;
v_isShared_2264_ = v_isSharedCheck_2268_;
goto v_resetjp_2262_;
}
else
{
lean_inc(v_a_2261_);
lean_dec(v___x_2260_);
v___x_2263_ = lean_box(0);
v_isShared_2264_ = v_isSharedCheck_2268_;
goto v_resetjp_2262_;
}
v_resetjp_2262_:
{
lean_object* v___x_2266_; 
if (v_isShared_2264_ == 0)
{
v___x_2266_ = v___x_2263_;
goto v_reusejp_2265_;
}
else
{
lean_object* v_reuseFailAlloc_2267_; 
v_reuseFailAlloc_2267_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2267_, 0, v_a_2261_);
v___x_2266_ = v_reuseFailAlloc_2267_;
goto v_reusejp_2265_;
}
v_reusejp_2265_:
{
return v___x_2266_;
}
}
}
else
{
lean_object* v_a_2269_; lean_object* v___x_2270_; lean_object* v___x_2271_; 
v_a_2269_ = lean_ctor_get(v___x_2260_, 0);
lean_inc(v_a_2269_);
lean_dec_ref_known(v___x_2260_, 1);
v___x_2270_ = ((lean_object*)(l_Lean_instToJsonPlugin_toJson___closed__0));
v___x_2271_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Plugin_fromJson_x3f_spec__1(v_data_2249_, v___x_2270_);
if (lean_obj_tag(v___x_2271_) == 0)
{
lean_object* v_a_2272_; lean_object* v___x_2274_; uint8_t v_isShared_2275_; uint8_t v_isSharedCheck_2279_; 
lean_dec(v_a_2269_);
v_a_2272_ = lean_ctor_get(v___x_2271_, 0);
v_isSharedCheck_2279_ = !lean_is_exclusive(v___x_2271_);
if (v_isSharedCheck_2279_ == 0)
{
v___x_2274_ = v___x_2271_;
v_isShared_2275_ = v_isSharedCheck_2279_;
goto v_resetjp_2273_;
}
else
{
lean_inc(v_a_2272_);
lean_dec(v___x_2271_);
v___x_2274_ = lean_box(0);
v_isShared_2275_ = v_isSharedCheck_2279_;
goto v_resetjp_2273_;
}
v_resetjp_2273_:
{
lean_object* v___x_2277_; 
if (v_isShared_2275_ == 0)
{
v___x_2277_ = v___x_2274_;
goto v_reusejp_2276_;
}
else
{
lean_object* v_reuseFailAlloc_2278_; 
v_reuseFailAlloc_2278_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2278_, 0, v_a_2272_);
v___x_2277_ = v_reuseFailAlloc_2278_;
goto v_reusejp_2276_;
}
v_reusejp_2276_:
{
return v___x_2277_;
}
}
}
else
{
lean_object* v_a_2280_; lean_object* v___x_2282_; uint8_t v_isShared_2283_; uint8_t v_isSharedCheck_2288_; 
v_a_2280_ = lean_ctor_get(v___x_2271_, 0);
v_isSharedCheck_2288_ = !lean_is_exclusive(v___x_2271_);
if (v_isSharedCheck_2288_ == 0)
{
v___x_2282_ = v___x_2271_;
v_isShared_2283_ = v_isSharedCheck_2288_;
goto v_resetjp_2281_;
}
else
{
lean_inc(v_a_2280_);
lean_dec(v___x_2271_);
v___x_2282_ = lean_box(0);
v_isShared_2283_ = v_isSharedCheck_2288_;
goto v_resetjp_2281_;
}
v_resetjp_2281_:
{
lean_object* v___x_2284_; lean_object* v___x_2286_; 
v___x_2284_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2284_, 0, v_a_2269_);
lean_ctor_set(v___x_2284_, 1, v_a_2280_);
if (v_isShared_2283_ == 0)
{
lean_ctor_set(v___x_2282_, 0, v___x_2284_);
v___x_2286_ = v___x_2282_;
goto v_reusejp_2285_;
}
else
{
lean_object* v_reuseFailAlloc_2287_; 
v_reuseFailAlloc_2287_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2287_, 0, v___x_2284_);
v___x_2286_ = v_reuseFailAlloc_2287_;
goto v_reusejp_2285_;
}
v_reusejp_2285_:
{
return v___x_2286_;
}
}
}
}
}
default: 
{
lean_object* v___x_2289_; 
lean_dec(v_data_2249_);
v___x_2289_ = ((lean_object*)(l_Lean_Plugin_fromJson_x3f___closed__1));
return v___x_2289_;
}
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprModuleSetup_repr_spec__4(lean_object* v_x_2292_, lean_object* v_x_2293_){
_start:
{
if (lean_obj_tag(v_x_2292_) == 0)
{
lean_object* v___x_2294_; 
v___x_2294_ = ((lean_object*)(l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1___closed__1));
return v___x_2294_;
}
else
{
lean_object* v_val_2295_; lean_object* v___x_2296_; uint8_t v___x_2297_; lean_object* v___x_2298_; lean_object* v___x_2299_; lean_object* v___x_2300_; 
v_val_2295_ = lean_ctor_get(v_x_2292_, 0);
v___x_2296_ = ((lean_object*)(l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1___closed__3));
v___x_2297_ = lean_unbox(v_val_2295_);
v___x_2298_ = l_Bool_repr___redArg(v___x_2297_);
v___x_2299_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2299_, 0, v___x_2296_);
lean_ctor_set(v___x_2299_, 1, v___x_2298_);
v___x_2300_ = l_Repr_addAppParen(v___x_2299_, v_x_2293_);
return v___x_2300_;
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprModuleSetup_repr_spec__4___boxed(lean_object* v_x_2301_, lean_object* v_x_2302_){
_start:
{
lean_object* v_res_2303_; 
v_res_2303_ = l_Option_repr___at___00Lean_instReprModuleSetup_repr_spec__4(v_x_2301_, v_x_2302_);
lean_dec(v_x_2302_);
lean_dec(v_x_2301_);
return v_res_2303_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Prod_repr___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__2_spec__4_spec__6(lean_object* v_x_2304_, lean_object* v_x_2305_, lean_object* v_x_2306_){
_start:
{
if (lean_obj_tag(v_x_2306_) == 0)
{
lean_dec(v_x_2304_);
return v_x_2305_;
}
else
{
lean_object* v_head_2307_; lean_object* v_tail_2308_; lean_object* v___x_2310_; uint8_t v_isShared_2311_; uint8_t v_isSharedCheck_2317_; 
v_head_2307_ = lean_ctor_get(v_x_2306_, 0);
v_tail_2308_ = lean_ctor_get(v_x_2306_, 1);
v_isSharedCheck_2317_ = !lean_is_exclusive(v_x_2306_);
if (v_isSharedCheck_2317_ == 0)
{
v___x_2310_ = v_x_2306_;
v_isShared_2311_ = v_isSharedCheck_2317_;
goto v_resetjp_2309_;
}
else
{
lean_inc(v_tail_2308_);
lean_inc(v_head_2307_);
lean_dec(v_x_2306_);
v___x_2310_ = lean_box(0);
v_isShared_2311_ = v_isSharedCheck_2317_;
goto v_resetjp_2309_;
}
v_resetjp_2309_:
{
lean_object* v___x_2313_; 
lean_inc(v_x_2304_);
if (v_isShared_2311_ == 0)
{
lean_ctor_set_tag(v___x_2310_, 5);
lean_ctor_set(v___x_2310_, 1, v_x_2304_);
lean_ctor_set(v___x_2310_, 0, v_x_2305_);
v___x_2313_ = v___x_2310_;
goto v_reusejp_2312_;
}
else
{
lean_object* v_reuseFailAlloc_2316_; 
v_reuseFailAlloc_2316_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2316_, 0, v_x_2305_);
lean_ctor_set(v_reuseFailAlloc_2316_, 1, v_x_2304_);
v___x_2313_ = v_reuseFailAlloc_2316_;
goto v_reusejp_2312_;
}
v_reusejp_2312_:
{
lean_object* v___x_2314_; 
v___x_2314_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2314_, 0, v___x_2313_);
lean_ctor_set(v___x_2314_, 1, v_head_2307_);
v_x_2305_ = v___x_2314_;
v_x_2306_ = v_tail_2308_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Prod_repr___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__2_spec__4(lean_object* v_x_2318_, lean_object* v_x_2319_){
_start:
{
if (lean_obj_tag(v_x_2318_) == 0)
{
lean_object* v___x_2320_; 
lean_dec(v_x_2319_);
v___x_2320_ = lean_box(0);
return v___x_2320_;
}
else
{
lean_object* v_tail_2321_; 
v_tail_2321_ = lean_ctor_get(v_x_2318_, 1);
if (lean_obj_tag(v_tail_2321_) == 0)
{
lean_object* v_head_2322_; 
lean_dec(v_x_2319_);
v_head_2322_ = lean_ctor_get(v_x_2318_, 0);
lean_inc(v_head_2322_);
lean_dec_ref_known(v_x_2318_, 2);
return v_head_2322_;
}
else
{
lean_object* v_head_2323_; lean_object* v___x_2324_; 
lean_inc(v_tail_2321_);
v_head_2323_ = lean_ctor_get(v_x_2318_, 0);
lean_inc(v_head_2323_);
lean_dec_ref_known(v_x_2318_, 2);
v___x_2324_ = l_List_foldl___at___00Std_Format_joinSep___at___00Prod_repr___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__2_spec__4_spec__6(v_x_2319_, v_head_2323_, v_tail_2321_);
return v___x_2324_;
}
}
}
}
static lean_object* _init_l_Prod_repr___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__2___redArg___closed__2(void){
_start:
{
lean_object* v___x_2327_; lean_object* v___x_2328_; 
v___x_2327_ = ((lean_object*)(l_Prod_repr___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__2___redArg___closed__0));
v___x_2328_ = lean_string_length(v___x_2327_);
return v___x_2328_;
}
}
static lean_object* _init_l_Prod_repr___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__2___redArg___closed__3(void){
_start:
{
lean_object* v___x_2329_; lean_object* v___x_2330_; 
v___x_2329_ = lean_obj_once(&l_Prod_repr___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__2___redArg___closed__2, &l_Prod_repr___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__2___redArg___closed__2_once, _init_l_Prod_repr___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__2___redArg___closed__2);
v___x_2330_ = lean_nat_to_int(v___x_2329_);
return v___x_2330_;
}
}
LEAN_EXPORT lean_object* l_Prod_repr___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__2___redArg(lean_object* v_x_2335_){
_start:
{
lean_object* v_fst_2336_; lean_object* v_snd_2337_; lean_object* v___x_2339_; uint8_t v_isShared_2340_; uint8_t v_isSharedCheck_2360_; 
v_fst_2336_ = lean_ctor_get(v_x_2335_, 0);
v_snd_2337_ = lean_ctor_get(v_x_2335_, 1);
v_isSharedCheck_2360_ = !lean_is_exclusive(v_x_2335_);
if (v_isSharedCheck_2360_ == 0)
{
v___x_2339_ = v_x_2335_;
v_isShared_2340_ = v_isSharedCheck_2360_;
goto v_resetjp_2338_;
}
else
{
lean_inc(v_snd_2337_);
lean_inc(v_fst_2336_);
lean_dec(v_x_2335_);
v___x_2339_ = lean_box(0);
v_isShared_2340_ = v_isSharedCheck_2360_;
goto v_resetjp_2338_;
}
v_resetjp_2338_:
{
lean_object* v___x_2341_; lean_object* v___x_2342_; lean_object* v___x_2343_; lean_object* v___x_2345_; 
v___x_2341_ = lean_unsigned_to_nat(0u);
v___x_2342_ = l_Lean_Name_reprPrec(v_fst_2336_, v___x_2341_);
v___x_2343_ = lean_box(0);
if (v_isShared_2340_ == 0)
{
lean_ctor_set_tag(v___x_2339_, 1);
lean_ctor_set(v___x_2339_, 1, v___x_2343_);
lean_ctor_set(v___x_2339_, 0, v___x_2342_);
v___x_2345_ = v___x_2339_;
goto v_reusejp_2344_;
}
else
{
lean_object* v_reuseFailAlloc_2359_; 
v_reuseFailAlloc_2359_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2359_, 0, v___x_2342_);
lean_ctor_set(v_reuseFailAlloc_2359_, 1, v___x_2343_);
v___x_2345_ = v_reuseFailAlloc_2359_;
goto v_reusejp_2344_;
}
v_reusejp_2344_:
{
lean_object* v___x_2346_; lean_object* v___x_2347_; lean_object* v___x_2348_; lean_object* v___x_2349_; lean_object* v___x_2350_; lean_object* v___x_2351_; lean_object* v___x_2352_; lean_object* v___x_2353_; lean_object* v___x_2354_; lean_object* v___x_2355_; lean_object* v___x_2356_; uint8_t v___x_2357_; lean_object* v___x_2358_; 
v___x_2346_ = l_Lean_instReprImportArtifacts_repr___redArg(v_snd_2337_);
v___x_2347_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2347_, 0, v___x_2346_);
lean_ctor_set(v___x_2347_, 1, v___x_2345_);
v___x_2348_ = l_List_reverse___redArg(v___x_2347_);
v___x_2349_ = ((lean_object*)(l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__1));
v___x_2350_ = l_Std_Format_joinSep___at___00Prod_repr___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__2_spec__4(v___x_2348_, v___x_2349_);
v___x_2351_ = lean_obj_once(&l_Prod_repr___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__2___redArg___closed__3, &l_Prod_repr___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__2___redArg___closed__3_once, _init_l_Prod_repr___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__2___redArg___closed__3);
v___x_2352_ = ((lean_object*)(l_Prod_repr___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__2___redArg___closed__4));
v___x_2353_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2353_, 0, v___x_2352_);
lean_ctor_set(v___x_2353_, 1, v___x_2350_);
v___x_2354_ = ((lean_object*)(l_Prod_repr___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__2___redArg___closed__5));
v___x_2355_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2355_, 0, v___x_2353_);
lean_ctor_set(v___x_2355_, 1, v___x_2354_);
v___x_2356_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2356_, 0, v___x_2351_);
lean_ctor_set(v___x_2356_, 1, v___x_2355_);
v___x_2357_ = 0;
v___x_2358_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2358_, 0, v___x_2356_);
lean_ctor_set_uint8(v___x_2358_, sizeof(void*)*1, v___x_2357_);
return v___x_2358_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__3_spec__6_spec__9(lean_object* v_x_2361_, lean_object* v_x_2362_, lean_object* v_x_2363_){
_start:
{
if (lean_obj_tag(v_x_2363_) == 0)
{
lean_dec(v_x_2361_);
return v_x_2362_;
}
else
{
lean_object* v_head_2364_; lean_object* v_tail_2365_; lean_object* v___x_2367_; uint8_t v_isShared_2368_; uint8_t v_isSharedCheck_2375_; 
v_head_2364_ = lean_ctor_get(v_x_2363_, 0);
v_tail_2365_ = lean_ctor_get(v_x_2363_, 1);
v_isSharedCheck_2375_ = !lean_is_exclusive(v_x_2363_);
if (v_isSharedCheck_2375_ == 0)
{
v___x_2367_ = v_x_2363_;
v_isShared_2368_ = v_isSharedCheck_2375_;
goto v_resetjp_2366_;
}
else
{
lean_inc(v_tail_2365_);
lean_inc(v_head_2364_);
lean_dec(v_x_2363_);
v___x_2367_ = lean_box(0);
v_isShared_2368_ = v_isSharedCheck_2375_;
goto v_resetjp_2366_;
}
v_resetjp_2366_:
{
lean_object* v___x_2370_; 
lean_inc(v_x_2361_);
if (v_isShared_2368_ == 0)
{
lean_ctor_set_tag(v___x_2367_, 5);
lean_ctor_set(v___x_2367_, 1, v_x_2361_);
lean_ctor_set(v___x_2367_, 0, v_x_2362_);
v___x_2370_ = v___x_2367_;
goto v_reusejp_2369_;
}
else
{
lean_object* v_reuseFailAlloc_2374_; 
v_reuseFailAlloc_2374_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2374_, 0, v_x_2362_);
lean_ctor_set(v_reuseFailAlloc_2374_, 1, v_x_2361_);
v___x_2370_ = v_reuseFailAlloc_2374_;
goto v_reusejp_2369_;
}
v_reusejp_2369_:
{
lean_object* v___x_2371_; lean_object* v___x_2372_; 
v___x_2371_ = l_Prod_repr___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__2___redArg(v_head_2364_);
v___x_2372_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2372_, 0, v___x_2370_);
lean_ctor_set(v___x_2372_, 1, v___x_2371_);
v_x_2362_ = v___x_2372_;
v_x_2363_ = v_tail_2365_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__3_spec__6(lean_object* v_x_2376_, lean_object* v_x_2377_, lean_object* v_x_2378_){
_start:
{
if (lean_obj_tag(v_x_2378_) == 0)
{
lean_dec(v_x_2376_);
return v_x_2377_;
}
else
{
lean_object* v_head_2379_; lean_object* v_tail_2380_; lean_object* v___x_2382_; uint8_t v_isShared_2383_; uint8_t v_isSharedCheck_2390_; 
v_head_2379_ = lean_ctor_get(v_x_2378_, 0);
v_tail_2380_ = lean_ctor_get(v_x_2378_, 1);
v_isSharedCheck_2390_ = !lean_is_exclusive(v_x_2378_);
if (v_isSharedCheck_2390_ == 0)
{
v___x_2382_ = v_x_2378_;
v_isShared_2383_ = v_isSharedCheck_2390_;
goto v_resetjp_2381_;
}
else
{
lean_inc(v_tail_2380_);
lean_inc(v_head_2379_);
lean_dec(v_x_2378_);
v___x_2382_ = lean_box(0);
v_isShared_2383_ = v_isSharedCheck_2390_;
goto v_resetjp_2381_;
}
v_resetjp_2381_:
{
lean_object* v___x_2385_; 
lean_inc(v_x_2376_);
if (v_isShared_2383_ == 0)
{
lean_ctor_set_tag(v___x_2382_, 5);
lean_ctor_set(v___x_2382_, 1, v_x_2376_);
lean_ctor_set(v___x_2382_, 0, v_x_2377_);
v___x_2385_ = v___x_2382_;
goto v_reusejp_2384_;
}
else
{
lean_object* v_reuseFailAlloc_2389_; 
v_reuseFailAlloc_2389_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2389_, 0, v_x_2377_);
lean_ctor_set(v_reuseFailAlloc_2389_, 1, v_x_2376_);
v___x_2385_ = v_reuseFailAlloc_2389_;
goto v_reusejp_2384_;
}
v_reusejp_2384_:
{
lean_object* v___x_2386_; lean_object* v___x_2387_; lean_object* v___x_2388_; 
v___x_2386_ = l_Prod_repr___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__2___redArg(v_head_2379_);
v___x_2387_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2387_, 0, v___x_2385_);
lean_ctor_set(v___x_2387_, 1, v___x_2386_);
v___x_2388_ = l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__3_spec__6_spec__9(v_x_2376_, v___x_2387_, v_tail_2380_);
return v___x_2388_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__3(lean_object* v_x_2391_, lean_object* v_x_2392_){
_start:
{
if (lean_obj_tag(v_x_2391_) == 0)
{
lean_object* v___x_2393_; 
lean_dec(v_x_2392_);
v___x_2393_ = lean_box(0);
return v___x_2393_;
}
else
{
lean_object* v_tail_2394_; 
v_tail_2394_ = lean_ctor_get(v_x_2391_, 1);
if (lean_obj_tag(v_tail_2394_) == 0)
{
lean_object* v_head_2395_; lean_object* v___x_2396_; 
lean_dec(v_x_2392_);
v_head_2395_ = lean_ctor_get(v_x_2391_, 0);
lean_inc(v_head_2395_);
lean_dec_ref_known(v_x_2391_, 2);
v___x_2396_ = l_Prod_repr___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__2___redArg(v_head_2395_);
return v___x_2396_;
}
else
{
lean_object* v_head_2397_; lean_object* v___x_2398_; lean_object* v___x_2399_; 
lean_inc(v_tail_2394_);
v_head_2397_ = lean_ctor_get(v_x_2391_, 0);
lean_inc(v_head_2397_);
lean_dec_ref_known(v_x_2391_, 2);
v___x_2398_ = l_Prod_repr___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__2___redArg(v_head_2397_);
v___x_2399_ = l_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__3_spec__6(v_x_2392_, v___x_2398_, v_tail_2394_);
return v___x_2399_;
}
}
}
}
static lean_object* _init_l_List_repr___at___00Lean_instReprModuleSetup_repr_spec__2___redArg___closed__3(void){
_start:
{
lean_object* v___x_2404_; lean_object* v___x_2405_; 
v___x_2404_ = ((lean_object*)(l_List_repr___at___00Lean_instReprModuleSetup_repr_spec__2___redArg___closed__2));
v___x_2405_ = lean_string_length(v___x_2404_);
return v___x_2405_;
}
}
static lean_object* _init_l_List_repr___at___00Lean_instReprModuleSetup_repr_spec__2___redArg___closed__4(void){
_start:
{
lean_object* v___x_2406_; lean_object* v___x_2407_; 
v___x_2406_ = lean_obj_once(&l_List_repr___at___00Lean_instReprModuleSetup_repr_spec__2___redArg___closed__3, &l_List_repr___at___00Lean_instReprModuleSetup_repr_spec__2___redArg___closed__3_once, _init_l_List_repr___at___00Lean_instReprModuleSetup_repr_spec__2___redArg___closed__3);
v___x_2407_ = lean_nat_to_int(v___x_2406_);
return v___x_2407_;
}
}
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_instReprModuleSetup_repr_spec__2___redArg(lean_object* v_a_2410_){
_start:
{
if (lean_obj_tag(v_a_2410_) == 0)
{
lean_object* v___x_2411_; 
v___x_2411_ = ((lean_object*)(l_List_repr___at___00Lean_instReprModuleSetup_repr_spec__2___redArg___closed__1));
return v___x_2411_;
}
else
{
lean_object* v___x_2412_; lean_object* v___x_2413_; lean_object* v___x_2414_; lean_object* v___x_2415_; lean_object* v___x_2416_; lean_object* v___x_2417_; lean_object* v___x_2418_; lean_object* v___x_2419_; uint8_t v___x_2420_; lean_object* v___x_2421_; 
v___x_2412_ = ((lean_object*)(l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__1));
v___x_2413_ = l_Std_Format_joinSep___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__3(v_a_2410_, v___x_2412_);
v___x_2414_ = lean_obj_once(&l_List_repr___at___00Lean_instReprModuleSetup_repr_spec__2___redArg___closed__4, &l_List_repr___at___00Lean_instReprModuleSetup_repr_spec__2___redArg___closed__4_once, _init_l_List_repr___at___00Lean_instReprModuleSetup_repr_spec__2___redArg___closed__4);
v___x_2415_ = ((lean_object*)(l_List_repr___at___00Lean_instReprModuleSetup_repr_spec__2___redArg___closed__5));
v___x_2416_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2416_, 0, v___x_2415_);
lean_ctor_set(v___x_2416_, 1, v___x_2413_);
v___x_2417_ = ((lean_object*)(l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__6));
v___x_2418_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2418_, 0, v___x_2416_);
lean_ctor_set(v___x_2418_, 1, v___x_2417_);
v___x_2419_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2419_, 0, v___x_2414_);
lean_ctor_set(v___x_2419_, 1, v___x_2418_);
v___x_2420_ = 0;
v___x_2421_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2421_, 0, v___x_2419_);
lean_ctor_set_uint8(v___x_2421_, sizeof(void*)*1, v___x_2420_);
return v___x_2421_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___at___00Lean_instReprModuleSetup_repr_spec__1(lean_object* v_init_2422_, lean_object* v_x_2423_){
_start:
{
if (lean_obj_tag(v_x_2423_) == 0)
{
lean_object* v_k_2424_; lean_object* v_v_2425_; lean_object* v_l_2426_; lean_object* v_r_2427_; lean_object* v___x_2428_; lean_object* v___x_2429_; lean_object* v___x_2430_; 
v_k_2424_ = lean_ctor_get(v_x_2423_, 1);
v_v_2425_ = lean_ctor_get(v_x_2423_, 2);
v_l_2426_ = lean_ctor_get(v_x_2423_, 3);
v_r_2427_ = lean_ctor_get(v_x_2423_, 4);
v___x_2428_ = l_Std_DTreeMap_Internal_Impl_foldrM___at___00Lean_instReprModuleSetup_repr_spec__1(v_init_2422_, v_r_2427_);
lean_inc(v_v_2425_);
lean_inc(v_k_2424_);
v___x_2429_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2429_, 0, v_k_2424_);
lean_ctor_set(v___x_2429_, 1, v_v_2425_);
v___x_2430_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2430_, 0, v___x_2429_);
lean_ctor_set(v___x_2430_, 1, v___x_2428_);
v_init_2422_ = v___x_2430_;
v_x_2423_ = v_l_2426_;
goto _start;
}
else
{
return v_init_2422_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___at___00Lean_instReprModuleSetup_repr_spec__1___boxed(lean_object* v_init_2432_, lean_object* v_x_2433_){
_start:
{
lean_object* v_res_2434_; 
v_res_2434_ = l_Std_DTreeMap_Internal_Impl_foldrM___at___00Lean_instReprModuleSetup_repr_spec__1(v_init_2432_, v_x_2433_);
lean_dec(v_x_2433_);
return v_res_2434_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_instReprModuleSetup_repr_spec__3_spec__5_spec__9_spec__12(lean_object* v_x_2435_, lean_object* v_x_2436_, lean_object* v_x_2437_){
_start:
{
if (lean_obj_tag(v_x_2437_) == 0)
{
lean_dec(v_x_2435_);
return v_x_2436_;
}
else
{
lean_object* v_head_2438_; lean_object* v_tail_2439_; lean_object* v___x_2441_; uint8_t v_isShared_2442_; uint8_t v_isSharedCheck_2449_; 
v_head_2438_ = lean_ctor_get(v_x_2437_, 0);
v_tail_2439_ = lean_ctor_get(v_x_2437_, 1);
v_isSharedCheck_2449_ = !lean_is_exclusive(v_x_2437_);
if (v_isSharedCheck_2449_ == 0)
{
v___x_2441_ = v_x_2437_;
v_isShared_2442_ = v_isSharedCheck_2449_;
goto v_resetjp_2440_;
}
else
{
lean_inc(v_tail_2439_);
lean_inc(v_head_2438_);
lean_dec(v_x_2437_);
v___x_2441_ = lean_box(0);
v_isShared_2442_ = v_isSharedCheck_2449_;
goto v_resetjp_2440_;
}
v_resetjp_2440_:
{
lean_object* v___x_2444_; 
lean_inc(v_x_2435_);
if (v_isShared_2442_ == 0)
{
lean_ctor_set_tag(v___x_2441_, 5);
lean_ctor_set(v___x_2441_, 1, v_x_2435_);
lean_ctor_set(v___x_2441_, 0, v_x_2436_);
v___x_2444_ = v___x_2441_;
goto v_reusejp_2443_;
}
else
{
lean_object* v_reuseFailAlloc_2448_; 
v_reuseFailAlloc_2448_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2448_, 0, v_x_2436_);
lean_ctor_set(v_reuseFailAlloc_2448_, 1, v_x_2435_);
v___x_2444_ = v_reuseFailAlloc_2448_;
goto v_reusejp_2443_;
}
v_reusejp_2443_:
{
lean_object* v___x_2445_; lean_object* v___x_2446_; 
v___x_2445_ = l_Lean_instReprPlugin_repr___redArg(v_head_2438_);
v___x_2446_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2446_, 0, v___x_2444_);
lean_ctor_set(v___x_2446_, 1, v___x_2445_);
v_x_2436_ = v___x_2446_;
v_x_2437_ = v_tail_2439_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_instReprModuleSetup_repr_spec__3_spec__5_spec__9(lean_object* v_x_2450_, lean_object* v_x_2451_, lean_object* v_x_2452_){
_start:
{
if (lean_obj_tag(v_x_2452_) == 0)
{
lean_dec(v_x_2450_);
return v_x_2451_;
}
else
{
lean_object* v_head_2453_; lean_object* v_tail_2454_; lean_object* v___x_2456_; uint8_t v_isShared_2457_; uint8_t v_isSharedCheck_2464_; 
v_head_2453_ = lean_ctor_get(v_x_2452_, 0);
v_tail_2454_ = lean_ctor_get(v_x_2452_, 1);
v_isSharedCheck_2464_ = !lean_is_exclusive(v_x_2452_);
if (v_isSharedCheck_2464_ == 0)
{
v___x_2456_ = v_x_2452_;
v_isShared_2457_ = v_isSharedCheck_2464_;
goto v_resetjp_2455_;
}
else
{
lean_inc(v_tail_2454_);
lean_inc(v_head_2453_);
lean_dec(v_x_2452_);
v___x_2456_ = lean_box(0);
v_isShared_2457_ = v_isSharedCheck_2464_;
goto v_resetjp_2455_;
}
v_resetjp_2455_:
{
lean_object* v___x_2459_; 
lean_inc(v_x_2450_);
if (v_isShared_2457_ == 0)
{
lean_ctor_set_tag(v___x_2456_, 5);
lean_ctor_set(v___x_2456_, 1, v_x_2450_);
lean_ctor_set(v___x_2456_, 0, v_x_2451_);
v___x_2459_ = v___x_2456_;
goto v_reusejp_2458_;
}
else
{
lean_object* v_reuseFailAlloc_2463_; 
v_reuseFailAlloc_2463_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2463_, 0, v_x_2451_);
lean_ctor_set(v_reuseFailAlloc_2463_, 1, v_x_2450_);
v___x_2459_ = v_reuseFailAlloc_2463_;
goto v_reusejp_2458_;
}
v_reusejp_2458_:
{
lean_object* v___x_2460_; lean_object* v___x_2461_; lean_object* v___x_2462_; 
v___x_2460_ = l_Lean_instReprPlugin_repr___redArg(v_head_2453_);
v___x_2461_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2461_, 0, v___x_2459_);
lean_ctor_set(v___x_2461_, 1, v___x_2460_);
v___x_2462_ = l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_instReprModuleSetup_repr_spec__3_spec__5_spec__9_spec__12(v_x_2450_, v___x_2461_, v_tail_2454_);
return v___x_2462_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_instReprModuleSetup_repr_spec__3_spec__5(lean_object* v_x_2465_, lean_object* v_x_2466_){
_start:
{
if (lean_obj_tag(v_x_2465_) == 0)
{
lean_object* v___x_2467_; 
lean_dec(v_x_2466_);
v___x_2467_ = lean_box(0);
return v___x_2467_;
}
else
{
lean_object* v_tail_2468_; 
v_tail_2468_ = lean_ctor_get(v_x_2465_, 1);
if (lean_obj_tag(v_tail_2468_) == 0)
{
lean_object* v_head_2469_; lean_object* v___x_2470_; 
lean_dec(v_x_2466_);
v_head_2469_ = lean_ctor_get(v_x_2465_, 0);
lean_inc(v_head_2469_);
lean_dec_ref_known(v_x_2465_, 2);
v___x_2470_ = l_Lean_instReprPlugin_repr___redArg(v_head_2469_);
return v___x_2470_;
}
else
{
lean_object* v_head_2471_; lean_object* v___x_2472_; lean_object* v___x_2473_; 
lean_inc(v_tail_2468_);
v_head_2471_ = lean_ctor_get(v_x_2465_, 0);
lean_inc(v_head_2471_);
lean_dec_ref_known(v_x_2465_, 2);
v___x_2472_ = l_Lean_instReprPlugin_repr___redArg(v_head_2471_);
v___x_2473_ = l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_instReprModuleSetup_repr_spec__3_spec__5_spec__9(v_x_2466_, v___x_2472_, v_tail_2468_);
return v___x_2473_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_repr___at___00Lean_instReprModuleSetup_repr_spec__3(lean_object* v_xs_2474_){
_start:
{
lean_object* v___x_2475_; lean_object* v___x_2476_; uint8_t v___x_2477_; 
v___x_2475_ = lean_array_get_size(v_xs_2474_);
v___x_2476_ = lean_unsigned_to_nat(0u);
v___x_2477_ = lean_nat_dec_eq(v___x_2475_, v___x_2476_);
if (v___x_2477_ == 0)
{
lean_object* v___x_2478_; lean_object* v___x_2479_; lean_object* v___x_2480_; lean_object* v___x_2481_; lean_object* v___x_2482_; lean_object* v___x_2483_; lean_object* v___x_2484_; lean_object* v___x_2485_; lean_object* v___x_2486_; lean_object* v___x_2487_; 
v___x_2478_ = lean_array_to_list(v_xs_2474_);
v___x_2479_ = ((lean_object*)(l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__1));
v___x_2480_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lean_instReprModuleSetup_repr_spec__3_spec__5(v___x_2478_, v___x_2479_);
v___x_2481_ = lean_obj_once(&l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__4, &l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__4_once, _init_l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__4);
v___x_2482_ = ((lean_object*)(l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__5));
v___x_2483_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2483_, 0, v___x_2482_);
lean_ctor_set(v___x_2483_, 1, v___x_2480_);
v___x_2484_ = ((lean_object*)(l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__6));
v___x_2485_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2485_, 0, v___x_2483_);
lean_ctor_set(v___x_2485_, 1, v___x_2484_);
v___x_2486_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2486_, 0, v___x_2481_);
lean_ctor_set(v___x_2486_, 1, v___x_2485_);
v___x_2487_ = l_Std_Format_fill(v___x_2486_);
return v___x_2487_;
}
else
{
lean_object* v___x_2488_; 
lean_dec_ref(v_xs_2474_);
v___x_2488_ = ((lean_object*)(l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0___closed__8));
return v___x_2488_;
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprModuleSetup_repr_spec__0(lean_object* v_x_2489_, lean_object* v_x_2490_){
_start:
{
if (lean_obj_tag(v_x_2489_) == 0)
{
lean_object* v___x_2491_; 
v___x_2491_ = ((lean_object*)(l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1___closed__1));
return v___x_2491_;
}
else
{
lean_object* v_val_2492_; lean_object* v___x_2493_; lean_object* v___x_2494_; lean_object* v___x_2495_; lean_object* v___x_2496_; 
v_val_2492_ = lean_ctor_get(v_x_2489_, 0);
lean_inc(v_val_2492_);
lean_dec_ref_known(v_x_2489_, 1);
v___x_2493_ = ((lean_object*)(l_Option_repr___at___00Lean_instReprImportArtifacts_repr_spec__1___closed__3));
v___x_2494_ = l_Array_repr___at___00Lean_instReprModuleHeader_repr_spec__0(v_val_2492_);
v___x_2495_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2495_, 0, v___x_2493_);
lean_ctor_set(v___x_2495_, 1, v___x_2494_);
v___x_2496_ = l_Repr_addAppParen(v___x_2495_, v_x_2490_);
return v___x_2496_;
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprModuleSetup_repr_spec__0___boxed(lean_object* v_x_2497_, lean_object* v_x_2498_){
_start:
{
lean_object* v_res_2499_; 
v_res_2499_ = l_Option_repr___at___00Lean_instReprModuleSetup_repr_spec__0(v_x_2497_, v_x_2498_);
lean_dec(v_x_2498_);
return v_res_2499_;
}
}
static lean_object* _init_l_Lean_instReprModuleSetup_repr___redArg___closed__20(void){
_start:
{
lean_object* v___x_2533_; lean_object* v___x_2534_; 
v___x_2533_ = lean_unsigned_to_nat(22u);
v___x_2534_ = lean_nat_to_int(v___x_2533_);
return v___x_2534_;
}
}
static lean_object* _init_l_Lean_instReprModuleSetup_repr___redArg___closed__23(void){
_start:
{
lean_object* v___x_2538_; lean_object* v___x_2539_; 
v___x_2538_ = lean_unsigned_to_nat(20u);
v___x_2539_ = lean_nat_to_int(v___x_2538_);
return v___x_2539_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprModuleSetup_repr___redArg(lean_object* v_x_2540_){
_start:
{
lean_object* v_name_2541_; lean_object* v_package_x3f_2542_; uint8_t v_isModule_2543_; lean_object* v_imports_x3f_2544_; lean_object* v_importArts_2545_; lean_object* v_dynlibs_2546_; lean_object* v_plugins_2547_; lean_object* v_options_2548_; uint8_t v_importArtsComplete_2549_; lean_object* v_toolchainByName_x3f_2550_; lean_object* v___x_2551_; lean_object* v___x_2552_; lean_object* v___x_2553_; lean_object* v___x_2554_; lean_object* v___x_2555_; lean_object* v___x_2556_; uint8_t v___x_2557_; lean_object* v___x_2558_; lean_object* v___x_2559_; lean_object* v___x_2560_; lean_object* v___x_2561_; lean_object* v___x_2562_; lean_object* v___x_2563_; lean_object* v___x_2564_; lean_object* v___x_2565_; lean_object* v___x_2566_; lean_object* v___x_2567_; lean_object* v___x_2568_; lean_object* v___x_2569_; lean_object* v___x_2570_; lean_object* v___x_2571_; lean_object* v___x_2572_; lean_object* v___x_2573_; lean_object* v___x_2574_; lean_object* v___x_2575_; lean_object* v___x_2576_; lean_object* v___x_2577_; lean_object* v___x_2578_; lean_object* v___x_2579_; lean_object* v___x_2580_; lean_object* v___x_2581_; lean_object* v___x_2582_; lean_object* v___x_2583_; lean_object* v___x_2584_; lean_object* v___x_2585_; lean_object* v___x_2586_; lean_object* v___x_2587_; lean_object* v___x_2588_; lean_object* v___x_2589_; lean_object* v___x_2590_; lean_object* v___x_2591_; lean_object* v___x_2592_; lean_object* v___x_2593_; lean_object* v___x_2594_; lean_object* v___x_2595_; lean_object* v___x_2596_; lean_object* v___x_2597_; lean_object* v___x_2598_; lean_object* v___x_2599_; lean_object* v___x_2600_; lean_object* v___x_2601_; lean_object* v___x_2602_; lean_object* v___x_2603_; lean_object* v___x_2604_; lean_object* v___x_2605_; lean_object* v___x_2606_; lean_object* v___x_2607_; lean_object* v___x_2608_; lean_object* v___x_2609_; lean_object* v___x_2610_; lean_object* v___x_2611_; lean_object* v___x_2612_; lean_object* v___x_2613_; lean_object* v___x_2614_; lean_object* v___x_2615_; lean_object* v___x_2616_; lean_object* v___x_2617_; lean_object* v___x_2618_; lean_object* v___x_2619_; lean_object* v___x_2620_; lean_object* v___x_2621_; lean_object* v___x_2622_; lean_object* v___x_2623_; lean_object* v___x_2624_; lean_object* v___x_2625_; lean_object* v___x_2626_; lean_object* v___x_2627_; lean_object* v___x_2628_; lean_object* v___x_2629_; lean_object* v___x_2630_; lean_object* v___x_2631_; lean_object* v___x_2632_; lean_object* v___x_2633_; lean_object* v___x_2634_; lean_object* v___x_2635_; lean_object* v___x_2636_; lean_object* v___x_2637_; lean_object* v___x_2638_; lean_object* v___x_2639_; lean_object* v___x_2640_; lean_object* v___x_2641_; lean_object* v___x_2642_; lean_object* v___x_2643_; lean_object* v___x_2644_; lean_object* v___x_2645_; lean_object* v___x_2646_; lean_object* v___x_2647_; lean_object* v___x_2648_; lean_object* v___x_2649_; lean_object* v___x_2650_; lean_object* v___x_2651_; lean_object* v___x_2652_; lean_object* v___x_2653_; lean_object* v___x_2654_; lean_object* v___x_2655_; lean_object* v___x_2656_; lean_object* v___x_2657_; lean_object* v___x_2658_; lean_object* v___x_2659_; 
v_name_2541_ = lean_ctor_get(v_x_2540_, 0);
lean_inc(v_name_2541_);
v_package_x3f_2542_ = lean_ctor_get(v_x_2540_, 1);
lean_inc(v_package_x3f_2542_);
v_isModule_2543_ = lean_ctor_get_uint8(v_x_2540_, sizeof(void*)*8);
v_imports_x3f_2544_ = lean_ctor_get(v_x_2540_, 2);
lean_inc(v_imports_x3f_2544_);
v_importArts_2545_ = lean_ctor_get(v_x_2540_, 3);
lean_inc(v_importArts_2545_);
v_dynlibs_2546_ = lean_ctor_get(v_x_2540_, 4);
lean_inc_ref(v_dynlibs_2546_);
v_plugins_2547_ = lean_ctor_get(v_x_2540_, 5);
lean_inc_ref(v_plugins_2547_);
v_options_2548_ = lean_ctor_get(v_x_2540_, 6);
lean_inc(v_options_2548_);
v_importArtsComplete_2549_ = lean_ctor_get_uint8(v_x_2540_, sizeof(void*)*8 + 1);
v_toolchainByName_x3f_2550_ = lean_ctor_get(v_x_2540_, 7);
lean_inc(v_toolchainByName_x3f_2550_);
lean_dec_ref(v_x_2540_);
v___x_2551_ = ((lean_object*)(l_Lean_instReprImport_repr___redArg___closed__5));
v___x_2552_ = ((lean_object*)(l_Lean_instReprModuleSetup_repr___redArg___closed__3));
v___x_2553_ = lean_obj_once(&l_Lean_instReprPlugin_repr___redArg___closed__4, &l_Lean_instReprPlugin_repr___redArg___closed__4_once, _init_l_Lean_instReprPlugin_repr___redArg___closed__4);
v___x_2554_ = lean_unsigned_to_nat(0u);
v___x_2555_ = l_Lean_Name_reprPrec(v_name_2541_, v___x_2554_);
v___x_2556_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2556_, 0, v___x_2553_);
lean_ctor_set(v___x_2556_, 1, v___x_2555_);
v___x_2557_ = 0;
v___x_2558_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2558_, 0, v___x_2556_);
lean_ctor_set_uint8(v___x_2558_, sizeof(void*)*1, v___x_2557_);
v___x_2559_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2559_, 0, v___x_2552_);
lean_ctor_set(v___x_2559_, 1, v___x_2558_);
v___x_2560_ = ((lean_object*)(l_Lean_instReprImport_repr___redArg___closed__9));
v___x_2561_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2561_, 0, v___x_2559_);
lean_ctor_set(v___x_2561_, 1, v___x_2560_);
v___x_2562_ = lean_box(1);
v___x_2563_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2563_, 0, v___x_2561_);
lean_ctor_set(v___x_2563_, 1, v___x_2562_);
v___x_2564_ = ((lean_object*)(l_Lean_instReprModuleSetup_repr___redArg___closed__5));
v___x_2565_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2565_, 0, v___x_2563_);
lean_ctor_set(v___x_2565_, 1, v___x_2564_);
v___x_2566_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2566_, 0, v___x_2565_);
lean_ctor_set(v___x_2566_, 1, v___x_2551_);
v___x_2567_ = lean_obj_once(&l_Lean_instReprModuleHeader_repr___redArg___closed__7, &l_Lean_instReprModuleHeader_repr___redArg___closed__7_once, _init_l_Lean_instReprModuleHeader_repr___redArg___closed__7);
v___x_2568_ = l_Option_repr___at___00Lean_instReprPlugin_repr_spec__0(v_package_x3f_2542_, v___x_2554_);
v___x_2569_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2569_, 0, v___x_2567_);
lean_ctor_set(v___x_2569_, 1, v___x_2568_);
v___x_2570_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2570_, 0, v___x_2569_);
lean_ctor_set_uint8(v___x_2570_, sizeof(void*)*1, v___x_2557_);
v___x_2571_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2571_, 0, v___x_2566_);
lean_ctor_set(v___x_2571_, 1, v___x_2570_);
v___x_2572_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2572_, 0, v___x_2571_);
lean_ctor_set(v___x_2572_, 1, v___x_2560_);
v___x_2573_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2573_, 0, v___x_2572_);
lean_ctor_set(v___x_2573_, 1, v___x_2562_);
v___x_2574_ = ((lean_object*)(l_Lean_instReprModuleHeader_repr___redArg___closed__6));
v___x_2575_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2575_, 0, v___x_2573_);
lean_ctor_set(v___x_2575_, 1, v___x_2574_);
v___x_2576_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2576_, 0, v___x_2575_);
lean_ctor_set(v___x_2576_, 1, v___x_2551_);
v___x_2577_ = l_Bool_repr___redArg(v_isModule_2543_);
v___x_2578_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2578_, 0, v___x_2567_);
lean_ctor_set(v___x_2578_, 1, v___x_2577_);
v___x_2579_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2579_, 0, v___x_2578_);
lean_ctor_set_uint8(v___x_2579_, sizeof(void*)*1, v___x_2557_);
v___x_2580_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2580_, 0, v___x_2576_);
lean_ctor_set(v___x_2580_, 1, v___x_2579_);
v___x_2581_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2581_, 0, v___x_2580_);
lean_ctor_set(v___x_2581_, 1, v___x_2560_);
v___x_2582_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2582_, 0, v___x_2581_);
lean_ctor_set(v___x_2582_, 1, v___x_2562_);
v___x_2583_ = ((lean_object*)(l_Lean_instReprModuleSetup_repr___redArg___closed__7));
v___x_2584_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2584_, 0, v___x_2582_);
lean_ctor_set(v___x_2584_, 1, v___x_2583_);
v___x_2585_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2585_, 0, v___x_2584_);
lean_ctor_set(v___x_2585_, 1, v___x_2551_);
v___x_2586_ = l_Option_repr___at___00Lean_instReprModuleSetup_repr_spec__0(v_imports_x3f_2544_, v___x_2554_);
v___x_2587_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2587_, 0, v___x_2567_);
lean_ctor_set(v___x_2587_, 1, v___x_2586_);
v___x_2588_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2588_, 0, v___x_2587_);
lean_ctor_set_uint8(v___x_2588_, sizeof(void*)*1, v___x_2557_);
v___x_2589_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2589_, 0, v___x_2585_);
lean_ctor_set(v___x_2589_, 1, v___x_2588_);
v___x_2590_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2590_, 0, v___x_2589_);
lean_ctor_set(v___x_2590_, 1, v___x_2560_);
v___x_2591_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2591_, 0, v___x_2590_);
lean_ctor_set(v___x_2591_, 1, v___x_2562_);
v___x_2592_ = ((lean_object*)(l_Lean_instReprModuleSetup_repr___redArg___closed__9));
v___x_2593_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2593_, 0, v___x_2591_);
lean_ctor_set(v___x_2593_, 1, v___x_2592_);
v___x_2594_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2594_, 0, v___x_2593_);
lean_ctor_set(v___x_2594_, 1, v___x_2551_);
v___x_2595_ = lean_obj_once(&l_Lean_instReprImport_repr___redArg___closed__15, &l_Lean_instReprImport_repr___redArg___closed__15_once, _init_l_Lean_instReprImport_repr___redArg___closed__15);
v___x_2596_ = ((lean_object*)(l_Lean_instReprModuleSetup_repr___redArg___closed__11));
v___x_2597_ = lean_box(0);
v___x_2598_ = l_Std_DTreeMap_Internal_Impl_foldrM___at___00Lean_instReprModuleSetup_repr_spec__1(v___x_2597_, v_importArts_2545_);
lean_dec(v_importArts_2545_);
v___x_2599_ = l_List_repr___at___00Lean_instReprModuleSetup_repr_spec__2___redArg(v___x_2598_);
v___x_2600_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2600_, 0, v___x_2596_);
lean_ctor_set(v___x_2600_, 1, v___x_2599_);
v___x_2601_ = l_Repr_addAppParen(v___x_2600_, v___x_2554_);
v___x_2602_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2602_, 0, v___x_2595_);
lean_ctor_set(v___x_2602_, 1, v___x_2601_);
v___x_2603_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2603_, 0, v___x_2602_);
lean_ctor_set_uint8(v___x_2603_, sizeof(void*)*1, v___x_2557_);
v___x_2604_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2604_, 0, v___x_2594_);
lean_ctor_set(v___x_2604_, 1, v___x_2603_);
v___x_2605_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2605_, 0, v___x_2604_);
lean_ctor_set(v___x_2605_, 1, v___x_2560_);
v___x_2606_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2606_, 0, v___x_2605_);
lean_ctor_set(v___x_2606_, 1, v___x_2562_);
v___x_2607_ = ((lean_object*)(l_Lean_instReprModuleSetup_repr___redArg___closed__13));
v___x_2608_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2608_, 0, v___x_2606_);
lean_ctor_set(v___x_2608_, 1, v___x_2607_);
v___x_2609_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2609_, 0, v___x_2608_);
lean_ctor_set(v___x_2609_, 1, v___x_2551_);
v___x_2610_ = lean_obj_once(&l_Lean_instReprModuleHeader_repr___redArg___closed__4, &l_Lean_instReprModuleHeader_repr___redArg___closed__4_once, _init_l_Lean_instReprModuleHeader_repr___redArg___closed__4);
v___x_2611_ = l_Array_repr___at___00Array_repr___at___00Lean_instReprImportArtifacts_repr_spec__0_spec__0(v_dynlibs_2546_);
v___x_2612_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2612_, 0, v___x_2610_);
lean_ctor_set(v___x_2612_, 1, v___x_2611_);
v___x_2613_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2613_, 0, v___x_2612_);
lean_ctor_set_uint8(v___x_2613_, sizeof(void*)*1, v___x_2557_);
v___x_2614_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2614_, 0, v___x_2609_);
lean_ctor_set(v___x_2614_, 1, v___x_2613_);
v___x_2615_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2615_, 0, v___x_2614_);
lean_ctor_set(v___x_2615_, 1, v___x_2560_);
v___x_2616_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2616_, 0, v___x_2615_);
lean_ctor_set(v___x_2616_, 1, v___x_2562_);
v___x_2617_ = ((lean_object*)(l_Lean_instReprModuleSetup_repr___redArg___closed__15));
v___x_2618_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2618_, 0, v___x_2616_);
lean_ctor_set(v___x_2618_, 1, v___x_2617_);
v___x_2619_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2619_, 0, v___x_2618_);
lean_ctor_set(v___x_2619_, 1, v___x_2551_);
v___x_2620_ = l_Array_repr___at___00Lean_instReprModuleSetup_repr_spec__3(v_plugins_2547_);
v___x_2621_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2621_, 0, v___x_2610_);
lean_ctor_set(v___x_2621_, 1, v___x_2620_);
v___x_2622_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2622_, 0, v___x_2621_);
lean_ctor_set_uint8(v___x_2622_, sizeof(void*)*1, v___x_2557_);
v___x_2623_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2623_, 0, v___x_2619_);
lean_ctor_set(v___x_2623_, 1, v___x_2622_);
v___x_2624_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2624_, 0, v___x_2623_);
lean_ctor_set(v___x_2624_, 1, v___x_2560_);
v___x_2625_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2625_, 0, v___x_2624_);
lean_ctor_set(v___x_2625_, 1, v___x_2562_);
v___x_2626_ = ((lean_object*)(l_Lean_instReprModuleSetup_repr___redArg___closed__17));
v___x_2627_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2627_, 0, v___x_2625_);
lean_ctor_set(v___x_2627_, 1, v___x_2626_);
v___x_2628_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2628_, 0, v___x_2627_);
lean_ctor_set(v___x_2628_, 1, v___x_2551_);
v___x_2629_ = l_Lean_instReprLeanOptions_repr___redArg(v_options_2548_);
lean_dec(v_options_2548_);
v___x_2630_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2630_, 0, v___x_2610_);
lean_ctor_set(v___x_2630_, 1, v___x_2629_);
v___x_2631_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2631_, 0, v___x_2630_);
lean_ctor_set_uint8(v___x_2631_, sizeof(void*)*1, v___x_2557_);
v___x_2632_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2632_, 0, v___x_2628_);
lean_ctor_set(v___x_2632_, 1, v___x_2631_);
v___x_2633_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2633_, 0, v___x_2632_);
lean_ctor_set(v___x_2633_, 1, v___x_2560_);
v___x_2634_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2634_, 0, v___x_2633_);
lean_ctor_set(v___x_2634_, 1, v___x_2562_);
v___x_2635_ = ((lean_object*)(l_Lean_instReprModuleSetup_repr___redArg___closed__19));
v___x_2636_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2636_, 0, v___x_2634_);
lean_ctor_set(v___x_2636_, 1, v___x_2635_);
v___x_2637_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2637_, 0, v___x_2636_);
lean_ctor_set(v___x_2637_, 1, v___x_2551_);
v___x_2638_ = lean_obj_once(&l_Lean_instReprModuleSetup_repr___redArg___closed__20, &l_Lean_instReprModuleSetup_repr___redArg___closed__20_once, _init_l_Lean_instReprModuleSetup_repr___redArg___closed__20);
v___x_2639_ = l_Bool_repr___redArg(v_importArtsComplete_2549_);
v___x_2640_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2640_, 0, v___x_2638_);
lean_ctor_set(v___x_2640_, 1, v___x_2639_);
v___x_2641_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2641_, 0, v___x_2640_);
lean_ctor_set_uint8(v___x_2641_, sizeof(void*)*1, v___x_2557_);
v___x_2642_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2642_, 0, v___x_2637_);
lean_ctor_set(v___x_2642_, 1, v___x_2641_);
v___x_2643_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2643_, 0, v___x_2642_);
lean_ctor_set(v___x_2643_, 1, v___x_2560_);
v___x_2644_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2644_, 0, v___x_2643_);
lean_ctor_set(v___x_2644_, 1, v___x_2562_);
v___x_2645_ = ((lean_object*)(l_Lean_instReprModuleSetup_repr___redArg___closed__22));
v___x_2646_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2646_, 0, v___x_2644_);
lean_ctor_set(v___x_2646_, 1, v___x_2645_);
v___x_2647_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2647_, 0, v___x_2646_);
lean_ctor_set(v___x_2647_, 1, v___x_2551_);
v___x_2648_ = lean_obj_once(&l_Lean_instReprModuleSetup_repr___redArg___closed__23, &l_Lean_instReprModuleSetup_repr___redArg___closed__23_once, _init_l_Lean_instReprModuleSetup_repr___redArg___closed__23);
v___x_2649_ = l_Option_repr___at___00Lean_instReprModuleSetup_repr_spec__4(v_toolchainByName_x3f_2550_, v___x_2554_);
lean_dec(v_toolchainByName_x3f_2550_);
v___x_2650_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2650_, 0, v___x_2648_);
lean_ctor_set(v___x_2650_, 1, v___x_2649_);
v___x_2651_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2651_, 0, v___x_2650_);
lean_ctor_set_uint8(v___x_2651_, sizeof(void*)*1, v___x_2557_);
v___x_2652_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2652_, 0, v___x_2647_);
lean_ctor_set(v___x_2652_, 1, v___x_2651_);
v___x_2653_ = lean_obj_once(&l_Lean_instReprImport_repr___redArg___closed__20, &l_Lean_instReprImport_repr___redArg___closed__20_once, _init_l_Lean_instReprImport_repr___redArg___closed__20);
v___x_2654_ = ((lean_object*)(l_Lean_instReprImport_repr___redArg___closed__21));
v___x_2655_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2655_, 0, v___x_2654_);
lean_ctor_set(v___x_2655_, 1, v___x_2652_);
v___x_2656_ = ((lean_object*)(l_Lean_instReprImport_repr___redArg___closed__22));
v___x_2657_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2657_, 0, v___x_2655_);
lean_ctor_set(v___x_2657_, 1, v___x_2656_);
v___x_2658_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2658_, 0, v___x_2653_);
lean_ctor_set(v___x_2658_, 1, v___x_2657_);
v___x_2659_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_2659_, 0, v___x_2658_);
lean_ctor_set_uint8(v___x_2659_, sizeof(void*)*1, v___x_2557_);
return v___x_2659_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprModuleSetup_repr(lean_object* v_x_2660_, lean_object* v_prec_2661_){
_start:
{
lean_object* v___x_2662_; 
v___x_2662_ = l_Lean_instReprModuleSetup_repr___redArg(v_x_2660_);
return v___x_2662_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprModuleSetup_repr___boxed(lean_object* v_x_2663_, lean_object* v_prec_2664_){
_start:
{
lean_object* v_res_2665_; 
v_res_2665_ = l_Lean_instReprModuleSetup_repr(v_x_2663_, v_prec_2664_);
lean_dec(v_prec_2664_);
return v_res_2665_;
}
}
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_instReprModuleSetup_repr_spec__2(lean_object* v_a_2666_, lean_object* v_n_2667_){
_start:
{
lean_object* v___x_2668_; 
v___x_2668_ = l_List_repr___at___00Lean_instReprModuleSetup_repr_spec__2___redArg(v_a_2666_);
return v___x_2668_;
}
}
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_instReprModuleSetup_repr_spec__2___boxed(lean_object* v_a_2669_, lean_object* v_n_2670_){
_start:
{
lean_object* v_res_2671_; 
v_res_2671_ = l_List_repr___at___00Lean_instReprModuleSetup_repr_spec__2(v_a_2669_, v_n_2670_);
lean_dec(v_n_2670_);
return v_res_2671_;
}
}
LEAN_EXPORT lean_object* l_Prod_repr___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__2(lean_object* v_x_2672_, lean_object* v_x_2673_){
_start:
{
lean_object* v___x_2674_; 
v___x_2674_ = l_Prod_repr___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__2___redArg(v_x_2672_);
return v___x_2674_;
}
}
LEAN_EXPORT lean_object* l_Prod_repr___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__2___boxed(lean_object* v_x_2675_, lean_object* v_x_2676_){
_start:
{
lean_object* v_res_2677_; 
v_res_2677_ = l_Prod_repr___at___00List_repr___at___00Lean_instReprModuleSetup_repr_spec__2_spec__2(v_x_2675_, v_x_2676_);
lean_dec(v_x_2676_);
return v_res_2677_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_opt___at___00Lean_instToJsonModuleSetup_toJson_spec__5(lean_object* v_k_2688_, lean_object* v_x_2689_){
_start:
{
if (lean_obj_tag(v_x_2689_) == 0)
{
lean_object* v___x_2690_; 
lean_dec_ref(v_k_2688_);
v___x_2690_ = lean_box(0);
return v___x_2690_;
}
else
{
lean_object* v_val_2691_; lean_object* v___x_2692_; uint8_t v___x_2693_; lean_object* v___x_2694_; lean_object* v___x_2695_; lean_object* v___x_2696_; 
v_val_2691_ = lean_ctor_get(v_x_2689_, 0);
v___x_2692_ = lean_alloc_ctor(1, 0, 1);
v___x_2693_ = lean_unbox(v_val_2691_);
lean_ctor_set_uint8(v___x_2692_, 0, v___x_2693_);
v___x_2694_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2694_, 0, v_k_2688_);
lean_ctor_set(v___x_2694_, 1, v___x_2692_);
v___x_2695_ = lean_box(0);
v___x_2696_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2696_, 0, v___x_2694_);
lean_ctor_set(v___x_2696_, 1, v___x_2695_);
return v___x_2696_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_opt___at___00Lean_instToJsonModuleSetup_toJson_spec__5___boxed(lean_object* v_k_2697_, lean_object* v_x_2698_){
_start:
{
lean_object* v_res_2699_; 
v_res_2699_ = l_Lean_Json_opt___at___00Lean_instToJsonModuleSetup_toJson_spec__5(v_k_2697_, v_x_2698_);
lean_dec(v_x_2698_);
return v_res_2699_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1_spec__3___redArg(lean_object* v_msg_2700_){
_start:
{
lean_object* v___x_2701_; lean_object* v___x_2702_; 
v___x_2701_ = lean_box(1);
v___x_2702_ = lean_panic_fn_borrowed(v___x_2701_, v_msg_2700_);
return v___x_2702_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__3(void){
_start:
{
lean_object* v___x_2706_; lean_object* v___x_2707_; lean_object* v___x_2708_; lean_object* v___x_2709_; lean_object* v___x_2710_; lean_object* v___x_2711_; 
v___x_2706_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__2));
v___x_2707_ = lean_unsigned_to_nat(35u);
v___x_2708_ = lean_unsigned_to_nat(182u);
v___x_2709_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__1));
v___x_2710_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__0));
v___x_2711_ = l_mkPanicMessageWithDecl(v___x_2710_, v___x_2709_, v___x_2708_, v___x_2707_, v___x_2706_);
return v___x_2711_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__4(void){
_start:
{
lean_object* v___x_2712_; lean_object* v___x_2713_; lean_object* v___x_2714_; lean_object* v___x_2715_; lean_object* v___x_2716_; lean_object* v___x_2717_; 
v___x_2712_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__2));
v___x_2713_ = lean_unsigned_to_nat(21u);
v___x_2714_ = lean_unsigned_to_nat(183u);
v___x_2715_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__1));
v___x_2716_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__0));
v___x_2717_ = l_mkPanicMessageWithDecl(v___x_2716_, v___x_2715_, v___x_2714_, v___x_2713_, v___x_2712_);
return v___x_2717_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__7(void){
_start:
{
lean_object* v___x_2720_; lean_object* v___x_2721_; lean_object* v___x_2722_; lean_object* v___x_2723_; lean_object* v___x_2724_; lean_object* v___x_2725_; 
v___x_2720_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__6));
v___x_2721_ = lean_unsigned_to_nat(35u);
v___x_2722_ = lean_unsigned_to_nat(276u);
v___x_2723_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__5));
v___x_2724_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__0));
v___x_2725_ = l_mkPanicMessageWithDecl(v___x_2724_, v___x_2723_, v___x_2722_, v___x_2721_, v___x_2720_);
return v___x_2725_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__8(void){
_start:
{
lean_object* v___x_2726_; lean_object* v___x_2727_; lean_object* v___x_2728_; lean_object* v___x_2729_; lean_object* v___x_2730_; lean_object* v___x_2731_; 
v___x_2726_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__6));
v___x_2727_ = lean_unsigned_to_nat(21u);
v___x_2728_ = lean_unsigned_to_nat(277u);
v___x_2729_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__5));
v___x_2730_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__0));
v___x_2731_ = l_mkPanicMessageWithDecl(v___x_2730_, v___x_2729_, v___x_2728_, v___x_2727_, v___x_2726_);
return v___x_2731_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg(lean_object* v_k_2732_, lean_object* v_v_2733_, lean_object* v_t_2734_){
_start:
{
if (lean_obj_tag(v_t_2734_) == 0)
{
lean_object* v_size_2735_; lean_object* v_k_2736_; lean_object* v_v_2737_; lean_object* v_l_2738_; lean_object* v_r_2739_; lean_object* v___x_2741_; uint8_t v_isShared_2742_; uint8_t v_isSharedCheck_3095_; 
v_size_2735_ = lean_ctor_get(v_t_2734_, 0);
v_k_2736_ = lean_ctor_get(v_t_2734_, 1);
v_v_2737_ = lean_ctor_get(v_t_2734_, 2);
v_l_2738_ = lean_ctor_get(v_t_2734_, 3);
v_r_2739_ = lean_ctor_get(v_t_2734_, 4);
v_isSharedCheck_3095_ = !lean_is_exclusive(v_t_2734_);
if (v_isSharedCheck_3095_ == 0)
{
v___x_2741_ = v_t_2734_;
v_isShared_2742_ = v_isSharedCheck_3095_;
goto v_resetjp_2740_;
}
else
{
lean_inc(v_r_2739_);
lean_inc(v_l_2738_);
lean_inc(v_v_2737_);
lean_inc(v_k_2736_);
lean_inc(v_size_2735_);
lean_dec(v_t_2734_);
v___x_2741_ = lean_box(0);
v_isShared_2742_ = v_isSharedCheck_3095_;
goto v_resetjp_2740_;
}
v_resetjp_2740_:
{
uint8_t v___x_2743_; 
v___x_2743_ = lean_string_compare(v_k_2732_, v_k_2736_);
switch(v___x_2743_)
{
case 0:
{
lean_object* v___x_2744_; 
lean_dec(v_size_2735_);
v___x_2744_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg(v_k_2732_, v_v_2733_, v_l_2738_);
if (lean_obj_tag(v_r_2739_) == 0)
{
if (lean_obj_tag(v___x_2744_) == 0)
{
lean_object* v_size_2745_; lean_object* v_size_2746_; lean_object* v_k_2747_; lean_object* v_v_2748_; lean_object* v_l_2749_; lean_object* v_r_2750_; lean_object* v___x_2751_; lean_object* v___x_2752_; uint8_t v___x_2753_; 
v_size_2745_ = lean_ctor_get(v_r_2739_, 0);
v_size_2746_ = lean_ctor_get(v___x_2744_, 0);
v_k_2747_ = lean_ctor_get(v___x_2744_, 1);
v_v_2748_ = lean_ctor_get(v___x_2744_, 2);
v_l_2749_ = lean_ctor_get(v___x_2744_, 3);
v_r_2750_ = lean_ctor_get(v___x_2744_, 4);
lean_inc(v_r_2750_);
v___x_2751_ = lean_unsigned_to_nat(3u);
v___x_2752_ = lean_nat_mul(v___x_2751_, v_size_2745_);
v___x_2753_ = lean_nat_dec_lt(v___x_2752_, v_size_2746_);
lean_dec(v___x_2752_);
if (v___x_2753_ == 0)
{
lean_object* v___x_2754_; lean_object* v___x_2755_; lean_object* v___x_2756_; lean_object* v___x_2758_; 
lean_dec(v_r_2750_);
v___x_2754_ = lean_unsigned_to_nat(1u);
v___x_2755_ = lean_nat_add(v___x_2754_, v_size_2746_);
v___x_2756_ = lean_nat_add(v___x_2755_, v_size_2745_);
lean_dec(v___x_2755_);
if (v_isShared_2742_ == 0)
{
lean_ctor_set(v___x_2741_, 3, v___x_2744_);
lean_ctor_set(v___x_2741_, 0, v___x_2756_);
v___x_2758_ = v___x_2741_;
goto v_reusejp_2757_;
}
else
{
lean_object* v_reuseFailAlloc_2759_; 
v_reuseFailAlloc_2759_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2759_, 0, v___x_2756_);
lean_ctor_set(v_reuseFailAlloc_2759_, 1, v_k_2736_);
lean_ctor_set(v_reuseFailAlloc_2759_, 2, v_v_2737_);
lean_ctor_set(v_reuseFailAlloc_2759_, 3, v___x_2744_);
lean_ctor_set(v_reuseFailAlloc_2759_, 4, v_r_2739_);
v___x_2758_ = v_reuseFailAlloc_2759_;
goto v_reusejp_2757_;
}
v_reusejp_2757_:
{
return v___x_2758_;
}
}
else
{
lean_object* v___x_2761_; uint8_t v_isShared_2762_; uint8_t v_isSharedCheck_2831_; 
lean_inc(v_l_2749_);
lean_inc(v_v_2748_);
lean_inc(v_k_2747_);
lean_inc(v_size_2746_);
v_isSharedCheck_2831_ = !lean_is_exclusive(v___x_2744_);
if (v_isSharedCheck_2831_ == 0)
{
lean_object* v_unused_2832_; lean_object* v_unused_2833_; lean_object* v_unused_2834_; lean_object* v_unused_2835_; lean_object* v_unused_2836_; 
v_unused_2832_ = lean_ctor_get(v___x_2744_, 4);
lean_dec(v_unused_2832_);
v_unused_2833_ = lean_ctor_get(v___x_2744_, 3);
lean_dec(v_unused_2833_);
v_unused_2834_ = lean_ctor_get(v___x_2744_, 2);
lean_dec(v_unused_2834_);
v_unused_2835_ = lean_ctor_get(v___x_2744_, 1);
lean_dec(v_unused_2835_);
v_unused_2836_ = lean_ctor_get(v___x_2744_, 0);
lean_dec(v_unused_2836_);
v___x_2761_ = v___x_2744_;
v_isShared_2762_ = v_isSharedCheck_2831_;
goto v_resetjp_2760_;
}
else
{
lean_dec(v___x_2744_);
v___x_2761_ = lean_box(0);
v_isShared_2762_ = v_isSharedCheck_2831_;
goto v_resetjp_2760_;
}
v_resetjp_2760_:
{
if (lean_obj_tag(v_l_2749_) == 0)
{
if (lean_obj_tag(v_r_2750_) == 0)
{
lean_object* v_size_2763_; lean_object* v_size_2764_; lean_object* v_k_2765_; lean_object* v_v_2766_; lean_object* v_l_2767_; lean_object* v_r_2768_; lean_object* v___x_2769_; lean_object* v___x_2770_; uint8_t v___x_2771_; 
v_size_2763_ = lean_ctor_get(v_l_2749_, 0);
v_size_2764_ = lean_ctor_get(v_r_2750_, 0);
v_k_2765_ = lean_ctor_get(v_r_2750_, 1);
v_v_2766_ = lean_ctor_get(v_r_2750_, 2);
v_l_2767_ = lean_ctor_get(v_r_2750_, 3);
v_r_2768_ = lean_ctor_get(v_r_2750_, 4);
v___x_2769_ = lean_unsigned_to_nat(2u);
v___x_2770_ = lean_nat_mul(v___x_2769_, v_size_2763_);
v___x_2771_ = lean_nat_dec_lt(v_size_2764_, v___x_2770_);
lean_dec(v___x_2770_);
if (v___x_2771_ == 0)
{
lean_object* v___x_2773_; uint8_t v_isShared_2774_; uint8_t v_isSharedCheck_2801_; 
lean_inc(v_r_2768_);
lean_inc(v_l_2767_);
lean_inc(v_v_2766_);
lean_inc(v_k_2765_);
v_isSharedCheck_2801_ = !lean_is_exclusive(v_r_2750_);
if (v_isSharedCheck_2801_ == 0)
{
lean_object* v_unused_2802_; lean_object* v_unused_2803_; lean_object* v_unused_2804_; lean_object* v_unused_2805_; lean_object* v_unused_2806_; 
v_unused_2802_ = lean_ctor_get(v_r_2750_, 4);
lean_dec(v_unused_2802_);
v_unused_2803_ = lean_ctor_get(v_r_2750_, 3);
lean_dec(v_unused_2803_);
v_unused_2804_ = lean_ctor_get(v_r_2750_, 2);
lean_dec(v_unused_2804_);
v_unused_2805_ = lean_ctor_get(v_r_2750_, 1);
lean_dec(v_unused_2805_);
v_unused_2806_ = lean_ctor_get(v_r_2750_, 0);
lean_dec(v_unused_2806_);
v___x_2773_ = v_r_2750_;
v_isShared_2774_ = v_isSharedCheck_2801_;
goto v_resetjp_2772_;
}
else
{
lean_dec(v_r_2750_);
v___x_2773_ = lean_box(0);
v_isShared_2774_ = v_isSharedCheck_2801_;
goto v_resetjp_2772_;
}
v_resetjp_2772_:
{
lean_object* v___x_2775_; lean_object* v___x_2776_; lean_object* v___x_2777_; lean_object* v___y_2779_; lean_object* v___y_2780_; lean_object* v___y_2781_; lean_object* v___x_2789_; lean_object* v___y_2791_; 
v___x_2775_ = lean_unsigned_to_nat(1u);
v___x_2776_ = lean_nat_add(v___x_2775_, v_size_2746_);
lean_dec(v_size_2746_);
v___x_2777_ = lean_nat_add(v___x_2776_, v_size_2745_);
lean_dec(v___x_2776_);
v___x_2789_ = lean_nat_add(v___x_2775_, v_size_2763_);
if (lean_obj_tag(v_l_2767_) == 0)
{
lean_object* v_size_2799_; 
v_size_2799_ = lean_ctor_get(v_l_2767_, 0);
lean_inc(v_size_2799_);
v___y_2791_ = v_size_2799_;
goto v___jp_2790_;
}
else
{
lean_object* v___x_2800_; 
v___x_2800_ = lean_unsigned_to_nat(0u);
v___y_2791_ = v___x_2800_;
goto v___jp_2790_;
}
v___jp_2778_:
{
lean_object* v___x_2782_; lean_object* v___x_2784_; 
v___x_2782_ = lean_nat_add(v___y_2780_, v___y_2781_);
lean_dec(v___y_2781_);
lean_dec(v___y_2780_);
if (v_isShared_2774_ == 0)
{
lean_ctor_set(v___x_2773_, 4, v_r_2739_);
lean_ctor_set(v___x_2773_, 3, v_r_2768_);
lean_ctor_set(v___x_2773_, 2, v_v_2737_);
lean_ctor_set(v___x_2773_, 1, v_k_2736_);
lean_ctor_set(v___x_2773_, 0, v___x_2782_);
v___x_2784_ = v___x_2773_;
goto v_reusejp_2783_;
}
else
{
lean_object* v_reuseFailAlloc_2788_; 
v_reuseFailAlloc_2788_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2788_, 0, v___x_2782_);
lean_ctor_set(v_reuseFailAlloc_2788_, 1, v_k_2736_);
lean_ctor_set(v_reuseFailAlloc_2788_, 2, v_v_2737_);
lean_ctor_set(v_reuseFailAlloc_2788_, 3, v_r_2768_);
lean_ctor_set(v_reuseFailAlloc_2788_, 4, v_r_2739_);
v___x_2784_ = v_reuseFailAlloc_2788_;
goto v_reusejp_2783_;
}
v_reusejp_2783_:
{
lean_object* v___x_2786_; 
if (v_isShared_2762_ == 0)
{
lean_ctor_set(v___x_2761_, 4, v___x_2784_);
lean_ctor_set(v___x_2761_, 3, v___y_2779_);
lean_ctor_set(v___x_2761_, 2, v_v_2766_);
lean_ctor_set(v___x_2761_, 1, v_k_2765_);
lean_ctor_set(v___x_2761_, 0, v___x_2777_);
v___x_2786_ = v___x_2761_;
goto v_reusejp_2785_;
}
else
{
lean_object* v_reuseFailAlloc_2787_; 
v_reuseFailAlloc_2787_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2787_, 0, v___x_2777_);
lean_ctor_set(v_reuseFailAlloc_2787_, 1, v_k_2765_);
lean_ctor_set(v_reuseFailAlloc_2787_, 2, v_v_2766_);
lean_ctor_set(v_reuseFailAlloc_2787_, 3, v___y_2779_);
lean_ctor_set(v_reuseFailAlloc_2787_, 4, v___x_2784_);
v___x_2786_ = v_reuseFailAlloc_2787_;
goto v_reusejp_2785_;
}
v_reusejp_2785_:
{
return v___x_2786_;
}
}
}
v___jp_2790_:
{
lean_object* v___x_2792_; lean_object* v___x_2794_; 
v___x_2792_ = lean_nat_add(v___x_2789_, v___y_2791_);
lean_dec(v___y_2791_);
lean_dec(v___x_2789_);
if (v_isShared_2742_ == 0)
{
lean_ctor_set(v___x_2741_, 4, v_l_2767_);
lean_ctor_set(v___x_2741_, 3, v_l_2749_);
lean_ctor_set(v___x_2741_, 2, v_v_2748_);
lean_ctor_set(v___x_2741_, 1, v_k_2747_);
lean_ctor_set(v___x_2741_, 0, v___x_2792_);
v___x_2794_ = v___x_2741_;
goto v_reusejp_2793_;
}
else
{
lean_object* v_reuseFailAlloc_2798_; 
v_reuseFailAlloc_2798_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2798_, 0, v___x_2792_);
lean_ctor_set(v_reuseFailAlloc_2798_, 1, v_k_2747_);
lean_ctor_set(v_reuseFailAlloc_2798_, 2, v_v_2748_);
lean_ctor_set(v_reuseFailAlloc_2798_, 3, v_l_2749_);
lean_ctor_set(v_reuseFailAlloc_2798_, 4, v_l_2767_);
v___x_2794_ = v_reuseFailAlloc_2798_;
goto v_reusejp_2793_;
}
v_reusejp_2793_:
{
lean_object* v___x_2795_; 
v___x_2795_ = lean_nat_add(v___x_2775_, v_size_2745_);
if (lean_obj_tag(v_r_2768_) == 0)
{
lean_object* v_size_2796_; 
v_size_2796_ = lean_ctor_get(v_r_2768_, 0);
lean_inc(v_size_2796_);
v___y_2779_ = v___x_2794_;
v___y_2780_ = v___x_2795_;
v___y_2781_ = v_size_2796_;
goto v___jp_2778_;
}
else
{
lean_object* v___x_2797_; 
v___x_2797_ = lean_unsigned_to_nat(0u);
v___y_2779_ = v___x_2794_;
v___y_2780_ = v___x_2795_;
v___y_2781_ = v___x_2797_;
goto v___jp_2778_;
}
}
}
}
}
else
{
lean_object* v___x_2807_; lean_object* v___x_2808_; lean_object* v___x_2809_; lean_object* v___x_2810_; lean_object* v___x_2811_; lean_object* v___x_2813_; 
lean_del_object(v___x_2741_);
v___x_2807_ = lean_unsigned_to_nat(1u);
v___x_2808_ = lean_nat_add(v___x_2807_, v_size_2746_);
lean_dec(v_size_2746_);
v___x_2809_ = lean_nat_add(v___x_2808_, v_size_2745_);
lean_dec(v___x_2808_);
v___x_2810_ = lean_nat_add(v___x_2807_, v_size_2745_);
v___x_2811_ = lean_nat_add(v___x_2810_, v_size_2764_);
lean_dec(v___x_2810_);
lean_inc_ref(v_r_2739_);
if (v_isShared_2762_ == 0)
{
lean_ctor_set(v___x_2761_, 4, v_r_2739_);
lean_ctor_set(v___x_2761_, 3, v_r_2750_);
lean_ctor_set(v___x_2761_, 2, v_v_2737_);
lean_ctor_set(v___x_2761_, 1, v_k_2736_);
lean_ctor_set(v___x_2761_, 0, v___x_2811_);
v___x_2813_ = v___x_2761_;
goto v_reusejp_2812_;
}
else
{
lean_object* v_reuseFailAlloc_2826_; 
v_reuseFailAlloc_2826_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2826_, 0, v___x_2811_);
lean_ctor_set(v_reuseFailAlloc_2826_, 1, v_k_2736_);
lean_ctor_set(v_reuseFailAlloc_2826_, 2, v_v_2737_);
lean_ctor_set(v_reuseFailAlloc_2826_, 3, v_r_2750_);
lean_ctor_set(v_reuseFailAlloc_2826_, 4, v_r_2739_);
v___x_2813_ = v_reuseFailAlloc_2826_;
goto v_reusejp_2812_;
}
v_reusejp_2812_:
{
lean_object* v___x_2815_; uint8_t v_isShared_2816_; uint8_t v_isSharedCheck_2820_; 
v_isSharedCheck_2820_ = !lean_is_exclusive(v_r_2739_);
if (v_isSharedCheck_2820_ == 0)
{
lean_object* v_unused_2821_; lean_object* v_unused_2822_; lean_object* v_unused_2823_; lean_object* v_unused_2824_; lean_object* v_unused_2825_; 
v_unused_2821_ = lean_ctor_get(v_r_2739_, 4);
lean_dec(v_unused_2821_);
v_unused_2822_ = lean_ctor_get(v_r_2739_, 3);
lean_dec(v_unused_2822_);
v_unused_2823_ = lean_ctor_get(v_r_2739_, 2);
lean_dec(v_unused_2823_);
v_unused_2824_ = lean_ctor_get(v_r_2739_, 1);
lean_dec(v_unused_2824_);
v_unused_2825_ = lean_ctor_get(v_r_2739_, 0);
lean_dec(v_unused_2825_);
v___x_2815_ = v_r_2739_;
v_isShared_2816_ = v_isSharedCheck_2820_;
goto v_resetjp_2814_;
}
else
{
lean_dec(v_r_2739_);
v___x_2815_ = lean_box(0);
v_isShared_2816_ = v_isSharedCheck_2820_;
goto v_resetjp_2814_;
}
v_resetjp_2814_:
{
lean_object* v___x_2818_; 
if (v_isShared_2816_ == 0)
{
lean_ctor_set(v___x_2815_, 4, v___x_2813_);
lean_ctor_set(v___x_2815_, 3, v_l_2749_);
lean_ctor_set(v___x_2815_, 2, v_v_2748_);
lean_ctor_set(v___x_2815_, 1, v_k_2747_);
lean_ctor_set(v___x_2815_, 0, v___x_2809_);
v___x_2818_ = v___x_2815_;
goto v_reusejp_2817_;
}
else
{
lean_object* v_reuseFailAlloc_2819_; 
v_reuseFailAlloc_2819_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2819_, 0, v___x_2809_);
lean_ctor_set(v_reuseFailAlloc_2819_, 1, v_k_2747_);
lean_ctor_set(v_reuseFailAlloc_2819_, 2, v_v_2748_);
lean_ctor_set(v_reuseFailAlloc_2819_, 3, v_l_2749_);
lean_ctor_set(v_reuseFailAlloc_2819_, 4, v___x_2813_);
v___x_2818_ = v_reuseFailAlloc_2819_;
goto v_reusejp_2817_;
}
v_reusejp_2817_:
{
return v___x_2818_;
}
}
}
}
}
else
{
lean_object* v___x_2827_; lean_object* v___x_2828_; 
lean_dec_ref_known(v_l_2749_, 5);
lean_del_object(v___x_2761_);
lean_dec(v_v_2748_);
lean_dec(v_k_2747_);
lean_dec(v_size_2746_);
lean_dec_ref_known(v_r_2739_, 5);
lean_del_object(v___x_2741_);
lean_dec(v_v_2737_);
lean_dec(v_k_2736_);
v___x_2827_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__3);
v___x_2828_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1_spec__3___redArg(v___x_2827_);
return v___x_2828_;
}
}
else
{
lean_object* v___x_2829_; lean_object* v___x_2830_; 
lean_del_object(v___x_2761_);
lean_dec(v_r_2750_);
lean_dec(v_v_2748_);
lean_dec(v_k_2747_);
lean_dec(v_size_2746_);
lean_dec_ref_known(v_r_2739_, 5);
lean_del_object(v___x_2741_);
lean_dec(v_v_2737_);
lean_dec(v_k_2736_);
v___x_2829_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__4, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__4_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__4);
v___x_2830_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1_spec__3___redArg(v___x_2829_);
return v___x_2830_;
}
}
}
}
else
{
lean_object* v_size_2837_; lean_object* v___x_2838_; lean_object* v___x_2839_; lean_object* v___x_2841_; 
v_size_2837_ = lean_ctor_get(v_r_2739_, 0);
v___x_2838_ = lean_unsigned_to_nat(1u);
v___x_2839_ = lean_nat_add(v___x_2838_, v_size_2837_);
if (v_isShared_2742_ == 0)
{
lean_ctor_set(v___x_2741_, 3, v___x_2744_);
lean_ctor_set(v___x_2741_, 0, v___x_2839_);
v___x_2841_ = v___x_2741_;
goto v_reusejp_2840_;
}
else
{
lean_object* v_reuseFailAlloc_2842_; 
v_reuseFailAlloc_2842_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2842_, 0, v___x_2839_);
lean_ctor_set(v_reuseFailAlloc_2842_, 1, v_k_2736_);
lean_ctor_set(v_reuseFailAlloc_2842_, 2, v_v_2737_);
lean_ctor_set(v_reuseFailAlloc_2842_, 3, v___x_2744_);
lean_ctor_set(v_reuseFailAlloc_2842_, 4, v_r_2739_);
v___x_2841_ = v_reuseFailAlloc_2842_;
goto v_reusejp_2840_;
}
v_reusejp_2840_:
{
return v___x_2841_;
}
}
}
else
{
if (lean_obj_tag(v___x_2744_) == 0)
{
lean_object* v_l_2843_; 
v_l_2843_ = lean_ctor_get(v___x_2744_, 3);
if (lean_obj_tag(v_l_2843_) == 0)
{
lean_object* v_r_2844_; 
lean_inc_ref(v_l_2843_);
v_r_2844_ = lean_ctor_get(v___x_2744_, 4);
lean_inc(v_r_2844_);
if (lean_obj_tag(v_r_2844_) == 0)
{
lean_object* v_size_2845_; lean_object* v_k_2846_; lean_object* v_v_2847_; lean_object* v___x_2849_; uint8_t v_isShared_2850_; uint8_t v_isSharedCheck_2861_; 
v_size_2845_ = lean_ctor_get(v___x_2744_, 0);
v_k_2846_ = lean_ctor_get(v___x_2744_, 1);
v_v_2847_ = lean_ctor_get(v___x_2744_, 2);
v_isSharedCheck_2861_ = !lean_is_exclusive(v___x_2744_);
if (v_isSharedCheck_2861_ == 0)
{
lean_object* v_unused_2862_; lean_object* v_unused_2863_; 
v_unused_2862_ = lean_ctor_get(v___x_2744_, 4);
lean_dec(v_unused_2862_);
v_unused_2863_ = lean_ctor_get(v___x_2744_, 3);
lean_dec(v_unused_2863_);
v___x_2849_ = v___x_2744_;
v_isShared_2850_ = v_isSharedCheck_2861_;
goto v_resetjp_2848_;
}
else
{
lean_inc(v_v_2847_);
lean_inc(v_k_2846_);
lean_inc(v_size_2845_);
lean_dec(v___x_2744_);
v___x_2849_ = lean_box(0);
v_isShared_2850_ = v_isSharedCheck_2861_;
goto v_resetjp_2848_;
}
v_resetjp_2848_:
{
lean_object* v_size_2851_; lean_object* v___x_2852_; lean_object* v___x_2853_; lean_object* v___x_2854_; lean_object* v___x_2856_; 
v_size_2851_ = lean_ctor_get(v_r_2844_, 0);
v___x_2852_ = lean_unsigned_to_nat(1u);
v___x_2853_ = lean_nat_add(v___x_2852_, v_size_2845_);
lean_dec(v_size_2845_);
v___x_2854_ = lean_nat_add(v___x_2852_, v_size_2851_);
if (v_isShared_2850_ == 0)
{
lean_ctor_set(v___x_2849_, 4, v_r_2739_);
lean_ctor_set(v___x_2849_, 3, v_r_2844_);
lean_ctor_set(v___x_2849_, 2, v_v_2737_);
lean_ctor_set(v___x_2849_, 1, v_k_2736_);
lean_ctor_set(v___x_2849_, 0, v___x_2854_);
v___x_2856_ = v___x_2849_;
goto v_reusejp_2855_;
}
else
{
lean_object* v_reuseFailAlloc_2860_; 
v_reuseFailAlloc_2860_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2860_, 0, v___x_2854_);
lean_ctor_set(v_reuseFailAlloc_2860_, 1, v_k_2736_);
lean_ctor_set(v_reuseFailAlloc_2860_, 2, v_v_2737_);
lean_ctor_set(v_reuseFailAlloc_2860_, 3, v_r_2844_);
lean_ctor_set(v_reuseFailAlloc_2860_, 4, v_r_2739_);
v___x_2856_ = v_reuseFailAlloc_2860_;
goto v_reusejp_2855_;
}
v_reusejp_2855_:
{
lean_object* v___x_2858_; 
if (v_isShared_2742_ == 0)
{
lean_ctor_set(v___x_2741_, 4, v___x_2856_);
lean_ctor_set(v___x_2741_, 3, v_l_2843_);
lean_ctor_set(v___x_2741_, 2, v_v_2847_);
lean_ctor_set(v___x_2741_, 1, v_k_2846_);
lean_ctor_set(v___x_2741_, 0, v___x_2853_);
v___x_2858_ = v___x_2741_;
goto v_reusejp_2857_;
}
else
{
lean_object* v_reuseFailAlloc_2859_; 
v_reuseFailAlloc_2859_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2859_, 0, v___x_2853_);
lean_ctor_set(v_reuseFailAlloc_2859_, 1, v_k_2846_);
lean_ctor_set(v_reuseFailAlloc_2859_, 2, v_v_2847_);
lean_ctor_set(v_reuseFailAlloc_2859_, 3, v_l_2843_);
lean_ctor_set(v_reuseFailAlloc_2859_, 4, v___x_2856_);
v___x_2858_ = v_reuseFailAlloc_2859_;
goto v_reusejp_2857_;
}
v_reusejp_2857_:
{
return v___x_2858_;
}
}
}
}
else
{
lean_object* v_k_2864_; lean_object* v_v_2865_; lean_object* v___x_2867_; uint8_t v_isShared_2868_; uint8_t v_isSharedCheck_2877_; 
v_k_2864_ = lean_ctor_get(v___x_2744_, 1);
v_v_2865_ = lean_ctor_get(v___x_2744_, 2);
v_isSharedCheck_2877_ = !lean_is_exclusive(v___x_2744_);
if (v_isSharedCheck_2877_ == 0)
{
lean_object* v_unused_2878_; lean_object* v_unused_2879_; lean_object* v_unused_2880_; 
v_unused_2878_ = lean_ctor_get(v___x_2744_, 4);
lean_dec(v_unused_2878_);
v_unused_2879_ = lean_ctor_get(v___x_2744_, 3);
lean_dec(v_unused_2879_);
v_unused_2880_ = lean_ctor_get(v___x_2744_, 0);
lean_dec(v_unused_2880_);
v___x_2867_ = v___x_2744_;
v_isShared_2868_ = v_isSharedCheck_2877_;
goto v_resetjp_2866_;
}
else
{
lean_inc(v_v_2865_);
lean_inc(v_k_2864_);
lean_dec(v___x_2744_);
v___x_2867_ = lean_box(0);
v_isShared_2868_ = v_isSharedCheck_2877_;
goto v_resetjp_2866_;
}
v_resetjp_2866_:
{
lean_object* v___x_2869_; lean_object* v___x_2870_; lean_object* v___x_2872_; 
v___x_2869_ = lean_unsigned_to_nat(3u);
v___x_2870_ = lean_unsigned_to_nat(1u);
if (v_isShared_2868_ == 0)
{
lean_ctor_set(v___x_2867_, 3, v_r_2844_);
lean_ctor_set(v___x_2867_, 2, v_v_2737_);
lean_ctor_set(v___x_2867_, 1, v_k_2736_);
lean_ctor_set(v___x_2867_, 0, v___x_2870_);
v___x_2872_ = v___x_2867_;
goto v_reusejp_2871_;
}
else
{
lean_object* v_reuseFailAlloc_2876_; 
v_reuseFailAlloc_2876_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2876_, 0, v___x_2870_);
lean_ctor_set(v_reuseFailAlloc_2876_, 1, v_k_2736_);
lean_ctor_set(v_reuseFailAlloc_2876_, 2, v_v_2737_);
lean_ctor_set(v_reuseFailAlloc_2876_, 3, v_r_2844_);
lean_ctor_set(v_reuseFailAlloc_2876_, 4, v_r_2844_);
v___x_2872_ = v_reuseFailAlloc_2876_;
goto v_reusejp_2871_;
}
v_reusejp_2871_:
{
lean_object* v___x_2874_; 
if (v_isShared_2742_ == 0)
{
lean_ctor_set(v___x_2741_, 4, v___x_2872_);
lean_ctor_set(v___x_2741_, 3, v_l_2843_);
lean_ctor_set(v___x_2741_, 2, v_v_2865_);
lean_ctor_set(v___x_2741_, 1, v_k_2864_);
lean_ctor_set(v___x_2741_, 0, v___x_2869_);
v___x_2874_ = v___x_2741_;
goto v_reusejp_2873_;
}
else
{
lean_object* v_reuseFailAlloc_2875_; 
v_reuseFailAlloc_2875_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2875_, 0, v___x_2869_);
lean_ctor_set(v_reuseFailAlloc_2875_, 1, v_k_2864_);
lean_ctor_set(v_reuseFailAlloc_2875_, 2, v_v_2865_);
lean_ctor_set(v_reuseFailAlloc_2875_, 3, v_l_2843_);
lean_ctor_set(v_reuseFailAlloc_2875_, 4, v___x_2872_);
v___x_2874_ = v_reuseFailAlloc_2875_;
goto v_reusejp_2873_;
}
v_reusejp_2873_:
{
return v___x_2874_;
}
}
}
}
}
else
{
lean_object* v_r_2881_; 
v_r_2881_ = lean_ctor_get(v___x_2744_, 4);
lean_inc(v_r_2881_);
if (lean_obj_tag(v_r_2881_) == 0)
{
lean_object* v_k_2882_; lean_object* v_v_2883_; lean_object* v___x_2885_; uint8_t v_isShared_2886_; uint8_t v_isSharedCheck_2907_; 
lean_inc(v_l_2843_);
v_k_2882_ = lean_ctor_get(v___x_2744_, 1);
v_v_2883_ = lean_ctor_get(v___x_2744_, 2);
v_isSharedCheck_2907_ = !lean_is_exclusive(v___x_2744_);
if (v_isSharedCheck_2907_ == 0)
{
lean_object* v_unused_2908_; lean_object* v_unused_2909_; lean_object* v_unused_2910_; 
v_unused_2908_ = lean_ctor_get(v___x_2744_, 4);
lean_dec(v_unused_2908_);
v_unused_2909_ = lean_ctor_get(v___x_2744_, 3);
lean_dec(v_unused_2909_);
v_unused_2910_ = lean_ctor_get(v___x_2744_, 0);
lean_dec(v_unused_2910_);
v___x_2885_ = v___x_2744_;
v_isShared_2886_ = v_isSharedCheck_2907_;
goto v_resetjp_2884_;
}
else
{
lean_inc(v_v_2883_);
lean_inc(v_k_2882_);
lean_dec(v___x_2744_);
v___x_2885_ = lean_box(0);
v_isShared_2886_ = v_isSharedCheck_2907_;
goto v_resetjp_2884_;
}
v_resetjp_2884_:
{
lean_object* v_k_2887_; lean_object* v_v_2888_; lean_object* v___x_2890_; uint8_t v_isShared_2891_; uint8_t v_isSharedCheck_2903_; 
v_k_2887_ = lean_ctor_get(v_r_2881_, 1);
v_v_2888_ = lean_ctor_get(v_r_2881_, 2);
v_isSharedCheck_2903_ = !lean_is_exclusive(v_r_2881_);
if (v_isSharedCheck_2903_ == 0)
{
lean_object* v_unused_2904_; lean_object* v_unused_2905_; lean_object* v_unused_2906_; 
v_unused_2904_ = lean_ctor_get(v_r_2881_, 4);
lean_dec(v_unused_2904_);
v_unused_2905_ = lean_ctor_get(v_r_2881_, 3);
lean_dec(v_unused_2905_);
v_unused_2906_ = lean_ctor_get(v_r_2881_, 0);
lean_dec(v_unused_2906_);
v___x_2890_ = v_r_2881_;
v_isShared_2891_ = v_isSharedCheck_2903_;
goto v_resetjp_2889_;
}
else
{
lean_inc(v_v_2888_);
lean_inc(v_k_2887_);
lean_dec(v_r_2881_);
v___x_2890_ = lean_box(0);
v_isShared_2891_ = v_isSharedCheck_2903_;
goto v_resetjp_2889_;
}
v_resetjp_2889_:
{
lean_object* v___x_2892_; lean_object* v___x_2893_; lean_object* v___x_2895_; 
v___x_2892_ = lean_unsigned_to_nat(3u);
v___x_2893_ = lean_unsigned_to_nat(1u);
if (v_isShared_2891_ == 0)
{
lean_ctor_set(v___x_2890_, 4, v_l_2843_);
lean_ctor_set(v___x_2890_, 3, v_l_2843_);
lean_ctor_set(v___x_2890_, 2, v_v_2883_);
lean_ctor_set(v___x_2890_, 1, v_k_2882_);
lean_ctor_set(v___x_2890_, 0, v___x_2893_);
v___x_2895_ = v___x_2890_;
goto v_reusejp_2894_;
}
else
{
lean_object* v_reuseFailAlloc_2902_; 
v_reuseFailAlloc_2902_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2902_, 0, v___x_2893_);
lean_ctor_set(v_reuseFailAlloc_2902_, 1, v_k_2882_);
lean_ctor_set(v_reuseFailAlloc_2902_, 2, v_v_2883_);
lean_ctor_set(v_reuseFailAlloc_2902_, 3, v_l_2843_);
lean_ctor_set(v_reuseFailAlloc_2902_, 4, v_l_2843_);
v___x_2895_ = v_reuseFailAlloc_2902_;
goto v_reusejp_2894_;
}
v_reusejp_2894_:
{
lean_object* v___x_2897_; 
if (v_isShared_2886_ == 0)
{
lean_ctor_set(v___x_2885_, 4, v_l_2843_);
lean_ctor_set(v___x_2885_, 2, v_v_2737_);
lean_ctor_set(v___x_2885_, 1, v_k_2736_);
lean_ctor_set(v___x_2885_, 0, v___x_2893_);
v___x_2897_ = v___x_2885_;
goto v_reusejp_2896_;
}
else
{
lean_object* v_reuseFailAlloc_2901_; 
v_reuseFailAlloc_2901_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2901_, 0, v___x_2893_);
lean_ctor_set(v_reuseFailAlloc_2901_, 1, v_k_2736_);
lean_ctor_set(v_reuseFailAlloc_2901_, 2, v_v_2737_);
lean_ctor_set(v_reuseFailAlloc_2901_, 3, v_l_2843_);
lean_ctor_set(v_reuseFailAlloc_2901_, 4, v_l_2843_);
v___x_2897_ = v_reuseFailAlloc_2901_;
goto v_reusejp_2896_;
}
v_reusejp_2896_:
{
lean_object* v___x_2899_; 
if (v_isShared_2742_ == 0)
{
lean_ctor_set(v___x_2741_, 4, v___x_2897_);
lean_ctor_set(v___x_2741_, 3, v___x_2895_);
lean_ctor_set(v___x_2741_, 2, v_v_2888_);
lean_ctor_set(v___x_2741_, 1, v_k_2887_);
lean_ctor_set(v___x_2741_, 0, v___x_2892_);
v___x_2899_ = v___x_2741_;
goto v_reusejp_2898_;
}
else
{
lean_object* v_reuseFailAlloc_2900_; 
v_reuseFailAlloc_2900_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2900_, 0, v___x_2892_);
lean_ctor_set(v_reuseFailAlloc_2900_, 1, v_k_2887_);
lean_ctor_set(v_reuseFailAlloc_2900_, 2, v_v_2888_);
lean_ctor_set(v_reuseFailAlloc_2900_, 3, v___x_2895_);
lean_ctor_set(v_reuseFailAlloc_2900_, 4, v___x_2897_);
v___x_2899_ = v_reuseFailAlloc_2900_;
goto v_reusejp_2898_;
}
v_reusejp_2898_:
{
return v___x_2899_;
}
}
}
}
}
}
else
{
lean_object* v___x_2911_; lean_object* v___x_2913_; 
v___x_2911_ = lean_unsigned_to_nat(2u);
if (v_isShared_2742_ == 0)
{
lean_ctor_set(v___x_2741_, 4, v_r_2881_);
lean_ctor_set(v___x_2741_, 3, v___x_2744_);
lean_ctor_set(v___x_2741_, 0, v___x_2911_);
v___x_2913_ = v___x_2741_;
goto v_reusejp_2912_;
}
else
{
lean_object* v_reuseFailAlloc_2914_; 
v_reuseFailAlloc_2914_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2914_, 0, v___x_2911_);
lean_ctor_set(v_reuseFailAlloc_2914_, 1, v_k_2736_);
lean_ctor_set(v_reuseFailAlloc_2914_, 2, v_v_2737_);
lean_ctor_set(v_reuseFailAlloc_2914_, 3, v___x_2744_);
lean_ctor_set(v_reuseFailAlloc_2914_, 4, v_r_2881_);
v___x_2913_ = v_reuseFailAlloc_2914_;
goto v_reusejp_2912_;
}
v_reusejp_2912_:
{
return v___x_2913_;
}
}
}
}
else
{
lean_object* v___x_2915_; lean_object* v___x_2917_; 
v___x_2915_ = lean_unsigned_to_nat(1u);
if (v_isShared_2742_ == 0)
{
lean_ctor_set(v___x_2741_, 4, v___x_2744_);
lean_ctor_set(v___x_2741_, 3, v___x_2744_);
lean_ctor_set(v___x_2741_, 0, v___x_2915_);
v___x_2917_ = v___x_2741_;
goto v_reusejp_2916_;
}
else
{
lean_object* v_reuseFailAlloc_2918_; 
v_reuseFailAlloc_2918_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2918_, 0, v___x_2915_);
lean_ctor_set(v_reuseFailAlloc_2918_, 1, v_k_2736_);
lean_ctor_set(v_reuseFailAlloc_2918_, 2, v_v_2737_);
lean_ctor_set(v_reuseFailAlloc_2918_, 3, v___x_2744_);
lean_ctor_set(v_reuseFailAlloc_2918_, 4, v___x_2744_);
v___x_2917_ = v_reuseFailAlloc_2918_;
goto v_reusejp_2916_;
}
v_reusejp_2916_:
{
return v___x_2917_;
}
}
}
}
case 1:
{
lean_object* v___x_2920_; 
lean_dec(v_v_2737_);
lean_dec(v_k_2736_);
if (v_isShared_2742_ == 0)
{
lean_ctor_set(v___x_2741_, 2, v_v_2733_);
lean_ctor_set(v___x_2741_, 1, v_k_2732_);
v___x_2920_ = v___x_2741_;
goto v_reusejp_2919_;
}
else
{
lean_object* v_reuseFailAlloc_2921_; 
v_reuseFailAlloc_2921_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2921_, 0, v_size_2735_);
lean_ctor_set(v_reuseFailAlloc_2921_, 1, v_k_2732_);
lean_ctor_set(v_reuseFailAlloc_2921_, 2, v_v_2733_);
lean_ctor_set(v_reuseFailAlloc_2921_, 3, v_l_2738_);
lean_ctor_set(v_reuseFailAlloc_2921_, 4, v_r_2739_);
v___x_2920_ = v_reuseFailAlloc_2921_;
goto v_reusejp_2919_;
}
v_reusejp_2919_:
{
return v___x_2920_;
}
}
default: 
{
lean_object* v___x_2922_; 
lean_dec(v_size_2735_);
v___x_2922_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg(v_k_2732_, v_v_2733_, v_r_2739_);
if (lean_obj_tag(v_l_2738_) == 0)
{
if (lean_obj_tag(v___x_2922_) == 0)
{
lean_object* v_size_2923_; lean_object* v_size_2924_; lean_object* v_k_2925_; lean_object* v_v_2926_; lean_object* v_l_2927_; lean_object* v_r_2928_; lean_object* v___x_2929_; lean_object* v___x_2930_; uint8_t v___x_2931_; 
v_size_2923_ = lean_ctor_get(v_l_2738_, 0);
v_size_2924_ = lean_ctor_get(v___x_2922_, 0);
v_k_2925_ = lean_ctor_get(v___x_2922_, 1);
v_v_2926_ = lean_ctor_get(v___x_2922_, 2);
v_l_2927_ = lean_ctor_get(v___x_2922_, 3);
lean_inc(v_l_2927_);
v_r_2928_ = lean_ctor_get(v___x_2922_, 4);
v___x_2929_ = lean_unsigned_to_nat(3u);
v___x_2930_ = lean_nat_mul(v___x_2929_, v_size_2923_);
v___x_2931_ = lean_nat_dec_lt(v___x_2930_, v_size_2924_);
lean_dec(v___x_2930_);
if (v___x_2931_ == 0)
{
lean_object* v___x_2932_; lean_object* v___x_2933_; lean_object* v___x_2934_; lean_object* v___x_2936_; 
lean_dec(v_l_2927_);
v___x_2932_ = lean_unsigned_to_nat(1u);
v___x_2933_ = lean_nat_add(v___x_2932_, v_size_2923_);
v___x_2934_ = lean_nat_add(v___x_2933_, v_size_2924_);
lean_dec(v___x_2933_);
if (v_isShared_2742_ == 0)
{
lean_ctor_set(v___x_2741_, 4, v___x_2922_);
lean_ctor_set(v___x_2741_, 0, v___x_2934_);
v___x_2936_ = v___x_2741_;
goto v_reusejp_2935_;
}
else
{
lean_object* v_reuseFailAlloc_2937_; 
v_reuseFailAlloc_2937_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2937_, 0, v___x_2934_);
lean_ctor_set(v_reuseFailAlloc_2937_, 1, v_k_2736_);
lean_ctor_set(v_reuseFailAlloc_2937_, 2, v_v_2737_);
lean_ctor_set(v_reuseFailAlloc_2937_, 3, v_l_2738_);
lean_ctor_set(v_reuseFailAlloc_2937_, 4, v___x_2922_);
v___x_2936_ = v_reuseFailAlloc_2937_;
goto v_reusejp_2935_;
}
v_reusejp_2935_:
{
return v___x_2936_;
}
}
else
{
lean_object* v___x_2939_; uint8_t v_isShared_2940_; uint8_t v_isSharedCheck_3007_; 
lean_inc(v_r_2928_);
lean_inc(v_v_2926_);
lean_inc(v_k_2925_);
lean_inc(v_size_2924_);
v_isSharedCheck_3007_ = !lean_is_exclusive(v___x_2922_);
if (v_isSharedCheck_3007_ == 0)
{
lean_object* v_unused_3008_; lean_object* v_unused_3009_; lean_object* v_unused_3010_; lean_object* v_unused_3011_; lean_object* v_unused_3012_; 
v_unused_3008_ = lean_ctor_get(v___x_2922_, 4);
lean_dec(v_unused_3008_);
v_unused_3009_ = lean_ctor_get(v___x_2922_, 3);
lean_dec(v_unused_3009_);
v_unused_3010_ = lean_ctor_get(v___x_2922_, 2);
lean_dec(v_unused_3010_);
v_unused_3011_ = lean_ctor_get(v___x_2922_, 1);
lean_dec(v_unused_3011_);
v_unused_3012_ = lean_ctor_get(v___x_2922_, 0);
lean_dec(v_unused_3012_);
v___x_2939_ = v___x_2922_;
v_isShared_2940_ = v_isSharedCheck_3007_;
goto v_resetjp_2938_;
}
else
{
lean_dec(v___x_2922_);
v___x_2939_ = lean_box(0);
v_isShared_2940_ = v_isSharedCheck_3007_;
goto v_resetjp_2938_;
}
v_resetjp_2938_:
{
if (lean_obj_tag(v_l_2927_) == 0)
{
if (lean_obj_tag(v_r_2928_) == 0)
{
lean_object* v_size_2941_; lean_object* v_k_2942_; lean_object* v_v_2943_; lean_object* v_l_2944_; lean_object* v_r_2945_; lean_object* v_size_2946_; lean_object* v___x_2947_; lean_object* v___x_2948_; uint8_t v___x_2949_; 
v_size_2941_ = lean_ctor_get(v_l_2927_, 0);
v_k_2942_ = lean_ctor_get(v_l_2927_, 1);
v_v_2943_ = lean_ctor_get(v_l_2927_, 2);
v_l_2944_ = lean_ctor_get(v_l_2927_, 3);
v_r_2945_ = lean_ctor_get(v_l_2927_, 4);
v_size_2946_ = lean_ctor_get(v_r_2928_, 0);
v___x_2947_ = lean_unsigned_to_nat(2u);
v___x_2948_ = lean_nat_mul(v___x_2947_, v_size_2946_);
v___x_2949_ = lean_nat_dec_lt(v_size_2941_, v___x_2948_);
lean_dec(v___x_2948_);
if (v___x_2949_ == 0)
{
lean_object* v___x_2951_; uint8_t v_isShared_2952_; uint8_t v_isSharedCheck_2978_; 
lean_inc(v_r_2945_);
lean_inc(v_l_2944_);
lean_inc(v_v_2943_);
lean_inc(v_k_2942_);
v_isSharedCheck_2978_ = !lean_is_exclusive(v_l_2927_);
if (v_isSharedCheck_2978_ == 0)
{
lean_object* v_unused_2979_; lean_object* v_unused_2980_; lean_object* v_unused_2981_; lean_object* v_unused_2982_; lean_object* v_unused_2983_; 
v_unused_2979_ = lean_ctor_get(v_l_2927_, 4);
lean_dec(v_unused_2979_);
v_unused_2980_ = lean_ctor_get(v_l_2927_, 3);
lean_dec(v_unused_2980_);
v_unused_2981_ = lean_ctor_get(v_l_2927_, 2);
lean_dec(v_unused_2981_);
v_unused_2982_ = lean_ctor_get(v_l_2927_, 1);
lean_dec(v_unused_2982_);
v_unused_2983_ = lean_ctor_get(v_l_2927_, 0);
lean_dec(v_unused_2983_);
v___x_2951_ = v_l_2927_;
v_isShared_2952_ = v_isSharedCheck_2978_;
goto v_resetjp_2950_;
}
else
{
lean_dec(v_l_2927_);
v___x_2951_ = lean_box(0);
v_isShared_2952_ = v_isSharedCheck_2978_;
goto v_resetjp_2950_;
}
v_resetjp_2950_:
{
lean_object* v___x_2953_; lean_object* v___x_2954_; lean_object* v___x_2955_; lean_object* v___y_2957_; lean_object* v___y_2958_; lean_object* v___y_2959_; lean_object* v___y_2968_; 
v___x_2953_ = lean_unsigned_to_nat(1u);
v___x_2954_ = lean_nat_add(v___x_2953_, v_size_2923_);
v___x_2955_ = lean_nat_add(v___x_2954_, v_size_2924_);
lean_dec(v_size_2924_);
if (lean_obj_tag(v_l_2944_) == 0)
{
lean_object* v_size_2976_; 
v_size_2976_ = lean_ctor_get(v_l_2944_, 0);
lean_inc(v_size_2976_);
v___y_2968_ = v_size_2976_;
goto v___jp_2967_;
}
else
{
lean_object* v___x_2977_; 
v___x_2977_ = lean_unsigned_to_nat(0u);
v___y_2968_ = v___x_2977_;
goto v___jp_2967_;
}
v___jp_2956_:
{
lean_object* v___x_2960_; lean_object* v___x_2962_; 
v___x_2960_ = lean_nat_add(v___y_2957_, v___y_2959_);
lean_dec(v___y_2959_);
lean_dec(v___y_2957_);
if (v_isShared_2952_ == 0)
{
lean_ctor_set(v___x_2951_, 4, v_r_2928_);
lean_ctor_set(v___x_2951_, 3, v_r_2945_);
lean_ctor_set(v___x_2951_, 2, v_v_2926_);
lean_ctor_set(v___x_2951_, 1, v_k_2925_);
lean_ctor_set(v___x_2951_, 0, v___x_2960_);
v___x_2962_ = v___x_2951_;
goto v_reusejp_2961_;
}
else
{
lean_object* v_reuseFailAlloc_2966_; 
v_reuseFailAlloc_2966_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2966_, 0, v___x_2960_);
lean_ctor_set(v_reuseFailAlloc_2966_, 1, v_k_2925_);
lean_ctor_set(v_reuseFailAlloc_2966_, 2, v_v_2926_);
lean_ctor_set(v_reuseFailAlloc_2966_, 3, v_r_2945_);
lean_ctor_set(v_reuseFailAlloc_2966_, 4, v_r_2928_);
v___x_2962_ = v_reuseFailAlloc_2966_;
goto v_reusejp_2961_;
}
v_reusejp_2961_:
{
lean_object* v___x_2964_; 
if (v_isShared_2940_ == 0)
{
lean_ctor_set(v___x_2939_, 4, v___x_2962_);
lean_ctor_set(v___x_2939_, 3, v___y_2958_);
lean_ctor_set(v___x_2939_, 2, v_v_2943_);
lean_ctor_set(v___x_2939_, 1, v_k_2942_);
lean_ctor_set(v___x_2939_, 0, v___x_2955_);
v___x_2964_ = v___x_2939_;
goto v_reusejp_2963_;
}
else
{
lean_object* v_reuseFailAlloc_2965_; 
v_reuseFailAlloc_2965_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2965_, 0, v___x_2955_);
lean_ctor_set(v_reuseFailAlloc_2965_, 1, v_k_2942_);
lean_ctor_set(v_reuseFailAlloc_2965_, 2, v_v_2943_);
lean_ctor_set(v_reuseFailAlloc_2965_, 3, v___y_2958_);
lean_ctor_set(v_reuseFailAlloc_2965_, 4, v___x_2962_);
v___x_2964_ = v_reuseFailAlloc_2965_;
goto v_reusejp_2963_;
}
v_reusejp_2963_:
{
return v___x_2964_;
}
}
}
v___jp_2967_:
{
lean_object* v___x_2969_; lean_object* v___x_2971_; 
v___x_2969_ = lean_nat_add(v___x_2954_, v___y_2968_);
lean_dec(v___y_2968_);
lean_dec(v___x_2954_);
if (v_isShared_2742_ == 0)
{
lean_ctor_set(v___x_2741_, 4, v_l_2944_);
lean_ctor_set(v___x_2741_, 0, v___x_2969_);
v___x_2971_ = v___x_2741_;
goto v_reusejp_2970_;
}
else
{
lean_object* v_reuseFailAlloc_2975_; 
v_reuseFailAlloc_2975_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2975_, 0, v___x_2969_);
lean_ctor_set(v_reuseFailAlloc_2975_, 1, v_k_2736_);
lean_ctor_set(v_reuseFailAlloc_2975_, 2, v_v_2737_);
lean_ctor_set(v_reuseFailAlloc_2975_, 3, v_l_2738_);
lean_ctor_set(v_reuseFailAlloc_2975_, 4, v_l_2944_);
v___x_2971_ = v_reuseFailAlloc_2975_;
goto v_reusejp_2970_;
}
v_reusejp_2970_:
{
lean_object* v___x_2972_; 
v___x_2972_ = lean_nat_add(v___x_2953_, v_size_2946_);
if (lean_obj_tag(v_r_2945_) == 0)
{
lean_object* v_size_2973_; 
v_size_2973_ = lean_ctor_get(v_r_2945_, 0);
lean_inc(v_size_2973_);
v___y_2957_ = v___x_2972_;
v___y_2958_ = v___x_2971_;
v___y_2959_ = v_size_2973_;
goto v___jp_2956_;
}
else
{
lean_object* v___x_2974_; 
v___x_2974_ = lean_unsigned_to_nat(0u);
v___y_2957_ = v___x_2972_;
v___y_2958_ = v___x_2971_;
v___y_2959_ = v___x_2974_;
goto v___jp_2956_;
}
}
}
}
}
else
{
lean_object* v___x_2984_; lean_object* v___x_2985_; lean_object* v___x_2986_; lean_object* v___x_2987_; lean_object* v___x_2989_; 
lean_del_object(v___x_2741_);
v___x_2984_ = lean_unsigned_to_nat(1u);
v___x_2985_ = lean_nat_add(v___x_2984_, v_size_2923_);
v___x_2986_ = lean_nat_add(v___x_2985_, v_size_2924_);
lean_dec(v_size_2924_);
v___x_2987_ = lean_nat_add(v___x_2985_, v_size_2941_);
lean_dec(v___x_2985_);
lean_inc_ref(v_l_2738_);
if (v_isShared_2940_ == 0)
{
lean_ctor_set(v___x_2939_, 4, v_l_2927_);
lean_ctor_set(v___x_2939_, 3, v_l_2738_);
lean_ctor_set(v___x_2939_, 2, v_v_2737_);
lean_ctor_set(v___x_2939_, 1, v_k_2736_);
lean_ctor_set(v___x_2939_, 0, v___x_2987_);
v___x_2989_ = v___x_2939_;
goto v_reusejp_2988_;
}
else
{
lean_object* v_reuseFailAlloc_3002_; 
v_reuseFailAlloc_3002_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3002_, 0, v___x_2987_);
lean_ctor_set(v_reuseFailAlloc_3002_, 1, v_k_2736_);
lean_ctor_set(v_reuseFailAlloc_3002_, 2, v_v_2737_);
lean_ctor_set(v_reuseFailAlloc_3002_, 3, v_l_2738_);
lean_ctor_set(v_reuseFailAlloc_3002_, 4, v_l_2927_);
v___x_2989_ = v_reuseFailAlloc_3002_;
goto v_reusejp_2988_;
}
v_reusejp_2988_:
{
lean_object* v___x_2991_; uint8_t v_isShared_2992_; uint8_t v_isSharedCheck_2996_; 
v_isSharedCheck_2996_ = !lean_is_exclusive(v_l_2738_);
if (v_isSharedCheck_2996_ == 0)
{
lean_object* v_unused_2997_; lean_object* v_unused_2998_; lean_object* v_unused_2999_; lean_object* v_unused_3000_; lean_object* v_unused_3001_; 
v_unused_2997_ = lean_ctor_get(v_l_2738_, 4);
lean_dec(v_unused_2997_);
v_unused_2998_ = lean_ctor_get(v_l_2738_, 3);
lean_dec(v_unused_2998_);
v_unused_2999_ = lean_ctor_get(v_l_2738_, 2);
lean_dec(v_unused_2999_);
v_unused_3000_ = lean_ctor_get(v_l_2738_, 1);
lean_dec(v_unused_3000_);
v_unused_3001_ = lean_ctor_get(v_l_2738_, 0);
lean_dec(v_unused_3001_);
v___x_2991_ = v_l_2738_;
v_isShared_2992_ = v_isSharedCheck_2996_;
goto v_resetjp_2990_;
}
else
{
lean_dec(v_l_2738_);
v___x_2991_ = lean_box(0);
v_isShared_2992_ = v_isSharedCheck_2996_;
goto v_resetjp_2990_;
}
v_resetjp_2990_:
{
lean_object* v___x_2994_; 
if (v_isShared_2992_ == 0)
{
lean_ctor_set(v___x_2991_, 4, v_r_2928_);
lean_ctor_set(v___x_2991_, 3, v___x_2989_);
lean_ctor_set(v___x_2991_, 2, v_v_2926_);
lean_ctor_set(v___x_2991_, 1, v_k_2925_);
lean_ctor_set(v___x_2991_, 0, v___x_2986_);
v___x_2994_ = v___x_2991_;
goto v_reusejp_2993_;
}
else
{
lean_object* v_reuseFailAlloc_2995_; 
v_reuseFailAlloc_2995_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2995_, 0, v___x_2986_);
lean_ctor_set(v_reuseFailAlloc_2995_, 1, v_k_2925_);
lean_ctor_set(v_reuseFailAlloc_2995_, 2, v_v_2926_);
lean_ctor_set(v_reuseFailAlloc_2995_, 3, v___x_2989_);
lean_ctor_set(v_reuseFailAlloc_2995_, 4, v_r_2928_);
v___x_2994_ = v_reuseFailAlloc_2995_;
goto v_reusejp_2993_;
}
v_reusejp_2993_:
{
return v___x_2994_;
}
}
}
}
}
else
{
lean_object* v___x_3003_; lean_object* v___x_3004_; 
lean_dec_ref_known(v_l_2927_, 5);
lean_del_object(v___x_2939_);
lean_dec(v_v_2926_);
lean_dec(v_k_2925_);
lean_dec(v_size_2924_);
lean_dec_ref_known(v_l_2738_, 5);
lean_del_object(v___x_2741_);
lean_dec(v_v_2737_);
lean_dec(v_k_2736_);
v___x_3003_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__7, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__7_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__7);
v___x_3004_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1_spec__3___redArg(v___x_3003_);
return v___x_3004_;
}
}
else
{
lean_object* v___x_3005_; lean_object* v___x_3006_; 
lean_del_object(v___x_2939_);
lean_dec(v_r_2928_);
lean_dec(v_v_2926_);
lean_dec(v_k_2925_);
lean_dec(v_size_2924_);
lean_dec_ref_known(v_l_2738_, 5);
lean_del_object(v___x_2741_);
lean_dec(v_v_2737_);
lean_dec(v_k_2736_);
v___x_3005_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__8, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__8_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg___closed__8);
v___x_3006_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1_spec__3___redArg(v___x_3005_);
return v___x_3006_;
}
}
}
}
else
{
lean_object* v_size_3013_; lean_object* v___x_3014_; lean_object* v___x_3015_; lean_object* v___x_3017_; 
v_size_3013_ = lean_ctor_get(v_l_2738_, 0);
v___x_3014_ = lean_unsigned_to_nat(1u);
v___x_3015_ = lean_nat_add(v___x_3014_, v_size_3013_);
if (v_isShared_2742_ == 0)
{
lean_ctor_set(v___x_2741_, 4, v___x_2922_);
lean_ctor_set(v___x_2741_, 0, v___x_3015_);
v___x_3017_ = v___x_2741_;
goto v_reusejp_3016_;
}
else
{
lean_object* v_reuseFailAlloc_3018_; 
v_reuseFailAlloc_3018_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3018_, 0, v___x_3015_);
lean_ctor_set(v_reuseFailAlloc_3018_, 1, v_k_2736_);
lean_ctor_set(v_reuseFailAlloc_3018_, 2, v_v_2737_);
lean_ctor_set(v_reuseFailAlloc_3018_, 3, v_l_2738_);
lean_ctor_set(v_reuseFailAlloc_3018_, 4, v___x_2922_);
v___x_3017_ = v_reuseFailAlloc_3018_;
goto v_reusejp_3016_;
}
v_reusejp_3016_:
{
return v___x_3017_;
}
}
}
else
{
if (lean_obj_tag(v___x_2922_) == 0)
{
lean_object* v_l_3019_; 
v_l_3019_ = lean_ctor_get(v___x_2922_, 3);
lean_inc(v_l_3019_);
if (lean_obj_tag(v_l_3019_) == 0)
{
lean_object* v_r_3020_; 
v_r_3020_ = lean_ctor_get(v___x_2922_, 4);
lean_inc(v_r_3020_);
if (lean_obj_tag(v_r_3020_) == 0)
{
lean_object* v_size_3021_; lean_object* v_k_3022_; lean_object* v_v_3023_; lean_object* v___x_3025_; uint8_t v_isShared_3026_; uint8_t v_isSharedCheck_3037_; 
v_size_3021_ = lean_ctor_get(v___x_2922_, 0);
v_k_3022_ = lean_ctor_get(v___x_2922_, 1);
v_v_3023_ = lean_ctor_get(v___x_2922_, 2);
v_isSharedCheck_3037_ = !lean_is_exclusive(v___x_2922_);
if (v_isSharedCheck_3037_ == 0)
{
lean_object* v_unused_3038_; lean_object* v_unused_3039_; 
v_unused_3038_ = lean_ctor_get(v___x_2922_, 4);
lean_dec(v_unused_3038_);
v_unused_3039_ = lean_ctor_get(v___x_2922_, 3);
lean_dec(v_unused_3039_);
v___x_3025_ = v___x_2922_;
v_isShared_3026_ = v_isSharedCheck_3037_;
goto v_resetjp_3024_;
}
else
{
lean_inc(v_v_3023_);
lean_inc(v_k_3022_);
lean_inc(v_size_3021_);
lean_dec(v___x_2922_);
v___x_3025_ = lean_box(0);
v_isShared_3026_ = v_isSharedCheck_3037_;
goto v_resetjp_3024_;
}
v_resetjp_3024_:
{
lean_object* v_size_3027_; lean_object* v___x_3028_; lean_object* v___x_3029_; lean_object* v___x_3030_; lean_object* v___x_3032_; 
v_size_3027_ = lean_ctor_get(v_l_3019_, 0);
v___x_3028_ = lean_unsigned_to_nat(1u);
v___x_3029_ = lean_nat_add(v___x_3028_, v_size_3021_);
lean_dec(v_size_3021_);
v___x_3030_ = lean_nat_add(v___x_3028_, v_size_3027_);
if (v_isShared_3026_ == 0)
{
lean_ctor_set(v___x_3025_, 4, v_l_3019_);
lean_ctor_set(v___x_3025_, 3, v_l_2738_);
lean_ctor_set(v___x_3025_, 2, v_v_2737_);
lean_ctor_set(v___x_3025_, 1, v_k_2736_);
lean_ctor_set(v___x_3025_, 0, v___x_3030_);
v___x_3032_ = v___x_3025_;
goto v_reusejp_3031_;
}
else
{
lean_object* v_reuseFailAlloc_3036_; 
v_reuseFailAlloc_3036_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3036_, 0, v___x_3030_);
lean_ctor_set(v_reuseFailAlloc_3036_, 1, v_k_2736_);
lean_ctor_set(v_reuseFailAlloc_3036_, 2, v_v_2737_);
lean_ctor_set(v_reuseFailAlloc_3036_, 3, v_l_2738_);
lean_ctor_set(v_reuseFailAlloc_3036_, 4, v_l_3019_);
v___x_3032_ = v_reuseFailAlloc_3036_;
goto v_reusejp_3031_;
}
v_reusejp_3031_:
{
lean_object* v___x_3034_; 
if (v_isShared_2742_ == 0)
{
lean_ctor_set(v___x_2741_, 4, v_r_3020_);
lean_ctor_set(v___x_2741_, 3, v___x_3032_);
lean_ctor_set(v___x_2741_, 2, v_v_3023_);
lean_ctor_set(v___x_2741_, 1, v_k_3022_);
lean_ctor_set(v___x_2741_, 0, v___x_3029_);
v___x_3034_ = v___x_2741_;
goto v_reusejp_3033_;
}
else
{
lean_object* v_reuseFailAlloc_3035_; 
v_reuseFailAlloc_3035_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3035_, 0, v___x_3029_);
lean_ctor_set(v_reuseFailAlloc_3035_, 1, v_k_3022_);
lean_ctor_set(v_reuseFailAlloc_3035_, 2, v_v_3023_);
lean_ctor_set(v_reuseFailAlloc_3035_, 3, v___x_3032_);
lean_ctor_set(v_reuseFailAlloc_3035_, 4, v_r_3020_);
v___x_3034_ = v_reuseFailAlloc_3035_;
goto v_reusejp_3033_;
}
v_reusejp_3033_:
{
return v___x_3034_;
}
}
}
}
else
{
lean_object* v_k_3040_; lean_object* v_v_3041_; lean_object* v___x_3043_; uint8_t v_isShared_3044_; uint8_t v_isSharedCheck_3065_; 
v_k_3040_ = lean_ctor_get(v___x_2922_, 1);
v_v_3041_ = lean_ctor_get(v___x_2922_, 2);
v_isSharedCheck_3065_ = !lean_is_exclusive(v___x_2922_);
if (v_isSharedCheck_3065_ == 0)
{
lean_object* v_unused_3066_; lean_object* v_unused_3067_; lean_object* v_unused_3068_; 
v_unused_3066_ = lean_ctor_get(v___x_2922_, 4);
lean_dec(v_unused_3066_);
v_unused_3067_ = lean_ctor_get(v___x_2922_, 3);
lean_dec(v_unused_3067_);
v_unused_3068_ = lean_ctor_get(v___x_2922_, 0);
lean_dec(v_unused_3068_);
v___x_3043_ = v___x_2922_;
v_isShared_3044_ = v_isSharedCheck_3065_;
goto v_resetjp_3042_;
}
else
{
lean_inc(v_v_3041_);
lean_inc(v_k_3040_);
lean_dec(v___x_2922_);
v___x_3043_ = lean_box(0);
v_isShared_3044_ = v_isSharedCheck_3065_;
goto v_resetjp_3042_;
}
v_resetjp_3042_:
{
lean_object* v_k_3045_; lean_object* v_v_3046_; lean_object* v___x_3048_; uint8_t v_isShared_3049_; uint8_t v_isSharedCheck_3061_; 
v_k_3045_ = lean_ctor_get(v_l_3019_, 1);
v_v_3046_ = lean_ctor_get(v_l_3019_, 2);
v_isSharedCheck_3061_ = !lean_is_exclusive(v_l_3019_);
if (v_isSharedCheck_3061_ == 0)
{
lean_object* v_unused_3062_; lean_object* v_unused_3063_; lean_object* v_unused_3064_; 
v_unused_3062_ = lean_ctor_get(v_l_3019_, 4);
lean_dec(v_unused_3062_);
v_unused_3063_ = lean_ctor_get(v_l_3019_, 3);
lean_dec(v_unused_3063_);
v_unused_3064_ = lean_ctor_get(v_l_3019_, 0);
lean_dec(v_unused_3064_);
v___x_3048_ = v_l_3019_;
v_isShared_3049_ = v_isSharedCheck_3061_;
goto v_resetjp_3047_;
}
else
{
lean_inc(v_v_3046_);
lean_inc(v_k_3045_);
lean_dec(v_l_3019_);
v___x_3048_ = lean_box(0);
v_isShared_3049_ = v_isSharedCheck_3061_;
goto v_resetjp_3047_;
}
v_resetjp_3047_:
{
lean_object* v___x_3050_; lean_object* v___x_3051_; lean_object* v___x_3053_; 
v___x_3050_ = lean_unsigned_to_nat(3u);
v___x_3051_ = lean_unsigned_to_nat(1u);
if (v_isShared_3049_ == 0)
{
lean_ctor_set(v___x_3048_, 4, v_r_3020_);
lean_ctor_set(v___x_3048_, 3, v_r_3020_);
lean_ctor_set(v___x_3048_, 2, v_v_2737_);
lean_ctor_set(v___x_3048_, 1, v_k_2736_);
lean_ctor_set(v___x_3048_, 0, v___x_3051_);
v___x_3053_ = v___x_3048_;
goto v_reusejp_3052_;
}
else
{
lean_object* v_reuseFailAlloc_3060_; 
v_reuseFailAlloc_3060_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3060_, 0, v___x_3051_);
lean_ctor_set(v_reuseFailAlloc_3060_, 1, v_k_2736_);
lean_ctor_set(v_reuseFailAlloc_3060_, 2, v_v_2737_);
lean_ctor_set(v_reuseFailAlloc_3060_, 3, v_r_3020_);
lean_ctor_set(v_reuseFailAlloc_3060_, 4, v_r_3020_);
v___x_3053_ = v_reuseFailAlloc_3060_;
goto v_reusejp_3052_;
}
v_reusejp_3052_:
{
lean_object* v___x_3055_; 
if (v_isShared_3044_ == 0)
{
lean_ctor_set(v___x_3043_, 3, v_r_3020_);
lean_ctor_set(v___x_3043_, 0, v___x_3051_);
v___x_3055_ = v___x_3043_;
goto v_reusejp_3054_;
}
else
{
lean_object* v_reuseFailAlloc_3059_; 
v_reuseFailAlloc_3059_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3059_, 0, v___x_3051_);
lean_ctor_set(v_reuseFailAlloc_3059_, 1, v_k_3040_);
lean_ctor_set(v_reuseFailAlloc_3059_, 2, v_v_3041_);
lean_ctor_set(v_reuseFailAlloc_3059_, 3, v_r_3020_);
lean_ctor_set(v_reuseFailAlloc_3059_, 4, v_r_3020_);
v___x_3055_ = v_reuseFailAlloc_3059_;
goto v_reusejp_3054_;
}
v_reusejp_3054_:
{
lean_object* v___x_3057_; 
if (v_isShared_2742_ == 0)
{
lean_ctor_set(v___x_2741_, 4, v___x_3055_);
lean_ctor_set(v___x_2741_, 3, v___x_3053_);
lean_ctor_set(v___x_2741_, 2, v_v_3046_);
lean_ctor_set(v___x_2741_, 1, v_k_3045_);
lean_ctor_set(v___x_2741_, 0, v___x_3050_);
v___x_3057_ = v___x_2741_;
goto v_reusejp_3056_;
}
else
{
lean_object* v_reuseFailAlloc_3058_; 
v_reuseFailAlloc_3058_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3058_, 0, v___x_3050_);
lean_ctor_set(v_reuseFailAlloc_3058_, 1, v_k_3045_);
lean_ctor_set(v_reuseFailAlloc_3058_, 2, v_v_3046_);
lean_ctor_set(v_reuseFailAlloc_3058_, 3, v___x_3053_);
lean_ctor_set(v_reuseFailAlloc_3058_, 4, v___x_3055_);
v___x_3057_ = v_reuseFailAlloc_3058_;
goto v_reusejp_3056_;
}
v_reusejp_3056_:
{
return v___x_3057_;
}
}
}
}
}
}
}
else
{
lean_object* v_r_3069_; 
v_r_3069_ = lean_ctor_get(v___x_2922_, 4);
lean_inc(v_r_3069_);
if (lean_obj_tag(v_r_3069_) == 0)
{
lean_object* v_k_3070_; lean_object* v_v_3071_; lean_object* v___x_3073_; uint8_t v_isShared_3074_; uint8_t v_isSharedCheck_3083_; 
v_k_3070_ = lean_ctor_get(v___x_2922_, 1);
v_v_3071_ = lean_ctor_get(v___x_2922_, 2);
v_isSharedCheck_3083_ = !lean_is_exclusive(v___x_2922_);
if (v_isSharedCheck_3083_ == 0)
{
lean_object* v_unused_3084_; lean_object* v_unused_3085_; lean_object* v_unused_3086_; 
v_unused_3084_ = lean_ctor_get(v___x_2922_, 4);
lean_dec(v_unused_3084_);
v_unused_3085_ = lean_ctor_get(v___x_2922_, 3);
lean_dec(v_unused_3085_);
v_unused_3086_ = lean_ctor_get(v___x_2922_, 0);
lean_dec(v_unused_3086_);
v___x_3073_ = v___x_2922_;
v_isShared_3074_ = v_isSharedCheck_3083_;
goto v_resetjp_3072_;
}
else
{
lean_inc(v_v_3071_);
lean_inc(v_k_3070_);
lean_dec(v___x_2922_);
v___x_3073_ = lean_box(0);
v_isShared_3074_ = v_isSharedCheck_3083_;
goto v_resetjp_3072_;
}
v_resetjp_3072_:
{
lean_object* v___x_3075_; lean_object* v___x_3076_; lean_object* v___x_3078_; 
v___x_3075_ = lean_unsigned_to_nat(3u);
v___x_3076_ = lean_unsigned_to_nat(1u);
if (v_isShared_3074_ == 0)
{
lean_ctor_set(v___x_3073_, 4, v_l_3019_);
lean_ctor_set(v___x_3073_, 2, v_v_2737_);
lean_ctor_set(v___x_3073_, 1, v_k_2736_);
lean_ctor_set(v___x_3073_, 0, v___x_3076_);
v___x_3078_ = v___x_3073_;
goto v_reusejp_3077_;
}
else
{
lean_object* v_reuseFailAlloc_3082_; 
v_reuseFailAlloc_3082_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3082_, 0, v___x_3076_);
lean_ctor_set(v_reuseFailAlloc_3082_, 1, v_k_2736_);
lean_ctor_set(v_reuseFailAlloc_3082_, 2, v_v_2737_);
lean_ctor_set(v_reuseFailAlloc_3082_, 3, v_l_3019_);
lean_ctor_set(v_reuseFailAlloc_3082_, 4, v_l_3019_);
v___x_3078_ = v_reuseFailAlloc_3082_;
goto v_reusejp_3077_;
}
v_reusejp_3077_:
{
lean_object* v___x_3080_; 
if (v_isShared_2742_ == 0)
{
lean_ctor_set(v___x_2741_, 4, v_r_3069_);
lean_ctor_set(v___x_2741_, 3, v___x_3078_);
lean_ctor_set(v___x_2741_, 2, v_v_3071_);
lean_ctor_set(v___x_2741_, 1, v_k_3070_);
lean_ctor_set(v___x_2741_, 0, v___x_3075_);
v___x_3080_ = v___x_2741_;
goto v_reusejp_3079_;
}
else
{
lean_object* v_reuseFailAlloc_3081_; 
v_reuseFailAlloc_3081_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3081_, 0, v___x_3075_);
lean_ctor_set(v_reuseFailAlloc_3081_, 1, v_k_3070_);
lean_ctor_set(v_reuseFailAlloc_3081_, 2, v_v_3071_);
lean_ctor_set(v_reuseFailAlloc_3081_, 3, v___x_3078_);
lean_ctor_set(v_reuseFailAlloc_3081_, 4, v_r_3069_);
v___x_3080_ = v_reuseFailAlloc_3081_;
goto v_reusejp_3079_;
}
v_reusejp_3079_:
{
return v___x_3080_;
}
}
}
}
else
{
lean_object* v___x_3087_; lean_object* v___x_3089_; 
v___x_3087_ = lean_unsigned_to_nat(2u);
if (v_isShared_2742_ == 0)
{
lean_ctor_set(v___x_2741_, 4, v___x_2922_);
lean_ctor_set(v___x_2741_, 3, v_r_3069_);
lean_ctor_set(v___x_2741_, 0, v___x_3087_);
v___x_3089_ = v___x_2741_;
goto v_reusejp_3088_;
}
else
{
lean_object* v_reuseFailAlloc_3090_; 
v_reuseFailAlloc_3090_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3090_, 0, v___x_3087_);
lean_ctor_set(v_reuseFailAlloc_3090_, 1, v_k_2736_);
lean_ctor_set(v_reuseFailAlloc_3090_, 2, v_v_2737_);
lean_ctor_set(v_reuseFailAlloc_3090_, 3, v_r_3069_);
lean_ctor_set(v_reuseFailAlloc_3090_, 4, v___x_2922_);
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
else
{
lean_object* v___x_3091_; lean_object* v___x_3093_; 
v___x_3091_ = lean_unsigned_to_nat(1u);
if (v_isShared_2742_ == 0)
{
lean_ctor_set(v___x_2741_, 4, v___x_2922_);
lean_ctor_set(v___x_2741_, 3, v___x_2922_);
lean_ctor_set(v___x_2741_, 0, v___x_3091_);
v___x_3093_ = v___x_2741_;
goto v_reusejp_3092_;
}
else
{
lean_object* v_reuseFailAlloc_3094_; 
v_reuseFailAlloc_3094_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3094_, 0, v___x_3091_);
lean_ctor_set(v_reuseFailAlloc_3094_, 1, v_k_2736_);
lean_ctor_set(v_reuseFailAlloc_3094_, 2, v_v_2737_);
lean_ctor_set(v_reuseFailAlloc_3094_, 3, v___x_2922_);
lean_ctor_set(v_reuseFailAlloc_3094_, 4, v___x_2922_);
v___x_3093_ = v_reuseFailAlloc_3094_;
goto v_reusejp_3092_;
}
v_reusejp_3092_:
{
return v___x_3093_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_3096_; lean_object* v___x_3097_; 
v___x_3096_ = lean_unsigned_to_nat(1u);
v___x_3097_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3097_, 0, v___x_3096_);
lean_ctor_set(v___x_3097_, 1, v_k_2732_);
lean_ctor_set(v___x_3097_, 2, v_v_2733_);
lean_ctor_set(v___x_3097_, 3, v_t_2734_);
lean_ctor_set(v___x_3097_, 4, v_t_2734_);
return v___x_3097_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__2_spec__5(size_t v_sz_3098_, size_t v_i_3099_, lean_object* v_bs_3100_){
_start:
{
uint8_t v___x_3101_; 
v___x_3101_ = lean_usize_dec_lt(v_i_3099_, v_sz_3098_);
if (v___x_3101_ == 0)
{
return v_bs_3100_;
}
else
{
lean_object* v_v_3102_; lean_object* v___x_3103_; lean_object* v_bs_x27_3104_; lean_object* v___x_3105_; size_t v___x_3106_; size_t v___x_3107_; lean_object* v___x_3108_; 
v_v_3102_ = lean_array_uget(v_bs_3100_, v_i_3099_);
v___x_3103_ = lean_unsigned_to_nat(0u);
v_bs_x27_3104_ = lean_array_uset(v_bs_3100_, v_i_3099_, v___x_3103_);
v___x_3105_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3105_, 0, v_v_3102_);
v___x_3106_ = ((size_t)1ULL);
v___x_3107_ = lean_usize_add(v_i_3099_, v___x_3106_);
v___x_3108_ = lean_array_uset(v_bs_x27_3104_, v_i_3099_, v___x_3105_);
v_i_3099_ = v___x_3107_;
v_bs_3100_ = v___x_3108_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__2_spec__5___boxed(lean_object* v_sz_3110_, lean_object* v_i_3111_, lean_object* v_bs_3112_){
_start:
{
size_t v_sz_boxed_3113_; size_t v_i_boxed_3114_; lean_object* v_res_3115_; 
v_sz_boxed_3113_ = lean_unbox_usize(v_sz_3110_);
lean_dec(v_sz_3110_);
v_i_boxed_3114_ = lean_unbox_usize(v_i_3111_);
lean_dec(v_i_3111_);
v_res_3115_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__2_spec__5(v_sz_boxed_3113_, v_i_boxed_3114_, v_bs_3112_);
return v_res_3115_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__2(lean_object* v_a_3116_){
_start:
{
size_t v_sz_3117_; size_t v___x_3118_; lean_object* v___x_3119_; lean_object* v___x_3120_; 
v_sz_3117_ = lean_array_size(v_a_3116_);
v___x_3118_ = ((size_t)0ULL);
v___x_3119_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__2_spec__5(v_sz_3117_, v___x_3118_, v_a_3116_);
v___x_3120_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_3120_, 0, v___x_3119_);
return v___x_3120_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__2_spec__5(size_t v_sz_3121_, size_t v_i_3122_, lean_object* v_bs_3123_){
_start:
{
uint8_t v___x_3124_; 
v___x_3124_ = lean_usize_dec_lt(v_i_3122_, v_sz_3121_);
if (v___x_3124_ == 0)
{
return v_bs_3123_;
}
else
{
lean_object* v_v_3125_; lean_object* v___x_3126_; lean_object* v_bs_x27_3127_; lean_object* v___x_3128_; size_t v___x_3129_; size_t v___x_3130_; lean_object* v___x_3131_; 
v_v_3125_ = lean_array_uget(v_bs_3123_, v_i_3122_);
v___x_3126_ = lean_unsigned_to_nat(0u);
v_bs_x27_3127_ = lean_array_uset(v_bs_3123_, v_i_3122_, v___x_3126_);
v___x_3128_ = l_Lean_Array_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__2(v_v_3125_);
v___x_3129_ = ((size_t)1ULL);
v___x_3130_ = lean_usize_add(v_i_3122_, v___x_3129_);
v___x_3131_ = lean_array_uset(v_bs_x27_3127_, v_i_3122_, v___x_3128_);
v_i_3122_ = v___x_3130_;
v_bs_3123_ = v___x_3131_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__2_spec__5___boxed(lean_object* v_sz_3133_, lean_object* v_i_3134_, lean_object* v_bs_3135_){
_start:
{
size_t v_sz_boxed_3136_; size_t v_i_boxed_3137_; lean_object* v_res_3138_; 
v_sz_boxed_3136_ = lean_unbox_usize(v_sz_3133_);
lean_dec(v_sz_3133_);
v_i_boxed_3137_ = lean_unbox_usize(v_i_3134_);
lean_dec(v_i_3134_);
v_res_3138_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__2_spec__5(v_sz_boxed_3136_, v_i_boxed_3137_, v_bs_3135_);
return v_res_3138_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__2(lean_object* v_a_3139_){
_start:
{
size_t v_sz_3140_; size_t v___x_3141_; lean_object* v___x_3142_; lean_object* v___x_3143_; 
v_sz_3140_ = lean_array_size(v_a_3139_);
v___x_3141_ = ((size_t)0ULL);
v___x_3142_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__2_spec__5(v_sz_3140_, v___x_3141_, v_a_3139_);
v___x_3143_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_3143_, 0, v___x_3142_);
return v___x_3143_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__3_spec__7(lean_object* v_init_3144_, lean_object* v_x_3145_){
_start:
{
if (lean_obj_tag(v_x_3145_) == 0)
{
lean_object* v_v_3146_; lean_object* v_k_3147_; lean_object* v_l_3148_; lean_object* v_r_3149_; lean_object* v_toArrays_3150_; lean_object* v_contrib_x3f_3151_; lean_object* v_origin_x3f_3152_; lean_object* v___x_3153_; uint8_t v___x_3154_; lean_object* v___x_3155_; lean_object* v___y_3157_; lean_object* v___y_3161_; lean_object* v___y_3162_; lean_object* v___y_3166_; lean_object* v___y_3167_; lean_object* v___y_3168_; lean_object* v___y_3169_; lean_object* v___y_3173_; lean_object* v___y_3174_; lean_object* v___y_3175_; 
v_v_3146_ = lean_ctor_get(v_x_3145_, 2);
lean_inc(v_v_3146_);
v_k_3147_ = lean_ctor_get(v_x_3145_, 1);
lean_inc(v_k_3147_);
v_l_3148_ = lean_ctor_get(v_x_3145_, 3);
lean_inc(v_l_3148_);
v_r_3149_ = lean_ctor_get(v_x_3145_, 4);
lean_inc(v_r_3149_);
lean_dec_ref_known(v_x_3145_, 5);
v_toArrays_3150_ = lean_ctor_get(v_v_3146_, 0);
lean_inc_ref(v_toArrays_3150_);
v_contrib_x3f_3151_ = lean_ctor_get(v_v_3146_, 1);
lean_inc(v_contrib_x3f_3151_);
v_origin_x3f_3152_ = lean_ctor_get(v_v_3146_, 2);
lean_inc(v_origin_x3f_3152_);
lean_dec(v_v_3146_);
v___x_3153_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__3_spec__7(v_init_3144_, v_l_3148_);
v___x_3154_ = 1;
v___x_3155_ = l_Lean_Name_toString(v_k_3147_, v___x_3154_);
if (lean_obj_tag(v_contrib_x3f_3151_) == 0)
{
if (lean_obj_tag(v_origin_x3f_3152_) == 0)
{
lean_object* v___x_3199_; 
v___x_3199_ = l_Lean_Array_toJson___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__2(v_toArrays_3150_);
v___y_3157_ = v___x_3199_;
goto v___jp_3156_;
}
else
{
goto v___jp_3182_;
}
}
else
{
goto v___jp_3182_;
}
v___jp_3156_:
{
lean_object* v___x_3158_; 
v___x_3158_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg(v___x_3155_, v___y_3157_, v___x_3153_);
v_init_3144_ = v___x_3158_;
v_x_3145_ = v_r_3149_;
goto _start;
}
v___jp_3160_:
{
lean_object* v___x_3163_; lean_object* v___x_3164_; 
v___x_3163_ = l_List_appendTR___redArg(v___y_3161_, v___y_3162_);
v___x_3164_ = l_Lean_Json_mkObj(v___x_3163_);
lean_dec(v___x_3163_);
v___y_3157_ = v___x_3164_;
goto v___jp_3156_;
}
v___jp_3165_:
{
lean_object* v___x_3170_; lean_object* v___x_3171_; 
lean_inc(v___y_3169_);
lean_inc_ref(v___y_3167_);
v___x_3170_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3170_, 0, v___y_3167_);
lean_ctor_set(v___x_3170_, 1, v___y_3169_);
v___x_3171_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3171_, 0, v___x_3170_);
lean_ctor_set(v___x_3171_, 1, v___y_3168_);
v___y_3161_ = v___y_3166_;
v___y_3162_ = v___x_3171_;
goto v___jp_3160_;
}
v___jp_3172_:
{
lean_object* v___x_3176_; 
v___x_3176_ = l_List_appendTR___redArg(v___y_3173_, v___y_3175_);
if (lean_obj_tag(v_origin_x3f_3152_) == 0)
{
v___y_3161_ = v___x_3176_;
v___y_3162_ = v___y_3174_;
goto v___jp_3160_;
}
else
{
lean_object* v_val_3177_; lean_object* v___x_3178_; uint8_t v___x_3179_; 
v_val_3177_ = lean_ctor_get(v_origin_x3f_3152_, 0);
lean_inc(v_val_3177_);
lean_dec_ref_known(v_origin_x3f_3152_, 1);
v___x_3178_ = ((lean_object*)(l_Lean_instToJsonImportArtifacts___lam__0___closed__0));
v___x_3179_ = lean_unbox(v_val_3177_);
lean_dec(v_val_3177_);
if (v___x_3179_ == 0)
{
lean_object* v___x_3180_; 
v___x_3180_ = ((lean_object*)(l_Lean_instToJsonImportOrigin___lam__0___closed__1));
v___y_3166_ = v___x_3176_;
v___y_3167_ = v___x_3178_;
v___y_3168_ = v___y_3174_;
v___y_3169_ = v___x_3180_;
goto v___jp_3165_;
}
else
{
lean_object* v___x_3181_; 
v___x_3181_ = ((lean_object*)(l_Lean_instToJsonImportOrigin___lam__0___closed__3));
v___y_3166_ = v___x_3176_;
v___y_3167_ = v___x_3178_;
v___y_3168_ = v___y_3174_;
v___y_3169_ = v___x_3181_;
goto v___jp_3165_;
}
}
}
v___jp_3182_:
{
lean_object* v___x_3183_; lean_object* v___x_3184_; lean_object* v___x_3185_; lean_object* v___x_3186_; lean_object* v___x_3187_; 
v___x_3183_ = ((lean_object*)(l_Lean_instToJsonImportArtifacts___lam__0___closed__1));
v___x_3184_ = l_Lean_Array_toJson___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__2(v_toArrays_3150_);
v___x_3185_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3185_, 0, v___x_3183_);
lean_ctor_set(v___x_3185_, 1, v___x_3184_);
v___x_3186_ = lean_box(0);
v___x_3187_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3187_, 0, v___x_3185_);
lean_ctor_set(v___x_3187_, 1, v___x_3186_);
if (lean_obj_tag(v_contrib_x3f_3151_) == 0)
{
v___y_3173_ = v___x_3187_;
v___y_3174_ = v___x_3186_;
v___y_3175_ = v___x_3186_;
goto v___jp_3172_;
}
else
{
lean_object* v_val_3188_; lean_object* v___x_3190_; uint8_t v_isShared_3191_; uint8_t v_isSharedCheck_3198_; 
v_val_3188_ = lean_ctor_get(v_contrib_x3f_3151_, 0);
v_isSharedCheck_3198_ = !lean_is_exclusive(v_contrib_x3f_3151_);
if (v_isSharedCheck_3198_ == 0)
{
v___x_3190_ = v_contrib_x3f_3151_;
v_isShared_3191_ = v_isSharedCheck_3198_;
goto v_resetjp_3189_;
}
else
{
lean_inc(v_val_3188_);
lean_dec(v_contrib_x3f_3151_);
v___x_3190_ = lean_box(0);
v_isShared_3191_ = v_isSharedCheck_3198_;
goto v_resetjp_3189_;
}
v_resetjp_3189_:
{
lean_object* v___x_3192_; lean_object* v___x_3194_; 
v___x_3192_ = ((lean_object*)(l_Lean_instToJsonImportArtifacts___lam__0___closed__2));
if (v_isShared_3191_ == 0)
{
lean_ctor_set_tag(v___x_3190_, 3);
v___x_3194_ = v___x_3190_;
goto v_reusejp_3193_;
}
else
{
lean_object* v_reuseFailAlloc_3197_; 
v_reuseFailAlloc_3197_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3197_, 0, v_val_3188_);
v___x_3194_ = v_reuseFailAlloc_3197_;
goto v_reusejp_3193_;
}
v_reusejp_3193_:
{
lean_object* v___x_3195_; lean_object* v___x_3196_; 
v___x_3195_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3195_, 0, v___x_3192_);
lean_ctor_set(v___x_3195_, 1, v___x_3194_);
v___x_3196_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3196_, 0, v___x_3195_);
lean_ctor_set(v___x_3196_, 1, v___x_3186_);
v___y_3173_ = v___x_3187_;
v___y_3174_ = v___x_3186_;
v___y_3175_ = v___x_3196_;
goto v___jp_3172_;
}
}
}
}
}
else
{
return v_init_3144_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1(lean_object* v_m_3200_){
_start:
{
lean_object* v___x_3201_; lean_object* v___x_3202_; lean_object* v___x_3203_; 
v___x_3201_ = lean_box(1);
v___x_3202_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__3_spec__7(v___x_3201_, v_m_3200_);
v___x_3203_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v___x_3203_, 0, v___x_3202_);
return v___x_3203_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_opt___at___00Lean_instToJsonModuleSetup_toJson_spec__0(lean_object* v_k_3204_, lean_object* v_x_3205_){
_start:
{
if (lean_obj_tag(v_x_3205_) == 0)
{
lean_object* v___x_3206_; 
lean_dec_ref(v_k_3204_);
v___x_3206_ = lean_box(0);
return v___x_3206_;
}
else
{
lean_object* v_val_3207_; lean_object* v___x_3208_; lean_object* v___x_3209_; lean_object* v___x_3210_; lean_object* v___x_3211_; 
v_val_3207_ = lean_ctor_get(v_x_3205_, 0);
lean_inc(v_val_3207_);
lean_dec_ref_known(v_x_3205_, 1);
v___x_3208_ = l_Lean_Array_toJson___at___00Lean_instToJsonModuleHeader_toJson_spec__0(v_val_3207_);
v___x_3209_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3209_, 0, v_k_3204_);
lean_ctor_set(v___x_3209_, 1, v___x_3208_);
v___x_3210_ = lean_box(0);
v___x_3211_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3211_, 0, v___x_3209_);
lean_ctor_set(v___x_3211_, 1, v___x_3210_);
return v___x_3211_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__4_spec__9_spec__14(lean_object* v_init_3212_, lean_object* v_x_3213_){
_start:
{
if (lean_obj_tag(v_x_3213_) == 0)
{
lean_object* v_k_3214_; lean_object* v_v_3215_; lean_object* v_l_3216_; lean_object* v_r_3217_; lean_object* v___x_3218_; uint8_t v___x_3219_; lean_object* v___x_3220_; lean_object* v___y_3222_; 
v_k_3214_ = lean_ctor_get(v_x_3213_, 1);
lean_inc(v_k_3214_);
v_v_3215_ = lean_ctor_get(v_x_3213_, 2);
lean_inc(v_v_3215_);
v_l_3216_ = lean_ctor_get(v_x_3213_, 3);
lean_inc(v_l_3216_);
v_r_3217_ = lean_ctor_get(v_x_3213_, 4);
lean_inc(v_r_3217_);
lean_dec_ref_known(v_x_3213_, 5);
v___x_3218_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__4_spec__9_spec__14(v_init_3212_, v_l_3216_);
v___x_3219_ = 1;
v___x_3220_ = l_Lean_Name_toString(v_k_3214_, v___x_3219_);
switch(lean_obj_tag(v_v_3215_))
{
case 0:
{
lean_object* v_s_3225_; lean_object* v___x_3227_; uint8_t v_isShared_3228_; uint8_t v_isSharedCheck_3232_; 
v_s_3225_ = lean_ctor_get(v_v_3215_, 0);
v_isSharedCheck_3232_ = !lean_is_exclusive(v_v_3215_);
if (v_isSharedCheck_3232_ == 0)
{
v___x_3227_ = v_v_3215_;
v_isShared_3228_ = v_isSharedCheck_3232_;
goto v_resetjp_3226_;
}
else
{
lean_inc(v_s_3225_);
lean_dec(v_v_3215_);
v___x_3227_ = lean_box(0);
v_isShared_3228_ = v_isSharedCheck_3232_;
goto v_resetjp_3226_;
}
v_resetjp_3226_:
{
lean_object* v___x_3230_; 
if (v_isShared_3228_ == 0)
{
lean_ctor_set_tag(v___x_3227_, 3);
v___x_3230_ = v___x_3227_;
goto v_reusejp_3229_;
}
else
{
lean_object* v_reuseFailAlloc_3231_; 
v_reuseFailAlloc_3231_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3231_, 0, v_s_3225_);
v___x_3230_ = v_reuseFailAlloc_3231_;
goto v_reusejp_3229_;
}
v_reusejp_3229_:
{
v___y_3222_ = v___x_3230_;
goto v___jp_3221_;
}
}
}
case 1:
{
uint8_t v_b_3233_; lean_object* v___x_3235_; uint8_t v_isShared_3236_; uint8_t v_isSharedCheck_3240_; 
v_b_3233_ = lean_ctor_get_uint8(v_v_3215_, 0);
v_isSharedCheck_3240_ = !lean_is_exclusive(v_v_3215_);
if (v_isSharedCheck_3240_ == 0)
{
v___x_3235_ = v_v_3215_;
v_isShared_3236_ = v_isSharedCheck_3240_;
goto v_resetjp_3234_;
}
else
{
lean_dec(v_v_3215_);
v___x_3235_ = lean_box(0);
v_isShared_3236_ = v_isSharedCheck_3240_;
goto v_resetjp_3234_;
}
v_resetjp_3234_:
{
lean_object* v___x_3238_; 
if (v_isShared_3236_ == 0)
{
v___x_3238_ = v___x_3235_;
goto v_reusejp_3237_;
}
else
{
lean_object* v_reuseFailAlloc_3239_; 
v_reuseFailAlloc_3239_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v_reuseFailAlloc_3239_, 0, v_b_3233_);
v___x_3238_ = v_reuseFailAlloc_3239_;
goto v_reusejp_3237_;
}
v_reusejp_3237_:
{
v___y_3222_ = v___x_3238_;
goto v___jp_3221_;
}
}
}
default: 
{
lean_object* v_n_3241_; lean_object* v___x_3243_; uint8_t v_isShared_3244_; uint8_t v_isSharedCheck_3249_; 
v_n_3241_ = lean_ctor_get(v_v_3215_, 0);
v_isSharedCheck_3249_ = !lean_is_exclusive(v_v_3215_);
if (v_isSharedCheck_3249_ == 0)
{
v___x_3243_ = v_v_3215_;
v_isShared_3244_ = v_isSharedCheck_3249_;
goto v_resetjp_3242_;
}
else
{
lean_inc(v_n_3241_);
lean_dec(v_v_3215_);
v___x_3243_ = lean_box(0);
v_isShared_3244_ = v_isSharedCheck_3249_;
goto v_resetjp_3242_;
}
v_resetjp_3242_:
{
lean_object* v___x_3245_; lean_object* v___x_3247_; 
v___x_3245_ = l_Lean_JsonNumber_fromNat(v_n_3241_);
if (v_isShared_3244_ == 0)
{
lean_ctor_set(v___x_3243_, 0, v___x_3245_);
v___x_3247_ = v___x_3243_;
goto v_reusejp_3246_;
}
else
{
lean_object* v_reuseFailAlloc_3248_; 
v_reuseFailAlloc_3248_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3248_, 0, v___x_3245_);
v___x_3247_ = v_reuseFailAlloc_3248_;
goto v_reusejp_3246_;
}
v_reusejp_3246_:
{
v___y_3222_ = v___x_3247_;
goto v___jp_3221_;
}
}
}
}
v___jp_3221_:
{
lean_object* v___x_3223_; 
v___x_3223_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg(v___x_3220_, v___y_3222_, v___x_3218_);
v_init_3212_ = v___x_3223_;
v_x_3213_ = v_r_3217_;
goto _start;
}
}
else
{
return v_init_3212_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__4(lean_object* v_m_3250_){
_start:
{
lean_object* v___x_3251_; lean_object* v___x_3252_; lean_object* v___x_3253_; 
v___x_3251_ = lean_box(1);
v___x_3252_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__4_spec__9_spec__14(v___x_3251_, v_m_3250_);
v___x_3253_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v___x_3253_, 0, v___x_3252_);
return v___x_3253_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__3_spec__7(size_t v_sz_3254_, size_t v_i_3255_, lean_object* v_bs_3256_){
_start:
{
uint8_t v___x_3257_; 
v___x_3257_ = lean_usize_dec_lt(v_i_3255_, v_sz_3254_);
if (v___x_3257_ == 0)
{
return v_bs_3256_;
}
else
{
lean_object* v_v_3258_; lean_object* v___x_3259_; lean_object* v_bs_x27_3260_; lean_object* v___x_3261_; size_t v___x_3262_; size_t v___x_3263_; lean_object* v___x_3264_; 
v_v_3258_ = lean_array_uget(v_bs_3256_, v_i_3255_);
v___x_3259_ = lean_unsigned_to_nat(0u);
v_bs_x27_3260_ = lean_array_uset(v_bs_3256_, v_i_3255_, v___x_3259_);
v___x_3261_ = l_Lean_instToJsonPlugin_toJson(v_v_3258_);
v___x_3262_ = ((size_t)1ULL);
v___x_3263_ = lean_usize_add(v_i_3255_, v___x_3262_);
v___x_3264_ = lean_array_uset(v_bs_x27_3260_, v_i_3255_, v___x_3261_);
v_i_3255_ = v___x_3263_;
v_bs_3256_ = v___x_3264_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__3_spec__7___boxed(lean_object* v_sz_3266_, lean_object* v_i_3267_, lean_object* v_bs_3268_){
_start:
{
size_t v_sz_boxed_3269_; size_t v_i_boxed_3270_; lean_object* v_res_3271_; 
v_sz_boxed_3269_ = lean_unbox_usize(v_sz_3266_);
lean_dec(v_sz_3266_);
v_i_boxed_3270_ = lean_unbox_usize(v_i_3267_);
lean_dec(v_i_3267_);
v_res_3271_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__3_spec__7(v_sz_boxed_3269_, v_i_boxed_3270_, v_bs_3268_);
return v_res_3271_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__3(lean_object* v_a_3272_){
_start:
{
size_t v_sz_3273_; size_t v___x_3274_; lean_object* v___x_3275_; lean_object* v___x_3276_; 
v_sz_3273_ = lean_array_size(v_a_3272_);
v___x_3274_ = ((size_t)0ULL);
v___x_3275_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__3_spec__7(v_sz_3273_, v___x_3274_, v_a_3272_);
v___x_3276_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_3276_, 0, v___x_3275_);
return v___x_3276_;
}
}
LEAN_EXPORT lean_object* l_Lean_instToJsonModuleSetup_toJson(lean_object* v_x_3279_){
_start:
{
lean_object* v_name_3280_; lean_object* v_package_x3f_3281_; uint8_t v_isModule_3282_; lean_object* v_imports_x3f_3283_; lean_object* v_importArts_3284_; lean_object* v_dynlibs_3285_; lean_object* v_plugins_3286_; lean_object* v_options_3287_; uint8_t v_importArtsComplete_3288_; lean_object* v_toolchainByName_x3f_3289_; lean_object* v___x_3290_; uint8_t v___x_3291_; lean_object* v___x_3292_; lean_object* v___x_3293_; lean_object* v___x_3294_; lean_object* v___x_3295_; lean_object* v___x_3296_; lean_object* v___x_3297_; lean_object* v___x_3298_; lean_object* v___x_3299_; lean_object* v___x_3300_; lean_object* v___x_3301_; lean_object* v___x_3302_; lean_object* v___x_3303_; lean_object* v___x_3304_; lean_object* v___x_3305_; lean_object* v___x_3306_; lean_object* v___x_3307_; lean_object* v___x_3308_; lean_object* v___x_3309_; lean_object* v___x_3310_; lean_object* v___x_3311_; lean_object* v___x_3312_; lean_object* v___x_3313_; lean_object* v___x_3314_; lean_object* v___x_3315_; lean_object* v___x_3316_; lean_object* v___x_3317_; lean_object* v___x_3318_; lean_object* v___x_3319_; lean_object* v___x_3320_; lean_object* v___x_3321_; lean_object* v___x_3322_; lean_object* v___x_3323_; lean_object* v___x_3324_; lean_object* v___x_3325_; lean_object* v___x_3326_; lean_object* v___x_3327_; lean_object* v___x_3328_; lean_object* v___x_3329_; lean_object* v___x_3330_; lean_object* v___x_3331_; lean_object* v___x_3332_; lean_object* v___x_3333_; lean_object* v___x_3334_; lean_object* v___x_3335_; lean_object* v___x_3336_; lean_object* v___x_3337_; lean_object* v___x_3338_; lean_object* v___x_3339_; 
v_name_3280_ = lean_ctor_get(v_x_3279_, 0);
lean_inc(v_name_3280_);
v_package_x3f_3281_ = lean_ctor_get(v_x_3279_, 1);
lean_inc(v_package_x3f_3281_);
v_isModule_3282_ = lean_ctor_get_uint8(v_x_3279_, sizeof(void*)*8);
v_imports_x3f_3283_ = lean_ctor_get(v_x_3279_, 2);
lean_inc(v_imports_x3f_3283_);
v_importArts_3284_ = lean_ctor_get(v_x_3279_, 3);
lean_inc(v_importArts_3284_);
v_dynlibs_3285_ = lean_ctor_get(v_x_3279_, 4);
lean_inc_ref(v_dynlibs_3285_);
v_plugins_3286_ = lean_ctor_get(v_x_3279_, 5);
lean_inc_ref(v_plugins_3286_);
v_options_3287_ = lean_ctor_get(v_x_3279_, 6);
lean_inc(v_options_3287_);
v_importArtsComplete_3288_ = lean_ctor_get_uint8(v_x_3279_, sizeof(void*)*8 + 1);
v_toolchainByName_x3f_3289_ = lean_ctor_get(v_x_3279_, 7);
lean_inc(v_toolchainByName_x3f_3289_);
lean_dec_ref(v_x_3279_);
v___x_3290_ = ((lean_object*)(l_Lean_instReprModuleSetup_repr___redArg___closed__0));
v___x_3291_ = 1;
v___x_3292_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_3280_, v___x_3291_);
v___x_3293_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3293_, 0, v___x_3292_);
v___x_3294_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3294_, 0, v___x_3290_);
lean_ctor_set(v___x_3294_, 1, v___x_3293_);
v___x_3295_ = lean_box(0);
v___x_3296_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3296_, 0, v___x_3294_);
lean_ctor_set(v___x_3296_, 1, v___x_3295_);
v___x_3297_ = ((lean_object*)(l_Lean_instToJsonModuleSetup_toJson___closed__0));
v___x_3298_ = l_Lean_Json_opt___at___00Lean_instToJsonPlugin_toJson_spec__0(v___x_3297_, v_package_x3f_3281_);
v___x_3299_ = ((lean_object*)(l_Lean_instReprModuleHeader_repr___redArg___closed__5));
v___x_3300_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_3300_, 0, v_isModule_3282_);
v___x_3301_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3301_, 0, v___x_3299_);
lean_ctor_set(v___x_3301_, 1, v___x_3300_);
v___x_3302_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3302_, 0, v___x_3301_);
lean_ctor_set(v___x_3302_, 1, v___x_3295_);
v___x_3303_ = ((lean_object*)(l_Lean_instReprModuleHeader_repr___redArg___closed__0));
v___x_3304_ = l_Lean_Json_opt___at___00Lean_instToJsonModuleSetup_toJson_spec__0(v___x_3303_, v_imports_x3f_3283_);
v___x_3305_ = ((lean_object*)(l_Lean_instReprModuleSetup_repr___redArg___closed__8));
v___x_3306_ = l_Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1(v_importArts_3284_);
v___x_3307_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3307_, 0, v___x_3305_);
lean_ctor_set(v___x_3307_, 1, v___x_3306_);
v___x_3308_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3308_, 0, v___x_3307_);
lean_ctor_set(v___x_3308_, 1, v___x_3295_);
v___x_3309_ = ((lean_object*)(l_Lean_instReprModuleSetup_repr___redArg___closed__12));
v___x_3310_ = l_Lean_Array_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__2(v_dynlibs_3285_);
v___x_3311_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3311_, 0, v___x_3309_);
lean_ctor_set(v___x_3311_, 1, v___x_3310_);
v___x_3312_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3312_, 0, v___x_3311_);
lean_ctor_set(v___x_3312_, 1, v___x_3295_);
v___x_3313_ = ((lean_object*)(l_Lean_instReprModuleSetup_repr___redArg___closed__14));
v___x_3314_ = l_Lean_Array_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__3(v_plugins_3286_);
v___x_3315_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3315_, 0, v___x_3313_);
lean_ctor_set(v___x_3315_, 1, v___x_3314_);
v___x_3316_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3316_, 0, v___x_3315_);
lean_ctor_set(v___x_3316_, 1, v___x_3295_);
v___x_3317_ = ((lean_object*)(l_Lean_instReprModuleSetup_repr___redArg___closed__16));
v___x_3318_ = l_Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__4(v_options_3287_);
v___x_3319_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3319_, 0, v___x_3317_);
lean_ctor_set(v___x_3319_, 1, v___x_3318_);
v___x_3320_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3320_, 0, v___x_3319_);
lean_ctor_set(v___x_3320_, 1, v___x_3295_);
v___x_3321_ = ((lean_object*)(l_Lean_instReprModuleSetup_repr___redArg___closed__18));
v___x_3322_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_3322_, 0, v_importArtsComplete_3288_);
v___x_3323_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3323_, 0, v___x_3321_);
lean_ctor_set(v___x_3323_, 1, v___x_3322_);
v___x_3324_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3324_, 0, v___x_3323_);
lean_ctor_set(v___x_3324_, 1, v___x_3295_);
v___x_3325_ = ((lean_object*)(l_Lean_instToJsonModuleSetup_toJson___closed__1));
v___x_3326_ = l_Lean_Json_opt___at___00Lean_instToJsonModuleSetup_toJson_spec__5(v___x_3325_, v_toolchainByName_x3f_3289_);
lean_dec(v_toolchainByName_x3f_3289_);
v___x_3327_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3327_, 0, v___x_3326_);
lean_ctor_set(v___x_3327_, 1, v___x_3295_);
v___x_3328_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3328_, 0, v___x_3324_);
lean_ctor_set(v___x_3328_, 1, v___x_3327_);
v___x_3329_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3329_, 0, v___x_3320_);
lean_ctor_set(v___x_3329_, 1, v___x_3328_);
v___x_3330_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3330_, 0, v___x_3316_);
lean_ctor_set(v___x_3330_, 1, v___x_3329_);
v___x_3331_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3331_, 0, v___x_3312_);
lean_ctor_set(v___x_3331_, 1, v___x_3330_);
v___x_3332_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3332_, 0, v___x_3308_);
lean_ctor_set(v___x_3332_, 1, v___x_3331_);
v___x_3333_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3333_, 0, v___x_3304_);
lean_ctor_set(v___x_3333_, 1, v___x_3332_);
v___x_3334_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3334_, 0, v___x_3302_);
lean_ctor_set(v___x_3334_, 1, v___x_3333_);
v___x_3335_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3335_, 0, v___x_3298_);
lean_ctor_set(v___x_3335_, 1, v___x_3334_);
v___x_3336_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3336_, 0, v___x_3296_);
lean_ctor_set(v___x_3336_, 1, v___x_3335_);
v___x_3337_ = ((lean_object*)(l_Lean_instToJsonImport_toJson___closed__0));
v___x_3338_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_instToJsonImport_toJson_spec__0(v___x_3336_, v___x_3337_);
v___x_3339_ = l_Lean_Json_mkObj(v___x_3338_);
lean_dec(v___x_3338_);
return v___x_3339_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1_spec__3(lean_object* v_00_u03b2_3340_, lean_object* v_msg_3341_){
_start:
{
lean_object* v___x_3342_; 
v___x_3342_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1_spec__3___redArg(v_msg_3341_);
return v___x_3342_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1(lean_object* v_00_u03b2_3343_, lean_object* v_k_3344_, lean_object* v_v_3345_, lean_object* v_t_3346_){
_start:
{
lean_object* v___x_3347_; 
v___x_3347_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__1___redArg(v_k_3344_, v_v_3345_, v_t_3346_);
return v___x_3347_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__3(lean_object* v_init_3348_, lean_object* v_t_3349_){
_start:
{
lean_object* v___x_3350_; 
v___x_3350_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__1_spec__3_spec__7(v_init_3348_, v_t_3349_);
return v___x_3350_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__4_spec__9(lean_object* v_init_3351_, lean_object* v_t_3352_){
_start:
{
lean_object* v___x_3353_; 
v___x_3353_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00Lean_instToJsonModuleSetup_toJson_spec__4_spec__9_spec__14(v_init_3351_, v_t_3352_);
return v___x_3353_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_ModuleSetup_toolchainByName_spec__0(uint8_t v___x_3356_, lean_object* v_x_3357_, lean_object* v_x_3358_){
_start:
{
if (lean_obj_tag(v_x_3357_) == 0)
{
if (lean_obj_tag(v_x_3358_) == 0)
{
uint8_t v___x_3359_; 
v___x_3359_ = 1;
return v___x_3359_;
}
else
{
uint8_t v___x_3360_; 
v___x_3360_ = 0;
return v___x_3360_;
}
}
else
{
if (lean_obj_tag(v_x_3358_) == 0)
{
uint8_t v___x_3361_; 
v___x_3361_ = 0;
return v___x_3361_;
}
else
{
lean_object* v_val_3362_; uint8_t v___x_3363_; 
v_val_3362_ = lean_ctor_get(v_x_3358_, 0);
v___x_3363_ = lean_unbox(v_val_3362_);
if (v___x_3363_ == 0)
{
lean_object* v_val_3364_; uint8_t v___x_3365_; 
v_val_3364_ = lean_ctor_get(v_x_3357_, 0);
v___x_3365_ = lean_unbox(v_val_3364_);
if (v___x_3365_ == 0)
{
return v___x_3356_;
}
else
{
uint8_t v___x_3366_; 
v___x_3366_ = lean_unbox(v_val_3362_);
return v___x_3366_;
}
}
else
{
lean_object* v_val_3367_; uint8_t v___x_3368_; 
v_val_3367_ = lean_ctor_get(v_x_3357_, 0);
v___x_3368_ = lean_unbox(v_val_3367_);
return v___x_3368_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_ModuleSetup_toolchainByName_spec__0___boxed(lean_object* v___x_3369_, lean_object* v_x_3370_, lean_object* v_x_3371_){
_start:
{
uint8_t v___x_83__boxed_3372_; uint8_t v_res_3373_; lean_object* v_r_3374_; 
v___x_83__boxed_3372_ = lean_unbox(v___x_3369_);
v_res_3373_ = l_instBEqOption_beq___at___00Lean_ModuleSetup_toolchainByName_spec__0(v___x_83__boxed_3372_, v_x_3370_, v_x_3371_);
lean_dec(v_x_3371_);
lean_dec(v_x_3370_);
v_r_3374_ = lean_box(v_res_3373_);
return v_r_3374_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleSetup_toolchainByName(lean_object* v_s_3375_){
_start:
{
uint8_t v_importArtsComplete_3376_; 
v_importArtsComplete_3376_ = lean_ctor_get_uint8(v_s_3375_, sizeof(void*)*8 + 1);
if (v_importArtsComplete_3376_ == 0)
{
return v_importArtsComplete_3376_;
}
else
{
lean_object* v_toolchainByName_x3f_3377_; lean_object* v___x_3378_; lean_object* v___x_3379_; uint8_t v___x_3380_; 
v_toolchainByName_x3f_3377_ = lean_ctor_get(v_s_3375_, 7);
v___x_3378_ = lean_box(v_importArtsComplete_3376_);
v___x_3379_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3379_, 0, v___x_3378_);
v___x_3380_ = l_instBEqOption_beq___at___00Lean_ModuleSetup_toolchainByName_spec__0(v_importArtsComplete_3376_, v_toolchainByName_x3f_3377_, v___x_3379_);
lean_dec_ref_known(v___x_3379_, 1);
return v___x_3380_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleSetup_toolchainByName___boxed(lean_object* v_s_3381_){
_start:
{
uint8_t v_res_3382_; lean_object* v_r_3383_; 
v_res_3382_ = l_Lean_ModuleSetup_toolchainByName(v_s_3381_);
lean_dec_ref(v_s_3381_);
v_r_3383_ = lean_box(v_res_3382_);
return v_r_3383_;
}
}
LEAN_EXPORT lean_object* l_Lean_instFromJsonModuleSetup___lam__0(lean_object* v_j_3385_, lean_object* v_00_u03b1_3386_, lean_object* v_inst_3387_, lean_object* v_k_3388_){
_start:
{
lean_object* v___x_3389_; 
v___x_3389_ = l_Lean_Json_getObjValAs_x3f___redArg(v_j_3385_, v_inst_3387_, v_k_3388_);
if (lean_obj_tag(v___x_3389_) == 0)
{
lean_object* v_a_3390_; lean_object* v___x_3392_; uint8_t v_isShared_3393_; uint8_t v_isSharedCheck_3402_; 
v_a_3390_ = lean_ctor_get(v___x_3389_, 0);
v_isSharedCheck_3402_ = !lean_is_exclusive(v___x_3389_);
if (v_isSharedCheck_3402_ == 0)
{
v___x_3392_ = v___x_3389_;
v_isShared_3393_ = v_isSharedCheck_3402_;
goto v_resetjp_3391_;
}
else
{
lean_inc(v_a_3390_);
lean_dec(v___x_3389_);
v___x_3392_ = lean_box(0);
v_isShared_3393_ = v_isSharedCheck_3402_;
goto v_resetjp_3391_;
}
v_resetjp_3391_:
{
lean_object* v___x_3394_; lean_object* v___x_3395_; lean_object* v___x_3396_; lean_object* v___x_3397_; lean_object* v___x_3398_; lean_object* v___x_3400_; 
v___x_3394_ = ((lean_object*)(l_Lean_instFromJsonModuleSetup___lam__0___closed__0));
v___x_3395_ = lean_string_append(v___x_3394_, v_k_3388_);
v___x_3396_ = ((lean_object*)(l_Lean_instFromJsonImport_fromJson___closed__9));
v___x_3397_ = lean_string_append(v___x_3395_, v___x_3396_);
v___x_3398_ = lean_string_append(v___x_3397_, v_a_3390_);
lean_dec(v_a_3390_);
if (v_isShared_3393_ == 0)
{
lean_ctor_set(v___x_3392_, 0, v___x_3398_);
v___x_3400_ = v___x_3392_;
goto v_reusejp_3399_;
}
else
{
lean_object* v_reuseFailAlloc_3401_; 
v_reuseFailAlloc_3401_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3401_, 0, v___x_3398_);
v___x_3400_ = v_reuseFailAlloc_3401_;
goto v_reusejp_3399_;
}
v_reusejp_3399_:
{
return v___x_3400_;
}
}
}
else
{
return v___x_3389_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_instFromJsonModuleSetup___lam__0___boxed(lean_object* v_j_3403_, lean_object* v_00_u03b1_3404_, lean_object* v_inst_3405_, lean_object* v_k_3406_){
_start:
{
lean_object* v_res_3407_; 
v_res_3407_ = l_Lean_instFromJsonModuleSetup___lam__0(v_j_3403_, v_00_u03b1_3404_, v_inst_3405_, v_k_3406_);
lean_dec_ref(v_k_3406_);
return v_res_3407_;
}
}
LEAN_EXPORT lean_object* l_Lean_instFromJsonModuleSetup___lam__1(lean_object* v___x_3408_, lean_object* v___x_3409_, lean_object* v___x_3410_, lean_object* v___x_3411_, lean_object* v___x_3412_, lean_object* v___x_3413_, lean_object* v___x_3414_, lean_object* v___x_3415_, lean_object* v___x_3416_, lean_object* v_j_3417_){
_start:
{
lean_object* v___x_3418_; lean_object* v___x_3419_; 
v___x_3418_ = ((lean_object*)(l_Lean_instReprModuleSetup_repr___redArg___closed__18));
lean_inc_ref(v___x_3408_);
lean_inc(v_j_3417_);
v___x_3419_ = l_Lean_instFromJsonModuleSetup___lam__0(v_j_3417_, lean_box(0), v___x_3408_, v___x_3418_);
if (lean_obj_tag(v___x_3419_) == 0)
{
lean_object* v_a_3420_; lean_object* v___x_3422_; uint8_t v_isShared_3423_; uint8_t v_isSharedCheck_3427_; 
lean_dec(v_j_3417_);
lean_dec_ref(v___x_3416_);
lean_dec_ref(v___x_3415_);
lean_dec_ref(v___x_3414_);
lean_dec_ref(v___x_3413_);
lean_dec_ref(v___x_3412_);
lean_dec_ref(v___x_3411_);
lean_dec_ref(v___x_3410_);
lean_dec_ref(v___x_3409_);
lean_dec_ref(v___x_3408_);
v_a_3420_ = lean_ctor_get(v___x_3419_, 0);
v_isSharedCheck_3427_ = !lean_is_exclusive(v___x_3419_);
if (v_isSharedCheck_3427_ == 0)
{
v___x_3422_ = v___x_3419_;
v_isShared_3423_ = v_isSharedCheck_3427_;
goto v_resetjp_3421_;
}
else
{
lean_inc(v_a_3420_);
lean_dec(v___x_3419_);
v___x_3422_ = lean_box(0);
v_isShared_3423_ = v_isSharedCheck_3427_;
goto v_resetjp_3421_;
}
v_resetjp_3421_:
{
lean_object* v___x_3425_; 
if (v_isShared_3423_ == 0)
{
v___x_3425_ = v___x_3422_;
goto v_reusejp_3424_;
}
else
{
lean_object* v_reuseFailAlloc_3426_; 
v_reuseFailAlloc_3426_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3426_, 0, v_a_3420_);
v___x_3425_ = v_reuseFailAlloc_3426_;
goto v_reusejp_3424_;
}
v_reusejp_3424_:
{
return v___x_3425_;
}
}
}
else
{
lean_object* v_a_3428_; lean_object* v___x_3429_; lean_object* v___x_3430_; 
v_a_3428_ = lean_ctor_get(v___x_3419_, 0);
lean_inc(v_a_3428_);
lean_dec_ref_known(v___x_3419_, 1);
v___x_3429_ = ((lean_object*)(l_Lean_instReprModuleSetup_repr___redArg___closed__0));
lean_inc(v_j_3417_);
v___x_3430_ = l_Lean_instFromJsonModuleSetup___lam__0(v_j_3417_, lean_box(0), v___x_3409_, v___x_3429_);
if (lean_obj_tag(v___x_3430_) == 0)
{
lean_object* v_a_3431_; lean_object* v___x_3433_; uint8_t v_isShared_3434_; uint8_t v_isSharedCheck_3438_; 
lean_dec(v_a_3428_);
lean_dec(v_j_3417_);
lean_dec_ref(v___x_3416_);
lean_dec_ref(v___x_3415_);
lean_dec_ref(v___x_3414_);
lean_dec_ref(v___x_3413_);
lean_dec_ref(v___x_3412_);
lean_dec_ref(v___x_3411_);
lean_dec_ref(v___x_3410_);
lean_dec_ref(v___x_3408_);
v_a_3431_ = lean_ctor_get(v___x_3430_, 0);
v_isSharedCheck_3438_ = !lean_is_exclusive(v___x_3430_);
if (v_isSharedCheck_3438_ == 0)
{
v___x_3433_ = v___x_3430_;
v_isShared_3434_ = v_isSharedCheck_3438_;
goto v_resetjp_3432_;
}
else
{
lean_inc(v_a_3431_);
lean_dec(v___x_3430_);
v___x_3433_ = lean_box(0);
v_isShared_3434_ = v_isSharedCheck_3438_;
goto v_resetjp_3432_;
}
v_resetjp_3432_:
{
lean_object* v___x_3436_; 
if (v_isShared_3434_ == 0)
{
v___x_3436_ = v___x_3433_;
goto v_reusejp_3435_;
}
else
{
lean_object* v_reuseFailAlloc_3437_; 
v_reuseFailAlloc_3437_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3437_, 0, v_a_3431_);
v___x_3436_ = v_reuseFailAlloc_3437_;
goto v_reusejp_3435_;
}
v_reusejp_3435_:
{
return v___x_3436_;
}
}
}
else
{
lean_object* v_a_3439_; lean_object* v___x_3440_; lean_object* v___x_3441_; 
v_a_3439_ = lean_ctor_get(v___x_3430_, 0);
lean_inc(v_a_3439_);
lean_dec_ref_known(v___x_3430_, 1);
v___x_3440_ = ((lean_object*)(l_Lean_instToJsonModuleSetup_toJson___closed__0));
lean_inc(v_j_3417_);
v___x_3441_ = l_Lean_instFromJsonModuleSetup___lam__0(v_j_3417_, lean_box(0), v___x_3410_, v___x_3440_);
if (lean_obj_tag(v___x_3441_) == 0)
{
lean_object* v_a_3442_; lean_object* v___x_3444_; uint8_t v_isShared_3445_; uint8_t v_isSharedCheck_3449_; 
lean_dec(v_a_3439_);
lean_dec(v_a_3428_);
lean_dec(v_j_3417_);
lean_dec_ref(v___x_3416_);
lean_dec_ref(v___x_3415_);
lean_dec_ref(v___x_3414_);
lean_dec_ref(v___x_3413_);
lean_dec_ref(v___x_3412_);
lean_dec_ref(v___x_3411_);
lean_dec_ref(v___x_3408_);
v_a_3442_ = lean_ctor_get(v___x_3441_, 0);
v_isSharedCheck_3449_ = !lean_is_exclusive(v___x_3441_);
if (v_isSharedCheck_3449_ == 0)
{
v___x_3444_ = v___x_3441_;
v_isShared_3445_ = v_isSharedCheck_3449_;
goto v_resetjp_3443_;
}
else
{
lean_inc(v_a_3442_);
lean_dec(v___x_3441_);
v___x_3444_ = lean_box(0);
v_isShared_3445_ = v_isSharedCheck_3449_;
goto v_resetjp_3443_;
}
v_resetjp_3443_:
{
lean_object* v___x_3447_; 
if (v_isShared_3445_ == 0)
{
v___x_3447_ = v___x_3444_;
goto v_reusejp_3446_;
}
else
{
lean_object* v_reuseFailAlloc_3448_; 
v_reuseFailAlloc_3448_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3448_, 0, v_a_3442_);
v___x_3447_ = v_reuseFailAlloc_3448_;
goto v_reusejp_3446_;
}
v_reusejp_3446_:
{
return v___x_3447_;
}
}
}
else
{
lean_object* v_a_3450_; lean_object* v___x_3451_; lean_object* v___x_3452_; 
v_a_3450_ = lean_ctor_get(v___x_3441_, 0);
lean_inc(v_a_3450_);
lean_dec_ref_known(v___x_3441_, 1);
v___x_3451_ = ((lean_object*)(l_Lean_instReprModuleHeader_repr___redArg___closed__5));
lean_inc(v_j_3417_);
v___x_3452_ = l_Lean_instFromJsonModuleSetup___lam__0(v_j_3417_, lean_box(0), v___x_3411_, v___x_3451_);
if (lean_obj_tag(v___x_3452_) == 0)
{
lean_object* v_a_3453_; lean_object* v___x_3455_; uint8_t v_isShared_3456_; uint8_t v_isSharedCheck_3460_; 
lean_dec(v_a_3450_);
lean_dec(v_a_3439_);
lean_dec(v_a_3428_);
lean_dec(v_j_3417_);
lean_dec_ref(v___x_3416_);
lean_dec_ref(v___x_3415_);
lean_dec_ref(v___x_3414_);
lean_dec_ref(v___x_3413_);
lean_dec_ref(v___x_3412_);
lean_dec_ref(v___x_3408_);
v_a_3453_ = lean_ctor_get(v___x_3452_, 0);
v_isSharedCheck_3460_ = !lean_is_exclusive(v___x_3452_);
if (v_isSharedCheck_3460_ == 0)
{
v___x_3455_ = v___x_3452_;
v_isShared_3456_ = v_isSharedCheck_3460_;
goto v_resetjp_3454_;
}
else
{
lean_inc(v_a_3453_);
lean_dec(v___x_3452_);
v___x_3455_ = lean_box(0);
v_isShared_3456_ = v_isSharedCheck_3460_;
goto v_resetjp_3454_;
}
v_resetjp_3454_:
{
lean_object* v___x_3458_; 
if (v_isShared_3456_ == 0)
{
v___x_3458_ = v___x_3455_;
goto v_reusejp_3457_;
}
else
{
lean_object* v_reuseFailAlloc_3459_; 
v_reuseFailAlloc_3459_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3459_, 0, v_a_3453_);
v___x_3458_ = v_reuseFailAlloc_3459_;
goto v_reusejp_3457_;
}
v_reusejp_3457_:
{
return v___x_3458_;
}
}
}
else
{
lean_object* v_a_3461_; lean_object* v___x_3462_; lean_object* v___x_3463_; 
v_a_3461_ = lean_ctor_get(v___x_3452_, 0);
lean_inc(v_a_3461_);
lean_dec_ref_known(v___x_3452_, 1);
v___x_3462_ = ((lean_object*)(l_Lean_instReprModuleHeader_repr___redArg___closed__0));
lean_inc(v_j_3417_);
v___x_3463_ = l_Lean_instFromJsonModuleSetup___lam__0(v_j_3417_, lean_box(0), v___x_3412_, v___x_3462_);
if (lean_obj_tag(v___x_3463_) == 0)
{
lean_object* v_a_3464_; lean_object* v___x_3466_; uint8_t v_isShared_3467_; uint8_t v_isSharedCheck_3471_; 
lean_dec(v_a_3461_);
lean_dec(v_a_3450_);
lean_dec(v_a_3439_);
lean_dec(v_a_3428_);
lean_dec(v_j_3417_);
lean_dec_ref(v___x_3416_);
lean_dec_ref(v___x_3415_);
lean_dec_ref(v___x_3414_);
lean_dec_ref(v___x_3413_);
lean_dec_ref(v___x_3408_);
v_a_3464_ = lean_ctor_get(v___x_3463_, 0);
v_isSharedCheck_3471_ = !lean_is_exclusive(v___x_3463_);
if (v_isSharedCheck_3471_ == 0)
{
v___x_3466_ = v___x_3463_;
v_isShared_3467_ = v_isSharedCheck_3471_;
goto v_resetjp_3465_;
}
else
{
lean_inc(v_a_3464_);
lean_dec(v___x_3463_);
v___x_3466_ = lean_box(0);
v_isShared_3467_ = v_isSharedCheck_3471_;
goto v_resetjp_3465_;
}
v_resetjp_3465_:
{
lean_object* v___x_3469_; 
if (v_isShared_3467_ == 0)
{
v___x_3469_ = v___x_3466_;
goto v_reusejp_3468_;
}
else
{
lean_object* v_reuseFailAlloc_3470_; 
v_reuseFailAlloc_3470_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3470_, 0, v_a_3464_);
v___x_3469_ = v_reuseFailAlloc_3470_;
goto v_reusejp_3468_;
}
v_reusejp_3468_:
{
return v___x_3469_;
}
}
}
else
{
lean_object* v_a_3472_; lean_object* v___x_3473_; lean_object* v___x_3474_; 
v_a_3472_ = lean_ctor_get(v___x_3463_, 0);
lean_inc(v_a_3472_);
lean_dec_ref_known(v___x_3463_, 1);
v___x_3473_ = ((lean_object*)(l_Lean_instReprModuleSetup_repr___redArg___closed__8));
lean_inc(v_j_3417_);
v___x_3474_ = l_Lean_instFromJsonModuleSetup___lam__0(v_j_3417_, lean_box(0), v___x_3413_, v___x_3473_);
if (lean_obj_tag(v___x_3474_) == 0)
{
lean_object* v_a_3475_; lean_object* v___x_3477_; uint8_t v_isShared_3478_; uint8_t v_isSharedCheck_3482_; 
lean_dec(v_a_3472_);
lean_dec(v_a_3461_);
lean_dec(v_a_3450_);
lean_dec(v_a_3439_);
lean_dec(v_a_3428_);
lean_dec(v_j_3417_);
lean_dec_ref(v___x_3416_);
lean_dec_ref(v___x_3415_);
lean_dec_ref(v___x_3414_);
lean_dec_ref(v___x_3408_);
v_a_3475_ = lean_ctor_get(v___x_3474_, 0);
v_isSharedCheck_3482_ = !lean_is_exclusive(v___x_3474_);
if (v_isSharedCheck_3482_ == 0)
{
v___x_3477_ = v___x_3474_;
v_isShared_3478_ = v_isSharedCheck_3482_;
goto v_resetjp_3476_;
}
else
{
lean_inc(v_a_3475_);
lean_dec(v___x_3474_);
v___x_3477_ = lean_box(0);
v_isShared_3478_ = v_isSharedCheck_3482_;
goto v_resetjp_3476_;
}
v_resetjp_3476_:
{
lean_object* v___x_3480_; 
if (v_isShared_3478_ == 0)
{
v___x_3480_ = v___x_3477_;
goto v_reusejp_3479_;
}
else
{
lean_object* v_reuseFailAlloc_3481_; 
v_reuseFailAlloc_3481_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3481_, 0, v_a_3475_);
v___x_3480_ = v_reuseFailAlloc_3481_;
goto v_reusejp_3479_;
}
v_reusejp_3479_:
{
return v___x_3480_;
}
}
}
else
{
lean_object* v_a_3483_; lean_object* v___x_3484_; lean_object* v___x_3485_; 
v_a_3483_ = lean_ctor_get(v___x_3474_, 0);
lean_inc(v_a_3483_);
lean_dec_ref_known(v___x_3474_, 1);
v___x_3484_ = ((lean_object*)(l_Lean_instReprModuleSetup_repr___redArg___closed__12));
lean_inc(v_j_3417_);
v___x_3485_ = l_Lean_instFromJsonModuleSetup___lam__0(v_j_3417_, lean_box(0), v___x_3414_, v___x_3484_);
if (lean_obj_tag(v___x_3485_) == 0)
{
lean_object* v_a_3486_; lean_object* v___x_3488_; uint8_t v_isShared_3489_; uint8_t v_isSharedCheck_3493_; 
lean_dec(v_a_3483_);
lean_dec(v_a_3472_);
lean_dec(v_a_3461_);
lean_dec(v_a_3450_);
lean_dec(v_a_3439_);
lean_dec(v_a_3428_);
lean_dec(v_j_3417_);
lean_dec_ref(v___x_3416_);
lean_dec_ref(v___x_3415_);
lean_dec_ref(v___x_3408_);
v_a_3486_ = lean_ctor_get(v___x_3485_, 0);
v_isSharedCheck_3493_ = !lean_is_exclusive(v___x_3485_);
if (v_isSharedCheck_3493_ == 0)
{
v___x_3488_ = v___x_3485_;
v_isShared_3489_ = v_isSharedCheck_3493_;
goto v_resetjp_3487_;
}
else
{
lean_inc(v_a_3486_);
lean_dec(v___x_3485_);
v___x_3488_ = lean_box(0);
v_isShared_3489_ = v_isSharedCheck_3493_;
goto v_resetjp_3487_;
}
v_resetjp_3487_:
{
lean_object* v___x_3491_; 
if (v_isShared_3489_ == 0)
{
v___x_3491_ = v___x_3488_;
goto v_reusejp_3490_;
}
else
{
lean_object* v_reuseFailAlloc_3492_; 
v_reuseFailAlloc_3492_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3492_, 0, v_a_3486_);
v___x_3491_ = v_reuseFailAlloc_3492_;
goto v_reusejp_3490_;
}
v_reusejp_3490_:
{
return v___x_3491_;
}
}
}
else
{
lean_object* v_a_3494_; lean_object* v___x_3495_; lean_object* v___x_3496_; 
v_a_3494_ = lean_ctor_get(v___x_3485_, 0);
lean_inc(v_a_3494_);
lean_dec_ref_known(v___x_3485_, 1);
v___x_3495_ = ((lean_object*)(l_Lean_instReprModuleSetup_repr___redArg___closed__14));
lean_inc(v_j_3417_);
v___x_3496_ = l_Lean_instFromJsonModuleSetup___lam__0(v_j_3417_, lean_box(0), v___x_3415_, v___x_3495_);
if (lean_obj_tag(v___x_3496_) == 0)
{
lean_object* v_a_3497_; lean_object* v___x_3499_; uint8_t v_isShared_3500_; uint8_t v_isSharedCheck_3504_; 
lean_dec(v_a_3494_);
lean_dec(v_a_3483_);
lean_dec(v_a_3472_);
lean_dec(v_a_3461_);
lean_dec(v_a_3450_);
lean_dec(v_a_3439_);
lean_dec(v_a_3428_);
lean_dec(v_j_3417_);
lean_dec_ref(v___x_3416_);
lean_dec_ref(v___x_3408_);
v_a_3497_ = lean_ctor_get(v___x_3496_, 0);
v_isSharedCheck_3504_ = !lean_is_exclusive(v___x_3496_);
if (v_isSharedCheck_3504_ == 0)
{
v___x_3499_ = v___x_3496_;
v_isShared_3500_ = v_isSharedCheck_3504_;
goto v_resetjp_3498_;
}
else
{
lean_inc(v_a_3497_);
lean_dec(v___x_3496_);
v___x_3499_ = lean_box(0);
v_isShared_3500_ = v_isSharedCheck_3504_;
goto v_resetjp_3498_;
}
v_resetjp_3498_:
{
lean_object* v___x_3502_; 
if (v_isShared_3500_ == 0)
{
v___x_3502_ = v___x_3499_;
goto v_reusejp_3501_;
}
else
{
lean_object* v_reuseFailAlloc_3503_; 
v_reuseFailAlloc_3503_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3503_, 0, v_a_3497_);
v___x_3502_ = v_reuseFailAlloc_3503_;
goto v_reusejp_3501_;
}
v_reusejp_3501_:
{
return v___x_3502_;
}
}
}
else
{
lean_object* v_a_3505_; lean_object* v___x_3506_; lean_object* v___x_3507_; 
v_a_3505_ = lean_ctor_get(v___x_3496_, 0);
lean_inc(v_a_3505_);
lean_dec_ref_known(v___x_3496_, 1);
v___x_3506_ = ((lean_object*)(l_Lean_instReprModuleSetup_repr___redArg___closed__16));
lean_inc(v_j_3417_);
v___x_3507_ = l_Lean_instFromJsonModuleSetup___lam__0(v_j_3417_, lean_box(0), v___x_3416_, v___x_3506_);
if (lean_obj_tag(v___x_3507_) == 0)
{
lean_object* v_a_3508_; lean_object* v___x_3510_; uint8_t v_isShared_3511_; uint8_t v_isSharedCheck_3515_; 
lean_dec(v_a_3505_);
lean_dec(v_a_3494_);
lean_dec(v_a_3483_);
lean_dec(v_a_3472_);
lean_dec(v_a_3461_);
lean_dec(v_a_3450_);
lean_dec(v_a_3439_);
lean_dec(v_a_3428_);
lean_dec(v_j_3417_);
lean_dec_ref(v___x_3408_);
v_a_3508_ = lean_ctor_get(v___x_3507_, 0);
v_isSharedCheck_3515_ = !lean_is_exclusive(v___x_3507_);
if (v_isSharedCheck_3515_ == 0)
{
v___x_3510_ = v___x_3507_;
v_isShared_3511_ = v_isSharedCheck_3515_;
goto v_resetjp_3509_;
}
else
{
lean_inc(v_a_3508_);
lean_dec(v___x_3507_);
v___x_3510_ = lean_box(0);
v_isShared_3511_ = v_isSharedCheck_3515_;
goto v_resetjp_3509_;
}
v_resetjp_3509_:
{
lean_object* v___x_3513_; 
if (v_isShared_3511_ == 0)
{
v___x_3513_ = v___x_3510_;
goto v_reusejp_3512_;
}
else
{
lean_object* v_reuseFailAlloc_3514_; 
v_reuseFailAlloc_3514_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3514_, 0, v_a_3508_);
v___x_3513_ = v_reuseFailAlloc_3514_;
goto v_reusejp_3512_;
}
v_reusejp_3512_:
{
return v___x_3513_;
}
}
}
else
{
lean_object* v_a_3516_; lean_object* v___x_3517_; lean_object* v___x_3518_; 
v_a_3516_ = lean_ctor_get(v___x_3507_, 0);
lean_inc(v_a_3516_);
lean_dec_ref_known(v___x_3507_, 1);
v___x_3517_ = ((lean_object*)(l_Lean_instToJsonModuleSetup_toJson___closed__1));
v___x_3518_ = l_Lean_instFromJsonModuleSetup___lam__0(v_j_3417_, lean_box(0), v___x_3408_, v___x_3517_);
if (lean_obj_tag(v___x_3518_) == 0)
{
lean_object* v_a_3519_; lean_object* v___x_3521_; uint8_t v_isShared_3522_; uint8_t v_isSharedCheck_3526_; 
lean_dec(v_a_3516_);
lean_dec(v_a_3505_);
lean_dec(v_a_3494_);
lean_dec(v_a_3483_);
lean_dec(v_a_3472_);
lean_dec(v_a_3461_);
lean_dec(v_a_3450_);
lean_dec(v_a_3439_);
lean_dec(v_a_3428_);
v_a_3519_ = lean_ctor_get(v___x_3518_, 0);
v_isSharedCheck_3526_ = !lean_is_exclusive(v___x_3518_);
if (v_isSharedCheck_3526_ == 0)
{
v___x_3521_ = v___x_3518_;
v_isShared_3522_ = v_isSharedCheck_3526_;
goto v_resetjp_3520_;
}
else
{
lean_inc(v_a_3519_);
lean_dec(v___x_3518_);
v___x_3521_ = lean_box(0);
v_isShared_3522_ = v_isSharedCheck_3526_;
goto v_resetjp_3520_;
}
v_resetjp_3520_:
{
lean_object* v___x_3524_; 
if (v_isShared_3522_ == 0)
{
v___x_3524_ = v___x_3521_;
goto v_reusejp_3523_;
}
else
{
lean_object* v_reuseFailAlloc_3525_; 
v_reuseFailAlloc_3525_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3525_, 0, v_a_3519_);
v___x_3524_ = v_reuseFailAlloc_3525_;
goto v_reusejp_3523_;
}
v_reusejp_3523_:
{
return v___x_3524_;
}
}
}
else
{
lean_object* v_a_3527_; lean_object* v___x_3529_; uint8_t v_isShared_3530_; uint8_t v_isSharedCheck_3541_; 
v_a_3527_ = lean_ctor_get(v___x_3518_, 0);
v_isSharedCheck_3541_ = !lean_is_exclusive(v___x_3518_);
if (v_isSharedCheck_3541_ == 0)
{
v___x_3529_ = v___x_3518_;
v_isShared_3530_ = v_isSharedCheck_3541_;
goto v_resetjp_3528_;
}
else
{
lean_inc(v_a_3527_);
lean_dec(v___x_3518_);
v___x_3529_ = lean_box(0);
v_isShared_3530_ = v_isSharedCheck_3541_;
goto v_resetjp_3528_;
}
v_resetjp_3528_:
{
uint8_t v___y_3532_; 
if (lean_obj_tag(v_a_3428_) == 0)
{
uint8_t v___x_3538_; 
v___x_3538_ = 0;
v___y_3532_ = v___x_3538_;
goto v___jp_3531_;
}
else
{
lean_object* v_val_3539_; uint8_t v___x_3540_; 
v_val_3539_ = lean_ctor_get(v_a_3428_, 0);
lean_inc(v_val_3539_);
lean_dec_ref_known(v_a_3428_, 1);
v___x_3540_ = lean_unbox(v_val_3539_);
lean_dec(v_val_3539_);
v___y_3532_ = v___x_3540_;
goto v___jp_3531_;
}
v___jp_3531_:
{
lean_object* v___x_3533_; uint8_t v___x_3534_; lean_object* v___x_3536_; 
v___x_3533_ = lean_alloc_ctor(0, 8, 2);
lean_ctor_set(v___x_3533_, 0, v_a_3439_);
lean_ctor_set(v___x_3533_, 1, v_a_3450_);
lean_ctor_set(v___x_3533_, 2, v_a_3472_);
lean_ctor_set(v___x_3533_, 3, v_a_3483_);
lean_ctor_set(v___x_3533_, 4, v_a_3494_);
lean_ctor_set(v___x_3533_, 5, v_a_3505_);
lean_ctor_set(v___x_3533_, 6, v_a_3516_);
lean_ctor_set(v___x_3533_, 7, v_a_3527_);
v___x_3534_ = lean_unbox(v_a_3461_);
lean_dec(v_a_3461_);
lean_ctor_set_uint8(v___x_3533_, sizeof(void*)*8, v___x_3534_);
lean_ctor_set_uint8(v___x_3533_, sizeof(void*)*8 + 1, v___y_3532_);
if (v_isShared_3530_ == 0)
{
lean_ctor_set(v___x_3529_, 0, v___x_3533_);
v___x_3536_ = v___x_3529_;
goto v_reusejp_3535_;
}
else
{
lean_object* v_reuseFailAlloc_3537_; 
v_reuseFailAlloc_3537_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3537_, 0, v___x_3533_);
v___x_3536_ = v_reuseFailAlloc_3537_;
goto v_reusejp_3535_;
}
v_reusejp_3535_:
{
return v___x_3536_;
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
static lean_object* _init_l_Lean_instFromJsonModuleSetup___closed__9(void){
_start:
{
lean_object* v___x_3557_; lean_object* v___x_3558_; lean_object* v___x_3559_; lean_object* v___x_3560_; lean_object* v___x_3561_; lean_object* v___x_3562_; lean_object* v___x_3563_; lean_object* v___x_3564_; lean_object* v___x_3565_; lean_object* v___f_3566_; 
v___x_3557_ = l_Lean_instFromJsonLeanOptions;
v___x_3558_ = ((lean_object*)(l_Lean_instFromJsonModuleSetup___closed__8));
v___x_3559_ = ((lean_object*)(l_Lean_instFromJsonImportArtifacts___closed__1));
v___x_3560_ = ((lean_object*)(l_Lean_instFromJsonModuleSetup___closed__7));
v___x_3561_ = ((lean_object*)(l_Lean_instFromJsonModuleSetup___closed__6));
v___x_3562_ = ((lean_object*)(l_Lean_instFromJsonModuleSetup___closed__0));
v___x_3563_ = ((lean_object*)(l_Lean_instFromJsonModuleSetup___closed__4));
v___x_3564_ = ((lean_object*)(l_Lean_instFromJsonModuleSetup___closed__2));
v___x_3565_ = ((lean_object*)(l_Lean_instFromJsonModuleSetup___closed__1));
v___f_3566_ = lean_alloc_closure((void*)(l_Lean_instFromJsonModuleSetup___lam__1), 10, 9);
lean_closure_set(v___f_3566_, 0, v___x_3565_);
lean_closure_set(v___f_3566_, 1, v___x_3564_);
lean_closure_set(v___f_3566_, 2, v___x_3563_);
lean_closure_set(v___f_3566_, 3, v___x_3562_);
lean_closure_set(v___f_3566_, 4, v___x_3561_);
lean_closure_set(v___f_3566_, 5, v___x_3560_);
lean_closure_set(v___f_3566_, 6, v___x_3559_);
lean_closure_set(v___f_3566_, 7, v___x_3558_);
lean_closure_set(v___f_3566_, 8, v___x_3557_);
return v___f_3566_;
}
}
static lean_object* _init_l_Lean_instFromJsonModuleSetup(void){
_start:
{
lean_object* v___f_3567_; 
v___f_3567_ = lean_obj_once(&l_Lean_instFromJsonModuleSetup___closed__9, &l_Lean_instFromJsonModuleSetup___closed__9_once, _init_l_Lean_instFromJsonModuleSetup___closed__9);
return v___f_3567_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_ModuleSetup_resolveToolchainArts_spec__0(lean_object* v_libDir_3568_, lean_object* v_init_3569_, lean_object* v_x_3570_){
_start:
{
if (lean_obj_tag(v_x_3570_) == 0)
{
lean_object* v_k_3571_; lean_object* v_v_3572_; lean_object* v_l_3573_; lean_object* v_r_3574_; lean_object* v___x_3575_; 
v_k_3571_ = lean_ctor_get(v_x_3570_, 1);
lean_inc(v_k_3571_);
v_v_3572_ = lean_ctor_get(v_x_3570_, 2);
lean_inc(v_v_3572_);
v_l_3573_ = lean_ctor_get(v_x_3570_, 3);
lean_inc(v_l_3573_);
v_r_3574_ = lean_ctor_get(v_x_3570_, 4);
lean_inc(v_r_3574_);
lean_dec_ref_known(v_x_3570_, 5);
lean_inc_ref(v_libDir_3568_);
v___x_3575_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_ModuleSetup_resolveToolchainArts_spec__0(v_libDir_3568_, v_init_3569_, v_l_3573_);
if (lean_obj_tag(v___x_3575_) == 0)
{
lean_dec(v_r_3574_);
lean_dec(v_v_3572_);
lean_dec(v_k_3571_);
lean_dec_ref(v_libDir_3568_);
return v___x_3575_;
}
else
{
lean_object* v_a_3576_; lean_object* v_a_3577_; lean_object* v___x_3578_; 
v_a_3576_ = lean_ctor_get(v___x_3575_, 0);
lean_inc(v_a_3576_);
lean_dec_ref_known(v___x_3575_, 1);
v_a_3577_ = lean_ctor_get(v_a_3576_, 0);
lean_inc(v_a_3577_);
lean_dec(v_a_3576_);
lean_inc_ref(v_libDir_3568_);
v___x_3578_ = l_Lean_ImportArtifacts_resolveToolchain(v_libDir_3568_, v_v_3572_);
if (lean_obj_tag(v___x_3578_) == 0)
{
lean_object* v_a_3579_; lean_object* v___x_3581_; uint8_t v_isShared_3582_; uint8_t v_isSharedCheck_3586_; 
lean_dec(v_a_3577_);
lean_dec(v_r_3574_);
lean_dec(v_k_3571_);
lean_dec_ref(v_libDir_3568_);
v_a_3579_ = lean_ctor_get(v___x_3578_, 0);
v_isSharedCheck_3586_ = !lean_is_exclusive(v___x_3578_);
if (v_isSharedCheck_3586_ == 0)
{
v___x_3581_ = v___x_3578_;
v_isShared_3582_ = v_isSharedCheck_3586_;
goto v_resetjp_3580_;
}
else
{
lean_inc(v_a_3579_);
lean_dec(v___x_3578_);
v___x_3581_ = lean_box(0);
v_isShared_3582_ = v_isSharedCheck_3586_;
goto v_resetjp_3580_;
}
v_resetjp_3580_:
{
lean_object* v___x_3584_; 
if (v_isShared_3582_ == 0)
{
v___x_3584_ = v___x_3581_;
goto v_reusejp_3583_;
}
else
{
lean_object* v_reuseFailAlloc_3585_; 
v_reuseFailAlloc_3585_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3585_, 0, v_a_3579_);
v___x_3584_ = v_reuseFailAlloc_3585_;
goto v_reusejp_3583_;
}
v_reusejp_3583_:
{
return v___x_3584_;
}
}
}
else
{
lean_object* v_a_3587_; lean_object* v___x_3588_; 
v_a_3587_ = lean_ctor_get(v___x_3578_, 0);
lean_inc(v_a_3587_);
lean_dec_ref_known(v___x_3578_, 1);
v___x_3588_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_k_3571_, v_a_3587_, v_a_3577_);
v_init_3569_ = v___x_3588_;
v_x_3570_ = v_r_3574_;
goto _start;
}
}
}
else
{
lean_object* v___x_3590_; lean_object* v___x_3591_; 
lean_dec_ref(v_libDir_3568_);
v___x_3590_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3590_, 0, v_init_3569_);
v___x_3591_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3591_, 0, v___x_3590_);
return v___x_3591_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleSetup_resolveToolchainArts(lean_object* v_libDir_3592_, lean_object* v_s_3593_){
_start:
{
lean_object* v_name_3594_; lean_object* v_package_x3f_3595_; uint8_t v_isModule_3596_; lean_object* v_imports_x3f_3597_; lean_object* v_importArts_3598_; lean_object* v_dynlibs_3599_; lean_object* v_plugins_3600_; lean_object* v_options_3601_; uint8_t v_importArtsComplete_3602_; lean_object* v_toolchainByName_x3f_3603_; lean_object* v___x_3605_; uint8_t v_isShared_3606_; uint8_t v_isSharedCheck_3625_; 
v_name_3594_ = lean_ctor_get(v_s_3593_, 0);
v_package_x3f_3595_ = lean_ctor_get(v_s_3593_, 1);
v_isModule_3596_ = lean_ctor_get_uint8(v_s_3593_, sizeof(void*)*8);
v_imports_x3f_3597_ = lean_ctor_get(v_s_3593_, 2);
v_importArts_3598_ = lean_ctor_get(v_s_3593_, 3);
v_dynlibs_3599_ = lean_ctor_get(v_s_3593_, 4);
v_plugins_3600_ = lean_ctor_get(v_s_3593_, 5);
v_options_3601_ = lean_ctor_get(v_s_3593_, 6);
v_importArtsComplete_3602_ = lean_ctor_get_uint8(v_s_3593_, sizeof(void*)*8 + 1);
v_toolchainByName_x3f_3603_ = lean_ctor_get(v_s_3593_, 7);
v_isSharedCheck_3625_ = !lean_is_exclusive(v_s_3593_);
if (v_isSharedCheck_3625_ == 0)
{
v___x_3605_ = v_s_3593_;
v_isShared_3606_ = v_isSharedCheck_3625_;
goto v_resetjp_3604_;
}
else
{
lean_inc(v_toolchainByName_x3f_3603_);
lean_inc(v_options_3601_);
lean_inc(v_plugins_3600_);
lean_inc(v_dynlibs_3599_);
lean_inc(v_importArts_3598_);
lean_inc(v_imports_x3f_3597_);
lean_inc(v_package_x3f_3595_);
lean_inc(v_name_3594_);
lean_dec(v_s_3593_);
v___x_3605_ = lean_box(0);
v_isShared_3606_ = v_isSharedCheck_3625_;
goto v_resetjp_3604_;
}
v_resetjp_3604_:
{
lean_object* v_a_3608_; lean_object* v_arts_3613_; lean_object* v___x_3614_; 
v_arts_3613_ = lean_box(1);
v___x_3614_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_ModuleSetup_resolveToolchainArts_spec__0(v_libDir_3592_, v_arts_3613_, v_importArts_3598_);
if (lean_obj_tag(v___x_3614_) == 0)
{
lean_object* v_a_3615_; lean_object* v___x_3617_; uint8_t v_isShared_3618_; uint8_t v_isSharedCheck_3622_; 
lean_del_object(v___x_3605_);
lean_dec(v_toolchainByName_x3f_3603_);
lean_dec(v_options_3601_);
lean_dec_ref(v_plugins_3600_);
lean_dec_ref(v_dynlibs_3599_);
lean_dec(v_imports_x3f_3597_);
lean_dec(v_package_x3f_3595_);
lean_dec(v_name_3594_);
v_a_3615_ = lean_ctor_get(v___x_3614_, 0);
v_isSharedCheck_3622_ = !lean_is_exclusive(v___x_3614_);
if (v_isSharedCheck_3622_ == 0)
{
v___x_3617_ = v___x_3614_;
v_isShared_3618_ = v_isSharedCheck_3622_;
goto v_resetjp_3616_;
}
else
{
lean_inc(v_a_3615_);
lean_dec(v___x_3614_);
v___x_3617_ = lean_box(0);
v_isShared_3618_ = v_isSharedCheck_3622_;
goto v_resetjp_3616_;
}
v_resetjp_3616_:
{
lean_object* v___x_3620_; 
if (v_isShared_3618_ == 0)
{
v___x_3620_ = v___x_3617_;
goto v_reusejp_3619_;
}
else
{
lean_object* v_reuseFailAlloc_3621_; 
v_reuseFailAlloc_3621_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3621_, 0, v_a_3615_);
v___x_3620_ = v_reuseFailAlloc_3621_;
goto v_reusejp_3619_;
}
v_reusejp_3619_:
{
return v___x_3620_;
}
}
}
else
{
lean_object* v_a_3623_; lean_object* v_a_3624_; 
v_a_3623_ = lean_ctor_get(v___x_3614_, 0);
lean_inc(v_a_3623_);
lean_dec_ref_known(v___x_3614_, 1);
v_a_3624_ = lean_ctor_get(v_a_3623_, 0);
lean_inc(v_a_3624_);
lean_dec(v_a_3623_);
v_a_3608_ = v_a_3624_;
goto v___jp_3607_;
}
v___jp_3607_:
{
lean_object* v___x_3610_; 
if (v_isShared_3606_ == 0)
{
lean_ctor_set(v___x_3605_, 3, v_a_3608_);
v___x_3610_ = v___x_3605_;
goto v_reusejp_3609_;
}
else
{
lean_object* v_reuseFailAlloc_3612_; 
v_reuseFailAlloc_3612_ = lean_alloc_ctor(0, 8, 2);
lean_ctor_set(v_reuseFailAlloc_3612_, 0, v_name_3594_);
lean_ctor_set(v_reuseFailAlloc_3612_, 1, v_package_x3f_3595_);
lean_ctor_set(v_reuseFailAlloc_3612_, 2, v_imports_x3f_3597_);
lean_ctor_set(v_reuseFailAlloc_3612_, 3, v_a_3608_);
lean_ctor_set(v_reuseFailAlloc_3612_, 4, v_dynlibs_3599_);
lean_ctor_set(v_reuseFailAlloc_3612_, 5, v_plugins_3600_);
lean_ctor_set(v_reuseFailAlloc_3612_, 6, v_options_3601_);
lean_ctor_set(v_reuseFailAlloc_3612_, 7, v_toolchainByName_x3f_3603_);
lean_ctor_set_uint8(v_reuseFailAlloc_3612_, sizeof(void*)*8, v_isModule_3596_);
lean_ctor_set_uint8(v_reuseFailAlloc_3612_, sizeof(void*)*8 + 1, v_importArtsComplete_3602_);
v___x_3610_ = v_reuseFailAlloc_3612_;
goto v_reusejp_3609_;
}
v_reusejp_3609_:
{
lean_object* v___x_3611_; 
v___x_3611_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3611_, 0, v___x_3610_);
return v___x_3611_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_ModuleSetup_ofText___elam__0_spec__0___redArg(lean_object* v_inst_3626_, lean_object* v_j_3627_, lean_object* v_k_3628_){
_start:
{
lean_object* v___x_3629_; lean_object* v___x_3630_; 
v___x_3629_ = l_Lean_Json_getObjValD(v_j_3627_, v_k_3628_);
v___x_3630_ = lean_apply_1(v_inst_3626_, v___x_3629_);
return v___x_3630_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_ModuleSetup_ofText___elam__0_spec__0___redArg___boxed(lean_object* v_inst_3631_, lean_object* v_j_3632_, lean_object* v_k_3633_){
_start:
{
lean_object* v_res_3634_; 
v_res_3634_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_ModuleSetup_ofText___elam__0_spec__0___redArg(v_inst_3631_, v_j_3632_, v_k_3633_);
lean_dec_ref(v_k_3633_);
return v_res_3634_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleSetup_ofText___elam__0___redArg(lean_object* v_a_3635_, lean_object* v_inst_3636_, lean_object* v_k_3637_){
_start:
{
lean_object* v___x_3638_; 
v___x_3638_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_ModuleSetup_ofText___elam__0_spec__0___redArg(v_inst_3636_, v_a_3635_, v_k_3637_);
if (lean_obj_tag(v___x_3638_) == 0)
{
lean_object* v_a_3639_; lean_object* v___x_3641_; uint8_t v_isShared_3642_; uint8_t v_isSharedCheck_3651_; 
v_a_3639_ = lean_ctor_get(v___x_3638_, 0);
v_isSharedCheck_3651_ = !lean_is_exclusive(v___x_3638_);
if (v_isSharedCheck_3651_ == 0)
{
v___x_3641_ = v___x_3638_;
v_isShared_3642_ = v_isSharedCheck_3651_;
goto v_resetjp_3640_;
}
else
{
lean_inc(v_a_3639_);
lean_dec(v___x_3638_);
v___x_3641_ = lean_box(0);
v_isShared_3642_ = v_isSharedCheck_3651_;
goto v_resetjp_3640_;
}
v_resetjp_3640_:
{
lean_object* v___x_3643_; lean_object* v___x_3644_; lean_object* v___x_3645_; lean_object* v___x_3646_; lean_object* v___x_3647_; lean_object* v___x_3649_; 
v___x_3643_ = ((lean_object*)(l_Lean_instFromJsonModuleSetup___lam__0___closed__0));
v___x_3644_ = lean_string_append(v___x_3643_, v_k_3637_);
v___x_3645_ = ((lean_object*)(l_Lean_instFromJsonImport_fromJson___closed__9));
v___x_3646_ = lean_string_append(v___x_3644_, v___x_3645_);
v___x_3647_ = lean_string_append(v___x_3646_, v_a_3639_);
lean_dec(v_a_3639_);
if (v_isShared_3642_ == 0)
{
lean_ctor_set(v___x_3641_, 0, v___x_3647_);
v___x_3649_ = v___x_3641_;
goto v_reusejp_3648_;
}
else
{
lean_object* v_reuseFailAlloc_3650_; 
v_reuseFailAlloc_3650_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3650_, 0, v___x_3647_);
v___x_3649_ = v_reuseFailAlloc_3650_;
goto v_reusejp_3648_;
}
v_reusejp_3648_:
{
return v___x_3649_;
}
}
}
else
{
return v___x_3638_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleSetup_ofText___elam__0___redArg___boxed(lean_object* v_a_3652_, lean_object* v_inst_3653_, lean_object* v_k_3654_){
_start:
{
lean_object* v_res_3655_; 
v_res_3655_ = l_Lean_ModuleSetup_ofText___elam__0___redArg(v_a_3652_, v_inst_3653_, v_k_3654_);
lean_dec_ref(v_k_3654_);
return v_res_3655_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleSetup_ofText(lean_object* v_path_3657_, lean_object* v_contents_3658_){
_start:
{
lean_object* v_a_3661_; lean_object* v___x_3669_; 
v___x_3669_ = l_Lean_Json_parse(v_contents_3658_);
if (lean_obj_tag(v___x_3669_) == 0)
{
lean_object* v_a_3670_; 
v_a_3670_ = lean_ctor_get(v___x_3669_, 0);
lean_inc(v_a_3670_);
lean_dec_ref_known(v___x_3669_, 1);
v_a_3661_ = v_a_3670_;
goto v___jp_3660_;
}
else
{
lean_object* v_a_3671_; lean_object* v___x_3672_; lean_object* v___x_3673_; lean_object* v___x_3674_; lean_object* v___x_3675_; 
v_a_3671_ = lean_ctor_get(v___x_3669_, 0);
lean_inc_n(v_a_3671_, 2);
lean_dec_ref_known(v___x_3669_, 1);
v___x_3672_ = ((lean_object*)(l_Lean_instFromJsonModuleSetup___closed__0));
v___x_3673_ = ((lean_object*)(l_Lean_instFromJsonModuleSetup___closed__1));
v___x_3674_ = ((lean_object*)(l_Lean_instReprModuleSetup_repr___redArg___closed__18));
v___x_3675_ = l_Lean_ModuleSetup_ofText___elam__0___redArg(v_a_3671_, v___x_3673_, v___x_3674_);
if (lean_obj_tag(v___x_3675_) == 0)
{
lean_object* v_a_3676_; 
lean_dec(v_a_3671_);
v_a_3676_ = lean_ctor_get(v___x_3675_, 0);
lean_inc(v_a_3676_);
lean_dec_ref_known(v___x_3675_, 1);
v_a_3661_ = v_a_3676_;
goto v___jp_3660_;
}
else
{
lean_object* v_a_3677_; lean_object* v___x_3678_; lean_object* v___x_3679_; lean_object* v___x_3680_; 
v_a_3677_ = lean_ctor_get(v___x_3675_, 0);
lean_inc(v_a_3677_);
lean_dec_ref_known(v___x_3675_, 1);
v___x_3678_ = ((lean_object*)(l_Lean_instFromJsonModuleSetup___closed__2));
v___x_3679_ = ((lean_object*)(l_Lean_instReprModuleSetup_repr___redArg___closed__0));
lean_inc(v_a_3671_);
v___x_3680_ = l_Lean_ModuleSetup_ofText___elam__0___redArg(v_a_3671_, v___x_3678_, v___x_3679_);
if (lean_obj_tag(v___x_3680_) == 0)
{
lean_object* v_a_3681_; 
lean_dec(v_a_3677_);
lean_dec(v_a_3671_);
v_a_3681_ = lean_ctor_get(v___x_3680_, 0);
lean_inc(v_a_3681_);
lean_dec_ref_known(v___x_3680_, 1);
v_a_3661_ = v_a_3681_;
goto v___jp_3660_;
}
else
{
lean_object* v_a_3682_; lean_object* v___x_3683_; lean_object* v___x_3684_; lean_object* v___x_3685_; 
v_a_3682_ = lean_ctor_get(v___x_3680_, 0);
lean_inc(v_a_3682_);
lean_dec_ref_known(v___x_3680_, 1);
v___x_3683_ = ((lean_object*)(l_Lean_instFromJsonModuleSetup___closed__4));
v___x_3684_ = ((lean_object*)(l_Lean_instToJsonModuleSetup_toJson___closed__0));
lean_inc(v_a_3671_);
v___x_3685_ = l_Lean_ModuleSetup_ofText___elam__0___redArg(v_a_3671_, v___x_3683_, v___x_3684_);
if (lean_obj_tag(v___x_3685_) == 0)
{
lean_object* v_a_3686_; 
lean_dec(v_a_3682_);
lean_dec(v_a_3677_);
lean_dec(v_a_3671_);
v_a_3686_ = lean_ctor_get(v___x_3685_, 0);
lean_inc(v_a_3686_);
lean_dec_ref_known(v___x_3685_, 1);
v_a_3661_ = v_a_3686_;
goto v___jp_3660_;
}
else
{
lean_object* v_a_3687_; lean_object* v___x_3688_; lean_object* v___x_3689_; 
v_a_3687_ = lean_ctor_get(v___x_3685_, 0);
lean_inc(v_a_3687_);
lean_dec_ref_known(v___x_3685_, 1);
v___x_3688_ = ((lean_object*)(l_Lean_instReprModuleHeader_repr___redArg___closed__5));
lean_inc(v_a_3671_);
v___x_3689_ = l_Lean_ModuleSetup_ofText___elam__0___redArg(v_a_3671_, v___x_3672_, v___x_3688_);
if (lean_obj_tag(v___x_3689_) == 0)
{
lean_object* v_a_3690_; 
lean_dec(v_a_3687_);
lean_dec(v_a_3682_);
lean_dec(v_a_3677_);
lean_dec(v_a_3671_);
v_a_3690_ = lean_ctor_get(v___x_3689_, 0);
lean_inc(v_a_3690_);
lean_dec_ref_known(v___x_3689_, 1);
v_a_3661_ = v_a_3690_;
goto v___jp_3660_;
}
else
{
lean_object* v_a_3691_; lean_object* v___x_3692_; lean_object* v___x_3693_; lean_object* v___x_3694_; 
v_a_3691_ = lean_ctor_get(v___x_3689_, 0);
lean_inc(v_a_3691_);
lean_dec_ref_known(v___x_3689_, 1);
v___x_3692_ = ((lean_object*)(l_Lean_instFromJsonModuleSetup___closed__6));
v___x_3693_ = ((lean_object*)(l_Lean_instReprModuleHeader_repr___redArg___closed__0));
lean_inc(v_a_3671_);
v___x_3694_ = l_Lean_ModuleSetup_ofText___elam__0___redArg(v_a_3671_, v___x_3692_, v___x_3693_);
if (lean_obj_tag(v___x_3694_) == 0)
{
lean_object* v_a_3695_; 
lean_dec(v_a_3691_);
lean_dec(v_a_3687_);
lean_dec(v_a_3682_);
lean_dec(v_a_3677_);
lean_dec(v_a_3671_);
v_a_3695_ = lean_ctor_get(v___x_3694_, 0);
lean_inc(v_a_3695_);
lean_dec_ref_known(v___x_3694_, 1);
v_a_3661_ = v_a_3695_;
goto v___jp_3660_;
}
else
{
lean_object* v_a_3696_; lean_object* v___x_3697_; lean_object* v___x_3698_; lean_object* v___x_3699_; 
v_a_3696_ = lean_ctor_get(v___x_3694_, 0);
lean_inc(v_a_3696_);
lean_dec_ref_known(v___x_3694_, 1);
v___x_3697_ = ((lean_object*)(l_Lean_instFromJsonModuleSetup___closed__7));
v___x_3698_ = ((lean_object*)(l_Lean_instReprModuleSetup_repr___redArg___closed__8));
lean_inc(v_a_3671_);
v___x_3699_ = l_Lean_ModuleSetup_ofText___elam__0___redArg(v_a_3671_, v___x_3697_, v___x_3698_);
if (lean_obj_tag(v___x_3699_) == 0)
{
lean_object* v_a_3700_; 
lean_dec(v_a_3696_);
lean_dec(v_a_3691_);
lean_dec(v_a_3687_);
lean_dec(v_a_3682_);
lean_dec(v_a_3677_);
lean_dec(v_a_3671_);
v_a_3700_ = lean_ctor_get(v___x_3699_, 0);
lean_inc(v_a_3700_);
lean_dec_ref_known(v___x_3699_, 1);
v_a_3661_ = v_a_3700_;
goto v___jp_3660_;
}
else
{
lean_object* v_a_3701_; lean_object* v___x_3702_; lean_object* v___x_3703_; lean_object* v___x_3704_; 
v_a_3701_ = lean_ctor_get(v___x_3699_, 0);
lean_inc(v_a_3701_);
lean_dec_ref_known(v___x_3699_, 1);
v___x_3702_ = ((lean_object*)(l_Lean_instFromJsonImportArtifacts___closed__1));
v___x_3703_ = ((lean_object*)(l_Lean_instReprModuleSetup_repr___redArg___closed__12));
lean_inc(v_a_3671_);
v___x_3704_ = l_Lean_ModuleSetup_ofText___elam__0___redArg(v_a_3671_, v___x_3702_, v___x_3703_);
if (lean_obj_tag(v___x_3704_) == 0)
{
lean_object* v_a_3705_; 
lean_dec(v_a_3701_);
lean_dec(v_a_3696_);
lean_dec(v_a_3691_);
lean_dec(v_a_3687_);
lean_dec(v_a_3682_);
lean_dec(v_a_3677_);
lean_dec(v_a_3671_);
v_a_3705_ = lean_ctor_get(v___x_3704_, 0);
lean_inc(v_a_3705_);
lean_dec_ref_known(v___x_3704_, 1);
v_a_3661_ = v_a_3705_;
goto v___jp_3660_;
}
else
{
lean_object* v_a_3706_; lean_object* v___x_3707_; lean_object* v___x_3708_; lean_object* v___x_3709_; 
v_a_3706_ = lean_ctor_get(v___x_3704_, 0);
lean_inc(v_a_3706_);
lean_dec_ref_known(v___x_3704_, 1);
v___x_3707_ = ((lean_object*)(l_Lean_instFromJsonModuleSetup___closed__8));
v___x_3708_ = ((lean_object*)(l_Lean_instReprModuleSetup_repr___redArg___closed__14));
lean_inc(v_a_3671_);
v___x_3709_ = l_Lean_ModuleSetup_ofText___elam__0___redArg(v_a_3671_, v___x_3707_, v___x_3708_);
if (lean_obj_tag(v___x_3709_) == 0)
{
lean_object* v_a_3710_; 
lean_dec(v_a_3706_);
lean_dec(v_a_3701_);
lean_dec(v_a_3696_);
lean_dec(v_a_3691_);
lean_dec(v_a_3687_);
lean_dec(v_a_3682_);
lean_dec(v_a_3677_);
lean_dec(v_a_3671_);
v_a_3710_ = lean_ctor_get(v___x_3709_, 0);
lean_inc(v_a_3710_);
lean_dec_ref_known(v___x_3709_, 1);
v_a_3661_ = v_a_3710_;
goto v___jp_3660_;
}
else
{
lean_object* v_a_3711_; lean_object* v___x_3712_; lean_object* v___x_3713_; lean_object* v___x_3714_; 
v_a_3711_ = lean_ctor_get(v___x_3709_, 0);
lean_inc(v_a_3711_);
lean_dec_ref_known(v___x_3709_, 1);
v___x_3712_ = l_Lean_instFromJsonLeanOptions;
v___x_3713_ = ((lean_object*)(l_Lean_instReprModuleSetup_repr___redArg___closed__16));
lean_inc(v_a_3671_);
v___x_3714_ = l_Lean_ModuleSetup_ofText___elam__0___redArg(v_a_3671_, v___x_3712_, v___x_3713_);
if (lean_obj_tag(v___x_3714_) == 0)
{
lean_object* v_a_3715_; 
lean_dec(v_a_3711_);
lean_dec(v_a_3706_);
lean_dec(v_a_3701_);
lean_dec(v_a_3696_);
lean_dec(v_a_3691_);
lean_dec(v_a_3687_);
lean_dec(v_a_3682_);
lean_dec(v_a_3677_);
lean_dec(v_a_3671_);
v_a_3715_ = lean_ctor_get(v___x_3714_, 0);
lean_inc(v_a_3715_);
lean_dec_ref_known(v___x_3714_, 1);
v_a_3661_ = v_a_3715_;
goto v___jp_3660_;
}
else
{
lean_object* v_a_3716_; lean_object* v___x_3717_; lean_object* v___x_3718_; 
v_a_3716_ = lean_ctor_get(v___x_3714_, 0);
lean_inc(v_a_3716_);
lean_dec_ref_known(v___x_3714_, 1);
v___x_3717_ = ((lean_object*)(l_Lean_instToJsonModuleSetup_toJson___closed__1));
v___x_3718_ = l_Lean_ModuleSetup_ofText___elam__0___redArg(v_a_3671_, v___x_3673_, v___x_3717_);
if (lean_obj_tag(v___x_3718_) == 0)
{
lean_object* v_a_3719_; 
lean_dec(v_a_3716_);
lean_dec(v_a_3711_);
lean_dec(v_a_3706_);
lean_dec(v_a_3701_);
lean_dec(v_a_3696_);
lean_dec(v_a_3691_);
lean_dec(v_a_3687_);
lean_dec(v_a_3682_);
lean_dec(v_a_3677_);
v_a_3719_ = lean_ctor_get(v___x_3718_, 0);
lean_inc(v_a_3719_);
lean_dec_ref_known(v___x_3718_, 1);
v_a_3661_ = v_a_3719_;
goto v___jp_3660_;
}
else
{
lean_object* v_a_3720_; lean_object* v___x_3722_; uint8_t v_isShared_3723_; uint8_t v_isSharedCheck_3734_; 
v_a_3720_ = lean_ctor_get(v___x_3718_, 0);
v_isSharedCheck_3734_ = !lean_is_exclusive(v___x_3718_);
if (v_isSharedCheck_3734_ == 0)
{
v___x_3722_ = v___x_3718_;
v_isShared_3723_ = v_isSharedCheck_3734_;
goto v_resetjp_3721_;
}
else
{
lean_inc(v_a_3720_);
lean_dec(v___x_3718_);
v___x_3722_ = lean_box(0);
v_isShared_3723_ = v_isSharedCheck_3734_;
goto v_resetjp_3721_;
}
v_resetjp_3721_:
{
uint8_t v___y_3725_; 
if (lean_obj_tag(v_a_3677_) == 0)
{
uint8_t v___x_3731_; 
v___x_3731_ = 0;
v___y_3725_ = v___x_3731_;
goto v___jp_3724_;
}
else
{
lean_object* v_val_3732_; uint8_t v___x_3733_; 
v_val_3732_ = lean_ctor_get(v_a_3677_, 0);
lean_inc(v_val_3732_);
lean_dec_ref_known(v_a_3677_, 1);
v___x_3733_ = lean_unbox(v_val_3732_);
lean_dec(v_val_3732_);
v___y_3725_ = v___x_3733_;
goto v___jp_3724_;
}
v___jp_3724_:
{
lean_object* v___x_3726_; uint8_t v___x_3727_; lean_object* v___x_3729_; 
v___x_3726_ = lean_alloc_ctor(0, 8, 2);
lean_ctor_set(v___x_3726_, 0, v_a_3682_);
lean_ctor_set(v___x_3726_, 1, v_a_3687_);
lean_ctor_set(v___x_3726_, 2, v_a_3696_);
lean_ctor_set(v___x_3726_, 3, v_a_3701_);
lean_ctor_set(v___x_3726_, 4, v_a_3706_);
lean_ctor_set(v___x_3726_, 5, v_a_3711_);
lean_ctor_set(v___x_3726_, 6, v_a_3716_);
lean_ctor_set(v___x_3726_, 7, v_a_3720_);
v___x_3727_ = lean_unbox(v_a_3691_);
lean_dec(v_a_3691_);
lean_ctor_set_uint8(v___x_3726_, sizeof(void*)*8, v___x_3727_);
lean_ctor_set_uint8(v___x_3726_, sizeof(void*)*8 + 1, v___y_3725_);
if (v_isShared_3723_ == 0)
{
lean_ctor_set_tag(v___x_3722_, 0);
lean_ctor_set(v___x_3722_, 0, v___x_3726_);
v___x_3729_ = v___x_3722_;
goto v_reusejp_3728_;
}
else
{
lean_object* v_reuseFailAlloc_3730_; 
v_reuseFailAlloc_3730_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3730_, 0, v___x_3726_);
v___x_3729_ = v_reuseFailAlloc_3730_;
goto v_reusejp_3728_;
}
v_reusejp_3728_:
{
return v___x_3729_;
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
v___jp_3660_:
{
lean_object* v___x_3662_; lean_object* v___x_3663_; lean_object* v___x_3664_; lean_object* v___x_3665_; lean_object* v___x_3666_; lean_object* v___x_3667_; lean_object* v___x_3668_; 
v___x_3662_ = ((lean_object*)(l_Lean_ModuleSetup_ofText___closed__0));
v___x_3663_ = lean_string_append(v___x_3662_, v_path_3657_);
v___x_3664_ = ((lean_object*)(l_Lean_instFromJsonImport_fromJson___closed__9));
v___x_3665_ = lean_string_append(v___x_3663_, v___x_3664_);
v___x_3666_ = lean_string_append(v___x_3665_, v_a_3661_);
lean_dec_ref(v_a_3661_);
v___x_3667_ = lean_mk_io_user_error(v___x_3666_);
v___x_3668_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3668_, 0, v___x_3667_);
return v___x_3668_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleSetup_ofText___boxed(lean_object* v_path_3735_, lean_object* v_contents_3736_, lean_object* v_a_3737_){
_start:
{
lean_object* v_res_3738_; 
v_res_3738_ = l_Lean_ModuleSetup_ofText(v_path_3735_, v_contents_3736_);
lean_dec_ref(v_path_3735_);
return v_res_3738_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_ModuleSetup_ofText___elam__0_spec__0(lean_object* v_00_u03b1_3739_, lean_object* v_inst_3740_, lean_object* v_j_3741_, lean_object* v_k_3742_){
_start:
{
lean_object* v___x_3743_; 
v___x_3743_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_ModuleSetup_ofText___elam__0_spec__0___redArg(v_inst_3740_, v_j_3741_, v_k_3742_);
return v___x_3743_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_ModuleSetup_ofText___elam__0_spec__0___boxed(lean_object* v_00_u03b1_3744_, lean_object* v_inst_3745_, lean_object* v_j_3746_, lean_object* v_k_3747_){
_start:
{
lean_object* v_res_3748_; 
v_res_3748_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_ModuleSetup_ofText___elam__0_spec__0(v_00_u03b1_3744_, v_inst_3745_, v_j_3746_, v_k_3747_);
lean_dec_ref(v_k_3747_);
return v_res_3748_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleSetup_ofText___elam__0(lean_object* v_a_3749_, lean_object* v_00_u03b1_3750_, lean_object* v_inst_3751_, lean_object* v_k_3752_){
_start:
{
lean_object* v___x_3753_; 
v___x_3753_ = l_Lean_ModuleSetup_ofText___elam__0___redArg(v_a_3749_, v_inst_3751_, v_k_3752_);
return v___x_3753_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleSetup_ofText___elam__0___boxed(lean_object* v_a_3754_, lean_object* v_00_u03b1_3755_, lean_object* v_inst_3756_, lean_object* v_k_3757_){
_start:
{
lean_object* v_res_3758_; 
v_res_3758_ = l_Lean_ModuleSetup_ofText___elam__0(v_a_3754_, v_00_u03b1_3755_, v_inst_3756_, v_k_3757_);
lean_dec_ref(v_k_3757_);
return v_res_3758_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleSetup_load(lean_object* v_path_3759_){
_start:
{
lean_object* v___x_3761_; 
v___x_3761_ = l_IO_FS_readFile(v_path_3759_);
if (lean_obj_tag(v___x_3761_) == 0)
{
lean_object* v_a_3762_; lean_object* v___x_3763_; 
v_a_3762_ = lean_ctor_get(v___x_3761_, 0);
lean_inc(v_a_3762_);
lean_dec_ref_known(v___x_3761_, 1);
v___x_3763_ = l_Lean_ModuleSetup_ofText(v_path_3759_, v_a_3762_);
return v___x_3763_;
}
else
{
lean_object* v_a_3764_; lean_object* v___x_3766_; uint8_t v_isShared_3767_; uint8_t v_isSharedCheck_3771_; 
v_a_3764_ = lean_ctor_get(v___x_3761_, 0);
v_isSharedCheck_3771_ = !lean_is_exclusive(v___x_3761_);
if (v_isSharedCheck_3771_ == 0)
{
v___x_3766_ = v___x_3761_;
v_isShared_3767_ = v_isSharedCheck_3771_;
goto v_resetjp_3765_;
}
else
{
lean_inc(v_a_3764_);
lean_dec(v___x_3761_);
v___x_3766_ = lean_box(0);
v_isShared_3767_ = v_isSharedCheck_3771_;
goto v_resetjp_3765_;
}
v_resetjp_3765_:
{
lean_object* v___x_3769_; 
if (v_isShared_3767_ == 0)
{
v___x_3769_ = v___x_3766_;
goto v_reusejp_3768_;
}
else
{
lean_object* v_reuseFailAlloc_3770_; 
v_reuseFailAlloc_3770_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3770_, 0, v_a_3764_);
v___x_3769_ = v_reuseFailAlloc_3770_;
goto v_reusejp_3768_;
}
v_reusejp_3768_:
{
return v___x_3769_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleSetup_load___boxed(lean_object* v_path_3772_, lean_object* v_a_3773_){
_start:
{
lean_object* v_res_3774_; 
v_res_3774_ = l_Lean_ModuleSetup_load(v_path_3772_);
lean_dec_ref(v_path_3772_);
return v_res_3774_;
}
}
lean_object* runtime_initialize_Lean_Data_Json_Parser(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_LeanOptions(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Setup(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Data_Json_Parser(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_LeanOptions(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_instInhabitedIRPhases_default = _init_l_Lean_instInhabitedIRPhases_default();
l_Lean_instInhabitedIRPhases = _init_l_Lean_instInhabitedIRPhases();
l_Lean_instInhabitedImportOrigin_default = _init_l_Lean_instInhabitedImportOrigin_default();
l_Lean_instInhabitedImportOrigin = _init_l_Lean_instInhabitedImportOrigin();
l_Lean_instFromJsonModuleSetup = _init_l_Lean_instFromJsonModuleSetup();
lean_mark_persistent(l_Lean_instFromJsonModuleSetup);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Setup(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Data_Json_Parser(uint8_t builtin);
lean_object* initialize_Lean_Util_LeanOptions(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Setup(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Data_Json_Parser(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_LeanOptions(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Setup(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Setup(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Setup(builtin);
}
#ifdef __cplusplus
}
#endif
