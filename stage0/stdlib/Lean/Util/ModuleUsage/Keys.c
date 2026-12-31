// Lean compiler output
// Module: Lean.Util.ModuleUsage.Keys
// Imports: public import Lean.Util.ModuleUsage.Trace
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
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t l_Lean_ModuleUsage_instBEqQKind_beq(uint8_t, uint8_t);
uint8_t l_Lean_ModuleUsage_instBEqField_beq(uint8_t, uint8_t);
uint8_t l_Lean_ModuleUsage_instBEqSelector_beq(uint8_t, uint8_t);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
uint8_t lean_sarray_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_Selector_ofTag_x3f___boxed(lean_object*);
lean_object* l_Lean_ModuleUsage_Enc_bytes___boxed(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_ModuleUsage_Answer_visibility(uint8_t);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_uint64_dec_eq(uint64_t, uint64_t);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
uint8_t lean_uint64_dec_lt(uint64_t, uint64_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_Field_ofTag_x3f___boxed(lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Lean_ModuleUsage_instReprQKind_repr(uint8_t, lean_object*);
lean_object* l_Lean_ModuleUsage_instReprField_repr(uint8_t, lean_object*);
lean_object* l_Lean_ModuleUsage_instReprSelector_repr(uint8_t, lean_object*);
lean_object* l_String_quote(lean_object*);
lean_object* lean_string_length(lean_object*);
extern lean_object* l_Lean_ModuleUsage_Digest_absent;
lean_object* lean_nat_mul(lean_object*, lean_object*);
uint8_t lean_byte_array_get(lean_object*, lean_object*);
uint64_t lean_uint8_to_uint64(uint8_t);
uint64_t lean_uint64_of_nat(lean_object*);
uint64_t lean_uint64_shift_left(uint64_t, uint64_t);
uint64_t lean_uint64_lor(uint64_t, uint64_t);
uint8_t lean_uint64_dec_le(uint64_t, uint64_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
uint64_t l_Lean_ModuleUsage_instHashableQKind_hash(uint8_t);
uint64_t l_Lean_ModuleUsage_instHashableField_hash(uint8_t);
uint64_t l_Lean_ModuleUsage_instHashableSelector_hash(uint8_t);
uint64_t lean_string_hash(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
extern lean_object* l_ByteArray_empty;
uint8_t l_Lean_ModuleUsage_TraceFlag_tag(uint8_t);
lean_object* lean_byte_array_push(lean_object*, uint8_t);
lean_object* l_Lean_ModuleUsage_Enc_str(lean_object*, lean_object*);
uint8_t l_Lean_ModuleUsage_QKind_tag(uint8_t);
uint8_t l_Lean_ModuleUsage_Field_tag(uint8_t);
uint8_t l_Lean_ModuleUsage_Selector_tag(uint8_t);
lean_object* l_Lean_ModuleUsage_QKind_ofTag_x3f___boxed(lean_object*);
lean_object* l_Lean_ModuleUsage_Dec_u8(lean_object*, lean_object*);
lean_object* lean_uint8_to_nat(uint8_t);
lean_object* l_Lean_ModuleUsage_Dec_str(lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_QKind_fields(uint8_t);
lean_object* l_Lean_ModuleUsage_QKind_label(uint8_t);
lean_object* l_Lean_ModuleUsage_Field_label(uint8_t);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* lean_byte_array_size(lean_object*);
lean_object* l_Lean_ModuleUsage_Dec_bytes(lean_object*, lean_object*);
lean_object* lean_nat_mod(lean_object*, lean_object*);
lean_object* lean_byte_array_copy_slice(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_string_to_utf8(lean_object*);
lean_object* l_Lean_ModuleUsage_Enc_uvar(lean_object*, lean_object*);
lean_object* lean_usage_sha256(lean_object*);
lean_object* l_Lean_ModuleUsage_Enc_name(lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_Enc_bytes(lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_Enc_opt___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_Enc_bool(lean_object*, uint8_t);
lean_object* lean_mk_empty_byte_array(lean_object*);
uint8_t l_Lean_ModuleUsage_instBEqTraceFlag_beq(uint8_t, uint8_t);
lean_object* l_Lean_ModuleUsage_Enc_u64(lean_object*, uint64_t);
lean_object* l_Lean_ModuleUsage_TraceFlag_ofTag_x3f___boxed(lean_object*);
uint8_t lean_uint8_dec_lt(uint8_t, uint8_t);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
uint8_t lean_string_dec_lt(lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_Dec_uvar(lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_Dec_name(lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_Dec_recordStart(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_Dec_bytesOf(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ByteArray_extract(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_Dec_done(lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_Dec_run___redArg(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instBEqKeyShape_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instBEqKeyShape_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_instBEqKeyShape___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_instBEqKeyShape_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_instBEqKeyShape___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instBEqKeyShape___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instBEqKeyShape = (const lean_object*)&l_Lean_ModuleUsage_instBEqKeyShape___closed__0_value;
LEAN_EXPORT uint64_t l_Lean_ModuleUsage_instHashableKeyShape_hash(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instHashableKeyShape_hash___boxed(lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_instHashableKeyShape___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_instHashableKeyShape_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_instHashableKeyShape___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instHashableKeyShape___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instHashableKeyShape = (const lean_object*)&l_Lean_ModuleUsage_instHashableKeyShape___closed__0_value;
static const lean_string_object l_Lean_ModuleUsage_instInhabitedKeyShape_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_ModuleUsage_instInhabitedKeyShape_default___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instInhabitedKeyShape_default___closed__0_value;
static const lean_ctor_object l_Lean_ModuleUsage_instInhabitedKeyShape_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instInhabitedKeyShape_default___closed__0_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_ModuleUsage_instInhabitedKeyShape_default___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_instInhabitedKeyShape_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instInhabitedKeyShape_default = (const lean_object*)&l_Lean_ModuleUsage_instInhabitedKeyShape_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instInhabitedKeyShape = (const lean_object*)&l_Lean_ModuleUsage_instInhabitedKeyShape_default___closed__1_value;
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_ModuleUsage_instReprKeyShape_repr_spec__0(lean_object*);
static const lean_string_object l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__0_value;
static const lean_string_object l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "kind"};
static const lean_object* l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__1_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__2 = (const lean_object*)&l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__2_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__3 = (const lean_object*)&l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__3_value;
static const lean_string_object l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__4 = (const lean_object*)&l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__4_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__4_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__5 = (const lean_object*)&l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__3_value),((lean_object*)&l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__6 = (const lean_object*)&l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__6_value;
static lean_once_cell_t l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__7;
static const lean_string_object l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__8 = (const lean_object*)&l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__8_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__8_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__9 = (const lean_object*)&l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__9_value;
static const lean_string_object l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "field"};
static const lean_object* l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__10 = (const lean_object*)&l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__10_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__10_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__11 = (const lean_object*)&l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__11_value;
static lean_once_cell_t l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__12;
static const lean_string_object l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "selector"};
static const lean_object* l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__13 = (const lean_object*)&l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__13_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__13_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__14 = (const lean_object*)&l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__14_value;
static lean_once_cell_t l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__15;
static const lean_string_object l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "suffix"};
static const lean_object* l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__16 = (const lean_object*)&l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__16_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__16_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__17 = (const lean_object*)&l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__17_value;
static lean_once_cell_t l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__18;
static const lean_string_object l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__19 = (const lean_object*)&l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__19_value;
static lean_once_cell_t l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__20;
static lean_once_cell_t l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__21;
static const lean_ctor_object l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__0_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__22 = (const lean_object*)&l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__22_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__19_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__23 = (const lean_object*)&l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__23_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprKeyShape_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprKeyShape_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprKeyShape_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_instReprKeyShape___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_instReprKeyShape_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_instReprKeyShape___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instReprKeyShape___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instReprKeyShape = (const lean_object*)&l_Lean_ModuleUsage_instReprKeyShape___closed__0_value;
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqKeySection_beq_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqKeySection_beq_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instBEqKeySection_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instBEqKeySection_beq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqKeySection_beq_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqKeySection_beq_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_instBEqKeySection___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_instBEqKeySection_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_instBEqKeySection___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instBEqKeySection___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instBEqKeySection = (const lean_object*)&l_Lean_ModuleUsage_instBEqKeySection___closed__0_value;
static const lean_array_object l_Lean_ModuleUsage_instInhabitedKeySection_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_ModuleUsage_instInhabitedKeySection_default___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instInhabitedKeySection_default___closed__0_value;
static lean_once_cell_t l_Lean_ModuleUsage_instInhabitedKeySection_default___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_instInhabitedKeySection_default___closed__1;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instInhabitedKeySection_default;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instInhabitedKeySection;
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_ModuleUsage_instBEqKeys_beq_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_ModuleUsage_instBEqKeys_beq_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqKeys_beq_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqKeys_beq_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqKeys_beq_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqKeys_beq_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instBEqKeys_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instBEqKeys_beq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqKeys_beq_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqKeys_beq_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqKeys_beq_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqKeys_beq_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_instBEqKeys___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_instBEqKeys_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_instBEqKeys___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instBEqKeys___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instBEqKeys = (const lean_object*)&l_Lean_ModuleUsage_instBEqKeys___closed__0_value;
static const lean_array_object l_Lean_ModuleUsage_instInhabitedKeys_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_ModuleUsage_instInhabitedKeys_default___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instInhabitedKeys_default___closed__0_value;
static const lean_array_object l_Lean_ModuleUsage_instInhabitedKeys_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_ModuleUsage_instInhabitedKeys_default___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_instInhabitedKeys_default___closed__1_value;
static lean_once_cell_t l_Lean_ModuleUsage_instInhabitedKeys_default___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_instInhabitedKeys_default___closed__2;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instInhabitedKeys_default;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instInhabitedKeys;
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_QKind_keyedByExtension(uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_keyedByExtension___boxed(lean_object*);
LEAN_EXPORT uint64_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Question_sectionKey_spec__0(lean_object*, size_t, size_t, uint64_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Question_sectionKey_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint64_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Question_sectionKey_spec__1(lean_object*, size_t, size_t, uint64_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Question_sectionKey_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_ModuleUsage_Question_sectionKey___boxed__const__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(187, 6, 0, 0, 0, 0, 0, 0)}};
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_Question_sectionKey___boxed__const__1 = (const lean_object*)&l_Lean_ModuleUsage_Question_sectionKey___boxed__const__1_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Question_sectionKey(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Question_sectionKey___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_eraseReps___at___00Lean_ModuleUsage_keyBytes_spec__0_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_eraseReps___at___00Lean_ModuleUsage_keyBytes_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_eraseReps___at___00Lean_ModuleUsage_keyBytes_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_eraseReps___at___00Lean_ModuleUsage_keyBytes_spec__0___closed__0 = (const lean_object*)&l_Array_eraseReps___at___00Lean_ModuleUsage_keyBytes_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_Array_eraseReps___at___00Lean_ModuleUsage_keyBytes_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Array_eraseReps___at___00Lean_ModuleUsage_keyBytes_spec__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_keyBytes_spec__2_spec__3___redArg(lean_object*, uint64_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_keyBytes_spec__2_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_keyBytes_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_keyBytes_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_keyBytes_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_keyBytes_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_ModuleUsage_keyBytes___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_keyBytes___closed__0;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_keyBytes(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_keyBytes_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_keyBytes_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_keyBytes_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_keyBytes_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint64_t l_Lean_ModuleUsage_keyAt___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_keyAt___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint64_t l_Lean_ModuleUsage_keyAt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_keyAt___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_hasKey_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_hasKey_spec__0___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_hasKey_spec__0___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_hasKey_spec__0___redArg(lean_object*, uint64_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_hasKey_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_ModuleUsage_hasKey___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(65) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_ModuleUsage_hasKey___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_hasKey___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_hasKey(lean_object*, uint64_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_hasKey___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_hasKey_spec__0(lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_hasKey_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_KeySection_asks_spec__0(lean_object*, lean_object*, uint64_t, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_KeySection_asks_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_KeySection_asks(lean_object*, lean_object*, lean_object*, uint64_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_KeySection_asks___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Keys_asks_spec__0(lean_object*, lean_object*, uint64_t, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Keys_asks_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_Keys_asks(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Keys_asks___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_ModuleUsage_Keys_nsAnswer_x3f___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Keys_nsAnswer_x3f___closed__0;
static lean_once_cell_t l_Lean_ModuleUsage_Keys_nsAnswer_x3f___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Keys_nsAnswer_x3f___closed__1;
static lean_once_cell_t l_Lean_ModuleUsage_Keys_nsAnswer_x3f___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Keys_nsAnswer_x3f___closed__2;
static lean_once_cell_t l_Lean_ModuleUsage_Keys_nsAnswer_x3f___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Keys_nsAnswer_x3f___closed__3;
static lean_once_cell_t l_Lean_ModuleUsage_Keys_nsAnswer_x3f___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Keys_nsAnswer_x3f___closed__4;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Keys_nsAnswer_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Keys_nsAnswer_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_ModuleUsage_Keys_searchedMaps_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_ModuleUsage_Keys_searchedMaps_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_ModuleUsage_Keys_searchedMaps_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_ModuleUsage_Keys_searchedMaps_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Keys_searchedMaps_spec__1(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Keys_searchedMaps_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Keys_searchedMaps_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Keys_searchedMaps_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_ModuleUsage_Keys_searchedMaps___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_ModuleUsage_Keys_searchedMaps___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_Keys_searchedMaps___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Keys_searchedMaps(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Keys_searchedMaps___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Keys_version;
static const lean_string_object l_Lean_ModuleUsage_Keys_magic___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "QKEY"};
static const lean_object* l_Lean_ModuleUsage_Keys_magic___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_Keys_magic___closed__0_value;
static lean_once_cell_t l_Lean_ModuleUsage_Keys_magic___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Keys_magic___closed__1;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Keys_magic;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Keys_encode_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Keys_encode_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Keys_encode_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Keys_encode_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Keys_encode_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Keys_encode_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_ModuleUsage_Keys_encode___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Keys_encode___closed__0;
static lean_once_cell_t l_Lean_ModuleUsage_Keys_encode___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Keys_encode___closed__1;
static const lean_closure_object l_Lean_ModuleUsage_Keys_encode___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_Enc_bytes___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_Keys_encode___closed__2 = (const lean_object*)&l_Lean_ModuleUsage_Keys_encode___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Keys_encode(lean_object*);
static const lean_string_object l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_tagged___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "unknown "};
static const lean_object* l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_tagged___redArg___closed__0 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_tagged___redArg___closed__0_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_tagged___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_tagged___redArg___closed__1 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_tagged___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_tagged___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_tagged___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_tagged(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_tagged___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_keys_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = ": the keys are not in increasing order at key "};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_keys_spec__0___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_keys_spec__0___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_keys_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_keys_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_keys___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = " has "};
static const lean_object* l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_keys___closed__0 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_keys___closed__0_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_keys___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = " bytes of keys, no multiple of 8"};
static const lean_object* l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_keys___closed__1 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_keys___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_keys(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_keys___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_keys_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_keys_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__2___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "the flags are not in order, or one is twice"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__2___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__2___redArg___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__2___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__2___redArg___closed__0_value)}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__2___redArg___closed__1 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__2___redArg___closed__1_value;
static const lean_closure_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__2___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_TraceFlag_ofTag_x3f___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__2___redArg___closed__2 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__2___redArg___closed__2_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__2___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "trace flag"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__2___redArg___closed__3 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__2___redArg___closed__3_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__0_spec__0(uint8_t, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__0(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_QKind_ofTag_x3f___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__1___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__1___redArg___closed__0_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__1___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "question kind"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__1___redArg___closed__1 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__1___redArg___closed__1_value;
static const lean_closure_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__1___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_Field_ofTag_x3f___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__1___redArg___closed__2 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__1___redArg___closed__2_value;
static const lean_closure_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__1___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_Selector_ofTag_x3f___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__1___redArg___closed__3 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__1___redArg___closed__3_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__1___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "section "};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__1___redArg___closed__4 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__1___redArg___closed__4_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__1___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = ": a "};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__1___redArg___closed__5 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__1___redArg___closed__5_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__1___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = " question has no field "};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__1___redArg___closed__6 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__1___redArg___closed__6_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__3___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__3___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__3___redArg___closed__0_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__3___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = " has no shape"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__3___redArg___closed__1 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__3___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = ".qkeys"};
static const lean_object* l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__0 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__0_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "truncated"};
static const lean_object* l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__1 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__1_value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__1_value)}};
static const lean_object* l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__2 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__2_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "the compile identity"};
static const lean_object* l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__3 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__3_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "the public namespaces"};
static const lean_object* l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__4 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__4_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "the private namespaces"};
static const lean_object* l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__5 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__5_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "the sections do not match their digest"};
static const lean_object* l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__6 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__6_value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__6_value)}};
static const lean_object* l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__7 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__7_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "searchFree is the byte "};
static const lean_object* l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__8 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__8_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = ", not a Boolean"};
static const lean_object* l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__9 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__9_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "unknown option tag "};
static const lean_object* l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__10 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__10_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "the runtime digest"};
static const lean_object* l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__11 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__11_value;
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Keys_decode_x3f(lean_object*);
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instBEqKeyShape_beq(lean_object* v_x_1_, lean_object* v_x_2_){
_start:
{
uint8_t v_kind_3_; uint8_t v_field_4_; uint8_t v_selector_5_; lean_object* v_suffix_6_; uint8_t v_kind_7_; uint8_t v_field_8_; uint8_t v_selector_9_; lean_object* v_suffix_10_; uint8_t v___x_11_; 
v_kind_3_ = lean_ctor_get_uint8(v_x_1_, sizeof(void*)*1);
v_field_4_ = lean_ctor_get_uint8(v_x_1_, sizeof(void*)*1 + 1);
v_selector_5_ = lean_ctor_get_uint8(v_x_1_, sizeof(void*)*1 + 2);
v_suffix_6_ = lean_ctor_get(v_x_1_, 0);
v_kind_7_ = lean_ctor_get_uint8(v_x_2_, sizeof(void*)*1);
v_field_8_ = lean_ctor_get_uint8(v_x_2_, sizeof(void*)*1 + 1);
v_selector_9_ = lean_ctor_get_uint8(v_x_2_, sizeof(void*)*1 + 2);
v_suffix_10_ = lean_ctor_get(v_x_2_, 0);
v___x_11_ = l_Lean_ModuleUsage_instBEqQKind_beq(v_kind_3_, v_kind_7_);
if (v___x_11_ == 0)
{
return v___x_11_;
}
else
{
uint8_t v___x_12_; 
v___x_12_ = l_Lean_ModuleUsage_instBEqField_beq(v_field_4_, v_field_8_);
if (v___x_12_ == 0)
{
return v___x_12_;
}
else
{
uint8_t v___x_13_; 
v___x_13_ = l_Lean_ModuleUsage_instBEqSelector_beq(v_selector_5_, v_selector_9_);
if (v___x_13_ == 0)
{
return v___x_13_;
}
else
{
uint8_t v___x_14_; 
v___x_14_ = lean_string_dec_eq(v_suffix_6_, v_suffix_10_);
return v___x_14_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instBEqKeyShape_beq___boxed(lean_object* v_x_15_, lean_object* v_x_16_){
_start:
{
uint8_t v_res_17_; lean_object* v_r_18_; 
v_res_17_ = l_Lean_ModuleUsage_instBEqKeyShape_beq(v_x_15_, v_x_16_);
lean_dec_ref(v_x_16_);
lean_dec_ref(v_x_15_);
v_r_18_ = lean_box(v_res_17_);
return v_r_18_;
}
}
LEAN_EXPORT uint64_t l_Lean_ModuleUsage_instHashableKeyShape_hash(lean_object* v_x_21_){
_start:
{
uint8_t v_kind_22_; uint8_t v_field_23_; uint8_t v_selector_24_; lean_object* v_suffix_25_; uint64_t v___x_26_; uint64_t v___x_27_; uint64_t v___x_28_; uint64_t v___x_29_; uint64_t v___x_30_; uint64_t v___x_31_; uint64_t v___x_32_; uint64_t v___x_33_; uint64_t v___x_34_; 
v_kind_22_ = lean_ctor_get_uint8(v_x_21_, sizeof(void*)*1);
v_field_23_ = lean_ctor_get_uint8(v_x_21_, sizeof(void*)*1 + 1);
v_selector_24_ = lean_ctor_get_uint8(v_x_21_, sizeof(void*)*1 + 2);
v_suffix_25_ = lean_ctor_get(v_x_21_, 0);
v___x_26_ = 0ULL;
v___x_27_ = l_Lean_ModuleUsage_instHashableQKind_hash(v_kind_22_);
v___x_28_ = lean_uint64_mix_hash(v___x_26_, v___x_27_);
v___x_29_ = l_Lean_ModuleUsage_instHashableField_hash(v_field_23_);
v___x_30_ = lean_uint64_mix_hash(v___x_28_, v___x_29_);
v___x_31_ = l_Lean_ModuleUsage_instHashableSelector_hash(v_selector_24_);
v___x_32_ = lean_uint64_mix_hash(v___x_30_, v___x_31_);
v___x_33_ = lean_string_hash(v_suffix_25_);
v___x_34_ = lean_uint64_mix_hash(v___x_32_, v___x_33_);
return v___x_34_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instHashableKeyShape_hash___boxed(lean_object* v_x_35_){
_start:
{
uint64_t v_res_36_; lean_object* v_r_37_; 
v_res_36_ = l_Lean_ModuleUsage_instHashableKeyShape_hash(v_x_35_);
lean_dec_ref(v_x_35_);
v_r_37_ = lean_box_uint64(v_res_36_);
return v_r_37_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_ModuleUsage_instReprKeyShape_repr_spec__0(lean_object* v_a_48_){
_start:
{
lean_object* v___x_49_; 
v___x_49_ = lean_nat_to_int(v_a_48_);
return v___x_49_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_63_; lean_object* v___x_64_; 
v___x_63_ = lean_unsigned_to_nat(8u);
v___x_64_ = lean_nat_to_int(v___x_63_);
return v___x_64_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__12(void){
_start:
{
lean_object* v___x_71_; lean_object* v___x_72_; 
v___x_71_ = lean_unsigned_to_nat(9u);
v___x_72_ = lean_nat_to_int(v___x_71_);
return v___x_72_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__15(void){
_start:
{
lean_object* v___x_76_; lean_object* v___x_77_; 
v___x_76_ = lean_unsigned_to_nat(12u);
v___x_77_ = lean_nat_to_int(v___x_76_);
return v___x_77_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__18(void){
_start:
{
lean_object* v___x_81_; lean_object* v___x_82_; 
v___x_81_ = lean_unsigned_to_nat(10u);
v___x_82_ = lean_nat_to_int(v___x_81_);
return v___x_82_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__20(void){
_start:
{
lean_object* v___x_84_; lean_object* v___x_85_; 
v___x_84_ = ((lean_object*)(l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__0));
v___x_85_ = lean_string_length(v___x_84_);
return v___x_85_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__21(void){
_start:
{
lean_object* v___x_86_; lean_object* v___x_87_; 
v___x_86_ = lean_obj_once(&l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__20, &l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__20_once, _init_l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__20);
v___x_87_ = lean_nat_to_int(v___x_86_);
return v___x_87_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprKeyShape_repr___redArg(lean_object* v_x_92_){
_start:
{
uint8_t v_kind_93_; uint8_t v_field_94_; uint8_t v_selector_95_; lean_object* v_suffix_96_; lean_object* v___x_97_; lean_object* v___x_98_; lean_object* v___x_99_; lean_object* v___x_100_; lean_object* v___x_101_; lean_object* v___x_102_; uint8_t v___x_103_; lean_object* v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; lean_object* v___x_109_; lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; lean_object* v___x_113_; lean_object* v___x_114_; lean_object* v___x_115_; lean_object* v___x_116_; lean_object* v___x_117_; lean_object* v___x_118_; lean_object* v___x_119_; lean_object* v___x_120_; lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v___x_123_; lean_object* v___x_124_; lean_object* v___x_125_; lean_object* v___x_126_; lean_object* v___x_127_; lean_object* v___x_128_; lean_object* v___x_129_; lean_object* v___x_130_; lean_object* v___x_131_; lean_object* v___x_132_; lean_object* v___x_133_; lean_object* v___x_134_; lean_object* v___x_135_; lean_object* v___x_136_; lean_object* v___x_137_; lean_object* v___x_138_; lean_object* v___x_139_; lean_object* v___x_140_; lean_object* v___x_141_; lean_object* v___x_142_; lean_object* v___x_143_; lean_object* v___x_144_; lean_object* v___x_145_; 
v_kind_93_ = lean_ctor_get_uint8(v_x_92_, sizeof(void*)*1);
v_field_94_ = lean_ctor_get_uint8(v_x_92_, sizeof(void*)*1 + 1);
v_selector_95_ = lean_ctor_get_uint8(v_x_92_, sizeof(void*)*1 + 2);
v_suffix_96_ = lean_ctor_get(v_x_92_, 0);
lean_inc_ref(v_suffix_96_);
lean_dec_ref(v_x_92_);
v___x_97_ = ((lean_object*)(l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__5));
v___x_98_ = ((lean_object*)(l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__6));
v___x_99_ = lean_obj_once(&l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__7, &l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__7_once, _init_l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__7);
v___x_100_ = lean_unsigned_to_nat(0u);
v___x_101_ = l_Lean_ModuleUsage_instReprQKind_repr(v_kind_93_, v___x_100_);
v___x_102_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_102_, 0, v___x_99_);
lean_ctor_set(v___x_102_, 1, v___x_101_);
v___x_103_ = 0;
v___x_104_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_104_, 0, v___x_102_);
lean_ctor_set_uint8(v___x_104_, sizeof(void*)*1, v___x_103_);
v___x_105_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_105_, 0, v___x_98_);
lean_ctor_set(v___x_105_, 1, v___x_104_);
v___x_106_ = ((lean_object*)(l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__9));
v___x_107_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_107_, 0, v___x_105_);
lean_ctor_set(v___x_107_, 1, v___x_106_);
v___x_108_ = lean_box(1);
v___x_109_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_109_, 0, v___x_107_);
lean_ctor_set(v___x_109_, 1, v___x_108_);
v___x_110_ = ((lean_object*)(l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__11));
v___x_111_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_111_, 0, v___x_109_);
lean_ctor_set(v___x_111_, 1, v___x_110_);
v___x_112_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_112_, 0, v___x_111_);
lean_ctor_set(v___x_112_, 1, v___x_97_);
v___x_113_ = lean_obj_once(&l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__12, &l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__12_once, _init_l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__12);
v___x_114_ = l_Lean_ModuleUsage_instReprField_repr(v_field_94_, v___x_100_);
v___x_115_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_115_, 0, v___x_113_);
lean_ctor_set(v___x_115_, 1, v___x_114_);
v___x_116_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_116_, 0, v___x_115_);
lean_ctor_set_uint8(v___x_116_, sizeof(void*)*1, v___x_103_);
v___x_117_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_117_, 0, v___x_112_);
lean_ctor_set(v___x_117_, 1, v___x_116_);
v___x_118_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_118_, 0, v___x_117_);
lean_ctor_set(v___x_118_, 1, v___x_106_);
v___x_119_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_119_, 0, v___x_118_);
lean_ctor_set(v___x_119_, 1, v___x_108_);
v___x_120_ = ((lean_object*)(l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__14));
v___x_121_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_121_, 0, v___x_119_);
lean_ctor_set(v___x_121_, 1, v___x_120_);
v___x_122_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_122_, 0, v___x_121_);
lean_ctor_set(v___x_122_, 1, v___x_97_);
v___x_123_ = lean_obj_once(&l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__15, &l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__15_once, _init_l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__15);
v___x_124_ = l_Lean_ModuleUsage_instReprSelector_repr(v_selector_95_, v___x_100_);
v___x_125_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_125_, 0, v___x_123_);
lean_ctor_set(v___x_125_, 1, v___x_124_);
v___x_126_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_126_, 0, v___x_125_);
lean_ctor_set_uint8(v___x_126_, sizeof(void*)*1, v___x_103_);
v___x_127_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_127_, 0, v___x_122_);
lean_ctor_set(v___x_127_, 1, v___x_126_);
v___x_128_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_128_, 0, v___x_127_);
lean_ctor_set(v___x_128_, 1, v___x_106_);
v___x_129_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_129_, 0, v___x_128_);
lean_ctor_set(v___x_129_, 1, v___x_108_);
v___x_130_ = ((lean_object*)(l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__17));
v___x_131_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_131_, 0, v___x_129_);
lean_ctor_set(v___x_131_, 1, v___x_130_);
v___x_132_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_132_, 0, v___x_131_);
lean_ctor_set(v___x_132_, 1, v___x_97_);
v___x_133_ = lean_obj_once(&l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__18, &l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__18_once, _init_l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__18);
v___x_134_ = l_String_quote(v_suffix_96_);
v___x_135_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_135_, 0, v___x_134_);
v___x_136_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_136_, 0, v___x_133_);
lean_ctor_set(v___x_136_, 1, v___x_135_);
v___x_137_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_137_, 0, v___x_136_);
lean_ctor_set_uint8(v___x_137_, sizeof(void*)*1, v___x_103_);
v___x_138_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_138_, 0, v___x_132_);
lean_ctor_set(v___x_138_, 1, v___x_137_);
v___x_139_ = lean_obj_once(&l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__21, &l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__21_once, _init_l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__21);
v___x_140_ = ((lean_object*)(l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__22));
v___x_141_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_141_, 0, v___x_140_);
lean_ctor_set(v___x_141_, 1, v___x_138_);
v___x_142_ = ((lean_object*)(l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__23));
v___x_143_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_143_, 0, v___x_141_);
lean_ctor_set(v___x_143_, 1, v___x_142_);
v___x_144_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_144_, 0, v___x_139_);
lean_ctor_set(v___x_144_, 1, v___x_143_);
v___x_145_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_145_, 0, v___x_144_);
lean_ctor_set_uint8(v___x_145_, sizeof(void*)*1, v___x_103_);
return v___x_145_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprKeyShape_repr(lean_object* v_x_146_, lean_object* v_prec_147_){
_start:
{
lean_object* v___x_148_; 
v___x_148_ = l_Lean_ModuleUsage_instReprKeyShape_repr___redArg(v_x_146_);
return v___x_148_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprKeyShape_repr___boxed(lean_object* v_x_149_, lean_object* v_prec_150_){
_start:
{
lean_object* v_res_151_; 
v_res_151_ = l_Lean_ModuleUsage_instReprKeyShape_repr(v_x_149_, v_prec_150_);
lean_dec(v_prec_150_);
return v_res_151_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqKeySection_beq_spec__0___redArg(lean_object* v_xs_154_, lean_object* v_ys_155_, lean_object* v_x_156_){
_start:
{
lean_object* v_zero_157_; uint8_t v_isZero_158_; 
v_zero_157_ = lean_unsigned_to_nat(0u);
v_isZero_158_ = lean_nat_dec_eq(v_x_156_, v_zero_157_);
if (v_isZero_158_ == 1)
{
lean_dec(v_x_156_);
return v_isZero_158_;
}
else
{
lean_object* v_one_159_; lean_object* v_n_160_; lean_object* v___x_161_; lean_object* v___x_162_; uint8_t v___x_163_; 
v_one_159_ = lean_unsigned_to_nat(1u);
v_n_160_ = lean_nat_sub(v_x_156_, v_one_159_);
lean_dec(v_x_156_);
v___x_161_ = lean_array_fget_borrowed(v_xs_154_, v_n_160_);
v___x_162_ = lean_array_fget_borrowed(v_ys_155_, v_n_160_);
v___x_163_ = l_Lean_ModuleUsage_instBEqKeyShape_beq(v___x_161_, v___x_162_);
if (v___x_163_ == 0)
{
lean_dec(v_n_160_);
return v___x_163_;
}
else
{
v_x_156_ = v_n_160_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqKeySection_beq_spec__0___redArg___boxed(lean_object* v_xs_165_, lean_object* v_ys_166_, lean_object* v_x_167_){
_start:
{
uint8_t v_res_168_; lean_object* v_r_169_; 
v_res_168_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqKeySection_beq_spec__0___redArg(v_xs_165_, v_ys_166_, v_x_167_);
lean_dec_ref(v_ys_166_);
lean_dec_ref(v_xs_165_);
v_r_169_ = lean_box(v_res_168_);
return v_r_169_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instBEqKeySection_beq(lean_object* v_x_170_, lean_object* v_x_171_){
_start:
{
lean_object* v_shapes_172_; lean_object* v_ext_173_; lean_object* v_keys_174_; lean_object* v_shapes_175_; lean_object* v_ext_176_; lean_object* v_keys_177_; lean_object* v___x_178_; lean_object* v___x_179_; uint8_t v___x_180_; 
v_shapes_172_ = lean_ctor_get(v_x_170_, 0);
v_ext_173_ = lean_ctor_get(v_x_170_, 1);
v_keys_174_ = lean_ctor_get(v_x_170_, 2);
v_shapes_175_ = lean_ctor_get(v_x_171_, 0);
v_ext_176_ = lean_ctor_get(v_x_171_, 1);
v_keys_177_ = lean_ctor_get(v_x_171_, 2);
v___x_178_ = lean_array_get_size(v_shapes_172_);
v___x_179_ = lean_array_get_size(v_shapes_175_);
v___x_180_ = lean_nat_dec_eq(v___x_178_, v___x_179_);
if (v___x_180_ == 0)
{
return v___x_180_;
}
else
{
uint8_t v___x_181_; 
v___x_181_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqKeySection_beq_spec__0___redArg(v_shapes_172_, v_shapes_175_, v___x_178_);
if (v___x_181_ == 0)
{
return v___x_181_;
}
else
{
uint8_t v___x_182_; 
v___x_182_ = lean_name_eq(v_ext_173_, v_ext_176_);
if (v___x_182_ == 0)
{
return v___x_182_;
}
else
{
uint8_t v___x_183_; 
v___x_183_ = lean_sarray_dec_eq(v_keys_174_, v_keys_177_);
return v___x_183_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instBEqKeySection_beq___boxed(lean_object* v_x_184_, lean_object* v_x_185_){
_start:
{
uint8_t v_res_186_; lean_object* v_r_187_; 
v_res_186_ = l_Lean_ModuleUsage_instBEqKeySection_beq(v_x_184_, v_x_185_);
lean_dec_ref(v_x_185_);
lean_dec_ref(v_x_184_);
v_r_187_ = lean_box(v_res_186_);
return v_r_187_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqKeySection_beq_spec__0(lean_object* v_xs_188_, lean_object* v_ys_189_, lean_object* v_hsz_190_, lean_object* v_x_191_, lean_object* v_x_192_){
_start:
{
uint8_t v___x_193_; 
v___x_193_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqKeySection_beq_spec__0___redArg(v_xs_188_, v_ys_189_, v_x_191_);
return v___x_193_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqKeySection_beq_spec__0___boxed(lean_object* v_xs_194_, lean_object* v_ys_195_, lean_object* v_hsz_196_, lean_object* v_x_197_, lean_object* v_x_198_){
_start:
{
uint8_t v_res_199_; lean_object* v_r_200_; 
v_res_199_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqKeySection_beq_spec__0(v_xs_194_, v_ys_195_, v_hsz_196_, v_x_197_, v_x_198_);
lean_dec_ref(v_ys_195_);
lean_dec_ref(v_xs_194_);
v_r_200_ = lean_box(v_res_199_);
return v_r_200_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_instInhabitedKeySection_default___closed__1(void){
_start:
{
lean_object* v___x_205_; lean_object* v___x_206_; lean_object* v___x_207_; lean_object* v___x_208_; 
v___x_205_ = l_ByteArray_empty;
v___x_206_ = lean_box(0);
v___x_207_ = ((lean_object*)(l_Lean_ModuleUsage_instInhabitedKeySection_default___closed__0));
v___x_208_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_208_, 0, v___x_207_);
lean_ctor_set(v___x_208_, 1, v___x_206_);
lean_ctor_set(v___x_208_, 2, v___x_205_);
return v___x_208_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_instInhabitedKeySection_default(void){
_start:
{
lean_object* v___x_209_; 
v___x_209_ = lean_obj_once(&l_Lean_ModuleUsage_instInhabitedKeySection_default___closed__1, &l_Lean_ModuleUsage_instInhabitedKeySection_default___closed__1_once, _init_l_Lean_ModuleUsage_instInhabitedKeySection_default___closed__1);
return v___x_209_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_instInhabitedKeySection(void){
_start:
{
lean_object* v___x_210_; 
v___x_210_ = l_Lean_ModuleUsage_instInhabitedKeySection_default;
return v___x_210_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_ModuleUsage_instBEqKeys_beq_spec__2(lean_object* v_x_211_, lean_object* v_x_212_){
_start:
{
if (lean_obj_tag(v_x_211_) == 0)
{
if (lean_obj_tag(v_x_212_) == 0)
{
uint8_t v___x_213_; 
v___x_213_ = 1;
return v___x_213_;
}
else
{
uint8_t v___x_214_; 
v___x_214_ = 0;
return v___x_214_;
}
}
else
{
if (lean_obj_tag(v_x_212_) == 0)
{
uint8_t v___x_215_; 
v___x_215_ = 0;
return v___x_215_;
}
else
{
lean_object* v_val_216_; lean_object* v_val_217_; uint8_t v___x_218_; 
v_val_216_ = lean_ctor_get(v_x_211_, 0);
v_val_217_ = lean_ctor_get(v_x_212_, 0);
v___x_218_ = lean_sarray_dec_eq(v_val_216_, v_val_217_);
return v___x_218_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_ModuleUsage_instBEqKeys_beq_spec__2___boxed(lean_object* v_x_219_, lean_object* v_x_220_){
_start:
{
uint8_t v_res_221_; lean_object* v_r_222_; 
v_res_221_ = l_instBEqOption_beq___at___00Lean_ModuleUsage_instBEqKeys_beq_spec__2(v_x_219_, v_x_220_);
lean_dec(v_x_220_);
lean_dec(v_x_219_);
v_r_222_ = lean_box(v_res_221_);
return v_r_222_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqKeys_beq_spec__0___redArg(lean_object* v_xs_223_, lean_object* v_ys_224_, lean_object* v_x_225_){
_start:
{
lean_object* v_zero_226_; uint8_t v_isZero_227_; 
v_zero_226_ = lean_unsigned_to_nat(0u);
v_isZero_227_ = lean_nat_dec_eq(v_x_225_, v_zero_226_);
if (v_isZero_227_ == 1)
{
lean_dec(v_x_225_);
return v_isZero_227_;
}
else
{
lean_object* v_one_228_; lean_object* v_n_229_; lean_object* v___x_230_; lean_object* v_fst_231_; lean_object* v_snd_232_; lean_object* v___x_233_; lean_object* v_fst_234_; lean_object* v_snd_235_; uint8_t v___x_236_; uint8_t v___x_237_; uint8_t v___x_238_; 
v_one_228_ = lean_unsigned_to_nat(1u);
v_n_229_ = lean_nat_sub(v_x_225_, v_one_228_);
lean_dec(v_x_225_);
v___x_230_ = lean_array_fget_borrowed(v_xs_223_, v_n_229_);
v_fst_231_ = lean_ctor_get(v___x_230_, 0);
v_snd_232_ = lean_ctor_get(v___x_230_, 1);
v___x_233_ = lean_array_fget_borrowed(v_ys_224_, v_n_229_);
v_fst_234_ = lean_ctor_get(v___x_233_, 0);
v_snd_235_ = lean_ctor_get(v___x_233_, 1);
v___x_236_ = lean_unbox(v_fst_231_);
v___x_237_ = lean_unbox(v_fst_234_);
v___x_238_ = l_Lean_ModuleUsage_instBEqTraceFlag_beq(v___x_236_, v___x_237_);
if (v___x_238_ == 0)
{
lean_dec(v_n_229_);
return v___x_238_;
}
else
{
uint8_t v___x_239_; 
v___x_239_ = lean_string_dec_eq(v_snd_232_, v_snd_235_);
if (v___x_239_ == 0)
{
lean_dec(v_n_229_);
return v___x_239_;
}
else
{
v_x_225_ = v_n_229_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqKeys_beq_spec__0___redArg___boxed(lean_object* v_xs_241_, lean_object* v_ys_242_, lean_object* v_x_243_){
_start:
{
uint8_t v_res_244_; lean_object* v_r_245_; 
v_res_244_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqKeys_beq_spec__0___redArg(v_xs_241_, v_ys_242_, v_x_243_);
lean_dec_ref(v_ys_242_);
lean_dec_ref(v_xs_241_);
v_r_245_ = lean_box(v_res_244_);
return v_r_245_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqKeys_beq_spec__1___redArg(lean_object* v_xs_246_, lean_object* v_ys_247_, lean_object* v_x_248_){
_start:
{
lean_object* v_zero_249_; uint8_t v_isZero_250_; 
v_zero_249_ = lean_unsigned_to_nat(0u);
v_isZero_250_ = lean_nat_dec_eq(v_x_248_, v_zero_249_);
if (v_isZero_250_ == 1)
{
lean_dec(v_x_248_);
return v_isZero_250_;
}
else
{
lean_object* v_one_251_; lean_object* v_n_252_; lean_object* v___x_253_; lean_object* v___x_254_; uint8_t v___x_255_; 
v_one_251_ = lean_unsigned_to_nat(1u);
v_n_252_ = lean_nat_sub(v_x_248_, v_one_251_);
lean_dec(v_x_248_);
v___x_253_ = lean_array_fget_borrowed(v_xs_246_, v_n_252_);
v___x_254_ = lean_array_fget_borrowed(v_ys_247_, v_n_252_);
v___x_255_ = l_Lean_ModuleUsage_instBEqKeySection_beq(v___x_253_, v___x_254_);
if (v___x_255_ == 0)
{
lean_dec(v_n_252_);
return v___x_255_;
}
else
{
v_x_248_ = v_n_252_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqKeys_beq_spec__1___redArg___boxed(lean_object* v_xs_257_, lean_object* v_ys_258_, lean_object* v_x_259_){
_start:
{
uint8_t v_res_260_; lean_object* v_r_261_; 
v_res_260_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqKeys_beq_spec__1___redArg(v_xs_257_, v_ys_258_, v_x_259_);
lean_dec_ref(v_ys_258_);
lean_dec_ref(v_xs_257_);
v_r_261_ = lean_box(v_res_260_);
return v_r_261_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instBEqKeys_beq(lean_object* v_x_262_, lean_object* v_x_263_){
_start:
{
lean_object* v_module_264_; lean_object* v_identity_265_; lean_object* v_runtimeDigest_266_; uint8_t v_searchFree_267_; lean_object* v_flags_268_; lean_object* v_nsPublic_269_; lean_object* v_nsPrivate_270_; lean_object* v_sections_271_; lean_object* v_module_272_; lean_object* v_identity_273_; lean_object* v_runtimeDigest_274_; uint8_t v_searchFree_275_; lean_object* v_flags_276_; lean_object* v_nsPublic_277_; lean_object* v_nsPrivate_278_; lean_object* v_sections_279_; uint8_t v___x_291_; 
v_module_264_ = lean_ctor_get(v_x_262_, 0);
v_identity_265_ = lean_ctor_get(v_x_262_, 1);
v_runtimeDigest_266_ = lean_ctor_get(v_x_262_, 2);
v_searchFree_267_ = lean_ctor_get_uint8(v_x_262_, sizeof(void*)*7);
v_flags_268_ = lean_ctor_get(v_x_262_, 3);
v_nsPublic_269_ = lean_ctor_get(v_x_262_, 4);
v_nsPrivate_270_ = lean_ctor_get(v_x_262_, 5);
v_sections_271_ = lean_ctor_get(v_x_262_, 6);
v_module_272_ = lean_ctor_get(v_x_263_, 0);
v_identity_273_ = lean_ctor_get(v_x_263_, 1);
v_runtimeDigest_274_ = lean_ctor_get(v_x_263_, 2);
v_searchFree_275_ = lean_ctor_get_uint8(v_x_263_, sizeof(void*)*7);
v_flags_276_ = lean_ctor_get(v_x_263_, 3);
v_nsPublic_277_ = lean_ctor_get(v_x_263_, 4);
v_nsPrivate_278_ = lean_ctor_get(v_x_263_, 5);
v_sections_279_ = lean_ctor_get(v_x_263_, 6);
v___x_291_ = lean_name_eq(v_module_264_, v_module_272_);
if (v___x_291_ == 0)
{
return v___x_291_;
}
else
{
uint8_t v___x_292_; 
v___x_292_ = lean_sarray_dec_eq(v_identity_265_, v_identity_273_);
if (v___x_292_ == 0)
{
return v___x_292_;
}
else
{
uint8_t v___x_293_; 
v___x_293_ = l_instBEqOption_beq___at___00Lean_ModuleUsage_instBEqKeys_beq_spec__2(v_runtimeDigest_266_, v_runtimeDigest_274_);
if (v___x_293_ == 0)
{
return v___x_293_;
}
else
{
if (v_searchFree_275_ == 0)
{
if (v_searchFree_267_ == 0)
{
goto v___jp_280_;
}
else
{
return v_searchFree_275_;
}
}
else
{
if (v_searchFree_267_ == 0)
{
return v_searchFree_267_;
}
else
{
goto v___jp_280_;
}
}
}
}
}
v___jp_280_:
{
lean_object* v___x_281_; lean_object* v___x_282_; uint8_t v___x_283_; 
v___x_281_ = lean_array_get_size(v_flags_268_);
v___x_282_ = lean_array_get_size(v_flags_276_);
v___x_283_ = lean_nat_dec_eq(v___x_281_, v___x_282_);
if (v___x_283_ == 0)
{
return v___x_283_;
}
else
{
uint8_t v___x_284_; 
v___x_284_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqKeys_beq_spec__0___redArg(v_flags_268_, v_flags_276_, v___x_281_);
if (v___x_284_ == 0)
{
return v___x_284_;
}
else
{
uint8_t v___x_285_; 
v___x_285_ = lean_sarray_dec_eq(v_nsPublic_269_, v_nsPublic_277_);
if (v___x_285_ == 0)
{
return v___x_285_;
}
else
{
uint8_t v___x_286_; 
v___x_286_ = lean_sarray_dec_eq(v_nsPrivate_270_, v_nsPrivate_278_);
if (v___x_286_ == 0)
{
return v___x_286_;
}
else
{
lean_object* v___x_287_; lean_object* v___x_288_; uint8_t v___x_289_; 
v___x_287_ = lean_array_get_size(v_sections_271_);
v___x_288_ = lean_array_get_size(v_sections_279_);
v___x_289_ = lean_nat_dec_eq(v___x_287_, v___x_288_);
if (v___x_289_ == 0)
{
return v___x_289_;
}
else
{
uint8_t v___x_290_; 
v___x_290_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqKeys_beq_spec__1___redArg(v_sections_271_, v_sections_279_, v___x_287_);
return v___x_290_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instBEqKeys_beq___boxed(lean_object* v_x_294_, lean_object* v_x_295_){
_start:
{
uint8_t v_res_296_; lean_object* v_r_297_; 
v_res_296_ = l_Lean_ModuleUsage_instBEqKeys_beq(v_x_294_, v_x_295_);
lean_dec_ref(v_x_295_);
lean_dec_ref(v_x_294_);
v_r_297_ = lean_box(v_res_296_);
return v_r_297_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqKeys_beq_spec__0(lean_object* v_xs_298_, lean_object* v_ys_299_, lean_object* v_hsz_300_, lean_object* v_x_301_, lean_object* v_x_302_){
_start:
{
uint8_t v___x_303_; 
v___x_303_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqKeys_beq_spec__0___redArg(v_xs_298_, v_ys_299_, v_x_301_);
return v___x_303_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqKeys_beq_spec__0___boxed(lean_object* v_xs_304_, lean_object* v_ys_305_, lean_object* v_hsz_306_, lean_object* v_x_307_, lean_object* v_x_308_){
_start:
{
uint8_t v_res_309_; lean_object* v_r_310_; 
v_res_309_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqKeys_beq_spec__0(v_xs_304_, v_ys_305_, v_hsz_306_, v_x_307_, v_x_308_);
lean_dec_ref(v_ys_305_);
lean_dec_ref(v_xs_304_);
v_r_310_ = lean_box(v_res_309_);
return v_r_310_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqKeys_beq_spec__1(lean_object* v_xs_311_, lean_object* v_ys_312_, lean_object* v_hsz_313_, lean_object* v_x_314_, lean_object* v_x_315_){
_start:
{
uint8_t v___x_316_; 
v___x_316_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqKeys_beq_spec__1___redArg(v_xs_311_, v_ys_312_, v_x_314_);
return v___x_316_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqKeys_beq_spec__1___boxed(lean_object* v_xs_317_, lean_object* v_ys_318_, lean_object* v_hsz_319_, lean_object* v_x_320_, lean_object* v_x_321_){
_start:
{
uint8_t v_res_322_; lean_object* v_r_323_; 
v_res_322_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqKeys_beq_spec__1(v_xs_317_, v_ys_318_, v_hsz_319_, v_x_320_, v_x_321_);
lean_dec_ref(v_ys_318_);
lean_dec_ref(v_xs_317_);
v_r_323_ = lean_box(v_res_322_);
return v_r_323_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_instInhabitedKeys_default___closed__2(void){
_start:
{
lean_object* v___x_330_; lean_object* v___x_331_; uint8_t v___x_332_; lean_object* v___x_333_; lean_object* v___x_334_; lean_object* v___x_335_; lean_object* v___x_336_; 
v___x_330_ = ((lean_object*)(l_Lean_ModuleUsage_instInhabitedKeys_default___closed__1));
v___x_331_ = ((lean_object*)(l_Lean_ModuleUsage_instInhabitedKeys_default___closed__0));
v___x_332_ = 0;
v___x_333_ = lean_box(0);
v___x_334_ = l_ByteArray_empty;
v___x_335_ = lean_box(0);
v___x_336_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v___x_336_, 0, v___x_335_);
lean_ctor_set(v___x_336_, 1, v___x_334_);
lean_ctor_set(v___x_336_, 2, v___x_333_);
lean_ctor_set(v___x_336_, 3, v___x_331_);
lean_ctor_set(v___x_336_, 4, v___x_334_);
lean_ctor_set(v___x_336_, 5, v___x_334_);
lean_ctor_set(v___x_336_, 6, v___x_330_);
lean_ctor_set_uint8(v___x_336_, sizeof(void*)*7, v___x_332_);
return v___x_336_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_instInhabitedKeys_default(void){
_start:
{
lean_object* v___x_337_; 
v___x_337_ = lean_obj_once(&l_Lean_ModuleUsage_instInhabitedKeys_default___closed__2, &l_Lean_ModuleUsage_instInhabitedKeys_default___closed__2_once, _init_l_Lean_ModuleUsage_instInhabitedKeys_default___closed__2);
return v___x_337_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_instInhabitedKeys(void){
_start:
{
lean_object* v___x_338_; 
v___x_338_ = l_Lean_ModuleUsage_instInhabitedKeys_default;
return v___x_338_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_QKind_keyedByExtension(uint8_t v_x_339_){
_start:
{
switch(v_x_339_)
{
case 3:
{
uint8_t v___x_340_; 
v___x_340_ = 1;
return v___x_340_;
}
case 4:
{
uint8_t v___x_341_; 
v___x_341_ = 1;
return v___x_341_;
}
case 5:
{
uint8_t v___x_342_; 
v___x_342_ = 1;
return v___x_342_;
}
default: 
{
uint8_t v___x_343_; 
v___x_343_ = 0;
return v___x_343_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_QKind_keyedByExtension___boxed(lean_object* v_x_344_){
_start:
{
uint8_t v_x_27__boxed_345_; uint8_t v_res_346_; lean_object* v_r_347_; 
v_x_27__boxed_345_ = lean_unbox(v_x_344_);
v_res_346_ = l_Lean_ModuleUsage_QKind_keyedByExtension(v_x_27__boxed_345_);
v_r_347_ = lean_box(v_res_346_);
return v_r_347_;
}
}
LEAN_EXPORT uint64_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Question_sectionKey_spec__0(lean_object* v_as_348_, size_t v_i_349_, size_t v_stop_350_, uint64_t v_b_351_){
_start:
{
uint8_t v___x_352_; 
v___x_352_ = lean_usize_dec_eq(v_i_349_, v_stop_350_);
if (v___x_352_ == 0)
{
lean_object* v___x_353_; uint64_t v___x_354_; uint64_t v___x_355_; size_t v___x_356_; size_t v___x_357_; 
v___x_353_ = lean_array_uget_borrowed(v_as_348_, v_i_349_);
v___x_354_ = lean_unbox_uint64(v___x_353_);
v___x_355_ = lean_uint64_mix_hash(v_b_351_, v___x_354_);
v___x_356_ = ((size_t)1ULL);
v___x_357_ = lean_usize_add(v_i_349_, v___x_356_);
v_i_349_ = v___x_357_;
v_b_351_ = v___x_355_;
goto _start;
}
else
{
return v_b_351_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Question_sectionKey_spec__0___boxed(lean_object* v_as_359_, lean_object* v_i_360_, lean_object* v_stop_361_, lean_object* v_b_362_){
_start:
{
size_t v_i_boxed_363_; size_t v_stop_boxed_364_; uint64_t v_b_boxed_365_; uint64_t v_res_366_; lean_object* v_r_367_; 
v_i_boxed_363_ = lean_unbox_usize(v_i_360_);
lean_dec(v_i_360_);
v_stop_boxed_364_ = lean_unbox_usize(v_stop_361_);
lean_dec(v_stop_361_);
v_b_boxed_365_ = lean_unbox_uint64(v_b_362_);
lean_dec_ref(v_b_362_);
v_res_366_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Question_sectionKey_spec__0(v_as_359_, v_i_boxed_363_, v_stop_boxed_364_, v_b_boxed_365_);
lean_dec_ref(v_as_359_);
v_r_367_ = lean_box_uint64(v_res_366_);
return v_r_367_;
}
}
LEAN_EXPORT uint64_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Question_sectionKey_spec__1(lean_object* v_as_368_, size_t v_i_369_, size_t v_stop_370_, uint64_t v_b_371_){
_start:
{
uint64_t v___y_373_; uint8_t v___x_378_; 
v___x_378_ = lean_usize_dec_eq(v_i_369_, v_stop_370_);
if (v___x_378_ == 0)
{
lean_object* v___x_379_; 
v___x_379_ = lean_array_uget_borrowed(v_as_368_, v_i_369_);
if (lean_obj_tag(v___x_379_) == 0)
{
uint64_t v___x_380_; 
v___x_380_ = 1723ULL;
v___y_373_ = v___x_380_;
goto v___jp_372_;
}
else
{
uint64_t v_hash_381_; 
v_hash_381_ = lean_ctor_get_uint64(v___x_379_, sizeof(void*)*2);
v___y_373_ = v_hash_381_;
goto v___jp_372_;
}
}
else
{
return v_b_371_;
}
v___jp_372_:
{
uint64_t v___x_374_; size_t v___x_375_; size_t v___x_376_; 
v___x_374_ = lean_uint64_mix_hash(v_b_371_, v___y_373_);
v___x_375_ = ((size_t)1ULL);
v___x_376_ = lean_usize_add(v_i_369_, v___x_375_);
v_i_369_ = v___x_376_;
v_b_371_ = v___x_374_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Question_sectionKey_spec__1___boxed(lean_object* v_as_382_, lean_object* v_i_383_, lean_object* v_stop_384_, lean_object* v_b_385_){
_start:
{
size_t v_i_boxed_386_; size_t v_stop_boxed_387_; uint64_t v_b_boxed_388_; uint64_t v_res_389_; lean_object* v_r_390_; 
v_i_boxed_386_ = lean_unbox_usize(v_i_383_);
lean_dec(v_i_383_);
v_stop_boxed_387_ = lean_unbox_usize(v_stop_384_);
lean_dec(v_stop_384_);
v_b_boxed_388_ = lean_unbox_uint64(v_b_385_);
lean_dec_ref(v_b_385_);
v_res_389_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Question_sectionKey_spec__1(v_as_382_, v_i_boxed_386_, v_stop_boxed_387_, v_b_boxed_388_);
lean_dec_ref(v_as_382_);
v_r_390_ = lean_box_uint64(v_res_389_);
return v_r_390_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Question_sectionKey(lean_object* v_q_393_){
_start:
{
lean_object* v___y_395_; uint8_t v_kind_398_; lean_object* v_names_399_; lean_object* v_words_400_; lean_object* v___y_402_; uint8_t v___x_410_; 
v_kind_398_ = lean_ctor_get_uint8(v_q_393_, sizeof(void*)*2);
v_names_399_ = lean_ctor_get(v_q_393_, 0);
v_words_400_ = lean_ctor_get(v_q_393_, 1);
v___x_410_ = l_Lean_ModuleUsage_QKind_keyedByExtension(v_kind_398_);
if (v___x_410_ == 0)
{
lean_object* v___x_411_; lean_object* v___x_412_; uint64_t v___y_414_; uint8_t v___x_428_; 
v___x_411_ = lean_array_get_size(v_names_399_);
v___x_412_ = lean_unsigned_to_nat(0u);
v___x_428_ = lean_nat_dec_eq(v___x_411_, v___x_412_);
if (v___x_428_ == 0)
{
lean_object* v___x_429_; uint8_t v___x_430_; 
v___x_429_ = lean_unsigned_to_nat(1u);
v___x_430_ = lean_nat_dec_eq(v___x_411_, v___x_429_);
if (v___x_430_ == 0)
{
uint64_t v___x_431_; uint8_t v___x_432_; 
v___x_431_ = 7ULL;
v___x_432_ = lean_nat_dec_lt(v___x_412_, v___x_411_);
if (v___x_432_ == 0)
{
v___y_414_ = v___x_431_;
goto v___jp_413_;
}
else
{
size_t v___x_433_; size_t v___x_434_; uint64_t v___x_435_; 
v___x_433_ = ((size_t)0ULL);
v___x_434_ = lean_usize_of_nat(v___x_411_);
v___x_435_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Question_sectionKey_spec__1(v_names_399_, v___x_433_, v___x_434_, v___x_431_);
v___y_414_ = v___x_435_;
goto v___jp_413_;
}
}
else
{
lean_object* v___x_436_; 
v___x_436_ = lean_array_fget_borrowed(v_names_399_, v___x_412_);
if (lean_obj_tag(v___x_436_) == 0)
{
uint64_t v___x_437_; 
v___x_437_ = 1723ULL;
v___y_414_ = v___x_437_;
goto v___jp_413_;
}
else
{
uint64_t v_hash_438_; 
v_hash_438_ = lean_ctor_get_uint64(v___x_436_, sizeof(void*)*2);
v___y_414_ = v_hash_438_;
goto v___jp_413_;
}
}
}
else
{
uint64_t v___x_439_; 
v___x_439_ = 0ULL;
v___y_414_ = v___x_439_;
goto v___jp_413_;
}
v___jp_413_:
{
lean_object* v___x_415_; lean_object* v___x_416_; uint8_t v___x_417_; 
v___x_415_ = lean_box(0);
v___x_416_ = lean_array_get_size(v_words_400_);
v___x_417_ = lean_nat_dec_eq(v___x_416_, v___x_412_);
if (v___x_417_ == 0)
{
uint8_t v___x_418_; 
v___x_418_ = lean_nat_dec_lt(v___x_412_, v___x_416_);
if (v___x_418_ == 0)
{
lean_object* v___x_419_; lean_object* v___x_420_; 
v___x_419_ = lean_box_uint64(v___y_414_);
v___x_420_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_420_, 0, v___x_415_);
lean_ctor_set(v___x_420_, 1, v___x_419_);
return v___x_420_;
}
else
{
size_t v___x_421_; size_t v___x_422_; uint64_t v___x_423_; lean_object* v___x_424_; lean_object* v___x_425_; 
v___x_421_ = ((size_t)0ULL);
v___x_422_ = lean_usize_of_nat(v___x_416_);
v___x_423_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Question_sectionKey_spec__0(v_words_400_, v___x_421_, v___x_422_, v___y_414_);
v___x_424_ = lean_box_uint64(v___x_423_);
v___x_425_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_425_, 0, v___x_415_);
lean_ctor_set(v___x_425_, 1, v___x_424_);
return v___x_425_;
}
}
else
{
lean_object* v___x_426_; lean_object* v___x_427_; 
v___x_426_ = lean_box_uint64(v___y_414_);
v___x_427_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_427_, 0, v___x_415_);
lean_ctor_set(v___x_427_, 1, v___x_426_);
return v___x_427_;
}
}
}
else
{
lean_object* v___x_440_; lean_object* v___x_441_; uint8_t v___x_442_; 
v___x_440_ = lean_unsigned_to_nat(0u);
v___x_441_ = lean_array_get_size(v_names_399_);
v___x_442_ = lean_nat_dec_lt(v___x_440_, v___x_441_);
if (v___x_442_ == 0)
{
lean_object* v___x_443_; 
v___x_443_ = lean_box(0);
v___y_402_ = v___x_443_;
goto v___jp_401_;
}
else
{
lean_object* v___x_444_; 
v___x_444_ = lean_array_fget_borrowed(v_names_399_, v___x_440_);
lean_inc(v___x_444_);
v___y_402_ = v___x_444_;
goto v___jp_401_;
}
}
v___jp_394_:
{
lean_object* v___x_396_; lean_object* v___x_397_; 
v___x_396_ = ((lean_object*)(l_Lean_ModuleUsage_Question_sectionKey___boxed__const__1));
v___x_397_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_397_, 0, v___y_395_);
lean_ctor_set(v___x_397_, 1, v___x_396_);
return v___x_397_;
}
v___jp_401_:
{
lean_object* v___x_403_; lean_object* v___x_404_; uint8_t v___x_405_; 
v___x_403_ = lean_unsigned_to_nat(1u);
v___x_404_ = lean_array_get_size(v_names_399_);
v___x_405_ = lean_nat_dec_lt(v___x_403_, v___x_404_);
if (v___x_405_ == 0)
{
v___y_395_ = v___y_402_;
goto v___jp_394_;
}
else
{
lean_object* v___x_406_; 
v___x_406_ = lean_array_fget_borrowed(v_names_399_, v___x_403_);
if (lean_obj_tag(v___x_406_) == 0)
{
v___y_395_ = v___y_402_;
goto v___jp_394_;
}
else
{
uint64_t v_hash_407_; lean_object* v___x_408_; lean_object* v___x_409_; 
v_hash_407_ = lean_ctor_get_uint64(v___x_406_, sizeof(void*)*2);
v___x_408_ = lean_box_uint64(v_hash_407_);
v___x_409_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_409_, 0, v___y_402_);
lean_ctor_set(v___x_409_, 1, v___x_408_);
return v___x_409_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Question_sectionKey___boxed(lean_object* v_q_445_){
_start:
{
lean_object* v_res_446_; 
v_res_446_ = l_Lean_ModuleUsage_Question_sectionKey(v_q_445_);
lean_dec_ref(v_q_445_);
return v_res_446_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_eraseReps___at___00Lean_ModuleUsage_keyBytes_spec__0_spec__0(lean_object* v_as_447_, size_t v_i_448_, size_t v_stop_449_, lean_object* v_b_450_){
_start:
{
lean_object* v___y_452_; uint8_t v___x_456_; 
v___x_456_ = lean_usize_dec_eq(v_i_448_, v_stop_449_);
if (v___x_456_ == 0)
{
lean_object* v_fst_457_; lean_object* v_snd_458_; lean_object* v___x_459_; uint64_t v___x_460_; uint64_t v___x_461_; uint8_t v___x_462_; 
v_fst_457_ = lean_ctor_get(v_b_450_, 0);
v_snd_458_ = lean_ctor_get(v_b_450_, 1);
v___x_459_ = lean_array_uget_borrowed(v_as_447_, v_i_448_);
v___x_460_ = lean_unbox_uint64(v___x_459_);
v___x_461_ = lean_unbox_uint64(v_fst_457_);
v___x_462_ = lean_uint64_dec_eq(v___x_460_, v___x_461_);
if (v___x_462_ == 0)
{
lean_object* v___x_464_; uint8_t v_isShared_465_; uint8_t v_isSharedCheck_470_; 
lean_inc(v_snd_458_);
lean_inc(v_fst_457_);
v_isSharedCheck_470_ = !lean_is_exclusive(v_b_450_);
if (v_isSharedCheck_470_ == 0)
{
lean_object* v_unused_471_; lean_object* v_unused_472_; 
v_unused_471_ = lean_ctor_get(v_b_450_, 1);
lean_dec(v_unused_471_);
v_unused_472_ = lean_ctor_get(v_b_450_, 0);
lean_dec(v_unused_472_);
v___x_464_ = v_b_450_;
v_isShared_465_ = v_isSharedCheck_470_;
goto v_resetjp_463_;
}
else
{
lean_dec(v_b_450_);
v___x_464_ = lean_box(0);
v_isShared_465_ = v_isSharedCheck_470_;
goto v_resetjp_463_;
}
v_resetjp_463_:
{
lean_object* v___x_466_; lean_object* v___x_468_; 
v___x_466_ = lean_array_push(v_snd_458_, v_fst_457_);
lean_inc(v___x_459_);
if (v_isShared_465_ == 0)
{
lean_ctor_set(v___x_464_, 1, v___x_466_);
lean_ctor_set(v___x_464_, 0, v___x_459_);
v___x_468_ = v___x_464_;
goto v_reusejp_467_;
}
else
{
lean_object* v_reuseFailAlloc_469_; 
v_reuseFailAlloc_469_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_469_, 0, v___x_459_);
lean_ctor_set(v_reuseFailAlloc_469_, 1, v___x_466_);
v___x_468_ = v_reuseFailAlloc_469_;
goto v_reusejp_467_;
}
v_reusejp_467_:
{
v___y_452_ = v___x_468_;
goto v___jp_451_;
}
}
}
else
{
v___y_452_ = v_b_450_;
goto v___jp_451_;
}
}
else
{
return v_b_450_;
}
v___jp_451_:
{
size_t v___x_453_; size_t v___x_454_; 
v___x_453_ = ((size_t)1ULL);
v___x_454_ = lean_usize_add(v_i_448_, v___x_453_);
v_i_448_ = v___x_454_;
v_b_450_ = v___y_452_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_eraseReps___at___00Lean_ModuleUsage_keyBytes_spec__0_spec__0___boxed(lean_object* v_as_473_, lean_object* v_i_474_, lean_object* v_stop_475_, lean_object* v_b_476_){
_start:
{
size_t v_i_boxed_477_; size_t v_stop_boxed_478_; lean_object* v_res_479_; 
v_i_boxed_477_ = lean_unbox_usize(v_i_474_);
lean_dec(v_i_474_);
v_stop_boxed_478_ = lean_unbox_usize(v_stop_475_);
lean_dec(v_stop_475_);
v_res_479_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_eraseReps___at___00Lean_ModuleUsage_keyBytes_spec__0_spec__0(v_as_473_, v_i_boxed_477_, v_stop_boxed_478_, v_b_476_);
lean_dec_ref(v_as_473_);
return v_res_479_;
}
}
LEAN_EXPORT lean_object* l_Array_eraseReps___at___00Lean_ModuleUsage_keyBytes_spec__0(lean_object* v_as_482_){
_start:
{
lean_object* v___x_483_; lean_object* v___x_484_; uint8_t v___x_485_; 
v___x_483_ = lean_unsigned_to_nat(0u);
v___x_484_ = lean_array_get_size(v_as_482_);
v___x_485_ = lean_nat_dec_lt(v___x_483_, v___x_484_);
if (v___x_485_ == 0)
{
lean_object* v___x_486_; 
v___x_486_ = ((lean_object*)(l_Array_eraseReps___at___00Lean_ModuleUsage_keyBytes_spec__0___closed__0));
return v___x_486_;
}
else
{
lean_object* v___x_487_; lean_object* v___x_488_; lean_object* v___x_489_; size_t v___x_490_; size_t v___x_491_; lean_object* v___x_492_; lean_object* v_fst_493_; lean_object* v_snd_494_; lean_object* v___x_495_; 
v___x_487_ = lean_array_fget_borrowed(v_as_482_, v___x_483_);
v___x_488_ = ((lean_object*)(l_Array_eraseReps___at___00Lean_ModuleUsage_keyBytes_spec__0___closed__0));
lean_inc(v___x_487_);
v___x_489_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_489_, 0, v___x_487_);
lean_ctor_set(v___x_489_, 1, v___x_488_);
v___x_490_ = ((size_t)0ULL);
v___x_491_ = lean_usize_of_nat(v___x_484_);
v___x_492_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_eraseReps___at___00Lean_ModuleUsage_keyBytes_spec__0_spec__0(v_as_482_, v___x_490_, v___x_491_, v___x_489_);
v_fst_493_ = lean_ctor_get(v___x_492_, 0);
lean_inc(v_fst_493_);
v_snd_494_ = lean_ctor_get(v___x_492_, 1);
lean_inc(v_snd_494_);
lean_dec_ref(v___x_492_);
v___x_495_ = lean_array_push(v_snd_494_, v_fst_493_);
return v___x_495_;
}
}
}
LEAN_EXPORT lean_object* l_Array_eraseReps___at___00Lean_ModuleUsage_keyBytes_spec__0___boxed(lean_object* v_as_496_){
_start:
{
lean_object* v_res_497_; 
v_res_497_ = l_Array_eraseReps___at___00Lean_ModuleUsage_keyBytes_spec__0(v_as_496_);
lean_dec_ref(v_as_496_);
return v_res_497_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_keyBytes_spec__2_spec__3___redArg(lean_object* v_hi_498_, uint64_t v_pivot_499_, lean_object* v_as_500_, lean_object* v_i_501_, lean_object* v_k_502_){
_start:
{
uint8_t v___x_503_; 
v___x_503_ = lean_nat_dec_lt(v_k_502_, v_hi_498_);
if (v___x_503_ == 0)
{
lean_object* v___x_504_; lean_object* v___x_505_; 
lean_dec(v_k_502_);
v___x_504_ = lean_array_fswap(v_as_500_, v_i_501_, v_hi_498_);
v___x_505_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_505_, 0, v_i_501_);
lean_ctor_set(v___x_505_, 1, v___x_504_);
return v___x_505_;
}
else
{
lean_object* v___x_506_; uint64_t v___x_507_; uint8_t v___x_508_; 
v___x_506_ = lean_array_fget_borrowed(v_as_500_, v_k_502_);
v___x_507_ = lean_unbox_uint64(v___x_506_);
v___x_508_ = lean_uint64_dec_lt(v___x_507_, v_pivot_499_);
if (v___x_508_ == 0)
{
lean_object* v___x_509_; lean_object* v___x_510_; 
v___x_509_ = lean_unsigned_to_nat(1u);
v___x_510_ = lean_nat_add(v_k_502_, v___x_509_);
lean_dec(v_k_502_);
v_k_502_ = v___x_510_;
goto _start;
}
else
{
lean_object* v___x_512_; lean_object* v___x_513_; lean_object* v___x_514_; lean_object* v___x_515_; 
v___x_512_ = lean_array_fswap(v_as_500_, v_i_501_, v_k_502_);
v___x_513_ = lean_unsigned_to_nat(1u);
v___x_514_ = lean_nat_add(v_i_501_, v___x_513_);
lean_dec(v_i_501_);
v___x_515_ = lean_nat_add(v_k_502_, v___x_513_);
lean_dec(v_k_502_);
v_as_500_ = v___x_512_;
v_i_501_ = v___x_514_;
v_k_502_ = v___x_515_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_keyBytes_spec__2_spec__3___redArg___boxed(lean_object* v_hi_517_, lean_object* v_pivot_518_, lean_object* v_as_519_, lean_object* v_i_520_, lean_object* v_k_521_){
_start:
{
uint64_t v_pivot_boxed_522_; lean_object* v_res_523_; 
v_pivot_boxed_522_ = lean_unbox_uint64(v_pivot_518_);
lean_dec_ref(v_pivot_518_);
v_res_523_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_keyBytes_spec__2_spec__3___redArg(v_hi_517_, v_pivot_boxed_522_, v_as_519_, v_i_520_, v_k_521_);
lean_dec(v_hi_517_);
return v_res_523_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_keyBytes_spec__2___redArg(lean_object* v_n_524_, lean_object* v_as_525_, lean_object* v_lo_526_, lean_object* v_hi_527_){
_start:
{
lean_object* v___y_529_; uint8_t v___x_540_; 
v___x_540_ = lean_nat_dec_lt(v_lo_526_, v_hi_527_);
if (v___x_540_ == 0)
{
lean_dec(v_lo_526_);
return v_as_525_;
}
else
{
lean_object* v___x_541_; lean_object* v___x_542_; lean_object* v_mid_543_; lean_object* v___y_545_; lean_object* v___y_553_; lean_object* v___x_560_; lean_object* v___x_561_; uint64_t v___x_562_; uint64_t v___x_563_; uint8_t v___x_564_; 
v___x_541_ = lean_nat_add(v_lo_526_, v_hi_527_);
v___x_542_ = lean_unsigned_to_nat(1u);
v_mid_543_ = lean_nat_shiftr(v___x_541_, v___x_542_);
lean_dec(v___x_541_);
v___x_560_ = lean_array_fget_borrowed(v_as_525_, v_mid_543_);
v___x_561_ = lean_array_fget_borrowed(v_as_525_, v_lo_526_);
v___x_562_ = lean_unbox_uint64(v___x_560_);
v___x_563_ = lean_unbox_uint64(v___x_561_);
v___x_564_ = lean_uint64_dec_lt(v___x_562_, v___x_563_);
if (v___x_564_ == 0)
{
v___y_553_ = v_as_525_;
goto v___jp_552_;
}
else
{
lean_object* v___x_565_; 
v___x_565_ = lean_array_fswap(v_as_525_, v_lo_526_, v_mid_543_);
v___y_553_ = v___x_565_;
goto v___jp_552_;
}
v___jp_544_:
{
lean_object* v___x_546_; lean_object* v___x_547_; uint64_t v___x_548_; uint64_t v___x_549_; uint8_t v___x_550_; 
v___x_546_ = lean_array_fget_borrowed(v___y_545_, v_mid_543_);
v___x_547_ = lean_array_fget_borrowed(v___y_545_, v_hi_527_);
v___x_548_ = lean_unbox_uint64(v___x_546_);
v___x_549_ = lean_unbox_uint64(v___x_547_);
v___x_550_ = lean_uint64_dec_lt(v___x_548_, v___x_549_);
if (v___x_550_ == 0)
{
lean_dec(v_mid_543_);
v___y_529_ = v___y_545_;
goto v___jp_528_;
}
else
{
lean_object* v___x_551_; 
v___x_551_ = lean_array_fswap(v___y_545_, v_mid_543_, v_hi_527_);
lean_dec(v_mid_543_);
v___y_529_ = v___x_551_;
goto v___jp_528_;
}
}
v___jp_552_:
{
lean_object* v___x_554_; lean_object* v___x_555_; uint64_t v___x_556_; uint64_t v___x_557_; uint8_t v___x_558_; 
v___x_554_ = lean_array_fget_borrowed(v___y_553_, v_hi_527_);
v___x_555_ = lean_array_fget_borrowed(v___y_553_, v_lo_526_);
v___x_556_ = lean_unbox_uint64(v___x_554_);
v___x_557_ = lean_unbox_uint64(v___x_555_);
v___x_558_ = lean_uint64_dec_lt(v___x_556_, v___x_557_);
if (v___x_558_ == 0)
{
v___y_545_ = v___y_553_;
goto v___jp_544_;
}
else
{
lean_object* v___x_559_; 
v___x_559_ = lean_array_fswap(v___y_553_, v_lo_526_, v_hi_527_);
v___y_545_ = v___x_559_;
goto v___jp_544_;
}
}
}
v___jp_528_:
{
lean_object* v_pivot_530_; uint64_t v___x_531_; lean_object* v___x_532_; lean_object* v_fst_533_; lean_object* v_snd_534_; uint8_t v___x_535_; 
v_pivot_530_ = lean_array_fget_borrowed(v___y_529_, v_hi_527_);
v___x_531_ = lean_unbox_uint64(v_pivot_530_);
lean_inc_n(v_lo_526_, 2);
v___x_532_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_keyBytes_spec__2_spec__3___redArg(v_hi_527_, v___x_531_, v___y_529_, v_lo_526_, v_lo_526_);
v_fst_533_ = lean_ctor_get(v___x_532_, 0);
lean_inc(v_fst_533_);
v_snd_534_ = lean_ctor_get(v___x_532_, 1);
lean_inc(v_snd_534_);
lean_dec_ref(v___x_532_);
v___x_535_ = lean_nat_dec_le(v_hi_527_, v_fst_533_);
if (v___x_535_ == 0)
{
lean_object* v___x_536_; lean_object* v___x_537_; lean_object* v___x_538_; 
v___x_536_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_keyBytes_spec__2___redArg(v_n_524_, v_snd_534_, v_lo_526_, v_fst_533_);
v___x_537_ = lean_unsigned_to_nat(1u);
v___x_538_ = lean_nat_add(v_fst_533_, v___x_537_);
lean_dec(v_fst_533_);
v_as_525_ = v___x_536_;
v_lo_526_ = v___x_538_;
goto _start;
}
else
{
lean_dec(v_fst_533_);
lean_dec(v_lo_526_);
return v_snd_534_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_keyBytes_spec__2___redArg___boxed(lean_object* v_n_566_, lean_object* v_as_567_, lean_object* v_lo_568_, lean_object* v_hi_569_){
_start:
{
lean_object* v_res_570_; 
v_res_570_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_keyBytes_spec__2___redArg(v_n_566_, v_as_567_, v_lo_568_, v_hi_569_);
lean_dec(v_hi_569_);
lean_dec(v_n_566_);
return v_res_570_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_keyBytes_spec__1(lean_object* v_as_571_, size_t v_i_572_, size_t v_stop_573_, lean_object* v_b_574_){
_start:
{
uint8_t v___x_575_; 
v___x_575_ = lean_usize_dec_eq(v_i_572_, v_stop_573_);
if (v___x_575_ == 0)
{
lean_object* v___x_576_; uint64_t v___x_577_; lean_object* v___x_578_; size_t v___x_579_; size_t v___x_580_; 
v___x_576_ = lean_array_uget_borrowed(v_as_571_, v_i_572_);
v___x_577_ = lean_unbox_uint64(v___x_576_);
v___x_578_ = l_Lean_ModuleUsage_Enc_u64(v_b_574_, v___x_577_);
v___x_579_ = ((size_t)1ULL);
v___x_580_ = lean_usize_add(v_i_572_, v___x_579_);
v_i_572_ = v___x_580_;
v_b_574_ = v___x_578_;
goto _start;
}
else
{
return v_b_574_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_keyBytes_spec__1___boxed(lean_object* v_as_582_, lean_object* v_i_583_, lean_object* v_stop_584_, lean_object* v_b_585_){
_start:
{
size_t v_i_boxed_586_; size_t v_stop_boxed_587_; lean_object* v_res_588_; 
v_i_boxed_586_ = lean_unbox_usize(v_i_583_);
lean_dec(v_i_583_);
v_stop_boxed_587_ = lean_unbox_usize(v_stop_584_);
lean_dec(v_stop_584_);
v_res_588_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_keyBytes_spec__1(v_as_582_, v_i_boxed_586_, v_stop_boxed_587_, v_b_585_);
lean_dec_ref(v_as_582_);
return v_res_588_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_keyBytes___closed__0(void){
_start:
{
lean_object* v___x_589_; lean_object* v___x_590_; 
v___x_589_ = lean_unsigned_to_nat(256u);
v___x_590_ = lean_mk_empty_byte_array(v___x_589_);
return v___x_590_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_keyBytes(lean_object* v_hs_591_){
_start:
{
lean_object* v___x_592_; lean_object* v___x_593_; lean_object* v___y_595_; lean_object* v___x_602_; lean_object* v___y_604_; lean_object* v___y_605_; uint8_t v___x_607_; 
v___x_592_ = lean_obj_once(&l_Lean_ModuleUsage_keyBytes___closed__0, &l_Lean_ModuleUsage_keyBytes___closed__0_once, _init_l_Lean_ModuleUsage_keyBytes___closed__0);
v___x_593_ = lean_unsigned_to_nat(0u);
v___x_602_ = lean_array_get_size(v_hs_591_);
v___x_607_ = lean_nat_dec_eq(v___x_602_, v___x_593_);
if (v___x_607_ == 0)
{
lean_object* v___x_608_; lean_object* v___x_609_; lean_object* v___y_611_; uint8_t v___x_613_; 
v___x_608_ = lean_unsigned_to_nat(1u);
v___x_609_ = lean_nat_sub(v___x_602_, v___x_608_);
v___x_613_ = lean_nat_dec_le(v___x_593_, v___x_609_);
if (v___x_613_ == 0)
{
lean_inc(v___x_609_);
v___y_611_ = v___x_609_;
goto v___jp_610_;
}
else
{
v___y_611_ = v___x_593_;
goto v___jp_610_;
}
v___jp_610_:
{
uint8_t v___x_612_; 
v___x_612_ = lean_nat_dec_le(v___y_611_, v___x_609_);
if (v___x_612_ == 0)
{
lean_dec(v___x_609_);
lean_inc(v___y_611_);
v___y_604_ = v___y_611_;
v___y_605_ = v___y_611_;
goto v___jp_603_;
}
else
{
v___y_604_ = v___y_611_;
v___y_605_ = v___x_609_;
goto v___jp_603_;
}
}
}
else
{
v___y_595_ = v_hs_591_;
goto v___jp_594_;
}
v___jp_594_:
{
lean_object* v___x_596_; lean_object* v___x_597_; uint8_t v___x_598_; 
v___x_596_ = l_Array_eraseReps___at___00Lean_ModuleUsage_keyBytes_spec__0(v___y_595_);
lean_dec_ref(v___y_595_);
v___x_597_ = lean_array_get_size(v___x_596_);
v___x_598_ = lean_nat_dec_lt(v___x_593_, v___x_597_);
if (v___x_598_ == 0)
{
lean_dec_ref(v___x_596_);
return v___x_592_;
}
else
{
size_t v___x_599_; size_t v___x_600_; lean_object* v___x_601_; 
v___x_599_ = ((size_t)0ULL);
v___x_600_ = lean_usize_of_nat(v___x_597_);
v___x_601_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_keyBytes_spec__1(v___x_596_, v___x_599_, v___x_600_, v___x_592_);
lean_dec_ref(v___x_596_);
return v___x_601_;
}
}
v___jp_603_:
{
lean_object* v___x_606_; 
v___x_606_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_keyBytes_spec__2___redArg(v___x_602_, v_hs_591_, v___y_604_, v___y_605_);
lean_dec(v___y_605_);
v___y_595_ = v___x_606_;
goto v___jp_594_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_keyBytes_spec__2(lean_object* v_n_614_, lean_object* v_as_615_, lean_object* v_lo_616_, lean_object* v_hi_617_, lean_object* v_w_618_, lean_object* v_hlo_619_, lean_object* v_hhi_620_){
_start:
{
lean_object* v___x_621_; 
v___x_621_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_keyBytes_spec__2___redArg(v_n_614_, v_as_615_, v_lo_616_, v_hi_617_);
return v___x_621_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_keyBytes_spec__2___boxed(lean_object* v_n_622_, lean_object* v_as_623_, lean_object* v_lo_624_, lean_object* v_hi_625_, lean_object* v_w_626_, lean_object* v_hlo_627_, lean_object* v_hhi_628_){
_start:
{
lean_object* v_res_629_; 
v_res_629_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_keyBytes_spec__2(v_n_622_, v_as_623_, v_lo_624_, v_hi_625_, v_w_626_, v_hlo_627_, v_hhi_628_);
lean_dec(v_hi_625_);
lean_dec(v_n_622_);
return v_res_629_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_keyBytes_spec__2_spec__3(lean_object* v_n_630_, lean_object* v_lo_631_, lean_object* v_hi_632_, lean_object* v_hhi_633_, uint64_t v_pivot_634_, lean_object* v_as_635_, lean_object* v_i_636_, lean_object* v_k_637_, lean_object* v_ilo_638_, lean_object* v_ik_639_, lean_object* v_w_640_){
_start:
{
lean_object* v___x_641_; 
v___x_641_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_keyBytes_spec__2_spec__3___redArg(v_hi_632_, v_pivot_634_, v_as_635_, v_i_636_, v_k_637_);
return v___x_641_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_keyBytes_spec__2_spec__3___boxed(lean_object* v_n_642_, lean_object* v_lo_643_, lean_object* v_hi_644_, lean_object* v_hhi_645_, lean_object* v_pivot_646_, lean_object* v_as_647_, lean_object* v_i_648_, lean_object* v_k_649_, lean_object* v_ilo_650_, lean_object* v_ik_651_, lean_object* v_w_652_){
_start:
{
uint64_t v_pivot_boxed_653_; lean_object* v_res_654_; 
v_pivot_boxed_653_ = lean_unbox_uint64(v_pivot_646_);
lean_dec_ref(v_pivot_646_);
v_res_654_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_ModuleUsage_keyBytes_spec__2_spec__3(v_n_642_, v_lo_643_, v_hi_644_, v_hhi_645_, v_pivot_boxed_653_, v_as_647_, v_i_648_, v_k_649_, v_ilo_650_, v_ik_651_, v_w_652_);
lean_dec(v_hi_644_);
lean_dec(v_lo_643_);
lean_dec(v_n_642_);
return v_res_654_;
}
}
LEAN_EXPORT uint64_t l_Lean_ModuleUsage_keyAt___lam__0(lean_object* v_i_655_, lean_object* v_keys_656_, lean_object* v_k_657_){
_start:
{
lean_object* v___x_658_; lean_object* v___x_659_; lean_object* v___x_660_; uint8_t v___x_661_; uint64_t v___x_662_; lean_object* v___x_663_; uint64_t v___x_664_; uint64_t v___x_665_; 
v___x_658_ = lean_unsigned_to_nat(8u);
v___x_659_ = lean_nat_mul(v___x_658_, v_i_655_);
v___x_660_ = lean_nat_add(v___x_659_, v_k_657_);
lean_dec(v___x_659_);
v___x_661_ = lean_byte_array_get(v_keys_656_, v___x_660_);
lean_dec(v___x_660_);
v___x_662_ = lean_uint8_to_uint64(v___x_661_);
v___x_663_ = lean_nat_mul(v___x_658_, v_k_657_);
v___x_664_ = lean_uint64_of_nat(v___x_663_);
lean_dec(v___x_663_);
v___x_665_ = lean_uint64_shift_left(v___x_662_, v___x_664_);
return v___x_665_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_keyAt___lam__0___boxed(lean_object* v_i_666_, lean_object* v_keys_667_, lean_object* v_k_668_){
_start:
{
uint64_t v_res_669_; lean_object* v_r_670_; 
v_res_669_ = l_Lean_ModuleUsage_keyAt___lam__0(v_i_666_, v_keys_667_, v_k_668_);
lean_dec(v_k_668_);
lean_dec_ref(v_keys_667_);
lean_dec(v_i_666_);
v_r_670_ = lean_box_uint64(v_res_669_);
return v_r_670_;
}
}
LEAN_EXPORT uint64_t l_Lean_ModuleUsage_keyAt(lean_object* v_keys_671_, lean_object* v_i_672_){
_start:
{
lean_object* v___x_673_; uint64_t v___x_674_; lean_object* v___x_675_; uint64_t v___x_676_; uint64_t v___x_677_; lean_object* v___x_678_; uint64_t v___x_679_; uint64_t v___x_680_; lean_object* v___x_681_; uint64_t v___x_682_; uint64_t v___x_683_; lean_object* v___x_684_; uint64_t v___x_685_; uint64_t v___x_686_; lean_object* v___x_687_; uint64_t v___x_688_; uint64_t v___x_689_; lean_object* v___x_690_; uint64_t v___x_691_; uint64_t v___x_692_; lean_object* v___x_693_; uint64_t v___x_694_; uint64_t v___x_695_; 
v___x_673_ = lean_unsigned_to_nat(0u);
v___x_674_ = l_Lean_ModuleUsage_keyAt___lam__0(v_i_672_, v_keys_671_, v___x_673_);
v___x_675_ = lean_unsigned_to_nat(1u);
v___x_676_ = l_Lean_ModuleUsage_keyAt___lam__0(v_i_672_, v_keys_671_, v___x_675_);
v___x_677_ = lean_uint64_lor(v___x_674_, v___x_676_);
v___x_678_ = lean_unsigned_to_nat(2u);
v___x_679_ = l_Lean_ModuleUsage_keyAt___lam__0(v_i_672_, v_keys_671_, v___x_678_);
v___x_680_ = lean_uint64_lor(v___x_677_, v___x_679_);
v___x_681_ = lean_unsigned_to_nat(3u);
v___x_682_ = l_Lean_ModuleUsage_keyAt___lam__0(v_i_672_, v_keys_671_, v___x_681_);
v___x_683_ = lean_uint64_lor(v___x_680_, v___x_682_);
v___x_684_ = lean_unsigned_to_nat(4u);
v___x_685_ = l_Lean_ModuleUsage_keyAt___lam__0(v_i_672_, v_keys_671_, v___x_684_);
v___x_686_ = lean_uint64_lor(v___x_683_, v___x_685_);
v___x_687_ = lean_unsigned_to_nat(5u);
v___x_688_ = l_Lean_ModuleUsage_keyAt___lam__0(v_i_672_, v_keys_671_, v___x_687_);
v___x_689_ = lean_uint64_lor(v___x_686_, v___x_688_);
v___x_690_ = lean_unsigned_to_nat(6u);
v___x_691_ = l_Lean_ModuleUsage_keyAt___lam__0(v_i_672_, v_keys_671_, v___x_690_);
v___x_692_ = lean_uint64_lor(v___x_689_, v___x_691_);
v___x_693_ = lean_unsigned_to_nat(7u);
v___x_694_ = l_Lean_ModuleUsage_keyAt___lam__0(v_i_672_, v_keys_671_, v___x_693_);
v___x_695_ = lean_uint64_lor(v___x_692_, v___x_694_);
return v___x_695_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_keyAt___boxed(lean_object* v_keys_696_, lean_object* v_i_697_){
_start:
{
uint64_t v_res_698_; lean_object* v_r_699_; 
v_res_698_ = l_Lean_ModuleUsage_keyAt(v_keys_696_, v_i_697_);
lean_dec(v_i_697_);
lean_dec_ref(v_keys_696_);
v_r_699_ = lean_box_uint64(v_res_698_);
return v_r_699_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_hasKey_spec__0___redArg(lean_object* v_keys_703_, uint64_t v_h_704_, lean_object* v_range_705_, lean_object* v_b_706_, lean_object* v_i_707_){
_start:
{
lean_object* v_stop_708_; lean_object* v_step_709_; lean_object* v_a_711_; uint8_t v___x_714_; 
v_stop_708_ = lean_ctor_get(v_range_705_, 1);
v_step_709_ = lean_ctor_get(v_range_705_, 2);
v___x_714_ = lean_nat_dec_lt(v_i_707_, v_stop_708_);
if (v___x_714_ == 0)
{
lean_dec(v_i_707_);
return v_b_706_;
}
else
{
lean_object* v_snd_715_; lean_object* v___x_717_; uint8_t v_isShared_718_; uint8_t v_isSharedCheck_761_; 
v_snd_715_ = lean_ctor_get(v_b_706_, 1);
v_isSharedCheck_761_ = !lean_is_exclusive(v_b_706_);
if (v_isSharedCheck_761_ == 0)
{
lean_object* v_unused_762_; 
v_unused_762_ = lean_ctor_get(v_b_706_, 0);
lean_dec(v_unused_762_);
v___x_717_ = v_b_706_;
v_isShared_718_ = v_isSharedCheck_761_;
goto v_resetjp_716_;
}
else
{
lean_inc(v_snd_715_);
lean_dec(v_b_706_);
v___x_717_ = lean_box(0);
v_isShared_718_ = v_isSharedCheck_761_;
goto v_resetjp_716_;
}
v_resetjp_716_:
{
lean_object* v_fst_719_; lean_object* v_snd_720_; lean_object* v___x_722_; uint8_t v_isShared_723_; uint8_t v_isSharedCheck_760_; 
v_fst_719_ = lean_ctor_get(v_snd_715_, 0);
v_snd_720_ = lean_ctor_get(v_snd_715_, 1);
v_isSharedCheck_760_ = !lean_is_exclusive(v_snd_715_);
if (v_isSharedCheck_760_ == 0)
{
v___x_722_ = v_snd_715_;
v_isShared_723_ = v_isSharedCheck_760_;
goto v_resetjp_721_;
}
else
{
lean_inc(v_snd_720_);
lean_inc(v_fst_719_);
lean_dec(v_snd_715_);
v___x_722_ = lean_box(0);
v_isShared_723_ = v_isSharedCheck_760_;
goto v_resetjp_721_;
}
v_resetjp_721_:
{
uint8_t v___x_724_; 
v___x_724_ = lean_nat_dec_le(v_snd_720_, v_fst_719_);
if (v___x_724_ == 0)
{
lean_object* v___x_725_; lean_object* v___x_726_; lean_object* v___x_727_; uint64_t v___x_728_; uint8_t v___x_729_; 
v___x_725_ = lean_unsigned_to_nat(1u);
v___x_726_ = lean_nat_add(v_fst_719_, v_snd_720_);
v___x_727_ = lean_nat_shiftr(v___x_726_, v___x_725_);
lean_dec(v___x_726_);
v___x_728_ = l_Lean_ModuleUsage_keyAt(v_keys_703_, v___x_727_);
v___x_729_ = lean_uint64_dec_eq(v___x_728_, v_h_704_);
if (v___x_729_ == 0)
{
lean_object* v___x_730_; uint8_t v___x_731_; 
v___x_730_ = lean_box(0);
v___x_731_ = lean_uint64_dec_lt(v___x_728_, v_h_704_);
if (v___x_731_ == 0)
{
lean_object* v___x_733_; 
lean_dec(v_snd_720_);
if (v_isShared_723_ == 0)
{
lean_ctor_set(v___x_722_, 1, v___x_727_);
v___x_733_ = v___x_722_;
goto v_reusejp_732_;
}
else
{
lean_object* v_reuseFailAlloc_737_; 
v_reuseFailAlloc_737_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_737_, 0, v_fst_719_);
lean_ctor_set(v_reuseFailAlloc_737_, 1, v___x_727_);
v___x_733_ = v_reuseFailAlloc_737_;
goto v_reusejp_732_;
}
v_reusejp_732_:
{
lean_object* v___x_735_; 
if (v_isShared_718_ == 0)
{
lean_ctor_set(v___x_717_, 1, v___x_733_);
lean_ctor_set(v___x_717_, 0, v___x_730_);
v___x_735_ = v___x_717_;
goto v_reusejp_734_;
}
else
{
lean_object* v_reuseFailAlloc_736_; 
v_reuseFailAlloc_736_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_736_, 0, v___x_730_);
lean_ctor_set(v_reuseFailAlloc_736_, 1, v___x_733_);
v___x_735_ = v_reuseFailAlloc_736_;
goto v_reusejp_734_;
}
v_reusejp_734_:
{
v_a_711_ = v___x_735_;
goto v___jp_710_;
}
}
}
else
{
lean_object* v___x_738_; lean_object* v___x_740_; 
lean_dec(v_fst_719_);
v___x_738_ = lean_nat_add(v___x_727_, v___x_725_);
lean_dec(v___x_727_);
if (v_isShared_723_ == 0)
{
lean_ctor_set(v___x_722_, 0, v___x_738_);
v___x_740_ = v___x_722_;
goto v_reusejp_739_;
}
else
{
lean_object* v_reuseFailAlloc_744_; 
v_reuseFailAlloc_744_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_744_, 0, v___x_738_);
lean_ctor_set(v_reuseFailAlloc_744_, 1, v_snd_720_);
v___x_740_ = v_reuseFailAlloc_744_;
goto v_reusejp_739_;
}
v_reusejp_739_:
{
lean_object* v___x_742_; 
if (v_isShared_718_ == 0)
{
lean_ctor_set(v___x_717_, 1, v___x_740_);
lean_ctor_set(v___x_717_, 0, v___x_730_);
v___x_742_ = v___x_717_;
goto v_reusejp_741_;
}
else
{
lean_object* v_reuseFailAlloc_743_; 
v_reuseFailAlloc_743_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_743_, 0, v___x_730_);
lean_ctor_set(v_reuseFailAlloc_743_, 1, v___x_740_);
v___x_742_ = v_reuseFailAlloc_743_;
goto v_reusejp_741_;
}
v_reusejp_741_:
{
v_a_711_ = v___x_742_;
goto v___jp_710_;
}
}
}
}
else
{
lean_object* v___x_745_; lean_object* v___x_746_; lean_object* v___x_748_; 
lean_dec(v___x_727_);
lean_dec(v_i_707_);
v___x_745_ = lean_box(v___x_729_);
v___x_746_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_746_, 0, v___x_745_);
if (v_isShared_723_ == 0)
{
v___x_748_ = v___x_722_;
goto v_reusejp_747_;
}
else
{
lean_object* v_reuseFailAlloc_752_; 
v_reuseFailAlloc_752_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_752_, 0, v_fst_719_);
lean_ctor_set(v_reuseFailAlloc_752_, 1, v_snd_720_);
v___x_748_ = v_reuseFailAlloc_752_;
goto v_reusejp_747_;
}
v_reusejp_747_:
{
lean_object* v___x_750_; 
if (v_isShared_718_ == 0)
{
lean_ctor_set(v___x_717_, 1, v___x_748_);
lean_ctor_set(v___x_717_, 0, v___x_746_);
v___x_750_ = v___x_717_;
goto v_reusejp_749_;
}
else
{
lean_object* v_reuseFailAlloc_751_; 
v_reuseFailAlloc_751_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_751_, 0, v___x_746_);
lean_ctor_set(v_reuseFailAlloc_751_, 1, v___x_748_);
v___x_750_ = v_reuseFailAlloc_751_;
goto v_reusejp_749_;
}
v_reusejp_749_:
{
return v___x_750_;
}
}
}
}
else
{
lean_object* v___x_753_; lean_object* v___x_755_; 
lean_dec(v_i_707_);
v___x_753_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_hasKey_spec__0___redArg___closed__0));
if (v_isShared_723_ == 0)
{
v___x_755_ = v___x_722_;
goto v_reusejp_754_;
}
else
{
lean_object* v_reuseFailAlloc_759_; 
v_reuseFailAlloc_759_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_759_, 0, v_fst_719_);
lean_ctor_set(v_reuseFailAlloc_759_, 1, v_snd_720_);
v___x_755_ = v_reuseFailAlloc_759_;
goto v_reusejp_754_;
}
v_reusejp_754_:
{
lean_object* v___x_757_; 
if (v_isShared_718_ == 0)
{
lean_ctor_set(v___x_717_, 1, v___x_755_);
lean_ctor_set(v___x_717_, 0, v___x_753_);
v___x_757_ = v___x_717_;
goto v_reusejp_756_;
}
else
{
lean_object* v_reuseFailAlloc_758_; 
v_reuseFailAlloc_758_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_758_, 0, v___x_753_);
lean_ctor_set(v_reuseFailAlloc_758_, 1, v___x_755_);
v___x_757_ = v_reuseFailAlloc_758_;
goto v_reusejp_756_;
}
v_reusejp_756_:
{
return v___x_757_;
}
}
}
}
}
}
v___jp_710_:
{
lean_object* v___x_712_; 
v___x_712_ = lean_nat_add(v_i_707_, v_step_709_);
lean_dec(v_i_707_);
v_b_706_ = v_a_711_;
v_i_707_ = v___x_712_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_hasKey_spec__0___redArg___boxed(lean_object* v_keys_763_, lean_object* v_h_764_, lean_object* v_range_765_, lean_object* v_b_766_, lean_object* v_i_767_){
_start:
{
uint64_t v_h_boxed_768_; lean_object* v_res_769_; 
v_h_boxed_768_ = lean_unbox_uint64(v_h_764_);
lean_dec_ref(v_h_764_);
v_res_769_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_hasKey_spec__0___redArg(v_keys_763_, v_h_boxed_768_, v_range_765_, v_b_766_, v_i_767_);
lean_dec_ref(v_range_765_);
lean_dec_ref(v_keys_763_);
return v_res_769_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_hasKey(lean_object* v_keys_774_, uint64_t v_h_775_){
_start:
{
lean_object* v_lo_776_; lean_object* v___x_777_; lean_object* v___x_778_; lean_object* v_hi_779_; lean_object* v___x_780_; lean_object* v___x_781_; lean_object* v___x_782_; lean_object* v___x_783_; lean_object* v___x_784_; lean_object* v_fst_785_; 
v_lo_776_ = lean_unsigned_to_nat(0u);
v___x_777_ = lean_byte_array_size(v_keys_774_);
v___x_778_ = lean_unsigned_to_nat(3u);
v_hi_779_ = lean_nat_shiftr(v___x_777_, v___x_778_);
v___x_780_ = ((lean_object*)(l_Lean_ModuleUsage_hasKey___closed__0));
v___x_781_ = lean_box(0);
v___x_782_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_782_, 0, v_lo_776_);
lean_ctor_set(v___x_782_, 1, v_hi_779_);
v___x_783_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_783_, 0, v___x_781_);
lean_ctor_set(v___x_783_, 1, v___x_782_);
v___x_784_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_hasKey_spec__0___redArg(v_keys_774_, v_h_775_, v___x_780_, v___x_783_, v_lo_776_);
v_fst_785_ = lean_ctor_get(v___x_784_, 0);
lean_inc(v_fst_785_);
lean_dec_ref(v___x_784_);
if (lean_obj_tag(v_fst_785_) == 0)
{
uint8_t v___x_786_; 
v___x_786_ = 0;
return v___x_786_;
}
else
{
lean_object* v_val_787_; uint8_t v___x_788_; 
v_val_787_ = lean_ctor_get(v_fst_785_, 0);
lean_inc(v_val_787_);
lean_dec_ref_known(v_fst_785_, 1);
v___x_788_ = lean_unbox(v_val_787_);
lean_dec(v_val_787_);
return v___x_788_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_hasKey___boxed(lean_object* v_keys_789_, lean_object* v_h_790_){
_start:
{
uint64_t v_h_boxed_791_; uint8_t v_res_792_; lean_object* v_r_793_; 
v_h_boxed_791_ = lean_unbox_uint64(v_h_790_);
lean_dec_ref(v_h_790_);
v_res_792_ = l_Lean_ModuleUsage_hasKey(v_keys_789_, v_h_boxed_791_);
lean_dec_ref(v_keys_789_);
v_r_793_ = lean_box(v_res_792_);
return v_r_793_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_hasKey_spec__0(lean_object* v_keys_794_, uint64_t v_h_795_, lean_object* v_range_796_, lean_object* v_b_797_, lean_object* v_i_798_, lean_object* v_hs_799_, lean_object* v_hl_800_){
_start:
{
lean_object* v___x_801_; 
v___x_801_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_hasKey_spec__0___redArg(v_keys_794_, v_h_795_, v_range_796_, v_b_797_, v_i_798_);
return v___x_801_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_hasKey_spec__0___boxed(lean_object* v_keys_802_, lean_object* v_h_803_, lean_object* v_range_804_, lean_object* v_b_805_, lean_object* v_i_806_, lean_object* v_hs_807_, lean_object* v_hl_808_){
_start:
{
uint64_t v_h_boxed_809_; lean_object* v_res_810_; 
v_h_boxed_809_ = lean_unbox_uint64(v_h_803_);
lean_dec_ref(v_h_803_);
v_res_810_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_hasKey_spec__0(v_keys_802_, v_h_boxed_809_, v_range_804_, v_b_805_, v_i_806_, v_hs_807_, v_hl_808_);
lean_dec_ref(v_range_804_);
lean_dec_ref(v_keys_802_);
return v_res_810_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_KeySection_asks_spec__0(lean_object* v_q_811_, lean_object* v_s_812_, uint64_t v_h_813_, lean_object* v_as_814_, size_t v_i_815_, size_t v_stop_816_){
_start:
{
uint8_t v___x_821_; 
v___x_821_ = lean_usize_dec_eq(v_i_815_, v_stop_816_);
if (v___x_821_ == 0)
{
lean_object* v___x_822_; uint8_t v_kind_823_; uint8_t v_field_824_; uint8_t v_selector_825_; lean_object* v_suffix_826_; uint8_t v_kind_827_; lean_object* v_names_828_; uint8_t v_selector_829_; uint8_t v_field_830_; uint8_t v___x_831_; 
v___x_822_ = lean_array_uget_borrowed(v_as_814_, v_i_815_);
v_kind_823_ = lean_ctor_get_uint8(v___x_822_, sizeof(void*)*1);
v_field_824_ = lean_ctor_get_uint8(v___x_822_, sizeof(void*)*1 + 1);
v_selector_825_ = lean_ctor_get_uint8(v___x_822_, sizeof(void*)*1 + 2);
v_suffix_826_ = lean_ctor_get(v___x_822_, 0);
v_kind_827_ = lean_ctor_get_uint8(v_q_811_, sizeof(void*)*2);
v_names_828_ = lean_ctor_get(v_q_811_, 0);
v_selector_829_ = lean_ctor_get_uint8(v_q_811_, sizeof(void*)*2 + 1);
v_field_830_ = lean_ctor_get_uint8(v_q_811_, sizeof(void*)*2 + 2);
v___x_831_ = l_Lean_ModuleUsage_instBEqQKind_beq(v_kind_823_, v_kind_827_);
if (v___x_831_ == 0)
{
goto v___jp_817_;
}
else
{
uint8_t v___x_832_; 
v___x_832_ = l_Lean_ModuleUsage_instBEqField_beq(v_field_824_, v_field_830_);
if (v___x_832_ == 0)
{
goto v___jp_817_;
}
else
{
uint8_t v___x_833_; uint8_t v___y_835_; 
v___x_833_ = l_Lean_ModuleUsage_instBEqSelector_beq(v_selector_825_, v_selector_829_);
if (v___x_833_ == 0)
{
goto v___jp_817_;
}
else
{
lean_object* v___x_836_; lean_object* v___x_837_; uint8_t v___x_838_; 
v___x_836_ = lean_string_utf8_byte_size(v_suffix_826_);
v___x_837_ = lean_unsigned_to_nat(0u);
v___x_838_ = lean_nat_dec_eq(v___x_836_, v___x_837_);
if (v___x_838_ == 0)
{
lean_object* v___x_839_; lean_object* v___x_840_; uint8_t v___x_841_; 
v___x_839_ = lean_array_get_size(v_names_828_);
v___x_840_ = lean_unsigned_to_nat(1u);
v___x_841_ = lean_nat_dec_eq(v___x_839_, v___x_840_);
if (v___x_841_ == 0)
{
goto v___jp_817_;
}
else
{
lean_object* v___x_842_; 
v___x_842_ = lean_array_fget_borrowed(v_names_828_, v___x_837_);
if (lean_obj_tag(v___x_842_) == 1)
{
lean_object* v_pre_843_; lean_object* v_str_844_; uint8_t v___x_845_; 
v_pre_843_ = lean_ctor_get(v___x_842_, 0);
v_str_844_ = lean_ctor_get(v___x_842_, 1);
v___x_845_ = lean_string_dec_eq(v_str_844_, v_suffix_826_);
if (v___x_845_ == 0)
{
goto v___jp_817_;
}
else
{
lean_object* v_keys_846_; uint64_t v___y_848_; 
v_keys_846_ = lean_ctor_get(v_s_812_, 2);
if (lean_obj_tag(v_pre_843_) == 0)
{
uint64_t v___x_850_; 
v___x_850_ = 1723ULL;
v___y_848_ = v___x_850_;
goto v___jp_847_;
}
else
{
uint64_t v_hash_851_; 
v_hash_851_ = lean_ctor_get_uint64(v_pre_843_, sizeof(void*)*2);
v___y_848_ = v_hash_851_;
goto v___jp_847_;
}
v___jp_847_:
{
uint8_t v___x_849_; 
v___x_849_ = l_Lean_ModuleUsage_hasKey(v_keys_846_, v___y_848_);
v___y_835_ = v___x_849_;
goto v___jp_834_;
}
}
}
else
{
goto v___jp_817_;
}
}
}
else
{
lean_object* v_keys_852_; uint8_t v___x_853_; 
v_keys_852_ = lean_ctor_get(v_s_812_, 2);
v___x_853_ = l_Lean_ModuleUsage_hasKey(v_keys_852_, v_h_813_);
v___y_835_ = v___x_853_;
goto v___jp_834_;
}
}
v___jp_834_:
{
if (v___y_835_ == 0)
{
goto v___jp_817_;
}
else
{
return v___x_833_;
}
}
}
}
}
else
{
uint8_t v___x_854_; 
v___x_854_ = 0;
return v___x_854_;
}
v___jp_817_:
{
size_t v___x_818_; size_t v___x_819_; 
v___x_818_ = ((size_t)1ULL);
v___x_819_ = lean_usize_add(v_i_815_, v___x_818_);
v_i_815_ = v___x_819_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_KeySection_asks_spec__0___boxed(lean_object* v_q_855_, lean_object* v_s_856_, lean_object* v_h_857_, lean_object* v_as_858_, lean_object* v_i_859_, lean_object* v_stop_860_){
_start:
{
uint64_t v_h_boxed_861_; size_t v_i_boxed_862_; size_t v_stop_boxed_863_; uint8_t v_res_864_; lean_object* v_r_865_; 
v_h_boxed_861_ = lean_unbox_uint64(v_h_857_);
lean_dec_ref(v_h_857_);
v_i_boxed_862_ = lean_unbox_usize(v_i_859_);
lean_dec(v_i_859_);
v_stop_boxed_863_ = lean_unbox_usize(v_stop_860_);
lean_dec(v_stop_860_);
v_res_864_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_KeySection_asks_spec__0(v_q_855_, v_s_856_, v_h_boxed_861_, v_as_858_, v_i_boxed_862_, v_stop_boxed_863_);
lean_dec_ref(v_as_858_);
lean_dec_ref(v_s_856_);
lean_dec_ref(v_q_855_);
v_r_865_ = lean_box(v_res_864_);
return v_r_865_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_KeySection_asks(lean_object* v_s_866_, lean_object* v_q_867_, lean_object* v_ext_868_, uint64_t v_h_869_){
_start:
{
lean_object* v_shapes_870_; lean_object* v_ext_871_; uint8_t v___x_872_; 
v_shapes_870_ = lean_ctor_get(v_s_866_, 0);
v_ext_871_ = lean_ctor_get(v_s_866_, 1);
v___x_872_ = lean_name_eq(v_ext_871_, v_ext_868_);
if (v___x_872_ == 0)
{
return v___x_872_;
}
else
{
lean_object* v___x_873_; lean_object* v___x_874_; uint8_t v___x_875_; 
v___x_873_ = lean_unsigned_to_nat(0u);
v___x_874_ = lean_array_get_size(v_shapes_870_);
v___x_875_ = lean_nat_dec_lt(v___x_873_, v___x_874_);
if (v___x_875_ == 0)
{
return v___x_875_;
}
else
{
if (v___x_875_ == 0)
{
return v___x_875_;
}
else
{
size_t v___x_876_; size_t v___x_877_; uint8_t v___x_878_; 
v___x_876_ = ((size_t)0ULL);
v___x_877_ = lean_usize_of_nat(v___x_874_);
v___x_878_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_KeySection_asks_spec__0(v_q_867_, v_s_866_, v_h_869_, v_shapes_870_, v___x_876_, v___x_877_);
return v___x_878_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_KeySection_asks___boxed(lean_object* v_s_879_, lean_object* v_q_880_, lean_object* v_ext_881_, lean_object* v_h_882_){
_start:
{
uint64_t v_h_boxed_883_; uint8_t v_res_884_; lean_object* v_r_885_; 
v_h_boxed_883_ = lean_unbox_uint64(v_h_882_);
lean_dec_ref(v_h_882_);
v_res_884_ = l_Lean_ModuleUsage_KeySection_asks(v_s_879_, v_q_880_, v_ext_881_, v_h_boxed_883_);
lean_dec(v_ext_881_);
lean_dec_ref(v_q_880_);
lean_dec_ref(v_s_879_);
v_r_885_ = lean_box(v_res_884_);
return v_r_885_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Keys_asks_spec__0(lean_object* v_q_886_, lean_object* v_fst_887_, uint64_t v_snd_888_, lean_object* v_as_889_, size_t v_i_890_, size_t v_stop_891_){
_start:
{
uint8_t v___x_892_; 
v___x_892_ = lean_usize_dec_eq(v_i_890_, v_stop_891_);
if (v___x_892_ == 0)
{
lean_object* v___x_893_; uint8_t v___x_894_; 
v___x_893_ = lean_array_uget_borrowed(v_as_889_, v_i_890_);
v___x_894_ = l_Lean_ModuleUsage_KeySection_asks(v___x_893_, v_q_886_, v_fst_887_, v_snd_888_);
if (v___x_894_ == 0)
{
size_t v___x_895_; size_t v___x_896_; 
v___x_895_ = ((size_t)1ULL);
v___x_896_ = lean_usize_add(v_i_890_, v___x_895_);
v_i_890_ = v___x_896_;
goto _start;
}
else
{
return v___x_894_;
}
}
else
{
uint8_t v___x_898_; 
v___x_898_ = 0;
return v___x_898_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Keys_asks_spec__0___boxed(lean_object* v_q_899_, lean_object* v_fst_900_, lean_object* v_snd_901_, lean_object* v_as_902_, lean_object* v_i_903_, lean_object* v_stop_904_){
_start:
{
uint64_t v_snd_230__boxed_905_; size_t v_i_boxed_906_; size_t v_stop_boxed_907_; uint8_t v_res_908_; lean_object* v_r_909_; 
v_snd_230__boxed_905_ = lean_unbox_uint64(v_snd_901_);
lean_dec_ref(v_snd_901_);
v_i_boxed_906_ = lean_unbox_usize(v_i_903_);
lean_dec(v_i_903_);
v_stop_boxed_907_ = lean_unbox_usize(v_stop_904_);
lean_dec(v_stop_904_);
v_res_908_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Keys_asks_spec__0(v_q_899_, v_fst_900_, v_snd_230__boxed_905_, v_as_902_, v_i_boxed_906_, v_stop_boxed_907_);
lean_dec_ref(v_as_902_);
lean_dec(v_fst_900_);
lean_dec_ref(v_q_899_);
v_r_909_ = lean_box(v_res_908_);
return v_r_909_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_Keys_asks(lean_object* v_k_910_, lean_object* v_q_911_){
_start:
{
lean_object* v___x_912_; lean_object* v_fst_913_; lean_object* v_snd_914_; lean_object* v_sections_915_; lean_object* v___x_916_; lean_object* v___x_917_; uint8_t v___x_918_; 
v___x_912_ = l_Lean_ModuleUsage_Question_sectionKey(v_q_911_);
v_fst_913_ = lean_ctor_get(v___x_912_, 0);
lean_inc(v_fst_913_);
v_snd_914_ = lean_ctor_get(v___x_912_, 1);
lean_inc(v_snd_914_);
lean_dec_ref(v___x_912_);
v_sections_915_ = lean_ctor_get(v_k_910_, 6);
v___x_916_ = lean_unsigned_to_nat(0u);
v___x_917_ = lean_array_get_size(v_sections_915_);
v___x_918_ = lean_nat_dec_lt(v___x_916_, v___x_917_);
if (v___x_918_ == 0)
{
lean_dec(v_snd_914_);
lean_dec(v_fst_913_);
return v___x_918_;
}
else
{
if (v___x_918_ == 0)
{
lean_dec(v_snd_914_);
lean_dec(v_fst_913_);
return v___x_918_;
}
else
{
size_t v___x_919_; size_t v___x_920_; uint64_t v___x_921_; uint8_t v___x_922_; 
v___x_919_ = ((size_t)0ULL);
v___x_920_ = lean_usize_of_nat(v___x_917_);
v___x_921_ = lean_unbox_uint64(v_snd_914_);
lean_dec(v_snd_914_);
v___x_922_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Keys_asks_spec__0(v_q_911_, v_fst_913_, v___x_921_, v_sections_915_, v___x_919_, v___x_920_);
lean_dec(v_fst_913_);
return v___x_922_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Keys_asks___boxed(lean_object* v_k_923_, lean_object* v_q_924_){
_start:
{
uint8_t v_res_925_; lean_object* v_r_926_; 
v_res_925_ = l_Lean_ModuleUsage_Keys_asks(v_k_923_, v_q_924_);
lean_dec_ref(v_q_924_);
lean_dec_ref(v_k_923_);
v_r_926_ = lean_box(v_res_925_);
return v_r_926_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Keys_nsAnswer_x3f___closed__0(void){
_start:
{
lean_object* v___x_927_; lean_object* v___x_928_; 
v___x_927_ = l_Lean_ModuleUsage_Digest_absent;
v___x_928_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_928_, 0, v___x_927_);
return v___x_928_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Keys_nsAnswer_x3f___closed__1(void){
_start:
{
uint8_t v___x_929_; lean_object* v___x_930_; 
v___x_929_ = 0;
v___x_930_ = l_Lean_ModuleUsage_Answer_visibility(v___x_929_);
return v___x_930_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Keys_nsAnswer_x3f___closed__2(void){
_start:
{
lean_object* v___x_931_; lean_object* v___x_932_; 
v___x_931_ = lean_obj_once(&l_Lean_ModuleUsage_Keys_nsAnswer_x3f___closed__1, &l_Lean_ModuleUsage_Keys_nsAnswer_x3f___closed__1_once, _init_l_Lean_ModuleUsage_Keys_nsAnswer_x3f___closed__1);
v___x_932_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_932_, 0, v___x_931_);
return v___x_932_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Keys_nsAnswer_x3f___closed__3(void){
_start:
{
uint8_t v___x_933_; lean_object* v___x_934_; 
v___x_933_ = 1;
v___x_934_ = l_Lean_ModuleUsage_Answer_visibility(v___x_933_);
return v___x_934_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Keys_nsAnswer_x3f___closed__4(void){
_start:
{
lean_object* v___x_935_; lean_object* v___x_936_; 
v___x_935_ = lean_obj_once(&l_Lean_ModuleUsage_Keys_nsAnswer_x3f___closed__3, &l_Lean_ModuleUsage_Keys_nsAnswer_x3f___closed__3_once, _init_l_Lean_ModuleUsage_Keys_nsAnswer_x3f___closed__3);
v___x_936_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_936_, 0, v___x_935_);
return v___x_936_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Keys_nsAnswer_x3f(lean_object* v_k_937_, lean_object* v_n_938_){
_start:
{
lean_object* v_nsPublic_939_; lean_object* v_nsPrivate_940_; uint64_t v___y_942_; 
v_nsPublic_939_ = lean_ctor_get(v_k_937_, 4);
v_nsPrivate_940_ = lean_ctor_get(v_k_937_, 5);
if (lean_obj_tag(v_n_938_) == 0)
{
uint64_t v___x_950_; 
v___x_950_ = 1723ULL;
v___y_942_ = v___x_950_;
goto v___jp_941_;
}
else
{
uint64_t v_hash_951_; 
v_hash_951_ = lean_ctor_get_uint64(v_n_938_, sizeof(void*)*2);
v___y_942_ = v_hash_951_;
goto v___jp_941_;
}
v___jp_941_:
{
uint8_t v___x_943_; 
v___x_943_ = l_Lean_ModuleUsage_hasKey(v_nsPublic_939_, v___y_942_);
if (v___x_943_ == 0)
{
uint8_t v___x_944_; 
v___x_944_ = l_Lean_ModuleUsage_hasKey(v_nsPrivate_940_, v___y_942_);
if (v___x_944_ == 0)
{
lean_object* v___x_945_; 
v___x_945_ = lean_obj_once(&l_Lean_ModuleUsage_Keys_nsAnswer_x3f___closed__0, &l_Lean_ModuleUsage_Keys_nsAnswer_x3f___closed__0_once, _init_l_Lean_ModuleUsage_Keys_nsAnswer_x3f___closed__0);
return v___x_945_;
}
else
{
lean_object* v___x_946_; 
v___x_946_ = lean_obj_once(&l_Lean_ModuleUsage_Keys_nsAnswer_x3f___closed__2, &l_Lean_ModuleUsage_Keys_nsAnswer_x3f___closed__2_once, _init_l_Lean_ModuleUsage_Keys_nsAnswer_x3f___closed__2);
return v___x_946_;
}
}
else
{
uint8_t v___x_947_; 
v___x_947_ = l_Lean_ModuleUsage_hasKey(v_nsPrivate_940_, v___y_942_);
if (v___x_947_ == 0)
{
lean_object* v___x_948_; 
v___x_948_ = lean_obj_once(&l_Lean_ModuleUsage_Keys_nsAnswer_x3f___closed__4, &l_Lean_ModuleUsage_Keys_nsAnswer_x3f___closed__4_once, _init_l_Lean_ModuleUsage_Keys_nsAnswer_x3f___closed__4);
return v___x_948_;
}
else
{
lean_object* v___x_949_; 
v___x_949_ = lean_box(0);
return v___x_949_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Keys_nsAnswer_x3f___boxed(lean_object* v_k_952_, lean_object* v_n_953_){
_start:
{
lean_object* v_res_954_; 
v_res_954_ = l_Lean_ModuleUsage_Keys_nsAnswer_x3f(v_k_952_, v_n_953_);
lean_dec(v_n_953_);
lean_dec_ref(v_k_952_);
return v_res_954_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_ModuleUsage_Keys_searchedMaps_spec__0_spec__0(lean_object* v_a_955_, lean_object* v_as_956_, size_t v_i_957_, size_t v_stop_958_){
_start:
{
uint8_t v___x_959_; 
v___x_959_ = lean_usize_dec_eq(v_i_957_, v_stop_958_);
if (v___x_959_ == 0)
{
lean_object* v___x_960_; uint8_t v___x_961_; 
v___x_960_ = lean_array_uget_borrowed(v_as_956_, v_i_957_);
v___x_961_ = lean_name_eq(v_a_955_, v___x_960_);
if (v___x_961_ == 0)
{
size_t v___x_962_; size_t v___x_963_; 
v___x_962_ = ((size_t)1ULL);
v___x_963_ = lean_usize_add(v_i_957_, v___x_962_);
v_i_957_ = v___x_963_;
goto _start;
}
else
{
return v___x_961_;
}
}
else
{
uint8_t v___x_965_; 
v___x_965_ = 0;
return v___x_965_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_ModuleUsage_Keys_searchedMaps_spec__0_spec__0___boxed(lean_object* v_a_966_, lean_object* v_as_967_, lean_object* v_i_968_, lean_object* v_stop_969_){
_start:
{
size_t v_i_boxed_970_; size_t v_stop_boxed_971_; uint8_t v_res_972_; lean_object* v_r_973_; 
v_i_boxed_970_ = lean_unbox_usize(v_i_968_);
lean_dec(v_i_968_);
v_stop_boxed_971_ = lean_unbox_usize(v_stop_969_);
lean_dec(v_stop_969_);
v_res_972_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_ModuleUsage_Keys_searchedMaps_spec__0_spec__0(v_a_966_, v_as_967_, v_i_boxed_970_, v_stop_boxed_971_);
lean_dec_ref(v_as_967_);
lean_dec(v_a_966_);
v_r_973_ = lean_box(v_res_972_);
return v_r_973_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_ModuleUsage_Keys_searchedMaps_spec__0(lean_object* v_as_974_, lean_object* v_a_975_){
_start:
{
lean_object* v___x_976_; lean_object* v___x_977_; uint8_t v___x_978_; 
v___x_976_ = lean_unsigned_to_nat(0u);
v___x_977_ = lean_array_get_size(v_as_974_);
v___x_978_ = lean_nat_dec_lt(v___x_976_, v___x_977_);
if (v___x_978_ == 0)
{
return v___x_978_;
}
else
{
size_t v___x_979_; size_t v___x_980_; uint8_t v___x_981_; 
v___x_979_ = ((size_t)0ULL);
v___x_980_ = lean_usize_of_nat(v___x_977_);
v___x_981_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_ModuleUsage_Keys_searchedMaps_spec__0_spec__0(v_a_975_, v_as_974_, v___x_979_, v___x_980_);
return v___x_981_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_ModuleUsage_Keys_searchedMaps_spec__0___boxed(lean_object* v_as_982_, lean_object* v_a_983_){
_start:
{
uint8_t v_res_984_; lean_object* v_r_985_; 
v_res_984_ = l_Array_contains___at___00Lean_ModuleUsage_Keys_searchedMaps_spec__0(v_as_982_, v_a_983_);
lean_dec(v_a_983_);
lean_dec_ref(v_as_982_);
v_r_985_ = lean_box(v_res_984_);
return v_r_985_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Keys_searchedMaps_spec__1(lean_object* v_as_986_, size_t v_i_987_, size_t v_stop_988_){
_start:
{
uint8_t v___x_989_; 
v___x_989_ = lean_usize_dec_eq(v_i_987_, v_stop_988_);
if (v___x_989_ == 0)
{
lean_object* v___x_990_; uint8_t v_field_991_; uint8_t v___x_992_; uint8_t v___x_993_; uint8_t v___x_994_; 
v___x_990_ = lean_array_uget_borrowed(v_as_986_, v_i_987_);
v_field_991_ = lean_ctor_get_uint8(v___x_990_, sizeof(void*)*1 + 1);
v___x_992_ = 1;
v___x_993_ = 11;
v___x_994_ = l_Lean_ModuleUsage_instBEqField_beq(v_field_991_, v___x_993_);
if (v___x_994_ == 0)
{
uint8_t v___x_995_; uint8_t v___x_996_; 
v___x_995_ = 12;
v___x_996_ = l_Lean_ModuleUsage_instBEqField_beq(v_field_991_, v___x_995_);
if (v___x_996_ == 0)
{
size_t v___x_997_; size_t v___x_998_; 
v___x_997_ = ((size_t)1ULL);
v___x_998_ = lean_usize_add(v_i_987_, v___x_997_);
v_i_987_ = v___x_998_;
goto _start;
}
else
{
return v___x_992_;
}
}
else
{
return v___x_992_;
}
}
else
{
uint8_t v___x_1000_; 
v___x_1000_ = 0;
return v___x_1000_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Keys_searchedMaps_spec__1___boxed(lean_object* v_as_1001_, lean_object* v_i_1002_, lean_object* v_stop_1003_){
_start:
{
size_t v_i_boxed_1004_; size_t v_stop_boxed_1005_; uint8_t v_res_1006_; lean_object* v_r_1007_; 
v_i_boxed_1004_ = lean_unbox_usize(v_i_1002_);
lean_dec(v_i_1002_);
v_stop_boxed_1005_ = lean_unbox_usize(v_stop_1003_);
lean_dec(v_stop_1003_);
v_res_1006_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Keys_searchedMaps_spec__1(v_as_1001_, v_i_boxed_1004_, v_stop_boxed_1005_);
lean_dec_ref(v_as_1001_);
v_r_1007_ = lean_box(v_res_1006_);
return v_r_1007_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Keys_searchedMaps_spec__2(lean_object* v_as_1008_, size_t v_i_1009_, size_t v_stop_1010_, lean_object* v_b_1011_){
_start:
{
lean_object* v___y_1013_; uint8_t v___x_1017_; 
v___x_1017_ = lean_usize_dec_eq(v_i_1009_, v_stop_1010_);
if (v___x_1017_ == 0)
{
lean_object* v___x_1018_; lean_object* v_shapes_1019_; lean_object* v_ext_1020_; uint8_t v___x_1021_; 
v___x_1018_ = lean_array_uget_borrowed(v_as_1008_, v_i_1009_);
v_shapes_1019_ = lean_ctor_get(v___x_1018_, 0);
v_ext_1020_ = lean_ctor_get(v___x_1018_, 1);
v___x_1021_ = l_Array_contains___at___00Lean_ModuleUsage_Keys_searchedMaps_spec__0(v_b_1011_, v_ext_1020_);
if (v___x_1021_ == 0)
{
lean_object* v___x_1022_; lean_object* v___x_1023_; uint8_t v___x_1024_; 
v___x_1022_ = lean_unsigned_to_nat(0u);
v___x_1023_ = lean_array_get_size(v_shapes_1019_);
v___x_1024_ = lean_nat_dec_lt(v___x_1022_, v___x_1023_);
if (v___x_1024_ == 0)
{
v___y_1013_ = v_b_1011_;
goto v___jp_1012_;
}
else
{
if (v___x_1024_ == 0)
{
v___y_1013_ = v_b_1011_;
goto v___jp_1012_;
}
else
{
size_t v___x_1025_; size_t v___x_1026_; uint8_t v___x_1027_; 
v___x_1025_ = ((size_t)0ULL);
v___x_1026_ = lean_usize_of_nat(v___x_1023_);
v___x_1027_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_Keys_searchedMaps_spec__1(v_shapes_1019_, v___x_1025_, v___x_1026_);
if (v___x_1027_ == 0)
{
v___y_1013_ = v_b_1011_;
goto v___jp_1012_;
}
else
{
lean_object* v___x_1028_; 
lean_inc(v_ext_1020_);
v___x_1028_ = lean_array_push(v_b_1011_, v_ext_1020_);
v___y_1013_ = v___x_1028_;
goto v___jp_1012_;
}
}
}
}
else
{
v___y_1013_ = v_b_1011_;
goto v___jp_1012_;
}
}
else
{
return v_b_1011_;
}
v___jp_1012_:
{
size_t v___x_1014_; size_t v___x_1015_; 
v___x_1014_ = ((size_t)1ULL);
v___x_1015_ = lean_usize_add(v_i_1009_, v___x_1014_);
v_i_1009_ = v___x_1015_;
v_b_1011_ = v___y_1013_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Keys_searchedMaps_spec__2___boxed(lean_object* v_as_1029_, lean_object* v_i_1030_, lean_object* v_stop_1031_, lean_object* v_b_1032_){
_start:
{
size_t v_i_boxed_1033_; size_t v_stop_boxed_1034_; lean_object* v_res_1035_; 
v_i_boxed_1033_ = lean_unbox_usize(v_i_1030_);
lean_dec(v_i_1030_);
v_stop_boxed_1034_ = lean_unbox_usize(v_stop_1031_);
lean_dec(v_stop_1031_);
v_res_1035_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Keys_searchedMaps_spec__2(v_as_1029_, v_i_boxed_1033_, v_stop_boxed_1034_, v_b_1032_);
lean_dec_ref(v_as_1029_);
return v_res_1035_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Keys_searchedMaps(lean_object* v_k_1038_){
_start:
{
lean_object* v_sections_1039_; lean_object* v___x_1040_; lean_object* v___x_1041_; lean_object* v___x_1042_; uint8_t v___x_1043_; 
v_sections_1039_ = lean_ctor_get(v_k_1038_, 6);
v___x_1040_ = lean_unsigned_to_nat(0u);
v___x_1041_ = ((lean_object*)(l_Lean_ModuleUsage_Keys_searchedMaps___closed__0));
v___x_1042_ = lean_array_get_size(v_sections_1039_);
v___x_1043_ = lean_nat_dec_lt(v___x_1040_, v___x_1042_);
if (v___x_1043_ == 0)
{
return v___x_1041_;
}
else
{
size_t v___x_1044_; size_t v___x_1045_; lean_object* v___x_1046_; 
v___x_1044_ = ((size_t)0ULL);
v___x_1045_ = lean_usize_of_nat(v___x_1042_);
v___x_1046_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Keys_searchedMaps_spec__2(v_sections_1039_, v___x_1044_, v___x_1045_, v___x_1041_);
return v___x_1046_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Keys_searchedMaps___boxed(lean_object* v_k_1047_){
_start:
{
lean_object* v_res_1048_; 
v_res_1048_ = l_Lean_ModuleUsage_Keys_searchedMaps(v_k_1047_);
lean_dec_ref(v_k_1047_);
return v_res_1048_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Keys_version(void){
_start:
{
lean_object* v___x_1049_; 
v___x_1049_ = lean_unsigned_to_nat(1u);
return v___x_1049_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Keys_magic___closed__1(void){
_start:
{
lean_object* v___x_1051_; lean_object* v___x_1052_; 
v___x_1051_ = ((lean_object*)(l_Lean_ModuleUsage_Keys_magic___closed__0));
v___x_1052_ = lean_string_to_utf8(v___x_1051_);
return v___x_1052_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Keys_magic(void){
_start:
{
lean_object* v___x_1053_; 
v___x_1053_ = lean_obj_once(&l_Lean_ModuleUsage_Keys_magic___closed__1, &l_Lean_ModuleUsage_Keys_magic___closed__1_once, _init_l_Lean_ModuleUsage_Keys_magic___closed__1);
return v___x_1053_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Keys_encode_spec__0(lean_object* v_as_1054_, size_t v_i_1055_, size_t v_stop_1056_, lean_object* v_b_1057_){
_start:
{
uint8_t v___x_1058_; 
v___x_1058_ = lean_usize_dec_eq(v_i_1055_, v_stop_1056_);
if (v___x_1058_ == 0)
{
lean_object* v___x_1059_; lean_object* v_fst_1060_; lean_object* v_snd_1061_; uint8_t v___x_1062_; uint8_t v___x_1063_; lean_object* v___x_1064_; lean_object* v___x_1065_; size_t v___x_1066_; size_t v___x_1067_; 
v___x_1059_ = lean_array_uget_borrowed(v_as_1054_, v_i_1055_);
v_fst_1060_ = lean_ctor_get(v___x_1059_, 0);
v_snd_1061_ = lean_ctor_get(v___x_1059_, 1);
v___x_1062_ = lean_unbox(v_fst_1060_);
v___x_1063_ = l_Lean_ModuleUsage_TraceFlag_tag(v___x_1062_);
v___x_1064_ = lean_byte_array_push(v_b_1057_, v___x_1063_);
lean_inc(v_snd_1061_);
v___x_1065_ = l_Lean_ModuleUsage_Enc_str(v___x_1064_, v_snd_1061_);
v___x_1066_ = ((size_t)1ULL);
v___x_1067_ = lean_usize_add(v_i_1055_, v___x_1066_);
v_i_1055_ = v___x_1067_;
v_b_1057_ = v___x_1065_;
goto _start;
}
else
{
return v_b_1057_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Keys_encode_spec__0___boxed(lean_object* v_as_1069_, lean_object* v_i_1070_, lean_object* v_stop_1071_, lean_object* v_b_1072_){
_start:
{
size_t v_i_boxed_1073_; size_t v_stop_boxed_1074_; lean_object* v_res_1075_; 
v_i_boxed_1073_ = lean_unbox_usize(v_i_1070_);
lean_dec(v_i_1070_);
v_stop_boxed_1074_ = lean_unbox_usize(v_stop_1071_);
lean_dec(v_stop_1071_);
v_res_1075_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Keys_encode_spec__0(v_as_1069_, v_i_boxed_1073_, v_stop_boxed_1074_, v_b_1072_);
lean_dec_ref(v_as_1069_);
return v_res_1075_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Keys_encode_spec__1(lean_object* v_as_1076_, size_t v_i_1077_, size_t v_stop_1078_, lean_object* v_b_1079_){
_start:
{
uint8_t v___x_1080_; 
v___x_1080_ = lean_usize_dec_eq(v_i_1077_, v_stop_1078_);
if (v___x_1080_ == 0)
{
lean_object* v___x_1081_; uint8_t v_kind_1082_; uint8_t v_field_1083_; uint8_t v_selector_1084_; lean_object* v_suffix_1085_; uint8_t v___x_1086_; lean_object* v___x_1087_; uint8_t v___x_1088_; lean_object* v___x_1089_; uint8_t v___x_1090_; lean_object* v___x_1091_; lean_object* v___x_1092_; size_t v___x_1093_; size_t v___x_1094_; 
v___x_1081_ = lean_array_uget_borrowed(v_as_1076_, v_i_1077_);
v_kind_1082_ = lean_ctor_get_uint8(v___x_1081_, sizeof(void*)*1);
v_field_1083_ = lean_ctor_get_uint8(v___x_1081_, sizeof(void*)*1 + 1);
v_selector_1084_ = lean_ctor_get_uint8(v___x_1081_, sizeof(void*)*1 + 2);
v_suffix_1085_ = lean_ctor_get(v___x_1081_, 0);
v___x_1086_ = l_Lean_ModuleUsage_QKind_tag(v_kind_1082_);
v___x_1087_ = lean_byte_array_push(v_b_1079_, v___x_1086_);
v___x_1088_ = l_Lean_ModuleUsage_Field_tag(v_field_1083_);
v___x_1089_ = lean_byte_array_push(v___x_1087_, v___x_1088_);
v___x_1090_ = l_Lean_ModuleUsage_Selector_tag(v_selector_1084_);
v___x_1091_ = lean_byte_array_push(v___x_1089_, v___x_1090_);
lean_inc_ref(v_suffix_1085_);
v___x_1092_ = l_Lean_ModuleUsage_Enc_str(v___x_1091_, v_suffix_1085_);
v___x_1093_ = ((size_t)1ULL);
v___x_1094_ = lean_usize_add(v_i_1077_, v___x_1093_);
v_i_1077_ = v___x_1094_;
v_b_1079_ = v___x_1092_;
goto _start;
}
else
{
return v_b_1079_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Keys_encode_spec__1___boxed(lean_object* v_as_1096_, lean_object* v_i_1097_, lean_object* v_stop_1098_, lean_object* v_b_1099_){
_start:
{
size_t v_i_boxed_1100_; size_t v_stop_boxed_1101_; lean_object* v_res_1102_; 
v_i_boxed_1100_ = lean_unbox_usize(v_i_1097_);
lean_dec(v_i_1097_);
v_stop_boxed_1101_ = lean_unbox_usize(v_stop_1098_);
lean_dec(v_stop_1098_);
v_res_1102_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Keys_encode_spec__1(v_as_1096_, v_i_boxed_1100_, v_stop_boxed_1101_, v_b_1099_);
lean_dec_ref(v_as_1096_);
return v_res_1102_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Keys_encode_spec__2(lean_object* v_as_1103_, size_t v_i_1104_, size_t v_stop_1105_, lean_object* v_b_1106_){
_start:
{
uint8_t v___x_1107_; 
v___x_1107_ = lean_usize_dec_eq(v_i_1104_, v_stop_1105_);
if (v___x_1107_ == 0)
{
lean_object* v___x_1108_; lean_object* v_shapes_1109_; lean_object* v_ext_1110_; lean_object* v_keys_1111_; lean_object* v___y_1113_; lean_object* v___x_1119_; lean_object* v___x_1120_; lean_object* v___x_1121_; uint8_t v___x_1122_; 
v___x_1108_ = lean_array_uget_borrowed(v_as_1103_, v_i_1104_);
v_shapes_1109_ = lean_ctor_get(v___x_1108_, 0);
v_ext_1110_ = lean_ctor_get(v___x_1108_, 1);
v_keys_1111_ = lean_ctor_get(v___x_1108_, 2);
v___x_1119_ = lean_array_get_size(v_shapes_1109_);
v___x_1120_ = l_Lean_ModuleUsage_Enc_uvar(v_b_1106_, v___x_1119_);
v___x_1121_ = lean_unsigned_to_nat(0u);
v___x_1122_ = lean_nat_dec_lt(v___x_1121_, v___x_1119_);
if (v___x_1122_ == 0)
{
v___y_1113_ = v___x_1120_;
goto v___jp_1112_;
}
else
{
size_t v___x_1123_; size_t v___x_1124_; lean_object* v___x_1125_; 
v___x_1123_ = ((size_t)0ULL);
v___x_1124_ = lean_usize_of_nat(v___x_1119_);
v___x_1125_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Keys_encode_spec__1(v_shapes_1109_, v___x_1123_, v___x_1124_, v___x_1120_);
v___y_1113_ = v___x_1125_;
goto v___jp_1112_;
}
v___jp_1112_:
{
lean_object* v___x_1114_; lean_object* v___x_1115_; size_t v___x_1116_; size_t v___x_1117_; 
lean_inc(v_ext_1110_);
v___x_1114_ = l_Lean_ModuleUsage_Enc_name(v___y_1113_, v_ext_1110_);
v___x_1115_ = l_Lean_ModuleUsage_Enc_bytes(v___x_1114_, v_keys_1111_);
v___x_1116_ = ((size_t)1ULL);
v___x_1117_ = lean_usize_add(v_i_1104_, v___x_1116_);
v_i_1104_ = v___x_1117_;
v_b_1106_ = v___x_1115_;
goto _start;
}
}
else
{
return v_b_1106_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Keys_encode_spec__2___boxed(lean_object* v_as_1126_, lean_object* v_i_1127_, lean_object* v_stop_1128_, lean_object* v_b_1129_){
_start:
{
size_t v_i_boxed_1130_; size_t v_stop_boxed_1131_; lean_object* v_res_1132_; 
v_i_boxed_1130_ = lean_unbox_usize(v_i_1127_);
lean_dec(v_i_1127_);
v_stop_boxed_1131_ = lean_unbox_usize(v_stop_1128_);
lean_dec(v_stop_1128_);
v_res_1132_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Keys_encode_spec__2(v_as_1126_, v_i_boxed_1130_, v_stop_boxed_1131_, v_b_1129_);
lean_dec_ref(v_as_1126_);
return v_res_1132_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Keys_encode___closed__0(void){
_start:
{
lean_object* v___x_1133_; lean_object* v___x_1134_; lean_object* v___x_1135_; 
v___x_1133_ = lean_unsigned_to_nat(1u);
v___x_1134_ = l_Lean_ModuleUsage_Keys_magic;
v___x_1135_ = l_Lean_ModuleUsage_Enc_uvar(v___x_1134_, v___x_1133_);
return v___x_1135_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Keys_encode___closed__1(void){
_start:
{
lean_object* v___x_1136_; lean_object* v___x_1137_; 
v___x_1136_ = lean_obj_once(&l_Lean_ModuleUsage_Keys_encode___closed__0, &l_Lean_ModuleUsage_Keys_encode___closed__0_once, _init_l_Lean_ModuleUsage_Keys_encode___closed__0);
v___x_1137_ = lean_byte_array_size(v___x_1136_);
return v___x_1137_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Keys_encode(lean_object* v_k_1139_){
_start:
{
lean_object* v___y_1141_; lean_object* v___y_1142_; lean_object* v_module_1148_; lean_object* v_identity_1149_; lean_object* v_runtimeDigest_1150_; uint8_t v_searchFree_1151_; lean_object* v_flags_1152_; lean_object* v_nsPublic_1153_; lean_object* v_nsPrivate_1154_; lean_object* v_sections_1155_; lean_object* v___y_1157_; lean_object* v___x_1176_; lean_object* v___x_1177_; lean_object* v___x_1178_; lean_object* v___x_1179_; lean_object* v___x_1180_; lean_object* v___x_1181_; uint8_t v___x_1182_; 
v_module_1148_ = lean_ctor_get(v_k_1139_, 0);
lean_inc(v_module_1148_);
v_identity_1149_ = lean_ctor_get(v_k_1139_, 1);
lean_inc_ref(v_identity_1149_);
v_runtimeDigest_1150_ = lean_ctor_get(v_k_1139_, 2);
lean_inc(v_runtimeDigest_1150_);
v_searchFree_1151_ = lean_ctor_get_uint8(v_k_1139_, sizeof(void*)*7);
v_flags_1152_ = lean_ctor_get(v_k_1139_, 3);
lean_inc_ref(v_flags_1152_);
v_nsPublic_1153_ = lean_ctor_get(v_k_1139_, 4);
lean_inc_ref(v_nsPublic_1153_);
v_nsPrivate_1154_ = lean_ctor_get(v_k_1139_, 5);
lean_inc_ref(v_nsPrivate_1154_);
v_sections_1155_ = lean_ctor_get(v_k_1139_, 6);
lean_inc_ref(v_sections_1155_);
lean_dec_ref(v_k_1139_);
v___x_1176_ = lean_obj_once(&l_Lean_ModuleUsage_keyBytes___closed__0, &l_Lean_ModuleUsage_keyBytes___closed__0_once, _init_l_Lean_ModuleUsage_keyBytes___closed__0);
v___x_1177_ = l_Lean_ModuleUsage_Enc_bytes(v___x_1176_, v_nsPublic_1153_);
lean_dec_ref(v_nsPublic_1153_);
v___x_1178_ = l_Lean_ModuleUsage_Enc_bytes(v___x_1177_, v_nsPrivate_1154_);
lean_dec_ref(v_nsPrivate_1154_);
v___x_1179_ = lean_array_get_size(v_sections_1155_);
v___x_1180_ = l_Lean_ModuleUsage_Enc_uvar(v___x_1178_, v___x_1179_);
v___x_1181_ = lean_unsigned_to_nat(0u);
v___x_1182_ = lean_nat_dec_lt(v___x_1181_, v___x_1179_);
if (v___x_1182_ == 0)
{
lean_dec_ref(v_sections_1155_);
v___y_1157_ = v___x_1180_;
goto v___jp_1156_;
}
else
{
size_t v___x_1183_; size_t v___x_1184_; lean_object* v___x_1185_; 
v___x_1183_ = ((size_t)0ULL);
v___x_1184_ = lean_usize_of_nat(v___x_1179_);
v___x_1185_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Keys_encode_spec__2(v_sections_1155_, v___x_1183_, v___x_1184_, v___x_1180_);
lean_dec_ref(v_sections_1155_);
v___y_1157_ = v___x_1185_;
goto v___jp_1156_;
}
v___jp_1140_:
{
lean_object* v___x_1143_; lean_object* v___x_1144_; lean_object* v___x_1145_; uint8_t v___x_1146_; lean_object* v___x_1147_; 
v___x_1143_ = lean_unsigned_to_nat(0u);
v___x_1144_ = lean_byte_array_size(v___y_1142_);
v___x_1145_ = lean_byte_array_size(v___y_1141_);
v___x_1146_ = 0;
v___x_1147_ = lean_byte_array_copy_slice(v___y_1141_, v___x_1143_, v___y_1142_, v___x_1144_, v___x_1145_, v___x_1146_);
lean_dec_ref(v___y_1141_);
return v___x_1147_;
}
v___jp_1156_:
{
lean_object* v___x_1158_; lean_object* v___x_1159_; lean_object* v___x_1160_; lean_object* v___x_1161_; lean_object* v___x_1162_; uint8_t v___x_1163_; lean_object* v_e_1164_; lean_object* v___x_1165_; lean_object* v___x_1166_; lean_object* v___x_1167_; lean_object* v___x_1168_; lean_object* v___x_1169_; lean_object* v___x_1170_; lean_object* v___x_1171_; uint8_t v___x_1172_; 
v___x_1158_ = lean_obj_once(&l_Lean_ModuleUsage_Keys_encode___closed__0, &l_Lean_ModuleUsage_Keys_encode___closed__0_once, _init_l_Lean_ModuleUsage_Keys_encode___closed__0);
v___x_1159_ = lean_obj_once(&l_Lean_ModuleUsage_Keys_encode___closed__1, &l_Lean_ModuleUsage_Keys_encode___closed__1_once, _init_l_Lean_ModuleUsage_Keys_encode___closed__1);
v___x_1160_ = lean_usage_sha256(v___y_1157_);
v___x_1161_ = lean_unsigned_to_nat(0u);
v___x_1162_ = lean_byte_array_size(v___x_1160_);
v___x_1163_ = 0;
v_e_1164_ = lean_byte_array_copy_slice(v___x_1160_, v___x_1161_, v___x_1158_, v___x_1159_, v___x_1162_, v___x_1163_);
lean_dec_ref(v___x_1160_);
v___x_1165_ = l_Lean_ModuleUsage_Enc_name(v_e_1164_, v_module_1148_);
v___x_1166_ = l_Lean_ModuleUsage_Enc_bytes(v___x_1165_, v_identity_1149_);
lean_dec_ref(v_identity_1149_);
v___x_1167_ = ((lean_object*)(l_Lean_ModuleUsage_Keys_encode___closed__2));
v___x_1168_ = l_Lean_ModuleUsage_Enc_opt___redArg(v___x_1166_, v_runtimeDigest_1150_, v___x_1167_);
v___x_1169_ = l_Lean_ModuleUsage_Enc_bool(v___x_1168_, v_searchFree_1151_);
v___x_1170_ = lean_array_get_size(v_flags_1152_);
v___x_1171_ = l_Lean_ModuleUsage_Enc_uvar(v___x_1169_, v___x_1170_);
v___x_1172_ = lean_nat_dec_lt(v___x_1161_, v___x_1170_);
if (v___x_1172_ == 0)
{
lean_dec_ref(v_flags_1152_);
v___y_1141_ = v___y_1157_;
v___y_1142_ = v___x_1171_;
goto v___jp_1140_;
}
else
{
size_t v___x_1173_; size_t v___x_1174_; lean_object* v___x_1175_; 
v___x_1173_ = ((size_t)0ULL);
v___x_1174_ = lean_usize_of_nat(v___x_1170_);
v___x_1175_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Keys_encode_spec__0(v_flags_1152_, v___x_1173_, v___x_1174_, v___x_1171_);
lean_dec_ref(v_flags_1152_);
v___y_1141_ = v___y_1157_;
v___y_1142_ = v___x_1175_;
goto v___jp_1140_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_tagged___redArg(lean_object* v_of_x3f_1188_, lean_object* v_what_1189_, lean_object* v_a_1190_, lean_object* v_a_1191_){
_start:
{
lean_object* v___x_1192_; 
v___x_1192_ = l_Lean_ModuleUsage_Dec_u8(v_a_1190_, v_a_1191_);
if (lean_obj_tag(v___x_1192_) == 0)
{
lean_object* v_a_1193_; lean_object* v___x_1195_; uint8_t v_isShared_1196_; uint8_t v_isSharedCheck_1200_; 
lean_dec_ref(v_of_x3f_1188_);
v_a_1193_ = lean_ctor_get(v___x_1192_, 0);
v_isSharedCheck_1200_ = !lean_is_exclusive(v___x_1192_);
if (v_isSharedCheck_1200_ == 0)
{
v___x_1195_ = v___x_1192_;
v_isShared_1196_ = v_isSharedCheck_1200_;
goto v_resetjp_1194_;
}
else
{
lean_inc(v_a_1193_);
lean_dec(v___x_1192_);
v___x_1195_ = lean_box(0);
v_isShared_1196_ = v_isSharedCheck_1200_;
goto v_resetjp_1194_;
}
v_resetjp_1194_:
{
lean_object* v___x_1198_; 
if (v_isShared_1196_ == 0)
{
v___x_1198_ = v___x_1195_;
goto v_reusejp_1197_;
}
else
{
lean_object* v_reuseFailAlloc_1199_; 
v_reuseFailAlloc_1199_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1199_, 0, v_a_1193_);
v___x_1198_ = v_reuseFailAlloc_1199_;
goto v_reusejp_1197_;
}
v_reusejp_1197_:
{
return v___x_1198_;
}
}
}
else
{
lean_object* v_a_1201_; lean_object* v___x_1203_; uint8_t v_isShared_1204_; uint8_t v_isSharedCheck_1230_; 
v_a_1201_ = lean_ctor_get(v___x_1192_, 0);
v_isSharedCheck_1230_ = !lean_is_exclusive(v___x_1192_);
if (v_isSharedCheck_1230_ == 0)
{
v___x_1203_ = v___x_1192_;
v_isShared_1204_ = v_isSharedCheck_1230_;
goto v_resetjp_1202_;
}
else
{
lean_inc(v_a_1201_);
lean_dec(v___x_1192_);
v___x_1203_ = lean_box(0);
v_isShared_1204_ = v_isSharedCheck_1230_;
goto v_resetjp_1202_;
}
v_resetjp_1202_:
{
lean_object* v_fst_1205_; lean_object* v_snd_1206_; lean_object* v___x_1208_; uint8_t v_isShared_1209_; uint8_t v_isSharedCheck_1229_; 
v_fst_1205_ = lean_ctor_get(v_a_1201_, 0);
v_snd_1206_ = lean_ctor_get(v_a_1201_, 1);
v_isSharedCheck_1229_ = !lean_is_exclusive(v_a_1201_);
if (v_isSharedCheck_1229_ == 0)
{
v___x_1208_ = v_a_1201_;
v_isShared_1209_ = v_isSharedCheck_1229_;
goto v_resetjp_1207_;
}
else
{
lean_inc(v_snd_1206_);
lean_inc(v_fst_1205_);
lean_dec(v_a_1201_);
v___x_1208_ = lean_box(0);
v_isShared_1209_ = v_isSharedCheck_1229_;
goto v_resetjp_1207_;
}
v_resetjp_1207_:
{
lean_object* v___x_1210_; 
lean_inc(v_fst_1205_);
v___x_1210_ = lean_apply_1(v_of_x3f_1188_, v_fst_1205_);
if (lean_obj_tag(v___x_1210_) == 1)
{
lean_object* v_val_1211_; lean_object* v___x_1213_; 
lean_dec(v_fst_1205_);
v_val_1211_ = lean_ctor_get(v___x_1210_, 0);
lean_inc(v_val_1211_);
lean_dec_ref_known(v___x_1210_, 1);
if (v_isShared_1209_ == 0)
{
lean_ctor_set(v___x_1208_, 0, v_val_1211_);
v___x_1213_ = v___x_1208_;
goto v_reusejp_1212_;
}
else
{
lean_object* v_reuseFailAlloc_1217_; 
v_reuseFailAlloc_1217_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1217_, 0, v_val_1211_);
lean_ctor_set(v_reuseFailAlloc_1217_, 1, v_snd_1206_);
v___x_1213_ = v_reuseFailAlloc_1217_;
goto v_reusejp_1212_;
}
v_reusejp_1212_:
{
lean_object* v___x_1215_; 
if (v_isShared_1204_ == 0)
{
lean_ctor_set(v___x_1203_, 0, v___x_1213_);
v___x_1215_ = v___x_1203_;
goto v_reusejp_1214_;
}
else
{
lean_object* v_reuseFailAlloc_1216_; 
v_reuseFailAlloc_1216_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1216_, 0, v___x_1213_);
v___x_1215_ = v_reuseFailAlloc_1216_;
goto v_reusejp_1214_;
}
v_reusejp_1214_:
{
return v___x_1215_;
}
}
}
else
{
lean_object* v___x_1218_; lean_object* v___x_1219_; lean_object* v___x_1220_; lean_object* v___x_1221_; uint8_t v___x_1222_; lean_object* v___x_1223_; lean_object* v___x_1224_; lean_object* v___x_1225_; lean_object* v___x_1227_; 
lean_dec(v___x_1210_);
lean_del_object(v___x_1208_);
lean_dec(v_snd_1206_);
v___x_1218_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_tagged___redArg___closed__0));
v___x_1219_ = lean_string_append(v___x_1218_, v_what_1189_);
v___x_1220_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_tagged___redArg___closed__1));
v___x_1221_ = lean_string_append(v___x_1219_, v___x_1220_);
v___x_1222_ = lean_unbox(v_fst_1205_);
lean_dec(v_fst_1205_);
v___x_1223_ = lean_uint8_to_nat(v___x_1222_);
v___x_1224_ = l_Nat_reprFast(v___x_1223_);
v___x_1225_ = lean_string_append(v___x_1221_, v___x_1224_);
lean_dec_ref(v___x_1224_);
if (v_isShared_1204_ == 0)
{
lean_ctor_set_tag(v___x_1203_, 0);
lean_ctor_set(v___x_1203_, 0, v___x_1225_);
v___x_1227_ = v___x_1203_;
goto v_reusejp_1226_;
}
else
{
lean_object* v_reuseFailAlloc_1228_; 
v_reuseFailAlloc_1228_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1228_, 0, v___x_1225_);
v___x_1227_ = v_reuseFailAlloc_1228_;
goto v_reusejp_1226_;
}
v_reusejp_1226_:
{
return v___x_1227_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_tagged___redArg___boxed(lean_object* v_of_x3f_1231_, lean_object* v_what_1232_, lean_object* v_a_1233_, lean_object* v_a_1234_){
_start:
{
lean_object* v_res_1235_; 
v_res_1235_ = l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_tagged___redArg(v_of_x3f_1231_, v_what_1232_, v_a_1233_, v_a_1234_);
lean_dec(v_a_1234_);
lean_dec_ref(v_a_1233_);
lean_dec_ref(v_what_1232_);
return v_res_1235_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_tagged(lean_object* v_00_u03b1_1236_, lean_object* v_of_x3f_1237_, lean_object* v_what_1238_, lean_object* v_a_1239_, lean_object* v_a_1240_){
_start:
{
lean_object* v___x_1241_; 
v___x_1241_ = l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_tagged___redArg(v_of_x3f_1237_, v_what_1238_, v_a_1239_, v_a_1240_);
return v___x_1241_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_tagged___boxed(lean_object* v_00_u03b1_1242_, lean_object* v_of_x3f_1243_, lean_object* v_what_1244_, lean_object* v_a_1245_, lean_object* v_a_1246_){
_start:
{
lean_object* v_res_1247_; 
v_res_1247_ = l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_tagged(v_00_u03b1_1242_, v_of_x3f_1243_, v_what_1244_, v_a_1245_, v_a_1246_);
lean_dec(v_a_1246_);
lean_dec_ref(v_a_1245_);
lean_dec_ref(v_what_1244_);
return v_res_1247_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_keys_spec__0___redArg(lean_object* v_fst_1249_, lean_object* v_what_1250_, lean_object* v_range_1251_, lean_object* v_b_1252_, lean_object* v_i_1253_, lean_object* v___y_1254_){
_start:
{
lean_object* v_stop_1255_; lean_object* v_step_1256_; uint8_t v___x_1257_; 
v_stop_1255_ = lean_ctor_get(v_range_1251_, 1);
v_step_1256_ = lean_ctor_get(v_range_1251_, 2);
v___x_1257_ = lean_nat_dec_lt(v_i_1253_, v_stop_1255_);
if (v___x_1257_ == 0)
{
lean_object* v___x_1258_; lean_object* v___x_1259_; 
lean_dec(v_i_1253_);
lean_dec_ref(v_what_1250_);
v___x_1258_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1258_, 0, v_b_1252_);
lean_ctor_set(v___x_1258_, 1, v___y_1254_);
v___x_1259_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1259_, 0, v___x_1258_);
return v___x_1259_;
}
else
{
uint64_t v___x_1260_; 
v___x_1260_ = l_Lean_ModuleUsage_keyAt(v_fst_1249_, v_i_1253_);
if (lean_obj_tag(v_b_1252_) == 0)
{
goto v___jp_1261_;
}
else
{
lean_object* v_val_1266_; lean_object* v___x_1268_; uint8_t v_isShared_1269_; uint8_t v_isSharedCheck_1279_; 
v_val_1266_ = lean_ctor_get(v_b_1252_, 0);
v_isSharedCheck_1279_ = !lean_is_exclusive(v_b_1252_);
if (v_isSharedCheck_1279_ == 0)
{
v___x_1268_ = v_b_1252_;
v_isShared_1269_ = v_isSharedCheck_1279_;
goto v_resetjp_1267_;
}
else
{
lean_inc(v_val_1266_);
lean_dec(v_b_1252_);
v___x_1268_ = lean_box(0);
v_isShared_1269_ = v_isSharedCheck_1279_;
goto v_resetjp_1267_;
}
v_resetjp_1267_:
{
uint64_t v___x_1270_; uint8_t v___x_1271_; 
v___x_1270_ = lean_unbox_uint64(v_val_1266_);
lean_dec(v_val_1266_);
v___x_1271_ = lean_uint64_dec_le(v___x_1260_, v___x_1270_);
if (v___x_1271_ == 0)
{
lean_del_object(v___x_1268_);
goto v___jp_1261_;
}
else
{
lean_object* v___x_1272_; lean_object* v___x_1273_; lean_object* v___x_1274_; lean_object* v___x_1275_; lean_object* v___x_1277_; 
lean_dec(v___y_1254_);
v___x_1272_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_keys_spec__0___redArg___closed__0));
v___x_1273_ = lean_string_append(v_what_1250_, v___x_1272_);
v___x_1274_ = l_Nat_reprFast(v_i_1253_);
v___x_1275_ = lean_string_append(v___x_1273_, v___x_1274_);
lean_dec_ref(v___x_1274_);
if (v_isShared_1269_ == 0)
{
lean_ctor_set_tag(v___x_1268_, 0);
lean_ctor_set(v___x_1268_, 0, v___x_1275_);
v___x_1277_ = v___x_1268_;
goto v_reusejp_1276_;
}
else
{
lean_object* v_reuseFailAlloc_1278_; 
v_reuseFailAlloc_1278_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1278_, 0, v___x_1275_);
v___x_1277_ = v_reuseFailAlloc_1278_;
goto v_reusejp_1276_;
}
v_reusejp_1276_:
{
return v___x_1277_;
}
}
}
}
v___jp_1261_:
{
lean_object* v___x_1262_; lean_object* v___x_1263_; lean_object* v___x_1264_; 
v___x_1262_ = lean_box_uint64(v___x_1260_);
v___x_1263_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1263_, 0, v___x_1262_);
v___x_1264_ = lean_nat_add(v_i_1253_, v_step_1256_);
lean_dec(v_i_1253_);
v_b_1252_ = v___x_1263_;
v_i_1253_ = v___x_1264_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_keys_spec__0___redArg___boxed(lean_object* v_fst_1280_, lean_object* v_what_1281_, lean_object* v_range_1282_, lean_object* v_b_1283_, lean_object* v_i_1284_, lean_object* v___y_1285_){
_start:
{
lean_object* v_res_1286_; 
v_res_1286_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_keys_spec__0___redArg(v_fst_1280_, v_what_1281_, v_range_1282_, v_b_1283_, v_i_1284_, v___y_1285_);
lean_dec_ref(v_range_1282_);
lean_dec_ref(v_fst_1280_);
return v_res_1286_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_keys(lean_object* v_what_1289_, lean_object* v_a_1290_, lean_object* v_a_1291_){
_start:
{
lean_object* v___x_1292_; 
v___x_1292_ = l_Lean_ModuleUsage_Dec_bytes(v_a_1290_, v_a_1291_);
if (lean_obj_tag(v___x_1292_) == 0)
{
lean_dec_ref(v_what_1289_);
return v___x_1292_;
}
else
{
lean_object* v_a_1293_; lean_object* v___x_1295_; uint8_t v_isShared_1296_; uint8_t v_isSharedCheck_1344_; 
v_a_1293_ = lean_ctor_get(v___x_1292_, 0);
v_isSharedCheck_1344_ = !lean_is_exclusive(v___x_1292_);
if (v_isSharedCheck_1344_ == 0)
{
v___x_1295_ = v___x_1292_;
v_isShared_1296_ = v_isSharedCheck_1344_;
goto v_resetjp_1294_;
}
else
{
lean_inc(v_a_1293_);
lean_dec(v___x_1292_);
v___x_1295_ = lean_box(0);
v_isShared_1296_ = v_isSharedCheck_1344_;
goto v_resetjp_1294_;
}
v_resetjp_1294_:
{
lean_object* v_fst_1297_; lean_object* v_snd_1298_; lean_object* v___x_1299_; lean_object* v___x_1300_; lean_object* v___x_1301_; lean_object* v___x_1302_; uint8_t v___x_1303_; 
v_fst_1297_ = lean_ctor_get(v_a_1293_, 0);
lean_inc(v_fst_1297_);
v_snd_1298_ = lean_ctor_get(v_a_1293_, 1);
lean_inc(v_snd_1298_);
lean_dec(v_a_1293_);
v___x_1299_ = lean_byte_array_size(v_fst_1297_);
v___x_1300_ = lean_unsigned_to_nat(8u);
v___x_1301_ = lean_nat_mod(v___x_1299_, v___x_1300_);
v___x_1302_ = lean_unsigned_to_nat(0u);
v___x_1303_ = lean_nat_dec_eq(v___x_1301_, v___x_1302_);
lean_dec(v___x_1301_);
if (v___x_1303_ == 0)
{
lean_object* v___x_1304_; lean_object* v___x_1305_; lean_object* v___x_1306_; lean_object* v___x_1307_; lean_object* v___x_1308_; lean_object* v___x_1309_; lean_object* v___x_1311_; 
lean_dec(v_snd_1298_);
lean_dec(v_fst_1297_);
v___x_1304_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_keys___closed__0));
v___x_1305_ = lean_string_append(v_what_1289_, v___x_1304_);
v___x_1306_ = l_Nat_reprFast(v___x_1299_);
v___x_1307_ = lean_string_append(v___x_1305_, v___x_1306_);
lean_dec_ref(v___x_1306_);
v___x_1308_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_keys___closed__1));
v___x_1309_ = lean_string_append(v___x_1307_, v___x_1308_);
if (v_isShared_1296_ == 0)
{
lean_ctor_set_tag(v___x_1295_, 0);
lean_ctor_set(v___x_1295_, 0, v___x_1309_);
v___x_1311_ = v___x_1295_;
goto v_reusejp_1310_;
}
else
{
lean_object* v_reuseFailAlloc_1312_; 
v_reuseFailAlloc_1312_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1312_, 0, v___x_1309_);
v___x_1311_ = v_reuseFailAlloc_1312_;
goto v_reusejp_1310_;
}
v_reusejp_1310_:
{
return v___x_1311_;
}
}
else
{
lean_object* v___x_1313_; lean_object* v___x_1314_; lean_object* v___x_1315_; lean_object* v___x_1316_; lean_object* v___x_1317_; lean_object* v___x_1318_; 
lean_del_object(v___x_1295_);
v___x_1313_ = lean_box(0);
v___x_1314_ = lean_unsigned_to_nat(3u);
v___x_1315_ = lean_nat_shiftr(v___x_1299_, v___x_1314_);
v___x_1316_ = lean_unsigned_to_nat(1u);
v___x_1317_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1317_, 0, v___x_1302_);
lean_ctor_set(v___x_1317_, 1, v___x_1315_);
lean_ctor_set(v___x_1317_, 2, v___x_1316_);
v___x_1318_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_keys_spec__0___redArg(v_fst_1297_, v_what_1289_, v___x_1317_, v___x_1313_, v___x_1302_, v_snd_1298_);
lean_dec_ref_known(v___x_1317_, 3);
if (lean_obj_tag(v___x_1318_) == 0)
{
lean_object* v_a_1319_; lean_object* v___x_1321_; uint8_t v_isShared_1322_; uint8_t v_isSharedCheck_1326_; 
lean_dec(v_fst_1297_);
v_a_1319_ = lean_ctor_get(v___x_1318_, 0);
v_isSharedCheck_1326_ = !lean_is_exclusive(v___x_1318_);
if (v_isSharedCheck_1326_ == 0)
{
v___x_1321_ = v___x_1318_;
v_isShared_1322_ = v_isSharedCheck_1326_;
goto v_resetjp_1320_;
}
else
{
lean_inc(v_a_1319_);
lean_dec(v___x_1318_);
v___x_1321_ = lean_box(0);
v_isShared_1322_ = v_isSharedCheck_1326_;
goto v_resetjp_1320_;
}
v_resetjp_1320_:
{
lean_object* v___x_1324_; 
if (v_isShared_1322_ == 0)
{
v___x_1324_ = v___x_1321_;
goto v_reusejp_1323_;
}
else
{
lean_object* v_reuseFailAlloc_1325_; 
v_reuseFailAlloc_1325_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1325_, 0, v_a_1319_);
v___x_1324_ = v_reuseFailAlloc_1325_;
goto v_reusejp_1323_;
}
v_reusejp_1323_:
{
return v___x_1324_;
}
}
}
else
{
lean_object* v_a_1327_; lean_object* v___x_1329_; uint8_t v_isShared_1330_; uint8_t v_isSharedCheck_1343_; 
v_a_1327_ = lean_ctor_get(v___x_1318_, 0);
v_isSharedCheck_1343_ = !lean_is_exclusive(v___x_1318_);
if (v_isSharedCheck_1343_ == 0)
{
v___x_1329_ = v___x_1318_;
v_isShared_1330_ = v_isSharedCheck_1343_;
goto v_resetjp_1328_;
}
else
{
lean_inc(v_a_1327_);
lean_dec(v___x_1318_);
v___x_1329_ = lean_box(0);
v_isShared_1330_ = v_isSharedCheck_1343_;
goto v_resetjp_1328_;
}
v_resetjp_1328_:
{
lean_object* v_snd_1331_; lean_object* v___x_1333_; uint8_t v_isShared_1334_; uint8_t v_isSharedCheck_1341_; 
v_snd_1331_ = lean_ctor_get(v_a_1327_, 1);
v_isSharedCheck_1341_ = !lean_is_exclusive(v_a_1327_);
if (v_isSharedCheck_1341_ == 0)
{
lean_object* v_unused_1342_; 
v_unused_1342_ = lean_ctor_get(v_a_1327_, 0);
lean_dec(v_unused_1342_);
v___x_1333_ = v_a_1327_;
v_isShared_1334_ = v_isSharedCheck_1341_;
goto v_resetjp_1332_;
}
else
{
lean_inc(v_snd_1331_);
lean_dec(v_a_1327_);
v___x_1333_ = lean_box(0);
v_isShared_1334_ = v_isSharedCheck_1341_;
goto v_resetjp_1332_;
}
v_resetjp_1332_:
{
lean_object* v___x_1336_; 
if (v_isShared_1334_ == 0)
{
lean_ctor_set(v___x_1333_, 0, v_fst_1297_);
v___x_1336_ = v___x_1333_;
goto v_reusejp_1335_;
}
else
{
lean_object* v_reuseFailAlloc_1340_; 
v_reuseFailAlloc_1340_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1340_, 0, v_fst_1297_);
lean_ctor_set(v_reuseFailAlloc_1340_, 1, v_snd_1331_);
v___x_1336_ = v_reuseFailAlloc_1340_;
goto v_reusejp_1335_;
}
v_reusejp_1335_:
{
lean_object* v___x_1338_; 
if (v_isShared_1330_ == 0)
{
lean_ctor_set(v___x_1329_, 0, v___x_1336_);
v___x_1338_ = v___x_1329_;
goto v_reusejp_1337_;
}
else
{
lean_object* v_reuseFailAlloc_1339_; 
v_reuseFailAlloc_1339_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1339_, 0, v___x_1336_);
v___x_1338_ = v_reuseFailAlloc_1339_;
goto v_reusejp_1337_;
}
v_reusejp_1337_:
{
return v___x_1338_;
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
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_keys___boxed(lean_object* v_what_1345_, lean_object* v_a_1346_, lean_object* v_a_1347_){
_start:
{
lean_object* v_res_1348_; 
v_res_1348_ = l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_keys(v_what_1345_, v_a_1346_, v_a_1347_);
lean_dec_ref(v_a_1346_);
return v_res_1348_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_keys_spec__0(lean_object* v_fst_1349_, lean_object* v_what_1350_, lean_object* v_range_1351_, lean_object* v_b_1352_, lean_object* v_i_1353_, lean_object* v_hs_1354_, lean_object* v_hl_1355_, lean_object* v___y_1356_, lean_object* v___y_1357_){
_start:
{
lean_object* v___x_1358_; 
v___x_1358_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_keys_spec__0___redArg(v_fst_1349_, v_what_1350_, v_range_1351_, v_b_1352_, v_i_1353_, v___y_1357_);
return v___x_1358_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_keys_spec__0___boxed(lean_object* v_fst_1359_, lean_object* v_what_1360_, lean_object* v_range_1361_, lean_object* v_b_1362_, lean_object* v_i_1363_, lean_object* v_hs_1364_, lean_object* v_hl_1365_, lean_object* v___y_1366_, lean_object* v___y_1367_){
_start:
{
lean_object* v_res_1368_; 
v_res_1368_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_keys_spec__0(v_fst_1359_, v_what_1360_, v_range_1361_, v_b_1362_, v_i_1363_, v_hs_1364_, v_hl_1365_, v___y_1366_, v___y_1367_);
lean_dec_ref(v___y_1366_);
lean_dec_ref(v_range_1361_);
lean_dec_ref(v_fst_1359_);
return v_res_1368_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__2___redArg(lean_object* v_range_1374_, lean_object* v_b_1375_, lean_object* v_i_1376_, lean_object* v___y_1377_, lean_object* v___y_1378_){
_start:
{
lean_object* v_stop_1381_; lean_object* v_step_1382_; uint8_t v___x_1383_; 
v_stop_1381_ = lean_ctor_get(v_range_1374_, 1);
v_step_1382_ = lean_ctor_get(v_range_1374_, 2);
v___x_1383_ = lean_nat_dec_lt(v_i_1376_, v_stop_1381_);
if (v___x_1383_ == 0)
{
lean_object* v___x_1384_; lean_object* v___x_1385_; 
lean_dec(v_i_1376_);
v___x_1384_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1384_, 0, v_b_1375_);
lean_ctor_set(v___x_1384_, 1, v___y_1378_);
v___x_1385_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1385_, 0, v___x_1384_);
return v___x_1385_;
}
else
{
lean_object* v___x_1386_; lean_object* v___x_1387_; lean_object* v___x_1388_; 
v___x_1386_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__2___redArg___closed__2));
v___x_1387_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__2___redArg___closed__3));
v___x_1388_ = l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_tagged___redArg(v___x_1386_, v___x_1387_, v___y_1377_, v___y_1378_);
lean_dec(v___y_1378_);
if (lean_obj_tag(v___x_1388_) == 0)
{
lean_object* v_a_1389_; lean_object* v___x_1391_; uint8_t v_isShared_1392_; uint8_t v_isSharedCheck_1396_; 
lean_dec(v_i_1376_);
lean_dec_ref(v_b_1375_);
v_a_1389_ = lean_ctor_get(v___x_1388_, 0);
v_isSharedCheck_1396_ = !lean_is_exclusive(v___x_1388_);
if (v_isSharedCheck_1396_ == 0)
{
v___x_1391_ = v___x_1388_;
v_isShared_1392_ = v_isSharedCheck_1396_;
goto v_resetjp_1390_;
}
else
{
lean_inc(v_a_1389_);
lean_dec(v___x_1388_);
v___x_1391_ = lean_box(0);
v_isShared_1392_ = v_isSharedCheck_1396_;
goto v_resetjp_1390_;
}
v_resetjp_1390_:
{
lean_object* v___x_1394_; 
if (v_isShared_1392_ == 0)
{
v___x_1394_ = v___x_1391_;
goto v_reusejp_1393_;
}
else
{
lean_object* v_reuseFailAlloc_1395_; 
v_reuseFailAlloc_1395_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1395_, 0, v_a_1389_);
v___x_1394_ = v_reuseFailAlloc_1395_;
goto v_reusejp_1393_;
}
v_reusejp_1393_:
{
return v___x_1394_;
}
}
}
else
{
lean_object* v_a_1397_; lean_object* v_fst_1398_; lean_object* v_snd_1399_; lean_object* v___x_1400_; 
v_a_1397_ = lean_ctor_get(v___x_1388_, 0);
lean_inc(v_a_1397_);
lean_dec_ref_known(v___x_1388_, 1);
v_fst_1398_ = lean_ctor_get(v_a_1397_, 0);
lean_inc(v_fst_1398_);
v_snd_1399_ = lean_ctor_get(v_a_1397_, 1);
lean_inc(v_snd_1399_);
lean_dec(v_a_1397_);
v___x_1400_ = l_Lean_ModuleUsage_Dec_str(v___y_1377_, v_snd_1399_);
lean_dec(v_snd_1399_);
if (lean_obj_tag(v___x_1400_) == 0)
{
lean_object* v_a_1401_; lean_object* v___x_1403_; uint8_t v_isShared_1404_; uint8_t v_isSharedCheck_1408_; 
lean_dec(v_fst_1398_);
lean_dec(v_i_1376_);
lean_dec_ref(v_b_1375_);
v_a_1401_ = lean_ctor_get(v___x_1400_, 0);
v_isSharedCheck_1408_ = !lean_is_exclusive(v___x_1400_);
if (v_isSharedCheck_1408_ == 0)
{
v___x_1403_ = v___x_1400_;
v_isShared_1404_ = v_isSharedCheck_1408_;
goto v_resetjp_1402_;
}
else
{
lean_inc(v_a_1401_);
lean_dec(v___x_1400_);
v___x_1403_ = lean_box(0);
v_isShared_1404_ = v_isSharedCheck_1408_;
goto v_resetjp_1402_;
}
v_resetjp_1402_:
{
lean_object* v___x_1406_; 
if (v_isShared_1404_ == 0)
{
v___x_1406_ = v___x_1403_;
goto v_reusejp_1405_;
}
else
{
lean_object* v_reuseFailAlloc_1407_; 
v_reuseFailAlloc_1407_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1407_, 0, v_a_1401_);
v___x_1406_ = v_reuseFailAlloc_1407_;
goto v_reusejp_1405_;
}
v_reusejp_1405_:
{
return v___x_1406_;
}
}
}
else
{
lean_object* v_a_1409_; lean_object* v_fst_1410_; lean_object* v_snd_1411_; lean_object* v___x_1413_; uint8_t v_isShared_1414_; uint8_t v_isSharedCheck_1436_; 
v_a_1409_ = lean_ctor_get(v___x_1400_, 0);
lean_inc(v_a_1409_);
lean_dec_ref_known(v___x_1400_, 1);
v_fst_1410_ = lean_ctor_get(v_a_1409_, 0);
v_snd_1411_ = lean_ctor_get(v_a_1409_, 1);
v_isSharedCheck_1436_ = !lean_is_exclusive(v_a_1409_);
if (v_isSharedCheck_1436_ == 0)
{
v___x_1413_ = v_a_1409_;
v_isShared_1414_ = v_isSharedCheck_1436_;
goto v_resetjp_1412_;
}
else
{
lean_inc(v_snd_1411_);
lean_inc(v_fst_1410_);
lean_dec(v_a_1409_);
v___x_1413_ = lean_box(0);
v_isShared_1414_ = v_isSharedCheck_1436_;
goto v_resetjp_1412_;
}
v_resetjp_1412_:
{
lean_object* v___x_1422_; lean_object* v___x_1423_; lean_object* v___x_1424_; uint8_t v___x_1425_; 
v___x_1422_ = lean_array_get_size(v_b_1375_);
v___x_1423_ = lean_unsigned_to_nat(1u);
v___x_1424_ = lean_nat_sub(v___x_1422_, v___x_1423_);
v___x_1425_ = lean_nat_dec_lt(v___x_1424_, v___x_1422_);
if (v___x_1425_ == 0)
{
lean_dec(v___x_1424_);
goto v___jp_1415_;
}
else
{
lean_object* v___x_1426_; lean_object* v_fst_1427_; lean_object* v_snd_1428_; uint8_t v___x_1429_; uint8_t v___x_1430_; uint8_t v___x_1431_; uint8_t v___x_1432_; uint8_t v___x_1433_; 
v___x_1426_ = lean_array_fget_borrowed(v_b_1375_, v___x_1424_);
lean_dec(v___x_1424_);
v_fst_1427_ = lean_ctor_get(v___x_1426_, 0);
v_snd_1428_ = lean_ctor_get(v___x_1426_, 1);
v___x_1429_ = lean_unbox(v_fst_1427_);
v___x_1430_ = l_Lean_ModuleUsage_TraceFlag_tag(v___x_1429_);
v___x_1431_ = lean_unbox(v_fst_1398_);
v___x_1432_ = l_Lean_ModuleUsage_TraceFlag_tag(v___x_1431_);
v___x_1433_ = lean_uint8_dec_lt(v___x_1430_, v___x_1432_);
if (v___x_1433_ == 0)
{
uint8_t v___x_1434_; 
v___x_1434_ = lean_uint8_dec_eq(v___x_1430_, v___x_1432_);
if (v___x_1434_ == 0)
{
lean_del_object(v___x_1413_);
lean_dec(v_snd_1411_);
lean_dec(v_fst_1410_);
lean_dec(v_fst_1398_);
lean_dec(v_i_1376_);
lean_dec_ref(v_b_1375_);
goto v___jp_1379_;
}
else
{
uint8_t v___x_1435_; 
v___x_1435_ = lean_string_dec_lt(v_snd_1428_, v_fst_1410_);
if (v___x_1435_ == 0)
{
lean_del_object(v___x_1413_);
lean_dec(v_snd_1411_);
lean_dec(v_fst_1410_);
lean_dec(v_fst_1398_);
lean_dec(v_i_1376_);
lean_dec_ref(v_b_1375_);
goto v___jp_1379_;
}
else
{
goto v___jp_1415_;
}
}
}
else
{
goto v___jp_1415_;
}
}
v___jp_1415_:
{
lean_object* v___x_1417_; 
if (v_isShared_1414_ == 0)
{
lean_ctor_set(v___x_1413_, 1, v_fst_1410_);
lean_ctor_set(v___x_1413_, 0, v_fst_1398_);
v___x_1417_ = v___x_1413_;
goto v_reusejp_1416_;
}
else
{
lean_object* v_reuseFailAlloc_1421_; 
v_reuseFailAlloc_1421_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1421_, 0, v_fst_1398_);
lean_ctor_set(v_reuseFailAlloc_1421_, 1, v_fst_1410_);
v___x_1417_ = v_reuseFailAlloc_1421_;
goto v_reusejp_1416_;
}
v_reusejp_1416_:
{
lean_object* v___x_1418_; lean_object* v___x_1419_; 
v___x_1418_ = lean_array_push(v_b_1375_, v___x_1417_);
v___x_1419_ = lean_nat_add(v_i_1376_, v_step_1382_);
lean_dec(v_i_1376_);
v_b_1375_ = v___x_1418_;
v_i_1376_ = v___x_1419_;
v___y_1378_ = v_snd_1411_;
goto _start;
}
}
}
}
}
}
v___jp_1379_:
{
lean_object* v___x_1380_; 
v___x_1380_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__2___redArg___closed__1));
return v___x_1380_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__2___redArg___boxed(lean_object* v_range_1437_, lean_object* v_b_1438_, lean_object* v_i_1439_, lean_object* v___y_1440_, lean_object* v___y_1441_){
_start:
{
lean_object* v_res_1442_; 
v_res_1442_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__2___redArg(v_range_1437_, v_b_1438_, v_i_1439_, v___y_1440_, v___y_1441_);
lean_dec_ref(v___y_1440_);
lean_dec_ref(v_range_1437_);
return v_res_1442_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__0_spec__0(uint8_t v_a_1443_, lean_object* v_as_1444_, size_t v_i_1445_, size_t v_stop_1446_){
_start:
{
uint8_t v___x_1447_; 
v___x_1447_ = lean_usize_dec_eq(v_i_1445_, v_stop_1446_);
if (v___x_1447_ == 0)
{
lean_object* v___x_1448_; uint8_t v___x_1449_; uint8_t v___x_1450_; 
v___x_1448_ = lean_array_uget_borrowed(v_as_1444_, v_i_1445_);
v___x_1449_ = lean_unbox(v___x_1448_);
v___x_1450_ = l_Lean_ModuleUsage_instBEqField_beq(v_a_1443_, v___x_1449_);
if (v___x_1450_ == 0)
{
size_t v___x_1451_; size_t v___x_1452_; 
v___x_1451_ = ((size_t)1ULL);
v___x_1452_ = lean_usize_add(v_i_1445_, v___x_1451_);
v_i_1445_ = v___x_1452_;
goto _start;
}
else
{
return v___x_1450_;
}
}
else
{
uint8_t v___x_1454_; 
v___x_1454_ = 0;
return v___x_1454_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__0_spec__0___boxed(lean_object* v_a_1455_, lean_object* v_as_1456_, lean_object* v_i_1457_, lean_object* v_stop_1458_){
_start:
{
uint8_t v_a_boxed_1459_; size_t v_i_boxed_1460_; size_t v_stop_boxed_1461_; uint8_t v_res_1462_; lean_object* v_r_1463_; 
v_a_boxed_1459_ = lean_unbox(v_a_1455_);
v_i_boxed_1460_ = lean_unbox_usize(v_i_1457_);
lean_dec(v_i_1457_);
v_stop_boxed_1461_ = lean_unbox_usize(v_stop_1458_);
lean_dec(v_stop_1458_);
v_res_1462_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__0_spec__0(v_a_boxed_1459_, v_as_1456_, v_i_boxed_1460_, v_stop_boxed_1461_);
lean_dec_ref(v_as_1456_);
v_r_1463_ = lean_box(v_res_1462_);
return v_r_1463_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__0(lean_object* v_as_1464_, uint8_t v_a_1465_){
_start:
{
lean_object* v___x_1466_; lean_object* v___x_1467_; uint8_t v___x_1468_; 
v___x_1466_ = lean_unsigned_to_nat(0u);
v___x_1467_ = lean_array_get_size(v_as_1464_);
v___x_1468_ = lean_nat_dec_lt(v___x_1466_, v___x_1467_);
if (v___x_1468_ == 0)
{
return v___x_1468_;
}
else
{
size_t v___x_1469_; size_t v___x_1470_; uint8_t v___x_1471_; 
v___x_1469_ = ((size_t)0ULL);
v___x_1470_ = lean_usize_of_nat(v___x_1467_);
v___x_1471_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__0_spec__0(v_a_1465_, v_as_1464_, v___x_1469_, v___x_1470_);
return v___x_1471_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__0___boxed(lean_object* v_as_1472_, lean_object* v_a_1473_){
_start:
{
uint8_t v_a_boxed_1474_; uint8_t v_res_1475_; lean_object* v_r_1476_; 
v_a_boxed_1474_ = lean_unbox(v_a_1473_);
v_res_1475_ = l_Array_contains___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__0(v_as_1472_, v_a_boxed_1474_);
lean_dec_ref(v_as_1472_);
v_r_1476_ = lean_box(v_res_1475_);
return v_r_1476_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__1___redArg(lean_object* v_a_1484_, lean_object* v_range_1485_, lean_object* v_b_1486_, lean_object* v_i_1487_, lean_object* v___y_1488_, lean_object* v___y_1489_){
_start:
{
lean_object* v_stop_1490_; lean_object* v_step_1491_; uint8_t v___x_1492_; 
v_stop_1490_ = lean_ctor_get(v_range_1485_, 1);
v_step_1491_ = lean_ctor_get(v_range_1485_, 2);
v___x_1492_ = lean_nat_dec_lt(v_i_1487_, v_stop_1490_);
if (v___x_1492_ == 0)
{
lean_object* v___x_1493_; lean_object* v___x_1494_; 
lean_dec(v_i_1487_);
lean_dec(v_a_1484_);
v___x_1493_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1493_, 0, v_b_1486_);
lean_ctor_set(v___x_1493_, 1, v___y_1489_);
v___x_1494_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1494_, 0, v___x_1493_);
return v___x_1494_;
}
else
{
lean_object* v___x_1495_; lean_object* v___x_1496_; lean_object* v___x_1497_; 
v___x_1495_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__1___redArg___closed__0));
v___x_1496_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__1___redArg___closed__1));
v___x_1497_ = l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_tagged___redArg(v___x_1495_, v___x_1496_, v___y_1488_, v___y_1489_);
lean_dec(v___y_1489_);
if (lean_obj_tag(v___x_1497_) == 0)
{
lean_object* v_a_1498_; lean_object* v___x_1500_; uint8_t v_isShared_1501_; uint8_t v_isSharedCheck_1505_; 
lean_dec(v_i_1487_);
lean_dec_ref(v_b_1486_);
lean_dec(v_a_1484_);
v_a_1498_ = lean_ctor_get(v___x_1497_, 0);
v_isSharedCheck_1505_ = !lean_is_exclusive(v___x_1497_);
if (v_isSharedCheck_1505_ == 0)
{
v___x_1500_ = v___x_1497_;
v_isShared_1501_ = v_isSharedCheck_1505_;
goto v_resetjp_1499_;
}
else
{
lean_inc(v_a_1498_);
lean_dec(v___x_1497_);
v___x_1500_ = lean_box(0);
v_isShared_1501_ = v_isSharedCheck_1505_;
goto v_resetjp_1499_;
}
v_resetjp_1499_:
{
lean_object* v___x_1503_; 
if (v_isShared_1501_ == 0)
{
v___x_1503_ = v___x_1500_;
goto v_reusejp_1502_;
}
else
{
lean_object* v_reuseFailAlloc_1504_; 
v_reuseFailAlloc_1504_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1504_, 0, v_a_1498_);
v___x_1503_ = v_reuseFailAlloc_1504_;
goto v_reusejp_1502_;
}
v_reusejp_1502_:
{
return v___x_1503_;
}
}
}
else
{
lean_object* v_a_1506_; lean_object* v_fst_1507_; lean_object* v_snd_1508_; lean_object* v___x_1509_; lean_object* v___x_1510_; lean_object* v___x_1511_; 
v_a_1506_ = lean_ctor_get(v___x_1497_, 0);
lean_inc(v_a_1506_);
lean_dec_ref_known(v___x_1497_, 1);
v_fst_1507_ = lean_ctor_get(v_a_1506_, 0);
lean_inc(v_fst_1507_);
v_snd_1508_ = lean_ctor_get(v_a_1506_, 1);
lean_inc(v_snd_1508_);
lean_dec(v_a_1506_);
v___x_1509_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__1___redArg___closed__2));
v___x_1510_ = ((lean_object*)(l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__10));
v___x_1511_ = l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_tagged___redArg(v___x_1509_, v___x_1510_, v___y_1488_, v_snd_1508_);
lean_dec(v_snd_1508_);
if (lean_obj_tag(v___x_1511_) == 0)
{
lean_object* v_a_1512_; lean_object* v___x_1514_; uint8_t v_isShared_1515_; uint8_t v_isSharedCheck_1519_; 
lean_dec(v_fst_1507_);
lean_dec(v_i_1487_);
lean_dec_ref(v_b_1486_);
lean_dec(v_a_1484_);
v_a_1512_ = lean_ctor_get(v___x_1511_, 0);
v_isSharedCheck_1519_ = !lean_is_exclusive(v___x_1511_);
if (v_isSharedCheck_1519_ == 0)
{
v___x_1514_ = v___x_1511_;
v_isShared_1515_ = v_isSharedCheck_1519_;
goto v_resetjp_1513_;
}
else
{
lean_inc(v_a_1512_);
lean_dec(v___x_1511_);
v___x_1514_ = lean_box(0);
v_isShared_1515_ = v_isSharedCheck_1519_;
goto v_resetjp_1513_;
}
v_resetjp_1513_:
{
lean_object* v___x_1517_; 
if (v_isShared_1515_ == 0)
{
v___x_1517_ = v___x_1514_;
goto v_reusejp_1516_;
}
else
{
lean_object* v_reuseFailAlloc_1518_; 
v_reuseFailAlloc_1518_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1518_, 0, v_a_1512_);
v___x_1517_ = v_reuseFailAlloc_1518_;
goto v_reusejp_1516_;
}
v_reusejp_1516_:
{
return v___x_1517_;
}
}
}
else
{
lean_object* v_a_1520_; lean_object* v_fst_1521_; lean_object* v_snd_1522_; lean_object* v___x_1523_; lean_object* v___x_1524_; lean_object* v___x_1525_; 
v_a_1520_ = lean_ctor_get(v___x_1511_, 0);
lean_inc(v_a_1520_);
lean_dec_ref_known(v___x_1511_, 1);
v_fst_1521_ = lean_ctor_get(v_a_1520_, 0);
lean_inc(v_fst_1521_);
v_snd_1522_ = lean_ctor_get(v_a_1520_, 1);
lean_inc(v_snd_1522_);
lean_dec(v_a_1520_);
v___x_1523_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__1___redArg___closed__3));
v___x_1524_ = ((lean_object*)(l_Lean_ModuleUsage_instReprKeyShape_repr___redArg___closed__13));
v___x_1525_ = l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_tagged___redArg(v___x_1523_, v___x_1524_, v___y_1488_, v_snd_1522_);
lean_dec(v_snd_1522_);
if (lean_obj_tag(v___x_1525_) == 0)
{
lean_object* v_a_1526_; lean_object* v___x_1528_; uint8_t v_isShared_1529_; uint8_t v_isSharedCheck_1533_; 
lean_dec(v_fst_1521_);
lean_dec(v_fst_1507_);
lean_dec(v_i_1487_);
lean_dec_ref(v_b_1486_);
lean_dec(v_a_1484_);
v_a_1526_ = lean_ctor_get(v___x_1525_, 0);
v_isSharedCheck_1533_ = !lean_is_exclusive(v___x_1525_);
if (v_isSharedCheck_1533_ == 0)
{
v___x_1528_ = v___x_1525_;
v_isShared_1529_ = v_isSharedCheck_1533_;
goto v_resetjp_1527_;
}
else
{
lean_inc(v_a_1526_);
lean_dec(v___x_1525_);
v___x_1528_ = lean_box(0);
v_isShared_1529_ = v_isSharedCheck_1533_;
goto v_resetjp_1527_;
}
v_resetjp_1527_:
{
lean_object* v___x_1531_; 
if (v_isShared_1529_ == 0)
{
v___x_1531_ = v___x_1528_;
goto v_reusejp_1530_;
}
else
{
lean_object* v_reuseFailAlloc_1532_; 
v_reuseFailAlloc_1532_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1532_, 0, v_a_1526_);
v___x_1531_ = v_reuseFailAlloc_1532_;
goto v_reusejp_1530_;
}
v_reusejp_1530_:
{
return v___x_1531_;
}
}
}
else
{
lean_object* v_a_1534_; lean_object* v_fst_1535_; lean_object* v_snd_1536_; lean_object* v___x_1537_; 
v_a_1534_ = lean_ctor_get(v___x_1525_, 0);
lean_inc(v_a_1534_);
lean_dec_ref_known(v___x_1525_, 1);
v_fst_1535_ = lean_ctor_get(v_a_1534_, 0);
lean_inc(v_fst_1535_);
v_snd_1536_ = lean_ctor_get(v_a_1534_, 1);
lean_inc(v_snd_1536_);
lean_dec(v_a_1534_);
v___x_1537_ = l_Lean_ModuleUsage_Dec_str(v___y_1488_, v_snd_1536_);
lean_dec(v_snd_1536_);
if (lean_obj_tag(v___x_1537_) == 0)
{
lean_object* v_a_1538_; lean_object* v___x_1540_; uint8_t v_isShared_1541_; uint8_t v_isSharedCheck_1545_; 
lean_dec(v_fst_1535_);
lean_dec(v_fst_1521_);
lean_dec(v_fst_1507_);
lean_dec(v_i_1487_);
lean_dec_ref(v_b_1486_);
lean_dec(v_a_1484_);
v_a_1538_ = lean_ctor_get(v___x_1537_, 0);
v_isSharedCheck_1545_ = !lean_is_exclusive(v___x_1537_);
if (v_isSharedCheck_1545_ == 0)
{
v___x_1540_ = v___x_1537_;
v_isShared_1541_ = v_isSharedCheck_1545_;
goto v_resetjp_1539_;
}
else
{
lean_inc(v_a_1538_);
lean_dec(v___x_1537_);
v___x_1540_ = lean_box(0);
v_isShared_1541_ = v_isSharedCheck_1545_;
goto v_resetjp_1539_;
}
v_resetjp_1539_:
{
lean_object* v___x_1543_; 
if (v_isShared_1541_ == 0)
{
v___x_1543_ = v___x_1540_;
goto v_reusejp_1542_;
}
else
{
lean_object* v_reuseFailAlloc_1544_; 
v_reuseFailAlloc_1544_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1544_, 0, v_a_1538_);
v___x_1543_ = v_reuseFailAlloc_1544_;
goto v_reusejp_1542_;
}
v_reusejp_1542_:
{
return v___x_1543_;
}
}
}
else
{
lean_object* v_a_1546_; lean_object* v___x_1548_; uint8_t v_isShared_1549_; uint8_t v_isSharedCheck_1579_; 
v_a_1546_ = lean_ctor_get(v___x_1537_, 0);
v_isSharedCheck_1579_ = !lean_is_exclusive(v___x_1537_);
if (v_isSharedCheck_1579_ == 0)
{
v___x_1548_ = v___x_1537_;
v_isShared_1549_ = v_isSharedCheck_1579_;
goto v_resetjp_1547_;
}
else
{
lean_inc(v_a_1546_);
lean_dec(v___x_1537_);
v___x_1548_ = lean_box(0);
v_isShared_1549_ = v_isSharedCheck_1579_;
goto v_resetjp_1547_;
}
v_resetjp_1547_:
{
lean_object* v_fst_1550_; lean_object* v_snd_1551_; uint8_t v___x_1552_; lean_object* v___x_1553_; uint8_t v___x_1554_; uint8_t v___x_1555_; 
v_fst_1550_ = lean_ctor_get(v_a_1546_, 0);
lean_inc(v_fst_1550_);
v_snd_1551_ = lean_ctor_get(v_a_1546_, 1);
lean_inc(v_snd_1551_);
lean_dec(v_a_1546_);
v___x_1552_ = lean_unbox(v_fst_1507_);
v___x_1553_ = l_Lean_ModuleUsage_QKind_fields(v___x_1552_);
v___x_1554_ = lean_unbox(v_fst_1521_);
v___x_1555_ = l_Array_contains___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__0(v___x_1553_, v___x_1554_);
lean_dec_ref(v___x_1553_);
if (v___x_1555_ == 0)
{
lean_object* v___x_1556_; lean_object* v___x_1557_; lean_object* v___x_1558_; lean_object* v___x_1559_; lean_object* v___x_1560_; uint8_t v___x_1561_; lean_object* v___x_1562_; lean_object* v___x_1563_; lean_object* v___x_1564_; lean_object* v___x_1565_; uint8_t v___x_1566_; lean_object* v___x_1567_; lean_object* v___x_1568_; lean_object* v___x_1570_; 
lean_dec(v_snd_1551_);
lean_dec(v_fst_1550_);
lean_dec(v_fst_1535_);
lean_dec(v_i_1487_);
lean_dec_ref(v_b_1486_);
v___x_1556_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__1___redArg___closed__4));
v___x_1557_ = l_Nat_reprFast(v_a_1484_);
v___x_1558_ = lean_string_append(v___x_1556_, v___x_1557_);
lean_dec_ref(v___x_1557_);
v___x_1559_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__1___redArg___closed__5));
v___x_1560_ = lean_string_append(v___x_1558_, v___x_1559_);
v___x_1561_ = lean_unbox(v_fst_1507_);
lean_dec(v_fst_1507_);
v___x_1562_ = l_Lean_ModuleUsage_QKind_label(v___x_1561_);
v___x_1563_ = lean_string_append(v___x_1560_, v___x_1562_);
lean_dec_ref(v___x_1562_);
v___x_1564_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__1___redArg___closed__6));
v___x_1565_ = lean_string_append(v___x_1563_, v___x_1564_);
v___x_1566_ = lean_unbox(v_fst_1521_);
lean_dec(v_fst_1521_);
v___x_1567_ = l_Lean_ModuleUsage_Field_label(v___x_1566_);
v___x_1568_ = lean_string_append(v___x_1565_, v___x_1567_);
lean_dec_ref(v___x_1567_);
if (v_isShared_1549_ == 0)
{
lean_ctor_set_tag(v___x_1548_, 0);
lean_ctor_set(v___x_1548_, 0, v___x_1568_);
v___x_1570_ = v___x_1548_;
goto v_reusejp_1569_;
}
else
{
lean_object* v_reuseFailAlloc_1571_; 
v_reuseFailAlloc_1571_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1571_, 0, v___x_1568_);
v___x_1570_ = v_reuseFailAlloc_1571_;
goto v_reusejp_1569_;
}
v_reusejp_1569_:
{
return v___x_1570_;
}
}
else
{
lean_object* v___x_1572_; uint8_t v___x_1573_; uint8_t v___x_1574_; uint8_t v___x_1575_; lean_object* v___x_1576_; lean_object* v___x_1577_; 
lean_del_object(v___x_1548_);
v___x_1572_ = lean_alloc_ctor(0, 1, 3);
lean_ctor_set(v___x_1572_, 0, v_fst_1550_);
v___x_1573_ = lean_unbox(v_fst_1507_);
lean_dec(v_fst_1507_);
lean_ctor_set_uint8(v___x_1572_, sizeof(void*)*1, v___x_1573_);
v___x_1574_ = lean_unbox(v_fst_1521_);
lean_dec(v_fst_1521_);
lean_ctor_set_uint8(v___x_1572_, sizeof(void*)*1 + 1, v___x_1574_);
v___x_1575_ = lean_unbox(v_fst_1535_);
lean_dec(v_fst_1535_);
lean_ctor_set_uint8(v___x_1572_, sizeof(void*)*1 + 2, v___x_1575_);
v___x_1576_ = lean_array_push(v_b_1486_, v___x_1572_);
v___x_1577_ = lean_nat_add(v_i_1487_, v_step_1491_);
lean_dec(v_i_1487_);
v_b_1486_ = v___x_1576_;
v_i_1487_ = v___x_1577_;
v___y_1489_ = v_snd_1551_;
goto _start;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__1___redArg___boxed(lean_object* v_a_1580_, lean_object* v_range_1581_, lean_object* v_b_1582_, lean_object* v_i_1583_, lean_object* v___y_1584_, lean_object* v___y_1585_){
_start:
{
lean_object* v_res_1586_; 
v_res_1586_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__1___redArg(v_a_1580_, v_range_1581_, v_b_1582_, v_i_1583_, v___y_1584_, v___y_1585_);
lean_dec_ref(v___y_1584_);
lean_dec_ref(v_range_1581_);
return v_res_1586_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__3___redArg(lean_object* v_range_1590_, lean_object* v_b_1591_, lean_object* v_i_1592_, lean_object* v___y_1593_, lean_object* v___y_1594_){
_start:
{
lean_object* v_stop_1595_; lean_object* v_step_1596_; uint8_t v___x_1597_; 
v_stop_1595_ = lean_ctor_get(v_range_1590_, 1);
v_step_1596_ = lean_ctor_get(v_range_1590_, 2);
v___x_1597_ = lean_nat_dec_lt(v_i_1592_, v_stop_1595_);
if (v___x_1597_ == 0)
{
lean_object* v___x_1598_; lean_object* v___x_1599_; 
lean_dec(v_i_1592_);
v___x_1598_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1598_, 0, v_b_1591_);
lean_ctor_set(v___x_1598_, 1, v___y_1594_);
v___x_1599_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1599_, 0, v___x_1598_);
return v___x_1599_;
}
else
{
lean_object* v___x_1600_; 
v___x_1600_ = l_Lean_ModuleUsage_Dec_uvar(v___y_1593_, v___y_1594_);
if (lean_obj_tag(v___x_1600_) == 0)
{
lean_object* v_a_1601_; lean_object* v___x_1603_; uint8_t v_isShared_1604_; uint8_t v_isSharedCheck_1608_; 
lean_dec(v_i_1592_);
lean_dec_ref(v_b_1591_);
v_a_1601_ = lean_ctor_get(v___x_1600_, 0);
v_isSharedCheck_1608_ = !lean_is_exclusive(v___x_1600_);
if (v_isSharedCheck_1608_ == 0)
{
v___x_1603_ = v___x_1600_;
v_isShared_1604_ = v_isSharedCheck_1608_;
goto v_resetjp_1602_;
}
else
{
lean_inc(v_a_1601_);
lean_dec(v___x_1600_);
v___x_1603_ = lean_box(0);
v_isShared_1604_ = v_isSharedCheck_1608_;
goto v_resetjp_1602_;
}
v_resetjp_1602_:
{
lean_object* v___x_1606_; 
if (v_isShared_1604_ == 0)
{
v___x_1606_ = v___x_1603_;
goto v_reusejp_1605_;
}
else
{
lean_object* v_reuseFailAlloc_1607_; 
v_reuseFailAlloc_1607_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1607_, 0, v_a_1601_);
v___x_1606_ = v_reuseFailAlloc_1607_;
goto v_reusejp_1605_;
}
v_reusejp_1605_:
{
return v___x_1606_;
}
}
}
else
{
lean_object* v_a_1609_; lean_object* v_fst_1610_; lean_object* v_snd_1611_; lean_object* v___x_1612_; lean_object* v___x_1613_; lean_object* v___x_1614_; lean_object* v___x_1615_; lean_object* v___x_1616_; 
v_a_1609_ = lean_ctor_get(v___x_1600_, 0);
lean_inc(v_a_1609_);
lean_dec_ref_known(v___x_1600_, 1);
v_fst_1610_ = lean_ctor_get(v_a_1609_, 0);
lean_inc(v_fst_1610_);
v_snd_1611_ = lean_ctor_get(v_a_1609_, 1);
lean_inc(v_snd_1611_);
lean_dec(v_a_1609_);
v___x_1612_ = lean_unsigned_to_nat(0u);
v___x_1613_ = lean_unsigned_to_nat(1u);
v___x_1614_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__3___redArg___closed__0));
v___x_1615_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1615_, 0, v___x_1612_);
lean_ctor_set(v___x_1615_, 1, v_fst_1610_);
lean_ctor_set(v___x_1615_, 2, v___x_1613_);
lean_inc(v_i_1592_);
v___x_1616_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__1___redArg(v_i_1592_, v___x_1615_, v___x_1614_, v___x_1612_, v___y_1593_, v_snd_1611_);
lean_dec_ref_known(v___x_1615_, 3);
if (lean_obj_tag(v___x_1616_) == 0)
{
lean_object* v_a_1617_; lean_object* v___x_1619_; uint8_t v_isShared_1620_; uint8_t v_isSharedCheck_1624_; 
lean_dec(v_i_1592_);
lean_dec_ref(v_b_1591_);
v_a_1617_ = lean_ctor_get(v___x_1616_, 0);
v_isSharedCheck_1624_ = !lean_is_exclusive(v___x_1616_);
if (v_isSharedCheck_1624_ == 0)
{
v___x_1619_ = v___x_1616_;
v_isShared_1620_ = v_isSharedCheck_1624_;
goto v_resetjp_1618_;
}
else
{
lean_inc(v_a_1617_);
lean_dec(v___x_1616_);
v___x_1619_ = lean_box(0);
v_isShared_1620_ = v_isSharedCheck_1624_;
goto v_resetjp_1618_;
}
v_resetjp_1618_:
{
lean_object* v___x_1622_; 
if (v_isShared_1620_ == 0)
{
v___x_1622_ = v___x_1619_;
goto v_reusejp_1621_;
}
else
{
lean_object* v_reuseFailAlloc_1623_; 
v_reuseFailAlloc_1623_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1623_, 0, v_a_1617_);
v___x_1622_ = v_reuseFailAlloc_1623_;
goto v_reusejp_1621_;
}
v_reusejp_1621_:
{
return v___x_1622_;
}
}
}
else
{
lean_object* v_a_1625_; lean_object* v___x_1627_; uint8_t v_isShared_1628_; uint8_t v_isSharedCheck_1672_; 
v_a_1625_ = lean_ctor_get(v___x_1616_, 0);
v_isSharedCheck_1672_ = !lean_is_exclusive(v___x_1616_);
if (v_isSharedCheck_1672_ == 0)
{
v___x_1627_ = v___x_1616_;
v_isShared_1628_ = v_isSharedCheck_1672_;
goto v_resetjp_1626_;
}
else
{
lean_inc(v_a_1625_);
lean_dec(v___x_1616_);
v___x_1627_ = lean_box(0);
v_isShared_1628_ = v_isSharedCheck_1672_;
goto v_resetjp_1626_;
}
v_resetjp_1626_:
{
lean_object* v_fst_1629_; lean_object* v_snd_1630_; lean_object* v___x_1631_; uint8_t v___x_1632_; 
v_fst_1629_ = lean_ctor_get(v_a_1625_, 0);
lean_inc(v_fst_1629_);
v_snd_1630_ = lean_ctor_get(v_a_1625_, 1);
lean_inc(v_snd_1630_);
lean_dec(v_a_1625_);
v___x_1631_ = lean_array_get_size(v_fst_1629_);
v___x_1632_ = lean_nat_dec_eq(v___x_1631_, v___x_1612_);
if (v___x_1632_ == 0)
{
lean_object* v___x_1633_; 
lean_del_object(v___x_1627_);
v___x_1633_ = l_Lean_ModuleUsage_Dec_name(v___y_1593_, v_snd_1630_);
lean_dec(v_snd_1630_);
if (lean_obj_tag(v___x_1633_) == 0)
{
lean_object* v_a_1634_; lean_object* v___x_1636_; uint8_t v_isShared_1637_; uint8_t v_isSharedCheck_1641_; 
lean_dec(v_fst_1629_);
lean_dec(v_i_1592_);
lean_dec_ref(v_b_1591_);
v_a_1634_ = lean_ctor_get(v___x_1633_, 0);
v_isSharedCheck_1641_ = !lean_is_exclusive(v___x_1633_);
if (v_isSharedCheck_1641_ == 0)
{
v___x_1636_ = v___x_1633_;
v_isShared_1637_ = v_isSharedCheck_1641_;
goto v_resetjp_1635_;
}
else
{
lean_inc(v_a_1634_);
lean_dec(v___x_1633_);
v___x_1636_ = lean_box(0);
v_isShared_1637_ = v_isSharedCheck_1641_;
goto v_resetjp_1635_;
}
v_resetjp_1635_:
{
lean_object* v___x_1639_; 
if (v_isShared_1637_ == 0)
{
v___x_1639_ = v___x_1636_;
goto v_reusejp_1638_;
}
else
{
lean_object* v_reuseFailAlloc_1640_; 
v_reuseFailAlloc_1640_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1640_, 0, v_a_1634_);
v___x_1639_ = v_reuseFailAlloc_1640_;
goto v_reusejp_1638_;
}
v_reusejp_1638_:
{
return v___x_1639_;
}
}
}
else
{
lean_object* v_a_1642_; lean_object* v_fst_1643_; lean_object* v_snd_1644_; lean_object* v___x_1645_; lean_object* v___x_1646_; lean_object* v___x_1647_; lean_object* v___x_1648_; 
v_a_1642_ = lean_ctor_get(v___x_1633_, 0);
lean_inc(v_a_1642_);
lean_dec_ref_known(v___x_1633_, 1);
v_fst_1643_ = lean_ctor_get(v_a_1642_, 0);
lean_inc(v_fst_1643_);
v_snd_1644_ = lean_ctor_get(v_a_1642_, 1);
lean_inc(v_snd_1644_);
lean_dec(v_a_1642_);
v___x_1645_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__1___redArg___closed__4));
lean_inc(v_i_1592_);
v___x_1646_ = l_Nat_reprFast(v_i_1592_);
v___x_1647_ = lean_string_append(v___x_1645_, v___x_1646_);
lean_dec_ref(v___x_1646_);
v___x_1648_ = l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_keys(v___x_1647_, v___y_1593_, v_snd_1644_);
if (lean_obj_tag(v___x_1648_) == 0)
{
lean_object* v_a_1649_; lean_object* v___x_1651_; uint8_t v_isShared_1652_; uint8_t v_isSharedCheck_1656_; 
lean_dec(v_fst_1643_);
lean_dec(v_fst_1629_);
lean_dec(v_i_1592_);
lean_dec_ref(v_b_1591_);
v_a_1649_ = lean_ctor_get(v___x_1648_, 0);
v_isSharedCheck_1656_ = !lean_is_exclusive(v___x_1648_);
if (v_isSharedCheck_1656_ == 0)
{
v___x_1651_ = v___x_1648_;
v_isShared_1652_ = v_isSharedCheck_1656_;
goto v_resetjp_1650_;
}
else
{
lean_inc(v_a_1649_);
lean_dec(v___x_1648_);
v___x_1651_ = lean_box(0);
v_isShared_1652_ = v_isSharedCheck_1656_;
goto v_resetjp_1650_;
}
v_resetjp_1650_:
{
lean_object* v___x_1654_; 
if (v_isShared_1652_ == 0)
{
v___x_1654_ = v___x_1651_;
goto v_reusejp_1653_;
}
else
{
lean_object* v_reuseFailAlloc_1655_; 
v_reuseFailAlloc_1655_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1655_, 0, v_a_1649_);
v___x_1654_ = v_reuseFailAlloc_1655_;
goto v_reusejp_1653_;
}
v_reusejp_1653_:
{
return v___x_1654_;
}
}
}
else
{
lean_object* v_a_1657_; lean_object* v_fst_1658_; lean_object* v_snd_1659_; lean_object* v___x_1660_; lean_object* v___x_1661_; lean_object* v___x_1662_; 
v_a_1657_ = lean_ctor_get(v___x_1648_, 0);
lean_inc(v_a_1657_);
lean_dec_ref_known(v___x_1648_, 1);
v_fst_1658_ = lean_ctor_get(v_a_1657_, 0);
lean_inc(v_fst_1658_);
v_snd_1659_ = lean_ctor_get(v_a_1657_, 1);
lean_inc(v_snd_1659_);
lean_dec(v_a_1657_);
v___x_1660_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1660_, 0, v_fst_1629_);
lean_ctor_set(v___x_1660_, 1, v_fst_1643_);
lean_ctor_set(v___x_1660_, 2, v_fst_1658_);
v___x_1661_ = lean_array_push(v_b_1591_, v___x_1660_);
v___x_1662_ = lean_nat_add(v_i_1592_, v_step_1596_);
lean_dec(v_i_1592_);
v_b_1591_ = v___x_1661_;
v_i_1592_ = v___x_1662_;
v___y_1594_ = v_snd_1659_;
goto _start;
}
}
}
else
{
lean_object* v___x_1664_; lean_object* v___x_1665_; lean_object* v___x_1666_; lean_object* v___x_1667_; lean_object* v___x_1668_; lean_object* v___x_1670_; 
lean_dec(v_snd_1630_);
lean_dec(v_fst_1629_);
lean_dec_ref(v_b_1591_);
v___x_1664_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__1___redArg___closed__4));
v___x_1665_ = l_Nat_reprFast(v_i_1592_);
v___x_1666_ = lean_string_append(v___x_1664_, v___x_1665_);
lean_dec_ref(v___x_1665_);
v___x_1667_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__3___redArg___closed__1));
v___x_1668_ = lean_string_append(v___x_1666_, v___x_1667_);
if (v_isShared_1628_ == 0)
{
lean_ctor_set_tag(v___x_1627_, 0);
lean_ctor_set(v___x_1627_, 0, v___x_1668_);
v___x_1670_ = v___x_1627_;
goto v_reusejp_1669_;
}
else
{
lean_object* v_reuseFailAlloc_1671_; 
v_reuseFailAlloc_1671_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1671_, 0, v___x_1668_);
v___x_1670_ = v_reuseFailAlloc_1671_;
goto v_reusejp_1669_;
}
v_reusejp_1669_:
{
return v___x_1670_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__3___redArg___boxed(lean_object* v_range_1673_, lean_object* v_b_1674_, lean_object* v_i_1675_, lean_object* v___y_1676_, lean_object* v___y_1677_){
_start:
{
lean_object* v_res_1678_; 
v_res_1678_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__3___redArg(v_range_1673_, v_b_1674_, v_i_1675_, v___y_1676_, v___y_1677_);
lean_dec_ref(v___y_1676_);
lean_dec_ref(v_range_1673_);
return v_res_1678_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM(lean_object* v_a_1693_, lean_object* v_a_1694_){
_start:
{
lean_object* v___x_1695_; lean_object* v___x_1696_; lean_object* v___x_1697_; lean_object* v___x_1698_; 
v___x_1695_ = l_Lean_ModuleUsage_Keys_magic;
v___x_1696_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__0));
v___x_1697_ = lean_unsigned_to_nat(1u);
v___x_1698_ = l_Lean_ModuleUsage_Dec_recordStart(v___x_1695_, v___x_1696_, v___x_1697_, v_a_1693_, v_a_1694_);
if (lean_obj_tag(v___x_1698_) == 0)
{
lean_object* v_a_1699_; lean_object* v___x_1701_; uint8_t v_isShared_1702_; uint8_t v_isSharedCheck_1706_; 
v_a_1699_ = lean_ctor_get(v___x_1698_, 0);
v_isSharedCheck_1706_ = !lean_is_exclusive(v___x_1698_);
if (v_isSharedCheck_1706_ == 0)
{
v___x_1701_ = v___x_1698_;
v_isShared_1702_ = v_isSharedCheck_1706_;
goto v_resetjp_1700_;
}
else
{
lean_inc(v_a_1699_);
lean_dec(v___x_1698_);
v___x_1701_ = lean_box(0);
v_isShared_1702_ = v_isSharedCheck_1706_;
goto v_resetjp_1700_;
}
v_resetjp_1700_:
{
lean_object* v___x_1704_; 
if (v_isShared_1702_ == 0)
{
v___x_1704_ = v___x_1701_;
goto v_reusejp_1703_;
}
else
{
lean_object* v_reuseFailAlloc_1705_; 
v_reuseFailAlloc_1705_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1705_, 0, v_a_1699_);
v___x_1704_ = v_reuseFailAlloc_1705_;
goto v_reusejp_1703_;
}
v_reusejp_1703_:
{
return v___x_1704_;
}
}
}
else
{
lean_object* v_a_1707_; lean_object* v_snd_1708_; lean_object* v___x_1709_; lean_object* v___x_1710_; lean_object* v___x_1711_; uint8_t v___x_1712_; 
v_a_1707_ = lean_ctor_get(v___x_1698_, 0);
lean_inc(v_a_1707_);
lean_dec_ref_known(v___x_1698_, 1);
v_snd_1708_ = lean_ctor_get(v_a_1707_, 1);
lean_inc(v_snd_1708_);
lean_dec(v_a_1707_);
v___x_1709_ = lean_unsigned_to_nat(32u);
v___x_1710_ = lean_nat_add(v_snd_1708_, v___x_1709_);
v___x_1711_ = lean_byte_array_size(v_a_1693_);
v___x_1712_ = lean_nat_dec_le(v___x_1710_, v___x_1711_);
if (v___x_1712_ == 0)
{
lean_object* v___x_1713_; 
lean_dec(v___x_1710_);
lean_dec(v_snd_1708_);
v___x_1713_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__2));
return v___x_1713_;
}
else
{
lean_object* v___x_1714_; 
v___x_1714_ = l_Lean_ModuleUsage_Dec_name(v_a_1693_, v___x_1710_);
if (lean_obj_tag(v___x_1714_) == 0)
{
lean_object* v_a_1715_; lean_object* v___x_1717_; uint8_t v_isShared_1718_; uint8_t v_isSharedCheck_1722_; 
lean_dec(v___x_1710_);
lean_dec(v_snd_1708_);
v_a_1715_ = lean_ctor_get(v___x_1714_, 0);
v_isSharedCheck_1722_ = !lean_is_exclusive(v___x_1714_);
if (v_isSharedCheck_1722_ == 0)
{
v___x_1717_ = v___x_1714_;
v_isShared_1718_ = v_isSharedCheck_1722_;
goto v_resetjp_1716_;
}
else
{
lean_inc(v_a_1715_);
lean_dec(v___x_1714_);
v___x_1717_ = lean_box(0);
v_isShared_1718_ = v_isSharedCheck_1722_;
goto v_resetjp_1716_;
}
v_resetjp_1716_:
{
lean_object* v___x_1720_; 
if (v_isShared_1718_ == 0)
{
v___x_1720_ = v___x_1717_;
goto v_reusejp_1719_;
}
else
{
lean_object* v_reuseFailAlloc_1721_; 
v_reuseFailAlloc_1721_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1721_, 0, v_a_1715_);
v___x_1720_ = v_reuseFailAlloc_1721_;
goto v_reusejp_1719_;
}
v_reusejp_1719_:
{
return v___x_1720_;
}
}
}
else
{
lean_object* v_a_1723_; lean_object* v_fst_1724_; lean_object* v_snd_1725_; lean_object* v___x_1726_; lean_object* v___x_1727_; 
v_a_1723_ = lean_ctor_get(v___x_1714_, 0);
lean_inc(v_a_1723_);
lean_dec_ref_known(v___x_1714_, 1);
v_fst_1724_ = lean_ctor_get(v_a_1723_, 0);
lean_inc(v_fst_1724_);
v_snd_1725_ = lean_ctor_get(v_a_1723_, 1);
lean_inc(v_snd_1725_);
lean_dec(v_a_1723_);
v___x_1726_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__3));
v___x_1727_ = l_Lean_ModuleUsage_Dec_bytesOf(v___x_1709_, v___x_1726_, v_a_1693_, v_snd_1725_);
if (lean_obj_tag(v___x_1727_) == 0)
{
lean_object* v_a_1728_; lean_object* v___x_1730_; uint8_t v_isShared_1731_; uint8_t v_isSharedCheck_1735_; 
lean_dec(v_fst_1724_);
lean_dec(v___x_1710_);
lean_dec(v_snd_1708_);
v_a_1728_ = lean_ctor_get(v___x_1727_, 0);
v_isSharedCheck_1735_ = !lean_is_exclusive(v___x_1727_);
if (v_isSharedCheck_1735_ == 0)
{
v___x_1730_ = v___x_1727_;
v_isShared_1731_ = v_isSharedCheck_1735_;
goto v_resetjp_1729_;
}
else
{
lean_inc(v_a_1728_);
lean_dec(v___x_1727_);
v___x_1730_ = lean_box(0);
v_isShared_1731_ = v_isSharedCheck_1735_;
goto v_resetjp_1729_;
}
v_resetjp_1729_:
{
lean_object* v___x_1733_; 
if (v_isShared_1731_ == 0)
{
v___x_1733_ = v___x_1730_;
goto v_reusejp_1732_;
}
else
{
lean_object* v_reuseFailAlloc_1734_; 
v_reuseFailAlloc_1734_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1734_, 0, v_a_1728_);
v___x_1733_ = v_reuseFailAlloc_1734_;
goto v_reusejp_1732_;
}
v_reusejp_1732_:
{
return v___x_1733_;
}
}
}
else
{
lean_object* v_a_1736_; lean_object* v_fst_1737_; lean_object* v_snd_1738_; lean_object* v___x_1739_; 
v_a_1736_ = lean_ctor_get(v___x_1727_, 0);
lean_inc(v_a_1736_);
lean_dec_ref_known(v___x_1727_, 1);
v_fst_1737_ = lean_ctor_get(v_a_1736_, 0);
lean_inc(v_fst_1737_);
v_snd_1738_ = lean_ctor_get(v_a_1736_, 1);
lean_inc(v_snd_1738_);
lean_dec(v_a_1736_);
v___x_1739_ = l_Lean_ModuleUsage_Dec_u8(v_a_1693_, v_snd_1738_);
lean_dec(v_snd_1738_);
if (lean_obj_tag(v___x_1739_) == 0)
{
lean_object* v_a_1740_; lean_object* v___x_1742_; uint8_t v_isShared_1743_; uint8_t v_isSharedCheck_1747_; 
lean_dec(v_fst_1737_);
lean_dec(v_fst_1724_);
lean_dec(v___x_1710_);
lean_dec(v_snd_1708_);
v_a_1740_ = lean_ctor_get(v___x_1739_, 0);
v_isSharedCheck_1747_ = !lean_is_exclusive(v___x_1739_);
if (v_isSharedCheck_1747_ == 0)
{
v___x_1742_ = v___x_1739_;
v_isShared_1743_ = v_isSharedCheck_1747_;
goto v_resetjp_1741_;
}
else
{
lean_inc(v_a_1740_);
lean_dec(v___x_1739_);
v___x_1742_ = lean_box(0);
v_isShared_1743_ = v_isSharedCheck_1747_;
goto v_resetjp_1741_;
}
v_resetjp_1741_:
{
lean_object* v___x_1745_; 
if (v_isShared_1743_ == 0)
{
v___x_1745_ = v___x_1742_;
goto v_reusejp_1744_;
}
else
{
lean_object* v_reuseFailAlloc_1746_; 
v_reuseFailAlloc_1746_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1746_, 0, v_a_1740_);
v___x_1745_ = v_reuseFailAlloc_1746_;
goto v_reusejp_1744_;
}
v_reusejp_1744_:
{
return v___x_1745_;
}
}
}
else
{
lean_object* v_a_1748_; lean_object* v___x_1750_; uint8_t v_isShared_1751_; uint8_t v_isSharedCheck_1935_; 
v_a_1748_ = lean_ctor_get(v___x_1739_, 0);
v_isSharedCheck_1935_ = !lean_is_exclusive(v___x_1739_);
if (v_isSharedCheck_1935_ == 0)
{
v___x_1750_ = v___x_1739_;
v_isShared_1751_ = v_isSharedCheck_1935_;
goto v_resetjp_1749_;
}
else
{
lean_inc(v_a_1748_);
lean_dec(v___x_1739_);
v___x_1750_ = lean_box(0);
v_isShared_1751_ = v_isSharedCheck_1935_;
goto v_resetjp_1749_;
}
v_resetjp_1749_:
{
lean_object* v_fst_1752_; lean_object* v_snd_1753_; lean_object* v___x_1754_; lean_object* v___y_1756_; uint8_t v_searchFree_1757_; lean_object* v___y_1758_; lean_object* v___y_1759_; lean_object* v_runtimeDigest_1870_; lean_object* v___y_1871_; lean_object* v___y_1872_; uint8_t v___x_1906_; uint8_t v___x_1907_; uint8_t v___x_1908_; 
v_fst_1752_ = lean_ctor_get(v_a_1748_, 0);
lean_inc(v_fst_1752_);
v_snd_1753_ = lean_ctor_get(v_a_1748_, 1);
lean_inc(v_snd_1753_);
lean_dec(v_a_1748_);
v___x_1754_ = l_ByteArray_extract(v_a_1693_, v_snd_1708_, v___x_1710_);
lean_dec(v___x_1710_);
v___x_1906_ = 0;
v___x_1907_ = lean_unbox(v_fst_1752_);
v___x_1908_ = lean_uint8_dec_eq(v___x_1907_, v___x_1906_);
if (v___x_1908_ == 0)
{
uint8_t v___x_1909_; uint8_t v___x_1910_; uint8_t v___x_1911_; 
v___x_1909_ = 1;
v___x_1910_ = lean_unbox(v_fst_1752_);
v___x_1911_ = lean_uint8_dec_eq(v___x_1910_, v___x_1909_);
if (v___x_1911_ == 0)
{
lean_object* v___x_1912_; uint8_t v___x_1913_; lean_object* v___x_1914_; lean_object* v___x_1915_; lean_object* v___x_1916_; lean_object* v___x_1918_; 
lean_dec_ref(v___x_1754_);
lean_dec(v_snd_1753_);
lean_dec(v_fst_1737_);
lean_dec(v_fst_1724_);
v___x_1912_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__10));
v___x_1913_ = lean_unbox(v_fst_1752_);
lean_dec(v_fst_1752_);
v___x_1914_ = lean_uint8_to_nat(v___x_1913_);
v___x_1915_ = l_Nat_reprFast(v___x_1914_);
v___x_1916_ = lean_string_append(v___x_1912_, v___x_1915_);
lean_dec_ref(v___x_1915_);
if (v_isShared_1751_ == 0)
{
lean_ctor_set_tag(v___x_1750_, 0);
lean_ctor_set(v___x_1750_, 0, v___x_1916_);
v___x_1918_ = v___x_1750_;
goto v_reusejp_1917_;
}
else
{
lean_object* v_reuseFailAlloc_1919_; 
v_reuseFailAlloc_1919_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1919_, 0, v___x_1916_);
v___x_1918_ = v_reuseFailAlloc_1919_;
goto v_reusejp_1917_;
}
v_reusejp_1917_:
{
return v___x_1918_;
}
}
else
{
lean_object* v___x_1920_; lean_object* v___x_1921_; 
lean_dec(v_fst_1752_);
lean_del_object(v___x_1750_);
v___x_1920_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__11));
v___x_1921_ = l_Lean_ModuleUsage_Dec_bytesOf(v___x_1709_, v___x_1920_, v_a_1693_, v_snd_1753_);
if (lean_obj_tag(v___x_1921_) == 0)
{
lean_object* v_a_1922_; lean_object* v___x_1924_; uint8_t v_isShared_1925_; uint8_t v_isSharedCheck_1929_; 
lean_dec_ref(v___x_1754_);
lean_dec(v_fst_1737_);
lean_dec(v_fst_1724_);
v_a_1922_ = lean_ctor_get(v___x_1921_, 0);
v_isSharedCheck_1929_ = !lean_is_exclusive(v___x_1921_);
if (v_isSharedCheck_1929_ == 0)
{
v___x_1924_ = v___x_1921_;
v_isShared_1925_ = v_isSharedCheck_1929_;
goto v_resetjp_1923_;
}
else
{
lean_inc(v_a_1922_);
lean_dec(v___x_1921_);
v___x_1924_ = lean_box(0);
v_isShared_1925_ = v_isSharedCheck_1929_;
goto v_resetjp_1923_;
}
v_resetjp_1923_:
{
lean_object* v___x_1927_; 
if (v_isShared_1925_ == 0)
{
v___x_1927_ = v___x_1924_;
goto v_reusejp_1926_;
}
else
{
lean_object* v_reuseFailAlloc_1928_; 
v_reuseFailAlloc_1928_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1928_, 0, v_a_1922_);
v___x_1927_ = v_reuseFailAlloc_1928_;
goto v_reusejp_1926_;
}
v_reusejp_1926_:
{
return v___x_1927_;
}
}
}
else
{
lean_object* v_a_1930_; lean_object* v_fst_1931_; lean_object* v_snd_1932_; lean_object* v___x_1933_; 
v_a_1930_ = lean_ctor_get(v___x_1921_, 0);
lean_inc(v_a_1930_);
lean_dec_ref_known(v___x_1921_, 1);
v_fst_1931_ = lean_ctor_get(v_a_1930_, 0);
lean_inc(v_fst_1931_);
v_snd_1932_ = lean_ctor_get(v_a_1930_, 1);
lean_inc(v_snd_1932_);
lean_dec(v_a_1930_);
v___x_1933_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1933_, 0, v_fst_1931_);
v_runtimeDigest_1870_ = v___x_1933_;
v___y_1871_ = v_a_1693_;
v___y_1872_ = v_snd_1932_;
goto v___jp_1869_;
}
}
}
else
{
lean_object* v___x_1934_; 
lean_dec(v_fst_1752_);
lean_del_object(v___x_1750_);
v___x_1934_ = lean_box(0);
v_runtimeDigest_1870_ = v___x_1934_;
v___y_1871_ = v_a_1693_;
v___y_1872_ = v_snd_1753_;
goto v___jp_1869_;
}
v___jp_1755_:
{
lean_object* v___x_1760_; 
v___x_1760_ = l_Lean_ModuleUsage_Dec_uvar(v___y_1758_, v___y_1759_);
if (lean_obj_tag(v___x_1760_) == 0)
{
lean_object* v_a_1761_; lean_object* v___x_1763_; uint8_t v_isShared_1764_; uint8_t v_isSharedCheck_1768_; 
lean_dec(v___y_1756_);
lean_dec_ref(v___x_1754_);
lean_dec(v_fst_1737_);
lean_dec(v_fst_1724_);
v_a_1761_ = lean_ctor_get(v___x_1760_, 0);
v_isSharedCheck_1768_ = !lean_is_exclusive(v___x_1760_);
if (v_isSharedCheck_1768_ == 0)
{
v___x_1763_ = v___x_1760_;
v_isShared_1764_ = v_isSharedCheck_1768_;
goto v_resetjp_1762_;
}
else
{
lean_inc(v_a_1761_);
lean_dec(v___x_1760_);
v___x_1763_ = lean_box(0);
v_isShared_1764_ = v_isSharedCheck_1768_;
goto v_resetjp_1762_;
}
v_resetjp_1762_:
{
lean_object* v___x_1766_; 
if (v_isShared_1764_ == 0)
{
v___x_1766_ = v___x_1763_;
goto v_reusejp_1765_;
}
else
{
lean_object* v_reuseFailAlloc_1767_; 
v_reuseFailAlloc_1767_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1767_, 0, v_a_1761_);
v___x_1766_ = v_reuseFailAlloc_1767_;
goto v_reusejp_1765_;
}
v_reusejp_1765_:
{
return v___x_1766_;
}
}
}
else
{
lean_object* v_a_1769_; lean_object* v_fst_1770_; lean_object* v_snd_1771_; lean_object* v___x_1772_; lean_object* v___x_1773_; lean_object* v___x_1774_; lean_object* v___x_1775_; 
v_a_1769_ = lean_ctor_get(v___x_1760_, 0);
lean_inc(v_a_1769_);
lean_dec_ref_known(v___x_1760_, 1);
v_fst_1770_ = lean_ctor_get(v_a_1769_, 0);
lean_inc(v_fst_1770_);
v_snd_1771_ = lean_ctor_get(v_a_1769_, 1);
lean_inc(v_snd_1771_);
lean_dec(v_a_1769_);
v___x_1772_ = lean_unsigned_to_nat(0u);
v___x_1773_ = ((lean_object*)(l_Lean_ModuleUsage_instInhabitedKeys_default___closed__0));
v___x_1774_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1774_, 0, v___x_1772_);
lean_ctor_set(v___x_1774_, 1, v_fst_1770_);
lean_ctor_set(v___x_1774_, 2, v___x_1697_);
v___x_1775_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__2___redArg(v___x_1774_, v___x_1773_, v___x_1772_, v___y_1758_, v_snd_1771_);
lean_dec_ref_known(v___x_1774_, 3);
if (lean_obj_tag(v___x_1775_) == 0)
{
lean_object* v_a_1776_; lean_object* v___x_1778_; uint8_t v_isShared_1779_; uint8_t v_isSharedCheck_1783_; 
lean_dec(v___y_1756_);
lean_dec_ref(v___x_1754_);
lean_dec(v_fst_1737_);
lean_dec(v_fst_1724_);
v_a_1776_ = lean_ctor_get(v___x_1775_, 0);
v_isSharedCheck_1783_ = !lean_is_exclusive(v___x_1775_);
if (v_isSharedCheck_1783_ == 0)
{
v___x_1778_ = v___x_1775_;
v_isShared_1779_ = v_isSharedCheck_1783_;
goto v_resetjp_1777_;
}
else
{
lean_inc(v_a_1776_);
lean_dec(v___x_1775_);
v___x_1778_ = lean_box(0);
v_isShared_1779_ = v_isSharedCheck_1783_;
goto v_resetjp_1777_;
}
v_resetjp_1777_:
{
lean_object* v___x_1781_; 
if (v_isShared_1779_ == 0)
{
v___x_1781_ = v___x_1778_;
goto v_reusejp_1780_;
}
else
{
lean_object* v_reuseFailAlloc_1782_; 
v_reuseFailAlloc_1782_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1782_, 0, v_a_1776_);
v___x_1781_ = v_reuseFailAlloc_1782_;
goto v_reusejp_1780_;
}
v_reusejp_1780_:
{
return v___x_1781_;
}
}
}
else
{
lean_object* v_a_1784_; lean_object* v_fst_1785_; lean_object* v_snd_1786_; lean_object* v___x_1787_; lean_object* v___x_1788_; 
v_a_1784_ = lean_ctor_get(v___x_1775_, 0);
lean_inc(v_a_1784_);
lean_dec_ref_known(v___x_1775_, 1);
v_fst_1785_ = lean_ctor_get(v_a_1784_, 0);
lean_inc(v_fst_1785_);
v_snd_1786_ = lean_ctor_get(v_a_1784_, 1);
lean_inc_n(v_snd_1786_, 2);
lean_dec(v_a_1784_);
v___x_1787_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__4));
v___x_1788_ = l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_keys(v___x_1787_, v___y_1758_, v_snd_1786_);
if (lean_obj_tag(v___x_1788_) == 0)
{
lean_object* v_a_1789_; lean_object* v___x_1791_; uint8_t v_isShared_1792_; uint8_t v_isSharedCheck_1796_; 
lean_dec(v_snd_1786_);
lean_dec(v_fst_1785_);
lean_dec(v___y_1756_);
lean_dec_ref(v___x_1754_);
lean_dec(v_fst_1737_);
lean_dec(v_fst_1724_);
v_a_1789_ = lean_ctor_get(v___x_1788_, 0);
v_isSharedCheck_1796_ = !lean_is_exclusive(v___x_1788_);
if (v_isSharedCheck_1796_ == 0)
{
v___x_1791_ = v___x_1788_;
v_isShared_1792_ = v_isSharedCheck_1796_;
goto v_resetjp_1790_;
}
else
{
lean_inc(v_a_1789_);
lean_dec(v___x_1788_);
v___x_1791_ = lean_box(0);
v_isShared_1792_ = v_isSharedCheck_1796_;
goto v_resetjp_1790_;
}
v_resetjp_1790_:
{
lean_object* v___x_1794_; 
if (v_isShared_1792_ == 0)
{
v___x_1794_ = v___x_1791_;
goto v_reusejp_1793_;
}
else
{
lean_object* v_reuseFailAlloc_1795_; 
v_reuseFailAlloc_1795_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1795_, 0, v_a_1789_);
v___x_1794_ = v_reuseFailAlloc_1795_;
goto v_reusejp_1793_;
}
v_reusejp_1793_:
{
return v___x_1794_;
}
}
}
else
{
lean_object* v_a_1797_; lean_object* v_fst_1798_; lean_object* v_snd_1799_; lean_object* v___x_1800_; lean_object* v___x_1801_; 
v_a_1797_ = lean_ctor_get(v___x_1788_, 0);
lean_inc(v_a_1797_);
lean_dec_ref_known(v___x_1788_, 1);
v_fst_1798_ = lean_ctor_get(v_a_1797_, 0);
lean_inc(v_fst_1798_);
v_snd_1799_ = lean_ctor_get(v_a_1797_, 1);
lean_inc(v_snd_1799_);
lean_dec(v_a_1797_);
v___x_1800_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__5));
v___x_1801_ = l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Dec_keys(v___x_1800_, v___y_1758_, v_snd_1799_);
if (lean_obj_tag(v___x_1801_) == 0)
{
lean_object* v_a_1802_; lean_object* v___x_1804_; uint8_t v_isShared_1805_; uint8_t v_isSharedCheck_1809_; 
lean_dec(v_fst_1798_);
lean_dec(v_snd_1786_);
lean_dec(v_fst_1785_);
lean_dec(v___y_1756_);
lean_dec_ref(v___x_1754_);
lean_dec(v_fst_1737_);
lean_dec(v_fst_1724_);
v_a_1802_ = lean_ctor_get(v___x_1801_, 0);
v_isSharedCheck_1809_ = !lean_is_exclusive(v___x_1801_);
if (v_isSharedCheck_1809_ == 0)
{
v___x_1804_ = v___x_1801_;
v_isShared_1805_ = v_isSharedCheck_1809_;
goto v_resetjp_1803_;
}
else
{
lean_inc(v_a_1802_);
lean_dec(v___x_1801_);
v___x_1804_ = lean_box(0);
v_isShared_1805_ = v_isSharedCheck_1809_;
goto v_resetjp_1803_;
}
v_resetjp_1803_:
{
lean_object* v___x_1807_; 
if (v_isShared_1805_ == 0)
{
v___x_1807_ = v___x_1804_;
goto v_reusejp_1806_;
}
else
{
lean_object* v_reuseFailAlloc_1808_; 
v_reuseFailAlloc_1808_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1808_, 0, v_a_1802_);
v___x_1807_ = v_reuseFailAlloc_1808_;
goto v_reusejp_1806_;
}
v_reusejp_1806_:
{
return v___x_1807_;
}
}
}
else
{
lean_object* v_a_1810_; lean_object* v_fst_1811_; lean_object* v_snd_1812_; lean_object* v___x_1813_; 
v_a_1810_ = lean_ctor_get(v___x_1801_, 0);
lean_inc(v_a_1810_);
lean_dec_ref_known(v___x_1801_, 1);
v_fst_1811_ = lean_ctor_get(v_a_1810_, 0);
lean_inc(v_fst_1811_);
v_snd_1812_ = lean_ctor_get(v_a_1810_, 1);
lean_inc(v_snd_1812_);
lean_dec(v_a_1810_);
v___x_1813_ = l_Lean_ModuleUsage_Dec_uvar(v___y_1758_, v_snd_1812_);
if (lean_obj_tag(v___x_1813_) == 0)
{
lean_object* v_a_1814_; lean_object* v___x_1816_; uint8_t v_isShared_1817_; uint8_t v_isSharedCheck_1821_; 
lean_dec(v_fst_1811_);
lean_dec(v_fst_1798_);
lean_dec(v_snd_1786_);
lean_dec(v_fst_1785_);
lean_dec(v___y_1756_);
lean_dec_ref(v___x_1754_);
lean_dec(v_fst_1737_);
lean_dec(v_fst_1724_);
v_a_1814_ = lean_ctor_get(v___x_1813_, 0);
v_isSharedCheck_1821_ = !lean_is_exclusive(v___x_1813_);
if (v_isSharedCheck_1821_ == 0)
{
v___x_1816_ = v___x_1813_;
v_isShared_1817_ = v_isSharedCheck_1821_;
goto v_resetjp_1815_;
}
else
{
lean_inc(v_a_1814_);
lean_dec(v___x_1813_);
v___x_1816_ = lean_box(0);
v_isShared_1817_ = v_isSharedCheck_1821_;
goto v_resetjp_1815_;
}
v_resetjp_1815_:
{
lean_object* v___x_1819_; 
if (v_isShared_1817_ == 0)
{
v___x_1819_ = v___x_1816_;
goto v_reusejp_1818_;
}
else
{
lean_object* v_reuseFailAlloc_1820_; 
v_reuseFailAlloc_1820_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1820_, 0, v_a_1814_);
v___x_1819_ = v_reuseFailAlloc_1820_;
goto v_reusejp_1818_;
}
v_reusejp_1818_:
{
return v___x_1819_;
}
}
}
else
{
lean_object* v_a_1822_; lean_object* v_fst_1823_; lean_object* v_snd_1824_; lean_object* v___x_1825_; lean_object* v___x_1826_; 
v_a_1822_ = lean_ctor_get(v___x_1813_, 0);
lean_inc(v_a_1822_);
lean_dec_ref_known(v___x_1813_, 1);
v_fst_1823_ = lean_ctor_get(v_a_1822_, 0);
lean_inc(v_fst_1823_);
v_snd_1824_ = lean_ctor_get(v_a_1822_, 1);
lean_inc(v_snd_1824_);
lean_dec(v_a_1822_);
v___x_1825_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1825_, 0, v___x_1772_);
lean_ctor_set(v___x_1825_, 1, v_fst_1823_);
lean_ctor_set(v___x_1825_, 2, v___x_1697_);
v___x_1826_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__3___redArg(v___x_1825_, v___x_1773_, v___x_1772_, v___y_1758_, v_snd_1824_);
lean_dec_ref_known(v___x_1825_, 3);
if (lean_obj_tag(v___x_1826_) == 0)
{
lean_object* v_a_1827_; lean_object* v___x_1829_; uint8_t v_isShared_1830_; uint8_t v_isSharedCheck_1834_; 
lean_dec(v_fst_1811_);
lean_dec(v_fst_1798_);
lean_dec(v_snd_1786_);
lean_dec(v_fst_1785_);
lean_dec(v___y_1756_);
lean_dec_ref(v___x_1754_);
lean_dec(v_fst_1737_);
lean_dec(v_fst_1724_);
v_a_1827_ = lean_ctor_get(v___x_1826_, 0);
v_isSharedCheck_1834_ = !lean_is_exclusive(v___x_1826_);
if (v_isSharedCheck_1834_ == 0)
{
v___x_1829_ = v___x_1826_;
v_isShared_1830_ = v_isSharedCheck_1834_;
goto v_resetjp_1828_;
}
else
{
lean_inc(v_a_1827_);
lean_dec(v___x_1826_);
v___x_1829_ = lean_box(0);
v_isShared_1830_ = v_isSharedCheck_1834_;
goto v_resetjp_1828_;
}
v_resetjp_1828_:
{
lean_object* v___x_1832_; 
if (v_isShared_1830_ == 0)
{
v___x_1832_ = v___x_1829_;
goto v_reusejp_1831_;
}
else
{
lean_object* v_reuseFailAlloc_1833_; 
v_reuseFailAlloc_1833_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1833_, 0, v_a_1827_);
v___x_1832_ = v_reuseFailAlloc_1833_;
goto v_reusejp_1831_;
}
v_reusejp_1831_:
{
return v___x_1832_;
}
}
}
else
{
lean_object* v_a_1835_; lean_object* v_fst_1836_; lean_object* v_snd_1837_; lean_object* v___x_1838_; lean_object* v___x_1839_; uint8_t v___x_1840_; 
v_a_1835_ = lean_ctor_get(v___x_1826_, 0);
lean_inc(v_a_1835_);
lean_dec_ref_known(v___x_1826_, 1);
v_fst_1836_ = lean_ctor_get(v_a_1835_, 0);
lean_inc(v_fst_1836_);
v_snd_1837_ = lean_ctor_get(v_a_1835_, 1);
lean_inc(v_snd_1837_);
lean_dec(v_a_1835_);
v___x_1838_ = l_ByteArray_extract(v___y_1758_, v_snd_1786_, v_snd_1837_);
v___x_1839_ = lean_usage_sha256(v___x_1838_);
lean_dec_ref(v___x_1838_);
v___x_1840_ = lean_sarray_dec_eq(v___x_1839_, v___x_1754_);
lean_dec_ref(v___x_1754_);
lean_dec_ref(v___x_1839_);
if (v___x_1840_ == 0)
{
lean_object* v___x_1841_; 
lean_dec(v_snd_1837_);
lean_dec(v_fst_1836_);
lean_dec(v_fst_1811_);
lean_dec(v_fst_1798_);
lean_dec(v_fst_1785_);
lean_dec(v___y_1756_);
lean_dec(v_fst_1737_);
lean_dec(v_fst_1724_);
v___x_1841_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__7));
return v___x_1841_;
}
else
{
lean_object* v___x_1842_; 
v___x_1842_ = l_Lean_ModuleUsage_Dec_done(v___y_1758_, v_snd_1837_);
if (lean_obj_tag(v___x_1842_) == 0)
{
lean_object* v_a_1843_; lean_object* v___x_1845_; uint8_t v_isShared_1846_; uint8_t v_isSharedCheck_1850_; 
lean_dec(v_fst_1836_);
lean_dec(v_fst_1811_);
lean_dec(v_fst_1798_);
lean_dec(v_fst_1785_);
lean_dec(v___y_1756_);
lean_dec(v_fst_1737_);
lean_dec(v_fst_1724_);
v_a_1843_ = lean_ctor_get(v___x_1842_, 0);
v_isSharedCheck_1850_ = !lean_is_exclusive(v___x_1842_);
if (v_isSharedCheck_1850_ == 0)
{
v___x_1845_ = v___x_1842_;
v_isShared_1846_ = v_isSharedCheck_1850_;
goto v_resetjp_1844_;
}
else
{
lean_inc(v_a_1843_);
lean_dec(v___x_1842_);
v___x_1845_ = lean_box(0);
v_isShared_1846_ = v_isSharedCheck_1850_;
goto v_resetjp_1844_;
}
v_resetjp_1844_:
{
lean_object* v___x_1848_; 
if (v_isShared_1846_ == 0)
{
v___x_1848_ = v___x_1845_;
goto v_reusejp_1847_;
}
else
{
lean_object* v_reuseFailAlloc_1849_; 
v_reuseFailAlloc_1849_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1849_, 0, v_a_1843_);
v___x_1848_ = v_reuseFailAlloc_1849_;
goto v_reusejp_1847_;
}
v_reusejp_1847_:
{
return v___x_1848_;
}
}
}
else
{
lean_object* v_a_1851_; lean_object* v___x_1853_; uint8_t v_isShared_1854_; uint8_t v_isSharedCheck_1868_; 
v_a_1851_ = lean_ctor_get(v___x_1842_, 0);
v_isSharedCheck_1868_ = !lean_is_exclusive(v___x_1842_);
if (v_isSharedCheck_1868_ == 0)
{
v___x_1853_ = v___x_1842_;
v_isShared_1854_ = v_isSharedCheck_1868_;
goto v_resetjp_1852_;
}
else
{
lean_inc(v_a_1851_);
lean_dec(v___x_1842_);
v___x_1853_ = lean_box(0);
v_isShared_1854_ = v_isSharedCheck_1868_;
goto v_resetjp_1852_;
}
v_resetjp_1852_:
{
lean_object* v_snd_1855_; lean_object* v___x_1857_; uint8_t v_isShared_1858_; uint8_t v_isSharedCheck_1866_; 
v_snd_1855_ = lean_ctor_get(v_a_1851_, 1);
v_isSharedCheck_1866_ = !lean_is_exclusive(v_a_1851_);
if (v_isSharedCheck_1866_ == 0)
{
lean_object* v_unused_1867_; 
v_unused_1867_ = lean_ctor_get(v_a_1851_, 0);
lean_dec(v_unused_1867_);
v___x_1857_ = v_a_1851_;
v_isShared_1858_ = v_isSharedCheck_1866_;
goto v_resetjp_1856_;
}
else
{
lean_inc(v_snd_1855_);
lean_dec(v_a_1851_);
v___x_1857_ = lean_box(0);
v_isShared_1858_ = v_isSharedCheck_1866_;
goto v_resetjp_1856_;
}
v_resetjp_1856_:
{
lean_object* v___x_1859_; lean_object* v___x_1861_; 
v___x_1859_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v___x_1859_, 0, v_fst_1724_);
lean_ctor_set(v___x_1859_, 1, v_fst_1737_);
lean_ctor_set(v___x_1859_, 2, v___y_1756_);
lean_ctor_set(v___x_1859_, 3, v_fst_1785_);
lean_ctor_set(v___x_1859_, 4, v_fst_1798_);
lean_ctor_set(v___x_1859_, 5, v_fst_1811_);
lean_ctor_set(v___x_1859_, 6, v_fst_1836_);
lean_ctor_set_uint8(v___x_1859_, sizeof(void*)*7, v_searchFree_1757_);
if (v_isShared_1858_ == 0)
{
lean_ctor_set(v___x_1857_, 0, v___x_1859_);
v___x_1861_ = v___x_1857_;
goto v_reusejp_1860_;
}
else
{
lean_object* v_reuseFailAlloc_1865_; 
v_reuseFailAlloc_1865_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1865_, 0, v___x_1859_);
lean_ctor_set(v_reuseFailAlloc_1865_, 1, v_snd_1855_);
v___x_1861_ = v_reuseFailAlloc_1865_;
goto v_reusejp_1860_;
}
v_reusejp_1860_:
{
lean_object* v___x_1863_; 
if (v_isShared_1854_ == 0)
{
lean_ctor_set(v___x_1853_, 0, v___x_1861_);
v___x_1863_ = v___x_1853_;
goto v_reusejp_1862_;
}
else
{
lean_object* v_reuseFailAlloc_1864_; 
v_reuseFailAlloc_1864_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1864_, 0, v___x_1861_);
v___x_1863_ = v_reuseFailAlloc_1864_;
goto v_reusejp_1862_;
}
v_reusejp_1862_:
{
return v___x_1863_;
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
v___jp_1869_:
{
lean_object* v___x_1873_; 
v___x_1873_ = l_Lean_ModuleUsage_Dec_u8(v___y_1871_, v___y_1872_);
lean_dec(v___y_1872_);
if (lean_obj_tag(v___x_1873_) == 0)
{
lean_object* v_a_1874_; lean_object* v___x_1876_; uint8_t v_isShared_1877_; uint8_t v_isSharedCheck_1881_; 
lean_dec(v_runtimeDigest_1870_);
lean_dec_ref(v___x_1754_);
lean_dec(v_fst_1737_);
lean_dec(v_fst_1724_);
v_a_1874_ = lean_ctor_get(v___x_1873_, 0);
v_isSharedCheck_1881_ = !lean_is_exclusive(v___x_1873_);
if (v_isSharedCheck_1881_ == 0)
{
v___x_1876_ = v___x_1873_;
v_isShared_1877_ = v_isSharedCheck_1881_;
goto v_resetjp_1875_;
}
else
{
lean_inc(v_a_1874_);
lean_dec(v___x_1873_);
v___x_1876_ = lean_box(0);
v_isShared_1877_ = v_isSharedCheck_1881_;
goto v_resetjp_1875_;
}
v_resetjp_1875_:
{
lean_object* v___x_1879_; 
if (v_isShared_1877_ == 0)
{
v___x_1879_ = v___x_1876_;
goto v_reusejp_1878_;
}
else
{
lean_object* v_reuseFailAlloc_1880_; 
v_reuseFailAlloc_1880_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1880_, 0, v_a_1874_);
v___x_1879_ = v_reuseFailAlloc_1880_;
goto v_reusejp_1878_;
}
v_reusejp_1878_:
{
return v___x_1879_;
}
}
}
else
{
lean_object* v_a_1882_; lean_object* v___x_1884_; uint8_t v_isShared_1885_; uint8_t v_isSharedCheck_1905_; 
v_a_1882_ = lean_ctor_get(v___x_1873_, 0);
v_isSharedCheck_1905_ = !lean_is_exclusive(v___x_1873_);
if (v_isSharedCheck_1905_ == 0)
{
v___x_1884_ = v___x_1873_;
v_isShared_1885_ = v_isSharedCheck_1905_;
goto v_resetjp_1883_;
}
else
{
lean_inc(v_a_1882_);
lean_dec(v___x_1873_);
v___x_1884_ = lean_box(0);
v_isShared_1885_ = v_isSharedCheck_1905_;
goto v_resetjp_1883_;
}
v_resetjp_1883_:
{
lean_object* v_fst_1886_; lean_object* v_snd_1887_; uint8_t v___x_1888_; uint8_t v___x_1889_; uint8_t v___x_1890_; 
v_fst_1886_ = lean_ctor_get(v_a_1882_, 0);
lean_inc(v_fst_1886_);
v_snd_1887_ = lean_ctor_get(v_a_1882_, 1);
lean_inc(v_snd_1887_);
lean_dec(v_a_1882_);
v___x_1888_ = 0;
v___x_1889_ = lean_unbox(v_fst_1886_);
v___x_1890_ = lean_uint8_dec_eq(v___x_1889_, v___x_1888_);
if (v___x_1890_ == 0)
{
uint8_t v___x_1891_; uint8_t v___x_1892_; uint8_t v___x_1893_; 
v___x_1891_ = 1;
v___x_1892_ = lean_unbox(v_fst_1886_);
v___x_1893_ = lean_uint8_dec_eq(v___x_1892_, v___x_1891_);
if (v___x_1893_ == 0)
{
lean_object* v___x_1894_; uint8_t v___x_1895_; lean_object* v___x_1896_; lean_object* v___x_1897_; lean_object* v___x_1898_; lean_object* v___x_1899_; lean_object* v___x_1900_; lean_object* v___x_1902_; 
lean_dec(v_snd_1887_);
lean_dec(v_runtimeDigest_1870_);
lean_dec_ref(v___x_1754_);
lean_dec(v_fst_1737_);
lean_dec(v_fst_1724_);
v___x_1894_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__8));
v___x_1895_ = lean_unbox(v_fst_1886_);
lean_dec(v_fst_1886_);
v___x_1896_ = lean_uint8_to_nat(v___x_1895_);
v___x_1897_ = l_Nat_reprFast(v___x_1896_);
v___x_1898_ = lean_string_append(v___x_1894_, v___x_1897_);
lean_dec_ref(v___x_1897_);
v___x_1899_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___closed__9));
v___x_1900_ = lean_string_append(v___x_1898_, v___x_1899_);
if (v_isShared_1885_ == 0)
{
lean_ctor_set_tag(v___x_1884_, 0);
lean_ctor_set(v___x_1884_, 0, v___x_1900_);
v___x_1902_ = v___x_1884_;
goto v_reusejp_1901_;
}
else
{
lean_object* v_reuseFailAlloc_1903_; 
v_reuseFailAlloc_1903_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1903_, 0, v___x_1900_);
v___x_1902_ = v_reuseFailAlloc_1903_;
goto v_reusejp_1901_;
}
v_reusejp_1901_:
{
return v___x_1902_;
}
}
else
{
lean_dec(v_fst_1886_);
lean_del_object(v___x_1884_);
v___y_1756_ = v_runtimeDigest_1870_;
v_searchFree_1757_ = v___x_1893_;
v___y_1758_ = v___y_1871_;
v___y_1759_ = v_snd_1887_;
goto v___jp_1755_;
}
}
else
{
uint8_t v___x_1904_; 
lean_dec(v_fst_1886_);
lean_del_object(v___x_1884_);
v___x_1904_ = 0;
v___y_1756_ = v_runtimeDigest_1870_;
v_searchFree_1757_ = v___x_1904_;
v___y_1758_ = v___y_1871_;
v___y_1759_ = v_snd_1887_;
goto v___jp_1755_;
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
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___boxed(lean_object* v_a_1936_, lean_object* v_a_1937_){
_start:
{
lean_object* v_res_1938_; 
v_res_1938_ = l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM(v_a_1936_, v_a_1937_);
lean_dec_ref(v_a_1936_);
return v_res_1938_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__1(lean_object* v_a_1939_, lean_object* v_range_1940_, lean_object* v_b_1941_, lean_object* v_i_1942_, lean_object* v_hs_1943_, lean_object* v_hl_1944_, lean_object* v___y_1945_, lean_object* v___y_1946_){
_start:
{
lean_object* v___x_1947_; 
v___x_1947_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__1___redArg(v_a_1939_, v_range_1940_, v_b_1941_, v_i_1942_, v___y_1945_, v___y_1946_);
return v___x_1947_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__1___boxed(lean_object* v_a_1948_, lean_object* v_range_1949_, lean_object* v_b_1950_, lean_object* v_i_1951_, lean_object* v_hs_1952_, lean_object* v_hl_1953_, lean_object* v___y_1954_, lean_object* v___y_1955_){
_start:
{
lean_object* v_res_1956_; 
v_res_1956_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__1(v_a_1948_, v_range_1949_, v_b_1950_, v_i_1951_, v_hs_1952_, v_hl_1953_, v___y_1954_, v___y_1955_);
lean_dec_ref(v___y_1954_);
lean_dec_ref(v_range_1949_);
return v_res_1956_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__2(lean_object* v_range_1957_, lean_object* v_b_1958_, lean_object* v_i_1959_, lean_object* v_hs_1960_, lean_object* v_hl_1961_, lean_object* v___y_1962_, lean_object* v___y_1963_){
_start:
{
lean_object* v___x_1964_; 
v___x_1964_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__2___redArg(v_range_1957_, v_b_1958_, v_i_1959_, v___y_1962_, v___y_1963_);
return v___x_1964_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__2___boxed(lean_object* v_range_1965_, lean_object* v_b_1966_, lean_object* v_i_1967_, lean_object* v_hs_1968_, lean_object* v_hl_1969_, lean_object* v___y_1970_, lean_object* v___y_1971_){
_start:
{
lean_object* v_res_1972_; 
v_res_1972_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__2(v_range_1965_, v_b_1966_, v_i_1967_, v_hs_1968_, v_hl_1969_, v___y_1970_, v___y_1971_);
lean_dec_ref(v___y_1970_);
lean_dec_ref(v_range_1965_);
return v_res_1972_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__3(lean_object* v_range_1973_, lean_object* v_b_1974_, lean_object* v_i_1975_, lean_object* v_hs_1976_, lean_object* v_hl_1977_, lean_object* v___y_1978_, lean_object* v___y_1979_){
_start:
{
lean_object* v___x_1980_; 
v___x_1980_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__3___redArg(v_range_1973_, v_b_1974_, v_i_1975_, v___y_1978_, v___y_1979_);
return v___x_1980_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__3___boxed(lean_object* v_range_1981_, lean_object* v_b_1982_, lean_object* v_i_1983_, lean_object* v_hs_1984_, lean_object* v_hl_1985_, lean_object* v___y_1986_, lean_object* v___y_1987_){
_start:
{
lean_object* v_res_1988_; 
v_res_1988_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM_spec__3(v_range_1981_, v_b_1982_, v_i_1983_, v_hs_1984_, v_hl_1985_, v___y_1986_, v___y_1987_);
lean_dec_ref(v___y_1986_);
lean_dec_ref(v_range_1981_);
return v_res_1988_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Keys_decode_x3f(lean_object* v_bytes_1989_){
_start:
{
lean_object* v___x_1990_; lean_object* v___x_1991_; 
v___x_1990_ = lean_alloc_closure((void*)(l___private_Lean_Util_ModuleUsage_Keys_0__Lean_ModuleUsage_Keys_decodeM___boxed), 2, 0);
v___x_1991_ = l_Lean_ModuleUsage_Dec_run___redArg(v___x_1990_, v_bytes_1989_);
return v___x_1991_;
}
}
lean_object* runtime_initialize_Lean_Util_ModuleUsage_Trace(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Util_ModuleUsage_Keys(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Util_ModuleUsage_Trace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_ModuleUsage_instInhabitedKeySection_default = _init_l_Lean_ModuleUsage_instInhabitedKeySection_default();
lean_mark_persistent(l_Lean_ModuleUsage_instInhabitedKeySection_default);
l_Lean_ModuleUsage_instInhabitedKeySection = _init_l_Lean_ModuleUsage_instInhabitedKeySection();
lean_mark_persistent(l_Lean_ModuleUsage_instInhabitedKeySection);
l_Lean_ModuleUsage_instInhabitedKeys_default = _init_l_Lean_ModuleUsage_instInhabitedKeys_default();
lean_mark_persistent(l_Lean_ModuleUsage_instInhabitedKeys_default);
l_Lean_ModuleUsage_instInhabitedKeys = _init_l_Lean_ModuleUsage_instInhabitedKeys();
lean_mark_persistent(l_Lean_ModuleUsage_instInhabitedKeys);
l_Lean_ModuleUsage_Keys_version = _init_l_Lean_ModuleUsage_Keys_version();
lean_mark_persistent(l_Lean_ModuleUsage_Keys_version);
l_Lean_ModuleUsage_Keys_magic = _init_l_Lean_ModuleUsage_Keys_magic();
lean_mark_persistent(l_Lean_ModuleUsage_Keys_magic);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Util_ModuleUsage_Keys(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Util_ModuleUsage_Trace(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Util_ModuleUsage_Keys(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Util_ModuleUsage_Trace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ModuleUsage_Keys(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Util_ModuleUsage_Keys(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Util_ModuleUsage_Keys(builtin);
}
#ifdef __cplusplus
}
#endif
