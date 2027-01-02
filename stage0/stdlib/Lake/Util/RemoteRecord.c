// Lean compiler output
// Module: Lake.Util.RemoteRecord
// Imports: public import Lean.Data.Json public import Lake.Util.JsonObject import Lake.Util.String import Init.Data.String.Legacy import Init.Data.String.Search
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
lean_object* l_String_quote(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* l_Bool_repr___redArg(uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lean_Json_mkObj(lean_object*);
lean_object* l___private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_toJson(lean_object*, lean_object*, lean_object*);
uint8_t lean_string_compare(lean_object*, lean_object*);
uint64_t lean_string_hash(lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
uint64_t lean_uint64_of_nat(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_Json_getBool_x3f___boxed(lean_object*);
lean_object* l_Lean_Json_getObj_x3f(lean_object*);
lean_object* l_Lake_JsonObject_getJson_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Json_getStr_x3f(lean_object*);
lean_object* l_String_splitOnAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t l_Lake_isHex(lean_object*);
lean_object* l_String_Slice_toNat_x3f(lean_object*);
lean_object* l_Lean_Option_fromJson_x3f___redArg(lean_object*, lean_object*);
lean_object* l_String_compare___boxed(lean_object*, lean_object*);
lean_object* l___private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_fromJson_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_RemoteExec_instBEqDigest_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instBEqDigest_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_RemoteExec_instBEqDigest___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_RemoteExec_instBEqDigest_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_RemoteExec_instBEqDigest___closed__0 = (const lean_object*)&l_Lake_RemoteExec_instBEqDigest___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_RemoteExec_instBEqDigest = (const lean_object*)&l_Lake_RemoteExec_instBEqDigest___closed__0_value;
LEAN_EXPORT uint64_t l_Lake_RemoteExec_instHashableDigest_hash(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instHashableDigest_hash___boxed(lean_object*);
static const lean_closure_object l_Lake_RemoteExec_instHashableDigest___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_RemoteExec_instHashableDigest_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_RemoteExec_instHashableDigest___closed__0 = (const lean_object*)&l_Lake_RemoteExec_instHashableDigest___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_RemoteExec_instHashableDigest = (const lean_object*)&l_Lake_RemoteExec_instHashableDigest___closed__0_value;
static const lean_string_object l_Lake_RemoteExec_instInhabitedDigest_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lake_RemoteExec_instInhabitedDigest_default___closed__0 = (const lean_object*)&l_Lake_RemoteExec_instInhabitedDigest_default___closed__0_value;
static const lean_ctor_object l_Lake_RemoteExec_instInhabitedDigest_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_RemoteExec_instInhabitedDigest_default___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_RemoteExec_instInhabitedDigest_default___closed__1 = (const lean_object*)&l_Lake_RemoteExec_instInhabitedDigest_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_RemoteExec_instInhabitedDigest_default = (const lean_object*)&l_Lake_RemoteExec_instInhabitedDigest_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_RemoteExec_instInhabitedDigest = (const lean_object*)&l_Lake_RemoteExec_instInhabitedDigest_default___closed__1_value;
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lake_RemoteExec_instReprDigest_repr_spec__0(lean_object*);
static const lean_string_object l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__0 = (const lean_object*)&l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__0_value;
static const lean_string_object l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hash"};
static const lean_object* l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__1 = (const lean_object*)&l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__1_value)}};
static const lean_object* l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__2 = (const lean_object*)&l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__2_value)}};
static const lean_object* l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__3 = (const lean_object*)&l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__3_value;
static const lean_string_object l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__4 = (const lean_object*)&l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__4_value;
static const lean_ctor_object l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__4_value)}};
static const lean_object* l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__5 = (const lean_object*)&l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__3_value),((lean_object*)&l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__5_value)}};
static const lean_object* l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__6 = (const lean_object*)&l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__6_value;
static lean_once_cell_t l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__7;
static const lean_string_object l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__8 = (const lean_object*)&l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__8_value;
static const lean_ctor_object l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__8_value)}};
static const lean_object* l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__9 = (const lean_object*)&l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__9_value;
static const lean_string_object l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "size"};
static const lean_object* l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__10 = (const lean_object*)&l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__10_value;
static const lean_ctor_object l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__10_value)}};
static const lean_object* l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__11 = (const lean_object*)&l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__11_value;
static const lean_string_object l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__12 = (const lean_object*)&l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__12_value;
static lean_once_cell_t l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__13;
static lean_once_cell_t l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__14;
static const lean_ctor_object l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__0_value)}};
static const lean_object* l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__15 = (const lean_object*)&l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__15_value;
static const lean_ctor_object l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__12_value)}};
static const lean_object* l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__16 = (const lean_object*)&l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__16_value;
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instReprDigest_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instReprDigest_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instReprDigest_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_RemoteExec_instReprDigest___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_RemoteExec_instReprDigest_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_RemoteExec_instReprDigest___closed__0 = (const lean_object*)&l_Lake_RemoteExec_instReprDigest___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_RemoteExec_instReprDigest = (const lean_object*)&l_Lake_RemoteExec_instReprDigest___closed__0_value;
static const lean_string_object l_Lake_RemoteExec_Digest_toString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "/"};
static const lean_object* l_Lake_RemoteExec_Digest_toString___closed__0 = (const lean_object*)&l_Lake_RemoteExec_Digest_toString___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Digest_toString(lean_object*);
static const lean_closure_object l_Lake_RemoteExec_Digest_instToString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_RemoteExec_Digest_toString, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_RemoteExec_Digest_instToString___closed__0 = (const lean_object*)&l_Lake_RemoteExec_Digest_instToString___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_RemoteExec_Digest_instToString = (const lean_object*)&l_Lake_RemoteExec_Digest_instToString___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Digest_ofString_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Digest_ofString_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Digest_instToJson___lam__0(lean_object*);
static const lean_closure_object l_Lake_RemoteExec_Digest_instToJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_RemoteExec_Digest_instToJson___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_RemoteExec_Digest_instToJson___closed__0 = (const lean_object*)&l_Lake_RemoteExec_Digest_instToJson___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_RemoteExec_Digest_instToJson = (const lean_object*)&l_Lake_RemoteExec_Digest_instToJson___closed__0_value;
static const lean_string_object l_Lake_RemoteExec_Digest_instFromJson___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "malformed digest '"};
static const lean_object* l_Lake_RemoteExec_Digest_instFromJson___lam__0___closed__0 = (const lean_object*)&l_Lake_RemoteExec_Digest_instFromJson___lam__0___closed__0_value;
static const lean_string_object l_Lake_RemoteExec_Digest_instFromJson___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Lake_RemoteExec_Digest_instFromJson___lam__0___closed__1 = (const lean_object*)&l_Lake_RemoteExec_Digest_instFromJson___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Digest_instFromJson___lam__0(lean_object*);
static const lean_closure_object l_Lake_RemoteExec_Digest_instFromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_RemoteExec_Digest_instFromJson___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_RemoteExec_Digest_instFromJson___closed__0 = (const lean_object*)&l_Lake_RemoteExec_Digest_instFromJson___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_RemoteExec_Digest_instFromJson = (const lean_object*)&l_Lake_RemoteExec_Digest_instFromJson___closed__0_value;
static const lean_string_object l_Lake_RemoteExec_Digest_empty___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 65, .m_capacity = 65, .m_length = 64, .m_data = "e3b0c44298fc1c149afbf4c8996fb92427ae41e4649b934ca495991b7852b855"};
static const lean_object* l_Lake_RemoteExec_Digest_empty___closed__0 = (const lean_object*)&l_Lake_RemoteExec_Digest_empty___closed__0_value;
static const lean_ctor_object l_Lake_RemoteExec_Digest_empty___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_RemoteExec_Digest_empty___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_RemoteExec_Digest_empty___closed__1 = (const lean_object*)&l_Lake_RemoteExec_Digest_empty___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_RemoteExec_Digest_empty = (const lean_object*)&l_Lake_RemoteExec_Digest_empty___closed__1_value;
static const lean_ctor_object l_Lake_RemoteExec_instInhabitedRecordOutput_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_RemoteExec_instInhabitedDigest_default___closed__1_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_RemoteExec_instInhabitedRecordOutput_default___closed__0 = (const lean_object*)&l_Lake_RemoteExec_instInhabitedRecordOutput_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_RemoteExec_instInhabitedRecordOutput_default = (const lean_object*)&l_Lake_RemoteExec_instInhabitedRecordOutput_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_RemoteExec_instInhabitedRecordOutput = (const lean_object*)&l_Lake_RemoteExec_instInhabitedRecordOutput_default___closed__0_value;
static const lean_string_object l_Lake_RemoteExec_instReprRecordOutput_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "digest"};
static const lean_object* l_Lake_RemoteExec_instReprRecordOutput_repr___redArg___closed__0 = (const lean_object*)&l_Lake_RemoteExec_instReprRecordOutput_repr___redArg___closed__0_value;
static const lean_ctor_object l_Lake_RemoteExec_instReprRecordOutput_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_RemoteExec_instReprRecordOutput_repr___redArg___closed__0_value)}};
static const lean_object* l_Lake_RemoteExec_instReprRecordOutput_repr___redArg___closed__1 = (const lean_object*)&l_Lake_RemoteExec_instReprRecordOutput_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lake_RemoteExec_instReprRecordOutput_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_RemoteExec_instReprRecordOutput_repr___redArg___closed__1_value)}};
static const lean_object* l_Lake_RemoteExec_instReprRecordOutput_repr___redArg___closed__2 = (const lean_object*)&l_Lake_RemoteExec_instReprRecordOutput_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lake_RemoteExec_instReprRecordOutput_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lake_RemoteExec_instReprRecordOutput_repr___redArg___closed__2_value),((lean_object*)&l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__5_value)}};
static const lean_object* l_Lake_RemoteExec_instReprRecordOutput_repr___redArg___closed__3 = (const lean_object*)&l_Lake_RemoteExec_instReprRecordOutput_repr___redArg___closed__3_value;
static lean_once_cell_t l_Lake_RemoteExec_instReprRecordOutput_repr___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_RemoteExec_instReprRecordOutput_repr___redArg___closed__4;
static const lean_string_object l_Lake_RemoteExec_instReprRecordOutput_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "executable"};
static const lean_object* l_Lake_RemoteExec_instReprRecordOutput_repr___redArg___closed__5 = (const lean_object*)&l_Lake_RemoteExec_instReprRecordOutput_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lake_RemoteExec_instReprRecordOutput_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_RemoteExec_instReprRecordOutput_repr___redArg___closed__5_value)}};
static const lean_object* l_Lake_RemoteExec_instReprRecordOutput_repr___redArg___closed__6 = (const lean_object*)&l_Lake_RemoteExec_instReprRecordOutput_repr___redArg___closed__6_value;
static lean_once_cell_t l_Lake_RemoteExec_instReprRecordOutput_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_RemoteExec_instReprRecordOutput_repr___redArg___closed__7;
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instReprRecordOutput_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instReprRecordOutput_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instReprRecordOutput_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_RemoteExec_instReprRecordOutput___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_RemoteExec_instReprRecordOutput_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_RemoteExec_instReprRecordOutput___closed__0 = (const lean_object*)&l_Lake_RemoteExec_instReprRecordOutput___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_RemoteExec_instReprRecordOutput = (const lean_object*)&l_Lake_RemoteExec_instReprRecordOutput___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instToJsonRecordOutput___lam__0(lean_object*);
static const lean_closure_object l_Lake_RemoteExec_instToJsonRecordOutput___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_RemoteExec_instToJsonRecordOutput___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_RemoteExec_instToJsonRecordOutput___closed__0 = (const lean_object*)&l_Lake_RemoteExec_instToJsonRecordOutput___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_RemoteExec_instToJsonRecordOutput = (const lean_object*)&l_Lake_RemoteExec_instToJsonRecordOutput___closed__0_value;
static const lean_string_object l_Lake_RemoteExec_instFromJsonRecordOutput___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "digest: "};
static const lean_object* l_Lake_RemoteExec_instFromJsonRecordOutput___lam__0___closed__0 = (const lean_object*)&l_Lake_RemoteExec_instFromJsonRecordOutput___lam__0___closed__0_value;
static const lean_string_object l_Lake_RemoteExec_instFromJsonRecordOutput___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "property not found: digest"};
static const lean_object* l_Lake_RemoteExec_instFromJsonRecordOutput___lam__0___closed__1 = (const lean_object*)&l_Lake_RemoteExec_instFromJsonRecordOutput___lam__0___closed__1_value;
static const lean_ctor_object l_Lake_RemoteExec_instFromJsonRecordOutput___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_RemoteExec_instFromJsonRecordOutput___lam__0___closed__1_value)}};
static const lean_object* l_Lake_RemoteExec_instFromJsonRecordOutput___lam__0___closed__2 = (const lean_object*)&l_Lake_RemoteExec_instFromJsonRecordOutput___lam__0___closed__2_value;
static const lean_string_object l_Lake_RemoteExec_instFromJsonRecordOutput___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "executable: "};
static const lean_object* l_Lake_RemoteExec_instFromJsonRecordOutput___lam__0___closed__3 = (const lean_object*)&l_Lake_RemoteExec_instFromJsonRecordOutput___lam__0___closed__3_value;
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instFromJsonRecordOutput___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_Lake_RemoteExec_instFromJsonRecordOutput___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Json_getBool_x3f___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_RemoteExec_instFromJsonRecordOutput___closed__0 = (const lean_object*)&l_Lake_RemoteExec_instFromJsonRecordOutput___closed__0_value;
static const lean_closure_object l_Lake_RemoteExec_instFromJsonRecordOutput___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_RemoteExec_instFromJsonRecordOutput___lam__0, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lake_RemoteExec_instFromJsonRecordOutput___closed__0_value)} };
static const lean_object* l_Lake_RemoteExec_instFromJsonRecordOutput___closed__1 = (const lean_object*)&l_Lake_RemoteExec_instFromJsonRecordOutput___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_RemoteExec_instFromJsonRecordOutput = (const lean_object*)&l_Lake_RemoteExec_instFromJsonRecordOutput___closed__1_value;
static const lean_ctor_object l_Lake_RemoteExec_instInhabitedRecord_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_RemoteExec_instInhabitedDigest_default___closed__0_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lake_RemoteExec_instInhabitedRecord_default___closed__0 = (const lean_object*)&l_Lake_RemoteExec_instInhabitedRecord_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_RemoteExec_instInhabitedRecord_default = (const lean_object*)&l_Lake_RemoteExec_instInhabitedRecord_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_RemoteExec_instInhabitedRecord = (const lean_object*)&l_Lake_RemoteExec_instInhabitedRecord_default___closed__0_value;
static const lean_string_object l_Lake_RemoteExec_instToJsonRecord___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "action"};
static const lean_object* l_Lake_RemoteExec_instToJsonRecord___lam__0___closed__0 = (const lean_object*)&l_Lake_RemoteExec_instToJsonRecord___lam__0___closed__0_value;
static const lean_string_object l_Lake_RemoteExec_instToJsonRecord___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "outputs"};
static const lean_object* l_Lake_RemoteExec_instToJsonRecord___lam__0___closed__1 = (const lean_object*)&l_Lake_RemoteExec_instToJsonRecord___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instToJsonRecord___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_Lake_RemoteExec_instToJsonRecord___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_RemoteExec_instToJsonRecord___lam__0, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lake_RemoteExec_instToJsonRecordOutput___closed__0_value)} };
static const lean_object* l_Lake_RemoteExec_instToJsonRecord___closed__0 = (const lean_object*)&l_Lake_RemoteExec_instToJsonRecord___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_RemoteExec_instToJsonRecord = (const lean_object*)&l_Lake_RemoteExec_instToJsonRecord___closed__0_value;
static const lean_string_object l_Lake_RemoteExec_instFromJsonRecord___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "property not found: action"};
static const lean_object* l_Lake_RemoteExec_instFromJsonRecord___lam__0___closed__0 = (const lean_object*)&l_Lake_RemoteExec_instFromJsonRecord___lam__0___closed__0_value;
static const lean_ctor_object l_Lake_RemoteExec_instFromJsonRecord___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_RemoteExec_instFromJsonRecord___lam__0___closed__0_value)}};
static const lean_object* l_Lake_RemoteExec_instFromJsonRecord___lam__0___closed__1 = (const lean_object*)&l_Lake_RemoteExec_instFromJsonRecord___lam__0___closed__1_value;
static const lean_string_object l_Lake_RemoteExec_instFromJsonRecord___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "action: "};
static const lean_object* l_Lake_RemoteExec_instFromJsonRecord___lam__0___closed__2 = (const lean_object*)&l_Lake_RemoteExec_instFromJsonRecord___lam__0___closed__2_value;
static const lean_string_object l_Lake_RemoteExec_instFromJsonRecord___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "property not found: outputs"};
static const lean_object* l_Lake_RemoteExec_instFromJsonRecord___lam__0___closed__3 = (const lean_object*)&l_Lake_RemoteExec_instFromJsonRecord___lam__0___closed__3_value;
static const lean_ctor_object l_Lake_RemoteExec_instFromJsonRecord___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_RemoteExec_instFromJsonRecord___lam__0___closed__3_value)}};
static const lean_object* l_Lake_RemoteExec_instFromJsonRecord___lam__0___closed__4 = (const lean_object*)&l_Lake_RemoteExec_instFromJsonRecord___lam__0___closed__4_value;
static const lean_closure_object l_Lake_RemoteExec_instFromJsonRecord___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_String_compare___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_RemoteExec_instFromJsonRecord___lam__0___closed__5 = (const lean_object*)&l_Lake_RemoteExec_instFromJsonRecord___lam__0___closed__5_value;
static const lean_string_object l_Lake_RemoteExec_instFromJsonRecord___lam__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "outputs: "};
static const lean_object* l_Lake_RemoteExec_instFromJsonRecord___lam__0___closed__6 = (const lean_object*)&l_Lake_RemoteExec_instFromJsonRecord___lam__0___closed__6_value;
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instFromJsonRecord___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_Lake_RemoteExec_instFromJsonRecord___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_RemoteExec_instFromJsonRecord___lam__0, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lake_RemoteExec_instFromJsonRecordOutput___closed__1_value)} };
static const lean_object* l_Lake_RemoteExec_instFromJsonRecord___closed__0 = (const lean_object*)&l_Lake_RemoteExec_instFromJsonRecord___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_RemoteExec_instFromJsonRecord = (const lean_object*)&l_Lake_RemoteExec_instFromJsonRecord___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_RemoteExec_Record_ofOutputs_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_RemoteExec_Record_ofOutputs_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_RemoteExec_Record_ofOutputs_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Record_ofOutputs(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Record_ofOutputs___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_RemoteExec_Record_ofOutputs_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lake_RemoteExec_Record_executable_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lake_RemoteExec_Record_executable_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_RemoteExec_Record_executable(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Record_executable___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lake_RemoteExec_Record_executable_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lake_RemoteExec_Record_executable_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_RemoteExec_instBEqDigest_beq(lean_object* v_x_1_, lean_object* v_x_2_){
_start:
{
lean_object* v_hash_3_; lean_object* v_size_4_; lean_object* v_hash_5_; lean_object* v_size_6_; uint8_t v___x_7_; 
v_hash_3_ = lean_ctor_get(v_x_1_, 0);
v_size_4_ = lean_ctor_get(v_x_1_, 1);
v_hash_5_ = lean_ctor_get(v_x_2_, 0);
v_size_6_ = lean_ctor_get(v_x_2_, 1);
v___x_7_ = lean_string_dec_eq(v_hash_3_, v_hash_5_);
if (v___x_7_ == 0)
{
return v___x_7_;
}
else
{
uint8_t v___x_8_; 
v___x_8_ = lean_nat_dec_eq(v_size_4_, v_size_6_);
return v___x_8_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instBEqDigest_beq___boxed(lean_object* v_x_9_, lean_object* v_x_10_){
_start:
{
uint8_t v_res_11_; lean_object* v_r_12_; 
v_res_11_ = l_Lake_RemoteExec_instBEqDigest_beq(v_x_9_, v_x_10_);
lean_dec_ref(v_x_10_);
lean_dec_ref(v_x_9_);
v_r_12_ = lean_box(v_res_11_);
return v_r_12_;
}
}
LEAN_EXPORT uint64_t l_Lake_RemoteExec_instHashableDigest_hash(lean_object* v_x_15_){
_start:
{
lean_object* v_hash_16_; lean_object* v_size_17_; uint64_t v___x_18_; uint64_t v___x_19_; uint64_t v___x_20_; uint64_t v___x_21_; uint64_t v___x_22_; 
v_hash_16_ = lean_ctor_get(v_x_15_, 0);
v_size_17_ = lean_ctor_get(v_x_15_, 1);
v___x_18_ = 0ULL;
v___x_19_ = lean_string_hash(v_hash_16_);
v___x_20_ = lean_uint64_mix_hash(v___x_18_, v___x_19_);
v___x_21_ = lean_uint64_of_nat(v_size_17_);
v___x_22_ = lean_uint64_mix_hash(v___x_20_, v___x_21_);
return v___x_22_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instHashableDigest_hash___boxed(lean_object* v_x_23_){
_start:
{
uint64_t v_res_24_; lean_object* v_r_25_; 
v_res_24_ = l_Lake_RemoteExec_instHashableDigest_hash(v_x_23_);
lean_dec_ref(v_x_23_);
v_r_25_ = lean_box_uint64(v_res_24_);
return v_r_25_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lake_RemoteExec_instReprDigest_repr_spec__0(lean_object* v_a_34_){
_start:
{
lean_object* v___x_35_; 
v___x_35_ = lean_nat_to_int(v_a_34_);
return v___x_35_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_49_; lean_object* v___x_50_; 
v___x_49_ = lean_unsigned_to_nat(8u);
v___x_50_ = lean_nat_to_int(v___x_49_);
return v___x_50_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__13(void){
_start:
{
lean_object* v___x_58_; lean_object* v___x_59_; 
v___x_58_ = ((lean_object*)(l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__0));
v___x_59_ = lean_string_length(v___x_58_);
return v___x_59_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__14(void){
_start:
{
lean_object* v___x_60_; lean_object* v___x_61_; 
v___x_60_ = lean_obj_once(&l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__13, &l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__13_once, _init_l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__13);
v___x_61_ = lean_nat_to_int(v___x_60_);
return v___x_61_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instReprDigest_repr___redArg(lean_object* v_x_66_){
_start:
{
lean_object* v_hash_67_; lean_object* v_size_68_; lean_object* v___x_70_; uint8_t v_isShared_71_; uint8_t v_isSharedCheck_102_; 
v_hash_67_ = lean_ctor_get(v_x_66_, 0);
v_size_68_ = lean_ctor_get(v_x_66_, 1);
v_isSharedCheck_102_ = !lean_is_exclusive(v_x_66_);
if (v_isSharedCheck_102_ == 0)
{
v___x_70_ = v_x_66_;
v_isShared_71_ = v_isSharedCheck_102_;
goto v_resetjp_69_;
}
else
{
lean_inc(v_size_68_);
lean_inc(v_hash_67_);
lean_dec(v_x_66_);
v___x_70_ = lean_box(0);
v_isShared_71_ = v_isSharedCheck_102_;
goto v_resetjp_69_;
}
v_resetjp_69_:
{
lean_object* v___x_72_; lean_object* v___x_73_; lean_object* v___x_74_; lean_object* v___x_75_; lean_object* v___x_76_; lean_object* v___x_78_; 
v___x_72_ = ((lean_object*)(l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__5));
v___x_73_ = ((lean_object*)(l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__6));
v___x_74_ = lean_obj_once(&l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__7, &l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__7_once, _init_l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__7);
v___x_75_ = l_String_quote(v_hash_67_);
v___x_76_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_76_, 0, v___x_75_);
if (v_isShared_71_ == 0)
{
lean_ctor_set_tag(v___x_70_, 4);
lean_ctor_set(v___x_70_, 1, v___x_76_);
lean_ctor_set(v___x_70_, 0, v___x_74_);
v___x_78_ = v___x_70_;
goto v_reusejp_77_;
}
else
{
lean_object* v_reuseFailAlloc_101_; 
v_reuseFailAlloc_101_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v_reuseFailAlloc_101_, 0, v___x_74_);
lean_ctor_set(v_reuseFailAlloc_101_, 1, v___x_76_);
v___x_78_ = v_reuseFailAlloc_101_;
goto v_reusejp_77_;
}
v_reusejp_77_:
{
uint8_t v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; lean_object* v___x_83_; lean_object* v___x_84_; lean_object* v___x_85_; lean_object* v___x_86_; lean_object* v___x_87_; lean_object* v___x_88_; lean_object* v___x_89_; lean_object* v___x_90_; lean_object* v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; lean_object* v___x_94_; lean_object* v___x_95_; lean_object* v___x_96_; lean_object* v___x_97_; lean_object* v___x_98_; lean_object* v___x_99_; lean_object* v___x_100_; 
v___x_79_ = 0;
v___x_80_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_80_, 0, v___x_78_);
lean_ctor_set_uint8(v___x_80_, sizeof(void*)*1, v___x_79_);
v___x_81_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_81_, 0, v___x_73_);
lean_ctor_set(v___x_81_, 1, v___x_80_);
v___x_82_ = ((lean_object*)(l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__9));
v___x_83_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_83_, 0, v___x_81_);
lean_ctor_set(v___x_83_, 1, v___x_82_);
v___x_84_ = lean_box(1);
v___x_85_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_85_, 0, v___x_83_);
lean_ctor_set(v___x_85_, 1, v___x_84_);
v___x_86_ = ((lean_object*)(l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__11));
v___x_87_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_87_, 0, v___x_85_);
lean_ctor_set(v___x_87_, 1, v___x_86_);
v___x_88_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_88_, 0, v___x_87_);
lean_ctor_set(v___x_88_, 1, v___x_72_);
v___x_89_ = l_Nat_reprFast(v_size_68_);
v___x_90_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_90_, 0, v___x_89_);
v___x_91_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_91_, 0, v___x_74_);
lean_ctor_set(v___x_91_, 1, v___x_90_);
v___x_92_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_92_, 0, v___x_91_);
lean_ctor_set_uint8(v___x_92_, sizeof(void*)*1, v___x_79_);
v___x_93_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_93_, 0, v___x_88_);
lean_ctor_set(v___x_93_, 1, v___x_92_);
v___x_94_ = lean_obj_once(&l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__14, &l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__14_once, _init_l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__14);
v___x_95_ = ((lean_object*)(l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__15));
v___x_96_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_96_, 0, v___x_95_);
lean_ctor_set(v___x_96_, 1, v___x_93_);
v___x_97_ = ((lean_object*)(l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__16));
v___x_98_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_98_, 0, v___x_96_);
lean_ctor_set(v___x_98_, 1, v___x_97_);
v___x_99_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_99_, 0, v___x_94_);
lean_ctor_set(v___x_99_, 1, v___x_98_);
v___x_100_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_100_, 0, v___x_99_);
lean_ctor_set_uint8(v___x_100_, sizeof(void*)*1, v___x_79_);
return v___x_100_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instReprDigest_repr(lean_object* v_x_103_, lean_object* v_prec_104_){
_start:
{
lean_object* v___x_105_; 
v___x_105_ = l_Lake_RemoteExec_instReprDigest_repr___redArg(v_x_103_);
return v___x_105_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instReprDigest_repr___boxed(lean_object* v_x_106_, lean_object* v_prec_107_){
_start:
{
lean_object* v_res_108_; 
v_res_108_ = l_Lake_RemoteExec_instReprDigest_repr(v_x_106_, v_prec_107_);
lean_dec(v_prec_107_);
return v_res_108_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Digest_toString(lean_object* v_d_112_){
_start:
{
lean_object* v_hash_113_; lean_object* v_size_114_; lean_object* v___x_115_; lean_object* v___x_116_; lean_object* v___x_117_; lean_object* v___x_118_; 
v_hash_113_ = lean_ctor_get(v_d_112_, 0);
lean_inc_ref(v_hash_113_);
v_size_114_ = lean_ctor_get(v_d_112_, 1);
lean_inc(v_size_114_);
lean_dec_ref(v_d_112_);
v___x_115_ = ((lean_object*)(l_Lake_RemoteExec_Digest_toString___closed__0));
v___x_116_ = lean_string_append(v_hash_113_, v___x_115_);
v___x_117_ = l_Nat_reprFast(v_size_114_);
v___x_118_ = lean_string_append(v___x_116_, v___x_117_);
lean_dec_ref(v___x_117_);
return v___x_118_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Digest_ofString_x3f(lean_object* v_s_121_){
_start:
{
lean_object* v___x_122_; lean_object* v___x_123_; lean_object* v___x_124_; lean_object* v___x_125_; 
v___x_122_ = ((lean_object*)(l_Lake_RemoteExec_Digest_toString___closed__0));
v___x_123_ = lean_unsigned_to_nat(0u);
v___x_124_ = lean_box(0);
v___x_125_ = l_String_splitOnAux(v_s_121_, v___x_122_, v___x_123_, v___x_123_, v___x_123_, v___x_124_);
if (lean_obj_tag(v___x_125_) == 1)
{
lean_object* v_tail_126_; 
v_tail_126_ = lean_ctor_get(v___x_125_, 1);
lean_inc(v_tail_126_);
if (lean_obj_tag(v_tail_126_) == 1)
{
lean_object* v_tail_127_; 
v_tail_127_ = lean_ctor_get(v_tail_126_, 1);
if (lean_obj_tag(v_tail_127_) == 0)
{
lean_object* v_head_128_; lean_object* v_head_129_; lean_object* v___x_131_; uint8_t v_isShared_132_; uint8_t v_isSharedCheck_154_; 
v_head_128_ = lean_ctor_get(v___x_125_, 0);
lean_inc(v_head_128_);
lean_dec_ref_known(v___x_125_, 2);
v_head_129_ = lean_ctor_get(v_tail_126_, 0);
v_isSharedCheck_154_ = !lean_is_exclusive(v_tail_126_);
if (v_isSharedCheck_154_ == 0)
{
lean_object* v_unused_155_; 
v_unused_155_ = lean_ctor_get(v_tail_126_, 1);
lean_dec(v_unused_155_);
v___x_131_ = v_tail_126_;
v_isShared_132_ = v_isSharedCheck_154_;
goto v_resetjp_130_;
}
else
{
lean_inc(v_head_129_);
lean_dec(v_tail_126_);
v___x_131_ = lean_box(0);
v_isShared_132_ = v_isSharedCheck_154_;
goto v_resetjp_130_;
}
v_resetjp_130_:
{
lean_object* v___x_133_; lean_object* v___x_134_; uint8_t v___x_135_; 
v___x_133_ = lean_string_utf8_byte_size(v_head_128_);
v___x_134_ = lean_unsigned_to_nat(64u);
v___x_135_ = lean_nat_dec_eq(v___x_133_, v___x_134_);
if (v___x_135_ == 0)
{
lean_object* v___x_136_; 
lean_del_object(v___x_131_);
lean_dec(v_head_129_);
lean_dec(v_head_128_);
v___x_136_ = lean_box(0);
return v___x_136_;
}
else
{
uint8_t v___x_137_; 
v___x_137_ = l_Lake_isHex(v_head_128_);
if (v___x_137_ == 0)
{
lean_object* v___x_138_; 
lean_del_object(v___x_131_);
lean_dec(v_head_129_);
lean_dec(v_head_128_);
v___x_138_ = lean_box(0);
return v___x_138_;
}
else
{
lean_object* v___x_139_; lean_object* v___x_140_; lean_object* v___x_141_; 
v___x_139_ = lean_string_utf8_byte_size(v_head_129_);
v___x_140_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_140_, 0, v_head_129_);
lean_ctor_set(v___x_140_, 1, v___x_123_);
lean_ctor_set(v___x_140_, 2, v___x_139_);
v___x_141_ = l_String_Slice_toNat_x3f(v___x_140_);
lean_dec_ref_known(v___x_140_, 3);
if (lean_obj_tag(v___x_141_) == 0)
{
lean_object* v___x_142_; 
lean_del_object(v___x_131_);
lean_dec(v_head_128_);
v___x_142_ = lean_box(0);
return v___x_142_;
}
else
{
lean_object* v_val_143_; lean_object* v___x_145_; uint8_t v_isShared_146_; uint8_t v_isSharedCheck_153_; 
v_val_143_ = lean_ctor_get(v___x_141_, 0);
v_isSharedCheck_153_ = !lean_is_exclusive(v___x_141_);
if (v_isSharedCheck_153_ == 0)
{
v___x_145_ = v___x_141_;
v_isShared_146_ = v_isSharedCheck_153_;
goto v_resetjp_144_;
}
else
{
lean_inc(v_val_143_);
lean_dec(v___x_141_);
v___x_145_ = lean_box(0);
v_isShared_146_ = v_isSharedCheck_153_;
goto v_resetjp_144_;
}
v_resetjp_144_:
{
lean_object* v___x_148_; 
if (v_isShared_132_ == 0)
{
lean_ctor_set_tag(v___x_131_, 0);
lean_ctor_set(v___x_131_, 1, v_val_143_);
lean_ctor_set(v___x_131_, 0, v_head_128_);
v___x_148_ = v___x_131_;
goto v_reusejp_147_;
}
else
{
lean_object* v_reuseFailAlloc_152_; 
v_reuseFailAlloc_152_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_152_, 0, v_head_128_);
lean_ctor_set(v_reuseFailAlloc_152_, 1, v_val_143_);
v___x_148_ = v_reuseFailAlloc_152_;
goto v_reusejp_147_;
}
v_reusejp_147_:
{
lean_object* v___x_150_; 
if (v_isShared_146_ == 0)
{
lean_ctor_set(v___x_145_, 0, v___x_148_);
v___x_150_ = v___x_145_;
goto v_reusejp_149_;
}
else
{
lean_object* v_reuseFailAlloc_151_; 
v_reuseFailAlloc_151_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_151_, 0, v___x_148_);
v___x_150_ = v_reuseFailAlloc_151_;
goto v_reusejp_149_;
}
v_reusejp_149_:
{
return v___x_150_;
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
lean_object* v___x_156_; 
lean_dec_ref_known(v_tail_126_, 2);
lean_dec_ref_known(v___x_125_, 2);
v___x_156_ = lean_box(0);
return v___x_156_;
}
}
else
{
lean_object* v___x_157_; 
lean_dec(v_tail_126_);
lean_dec_ref_known(v___x_125_, 2);
v___x_157_ = lean_box(0);
return v___x_157_;
}
}
else
{
lean_object* v___x_158_; 
lean_dec(v___x_125_);
v___x_158_ = lean_box(0);
return v___x_158_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Digest_ofString_x3f___boxed(lean_object* v_s_159_){
_start:
{
lean_object* v_res_160_; 
v_res_160_ = l_Lake_RemoteExec_Digest_ofString_x3f(v_s_159_);
lean_dec_ref(v_s_159_);
return v_res_160_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Digest_instToJson___lam__0(lean_object* v_x_161_){
_start:
{
lean_object* v___x_162_; lean_object* v___x_163_; 
v___x_162_ = l_Lake_RemoteExec_Digest_toString(v_x_161_);
v___x_163_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_163_, 0, v___x_162_);
return v___x_163_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Digest_instFromJson___lam__0(lean_object* v_j_168_){
_start:
{
lean_object* v___x_169_; 
v___x_169_ = l_Lean_Json_getStr_x3f(v_j_168_);
if (lean_obj_tag(v___x_169_) == 0)
{
lean_object* v_a_170_; lean_object* v___x_172_; uint8_t v_isShared_173_; uint8_t v_isSharedCheck_177_; 
v_a_170_ = lean_ctor_get(v___x_169_, 0);
v_isSharedCheck_177_ = !lean_is_exclusive(v___x_169_);
if (v_isSharedCheck_177_ == 0)
{
v___x_172_ = v___x_169_;
v_isShared_173_ = v_isSharedCheck_177_;
goto v_resetjp_171_;
}
else
{
lean_inc(v_a_170_);
lean_dec(v___x_169_);
v___x_172_ = lean_box(0);
v_isShared_173_ = v_isSharedCheck_177_;
goto v_resetjp_171_;
}
v_resetjp_171_:
{
lean_object* v___x_175_; 
if (v_isShared_173_ == 0)
{
v___x_175_ = v___x_172_;
goto v_reusejp_174_;
}
else
{
lean_object* v_reuseFailAlloc_176_; 
v_reuseFailAlloc_176_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_176_, 0, v_a_170_);
v___x_175_ = v_reuseFailAlloc_176_;
goto v_reusejp_174_;
}
v_reusejp_174_:
{
return v___x_175_;
}
}
}
else
{
lean_object* v_a_178_; lean_object* v___x_180_; uint8_t v_isShared_181_; uint8_t v_isSharedCheck_194_; 
v_a_178_ = lean_ctor_get(v___x_169_, 0);
v_isSharedCheck_194_ = !lean_is_exclusive(v___x_169_);
if (v_isSharedCheck_194_ == 0)
{
v___x_180_ = v___x_169_;
v_isShared_181_ = v_isSharedCheck_194_;
goto v_resetjp_179_;
}
else
{
lean_inc(v_a_178_);
lean_dec(v___x_169_);
v___x_180_ = lean_box(0);
v_isShared_181_ = v_isSharedCheck_194_;
goto v_resetjp_179_;
}
v_resetjp_179_:
{
lean_object* v___x_182_; 
v___x_182_ = l_Lake_RemoteExec_Digest_ofString_x3f(v_a_178_);
if (lean_obj_tag(v___x_182_) == 0)
{
lean_object* v___x_183_; lean_object* v___x_184_; lean_object* v___x_185_; lean_object* v___x_186_; lean_object* v___x_188_; 
v___x_183_ = ((lean_object*)(l_Lake_RemoteExec_Digest_instFromJson___lam__0___closed__0));
v___x_184_ = lean_string_append(v___x_183_, v_a_178_);
lean_dec(v_a_178_);
v___x_185_ = ((lean_object*)(l_Lake_RemoteExec_Digest_instFromJson___lam__0___closed__1));
v___x_186_ = lean_string_append(v___x_184_, v___x_185_);
if (v_isShared_181_ == 0)
{
lean_ctor_set_tag(v___x_180_, 0);
lean_ctor_set(v___x_180_, 0, v___x_186_);
v___x_188_ = v___x_180_;
goto v_reusejp_187_;
}
else
{
lean_object* v_reuseFailAlloc_189_; 
v_reuseFailAlloc_189_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_189_, 0, v___x_186_);
v___x_188_ = v_reuseFailAlloc_189_;
goto v_reusejp_187_;
}
v_reusejp_187_:
{
return v___x_188_;
}
}
else
{
lean_object* v_val_190_; lean_object* v___x_192_; 
lean_dec(v_a_178_);
v_val_190_ = lean_ctor_get(v___x_182_, 0);
lean_inc(v_val_190_);
lean_dec_ref_known(v___x_182_, 1);
if (v_isShared_181_ == 0)
{
lean_ctor_set(v___x_180_, 0, v_val_190_);
v___x_192_ = v___x_180_;
goto v_reusejp_191_;
}
else
{
lean_object* v_reuseFailAlloc_193_; 
v_reuseFailAlloc_193_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_193_, 0, v_val_190_);
v___x_192_ = v_reuseFailAlloc_193_;
goto v_reusejp_191_;
}
v_reusejp_191_:
{
return v___x_192_;
}
}
}
}
}
}
static lean_object* _init_l_Lake_RemoteExec_instReprRecordOutput_repr___redArg___closed__4(void){
_start:
{
lean_object* v___x_216_; lean_object* v___x_217_; 
v___x_216_ = lean_unsigned_to_nat(10u);
v___x_217_ = lean_nat_to_int(v___x_216_);
return v___x_217_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instReprRecordOutput_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_221_; lean_object* v___x_222_; 
v___x_221_ = lean_unsigned_to_nat(14u);
v___x_222_ = lean_nat_to_int(v___x_221_);
return v___x_222_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instReprRecordOutput_repr___redArg(lean_object* v_x_223_){
_start:
{
lean_object* v_digest_224_; uint8_t v_executable_225_; lean_object* v___x_227_; uint8_t v_isShared_228_; uint8_t v_isSharedCheck_258_; 
v_digest_224_ = lean_ctor_get(v_x_223_, 0);
v_executable_225_ = lean_ctor_get_uint8(v_x_223_, sizeof(void*)*1);
v_isSharedCheck_258_ = !lean_is_exclusive(v_x_223_);
if (v_isSharedCheck_258_ == 0)
{
v___x_227_ = v_x_223_;
v_isShared_228_ = v_isSharedCheck_258_;
goto v_resetjp_226_;
}
else
{
lean_inc(v_digest_224_);
lean_dec(v_x_223_);
v___x_227_ = lean_box(0);
v_isShared_228_ = v_isSharedCheck_258_;
goto v_resetjp_226_;
}
v_resetjp_226_:
{
lean_object* v___x_229_; lean_object* v___x_230_; lean_object* v___x_231_; lean_object* v___x_232_; lean_object* v___x_233_; uint8_t v___x_234_; lean_object* v___x_236_; 
v___x_229_ = ((lean_object*)(l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__5));
v___x_230_ = ((lean_object*)(l_Lake_RemoteExec_instReprRecordOutput_repr___redArg___closed__3));
v___x_231_ = lean_obj_once(&l_Lake_RemoteExec_instReprRecordOutput_repr___redArg___closed__4, &l_Lake_RemoteExec_instReprRecordOutput_repr___redArg___closed__4_once, _init_l_Lake_RemoteExec_instReprRecordOutput_repr___redArg___closed__4);
v___x_232_ = l_Lake_RemoteExec_instReprDigest_repr___redArg(v_digest_224_);
v___x_233_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_233_, 0, v___x_231_);
lean_ctor_set(v___x_233_, 1, v___x_232_);
v___x_234_ = 0;
if (v_isShared_228_ == 0)
{
lean_ctor_set_tag(v___x_227_, 6);
lean_ctor_set(v___x_227_, 0, v___x_233_);
v___x_236_ = v___x_227_;
goto v_reusejp_235_;
}
else
{
lean_object* v_reuseFailAlloc_257_; 
v_reuseFailAlloc_257_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v_reuseFailAlloc_257_, 0, v___x_233_);
v___x_236_ = v_reuseFailAlloc_257_;
goto v_reusejp_235_;
}
v_reusejp_235_:
{
lean_object* v___x_237_; lean_object* v___x_238_; lean_object* v___x_239_; lean_object* v___x_240_; lean_object* v___x_241_; lean_object* v___x_242_; lean_object* v___x_243_; lean_object* v___x_244_; lean_object* v___x_245_; lean_object* v___x_246_; lean_object* v___x_247_; lean_object* v___x_248_; lean_object* v___x_249_; lean_object* v___x_250_; lean_object* v___x_251_; lean_object* v___x_252_; lean_object* v___x_253_; lean_object* v___x_254_; lean_object* v___x_255_; lean_object* v___x_256_; 
lean_ctor_set_uint8(v___x_236_, sizeof(void*)*1, v___x_234_);
v___x_237_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_237_, 0, v___x_230_);
lean_ctor_set(v___x_237_, 1, v___x_236_);
v___x_238_ = ((lean_object*)(l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__9));
v___x_239_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_239_, 0, v___x_237_);
lean_ctor_set(v___x_239_, 1, v___x_238_);
v___x_240_ = lean_box(1);
v___x_241_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_241_, 0, v___x_239_);
lean_ctor_set(v___x_241_, 1, v___x_240_);
v___x_242_ = ((lean_object*)(l_Lake_RemoteExec_instReprRecordOutput_repr___redArg___closed__6));
v___x_243_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_243_, 0, v___x_241_);
lean_ctor_set(v___x_243_, 1, v___x_242_);
v___x_244_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_244_, 0, v___x_243_);
lean_ctor_set(v___x_244_, 1, v___x_229_);
v___x_245_ = lean_obj_once(&l_Lake_RemoteExec_instReprRecordOutput_repr___redArg___closed__7, &l_Lake_RemoteExec_instReprRecordOutput_repr___redArg___closed__7_once, _init_l_Lake_RemoteExec_instReprRecordOutput_repr___redArg___closed__7);
v___x_246_ = l_Bool_repr___redArg(v_executable_225_);
v___x_247_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_247_, 0, v___x_245_);
lean_ctor_set(v___x_247_, 1, v___x_246_);
v___x_248_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_248_, 0, v___x_247_);
lean_ctor_set_uint8(v___x_248_, sizeof(void*)*1, v___x_234_);
v___x_249_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_249_, 0, v___x_244_);
lean_ctor_set(v___x_249_, 1, v___x_248_);
v___x_250_ = lean_obj_once(&l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__14, &l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__14_once, _init_l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__14);
v___x_251_ = ((lean_object*)(l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__15));
v___x_252_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_252_, 0, v___x_251_);
lean_ctor_set(v___x_252_, 1, v___x_249_);
v___x_253_ = ((lean_object*)(l_Lake_RemoteExec_instReprDigest_repr___redArg___closed__16));
v___x_254_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_254_, 0, v___x_252_);
lean_ctor_set(v___x_254_, 1, v___x_253_);
v___x_255_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_255_, 0, v___x_250_);
lean_ctor_set(v___x_255_, 1, v___x_254_);
v___x_256_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_256_, 0, v___x_255_);
lean_ctor_set_uint8(v___x_256_, sizeof(void*)*1, v___x_234_);
return v___x_256_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instReprRecordOutput_repr(lean_object* v_x_259_, lean_object* v_prec_260_){
_start:
{
lean_object* v___x_261_; 
v___x_261_ = l_Lake_RemoteExec_instReprRecordOutput_repr___redArg(v_x_259_);
return v___x_261_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instReprRecordOutput_repr___boxed(lean_object* v_x_262_, lean_object* v_prec_263_){
_start:
{
lean_object* v_res_264_; 
v_res_264_ = l_Lake_RemoteExec_instReprRecordOutput_repr(v_x_262_, v_prec_263_);
lean_dec(v_prec_263_);
return v_res_264_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instToJsonRecordOutput___lam__0(lean_object* v_o_267_){
_start:
{
lean_object* v_digest_268_; uint8_t v_executable_269_; lean_object* v___x_270_; lean_object* v___x_271_; lean_object* v___x_272_; lean_object* v___x_273_; lean_object* v___x_274_; lean_object* v___x_275_; lean_object* v___x_276_; lean_object* v___x_277_; lean_object* v___x_278_; lean_object* v___x_279_; lean_object* v___x_280_; 
v_digest_268_ = lean_ctor_get(v_o_267_, 0);
lean_inc_ref(v_digest_268_);
v_executable_269_ = lean_ctor_get_uint8(v_o_267_, sizeof(void*)*1);
lean_dec_ref(v_o_267_);
v___x_270_ = ((lean_object*)(l_Lake_RemoteExec_instReprRecordOutput_repr___redArg___closed__0));
v___x_271_ = l_Lake_RemoteExec_Digest_toString(v_digest_268_);
v___x_272_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_272_, 0, v___x_271_);
v___x_273_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_273_, 0, v___x_270_);
lean_ctor_set(v___x_273_, 1, v___x_272_);
v___x_274_ = ((lean_object*)(l_Lake_RemoteExec_instReprRecordOutput_repr___redArg___closed__5));
v___x_275_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_275_, 0, v_executable_269_);
v___x_276_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_276_, 0, v___x_274_);
lean_ctor_set(v___x_276_, 1, v___x_275_);
v___x_277_ = lean_box(0);
v___x_278_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_278_, 0, v___x_276_);
lean_ctor_set(v___x_278_, 1, v___x_277_);
v___x_279_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_279_, 0, v___x_273_);
lean_ctor_set(v___x_279_, 1, v___x_278_);
v___x_280_ = l_Lean_Json_mkObj(v___x_279_);
lean_dec_ref_known(v___x_279_, 2);
return v___x_280_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instFromJsonRecordOutput___lam__0(lean_object* v___x_288_, lean_object* v_j_289_){
_start:
{
lean_object* v_a_291_; lean_object* v___x_295_; 
v___x_295_ = l_Lean_Json_getObj_x3f(v_j_289_);
if (lean_obj_tag(v___x_295_) == 0)
{
lean_object* v_a_296_; lean_object* v___x_298_; uint8_t v_isShared_299_; uint8_t v_isSharedCheck_303_; 
lean_dec_ref(v___x_288_);
v_a_296_ = lean_ctor_get(v___x_295_, 0);
v_isSharedCheck_303_ = !lean_is_exclusive(v___x_295_);
if (v_isSharedCheck_303_ == 0)
{
v___x_298_ = v___x_295_;
v_isShared_299_ = v_isSharedCheck_303_;
goto v_resetjp_297_;
}
else
{
lean_inc(v_a_296_);
lean_dec(v___x_295_);
v___x_298_ = lean_box(0);
v_isShared_299_ = v_isSharedCheck_303_;
goto v_resetjp_297_;
}
v_resetjp_297_:
{
lean_object* v___x_301_; 
if (v_isShared_299_ == 0)
{
v___x_301_ = v___x_298_;
goto v_reusejp_300_;
}
else
{
lean_object* v_reuseFailAlloc_302_; 
v_reuseFailAlloc_302_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_302_, 0, v_a_296_);
v___x_301_ = v_reuseFailAlloc_302_;
goto v_reusejp_300_;
}
v_reusejp_300_:
{
return v___x_301_;
}
}
}
else
{
lean_object* v_a_304_; lean_object* v___x_305_; lean_object* v___x_306_; 
v_a_304_ = lean_ctor_get(v___x_295_, 0);
lean_inc(v_a_304_);
lean_dec_ref_known(v___x_295_, 1);
v___x_305_ = ((lean_object*)(l_Lake_RemoteExec_instReprRecordOutput_repr___redArg___closed__0));
v___x_306_ = l_Lake_JsonObject_getJson_x3f(v_a_304_, v___x_305_);
if (lean_obj_tag(v___x_306_) == 0)
{
lean_object* v___x_307_; 
lean_dec(v_a_304_);
lean_dec_ref(v___x_288_);
v___x_307_ = ((lean_object*)(l_Lake_RemoteExec_instFromJsonRecordOutput___lam__0___closed__2));
return v___x_307_;
}
else
{
lean_object* v_val_308_; lean_object* v___x_309_; 
v_val_308_ = lean_ctor_get(v___x_306_, 0);
lean_inc(v_val_308_);
lean_dec_ref_known(v___x_306_, 1);
v___x_309_ = l_Lean_Json_getStr_x3f(v_val_308_);
if (lean_obj_tag(v___x_309_) == 0)
{
lean_object* v_a_310_; 
lean_dec(v_a_304_);
lean_dec_ref(v___x_288_);
v_a_310_ = lean_ctor_get(v___x_309_, 0);
lean_inc(v_a_310_);
lean_dec_ref_known(v___x_309_, 1);
v_a_291_ = v_a_310_;
goto v___jp_290_;
}
else
{
lean_object* v_a_311_; lean_object* v___x_313_; uint8_t v_isShared_314_; uint8_t v_isSharedCheck_346_; 
v_a_311_ = lean_ctor_get(v___x_309_, 0);
v_isSharedCheck_346_ = !lean_is_exclusive(v___x_309_);
if (v_isSharedCheck_346_ == 0)
{
v___x_313_ = v___x_309_;
v_isShared_314_ = v_isSharedCheck_346_;
goto v_resetjp_312_;
}
else
{
lean_inc(v_a_311_);
lean_dec(v___x_309_);
v___x_313_ = lean_box(0);
v_isShared_314_ = v_isSharedCheck_346_;
goto v_resetjp_312_;
}
v_resetjp_312_:
{
lean_object* v___x_315_; 
v___x_315_ = l_Lake_RemoteExec_Digest_ofString_x3f(v_a_311_);
if (lean_obj_tag(v___x_315_) == 0)
{
lean_object* v___x_316_; lean_object* v___x_317_; lean_object* v___x_318_; lean_object* v___x_319_; 
lean_del_object(v___x_313_);
lean_dec(v_a_304_);
lean_dec_ref(v___x_288_);
v___x_316_ = ((lean_object*)(l_Lake_RemoteExec_Digest_instFromJson___lam__0___closed__0));
v___x_317_ = lean_string_append(v___x_316_, v_a_311_);
lean_dec(v_a_311_);
v___x_318_ = ((lean_object*)(l_Lake_RemoteExec_Digest_instFromJson___lam__0___closed__1));
v___x_319_ = lean_string_append(v___x_317_, v___x_318_);
v_a_291_ = v___x_319_;
goto v___jp_290_;
}
else
{
lean_object* v_val_320_; uint8_t v_a_322_; lean_object* v___x_329_; lean_object* v___x_330_; 
lean_dec(v_a_311_);
v_val_320_ = lean_ctor_get(v___x_315_, 0);
lean_inc(v_val_320_);
lean_dec_ref_known(v___x_315_, 1);
v___x_329_ = ((lean_object*)(l_Lake_RemoteExec_instReprRecordOutput_repr___redArg___closed__5));
v___x_330_ = l_Lake_JsonObject_getJson_x3f(v_a_304_, v___x_329_);
lean_dec(v_a_304_);
if (lean_obj_tag(v___x_330_) == 0)
{
lean_dec_ref(v___x_288_);
goto v___jp_327_;
}
else
{
lean_object* v_val_331_; lean_object* v___x_332_; 
v_val_331_ = lean_ctor_get(v___x_330_, 0);
lean_inc(v_val_331_);
lean_dec_ref_known(v___x_330_, 1);
v___x_332_ = l_Lean_Option_fromJson_x3f___redArg(v___x_288_, v_val_331_);
if (lean_obj_tag(v___x_332_) == 0)
{
lean_object* v_a_333_; lean_object* v___x_335_; uint8_t v_isShared_336_; uint8_t v_isSharedCheck_342_; 
lean_dec(v_val_320_);
lean_del_object(v___x_313_);
v_a_333_ = lean_ctor_get(v___x_332_, 0);
v_isSharedCheck_342_ = !lean_is_exclusive(v___x_332_);
if (v_isSharedCheck_342_ == 0)
{
v___x_335_ = v___x_332_;
v_isShared_336_ = v_isSharedCheck_342_;
goto v_resetjp_334_;
}
else
{
lean_inc(v_a_333_);
lean_dec(v___x_332_);
v___x_335_ = lean_box(0);
v_isShared_336_ = v_isSharedCheck_342_;
goto v_resetjp_334_;
}
v_resetjp_334_:
{
lean_object* v___x_337_; lean_object* v___x_338_; lean_object* v___x_340_; 
v___x_337_ = ((lean_object*)(l_Lake_RemoteExec_instFromJsonRecordOutput___lam__0___closed__3));
v___x_338_ = lean_string_append(v___x_337_, v_a_333_);
lean_dec(v_a_333_);
if (v_isShared_336_ == 0)
{
lean_ctor_set(v___x_335_, 0, v___x_338_);
v___x_340_ = v___x_335_;
goto v_reusejp_339_;
}
else
{
lean_object* v_reuseFailAlloc_341_; 
v_reuseFailAlloc_341_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_341_, 0, v___x_338_);
v___x_340_ = v_reuseFailAlloc_341_;
goto v_reusejp_339_;
}
v_reusejp_339_:
{
return v___x_340_;
}
}
}
else
{
lean_object* v_a_343_; 
v_a_343_ = lean_ctor_get(v___x_332_, 0);
lean_inc(v_a_343_);
lean_dec_ref_known(v___x_332_, 1);
if (lean_obj_tag(v_a_343_) == 0)
{
goto v___jp_327_;
}
else
{
lean_object* v_val_344_; uint8_t v___x_345_; 
v_val_344_ = lean_ctor_get(v_a_343_, 0);
lean_inc(v_val_344_);
lean_dec_ref_known(v_a_343_, 1);
v___x_345_ = lean_unbox(v_val_344_);
lean_dec(v_val_344_);
v_a_322_ = v___x_345_;
goto v___jp_321_;
}
}
}
v___jp_321_:
{
lean_object* v___x_323_; lean_object* v___x_325_; 
v___x_323_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_323_, 0, v_val_320_);
lean_ctor_set_uint8(v___x_323_, sizeof(void*)*1, v_a_322_);
if (v_isShared_314_ == 0)
{
lean_ctor_set(v___x_313_, 0, v___x_323_);
v___x_325_ = v___x_313_;
goto v_reusejp_324_;
}
else
{
lean_object* v_reuseFailAlloc_326_; 
v_reuseFailAlloc_326_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_326_, 0, v___x_323_);
v___x_325_ = v_reuseFailAlloc_326_;
goto v_reusejp_324_;
}
v_reusejp_324_:
{
return v___x_325_;
}
}
v___jp_327_:
{
uint8_t v___x_328_; 
v___x_328_ = 0;
v_a_322_ = v___x_328_;
goto v___jp_321_;
}
}
}
}
}
}
v___jp_290_:
{
lean_object* v___x_292_; lean_object* v___x_293_; lean_object* v___x_294_; 
v___x_292_ = ((lean_object*)(l_Lake_RemoteExec_instFromJsonRecordOutput___lam__0___closed__0));
v___x_293_ = lean_string_append(v___x_292_, v_a_291_);
lean_dec_ref(v_a_291_);
v___x_294_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_294_, 0, v___x_293_);
return v___x_294_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instToJsonRecord___lam__0(lean_object* v___f_358_, lean_object* v_r_359_){
_start:
{
lean_object* v_action_360_; lean_object* v_outputs_361_; lean_object* v___x_363_; uint8_t v_isShared_364_; uint8_t v_isSharedCheck_377_; 
v_action_360_ = lean_ctor_get(v_r_359_, 0);
v_outputs_361_ = lean_ctor_get(v_r_359_, 1);
v_isSharedCheck_377_ = !lean_is_exclusive(v_r_359_);
if (v_isSharedCheck_377_ == 0)
{
v___x_363_ = v_r_359_;
v_isShared_364_ = v_isSharedCheck_377_;
goto v_resetjp_362_;
}
else
{
lean_inc(v_outputs_361_);
lean_inc(v_action_360_);
lean_dec(v_r_359_);
v___x_363_ = lean_box(0);
v_isShared_364_ = v_isSharedCheck_377_;
goto v_resetjp_362_;
}
v_resetjp_362_:
{
lean_object* v___x_365_; lean_object* v___x_366_; lean_object* v___x_368_; 
v___x_365_ = ((lean_object*)(l_Lake_RemoteExec_instToJsonRecord___lam__0___closed__0));
v___x_366_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_366_, 0, v_action_360_);
if (v_isShared_364_ == 0)
{
lean_ctor_set(v___x_363_, 1, v___x_366_);
lean_ctor_set(v___x_363_, 0, v___x_365_);
v___x_368_ = v___x_363_;
goto v_reusejp_367_;
}
else
{
lean_object* v_reuseFailAlloc_376_; 
v_reuseFailAlloc_376_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_376_, 0, v___x_365_);
lean_ctor_set(v_reuseFailAlloc_376_, 1, v___x_366_);
v___x_368_ = v_reuseFailAlloc_376_;
goto v_reusejp_367_;
}
v_reusejp_367_:
{
lean_object* v___x_369_; lean_object* v___x_370_; lean_object* v___x_371_; lean_object* v___x_372_; lean_object* v___x_373_; lean_object* v___x_374_; lean_object* v___x_375_; 
v___x_369_ = ((lean_object*)(l_Lake_RemoteExec_instToJsonRecord___lam__0___closed__1));
v___x_370_ = l___private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_toJson(lean_box(0), v___f_358_, v_outputs_361_);
v___x_371_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_371_, 0, v___x_369_);
lean_ctor_set(v___x_371_, 1, v___x_370_);
v___x_372_ = lean_box(0);
v___x_373_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_373_, 0, v___x_371_);
lean_ctor_set(v___x_373_, 1, v___x_372_);
v___x_374_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_374_, 0, v___x_368_);
lean_ctor_set(v___x_374_, 1, v___x_373_);
v___x_375_ = l_Lean_Json_mkObj(v___x_374_);
lean_dec_ref_known(v___x_374_, 2);
return v___x_375_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instFromJsonRecord___lam__0(lean_object* v___x_390_, lean_object* v_j_391_){
_start:
{
lean_object* v___x_392_; 
v___x_392_ = l_Lean_Json_getObj_x3f(v_j_391_);
if (lean_obj_tag(v___x_392_) == 0)
{
lean_object* v_a_393_; lean_object* v___x_395_; uint8_t v_isShared_396_; uint8_t v_isSharedCheck_400_; 
lean_dec_ref(v___x_390_);
v_a_393_ = lean_ctor_get(v___x_392_, 0);
v_isSharedCheck_400_ = !lean_is_exclusive(v___x_392_);
if (v_isSharedCheck_400_ == 0)
{
v___x_395_ = v___x_392_;
v_isShared_396_ = v_isSharedCheck_400_;
goto v_resetjp_394_;
}
else
{
lean_inc(v_a_393_);
lean_dec(v___x_392_);
v___x_395_ = lean_box(0);
v_isShared_396_ = v_isSharedCheck_400_;
goto v_resetjp_394_;
}
v_resetjp_394_:
{
lean_object* v___x_398_; 
if (v_isShared_396_ == 0)
{
v___x_398_ = v___x_395_;
goto v_reusejp_397_;
}
else
{
lean_object* v_reuseFailAlloc_399_; 
v_reuseFailAlloc_399_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_399_, 0, v_a_393_);
v___x_398_ = v_reuseFailAlloc_399_;
goto v_reusejp_397_;
}
v_reusejp_397_:
{
return v___x_398_;
}
}
}
else
{
lean_object* v_a_401_; lean_object* v___x_402_; lean_object* v___x_403_; 
v_a_401_ = lean_ctor_get(v___x_392_, 0);
lean_inc(v_a_401_);
lean_dec_ref_known(v___x_392_, 1);
v___x_402_ = ((lean_object*)(l_Lake_RemoteExec_instToJsonRecord___lam__0___closed__0));
v___x_403_ = l_Lake_JsonObject_getJson_x3f(v_a_401_, v___x_402_);
if (lean_obj_tag(v___x_403_) == 0)
{
lean_object* v___x_404_; 
lean_dec(v_a_401_);
lean_dec_ref(v___x_390_);
v___x_404_ = ((lean_object*)(l_Lake_RemoteExec_instFromJsonRecord___lam__0___closed__1));
return v___x_404_;
}
else
{
lean_object* v_val_405_; lean_object* v___x_406_; 
v_val_405_ = lean_ctor_get(v___x_403_, 0);
lean_inc(v_val_405_);
lean_dec_ref_known(v___x_403_, 1);
v___x_406_ = l_Lean_Json_getStr_x3f(v_val_405_);
if (lean_obj_tag(v___x_406_) == 0)
{
lean_object* v_a_407_; lean_object* v___x_409_; uint8_t v_isShared_410_; uint8_t v_isSharedCheck_416_; 
lean_dec(v_a_401_);
lean_dec_ref(v___x_390_);
v_a_407_ = lean_ctor_get(v___x_406_, 0);
v_isSharedCheck_416_ = !lean_is_exclusive(v___x_406_);
if (v_isSharedCheck_416_ == 0)
{
v___x_409_ = v___x_406_;
v_isShared_410_ = v_isSharedCheck_416_;
goto v_resetjp_408_;
}
else
{
lean_inc(v_a_407_);
lean_dec(v___x_406_);
v___x_409_ = lean_box(0);
v_isShared_410_ = v_isSharedCheck_416_;
goto v_resetjp_408_;
}
v_resetjp_408_:
{
lean_object* v___x_411_; lean_object* v___x_412_; lean_object* v___x_414_; 
v___x_411_ = ((lean_object*)(l_Lake_RemoteExec_instFromJsonRecord___lam__0___closed__2));
v___x_412_ = lean_string_append(v___x_411_, v_a_407_);
lean_dec(v_a_407_);
if (v_isShared_410_ == 0)
{
lean_ctor_set(v___x_409_, 0, v___x_412_);
v___x_414_ = v___x_409_;
goto v_reusejp_413_;
}
else
{
lean_object* v_reuseFailAlloc_415_; 
v_reuseFailAlloc_415_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_415_, 0, v___x_412_);
v___x_414_ = v_reuseFailAlloc_415_;
goto v_reusejp_413_;
}
v_reusejp_413_:
{
return v___x_414_;
}
}
}
else
{
lean_object* v_a_417_; lean_object* v___x_418_; lean_object* v___x_419_; 
v_a_417_ = lean_ctor_get(v___x_406_, 0);
lean_inc(v_a_417_);
lean_dec_ref_known(v___x_406_, 1);
v___x_418_ = ((lean_object*)(l_Lake_RemoteExec_instToJsonRecord___lam__0___closed__1));
v___x_419_ = l_Lake_JsonObject_getJson_x3f(v_a_401_, v___x_418_);
lean_dec(v_a_401_);
if (lean_obj_tag(v___x_419_) == 0)
{
lean_object* v___x_420_; 
lean_dec(v_a_417_);
lean_dec_ref(v___x_390_);
v___x_420_ = ((lean_object*)(l_Lake_RemoteExec_instFromJsonRecord___lam__0___closed__4));
return v___x_420_;
}
else
{
lean_object* v_val_421_; lean_object* v___x_422_; lean_object* v___x_423_; 
v_val_421_ = lean_ctor_get(v___x_419_, 0);
lean_inc(v_val_421_);
lean_dec_ref_known(v___x_419_, 1);
v___x_422_ = ((lean_object*)(l_Lake_RemoteExec_instFromJsonRecord___lam__0___closed__5));
v___x_423_ = l___private_Lean_Data_Json_FromToJson_Extra_0__Lean_TreeMap_fromJson_x3f(lean_box(0), v___x_422_, v___x_390_, v_val_421_);
if (lean_obj_tag(v___x_423_) == 0)
{
lean_object* v_a_424_; lean_object* v___x_426_; uint8_t v_isShared_427_; uint8_t v_isSharedCheck_433_; 
lean_dec(v_a_417_);
v_a_424_ = lean_ctor_get(v___x_423_, 0);
v_isSharedCheck_433_ = !lean_is_exclusive(v___x_423_);
if (v_isSharedCheck_433_ == 0)
{
v___x_426_ = v___x_423_;
v_isShared_427_ = v_isSharedCheck_433_;
goto v_resetjp_425_;
}
else
{
lean_inc(v_a_424_);
lean_dec(v___x_423_);
v___x_426_ = lean_box(0);
v_isShared_427_ = v_isSharedCheck_433_;
goto v_resetjp_425_;
}
v_resetjp_425_:
{
lean_object* v___x_428_; lean_object* v___x_429_; lean_object* v___x_431_; 
v___x_428_ = ((lean_object*)(l_Lake_RemoteExec_instFromJsonRecord___lam__0___closed__6));
v___x_429_ = lean_string_append(v___x_428_, v_a_424_);
lean_dec(v_a_424_);
if (v_isShared_427_ == 0)
{
lean_ctor_set(v___x_426_, 0, v___x_429_);
v___x_431_ = v___x_426_;
goto v_reusejp_430_;
}
else
{
lean_object* v_reuseFailAlloc_432_; 
v_reuseFailAlloc_432_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_432_, 0, v___x_429_);
v___x_431_ = v_reuseFailAlloc_432_;
goto v_reusejp_430_;
}
v_reusejp_430_:
{
return v___x_431_;
}
}
}
else
{
lean_object* v_a_434_; lean_object* v___x_436_; uint8_t v_isShared_437_; uint8_t v_isSharedCheck_442_; 
v_a_434_ = lean_ctor_get(v___x_423_, 0);
v_isSharedCheck_442_ = !lean_is_exclusive(v___x_423_);
if (v_isSharedCheck_442_ == 0)
{
v___x_436_ = v___x_423_;
v_isShared_437_ = v_isSharedCheck_442_;
goto v_resetjp_435_;
}
else
{
lean_inc(v_a_434_);
lean_dec(v___x_423_);
v___x_436_ = lean_box(0);
v_isShared_437_ = v_isSharedCheck_442_;
goto v_resetjp_435_;
}
v_resetjp_435_:
{
lean_object* v___x_438_; lean_object* v___x_440_; 
v___x_438_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_438_, 0, v_a_417_);
lean_ctor_set(v___x_438_, 1, v_a_434_);
if (v_isShared_437_ == 0)
{
lean_ctor_set(v___x_436_, 0, v___x_438_);
v___x_440_ = v___x_436_;
goto v_reusejp_439_;
}
else
{
lean_object* v_reuseFailAlloc_441_; 
v_reuseFailAlloc_441_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_441_, 0, v___x_438_);
v___x_440_ = v_reuseFailAlloc_441_;
goto v_reusejp_439_;
}
v_reusejp_439_:
{
return v___x_440_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_RemoteExec_Record_ofOutputs_spec__0___redArg(lean_object* v_k_446_, lean_object* v_v_447_, lean_object* v_t_448_){
_start:
{
if (lean_obj_tag(v_t_448_) == 0)
{
lean_object* v_size_449_; lean_object* v_k_450_; lean_object* v_v_451_; lean_object* v_l_452_; lean_object* v_r_453_; lean_object* v___x_455_; uint8_t v_isShared_456_; uint8_t v_isSharedCheck_733_; 
v_size_449_ = lean_ctor_get(v_t_448_, 0);
v_k_450_ = lean_ctor_get(v_t_448_, 1);
v_v_451_ = lean_ctor_get(v_t_448_, 2);
v_l_452_ = lean_ctor_get(v_t_448_, 3);
v_r_453_ = lean_ctor_get(v_t_448_, 4);
v_isSharedCheck_733_ = !lean_is_exclusive(v_t_448_);
if (v_isSharedCheck_733_ == 0)
{
v___x_455_ = v_t_448_;
v_isShared_456_ = v_isSharedCheck_733_;
goto v_resetjp_454_;
}
else
{
lean_inc(v_r_453_);
lean_inc(v_l_452_);
lean_inc(v_v_451_);
lean_inc(v_k_450_);
lean_inc(v_size_449_);
lean_dec(v_t_448_);
v___x_455_ = lean_box(0);
v_isShared_456_ = v_isSharedCheck_733_;
goto v_resetjp_454_;
}
v_resetjp_454_:
{
uint8_t v___x_457_; 
v___x_457_ = lean_string_compare(v_k_446_, v_k_450_);
switch(v___x_457_)
{
case 0:
{
lean_object* v_impl_458_; lean_object* v___x_459_; 
lean_dec(v_size_449_);
v_impl_458_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_RemoteExec_Record_ofOutputs_spec__0___redArg(v_k_446_, v_v_447_, v_l_452_);
v___x_459_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_453_) == 0)
{
lean_object* v_size_460_; lean_object* v_size_461_; lean_object* v_k_462_; lean_object* v_v_463_; lean_object* v_l_464_; lean_object* v_r_465_; lean_object* v___x_466_; lean_object* v___x_467_; uint8_t v___x_468_; 
v_size_460_ = lean_ctor_get(v_r_453_, 0);
v_size_461_ = lean_ctor_get(v_impl_458_, 0);
v_k_462_ = lean_ctor_get(v_impl_458_, 1);
v_v_463_ = lean_ctor_get(v_impl_458_, 2);
v_l_464_ = lean_ctor_get(v_impl_458_, 3);
v_r_465_ = lean_ctor_get(v_impl_458_, 4);
lean_inc(v_r_465_);
v___x_466_ = lean_unsigned_to_nat(3u);
v___x_467_ = lean_nat_mul(v___x_466_, v_size_460_);
v___x_468_ = lean_nat_dec_lt(v___x_467_, v_size_461_);
lean_dec(v___x_467_);
if (v___x_468_ == 0)
{
lean_object* v___x_469_; lean_object* v___x_470_; lean_object* v___x_472_; 
lean_dec(v_r_465_);
v___x_469_ = lean_nat_add(v___x_459_, v_size_461_);
v___x_470_ = lean_nat_add(v___x_469_, v_size_460_);
lean_dec(v___x_469_);
if (v_isShared_456_ == 0)
{
lean_ctor_set(v___x_455_, 3, v_impl_458_);
lean_ctor_set(v___x_455_, 0, v___x_470_);
v___x_472_ = v___x_455_;
goto v_reusejp_471_;
}
else
{
lean_object* v_reuseFailAlloc_473_; 
v_reuseFailAlloc_473_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_473_, 0, v___x_470_);
lean_ctor_set(v_reuseFailAlloc_473_, 1, v_k_450_);
lean_ctor_set(v_reuseFailAlloc_473_, 2, v_v_451_);
lean_ctor_set(v_reuseFailAlloc_473_, 3, v_impl_458_);
lean_ctor_set(v_reuseFailAlloc_473_, 4, v_r_453_);
v___x_472_ = v_reuseFailAlloc_473_;
goto v_reusejp_471_;
}
v_reusejp_471_:
{
return v___x_472_;
}
}
else
{
lean_object* v___x_475_; uint8_t v_isShared_476_; uint8_t v_isSharedCheck_539_; 
lean_inc(v_l_464_);
lean_inc(v_v_463_);
lean_inc(v_k_462_);
lean_inc(v_size_461_);
v_isSharedCheck_539_ = !lean_is_exclusive(v_impl_458_);
if (v_isSharedCheck_539_ == 0)
{
lean_object* v_unused_540_; lean_object* v_unused_541_; lean_object* v_unused_542_; lean_object* v_unused_543_; lean_object* v_unused_544_; 
v_unused_540_ = lean_ctor_get(v_impl_458_, 4);
lean_dec(v_unused_540_);
v_unused_541_ = lean_ctor_get(v_impl_458_, 3);
lean_dec(v_unused_541_);
v_unused_542_ = lean_ctor_get(v_impl_458_, 2);
lean_dec(v_unused_542_);
v_unused_543_ = lean_ctor_get(v_impl_458_, 1);
lean_dec(v_unused_543_);
v_unused_544_ = lean_ctor_get(v_impl_458_, 0);
lean_dec(v_unused_544_);
v___x_475_ = v_impl_458_;
v_isShared_476_ = v_isSharedCheck_539_;
goto v_resetjp_474_;
}
else
{
lean_dec(v_impl_458_);
v___x_475_ = lean_box(0);
v_isShared_476_ = v_isSharedCheck_539_;
goto v_resetjp_474_;
}
v_resetjp_474_:
{
lean_object* v_size_477_; lean_object* v_size_478_; lean_object* v_k_479_; lean_object* v_v_480_; lean_object* v_l_481_; lean_object* v_r_482_; lean_object* v___x_483_; lean_object* v___x_484_; uint8_t v___x_485_; 
v_size_477_ = lean_ctor_get(v_l_464_, 0);
v_size_478_ = lean_ctor_get(v_r_465_, 0);
v_k_479_ = lean_ctor_get(v_r_465_, 1);
v_v_480_ = lean_ctor_get(v_r_465_, 2);
v_l_481_ = lean_ctor_get(v_r_465_, 3);
v_r_482_ = lean_ctor_get(v_r_465_, 4);
v___x_483_ = lean_unsigned_to_nat(2u);
v___x_484_ = lean_nat_mul(v___x_483_, v_size_477_);
v___x_485_ = lean_nat_dec_lt(v_size_478_, v___x_484_);
lean_dec(v___x_484_);
if (v___x_485_ == 0)
{
lean_object* v___x_487_; uint8_t v_isShared_488_; uint8_t v_isSharedCheck_514_; 
lean_inc(v_r_482_);
lean_inc(v_l_481_);
lean_inc(v_v_480_);
lean_inc(v_k_479_);
v_isSharedCheck_514_ = !lean_is_exclusive(v_r_465_);
if (v_isSharedCheck_514_ == 0)
{
lean_object* v_unused_515_; lean_object* v_unused_516_; lean_object* v_unused_517_; lean_object* v_unused_518_; lean_object* v_unused_519_; 
v_unused_515_ = lean_ctor_get(v_r_465_, 4);
lean_dec(v_unused_515_);
v_unused_516_ = lean_ctor_get(v_r_465_, 3);
lean_dec(v_unused_516_);
v_unused_517_ = lean_ctor_get(v_r_465_, 2);
lean_dec(v_unused_517_);
v_unused_518_ = lean_ctor_get(v_r_465_, 1);
lean_dec(v_unused_518_);
v_unused_519_ = lean_ctor_get(v_r_465_, 0);
lean_dec(v_unused_519_);
v___x_487_ = v_r_465_;
v_isShared_488_ = v_isSharedCheck_514_;
goto v_resetjp_486_;
}
else
{
lean_dec(v_r_465_);
v___x_487_ = lean_box(0);
v_isShared_488_ = v_isSharedCheck_514_;
goto v_resetjp_486_;
}
v_resetjp_486_:
{
lean_object* v___x_489_; lean_object* v___x_490_; lean_object* v___y_492_; lean_object* v___y_493_; lean_object* v___y_494_; lean_object* v___x_502_; lean_object* v___y_504_; 
v___x_489_ = lean_nat_add(v___x_459_, v_size_461_);
lean_dec(v_size_461_);
v___x_490_ = lean_nat_add(v___x_489_, v_size_460_);
lean_dec(v___x_489_);
v___x_502_ = lean_nat_add(v___x_459_, v_size_477_);
if (lean_obj_tag(v_l_481_) == 0)
{
lean_object* v_size_512_; 
v_size_512_ = lean_ctor_get(v_l_481_, 0);
lean_inc(v_size_512_);
v___y_504_ = v_size_512_;
goto v___jp_503_;
}
else
{
lean_object* v___x_513_; 
v___x_513_ = lean_unsigned_to_nat(0u);
v___y_504_ = v___x_513_;
goto v___jp_503_;
}
v___jp_491_:
{
lean_object* v___x_495_; lean_object* v___x_497_; 
v___x_495_ = lean_nat_add(v___y_492_, v___y_494_);
lean_dec(v___y_494_);
lean_dec(v___y_492_);
if (v_isShared_488_ == 0)
{
lean_ctor_set(v___x_487_, 4, v_r_453_);
lean_ctor_set(v___x_487_, 3, v_r_482_);
lean_ctor_set(v___x_487_, 2, v_v_451_);
lean_ctor_set(v___x_487_, 1, v_k_450_);
lean_ctor_set(v___x_487_, 0, v___x_495_);
v___x_497_ = v___x_487_;
goto v_reusejp_496_;
}
else
{
lean_object* v_reuseFailAlloc_501_; 
v_reuseFailAlloc_501_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_501_, 0, v___x_495_);
lean_ctor_set(v_reuseFailAlloc_501_, 1, v_k_450_);
lean_ctor_set(v_reuseFailAlloc_501_, 2, v_v_451_);
lean_ctor_set(v_reuseFailAlloc_501_, 3, v_r_482_);
lean_ctor_set(v_reuseFailAlloc_501_, 4, v_r_453_);
v___x_497_ = v_reuseFailAlloc_501_;
goto v_reusejp_496_;
}
v_reusejp_496_:
{
lean_object* v___x_499_; 
if (v_isShared_476_ == 0)
{
lean_ctor_set(v___x_475_, 4, v___x_497_);
lean_ctor_set(v___x_475_, 3, v___y_493_);
lean_ctor_set(v___x_475_, 2, v_v_480_);
lean_ctor_set(v___x_475_, 1, v_k_479_);
lean_ctor_set(v___x_475_, 0, v___x_490_);
v___x_499_ = v___x_475_;
goto v_reusejp_498_;
}
else
{
lean_object* v_reuseFailAlloc_500_; 
v_reuseFailAlloc_500_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_500_, 0, v___x_490_);
lean_ctor_set(v_reuseFailAlloc_500_, 1, v_k_479_);
lean_ctor_set(v_reuseFailAlloc_500_, 2, v_v_480_);
lean_ctor_set(v_reuseFailAlloc_500_, 3, v___y_493_);
lean_ctor_set(v_reuseFailAlloc_500_, 4, v___x_497_);
v___x_499_ = v_reuseFailAlloc_500_;
goto v_reusejp_498_;
}
v_reusejp_498_:
{
return v___x_499_;
}
}
}
v___jp_503_:
{
lean_object* v___x_505_; lean_object* v___x_507_; 
v___x_505_ = lean_nat_add(v___x_502_, v___y_504_);
lean_dec(v___y_504_);
lean_dec(v___x_502_);
if (v_isShared_456_ == 0)
{
lean_ctor_set(v___x_455_, 4, v_l_481_);
lean_ctor_set(v___x_455_, 3, v_l_464_);
lean_ctor_set(v___x_455_, 2, v_v_463_);
lean_ctor_set(v___x_455_, 1, v_k_462_);
lean_ctor_set(v___x_455_, 0, v___x_505_);
v___x_507_ = v___x_455_;
goto v_reusejp_506_;
}
else
{
lean_object* v_reuseFailAlloc_511_; 
v_reuseFailAlloc_511_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_511_, 0, v___x_505_);
lean_ctor_set(v_reuseFailAlloc_511_, 1, v_k_462_);
lean_ctor_set(v_reuseFailAlloc_511_, 2, v_v_463_);
lean_ctor_set(v_reuseFailAlloc_511_, 3, v_l_464_);
lean_ctor_set(v_reuseFailAlloc_511_, 4, v_l_481_);
v___x_507_ = v_reuseFailAlloc_511_;
goto v_reusejp_506_;
}
v_reusejp_506_:
{
lean_object* v___x_508_; 
v___x_508_ = lean_nat_add(v___x_459_, v_size_460_);
if (lean_obj_tag(v_r_482_) == 0)
{
lean_object* v_size_509_; 
v_size_509_ = lean_ctor_get(v_r_482_, 0);
lean_inc(v_size_509_);
v___y_492_ = v___x_508_;
v___y_493_ = v___x_507_;
v___y_494_ = v_size_509_;
goto v___jp_491_;
}
else
{
lean_object* v___x_510_; 
v___x_510_ = lean_unsigned_to_nat(0u);
v___y_492_ = v___x_508_;
v___y_493_ = v___x_507_;
v___y_494_ = v___x_510_;
goto v___jp_491_;
}
}
}
}
}
else
{
lean_object* v___x_520_; lean_object* v___x_521_; lean_object* v___x_522_; lean_object* v___x_523_; lean_object* v___x_525_; 
lean_del_object(v___x_455_);
v___x_520_ = lean_nat_add(v___x_459_, v_size_461_);
lean_dec(v_size_461_);
v___x_521_ = lean_nat_add(v___x_520_, v_size_460_);
lean_dec(v___x_520_);
v___x_522_ = lean_nat_add(v___x_459_, v_size_460_);
v___x_523_ = lean_nat_add(v___x_522_, v_size_478_);
lean_dec(v___x_522_);
lean_inc_ref(v_r_453_);
if (v_isShared_476_ == 0)
{
lean_ctor_set(v___x_475_, 4, v_r_453_);
lean_ctor_set(v___x_475_, 3, v_r_465_);
lean_ctor_set(v___x_475_, 2, v_v_451_);
lean_ctor_set(v___x_475_, 1, v_k_450_);
lean_ctor_set(v___x_475_, 0, v___x_523_);
v___x_525_ = v___x_475_;
goto v_reusejp_524_;
}
else
{
lean_object* v_reuseFailAlloc_538_; 
v_reuseFailAlloc_538_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_538_, 0, v___x_523_);
lean_ctor_set(v_reuseFailAlloc_538_, 1, v_k_450_);
lean_ctor_set(v_reuseFailAlloc_538_, 2, v_v_451_);
lean_ctor_set(v_reuseFailAlloc_538_, 3, v_r_465_);
lean_ctor_set(v_reuseFailAlloc_538_, 4, v_r_453_);
v___x_525_ = v_reuseFailAlloc_538_;
goto v_reusejp_524_;
}
v_reusejp_524_:
{
lean_object* v___x_527_; uint8_t v_isShared_528_; uint8_t v_isSharedCheck_532_; 
v_isSharedCheck_532_ = !lean_is_exclusive(v_r_453_);
if (v_isSharedCheck_532_ == 0)
{
lean_object* v_unused_533_; lean_object* v_unused_534_; lean_object* v_unused_535_; lean_object* v_unused_536_; lean_object* v_unused_537_; 
v_unused_533_ = lean_ctor_get(v_r_453_, 4);
lean_dec(v_unused_533_);
v_unused_534_ = lean_ctor_get(v_r_453_, 3);
lean_dec(v_unused_534_);
v_unused_535_ = lean_ctor_get(v_r_453_, 2);
lean_dec(v_unused_535_);
v_unused_536_ = lean_ctor_get(v_r_453_, 1);
lean_dec(v_unused_536_);
v_unused_537_ = lean_ctor_get(v_r_453_, 0);
lean_dec(v_unused_537_);
v___x_527_ = v_r_453_;
v_isShared_528_ = v_isSharedCheck_532_;
goto v_resetjp_526_;
}
else
{
lean_dec(v_r_453_);
v___x_527_ = lean_box(0);
v_isShared_528_ = v_isSharedCheck_532_;
goto v_resetjp_526_;
}
v_resetjp_526_:
{
lean_object* v___x_530_; 
if (v_isShared_528_ == 0)
{
lean_ctor_set(v___x_527_, 4, v___x_525_);
lean_ctor_set(v___x_527_, 3, v_l_464_);
lean_ctor_set(v___x_527_, 2, v_v_463_);
lean_ctor_set(v___x_527_, 1, v_k_462_);
lean_ctor_set(v___x_527_, 0, v___x_521_);
v___x_530_ = v___x_527_;
goto v_reusejp_529_;
}
else
{
lean_object* v_reuseFailAlloc_531_; 
v_reuseFailAlloc_531_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_531_, 0, v___x_521_);
lean_ctor_set(v_reuseFailAlloc_531_, 1, v_k_462_);
lean_ctor_set(v_reuseFailAlloc_531_, 2, v_v_463_);
lean_ctor_set(v_reuseFailAlloc_531_, 3, v_l_464_);
lean_ctor_set(v_reuseFailAlloc_531_, 4, v___x_525_);
v___x_530_ = v_reuseFailAlloc_531_;
goto v_reusejp_529_;
}
v_reusejp_529_:
{
return v___x_530_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_545_; 
v_l_545_ = lean_ctor_get(v_impl_458_, 3);
if (lean_obj_tag(v_l_545_) == 0)
{
lean_object* v_r_546_; lean_object* v_k_547_; lean_object* v_v_548_; lean_object* v___x_550_; uint8_t v_isShared_551_; uint8_t v_isSharedCheck_559_; 
lean_inc_ref(v_l_545_);
v_r_546_ = lean_ctor_get(v_impl_458_, 4);
v_k_547_ = lean_ctor_get(v_impl_458_, 1);
v_v_548_ = lean_ctor_get(v_impl_458_, 2);
v_isSharedCheck_559_ = !lean_is_exclusive(v_impl_458_);
if (v_isSharedCheck_559_ == 0)
{
lean_object* v_unused_560_; lean_object* v_unused_561_; 
v_unused_560_ = lean_ctor_get(v_impl_458_, 3);
lean_dec(v_unused_560_);
v_unused_561_ = lean_ctor_get(v_impl_458_, 0);
lean_dec(v_unused_561_);
v___x_550_ = v_impl_458_;
v_isShared_551_ = v_isSharedCheck_559_;
goto v_resetjp_549_;
}
else
{
lean_inc(v_r_546_);
lean_inc(v_v_548_);
lean_inc(v_k_547_);
lean_dec(v_impl_458_);
v___x_550_ = lean_box(0);
v_isShared_551_ = v_isSharedCheck_559_;
goto v_resetjp_549_;
}
v_resetjp_549_:
{
lean_object* v___x_552_; lean_object* v___x_554_; 
v___x_552_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_546_);
if (v_isShared_551_ == 0)
{
lean_ctor_set(v___x_550_, 3, v_r_546_);
lean_ctor_set(v___x_550_, 2, v_v_451_);
lean_ctor_set(v___x_550_, 1, v_k_450_);
lean_ctor_set(v___x_550_, 0, v___x_459_);
v___x_554_ = v___x_550_;
goto v_reusejp_553_;
}
else
{
lean_object* v_reuseFailAlloc_558_; 
v_reuseFailAlloc_558_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_558_, 0, v___x_459_);
lean_ctor_set(v_reuseFailAlloc_558_, 1, v_k_450_);
lean_ctor_set(v_reuseFailAlloc_558_, 2, v_v_451_);
lean_ctor_set(v_reuseFailAlloc_558_, 3, v_r_546_);
lean_ctor_set(v_reuseFailAlloc_558_, 4, v_r_546_);
v___x_554_ = v_reuseFailAlloc_558_;
goto v_reusejp_553_;
}
v_reusejp_553_:
{
lean_object* v___x_556_; 
if (v_isShared_456_ == 0)
{
lean_ctor_set(v___x_455_, 4, v___x_554_);
lean_ctor_set(v___x_455_, 3, v_l_545_);
lean_ctor_set(v___x_455_, 2, v_v_548_);
lean_ctor_set(v___x_455_, 1, v_k_547_);
lean_ctor_set(v___x_455_, 0, v___x_552_);
v___x_556_ = v___x_455_;
goto v_reusejp_555_;
}
else
{
lean_object* v_reuseFailAlloc_557_; 
v_reuseFailAlloc_557_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_557_, 0, v___x_552_);
lean_ctor_set(v_reuseFailAlloc_557_, 1, v_k_547_);
lean_ctor_set(v_reuseFailAlloc_557_, 2, v_v_548_);
lean_ctor_set(v_reuseFailAlloc_557_, 3, v_l_545_);
lean_ctor_set(v_reuseFailAlloc_557_, 4, v___x_554_);
v___x_556_ = v_reuseFailAlloc_557_;
goto v_reusejp_555_;
}
v_reusejp_555_:
{
return v___x_556_;
}
}
}
}
else
{
lean_object* v_r_562_; 
v_r_562_ = lean_ctor_get(v_impl_458_, 4);
lean_inc(v_r_562_);
if (lean_obj_tag(v_r_562_) == 0)
{
lean_object* v_k_563_; lean_object* v_v_564_; lean_object* v___x_566_; uint8_t v_isShared_567_; uint8_t v_isSharedCheck_587_; 
lean_inc(v_l_545_);
v_k_563_ = lean_ctor_get(v_impl_458_, 1);
v_v_564_ = lean_ctor_get(v_impl_458_, 2);
v_isSharedCheck_587_ = !lean_is_exclusive(v_impl_458_);
if (v_isSharedCheck_587_ == 0)
{
lean_object* v_unused_588_; lean_object* v_unused_589_; lean_object* v_unused_590_; 
v_unused_588_ = lean_ctor_get(v_impl_458_, 4);
lean_dec(v_unused_588_);
v_unused_589_ = lean_ctor_get(v_impl_458_, 3);
lean_dec(v_unused_589_);
v_unused_590_ = lean_ctor_get(v_impl_458_, 0);
lean_dec(v_unused_590_);
v___x_566_ = v_impl_458_;
v_isShared_567_ = v_isSharedCheck_587_;
goto v_resetjp_565_;
}
else
{
lean_inc(v_v_564_);
lean_inc(v_k_563_);
lean_dec(v_impl_458_);
v___x_566_ = lean_box(0);
v_isShared_567_ = v_isSharedCheck_587_;
goto v_resetjp_565_;
}
v_resetjp_565_:
{
lean_object* v_k_568_; lean_object* v_v_569_; lean_object* v___x_571_; uint8_t v_isShared_572_; uint8_t v_isSharedCheck_583_; 
v_k_568_ = lean_ctor_get(v_r_562_, 1);
v_v_569_ = lean_ctor_get(v_r_562_, 2);
v_isSharedCheck_583_ = !lean_is_exclusive(v_r_562_);
if (v_isSharedCheck_583_ == 0)
{
lean_object* v_unused_584_; lean_object* v_unused_585_; lean_object* v_unused_586_; 
v_unused_584_ = lean_ctor_get(v_r_562_, 4);
lean_dec(v_unused_584_);
v_unused_585_ = lean_ctor_get(v_r_562_, 3);
lean_dec(v_unused_585_);
v_unused_586_ = lean_ctor_get(v_r_562_, 0);
lean_dec(v_unused_586_);
v___x_571_ = v_r_562_;
v_isShared_572_ = v_isSharedCheck_583_;
goto v_resetjp_570_;
}
else
{
lean_inc(v_v_569_);
lean_inc(v_k_568_);
lean_dec(v_r_562_);
v___x_571_ = lean_box(0);
v_isShared_572_ = v_isSharedCheck_583_;
goto v_resetjp_570_;
}
v_resetjp_570_:
{
lean_object* v___x_573_; lean_object* v___x_575_; 
v___x_573_ = lean_unsigned_to_nat(3u);
if (v_isShared_572_ == 0)
{
lean_ctor_set(v___x_571_, 4, v_l_545_);
lean_ctor_set(v___x_571_, 3, v_l_545_);
lean_ctor_set(v___x_571_, 2, v_v_564_);
lean_ctor_set(v___x_571_, 1, v_k_563_);
lean_ctor_set(v___x_571_, 0, v___x_459_);
v___x_575_ = v___x_571_;
goto v_reusejp_574_;
}
else
{
lean_object* v_reuseFailAlloc_582_; 
v_reuseFailAlloc_582_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_582_, 0, v___x_459_);
lean_ctor_set(v_reuseFailAlloc_582_, 1, v_k_563_);
lean_ctor_set(v_reuseFailAlloc_582_, 2, v_v_564_);
lean_ctor_set(v_reuseFailAlloc_582_, 3, v_l_545_);
lean_ctor_set(v_reuseFailAlloc_582_, 4, v_l_545_);
v___x_575_ = v_reuseFailAlloc_582_;
goto v_reusejp_574_;
}
v_reusejp_574_:
{
lean_object* v___x_577_; 
if (v_isShared_567_ == 0)
{
lean_ctor_set(v___x_566_, 4, v_l_545_);
lean_ctor_set(v___x_566_, 2, v_v_451_);
lean_ctor_set(v___x_566_, 1, v_k_450_);
lean_ctor_set(v___x_566_, 0, v___x_459_);
v___x_577_ = v___x_566_;
goto v_reusejp_576_;
}
else
{
lean_object* v_reuseFailAlloc_581_; 
v_reuseFailAlloc_581_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_581_, 0, v___x_459_);
lean_ctor_set(v_reuseFailAlloc_581_, 1, v_k_450_);
lean_ctor_set(v_reuseFailAlloc_581_, 2, v_v_451_);
lean_ctor_set(v_reuseFailAlloc_581_, 3, v_l_545_);
lean_ctor_set(v_reuseFailAlloc_581_, 4, v_l_545_);
v___x_577_ = v_reuseFailAlloc_581_;
goto v_reusejp_576_;
}
v_reusejp_576_:
{
lean_object* v___x_579_; 
if (v_isShared_456_ == 0)
{
lean_ctor_set(v___x_455_, 4, v___x_577_);
lean_ctor_set(v___x_455_, 3, v___x_575_);
lean_ctor_set(v___x_455_, 2, v_v_569_);
lean_ctor_set(v___x_455_, 1, v_k_568_);
lean_ctor_set(v___x_455_, 0, v___x_573_);
v___x_579_ = v___x_455_;
goto v_reusejp_578_;
}
else
{
lean_object* v_reuseFailAlloc_580_; 
v_reuseFailAlloc_580_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_580_, 0, v___x_573_);
lean_ctor_set(v_reuseFailAlloc_580_, 1, v_k_568_);
lean_ctor_set(v_reuseFailAlloc_580_, 2, v_v_569_);
lean_ctor_set(v_reuseFailAlloc_580_, 3, v___x_575_);
lean_ctor_set(v_reuseFailAlloc_580_, 4, v___x_577_);
v___x_579_ = v_reuseFailAlloc_580_;
goto v_reusejp_578_;
}
v_reusejp_578_:
{
return v___x_579_;
}
}
}
}
}
}
else
{
lean_object* v___x_591_; lean_object* v___x_593_; 
v___x_591_ = lean_unsigned_to_nat(2u);
if (v_isShared_456_ == 0)
{
lean_ctor_set(v___x_455_, 4, v_r_562_);
lean_ctor_set(v___x_455_, 3, v_impl_458_);
lean_ctor_set(v___x_455_, 0, v___x_591_);
v___x_593_ = v___x_455_;
goto v_reusejp_592_;
}
else
{
lean_object* v_reuseFailAlloc_594_; 
v_reuseFailAlloc_594_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_594_, 0, v___x_591_);
lean_ctor_set(v_reuseFailAlloc_594_, 1, v_k_450_);
lean_ctor_set(v_reuseFailAlloc_594_, 2, v_v_451_);
lean_ctor_set(v_reuseFailAlloc_594_, 3, v_impl_458_);
lean_ctor_set(v_reuseFailAlloc_594_, 4, v_r_562_);
v___x_593_ = v_reuseFailAlloc_594_;
goto v_reusejp_592_;
}
v_reusejp_592_:
{
return v___x_593_;
}
}
}
}
}
case 1:
{
lean_object* v___x_596_; 
lean_dec(v_v_451_);
lean_dec(v_k_450_);
if (v_isShared_456_ == 0)
{
lean_ctor_set(v___x_455_, 2, v_v_447_);
lean_ctor_set(v___x_455_, 1, v_k_446_);
v___x_596_ = v___x_455_;
goto v_reusejp_595_;
}
else
{
lean_object* v_reuseFailAlloc_597_; 
v_reuseFailAlloc_597_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_597_, 0, v_size_449_);
lean_ctor_set(v_reuseFailAlloc_597_, 1, v_k_446_);
lean_ctor_set(v_reuseFailAlloc_597_, 2, v_v_447_);
lean_ctor_set(v_reuseFailAlloc_597_, 3, v_l_452_);
lean_ctor_set(v_reuseFailAlloc_597_, 4, v_r_453_);
v___x_596_ = v_reuseFailAlloc_597_;
goto v_reusejp_595_;
}
v_reusejp_595_:
{
return v___x_596_;
}
}
default: 
{
lean_object* v_impl_598_; lean_object* v___x_599_; 
lean_dec(v_size_449_);
v_impl_598_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_RemoteExec_Record_ofOutputs_spec__0___redArg(v_k_446_, v_v_447_, v_r_453_);
v___x_599_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_452_) == 0)
{
lean_object* v_size_600_; lean_object* v_size_601_; lean_object* v_k_602_; lean_object* v_v_603_; lean_object* v_l_604_; lean_object* v_r_605_; lean_object* v___x_606_; lean_object* v___x_607_; uint8_t v___x_608_; 
v_size_600_ = lean_ctor_get(v_l_452_, 0);
v_size_601_ = lean_ctor_get(v_impl_598_, 0);
v_k_602_ = lean_ctor_get(v_impl_598_, 1);
v_v_603_ = lean_ctor_get(v_impl_598_, 2);
v_l_604_ = lean_ctor_get(v_impl_598_, 3);
lean_inc(v_l_604_);
v_r_605_ = lean_ctor_get(v_impl_598_, 4);
v___x_606_ = lean_unsigned_to_nat(3u);
v___x_607_ = lean_nat_mul(v___x_606_, v_size_600_);
v___x_608_ = lean_nat_dec_lt(v___x_607_, v_size_601_);
lean_dec(v___x_607_);
if (v___x_608_ == 0)
{
lean_object* v___x_609_; lean_object* v___x_610_; lean_object* v___x_612_; 
lean_dec(v_l_604_);
v___x_609_ = lean_nat_add(v___x_599_, v_size_600_);
v___x_610_ = lean_nat_add(v___x_609_, v_size_601_);
lean_dec(v___x_609_);
if (v_isShared_456_ == 0)
{
lean_ctor_set(v___x_455_, 4, v_impl_598_);
lean_ctor_set(v___x_455_, 0, v___x_610_);
v___x_612_ = v___x_455_;
goto v_reusejp_611_;
}
else
{
lean_object* v_reuseFailAlloc_613_; 
v_reuseFailAlloc_613_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_613_, 0, v___x_610_);
lean_ctor_set(v_reuseFailAlloc_613_, 1, v_k_450_);
lean_ctor_set(v_reuseFailAlloc_613_, 2, v_v_451_);
lean_ctor_set(v_reuseFailAlloc_613_, 3, v_l_452_);
lean_ctor_set(v_reuseFailAlloc_613_, 4, v_impl_598_);
v___x_612_ = v_reuseFailAlloc_613_;
goto v_reusejp_611_;
}
v_reusejp_611_:
{
return v___x_612_;
}
}
else
{
lean_object* v___x_615_; uint8_t v_isShared_616_; uint8_t v_isSharedCheck_677_; 
lean_inc(v_r_605_);
lean_inc(v_v_603_);
lean_inc(v_k_602_);
lean_inc(v_size_601_);
v_isSharedCheck_677_ = !lean_is_exclusive(v_impl_598_);
if (v_isSharedCheck_677_ == 0)
{
lean_object* v_unused_678_; lean_object* v_unused_679_; lean_object* v_unused_680_; lean_object* v_unused_681_; lean_object* v_unused_682_; 
v_unused_678_ = lean_ctor_get(v_impl_598_, 4);
lean_dec(v_unused_678_);
v_unused_679_ = lean_ctor_get(v_impl_598_, 3);
lean_dec(v_unused_679_);
v_unused_680_ = lean_ctor_get(v_impl_598_, 2);
lean_dec(v_unused_680_);
v_unused_681_ = lean_ctor_get(v_impl_598_, 1);
lean_dec(v_unused_681_);
v_unused_682_ = lean_ctor_get(v_impl_598_, 0);
lean_dec(v_unused_682_);
v___x_615_ = v_impl_598_;
v_isShared_616_ = v_isSharedCheck_677_;
goto v_resetjp_614_;
}
else
{
lean_dec(v_impl_598_);
v___x_615_ = lean_box(0);
v_isShared_616_ = v_isSharedCheck_677_;
goto v_resetjp_614_;
}
v_resetjp_614_:
{
lean_object* v_size_617_; lean_object* v_k_618_; lean_object* v_v_619_; lean_object* v_l_620_; lean_object* v_r_621_; lean_object* v_size_622_; lean_object* v___x_623_; lean_object* v___x_624_; uint8_t v___x_625_; 
v_size_617_ = lean_ctor_get(v_l_604_, 0);
v_k_618_ = lean_ctor_get(v_l_604_, 1);
v_v_619_ = lean_ctor_get(v_l_604_, 2);
v_l_620_ = lean_ctor_get(v_l_604_, 3);
v_r_621_ = lean_ctor_get(v_l_604_, 4);
v_size_622_ = lean_ctor_get(v_r_605_, 0);
v___x_623_ = lean_unsigned_to_nat(2u);
v___x_624_ = lean_nat_mul(v___x_623_, v_size_622_);
v___x_625_ = lean_nat_dec_lt(v_size_617_, v___x_624_);
lean_dec(v___x_624_);
if (v___x_625_ == 0)
{
lean_object* v___x_627_; uint8_t v_isShared_628_; uint8_t v_isSharedCheck_653_; 
lean_inc(v_r_621_);
lean_inc(v_l_620_);
lean_inc(v_v_619_);
lean_inc(v_k_618_);
v_isSharedCheck_653_ = !lean_is_exclusive(v_l_604_);
if (v_isSharedCheck_653_ == 0)
{
lean_object* v_unused_654_; lean_object* v_unused_655_; lean_object* v_unused_656_; lean_object* v_unused_657_; lean_object* v_unused_658_; 
v_unused_654_ = lean_ctor_get(v_l_604_, 4);
lean_dec(v_unused_654_);
v_unused_655_ = lean_ctor_get(v_l_604_, 3);
lean_dec(v_unused_655_);
v_unused_656_ = lean_ctor_get(v_l_604_, 2);
lean_dec(v_unused_656_);
v_unused_657_ = lean_ctor_get(v_l_604_, 1);
lean_dec(v_unused_657_);
v_unused_658_ = lean_ctor_get(v_l_604_, 0);
lean_dec(v_unused_658_);
v___x_627_ = v_l_604_;
v_isShared_628_ = v_isSharedCheck_653_;
goto v_resetjp_626_;
}
else
{
lean_dec(v_l_604_);
v___x_627_ = lean_box(0);
v_isShared_628_ = v_isSharedCheck_653_;
goto v_resetjp_626_;
}
v_resetjp_626_:
{
lean_object* v___x_629_; lean_object* v___x_630_; lean_object* v___y_632_; lean_object* v___y_633_; lean_object* v___y_634_; lean_object* v___y_643_; 
v___x_629_ = lean_nat_add(v___x_599_, v_size_600_);
v___x_630_ = lean_nat_add(v___x_629_, v_size_601_);
lean_dec(v_size_601_);
if (lean_obj_tag(v_l_620_) == 0)
{
lean_object* v_size_651_; 
v_size_651_ = lean_ctor_get(v_l_620_, 0);
lean_inc(v_size_651_);
v___y_643_ = v_size_651_;
goto v___jp_642_;
}
else
{
lean_object* v___x_652_; 
v___x_652_ = lean_unsigned_to_nat(0u);
v___y_643_ = v___x_652_;
goto v___jp_642_;
}
v___jp_631_:
{
lean_object* v___x_635_; lean_object* v___x_637_; 
v___x_635_ = lean_nat_add(v___y_633_, v___y_634_);
lean_dec(v___y_634_);
lean_dec(v___y_633_);
if (v_isShared_628_ == 0)
{
lean_ctor_set(v___x_627_, 4, v_r_605_);
lean_ctor_set(v___x_627_, 3, v_r_621_);
lean_ctor_set(v___x_627_, 2, v_v_603_);
lean_ctor_set(v___x_627_, 1, v_k_602_);
lean_ctor_set(v___x_627_, 0, v___x_635_);
v___x_637_ = v___x_627_;
goto v_reusejp_636_;
}
else
{
lean_object* v_reuseFailAlloc_641_; 
v_reuseFailAlloc_641_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_641_, 0, v___x_635_);
lean_ctor_set(v_reuseFailAlloc_641_, 1, v_k_602_);
lean_ctor_set(v_reuseFailAlloc_641_, 2, v_v_603_);
lean_ctor_set(v_reuseFailAlloc_641_, 3, v_r_621_);
lean_ctor_set(v_reuseFailAlloc_641_, 4, v_r_605_);
v___x_637_ = v_reuseFailAlloc_641_;
goto v_reusejp_636_;
}
v_reusejp_636_:
{
lean_object* v___x_639_; 
if (v_isShared_616_ == 0)
{
lean_ctor_set(v___x_615_, 4, v___x_637_);
lean_ctor_set(v___x_615_, 3, v___y_632_);
lean_ctor_set(v___x_615_, 2, v_v_619_);
lean_ctor_set(v___x_615_, 1, v_k_618_);
lean_ctor_set(v___x_615_, 0, v___x_630_);
v___x_639_ = v___x_615_;
goto v_reusejp_638_;
}
else
{
lean_object* v_reuseFailAlloc_640_; 
v_reuseFailAlloc_640_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_640_, 0, v___x_630_);
lean_ctor_set(v_reuseFailAlloc_640_, 1, v_k_618_);
lean_ctor_set(v_reuseFailAlloc_640_, 2, v_v_619_);
lean_ctor_set(v_reuseFailAlloc_640_, 3, v___y_632_);
lean_ctor_set(v_reuseFailAlloc_640_, 4, v___x_637_);
v___x_639_ = v_reuseFailAlloc_640_;
goto v_reusejp_638_;
}
v_reusejp_638_:
{
return v___x_639_;
}
}
}
v___jp_642_:
{
lean_object* v___x_644_; lean_object* v___x_646_; 
v___x_644_ = lean_nat_add(v___x_629_, v___y_643_);
lean_dec(v___y_643_);
lean_dec(v___x_629_);
if (v_isShared_456_ == 0)
{
lean_ctor_set(v___x_455_, 4, v_l_620_);
lean_ctor_set(v___x_455_, 0, v___x_644_);
v___x_646_ = v___x_455_;
goto v_reusejp_645_;
}
else
{
lean_object* v_reuseFailAlloc_650_; 
v_reuseFailAlloc_650_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_650_, 0, v___x_644_);
lean_ctor_set(v_reuseFailAlloc_650_, 1, v_k_450_);
lean_ctor_set(v_reuseFailAlloc_650_, 2, v_v_451_);
lean_ctor_set(v_reuseFailAlloc_650_, 3, v_l_452_);
lean_ctor_set(v_reuseFailAlloc_650_, 4, v_l_620_);
v___x_646_ = v_reuseFailAlloc_650_;
goto v_reusejp_645_;
}
v_reusejp_645_:
{
lean_object* v___x_647_; 
v___x_647_ = lean_nat_add(v___x_599_, v_size_622_);
if (lean_obj_tag(v_r_621_) == 0)
{
lean_object* v_size_648_; 
v_size_648_ = lean_ctor_get(v_r_621_, 0);
lean_inc(v_size_648_);
v___y_632_ = v___x_646_;
v___y_633_ = v___x_647_;
v___y_634_ = v_size_648_;
goto v___jp_631_;
}
else
{
lean_object* v___x_649_; 
v___x_649_ = lean_unsigned_to_nat(0u);
v___y_632_ = v___x_646_;
v___y_633_ = v___x_647_;
v___y_634_ = v___x_649_;
goto v___jp_631_;
}
}
}
}
}
else
{
lean_object* v___x_659_; lean_object* v___x_660_; lean_object* v___x_661_; lean_object* v___x_663_; 
lean_del_object(v___x_455_);
v___x_659_ = lean_nat_add(v___x_599_, v_size_600_);
v___x_660_ = lean_nat_add(v___x_659_, v_size_601_);
lean_dec(v_size_601_);
v___x_661_ = lean_nat_add(v___x_659_, v_size_617_);
lean_dec(v___x_659_);
lean_inc_ref(v_l_452_);
if (v_isShared_616_ == 0)
{
lean_ctor_set(v___x_615_, 4, v_l_604_);
lean_ctor_set(v___x_615_, 3, v_l_452_);
lean_ctor_set(v___x_615_, 2, v_v_451_);
lean_ctor_set(v___x_615_, 1, v_k_450_);
lean_ctor_set(v___x_615_, 0, v___x_661_);
v___x_663_ = v___x_615_;
goto v_reusejp_662_;
}
else
{
lean_object* v_reuseFailAlloc_676_; 
v_reuseFailAlloc_676_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_676_, 0, v___x_661_);
lean_ctor_set(v_reuseFailAlloc_676_, 1, v_k_450_);
lean_ctor_set(v_reuseFailAlloc_676_, 2, v_v_451_);
lean_ctor_set(v_reuseFailAlloc_676_, 3, v_l_452_);
lean_ctor_set(v_reuseFailAlloc_676_, 4, v_l_604_);
v___x_663_ = v_reuseFailAlloc_676_;
goto v_reusejp_662_;
}
v_reusejp_662_:
{
lean_object* v___x_665_; uint8_t v_isShared_666_; uint8_t v_isSharedCheck_670_; 
v_isSharedCheck_670_ = !lean_is_exclusive(v_l_452_);
if (v_isSharedCheck_670_ == 0)
{
lean_object* v_unused_671_; lean_object* v_unused_672_; lean_object* v_unused_673_; lean_object* v_unused_674_; lean_object* v_unused_675_; 
v_unused_671_ = lean_ctor_get(v_l_452_, 4);
lean_dec(v_unused_671_);
v_unused_672_ = lean_ctor_get(v_l_452_, 3);
lean_dec(v_unused_672_);
v_unused_673_ = lean_ctor_get(v_l_452_, 2);
lean_dec(v_unused_673_);
v_unused_674_ = lean_ctor_get(v_l_452_, 1);
lean_dec(v_unused_674_);
v_unused_675_ = lean_ctor_get(v_l_452_, 0);
lean_dec(v_unused_675_);
v___x_665_ = v_l_452_;
v_isShared_666_ = v_isSharedCheck_670_;
goto v_resetjp_664_;
}
else
{
lean_dec(v_l_452_);
v___x_665_ = lean_box(0);
v_isShared_666_ = v_isSharedCheck_670_;
goto v_resetjp_664_;
}
v_resetjp_664_:
{
lean_object* v___x_668_; 
if (v_isShared_666_ == 0)
{
lean_ctor_set(v___x_665_, 4, v_r_605_);
lean_ctor_set(v___x_665_, 3, v___x_663_);
lean_ctor_set(v___x_665_, 2, v_v_603_);
lean_ctor_set(v___x_665_, 1, v_k_602_);
lean_ctor_set(v___x_665_, 0, v___x_660_);
v___x_668_ = v___x_665_;
goto v_reusejp_667_;
}
else
{
lean_object* v_reuseFailAlloc_669_; 
v_reuseFailAlloc_669_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_669_, 0, v___x_660_);
lean_ctor_set(v_reuseFailAlloc_669_, 1, v_k_602_);
lean_ctor_set(v_reuseFailAlloc_669_, 2, v_v_603_);
lean_ctor_set(v_reuseFailAlloc_669_, 3, v___x_663_);
lean_ctor_set(v_reuseFailAlloc_669_, 4, v_r_605_);
v___x_668_ = v_reuseFailAlloc_669_;
goto v_reusejp_667_;
}
v_reusejp_667_:
{
return v___x_668_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_683_; 
v_l_683_ = lean_ctor_get(v_impl_598_, 3);
lean_inc(v_l_683_);
if (lean_obj_tag(v_l_683_) == 0)
{
lean_object* v_r_684_; lean_object* v_k_685_; lean_object* v_v_686_; lean_object* v___x_688_; uint8_t v_isShared_689_; uint8_t v_isSharedCheck_709_; 
v_r_684_ = lean_ctor_get(v_impl_598_, 4);
v_k_685_ = lean_ctor_get(v_impl_598_, 1);
v_v_686_ = lean_ctor_get(v_impl_598_, 2);
v_isSharedCheck_709_ = !lean_is_exclusive(v_impl_598_);
if (v_isSharedCheck_709_ == 0)
{
lean_object* v_unused_710_; lean_object* v_unused_711_; 
v_unused_710_ = lean_ctor_get(v_impl_598_, 3);
lean_dec(v_unused_710_);
v_unused_711_ = lean_ctor_get(v_impl_598_, 0);
lean_dec(v_unused_711_);
v___x_688_ = v_impl_598_;
v_isShared_689_ = v_isSharedCheck_709_;
goto v_resetjp_687_;
}
else
{
lean_inc(v_r_684_);
lean_inc(v_v_686_);
lean_inc(v_k_685_);
lean_dec(v_impl_598_);
v___x_688_ = lean_box(0);
v_isShared_689_ = v_isSharedCheck_709_;
goto v_resetjp_687_;
}
v_resetjp_687_:
{
lean_object* v_k_690_; lean_object* v_v_691_; lean_object* v___x_693_; uint8_t v_isShared_694_; uint8_t v_isSharedCheck_705_; 
v_k_690_ = lean_ctor_get(v_l_683_, 1);
v_v_691_ = lean_ctor_get(v_l_683_, 2);
v_isSharedCheck_705_ = !lean_is_exclusive(v_l_683_);
if (v_isSharedCheck_705_ == 0)
{
lean_object* v_unused_706_; lean_object* v_unused_707_; lean_object* v_unused_708_; 
v_unused_706_ = lean_ctor_get(v_l_683_, 4);
lean_dec(v_unused_706_);
v_unused_707_ = lean_ctor_get(v_l_683_, 3);
lean_dec(v_unused_707_);
v_unused_708_ = lean_ctor_get(v_l_683_, 0);
lean_dec(v_unused_708_);
v___x_693_ = v_l_683_;
v_isShared_694_ = v_isSharedCheck_705_;
goto v_resetjp_692_;
}
else
{
lean_inc(v_v_691_);
lean_inc(v_k_690_);
lean_dec(v_l_683_);
v___x_693_ = lean_box(0);
v_isShared_694_ = v_isSharedCheck_705_;
goto v_resetjp_692_;
}
v_resetjp_692_:
{
lean_object* v___x_695_; lean_object* v___x_697_; 
v___x_695_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_684_, 2);
if (v_isShared_694_ == 0)
{
lean_ctor_set(v___x_693_, 4, v_r_684_);
lean_ctor_set(v___x_693_, 3, v_r_684_);
lean_ctor_set(v___x_693_, 2, v_v_451_);
lean_ctor_set(v___x_693_, 1, v_k_450_);
lean_ctor_set(v___x_693_, 0, v___x_599_);
v___x_697_ = v___x_693_;
goto v_reusejp_696_;
}
else
{
lean_object* v_reuseFailAlloc_704_; 
v_reuseFailAlloc_704_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_704_, 0, v___x_599_);
lean_ctor_set(v_reuseFailAlloc_704_, 1, v_k_450_);
lean_ctor_set(v_reuseFailAlloc_704_, 2, v_v_451_);
lean_ctor_set(v_reuseFailAlloc_704_, 3, v_r_684_);
lean_ctor_set(v_reuseFailAlloc_704_, 4, v_r_684_);
v___x_697_ = v_reuseFailAlloc_704_;
goto v_reusejp_696_;
}
v_reusejp_696_:
{
lean_object* v___x_699_; 
lean_inc(v_r_684_);
if (v_isShared_689_ == 0)
{
lean_ctor_set(v___x_688_, 3, v_r_684_);
lean_ctor_set(v___x_688_, 0, v___x_599_);
v___x_699_ = v___x_688_;
goto v_reusejp_698_;
}
else
{
lean_object* v_reuseFailAlloc_703_; 
v_reuseFailAlloc_703_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_703_, 0, v___x_599_);
lean_ctor_set(v_reuseFailAlloc_703_, 1, v_k_685_);
lean_ctor_set(v_reuseFailAlloc_703_, 2, v_v_686_);
lean_ctor_set(v_reuseFailAlloc_703_, 3, v_r_684_);
lean_ctor_set(v_reuseFailAlloc_703_, 4, v_r_684_);
v___x_699_ = v_reuseFailAlloc_703_;
goto v_reusejp_698_;
}
v_reusejp_698_:
{
lean_object* v___x_701_; 
if (v_isShared_456_ == 0)
{
lean_ctor_set(v___x_455_, 4, v___x_699_);
lean_ctor_set(v___x_455_, 3, v___x_697_);
lean_ctor_set(v___x_455_, 2, v_v_691_);
lean_ctor_set(v___x_455_, 1, v_k_690_);
lean_ctor_set(v___x_455_, 0, v___x_695_);
v___x_701_ = v___x_455_;
goto v_reusejp_700_;
}
else
{
lean_object* v_reuseFailAlloc_702_; 
v_reuseFailAlloc_702_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_702_, 0, v___x_695_);
lean_ctor_set(v_reuseFailAlloc_702_, 1, v_k_690_);
lean_ctor_set(v_reuseFailAlloc_702_, 2, v_v_691_);
lean_ctor_set(v_reuseFailAlloc_702_, 3, v___x_697_);
lean_ctor_set(v_reuseFailAlloc_702_, 4, v___x_699_);
v___x_701_ = v_reuseFailAlloc_702_;
goto v_reusejp_700_;
}
v_reusejp_700_:
{
return v___x_701_;
}
}
}
}
}
}
else
{
lean_object* v_r_712_; 
v_r_712_ = lean_ctor_get(v_impl_598_, 4);
lean_inc(v_r_712_);
if (lean_obj_tag(v_r_712_) == 0)
{
lean_object* v_k_713_; lean_object* v_v_714_; lean_object* v___x_716_; uint8_t v_isShared_717_; uint8_t v_isSharedCheck_725_; 
v_k_713_ = lean_ctor_get(v_impl_598_, 1);
v_v_714_ = lean_ctor_get(v_impl_598_, 2);
v_isSharedCheck_725_ = !lean_is_exclusive(v_impl_598_);
if (v_isSharedCheck_725_ == 0)
{
lean_object* v_unused_726_; lean_object* v_unused_727_; lean_object* v_unused_728_; 
v_unused_726_ = lean_ctor_get(v_impl_598_, 4);
lean_dec(v_unused_726_);
v_unused_727_ = lean_ctor_get(v_impl_598_, 3);
lean_dec(v_unused_727_);
v_unused_728_ = lean_ctor_get(v_impl_598_, 0);
lean_dec(v_unused_728_);
v___x_716_ = v_impl_598_;
v_isShared_717_ = v_isSharedCheck_725_;
goto v_resetjp_715_;
}
else
{
lean_inc(v_v_714_);
lean_inc(v_k_713_);
lean_dec(v_impl_598_);
v___x_716_ = lean_box(0);
v_isShared_717_ = v_isSharedCheck_725_;
goto v_resetjp_715_;
}
v_resetjp_715_:
{
lean_object* v___x_718_; lean_object* v___x_720_; 
v___x_718_ = lean_unsigned_to_nat(3u);
if (v_isShared_717_ == 0)
{
lean_ctor_set(v___x_716_, 4, v_l_683_);
lean_ctor_set(v___x_716_, 2, v_v_451_);
lean_ctor_set(v___x_716_, 1, v_k_450_);
lean_ctor_set(v___x_716_, 0, v___x_599_);
v___x_720_ = v___x_716_;
goto v_reusejp_719_;
}
else
{
lean_object* v_reuseFailAlloc_724_; 
v_reuseFailAlloc_724_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_724_, 0, v___x_599_);
lean_ctor_set(v_reuseFailAlloc_724_, 1, v_k_450_);
lean_ctor_set(v_reuseFailAlloc_724_, 2, v_v_451_);
lean_ctor_set(v_reuseFailAlloc_724_, 3, v_l_683_);
lean_ctor_set(v_reuseFailAlloc_724_, 4, v_l_683_);
v___x_720_ = v_reuseFailAlloc_724_;
goto v_reusejp_719_;
}
v_reusejp_719_:
{
lean_object* v___x_722_; 
if (v_isShared_456_ == 0)
{
lean_ctor_set(v___x_455_, 4, v_r_712_);
lean_ctor_set(v___x_455_, 3, v___x_720_);
lean_ctor_set(v___x_455_, 2, v_v_714_);
lean_ctor_set(v___x_455_, 1, v_k_713_);
lean_ctor_set(v___x_455_, 0, v___x_718_);
v___x_722_ = v___x_455_;
goto v_reusejp_721_;
}
else
{
lean_object* v_reuseFailAlloc_723_; 
v_reuseFailAlloc_723_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_723_, 0, v___x_718_);
lean_ctor_set(v_reuseFailAlloc_723_, 1, v_k_713_);
lean_ctor_set(v_reuseFailAlloc_723_, 2, v_v_714_);
lean_ctor_set(v_reuseFailAlloc_723_, 3, v___x_720_);
lean_ctor_set(v_reuseFailAlloc_723_, 4, v_r_712_);
v___x_722_ = v_reuseFailAlloc_723_;
goto v_reusejp_721_;
}
v_reusejp_721_:
{
return v___x_722_;
}
}
}
}
else
{
lean_object* v___x_729_; lean_object* v___x_731_; 
v___x_729_ = lean_unsigned_to_nat(2u);
if (v_isShared_456_ == 0)
{
lean_ctor_set(v___x_455_, 4, v_impl_598_);
lean_ctor_set(v___x_455_, 3, v_r_712_);
lean_ctor_set(v___x_455_, 0, v___x_729_);
v___x_731_ = v___x_455_;
goto v_reusejp_730_;
}
else
{
lean_object* v_reuseFailAlloc_732_; 
v_reuseFailAlloc_732_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_732_, 0, v___x_729_);
lean_ctor_set(v_reuseFailAlloc_732_, 1, v_k_450_);
lean_ctor_set(v_reuseFailAlloc_732_, 2, v_v_451_);
lean_ctor_set(v_reuseFailAlloc_732_, 3, v_r_712_);
lean_ctor_set(v_reuseFailAlloc_732_, 4, v_impl_598_);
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
}
}
}
else
{
lean_object* v___x_734_; lean_object* v___x_735_; 
v___x_734_ = lean_unsigned_to_nat(1u);
v___x_735_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_735_, 0, v___x_734_);
lean_ctor_set(v___x_735_, 1, v_k_446_);
lean_ctor_set(v___x_735_, 2, v_v_447_);
lean_ctor_set(v___x_735_, 3, v_t_448_);
lean_ctor_set(v___x_735_, 4, v_t_448_);
return v___x_735_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_RemoteExec_Record_ofOutputs_spec__1(lean_object* v_as_736_, size_t v_i_737_, size_t v_stop_738_, lean_object* v_b_739_){
_start:
{
uint8_t v___x_740_; 
v___x_740_ = lean_usize_dec_eq(v_i_737_, v_stop_738_);
if (v___x_740_ == 0)
{
lean_object* v___x_741_; lean_object* v_snd_742_; lean_object* v_fst_743_; lean_object* v_fst_744_; lean_object* v_snd_745_; lean_object* v___x_746_; uint8_t v___x_747_; lean_object* v___x_748_; size_t v___x_749_; size_t v___x_750_; 
v___x_741_ = lean_array_uget_borrowed(v_as_736_, v_i_737_);
v_snd_742_ = lean_ctor_get(v___x_741_, 1);
v_fst_743_ = lean_ctor_get(v___x_741_, 0);
v_fst_744_ = lean_ctor_get(v_snd_742_, 0);
v_snd_745_ = lean_ctor_get(v_snd_742_, 1);
lean_inc(v_fst_744_);
v___x_746_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_746_, 0, v_fst_744_);
v___x_747_ = lean_unbox(v_snd_745_);
lean_ctor_set_uint8(v___x_746_, sizeof(void*)*1, v___x_747_);
lean_inc(v_fst_743_);
v___x_748_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_RemoteExec_Record_ofOutputs_spec__0___redArg(v_fst_743_, v___x_746_, v_b_739_);
v___x_749_ = ((size_t)1ULL);
v___x_750_ = lean_usize_add(v_i_737_, v___x_749_);
v_i_737_ = v___x_750_;
v_b_739_ = v___x_748_;
goto _start;
}
else
{
return v_b_739_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_RemoteExec_Record_ofOutputs_spec__1___boxed(lean_object* v_as_752_, lean_object* v_i_753_, lean_object* v_stop_754_, lean_object* v_b_755_){
_start:
{
size_t v_i_boxed_756_; size_t v_stop_boxed_757_; lean_object* v_res_758_; 
v_i_boxed_756_ = lean_unbox_usize(v_i_753_);
lean_dec(v_i_753_);
v_stop_boxed_757_ = lean_unbox_usize(v_stop_754_);
lean_dec(v_stop_754_);
v_res_758_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_RemoteExec_Record_ofOutputs_spec__1(v_as_752_, v_i_boxed_756_, v_stop_boxed_757_, v_b_755_);
lean_dec_ref(v_as_752_);
return v_res_758_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Record_ofOutputs(lean_object* v_action_759_, lean_object* v_outputs_760_){
_start:
{
lean_object* v___x_761_; lean_object* v___x_762_; lean_object* v___x_763_; uint8_t v___x_764_; 
v___x_761_ = lean_box(1);
v___x_762_ = lean_unsigned_to_nat(0u);
v___x_763_ = lean_array_get_size(v_outputs_760_);
v___x_764_ = lean_nat_dec_lt(v___x_762_, v___x_763_);
if (v___x_764_ == 0)
{
lean_object* v___x_765_; 
v___x_765_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_765_, 0, v_action_759_);
lean_ctor_set(v___x_765_, 1, v___x_761_);
return v___x_765_;
}
else
{
size_t v___x_766_; size_t v___x_767_; lean_object* v___x_768_; lean_object* v___x_769_; 
v___x_766_ = ((size_t)0ULL);
v___x_767_ = lean_usize_of_nat(v___x_763_);
v___x_768_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_RemoteExec_Record_ofOutputs_spec__1(v_outputs_760_, v___x_766_, v___x_767_, v___x_761_);
v___x_769_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_769_, 0, v_action_759_);
lean_ctor_set(v___x_769_, 1, v___x_768_);
return v___x_769_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Record_ofOutputs___boxed(lean_object* v_action_770_, lean_object* v_outputs_771_){
_start:
{
lean_object* v_res_772_; 
v_res_772_ = l_Lake_RemoteExec_Record_ofOutputs(v_action_770_, v_outputs_771_);
lean_dec_ref(v_outputs_771_);
return v_res_772_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_RemoteExec_Record_ofOutputs_spec__0(lean_object* v_00_u03b2_773_, lean_object* v_k_774_, lean_object* v_v_775_, lean_object* v_t_776_, lean_object* v_hl_777_){
_start:
{
lean_object* v___x_778_; 
v___x_778_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_RemoteExec_Record_ofOutputs_spec__0___redArg(v_k_774_, v_v_775_, v_t_776_);
return v___x_778_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lake_RemoteExec_Record_executable_spec__0___redArg(lean_object* v_t_779_, lean_object* v_k_780_){
_start:
{
if (lean_obj_tag(v_t_779_) == 0)
{
lean_object* v_k_781_; lean_object* v_v_782_; lean_object* v_l_783_; lean_object* v_r_784_; uint8_t v___x_785_; 
v_k_781_ = lean_ctor_get(v_t_779_, 1);
v_v_782_ = lean_ctor_get(v_t_779_, 2);
v_l_783_ = lean_ctor_get(v_t_779_, 3);
v_r_784_ = lean_ctor_get(v_t_779_, 4);
v___x_785_ = lean_string_compare(v_k_780_, v_k_781_);
switch(v___x_785_)
{
case 0:
{
v_t_779_ = v_l_783_;
goto _start;
}
case 1:
{
lean_object* v___x_787_; 
lean_inc(v_v_782_);
v___x_787_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_787_, 0, v_v_782_);
return v___x_787_;
}
default: 
{
v_t_779_ = v_r_784_;
goto _start;
}
}
}
else
{
lean_object* v___x_789_; 
v___x_789_ = lean_box(0);
return v___x_789_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lake_RemoteExec_Record_executable_spec__0___redArg___boxed(lean_object* v_t_790_, lean_object* v_k_791_){
_start:
{
lean_object* v_res_792_; 
v_res_792_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lake_RemoteExec_Record_executable_spec__0___redArg(v_t_790_, v_k_791_);
lean_dec_ref(v_k_791_);
lean_dec(v_t_790_);
return v_res_792_;
}
}
LEAN_EXPORT uint8_t l_Lake_RemoteExec_Record_executable(lean_object* v_r_793_, lean_object* v_name_794_){
_start:
{
lean_object* v_outputs_795_; lean_object* v___x_796_; 
v_outputs_795_ = lean_ctor_get(v_r_793_, 1);
v___x_796_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lake_RemoteExec_Record_executable_spec__0___redArg(v_outputs_795_, v_name_794_);
if (lean_obj_tag(v___x_796_) == 0)
{
uint8_t v___x_797_; 
v___x_797_ = 0;
return v___x_797_;
}
else
{
lean_object* v_val_798_; uint8_t v_executable_799_; 
v_val_798_ = lean_ctor_get(v___x_796_, 0);
lean_inc(v_val_798_);
lean_dec_ref_known(v___x_796_, 1);
v_executable_799_ = lean_ctor_get_uint8(v_val_798_, sizeof(void*)*1);
lean_dec(v_val_798_);
return v_executable_799_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Record_executable___boxed(lean_object* v_r_800_, lean_object* v_name_801_){
_start:
{
uint8_t v_res_802_; lean_object* v_r_803_; 
v_res_802_ = l_Lake_RemoteExec_Record_executable(v_r_800_, v_name_801_);
lean_dec_ref(v_name_801_);
lean_dec_ref(v_r_800_);
v_r_803_ = lean_box(v_res_802_);
return v_r_803_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lake_RemoteExec_Record_executable_spec__0(lean_object* v_00_u03b4_804_, lean_object* v_t_805_, lean_object* v_k_806_){
_start:
{
lean_object* v___x_807_; 
v___x_807_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lake_RemoteExec_Record_executable_spec__0___redArg(v_t_805_, v_k_806_);
return v___x_807_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lake_RemoteExec_Record_executable_spec__0___boxed(lean_object* v_00_u03b4_808_, lean_object* v_t_809_, lean_object* v_k_810_){
_start:
{
lean_object* v_res_811_; 
v_res_811_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lake_RemoteExec_Record_executable_spec__0(v_00_u03b4_808_, v_t_809_, v_k_810_);
lean_dec_ref(v_k_810_);
lean_dec(v_t_809_);
return v_res_811_;
}
}
lean_object* runtime_initialize_Lean_Data_Json(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_JsonObject(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_String(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Legacy(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Search(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Util_RemoteRecord(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lean_Data_Json(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_JsonObject(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_String(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Legacy(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Util_RemoteRecord(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Data_Json(uint8_t builtin);
lean_object* initialize_Lake_Util_JsonObject(uint8_t builtin);
lean_object* initialize_Lake_Util_String(uint8_t builtin);
lean_object* initialize_Init_Data_String_Legacy(uint8_t builtin);
lean_object* initialize_Init_Data_String_Search(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Util_RemoteRecord(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Data_Json(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_JsonObject(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_String(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Legacy(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_RemoteRecord(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Util_RemoteRecord(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Util_RemoteRecord(builtin);
}
#ifdef __cplusplus
}
#endif
