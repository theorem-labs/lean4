// Lean compiler output
// Module: Lean.Util.ModuleUsage.Trace
// Imports: public import Lean.Util.ModuleUsage.Question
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
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_Lean_ModuleUsage_instReprDigest_repr___redArg(lean_object*);
lean_object* l_Bool_repr___redArg(uint8_t);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* l_Std_Format_fill(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Lean_ModuleUsage_Enc_uvar(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l_Lean_ModuleUsage_Enc_digest(lean_object*, lean_object*);
uint8_t lean_uint8_lor(uint8_t, uint8_t);
lean_object* lean_byte_array_push(lean_object*, uint8_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
uint8_t lean_byte_array_uget(lean_object*, size_t);
uint8_t lean_uint8_shift_right(uint8_t, uint8_t);
uint8_t lean_uint8_dec_lt(uint8_t, uint8_t);
lean_object* lean_uint8_to_nat(uint8_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint32_t l_Char_ofNat(lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
uint8_t lean_uint8_land(uint8_t, uint8_t);
lean_object* l_Lean_ModuleUsage_Dec_name(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t l_Lean_Name_quickLt(lean_object*, lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_string_to_utf8(lean_object*);
extern lean_object* l_Lean_ModuleUsage_maxRecordSize;
lean_object* lean_byte_array_size(lean_object*);
lean_object* l_ByteArray_extract(lean_object*, lean_object*, lean_object*);
uint8_t lean_sarray_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_Dec_uvar(lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_Dec_bytesOf(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_Dec_str(lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_Dec_u8(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
uint8_t l_Lean_ModuleUsage_instBEqDigest_beq(lean_object*, lean_object*);
uint8_t l_Lean_ModuleUsage_instBEqPrecisionClass_beq(lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
extern lean_object* l_Lean_ModuleUsage_instInhabitedDigest_default;
uint8_t lean_name_eq(lean_object*, lean_object*);
uint8_t lean_uint64_dec_lt(uint64_t, uint64_t);
uint8_t lean_uint64_dec_eq(uint64_t, uint64_t);
lean_object* lean_obj_tag_nat(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
uint8_t l_Lean_ModuleUsage_instBEqQuestion_beq(lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lean_ModuleUsage_Dec_digest(lean_object*, lean_object*);
extern lean_object* l_Lean_ModuleUsage_Digest_absent;
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_Dec_run___redArg(lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_Enc_nameTable(lean_object*, lean_object*);
lean_object* lean_byte_array_copy_slice(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_ModuleUsage_Enc_name(lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_Enc_str(lean_object*, lean_object*);
lean_object* lean_usage_sha256(lean_object*);
lean_object* l_Lean_ModuleUsage_Enc_bytes(lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_Enc_bytes___boxed(lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_Enc_opt___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_Enc_bool(lean_object*, uint8_t);
lean_object* l_Lean_ModuleUsage_nameTableOf(lean_object*);
lean_object* lean_mk_empty_byte_array(lean_object*);
lean_object* l_Array_zipIdx___redArg(lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_nameIds(lean_object*);
uint8_t l_Lean_ModuleUsage_QKind_tag(uint8_t);
lean_object* l_Lean_ModuleUsage_Enc_questionKey(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_Enc_precisionClass(lean_object*, lean_object*);
uint8_t lean_string_dec_lt(lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_Dec_nameTable(lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_Dec_questionIds(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_Dec_precisionClasses(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l_Lean_ModuleUsage_Question_malformed_x3f(lean_object*);
uint8_t l_Lean_ModuleUsage_Selector_tag(uint8_t);
uint8_t l_Lean_ModuleUsage_Field_tag(uint8_t);
lean_object* l_Lean_ModuleUsage_Dec_done(lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_checkNamesUsed___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_Digest_hex(lean_object*);
lean_object* l_Lean_ModuleUsage_PrecisionClass_render(lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_Question_render(lean_object*);
lean_object* l_Lean_ModuleUsage_Selector_label(uint8_t);
lean_object* l_Lean_ModuleUsage_Question_answerLabel_x3f(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
extern lean_object* l_ByteArray_empty;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_heartbeats_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_heartbeats_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_heartbeats_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_heartbeats_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_recorderHeap_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_recorderHeap_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_recorderHeap_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_recorderHeap_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_incrLoaded_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_incrLoaded_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_incrLoaded_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_incrLoaded_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_serverImports_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_serverImports_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_serverImports_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_serverImports_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_sealed_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_sealed_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_sealed_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_sealed_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_treeIncomplete_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_treeIncomplete_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_treeIncomplete_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_treeIncomplete_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_io_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_io_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_io_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_io_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_runtime_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_runtime_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_runtime_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_runtime_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instBEqTraceFlag_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instBEqTraceFlag_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_instBEqTraceFlag___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_instBEqTraceFlag_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_instBEqTraceFlag___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instBEqTraceFlag___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instBEqTraceFlag = (const lean_object*)&l_Lean_ModuleUsage_instBEqTraceFlag___closed__0_value;
LEAN_EXPORT uint64_t l_Lean_ModuleUsage_instHashableTraceFlag_hash(uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instHashableTraceFlag_hash___boxed(lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_instHashableTraceFlag___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_instHashableTraceFlag_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_instHashableTraceFlag___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instHashableTraceFlag___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instHashableTraceFlag = (const lean_object*)&l_Lean_ModuleUsage_instHashableTraceFlag___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instInhabitedTraceFlag_default;
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instInhabitedTraceFlag;
static const lean_string_object l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "Lean.ModuleUsage.TraceFlag.heartbeats"};
static const lean_object* l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__0_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__0_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__1_value;
static const lean_string_object l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "Lean.ModuleUsage.TraceFlag.recorderHeap"};
static const lean_object* l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__2 = (const lean_object*)&l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__2_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__2_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__3 = (const lean_object*)&l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__3_value;
static const lean_string_object l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "Lean.ModuleUsage.TraceFlag.incrLoaded"};
static const lean_object* l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__4 = (const lean_object*)&l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__4_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__4_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__5 = (const lean_object*)&l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__5_value;
static const lean_string_object l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "Lean.ModuleUsage.TraceFlag.serverImports"};
static const lean_object* l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__6 = (const lean_object*)&l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__6_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__6_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__7 = (const lean_object*)&l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__7_value;
static const lean_string_object l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "Lean.ModuleUsage.TraceFlag.sealed"};
static const lean_object* l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__8 = (const lean_object*)&l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__8_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__8_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__9 = (const lean_object*)&l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__9_value;
static const lean_string_object l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "Lean.ModuleUsage.TraceFlag.treeIncomplete"};
static const lean_object* l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__10 = (const lean_object*)&l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__10_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__10_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__11 = (const lean_object*)&l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__11_value;
static const lean_string_object l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "Lean.ModuleUsage.TraceFlag.io"};
static const lean_object* l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__12 = (const lean_object*)&l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__12_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__12_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__13 = (const lean_object*)&l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__13_value;
static const lean_string_object l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Lean.ModuleUsage.TraceFlag.runtime"};
static const lean_object* l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__14 = (const lean_object*)&l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__14_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__14_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__15 = (const lean_object*)&l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__15_value;
static lean_once_cell_t l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__16;
static lean_once_cell_t l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__17;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprTraceFlag_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprTraceFlag_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_instReprTraceFlag___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_instReprTraceFlag_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_instReprTraceFlag___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instReprTraceFlag___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instReprTraceFlag = (const lean_object*)&l_Lean_ModuleUsage_instReprTraceFlag___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_TraceFlag_tag(uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_tag___boxed(lean_object*);
static const lean_ctor_object l_Lean_ModuleUsage_TraceFlag_ofTag_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(7) << 1) | 1))}};
static const lean_object* l_Lean_ModuleUsage_TraceFlag_ofTag_x3f___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_TraceFlag_ofTag_x3f___closed__0_value;
static const lean_ctor_object l_Lean_ModuleUsage_TraceFlag_ofTag_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(6) << 1) | 1))}};
static const lean_object* l_Lean_ModuleUsage_TraceFlag_ofTag_x3f___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_TraceFlag_ofTag_x3f___closed__1_value;
static const lean_ctor_object l_Lean_ModuleUsage_TraceFlag_ofTag_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(5) << 1) | 1))}};
static const lean_object* l_Lean_ModuleUsage_TraceFlag_ofTag_x3f___closed__2 = (const lean_object*)&l_Lean_ModuleUsage_TraceFlag_ofTag_x3f___closed__2_value;
static const lean_ctor_object l_Lean_ModuleUsage_TraceFlag_ofTag_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(4) << 1) | 1))}};
static const lean_object* l_Lean_ModuleUsage_TraceFlag_ofTag_x3f___closed__3 = (const lean_object*)&l_Lean_ModuleUsage_TraceFlag_ofTag_x3f___closed__3_value;
static const lean_ctor_object l_Lean_ModuleUsage_TraceFlag_ofTag_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(3) << 1) | 1))}};
static const lean_object* l_Lean_ModuleUsage_TraceFlag_ofTag_x3f___closed__4 = (const lean_object*)&l_Lean_ModuleUsage_TraceFlag_ofTag_x3f___closed__4_value;
static const lean_ctor_object l_Lean_ModuleUsage_TraceFlag_ofTag_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1))}};
static const lean_object* l_Lean_ModuleUsage_TraceFlag_ofTag_x3f___closed__5 = (const lean_object*)&l_Lean_ModuleUsage_TraceFlag_ofTag_x3f___closed__5_value;
static const lean_ctor_object l_Lean_ModuleUsage_TraceFlag_ofTag_x3f___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_ModuleUsage_TraceFlag_ofTag_x3f___closed__6 = (const lean_object*)&l_Lean_ModuleUsage_TraceFlag_ofTag_x3f___closed__6_value;
static const lean_ctor_object l_Lean_ModuleUsage_TraceFlag_ofTag_x3f___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_ModuleUsage_TraceFlag_ofTag_x3f___closed__7 = (const lean_object*)&l_Lean_ModuleUsage_TraceFlag_ofTag_x3f___closed__7_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_ofTag_x3f(uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_ofTag_x3f___boxed(lean_object*);
static const lean_string_object l_Lean_ModuleUsage_TraceFlag_label___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "heartbeats"};
static const lean_object* l_Lean_ModuleUsage_TraceFlag_label___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_TraceFlag_label___closed__0_value;
static const lean_string_object l_Lean_ModuleUsage_TraceFlag_label___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "recorderHeap"};
static const lean_object* l_Lean_ModuleUsage_TraceFlag_label___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_TraceFlag_label___closed__1_value;
static const lean_string_object l_Lean_ModuleUsage_TraceFlag_label___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "incrLoaded"};
static const lean_object* l_Lean_ModuleUsage_TraceFlag_label___closed__2 = (const lean_object*)&l_Lean_ModuleUsage_TraceFlag_label___closed__2_value;
static const lean_string_object l_Lean_ModuleUsage_TraceFlag_label___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "serverImports"};
static const lean_object* l_Lean_ModuleUsage_TraceFlag_label___closed__3 = (const lean_object*)&l_Lean_ModuleUsage_TraceFlag_label___closed__3_value;
static const lean_string_object l_Lean_ModuleUsage_TraceFlag_label___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "sealed"};
static const lean_object* l_Lean_ModuleUsage_TraceFlag_label___closed__4 = (const lean_object*)&l_Lean_ModuleUsage_TraceFlag_label___closed__4_value;
static const lean_string_object l_Lean_ModuleUsage_TraceFlag_label___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "treeIncomplete"};
static const lean_object* l_Lean_ModuleUsage_TraceFlag_label___closed__5 = (const lean_object*)&l_Lean_ModuleUsage_TraceFlag_label___closed__5_value;
static const lean_string_object l_Lean_ModuleUsage_TraceFlag_label___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "io"};
static const lean_object* l_Lean_ModuleUsage_TraceFlag_label___closed__6 = (const lean_object*)&l_Lean_ModuleUsage_TraceFlag_label___closed__6_value;
static const lean_string_object l_Lean_ModuleUsage_TraceFlag_label___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "runtime"};
static const lean_object* l_Lean_ModuleUsage_TraceFlag_label___closed__7 = (const lean_object*)&l_Lean_ModuleUsage_TraceFlag_label___closed__7_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_label(uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_label___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqCommandInfo_beq_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqCommandInfo_beq_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqCommandInfo_beq_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqCommandInfo_beq_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instBEqCommandInfo_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instBEqCommandInfo_beq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqCommandInfo_beq_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqCommandInfo_beq_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqCommandInfo_beq_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqCommandInfo_beq_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_instBEqCommandInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_instBEqCommandInfo_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_instBEqCommandInfo___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instBEqCommandInfo___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instBEqCommandInfo = (const lean_object*)&l_Lean_ModuleUsage_instBEqCommandInfo___closed__0_value;
static const lean_array_object l_Lean_ModuleUsage_instInhabitedCommandInfo_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_ModuleUsage_instInhabitedCommandInfo_default___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instInhabitedCommandInfo_default___closed__0_value;
static lean_once_cell_t l_Lean_ModuleUsage_instInhabitedCommandInfo_default___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_instInhabitedCommandInfo_default___closed__1;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instInhabitedCommandInfo_default;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instInhabitedCommandInfo;
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0_spec__0_spec__2_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0_spec__0___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0_spec__0(lean_object*, lean_object*);
static const lean_string_object l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "#["};
static const lean_object* l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__0 = (const lean_object*)&l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__0_value;
static const lean_string_object l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__1 = (const lean_object*)&l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__1_value;
static const lean_ctor_object l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__1_value)}};
static const lean_object* l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__2 = (const lean_object*)&l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__2_value;
static const lean_ctor_object l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__2_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__3 = (const lean_object*)&l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__3_value;
static const lean_string_object l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__4 = (const lean_object*)&l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__4_value;
static lean_once_cell_t l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__5;
static lean_once_cell_t l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__6;
static const lean_ctor_object l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__0_value)}};
static const lean_object* l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__7 = (const lean_object*)&l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__7_value;
static const lean_ctor_object l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__4_value)}};
static const lean_object* l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__8 = (const lean_object*)&l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__8_value;
static const lean_string_object l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "#[]"};
static const lean_object* l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__9 = (const lean_object*)&l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__9_value;
static const lean_ctor_object l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__9_value)}};
static const lean_object* l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__10 = (const lean_object*)&l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__10_value;
LEAN_EXPORT lean_object* l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2_spec__5_spec__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2_spec__5(lean_object*, lean_object*);
static const lean_string_object l_Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* l_Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2___redArg___closed__0 = (const lean_object*)&l_Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2___redArg___closed__0_value;
static const lean_string_object l_Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l_Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2___redArg___closed__1 = (const lean_object*)&l_Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2___redArg___closed__1_value;
static lean_once_cell_t l_Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2___redArg___closed__2;
static lean_once_cell_t l_Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2___redArg___closed__3;
static const lean_ctor_object l_Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2___redArg___closed__0_value)}};
static const lean_object* l_Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2___redArg___closed__4 = (const lean_object*)&l_Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2___redArg___closed__4_value;
static const lean_ctor_object l_Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2___redArg___closed__1_value)}};
static const lean_object* l_Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2___redArg___closed__5 = (const lean_object*)&l_Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2___redArg___closed__5_value;
LEAN_EXPORT lean_object* l_Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2___redArg(lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__3_spec__7_spec__10(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__3_spec__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1(lean_object*);
static const lean_string_object l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__0_value;
static const lean_string_object l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "idx"};
static const lean_object* l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__1_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__2 = (const lean_object*)&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__2_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__3 = (const lean_object*)&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__3_value;
static const lean_string_object l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__4 = (const lean_object*)&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__4_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__4_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__5 = (const lean_object*)&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__3_value),((lean_object*)&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__6 = (const lean_object*)&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__6_value;
static lean_once_cell_t l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__7;
static const lean_string_object l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "syntaxDigest"};
static const lean_object* l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__8 = (const lean_object*)&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__8_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__8_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__9 = (const lean_object*)&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__9_value;
static lean_once_cell_t l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__10;
static const lean_string_object l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "startState"};
static const lean_object* l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__11 = (const lean_object*)&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__11_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__11_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__12 = (const lean_object*)&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__12_value;
static lean_once_cell_t l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__13;
static const lean_string_object l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "endState"};
static const lean_object* l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__14 = (const lean_object*)&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__14_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__14_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__15 = (const lean_object*)&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__15_value;
static lean_once_cell_t l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__16;
static const lean_string_object l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "startPos"};
static const lean_object* l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__17 = (const lean_object*)&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__17_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__17_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__18 = (const lean_object*)&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__18_value;
static const lean_string_object l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "stopPos"};
static const lean_object* l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__19 = (const lean_object*)&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__19_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__19_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__20 = (const lean_object*)&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__20_value;
static lean_once_cell_t l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__21;
static const lean_string_object l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "positionRead"};
static const lean_object* l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__22 = (const lean_object*)&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__22_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__22_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__23 = (const lean_object*)&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__23_value;
static const lean_string_object l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "nonPersistentWrite"};
static const lean_object* l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__24 = (const lean_object*)&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__24_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__24_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__25 = (const lean_object*)&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__25_value;
static lean_once_cell_t l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__26;
static const lean_string_object l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "questions"};
static const lean_object* l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__27 = (const lean_object*)&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__27_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__27_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__28 = (const lean_object*)&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__28_value;
static lean_once_cell_t l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__29_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__29;
static const lean_string_object l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "localAnswers"};
static const lean_object* l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__30 = (const lean_object*)&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__30_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__30_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__31 = (const lean_object*)&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__31_value;
static const lean_string_object l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__32 = (const lean_object*)&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__32_value;
static lean_once_cell_t l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__33_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__33;
static lean_once_cell_t l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__34_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__34;
static const lean_ctor_object l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__0_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__35 = (const lean_object*)&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__35_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__32_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__36 = (const lean_object*)&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__36_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprCommandInfo_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprCommandInfo_repr___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_instReprCommandInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_instReprCommandInfo_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_instReprCommandInfo___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instReprCommandInfo___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instReprCommandInfo = (const lean_object*)&l_Lean_ModuleUsage_instReprCommandInfo___closed__0_value;
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__6___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instBEqTrace_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instBEqTrace_beq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_instBEqTrace___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_instBEqTrace_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_instBEqTrace___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instBEqTrace___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instBEqTrace = (const lean_object*)&l_Lean_ModuleUsage_instBEqTrace___closed__0_value;
static const lean_string_object l_Lean_ModuleUsage_instInhabitedTrace_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_ModuleUsage_instInhabitedTrace_default___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instInhabitedTrace_default___closed__0_value;
static const lean_array_object l_Lean_ModuleUsage_instInhabitedTrace_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_ModuleUsage_instInhabitedTrace_default___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_instInhabitedTrace_default___closed__1_value;
static const lean_array_object l_Lean_ModuleUsage_instInhabitedTrace_default___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_ModuleUsage_instInhabitedTrace_default___closed__2 = (const lean_object*)&l_Lean_ModuleUsage_instInhabitedTrace_default___closed__2_value;
static lean_once_cell_t l_Lean_ModuleUsage_instInhabitedTrace_default___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_instInhabitedTrace_default___closed__3;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instInhabitedTrace_default;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instInhabitedTrace;
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_Trace_attributionComplete(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Trace_attributionComplete___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Trace_version;
static const lean_string_object l_Lean_ModuleUsage_Trace_magic___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "QTRC"};
static const lean_object* l_Lean_ModuleUsage_Trace_magic___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_Trace_magic___closed__0_value;
static lean_once_cell_t l_Lean_ModuleUsage_Trace_magic___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Trace_magic___closed__1;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Trace_magic;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__4(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__7(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__5(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__6___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__6___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__6___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__6(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_ModuleUsage_Trace_encode___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Trace_encode___closed__0;
static const lean_closure_object l_Lean_ModuleUsage_Trace_encode___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_Enc_bytes___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_Trace_encode___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_Trace_encode___closed__1_value;
static lean_once_cell_t l_Lean_ModuleUsage_Trace_encode___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Trace_encode___closed__2;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Trace_encode(lean_object*);
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__1_spec__2___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__1_spec__2___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__1_spec__2___redArg___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__1_spec__2___redArg___boxed__const__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
LEAN_EXPORT const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__1_spec__2___redArg___boxed__const__1 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__1_spec__2___redArg___boxed__const__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__1_spec__2___redArg(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__1(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_cmpQuestionIds(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_cmpQuestionIds___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__1_spec__2(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_ModuleUsage_recordVersion_x3f___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "truncated"};
static const lean_object* l_Lean_ModuleUsage_recordVersion_x3f___lam__0___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_recordVersion_x3f___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_ModuleUsage_recordVersion_x3f___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_recordVersion_x3f___lam__0___closed__0_value)}};
static const lean_object* l_Lean_ModuleUsage_recordVersion_x3f___lam__0___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_recordVersion_x3f___lam__0___closed__1_value;
static const lean_ctor_object l_Lean_ModuleUsage_recordVersion_x3f___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instInhabitedTrace_default___closed__0_value)}};
static const lean_object* l_Lean_ModuleUsage_recordVersion_x3f___lam__0___closed__2 = (const lean_object*)&l_Lean_ModuleUsage_recordVersion_x3f___lam__0___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_recordVersion_x3f___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_recordVersion_x3f___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_recordVersion_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Trace_version_x3f(lean_object*);
static const lean_ctor_object l_Lean_ModuleUsage_Dec_recordStart___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_recordVersion_x3f___lam__0___closed__0_value)}};
static const lean_object* l_Lean_ModuleUsage_Dec_recordStart___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_Dec_recordStart___closed__0_value;
static const lean_string_object l_Lean_ModuleUsage_Dec_recordStart___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "not a "};
static const lean_object* l_Lean_ModuleUsage_Dec_recordStart___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_Dec_recordStart___closed__1_value;
static const lean_string_object l_Lean_ModuleUsage_Dec_recordStart___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = " record: wrong magic"};
static const lean_object* l_Lean_ModuleUsage_Dec_recordStart___closed__2 = (const lean_object*)&l_Lean_ModuleUsage_Dec_recordStart___closed__2_value;
static const lean_string_object l_Lean_ModuleUsage_Dec_recordStart___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = " version "};
static const lean_object* l_Lean_ModuleUsage_Dec_recordStart___closed__3 = (const lean_object*)&l_Lean_ModuleUsage_Dec_recordStart___closed__3_value;
static const lean_string_object l_Lean_ModuleUsage_Dec_recordStart___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = ", not "};
static const lean_object* l_Lean_ModuleUsage_Dec_recordStart___closed__4 = (const lean_object*)&l_Lean_ModuleUsage_Dec_recordStart___closed__4_value;
static const lean_string_object l_Lean_ModuleUsage_Dec_recordStart___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "the record has "};
static const lean_object* l_Lean_ModuleUsage_Dec_recordStart___closed__5 = (const lean_object*)&l_Lean_ModuleUsage_Dec_recordStart___closed__5_value;
static const lean_string_object l_Lean_ModuleUsage_Dec_recordStart___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = " bytes, more than 256 MiB"};
static const lean_object* l_Lean_ModuleUsage_Dec_recordStart___closed__6 = (const lean_object*)&l_Lean_ModuleUsage_Dec_recordStart___closed__6_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_recordStart(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_recordStart___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_increasingIds_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = " holds id "};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_increasingIds_spec__0___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_increasingIds_spec__0___redArg___closed__0_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_increasingIds_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = ", but there are "};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_increasingIds_spec__0___redArg___closed__1 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_increasingIds_spec__0___redArg___closed__1_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_increasingIds_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = " questions"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_increasingIds_spec__0___redArg___closed__2 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_increasingIds_spec__0___redArg___closed__2_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_increasingIds_spec__0___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = " is not in increasing order"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_increasingIds_spec__0___redArg___closed__3 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_increasingIds_spec__0___redArg___closed__3_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_increasingIds_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_increasingIds_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_increasingIds(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_increasingIds___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_increasingIds_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_increasingIds_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 64, .m_capacity = 64, .m_length = 63, .m_data = "the search loads are not in Name.quickLt order, or one is twice"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM_spec__0___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM_spec__0___redArg___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM_spec__0___redArg___closed__0_value)}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM_spec__0___redArg___closed__1 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM_spec__0___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = ".qtrace"};
static const lean_object* l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM___closed__0 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM___closed__0_value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_recordVersion_x3f___lam__0___closed__0_value)}};
static const lean_object* l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM___closed__1 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM___closed__1_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "the compile identity"};
static const lean_object* l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM___closed__2 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM___closed__2_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "searchFree is set beside search loads"};
static const lean_object* l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM___closed__3 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM___closed__3_value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM___closed__3_value)}};
static const lean_object* l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM___closed__4 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM___closed__4_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "searchFree is the byte "};
static const lean_object* l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM___closed__5 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM___closed__5_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = ", not a Boolean"};
static const lean_object* l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM___closed__6 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM___closed__6_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "unknown option tag "};
static const lean_object* l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM___closed__7 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM___closed__7_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "the runtime digest"};
static const lean_object* l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM___closed__8 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM___closed__8_value;
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Trace_decodeHead_x3f___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Trace_decodeHead_x3f___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_Trace_decodeHead_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_Trace_decodeHead_x3f___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_Trace_decodeHead_x3f___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_Trace_decodeHead_x3f___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Trace_decodeHead_x3f(lean_object*);
LEAN_EXPORT uint8_t l_Array_binSearchAux___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = " has a local answer to question "};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__1___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__1___redArg___closed__0_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__1___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = ", which it did not ask"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__1___redArg___closed__1 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__1___redArg___closed__1_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__1___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "'s local answer to question "};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__1___redArg___closed__2 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__1___redArg___closed__2_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__1___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = " is absent"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__1___redArg___closed__3 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__1___redArg___closed__3_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__1___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "'s local answers are not in increasing order"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__1___redArg___closed__4 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__1___redArg___closed__4_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__6___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "command "};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__6___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__6___redArg___closed__0_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__6___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = " ends before it starts"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__6___redArg___closed__1 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__6___redArg___closed__1_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__6___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = " has unknown flag bits "};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__6___redArg___closed__2 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__6___redArg___closed__2_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__6___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "'s questions"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__6___redArg___closed__3 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__6___redArg___closed__3_value;
static const lean_array_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__6___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__6___redArg___closed__4 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__6___redArg___closed__4_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__6___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "the command table is not in index order"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__6___redArg___closed__5 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__6___redArg___closed__5_value;
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__6___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__6___redArg___closed__5_value)}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__6___redArg___closed__6 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__6___redArg___closed__6_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__6___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__3___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 66, .m_capacity = 66, .m_length = 65, .m_data = "the sealed readers are not in Name.quickLt order, or one is twice"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__3___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__3___redArg___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__3___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__3___redArg___closed__0_value)}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__3___redArg___closed__1 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__3___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__2___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "the flags are not in order, or one is twice"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__2___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__2___redArg___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__2___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__2___redArg___closed__0_value)}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__2___redArg___closed__1 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__2___redArg___closed__1_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__2___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "unknown trace flag "};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__2___redArg___closed__2 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__2___redArg___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__4(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__5___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "question "};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__5___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__5___redArg___closed__0_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__5___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " of "};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__5___redArg___closed__1 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__5___redArg___closed__1_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__5___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__5___redArg___closed__2 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__5___redArg___closed__2_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__5___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = " is question "};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__5___redArg___closed__3 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__5___redArg___closed__3_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__5___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = " again"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__5___redArg___closed__4 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__5___redArg___closed__4_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__5___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 58, .m_capacity = 58, .m_length = 57, .m_data = "the question table is not in canonical order at question "};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__5___redArg___closed__5 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__5___redArg___closed__5_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM___closed__0 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM___closed__0_value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM___closed__0_value),((lean_object*)&l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM___closed__0_value)}};
static const lean_object* l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM___closed__1 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM___closed__1_value;
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM___closed__1_value)}};
static const lean_object* l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM___closed__2 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM___closed__2_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 60, .m_capacity = 60, .m_length = 59, .m_data = "the question table does not match its digest or its count ("};
static const lean_object* l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM___closed__3 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM___closed__3_value;
static const lean_string_object l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "the unattributed questions"};
static const lean_object* l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM___closed__4 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM___closed__4_value;
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_binSearchAux___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Trace_decode_x3f(lean_object*);
LEAN_EXPORT uint32_t l_ByteArray_foldlMUnsafe_fold___at___00Lean_ModuleUsage_bytesHex_spec__0___lam__0(uint8_t);
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Lean_ModuleUsage_bytesHex_spec__0___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Lean_ModuleUsage_bytesHex_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Lean_ModuleUsage_bytesHex_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_bytesHex(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_bytesHex___boxed(lean_object*);
static const lean_string_object l_List_foldl___at___00List_toString___at___00Lean_ModuleUsage_Trace_dumpLines_spec__1_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l_List_foldl___at___00List_toString___at___00Lean_ModuleUsage_Trace_dumpLines_spec__1_spec__1___closed__0 = (const lean_object*)&l_List_foldl___at___00List_toString___at___00Lean_ModuleUsage_Trace_dumpLines_spec__1_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00Lean_ModuleUsage_Trace_dumpLines_spec__1_spec__1(lean_object*, lean_object*);
static const lean_string_object l_List_toString___at___00Lean_ModuleUsage_Trace_dumpLines_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[]"};
static const lean_object* l_List_toString___at___00Lean_ModuleUsage_Trace_dumpLines_spec__1___closed__0 = (const lean_object*)&l_List_toString___at___00Lean_ModuleUsage_Trace_dumpLines_spec__1___closed__0_value;
static const lean_string_object l_List_toString___at___00Lean_ModuleUsage_Trace_dumpLines_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l_List_toString___at___00Lean_ModuleUsage_Trace_dumpLines_spec__1___closed__1 = (const lean_object*)&l_List_toString___at___00Lean_ModuleUsage_Trace_dumpLines_spec__1___closed__1_value;
LEAN_EXPORT lean_object* l_List_toString___at___00Lean_ModuleUsage_Trace_dumpLines_spec__1(lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "flag "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__4___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__4___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__4(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "  local answer of "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "  questions "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "#"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = ": bytes "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "-"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = ", syntax "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = ", start "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__5_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = ", end "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__6 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__6_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = ", positionRead "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__7 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__7_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = ", nonPersistentWrite "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__8 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__8_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "false"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__9 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__9_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "true"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__10 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__10_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__0(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__6___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = " classes ["};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__6___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__6___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__6___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " ["};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__6___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__6___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__6___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "] = "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__6___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__6___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__6(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "sealed reader "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__5___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__5___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__5(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "search load "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__3___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__3___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_ModuleUsage_Trace_dumpLines___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "qtrace version 4"};
static const lean_object* l_Lean_ModuleUsage_Trace_dumpLines___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_Trace_dumpLines___closed__0_value;
static const lean_string_object l_Lean_ModuleUsage_Trace_dumpLines___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "module "};
static const lean_object* l_Lean_ModuleUsage_Trace_dumpLines___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_Trace_dumpLines___closed__1_value;
static const lean_string_object l_Lean_ModuleUsage_Trace_dumpLines___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "identity "};
static const lean_object* l_Lean_ModuleUsage_Trace_dumpLines___closed__2 = (const lean_object*)&l_Lean_ModuleUsage_Trace_dumpLines___closed__2_value;
static const lean_string_object l_Lean_ModuleUsage_Trace_dumpLines___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "githash "};
static const lean_object* l_Lean_ModuleUsage_Trace_dumpLines___closed__3 = (const lean_object*)&l_Lean_ModuleUsage_Trace_dumpLines___closed__3_value;
static lean_once_cell_t l_Lean_ModuleUsage_Trace_dumpLines___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_Trace_dumpLines___closed__4;
static const lean_string_object l_Lean_ModuleUsage_Trace_dumpLines___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "unattributed "};
static const lean_object* l_Lean_ModuleUsage_Trace_dumpLines___closed__5 = (const lean_object*)&l_Lean_ModuleUsage_Trace_dumpLines___closed__5_value;
static const lean_string_object l_Lean_ModuleUsage_Trace_dumpLines___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "runtimeDigest "};
static const lean_object* l_Lean_ModuleUsage_Trace_dumpLines___closed__6 = (const lean_object*)&l_Lean_ModuleUsage_Trace_dumpLines___closed__6_value;
static const lean_string_object l_Lean_ModuleUsage_Trace_dumpLines___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "searchFree "};
static const lean_object* l_Lean_ModuleUsage_Trace_dumpLines___closed__7 = (const lean_object*)&l_Lean_ModuleUsage_Trace_dumpLines___closed__7_value;
static const lean_string_object l_Lean_ModuleUsage_Trace_dumpLines___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "none"};
static const lean_object* l_Lean_ModuleUsage_Trace_dumpLines___closed__8 = (const lean_object*)&l_Lean_ModuleUsage_Trace_dumpLines___closed__8_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Trace_dumpLines(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_ctorIdx___impl(uint8_t v_x_1_){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_2_ = lean_box(v_x_1_);
v___x_3_ = lean_obj_tag_nat(v___x_2_);
lean_dec(v___x_2_);
return v___x_3_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_ctorIdx___impl___boxed(lean_object* v_x_4_){
_start:
{
uint8_t v_x_4__boxed_5_; lean_object* v_res_6_; 
v_x_4__boxed_5_ = lean_unbox(v_x_4_);
v_res_6_ = l_Lean_ModuleUsage_TraceFlag_ctorIdx___impl(v_x_4__boxed_5_);
return v_res_6_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_ctorElim___redArg(lean_object* v_k_7_){
_start:
{
lean_inc(v_k_7_);
return v_k_7_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_ctorElim___redArg___boxed(lean_object* v_k_8_){
_start:
{
lean_object* v_res_9_; 
v_res_9_ = l_Lean_ModuleUsage_TraceFlag_ctorElim___redArg(v_k_8_);
lean_dec(v_k_8_);
return v_res_9_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_ctorElim(lean_object* v_motive_10_, lean_object* v_ctorIdx_11_, uint8_t v_t_12_, lean_object* v_h_13_, lean_object* v_k_14_){
_start:
{
lean_inc(v_k_14_);
return v_k_14_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_ctorElim___boxed(lean_object* v_motive_15_, lean_object* v_ctorIdx_16_, lean_object* v_t_17_, lean_object* v_h_18_, lean_object* v_k_19_){
_start:
{
uint8_t v_t_boxed_20_; lean_object* v_res_21_; 
v_t_boxed_20_ = lean_unbox(v_t_17_);
v_res_21_ = l_Lean_ModuleUsage_TraceFlag_ctorElim(v_motive_15_, v_ctorIdx_16_, v_t_boxed_20_, v_h_18_, v_k_19_);
lean_dec(v_k_19_);
lean_dec(v_ctorIdx_16_);
return v_res_21_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_heartbeats_elim___redArg(lean_object* v_heartbeats_22_){
_start:
{
lean_inc(v_heartbeats_22_);
return v_heartbeats_22_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_heartbeats_elim___redArg___boxed(lean_object* v_heartbeats_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = l_Lean_ModuleUsage_TraceFlag_heartbeats_elim___redArg(v_heartbeats_23_);
lean_dec(v_heartbeats_23_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_heartbeats_elim(lean_object* v_motive_25_, uint8_t v_t_26_, lean_object* v_h_27_, lean_object* v_heartbeats_28_){
_start:
{
lean_inc(v_heartbeats_28_);
return v_heartbeats_28_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_heartbeats_elim___boxed(lean_object* v_motive_29_, lean_object* v_t_30_, lean_object* v_h_31_, lean_object* v_heartbeats_32_){
_start:
{
uint8_t v_t_boxed_33_; lean_object* v_res_34_; 
v_t_boxed_33_ = lean_unbox(v_t_30_);
v_res_34_ = l_Lean_ModuleUsage_TraceFlag_heartbeats_elim(v_motive_29_, v_t_boxed_33_, v_h_31_, v_heartbeats_32_);
lean_dec(v_heartbeats_32_);
return v_res_34_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_recorderHeap_elim___redArg(lean_object* v_recorderHeap_35_){
_start:
{
lean_inc(v_recorderHeap_35_);
return v_recorderHeap_35_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_recorderHeap_elim___redArg___boxed(lean_object* v_recorderHeap_36_){
_start:
{
lean_object* v_res_37_; 
v_res_37_ = l_Lean_ModuleUsage_TraceFlag_recorderHeap_elim___redArg(v_recorderHeap_36_);
lean_dec(v_recorderHeap_36_);
return v_res_37_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_recorderHeap_elim(lean_object* v_motive_38_, uint8_t v_t_39_, lean_object* v_h_40_, lean_object* v_recorderHeap_41_){
_start:
{
lean_inc(v_recorderHeap_41_);
return v_recorderHeap_41_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_recorderHeap_elim___boxed(lean_object* v_motive_42_, lean_object* v_t_43_, lean_object* v_h_44_, lean_object* v_recorderHeap_45_){
_start:
{
uint8_t v_t_boxed_46_; lean_object* v_res_47_; 
v_t_boxed_46_ = lean_unbox(v_t_43_);
v_res_47_ = l_Lean_ModuleUsage_TraceFlag_recorderHeap_elim(v_motive_42_, v_t_boxed_46_, v_h_44_, v_recorderHeap_45_);
lean_dec(v_recorderHeap_45_);
return v_res_47_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_incrLoaded_elim___redArg(lean_object* v_incrLoaded_48_){
_start:
{
lean_inc(v_incrLoaded_48_);
return v_incrLoaded_48_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_incrLoaded_elim___redArg___boxed(lean_object* v_incrLoaded_49_){
_start:
{
lean_object* v_res_50_; 
v_res_50_ = l_Lean_ModuleUsage_TraceFlag_incrLoaded_elim___redArg(v_incrLoaded_49_);
lean_dec(v_incrLoaded_49_);
return v_res_50_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_incrLoaded_elim(lean_object* v_motive_51_, uint8_t v_t_52_, lean_object* v_h_53_, lean_object* v_incrLoaded_54_){
_start:
{
lean_inc(v_incrLoaded_54_);
return v_incrLoaded_54_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_incrLoaded_elim___boxed(lean_object* v_motive_55_, lean_object* v_t_56_, lean_object* v_h_57_, lean_object* v_incrLoaded_58_){
_start:
{
uint8_t v_t_boxed_59_; lean_object* v_res_60_; 
v_t_boxed_59_ = lean_unbox(v_t_56_);
v_res_60_ = l_Lean_ModuleUsage_TraceFlag_incrLoaded_elim(v_motive_55_, v_t_boxed_59_, v_h_57_, v_incrLoaded_58_);
lean_dec(v_incrLoaded_58_);
return v_res_60_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_serverImports_elim___redArg(lean_object* v_serverImports_61_){
_start:
{
lean_inc(v_serverImports_61_);
return v_serverImports_61_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_serverImports_elim___redArg___boxed(lean_object* v_serverImports_62_){
_start:
{
lean_object* v_res_63_; 
v_res_63_ = l_Lean_ModuleUsage_TraceFlag_serverImports_elim___redArg(v_serverImports_62_);
lean_dec(v_serverImports_62_);
return v_res_63_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_serverImports_elim(lean_object* v_motive_64_, uint8_t v_t_65_, lean_object* v_h_66_, lean_object* v_serverImports_67_){
_start:
{
lean_inc(v_serverImports_67_);
return v_serverImports_67_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_serverImports_elim___boxed(lean_object* v_motive_68_, lean_object* v_t_69_, lean_object* v_h_70_, lean_object* v_serverImports_71_){
_start:
{
uint8_t v_t_boxed_72_; lean_object* v_res_73_; 
v_t_boxed_72_ = lean_unbox(v_t_69_);
v_res_73_ = l_Lean_ModuleUsage_TraceFlag_serverImports_elim(v_motive_68_, v_t_boxed_72_, v_h_70_, v_serverImports_71_);
lean_dec(v_serverImports_71_);
return v_res_73_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_sealed_elim___redArg(lean_object* v_sealed_74_){
_start:
{
lean_inc(v_sealed_74_);
return v_sealed_74_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_sealed_elim___redArg___boxed(lean_object* v_sealed_75_){
_start:
{
lean_object* v_res_76_; 
v_res_76_ = l_Lean_ModuleUsage_TraceFlag_sealed_elim___redArg(v_sealed_75_);
lean_dec(v_sealed_75_);
return v_res_76_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_sealed_elim(lean_object* v_motive_77_, uint8_t v_t_78_, lean_object* v_h_79_, lean_object* v_sealed_80_){
_start:
{
lean_inc(v_sealed_80_);
return v_sealed_80_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_sealed_elim___boxed(lean_object* v_motive_81_, lean_object* v_t_82_, lean_object* v_h_83_, lean_object* v_sealed_84_){
_start:
{
uint8_t v_t_boxed_85_; lean_object* v_res_86_; 
v_t_boxed_85_ = lean_unbox(v_t_82_);
v_res_86_ = l_Lean_ModuleUsage_TraceFlag_sealed_elim(v_motive_81_, v_t_boxed_85_, v_h_83_, v_sealed_84_);
lean_dec(v_sealed_84_);
return v_res_86_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_treeIncomplete_elim___redArg(lean_object* v_treeIncomplete_87_){
_start:
{
lean_inc(v_treeIncomplete_87_);
return v_treeIncomplete_87_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_treeIncomplete_elim___redArg___boxed(lean_object* v_treeIncomplete_88_){
_start:
{
lean_object* v_res_89_; 
v_res_89_ = l_Lean_ModuleUsage_TraceFlag_treeIncomplete_elim___redArg(v_treeIncomplete_88_);
lean_dec(v_treeIncomplete_88_);
return v_res_89_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_treeIncomplete_elim(lean_object* v_motive_90_, uint8_t v_t_91_, lean_object* v_h_92_, lean_object* v_treeIncomplete_93_){
_start:
{
lean_inc(v_treeIncomplete_93_);
return v_treeIncomplete_93_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_treeIncomplete_elim___boxed(lean_object* v_motive_94_, lean_object* v_t_95_, lean_object* v_h_96_, lean_object* v_treeIncomplete_97_){
_start:
{
uint8_t v_t_boxed_98_; lean_object* v_res_99_; 
v_t_boxed_98_ = lean_unbox(v_t_95_);
v_res_99_ = l_Lean_ModuleUsage_TraceFlag_treeIncomplete_elim(v_motive_94_, v_t_boxed_98_, v_h_96_, v_treeIncomplete_97_);
lean_dec(v_treeIncomplete_97_);
return v_res_99_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_io_elim___redArg(lean_object* v_io_100_){
_start:
{
lean_inc(v_io_100_);
return v_io_100_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_io_elim___redArg___boxed(lean_object* v_io_101_){
_start:
{
lean_object* v_res_102_; 
v_res_102_ = l_Lean_ModuleUsage_TraceFlag_io_elim___redArg(v_io_101_);
lean_dec(v_io_101_);
return v_res_102_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_io_elim(lean_object* v_motive_103_, uint8_t v_t_104_, lean_object* v_h_105_, lean_object* v_io_106_){
_start:
{
lean_inc(v_io_106_);
return v_io_106_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_io_elim___boxed(lean_object* v_motive_107_, lean_object* v_t_108_, lean_object* v_h_109_, lean_object* v_io_110_){
_start:
{
uint8_t v_t_boxed_111_; lean_object* v_res_112_; 
v_t_boxed_111_ = lean_unbox(v_t_108_);
v_res_112_ = l_Lean_ModuleUsage_TraceFlag_io_elim(v_motive_107_, v_t_boxed_111_, v_h_109_, v_io_110_);
lean_dec(v_io_110_);
return v_res_112_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_runtime_elim___redArg(lean_object* v_runtime_113_){
_start:
{
lean_inc(v_runtime_113_);
return v_runtime_113_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_runtime_elim___redArg___boxed(lean_object* v_runtime_114_){
_start:
{
lean_object* v_res_115_; 
v_res_115_ = l_Lean_ModuleUsage_TraceFlag_runtime_elim___redArg(v_runtime_114_);
lean_dec(v_runtime_114_);
return v_res_115_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_runtime_elim(lean_object* v_motive_116_, uint8_t v_t_117_, lean_object* v_h_118_, lean_object* v_runtime_119_){
_start:
{
lean_inc(v_runtime_119_);
return v_runtime_119_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_runtime_elim___boxed(lean_object* v_motive_120_, lean_object* v_t_121_, lean_object* v_h_122_, lean_object* v_runtime_123_){
_start:
{
uint8_t v_t_boxed_124_; lean_object* v_res_125_; 
v_t_boxed_124_ = lean_unbox(v_t_121_);
v_res_125_ = l_Lean_ModuleUsage_TraceFlag_runtime_elim(v_motive_120_, v_t_boxed_124_, v_h_122_, v_runtime_123_);
lean_dec(v_runtime_123_);
return v_res_125_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instBEqTraceFlag_beq(uint8_t v_x_126_, uint8_t v_y_127_){
_start:
{
lean_object* v___x_128_; lean_object* v___x_129_; lean_object* v___x_130_; lean_object* v___x_131_; uint8_t v___x_132_; 
v___x_128_ = lean_box(v_x_126_);
v___x_129_ = lean_obj_tag_nat(v___x_128_);
lean_dec(v___x_128_);
v___x_130_ = lean_box(v_y_127_);
v___x_131_ = lean_obj_tag_nat(v___x_130_);
lean_dec(v___x_130_);
v___x_132_ = lean_nat_dec_eq(v___x_129_, v___x_131_);
return v___x_132_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instBEqTraceFlag_beq___boxed(lean_object* v_x_133_, lean_object* v_y_134_){
_start:
{
uint8_t v_x_24__boxed_135_; uint8_t v_y_25__boxed_136_; uint8_t v_res_137_; lean_object* v_r_138_; 
v_x_24__boxed_135_ = lean_unbox(v_x_133_);
v_y_25__boxed_136_ = lean_unbox(v_y_134_);
v_res_137_ = l_Lean_ModuleUsage_instBEqTraceFlag_beq(v_x_24__boxed_135_, v_y_25__boxed_136_);
v_r_138_ = lean_box(v_res_137_);
return v_r_138_;
}
}
LEAN_EXPORT uint64_t l_Lean_ModuleUsage_instHashableTraceFlag_hash(uint8_t v_x_141_){
_start:
{
switch(v_x_141_)
{
case 0:
{
uint64_t v___x_142_; 
v___x_142_ = 0ULL;
return v___x_142_;
}
case 1:
{
uint64_t v___x_143_; 
v___x_143_ = 1ULL;
return v___x_143_;
}
case 2:
{
uint64_t v___x_144_; 
v___x_144_ = 2ULL;
return v___x_144_;
}
case 3:
{
uint64_t v___x_145_; 
v___x_145_ = 3ULL;
return v___x_145_;
}
case 4:
{
uint64_t v___x_146_; 
v___x_146_ = 4ULL;
return v___x_146_;
}
case 5:
{
uint64_t v___x_147_; 
v___x_147_ = 5ULL;
return v___x_147_;
}
case 6:
{
uint64_t v___x_148_; 
v___x_148_ = 6ULL;
return v___x_148_;
}
default: 
{
uint64_t v___x_149_; 
v___x_149_ = 7ULL;
return v___x_149_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instHashableTraceFlag_hash___boxed(lean_object* v_x_150_){
_start:
{
uint8_t v_x_100__boxed_151_; uint64_t v_res_152_; lean_object* v_r_153_; 
v_x_100__boxed_151_ = lean_unbox(v_x_150_);
v_res_152_ = l_Lean_ModuleUsage_instHashableTraceFlag_hash(v_x_100__boxed_151_);
v_r_153_ = lean_box_uint64(v_res_152_);
return v_r_153_;
}
}
static uint8_t _init_l_Lean_ModuleUsage_instInhabitedTraceFlag_default(void){
_start:
{
uint8_t v___x_156_; 
v___x_156_ = 0;
return v___x_156_;
}
}
static uint8_t _init_l_Lean_ModuleUsage_instInhabitedTraceFlag(void){
_start:
{
uint8_t v___x_157_; 
v___x_157_ = 0;
return v___x_157_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__16(void){
_start:
{
lean_object* v___x_182_; lean_object* v___x_183_; 
v___x_182_ = lean_unsigned_to_nat(2u);
v___x_183_ = lean_nat_to_int(v___x_182_);
return v___x_183_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__17(void){
_start:
{
lean_object* v___x_184_; lean_object* v___x_185_; 
v___x_184_ = lean_unsigned_to_nat(1u);
v___x_185_ = lean_nat_to_int(v___x_184_);
return v___x_185_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprTraceFlag_repr(uint8_t v_x_186_, lean_object* v_prec_187_){
_start:
{
lean_object* v___y_189_; lean_object* v___y_196_; lean_object* v___y_203_; lean_object* v___y_210_; lean_object* v___y_217_; lean_object* v___y_224_; lean_object* v___y_231_; lean_object* v___y_238_; 
switch(v_x_186_)
{
case 0:
{
lean_object* v___x_244_; uint8_t v___x_245_; 
v___x_244_ = lean_unsigned_to_nat(1024u);
v___x_245_ = lean_nat_dec_le(v___x_244_, v_prec_187_);
if (v___x_245_ == 0)
{
lean_object* v___x_246_; 
v___x_246_ = lean_obj_once(&l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__16, &l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__16_once, _init_l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__16);
v___y_189_ = v___x_246_;
goto v___jp_188_;
}
else
{
lean_object* v___x_247_; 
v___x_247_ = lean_obj_once(&l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__17, &l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__17_once, _init_l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__17);
v___y_189_ = v___x_247_;
goto v___jp_188_;
}
}
case 1:
{
lean_object* v___x_248_; uint8_t v___x_249_; 
v___x_248_ = lean_unsigned_to_nat(1024u);
v___x_249_ = lean_nat_dec_le(v___x_248_, v_prec_187_);
if (v___x_249_ == 0)
{
lean_object* v___x_250_; 
v___x_250_ = lean_obj_once(&l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__16, &l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__16_once, _init_l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__16);
v___y_196_ = v___x_250_;
goto v___jp_195_;
}
else
{
lean_object* v___x_251_; 
v___x_251_ = lean_obj_once(&l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__17, &l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__17_once, _init_l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__17);
v___y_196_ = v___x_251_;
goto v___jp_195_;
}
}
case 2:
{
lean_object* v___x_252_; uint8_t v___x_253_; 
v___x_252_ = lean_unsigned_to_nat(1024u);
v___x_253_ = lean_nat_dec_le(v___x_252_, v_prec_187_);
if (v___x_253_ == 0)
{
lean_object* v___x_254_; 
v___x_254_ = lean_obj_once(&l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__16, &l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__16_once, _init_l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__16);
v___y_203_ = v___x_254_;
goto v___jp_202_;
}
else
{
lean_object* v___x_255_; 
v___x_255_ = lean_obj_once(&l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__17, &l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__17_once, _init_l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__17);
v___y_203_ = v___x_255_;
goto v___jp_202_;
}
}
case 3:
{
lean_object* v___x_256_; uint8_t v___x_257_; 
v___x_256_ = lean_unsigned_to_nat(1024u);
v___x_257_ = lean_nat_dec_le(v___x_256_, v_prec_187_);
if (v___x_257_ == 0)
{
lean_object* v___x_258_; 
v___x_258_ = lean_obj_once(&l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__16, &l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__16_once, _init_l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__16);
v___y_210_ = v___x_258_;
goto v___jp_209_;
}
else
{
lean_object* v___x_259_; 
v___x_259_ = lean_obj_once(&l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__17, &l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__17_once, _init_l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__17);
v___y_210_ = v___x_259_;
goto v___jp_209_;
}
}
case 4:
{
lean_object* v___x_260_; uint8_t v___x_261_; 
v___x_260_ = lean_unsigned_to_nat(1024u);
v___x_261_ = lean_nat_dec_le(v___x_260_, v_prec_187_);
if (v___x_261_ == 0)
{
lean_object* v___x_262_; 
v___x_262_ = lean_obj_once(&l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__16, &l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__16_once, _init_l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__16);
v___y_217_ = v___x_262_;
goto v___jp_216_;
}
else
{
lean_object* v___x_263_; 
v___x_263_ = lean_obj_once(&l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__17, &l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__17_once, _init_l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__17);
v___y_217_ = v___x_263_;
goto v___jp_216_;
}
}
case 5:
{
lean_object* v___x_264_; uint8_t v___x_265_; 
v___x_264_ = lean_unsigned_to_nat(1024u);
v___x_265_ = lean_nat_dec_le(v___x_264_, v_prec_187_);
if (v___x_265_ == 0)
{
lean_object* v___x_266_; 
v___x_266_ = lean_obj_once(&l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__16, &l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__16_once, _init_l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__16);
v___y_224_ = v___x_266_;
goto v___jp_223_;
}
else
{
lean_object* v___x_267_; 
v___x_267_ = lean_obj_once(&l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__17, &l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__17_once, _init_l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__17);
v___y_224_ = v___x_267_;
goto v___jp_223_;
}
}
case 6:
{
lean_object* v___x_268_; uint8_t v___x_269_; 
v___x_268_ = lean_unsigned_to_nat(1024u);
v___x_269_ = lean_nat_dec_le(v___x_268_, v_prec_187_);
if (v___x_269_ == 0)
{
lean_object* v___x_270_; 
v___x_270_ = lean_obj_once(&l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__16, &l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__16_once, _init_l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__16);
v___y_231_ = v___x_270_;
goto v___jp_230_;
}
else
{
lean_object* v___x_271_; 
v___x_271_ = lean_obj_once(&l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__17, &l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__17_once, _init_l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__17);
v___y_231_ = v___x_271_;
goto v___jp_230_;
}
}
default: 
{
lean_object* v___x_272_; uint8_t v___x_273_; 
v___x_272_ = lean_unsigned_to_nat(1024u);
v___x_273_ = lean_nat_dec_le(v___x_272_, v_prec_187_);
if (v___x_273_ == 0)
{
lean_object* v___x_274_; 
v___x_274_ = lean_obj_once(&l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__16, &l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__16_once, _init_l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__16);
v___y_238_ = v___x_274_;
goto v___jp_237_;
}
else
{
lean_object* v___x_275_; 
v___x_275_ = lean_obj_once(&l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__17, &l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__17_once, _init_l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__17);
v___y_238_ = v___x_275_;
goto v___jp_237_;
}
}
}
v___jp_188_:
{
lean_object* v___x_190_; lean_object* v___x_191_; uint8_t v___x_192_; lean_object* v___x_193_; lean_object* v___x_194_; 
v___x_190_ = ((lean_object*)(l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__1));
lean_inc(v___y_189_);
v___x_191_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_191_, 0, v___y_189_);
lean_ctor_set(v___x_191_, 1, v___x_190_);
v___x_192_ = 0;
v___x_193_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_193_, 0, v___x_191_);
lean_ctor_set_uint8(v___x_193_, sizeof(void*)*1, v___x_192_);
v___x_194_ = l_Repr_addAppParen(v___x_193_, v_prec_187_);
return v___x_194_;
}
v___jp_195_:
{
lean_object* v___x_197_; lean_object* v___x_198_; uint8_t v___x_199_; lean_object* v___x_200_; lean_object* v___x_201_; 
v___x_197_ = ((lean_object*)(l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__3));
lean_inc(v___y_196_);
v___x_198_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_198_, 0, v___y_196_);
lean_ctor_set(v___x_198_, 1, v___x_197_);
v___x_199_ = 0;
v___x_200_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_200_, 0, v___x_198_);
lean_ctor_set_uint8(v___x_200_, sizeof(void*)*1, v___x_199_);
v___x_201_ = l_Repr_addAppParen(v___x_200_, v_prec_187_);
return v___x_201_;
}
v___jp_202_:
{
lean_object* v___x_204_; lean_object* v___x_205_; uint8_t v___x_206_; lean_object* v___x_207_; lean_object* v___x_208_; 
v___x_204_ = ((lean_object*)(l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__5));
lean_inc(v___y_203_);
v___x_205_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_205_, 0, v___y_203_);
lean_ctor_set(v___x_205_, 1, v___x_204_);
v___x_206_ = 0;
v___x_207_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_207_, 0, v___x_205_);
lean_ctor_set_uint8(v___x_207_, sizeof(void*)*1, v___x_206_);
v___x_208_ = l_Repr_addAppParen(v___x_207_, v_prec_187_);
return v___x_208_;
}
v___jp_209_:
{
lean_object* v___x_211_; lean_object* v___x_212_; uint8_t v___x_213_; lean_object* v___x_214_; lean_object* v___x_215_; 
v___x_211_ = ((lean_object*)(l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__7));
lean_inc(v___y_210_);
v___x_212_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_212_, 0, v___y_210_);
lean_ctor_set(v___x_212_, 1, v___x_211_);
v___x_213_ = 0;
v___x_214_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_214_, 0, v___x_212_);
lean_ctor_set_uint8(v___x_214_, sizeof(void*)*1, v___x_213_);
v___x_215_ = l_Repr_addAppParen(v___x_214_, v_prec_187_);
return v___x_215_;
}
v___jp_216_:
{
lean_object* v___x_218_; lean_object* v___x_219_; uint8_t v___x_220_; lean_object* v___x_221_; lean_object* v___x_222_; 
v___x_218_ = ((lean_object*)(l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__9));
lean_inc(v___y_217_);
v___x_219_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_219_, 0, v___y_217_);
lean_ctor_set(v___x_219_, 1, v___x_218_);
v___x_220_ = 0;
v___x_221_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_221_, 0, v___x_219_);
lean_ctor_set_uint8(v___x_221_, sizeof(void*)*1, v___x_220_);
v___x_222_ = l_Repr_addAppParen(v___x_221_, v_prec_187_);
return v___x_222_;
}
v___jp_223_:
{
lean_object* v___x_225_; lean_object* v___x_226_; uint8_t v___x_227_; lean_object* v___x_228_; lean_object* v___x_229_; 
v___x_225_ = ((lean_object*)(l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__11));
lean_inc(v___y_224_);
v___x_226_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_226_, 0, v___y_224_);
lean_ctor_set(v___x_226_, 1, v___x_225_);
v___x_227_ = 0;
v___x_228_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_228_, 0, v___x_226_);
lean_ctor_set_uint8(v___x_228_, sizeof(void*)*1, v___x_227_);
v___x_229_ = l_Repr_addAppParen(v___x_228_, v_prec_187_);
return v___x_229_;
}
v___jp_230_:
{
lean_object* v___x_232_; lean_object* v___x_233_; uint8_t v___x_234_; lean_object* v___x_235_; lean_object* v___x_236_; 
v___x_232_ = ((lean_object*)(l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__13));
lean_inc(v___y_231_);
v___x_233_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_233_, 0, v___y_231_);
lean_ctor_set(v___x_233_, 1, v___x_232_);
v___x_234_ = 0;
v___x_235_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_235_, 0, v___x_233_);
lean_ctor_set_uint8(v___x_235_, sizeof(void*)*1, v___x_234_);
v___x_236_ = l_Repr_addAppParen(v___x_235_, v_prec_187_);
return v___x_236_;
}
v___jp_237_:
{
lean_object* v___x_239_; lean_object* v___x_240_; uint8_t v___x_241_; lean_object* v___x_242_; lean_object* v___x_243_; 
v___x_239_ = ((lean_object*)(l_Lean_ModuleUsage_instReprTraceFlag_repr___closed__15));
lean_inc(v___y_238_);
v___x_240_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_240_, 0, v___y_238_);
lean_ctor_set(v___x_240_, 1, v___x_239_);
v___x_241_ = 0;
v___x_242_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_242_, 0, v___x_240_);
lean_ctor_set_uint8(v___x_242_, sizeof(void*)*1, v___x_241_);
v___x_243_ = l_Repr_addAppParen(v___x_242_, v_prec_187_);
return v___x_243_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprTraceFlag_repr___boxed(lean_object* v_x_276_, lean_object* v_prec_277_){
_start:
{
uint8_t v_x_441__boxed_278_; lean_object* v_res_279_; 
v_x_441__boxed_278_ = lean_unbox(v_x_276_);
v_res_279_ = l_Lean_ModuleUsage_instReprTraceFlag_repr(v_x_441__boxed_278_, v_prec_277_);
lean_dec(v_prec_277_);
return v_res_279_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_TraceFlag_tag(uint8_t v_x_282_){
_start:
{
switch(v_x_282_)
{
case 0:
{
uint8_t v___x_283_; 
v___x_283_ = 1;
return v___x_283_;
}
case 1:
{
uint8_t v___x_284_; 
v___x_284_ = 2;
return v___x_284_;
}
case 2:
{
uint8_t v___x_285_; 
v___x_285_ = 3;
return v___x_285_;
}
case 3:
{
uint8_t v___x_286_; 
v___x_286_ = 4;
return v___x_286_;
}
case 4:
{
uint8_t v___x_287_; 
v___x_287_ = 5;
return v___x_287_;
}
case 5:
{
uint8_t v___x_288_; 
v___x_288_ = 6;
return v___x_288_;
}
case 6:
{
uint8_t v___x_289_; 
v___x_289_ = 7;
return v___x_289_;
}
default: 
{
uint8_t v___x_290_; 
v___x_290_ = 8;
return v___x_290_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_tag___boxed(lean_object* v_x_291_){
_start:
{
uint8_t v_x_100__boxed_292_; uint8_t v_res_293_; lean_object* v_r_294_; 
v_x_100__boxed_292_ = lean_unbox(v_x_291_);
v_res_293_ = l_Lean_ModuleUsage_TraceFlag_tag(v_x_100__boxed_292_);
v_r_294_ = lean_box(v_res_293_);
return v_r_294_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_ofTag_x3f(uint8_t v_x_319_){
_start:
{
uint8_t v___x_320_; uint8_t v___x_321_; 
v___x_320_ = 1;
v___x_321_ = lean_uint8_dec_eq(v_x_319_, v___x_320_);
if (v___x_321_ == 0)
{
uint8_t v___x_322_; uint8_t v___x_323_; 
v___x_322_ = 2;
v___x_323_ = lean_uint8_dec_eq(v_x_319_, v___x_322_);
if (v___x_323_ == 0)
{
uint8_t v___x_324_; uint8_t v___x_325_; 
v___x_324_ = 3;
v___x_325_ = lean_uint8_dec_eq(v_x_319_, v___x_324_);
if (v___x_325_ == 0)
{
uint8_t v___x_326_; uint8_t v___x_327_; 
v___x_326_ = 4;
v___x_327_ = lean_uint8_dec_eq(v_x_319_, v___x_326_);
if (v___x_327_ == 0)
{
uint8_t v___x_328_; uint8_t v___x_329_; 
v___x_328_ = 5;
v___x_329_ = lean_uint8_dec_eq(v_x_319_, v___x_328_);
if (v___x_329_ == 0)
{
uint8_t v___x_330_; uint8_t v___x_331_; 
v___x_330_ = 6;
v___x_331_ = lean_uint8_dec_eq(v_x_319_, v___x_330_);
if (v___x_331_ == 0)
{
uint8_t v___x_332_; uint8_t v___x_333_; 
v___x_332_ = 7;
v___x_333_ = lean_uint8_dec_eq(v_x_319_, v___x_332_);
if (v___x_333_ == 0)
{
uint8_t v___x_334_; uint8_t v___x_335_; 
v___x_334_ = 8;
v___x_335_ = lean_uint8_dec_eq(v_x_319_, v___x_334_);
if (v___x_335_ == 0)
{
lean_object* v___x_336_; 
v___x_336_ = lean_box(0);
return v___x_336_;
}
else
{
lean_object* v___x_337_; 
v___x_337_ = ((lean_object*)(l_Lean_ModuleUsage_TraceFlag_ofTag_x3f___closed__0));
return v___x_337_;
}
}
else
{
lean_object* v___x_338_; 
v___x_338_ = ((lean_object*)(l_Lean_ModuleUsage_TraceFlag_ofTag_x3f___closed__1));
return v___x_338_;
}
}
else
{
lean_object* v___x_339_; 
v___x_339_ = ((lean_object*)(l_Lean_ModuleUsage_TraceFlag_ofTag_x3f___closed__2));
return v___x_339_;
}
}
else
{
lean_object* v___x_340_; 
v___x_340_ = ((lean_object*)(l_Lean_ModuleUsage_TraceFlag_ofTag_x3f___closed__3));
return v___x_340_;
}
}
else
{
lean_object* v___x_341_; 
v___x_341_ = ((lean_object*)(l_Lean_ModuleUsage_TraceFlag_ofTag_x3f___closed__4));
return v___x_341_;
}
}
else
{
lean_object* v___x_342_; 
v___x_342_ = ((lean_object*)(l_Lean_ModuleUsage_TraceFlag_ofTag_x3f___closed__5));
return v___x_342_;
}
}
else
{
lean_object* v___x_343_; 
v___x_343_ = ((lean_object*)(l_Lean_ModuleUsage_TraceFlag_ofTag_x3f___closed__6));
return v___x_343_;
}
}
else
{
lean_object* v___x_344_; 
v___x_344_ = ((lean_object*)(l_Lean_ModuleUsage_TraceFlag_ofTag_x3f___closed__7));
return v___x_344_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_ofTag_x3f___boxed(lean_object* v_x_345_){
_start:
{
uint8_t v_x_233__boxed_346_; lean_object* v_res_347_; 
v_x_233__boxed_346_ = lean_unbox(v_x_345_);
v_res_347_ = l_Lean_ModuleUsage_TraceFlag_ofTag_x3f(v_x_233__boxed_346_);
return v_res_347_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_label(uint8_t v_x_356_){
_start:
{
switch(v_x_356_)
{
case 0:
{
lean_object* v___x_357_; 
v___x_357_ = ((lean_object*)(l_Lean_ModuleUsage_TraceFlag_label___closed__0));
return v___x_357_;
}
case 1:
{
lean_object* v___x_358_; 
v___x_358_ = ((lean_object*)(l_Lean_ModuleUsage_TraceFlag_label___closed__1));
return v___x_358_;
}
case 2:
{
lean_object* v___x_359_; 
v___x_359_ = ((lean_object*)(l_Lean_ModuleUsage_TraceFlag_label___closed__2));
return v___x_359_;
}
case 3:
{
lean_object* v___x_360_; 
v___x_360_ = ((lean_object*)(l_Lean_ModuleUsage_TraceFlag_label___closed__3));
return v___x_360_;
}
case 4:
{
lean_object* v___x_361_; 
v___x_361_ = ((lean_object*)(l_Lean_ModuleUsage_TraceFlag_label___closed__4));
return v___x_361_;
}
case 5:
{
lean_object* v___x_362_; 
v___x_362_ = ((lean_object*)(l_Lean_ModuleUsage_TraceFlag_label___closed__5));
return v___x_362_;
}
case 6:
{
lean_object* v___x_363_; 
v___x_363_ = ((lean_object*)(l_Lean_ModuleUsage_TraceFlag_label___closed__6));
return v___x_363_;
}
default: 
{
lean_object* v___x_364_; 
v___x_364_ = ((lean_object*)(l_Lean_ModuleUsage_TraceFlag_label___closed__7));
return v___x_364_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_TraceFlag_label___boxed(lean_object* v_x_365_){
_start:
{
uint8_t v_x_76__boxed_366_; lean_object* v_res_367_; 
v_x_76__boxed_366_ = lean_unbox(v_x_365_);
v_res_367_ = l_Lean_ModuleUsage_TraceFlag_label(v_x_76__boxed_366_);
return v_res_367_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqCommandInfo_beq_spec__0___redArg(lean_object* v_xs_368_, lean_object* v_ys_369_, lean_object* v_x_370_){
_start:
{
lean_object* v_zero_371_; uint8_t v_isZero_372_; 
v_zero_371_ = lean_unsigned_to_nat(0u);
v_isZero_372_ = lean_nat_dec_eq(v_x_370_, v_zero_371_);
if (v_isZero_372_ == 1)
{
lean_dec(v_x_370_);
return v_isZero_372_;
}
else
{
lean_object* v_one_373_; lean_object* v_n_374_; lean_object* v___x_375_; lean_object* v___x_376_; uint8_t v___x_377_; 
v_one_373_ = lean_unsigned_to_nat(1u);
v_n_374_ = lean_nat_sub(v_x_370_, v_one_373_);
lean_dec(v_x_370_);
v___x_375_ = lean_array_fget_borrowed(v_xs_368_, v_n_374_);
v___x_376_ = lean_array_fget_borrowed(v_ys_369_, v_n_374_);
v___x_377_ = lean_nat_dec_eq(v___x_375_, v___x_376_);
if (v___x_377_ == 0)
{
lean_dec(v_n_374_);
return v___x_377_;
}
else
{
v_x_370_ = v_n_374_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqCommandInfo_beq_spec__0___redArg___boxed(lean_object* v_xs_379_, lean_object* v_ys_380_, lean_object* v_x_381_){
_start:
{
uint8_t v_res_382_; lean_object* v_r_383_; 
v_res_382_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqCommandInfo_beq_spec__0___redArg(v_xs_379_, v_ys_380_, v_x_381_);
lean_dec_ref(v_ys_380_);
lean_dec_ref(v_xs_379_);
v_r_383_ = lean_box(v_res_382_);
return v_r_383_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqCommandInfo_beq_spec__1___redArg(lean_object* v_xs_384_, lean_object* v_ys_385_, lean_object* v_x_386_){
_start:
{
lean_object* v_zero_387_; uint8_t v_isZero_388_; 
v_zero_387_ = lean_unsigned_to_nat(0u);
v_isZero_388_ = lean_nat_dec_eq(v_x_386_, v_zero_387_);
if (v_isZero_388_ == 1)
{
lean_dec(v_x_386_);
return v_isZero_388_;
}
else
{
lean_object* v_one_389_; lean_object* v_n_390_; lean_object* v___x_391_; lean_object* v_fst_392_; lean_object* v_snd_393_; lean_object* v___x_394_; lean_object* v_fst_395_; lean_object* v_snd_396_; uint8_t v___x_397_; 
v_one_389_ = lean_unsigned_to_nat(1u);
v_n_390_ = lean_nat_sub(v_x_386_, v_one_389_);
lean_dec(v_x_386_);
v___x_391_ = lean_array_fget_borrowed(v_xs_384_, v_n_390_);
v_fst_392_ = lean_ctor_get(v___x_391_, 0);
v_snd_393_ = lean_ctor_get(v___x_391_, 1);
v___x_394_ = lean_array_fget_borrowed(v_ys_385_, v_n_390_);
v_fst_395_ = lean_ctor_get(v___x_394_, 0);
v_snd_396_ = lean_ctor_get(v___x_394_, 1);
v___x_397_ = lean_nat_dec_eq(v_fst_392_, v_fst_395_);
if (v___x_397_ == 0)
{
lean_dec(v_n_390_);
return v___x_397_;
}
else
{
uint8_t v___x_398_; 
v___x_398_ = l_Lean_ModuleUsage_instBEqDigest_beq(v_snd_393_, v_snd_396_);
if (v___x_398_ == 0)
{
lean_dec(v_n_390_);
return v___x_398_;
}
else
{
v_x_386_ = v_n_390_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqCommandInfo_beq_spec__1___redArg___boxed(lean_object* v_xs_400_, lean_object* v_ys_401_, lean_object* v_x_402_){
_start:
{
uint8_t v_res_403_; lean_object* v_r_404_; 
v_res_403_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqCommandInfo_beq_spec__1___redArg(v_xs_400_, v_ys_401_, v_x_402_);
lean_dec_ref(v_ys_401_);
lean_dec_ref(v_xs_400_);
v_r_404_ = lean_box(v_res_403_);
return v_r_404_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instBEqCommandInfo_beq(lean_object* v_x_405_, lean_object* v_x_406_){
_start:
{
lean_object* v_idx_407_; lean_object* v_syntaxDigest_408_; lean_object* v_startState_409_; lean_object* v_endState_410_; lean_object* v_startPos_411_; lean_object* v_stopPos_412_; uint8_t v_positionRead_413_; uint8_t v_nonPersistentWrite_414_; lean_object* v_questions_415_; lean_object* v_localAnswers_416_; lean_object* v_idx_417_; lean_object* v_syntaxDigest_418_; lean_object* v_startState_419_; lean_object* v_endState_420_; lean_object* v_startPos_421_; lean_object* v_stopPos_422_; uint8_t v_positionRead_423_; uint8_t v_nonPersistentWrite_424_; lean_object* v_questions_425_; lean_object* v_localAnswers_426_; uint8_t v___x_437_; 
v_idx_407_ = lean_ctor_get(v_x_405_, 0);
v_syntaxDigest_408_ = lean_ctor_get(v_x_405_, 1);
v_startState_409_ = lean_ctor_get(v_x_405_, 2);
v_endState_410_ = lean_ctor_get(v_x_405_, 3);
v_startPos_411_ = lean_ctor_get(v_x_405_, 4);
v_stopPos_412_ = lean_ctor_get(v_x_405_, 5);
v_positionRead_413_ = lean_ctor_get_uint8(v_x_405_, sizeof(void*)*8);
v_nonPersistentWrite_414_ = lean_ctor_get_uint8(v_x_405_, sizeof(void*)*8 + 1);
v_questions_415_ = lean_ctor_get(v_x_405_, 6);
v_localAnswers_416_ = lean_ctor_get(v_x_405_, 7);
v_idx_417_ = lean_ctor_get(v_x_406_, 0);
v_syntaxDigest_418_ = lean_ctor_get(v_x_406_, 1);
v_startState_419_ = lean_ctor_get(v_x_406_, 2);
v_endState_420_ = lean_ctor_get(v_x_406_, 3);
v_startPos_421_ = lean_ctor_get(v_x_406_, 4);
v_stopPos_422_ = lean_ctor_get(v_x_406_, 5);
v_positionRead_423_ = lean_ctor_get_uint8(v_x_406_, sizeof(void*)*8);
v_nonPersistentWrite_424_ = lean_ctor_get_uint8(v_x_406_, sizeof(void*)*8 + 1);
v_questions_425_ = lean_ctor_get(v_x_406_, 6);
v_localAnswers_426_ = lean_ctor_get(v_x_406_, 7);
v___x_437_ = lean_nat_dec_eq(v_idx_407_, v_idx_417_);
if (v___x_437_ == 0)
{
return v___x_437_;
}
else
{
uint8_t v___x_438_; 
v___x_438_ = l_Lean_ModuleUsage_instBEqDigest_beq(v_syntaxDigest_408_, v_syntaxDigest_418_);
if (v___x_438_ == 0)
{
return v___x_438_;
}
else
{
uint8_t v___x_439_; 
v___x_439_ = l_Lean_ModuleUsage_instBEqDigest_beq(v_startState_409_, v_startState_419_);
if (v___x_439_ == 0)
{
return v___x_439_;
}
else
{
uint8_t v___x_440_; 
v___x_440_ = l_Lean_ModuleUsage_instBEqDigest_beq(v_endState_410_, v_endState_420_);
if (v___x_440_ == 0)
{
return v___x_440_;
}
else
{
uint8_t v___x_441_; 
v___x_441_ = lean_nat_dec_eq(v_startPos_411_, v_startPos_421_);
if (v___x_441_ == 0)
{
return v___x_441_;
}
else
{
uint8_t v___x_442_; 
v___x_442_ = lean_nat_dec_eq(v_stopPos_412_, v_stopPos_422_);
if (v___x_442_ == 0)
{
return v___x_442_;
}
else
{
if (v_positionRead_423_ == 0)
{
if (v_positionRead_413_ == 0)
{
goto v___jp_436_;
}
else
{
return v_positionRead_423_;
}
}
else
{
if (v_positionRead_413_ == 0)
{
return v_positionRead_413_;
}
else
{
goto v___jp_436_;
}
}
}
}
}
}
}
}
v___jp_427_:
{
lean_object* v___x_428_; lean_object* v___x_429_; uint8_t v___x_430_; 
v___x_428_ = lean_array_get_size(v_questions_415_);
v___x_429_ = lean_array_get_size(v_questions_425_);
v___x_430_ = lean_nat_dec_eq(v___x_428_, v___x_429_);
if (v___x_430_ == 0)
{
return v___x_430_;
}
else
{
uint8_t v___x_431_; 
v___x_431_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqCommandInfo_beq_spec__0___redArg(v_questions_415_, v_questions_425_, v___x_428_);
if (v___x_431_ == 0)
{
return v___x_431_;
}
else
{
lean_object* v___x_432_; lean_object* v___x_433_; uint8_t v___x_434_; 
v___x_432_ = lean_array_get_size(v_localAnswers_416_);
v___x_433_ = lean_array_get_size(v_localAnswers_426_);
v___x_434_ = lean_nat_dec_eq(v___x_432_, v___x_433_);
if (v___x_434_ == 0)
{
return v___x_434_;
}
else
{
uint8_t v___x_435_; 
v___x_435_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqCommandInfo_beq_spec__1___redArg(v_localAnswers_416_, v_localAnswers_426_, v___x_432_);
return v___x_435_;
}
}
}
}
v___jp_436_:
{
if (v_nonPersistentWrite_424_ == 0)
{
if (v_nonPersistentWrite_414_ == 0)
{
goto v___jp_427_;
}
else
{
return v_nonPersistentWrite_424_;
}
}
else
{
if (v_nonPersistentWrite_414_ == 0)
{
return v_nonPersistentWrite_414_;
}
else
{
goto v___jp_427_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instBEqCommandInfo_beq___boxed(lean_object* v_x_443_, lean_object* v_x_444_){
_start:
{
uint8_t v_res_445_; lean_object* v_r_446_; 
v_res_445_ = l_Lean_ModuleUsage_instBEqCommandInfo_beq(v_x_443_, v_x_444_);
lean_dec_ref(v_x_444_);
lean_dec_ref(v_x_443_);
v_r_446_ = lean_box(v_res_445_);
return v_r_446_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqCommandInfo_beq_spec__0(lean_object* v_xs_447_, lean_object* v_ys_448_, lean_object* v_hsz_449_, lean_object* v_x_450_, lean_object* v_x_451_){
_start:
{
uint8_t v___x_452_; 
v___x_452_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqCommandInfo_beq_spec__0___redArg(v_xs_447_, v_ys_448_, v_x_450_);
return v___x_452_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqCommandInfo_beq_spec__0___boxed(lean_object* v_xs_453_, lean_object* v_ys_454_, lean_object* v_hsz_455_, lean_object* v_x_456_, lean_object* v_x_457_){
_start:
{
uint8_t v_res_458_; lean_object* v_r_459_; 
v_res_458_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqCommandInfo_beq_spec__0(v_xs_453_, v_ys_454_, v_hsz_455_, v_x_456_, v_x_457_);
lean_dec_ref(v_ys_454_);
lean_dec_ref(v_xs_453_);
v_r_459_ = lean_box(v_res_458_);
return v_r_459_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqCommandInfo_beq_spec__1(lean_object* v_xs_460_, lean_object* v_ys_461_, lean_object* v_hsz_462_, lean_object* v_x_463_, lean_object* v_x_464_){
_start:
{
uint8_t v___x_465_; 
v___x_465_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqCommandInfo_beq_spec__1___redArg(v_xs_460_, v_ys_461_, v_x_463_);
return v___x_465_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqCommandInfo_beq_spec__1___boxed(lean_object* v_xs_466_, lean_object* v_ys_467_, lean_object* v_hsz_468_, lean_object* v_x_469_, lean_object* v_x_470_){
_start:
{
uint8_t v_res_471_; lean_object* v_r_472_; 
v_res_471_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqCommandInfo_beq_spec__1(v_xs_466_, v_ys_467_, v_hsz_468_, v_x_469_, v_x_470_);
lean_dec_ref(v_ys_467_);
lean_dec_ref(v_xs_466_);
v_r_472_ = lean_box(v_res_471_);
return v_r_472_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_instInhabitedCommandInfo_default___closed__1(void){
_start:
{
lean_object* v___x_477_; uint8_t v___x_478_; lean_object* v___x_479_; lean_object* v___x_480_; lean_object* v___x_481_; 
v___x_477_ = ((lean_object*)(l_Lean_ModuleUsage_instInhabitedCommandInfo_default___closed__0));
v___x_478_ = 0;
v___x_479_ = l_Lean_ModuleUsage_instInhabitedDigest_default;
v___x_480_ = lean_unsigned_to_nat(0u);
v___x_481_ = lean_alloc_ctor(0, 8, 2);
lean_ctor_set(v___x_481_, 0, v___x_480_);
lean_ctor_set(v___x_481_, 1, v___x_479_);
lean_ctor_set(v___x_481_, 2, v___x_479_);
lean_ctor_set(v___x_481_, 3, v___x_479_);
lean_ctor_set(v___x_481_, 4, v___x_480_);
lean_ctor_set(v___x_481_, 5, v___x_480_);
lean_ctor_set(v___x_481_, 6, v___x_477_);
lean_ctor_set(v___x_481_, 7, v___x_477_);
lean_ctor_set_uint8(v___x_481_, sizeof(void*)*8, v___x_478_);
lean_ctor_set_uint8(v___x_481_, sizeof(void*)*8 + 1, v___x_478_);
return v___x_481_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_instInhabitedCommandInfo_default(void){
_start:
{
lean_object* v___x_482_; 
v___x_482_ = lean_obj_once(&l_Lean_ModuleUsage_instInhabitedCommandInfo_default___closed__1, &l_Lean_ModuleUsage_instInhabitedCommandInfo_default___closed__1_once, _init_l_Lean_ModuleUsage_instInhabitedCommandInfo_default___closed__1);
return v___x_482_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_instInhabitedCommandInfo(void){
_start:
{
lean_object* v___x_483_; 
v___x_483_ = l_Lean_ModuleUsage_instInhabitedCommandInfo_default;
return v___x_483_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__2(lean_object* v_a_484_){
_start:
{
lean_object* v___x_485_; 
v___x_485_ = lean_nat_to_int(v_a_484_);
return v___x_485_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0_spec__0_spec__2_spec__4(lean_object* v_x_486_, lean_object* v_x_487_, lean_object* v_x_488_){
_start:
{
if (lean_obj_tag(v_x_488_) == 0)
{
lean_dec(v_x_486_);
return v_x_487_;
}
else
{
lean_object* v_head_489_; lean_object* v_tail_490_; lean_object* v___x_492_; uint8_t v_isShared_493_; uint8_t v_isSharedCheck_501_; 
v_head_489_ = lean_ctor_get(v_x_488_, 0);
v_tail_490_ = lean_ctor_get(v_x_488_, 1);
v_isSharedCheck_501_ = !lean_is_exclusive(v_x_488_);
if (v_isSharedCheck_501_ == 0)
{
v___x_492_ = v_x_488_;
v_isShared_493_ = v_isSharedCheck_501_;
goto v_resetjp_491_;
}
else
{
lean_inc(v_tail_490_);
lean_inc(v_head_489_);
lean_dec(v_x_488_);
v___x_492_ = lean_box(0);
v_isShared_493_ = v_isSharedCheck_501_;
goto v_resetjp_491_;
}
v_resetjp_491_:
{
lean_object* v___x_495_; 
lean_inc(v_x_486_);
if (v_isShared_493_ == 0)
{
lean_ctor_set_tag(v___x_492_, 5);
lean_ctor_set(v___x_492_, 1, v_x_486_);
lean_ctor_set(v___x_492_, 0, v_x_487_);
v___x_495_ = v___x_492_;
goto v_reusejp_494_;
}
else
{
lean_object* v_reuseFailAlloc_500_; 
v_reuseFailAlloc_500_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_500_, 0, v_x_487_);
lean_ctor_set(v_reuseFailAlloc_500_, 1, v_x_486_);
v___x_495_ = v_reuseFailAlloc_500_;
goto v_reusejp_494_;
}
v_reusejp_494_:
{
lean_object* v___x_496_; lean_object* v___x_497_; lean_object* v___x_498_; 
v___x_496_ = l_Nat_reprFast(v_head_489_);
v___x_497_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_497_, 0, v___x_496_);
v___x_498_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_498_, 0, v___x_495_);
lean_ctor_set(v___x_498_, 1, v___x_497_);
v_x_487_ = v___x_498_;
v_x_488_ = v_tail_490_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0_spec__0_spec__2(lean_object* v_x_502_, lean_object* v_x_503_, lean_object* v_x_504_){
_start:
{
if (lean_obj_tag(v_x_504_) == 0)
{
lean_dec(v_x_502_);
return v_x_503_;
}
else
{
lean_object* v_head_505_; lean_object* v_tail_506_; lean_object* v___x_508_; uint8_t v_isShared_509_; uint8_t v_isSharedCheck_517_; 
v_head_505_ = lean_ctor_get(v_x_504_, 0);
v_tail_506_ = lean_ctor_get(v_x_504_, 1);
v_isSharedCheck_517_ = !lean_is_exclusive(v_x_504_);
if (v_isSharedCheck_517_ == 0)
{
v___x_508_ = v_x_504_;
v_isShared_509_ = v_isSharedCheck_517_;
goto v_resetjp_507_;
}
else
{
lean_inc(v_tail_506_);
lean_inc(v_head_505_);
lean_dec(v_x_504_);
v___x_508_ = lean_box(0);
v_isShared_509_ = v_isSharedCheck_517_;
goto v_resetjp_507_;
}
v_resetjp_507_:
{
lean_object* v___x_511_; 
lean_inc(v_x_502_);
if (v_isShared_509_ == 0)
{
lean_ctor_set_tag(v___x_508_, 5);
lean_ctor_set(v___x_508_, 1, v_x_502_);
lean_ctor_set(v___x_508_, 0, v_x_503_);
v___x_511_ = v___x_508_;
goto v_reusejp_510_;
}
else
{
lean_object* v_reuseFailAlloc_516_; 
v_reuseFailAlloc_516_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_516_, 0, v_x_503_);
lean_ctor_set(v_reuseFailAlloc_516_, 1, v_x_502_);
v___x_511_ = v_reuseFailAlloc_516_;
goto v_reusejp_510_;
}
v_reusejp_510_:
{
lean_object* v___x_512_; lean_object* v___x_513_; lean_object* v___x_514_; lean_object* v___x_515_; 
v___x_512_ = l_Nat_reprFast(v_head_505_);
v___x_513_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_513_, 0, v___x_512_);
v___x_514_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_514_, 0, v___x_511_);
lean_ctor_set(v___x_514_, 1, v___x_513_);
v___x_515_ = l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0_spec__0_spec__2_spec__4(v_x_502_, v___x_514_, v_tail_506_);
return v___x_515_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0_spec__0___lam__0(lean_object* v___y_518_){
_start:
{
lean_object* v___x_519_; lean_object* v___x_520_; 
v___x_519_ = l_Nat_reprFast(v___y_518_);
v___x_520_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_520_, 0, v___x_519_);
return v___x_520_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0_spec__0(lean_object* v_x_521_, lean_object* v_x_522_){
_start:
{
if (lean_obj_tag(v_x_521_) == 0)
{
lean_object* v___x_523_; 
lean_dec(v_x_522_);
v___x_523_ = lean_box(0);
return v___x_523_;
}
else
{
lean_object* v_tail_524_; 
v_tail_524_ = lean_ctor_get(v_x_521_, 1);
if (lean_obj_tag(v_tail_524_) == 0)
{
lean_object* v_head_525_; lean_object* v___x_526_; 
lean_dec(v_x_522_);
v_head_525_ = lean_ctor_get(v_x_521_, 0);
lean_inc(v_head_525_);
lean_dec_ref_known(v_x_521_, 2);
v___x_526_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0_spec__0___lam__0(v_head_525_);
return v___x_526_;
}
else
{
lean_object* v_head_527_; lean_object* v___x_528_; lean_object* v___x_529_; 
lean_inc(v_tail_524_);
v_head_527_ = lean_ctor_get(v_x_521_, 0);
lean_inc(v_head_527_);
lean_dec_ref_known(v_x_521_, 2);
v___x_528_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0_spec__0___lam__0(v_head_527_);
v___x_529_ = l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0_spec__0_spec__2(v_x_522_, v___x_528_, v_tail_524_);
return v___x_529_;
}
}
}
}
static lean_object* _init_l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__5(void){
_start:
{
lean_object* v___x_538_; lean_object* v___x_539_; 
v___x_538_ = ((lean_object*)(l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__0));
v___x_539_ = lean_string_length(v___x_538_);
return v___x_539_;
}
}
static lean_object* _init_l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__6(void){
_start:
{
lean_object* v___x_540_; lean_object* v___x_541_; 
v___x_540_ = lean_obj_once(&l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__5, &l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__5_once, _init_l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__5);
v___x_541_ = lean_nat_to_int(v___x_540_);
return v___x_541_;
}
}
LEAN_EXPORT lean_object* l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0(lean_object* v_xs_549_){
_start:
{
lean_object* v___x_550_; lean_object* v___x_551_; uint8_t v___x_552_; 
v___x_550_ = lean_array_get_size(v_xs_549_);
v___x_551_ = lean_unsigned_to_nat(0u);
v___x_552_ = lean_nat_dec_eq(v___x_550_, v___x_551_);
if (v___x_552_ == 0)
{
lean_object* v___x_553_; lean_object* v___x_554_; lean_object* v___x_555_; lean_object* v___x_556_; lean_object* v___x_557_; lean_object* v___x_558_; lean_object* v___x_559_; lean_object* v___x_560_; lean_object* v___x_561_; lean_object* v___x_562_; 
v___x_553_ = lean_array_to_list(v_xs_549_);
v___x_554_ = ((lean_object*)(l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__3));
v___x_555_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0_spec__0(v___x_553_, v___x_554_);
v___x_556_ = lean_obj_once(&l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__6, &l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__6_once, _init_l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__6);
v___x_557_ = ((lean_object*)(l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__7));
v___x_558_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_558_, 0, v___x_557_);
lean_ctor_set(v___x_558_, 1, v___x_555_);
v___x_559_ = ((lean_object*)(l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__8));
v___x_560_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_560_, 0, v___x_558_);
lean_ctor_set(v___x_560_, 1, v___x_559_);
v___x_561_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_561_, 0, v___x_556_);
lean_ctor_set(v___x_561_, 1, v___x_560_);
v___x_562_ = l_Std_Format_fill(v___x_561_);
return v___x_562_;
}
else
{
lean_object* v___x_563_; 
lean_dec_ref(v_xs_549_);
v___x_563_ = ((lean_object*)(l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__10));
return v___x_563_;
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2_spec__5_spec__7(lean_object* v_x_564_, lean_object* v_x_565_, lean_object* v_x_566_){
_start:
{
if (lean_obj_tag(v_x_566_) == 0)
{
lean_dec(v_x_564_);
return v_x_565_;
}
else
{
lean_object* v_head_567_; lean_object* v_tail_568_; lean_object* v___x_570_; uint8_t v_isShared_571_; uint8_t v_isSharedCheck_577_; 
v_head_567_ = lean_ctor_get(v_x_566_, 0);
v_tail_568_ = lean_ctor_get(v_x_566_, 1);
v_isSharedCheck_577_ = !lean_is_exclusive(v_x_566_);
if (v_isSharedCheck_577_ == 0)
{
v___x_570_ = v_x_566_;
v_isShared_571_ = v_isSharedCheck_577_;
goto v_resetjp_569_;
}
else
{
lean_inc(v_tail_568_);
lean_inc(v_head_567_);
lean_dec(v_x_566_);
v___x_570_ = lean_box(0);
v_isShared_571_ = v_isSharedCheck_577_;
goto v_resetjp_569_;
}
v_resetjp_569_:
{
lean_object* v___x_573_; 
lean_inc(v_x_564_);
if (v_isShared_571_ == 0)
{
lean_ctor_set_tag(v___x_570_, 5);
lean_ctor_set(v___x_570_, 1, v_x_564_);
lean_ctor_set(v___x_570_, 0, v_x_565_);
v___x_573_ = v___x_570_;
goto v_reusejp_572_;
}
else
{
lean_object* v_reuseFailAlloc_576_; 
v_reuseFailAlloc_576_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_576_, 0, v_x_565_);
lean_ctor_set(v_reuseFailAlloc_576_, 1, v_x_564_);
v___x_573_ = v_reuseFailAlloc_576_;
goto v_reusejp_572_;
}
v_reusejp_572_:
{
lean_object* v___x_574_; 
v___x_574_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_574_, 0, v___x_573_);
lean_ctor_set(v___x_574_, 1, v_head_567_);
v_x_565_ = v___x_574_;
v_x_566_ = v_tail_568_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2_spec__5(lean_object* v_x_578_, lean_object* v_x_579_){
_start:
{
if (lean_obj_tag(v_x_578_) == 0)
{
lean_object* v___x_580_; 
lean_dec(v_x_579_);
v___x_580_ = lean_box(0);
return v___x_580_;
}
else
{
lean_object* v_tail_581_; 
v_tail_581_ = lean_ctor_get(v_x_578_, 1);
if (lean_obj_tag(v_tail_581_) == 0)
{
lean_object* v_head_582_; 
lean_dec(v_x_579_);
v_head_582_ = lean_ctor_get(v_x_578_, 0);
lean_inc(v_head_582_);
lean_dec_ref_known(v_x_578_, 2);
return v_head_582_;
}
else
{
lean_object* v_head_583_; lean_object* v___x_584_; 
lean_inc(v_tail_581_);
v_head_583_ = lean_ctor_get(v_x_578_, 0);
lean_inc(v_head_583_);
lean_dec_ref_known(v_x_578_, 2);
v___x_584_ = l_List_foldl___at___00Std_Format_joinSep___at___00Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2_spec__5_spec__7(v_x_579_, v_head_583_, v_tail_581_);
return v___x_584_;
}
}
}
}
static lean_object* _init_l_Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2___redArg___closed__2(void){
_start:
{
lean_object* v___x_587_; lean_object* v___x_588_; 
v___x_587_ = ((lean_object*)(l_Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2___redArg___closed__0));
v___x_588_ = lean_string_length(v___x_587_);
return v___x_588_;
}
}
static lean_object* _init_l_Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2___redArg___closed__3(void){
_start:
{
lean_object* v___x_589_; lean_object* v___x_590_; 
v___x_589_ = lean_obj_once(&l_Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2___redArg___closed__2, &l_Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2___redArg___closed__2_once, _init_l_Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2___redArg___closed__2);
v___x_590_ = lean_nat_to_int(v___x_589_);
return v___x_590_;
}
}
LEAN_EXPORT lean_object* l_Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2___redArg(lean_object* v_x_595_){
_start:
{
lean_object* v_fst_596_; lean_object* v_snd_597_; lean_object* v___x_599_; uint8_t v_isShared_600_; uint8_t v_isSharedCheck_620_; 
v_fst_596_ = lean_ctor_get(v_x_595_, 0);
v_snd_597_ = lean_ctor_get(v_x_595_, 1);
v_isSharedCheck_620_ = !lean_is_exclusive(v_x_595_);
if (v_isSharedCheck_620_ == 0)
{
v___x_599_ = v_x_595_;
v_isShared_600_ = v_isSharedCheck_620_;
goto v_resetjp_598_;
}
else
{
lean_inc(v_snd_597_);
lean_inc(v_fst_596_);
lean_dec(v_x_595_);
v___x_599_ = lean_box(0);
v_isShared_600_ = v_isSharedCheck_620_;
goto v_resetjp_598_;
}
v_resetjp_598_:
{
lean_object* v___x_601_; lean_object* v___x_602_; lean_object* v___x_603_; lean_object* v___x_605_; 
v___x_601_ = l_Nat_reprFast(v_fst_596_);
v___x_602_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_602_, 0, v___x_601_);
v___x_603_ = lean_box(0);
if (v_isShared_600_ == 0)
{
lean_ctor_set_tag(v___x_599_, 1);
lean_ctor_set(v___x_599_, 1, v___x_603_);
lean_ctor_set(v___x_599_, 0, v___x_602_);
v___x_605_ = v___x_599_;
goto v_reusejp_604_;
}
else
{
lean_object* v_reuseFailAlloc_619_; 
v_reuseFailAlloc_619_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_619_, 0, v___x_602_);
lean_ctor_set(v_reuseFailAlloc_619_, 1, v___x_603_);
v___x_605_ = v_reuseFailAlloc_619_;
goto v_reusejp_604_;
}
v_reusejp_604_:
{
lean_object* v___x_606_; lean_object* v___x_607_; lean_object* v___x_608_; lean_object* v___x_609_; lean_object* v___x_610_; lean_object* v___x_611_; lean_object* v___x_612_; lean_object* v___x_613_; lean_object* v___x_614_; lean_object* v___x_615_; lean_object* v___x_616_; uint8_t v___x_617_; lean_object* v___x_618_; 
v___x_606_ = l_Lean_ModuleUsage_instReprDigest_repr___redArg(v_snd_597_);
lean_dec(v_snd_597_);
v___x_607_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_607_, 0, v___x_606_);
lean_ctor_set(v___x_607_, 1, v___x_605_);
v___x_608_ = l_List_reverse___redArg(v___x_607_);
v___x_609_ = ((lean_object*)(l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__3));
v___x_610_ = l_Std_Format_joinSep___at___00Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2_spec__5(v___x_608_, v___x_609_);
v___x_611_ = lean_obj_once(&l_Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2___redArg___closed__3, &l_Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2___redArg___closed__3_once, _init_l_Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2___redArg___closed__3);
v___x_612_ = ((lean_object*)(l_Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2___redArg___closed__4));
v___x_613_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_613_, 0, v___x_612_);
lean_ctor_set(v___x_613_, 1, v___x_610_);
v___x_614_ = ((lean_object*)(l_Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2___redArg___closed__5));
v___x_615_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_615_, 0, v___x_613_);
lean_ctor_set(v___x_615_, 1, v___x_614_);
v___x_616_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_616_, 0, v___x_611_);
lean_ctor_set(v___x_616_, 1, v___x_615_);
v___x_617_ = 0;
v___x_618_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_618_, 0, v___x_616_);
lean_ctor_set_uint8(v___x_618_, sizeof(void*)*1, v___x_617_);
return v___x_618_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__3_spec__7_spec__10(lean_object* v_x_621_, lean_object* v_x_622_, lean_object* v_x_623_){
_start:
{
if (lean_obj_tag(v_x_623_) == 0)
{
lean_dec(v_x_621_);
return v_x_622_;
}
else
{
lean_object* v_head_624_; lean_object* v_tail_625_; lean_object* v___x_627_; uint8_t v_isShared_628_; uint8_t v_isSharedCheck_635_; 
v_head_624_ = lean_ctor_get(v_x_623_, 0);
v_tail_625_ = lean_ctor_get(v_x_623_, 1);
v_isSharedCheck_635_ = !lean_is_exclusive(v_x_623_);
if (v_isSharedCheck_635_ == 0)
{
v___x_627_ = v_x_623_;
v_isShared_628_ = v_isSharedCheck_635_;
goto v_resetjp_626_;
}
else
{
lean_inc(v_tail_625_);
lean_inc(v_head_624_);
lean_dec(v_x_623_);
v___x_627_ = lean_box(0);
v_isShared_628_ = v_isSharedCheck_635_;
goto v_resetjp_626_;
}
v_resetjp_626_:
{
lean_object* v___x_630_; 
lean_inc(v_x_621_);
if (v_isShared_628_ == 0)
{
lean_ctor_set_tag(v___x_627_, 5);
lean_ctor_set(v___x_627_, 1, v_x_621_);
lean_ctor_set(v___x_627_, 0, v_x_622_);
v___x_630_ = v___x_627_;
goto v_reusejp_629_;
}
else
{
lean_object* v_reuseFailAlloc_634_; 
v_reuseFailAlloc_634_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_634_, 0, v_x_622_);
lean_ctor_set(v_reuseFailAlloc_634_, 1, v_x_621_);
v___x_630_ = v_reuseFailAlloc_634_;
goto v_reusejp_629_;
}
v_reusejp_629_:
{
lean_object* v___x_631_; lean_object* v___x_632_; 
v___x_631_ = l_Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2___redArg(v_head_624_);
v___x_632_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_632_, 0, v___x_630_);
lean_ctor_set(v___x_632_, 1, v___x_631_);
v_x_622_ = v___x_632_;
v_x_623_ = v_tail_625_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__3_spec__7(lean_object* v_x_636_, lean_object* v_x_637_, lean_object* v_x_638_){
_start:
{
if (lean_obj_tag(v_x_638_) == 0)
{
lean_dec(v_x_636_);
return v_x_637_;
}
else
{
lean_object* v_head_639_; lean_object* v_tail_640_; lean_object* v___x_642_; uint8_t v_isShared_643_; uint8_t v_isSharedCheck_650_; 
v_head_639_ = lean_ctor_get(v_x_638_, 0);
v_tail_640_ = lean_ctor_get(v_x_638_, 1);
v_isSharedCheck_650_ = !lean_is_exclusive(v_x_638_);
if (v_isSharedCheck_650_ == 0)
{
v___x_642_ = v_x_638_;
v_isShared_643_ = v_isSharedCheck_650_;
goto v_resetjp_641_;
}
else
{
lean_inc(v_tail_640_);
lean_inc(v_head_639_);
lean_dec(v_x_638_);
v___x_642_ = lean_box(0);
v_isShared_643_ = v_isSharedCheck_650_;
goto v_resetjp_641_;
}
v_resetjp_641_:
{
lean_object* v___x_645_; 
lean_inc(v_x_636_);
if (v_isShared_643_ == 0)
{
lean_ctor_set_tag(v___x_642_, 5);
lean_ctor_set(v___x_642_, 1, v_x_636_);
lean_ctor_set(v___x_642_, 0, v_x_637_);
v___x_645_ = v___x_642_;
goto v_reusejp_644_;
}
else
{
lean_object* v_reuseFailAlloc_649_; 
v_reuseFailAlloc_649_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_649_, 0, v_x_637_);
lean_ctor_set(v_reuseFailAlloc_649_, 1, v_x_636_);
v___x_645_ = v_reuseFailAlloc_649_;
goto v_reusejp_644_;
}
v_reusejp_644_:
{
lean_object* v___x_646_; lean_object* v___x_647_; lean_object* v___x_648_; 
v___x_646_ = l_Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2___redArg(v_head_639_);
v___x_647_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_647_, 0, v___x_645_);
lean_ctor_set(v___x_647_, 1, v___x_646_);
v___x_648_ = l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__3_spec__7_spec__10(v_x_636_, v___x_647_, v_tail_640_);
return v___x_648_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__3(lean_object* v_x_651_, lean_object* v_x_652_){
_start:
{
if (lean_obj_tag(v_x_651_) == 0)
{
lean_object* v___x_653_; 
lean_dec(v_x_652_);
v___x_653_ = lean_box(0);
return v___x_653_;
}
else
{
lean_object* v_tail_654_; 
v_tail_654_ = lean_ctor_get(v_x_651_, 1);
if (lean_obj_tag(v_tail_654_) == 0)
{
lean_object* v_head_655_; lean_object* v___x_656_; 
lean_dec(v_x_652_);
v_head_655_ = lean_ctor_get(v_x_651_, 0);
lean_inc(v_head_655_);
lean_dec_ref_known(v_x_651_, 2);
v___x_656_ = l_Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2___redArg(v_head_655_);
return v___x_656_;
}
else
{
lean_object* v_head_657_; lean_object* v___x_658_; lean_object* v___x_659_; 
lean_inc(v_tail_654_);
v_head_657_ = lean_ctor_get(v_x_651_, 0);
lean_inc(v_head_657_);
lean_dec_ref_known(v_x_651_, 2);
v___x_658_ = l_Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2___redArg(v_head_657_);
v___x_659_ = l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__3_spec__7(v_x_652_, v___x_658_, v_tail_654_);
return v___x_659_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1(lean_object* v_xs_660_){
_start:
{
lean_object* v___x_661_; lean_object* v___x_662_; uint8_t v___x_663_; 
v___x_661_ = lean_array_get_size(v_xs_660_);
v___x_662_ = lean_unsigned_to_nat(0u);
v___x_663_ = lean_nat_dec_eq(v___x_661_, v___x_662_);
if (v___x_663_ == 0)
{
lean_object* v___x_664_; lean_object* v___x_665_; lean_object* v___x_666_; lean_object* v___x_667_; lean_object* v___x_668_; lean_object* v___x_669_; lean_object* v___x_670_; lean_object* v___x_671_; lean_object* v___x_672_; lean_object* v___x_673_; 
v___x_664_ = lean_array_to_list(v_xs_660_);
v___x_665_ = ((lean_object*)(l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__3));
v___x_666_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__3(v___x_664_, v___x_665_);
v___x_667_ = lean_obj_once(&l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__6, &l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__6_once, _init_l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__6);
v___x_668_ = ((lean_object*)(l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__7));
v___x_669_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_669_, 0, v___x_668_);
lean_ctor_set(v___x_669_, 1, v___x_666_);
v___x_670_ = ((lean_object*)(l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__8));
v___x_671_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_671_, 0, v___x_669_);
lean_ctor_set(v___x_671_, 1, v___x_670_);
v___x_672_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_672_, 0, v___x_667_);
lean_ctor_set(v___x_672_, 1, v___x_671_);
v___x_673_ = l_Std_Format_fill(v___x_672_);
return v___x_673_;
}
else
{
lean_object* v___x_674_; 
lean_dec_ref(v_xs_660_);
v___x_674_ = ((lean_object*)(l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__10));
return v___x_674_;
}
}
}
static lean_object* _init_l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_688_; lean_object* v___x_689_; 
v___x_688_ = lean_unsigned_to_nat(7u);
v___x_689_ = lean_nat_to_int(v___x_688_);
return v___x_689_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__10(void){
_start:
{
lean_object* v___x_693_; lean_object* v___x_694_; 
v___x_693_ = lean_unsigned_to_nat(16u);
v___x_694_ = lean_nat_to_int(v___x_693_);
return v___x_694_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__13(void){
_start:
{
lean_object* v___x_698_; lean_object* v___x_699_; 
v___x_698_ = lean_unsigned_to_nat(14u);
v___x_699_ = lean_nat_to_int(v___x_698_);
return v___x_699_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__16(void){
_start:
{
lean_object* v___x_703_; lean_object* v___x_704_; 
v___x_703_ = lean_unsigned_to_nat(12u);
v___x_704_ = lean_nat_to_int(v___x_703_);
return v___x_704_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__21(void){
_start:
{
lean_object* v___x_711_; lean_object* v___x_712_; 
v___x_711_ = lean_unsigned_to_nat(11u);
v___x_712_ = lean_nat_to_int(v___x_711_);
return v___x_712_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__26(void){
_start:
{
lean_object* v___x_719_; lean_object* v___x_720_; 
v___x_719_ = lean_unsigned_to_nat(22u);
v___x_720_ = lean_nat_to_int(v___x_719_);
return v___x_720_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__29(void){
_start:
{
lean_object* v___x_724_; lean_object* v___x_725_; 
v___x_724_ = lean_unsigned_to_nat(13u);
v___x_725_ = lean_nat_to_int(v___x_724_);
return v___x_725_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__33(void){
_start:
{
lean_object* v___x_730_; lean_object* v___x_731_; 
v___x_730_ = ((lean_object*)(l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__0));
v___x_731_ = lean_string_length(v___x_730_);
return v___x_731_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__34(void){
_start:
{
lean_object* v___x_732_; lean_object* v___x_733_; 
v___x_732_ = lean_obj_once(&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__33, &l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__33_once, _init_l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__33);
v___x_733_ = lean_nat_to_int(v___x_732_);
return v___x_733_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg(lean_object* v_x_738_){
_start:
{
lean_object* v_idx_739_; lean_object* v_syntaxDigest_740_; lean_object* v_startState_741_; lean_object* v_endState_742_; lean_object* v_startPos_743_; lean_object* v_stopPos_744_; uint8_t v_positionRead_745_; uint8_t v_nonPersistentWrite_746_; lean_object* v_questions_747_; lean_object* v_localAnswers_748_; lean_object* v___x_749_; lean_object* v___x_750_; lean_object* v___x_751_; lean_object* v___x_752_; lean_object* v___x_753_; lean_object* v___x_754_; uint8_t v___x_755_; lean_object* v___x_756_; lean_object* v___x_757_; lean_object* v___x_758_; lean_object* v___x_759_; lean_object* v___x_760_; lean_object* v___x_761_; lean_object* v___x_762_; lean_object* v___x_763_; lean_object* v___x_764_; lean_object* v___x_765_; lean_object* v___x_766_; lean_object* v___x_767_; lean_object* v___x_768_; lean_object* v___x_769_; lean_object* v___x_770_; lean_object* v___x_771_; lean_object* v___x_772_; lean_object* v___x_773_; lean_object* v___x_774_; lean_object* v___x_775_; lean_object* v___x_776_; lean_object* v___x_777_; lean_object* v___x_778_; lean_object* v___x_779_; lean_object* v___x_780_; lean_object* v___x_781_; lean_object* v___x_782_; lean_object* v___x_783_; lean_object* v___x_784_; lean_object* v___x_785_; lean_object* v___x_786_; lean_object* v___x_787_; lean_object* v___x_788_; lean_object* v___x_789_; lean_object* v___x_790_; lean_object* v___x_791_; lean_object* v___x_792_; lean_object* v___x_793_; lean_object* v___x_794_; lean_object* v___x_795_; lean_object* v___x_796_; lean_object* v___x_797_; lean_object* v___x_798_; lean_object* v___x_799_; lean_object* v___x_800_; lean_object* v___x_801_; lean_object* v___x_802_; lean_object* v___x_803_; lean_object* v___x_804_; lean_object* v___x_805_; lean_object* v___x_806_; lean_object* v___x_807_; lean_object* v___x_808_; lean_object* v___x_809_; lean_object* v___x_810_; lean_object* v___x_811_; lean_object* v___x_812_; lean_object* v___x_813_; lean_object* v___x_814_; lean_object* v___x_815_; lean_object* v___x_816_; lean_object* v___x_817_; lean_object* v___x_818_; lean_object* v___x_819_; lean_object* v___x_820_; lean_object* v___x_821_; lean_object* v___x_822_; lean_object* v___x_823_; lean_object* v___x_824_; lean_object* v___x_825_; lean_object* v___x_826_; lean_object* v___x_827_; lean_object* v___x_828_; lean_object* v___x_829_; lean_object* v___x_830_; lean_object* v___x_831_; lean_object* v___x_832_; lean_object* v___x_833_; lean_object* v___x_834_; lean_object* v___x_835_; lean_object* v___x_836_; lean_object* v___x_837_; lean_object* v___x_838_; lean_object* v___x_839_; lean_object* v___x_840_; lean_object* v___x_841_; lean_object* v___x_842_; lean_object* v___x_843_; lean_object* v___x_844_; lean_object* v___x_845_; lean_object* v___x_846_; lean_object* v___x_847_; lean_object* v___x_848_; lean_object* v___x_849_; lean_object* v___x_850_; lean_object* v___x_851_; lean_object* v___x_852_; lean_object* v___x_853_; lean_object* v___x_854_; lean_object* v___x_855_; 
v_idx_739_ = lean_ctor_get(v_x_738_, 0);
lean_inc(v_idx_739_);
v_syntaxDigest_740_ = lean_ctor_get(v_x_738_, 1);
lean_inc_ref(v_syntaxDigest_740_);
v_startState_741_ = lean_ctor_get(v_x_738_, 2);
lean_inc_ref(v_startState_741_);
v_endState_742_ = lean_ctor_get(v_x_738_, 3);
lean_inc_ref(v_endState_742_);
v_startPos_743_ = lean_ctor_get(v_x_738_, 4);
lean_inc(v_startPos_743_);
v_stopPos_744_ = lean_ctor_get(v_x_738_, 5);
lean_inc(v_stopPos_744_);
v_positionRead_745_ = lean_ctor_get_uint8(v_x_738_, sizeof(void*)*8);
v_nonPersistentWrite_746_ = lean_ctor_get_uint8(v_x_738_, sizeof(void*)*8 + 1);
v_questions_747_ = lean_ctor_get(v_x_738_, 6);
lean_inc_ref(v_questions_747_);
v_localAnswers_748_ = lean_ctor_get(v_x_738_, 7);
lean_inc_ref(v_localAnswers_748_);
lean_dec_ref(v_x_738_);
v___x_749_ = ((lean_object*)(l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__5));
v___x_750_ = ((lean_object*)(l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__6));
v___x_751_ = lean_obj_once(&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__7, &l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__7_once, _init_l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__7);
v___x_752_ = l_Nat_reprFast(v_idx_739_);
v___x_753_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_753_, 0, v___x_752_);
v___x_754_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_754_, 0, v___x_751_);
lean_ctor_set(v___x_754_, 1, v___x_753_);
v___x_755_ = 0;
v___x_756_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_756_, 0, v___x_754_);
lean_ctor_set_uint8(v___x_756_, sizeof(void*)*1, v___x_755_);
v___x_757_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_757_, 0, v___x_750_);
lean_ctor_set(v___x_757_, 1, v___x_756_);
v___x_758_ = ((lean_object*)(l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__2));
v___x_759_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_759_, 0, v___x_757_);
lean_ctor_set(v___x_759_, 1, v___x_758_);
v___x_760_ = lean_box(1);
v___x_761_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_761_, 0, v___x_759_);
lean_ctor_set(v___x_761_, 1, v___x_760_);
v___x_762_ = ((lean_object*)(l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__9));
v___x_763_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_763_, 0, v___x_761_);
lean_ctor_set(v___x_763_, 1, v___x_762_);
v___x_764_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_764_, 0, v___x_763_);
lean_ctor_set(v___x_764_, 1, v___x_749_);
v___x_765_ = lean_obj_once(&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__10, &l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__10_once, _init_l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__10);
v___x_766_ = l_Lean_ModuleUsage_instReprDigest_repr___redArg(v_syntaxDigest_740_);
lean_dec_ref(v_syntaxDigest_740_);
v___x_767_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_767_, 0, v___x_765_);
lean_ctor_set(v___x_767_, 1, v___x_766_);
v___x_768_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_768_, 0, v___x_767_);
lean_ctor_set_uint8(v___x_768_, sizeof(void*)*1, v___x_755_);
v___x_769_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_769_, 0, v___x_764_);
lean_ctor_set(v___x_769_, 1, v___x_768_);
v___x_770_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_770_, 0, v___x_769_);
lean_ctor_set(v___x_770_, 1, v___x_758_);
v___x_771_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_771_, 0, v___x_770_);
lean_ctor_set(v___x_771_, 1, v___x_760_);
v___x_772_ = ((lean_object*)(l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__12));
v___x_773_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_773_, 0, v___x_771_);
lean_ctor_set(v___x_773_, 1, v___x_772_);
v___x_774_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_774_, 0, v___x_773_);
lean_ctor_set(v___x_774_, 1, v___x_749_);
v___x_775_ = lean_obj_once(&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__13, &l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__13_once, _init_l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__13);
v___x_776_ = l_Lean_ModuleUsage_instReprDigest_repr___redArg(v_startState_741_);
lean_dec_ref(v_startState_741_);
v___x_777_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_777_, 0, v___x_775_);
lean_ctor_set(v___x_777_, 1, v___x_776_);
v___x_778_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_778_, 0, v___x_777_);
lean_ctor_set_uint8(v___x_778_, sizeof(void*)*1, v___x_755_);
v___x_779_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_779_, 0, v___x_774_);
lean_ctor_set(v___x_779_, 1, v___x_778_);
v___x_780_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_780_, 0, v___x_779_);
lean_ctor_set(v___x_780_, 1, v___x_758_);
v___x_781_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_781_, 0, v___x_780_);
lean_ctor_set(v___x_781_, 1, v___x_760_);
v___x_782_ = ((lean_object*)(l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__15));
v___x_783_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_783_, 0, v___x_781_);
lean_ctor_set(v___x_783_, 1, v___x_782_);
v___x_784_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_784_, 0, v___x_783_);
lean_ctor_set(v___x_784_, 1, v___x_749_);
v___x_785_ = lean_obj_once(&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__16, &l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__16_once, _init_l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__16);
v___x_786_ = l_Lean_ModuleUsage_instReprDigest_repr___redArg(v_endState_742_);
lean_dec_ref(v_endState_742_);
v___x_787_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_787_, 0, v___x_785_);
lean_ctor_set(v___x_787_, 1, v___x_786_);
v___x_788_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_788_, 0, v___x_787_);
lean_ctor_set_uint8(v___x_788_, sizeof(void*)*1, v___x_755_);
v___x_789_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_789_, 0, v___x_784_);
lean_ctor_set(v___x_789_, 1, v___x_788_);
v___x_790_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_790_, 0, v___x_789_);
lean_ctor_set(v___x_790_, 1, v___x_758_);
v___x_791_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_791_, 0, v___x_790_);
lean_ctor_set(v___x_791_, 1, v___x_760_);
v___x_792_ = ((lean_object*)(l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__18));
v___x_793_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_793_, 0, v___x_791_);
lean_ctor_set(v___x_793_, 1, v___x_792_);
v___x_794_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_794_, 0, v___x_793_);
lean_ctor_set(v___x_794_, 1, v___x_749_);
v___x_795_ = l_Nat_reprFast(v_startPos_743_);
v___x_796_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_796_, 0, v___x_795_);
v___x_797_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_797_, 0, v___x_785_);
lean_ctor_set(v___x_797_, 1, v___x_796_);
v___x_798_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_798_, 0, v___x_797_);
lean_ctor_set_uint8(v___x_798_, sizeof(void*)*1, v___x_755_);
v___x_799_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_799_, 0, v___x_794_);
lean_ctor_set(v___x_799_, 1, v___x_798_);
v___x_800_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_800_, 0, v___x_799_);
lean_ctor_set(v___x_800_, 1, v___x_758_);
v___x_801_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_801_, 0, v___x_800_);
lean_ctor_set(v___x_801_, 1, v___x_760_);
v___x_802_ = ((lean_object*)(l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__20));
v___x_803_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_803_, 0, v___x_801_);
lean_ctor_set(v___x_803_, 1, v___x_802_);
v___x_804_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_804_, 0, v___x_803_);
lean_ctor_set(v___x_804_, 1, v___x_749_);
v___x_805_ = lean_obj_once(&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__21, &l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__21_once, _init_l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__21);
v___x_806_ = l_Nat_reprFast(v_stopPos_744_);
v___x_807_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_807_, 0, v___x_806_);
v___x_808_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_808_, 0, v___x_805_);
lean_ctor_set(v___x_808_, 1, v___x_807_);
v___x_809_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_809_, 0, v___x_808_);
lean_ctor_set_uint8(v___x_809_, sizeof(void*)*1, v___x_755_);
v___x_810_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_810_, 0, v___x_804_);
lean_ctor_set(v___x_810_, 1, v___x_809_);
v___x_811_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_811_, 0, v___x_810_);
lean_ctor_set(v___x_811_, 1, v___x_758_);
v___x_812_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_812_, 0, v___x_811_);
lean_ctor_set(v___x_812_, 1, v___x_760_);
v___x_813_ = ((lean_object*)(l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__23));
v___x_814_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_814_, 0, v___x_812_);
lean_ctor_set(v___x_814_, 1, v___x_813_);
v___x_815_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_815_, 0, v___x_814_);
lean_ctor_set(v___x_815_, 1, v___x_749_);
v___x_816_ = l_Bool_repr___redArg(v_positionRead_745_);
v___x_817_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_817_, 0, v___x_765_);
lean_ctor_set(v___x_817_, 1, v___x_816_);
v___x_818_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_818_, 0, v___x_817_);
lean_ctor_set_uint8(v___x_818_, sizeof(void*)*1, v___x_755_);
v___x_819_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_819_, 0, v___x_815_);
lean_ctor_set(v___x_819_, 1, v___x_818_);
v___x_820_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_820_, 0, v___x_819_);
lean_ctor_set(v___x_820_, 1, v___x_758_);
v___x_821_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_821_, 0, v___x_820_);
lean_ctor_set(v___x_821_, 1, v___x_760_);
v___x_822_ = ((lean_object*)(l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__25));
v___x_823_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_823_, 0, v___x_821_);
lean_ctor_set(v___x_823_, 1, v___x_822_);
v___x_824_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_824_, 0, v___x_823_);
lean_ctor_set(v___x_824_, 1, v___x_749_);
v___x_825_ = lean_obj_once(&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__26, &l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__26_once, _init_l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__26);
v___x_826_ = l_Bool_repr___redArg(v_nonPersistentWrite_746_);
v___x_827_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_827_, 0, v___x_825_);
lean_ctor_set(v___x_827_, 1, v___x_826_);
v___x_828_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_828_, 0, v___x_827_);
lean_ctor_set_uint8(v___x_828_, sizeof(void*)*1, v___x_755_);
v___x_829_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_829_, 0, v___x_824_);
lean_ctor_set(v___x_829_, 1, v___x_828_);
v___x_830_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_830_, 0, v___x_829_);
lean_ctor_set(v___x_830_, 1, v___x_758_);
v___x_831_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_831_, 0, v___x_830_);
lean_ctor_set(v___x_831_, 1, v___x_760_);
v___x_832_ = ((lean_object*)(l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__28));
v___x_833_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_833_, 0, v___x_831_);
lean_ctor_set(v___x_833_, 1, v___x_832_);
v___x_834_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_834_, 0, v___x_833_);
lean_ctor_set(v___x_834_, 1, v___x_749_);
v___x_835_ = lean_obj_once(&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__29, &l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__29_once, _init_l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__29);
v___x_836_ = l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0(v_questions_747_);
v___x_837_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_837_, 0, v___x_835_);
lean_ctor_set(v___x_837_, 1, v___x_836_);
v___x_838_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_838_, 0, v___x_837_);
lean_ctor_set_uint8(v___x_838_, sizeof(void*)*1, v___x_755_);
v___x_839_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_839_, 0, v___x_834_);
lean_ctor_set(v___x_839_, 1, v___x_838_);
v___x_840_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_840_, 0, v___x_839_);
lean_ctor_set(v___x_840_, 1, v___x_758_);
v___x_841_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_841_, 0, v___x_840_);
lean_ctor_set(v___x_841_, 1, v___x_760_);
v___x_842_ = ((lean_object*)(l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__31));
v___x_843_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_843_, 0, v___x_841_);
lean_ctor_set(v___x_843_, 1, v___x_842_);
v___x_844_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_844_, 0, v___x_843_);
lean_ctor_set(v___x_844_, 1, v___x_749_);
v___x_845_ = l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1(v_localAnswers_748_);
v___x_846_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_846_, 0, v___x_765_);
lean_ctor_set(v___x_846_, 1, v___x_845_);
v___x_847_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_847_, 0, v___x_846_);
lean_ctor_set_uint8(v___x_847_, sizeof(void*)*1, v___x_755_);
v___x_848_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_848_, 0, v___x_844_);
lean_ctor_set(v___x_848_, 1, v___x_847_);
v___x_849_ = lean_obj_once(&l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__34, &l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__34_once, _init_l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__34);
v___x_850_ = ((lean_object*)(l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__35));
v___x_851_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_851_, 0, v___x_850_);
lean_ctor_set(v___x_851_, 1, v___x_848_);
v___x_852_ = ((lean_object*)(l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg___closed__36));
v___x_853_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_853_, 0, v___x_851_);
lean_ctor_set(v___x_853_, 1, v___x_852_);
v___x_854_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_854_, 0, v___x_849_);
lean_ctor_set(v___x_854_, 1, v___x_853_);
v___x_855_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_855_, 0, v___x_854_);
lean_ctor_set_uint8(v___x_855_, sizeof(void*)*1, v___x_755_);
return v___x_855_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprCommandInfo_repr(lean_object* v_x_856_, lean_object* v_prec_857_){
_start:
{
lean_object* v___x_858_; 
v___x_858_ = l_Lean_ModuleUsage_instReprCommandInfo_repr___redArg(v_x_856_);
return v___x_858_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprCommandInfo_repr___boxed(lean_object* v_x_859_, lean_object* v_prec_860_){
_start:
{
lean_object* v_res_861_; 
v_res_861_ = l_Lean_ModuleUsage_instReprCommandInfo_repr(v_x_859_, v_prec_860_);
lean_dec(v_prec_860_);
return v_res_861_;
}
}
LEAN_EXPORT lean_object* l_Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2(lean_object* v_x_862_, lean_object* v_x_863_){
_start:
{
lean_object* v___x_864_; 
v___x_864_ = l_Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2___redArg(v_x_862_);
return v___x_864_;
}
}
LEAN_EXPORT lean_object* l_Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2___boxed(lean_object* v_x_865_, lean_object* v_x_866_){
_start:
{
lean_object* v_res_867_; 
v_res_867_ = l_Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2(v_x_865_, v_x_866_);
lean_dec(v_x_866_);
return v_res_867_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__6(lean_object* v_x_870_, lean_object* v_x_871_){
_start:
{
if (lean_obj_tag(v_x_870_) == 0)
{
if (lean_obj_tag(v_x_871_) == 0)
{
uint8_t v___x_872_; 
v___x_872_ = 1;
return v___x_872_;
}
else
{
uint8_t v___x_873_; 
v___x_873_ = 0;
return v___x_873_;
}
}
else
{
if (lean_obj_tag(v_x_871_) == 0)
{
uint8_t v___x_874_; 
v___x_874_ = 0;
return v___x_874_;
}
else
{
lean_object* v_val_875_; lean_object* v_val_876_; uint8_t v___x_877_; 
v_val_875_ = lean_ctor_get(v_x_870_, 0);
v_val_876_ = lean_ctor_get(v_x_871_, 0);
v___x_877_ = lean_sarray_dec_eq(v_val_875_, v_val_876_);
return v___x_877_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__6___boxed(lean_object* v_x_878_, lean_object* v_x_879_){
_start:
{
uint8_t v_res_880_; lean_object* v_r_881_; 
v_res_880_ = l_instBEqOption_beq___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__6(v_x_878_, v_x_879_);
lean_dec(v_x_879_);
lean_dec(v_x_878_);
v_r_881_ = lean_box(v_res_880_);
return v_r_881_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__3___redArg(lean_object* v_xs_882_, lean_object* v_ys_883_, lean_object* v_x_884_){
_start:
{
lean_object* v_zero_885_; uint8_t v_isZero_886_; 
v_zero_885_ = lean_unsigned_to_nat(0u);
v_isZero_886_ = lean_nat_dec_eq(v_x_884_, v_zero_885_);
if (v_isZero_886_ == 1)
{
lean_dec(v_x_884_);
return v_isZero_886_;
}
else
{
lean_object* v_one_887_; lean_object* v_n_888_; lean_object* v___x_889_; lean_object* v_fst_890_; lean_object* v_snd_891_; lean_object* v___x_892_; lean_object* v_fst_893_; lean_object* v_snd_894_; uint8_t v___x_895_; 
v_one_887_ = lean_unsigned_to_nat(1u);
v_n_888_ = lean_nat_sub(v_x_884_, v_one_887_);
lean_dec(v_x_884_);
v___x_889_ = lean_array_fget_borrowed(v_xs_882_, v_n_888_);
v_fst_890_ = lean_ctor_get(v___x_889_, 0);
v_snd_891_ = lean_ctor_get(v___x_889_, 1);
v___x_892_ = lean_array_fget_borrowed(v_ys_883_, v_n_888_);
v_fst_893_ = lean_ctor_get(v___x_892_, 0);
v_snd_894_ = lean_ctor_get(v___x_892_, 1);
v___x_895_ = l_Lean_ModuleUsage_instBEqQuestion_beq(v_fst_890_, v_fst_893_);
if (v___x_895_ == 0)
{
lean_dec(v_n_888_);
return v___x_895_;
}
else
{
uint8_t v___x_896_; 
v___x_896_ = l_Lean_ModuleUsage_instBEqDigest_beq(v_snd_891_, v_snd_894_);
if (v___x_896_ == 0)
{
lean_dec(v_n_888_);
return v___x_896_;
}
else
{
v_x_884_ = v_n_888_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__3___redArg___boxed(lean_object* v_xs_898_, lean_object* v_ys_899_, lean_object* v_x_900_){
_start:
{
uint8_t v_res_901_; lean_object* v_r_902_; 
v_res_901_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__3___redArg(v_xs_898_, v_ys_899_, v_x_900_);
lean_dec_ref(v_ys_899_);
lean_dec_ref(v_xs_898_);
v_r_902_ = lean_box(v_res_901_);
return v_r_902_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__5___redArg(lean_object* v_xs_903_, lean_object* v_ys_904_, lean_object* v_x_905_){
_start:
{
lean_object* v_zero_906_; uint8_t v_isZero_907_; 
v_zero_906_ = lean_unsigned_to_nat(0u);
v_isZero_907_ = lean_nat_dec_eq(v_x_905_, v_zero_906_);
if (v_isZero_907_ == 1)
{
lean_dec(v_x_905_);
return v_isZero_907_;
}
else
{
lean_object* v_one_908_; lean_object* v_n_909_; lean_object* v___x_910_; lean_object* v___x_911_; uint8_t v___x_912_; 
v_one_908_ = lean_unsigned_to_nat(1u);
v_n_909_ = lean_nat_sub(v_x_905_, v_one_908_);
lean_dec(v_x_905_);
v___x_910_ = lean_array_fget_borrowed(v_xs_903_, v_n_909_);
v___x_911_ = lean_array_fget_borrowed(v_ys_904_, v_n_909_);
v___x_912_ = l_Lean_ModuleUsage_instBEqCommandInfo_beq(v___x_910_, v___x_911_);
if (v___x_912_ == 0)
{
lean_dec(v_n_909_);
return v___x_912_;
}
else
{
v_x_905_ = v_n_909_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__5___redArg___boxed(lean_object* v_xs_914_, lean_object* v_ys_915_, lean_object* v_x_916_){
_start:
{
uint8_t v_res_917_; lean_object* v_r_918_; 
v_res_917_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__5___redArg(v_xs_914_, v_ys_915_, v_x_916_);
lean_dec_ref(v_ys_915_);
lean_dec_ref(v_xs_914_);
v_r_918_ = lean_box(v_res_917_);
return v_r_918_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__0___redArg(lean_object* v_xs_919_, lean_object* v_ys_920_, lean_object* v_x_921_){
_start:
{
lean_object* v_zero_922_; uint8_t v_isZero_923_; 
v_zero_922_ = lean_unsigned_to_nat(0u);
v_isZero_923_ = lean_nat_dec_eq(v_x_921_, v_zero_922_);
if (v_isZero_923_ == 1)
{
lean_dec(v_x_921_);
return v_isZero_923_;
}
else
{
lean_object* v_one_924_; lean_object* v_n_925_; lean_object* v___x_926_; lean_object* v___x_927_; uint8_t v___x_928_; 
v_one_924_ = lean_unsigned_to_nat(1u);
v_n_925_ = lean_nat_sub(v_x_921_, v_one_924_);
lean_dec(v_x_921_);
v___x_926_ = lean_array_fget_borrowed(v_xs_919_, v_n_925_);
v___x_927_ = lean_array_fget_borrowed(v_ys_920_, v_n_925_);
v___x_928_ = l_Lean_ModuleUsage_instBEqPrecisionClass_beq(v___x_926_, v___x_927_);
if (v___x_928_ == 0)
{
lean_dec(v_n_925_);
return v___x_928_;
}
else
{
v_x_921_ = v_n_925_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__0___redArg___boxed(lean_object* v_xs_930_, lean_object* v_ys_931_, lean_object* v_x_932_){
_start:
{
uint8_t v_res_933_; lean_object* v_r_934_; 
v_res_933_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__0___redArg(v_xs_930_, v_ys_931_, v_x_932_);
lean_dec_ref(v_ys_931_);
lean_dec_ref(v_xs_930_);
v_r_934_ = lean_box(v_res_933_);
return v_r_934_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__4___redArg(lean_object* v_xs_935_, lean_object* v_ys_936_, lean_object* v_x_937_){
_start:
{
lean_object* v_zero_938_; uint8_t v_isZero_939_; 
v_zero_938_ = lean_unsigned_to_nat(0u);
v_isZero_939_ = lean_nat_dec_eq(v_x_937_, v_zero_938_);
if (v_isZero_939_ == 1)
{
lean_dec(v_x_937_);
return v_isZero_939_;
}
else
{
lean_object* v_one_940_; lean_object* v_n_941_; lean_object* v___x_942_; lean_object* v___x_943_; lean_object* v___x_944_; lean_object* v___x_945_; uint8_t v___x_946_; 
v_one_940_ = lean_unsigned_to_nat(1u);
v_n_941_ = lean_nat_sub(v_x_937_, v_one_940_);
lean_dec(v_x_937_);
v___x_942_ = lean_array_fget_borrowed(v_xs_935_, v_n_941_);
v___x_943_ = lean_array_fget_borrowed(v_ys_936_, v_n_941_);
v___x_944_ = lean_array_get_size(v___x_942_);
v___x_945_ = lean_array_get_size(v___x_943_);
v___x_946_ = lean_nat_dec_eq(v___x_944_, v___x_945_);
if (v___x_946_ == 0)
{
lean_dec(v_n_941_);
return v___x_946_;
}
else
{
uint8_t v___x_947_; 
v___x_947_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__0___redArg(v___x_942_, v___x_943_, v___x_944_);
if (v___x_947_ == 0)
{
lean_dec(v_n_941_);
return v___x_947_;
}
else
{
v_x_937_ = v_n_941_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__4___redArg___boxed(lean_object* v_xs_949_, lean_object* v_ys_950_, lean_object* v_x_951_){
_start:
{
uint8_t v_res_952_; lean_object* v_r_953_; 
v_res_952_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__4___redArg(v_xs_949_, v_ys_950_, v_x_951_);
lean_dec_ref(v_ys_950_);
lean_dec_ref(v_xs_949_);
v_r_953_ = lean_box(v_res_952_);
return v_r_953_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__1___redArg(lean_object* v_xs_954_, lean_object* v_ys_955_, lean_object* v_x_956_){
_start:
{
lean_object* v_zero_957_; uint8_t v_isZero_958_; 
v_zero_957_ = lean_unsigned_to_nat(0u);
v_isZero_958_ = lean_nat_dec_eq(v_x_956_, v_zero_957_);
if (v_isZero_958_ == 1)
{
lean_dec(v_x_956_);
return v_isZero_958_;
}
else
{
lean_object* v_one_959_; lean_object* v_n_960_; lean_object* v___x_961_; lean_object* v___x_962_; uint8_t v___x_963_; 
v_one_959_ = lean_unsigned_to_nat(1u);
v_n_960_ = lean_nat_sub(v_x_956_, v_one_959_);
lean_dec(v_x_956_);
v___x_961_ = lean_array_fget_borrowed(v_xs_954_, v_n_960_);
v___x_962_ = lean_array_fget_borrowed(v_ys_955_, v_n_960_);
v___x_963_ = lean_name_eq(v___x_961_, v___x_962_);
if (v___x_963_ == 0)
{
lean_dec(v_n_960_);
return v___x_963_;
}
else
{
v_x_956_ = v_n_960_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__1___redArg___boxed(lean_object* v_xs_965_, lean_object* v_ys_966_, lean_object* v_x_967_){
_start:
{
uint8_t v_res_968_; lean_object* v_r_969_; 
v_res_968_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__1___redArg(v_xs_965_, v_ys_966_, v_x_967_);
lean_dec_ref(v_ys_966_);
lean_dec_ref(v_xs_965_);
v_r_969_ = lean_box(v_res_968_);
return v_r_969_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__2___redArg(lean_object* v_xs_970_, lean_object* v_ys_971_, lean_object* v_x_972_){
_start:
{
lean_object* v_zero_973_; uint8_t v_isZero_974_; 
v_zero_973_ = lean_unsigned_to_nat(0u);
v_isZero_974_ = lean_nat_dec_eq(v_x_972_, v_zero_973_);
if (v_isZero_974_ == 1)
{
lean_dec(v_x_972_);
return v_isZero_974_;
}
else
{
lean_object* v_one_975_; lean_object* v_n_976_; lean_object* v___x_977_; lean_object* v_fst_978_; lean_object* v_snd_979_; lean_object* v___x_980_; lean_object* v_fst_981_; lean_object* v_snd_982_; uint8_t v___x_983_; uint8_t v___x_984_; uint8_t v___x_985_; 
v_one_975_ = lean_unsigned_to_nat(1u);
v_n_976_ = lean_nat_sub(v_x_972_, v_one_975_);
lean_dec(v_x_972_);
v___x_977_ = lean_array_fget_borrowed(v_xs_970_, v_n_976_);
v_fst_978_ = lean_ctor_get(v___x_977_, 0);
v_snd_979_ = lean_ctor_get(v___x_977_, 1);
v___x_980_ = lean_array_fget_borrowed(v_ys_971_, v_n_976_);
v_fst_981_ = lean_ctor_get(v___x_980_, 0);
v_snd_982_ = lean_ctor_get(v___x_980_, 1);
v___x_983_ = lean_unbox(v_fst_978_);
v___x_984_ = lean_unbox(v_fst_981_);
v___x_985_ = l_Lean_ModuleUsage_instBEqTraceFlag_beq(v___x_983_, v___x_984_);
if (v___x_985_ == 0)
{
lean_dec(v_n_976_);
return v___x_985_;
}
else
{
uint8_t v___x_986_; 
v___x_986_ = lean_string_dec_eq(v_snd_979_, v_snd_982_);
if (v___x_986_ == 0)
{
lean_dec(v_n_976_);
return v___x_986_;
}
else
{
v_x_972_ = v_n_976_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__2___redArg___boxed(lean_object* v_xs_988_, lean_object* v_ys_989_, lean_object* v_x_990_){
_start:
{
uint8_t v_res_991_; lean_object* v_r_992_; 
v_res_991_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__2___redArg(v_xs_988_, v_ys_989_, v_x_990_);
lean_dec_ref(v_ys_989_);
lean_dec_ref(v_xs_988_);
v_r_992_ = lean_box(v_res_991_);
return v_r_992_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instBEqTrace_beq(lean_object* v_x_993_, lean_object* v_x_994_){
_start:
{
lean_object* v_module_995_; lean_object* v_identity_996_; lean_object* v_githash_997_; lean_object* v_runtimeDigest_998_; uint8_t v_searchFree_999_; lean_object* v_searchLoads_1000_; lean_object* v_flags_1001_; lean_object* v_sealedReaders_1002_; lean_object* v_questions_1003_; lean_object* v_classes_1004_; lean_object* v_commands_1005_; lean_object* v_unattributed_1006_; lean_object* v_module_1007_; lean_object* v_identity_1008_; lean_object* v_githash_1009_; lean_object* v_runtimeDigest_1010_; uint8_t v_searchFree_1011_; lean_object* v_searchLoads_1012_; lean_object* v_flags_1013_; lean_object* v_sealedReaders_1014_; lean_object* v_questions_1015_; lean_object* v_classes_1016_; lean_object* v_commands_1017_; lean_object* v_unattributed_1018_; uint8_t v___x_1048_; 
v_module_995_ = lean_ctor_get(v_x_993_, 0);
v_identity_996_ = lean_ctor_get(v_x_993_, 1);
v_githash_997_ = lean_ctor_get(v_x_993_, 2);
v_runtimeDigest_998_ = lean_ctor_get(v_x_993_, 3);
v_searchFree_999_ = lean_ctor_get_uint8(v_x_993_, sizeof(void*)*11);
v_searchLoads_1000_ = lean_ctor_get(v_x_993_, 4);
v_flags_1001_ = lean_ctor_get(v_x_993_, 5);
v_sealedReaders_1002_ = lean_ctor_get(v_x_993_, 6);
v_questions_1003_ = lean_ctor_get(v_x_993_, 7);
v_classes_1004_ = lean_ctor_get(v_x_993_, 8);
v_commands_1005_ = lean_ctor_get(v_x_993_, 9);
v_unattributed_1006_ = lean_ctor_get(v_x_993_, 10);
v_module_1007_ = lean_ctor_get(v_x_994_, 0);
v_identity_1008_ = lean_ctor_get(v_x_994_, 1);
v_githash_1009_ = lean_ctor_get(v_x_994_, 2);
v_runtimeDigest_1010_ = lean_ctor_get(v_x_994_, 3);
v_searchFree_1011_ = lean_ctor_get_uint8(v_x_994_, sizeof(void*)*11);
v_searchLoads_1012_ = lean_ctor_get(v_x_994_, 4);
v_flags_1013_ = lean_ctor_get(v_x_994_, 5);
v_sealedReaders_1014_ = lean_ctor_get(v_x_994_, 6);
v_questions_1015_ = lean_ctor_get(v_x_994_, 7);
v_classes_1016_ = lean_ctor_get(v_x_994_, 8);
v_commands_1017_ = lean_ctor_get(v_x_994_, 9);
v_unattributed_1018_ = lean_ctor_get(v_x_994_, 10);
v___x_1048_ = lean_name_eq(v_module_995_, v_module_1007_);
if (v___x_1048_ == 0)
{
return v___x_1048_;
}
else
{
uint8_t v___x_1049_; 
v___x_1049_ = lean_sarray_dec_eq(v_identity_996_, v_identity_1008_);
if (v___x_1049_ == 0)
{
return v___x_1049_;
}
else
{
uint8_t v___x_1050_; 
v___x_1050_ = lean_string_dec_eq(v_githash_997_, v_githash_1009_);
if (v___x_1050_ == 0)
{
return v___x_1050_;
}
else
{
uint8_t v___x_1051_; 
v___x_1051_ = l_instBEqOption_beq___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__6(v_runtimeDigest_998_, v_runtimeDigest_1010_);
if (v___x_1051_ == 0)
{
return v___x_1051_;
}
else
{
if (v_searchFree_1011_ == 0)
{
if (v_searchFree_999_ == 0)
{
goto v___jp_1019_;
}
else
{
return v_searchFree_1011_;
}
}
else
{
if (v_searchFree_999_ == 0)
{
return v_searchFree_999_;
}
else
{
goto v___jp_1019_;
}
}
}
}
}
}
v___jp_1019_:
{
lean_object* v___x_1020_; lean_object* v___x_1021_; uint8_t v___x_1022_; 
v___x_1020_ = lean_array_get_size(v_searchLoads_1000_);
v___x_1021_ = lean_array_get_size(v_searchLoads_1012_);
v___x_1022_ = lean_nat_dec_eq(v___x_1020_, v___x_1021_);
if (v___x_1022_ == 0)
{
return v___x_1022_;
}
else
{
uint8_t v___x_1023_; 
v___x_1023_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__1___redArg(v_searchLoads_1000_, v_searchLoads_1012_, v___x_1020_);
if (v___x_1023_ == 0)
{
return v___x_1023_;
}
else
{
lean_object* v___x_1024_; lean_object* v___x_1025_; uint8_t v___x_1026_; 
v___x_1024_ = lean_array_get_size(v_flags_1001_);
v___x_1025_ = lean_array_get_size(v_flags_1013_);
v___x_1026_ = lean_nat_dec_eq(v___x_1024_, v___x_1025_);
if (v___x_1026_ == 0)
{
return v___x_1026_;
}
else
{
uint8_t v___x_1027_; 
v___x_1027_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__2___redArg(v_flags_1001_, v_flags_1013_, v___x_1024_);
if (v___x_1027_ == 0)
{
return v___x_1027_;
}
else
{
lean_object* v___x_1028_; lean_object* v___x_1029_; uint8_t v___x_1030_; 
v___x_1028_ = lean_array_get_size(v_sealedReaders_1002_);
v___x_1029_ = lean_array_get_size(v_sealedReaders_1014_);
v___x_1030_ = lean_nat_dec_eq(v___x_1028_, v___x_1029_);
if (v___x_1030_ == 0)
{
return v___x_1030_;
}
else
{
uint8_t v___x_1031_; 
v___x_1031_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__1___redArg(v_sealedReaders_1002_, v_sealedReaders_1014_, v___x_1028_);
if (v___x_1031_ == 0)
{
return v___x_1031_;
}
else
{
lean_object* v___x_1032_; lean_object* v___x_1033_; uint8_t v___x_1034_; 
v___x_1032_ = lean_array_get_size(v_questions_1003_);
v___x_1033_ = lean_array_get_size(v_questions_1015_);
v___x_1034_ = lean_nat_dec_eq(v___x_1032_, v___x_1033_);
if (v___x_1034_ == 0)
{
return v___x_1034_;
}
else
{
uint8_t v___x_1035_; 
v___x_1035_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__3___redArg(v_questions_1003_, v_questions_1015_, v___x_1032_);
if (v___x_1035_ == 0)
{
return v___x_1035_;
}
else
{
lean_object* v___x_1036_; lean_object* v___x_1037_; uint8_t v___x_1038_; 
v___x_1036_ = lean_array_get_size(v_classes_1004_);
v___x_1037_ = lean_array_get_size(v_classes_1016_);
v___x_1038_ = lean_nat_dec_eq(v___x_1036_, v___x_1037_);
if (v___x_1038_ == 0)
{
return v___x_1038_;
}
else
{
uint8_t v___x_1039_; 
v___x_1039_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__4___redArg(v_classes_1004_, v_classes_1016_, v___x_1036_);
if (v___x_1039_ == 0)
{
return v___x_1039_;
}
else
{
lean_object* v___x_1040_; lean_object* v___x_1041_; uint8_t v___x_1042_; 
v___x_1040_ = lean_array_get_size(v_commands_1005_);
v___x_1041_ = lean_array_get_size(v_commands_1017_);
v___x_1042_ = lean_nat_dec_eq(v___x_1040_, v___x_1041_);
if (v___x_1042_ == 0)
{
return v___x_1042_;
}
else
{
uint8_t v___x_1043_; 
v___x_1043_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__5___redArg(v_commands_1005_, v_commands_1017_, v___x_1040_);
if (v___x_1043_ == 0)
{
return v___x_1043_;
}
else
{
lean_object* v___x_1044_; lean_object* v___x_1045_; uint8_t v___x_1046_; 
v___x_1044_ = lean_array_get_size(v_unattributed_1006_);
v___x_1045_ = lean_array_get_size(v_unattributed_1018_);
v___x_1046_ = lean_nat_dec_eq(v___x_1044_, v___x_1045_);
if (v___x_1046_ == 0)
{
return v___x_1046_;
}
else
{
uint8_t v___x_1047_; 
v___x_1047_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqCommandInfo_beq_spec__0___redArg(v_unattributed_1006_, v_unattributed_1018_, v___x_1044_);
return v___x_1047_;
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
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instBEqTrace_beq___boxed(lean_object* v_x_1052_, lean_object* v_x_1053_){
_start:
{
uint8_t v_res_1054_; lean_object* v_r_1055_; 
v_res_1054_ = l_Lean_ModuleUsage_instBEqTrace_beq(v_x_1052_, v_x_1053_);
lean_dec_ref(v_x_1053_);
lean_dec_ref(v_x_1052_);
v_r_1055_ = lean_box(v_res_1054_);
return v_r_1055_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__0(lean_object* v_xs_1056_, lean_object* v_ys_1057_, lean_object* v_hsz_1058_, lean_object* v_x_1059_, lean_object* v_x_1060_){
_start:
{
uint8_t v___x_1061_; 
v___x_1061_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__0___redArg(v_xs_1056_, v_ys_1057_, v_x_1059_);
return v___x_1061_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__0___boxed(lean_object* v_xs_1062_, lean_object* v_ys_1063_, lean_object* v_hsz_1064_, lean_object* v_x_1065_, lean_object* v_x_1066_){
_start:
{
uint8_t v_res_1067_; lean_object* v_r_1068_; 
v_res_1067_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__0(v_xs_1062_, v_ys_1063_, v_hsz_1064_, v_x_1065_, v_x_1066_);
lean_dec_ref(v_ys_1063_);
lean_dec_ref(v_xs_1062_);
v_r_1068_ = lean_box(v_res_1067_);
return v_r_1068_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__1(lean_object* v_xs_1069_, lean_object* v_ys_1070_, lean_object* v_hsz_1071_, lean_object* v_x_1072_, lean_object* v_x_1073_){
_start:
{
uint8_t v___x_1074_; 
v___x_1074_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__1___redArg(v_xs_1069_, v_ys_1070_, v_x_1072_);
return v___x_1074_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__1___boxed(lean_object* v_xs_1075_, lean_object* v_ys_1076_, lean_object* v_hsz_1077_, lean_object* v_x_1078_, lean_object* v_x_1079_){
_start:
{
uint8_t v_res_1080_; lean_object* v_r_1081_; 
v_res_1080_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__1(v_xs_1075_, v_ys_1076_, v_hsz_1077_, v_x_1078_, v_x_1079_);
lean_dec_ref(v_ys_1076_);
lean_dec_ref(v_xs_1075_);
v_r_1081_ = lean_box(v_res_1080_);
return v_r_1081_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__2(lean_object* v_xs_1082_, lean_object* v_ys_1083_, lean_object* v_hsz_1084_, lean_object* v_x_1085_, lean_object* v_x_1086_){
_start:
{
uint8_t v___x_1087_; 
v___x_1087_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__2___redArg(v_xs_1082_, v_ys_1083_, v_x_1085_);
return v___x_1087_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__2___boxed(lean_object* v_xs_1088_, lean_object* v_ys_1089_, lean_object* v_hsz_1090_, lean_object* v_x_1091_, lean_object* v_x_1092_){
_start:
{
uint8_t v_res_1093_; lean_object* v_r_1094_; 
v_res_1093_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__2(v_xs_1088_, v_ys_1089_, v_hsz_1090_, v_x_1091_, v_x_1092_);
lean_dec_ref(v_ys_1089_);
lean_dec_ref(v_xs_1088_);
v_r_1094_ = lean_box(v_res_1093_);
return v_r_1094_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__3(lean_object* v_xs_1095_, lean_object* v_ys_1096_, lean_object* v_hsz_1097_, lean_object* v_x_1098_, lean_object* v_x_1099_){
_start:
{
uint8_t v___x_1100_; 
v___x_1100_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__3___redArg(v_xs_1095_, v_ys_1096_, v_x_1098_);
return v___x_1100_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__3___boxed(lean_object* v_xs_1101_, lean_object* v_ys_1102_, lean_object* v_hsz_1103_, lean_object* v_x_1104_, lean_object* v_x_1105_){
_start:
{
uint8_t v_res_1106_; lean_object* v_r_1107_; 
v_res_1106_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__3(v_xs_1101_, v_ys_1102_, v_hsz_1103_, v_x_1104_, v_x_1105_);
lean_dec_ref(v_ys_1102_);
lean_dec_ref(v_xs_1101_);
v_r_1107_ = lean_box(v_res_1106_);
return v_r_1107_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__4(lean_object* v_xs_1108_, lean_object* v_ys_1109_, lean_object* v_hsz_1110_, lean_object* v_x_1111_, lean_object* v_x_1112_){
_start:
{
uint8_t v___x_1113_; 
v___x_1113_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__4___redArg(v_xs_1108_, v_ys_1109_, v_x_1111_);
return v___x_1113_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__4___boxed(lean_object* v_xs_1114_, lean_object* v_ys_1115_, lean_object* v_hsz_1116_, lean_object* v_x_1117_, lean_object* v_x_1118_){
_start:
{
uint8_t v_res_1119_; lean_object* v_r_1120_; 
v_res_1119_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__4(v_xs_1114_, v_ys_1115_, v_hsz_1116_, v_x_1117_, v_x_1118_);
lean_dec_ref(v_ys_1115_);
lean_dec_ref(v_xs_1114_);
v_r_1120_ = lean_box(v_res_1119_);
return v_r_1120_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__5(lean_object* v_xs_1121_, lean_object* v_ys_1122_, lean_object* v_hsz_1123_, lean_object* v_x_1124_, lean_object* v_x_1125_){
_start:
{
uint8_t v___x_1126_; 
v___x_1126_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__5___redArg(v_xs_1121_, v_ys_1122_, v_x_1124_);
return v___x_1126_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__5___boxed(lean_object* v_xs_1127_, lean_object* v_ys_1128_, lean_object* v_hsz_1129_, lean_object* v_x_1130_, lean_object* v_x_1131_){
_start:
{
uint8_t v_res_1132_; lean_object* v_r_1133_; 
v_res_1132_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqTrace_beq_spec__5(v_xs_1127_, v_ys_1128_, v_hsz_1129_, v_x_1130_, v_x_1131_);
lean_dec_ref(v_ys_1128_);
lean_dec_ref(v_xs_1127_);
v_r_1133_ = lean_box(v_res_1132_);
return v_r_1133_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_instInhabitedTrace_default___closed__3(void){
_start:
{
lean_object* v___x_1141_; lean_object* v___x_1142_; uint8_t v___x_1143_; lean_object* v___x_1144_; lean_object* v___x_1145_; lean_object* v___x_1146_; lean_object* v___x_1147_; lean_object* v___x_1148_; 
v___x_1141_ = ((lean_object*)(l_Lean_ModuleUsage_instInhabitedTrace_default___closed__2));
v___x_1142_ = ((lean_object*)(l_Lean_ModuleUsage_instInhabitedTrace_default___closed__1));
v___x_1143_ = 0;
v___x_1144_ = lean_box(0);
v___x_1145_ = ((lean_object*)(l_Lean_ModuleUsage_instInhabitedTrace_default___closed__0));
v___x_1146_ = l_ByteArray_empty;
v___x_1147_ = lean_box(0);
v___x_1148_ = lean_alloc_ctor(0, 11, 1);
lean_ctor_set(v___x_1148_, 0, v___x_1147_);
lean_ctor_set(v___x_1148_, 1, v___x_1146_);
lean_ctor_set(v___x_1148_, 2, v___x_1145_);
lean_ctor_set(v___x_1148_, 3, v___x_1144_);
lean_ctor_set(v___x_1148_, 4, v___x_1142_);
lean_ctor_set(v___x_1148_, 5, v___x_1142_);
lean_ctor_set(v___x_1148_, 6, v___x_1142_);
lean_ctor_set(v___x_1148_, 7, v___x_1141_);
lean_ctor_set(v___x_1148_, 8, v___x_1142_);
lean_ctor_set(v___x_1148_, 9, v___x_1142_);
lean_ctor_set(v___x_1148_, 10, v___x_1142_);
lean_ctor_set_uint8(v___x_1148_, sizeof(void*)*11, v___x_1143_);
return v___x_1148_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_instInhabitedTrace_default(void){
_start:
{
lean_object* v___x_1149_; 
v___x_1149_ = lean_obj_once(&l_Lean_ModuleUsage_instInhabitedTrace_default___closed__3, &l_Lean_ModuleUsage_instInhabitedTrace_default___closed__3_once, _init_l_Lean_ModuleUsage_instInhabitedTrace_default___closed__3);
return v___x_1149_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_instInhabitedTrace(void){
_start:
{
lean_object* v___x_1150_; 
v___x_1150_ = l_Lean_ModuleUsage_instInhabitedTrace_default;
return v___x_1150_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_Trace_attributionComplete(lean_object* v_t_1151_){
_start:
{
lean_object* v_unattributed_1152_; lean_object* v___x_1153_; lean_object* v___x_1154_; uint8_t v___x_1155_; 
v_unattributed_1152_ = lean_ctor_get(v_t_1151_, 10);
v___x_1153_ = lean_array_get_size(v_unattributed_1152_);
v___x_1154_ = lean_unsigned_to_nat(0u);
v___x_1155_ = lean_nat_dec_eq(v___x_1153_, v___x_1154_);
return v___x_1155_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Trace_attributionComplete___boxed(lean_object* v_t_1156_){
_start:
{
uint8_t v_res_1157_; lean_object* v_r_1158_; 
v_res_1157_ = l_Lean_ModuleUsage_Trace_attributionComplete(v_t_1156_);
lean_dec_ref(v_t_1156_);
v_r_1158_ = lean_box(v_res_1157_);
return v_r_1158_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Trace_version(void){
_start:
{
lean_object* v___x_1159_; 
v___x_1159_ = lean_unsigned_to_nat(4u);
return v___x_1159_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Trace_magic___closed__1(void){
_start:
{
lean_object* v___x_1161_; lean_object* v___x_1162_; 
v___x_1161_ = ((lean_object*)(l_Lean_ModuleUsage_Trace_magic___closed__0));
v___x_1162_ = lean_string_to_utf8(v___x_1161_);
return v___x_1162_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Trace_magic(void){
_start:
{
lean_object* v___x_1163_; 
v___x_1163_ = lean_obj_once(&l_Lean_ModuleUsage_Trace_magic___closed__1, &l_Lean_ModuleUsage_Trace_magic___closed__1_once, _init_l_Lean_ModuleUsage_Trace_magic___closed__1);
return v___x_1163_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__4(lean_object* v_as_1164_, size_t v_i_1165_, size_t v_stop_1166_, lean_object* v_b_1167_){
_start:
{
uint8_t v___x_1168_; 
v___x_1168_ = lean_usize_dec_eq(v_i_1165_, v_stop_1166_);
if (v___x_1168_ == 0)
{
lean_object* v___x_1169_; lean_object* v_fst_1170_; lean_object* v_snd_1171_; uint8_t v___x_1172_; uint8_t v___x_1173_; lean_object* v___x_1174_; lean_object* v___x_1175_; size_t v___x_1176_; size_t v___x_1177_; 
v___x_1169_ = lean_array_uget_borrowed(v_as_1164_, v_i_1165_);
v_fst_1170_ = lean_ctor_get(v___x_1169_, 0);
v_snd_1171_ = lean_ctor_get(v___x_1169_, 1);
v___x_1172_ = lean_unbox(v_fst_1170_);
v___x_1173_ = l_Lean_ModuleUsage_TraceFlag_tag(v___x_1172_);
v___x_1174_ = lean_byte_array_push(v_b_1167_, v___x_1173_);
lean_inc(v_snd_1171_);
v___x_1175_ = l_Lean_ModuleUsage_Enc_str(v___x_1174_, v_snd_1171_);
v___x_1176_ = ((size_t)1ULL);
v___x_1177_ = lean_usize_add(v_i_1165_, v___x_1176_);
v_i_1165_ = v___x_1177_;
v_b_1167_ = v___x_1175_;
goto _start;
}
else
{
return v_b_1167_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__4___boxed(lean_object* v_as_1179_, lean_object* v_i_1180_, lean_object* v_stop_1181_, lean_object* v_b_1182_){
_start:
{
size_t v_i_boxed_1183_; size_t v_stop_boxed_1184_; lean_object* v_res_1185_; 
v_i_boxed_1183_ = lean_unbox_usize(v_i_1180_);
lean_dec(v_i_1180_);
v_stop_boxed_1184_ = lean_unbox_usize(v_stop_1181_);
lean_dec(v_stop_1181_);
v_res_1185_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__4(v_as_1179_, v_i_boxed_1183_, v_stop_boxed_1184_, v_b_1182_);
lean_dec_ref(v_as_1179_);
return v_res_1185_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__3(lean_object* v_as_1186_, size_t v_i_1187_, size_t v_stop_1188_, lean_object* v_b_1189_){
_start:
{
uint8_t v___x_1190_; 
v___x_1190_ = lean_usize_dec_eq(v_i_1187_, v_stop_1188_);
if (v___x_1190_ == 0)
{
lean_object* v___x_1191_; lean_object* v___x_1192_; size_t v___x_1193_; size_t v___x_1194_; 
v___x_1191_ = lean_array_uget_borrowed(v_as_1186_, v_i_1187_);
lean_inc(v___x_1191_);
v___x_1192_ = l_Lean_ModuleUsage_Enc_name(v_b_1189_, v___x_1191_);
v___x_1193_ = ((size_t)1ULL);
v___x_1194_ = lean_usize_add(v_i_1187_, v___x_1193_);
v_i_1187_ = v___x_1194_;
v_b_1189_ = v___x_1192_;
goto _start;
}
else
{
return v_b_1189_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__3___boxed(lean_object* v_as_1196_, lean_object* v_i_1197_, lean_object* v_stop_1198_, lean_object* v_b_1199_){
_start:
{
size_t v_i_boxed_1200_; size_t v_stop_boxed_1201_; lean_object* v_res_1202_; 
v_i_boxed_1200_ = lean_unbox_usize(v_i_1197_);
lean_dec(v_i_1197_);
v_stop_boxed_1201_ = lean_unbox_usize(v_stop_1198_);
lean_dec(v_stop_1198_);
v_res_1202_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__3(v_as_1196_, v_i_boxed_1200_, v_stop_boxed_1201_, v_b_1199_);
lean_dec_ref(v_as_1196_);
return v_res_1202_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__7(lean_object* v_as_1203_, size_t v_i_1204_, size_t v_stop_1205_, lean_object* v_b_1206_){
_start:
{
uint8_t v___x_1207_; 
v___x_1207_ = lean_usize_dec_eq(v_i_1204_, v_stop_1205_);
if (v___x_1207_ == 0)
{
lean_object* v___x_1208_; lean_object* v_fst_1209_; lean_object* v_names_1210_; lean_object* v___x_1211_; size_t v___x_1212_; size_t v___x_1213_; 
v___x_1208_ = lean_array_uget_borrowed(v_as_1203_, v_i_1204_);
v_fst_1209_ = lean_ctor_get(v___x_1208_, 0);
v_names_1210_ = lean_ctor_get(v_fst_1209_, 0);
v___x_1211_ = l_Array_append___redArg(v_b_1206_, v_names_1210_);
v___x_1212_ = ((size_t)1ULL);
v___x_1213_ = lean_usize_add(v_i_1204_, v___x_1212_);
v_i_1204_ = v___x_1213_;
v_b_1206_ = v___x_1211_;
goto _start;
}
else
{
return v_b_1206_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__7___boxed(lean_object* v_as_1215_, lean_object* v_i_1216_, lean_object* v_stop_1217_, lean_object* v_b_1218_){
_start:
{
size_t v_i_boxed_1219_; size_t v_stop_boxed_1220_; lean_object* v_res_1221_; 
v_i_boxed_1219_ = lean_unbox_usize(v_i_1216_);
lean_dec(v_i_1216_);
v_stop_boxed_1220_ = lean_unbox_usize(v_stop_1217_);
lean_dec(v_stop_1217_);
v_res_1221_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__7(v_as_1215_, v_i_boxed_1219_, v_stop_boxed_1220_, v_b_1218_);
lean_dec_ref(v_as_1215_);
return v_res_1221_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__0(lean_object* v_as_1222_, size_t v_i_1223_, size_t v_stop_1224_, lean_object* v_b_1225_){
_start:
{
uint8_t v___x_1226_; 
v___x_1226_ = lean_usize_dec_eq(v_i_1223_, v_stop_1224_);
if (v___x_1226_ == 0)
{
lean_object* v___x_1227_; lean_object* v___x_1228_; size_t v___x_1229_; size_t v___x_1230_; 
v___x_1227_ = lean_array_uget_borrowed(v_as_1222_, v_i_1223_);
v___x_1228_ = l_Lean_ModuleUsage_Enc_uvar(v_b_1225_, v___x_1227_);
v___x_1229_ = ((size_t)1ULL);
v___x_1230_ = lean_usize_add(v_i_1223_, v___x_1229_);
v_i_1223_ = v___x_1230_;
v_b_1225_ = v___x_1228_;
goto _start;
}
else
{
return v_b_1225_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__0___boxed(lean_object* v_as_1232_, lean_object* v_i_1233_, lean_object* v_stop_1234_, lean_object* v_b_1235_){
_start:
{
size_t v_i_boxed_1236_; size_t v_stop_boxed_1237_; lean_object* v_res_1238_; 
v_i_boxed_1236_ = lean_unbox_usize(v_i_1233_);
lean_dec(v_i_1233_);
v_stop_boxed_1237_ = lean_unbox_usize(v_stop_1234_);
lean_dec(v_stop_1234_);
v_res_1238_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__0(v_as_1232_, v_i_boxed_1236_, v_stop_boxed_1237_, v_b_1235_);
lean_dec_ref(v_as_1232_);
return v_res_1238_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__1(lean_object* v_as_1239_, size_t v_i_1240_, size_t v_stop_1241_, lean_object* v_b_1242_){
_start:
{
uint8_t v___x_1243_; 
v___x_1243_ = lean_usize_dec_eq(v_i_1240_, v_stop_1241_);
if (v___x_1243_ == 0)
{
lean_object* v___x_1244_; lean_object* v_fst_1245_; lean_object* v_snd_1246_; lean_object* v___x_1247_; lean_object* v___x_1248_; size_t v___x_1249_; size_t v___x_1250_; 
v___x_1244_ = lean_array_uget_borrowed(v_as_1239_, v_i_1240_);
v_fst_1245_ = lean_ctor_get(v___x_1244_, 0);
v_snd_1246_ = lean_ctor_get(v___x_1244_, 1);
v___x_1247_ = l_Lean_ModuleUsage_Enc_uvar(v_b_1242_, v_fst_1245_);
v___x_1248_ = l_Lean_ModuleUsage_Enc_digest(v___x_1247_, v_snd_1246_);
v___x_1249_ = ((size_t)1ULL);
v___x_1250_ = lean_usize_add(v_i_1240_, v___x_1249_);
v_i_1240_ = v___x_1250_;
v_b_1242_ = v___x_1248_;
goto _start;
}
else
{
return v_b_1242_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__1___boxed(lean_object* v_as_1252_, lean_object* v_i_1253_, lean_object* v_stop_1254_, lean_object* v_b_1255_){
_start:
{
size_t v_i_boxed_1256_; size_t v_stop_boxed_1257_; lean_object* v_res_1258_; 
v_i_boxed_1256_ = lean_unbox_usize(v_i_1253_);
lean_dec(v_i_1253_);
v_stop_boxed_1257_ = lean_unbox_usize(v_stop_1254_);
lean_dec(v_stop_1254_);
v_res_1258_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__1(v_as_1252_, v_i_boxed_1256_, v_stop_boxed_1257_, v_b_1255_);
lean_dec_ref(v_as_1252_);
return v_res_1258_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__2(lean_object* v_as_1259_, size_t v_i_1260_, size_t v_stop_1261_, lean_object* v_b_1262_){
_start:
{
lean_object* v___y_1264_; uint8_t v___x_1268_; 
v___x_1268_ = lean_usize_dec_eq(v_i_1260_, v_stop_1261_);
if (v___x_1268_ == 0)
{
lean_object* v___x_1269_; lean_object* v_idx_1270_; lean_object* v_syntaxDigest_1271_; lean_object* v_startState_1272_; lean_object* v_endState_1273_; lean_object* v_startPos_1274_; lean_object* v_stopPos_1275_; uint8_t v_positionRead_1276_; uint8_t v_nonPersistentWrite_1277_; lean_object* v_questions_1278_; lean_object* v_localAnswers_1279_; lean_object* v___y_1281_; lean_object* v___x_1289_; lean_object* v___x_1290_; lean_object* v___x_1291_; lean_object* v___x_1292_; lean_object* v___x_1293_; lean_object* v___x_1294_; uint8_t v___y_1296_; uint8_t v___y_1297_; uint8_t v___y_1308_; 
v___x_1269_ = lean_array_uget_borrowed(v_as_1259_, v_i_1260_);
v_idx_1270_ = lean_ctor_get(v___x_1269_, 0);
v_syntaxDigest_1271_ = lean_ctor_get(v___x_1269_, 1);
v_startState_1272_ = lean_ctor_get(v___x_1269_, 2);
v_endState_1273_ = lean_ctor_get(v___x_1269_, 3);
v_startPos_1274_ = lean_ctor_get(v___x_1269_, 4);
v_stopPos_1275_ = lean_ctor_get(v___x_1269_, 5);
v_positionRead_1276_ = lean_ctor_get_uint8(v___x_1269_, sizeof(void*)*8);
v_nonPersistentWrite_1277_ = lean_ctor_get_uint8(v___x_1269_, sizeof(void*)*8 + 1);
v_questions_1278_ = lean_ctor_get(v___x_1269_, 6);
v_localAnswers_1279_ = lean_ctor_get(v___x_1269_, 7);
v___x_1289_ = l_Lean_ModuleUsage_Enc_uvar(v_b_1262_, v_idx_1270_);
v___x_1290_ = l_Lean_ModuleUsage_Enc_digest(v___x_1289_, v_syntaxDigest_1271_);
v___x_1291_ = l_Lean_ModuleUsage_Enc_digest(v___x_1290_, v_startState_1272_);
v___x_1292_ = l_Lean_ModuleUsage_Enc_digest(v___x_1291_, v_endState_1273_);
v___x_1293_ = l_Lean_ModuleUsage_Enc_uvar(v___x_1292_, v_startPos_1274_);
v___x_1294_ = l_Lean_ModuleUsage_Enc_uvar(v___x_1293_, v_stopPos_1275_);
if (v_positionRead_1276_ == 0)
{
uint8_t v___x_1311_; 
v___x_1311_ = 0;
v___y_1308_ = v___x_1311_;
goto v___jp_1307_;
}
else
{
uint8_t v___x_1312_; 
v___x_1312_ = 1;
v___y_1308_ = v___x_1312_;
goto v___jp_1307_;
}
v___jp_1280_:
{
lean_object* v___x_1282_; lean_object* v___x_1283_; lean_object* v___x_1284_; uint8_t v___x_1285_; 
v___x_1282_ = lean_array_get_size(v_localAnswers_1279_);
v___x_1283_ = l_Lean_ModuleUsage_Enc_uvar(v___y_1281_, v___x_1282_);
v___x_1284_ = lean_unsigned_to_nat(0u);
v___x_1285_ = lean_nat_dec_lt(v___x_1284_, v___x_1282_);
if (v___x_1285_ == 0)
{
v___y_1264_ = v___x_1283_;
goto v___jp_1263_;
}
else
{
size_t v___x_1286_; size_t v___x_1287_; lean_object* v___x_1288_; 
v___x_1286_ = ((size_t)0ULL);
v___x_1287_ = lean_usize_of_nat(v___x_1282_);
v___x_1288_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__1(v_localAnswers_1279_, v___x_1286_, v___x_1287_, v___x_1283_);
v___y_1264_ = v___x_1288_;
goto v___jp_1263_;
}
}
v___jp_1295_:
{
uint8_t v___x_1298_; lean_object* v___x_1299_; lean_object* v___x_1300_; lean_object* v___x_1301_; lean_object* v___x_1302_; uint8_t v___x_1303_; 
v___x_1298_ = lean_uint8_lor(v___y_1296_, v___y_1297_);
v___x_1299_ = lean_byte_array_push(v___x_1294_, v___x_1298_);
v___x_1300_ = lean_array_get_size(v_questions_1278_);
v___x_1301_ = l_Lean_ModuleUsage_Enc_uvar(v___x_1299_, v___x_1300_);
v___x_1302_ = lean_unsigned_to_nat(0u);
v___x_1303_ = lean_nat_dec_lt(v___x_1302_, v___x_1300_);
if (v___x_1303_ == 0)
{
v___y_1281_ = v___x_1301_;
goto v___jp_1280_;
}
else
{
size_t v___x_1304_; size_t v___x_1305_; lean_object* v___x_1306_; 
v___x_1304_ = ((size_t)0ULL);
v___x_1305_ = lean_usize_of_nat(v___x_1300_);
v___x_1306_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__0(v_questions_1278_, v___x_1304_, v___x_1305_, v___x_1301_);
v___y_1281_ = v___x_1306_;
goto v___jp_1280_;
}
}
v___jp_1307_:
{
if (v_nonPersistentWrite_1277_ == 0)
{
uint8_t v___x_1309_; 
v___x_1309_ = 0;
v___y_1296_ = v___y_1308_;
v___y_1297_ = v___x_1309_;
goto v___jp_1295_;
}
else
{
uint8_t v___x_1310_; 
v___x_1310_ = 2;
v___y_1296_ = v___y_1308_;
v___y_1297_ = v___x_1310_;
goto v___jp_1295_;
}
}
}
else
{
return v_b_1262_;
}
v___jp_1263_:
{
size_t v___x_1265_; size_t v___x_1266_; 
v___x_1265_ = ((size_t)1ULL);
v___x_1266_ = lean_usize_add(v_i_1260_, v___x_1265_);
v_i_1260_ = v___x_1266_;
v_b_1262_ = v___y_1264_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__2___boxed(lean_object* v_as_1313_, lean_object* v_i_1314_, lean_object* v_stop_1315_, lean_object* v_b_1316_){
_start:
{
size_t v_i_boxed_1317_; size_t v_stop_boxed_1318_; lean_object* v_res_1319_; 
v_i_boxed_1317_ = lean_unbox_usize(v_i_1314_);
lean_dec(v_i_1314_);
v_stop_boxed_1318_ = lean_unbox_usize(v_stop_1315_);
lean_dec(v_stop_1315_);
v_res_1319_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__2(v_as_1313_, v_i_boxed_1317_, v_stop_boxed_1318_, v_b_1316_);
lean_dec_ref(v_as_1313_);
return v_res_1319_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__5(lean_object* v_as_1320_, size_t v_i_1321_, size_t v_stop_1322_, lean_object* v_b_1323_){
_start:
{
uint8_t v___x_1324_; 
v___x_1324_ = lean_usize_dec_eq(v_i_1321_, v_stop_1322_);
if (v___x_1324_ == 0)
{
lean_object* v___x_1325_; lean_object* v___x_1326_; size_t v___x_1327_; size_t v___x_1328_; 
v___x_1325_ = lean_array_uget_borrowed(v_as_1320_, v_i_1321_);
lean_inc(v___x_1325_);
v___x_1326_ = l_Lean_ModuleUsage_Enc_precisionClass(v_b_1323_, v___x_1325_);
v___x_1327_ = ((size_t)1ULL);
v___x_1328_ = lean_usize_add(v_i_1321_, v___x_1327_);
v_i_1321_ = v___x_1328_;
v_b_1323_ = v___x_1326_;
goto _start;
}
else
{
return v_b_1323_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__5___boxed(lean_object* v_as_1330_, lean_object* v_i_1331_, lean_object* v_stop_1332_, lean_object* v_b_1333_){
_start:
{
size_t v_i_boxed_1334_; size_t v_stop_boxed_1335_; lean_object* v_res_1336_; 
v_i_boxed_1334_ = lean_unbox_usize(v_i_1331_);
lean_dec(v_i_1331_);
v_stop_boxed_1335_ = lean_unbox_usize(v_stop_1332_);
lean_dec(v_stop_1332_);
v_res_1336_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__5(v_as_1330_, v_i_boxed_1334_, v_stop_boxed_1335_, v_b_1333_);
lean_dec_ref(v_as_1330_);
return v_res_1336_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__6(lean_object* v_ids_1339_, lean_object* v_t_1340_, lean_object* v_as_1341_, size_t v_i_1342_, size_t v_stop_1343_, lean_object* v_b_1344_){
_start:
{
lean_object* v___y_1346_; uint8_t v___x_1350_; 
v___x_1350_ = lean_usize_dec_eq(v_i_1342_, v_stop_1343_);
if (v___x_1350_ == 0)
{
lean_object* v___x_1351_; lean_object* v_fst_1352_; lean_object* v_fst_1353_; lean_object* v_snd_1354_; lean_object* v_snd_1355_; uint8_t v_kind_1356_; lean_object* v_classes_1357_; uint8_t v___x_1358_; lean_object* v___x_1359_; lean_object* v___x_1360_; lean_object* v___x_1361_; lean_object* v___y_1363_; lean_object* v___x_1371_; uint8_t v___x_1372_; 
v___x_1351_ = lean_array_uget_borrowed(v_as_1341_, v_i_1342_);
v_fst_1352_ = lean_ctor_get(v___x_1351_, 0);
v_fst_1353_ = lean_ctor_get(v_fst_1352_, 0);
v_snd_1354_ = lean_ctor_get(v___x_1351_, 1);
v_snd_1355_ = lean_ctor_get(v_fst_1352_, 1);
v_kind_1356_ = lean_ctor_get_uint8(v_fst_1353_, sizeof(void*)*2);
v_classes_1357_ = lean_ctor_get(v_t_1340_, 8);
v___x_1358_ = l_Lean_ModuleUsage_QKind_tag(v_kind_1356_);
v___x_1359_ = lean_byte_array_push(v_b_1344_, v___x_1358_);
v___x_1360_ = l_Lean_ModuleUsage_Enc_questionKey(v___x_1359_, v_ids_1339_, v_fst_1353_);
v___x_1361_ = l_Lean_ModuleUsage_Enc_digest(v___x_1360_, v_snd_1355_);
v___x_1371_ = lean_array_get_size(v_classes_1357_);
v___x_1372_ = lean_nat_dec_lt(v_snd_1354_, v___x_1371_);
if (v___x_1372_ == 0)
{
lean_object* v___x_1373_; 
v___x_1373_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__6___closed__0));
v___y_1363_ = v___x_1373_;
goto v___jp_1362_;
}
else
{
lean_object* v___x_1374_; 
v___x_1374_ = lean_array_fget_borrowed(v_classes_1357_, v_snd_1354_);
v___y_1363_ = v___x_1374_;
goto v___jp_1362_;
}
v___jp_1362_:
{
lean_object* v___x_1364_; lean_object* v___x_1365_; lean_object* v___x_1366_; uint8_t v___x_1367_; 
v___x_1364_ = lean_array_get_size(v___y_1363_);
v___x_1365_ = l_Lean_ModuleUsage_Enc_uvar(v___x_1361_, v___x_1364_);
v___x_1366_ = lean_unsigned_to_nat(0u);
v___x_1367_ = lean_nat_dec_lt(v___x_1366_, v___x_1364_);
if (v___x_1367_ == 0)
{
v___y_1346_ = v___x_1365_;
goto v___jp_1345_;
}
else
{
size_t v___x_1368_; size_t v___x_1369_; lean_object* v___x_1370_; 
v___x_1368_ = ((size_t)0ULL);
v___x_1369_ = lean_usize_of_nat(v___x_1364_);
v___x_1370_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__5(v___y_1363_, v___x_1368_, v___x_1369_, v___x_1365_);
v___y_1346_ = v___x_1370_;
goto v___jp_1345_;
}
}
}
else
{
return v_b_1344_;
}
v___jp_1345_:
{
size_t v___x_1347_; size_t v___x_1348_; 
v___x_1347_ = ((size_t)1ULL);
v___x_1348_ = lean_usize_add(v_i_1342_, v___x_1347_);
v_i_1342_ = v___x_1348_;
v_b_1344_ = v___y_1346_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__6___boxed(lean_object* v_ids_1375_, lean_object* v_t_1376_, lean_object* v_as_1377_, lean_object* v_i_1378_, lean_object* v_stop_1379_, lean_object* v_b_1380_){
_start:
{
size_t v_i_boxed_1381_; size_t v_stop_boxed_1382_; lean_object* v_res_1383_; 
v_i_boxed_1381_ = lean_unbox_usize(v_i_1378_);
lean_dec(v_i_1378_);
v_stop_boxed_1382_ = lean_unbox_usize(v_stop_1379_);
lean_dec(v_stop_1379_);
v_res_1383_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__6(v_ids_1375_, v_t_1376_, v_as_1377_, v_i_boxed_1381_, v_stop_boxed_1382_, v_b_1380_);
lean_dec_ref(v_as_1377_);
lean_dec_ref(v_t_1376_);
lean_dec_ref(v_ids_1375_);
return v_res_1383_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Trace_encode___closed__0(void){
_start:
{
lean_object* v___x_1384_; lean_object* v___x_1385_; lean_object* v___x_1386_; 
v___x_1384_ = lean_unsigned_to_nat(4u);
v___x_1385_ = l_Lean_ModuleUsage_Trace_magic;
v___x_1386_ = l_Lean_ModuleUsage_Enc_uvar(v___x_1385_, v___x_1384_);
return v___x_1386_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Trace_encode___closed__2(void){
_start:
{
lean_object* v___x_1388_; lean_object* v___x_1389_; 
v___x_1388_ = lean_unsigned_to_nat(256u);
v___x_1389_ = lean_mk_empty_byte_array(v___x_1388_);
return v___x_1389_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Trace_encode(lean_object* v_t_1390_){
_start:
{
lean_object* v_module_1391_; lean_object* v_identity_1392_; lean_object* v_githash_1393_; lean_object* v_runtimeDigest_1394_; uint8_t v_searchFree_1395_; lean_object* v_searchLoads_1396_; lean_object* v_flags_1397_; lean_object* v_sealedReaders_1398_; lean_object* v_questions_1399_; lean_object* v_commands_1400_; lean_object* v_unattributed_1401_; lean_object* v___y_1403_; lean_object* v___x_1411_; lean_object* v___y_1413_; lean_object* v___y_1414_; lean_object* v___y_1415_; lean_object* v___y_1428_; lean_object* v___y_1429_; lean_object* v___y_1430_; lean_object* v___y_1438_; lean_object* v___y_1439_; lean_object* v___y_1440_; lean_object* v___x_1447_; lean_object* v___x_1448_; lean_object* v___y_1450_; lean_object* v___y_1451_; lean_object* v___y_1472_; uint8_t v___x_1482_; 
v_module_1391_ = lean_ctor_get(v_t_1390_, 0);
lean_inc(v_module_1391_);
v_identity_1392_ = lean_ctor_get(v_t_1390_, 1);
lean_inc_ref(v_identity_1392_);
v_githash_1393_ = lean_ctor_get(v_t_1390_, 2);
lean_inc_ref(v_githash_1393_);
v_runtimeDigest_1394_ = lean_ctor_get(v_t_1390_, 3);
lean_inc(v_runtimeDigest_1394_);
v_searchFree_1395_ = lean_ctor_get_uint8(v_t_1390_, sizeof(void*)*11);
v_searchLoads_1396_ = lean_ctor_get(v_t_1390_, 4);
lean_inc_ref(v_searchLoads_1396_);
v_flags_1397_ = lean_ctor_get(v_t_1390_, 5);
lean_inc_ref(v_flags_1397_);
v_sealedReaders_1398_ = lean_ctor_get(v_t_1390_, 6);
lean_inc_ref(v_sealedReaders_1398_);
v_questions_1399_ = lean_ctor_get(v_t_1390_, 7);
v_commands_1400_ = lean_ctor_get(v_t_1390_, 9);
lean_inc_ref(v_commands_1400_);
v_unattributed_1401_ = lean_ctor_get(v_t_1390_, 10);
lean_inc_ref(v_unattributed_1401_);
v___x_1411_ = lean_unsigned_to_nat(0u);
v___x_1447_ = ((lean_object*)(l_Lean_ModuleUsage_instInhabitedTrace_default___closed__1));
v___x_1448_ = lean_array_get_size(v_questions_1399_);
v___x_1482_ = lean_nat_dec_lt(v___x_1411_, v___x_1448_);
if (v___x_1482_ == 0)
{
v___y_1472_ = v___x_1447_;
goto v___jp_1471_;
}
else
{
size_t v___x_1483_; size_t v___x_1484_; lean_object* v___x_1485_; 
v___x_1483_ = ((size_t)0ULL);
v___x_1484_ = lean_usize_of_nat(v___x_1448_);
v___x_1485_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__7(v_questions_1399_, v___x_1483_, v___x_1484_, v___x_1447_);
v___y_1472_ = v___x_1485_;
goto v___jp_1471_;
}
v___jp_1402_:
{
lean_object* v___x_1404_; lean_object* v___x_1405_; lean_object* v___x_1406_; uint8_t v___x_1407_; 
v___x_1404_ = lean_array_get_size(v_unattributed_1401_);
v___x_1405_ = l_Lean_ModuleUsage_Enc_uvar(v___y_1403_, v___x_1404_);
v___x_1406_ = lean_unsigned_to_nat(0u);
v___x_1407_ = lean_nat_dec_lt(v___x_1406_, v___x_1404_);
if (v___x_1407_ == 0)
{
lean_dec_ref(v_unattributed_1401_);
return v___x_1405_;
}
else
{
size_t v___x_1408_; size_t v___x_1409_; lean_object* v___x_1410_; 
v___x_1408_ = ((size_t)0ULL);
v___x_1409_ = lean_usize_of_nat(v___x_1404_);
v___x_1410_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__0(v_unattributed_1401_, v___x_1408_, v___x_1409_, v___x_1405_);
lean_dec_ref(v_unattributed_1401_);
return v___x_1410_;
}
}
v___jp_1412_:
{
lean_object* v_e_1416_; lean_object* v___x_1417_; lean_object* v___x_1418_; uint8_t v___x_1419_; lean_object* v_e_1420_; lean_object* v___x_1421_; lean_object* v___x_1422_; uint8_t v___x_1423_; 
v_e_1416_ = l_Lean_ModuleUsage_Enc_nameTable(v___y_1415_, v___y_1413_);
lean_dec_ref(v___y_1413_);
v___x_1417_ = lean_byte_array_size(v_e_1416_);
v___x_1418_ = lean_byte_array_size(v___y_1414_);
v___x_1419_ = 0;
v_e_1420_ = lean_byte_array_copy_slice(v___y_1414_, v___x_1411_, v_e_1416_, v___x_1417_, v___x_1418_, v___x_1419_);
lean_dec_ref(v___y_1414_);
v___x_1421_ = lean_array_get_size(v_commands_1400_);
v___x_1422_ = l_Lean_ModuleUsage_Enc_uvar(v_e_1420_, v___x_1421_);
v___x_1423_ = lean_nat_dec_lt(v___x_1411_, v___x_1421_);
if (v___x_1423_ == 0)
{
lean_dec_ref(v_commands_1400_);
v___y_1403_ = v___x_1422_;
goto v___jp_1402_;
}
else
{
size_t v___x_1424_; size_t v___x_1425_; lean_object* v___x_1426_; 
v___x_1424_ = ((size_t)0ULL);
v___x_1425_ = lean_usize_of_nat(v___x_1421_);
v___x_1426_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__2(v_commands_1400_, v___x_1424_, v___x_1425_, v___x_1422_);
lean_dec_ref(v_commands_1400_);
v___y_1403_ = v___x_1426_;
goto v___jp_1402_;
}
}
v___jp_1427_:
{
lean_object* v___x_1431_; lean_object* v___x_1432_; uint8_t v___x_1433_; 
v___x_1431_ = lean_array_get_size(v_sealedReaders_1398_);
v___x_1432_ = l_Lean_ModuleUsage_Enc_uvar(v___y_1430_, v___x_1431_);
v___x_1433_ = lean_nat_dec_lt(v___x_1411_, v___x_1431_);
if (v___x_1433_ == 0)
{
lean_dec_ref(v_sealedReaders_1398_);
v___y_1413_ = v___y_1428_;
v___y_1414_ = v___y_1429_;
v___y_1415_ = v___x_1432_;
goto v___jp_1412_;
}
else
{
size_t v___x_1434_; size_t v___x_1435_; lean_object* v___x_1436_; 
v___x_1434_ = ((size_t)0ULL);
v___x_1435_ = lean_usize_of_nat(v___x_1431_);
v___x_1436_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__3(v_sealedReaders_1398_, v___x_1434_, v___x_1435_, v___x_1432_);
lean_dec_ref(v_sealedReaders_1398_);
v___y_1413_ = v___y_1428_;
v___y_1414_ = v___y_1429_;
v___y_1415_ = v___x_1436_;
goto v___jp_1412_;
}
}
v___jp_1437_:
{
lean_object* v___x_1441_; lean_object* v___x_1442_; uint8_t v___x_1443_; 
v___x_1441_ = lean_array_get_size(v_flags_1397_);
v___x_1442_ = l_Lean_ModuleUsage_Enc_uvar(v___y_1440_, v___x_1441_);
v___x_1443_ = lean_nat_dec_lt(v___x_1411_, v___x_1441_);
if (v___x_1443_ == 0)
{
lean_dec_ref(v_flags_1397_);
v___y_1428_ = v___y_1438_;
v___y_1429_ = v___y_1439_;
v___y_1430_ = v___x_1442_;
goto v___jp_1427_;
}
else
{
size_t v___x_1444_; size_t v___x_1445_; lean_object* v___x_1446_; 
v___x_1444_ = ((size_t)0ULL);
v___x_1445_ = lean_usize_of_nat(v___x_1441_);
v___x_1446_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__4(v_flags_1397_, v___x_1444_, v___x_1445_, v___x_1442_);
lean_dec_ref(v_flags_1397_);
v___y_1428_ = v___y_1438_;
v___y_1429_ = v___y_1439_;
v___y_1430_ = v___x_1446_;
goto v___jp_1427_;
}
}
v___jp_1449_:
{
lean_object* v___x_1452_; lean_object* v___x_1453_; lean_object* v___x_1454_; lean_object* v___x_1455_; lean_object* v___x_1456_; uint8_t v___x_1457_; lean_object* v_e_1458_; lean_object* v___x_1459_; lean_object* v___x_1460_; lean_object* v___x_1461_; lean_object* v___x_1462_; lean_object* v___x_1463_; lean_object* v___x_1464_; lean_object* v___x_1465_; lean_object* v___x_1466_; uint8_t v___x_1467_; 
v___x_1452_ = lean_obj_once(&l_Lean_ModuleUsage_Trace_encode___closed__0, &l_Lean_ModuleUsage_Trace_encode___closed__0_once, _init_l_Lean_ModuleUsage_Trace_encode___closed__0);
v___x_1453_ = l_Lean_ModuleUsage_Enc_uvar(v___x_1452_, v___x_1448_);
v___x_1454_ = lean_usage_sha256(v___y_1451_);
v___x_1455_ = lean_byte_array_size(v___x_1453_);
v___x_1456_ = lean_byte_array_size(v___x_1454_);
v___x_1457_ = 0;
v_e_1458_ = lean_byte_array_copy_slice(v___x_1454_, v___x_1411_, v___x_1453_, v___x_1455_, v___x_1456_, v___x_1457_);
lean_dec_ref(v___x_1454_);
v___x_1459_ = l_Lean_ModuleUsage_Enc_name(v_e_1458_, v_module_1391_);
v___x_1460_ = l_Lean_ModuleUsage_Enc_bytes(v___x_1459_, v_identity_1392_);
lean_dec_ref(v_identity_1392_);
v___x_1461_ = l_Lean_ModuleUsage_Enc_str(v___x_1460_, v_githash_1393_);
v___x_1462_ = ((lean_object*)(l_Lean_ModuleUsage_Trace_encode___closed__1));
v___x_1463_ = l_Lean_ModuleUsage_Enc_opt___redArg(v___x_1461_, v_runtimeDigest_1394_, v___x_1462_);
v___x_1464_ = l_Lean_ModuleUsage_Enc_bool(v___x_1463_, v_searchFree_1395_);
v___x_1465_ = lean_array_get_size(v_searchLoads_1396_);
v___x_1466_ = l_Lean_ModuleUsage_Enc_uvar(v___x_1464_, v___x_1465_);
v___x_1467_ = lean_nat_dec_lt(v___x_1411_, v___x_1465_);
if (v___x_1467_ == 0)
{
lean_dec_ref(v_searchLoads_1396_);
v___y_1438_ = v___y_1450_;
v___y_1439_ = v___y_1451_;
v___y_1440_ = v___x_1466_;
goto v___jp_1437_;
}
else
{
size_t v___x_1468_; size_t v___x_1469_; lean_object* v___x_1470_; 
v___x_1468_ = ((size_t)0ULL);
v___x_1469_ = lean_usize_of_nat(v___x_1465_);
v___x_1470_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__3(v_searchLoads_1396_, v___x_1468_, v___x_1469_, v___x_1466_);
lean_dec_ref(v_searchLoads_1396_);
v___y_1438_ = v___y_1450_;
v___y_1439_ = v___y_1451_;
v___y_1440_ = v___x_1470_;
goto v___jp_1437_;
}
}
v___jp_1471_:
{
lean_object* v_names_1473_; lean_object* v___x_1474_; lean_object* v___x_1475_; lean_object* v___x_1476_; uint8_t v___x_1477_; 
v_names_1473_ = l_Lean_ModuleUsage_nameTableOf(v___y_1472_);
lean_dec_ref(v___y_1472_);
v___x_1474_ = lean_obj_once(&l_Lean_ModuleUsage_Trace_encode___closed__2, &l_Lean_ModuleUsage_Trace_encode___closed__2_once, _init_l_Lean_ModuleUsage_Trace_encode___closed__2);
lean_inc_ref(v_questions_1399_);
v___x_1475_ = l_Array_zipIdx___redArg(v_questions_1399_, v___x_1411_);
v___x_1476_ = lean_array_get_size(v___x_1475_);
v___x_1477_ = lean_nat_dec_lt(v___x_1411_, v___x_1476_);
if (v___x_1477_ == 0)
{
lean_dec_ref(v___x_1475_);
lean_dec_ref(v_t_1390_);
v___y_1450_ = v_names_1473_;
v___y_1451_ = v___x_1474_;
goto v___jp_1449_;
}
else
{
lean_object* v_ids_1478_; size_t v___x_1479_; size_t v___x_1480_; lean_object* v___x_1481_; 
lean_inc_ref(v_names_1473_);
v_ids_1478_ = l_Lean_ModuleUsage_nameIds(v_names_1473_);
v___x_1479_ = ((size_t)0ULL);
v___x_1480_ = lean_usize_of_nat(v___x_1476_);
v___x_1481_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__6(v_ids_1478_, v_t_1390_, v___x_1475_, v___x_1479_, v___x_1480_, v___x_1474_);
lean_dec_ref(v___x_1475_);
lean_dec_ref(v_t_1390_);
lean_dec_ref(v_ids_1478_);
v___y_1450_ = v_names_1473_;
v___y_1451_ = v___x_1481_;
goto v___jp_1449_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__1_spec__2___redArg(lean_object* v_a_1491_, lean_object* v_b_1492_, uint8_t v___x_1493_, lean_object* v_range_1494_, lean_object* v_b_1495_, lean_object* v_i_1496_){
_start:
{
lean_object* v_stop_1497_; lean_object* v_step_1498_; uint8_t v___x_1499_; 
v_stop_1497_ = lean_ctor_get(v_range_1494_, 1);
v_step_1498_ = lean_ctor_get(v_range_1494_, 2);
v___x_1499_ = lean_nat_dec_lt(v_i_1496_, v_stop_1497_);
if (v___x_1499_ == 0)
{
lean_dec(v_i_1496_);
lean_inc_ref(v_b_1495_);
return v_b_1495_;
}
else
{
lean_object* v___x_1500_; uint8_t v___y_1502_; lean_object* v___x_1506_; lean_object* v___x_1507_; lean_object* v___x_1508_; lean_object* v___x_1509_; uint64_t v___x_1510_; uint64_t v___x_1511_; uint8_t v___x_1512_; 
v___x_1500_ = lean_box(0);
v___x_1506_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__1_spec__2___redArg___boxed__const__1));
v___x_1507_ = lean_array_get_borrowed(v___x_1506_, v_a_1491_, v_i_1496_);
v___x_1508_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__1_spec__2___redArg___boxed__const__1));
v___x_1509_ = lean_array_get_borrowed(v___x_1508_, v_b_1492_, v_i_1496_);
v___x_1510_ = lean_unbox_uint64(v___x_1507_);
v___x_1511_ = lean_unbox_uint64(v___x_1509_);
v___x_1512_ = lean_uint64_dec_lt(v___x_1510_, v___x_1511_);
if (v___x_1512_ == 0)
{
uint64_t v___x_1513_; uint64_t v___x_1514_; uint8_t v___x_1515_; 
v___x_1513_ = lean_unbox_uint64(v___x_1507_);
v___x_1514_ = lean_unbox_uint64(v___x_1509_);
v___x_1515_ = lean_uint64_dec_eq(v___x_1513_, v___x_1514_);
if (v___x_1515_ == 0)
{
uint8_t v___x_1516_; 
lean_dec(v_i_1496_);
v___x_1516_ = 2;
v___y_1502_ = v___x_1516_;
goto v___jp_1501_;
}
else
{
if (v___x_1493_ == 1)
{
lean_object* v___x_1517_; lean_object* v___x_1518_; 
v___x_1517_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__1_spec__2___redArg___closed__0));
v___x_1518_ = lean_nat_add(v_i_1496_, v_step_1498_);
lean_dec(v_i_1496_);
v_b_1495_ = v___x_1517_;
v_i_1496_ = v___x_1518_;
goto _start;
}
else
{
lean_dec(v_i_1496_);
v___y_1502_ = v___x_1493_;
goto v___jp_1501_;
}
}
}
else
{
uint8_t v___x_1520_; 
lean_dec(v_i_1496_);
v___x_1520_ = 0;
v___y_1502_ = v___x_1520_;
goto v___jp_1501_;
}
v___jp_1501_:
{
lean_object* v___x_1503_; lean_object* v___x_1504_; lean_object* v___x_1505_; 
v___x_1503_ = lean_box(v___y_1502_);
v___x_1504_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1504_, 0, v___x_1503_);
v___x_1505_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1505_, 0, v___x_1504_);
lean_ctor_set(v___x_1505_, 1, v___x_1500_);
return v___x_1505_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__1_spec__2___redArg___boxed(lean_object* v_a_1521_, lean_object* v_b_1522_, lean_object* v___x_1523_, lean_object* v_range_1524_, lean_object* v_b_1525_, lean_object* v_i_1526_){
_start:
{
uint8_t v___x_1133__boxed_1527_; lean_object* v_res_1528_; 
v___x_1133__boxed_1527_ = lean_unbox(v___x_1523_);
v_res_1528_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__1_spec__2___redArg(v_a_1521_, v_b_1522_, v___x_1133__boxed_1527_, v_range_1524_, v_b_1525_, v_i_1526_);
lean_dec_ref(v_b_1525_);
lean_dec_ref(v_range_1524_);
lean_dec_ref(v_b_1522_);
lean_dec_ref(v_a_1521_);
return v_res_1528_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__1(uint8_t v___x_1529_, lean_object* v_a_1530_, lean_object* v_b_1531_){
_start:
{
lean_object* v___x_1532_; lean_object* v___x_1533_; lean_object* v___x_1534_; lean_object* v___y_1536_; uint8_t v___x_1549_; 
v___x_1532_ = lean_unsigned_to_nat(0u);
v___x_1533_ = lean_array_get_size(v_a_1530_);
v___x_1534_ = lean_array_get_size(v_b_1531_);
v___x_1549_ = lean_nat_dec_le(v___x_1533_, v___x_1534_);
if (v___x_1549_ == 0)
{
v___y_1536_ = v___x_1534_;
goto v___jp_1535_;
}
else
{
v___y_1536_ = v___x_1533_;
goto v___jp_1535_;
}
v___jp_1535_:
{
lean_object* v___x_1537_; lean_object* v___x_1538_; lean_object* v___x_1539_; lean_object* v___x_1540_; lean_object* v_fst_1541_; 
v___x_1537_ = lean_unsigned_to_nat(1u);
v___x_1538_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1538_, 0, v___x_1532_);
lean_ctor_set(v___x_1538_, 1, v___y_1536_);
lean_ctor_set(v___x_1538_, 2, v___x_1537_);
v___x_1539_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__1_spec__2___redArg___closed__0));
v___x_1540_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__1_spec__2___redArg(v_a_1530_, v_b_1531_, v___x_1529_, v___x_1538_, v___x_1539_, v___x_1532_);
lean_dec_ref_known(v___x_1538_, 3);
v_fst_1541_ = lean_ctor_get(v___x_1540_, 0);
lean_inc(v_fst_1541_);
lean_dec_ref(v___x_1540_);
if (lean_obj_tag(v_fst_1541_) == 0)
{
uint8_t v___x_1542_; 
v___x_1542_ = lean_nat_dec_lt(v___x_1533_, v___x_1534_);
if (v___x_1542_ == 0)
{
uint8_t v___x_1543_; 
v___x_1543_ = lean_nat_dec_eq(v___x_1533_, v___x_1534_);
if (v___x_1543_ == 0)
{
uint8_t v___x_1544_; 
v___x_1544_ = 2;
return v___x_1544_;
}
else
{
uint8_t v___x_1545_; 
v___x_1545_ = 1;
return v___x_1545_;
}
}
else
{
uint8_t v___x_1546_; 
v___x_1546_ = 0;
return v___x_1546_;
}
}
else
{
lean_object* v_val_1547_; uint8_t v___x_1548_; 
v_val_1547_ = lean_ctor_get(v_fst_1541_, 0);
lean_inc(v_val_1547_);
lean_dec_ref_known(v_fst_1541_, 1);
v___x_1548_ = lean_unbox(v_val_1547_);
lean_dec(v_val_1547_);
return v___x_1548_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__1___boxed(lean_object* v___x_1550_, lean_object* v_a_1551_, lean_object* v_b_1552_){
_start:
{
uint8_t v___x_1193__boxed_1553_; uint8_t v_res_1554_; lean_object* v_r_1555_; 
v___x_1193__boxed_1553_ = lean_unbox(v___x_1550_);
v_res_1554_ = l_Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__1(v___x_1193__boxed_1553_, v_a_1551_, v_b_1552_);
lean_dec_ref(v_b_1552_);
lean_dec_ref(v_a_1551_);
v_r_1555_ = lean_box(v_res_1554_);
return v_r_1555_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__0_spec__0___redArg(lean_object* v_a_1556_, lean_object* v_b_1557_, lean_object* v_range_1558_, lean_object* v_b_1559_, lean_object* v_i_1560_){
_start:
{
lean_object* v_stop_1561_; lean_object* v_step_1562_; uint8_t v___x_1563_; 
v_stop_1561_ = lean_ctor_get(v_range_1558_, 1);
v_step_1562_ = lean_ctor_get(v_range_1558_, 2);
v___x_1563_ = lean_nat_dec_lt(v_i_1560_, v_stop_1561_);
if (v___x_1563_ == 0)
{
lean_dec(v_i_1560_);
lean_inc_ref(v_b_1559_);
return v_b_1559_;
}
else
{
lean_object* v___x_1564_; lean_object* v___x_1565_; uint8_t v___y_1567_; lean_object* v___x_1571_; lean_object* v___x_1572_; uint8_t v___x_1573_; 
v___x_1564_ = lean_unsigned_to_nat(0u);
v___x_1565_ = lean_box(0);
v___x_1571_ = lean_array_get_borrowed(v___x_1564_, v_a_1556_, v_i_1560_);
v___x_1572_ = lean_array_get_borrowed(v___x_1564_, v_b_1557_, v_i_1560_);
v___x_1573_ = lean_nat_dec_lt(v___x_1571_, v___x_1572_);
if (v___x_1573_ == 0)
{
uint8_t v___x_1574_; 
v___x_1574_ = lean_nat_dec_eq(v___x_1571_, v___x_1572_);
if (v___x_1574_ == 0)
{
uint8_t v___x_1575_; 
lean_dec(v_i_1560_);
v___x_1575_ = 2;
v___y_1567_ = v___x_1575_;
goto v___jp_1566_;
}
else
{
lean_object* v___x_1576_; lean_object* v___x_1577_; 
v___x_1576_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__1_spec__2___redArg___closed__0));
v___x_1577_ = lean_nat_add(v_i_1560_, v_step_1562_);
lean_dec(v_i_1560_);
v_b_1559_ = v___x_1576_;
v_i_1560_ = v___x_1577_;
goto _start;
}
}
else
{
uint8_t v___x_1579_; 
lean_dec(v_i_1560_);
v___x_1579_ = 0;
v___y_1567_ = v___x_1579_;
goto v___jp_1566_;
}
v___jp_1566_:
{
lean_object* v___x_1568_; lean_object* v___x_1569_; lean_object* v___x_1570_; 
v___x_1568_ = lean_box(v___y_1567_);
v___x_1569_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1569_, 0, v___x_1568_);
v___x_1570_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1570_, 0, v___x_1569_);
lean_ctor_set(v___x_1570_, 1, v___x_1565_);
return v___x_1570_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__0_spec__0___redArg___boxed(lean_object* v_a_1580_, lean_object* v_b_1581_, lean_object* v_range_1582_, lean_object* v_b_1583_, lean_object* v_i_1584_){
_start:
{
lean_object* v_res_1585_; 
v_res_1585_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__0_spec__0___redArg(v_a_1580_, v_b_1581_, v_range_1582_, v_b_1583_, v_i_1584_);
lean_dec_ref(v_b_1583_);
lean_dec_ref(v_range_1582_);
lean_dec_ref(v_b_1581_);
lean_dec_ref(v_a_1580_);
return v_res_1585_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__0(lean_object* v_a_1586_, lean_object* v_b_1587_){
_start:
{
lean_object* v___x_1588_; lean_object* v___x_1589_; lean_object* v___x_1590_; lean_object* v___y_1592_; uint8_t v___x_1605_; 
v___x_1588_ = lean_unsigned_to_nat(0u);
v___x_1589_ = lean_array_get_size(v_a_1586_);
v___x_1590_ = lean_array_get_size(v_b_1587_);
v___x_1605_ = lean_nat_dec_le(v___x_1589_, v___x_1590_);
if (v___x_1605_ == 0)
{
v___y_1592_ = v___x_1590_;
goto v___jp_1591_;
}
else
{
v___y_1592_ = v___x_1589_;
goto v___jp_1591_;
}
v___jp_1591_:
{
lean_object* v___x_1593_; lean_object* v___x_1594_; lean_object* v___x_1595_; lean_object* v___x_1596_; lean_object* v_fst_1597_; 
v___x_1593_ = lean_unsigned_to_nat(1u);
v___x_1594_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1594_, 0, v___x_1588_);
lean_ctor_set(v___x_1594_, 1, v___y_1592_);
lean_ctor_set(v___x_1594_, 2, v___x_1593_);
v___x_1595_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__1_spec__2___redArg___closed__0));
v___x_1596_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__0_spec__0___redArg(v_a_1586_, v_b_1587_, v___x_1594_, v___x_1595_, v___x_1588_);
lean_dec_ref_known(v___x_1594_, 3);
v_fst_1597_ = lean_ctor_get(v___x_1596_, 0);
lean_inc(v_fst_1597_);
lean_dec_ref(v___x_1596_);
if (lean_obj_tag(v_fst_1597_) == 0)
{
uint8_t v___x_1598_; 
v___x_1598_ = lean_nat_dec_lt(v___x_1589_, v___x_1590_);
if (v___x_1598_ == 0)
{
uint8_t v___x_1599_; 
v___x_1599_ = lean_nat_dec_eq(v___x_1589_, v___x_1590_);
if (v___x_1599_ == 0)
{
uint8_t v___x_1600_; 
v___x_1600_ = 2;
return v___x_1600_;
}
else
{
uint8_t v___x_1601_; 
v___x_1601_ = 1;
return v___x_1601_;
}
}
else
{
uint8_t v___x_1602_; 
v___x_1602_ = 0;
return v___x_1602_;
}
}
else
{
lean_object* v_val_1603_; uint8_t v___x_1604_; 
v_val_1603_ = lean_ctor_get(v_fst_1597_, 0);
lean_inc(v_val_1603_);
lean_dec_ref_known(v_fst_1597_, 1);
v___x_1604_ = lean_unbox(v_val_1603_);
lean_dec(v_val_1603_);
return v___x_1604_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__0___boxed(lean_object* v_a_1606_, lean_object* v_b_1607_){
_start:
{
uint8_t v_res_1608_; lean_object* v_r_1609_; 
v_res_1608_ = l_Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__0(v_a_1606_, v_b_1607_);
lean_dec_ref(v_b_1607_);
lean_dec_ref(v_a_1606_);
v_r_1609_ = lean_box(v_res_1608_);
return v_r_1609_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_cmpQuestionIds(lean_object* v_a_1610_, lean_object* v_b_1611_){
_start:
{
lean_object* v_fst_1612_; lean_object* v_snd_1613_; lean_object* v_fst_1614_; lean_object* v_snd_1615_; uint8_t v___x_1616_; uint8_t v___x_1617_; uint8_t v___x_1618_; uint8_t v___x_1619_; uint8_t v___x_1620_; 
v_fst_1612_ = lean_ctor_get(v_a_1610_, 0);
v_snd_1613_ = lean_ctor_get(v_a_1610_, 1);
v_fst_1614_ = lean_ctor_get(v_b_1611_, 0);
v_snd_1615_ = lean_ctor_get(v_b_1611_, 1);
v___x_1616_ = lean_unbox(v_fst_1612_);
v___x_1617_ = l_Lean_ModuleUsage_QKind_tag(v___x_1616_);
v___x_1618_ = lean_unbox(v_fst_1614_);
v___x_1619_ = l_Lean_ModuleUsage_QKind_tag(v___x_1618_);
v___x_1620_ = lean_uint8_dec_lt(v___x_1617_, v___x_1619_);
if (v___x_1620_ == 0)
{
uint8_t v___x_1621_; 
v___x_1621_ = lean_uint8_dec_eq(v___x_1617_, v___x_1619_);
if (v___x_1621_ == 0)
{
uint8_t v___x_1622_; 
v___x_1622_ = 2;
return v___x_1622_;
}
else
{
lean_object* v_fst_1623_; lean_object* v_snd_1624_; lean_object* v_fst_1625_; lean_object* v_snd_1626_; uint8_t v___x_1627_; 
v_fst_1623_ = lean_ctor_get(v_snd_1613_, 0);
v_snd_1624_ = lean_ctor_get(v_snd_1613_, 1);
v_fst_1625_ = lean_ctor_get(v_snd_1615_, 0);
v_snd_1626_ = lean_ctor_get(v_snd_1615_, 1);
v___x_1627_ = l_Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__0(v_fst_1623_, v_fst_1625_);
if (v___x_1627_ == 1)
{
lean_object* v_fst_1628_; lean_object* v_snd_1629_; lean_object* v_fst_1630_; lean_object* v_snd_1631_; uint8_t v___x_1632_; 
v_fst_1628_ = lean_ctor_get(v_snd_1624_, 0);
v_snd_1629_ = lean_ctor_get(v_snd_1624_, 1);
v_fst_1630_ = lean_ctor_get(v_snd_1626_, 0);
v_snd_1631_ = lean_ctor_get(v_snd_1626_, 1);
v___x_1632_ = l_Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__1(v___x_1627_, v_fst_1628_, v_fst_1630_);
if (v___x_1632_ == 1)
{
lean_object* v_fst_1633_; lean_object* v_snd_1634_; lean_object* v_fst_1635_; lean_object* v_snd_1636_; uint8_t v___x_1637_; uint8_t v___x_1638_; uint8_t v___x_1639_; uint8_t v___x_1640_; uint8_t v___x_1641_; 
v_fst_1633_ = lean_ctor_get(v_snd_1629_, 0);
v_snd_1634_ = lean_ctor_get(v_snd_1629_, 1);
v_fst_1635_ = lean_ctor_get(v_snd_1631_, 0);
v_snd_1636_ = lean_ctor_get(v_snd_1631_, 1);
v___x_1637_ = lean_unbox(v_fst_1633_);
v___x_1638_ = l_Lean_ModuleUsage_Selector_tag(v___x_1637_);
v___x_1639_ = lean_unbox(v_fst_1635_);
v___x_1640_ = l_Lean_ModuleUsage_Selector_tag(v___x_1639_);
v___x_1641_ = lean_uint8_dec_lt(v___x_1638_, v___x_1640_);
if (v___x_1641_ == 0)
{
uint8_t v___x_1642_; 
v___x_1642_ = lean_uint8_dec_eq(v___x_1638_, v___x_1640_);
if (v___x_1642_ == 0)
{
uint8_t v___x_1643_; 
v___x_1643_ = 2;
return v___x_1643_;
}
else
{
uint8_t v___x_1644_; uint8_t v___x_1645_; uint8_t v___x_1646_; uint8_t v___x_1647_; uint8_t v___x_1648_; 
v___x_1644_ = lean_unbox(v_snd_1634_);
v___x_1645_ = l_Lean_ModuleUsage_Field_tag(v___x_1644_);
v___x_1646_ = lean_unbox(v_snd_1636_);
v___x_1647_ = l_Lean_ModuleUsage_Field_tag(v___x_1646_);
v___x_1648_ = lean_uint8_dec_lt(v___x_1645_, v___x_1647_);
if (v___x_1648_ == 0)
{
uint8_t v___x_1649_; 
v___x_1649_ = lean_uint8_dec_eq(v___x_1645_, v___x_1647_);
if (v___x_1649_ == 0)
{
uint8_t v___x_1650_; 
v___x_1650_ = 2;
return v___x_1650_;
}
else
{
return v___x_1632_;
}
}
else
{
uint8_t v___x_1651_; 
v___x_1651_ = 0;
return v___x_1651_;
}
}
}
else
{
uint8_t v___x_1652_; 
v___x_1652_ = 0;
return v___x_1652_;
}
}
else
{
return v___x_1632_;
}
}
else
{
return v___x_1627_;
}
}
}
else
{
uint8_t v___x_1653_; 
v___x_1653_ = 0;
return v___x_1653_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_cmpQuestionIds___boxed(lean_object* v_a_1654_, lean_object* v_b_1655_){
_start:
{
uint8_t v_res_1656_; lean_object* v_r_1657_; 
v_res_1656_ = l_Lean_ModuleUsage_cmpQuestionIds(v_a_1654_, v_b_1655_);
lean_dec_ref(v_b_1655_);
lean_dec_ref(v_a_1654_);
v_r_1657_ = lean_box(v_res_1656_);
return v_r_1657_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__0_spec__0(lean_object* v_a_1658_, lean_object* v_b_1659_, lean_object* v_range_1660_, lean_object* v_b_1661_, lean_object* v_i_1662_, lean_object* v_hs_1663_, lean_object* v_hl_1664_){
_start:
{
lean_object* v___x_1665_; 
v___x_1665_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__0_spec__0___redArg(v_a_1658_, v_b_1659_, v_range_1660_, v_b_1661_, v_i_1662_);
return v___x_1665_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__0_spec__0___boxed(lean_object* v_a_1666_, lean_object* v_b_1667_, lean_object* v_range_1668_, lean_object* v_b_1669_, lean_object* v_i_1670_, lean_object* v_hs_1671_, lean_object* v_hl_1672_){
_start:
{
lean_object* v_res_1673_; 
v_res_1673_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__0_spec__0(v_a_1666_, v_b_1667_, v_range_1668_, v_b_1669_, v_i_1670_, v_hs_1671_, v_hl_1672_);
lean_dec_ref(v_b_1669_);
lean_dec_ref(v_range_1668_);
lean_dec_ref(v_b_1667_);
lean_dec_ref(v_a_1666_);
return v_res_1673_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__1_spec__2(lean_object* v_a_1674_, lean_object* v_b_1675_, uint8_t v___x_1676_, lean_object* v_range_1677_, lean_object* v_b_1678_, lean_object* v_i_1679_, lean_object* v_hs_1680_, lean_object* v_hl_1681_){
_start:
{
lean_object* v___x_1682_; 
v___x_1682_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__1_spec__2___redArg(v_a_1674_, v_b_1675_, v___x_1676_, v_range_1677_, v_b_1678_, v_i_1679_);
return v___x_1682_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__1_spec__2___boxed(lean_object* v_a_1683_, lean_object* v_b_1684_, lean_object* v___x_1685_, lean_object* v_range_1686_, lean_object* v_b_1687_, lean_object* v_i_1688_, lean_object* v_hs_1689_, lean_object* v_hl_1690_){
_start:
{
uint8_t v___x_1363__boxed_1691_; lean_object* v_res_1692_; 
v___x_1363__boxed_1691_ = lean_unbox(v___x_1685_);
v_res_1692_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_cmpArrays___at___00Lean_ModuleUsage_cmpQuestionIds_spec__1_spec__2(v_a_1683_, v_b_1684_, v___x_1363__boxed_1691_, v_range_1686_, v_b_1687_, v_i_1688_, v_hs_1689_, v_hl_1690_);
lean_dec_ref(v_b_1687_);
lean_dec_ref(v_range_1686_);
lean_dec_ref(v_b_1684_);
lean_dec_ref(v_a_1683_);
return v_res_1692_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_recordVersion_x3f___lam__0(lean_object* v___x_1698_, lean_object* v_bytes_1699_, lean_object* v_magic_1700_, lean_object* v___y_1701_, lean_object* v___y_1702_){
_start:
{
lean_object* v___x_1703_; lean_object* v___x_1704_; uint8_t v___x_1705_; 
v___x_1703_ = lean_nat_add(v___y_1702_, v___x_1698_);
v___x_1704_ = lean_byte_array_size(v___y_1701_);
v___x_1705_ = lean_nat_dec_le(v___x_1703_, v___x_1704_);
if (v___x_1705_ == 0)
{
lean_object* v___x_1706_; 
lean_dec(v___x_1703_);
lean_dec(v___y_1702_);
v___x_1706_ = ((lean_object*)(l_Lean_ModuleUsage_recordVersion_x3f___lam__0___closed__1));
return v___x_1706_;
}
else
{
lean_object* v___x_1707_; uint8_t v___x_1708_; 
v___x_1707_ = l_ByteArray_extract(v_bytes_1699_, v___y_1702_, v___x_1703_);
v___x_1708_ = lean_sarray_dec_eq(v___x_1707_, v_magic_1700_);
lean_dec_ref(v___x_1707_);
if (v___x_1708_ == 0)
{
lean_object* v___x_1709_; 
lean_dec(v___x_1703_);
v___x_1709_ = ((lean_object*)(l_Lean_ModuleUsage_recordVersion_x3f___lam__0___closed__2));
return v___x_1709_;
}
else
{
lean_object* v___x_1710_; 
v___x_1710_ = l_Lean_ModuleUsage_Dec_uvar(v___y_1701_, v___x_1703_);
return v___x_1710_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_recordVersion_x3f___lam__0___boxed(lean_object* v___x_1711_, lean_object* v_bytes_1712_, lean_object* v_magic_1713_, lean_object* v___y_1714_, lean_object* v___y_1715_){
_start:
{
lean_object* v_res_1716_; 
v_res_1716_ = l_Lean_ModuleUsage_recordVersion_x3f___lam__0(v___x_1711_, v_bytes_1712_, v_magic_1713_, v___y_1714_, v___y_1715_);
lean_dec_ref(v___y_1714_);
lean_dec_ref(v_magic_1713_);
lean_dec_ref(v_bytes_1712_);
lean_dec(v___x_1711_);
return v_res_1716_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_recordVersion_x3f(lean_object* v_magic_1717_, lean_object* v_bytes_1718_){
_start:
{
lean_object* v___x_1719_; lean_object* v___f_1720_; lean_object* v___x_1721_; 
v___x_1719_ = lean_byte_array_size(v_magic_1717_);
lean_inc_ref(v_bytes_1718_);
v___f_1720_ = lean_alloc_closure((void*)(l_Lean_ModuleUsage_recordVersion_x3f___lam__0___boxed), 5, 3);
lean_closure_set(v___f_1720_, 0, v___x_1719_);
lean_closure_set(v___f_1720_, 1, v_bytes_1718_);
lean_closure_set(v___f_1720_, 2, v_magic_1717_);
v___x_1721_ = l_Lean_ModuleUsage_Dec_run___redArg(v___f_1720_, v_bytes_1718_);
if (lean_obj_tag(v___x_1721_) == 0)
{
lean_object* v___x_1722_; 
lean_dec_ref_known(v___x_1721_, 1);
v___x_1722_ = lean_box(0);
return v___x_1722_;
}
else
{
lean_object* v_a_1723_; lean_object* v___x_1725_; uint8_t v_isShared_1726_; uint8_t v_isSharedCheck_1730_; 
v_a_1723_ = lean_ctor_get(v___x_1721_, 0);
v_isSharedCheck_1730_ = !lean_is_exclusive(v___x_1721_);
if (v_isSharedCheck_1730_ == 0)
{
v___x_1725_ = v___x_1721_;
v_isShared_1726_ = v_isSharedCheck_1730_;
goto v_resetjp_1724_;
}
else
{
lean_inc(v_a_1723_);
lean_dec(v___x_1721_);
v___x_1725_ = lean_box(0);
v_isShared_1726_ = v_isSharedCheck_1730_;
goto v_resetjp_1724_;
}
v_resetjp_1724_:
{
lean_object* v___x_1728_; 
if (v_isShared_1726_ == 0)
{
v___x_1728_ = v___x_1725_;
goto v_reusejp_1727_;
}
else
{
lean_object* v_reuseFailAlloc_1729_; 
v_reuseFailAlloc_1729_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1729_, 0, v_a_1723_);
v___x_1728_ = v_reuseFailAlloc_1729_;
goto v_reusejp_1727_;
}
v_reusejp_1727_:
{
return v___x_1728_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Trace_version_x3f(lean_object* v_bytes_1731_){
_start:
{
lean_object* v___x_1732_; lean_object* v___x_1733_; 
v___x_1732_ = l_Lean_ModuleUsage_Trace_magic;
v___x_1733_ = l_Lean_ModuleUsage_recordVersion_x3f(v___x_1732_, v_bytes_1731_);
return v___x_1733_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_recordStart(lean_object* v_magic_1742_, lean_object* v_what_1743_, lean_object* v_version_1744_, lean_object* v_a_1745_, lean_object* v_a_1746_){
_start:
{
lean_object* v___x_1747_; lean_object* v___x_1748_; uint8_t v___x_1749_; 
v___x_1747_ = l_Lean_ModuleUsage_maxRecordSize;
v___x_1748_ = lean_byte_array_size(v_a_1745_);
v___x_1749_ = lean_nat_dec_lt(v___x_1747_, v___x_1748_);
if (v___x_1749_ == 0)
{
lean_object* v___x_1750_; lean_object* v___x_1751_; uint8_t v___x_1752_; 
v___x_1750_ = lean_byte_array_size(v_magic_1742_);
v___x_1751_ = lean_nat_add(v_a_1746_, v___x_1750_);
v___x_1752_ = lean_nat_dec_le(v___x_1751_, v___x_1748_);
if (v___x_1752_ == 0)
{
lean_object* v___x_1753_; 
lean_dec(v___x_1751_);
lean_dec(v_a_1746_);
lean_dec(v_version_1744_);
lean_dec_ref(v_what_1743_);
v___x_1753_ = ((lean_object*)(l_Lean_ModuleUsage_Dec_recordStart___closed__0));
return v___x_1753_;
}
else
{
lean_object* v___x_1754_; uint8_t v___x_1755_; 
v___x_1754_ = l_ByteArray_extract(v_a_1745_, v_a_1746_, v___x_1751_);
v___x_1755_ = lean_sarray_dec_eq(v___x_1754_, v_magic_1742_);
lean_dec_ref(v___x_1754_);
if (v___x_1755_ == 0)
{
lean_object* v___x_1756_; lean_object* v___x_1757_; lean_object* v___x_1758_; lean_object* v___x_1759_; lean_object* v___x_1760_; 
lean_dec(v___x_1751_);
lean_dec(v_version_1744_);
v___x_1756_ = ((lean_object*)(l_Lean_ModuleUsage_Dec_recordStart___closed__1));
v___x_1757_ = lean_string_append(v___x_1756_, v_what_1743_);
lean_dec_ref(v_what_1743_);
v___x_1758_ = ((lean_object*)(l_Lean_ModuleUsage_Dec_recordStart___closed__2));
v___x_1759_ = lean_string_append(v___x_1757_, v___x_1758_);
v___x_1760_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1760_, 0, v___x_1759_);
return v___x_1760_;
}
else
{
lean_object* v___x_1761_; 
v___x_1761_ = l_Lean_ModuleUsage_Dec_uvar(v_a_1745_, v___x_1751_);
if (lean_obj_tag(v___x_1761_) == 0)
{
lean_object* v_a_1762_; lean_object* v___x_1764_; uint8_t v_isShared_1765_; uint8_t v_isSharedCheck_1769_; 
lean_dec(v_version_1744_);
lean_dec_ref(v_what_1743_);
v_a_1762_ = lean_ctor_get(v___x_1761_, 0);
v_isSharedCheck_1769_ = !lean_is_exclusive(v___x_1761_);
if (v_isSharedCheck_1769_ == 0)
{
v___x_1764_ = v___x_1761_;
v_isShared_1765_ = v_isSharedCheck_1769_;
goto v_resetjp_1763_;
}
else
{
lean_inc(v_a_1762_);
lean_dec(v___x_1761_);
v___x_1764_ = lean_box(0);
v_isShared_1765_ = v_isSharedCheck_1769_;
goto v_resetjp_1763_;
}
v_resetjp_1763_:
{
lean_object* v___x_1767_; 
if (v_isShared_1765_ == 0)
{
v___x_1767_ = v___x_1764_;
goto v_reusejp_1766_;
}
else
{
lean_object* v_reuseFailAlloc_1768_; 
v_reuseFailAlloc_1768_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1768_, 0, v_a_1762_);
v___x_1767_ = v_reuseFailAlloc_1768_;
goto v_reusejp_1766_;
}
v_reusejp_1766_:
{
return v___x_1767_;
}
}
}
else
{
lean_object* v_a_1770_; lean_object* v___x_1772_; uint8_t v_isShared_1773_; uint8_t v_isSharedCheck_1799_; 
v_a_1770_ = lean_ctor_get(v___x_1761_, 0);
v_isSharedCheck_1799_ = !lean_is_exclusive(v___x_1761_);
if (v_isSharedCheck_1799_ == 0)
{
v___x_1772_ = v___x_1761_;
v_isShared_1773_ = v_isSharedCheck_1799_;
goto v_resetjp_1771_;
}
else
{
lean_inc(v_a_1770_);
lean_dec(v___x_1761_);
v___x_1772_ = lean_box(0);
v_isShared_1773_ = v_isSharedCheck_1799_;
goto v_resetjp_1771_;
}
v_resetjp_1771_:
{
lean_object* v_fst_1774_; lean_object* v_snd_1775_; lean_object* v___x_1777_; uint8_t v_isShared_1778_; uint8_t v_isSharedCheck_1798_; 
v_fst_1774_ = lean_ctor_get(v_a_1770_, 0);
v_snd_1775_ = lean_ctor_get(v_a_1770_, 1);
v_isSharedCheck_1798_ = !lean_is_exclusive(v_a_1770_);
if (v_isSharedCheck_1798_ == 0)
{
v___x_1777_ = v_a_1770_;
v_isShared_1778_ = v_isSharedCheck_1798_;
goto v_resetjp_1776_;
}
else
{
lean_inc(v_snd_1775_);
lean_inc(v_fst_1774_);
lean_dec(v_a_1770_);
v___x_1777_ = lean_box(0);
v_isShared_1778_ = v_isSharedCheck_1798_;
goto v_resetjp_1776_;
}
v_resetjp_1776_:
{
uint8_t v___x_1779_; 
v___x_1779_ = lean_nat_dec_eq(v_fst_1774_, v_version_1744_);
if (v___x_1779_ == 0)
{
lean_object* v___x_1780_; lean_object* v___x_1781_; lean_object* v___x_1782_; lean_object* v___x_1783_; lean_object* v___x_1784_; lean_object* v___x_1785_; lean_object* v___x_1786_; lean_object* v___x_1787_; lean_object* v___x_1789_; 
lean_del_object(v___x_1777_);
lean_dec(v_snd_1775_);
v___x_1780_ = ((lean_object*)(l_Lean_ModuleUsage_Dec_recordStart___closed__3));
v___x_1781_ = lean_string_append(v_what_1743_, v___x_1780_);
v___x_1782_ = l_Nat_reprFast(v_fst_1774_);
v___x_1783_ = lean_string_append(v___x_1781_, v___x_1782_);
lean_dec_ref(v___x_1782_);
v___x_1784_ = ((lean_object*)(l_Lean_ModuleUsage_Dec_recordStart___closed__4));
v___x_1785_ = lean_string_append(v___x_1783_, v___x_1784_);
v___x_1786_ = l_Nat_reprFast(v_version_1744_);
v___x_1787_ = lean_string_append(v___x_1785_, v___x_1786_);
lean_dec_ref(v___x_1786_);
if (v_isShared_1773_ == 0)
{
lean_ctor_set_tag(v___x_1772_, 0);
lean_ctor_set(v___x_1772_, 0, v___x_1787_);
v___x_1789_ = v___x_1772_;
goto v_reusejp_1788_;
}
else
{
lean_object* v_reuseFailAlloc_1790_; 
v_reuseFailAlloc_1790_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1790_, 0, v___x_1787_);
v___x_1789_ = v_reuseFailAlloc_1790_;
goto v_reusejp_1788_;
}
v_reusejp_1788_:
{
return v___x_1789_;
}
}
else
{
lean_object* v___x_1791_; lean_object* v___x_1793_; 
lean_dec(v_fst_1774_);
lean_dec(v_version_1744_);
lean_dec_ref(v_what_1743_);
v___x_1791_ = lean_box(0);
if (v_isShared_1778_ == 0)
{
lean_ctor_set(v___x_1777_, 0, v___x_1791_);
v___x_1793_ = v___x_1777_;
goto v_reusejp_1792_;
}
else
{
lean_object* v_reuseFailAlloc_1797_; 
v_reuseFailAlloc_1797_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1797_, 0, v___x_1791_);
lean_ctor_set(v_reuseFailAlloc_1797_, 1, v_snd_1775_);
v___x_1793_ = v_reuseFailAlloc_1797_;
goto v_reusejp_1792_;
}
v_reusejp_1792_:
{
lean_object* v___x_1795_; 
if (v_isShared_1773_ == 0)
{
lean_ctor_set(v___x_1772_, 0, v___x_1793_);
v___x_1795_ = v___x_1772_;
goto v_reusejp_1794_;
}
else
{
lean_object* v_reuseFailAlloc_1796_; 
v_reuseFailAlloc_1796_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1796_, 0, v___x_1793_);
v___x_1795_ = v_reuseFailAlloc_1796_;
goto v_reusejp_1794_;
}
v_reusejp_1794_:
{
return v___x_1795_;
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
lean_object* v___x_1800_; lean_object* v___x_1801_; lean_object* v___x_1802_; lean_object* v___x_1803_; lean_object* v___x_1804_; lean_object* v___x_1805_; 
lean_dec(v_a_1746_);
lean_dec(v_version_1744_);
lean_dec_ref(v_what_1743_);
v___x_1800_ = ((lean_object*)(l_Lean_ModuleUsage_Dec_recordStart___closed__5));
v___x_1801_ = l_Nat_reprFast(v___x_1748_);
v___x_1802_ = lean_string_append(v___x_1800_, v___x_1801_);
lean_dec_ref(v___x_1801_);
v___x_1803_ = ((lean_object*)(l_Lean_ModuleUsage_Dec_recordStart___closed__6));
v___x_1804_ = lean_string_append(v___x_1802_, v___x_1803_);
v___x_1805_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1805_, 0, v___x_1804_);
return v___x_1805_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_recordStart___boxed(lean_object* v_magic_1806_, lean_object* v_what_1807_, lean_object* v_version_1808_, lean_object* v_a_1809_, lean_object* v_a_1810_){
_start:
{
lean_object* v_res_1811_; 
v_res_1811_ = l_Lean_ModuleUsage_Dec_recordStart(v_magic_1806_, v_what_1807_, v_version_1808_, v_a_1809_, v_a_1810_);
lean_dec_ref(v_a_1809_);
lean_dec_ref(v_magic_1806_);
return v_res_1811_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_increasingIds_spec__0___redArg(lean_object* v_count_1816_, lean_object* v_what_1817_, lean_object* v_range_1818_, lean_object* v_b_1819_, lean_object* v_i_1820_, lean_object* v___y_1821_, lean_object* v___y_1822_){
_start:
{
lean_object* v_stop_1823_; lean_object* v_step_1824_; uint8_t v___x_1825_; 
v_stop_1823_ = lean_ctor_get(v_range_1818_, 1);
v_step_1824_ = lean_ctor_get(v_range_1818_, 2);
v___x_1825_ = lean_nat_dec_lt(v_i_1820_, v_stop_1823_);
if (v___x_1825_ == 0)
{
lean_object* v___x_1826_; lean_object* v___x_1827_; 
lean_dec(v_i_1820_);
lean_dec_ref(v_what_1817_);
lean_dec(v_count_1816_);
v___x_1826_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1826_, 0, v_b_1819_);
lean_ctor_set(v___x_1826_, 1, v___y_1822_);
v___x_1827_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1827_, 0, v___x_1826_);
return v___x_1827_;
}
else
{
lean_object* v___x_1828_; 
v___x_1828_ = l_Lean_ModuleUsage_Dec_uvar(v___y_1821_, v___y_1822_);
if (lean_obj_tag(v___x_1828_) == 0)
{
lean_object* v_a_1829_; lean_object* v___x_1831_; uint8_t v_isShared_1832_; uint8_t v_isSharedCheck_1836_; 
lean_dec(v_i_1820_);
lean_dec_ref(v_b_1819_);
lean_dec_ref(v_what_1817_);
lean_dec(v_count_1816_);
v_a_1829_ = lean_ctor_get(v___x_1828_, 0);
v_isSharedCheck_1836_ = !lean_is_exclusive(v___x_1828_);
if (v_isSharedCheck_1836_ == 0)
{
v___x_1831_ = v___x_1828_;
v_isShared_1832_ = v_isSharedCheck_1836_;
goto v_resetjp_1830_;
}
else
{
lean_inc(v_a_1829_);
lean_dec(v___x_1828_);
v___x_1831_ = lean_box(0);
v_isShared_1832_ = v_isSharedCheck_1836_;
goto v_resetjp_1830_;
}
v_resetjp_1830_:
{
lean_object* v___x_1834_; 
if (v_isShared_1832_ == 0)
{
v___x_1834_ = v___x_1831_;
goto v_reusejp_1833_;
}
else
{
lean_object* v_reuseFailAlloc_1835_; 
v_reuseFailAlloc_1835_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1835_, 0, v_a_1829_);
v___x_1834_ = v_reuseFailAlloc_1835_;
goto v_reusejp_1833_;
}
v_reusejp_1833_:
{
return v___x_1834_;
}
}
}
else
{
lean_object* v_a_1837_; lean_object* v___x_1839_; uint8_t v_isShared_1840_; uint8_t v_isSharedCheck_1873_; 
v_a_1837_ = lean_ctor_get(v___x_1828_, 0);
v_isSharedCheck_1873_ = !lean_is_exclusive(v___x_1828_);
if (v_isSharedCheck_1873_ == 0)
{
v___x_1839_ = v___x_1828_;
v_isShared_1840_ = v_isSharedCheck_1873_;
goto v_resetjp_1838_;
}
else
{
lean_inc(v_a_1837_);
lean_dec(v___x_1828_);
v___x_1839_ = lean_box(0);
v_isShared_1840_ = v_isSharedCheck_1873_;
goto v_resetjp_1838_;
}
v_resetjp_1838_:
{
lean_object* v_fst_1841_; lean_object* v_snd_1842_; lean_object* v___y_1844_; uint8_t v___x_1848_; 
v_fst_1841_ = lean_ctor_get(v_a_1837_, 0);
lean_inc(v_fst_1841_);
v_snd_1842_ = lean_ctor_get(v_a_1837_, 1);
lean_inc(v_snd_1842_);
lean_dec(v_a_1837_);
v___x_1848_ = lean_nat_dec_lt(v_fst_1841_, v_count_1816_);
if (v___x_1848_ == 0)
{
lean_object* v___x_1849_; lean_object* v___x_1850_; lean_object* v___x_1851_; lean_object* v___x_1852_; lean_object* v___x_1853_; lean_object* v___x_1854_; lean_object* v___x_1855_; lean_object* v___x_1856_; lean_object* v___x_1857_; lean_object* v___x_1858_; lean_object* v___x_1860_; 
lean_dec(v_snd_1842_);
lean_dec(v_i_1820_);
lean_dec_ref(v_b_1819_);
v___x_1849_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_increasingIds_spec__0___redArg___closed__0));
v___x_1850_ = lean_string_append(v_what_1817_, v___x_1849_);
v___x_1851_ = l_Nat_reprFast(v_fst_1841_);
v___x_1852_ = lean_string_append(v___x_1850_, v___x_1851_);
lean_dec_ref(v___x_1851_);
v___x_1853_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_increasingIds_spec__0___redArg___closed__1));
v___x_1854_ = lean_string_append(v___x_1852_, v___x_1853_);
v___x_1855_ = l_Nat_reprFast(v_count_1816_);
v___x_1856_ = lean_string_append(v___x_1854_, v___x_1855_);
lean_dec_ref(v___x_1855_);
v___x_1857_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_increasingIds_spec__0___redArg___closed__2));
v___x_1858_ = lean_string_append(v___x_1856_, v___x_1857_);
if (v_isShared_1840_ == 0)
{
lean_ctor_set_tag(v___x_1839_, 0);
lean_ctor_set(v___x_1839_, 0, v___x_1858_);
v___x_1860_ = v___x_1839_;
goto v_reusejp_1859_;
}
else
{
lean_object* v_reuseFailAlloc_1861_; 
v_reuseFailAlloc_1861_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1861_, 0, v___x_1858_);
v___x_1860_ = v_reuseFailAlloc_1861_;
goto v_reusejp_1859_;
}
v_reusejp_1859_:
{
return v___x_1860_;
}
}
else
{
lean_object* v___x_1862_; lean_object* v___x_1863_; lean_object* v___x_1864_; uint8_t v___x_1865_; 
v___x_1862_ = lean_array_get_size(v_b_1819_);
v___x_1863_ = lean_unsigned_to_nat(1u);
v___x_1864_ = lean_nat_sub(v___x_1862_, v___x_1863_);
v___x_1865_ = lean_nat_dec_lt(v___x_1864_, v___x_1862_);
if (v___x_1865_ == 0)
{
lean_dec(v___x_1864_);
lean_del_object(v___x_1839_);
v___y_1844_ = v_snd_1842_;
goto v___jp_1843_;
}
else
{
lean_object* v___x_1866_; uint8_t v___x_1867_; 
v___x_1866_ = lean_array_fget_borrowed(v_b_1819_, v___x_1864_);
lean_dec(v___x_1864_);
v___x_1867_ = lean_nat_dec_lt(v___x_1866_, v_fst_1841_);
if (v___x_1867_ == 0)
{
lean_object* v___x_1868_; lean_object* v___x_1869_; lean_object* v___x_1871_; 
lean_dec(v_snd_1842_);
lean_dec(v_fst_1841_);
lean_dec(v_i_1820_);
lean_dec_ref(v_b_1819_);
lean_dec(v_count_1816_);
v___x_1868_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_increasingIds_spec__0___redArg___closed__3));
v___x_1869_ = lean_string_append(v_what_1817_, v___x_1868_);
if (v_isShared_1840_ == 0)
{
lean_ctor_set_tag(v___x_1839_, 0);
lean_ctor_set(v___x_1839_, 0, v___x_1869_);
v___x_1871_ = v___x_1839_;
goto v_reusejp_1870_;
}
else
{
lean_object* v_reuseFailAlloc_1872_; 
v_reuseFailAlloc_1872_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1872_, 0, v___x_1869_);
v___x_1871_ = v_reuseFailAlloc_1872_;
goto v_reusejp_1870_;
}
v_reusejp_1870_:
{
return v___x_1871_;
}
}
else
{
lean_del_object(v___x_1839_);
v___y_1844_ = v_snd_1842_;
goto v___jp_1843_;
}
}
}
v___jp_1843_:
{
lean_object* v___x_1845_; lean_object* v___x_1846_; 
v___x_1845_ = lean_array_push(v_b_1819_, v_fst_1841_);
v___x_1846_ = lean_nat_add(v_i_1820_, v_step_1824_);
lean_dec(v_i_1820_);
v_b_1819_ = v___x_1845_;
v_i_1820_ = v___x_1846_;
v___y_1822_ = v___y_1844_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_increasingIds_spec__0___redArg___boxed(lean_object* v_count_1874_, lean_object* v_what_1875_, lean_object* v_range_1876_, lean_object* v_b_1877_, lean_object* v_i_1878_, lean_object* v___y_1879_, lean_object* v___y_1880_){
_start:
{
lean_object* v_res_1881_; 
v_res_1881_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_increasingIds_spec__0___redArg(v_count_1874_, v_what_1875_, v_range_1876_, v_b_1877_, v_i_1878_, v___y_1879_, v___y_1880_);
lean_dec_ref(v___y_1879_);
lean_dec_ref(v_range_1876_);
return v_res_1881_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_increasingIds(lean_object* v_count_1882_, lean_object* v_what_1883_, lean_object* v_a_1884_, lean_object* v_a_1885_){
_start:
{
lean_object* v___x_1886_; 
v___x_1886_ = l_Lean_ModuleUsage_Dec_uvar(v_a_1884_, v_a_1885_);
if (lean_obj_tag(v___x_1886_) == 0)
{
lean_object* v_a_1887_; lean_object* v___x_1889_; uint8_t v_isShared_1890_; uint8_t v_isSharedCheck_1894_; 
lean_dec_ref(v_what_1883_);
lean_dec(v_count_1882_);
v_a_1887_ = lean_ctor_get(v___x_1886_, 0);
v_isSharedCheck_1894_ = !lean_is_exclusive(v___x_1886_);
if (v_isSharedCheck_1894_ == 0)
{
v___x_1889_ = v___x_1886_;
v_isShared_1890_ = v_isSharedCheck_1894_;
goto v_resetjp_1888_;
}
else
{
lean_inc(v_a_1887_);
lean_dec(v___x_1886_);
v___x_1889_ = lean_box(0);
v_isShared_1890_ = v_isSharedCheck_1894_;
goto v_resetjp_1888_;
}
v_resetjp_1888_:
{
lean_object* v___x_1892_; 
if (v_isShared_1890_ == 0)
{
v___x_1892_ = v___x_1889_;
goto v_reusejp_1891_;
}
else
{
lean_object* v_reuseFailAlloc_1893_; 
v_reuseFailAlloc_1893_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1893_, 0, v_a_1887_);
v___x_1892_ = v_reuseFailAlloc_1893_;
goto v_reusejp_1891_;
}
v_reusejp_1891_:
{
return v___x_1892_;
}
}
}
else
{
lean_object* v_a_1895_; lean_object* v_fst_1896_; lean_object* v_snd_1897_; lean_object* v___x_1898_; lean_object* v___x_1899_; lean_object* v___x_1900_; lean_object* v___x_1901_; lean_object* v___x_1902_; 
v_a_1895_ = lean_ctor_get(v___x_1886_, 0);
lean_inc(v_a_1895_);
lean_dec_ref_known(v___x_1886_, 1);
v_fst_1896_ = lean_ctor_get(v_a_1895_, 0);
lean_inc(v_fst_1896_);
v_snd_1897_ = lean_ctor_get(v_a_1895_, 1);
lean_inc(v_snd_1897_);
lean_dec(v_a_1895_);
v___x_1898_ = lean_unsigned_to_nat(0u);
v___x_1899_ = ((lean_object*)(l_Lean_ModuleUsage_instInhabitedCommandInfo_default___closed__0));
v___x_1900_ = lean_unsigned_to_nat(1u);
v___x_1901_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1901_, 0, v___x_1898_);
lean_ctor_set(v___x_1901_, 1, v_fst_1896_);
lean_ctor_set(v___x_1901_, 2, v___x_1900_);
v___x_1902_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_increasingIds_spec__0___redArg(v_count_1882_, v_what_1883_, v___x_1901_, v___x_1899_, v___x_1898_, v_a_1884_, v_snd_1897_);
lean_dec_ref_known(v___x_1901_, 3);
return v___x_1902_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_increasingIds___boxed(lean_object* v_count_1903_, lean_object* v_what_1904_, lean_object* v_a_1905_, lean_object* v_a_1906_){
_start:
{
lean_object* v_res_1907_; 
v_res_1907_ = l_Lean_ModuleUsage_Dec_increasingIds(v_count_1903_, v_what_1904_, v_a_1905_, v_a_1906_);
lean_dec_ref(v_a_1905_);
return v_res_1907_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_increasingIds_spec__0(lean_object* v_count_1908_, lean_object* v_what_1909_, lean_object* v_range_1910_, lean_object* v_b_1911_, lean_object* v_i_1912_, lean_object* v_hs_1913_, lean_object* v_hl_1914_, lean_object* v___y_1915_, lean_object* v___y_1916_){
_start:
{
lean_object* v___x_1917_; 
v___x_1917_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_increasingIds_spec__0___redArg(v_count_1908_, v_what_1909_, v_range_1910_, v_b_1911_, v_i_1912_, v___y_1915_, v___y_1916_);
return v___x_1917_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_increasingIds_spec__0___boxed(lean_object* v_count_1918_, lean_object* v_what_1919_, lean_object* v_range_1920_, lean_object* v_b_1921_, lean_object* v_i_1922_, lean_object* v_hs_1923_, lean_object* v_hl_1924_, lean_object* v___y_1925_, lean_object* v___y_1926_){
_start:
{
lean_object* v_res_1927_; 
v_res_1927_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_increasingIds_spec__0(v_count_1918_, v_what_1919_, v_range_1920_, v_b_1921_, v_i_1922_, v_hs_1923_, v_hl_1924_, v___y_1925_, v___y_1926_);
lean_dec_ref(v___y_1925_);
lean_dec_ref(v_range_1920_);
return v_res_1927_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM_spec__0___redArg(lean_object* v_range_1931_, lean_object* v_b_1932_, lean_object* v_i_1933_, lean_object* v___y_1934_, lean_object* v___y_1935_){
_start:
{
lean_object* v_stop_1936_; lean_object* v_step_1937_; uint8_t v___x_1938_; 
v_stop_1936_ = lean_ctor_get(v_range_1931_, 1);
v_step_1937_ = lean_ctor_get(v_range_1931_, 2);
v___x_1938_ = lean_nat_dec_lt(v_i_1933_, v_stop_1936_);
if (v___x_1938_ == 0)
{
lean_object* v___x_1939_; lean_object* v___x_1940_; 
lean_dec(v_i_1933_);
v___x_1939_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1939_, 0, v_b_1932_);
lean_ctor_set(v___x_1939_, 1, v___y_1935_);
v___x_1940_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1940_, 0, v___x_1939_);
return v___x_1940_;
}
else
{
lean_object* v___x_1941_; 
v___x_1941_ = l_Lean_ModuleUsage_Dec_name(v___y_1934_, v___y_1935_);
lean_dec(v___y_1935_);
if (lean_obj_tag(v___x_1941_) == 0)
{
lean_object* v_a_1942_; lean_object* v___x_1944_; uint8_t v_isShared_1945_; uint8_t v_isSharedCheck_1949_; 
lean_dec(v_i_1933_);
lean_dec_ref(v_b_1932_);
v_a_1942_ = lean_ctor_get(v___x_1941_, 0);
v_isSharedCheck_1949_ = !lean_is_exclusive(v___x_1941_);
if (v_isSharedCheck_1949_ == 0)
{
v___x_1944_ = v___x_1941_;
v_isShared_1945_ = v_isSharedCheck_1949_;
goto v_resetjp_1943_;
}
else
{
lean_inc(v_a_1942_);
lean_dec(v___x_1941_);
v___x_1944_ = lean_box(0);
v_isShared_1945_ = v_isSharedCheck_1949_;
goto v_resetjp_1943_;
}
v_resetjp_1943_:
{
lean_object* v___x_1947_; 
if (v_isShared_1945_ == 0)
{
v___x_1947_ = v___x_1944_;
goto v_reusejp_1946_;
}
else
{
lean_object* v_reuseFailAlloc_1948_; 
v_reuseFailAlloc_1948_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1948_, 0, v_a_1942_);
v___x_1947_ = v_reuseFailAlloc_1948_;
goto v_reusejp_1946_;
}
v_reusejp_1946_:
{
return v___x_1947_;
}
}
}
else
{
lean_object* v_a_1950_; lean_object* v_fst_1951_; lean_object* v_snd_1952_; lean_object* v___x_1957_; lean_object* v___x_1958_; lean_object* v___x_1959_; uint8_t v___x_1960_; 
v_a_1950_ = lean_ctor_get(v___x_1941_, 0);
lean_inc(v_a_1950_);
lean_dec_ref_known(v___x_1941_, 1);
v_fst_1951_ = lean_ctor_get(v_a_1950_, 0);
lean_inc(v_fst_1951_);
v_snd_1952_ = lean_ctor_get(v_a_1950_, 1);
lean_inc(v_snd_1952_);
lean_dec(v_a_1950_);
v___x_1957_ = lean_array_get_size(v_b_1932_);
v___x_1958_ = lean_unsigned_to_nat(1u);
v___x_1959_ = lean_nat_sub(v___x_1957_, v___x_1958_);
v___x_1960_ = lean_nat_dec_lt(v___x_1959_, v___x_1957_);
if (v___x_1960_ == 0)
{
lean_dec(v___x_1959_);
goto v___jp_1953_;
}
else
{
lean_object* v___x_1961_; uint8_t v___x_1962_; 
v___x_1961_ = lean_array_fget_borrowed(v_b_1932_, v___x_1959_);
lean_dec(v___x_1959_);
v___x_1962_ = l_Lean_Name_quickLt(v___x_1961_, v_fst_1951_);
if (v___x_1962_ == 0)
{
lean_object* v___x_1963_; 
lean_dec(v_snd_1952_);
lean_dec(v_fst_1951_);
lean_dec(v_i_1933_);
lean_dec_ref(v_b_1932_);
v___x_1963_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM_spec__0___redArg___closed__1));
return v___x_1963_;
}
else
{
goto v___jp_1953_;
}
}
v___jp_1953_:
{
lean_object* v___x_1954_; lean_object* v___x_1955_; 
v___x_1954_ = lean_array_push(v_b_1932_, v_fst_1951_);
v___x_1955_ = lean_nat_add(v_i_1933_, v_step_1937_);
lean_dec(v_i_1933_);
v_b_1932_ = v___x_1954_;
v_i_1933_ = v___x_1955_;
v___y_1935_ = v_snd_1952_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM_spec__0___redArg___boxed(lean_object* v_range_1964_, lean_object* v_b_1965_, lean_object* v_i_1966_, lean_object* v___y_1967_, lean_object* v___y_1968_){
_start:
{
lean_object* v_res_1969_; 
v_res_1969_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM_spec__0___redArg(v_range_1964_, v_b_1965_, v_i_1966_, v___y_1967_, v___y_1968_);
lean_dec_ref(v___y_1967_);
lean_dec_ref(v_range_1964_);
return v_res_1969_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM(lean_object* v_a_1981_, lean_object* v_a_1982_){
_start:
{
lean_object* v___x_1983_; lean_object* v___x_1984_; lean_object* v___x_1985_; lean_object* v___x_1986_; 
v___x_1983_ = l_Lean_ModuleUsage_Trace_magic;
v___x_1984_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM___closed__0));
v___x_1985_ = lean_unsigned_to_nat(4u);
v___x_1986_ = l_Lean_ModuleUsage_Dec_recordStart(v___x_1983_, v___x_1984_, v___x_1985_, v_a_1981_, v_a_1982_);
if (lean_obj_tag(v___x_1986_) == 0)
{
lean_object* v_a_1987_; lean_object* v___x_1989_; uint8_t v_isShared_1990_; uint8_t v_isSharedCheck_1994_; 
v_a_1987_ = lean_ctor_get(v___x_1986_, 0);
v_isSharedCheck_1994_ = !lean_is_exclusive(v___x_1986_);
if (v_isSharedCheck_1994_ == 0)
{
v___x_1989_ = v___x_1986_;
v_isShared_1990_ = v_isSharedCheck_1994_;
goto v_resetjp_1988_;
}
else
{
lean_inc(v_a_1987_);
lean_dec(v___x_1986_);
v___x_1989_ = lean_box(0);
v_isShared_1990_ = v_isSharedCheck_1994_;
goto v_resetjp_1988_;
}
v_resetjp_1988_:
{
lean_object* v___x_1992_; 
if (v_isShared_1990_ == 0)
{
v___x_1992_ = v___x_1989_;
goto v_reusejp_1991_;
}
else
{
lean_object* v_reuseFailAlloc_1993_; 
v_reuseFailAlloc_1993_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1993_, 0, v_a_1987_);
v___x_1992_ = v_reuseFailAlloc_1993_;
goto v_reusejp_1991_;
}
v_reusejp_1991_:
{
return v___x_1992_;
}
}
}
else
{
lean_object* v_a_1995_; lean_object* v_snd_1996_; lean_object* v___x_1997_; 
v_a_1995_ = lean_ctor_get(v___x_1986_, 0);
lean_inc(v_a_1995_);
lean_dec_ref_known(v___x_1986_, 1);
v_snd_1996_ = lean_ctor_get(v_a_1995_, 1);
lean_inc(v_snd_1996_);
lean_dec(v_a_1995_);
v___x_1997_ = l_Lean_ModuleUsage_Dec_uvar(v_a_1981_, v_snd_1996_);
if (lean_obj_tag(v___x_1997_) == 0)
{
lean_object* v_a_1998_; lean_object* v___x_2000_; uint8_t v_isShared_2001_; uint8_t v_isSharedCheck_2005_; 
v_a_1998_ = lean_ctor_get(v___x_1997_, 0);
v_isSharedCheck_2005_ = !lean_is_exclusive(v___x_1997_);
if (v_isSharedCheck_2005_ == 0)
{
v___x_2000_ = v___x_1997_;
v_isShared_2001_ = v_isSharedCheck_2005_;
goto v_resetjp_1999_;
}
else
{
lean_inc(v_a_1998_);
lean_dec(v___x_1997_);
v___x_2000_ = lean_box(0);
v_isShared_2001_ = v_isSharedCheck_2005_;
goto v_resetjp_1999_;
}
v_resetjp_1999_:
{
lean_object* v___x_2003_; 
if (v_isShared_2001_ == 0)
{
v___x_2003_ = v___x_2000_;
goto v_reusejp_2002_;
}
else
{
lean_object* v_reuseFailAlloc_2004_; 
v_reuseFailAlloc_2004_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2004_, 0, v_a_1998_);
v___x_2003_ = v_reuseFailAlloc_2004_;
goto v_reusejp_2002_;
}
v_reusejp_2002_:
{
return v___x_2003_;
}
}
}
else
{
lean_object* v_a_2006_; lean_object* v_fst_2007_; lean_object* v_snd_2008_; lean_object* v___x_2009_; lean_object* v___x_2010_; lean_object* v___x_2011_; uint8_t v___x_2012_; 
v_a_2006_ = lean_ctor_get(v___x_1997_, 0);
lean_inc(v_a_2006_);
lean_dec_ref_known(v___x_1997_, 1);
v_fst_2007_ = lean_ctor_get(v_a_2006_, 0);
lean_inc(v_fst_2007_);
v_snd_2008_ = lean_ctor_get(v_a_2006_, 1);
lean_inc(v_snd_2008_);
lean_dec(v_a_2006_);
v___x_2009_ = lean_unsigned_to_nat(32u);
v___x_2010_ = lean_nat_add(v_snd_2008_, v___x_2009_);
v___x_2011_ = lean_byte_array_size(v_a_1981_);
v___x_2012_ = lean_nat_dec_le(v___x_2010_, v___x_2011_);
if (v___x_2012_ == 0)
{
lean_object* v___x_2013_; 
lean_dec(v___x_2010_);
lean_dec(v_snd_2008_);
lean_dec(v_fst_2007_);
v___x_2013_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM___closed__1));
return v___x_2013_;
}
else
{
lean_object* v___x_2014_; 
v___x_2014_ = l_Lean_ModuleUsage_Dec_name(v_a_1981_, v___x_2010_);
if (lean_obj_tag(v___x_2014_) == 0)
{
lean_object* v_a_2015_; lean_object* v___x_2017_; uint8_t v_isShared_2018_; uint8_t v_isSharedCheck_2022_; 
lean_dec(v___x_2010_);
lean_dec(v_snd_2008_);
lean_dec(v_fst_2007_);
v_a_2015_ = lean_ctor_get(v___x_2014_, 0);
v_isSharedCheck_2022_ = !lean_is_exclusive(v___x_2014_);
if (v_isSharedCheck_2022_ == 0)
{
v___x_2017_ = v___x_2014_;
v_isShared_2018_ = v_isSharedCheck_2022_;
goto v_resetjp_2016_;
}
else
{
lean_inc(v_a_2015_);
lean_dec(v___x_2014_);
v___x_2017_ = lean_box(0);
v_isShared_2018_ = v_isSharedCheck_2022_;
goto v_resetjp_2016_;
}
v_resetjp_2016_:
{
lean_object* v___x_2020_; 
if (v_isShared_2018_ == 0)
{
v___x_2020_ = v___x_2017_;
goto v_reusejp_2019_;
}
else
{
lean_object* v_reuseFailAlloc_2021_; 
v_reuseFailAlloc_2021_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2021_, 0, v_a_2015_);
v___x_2020_ = v_reuseFailAlloc_2021_;
goto v_reusejp_2019_;
}
v_reusejp_2019_:
{
return v___x_2020_;
}
}
}
else
{
lean_object* v_a_2023_; lean_object* v_fst_2024_; lean_object* v_snd_2025_; lean_object* v___x_2026_; lean_object* v___x_2027_; 
v_a_2023_ = lean_ctor_get(v___x_2014_, 0);
lean_inc(v_a_2023_);
lean_dec_ref_known(v___x_2014_, 1);
v_fst_2024_ = lean_ctor_get(v_a_2023_, 0);
lean_inc(v_fst_2024_);
v_snd_2025_ = lean_ctor_get(v_a_2023_, 1);
lean_inc(v_snd_2025_);
lean_dec(v_a_2023_);
v___x_2026_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM___closed__2));
v___x_2027_ = l_Lean_ModuleUsage_Dec_bytesOf(v___x_2009_, v___x_2026_, v_a_1981_, v_snd_2025_);
if (lean_obj_tag(v___x_2027_) == 0)
{
lean_object* v_a_2028_; lean_object* v___x_2030_; uint8_t v_isShared_2031_; uint8_t v_isSharedCheck_2035_; 
lean_dec(v_fst_2024_);
lean_dec(v___x_2010_);
lean_dec(v_snd_2008_);
lean_dec(v_fst_2007_);
v_a_2028_ = lean_ctor_get(v___x_2027_, 0);
v_isSharedCheck_2035_ = !lean_is_exclusive(v___x_2027_);
if (v_isSharedCheck_2035_ == 0)
{
v___x_2030_ = v___x_2027_;
v_isShared_2031_ = v_isSharedCheck_2035_;
goto v_resetjp_2029_;
}
else
{
lean_inc(v_a_2028_);
lean_dec(v___x_2027_);
v___x_2030_ = lean_box(0);
v_isShared_2031_ = v_isSharedCheck_2035_;
goto v_resetjp_2029_;
}
v_resetjp_2029_:
{
lean_object* v___x_2033_; 
if (v_isShared_2031_ == 0)
{
v___x_2033_ = v___x_2030_;
goto v_reusejp_2032_;
}
else
{
lean_object* v_reuseFailAlloc_2034_; 
v_reuseFailAlloc_2034_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2034_, 0, v_a_2028_);
v___x_2033_ = v_reuseFailAlloc_2034_;
goto v_reusejp_2032_;
}
v_reusejp_2032_:
{
return v___x_2033_;
}
}
}
else
{
lean_object* v_a_2036_; lean_object* v_fst_2037_; lean_object* v_snd_2038_; lean_object* v___x_2040_; uint8_t v_isShared_2041_; uint8_t v_isSharedCheck_2205_; 
v_a_2036_ = lean_ctor_get(v___x_2027_, 0);
lean_inc(v_a_2036_);
lean_dec_ref_known(v___x_2027_, 1);
v_fst_2037_ = lean_ctor_get(v_a_2036_, 0);
v_snd_2038_ = lean_ctor_get(v_a_2036_, 1);
v_isSharedCheck_2205_ = !lean_is_exclusive(v_a_2036_);
if (v_isSharedCheck_2205_ == 0)
{
v___x_2040_ = v_a_2036_;
v_isShared_2041_ = v_isSharedCheck_2205_;
goto v_resetjp_2039_;
}
else
{
lean_inc(v_snd_2038_);
lean_inc(v_fst_2037_);
lean_dec(v_a_2036_);
v___x_2040_ = lean_box(0);
v_isShared_2041_ = v_isSharedCheck_2205_;
goto v_resetjp_2039_;
}
v_resetjp_2039_:
{
lean_object* v___x_2042_; 
v___x_2042_ = l_Lean_ModuleUsage_Dec_str(v_a_1981_, v_snd_2038_);
lean_dec(v_snd_2038_);
if (lean_obj_tag(v___x_2042_) == 0)
{
lean_object* v_a_2043_; lean_object* v___x_2045_; uint8_t v_isShared_2046_; uint8_t v_isSharedCheck_2050_; 
lean_del_object(v___x_2040_);
lean_dec(v_fst_2037_);
lean_dec(v_fst_2024_);
lean_dec(v___x_2010_);
lean_dec(v_snd_2008_);
lean_dec(v_fst_2007_);
v_a_2043_ = lean_ctor_get(v___x_2042_, 0);
v_isSharedCheck_2050_ = !lean_is_exclusive(v___x_2042_);
if (v_isSharedCheck_2050_ == 0)
{
v___x_2045_ = v___x_2042_;
v_isShared_2046_ = v_isSharedCheck_2050_;
goto v_resetjp_2044_;
}
else
{
lean_inc(v_a_2043_);
lean_dec(v___x_2042_);
v___x_2045_ = lean_box(0);
v_isShared_2046_ = v_isSharedCheck_2050_;
goto v_resetjp_2044_;
}
v_resetjp_2044_:
{
lean_object* v___x_2048_; 
if (v_isShared_2046_ == 0)
{
v___x_2048_ = v___x_2045_;
goto v_reusejp_2047_;
}
else
{
lean_object* v_reuseFailAlloc_2049_; 
v_reuseFailAlloc_2049_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2049_, 0, v_a_2043_);
v___x_2048_ = v_reuseFailAlloc_2049_;
goto v_reusejp_2047_;
}
v_reusejp_2047_:
{
return v___x_2048_;
}
}
}
else
{
lean_object* v_a_2051_; lean_object* v___x_2053_; uint8_t v_isShared_2054_; uint8_t v_isSharedCheck_2204_; 
v_a_2051_ = lean_ctor_get(v___x_2042_, 0);
v_isSharedCheck_2204_ = !lean_is_exclusive(v___x_2042_);
if (v_isSharedCheck_2204_ == 0)
{
v___x_2053_ = v___x_2042_;
v_isShared_2054_ = v_isSharedCheck_2204_;
goto v_resetjp_2052_;
}
else
{
lean_inc(v_a_2051_);
lean_dec(v___x_2042_);
v___x_2053_ = lean_box(0);
v_isShared_2054_ = v_isSharedCheck_2204_;
goto v_resetjp_2052_;
}
v_resetjp_2052_:
{
lean_object* v_fst_2055_; lean_object* v_snd_2056_; lean_object* v___x_2058_; uint8_t v_isShared_2059_; uint8_t v_isSharedCheck_2203_; 
v_fst_2055_ = lean_ctor_get(v_a_2051_, 0);
v_snd_2056_ = lean_ctor_get(v_a_2051_, 1);
v_isSharedCheck_2203_ = !lean_is_exclusive(v_a_2051_);
if (v_isSharedCheck_2203_ == 0)
{
v___x_2058_ = v_a_2051_;
v_isShared_2059_ = v_isSharedCheck_2203_;
goto v_resetjp_2057_;
}
else
{
lean_inc(v_snd_2056_);
lean_inc(v_fst_2055_);
lean_dec(v_a_2051_);
v___x_2058_ = lean_box(0);
v_isShared_2059_ = v_isSharedCheck_2203_;
goto v_resetjp_2057_;
}
v_resetjp_2057_:
{
lean_object* v___x_2060_; 
v___x_2060_ = l_Lean_ModuleUsage_Dec_u8(v_a_1981_, v_snd_2056_);
lean_dec(v_snd_2056_);
if (lean_obj_tag(v___x_2060_) == 0)
{
lean_object* v_a_2061_; lean_object* v___x_2063_; uint8_t v_isShared_2064_; uint8_t v_isSharedCheck_2068_; 
lean_del_object(v___x_2058_);
lean_dec(v_fst_2055_);
lean_del_object(v___x_2053_);
lean_del_object(v___x_2040_);
lean_dec(v_fst_2037_);
lean_dec(v_fst_2024_);
lean_dec(v___x_2010_);
lean_dec(v_snd_2008_);
lean_dec(v_fst_2007_);
v_a_2061_ = lean_ctor_get(v___x_2060_, 0);
v_isSharedCheck_2068_ = !lean_is_exclusive(v___x_2060_);
if (v_isSharedCheck_2068_ == 0)
{
v___x_2063_ = v___x_2060_;
v_isShared_2064_ = v_isSharedCheck_2068_;
goto v_resetjp_2062_;
}
else
{
lean_inc(v_a_2061_);
lean_dec(v___x_2060_);
v___x_2063_ = lean_box(0);
v_isShared_2064_ = v_isSharedCheck_2068_;
goto v_resetjp_2062_;
}
v_resetjp_2062_:
{
lean_object* v___x_2066_; 
if (v_isShared_2064_ == 0)
{
v___x_2066_ = v___x_2063_;
goto v_reusejp_2065_;
}
else
{
lean_object* v_reuseFailAlloc_2067_; 
v_reuseFailAlloc_2067_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2067_, 0, v_a_2061_);
v___x_2066_ = v_reuseFailAlloc_2067_;
goto v_reusejp_2065_;
}
v_reusejp_2065_:
{
return v___x_2066_;
}
}
}
else
{
lean_object* v_a_2069_; lean_object* v___x_2071_; uint8_t v_isShared_2072_; uint8_t v_isSharedCheck_2202_; 
v_a_2069_ = lean_ctor_get(v___x_2060_, 0);
v_isSharedCheck_2202_ = !lean_is_exclusive(v___x_2060_);
if (v_isSharedCheck_2202_ == 0)
{
v___x_2071_ = v___x_2060_;
v_isShared_2072_ = v_isSharedCheck_2202_;
goto v_resetjp_2070_;
}
else
{
lean_inc(v_a_2069_);
lean_dec(v___x_2060_);
v___x_2071_ = lean_box(0);
v_isShared_2072_ = v_isSharedCheck_2202_;
goto v_resetjp_2070_;
}
v_resetjp_2070_:
{
lean_object* v_fst_2073_; lean_object* v_snd_2074_; lean_object* v___x_2076_; uint8_t v_isShared_2077_; uint8_t v_isSharedCheck_2201_; 
v_fst_2073_ = lean_ctor_get(v_a_2069_, 0);
v_snd_2074_ = lean_ctor_get(v_a_2069_, 1);
v_isSharedCheck_2201_ = !lean_is_exclusive(v_a_2069_);
if (v_isSharedCheck_2201_ == 0)
{
v___x_2076_ = v_a_2069_;
v_isShared_2077_ = v_isSharedCheck_2201_;
goto v_resetjp_2075_;
}
else
{
lean_inc(v_snd_2074_);
lean_inc(v_fst_2073_);
lean_dec(v_a_2069_);
v___x_2076_ = lean_box(0);
v_isShared_2077_ = v_isSharedCheck_2201_;
goto v_resetjp_2075_;
}
v_resetjp_2075_:
{
lean_object* v___x_2078_; uint8_t v___y_2080_; lean_object* v___y_2081_; lean_object* v___y_2082_; lean_object* v___y_2083_; lean_object* v___y_2098_; uint8_t v_searchFree_2099_; lean_object* v___y_2100_; lean_object* v___y_2101_; lean_object* v_runtimeDigest_2136_; lean_object* v___y_2137_; lean_object* v___y_2138_; uint8_t v___x_2172_; uint8_t v___x_2173_; uint8_t v___x_2174_; 
v___x_2078_ = l_ByteArray_extract(v_a_1981_, v_snd_2008_, v___x_2010_);
lean_dec(v___x_2010_);
v___x_2172_ = 0;
v___x_2173_ = lean_unbox(v_fst_2073_);
v___x_2174_ = lean_uint8_dec_eq(v___x_2173_, v___x_2172_);
if (v___x_2174_ == 0)
{
uint8_t v___x_2175_; uint8_t v___x_2176_; uint8_t v___x_2177_; 
v___x_2175_ = 1;
v___x_2176_ = lean_unbox(v_fst_2073_);
v___x_2177_ = lean_uint8_dec_eq(v___x_2176_, v___x_2175_);
if (v___x_2177_ == 0)
{
lean_object* v___x_2178_; uint8_t v___x_2179_; lean_object* v___x_2180_; lean_object* v___x_2181_; lean_object* v___x_2182_; lean_object* v___x_2184_; 
lean_dec_ref(v___x_2078_);
lean_del_object(v___x_2076_);
lean_dec(v_snd_2074_);
lean_del_object(v___x_2071_);
lean_del_object(v___x_2058_);
lean_dec(v_fst_2055_);
lean_del_object(v___x_2040_);
lean_dec(v_fst_2037_);
lean_dec(v_fst_2024_);
lean_dec(v_fst_2007_);
v___x_2178_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM___closed__7));
v___x_2179_ = lean_unbox(v_fst_2073_);
lean_dec(v_fst_2073_);
v___x_2180_ = lean_uint8_to_nat(v___x_2179_);
v___x_2181_ = l_Nat_reprFast(v___x_2180_);
v___x_2182_ = lean_string_append(v___x_2178_, v___x_2181_);
lean_dec_ref(v___x_2181_);
if (v_isShared_2054_ == 0)
{
lean_ctor_set_tag(v___x_2053_, 0);
lean_ctor_set(v___x_2053_, 0, v___x_2182_);
v___x_2184_ = v___x_2053_;
goto v_reusejp_2183_;
}
else
{
lean_object* v_reuseFailAlloc_2185_; 
v_reuseFailAlloc_2185_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2185_, 0, v___x_2182_);
v___x_2184_ = v_reuseFailAlloc_2185_;
goto v_reusejp_2183_;
}
v_reusejp_2183_:
{
return v___x_2184_;
}
}
else
{
lean_object* v___x_2186_; lean_object* v___x_2187_; 
lean_dec(v_fst_2073_);
lean_del_object(v___x_2053_);
v___x_2186_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM___closed__8));
v___x_2187_ = l_Lean_ModuleUsage_Dec_bytesOf(v___x_2009_, v___x_2186_, v_a_1981_, v_snd_2074_);
if (lean_obj_tag(v___x_2187_) == 0)
{
lean_object* v_a_2188_; lean_object* v___x_2190_; uint8_t v_isShared_2191_; uint8_t v_isSharedCheck_2195_; 
lean_dec_ref(v___x_2078_);
lean_del_object(v___x_2076_);
lean_del_object(v___x_2071_);
lean_del_object(v___x_2058_);
lean_dec(v_fst_2055_);
lean_del_object(v___x_2040_);
lean_dec(v_fst_2037_);
lean_dec(v_fst_2024_);
lean_dec(v_fst_2007_);
v_a_2188_ = lean_ctor_get(v___x_2187_, 0);
v_isSharedCheck_2195_ = !lean_is_exclusive(v___x_2187_);
if (v_isSharedCheck_2195_ == 0)
{
v___x_2190_ = v___x_2187_;
v_isShared_2191_ = v_isSharedCheck_2195_;
goto v_resetjp_2189_;
}
else
{
lean_inc(v_a_2188_);
lean_dec(v___x_2187_);
v___x_2190_ = lean_box(0);
v_isShared_2191_ = v_isSharedCheck_2195_;
goto v_resetjp_2189_;
}
v_resetjp_2189_:
{
lean_object* v___x_2193_; 
if (v_isShared_2191_ == 0)
{
v___x_2193_ = v___x_2190_;
goto v_reusejp_2192_;
}
else
{
lean_object* v_reuseFailAlloc_2194_; 
v_reuseFailAlloc_2194_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2194_, 0, v_a_2188_);
v___x_2193_ = v_reuseFailAlloc_2194_;
goto v_reusejp_2192_;
}
v_reusejp_2192_:
{
return v___x_2193_;
}
}
}
else
{
lean_object* v_a_2196_; lean_object* v_fst_2197_; lean_object* v_snd_2198_; lean_object* v___x_2199_; 
v_a_2196_ = lean_ctor_get(v___x_2187_, 0);
lean_inc(v_a_2196_);
lean_dec_ref_known(v___x_2187_, 1);
v_fst_2197_ = lean_ctor_get(v_a_2196_, 0);
lean_inc(v_fst_2197_);
v_snd_2198_ = lean_ctor_get(v_a_2196_, 1);
lean_inc(v_snd_2198_);
lean_dec(v_a_2196_);
v___x_2199_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2199_, 0, v_fst_2197_);
v_runtimeDigest_2136_ = v___x_2199_;
v___y_2137_ = v_a_1981_;
v___y_2138_ = v_snd_2198_;
goto v___jp_2135_;
}
}
}
else
{
lean_object* v___x_2200_; 
lean_dec(v_fst_2073_);
lean_del_object(v___x_2053_);
v___x_2200_ = lean_box(0);
v_runtimeDigest_2136_ = v___x_2200_;
v___y_2137_ = v_a_1981_;
v___y_2138_ = v_snd_2074_;
goto v___jp_2135_;
}
v___jp_2079_:
{
lean_object* v___x_2084_; lean_object* v___x_2086_; 
v___x_2084_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v___x_2084_, 0, v_fst_2024_);
lean_ctor_set(v___x_2084_, 1, v_fst_2037_);
lean_ctor_set(v___x_2084_, 2, v_fst_2055_);
lean_ctor_set(v___x_2084_, 3, v___y_2082_);
lean_ctor_set(v___x_2084_, 4, v___y_2081_);
lean_ctor_set_uint8(v___x_2084_, sizeof(void*)*5, v___y_2080_);
if (v_isShared_2077_ == 0)
{
lean_ctor_set(v___x_2076_, 1, v___x_2084_);
lean_ctor_set(v___x_2076_, 0, v___x_2078_);
v___x_2086_ = v___x_2076_;
goto v_reusejp_2085_;
}
else
{
lean_object* v_reuseFailAlloc_2096_; 
v_reuseFailAlloc_2096_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2096_, 0, v___x_2078_);
lean_ctor_set(v_reuseFailAlloc_2096_, 1, v___x_2084_);
v___x_2086_ = v_reuseFailAlloc_2096_;
goto v_reusejp_2085_;
}
v_reusejp_2085_:
{
lean_object* v___x_2088_; 
if (v_isShared_2059_ == 0)
{
lean_ctor_set(v___x_2058_, 1, v___x_2086_);
lean_ctor_set(v___x_2058_, 0, v_fst_2007_);
v___x_2088_ = v___x_2058_;
goto v_reusejp_2087_;
}
else
{
lean_object* v_reuseFailAlloc_2095_; 
v_reuseFailAlloc_2095_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2095_, 0, v_fst_2007_);
lean_ctor_set(v_reuseFailAlloc_2095_, 1, v___x_2086_);
v___x_2088_ = v_reuseFailAlloc_2095_;
goto v_reusejp_2087_;
}
v_reusejp_2087_:
{
lean_object* v___x_2090_; 
if (v_isShared_2041_ == 0)
{
lean_ctor_set(v___x_2040_, 1, v___y_2083_);
lean_ctor_set(v___x_2040_, 0, v___x_2088_);
v___x_2090_ = v___x_2040_;
goto v_reusejp_2089_;
}
else
{
lean_object* v_reuseFailAlloc_2094_; 
v_reuseFailAlloc_2094_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2094_, 0, v___x_2088_);
lean_ctor_set(v_reuseFailAlloc_2094_, 1, v___y_2083_);
v___x_2090_ = v_reuseFailAlloc_2094_;
goto v_reusejp_2089_;
}
v_reusejp_2089_:
{
lean_object* v___x_2092_; 
if (v_isShared_2072_ == 0)
{
lean_ctor_set(v___x_2071_, 0, v___x_2090_);
v___x_2092_ = v___x_2071_;
goto v_reusejp_2091_;
}
else
{
lean_object* v_reuseFailAlloc_2093_; 
v_reuseFailAlloc_2093_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2093_, 0, v___x_2090_);
v___x_2092_ = v_reuseFailAlloc_2093_;
goto v_reusejp_2091_;
}
v_reusejp_2091_:
{
return v___x_2092_;
}
}
}
}
}
v___jp_2097_:
{
lean_object* v___x_2102_; 
v___x_2102_ = l_Lean_ModuleUsage_Dec_uvar(v___y_2100_, v___y_2101_);
if (lean_obj_tag(v___x_2102_) == 0)
{
lean_object* v_a_2103_; lean_object* v___x_2105_; uint8_t v_isShared_2106_; uint8_t v_isSharedCheck_2110_; 
lean_dec(v___y_2098_);
lean_dec_ref(v___x_2078_);
lean_del_object(v___x_2076_);
lean_del_object(v___x_2071_);
lean_del_object(v___x_2058_);
lean_dec(v_fst_2055_);
lean_del_object(v___x_2040_);
lean_dec(v_fst_2037_);
lean_dec(v_fst_2024_);
lean_dec(v_fst_2007_);
v_a_2103_ = lean_ctor_get(v___x_2102_, 0);
v_isSharedCheck_2110_ = !lean_is_exclusive(v___x_2102_);
if (v_isSharedCheck_2110_ == 0)
{
v___x_2105_ = v___x_2102_;
v_isShared_2106_ = v_isSharedCheck_2110_;
goto v_resetjp_2104_;
}
else
{
lean_inc(v_a_2103_);
lean_dec(v___x_2102_);
v___x_2105_ = lean_box(0);
v_isShared_2106_ = v_isSharedCheck_2110_;
goto v_resetjp_2104_;
}
v_resetjp_2104_:
{
lean_object* v___x_2108_; 
if (v_isShared_2106_ == 0)
{
v___x_2108_ = v___x_2105_;
goto v_reusejp_2107_;
}
else
{
lean_object* v_reuseFailAlloc_2109_; 
v_reuseFailAlloc_2109_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2109_, 0, v_a_2103_);
v___x_2108_ = v_reuseFailAlloc_2109_;
goto v_reusejp_2107_;
}
v_reusejp_2107_:
{
return v___x_2108_;
}
}
}
else
{
lean_object* v_a_2111_; lean_object* v_fst_2112_; lean_object* v_snd_2113_; lean_object* v___x_2114_; lean_object* v___x_2115_; lean_object* v___x_2116_; lean_object* v___x_2117_; lean_object* v___x_2118_; 
v_a_2111_ = lean_ctor_get(v___x_2102_, 0);
lean_inc(v_a_2111_);
lean_dec_ref_known(v___x_2102_, 1);
v_fst_2112_ = lean_ctor_get(v_a_2111_, 0);
lean_inc(v_fst_2112_);
v_snd_2113_ = lean_ctor_get(v_a_2111_, 1);
lean_inc(v_snd_2113_);
lean_dec(v_a_2111_);
v___x_2114_ = lean_unsigned_to_nat(0u);
v___x_2115_ = ((lean_object*)(l_Lean_ModuleUsage_instInhabitedTrace_default___closed__1));
v___x_2116_ = lean_unsigned_to_nat(1u);
v___x_2117_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2117_, 0, v___x_2114_);
lean_ctor_set(v___x_2117_, 1, v_fst_2112_);
lean_ctor_set(v___x_2117_, 2, v___x_2116_);
v___x_2118_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM_spec__0___redArg(v___x_2117_, v___x_2115_, v___x_2114_, v___y_2100_, v_snd_2113_);
lean_dec_ref_known(v___x_2117_, 3);
if (lean_obj_tag(v___x_2118_) == 0)
{
lean_object* v_a_2119_; lean_object* v___x_2121_; uint8_t v_isShared_2122_; uint8_t v_isSharedCheck_2126_; 
lean_dec(v___y_2098_);
lean_dec_ref(v___x_2078_);
lean_del_object(v___x_2076_);
lean_del_object(v___x_2071_);
lean_del_object(v___x_2058_);
lean_dec(v_fst_2055_);
lean_del_object(v___x_2040_);
lean_dec(v_fst_2037_);
lean_dec(v_fst_2024_);
lean_dec(v_fst_2007_);
v_a_2119_ = lean_ctor_get(v___x_2118_, 0);
v_isSharedCheck_2126_ = !lean_is_exclusive(v___x_2118_);
if (v_isSharedCheck_2126_ == 0)
{
v___x_2121_ = v___x_2118_;
v_isShared_2122_ = v_isSharedCheck_2126_;
goto v_resetjp_2120_;
}
else
{
lean_inc(v_a_2119_);
lean_dec(v___x_2118_);
v___x_2121_ = lean_box(0);
v_isShared_2122_ = v_isSharedCheck_2126_;
goto v_resetjp_2120_;
}
v_resetjp_2120_:
{
lean_object* v___x_2124_; 
if (v_isShared_2122_ == 0)
{
v___x_2124_ = v___x_2121_;
goto v_reusejp_2123_;
}
else
{
lean_object* v_reuseFailAlloc_2125_; 
v_reuseFailAlloc_2125_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2125_, 0, v_a_2119_);
v___x_2124_ = v_reuseFailAlloc_2125_;
goto v_reusejp_2123_;
}
v_reusejp_2123_:
{
return v___x_2124_;
}
}
}
else
{
lean_object* v_a_2127_; 
v_a_2127_ = lean_ctor_get(v___x_2118_, 0);
lean_inc(v_a_2127_);
lean_dec_ref_known(v___x_2118_, 1);
if (v_searchFree_2099_ == 0)
{
lean_object* v_fst_2128_; lean_object* v_snd_2129_; 
v_fst_2128_ = lean_ctor_get(v_a_2127_, 0);
lean_inc(v_fst_2128_);
v_snd_2129_ = lean_ctor_get(v_a_2127_, 1);
lean_inc(v_snd_2129_);
lean_dec(v_a_2127_);
v___y_2080_ = v_searchFree_2099_;
v___y_2081_ = v_fst_2128_;
v___y_2082_ = v___y_2098_;
v___y_2083_ = v_snd_2129_;
goto v___jp_2079_;
}
else
{
lean_object* v_fst_2130_; lean_object* v_snd_2131_; lean_object* v___x_2132_; uint8_t v___x_2133_; 
v_fst_2130_ = lean_ctor_get(v_a_2127_, 0);
lean_inc(v_fst_2130_);
v_snd_2131_ = lean_ctor_get(v_a_2127_, 1);
lean_inc(v_snd_2131_);
lean_dec(v_a_2127_);
v___x_2132_ = lean_array_get_size(v_fst_2130_);
v___x_2133_ = lean_nat_dec_eq(v___x_2132_, v___x_2114_);
if (v___x_2133_ == 0)
{
lean_object* v___x_2134_; 
lean_dec(v_snd_2131_);
lean_dec(v_fst_2130_);
lean_dec(v___y_2098_);
lean_dec_ref(v___x_2078_);
lean_del_object(v___x_2076_);
lean_del_object(v___x_2071_);
lean_del_object(v___x_2058_);
lean_dec(v_fst_2055_);
lean_del_object(v___x_2040_);
lean_dec(v_fst_2037_);
lean_dec(v_fst_2024_);
lean_dec(v_fst_2007_);
v___x_2134_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM___closed__4));
return v___x_2134_;
}
else
{
v___y_2080_ = v_searchFree_2099_;
v___y_2081_ = v_fst_2130_;
v___y_2082_ = v___y_2098_;
v___y_2083_ = v_snd_2131_;
goto v___jp_2079_;
}
}
}
}
}
v___jp_2135_:
{
lean_object* v___x_2139_; 
v___x_2139_ = l_Lean_ModuleUsage_Dec_u8(v___y_2137_, v___y_2138_);
lean_dec(v___y_2138_);
if (lean_obj_tag(v___x_2139_) == 0)
{
lean_object* v_a_2140_; lean_object* v___x_2142_; uint8_t v_isShared_2143_; uint8_t v_isSharedCheck_2147_; 
lean_dec(v_runtimeDigest_2136_);
lean_dec_ref(v___x_2078_);
lean_del_object(v___x_2076_);
lean_del_object(v___x_2071_);
lean_del_object(v___x_2058_);
lean_dec(v_fst_2055_);
lean_del_object(v___x_2040_);
lean_dec(v_fst_2037_);
lean_dec(v_fst_2024_);
lean_dec(v_fst_2007_);
v_a_2140_ = lean_ctor_get(v___x_2139_, 0);
v_isSharedCheck_2147_ = !lean_is_exclusive(v___x_2139_);
if (v_isSharedCheck_2147_ == 0)
{
v___x_2142_ = v___x_2139_;
v_isShared_2143_ = v_isSharedCheck_2147_;
goto v_resetjp_2141_;
}
else
{
lean_inc(v_a_2140_);
lean_dec(v___x_2139_);
v___x_2142_ = lean_box(0);
v_isShared_2143_ = v_isSharedCheck_2147_;
goto v_resetjp_2141_;
}
v_resetjp_2141_:
{
lean_object* v___x_2145_; 
if (v_isShared_2143_ == 0)
{
v___x_2145_ = v___x_2142_;
goto v_reusejp_2144_;
}
else
{
lean_object* v_reuseFailAlloc_2146_; 
v_reuseFailAlloc_2146_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2146_, 0, v_a_2140_);
v___x_2145_ = v_reuseFailAlloc_2146_;
goto v_reusejp_2144_;
}
v_reusejp_2144_:
{
return v___x_2145_;
}
}
}
else
{
lean_object* v_a_2148_; lean_object* v___x_2150_; uint8_t v_isShared_2151_; uint8_t v_isSharedCheck_2171_; 
v_a_2148_ = lean_ctor_get(v___x_2139_, 0);
v_isSharedCheck_2171_ = !lean_is_exclusive(v___x_2139_);
if (v_isSharedCheck_2171_ == 0)
{
v___x_2150_ = v___x_2139_;
v_isShared_2151_ = v_isSharedCheck_2171_;
goto v_resetjp_2149_;
}
else
{
lean_inc(v_a_2148_);
lean_dec(v___x_2139_);
v___x_2150_ = lean_box(0);
v_isShared_2151_ = v_isSharedCheck_2171_;
goto v_resetjp_2149_;
}
v_resetjp_2149_:
{
lean_object* v_fst_2152_; lean_object* v_snd_2153_; uint8_t v___x_2154_; uint8_t v___x_2155_; uint8_t v___x_2156_; 
v_fst_2152_ = lean_ctor_get(v_a_2148_, 0);
lean_inc(v_fst_2152_);
v_snd_2153_ = lean_ctor_get(v_a_2148_, 1);
lean_inc(v_snd_2153_);
lean_dec(v_a_2148_);
v___x_2154_ = 0;
v___x_2155_ = lean_unbox(v_fst_2152_);
v___x_2156_ = lean_uint8_dec_eq(v___x_2155_, v___x_2154_);
if (v___x_2156_ == 0)
{
uint8_t v___x_2157_; uint8_t v___x_2158_; uint8_t v___x_2159_; 
v___x_2157_ = 1;
v___x_2158_ = lean_unbox(v_fst_2152_);
v___x_2159_ = lean_uint8_dec_eq(v___x_2158_, v___x_2157_);
if (v___x_2159_ == 0)
{
lean_object* v___x_2160_; uint8_t v___x_2161_; lean_object* v___x_2162_; lean_object* v___x_2163_; lean_object* v___x_2164_; lean_object* v___x_2165_; lean_object* v___x_2166_; lean_object* v___x_2168_; 
lean_dec(v_snd_2153_);
lean_dec(v_runtimeDigest_2136_);
lean_dec_ref(v___x_2078_);
lean_del_object(v___x_2076_);
lean_del_object(v___x_2071_);
lean_del_object(v___x_2058_);
lean_dec(v_fst_2055_);
lean_del_object(v___x_2040_);
lean_dec(v_fst_2037_);
lean_dec(v_fst_2024_);
lean_dec(v_fst_2007_);
v___x_2160_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM___closed__5));
v___x_2161_ = lean_unbox(v_fst_2152_);
lean_dec(v_fst_2152_);
v___x_2162_ = lean_uint8_to_nat(v___x_2161_);
v___x_2163_ = l_Nat_reprFast(v___x_2162_);
v___x_2164_ = lean_string_append(v___x_2160_, v___x_2163_);
lean_dec_ref(v___x_2163_);
v___x_2165_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM___closed__6));
v___x_2166_ = lean_string_append(v___x_2164_, v___x_2165_);
if (v_isShared_2151_ == 0)
{
lean_ctor_set_tag(v___x_2150_, 0);
lean_ctor_set(v___x_2150_, 0, v___x_2166_);
v___x_2168_ = v___x_2150_;
goto v_reusejp_2167_;
}
else
{
lean_object* v_reuseFailAlloc_2169_; 
v_reuseFailAlloc_2169_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2169_, 0, v___x_2166_);
v___x_2168_ = v_reuseFailAlloc_2169_;
goto v_reusejp_2167_;
}
v_reusejp_2167_:
{
return v___x_2168_;
}
}
else
{
lean_dec(v_fst_2152_);
lean_del_object(v___x_2150_);
v___y_2098_ = v_runtimeDigest_2136_;
v_searchFree_2099_ = v___x_2159_;
v___y_2100_ = v___y_2137_;
v___y_2101_ = v_snd_2153_;
goto v___jp_2097_;
}
}
else
{
uint8_t v___x_2170_; 
lean_dec(v_fst_2152_);
lean_del_object(v___x_2150_);
v___x_2170_ = 0;
v___y_2098_ = v_runtimeDigest_2136_;
v_searchFree_2099_ = v___x_2170_;
v___y_2100_ = v___y_2137_;
v___y_2101_ = v_snd_2153_;
goto v___jp_2097_;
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
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM___boxed(lean_object* v_a_2206_, lean_object* v_a_2207_){
_start:
{
lean_object* v_res_2208_; 
v_res_2208_ = l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM(v_a_2206_, v_a_2207_);
lean_dec_ref(v_a_2206_);
return v_res_2208_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM_spec__0(lean_object* v_range_2209_, lean_object* v_b_2210_, lean_object* v_i_2211_, lean_object* v_hs_2212_, lean_object* v_hl_2213_, lean_object* v___y_2214_, lean_object* v___y_2215_){
_start:
{
lean_object* v___x_2216_; 
v___x_2216_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM_spec__0___redArg(v_range_2209_, v_b_2210_, v_i_2211_, v___y_2214_, v___y_2215_);
return v___x_2216_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM_spec__0___boxed(lean_object* v_range_2217_, lean_object* v_b_2218_, lean_object* v_i_2219_, lean_object* v_hs_2220_, lean_object* v_hl_2221_, lean_object* v___y_2222_, lean_object* v___y_2223_){
_start:
{
lean_object* v_res_2224_; 
v_res_2224_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM_spec__0(v_range_2217_, v_b_2218_, v_i_2219_, v_hs_2220_, v_hl_2221_, v___y_2222_, v___y_2223_);
lean_dec_ref(v___y_2222_);
lean_dec_ref(v_range_2217_);
return v_res_2224_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Trace_decodeHead_x3f___lam__0(lean_object* v___y_2225_, lean_object* v___y_2226_){
_start:
{
lean_object* v___x_2227_; 
v___x_2227_ = l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM(v___y_2225_, v___y_2226_);
if (lean_obj_tag(v___x_2227_) == 0)
{
lean_object* v_a_2228_; lean_object* v___x_2230_; uint8_t v_isShared_2231_; uint8_t v_isSharedCheck_2235_; 
v_a_2228_ = lean_ctor_get(v___x_2227_, 0);
v_isSharedCheck_2235_ = !lean_is_exclusive(v___x_2227_);
if (v_isSharedCheck_2235_ == 0)
{
v___x_2230_ = v___x_2227_;
v_isShared_2231_ = v_isSharedCheck_2235_;
goto v_resetjp_2229_;
}
else
{
lean_inc(v_a_2228_);
lean_dec(v___x_2227_);
v___x_2230_ = lean_box(0);
v_isShared_2231_ = v_isSharedCheck_2235_;
goto v_resetjp_2229_;
}
v_resetjp_2229_:
{
lean_object* v___x_2233_; 
if (v_isShared_2231_ == 0)
{
v___x_2233_ = v___x_2230_;
goto v_reusejp_2232_;
}
else
{
lean_object* v_reuseFailAlloc_2234_; 
v_reuseFailAlloc_2234_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2234_, 0, v_a_2228_);
v___x_2233_ = v_reuseFailAlloc_2234_;
goto v_reusejp_2232_;
}
v_reusejp_2232_:
{
return v___x_2233_;
}
}
}
else
{
lean_object* v_a_2236_; lean_object* v___x_2238_; uint8_t v_isShared_2239_; uint8_t v_isSharedCheck_2255_; 
v_a_2236_ = lean_ctor_get(v___x_2227_, 0);
v_isSharedCheck_2255_ = !lean_is_exclusive(v___x_2227_);
if (v_isSharedCheck_2255_ == 0)
{
v___x_2238_ = v___x_2227_;
v_isShared_2239_ = v_isSharedCheck_2255_;
goto v_resetjp_2237_;
}
else
{
lean_inc(v_a_2236_);
lean_dec(v___x_2227_);
v___x_2238_ = lean_box(0);
v_isShared_2239_ = v_isSharedCheck_2255_;
goto v_resetjp_2237_;
}
v_resetjp_2237_:
{
lean_object* v_fst_2240_; lean_object* v_snd_2241_; lean_object* v_snd_2242_; lean_object* v_snd_2243_; lean_object* v___x_2245_; uint8_t v_isShared_2246_; uint8_t v_isSharedCheck_2253_; 
v_fst_2240_ = lean_ctor_get(v_a_2236_, 0);
v_snd_2241_ = lean_ctor_get(v_fst_2240_, 1);
lean_inc(v_snd_2241_);
v_snd_2242_ = lean_ctor_get(v_a_2236_, 1);
lean_inc(v_snd_2242_);
lean_dec(v_a_2236_);
v_snd_2243_ = lean_ctor_get(v_snd_2241_, 1);
v_isSharedCheck_2253_ = !lean_is_exclusive(v_snd_2241_);
if (v_isSharedCheck_2253_ == 0)
{
lean_object* v_unused_2254_; 
v_unused_2254_ = lean_ctor_get(v_snd_2241_, 0);
lean_dec(v_unused_2254_);
v___x_2245_ = v_snd_2241_;
v_isShared_2246_ = v_isSharedCheck_2253_;
goto v_resetjp_2244_;
}
else
{
lean_inc(v_snd_2243_);
lean_dec(v_snd_2241_);
v___x_2245_ = lean_box(0);
v_isShared_2246_ = v_isSharedCheck_2253_;
goto v_resetjp_2244_;
}
v_resetjp_2244_:
{
lean_object* v___x_2248_; 
if (v_isShared_2246_ == 0)
{
lean_ctor_set(v___x_2245_, 1, v_snd_2242_);
lean_ctor_set(v___x_2245_, 0, v_snd_2243_);
v___x_2248_ = v___x_2245_;
goto v_reusejp_2247_;
}
else
{
lean_object* v_reuseFailAlloc_2252_; 
v_reuseFailAlloc_2252_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2252_, 0, v_snd_2243_);
lean_ctor_set(v_reuseFailAlloc_2252_, 1, v_snd_2242_);
v___x_2248_ = v_reuseFailAlloc_2252_;
goto v_reusejp_2247_;
}
v_reusejp_2247_:
{
lean_object* v___x_2250_; 
if (v_isShared_2239_ == 0)
{
lean_ctor_set(v___x_2238_, 0, v___x_2248_);
v___x_2250_ = v___x_2238_;
goto v_reusejp_2249_;
}
else
{
lean_object* v_reuseFailAlloc_2251_; 
v_reuseFailAlloc_2251_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2251_, 0, v___x_2248_);
v___x_2250_ = v_reuseFailAlloc_2251_;
goto v_reusejp_2249_;
}
v_reusejp_2249_:
{
return v___x_2250_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Trace_decodeHead_x3f___lam__0___boxed(lean_object* v___y_2256_, lean_object* v___y_2257_){
_start:
{
lean_object* v_res_2258_; 
v_res_2258_ = l_Lean_ModuleUsage_Trace_decodeHead_x3f___lam__0(v___y_2256_, v___y_2257_);
lean_dec_ref(v___y_2256_);
return v_res_2258_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Trace_decodeHead_x3f(lean_object* v_bytes_2260_){
_start:
{
lean_object* v___f_2261_; lean_object* v___x_2262_; 
v___f_2261_ = ((lean_object*)(l_Lean_ModuleUsage_Trace_decodeHead_x3f___closed__0));
v___x_2262_ = l_Lean_ModuleUsage_Dec_run___redArg(v___f_2261_, v_bytes_2260_);
return v___x_2262_;
}
}
LEAN_EXPORT uint8_t l_Array_binSearchAux___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__0___redArg(lean_object* v___y_2263_, lean_object* v_as_2264_, lean_object* v_k_2265_, lean_object* v_x_2266_, lean_object* v_x_2267_){
_start:
{
lean_object* v___x_2268_; lean_object* v___x_2269_; lean_object* v_m_2270_; lean_object* v_a_2271_; uint8_t v___x_2272_; 
v___x_2268_ = lean_nat_add(v_x_2266_, v_x_2267_);
v___x_2269_ = lean_unsigned_to_nat(1u);
v_m_2270_ = lean_nat_shiftr(v___x_2268_, v___x_2269_);
lean_dec(v___x_2268_);
v_a_2271_ = lean_array_fget_borrowed(v_as_2264_, v_m_2270_);
v___x_2272_ = lean_nat_dec_lt(v_a_2271_, v_k_2265_);
if (v___x_2272_ == 0)
{
lean_object* v___x_2273_; uint8_t v___x_2274_; 
lean_dec(v_x_2267_);
v___x_2273_ = lean_unsigned_to_nat(0u);
v___x_2274_ = lean_nat_dec_lt(v_k_2265_, v_a_2271_);
if (v___x_2274_ == 0)
{
uint8_t v___x_2275_; 
lean_dec(v_m_2270_);
lean_dec(v_x_2266_);
v___x_2275_ = lean_nat_dec_le(v___x_2273_, v___y_2263_);
return v___x_2275_;
}
else
{
uint8_t v___x_2276_; 
v___x_2276_ = lean_nat_dec_eq(v_m_2270_, v___x_2273_);
if (v___x_2276_ == 0)
{
lean_object* v___x_2277_; uint8_t v___x_2278_; 
v___x_2277_ = lean_nat_sub(v_m_2270_, v___x_2269_);
lean_dec(v_m_2270_);
v___x_2278_ = lean_nat_dec_lt(v___x_2277_, v_x_2266_);
if (v___x_2278_ == 0)
{
v_x_2267_ = v___x_2277_;
goto _start;
}
else
{
lean_dec(v___x_2277_);
lean_dec(v_x_2266_);
return v___x_2276_;
}
}
else
{
lean_dec(v_m_2270_);
lean_dec(v_x_2266_);
return v___x_2272_;
}
}
}
else
{
lean_object* v___x_2280_; uint8_t v___x_2281_; 
lean_dec(v_x_2266_);
v___x_2280_ = lean_nat_add(v_m_2270_, v___x_2269_);
lean_dec(v_m_2270_);
v___x_2281_ = lean_nat_dec_le(v___x_2280_, v_x_2267_);
if (v___x_2281_ == 0)
{
lean_dec(v___x_2280_);
lean_dec(v_x_2267_);
return v___x_2281_;
}
else
{
v_x_2266_ = v___x_2280_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__0___redArg___boxed(lean_object* v___y_2283_, lean_object* v_as_2284_, lean_object* v_k_2285_, lean_object* v_x_2286_, lean_object* v_x_2287_){
_start:
{
uint8_t v_res_2288_; lean_object* v_r_2289_; 
v_res_2288_ = l_Array_binSearchAux___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__0___redArg(v___y_2283_, v_as_2284_, v_k_2285_, v_x_2286_, v_x_2287_);
lean_dec(v_k_2285_);
lean_dec_ref(v_as_2284_);
lean_dec(v___y_2283_);
v_r_2289_ = lean_box(v_res_2288_);
return v_r_2289_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__1___redArg(lean_object* v___x_2295_, lean_object* v_fst_2296_, lean_object* v_range_2297_, lean_object* v_b_2298_, lean_object* v_i_2299_, lean_object* v___y_2300_, lean_object* v___y_2301_){
_start:
{
lean_object* v_stop_2302_; lean_object* v_step_2303_; uint8_t v___x_2304_; 
v_stop_2302_ = lean_ctor_get(v_range_2297_, 1);
v_step_2303_ = lean_ctor_get(v_range_2297_, 2);
v___x_2304_ = lean_nat_dec_lt(v_i_2299_, v_stop_2302_);
if (v___x_2304_ == 0)
{
lean_object* v___x_2305_; lean_object* v___x_2306_; 
lean_dec(v_i_2299_);
lean_dec_ref(v___x_2295_);
v___x_2305_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2305_, 0, v_b_2298_);
lean_ctor_set(v___x_2305_, 1, v___y_2301_);
v___x_2306_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2306_, 0, v___x_2305_);
return v___x_2306_;
}
else
{
lean_object* v___x_2307_; 
v___x_2307_ = l_Lean_ModuleUsage_Dec_uvar(v___y_2300_, v___y_2301_);
if (lean_obj_tag(v___x_2307_) == 0)
{
lean_object* v_a_2308_; lean_object* v___x_2310_; uint8_t v_isShared_2311_; uint8_t v_isSharedCheck_2315_; 
lean_dec(v_i_2299_);
lean_dec_ref(v_b_2298_);
lean_dec_ref(v___x_2295_);
v_a_2308_ = lean_ctor_get(v___x_2307_, 0);
v_isSharedCheck_2315_ = !lean_is_exclusive(v___x_2307_);
if (v_isSharedCheck_2315_ == 0)
{
v___x_2310_ = v___x_2307_;
v_isShared_2311_ = v_isSharedCheck_2315_;
goto v_resetjp_2309_;
}
else
{
lean_inc(v_a_2308_);
lean_dec(v___x_2307_);
v___x_2310_ = lean_box(0);
v_isShared_2311_ = v_isSharedCheck_2315_;
goto v_resetjp_2309_;
}
v_resetjp_2309_:
{
lean_object* v___x_2313_; 
if (v_isShared_2311_ == 0)
{
v___x_2313_ = v___x_2310_;
goto v_reusejp_2312_;
}
else
{
lean_object* v_reuseFailAlloc_2314_; 
v_reuseFailAlloc_2314_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2314_, 0, v_a_2308_);
v___x_2313_ = v_reuseFailAlloc_2314_;
goto v_reusejp_2312_;
}
v_reusejp_2312_:
{
return v___x_2313_;
}
}
}
else
{
lean_object* v_a_2316_; lean_object* v___x_2318_; uint8_t v_isShared_2319_; uint8_t v_isSharedCheck_2387_; 
v_a_2316_ = lean_ctor_get(v___x_2307_, 0);
v_isSharedCheck_2387_ = !lean_is_exclusive(v___x_2307_);
if (v_isSharedCheck_2387_ == 0)
{
v___x_2318_ = v___x_2307_;
v_isShared_2319_ = v_isSharedCheck_2387_;
goto v_resetjp_2317_;
}
else
{
lean_inc(v_a_2316_);
lean_dec(v___x_2307_);
v___x_2318_ = lean_box(0);
v_isShared_2319_ = v_isSharedCheck_2387_;
goto v_resetjp_2317_;
}
v_resetjp_2317_:
{
lean_object* v_fst_2320_; lean_object* v_snd_2321_; lean_object* v___x_2332_; 
v_fst_2320_ = lean_ctor_get(v_a_2316_, 0);
lean_inc(v_fst_2320_);
v_snd_2321_ = lean_ctor_get(v_a_2316_, 1);
lean_inc(v_snd_2321_);
lean_dec(v_a_2316_);
v___x_2332_ = l_Lean_ModuleUsage_Dec_digest(v___y_2300_, v_snd_2321_);
lean_dec(v_snd_2321_);
if (lean_obj_tag(v___x_2332_) == 0)
{
lean_object* v_a_2333_; lean_object* v___x_2335_; uint8_t v_isShared_2336_; uint8_t v_isSharedCheck_2340_; 
lean_dec(v_fst_2320_);
lean_del_object(v___x_2318_);
lean_dec(v_i_2299_);
lean_dec_ref(v_b_2298_);
lean_dec_ref(v___x_2295_);
v_a_2333_ = lean_ctor_get(v___x_2332_, 0);
v_isSharedCheck_2340_ = !lean_is_exclusive(v___x_2332_);
if (v_isSharedCheck_2340_ == 0)
{
v___x_2335_ = v___x_2332_;
v_isShared_2336_ = v_isSharedCheck_2340_;
goto v_resetjp_2334_;
}
else
{
lean_inc(v_a_2333_);
lean_dec(v___x_2332_);
v___x_2335_ = lean_box(0);
v_isShared_2336_ = v_isSharedCheck_2340_;
goto v_resetjp_2334_;
}
v_resetjp_2334_:
{
lean_object* v___x_2338_; 
if (v_isShared_2336_ == 0)
{
v___x_2338_ = v___x_2335_;
goto v_reusejp_2337_;
}
else
{
lean_object* v_reuseFailAlloc_2339_; 
v_reuseFailAlloc_2339_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2339_, 0, v_a_2333_);
v___x_2338_ = v_reuseFailAlloc_2339_;
goto v_reusejp_2337_;
}
v_reusejp_2337_:
{
return v___x_2338_;
}
}
}
else
{
lean_object* v_a_2341_; lean_object* v___x_2343_; uint8_t v_isShared_2344_; uint8_t v_isSharedCheck_2386_; 
v_a_2341_ = lean_ctor_get(v___x_2332_, 0);
v_isSharedCheck_2386_ = !lean_is_exclusive(v___x_2332_);
if (v_isSharedCheck_2386_ == 0)
{
v___x_2343_ = v___x_2332_;
v_isShared_2344_ = v_isSharedCheck_2386_;
goto v_resetjp_2342_;
}
else
{
lean_inc(v_a_2341_);
lean_dec(v___x_2332_);
v___x_2343_ = lean_box(0);
v_isShared_2344_ = v_isSharedCheck_2386_;
goto v_resetjp_2342_;
}
v_resetjp_2342_:
{
lean_object* v_fst_2345_; lean_object* v_snd_2346_; lean_object* v___x_2348_; uint8_t v_isShared_2349_; uint8_t v_isSharedCheck_2385_; 
v_fst_2345_ = lean_ctor_get(v_a_2341_, 0);
v_snd_2346_ = lean_ctor_get(v_a_2341_, 1);
v_isSharedCheck_2385_ = !lean_is_exclusive(v_a_2341_);
if (v_isSharedCheck_2385_ == 0)
{
v___x_2348_ = v_a_2341_;
v_isShared_2349_ = v_isSharedCheck_2385_;
goto v_resetjp_2347_;
}
else
{
lean_inc(v_snd_2346_);
lean_inc(v_fst_2345_);
lean_dec(v_a_2341_);
v___x_2348_ = lean_box(0);
v_isShared_2349_ = v_isSharedCheck_2385_;
goto v_resetjp_2347_;
}
v_resetjp_2347_:
{
lean_object* v___y_2351_; lean_object* v___x_2369_; lean_object* v___x_2370_; uint8_t v___x_2371_; 
v___x_2369_ = lean_unsigned_to_nat(0u);
v___x_2370_ = lean_array_get_size(v_fst_2296_);
v___x_2371_ = lean_nat_dec_lt(v___x_2369_, v___x_2370_);
if (v___x_2371_ == 0)
{
lean_del_object(v___x_2348_);
lean_dec(v_snd_2346_);
lean_dec(v_fst_2345_);
lean_del_object(v___x_2343_);
lean_dec(v_i_2299_);
lean_dec_ref(v_b_2298_);
goto v___jp_2322_;
}
else
{
lean_object* v___x_2372_; lean_object* v___x_2373_; uint8_t v___x_2374_; 
v___x_2372_ = lean_unsigned_to_nat(1u);
v___x_2373_ = lean_nat_sub(v___x_2370_, v___x_2372_);
v___x_2374_ = lean_nat_dec_le(v___x_2369_, v___x_2373_);
if (v___x_2374_ == 0)
{
lean_dec(v___x_2373_);
lean_del_object(v___x_2348_);
lean_dec(v_snd_2346_);
lean_dec(v_fst_2345_);
lean_del_object(v___x_2343_);
lean_dec(v_i_2299_);
lean_dec_ref(v_b_2298_);
goto v___jp_2322_;
}
else
{
uint8_t v___x_2375_; 
lean_inc(v___x_2373_);
v___x_2375_ = l_Array_binSearchAux___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__0___redArg(v___x_2373_, v_fst_2296_, v_fst_2320_, v___x_2369_, v___x_2373_);
lean_dec(v___x_2373_);
if (v___x_2375_ == 0)
{
lean_del_object(v___x_2348_);
lean_dec(v_snd_2346_);
lean_dec(v_fst_2345_);
lean_del_object(v___x_2343_);
lean_dec(v_i_2299_);
lean_dec_ref(v_b_2298_);
goto v___jp_2322_;
}
else
{
lean_object* v___x_2376_; lean_object* v___x_2377_; uint8_t v___x_2378_; 
lean_del_object(v___x_2318_);
v___x_2376_ = lean_array_get_size(v_b_2298_);
v___x_2377_ = lean_nat_sub(v___x_2376_, v___x_2372_);
v___x_2378_ = lean_nat_dec_lt(v___x_2377_, v___x_2376_);
if (v___x_2378_ == 0)
{
lean_dec(v___x_2377_);
v___y_2351_ = v_snd_2346_;
goto v___jp_2350_;
}
else
{
lean_object* v___x_2379_; lean_object* v_fst_2380_; uint8_t v___x_2381_; 
v___x_2379_ = lean_array_fget_borrowed(v_b_2298_, v___x_2377_);
lean_dec(v___x_2377_);
v_fst_2380_ = lean_ctor_get(v___x_2379_, 0);
v___x_2381_ = lean_nat_dec_lt(v_fst_2380_, v_fst_2320_);
if (v___x_2381_ == 0)
{
lean_object* v___x_2382_; lean_object* v___x_2383_; lean_object* v___x_2384_; 
lean_del_object(v___x_2348_);
lean_dec(v_snd_2346_);
lean_dec(v_fst_2345_);
lean_del_object(v___x_2343_);
lean_dec(v_fst_2320_);
lean_dec(v_i_2299_);
lean_dec_ref(v_b_2298_);
v___x_2382_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__1___redArg___closed__4));
v___x_2383_ = lean_string_append(v___x_2295_, v___x_2382_);
v___x_2384_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2384_, 0, v___x_2383_);
return v___x_2384_;
}
else
{
v___y_2351_ = v_snd_2346_;
goto v___jp_2350_;
}
}
}
}
}
v___jp_2350_:
{
lean_object* v___x_2352_; uint8_t v___x_2353_; 
v___x_2352_ = l_Lean_ModuleUsage_Digest_absent;
v___x_2353_ = l_Lean_ModuleUsage_instBEqDigest_beq(v_fst_2345_, v___x_2352_);
if (v___x_2353_ == 0)
{
lean_object* v___x_2355_; 
lean_del_object(v___x_2343_);
if (v_isShared_2349_ == 0)
{
lean_ctor_set(v___x_2348_, 1, v_fst_2345_);
lean_ctor_set(v___x_2348_, 0, v_fst_2320_);
v___x_2355_ = v___x_2348_;
goto v_reusejp_2354_;
}
else
{
lean_object* v_reuseFailAlloc_2359_; 
v_reuseFailAlloc_2359_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2359_, 0, v_fst_2320_);
lean_ctor_set(v_reuseFailAlloc_2359_, 1, v_fst_2345_);
v___x_2355_ = v_reuseFailAlloc_2359_;
goto v_reusejp_2354_;
}
v_reusejp_2354_:
{
lean_object* v___x_2356_; lean_object* v___x_2357_; 
v___x_2356_ = lean_array_push(v_b_2298_, v___x_2355_);
v___x_2357_ = lean_nat_add(v_i_2299_, v_step_2303_);
lean_dec(v_i_2299_);
v_b_2298_ = v___x_2356_;
v_i_2299_ = v___x_2357_;
v___y_2301_ = v___y_2351_;
goto _start;
}
}
else
{
lean_object* v___x_2360_; lean_object* v___x_2361_; lean_object* v___x_2362_; lean_object* v___x_2363_; lean_object* v___x_2364_; lean_object* v___x_2365_; lean_object* v___x_2367_; 
lean_dec(v___y_2351_);
lean_del_object(v___x_2348_);
lean_dec(v_fst_2345_);
lean_dec(v_i_2299_);
lean_dec_ref(v_b_2298_);
v___x_2360_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__1___redArg___closed__2));
v___x_2361_ = lean_string_append(v___x_2295_, v___x_2360_);
v___x_2362_ = l_Nat_reprFast(v_fst_2320_);
v___x_2363_ = lean_string_append(v___x_2361_, v___x_2362_);
lean_dec_ref(v___x_2362_);
v___x_2364_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__1___redArg___closed__3));
v___x_2365_ = lean_string_append(v___x_2363_, v___x_2364_);
if (v_isShared_2344_ == 0)
{
lean_ctor_set_tag(v___x_2343_, 0);
lean_ctor_set(v___x_2343_, 0, v___x_2365_);
v___x_2367_ = v___x_2343_;
goto v_reusejp_2366_;
}
else
{
lean_object* v_reuseFailAlloc_2368_; 
v_reuseFailAlloc_2368_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2368_, 0, v___x_2365_);
v___x_2367_ = v_reuseFailAlloc_2368_;
goto v_reusejp_2366_;
}
v_reusejp_2366_:
{
return v___x_2367_;
}
}
}
}
}
}
v___jp_2322_:
{
lean_object* v___x_2323_; lean_object* v___x_2324_; lean_object* v___x_2325_; lean_object* v___x_2326_; lean_object* v___x_2327_; lean_object* v___x_2328_; lean_object* v___x_2330_; 
v___x_2323_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__1___redArg___closed__0));
v___x_2324_ = lean_string_append(v___x_2295_, v___x_2323_);
v___x_2325_ = l_Nat_reprFast(v_fst_2320_);
v___x_2326_ = lean_string_append(v___x_2324_, v___x_2325_);
lean_dec_ref(v___x_2325_);
v___x_2327_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__1___redArg___closed__1));
v___x_2328_ = lean_string_append(v___x_2326_, v___x_2327_);
if (v_isShared_2319_ == 0)
{
lean_ctor_set_tag(v___x_2318_, 0);
lean_ctor_set(v___x_2318_, 0, v___x_2328_);
v___x_2330_ = v___x_2318_;
goto v_reusejp_2329_;
}
else
{
lean_object* v_reuseFailAlloc_2331_; 
v_reuseFailAlloc_2331_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2331_, 0, v___x_2328_);
v___x_2330_ = v_reuseFailAlloc_2331_;
goto v_reusejp_2329_;
}
v_reusejp_2329_:
{
return v___x_2330_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__1___redArg___boxed(lean_object* v___x_2388_, lean_object* v_fst_2389_, lean_object* v_range_2390_, lean_object* v_b_2391_, lean_object* v_i_2392_, lean_object* v___y_2393_, lean_object* v___y_2394_){
_start:
{
lean_object* v_res_2395_; 
v_res_2395_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__1___redArg(v___x_2388_, v_fst_2389_, v_range_2390_, v_b_2391_, v_i_2392_, v___y_2393_, v___y_2394_);
lean_dec_ref(v___y_2393_);
lean_dec_ref(v_range_2390_);
lean_dec_ref(v_fst_2389_);
return v_res_2395_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__6___redArg(lean_object* v_fst_2405_, lean_object* v_range_2406_, lean_object* v_b_2407_, lean_object* v_i_2408_, lean_object* v___y_2409_, lean_object* v___y_2410_){
_start:
{
lean_object* v_stop_2411_; lean_object* v_step_2412_; uint8_t v___x_2413_; 
v_stop_2411_ = lean_ctor_get(v_range_2406_, 1);
v_step_2412_ = lean_ctor_get(v_range_2406_, 2);
v___x_2413_ = lean_nat_dec_lt(v_i_2408_, v_stop_2411_);
if (v___x_2413_ == 0)
{
lean_object* v___x_2414_; lean_object* v___x_2415_; 
lean_dec(v_i_2408_);
lean_dec(v_fst_2405_);
v___x_2414_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2414_, 0, v_b_2407_);
lean_ctor_set(v___x_2414_, 1, v___y_2410_);
v___x_2415_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2415_, 0, v___x_2414_);
return v___x_2415_;
}
else
{
lean_object* v___x_2416_; 
v___x_2416_ = l_Lean_ModuleUsage_Dec_uvar(v___y_2409_, v___y_2410_);
if (lean_obj_tag(v___x_2416_) == 0)
{
lean_object* v_a_2417_; lean_object* v___x_2419_; uint8_t v_isShared_2420_; uint8_t v_isSharedCheck_2424_; 
lean_dec(v_i_2408_);
lean_dec_ref(v_b_2407_);
lean_dec(v_fst_2405_);
v_a_2417_ = lean_ctor_get(v___x_2416_, 0);
v_isSharedCheck_2424_ = !lean_is_exclusive(v___x_2416_);
if (v_isSharedCheck_2424_ == 0)
{
v___x_2419_ = v___x_2416_;
v_isShared_2420_ = v_isSharedCheck_2424_;
goto v_resetjp_2418_;
}
else
{
lean_inc(v_a_2417_);
lean_dec(v___x_2416_);
v___x_2419_ = lean_box(0);
v_isShared_2420_ = v_isSharedCheck_2424_;
goto v_resetjp_2418_;
}
v_resetjp_2418_:
{
lean_object* v___x_2422_; 
if (v_isShared_2420_ == 0)
{
v___x_2422_ = v___x_2419_;
goto v_reusejp_2421_;
}
else
{
lean_object* v_reuseFailAlloc_2423_; 
v_reuseFailAlloc_2423_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2423_, 0, v_a_2417_);
v___x_2422_ = v_reuseFailAlloc_2423_;
goto v_reusejp_2421_;
}
v_reusejp_2421_:
{
return v___x_2422_;
}
}
}
else
{
lean_object* v_a_2425_; lean_object* v_fst_2426_; lean_object* v_snd_2427_; lean_object* v___y_2429_; uint8_t v___y_2430_; lean_object* v___y_2431_; lean_object* v___y_2432_; lean_object* v___y_2433_; lean_object* v___y_2434_; lean_object* v___y_2435_; lean_object* v___y_2436_; lean_object* v___y_2437_; uint8_t v___y_2438_; lean_object* v___y_2444_; lean_object* v___y_2445_; uint8_t v___y_2446_; lean_object* v___y_2447_; uint8_t v___y_2448_; lean_object* v___y_2449_; uint8_t v___y_2450_; lean_object* v___y_2451_; lean_object* v___y_2452_; lean_object* v___y_2453_; lean_object* v___y_2454_; uint8_t v___y_2455_; lean_object* v___x_2460_; lean_object* v___x_2461_; lean_object* v___y_2463_; lean_object* v___x_2620_; lean_object* v___x_2621_; uint8_t v___x_2622_; 
v_a_2425_ = lean_ctor_get(v___x_2416_, 0);
lean_inc(v_a_2425_);
lean_dec_ref_known(v___x_2416_, 1);
v_fst_2426_ = lean_ctor_get(v_a_2425_, 0);
lean_inc(v_fst_2426_);
v_snd_2427_ = lean_ctor_get(v_a_2425_, 1);
lean_inc(v_snd_2427_);
lean_dec(v_a_2425_);
v___x_2460_ = lean_unsigned_to_nat(0u);
v___x_2461_ = lean_unsigned_to_nat(1u);
v___x_2620_ = lean_array_get_size(v_b_2407_);
v___x_2621_ = lean_nat_sub(v___x_2620_, v___x_2461_);
v___x_2622_ = lean_nat_dec_lt(v___x_2621_, v___x_2620_);
if (v___x_2622_ == 0)
{
lean_dec(v___x_2621_);
v___y_2463_ = v___y_2409_;
goto v___jp_2462_;
}
else
{
lean_object* v___x_2623_; lean_object* v_idx_2624_; uint8_t v___x_2625_; 
v___x_2623_ = lean_array_fget_borrowed(v_b_2407_, v___x_2621_);
lean_dec(v___x_2621_);
v_idx_2624_ = lean_ctor_get(v___x_2623_, 0);
v___x_2625_ = lean_nat_dec_lt(v_idx_2624_, v_fst_2426_);
if (v___x_2625_ == 0)
{
lean_object* v___x_2626_; 
lean_dec(v_snd_2427_);
lean_dec(v_fst_2426_);
lean_dec(v_i_2408_);
lean_dec_ref(v_b_2407_);
lean_dec(v_fst_2405_);
v___x_2626_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__6___redArg___closed__6));
return v___x_2626_;
}
else
{
v___y_2463_ = v___y_2409_;
goto v___jp_2462_;
}
}
v___jp_2428_:
{
lean_object* v___x_2439_; lean_object* v___x_2440_; lean_object* v___x_2441_; 
v___x_2439_ = lean_alloc_ctor(0, 8, 2);
lean_ctor_set(v___x_2439_, 0, v_fst_2426_);
lean_ctor_set(v___x_2439_, 1, v___y_2437_);
lean_ctor_set(v___x_2439_, 2, v___y_2436_);
lean_ctor_set(v___x_2439_, 3, v___y_2431_);
lean_ctor_set(v___x_2439_, 4, v___y_2435_);
lean_ctor_set(v___x_2439_, 5, v___y_2432_);
lean_ctor_set(v___x_2439_, 6, v___y_2429_);
lean_ctor_set(v___x_2439_, 7, v___y_2434_);
lean_ctor_set_uint8(v___x_2439_, sizeof(void*)*8, v___y_2430_);
lean_ctor_set_uint8(v___x_2439_, sizeof(void*)*8 + 1, v___y_2438_);
v___x_2440_ = lean_array_push(v_b_2407_, v___x_2439_);
v___x_2441_ = lean_nat_add(v_i_2408_, v_step_2412_);
lean_dec(v_i_2408_);
v_b_2407_ = v___x_2440_;
v_i_2408_ = v___x_2441_;
v___y_2410_ = v___y_2433_;
goto _start;
}
v___jp_2443_:
{
uint8_t v___x_2456_; uint8_t v___x_2457_; uint8_t v___x_2458_; 
v___x_2456_ = 2;
v___x_2457_ = lean_uint8_land(v___y_2448_, v___x_2456_);
v___x_2458_ = lean_uint8_dec_eq(v___x_2457_, v___y_2450_);
if (v___x_2458_ == 0)
{
v___y_2429_ = v___y_2444_;
v___y_2430_ = v___y_2455_;
v___y_2431_ = v___y_2445_;
v___y_2432_ = v___y_2447_;
v___y_2433_ = v___y_2449_;
v___y_2434_ = v___y_2452_;
v___y_2435_ = v___y_2451_;
v___y_2436_ = v___y_2454_;
v___y_2437_ = v___y_2453_;
v___y_2438_ = v___y_2446_;
goto v___jp_2428_;
}
else
{
uint8_t v___x_2459_; 
v___x_2459_ = 0;
v___y_2429_ = v___y_2444_;
v___y_2430_ = v___y_2455_;
v___y_2431_ = v___y_2445_;
v___y_2432_ = v___y_2447_;
v___y_2433_ = v___y_2449_;
v___y_2434_ = v___y_2452_;
v___y_2435_ = v___y_2451_;
v___y_2436_ = v___y_2454_;
v___y_2437_ = v___y_2453_;
v___y_2438_ = v___x_2459_;
goto v___jp_2428_;
}
}
v___jp_2462_:
{
lean_object* v___x_2464_; 
v___x_2464_ = l_Lean_ModuleUsage_Dec_digest(v___y_2463_, v_snd_2427_);
lean_dec(v_snd_2427_);
if (lean_obj_tag(v___x_2464_) == 0)
{
lean_object* v_a_2465_; lean_object* v___x_2467_; uint8_t v_isShared_2468_; uint8_t v_isSharedCheck_2472_; 
lean_dec(v_fst_2426_);
lean_dec(v_i_2408_);
lean_dec_ref(v_b_2407_);
lean_dec(v_fst_2405_);
v_a_2465_ = lean_ctor_get(v___x_2464_, 0);
v_isSharedCheck_2472_ = !lean_is_exclusive(v___x_2464_);
if (v_isSharedCheck_2472_ == 0)
{
v___x_2467_ = v___x_2464_;
v_isShared_2468_ = v_isSharedCheck_2472_;
goto v_resetjp_2466_;
}
else
{
lean_inc(v_a_2465_);
lean_dec(v___x_2464_);
v___x_2467_ = lean_box(0);
v_isShared_2468_ = v_isSharedCheck_2472_;
goto v_resetjp_2466_;
}
v_resetjp_2466_:
{
lean_object* v___x_2470_; 
if (v_isShared_2468_ == 0)
{
v___x_2470_ = v___x_2467_;
goto v_reusejp_2469_;
}
else
{
lean_object* v_reuseFailAlloc_2471_; 
v_reuseFailAlloc_2471_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2471_, 0, v_a_2465_);
v___x_2470_ = v_reuseFailAlloc_2471_;
goto v_reusejp_2469_;
}
v_reusejp_2469_:
{
return v___x_2470_;
}
}
}
else
{
lean_object* v_a_2473_; lean_object* v_fst_2474_; lean_object* v_snd_2475_; lean_object* v___x_2476_; 
v_a_2473_ = lean_ctor_get(v___x_2464_, 0);
lean_inc(v_a_2473_);
lean_dec_ref_known(v___x_2464_, 1);
v_fst_2474_ = lean_ctor_get(v_a_2473_, 0);
lean_inc(v_fst_2474_);
v_snd_2475_ = lean_ctor_get(v_a_2473_, 1);
lean_inc(v_snd_2475_);
lean_dec(v_a_2473_);
v___x_2476_ = l_Lean_ModuleUsage_Dec_digest(v___y_2463_, v_snd_2475_);
lean_dec(v_snd_2475_);
if (lean_obj_tag(v___x_2476_) == 0)
{
lean_object* v_a_2477_; lean_object* v___x_2479_; uint8_t v_isShared_2480_; uint8_t v_isSharedCheck_2484_; 
lean_dec(v_fst_2474_);
lean_dec(v_fst_2426_);
lean_dec(v_i_2408_);
lean_dec_ref(v_b_2407_);
lean_dec(v_fst_2405_);
v_a_2477_ = lean_ctor_get(v___x_2476_, 0);
v_isSharedCheck_2484_ = !lean_is_exclusive(v___x_2476_);
if (v_isSharedCheck_2484_ == 0)
{
v___x_2479_ = v___x_2476_;
v_isShared_2480_ = v_isSharedCheck_2484_;
goto v_resetjp_2478_;
}
else
{
lean_inc(v_a_2477_);
lean_dec(v___x_2476_);
v___x_2479_ = lean_box(0);
v_isShared_2480_ = v_isSharedCheck_2484_;
goto v_resetjp_2478_;
}
v_resetjp_2478_:
{
lean_object* v___x_2482_; 
if (v_isShared_2480_ == 0)
{
v___x_2482_ = v___x_2479_;
goto v_reusejp_2481_;
}
else
{
lean_object* v_reuseFailAlloc_2483_; 
v_reuseFailAlloc_2483_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2483_, 0, v_a_2477_);
v___x_2482_ = v_reuseFailAlloc_2483_;
goto v_reusejp_2481_;
}
v_reusejp_2481_:
{
return v___x_2482_;
}
}
}
else
{
lean_object* v_a_2485_; lean_object* v_fst_2486_; lean_object* v_snd_2487_; lean_object* v___x_2488_; 
v_a_2485_ = lean_ctor_get(v___x_2476_, 0);
lean_inc(v_a_2485_);
lean_dec_ref_known(v___x_2476_, 1);
v_fst_2486_ = lean_ctor_get(v_a_2485_, 0);
lean_inc(v_fst_2486_);
v_snd_2487_ = lean_ctor_get(v_a_2485_, 1);
lean_inc(v_snd_2487_);
lean_dec(v_a_2485_);
v___x_2488_ = l_Lean_ModuleUsage_Dec_digest(v___y_2463_, v_snd_2487_);
lean_dec(v_snd_2487_);
if (lean_obj_tag(v___x_2488_) == 0)
{
lean_object* v_a_2489_; lean_object* v___x_2491_; uint8_t v_isShared_2492_; uint8_t v_isSharedCheck_2496_; 
lean_dec(v_fst_2486_);
lean_dec(v_fst_2474_);
lean_dec(v_fst_2426_);
lean_dec(v_i_2408_);
lean_dec_ref(v_b_2407_);
lean_dec(v_fst_2405_);
v_a_2489_ = lean_ctor_get(v___x_2488_, 0);
v_isSharedCheck_2496_ = !lean_is_exclusive(v___x_2488_);
if (v_isSharedCheck_2496_ == 0)
{
v___x_2491_ = v___x_2488_;
v_isShared_2492_ = v_isSharedCheck_2496_;
goto v_resetjp_2490_;
}
else
{
lean_inc(v_a_2489_);
lean_dec(v___x_2488_);
v___x_2491_ = lean_box(0);
v_isShared_2492_ = v_isSharedCheck_2496_;
goto v_resetjp_2490_;
}
v_resetjp_2490_:
{
lean_object* v___x_2494_; 
if (v_isShared_2492_ == 0)
{
v___x_2494_ = v___x_2491_;
goto v_reusejp_2493_;
}
else
{
lean_object* v_reuseFailAlloc_2495_; 
v_reuseFailAlloc_2495_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2495_, 0, v_a_2489_);
v___x_2494_ = v_reuseFailAlloc_2495_;
goto v_reusejp_2493_;
}
v_reusejp_2493_:
{
return v___x_2494_;
}
}
}
else
{
lean_object* v_a_2497_; lean_object* v_fst_2498_; lean_object* v_snd_2499_; lean_object* v___x_2500_; 
v_a_2497_ = lean_ctor_get(v___x_2488_, 0);
lean_inc(v_a_2497_);
lean_dec_ref_known(v___x_2488_, 1);
v_fst_2498_ = lean_ctor_get(v_a_2497_, 0);
lean_inc(v_fst_2498_);
v_snd_2499_ = lean_ctor_get(v_a_2497_, 1);
lean_inc(v_snd_2499_);
lean_dec(v_a_2497_);
v___x_2500_ = l_Lean_ModuleUsage_Dec_uvar(v___y_2463_, v_snd_2499_);
if (lean_obj_tag(v___x_2500_) == 0)
{
lean_object* v_a_2501_; lean_object* v___x_2503_; uint8_t v_isShared_2504_; uint8_t v_isSharedCheck_2508_; 
lean_dec(v_fst_2498_);
lean_dec(v_fst_2486_);
lean_dec(v_fst_2474_);
lean_dec(v_fst_2426_);
lean_dec(v_i_2408_);
lean_dec_ref(v_b_2407_);
lean_dec(v_fst_2405_);
v_a_2501_ = lean_ctor_get(v___x_2500_, 0);
v_isSharedCheck_2508_ = !lean_is_exclusive(v___x_2500_);
if (v_isSharedCheck_2508_ == 0)
{
v___x_2503_ = v___x_2500_;
v_isShared_2504_ = v_isSharedCheck_2508_;
goto v_resetjp_2502_;
}
else
{
lean_inc(v_a_2501_);
lean_dec(v___x_2500_);
v___x_2503_ = lean_box(0);
v_isShared_2504_ = v_isSharedCheck_2508_;
goto v_resetjp_2502_;
}
v_resetjp_2502_:
{
lean_object* v___x_2506_; 
if (v_isShared_2504_ == 0)
{
v___x_2506_ = v___x_2503_;
goto v_reusejp_2505_;
}
else
{
lean_object* v_reuseFailAlloc_2507_; 
v_reuseFailAlloc_2507_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2507_, 0, v_a_2501_);
v___x_2506_ = v_reuseFailAlloc_2507_;
goto v_reusejp_2505_;
}
v_reusejp_2505_:
{
return v___x_2506_;
}
}
}
else
{
lean_object* v_a_2509_; lean_object* v_fst_2510_; lean_object* v_snd_2511_; lean_object* v___x_2512_; 
v_a_2509_ = lean_ctor_get(v___x_2500_, 0);
lean_inc(v_a_2509_);
lean_dec_ref_known(v___x_2500_, 1);
v_fst_2510_ = lean_ctor_get(v_a_2509_, 0);
lean_inc(v_fst_2510_);
v_snd_2511_ = lean_ctor_get(v_a_2509_, 1);
lean_inc(v_snd_2511_);
lean_dec(v_a_2509_);
v___x_2512_ = l_Lean_ModuleUsage_Dec_uvar(v___y_2463_, v_snd_2511_);
if (lean_obj_tag(v___x_2512_) == 0)
{
lean_object* v_a_2513_; lean_object* v___x_2515_; uint8_t v_isShared_2516_; uint8_t v_isSharedCheck_2520_; 
lean_dec(v_fst_2510_);
lean_dec(v_fst_2498_);
lean_dec(v_fst_2486_);
lean_dec(v_fst_2474_);
lean_dec(v_fst_2426_);
lean_dec(v_i_2408_);
lean_dec_ref(v_b_2407_);
lean_dec(v_fst_2405_);
v_a_2513_ = lean_ctor_get(v___x_2512_, 0);
v_isSharedCheck_2520_ = !lean_is_exclusive(v___x_2512_);
if (v_isSharedCheck_2520_ == 0)
{
v___x_2515_ = v___x_2512_;
v_isShared_2516_ = v_isSharedCheck_2520_;
goto v_resetjp_2514_;
}
else
{
lean_inc(v_a_2513_);
lean_dec(v___x_2512_);
v___x_2515_ = lean_box(0);
v_isShared_2516_ = v_isSharedCheck_2520_;
goto v_resetjp_2514_;
}
v_resetjp_2514_:
{
lean_object* v___x_2518_; 
if (v_isShared_2516_ == 0)
{
v___x_2518_ = v___x_2515_;
goto v_reusejp_2517_;
}
else
{
lean_object* v_reuseFailAlloc_2519_; 
v_reuseFailAlloc_2519_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2519_, 0, v_a_2513_);
v___x_2518_ = v_reuseFailAlloc_2519_;
goto v_reusejp_2517_;
}
v_reusejp_2517_:
{
return v___x_2518_;
}
}
}
else
{
lean_object* v_a_2521_; lean_object* v___x_2523_; uint8_t v_isShared_2524_; uint8_t v_isSharedCheck_2619_; 
v_a_2521_ = lean_ctor_get(v___x_2512_, 0);
v_isSharedCheck_2619_ = !lean_is_exclusive(v___x_2512_);
if (v_isSharedCheck_2619_ == 0)
{
v___x_2523_ = v___x_2512_;
v_isShared_2524_ = v_isSharedCheck_2619_;
goto v_resetjp_2522_;
}
else
{
lean_inc(v_a_2521_);
lean_dec(v___x_2512_);
v___x_2523_ = lean_box(0);
v_isShared_2524_ = v_isSharedCheck_2619_;
goto v_resetjp_2522_;
}
v_resetjp_2522_:
{
lean_object* v_fst_2525_; lean_object* v_snd_2526_; uint8_t v___x_2527_; 
v_fst_2525_ = lean_ctor_get(v_a_2521_, 0);
lean_inc(v_fst_2525_);
v_snd_2526_ = lean_ctor_get(v_a_2521_, 1);
lean_inc(v_snd_2526_);
lean_dec(v_a_2521_);
v___x_2527_ = lean_nat_dec_le(v_fst_2510_, v_fst_2525_);
if (v___x_2527_ == 0)
{
lean_object* v___x_2528_; lean_object* v___x_2529_; lean_object* v___x_2530_; lean_object* v___x_2531_; lean_object* v___x_2532_; lean_object* v___x_2534_; 
lean_dec(v_snd_2526_);
lean_dec(v_fst_2525_);
lean_dec(v_fst_2510_);
lean_dec(v_fst_2498_);
lean_dec(v_fst_2486_);
lean_dec(v_fst_2474_);
lean_dec(v_i_2408_);
lean_dec_ref(v_b_2407_);
lean_dec(v_fst_2405_);
v___x_2528_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__6___redArg___closed__0));
v___x_2529_ = l_Nat_reprFast(v_fst_2426_);
v___x_2530_ = lean_string_append(v___x_2528_, v___x_2529_);
lean_dec_ref(v___x_2529_);
v___x_2531_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__6___redArg___closed__1));
v___x_2532_ = lean_string_append(v___x_2530_, v___x_2531_);
if (v_isShared_2524_ == 0)
{
lean_ctor_set_tag(v___x_2523_, 0);
lean_ctor_set(v___x_2523_, 0, v___x_2532_);
v___x_2534_ = v___x_2523_;
goto v_reusejp_2533_;
}
else
{
lean_object* v_reuseFailAlloc_2535_; 
v_reuseFailAlloc_2535_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2535_, 0, v___x_2532_);
v___x_2534_ = v_reuseFailAlloc_2535_;
goto v_reusejp_2533_;
}
v_reusejp_2533_:
{
return v___x_2534_;
}
}
else
{
lean_object* v___x_2536_; 
lean_del_object(v___x_2523_);
v___x_2536_ = l_Lean_ModuleUsage_Dec_u8(v___y_2463_, v_snd_2526_);
lean_dec(v_snd_2526_);
if (lean_obj_tag(v___x_2536_) == 0)
{
lean_object* v_a_2537_; lean_object* v___x_2539_; uint8_t v_isShared_2540_; uint8_t v_isSharedCheck_2544_; 
lean_dec(v_fst_2525_);
lean_dec(v_fst_2510_);
lean_dec(v_fst_2498_);
lean_dec(v_fst_2486_);
lean_dec(v_fst_2474_);
lean_dec(v_fst_2426_);
lean_dec(v_i_2408_);
lean_dec_ref(v_b_2407_);
lean_dec(v_fst_2405_);
v_a_2537_ = lean_ctor_get(v___x_2536_, 0);
v_isSharedCheck_2544_ = !lean_is_exclusive(v___x_2536_);
if (v_isSharedCheck_2544_ == 0)
{
v___x_2539_ = v___x_2536_;
v_isShared_2540_ = v_isSharedCheck_2544_;
goto v_resetjp_2538_;
}
else
{
lean_inc(v_a_2537_);
lean_dec(v___x_2536_);
v___x_2539_ = lean_box(0);
v_isShared_2540_ = v_isSharedCheck_2544_;
goto v_resetjp_2538_;
}
v_resetjp_2538_:
{
lean_object* v___x_2542_; 
if (v_isShared_2540_ == 0)
{
v___x_2542_ = v___x_2539_;
goto v_reusejp_2541_;
}
else
{
lean_object* v_reuseFailAlloc_2543_; 
v_reuseFailAlloc_2543_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2543_, 0, v_a_2537_);
v___x_2542_ = v_reuseFailAlloc_2543_;
goto v_reusejp_2541_;
}
v_reusejp_2541_:
{
return v___x_2542_;
}
}
}
else
{
lean_object* v_a_2545_; lean_object* v___x_2547_; uint8_t v_isShared_2548_; uint8_t v_isSharedCheck_2618_; 
v_a_2545_ = lean_ctor_get(v___x_2536_, 0);
v_isSharedCheck_2618_ = !lean_is_exclusive(v___x_2536_);
if (v_isSharedCheck_2618_ == 0)
{
v___x_2547_ = v___x_2536_;
v_isShared_2548_ = v_isSharedCheck_2618_;
goto v_resetjp_2546_;
}
else
{
lean_inc(v_a_2545_);
lean_dec(v___x_2536_);
v___x_2547_ = lean_box(0);
v_isShared_2548_ = v_isSharedCheck_2618_;
goto v_resetjp_2546_;
}
v_resetjp_2546_:
{
lean_object* v_fst_2549_; lean_object* v_snd_2550_; uint8_t v___x_2551_; uint8_t v___x_2552_; uint8_t v___x_2553_; uint8_t v___x_2554_; uint8_t v___x_2555_; 
v_fst_2549_ = lean_ctor_get(v_a_2545_, 0);
lean_inc(v_fst_2549_);
v_snd_2550_ = lean_ctor_get(v_a_2545_, 1);
lean_inc(v_snd_2550_);
lean_dec(v_a_2545_);
v___x_2551_ = 252;
v___x_2552_ = lean_unbox(v_fst_2549_);
v___x_2553_ = lean_uint8_land(v___x_2552_, v___x_2551_);
v___x_2554_ = 0;
v___x_2555_ = lean_uint8_dec_eq(v___x_2553_, v___x_2554_);
if (v___x_2555_ == 0)
{
lean_object* v___x_2556_; lean_object* v___x_2557_; lean_object* v___x_2558_; lean_object* v___x_2559_; lean_object* v___x_2560_; uint8_t v___x_2561_; lean_object* v___x_2562_; lean_object* v___x_2563_; lean_object* v___x_2564_; lean_object* v___x_2566_; 
lean_dec(v_snd_2550_);
lean_dec(v_fst_2525_);
lean_dec(v_fst_2510_);
lean_dec(v_fst_2498_);
lean_dec(v_fst_2486_);
lean_dec(v_fst_2474_);
lean_dec(v_i_2408_);
lean_dec_ref(v_b_2407_);
lean_dec(v_fst_2405_);
v___x_2556_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__6___redArg___closed__0));
v___x_2557_ = l_Nat_reprFast(v_fst_2426_);
v___x_2558_ = lean_string_append(v___x_2556_, v___x_2557_);
lean_dec_ref(v___x_2557_);
v___x_2559_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__6___redArg___closed__2));
v___x_2560_ = lean_string_append(v___x_2558_, v___x_2559_);
v___x_2561_ = lean_unbox(v_fst_2549_);
lean_dec(v_fst_2549_);
v___x_2562_ = lean_uint8_to_nat(v___x_2561_);
v___x_2563_ = l_Nat_reprFast(v___x_2562_);
v___x_2564_ = lean_string_append(v___x_2560_, v___x_2563_);
lean_dec_ref(v___x_2563_);
if (v_isShared_2548_ == 0)
{
lean_ctor_set_tag(v___x_2547_, 0);
lean_ctor_set(v___x_2547_, 0, v___x_2564_);
v___x_2566_ = v___x_2547_;
goto v_reusejp_2565_;
}
else
{
lean_object* v_reuseFailAlloc_2567_; 
v_reuseFailAlloc_2567_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2567_, 0, v___x_2564_);
v___x_2566_ = v_reuseFailAlloc_2567_;
goto v_reusejp_2565_;
}
v_reusejp_2565_:
{
return v___x_2566_;
}
}
else
{
lean_object* v___x_2568_; lean_object* v___x_2569_; lean_object* v___x_2570_; lean_object* v___x_2571_; lean_object* v___x_2572_; lean_object* v___x_2573_; 
lean_del_object(v___x_2547_);
v___x_2568_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__6___redArg___closed__0));
lean_inc(v_fst_2426_);
v___x_2569_ = l_Nat_reprFast(v_fst_2426_);
v___x_2570_ = lean_string_append(v___x_2568_, v___x_2569_);
lean_dec_ref(v___x_2569_);
v___x_2571_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__6___redArg___closed__3));
lean_inc_ref(v___x_2570_);
v___x_2572_ = lean_string_append(v___x_2570_, v___x_2571_);
lean_inc(v_fst_2405_);
v___x_2573_ = l_Lean_ModuleUsage_Dec_increasingIds(v_fst_2405_, v___x_2572_, v___y_2463_, v_snd_2550_);
if (lean_obj_tag(v___x_2573_) == 0)
{
lean_object* v_a_2574_; lean_object* v___x_2576_; uint8_t v_isShared_2577_; uint8_t v_isSharedCheck_2581_; 
lean_dec_ref(v___x_2570_);
lean_dec(v_fst_2549_);
lean_dec(v_fst_2525_);
lean_dec(v_fst_2510_);
lean_dec(v_fst_2498_);
lean_dec(v_fst_2486_);
lean_dec(v_fst_2474_);
lean_dec(v_fst_2426_);
lean_dec(v_i_2408_);
lean_dec_ref(v_b_2407_);
lean_dec(v_fst_2405_);
v_a_2574_ = lean_ctor_get(v___x_2573_, 0);
v_isSharedCheck_2581_ = !lean_is_exclusive(v___x_2573_);
if (v_isSharedCheck_2581_ == 0)
{
v___x_2576_ = v___x_2573_;
v_isShared_2577_ = v_isSharedCheck_2581_;
goto v_resetjp_2575_;
}
else
{
lean_inc(v_a_2574_);
lean_dec(v___x_2573_);
v___x_2576_ = lean_box(0);
v_isShared_2577_ = v_isSharedCheck_2581_;
goto v_resetjp_2575_;
}
v_resetjp_2575_:
{
lean_object* v___x_2579_; 
if (v_isShared_2577_ == 0)
{
v___x_2579_ = v___x_2576_;
goto v_reusejp_2578_;
}
else
{
lean_object* v_reuseFailAlloc_2580_; 
v_reuseFailAlloc_2580_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2580_, 0, v_a_2574_);
v___x_2579_ = v_reuseFailAlloc_2580_;
goto v_reusejp_2578_;
}
v_reusejp_2578_:
{
return v___x_2579_;
}
}
}
else
{
lean_object* v_a_2582_; lean_object* v_fst_2583_; lean_object* v_snd_2584_; lean_object* v___x_2585_; 
v_a_2582_ = lean_ctor_get(v___x_2573_, 0);
lean_inc(v_a_2582_);
lean_dec_ref_known(v___x_2573_, 1);
v_fst_2583_ = lean_ctor_get(v_a_2582_, 0);
lean_inc(v_fst_2583_);
v_snd_2584_ = lean_ctor_get(v_a_2582_, 1);
lean_inc(v_snd_2584_);
lean_dec(v_a_2582_);
v___x_2585_ = l_Lean_ModuleUsage_Dec_uvar(v___y_2463_, v_snd_2584_);
if (lean_obj_tag(v___x_2585_) == 0)
{
lean_object* v_a_2586_; lean_object* v___x_2588_; uint8_t v_isShared_2589_; uint8_t v_isSharedCheck_2593_; 
lean_dec(v_fst_2583_);
lean_dec_ref(v___x_2570_);
lean_dec(v_fst_2549_);
lean_dec(v_fst_2525_);
lean_dec(v_fst_2510_);
lean_dec(v_fst_2498_);
lean_dec(v_fst_2486_);
lean_dec(v_fst_2474_);
lean_dec(v_fst_2426_);
lean_dec(v_i_2408_);
lean_dec_ref(v_b_2407_);
lean_dec(v_fst_2405_);
v_a_2586_ = lean_ctor_get(v___x_2585_, 0);
v_isSharedCheck_2593_ = !lean_is_exclusive(v___x_2585_);
if (v_isSharedCheck_2593_ == 0)
{
v___x_2588_ = v___x_2585_;
v_isShared_2589_ = v_isSharedCheck_2593_;
goto v_resetjp_2587_;
}
else
{
lean_inc(v_a_2586_);
lean_dec(v___x_2585_);
v___x_2588_ = lean_box(0);
v_isShared_2589_ = v_isSharedCheck_2593_;
goto v_resetjp_2587_;
}
v_resetjp_2587_:
{
lean_object* v___x_2591_; 
if (v_isShared_2589_ == 0)
{
v___x_2591_ = v___x_2588_;
goto v_reusejp_2590_;
}
else
{
lean_object* v_reuseFailAlloc_2592_; 
v_reuseFailAlloc_2592_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2592_, 0, v_a_2586_);
v___x_2591_ = v_reuseFailAlloc_2592_;
goto v_reusejp_2590_;
}
v_reusejp_2590_:
{
return v___x_2591_;
}
}
}
else
{
lean_object* v_a_2594_; lean_object* v_fst_2595_; lean_object* v_snd_2596_; lean_object* v___x_2597_; lean_object* v___x_2598_; lean_object* v___x_2599_; 
v_a_2594_ = lean_ctor_get(v___x_2585_, 0);
lean_inc(v_a_2594_);
lean_dec_ref_known(v___x_2585_, 1);
v_fst_2595_ = lean_ctor_get(v_a_2594_, 0);
lean_inc(v_fst_2595_);
v_snd_2596_ = lean_ctor_get(v_a_2594_, 1);
lean_inc(v_snd_2596_);
lean_dec(v_a_2594_);
v___x_2597_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__6___redArg___closed__4));
v___x_2598_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2598_, 0, v___x_2460_);
lean_ctor_set(v___x_2598_, 1, v_fst_2595_);
lean_ctor_set(v___x_2598_, 2, v___x_2461_);
v___x_2599_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__1___redArg(v___x_2570_, v_fst_2583_, v___x_2598_, v___x_2597_, v___x_2460_, v___y_2463_, v_snd_2596_);
lean_dec_ref_known(v___x_2598_, 3);
if (lean_obj_tag(v___x_2599_) == 0)
{
lean_object* v_a_2600_; lean_object* v___x_2602_; uint8_t v_isShared_2603_; uint8_t v_isSharedCheck_2607_; 
lean_dec(v_fst_2583_);
lean_dec(v_fst_2549_);
lean_dec(v_fst_2525_);
lean_dec(v_fst_2510_);
lean_dec(v_fst_2498_);
lean_dec(v_fst_2486_);
lean_dec(v_fst_2474_);
lean_dec(v_fst_2426_);
lean_dec(v_i_2408_);
lean_dec_ref(v_b_2407_);
lean_dec(v_fst_2405_);
v_a_2600_ = lean_ctor_get(v___x_2599_, 0);
v_isSharedCheck_2607_ = !lean_is_exclusive(v___x_2599_);
if (v_isSharedCheck_2607_ == 0)
{
v___x_2602_ = v___x_2599_;
v_isShared_2603_ = v_isSharedCheck_2607_;
goto v_resetjp_2601_;
}
else
{
lean_inc(v_a_2600_);
lean_dec(v___x_2599_);
v___x_2602_ = lean_box(0);
v_isShared_2603_ = v_isSharedCheck_2607_;
goto v_resetjp_2601_;
}
v_resetjp_2601_:
{
lean_object* v___x_2605_; 
if (v_isShared_2603_ == 0)
{
v___x_2605_ = v___x_2602_;
goto v_reusejp_2604_;
}
else
{
lean_object* v_reuseFailAlloc_2606_; 
v_reuseFailAlloc_2606_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2606_, 0, v_a_2600_);
v___x_2605_ = v_reuseFailAlloc_2606_;
goto v_reusejp_2604_;
}
v_reusejp_2604_:
{
return v___x_2605_;
}
}
}
else
{
lean_object* v_a_2608_; lean_object* v_fst_2609_; lean_object* v_snd_2610_; uint8_t v___x_2611_; uint8_t v___x_2612_; uint8_t v___x_2613_; uint8_t v___x_2614_; 
v_a_2608_ = lean_ctor_get(v___x_2599_, 0);
lean_inc(v_a_2608_);
lean_dec_ref_known(v___x_2599_, 1);
v_fst_2609_ = lean_ctor_get(v_a_2608_, 0);
lean_inc(v_fst_2609_);
v_snd_2610_ = lean_ctor_get(v_a_2608_, 1);
lean_inc(v_snd_2610_);
lean_dec(v_a_2608_);
v___x_2611_ = 1;
v___x_2612_ = lean_unbox(v_fst_2549_);
v___x_2613_ = lean_uint8_land(v___x_2612_, v___x_2611_);
v___x_2614_ = lean_uint8_dec_eq(v___x_2613_, v___x_2554_);
if (v___x_2614_ == 0)
{
uint8_t v___x_2615_; 
v___x_2615_ = lean_unbox(v_fst_2549_);
lean_dec(v_fst_2549_);
v___y_2444_ = v_fst_2583_;
v___y_2445_ = v_fst_2498_;
v___y_2446_ = v___x_2555_;
v___y_2447_ = v_fst_2525_;
v___y_2448_ = v___x_2615_;
v___y_2449_ = v_snd_2610_;
v___y_2450_ = v___x_2554_;
v___y_2451_ = v_fst_2510_;
v___y_2452_ = v_fst_2609_;
v___y_2453_ = v_fst_2474_;
v___y_2454_ = v_fst_2486_;
v___y_2455_ = v___x_2555_;
goto v___jp_2443_;
}
else
{
uint8_t v___x_2616_; uint8_t v___x_2617_; 
v___x_2616_ = 0;
v___x_2617_ = lean_unbox(v_fst_2549_);
lean_dec(v_fst_2549_);
v___y_2444_ = v_fst_2583_;
v___y_2445_ = v_fst_2498_;
v___y_2446_ = v___x_2555_;
v___y_2447_ = v_fst_2525_;
v___y_2448_ = v___x_2617_;
v___y_2449_ = v_snd_2610_;
v___y_2450_ = v___x_2554_;
v___y_2451_ = v_fst_2510_;
v___y_2452_ = v_fst_2609_;
v___y_2453_ = v_fst_2474_;
v___y_2454_ = v_fst_2486_;
v___y_2455_ = v___x_2616_;
goto v___jp_2443_;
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
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__6___redArg___boxed(lean_object* v_fst_2627_, lean_object* v_range_2628_, lean_object* v_b_2629_, lean_object* v_i_2630_, lean_object* v___y_2631_, lean_object* v___y_2632_){
_start:
{
lean_object* v_res_2633_; 
v_res_2633_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__6___redArg(v_fst_2627_, v_range_2628_, v_b_2629_, v_i_2630_, v___y_2631_, v___y_2632_);
lean_dec_ref(v___y_2631_);
lean_dec_ref(v_range_2628_);
return v_res_2633_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__3___redArg(lean_object* v_range_2637_, lean_object* v_b_2638_, lean_object* v_i_2639_, lean_object* v___y_2640_, lean_object* v___y_2641_){
_start:
{
lean_object* v_stop_2642_; lean_object* v_step_2643_; uint8_t v___x_2644_; 
v_stop_2642_ = lean_ctor_get(v_range_2637_, 1);
v_step_2643_ = lean_ctor_get(v_range_2637_, 2);
v___x_2644_ = lean_nat_dec_lt(v_i_2639_, v_stop_2642_);
if (v___x_2644_ == 0)
{
lean_object* v___x_2645_; lean_object* v___x_2646_; 
lean_dec(v_i_2639_);
v___x_2645_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2645_, 0, v_b_2638_);
lean_ctor_set(v___x_2645_, 1, v___y_2641_);
v___x_2646_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2646_, 0, v___x_2645_);
return v___x_2646_;
}
else
{
lean_object* v___x_2647_; 
v___x_2647_ = l_Lean_ModuleUsage_Dec_name(v___y_2640_, v___y_2641_);
lean_dec(v___y_2641_);
if (lean_obj_tag(v___x_2647_) == 0)
{
lean_object* v_a_2648_; lean_object* v___x_2650_; uint8_t v_isShared_2651_; uint8_t v_isSharedCheck_2655_; 
lean_dec(v_i_2639_);
lean_dec_ref(v_b_2638_);
v_a_2648_ = lean_ctor_get(v___x_2647_, 0);
v_isSharedCheck_2655_ = !lean_is_exclusive(v___x_2647_);
if (v_isSharedCheck_2655_ == 0)
{
v___x_2650_ = v___x_2647_;
v_isShared_2651_ = v_isSharedCheck_2655_;
goto v_resetjp_2649_;
}
else
{
lean_inc(v_a_2648_);
lean_dec(v___x_2647_);
v___x_2650_ = lean_box(0);
v_isShared_2651_ = v_isSharedCheck_2655_;
goto v_resetjp_2649_;
}
v_resetjp_2649_:
{
lean_object* v___x_2653_; 
if (v_isShared_2651_ == 0)
{
v___x_2653_ = v___x_2650_;
goto v_reusejp_2652_;
}
else
{
lean_object* v_reuseFailAlloc_2654_; 
v_reuseFailAlloc_2654_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2654_, 0, v_a_2648_);
v___x_2653_ = v_reuseFailAlloc_2654_;
goto v_reusejp_2652_;
}
v_reusejp_2652_:
{
return v___x_2653_;
}
}
}
else
{
lean_object* v_a_2656_; lean_object* v_fst_2657_; lean_object* v_snd_2658_; lean_object* v___x_2663_; lean_object* v___x_2664_; lean_object* v___x_2665_; uint8_t v___x_2666_; 
v_a_2656_ = lean_ctor_get(v___x_2647_, 0);
lean_inc(v_a_2656_);
lean_dec_ref_known(v___x_2647_, 1);
v_fst_2657_ = lean_ctor_get(v_a_2656_, 0);
lean_inc(v_fst_2657_);
v_snd_2658_ = lean_ctor_get(v_a_2656_, 1);
lean_inc(v_snd_2658_);
lean_dec(v_a_2656_);
v___x_2663_ = lean_array_get_size(v_b_2638_);
v___x_2664_ = lean_unsigned_to_nat(1u);
v___x_2665_ = lean_nat_sub(v___x_2663_, v___x_2664_);
v___x_2666_ = lean_nat_dec_lt(v___x_2665_, v___x_2663_);
if (v___x_2666_ == 0)
{
lean_dec(v___x_2665_);
goto v___jp_2659_;
}
else
{
lean_object* v___x_2667_; uint8_t v___x_2668_; 
v___x_2667_ = lean_array_fget_borrowed(v_b_2638_, v___x_2665_);
lean_dec(v___x_2665_);
v___x_2668_ = l_Lean_Name_quickLt(v___x_2667_, v_fst_2657_);
if (v___x_2668_ == 0)
{
lean_object* v___x_2669_; 
lean_dec(v_snd_2658_);
lean_dec(v_fst_2657_);
lean_dec(v_i_2639_);
lean_dec_ref(v_b_2638_);
v___x_2669_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__3___redArg___closed__1));
return v___x_2669_;
}
else
{
goto v___jp_2659_;
}
}
v___jp_2659_:
{
lean_object* v___x_2660_; lean_object* v___x_2661_; 
v___x_2660_ = lean_array_push(v_b_2638_, v_fst_2657_);
v___x_2661_ = lean_nat_add(v_i_2639_, v_step_2643_);
lean_dec(v_i_2639_);
v_b_2638_ = v___x_2660_;
v_i_2639_ = v___x_2661_;
v___y_2641_ = v_snd_2658_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__3___redArg___boxed(lean_object* v_range_2670_, lean_object* v_b_2671_, lean_object* v_i_2672_, lean_object* v___y_2673_, lean_object* v___y_2674_){
_start:
{
lean_object* v_res_2675_; 
v_res_2675_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__3___redArg(v_range_2670_, v_b_2671_, v_i_2672_, v___y_2673_, v___y_2674_);
lean_dec_ref(v___y_2673_);
lean_dec_ref(v_range_2670_);
return v_res_2675_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__2___redArg(lean_object* v_range_2680_, lean_object* v_b_2681_, lean_object* v_i_2682_, lean_object* v___y_2683_, lean_object* v___y_2684_){
_start:
{
lean_object* v_stop_2687_; lean_object* v_step_2688_; uint8_t v___x_2689_; 
v_stop_2687_ = lean_ctor_get(v_range_2680_, 1);
v_step_2688_ = lean_ctor_get(v_range_2680_, 2);
v___x_2689_ = lean_nat_dec_lt(v_i_2682_, v_stop_2687_);
if (v___x_2689_ == 0)
{
lean_object* v___x_2690_; lean_object* v___x_2691_; 
lean_dec(v_i_2682_);
v___x_2690_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2690_, 0, v_b_2681_);
lean_ctor_set(v___x_2690_, 1, v___y_2684_);
v___x_2691_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2691_, 0, v___x_2690_);
return v___x_2691_;
}
else
{
lean_object* v___x_2692_; 
v___x_2692_ = l_Lean_ModuleUsage_Dec_u8(v___y_2683_, v___y_2684_);
lean_dec(v___y_2684_);
if (lean_obj_tag(v___x_2692_) == 0)
{
lean_object* v_a_2693_; lean_object* v___x_2695_; uint8_t v_isShared_2696_; uint8_t v_isSharedCheck_2700_; 
lean_dec(v_i_2682_);
lean_dec_ref(v_b_2681_);
v_a_2693_ = lean_ctor_get(v___x_2692_, 0);
v_isSharedCheck_2700_ = !lean_is_exclusive(v___x_2692_);
if (v_isSharedCheck_2700_ == 0)
{
v___x_2695_ = v___x_2692_;
v_isShared_2696_ = v_isSharedCheck_2700_;
goto v_resetjp_2694_;
}
else
{
lean_inc(v_a_2693_);
lean_dec(v___x_2692_);
v___x_2695_ = lean_box(0);
v_isShared_2696_ = v_isSharedCheck_2700_;
goto v_resetjp_2694_;
}
v_resetjp_2694_:
{
lean_object* v___x_2698_; 
if (v_isShared_2696_ == 0)
{
v___x_2698_ = v___x_2695_;
goto v_reusejp_2697_;
}
else
{
lean_object* v_reuseFailAlloc_2699_; 
v_reuseFailAlloc_2699_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2699_, 0, v_a_2693_);
v___x_2698_ = v_reuseFailAlloc_2699_;
goto v_reusejp_2697_;
}
v_reusejp_2697_:
{
return v___x_2698_;
}
}
}
else
{
lean_object* v_a_2701_; lean_object* v___x_2703_; uint8_t v_isShared_2704_; uint8_t v_isSharedCheck_2755_; 
v_a_2701_ = lean_ctor_get(v___x_2692_, 0);
v_isSharedCheck_2755_ = !lean_is_exclusive(v___x_2692_);
if (v_isSharedCheck_2755_ == 0)
{
v___x_2703_ = v___x_2692_;
v_isShared_2704_ = v_isSharedCheck_2755_;
goto v_resetjp_2702_;
}
else
{
lean_inc(v_a_2701_);
lean_dec(v___x_2692_);
v___x_2703_ = lean_box(0);
v_isShared_2704_ = v_isSharedCheck_2755_;
goto v_resetjp_2702_;
}
v_resetjp_2702_:
{
lean_object* v_fst_2705_; lean_object* v_snd_2706_; uint8_t v___x_2707_; lean_object* v___x_2708_; 
v_fst_2705_ = lean_ctor_get(v_a_2701_, 0);
lean_inc(v_fst_2705_);
v_snd_2706_ = lean_ctor_get(v_a_2701_, 1);
lean_inc(v_snd_2706_);
lean_dec(v_a_2701_);
v___x_2707_ = lean_unbox(v_fst_2705_);
v___x_2708_ = l_Lean_ModuleUsage_TraceFlag_ofTag_x3f(v___x_2707_);
if (lean_obj_tag(v___x_2708_) == 1)
{
lean_object* v_val_2709_; lean_object* v___x_2710_; 
lean_dec(v_fst_2705_);
lean_del_object(v___x_2703_);
v_val_2709_ = lean_ctor_get(v___x_2708_, 0);
lean_inc(v_val_2709_);
lean_dec_ref_known(v___x_2708_, 1);
v___x_2710_ = l_Lean_ModuleUsage_Dec_str(v___y_2683_, v_snd_2706_);
lean_dec(v_snd_2706_);
if (lean_obj_tag(v___x_2710_) == 0)
{
lean_object* v_a_2711_; lean_object* v___x_2713_; uint8_t v_isShared_2714_; uint8_t v_isSharedCheck_2718_; 
lean_dec(v_val_2709_);
lean_dec(v_i_2682_);
lean_dec_ref(v_b_2681_);
v_a_2711_ = lean_ctor_get(v___x_2710_, 0);
v_isSharedCheck_2718_ = !lean_is_exclusive(v___x_2710_);
if (v_isSharedCheck_2718_ == 0)
{
v___x_2713_ = v___x_2710_;
v_isShared_2714_ = v_isSharedCheck_2718_;
goto v_resetjp_2712_;
}
else
{
lean_inc(v_a_2711_);
lean_dec(v___x_2710_);
v___x_2713_ = lean_box(0);
v_isShared_2714_ = v_isSharedCheck_2718_;
goto v_resetjp_2712_;
}
v_resetjp_2712_:
{
lean_object* v___x_2716_; 
if (v_isShared_2714_ == 0)
{
v___x_2716_ = v___x_2713_;
goto v_reusejp_2715_;
}
else
{
lean_object* v_reuseFailAlloc_2717_; 
v_reuseFailAlloc_2717_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2717_, 0, v_a_2711_);
v___x_2716_ = v_reuseFailAlloc_2717_;
goto v_reusejp_2715_;
}
v_reusejp_2715_:
{
return v___x_2716_;
}
}
}
else
{
lean_object* v_a_2719_; lean_object* v_fst_2720_; lean_object* v_snd_2721_; lean_object* v___x_2723_; uint8_t v_isShared_2724_; uint8_t v_isSharedCheck_2746_; 
v_a_2719_ = lean_ctor_get(v___x_2710_, 0);
lean_inc(v_a_2719_);
lean_dec_ref_known(v___x_2710_, 1);
v_fst_2720_ = lean_ctor_get(v_a_2719_, 0);
v_snd_2721_ = lean_ctor_get(v_a_2719_, 1);
v_isSharedCheck_2746_ = !lean_is_exclusive(v_a_2719_);
if (v_isSharedCheck_2746_ == 0)
{
v___x_2723_ = v_a_2719_;
v_isShared_2724_ = v_isSharedCheck_2746_;
goto v_resetjp_2722_;
}
else
{
lean_inc(v_snd_2721_);
lean_inc(v_fst_2720_);
lean_dec(v_a_2719_);
v___x_2723_ = lean_box(0);
v_isShared_2724_ = v_isSharedCheck_2746_;
goto v_resetjp_2722_;
}
v_resetjp_2722_:
{
lean_object* v___x_2732_; lean_object* v___x_2733_; lean_object* v___x_2734_; uint8_t v___x_2735_; 
v___x_2732_ = lean_array_get_size(v_b_2681_);
v___x_2733_ = lean_unsigned_to_nat(1u);
v___x_2734_ = lean_nat_sub(v___x_2732_, v___x_2733_);
v___x_2735_ = lean_nat_dec_lt(v___x_2734_, v___x_2732_);
if (v___x_2735_ == 0)
{
lean_dec(v___x_2734_);
goto v___jp_2725_;
}
else
{
lean_object* v___x_2736_; lean_object* v_fst_2737_; lean_object* v_snd_2738_; uint8_t v___x_2739_; uint8_t v___x_2740_; uint8_t v___x_2741_; uint8_t v___x_2742_; uint8_t v___x_2743_; 
v___x_2736_ = lean_array_fget_borrowed(v_b_2681_, v___x_2734_);
lean_dec(v___x_2734_);
v_fst_2737_ = lean_ctor_get(v___x_2736_, 0);
v_snd_2738_ = lean_ctor_get(v___x_2736_, 1);
v___x_2739_ = lean_unbox(v_fst_2737_);
v___x_2740_ = l_Lean_ModuleUsage_TraceFlag_tag(v___x_2739_);
v___x_2741_ = lean_unbox(v_val_2709_);
v___x_2742_ = l_Lean_ModuleUsage_TraceFlag_tag(v___x_2741_);
v___x_2743_ = lean_uint8_dec_lt(v___x_2740_, v___x_2742_);
if (v___x_2743_ == 0)
{
uint8_t v___x_2744_; 
v___x_2744_ = lean_uint8_dec_eq(v___x_2740_, v___x_2742_);
if (v___x_2744_ == 0)
{
lean_del_object(v___x_2723_);
lean_dec(v_snd_2721_);
lean_dec(v_fst_2720_);
lean_dec(v_val_2709_);
lean_dec(v_i_2682_);
lean_dec_ref(v_b_2681_);
goto v___jp_2685_;
}
else
{
uint8_t v___x_2745_; 
v___x_2745_ = lean_string_dec_lt(v_snd_2738_, v_fst_2720_);
if (v___x_2745_ == 0)
{
lean_del_object(v___x_2723_);
lean_dec(v_snd_2721_);
lean_dec(v_fst_2720_);
lean_dec(v_val_2709_);
lean_dec(v_i_2682_);
lean_dec_ref(v_b_2681_);
goto v___jp_2685_;
}
else
{
goto v___jp_2725_;
}
}
}
else
{
goto v___jp_2725_;
}
}
v___jp_2725_:
{
lean_object* v___x_2727_; 
if (v_isShared_2724_ == 0)
{
lean_ctor_set(v___x_2723_, 1, v_fst_2720_);
lean_ctor_set(v___x_2723_, 0, v_val_2709_);
v___x_2727_ = v___x_2723_;
goto v_reusejp_2726_;
}
else
{
lean_object* v_reuseFailAlloc_2731_; 
v_reuseFailAlloc_2731_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2731_, 0, v_val_2709_);
lean_ctor_set(v_reuseFailAlloc_2731_, 1, v_fst_2720_);
v___x_2727_ = v_reuseFailAlloc_2731_;
goto v_reusejp_2726_;
}
v_reusejp_2726_:
{
lean_object* v___x_2728_; lean_object* v___x_2729_; 
v___x_2728_ = lean_array_push(v_b_2681_, v___x_2727_);
v___x_2729_ = lean_nat_add(v_i_2682_, v_step_2688_);
lean_dec(v_i_2682_);
v_b_2681_ = v___x_2728_;
v_i_2682_ = v___x_2729_;
v___y_2684_ = v_snd_2721_;
goto _start;
}
}
}
}
}
else
{
lean_object* v___x_2747_; uint8_t v___x_2748_; lean_object* v___x_2749_; lean_object* v___x_2750_; lean_object* v___x_2751_; lean_object* v___x_2753_; 
lean_dec(v___x_2708_);
lean_dec(v_snd_2706_);
lean_dec(v_i_2682_);
lean_dec_ref(v_b_2681_);
v___x_2747_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__2___redArg___closed__2));
v___x_2748_ = lean_unbox(v_fst_2705_);
lean_dec(v_fst_2705_);
v___x_2749_ = lean_uint8_to_nat(v___x_2748_);
v___x_2750_ = l_Nat_reprFast(v___x_2749_);
v___x_2751_ = lean_string_append(v___x_2747_, v___x_2750_);
lean_dec_ref(v___x_2750_);
if (v_isShared_2704_ == 0)
{
lean_ctor_set_tag(v___x_2703_, 0);
lean_ctor_set(v___x_2703_, 0, v___x_2751_);
v___x_2753_ = v___x_2703_;
goto v_reusejp_2752_;
}
else
{
lean_object* v_reuseFailAlloc_2754_; 
v_reuseFailAlloc_2754_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2754_, 0, v___x_2751_);
v___x_2753_ = v_reuseFailAlloc_2754_;
goto v_reusejp_2752_;
}
v_reusejp_2752_:
{
return v___x_2753_;
}
}
}
}
}
v___jp_2685_:
{
lean_object* v___x_2686_; 
v___x_2686_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__2___redArg___closed__1));
return v___x_2686_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__2___redArg___boxed(lean_object* v_range_2756_, lean_object* v_b_2757_, lean_object* v_i_2758_, lean_object* v___y_2759_, lean_object* v___y_2760_){
_start:
{
lean_object* v_res_2761_; 
v_res_2761_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__2___redArg(v_range_2756_, v_b_2757_, v_i_2758_, v___y_2759_, v___y_2760_);
lean_dec_ref(v___y_2759_);
lean_dec_ref(v_range_2756_);
return v_res_2761_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__4(lean_object* v_fst_2762_, size_t v_sz_2763_, size_t v_i_2764_, lean_object* v_bs_2765_){
_start:
{
uint8_t v___x_2766_; 
v___x_2766_ = lean_usize_dec_lt(v_i_2764_, v_sz_2763_);
if (v___x_2766_ == 0)
{
return v_bs_2765_;
}
else
{
lean_object* v___x_2767_; lean_object* v_v_2768_; lean_object* v___x_2769_; lean_object* v_bs_x27_2770_; lean_object* v___x_2771_; size_t v___x_2772_; size_t v___x_2773_; lean_object* v___x_2774_; 
v___x_2767_ = lean_box(0);
v_v_2768_ = lean_array_uget(v_bs_2765_, v_i_2764_);
v___x_2769_ = lean_unsigned_to_nat(0u);
v_bs_x27_2770_ = lean_array_uset(v_bs_2765_, v_i_2764_, v___x_2769_);
v___x_2771_ = lean_array_get_borrowed(v___x_2767_, v_fst_2762_, v_v_2768_);
lean_dec(v_v_2768_);
v___x_2772_ = ((size_t)1ULL);
v___x_2773_ = lean_usize_add(v_i_2764_, v___x_2772_);
lean_inc(v___x_2771_);
v___x_2774_ = lean_array_uset(v_bs_x27_2770_, v_i_2764_, v___x_2771_);
v_i_2764_ = v___x_2773_;
v_bs_2765_ = v___x_2774_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__4___boxed(lean_object* v_fst_2776_, lean_object* v_sz_2777_, lean_object* v_i_2778_, lean_object* v_bs_2779_){
_start:
{
size_t v_sz_boxed_2780_; size_t v_i_boxed_2781_; lean_object* v_res_2782_; 
v_sz_boxed_2780_ = lean_unbox_usize(v_sz_2777_);
lean_dec(v_sz_2777_);
v_i_boxed_2781_ = lean_unbox_usize(v_i_2778_);
lean_dec(v_i_2778_);
v_res_2782_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__4(v_fst_2776_, v_sz_boxed_2780_, v_i_boxed_2781_, v_bs_2779_);
lean_dec_ref(v_fst_2776_);
return v_res_2782_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__5___redArg(lean_object* v_fst_2789_, lean_object* v_fst_2790_, lean_object* v_range_2791_, lean_object* v_b_2792_, lean_object* v_i_2793_, lean_object* v___y_2794_, lean_object* v___y_2795_){
_start:
{
lean_object* v_stop_2796_; lean_object* v_step_2797_; uint8_t v___x_2798_; 
v_stop_2796_ = lean_ctor_get(v_range_2791_, 1);
v_step_2797_ = lean_ctor_get(v_range_2791_, 2);
v___x_2798_ = lean_nat_dec_lt(v_i_2793_, v_stop_2796_);
if (v___x_2798_ == 0)
{
lean_object* v___x_2799_; lean_object* v___x_2800_; 
lean_dec(v_i_2793_);
lean_dec(v_fst_2790_);
v___x_2799_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2799_, 0, v_b_2792_);
lean_ctor_set(v___x_2799_, 1, v___y_2795_);
v___x_2800_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2800_, 0, v___x_2799_);
return v___x_2800_;
}
else
{
lean_object* v___x_2801_; lean_object* v___x_2802_; 
v___x_2801_ = lean_array_get_size(v_fst_2789_);
v___x_2802_ = l_Lean_ModuleUsage_Dec_questionIds(v___x_2801_, v___y_2794_, v___y_2795_);
lean_dec(v___y_2795_);
if (lean_obj_tag(v___x_2802_) == 0)
{
lean_object* v_a_2803_; lean_object* v___x_2805_; uint8_t v_isShared_2806_; uint8_t v_isSharedCheck_2820_; 
lean_dec_ref(v_b_2792_);
v_a_2803_ = lean_ctor_get(v___x_2802_, 0);
v_isSharedCheck_2820_ = !lean_is_exclusive(v___x_2802_);
if (v_isSharedCheck_2820_ == 0)
{
v___x_2805_ = v___x_2802_;
v_isShared_2806_ = v_isSharedCheck_2820_;
goto v_resetjp_2804_;
}
else
{
lean_inc(v_a_2803_);
lean_dec(v___x_2802_);
v___x_2805_ = lean_box(0);
v_isShared_2806_ = v_isSharedCheck_2820_;
goto v_resetjp_2804_;
}
v_resetjp_2804_:
{
lean_object* v___x_2807_; lean_object* v___x_2808_; lean_object* v___x_2809_; lean_object* v___x_2810_; lean_object* v___x_2811_; lean_object* v___x_2812_; lean_object* v___x_2813_; lean_object* v___x_2814_; lean_object* v___x_2815_; lean_object* v___x_2816_; lean_object* v___x_2818_; 
v___x_2807_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__5___redArg___closed__0));
v___x_2808_ = l_Nat_reprFast(v_i_2793_);
v___x_2809_ = lean_string_append(v___x_2807_, v___x_2808_);
lean_dec_ref(v___x_2808_);
v___x_2810_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__5___redArg___closed__1));
v___x_2811_ = lean_string_append(v___x_2809_, v___x_2810_);
v___x_2812_ = l_Nat_reprFast(v_fst_2790_);
v___x_2813_ = lean_string_append(v___x_2811_, v___x_2812_);
lean_dec_ref(v___x_2812_);
v___x_2814_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__5___redArg___closed__2));
v___x_2815_ = lean_string_append(v___x_2813_, v___x_2814_);
v___x_2816_ = lean_string_append(v___x_2815_, v_a_2803_);
lean_dec(v_a_2803_);
if (v_isShared_2806_ == 0)
{
lean_ctor_set(v___x_2805_, 0, v___x_2816_);
v___x_2818_ = v___x_2805_;
goto v_reusejp_2817_;
}
else
{
lean_object* v_reuseFailAlloc_2819_; 
v_reuseFailAlloc_2819_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2819_, 0, v___x_2816_);
v___x_2818_ = v_reuseFailAlloc_2819_;
goto v_reusejp_2817_;
}
v_reusejp_2817_:
{
return v___x_2818_;
}
}
}
else
{
lean_object* v_a_2821_; lean_object* v_fst_2822_; lean_object* v_snd_2823_; lean_object* v___x_2824_; 
v_a_2821_ = lean_ctor_get(v___x_2802_, 0);
lean_inc(v_a_2821_);
lean_dec_ref_known(v___x_2802_, 1);
v_fst_2822_ = lean_ctor_get(v_a_2821_, 0);
lean_inc(v_fst_2822_);
v_snd_2823_ = lean_ctor_get(v_a_2821_, 1);
lean_inc(v_snd_2823_);
lean_dec(v_a_2821_);
v___x_2824_ = l_Lean_ModuleUsage_Dec_digest(v___y_2794_, v_snd_2823_);
lean_dec(v_snd_2823_);
if (lean_obj_tag(v___x_2824_) == 0)
{
lean_object* v_a_2825_; lean_object* v___x_2827_; uint8_t v_isShared_2828_; uint8_t v_isSharedCheck_2832_; 
lean_dec(v_fst_2822_);
lean_dec(v_i_2793_);
lean_dec_ref(v_b_2792_);
lean_dec(v_fst_2790_);
v_a_2825_ = lean_ctor_get(v___x_2824_, 0);
v_isSharedCheck_2832_ = !lean_is_exclusive(v___x_2824_);
if (v_isSharedCheck_2832_ == 0)
{
v___x_2827_ = v___x_2824_;
v_isShared_2828_ = v_isSharedCheck_2832_;
goto v_resetjp_2826_;
}
else
{
lean_inc(v_a_2825_);
lean_dec(v___x_2824_);
v___x_2827_ = lean_box(0);
v_isShared_2828_ = v_isSharedCheck_2832_;
goto v_resetjp_2826_;
}
v_resetjp_2826_:
{
lean_object* v___x_2830_; 
if (v_isShared_2828_ == 0)
{
v___x_2830_ = v___x_2827_;
goto v_reusejp_2829_;
}
else
{
lean_object* v_reuseFailAlloc_2831_; 
v_reuseFailAlloc_2831_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2831_, 0, v_a_2825_);
v___x_2830_ = v_reuseFailAlloc_2831_;
goto v_reusejp_2829_;
}
v_reusejp_2829_:
{
return v___x_2830_;
}
}
}
else
{
lean_object* v_a_2833_; lean_object* v___x_2835_; uint8_t v_isShared_2836_; uint8_t v_isSharedCheck_2943_; 
v_a_2833_ = lean_ctor_get(v___x_2824_, 0);
v_isSharedCheck_2943_ = !lean_is_exclusive(v___x_2824_);
if (v_isSharedCheck_2943_ == 0)
{
v___x_2835_ = v___x_2824_;
v_isShared_2836_ = v_isSharedCheck_2943_;
goto v_resetjp_2834_;
}
else
{
lean_inc(v_a_2833_);
lean_dec(v___x_2824_);
v___x_2835_ = lean_box(0);
v_isShared_2836_ = v_isSharedCheck_2943_;
goto v_resetjp_2834_;
}
v_resetjp_2834_:
{
lean_object* v_fst_2837_; lean_object* v_snd_2838_; lean_object* v___x_2839_; 
v_fst_2837_ = lean_ctor_get(v_a_2833_, 0);
lean_inc(v_fst_2837_);
v_snd_2838_ = lean_ctor_get(v_a_2833_, 1);
lean_inc(v_snd_2838_);
lean_dec(v_a_2833_);
v___x_2839_ = l_Lean_ModuleUsage_Dec_precisionClasses(v___y_2794_, v_snd_2838_);
if (lean_obj_tag(v___x_2839_) == 0)
{
lean_object* v_a_2840_; lean_object* v___x_2842_; uint8_t v_isShared_2843_; uint8_t v_isSharedCheck_2853_; 
lean_dec(v_fst_2837_);
lean_del_object(v___x_2835_);
lean_dec(v_fst_2822_);
lean_dec_ref(v_b_2792_);
lean_dec(v_fst_2790_);
v_a_2840_ = lean_ctor_get(v___x_2839_, 0);
v_isSharedCheck_2853_ = !lean_is_exclusive(v___x_2839_);
if (v_isSharedCheck_2853_ == 0)
{
v___x_2842_ = v___x_2839_;
v_isShared_2843_ = v_isSharedCheck_2853_;
goto v_resetjp_2841_;
}
else
{
lean_inc(v_a_2840_);
lean_dec(v___x_2839_);
v___x_2842_ = lean_box(0);
v_isShared_2843_ = v_isSharedCheck_2853_;
goto v_resetjp_2841_;
}
v_resetjp_2841_:
{
lean_object* v___x_2844_; lean_object* v___x_2845_; lean_object* v___x_2846_; lean_object* v___x_2847_; lean_object* v___x_2848_; lean_object* v___x_2849_; lean_object* v___x_2851_; 
v___x_2844_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__5___redArg___closed__0));
v___x_2845_ = l_Nat_reprFast(v_i_2793_);
v___x_2846_ = lean_string_append(v___x_2844_, v___x_2845_);
lean_dec_ref(v___x_2845_);
v___x_2847_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__5___redArg___closed__2));
v___x_2848_ = lean_string_append(v___x_2846_, v___x_2847_);
v___x_2849_ = lean_string_append(v___x_2848_, v_a_2840_);
lean_dec(v_a_2840_);
if (v_isShared_2843_ == 0)
{
lean_ctor_set(v___x_2842_, 0, v___x_2849_);
v___x_2851_ = v___x_2842_;
goto v_reusejp_2850_;
}
else
{
lean_object* v_reuseFailAlloc_2852_; 
v_reuseFailAlloc_2852_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2852_, 0, v___x_2849_);
v___x_2851_ = v_reuseFailAlloc_2852_;
goto v_reusejp_2850_;
}
v_reusejp_2850_:
{
return v___x_2851_;
}
}
}
else
{
lean_object* v_a_2854_; lean_object* v___x_2856_; uint8_t v_isShared_2857_; uint8_t v_isSharedCheck_2942_; 
v_a_2854_ = lean_ctor_get(v___x_2839_, 0);
v_isSharedCheck_2942_ = !lean_is_exclusive(v___x_2839_);
if (v_isSharedCheck_2942_ == 0)
{
v___x_2856_ = v___x_2839_;
v_isShared_2857_ = v_isSharedCheck_2942_;
goto v_resetjp_2855_;
}
else
{
lean_inc(v_a_2854_);
lean_dec(v___x_2839_);
v___x_2856_ = lean_box(0);
v_isShared_2857_ = v_isSharedCheck_2942_;
goto v_resetjp_2855_;
}
v_resetjp_2855_:
{
lean_object* v_snd_2858_; lean_object* v_fst_2859_; lean_object* v_snd_2860_; lean_object* v_fst_2861_; lean_object* v_fst_2862_; lean_object* v_snd_2863_; lean_object* v___y_2865_; 
v_snd_2858_ = lean_ctor_get(v_b_2792_, 1);
lean_inc(v_snd_2858_);
v_fst_2859_ = lean_ctor_get(v_a_2854_, 0);
lean_inc(v_fst_2859_);
v_snd_2860_ = lean_ctor_get(v_a_2854_, 1);
lean_inc(v_snd_2860_);
lean_dec(v_a_2854_);
v_fst_2861_ = lean_ctor_get(v_b_2792_, 0);
lean_inc(v_fst_2861_);
lean_dec_ref(v_b_2792_);
v_fst_2862_ = lean_ctor_get(v_snd_2858_, 0);
lean_inc(v_fst_2862_);
v_snd_2863_ = lean_ctor_get(v_snd_2858_, 1);
lean_inc(v_snd_2863_);
lean_dec(v_snd_2858_);
if (lean_obj_tag(v_fst_2861_) == 1)
{
lean_object* v_val_2920_; uint8_t v___x_2921_; 
v_val_2920_ = lean_ctor_get(v_fst_2861_, 0);
lean_inc(v_val_2920_);
lean_dec_ref_known(v_fst_2861_, 1);
v___x_2921_ = l_Lean_ModuleUsage_cmpQuestionIds(v_val_2920_, v_fst_2822_);
lean_dec(v_val_2920_);
switch(v___x_2921_)
{
case 0:
{
lean_del_object(v___x_2835_);
v___y_2865_ = v_snd_2860_;
goto v___jp_2864_;
}
case 1:
{
lean_object* v___x_2922_; lean_object* v___x_2923_; lean_object* v___x_2924_; lean_object* v___x_2925_; lean_object* v___x_2926_; lean_object* v___x_2927_; lean_object* v___x_2928_; lean_object* v___x_2929_; lean_object* v___x_2930_; lean_object* v___x_2931_; lean_object* v___x_2932_; lean_object* v___x_2934_; 
lean_dec(v_snd_2863_);
lean_dec(v_fst_2862_);
lean_dec(v_snd_2860_);
lean_dec(v_fst_2859_);
lean_del_object(v___x_2856_);
lean_dec(v_fst_2837_);
lean_dec(v_fst_2822_);
lean_dec(v_fst_2790_);
v___x_2922_ = lean_unsigned_to_nat(1u);
v___x_2923_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__5___redArg___closed__0));
lean_inc(v_i_2793_);
v___x_2924_ = l_Nat_reprFast(v_i_2793_);
v___x_2925_ = lean_string_append(v___x_2923_, v___x_2924_);
lean_dec_ref(v___x_2924_);
v___x_2926_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__5___redArg___closed__3));
v___x_2927_ = lean_string_append(v___x_2925_, v___x_2926_);
v___x_2928_ = lean_nat_sub(v_i_2793_, v___x_2922_);
lean_dec(v_i_2793_);
v___x_2929_ = l_Nat_reprFast(v___x_2928_);
v___x_2930_ = lean_string_append(v___x_2927_, v___x_2929_);
lean_dec_ref(v___x_2929_);
v___x_2931_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__5___redArg___closed__4));
v___x_2932_ = lean_string_append(v___x_2930_, v___x_2931_);
if (v_isShared_2836_ == 0)
{
lean_ctor_set_tag(v___x_2835_, 0);
lean_ctor_set(v___x_2835_, 0, v___x_2932_);
v___x_2934_ = v___x_2835_;
goto v_reusejp_2933_;
}
else
{
lean_object* v_reuseFailAlloc_2935_; 
v_reuseFailAlloc_2935_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2935_, 0, v___x_2932_);
v___x_2934_ = v_reuseFailAlloc_2935_;
goto v_reusejp_2933_;
}
v_reusejp_2933_:
{
return v___x_2934_;
}
}
default: 
{
lean_object* v___x_2936_; lean_object* v___x_2937_; lean_object* v___x_2938_; lean_object* v___x_2940_; 
lean_dec(v_snd_2863_);
lean_dec(v_fst_2862_);
lean_dec(v_snd_2860_);
lean_dec(v_fst_2859_);
lean_del_object(v___x_2856_);
lean_dec(v_fst_2837_);
lean_dec(v_fst_2822_);
lean_dec(v_fst_2790_);
v___x_2936_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__5___redArg___closed__5));
v___x_2937_ = l_Nat_reprFast(v_i_2793_);
v___x_2938_ = lean_string_append(v___x_2936_, v___x_2937_);
lean_dec_ref(v___x_2937_);
if (v_isShared_2836_ == 0)
{
lean_ctor_set_tag(v___x_2835_, 0);
lean_ctor_set(v___x_2835_, 0, v___x_2938_);
v___x_2940_ = v___x_2835_;
goto v_reusejp_2939_;
}
else
{
lean_object* v_reuseFailAlloc_2941_; 
v_reuseFailAlloc_2941_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2941_, 0, v___x_2938_);
v___x_2940_ = v_reuseFailAlloc_2941_;
goto v_reusejp_2939_;
}
v_reusejp_2939_:
{
return v___x_2940_;
}
}
}
}
else
{
lean_dec(v_fst_2861_);
lean_del_object(v___x_2835_);
v___y_2865_ = v_snd_2860_;
goto v___jp_2864_;
}
v___jp_2864_:
{
lean_object* v_snd_2866_; lean_object* v_snd_2867_; lean_object* v_snd_2868_; lean_object* v_fst_2869_; lean_object* v_fst_2870_; lean_object* v___x_2872_; uint8_t v_isShared_2873_; uint8_t v_isSharedCheck_2918_; 
v_snd_2866_ = lean_ctor_get(v_fst_2822_, 1);
lean_inc(v_snd_2866_);
v_snd_2867_ = lean_ctor_get(v_snd_2866_, 1);
lean_inc(v_snd_2867_);
v_snd_2868_ = lean_ctor_get(v_snd_2867_, 1);
lean_inc(v_snd_2868_);
v_fst_2869_ = lean_ctor_get(v_fst_2822_, 0);
v_fst_2870_ = lean_ctor_get(v_snd_2866_, 0);
v_isSharedCheck_2918_ = !lean_is_exclusive(v_snd_2866_);
if (v_isSharedCheck_2918_ == 0)
{
lean_object* v_unused_2919_; 
v_unused_2919_ = lean_ctor_get(v_snd_2866_, 1);
lean_dec(v_unused_2919_);
v___x_2872_ = v_snd_2866_;
v_isShared_2873_ = v_isSharedCheck_2918_;
goto v_resetjp_2871_;
}
else
{
lean_inc(v_fst_2870_);
lean_dec(v_snd_2866_);
v___x_2872_ = lean_box(0);
v_isShared_2873_ = v_isSharedCheck_2918_;
goto v_resetjp_2871_;
}
v_resetjp_2871_:
{
lean_object* v_fst_2874_; lean_object* v___x_2876_; uint8_t v_isShared_2877_; uint8_t v_isSharedCheck_2916_; 
v_fst_2874_ = lean_ctor_get(v_snd_2867_, 0);
v_isSharedCheck_2916_ = !lean_is_exclusive(v_snd_2867_);
if (v_isSharedCheck_2916_ == 0)
{
lean_object* v_unused_2917_; 
v_unused_2917_ = lean_ctor_get(v_snd_2867_, 1);
lean_dec(v_unused_2917_);
v___x_2876_ = v_snd_2867_;
v_isShared_2877_ = v_isSharedCheck_2916_;
goto v_resetjp_2875_;
}
else
{
lean_inc(v_fst_2874_);
lean_dec(v_snd_2867_);
v___x_2876_ = lean_box(0);
v_isShared_2877_ = v_isSharedCheck_2916_;
goto v_resetjp_2875_;
}
v_resetjp_2875_:
{
lean_object* v_fst_2878_; lean_object* v_snd_2879_; lean_object* v___x_2881_; uint8_t v_isShared_2882_; uint8_t v_isSharedCheck_2915_; 
v_fst_2878_ = lean_ctor_get(v_snd_2868_, 0);
v_snd_2879_ = lean_ctor_get(v_snd_2868_, 1);
v_isSharedCheck_2915_ = !lean_is_exclusive(v_snd_2868_);
if (v_isSharedCheck_2915_ == 0)
{
v___x_2881_ = v_snd_2868_;
v_isShared_2882_ = v_isSharedCheck_2915_;
goto v_resetjp_2880_;
}
else
{
lean_inc(v_snd_2879_);
lean_inc(v_fst_2878_);
lean_dec(v_snd_2868_);
v___x_2881_ = lean_box(0);
v_isShared_2882_ = v_isSharedCheck_2915_;
goto v_resetjp_2880_;
}
v_resetjp_2880_:
{
size_t v_sz_2883_; size_t v___x_2884_; lean_object* v___x_2885_; lean_object* v___x_2886_; uint8_t v___x_2887_; uint8_t v___x_2888_; uint8_t v___x_2889_; lean_object* v___x_2890_; 
v_sz_2883_ = lean_array_size(v_fst_2870_);
v___x_2884_ = ((size_t)0ULL);
v___x_2885_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__4(v_fst_2789_, v_sz_2883_, v___x_2884_, v_fst_2870_);
v___x_2886_ = lean_alloc_ctor(0, 2, 3);
lean_ctor_set(v___x_2886_, 0, v___x_2885_);
lean_ctor_set(v___x_2886_, 1, v_fst_2874_);
v___x_2887_ = lean_unbox(v_fst_2869_);
lean_ctor_set_uint8(v___x_2886_, sizeof(void*)*2, v___x_2887_);
v___x_2888_ = lean_unbox(v_fst_2878_);
lean_dec(v_fst_2878_);
lean_ctor_set_uint8(v___x_2886_, sizeof(void*)*2 + 1, v___x_2888_);
v___x_2889_ = lean_unbox(v_snd_2879_);
lean_dec(v_snd_2879_);
lean_ctor_set_uint8(v___x_2886_, sizeof(void*)*2 + 2, v___x_2889_);
v___x_2890_ = l_Lean_ModuleUsage_Question_malformed_x3f(v___x_2886_);
if (lean_obj_tag(v___x_2890_) == 1)
{
lean_object* v_val_2891_; lean_object* v___x_2892_; lean_object* v___x_2893_; lean_object* v___x_2894_; lean_object* v___x_2895_; lean_object* v___x_2896_; lean_object* v___x_2897_; lean_object* v___x_2899_; 
lean_dec_ref_known(v___x_2886_, 2);
lean_del_object(v___x_2881_);
lean_del_object(v___x_2876_);
lean_del_object(v___x_2872_);
lean_dec(v___y_2865_);
lean_dec(v_snd_2863_);
lean_dec(v_fst_2862_);
lean_dec(v_fst_2859_);
lean_dec(v_fst_2837_);
lean_dec(v_fst_2822_);
lean_dec(v_fst_2790_);
v_val_2891_ = lean_ctor_get(v___x_2890_, 0);
lean_inc(v_val_2891_);
lean_dec_ref_known(v___x_2890_, 1);
v___x_2892_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__5___redArg___closed__0));
v___x_2893_ = l_Nat_reprFast(v_i_2793_);
v___x_2894_ = lean_string_append(v___x_2892_, v___x_2893_);
lean_dec_ref(v___x_2893_);
v___x_2895_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__5___redArg___closed__2));
v___x_2896_ = lean_string_append(v___x_2894_, v___x_2895_);
v___x_2897_ = lean_string_append(v___x_2896_, v_val_2891_);
lean_dec(v_val_2891_);
if (v_isShared_2857_ == 0)
{
lean_ctor_set_tag(v___x_2856_, 0);
lean_ctor_set(v___x_2856_, 0, v___x_2897_);
v___x_2899_ = v___x_2856_;
goto v_reusejp_2898_;
}
else
{
lean_object* v_reuseFailAlloc_2900_; 
v_reuseFailAlloc_2900_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2900_, 0, v___x_2897_);
v___x_2899_ = v_reuseFailAlloc_2900_;
goto v_reusejp_2898_;
}
v_reusejp_2898_:
{
return v___x_2899_;
}
}
else
{
lean_object* v___x_2901_; lean_object* v___x_2903_; 
lean_dec(v___x_2890_);
lean_del_object(v___x_2856_);
v___x_2901_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2901_, 0, v_fst_2822_);
if (v_isShared_2882_ == 0)
{
lean_ctor_set(v___x_2881_, 1, v_fst_2837_);
lean_ctor_set(v___x_2881_, 0, v___x_2886_);
v___x_2903_ = v___x_2881_;
goto v_reusejp_2902_;
}
else
{
lean_object* v_reuseFailAlloc_2914_; 
v_reuseFailAlloc_2914_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2914_, 0, v___x_2886_);
lean_ctor_set(v_reuseFailAlloc_2914_, 1, v_fst_2837_);
v___x_2903_ = v_reuseFailAlloc_2914_;
goto v_reusejp_2902_;
}
v_reusejp_2902_:
{
lean_object* v___x_2904_; lean_object* v___x_2905_; lean_object* v___x_2907_; 
v___x_2904_ = lean_array_push(v_fst_2862_, v___x_2903_);
v___x_2905_ = lean_array_push(v_snd_2863_, v_fst_2859_);
if (v_isShared_2877_ == 0)
{
lean_ctor_set(v___x_2876_, 1, v___x_2905_);
lean_ctor_set(v___x_2876_, 0, v___x_2904_);
v___x_2907_ = v___x_2876_;
goto v_reusejp_2906_;
}
else
{
lean_object* v_reuseFailAlloc_2913_; 
v_reuseFailAlloc_2913_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2913_, 0, v___x_2904_);
lean_ctor_set(v_reuseFailAlloc_2913_, 1, v___x_2905_);
v___x_2907_ = v_reuseFailAlloc_2913_;
goto v_reusejp_2906_;
}
v_reusejp_2906_:
{
lean_object* v___x_2909_; 
if (v_isShared_2873_ == 0)
{
lean_ctor_set(v___x_2872_, 1, v___x_2907_);
lean_ctor_set(v___x_2872_, 0, v___x_2901_);
v___x_2909_ = v___x_2872_;
goto v_reusejp_2908_;
}
else
{
lean_object* v_reuseFailAlloc_2912_; 
v_reuseFailAlloc_2912_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2912_, 0, v___x_2901_);
lean_ctor_set(v_reuseFailAlloc_2912_, 1, v___x_2907_);
v___x_2909_ = v_reuseFailAlloc_2912_;
goto v_reusejp_2908_;
}
v_reusejp_2908_:
{
lean_object* v___x_2910_; 
v___x_2910_ = lean_nat_add(v_i_2793_, v_step_2797_);
lean_dec(v_i_2793_);
v_b_2792_ = v___x_2909_;
v_i_2793_ = v___x_2910_;
v___y_2795_ = v___y_2865_;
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
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__5___redArg___boxed(lean_object* v_fst_2944_, lean_object* v_fst_2945_, lean_object* v_range_2946_, lean_object* v_b_2947_, lean_object* v_i_2948_, lean_object* v___y_2949_, lean_object* v___y_2950_){
_start:
{
lean_object* v_res_2951_; 
v_res_2951_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__5___redArg(v_fst_2944_, v_fst_2945_, v_range_2946_, v_b_2947_, v_i_2948_, v___y_2949_, v___y_2950_);
lean_dec_ref(v___y_2949_);
lean_dec_ref(v_range_2946_);
lean_dec_ref(v_fst_2944_);
return v_res_2951_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM(lean_object* v_a_2961_, lean_object* v_a_2962_){
_start:
{
lean_object* v___x_2963_; 
v___x_2963_ = l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeHeadM(v_a_2961_, v_a_2962_);
if (lean_obj_tag(v___x_2963_) == 0)
{
lean_object* v_a_2964_; lean_object* v___x_2966_; uint8_t v_isShared_2967_; uint8_t v_isSharedCheck_2971_; 
v_a_2964_ = lean_ctor_get(v___x_2963_, 0);
v_isSharedCheck_2971_ = !lean_is_exclusive(v___x_2963_);
if (v_isSharedCheck_2971_ == 0)
{
v___x_2966_ = v___x_2963_;
v_isShared_2967_ = v_isSharedCheck_2971_;
goto v_resetjp_2965_;
}
else
{
lean_inc(v_a_2964_);
lean_dec(v___x_2963_);
v___x_2966_ = lean_box(0);
v_isShared_2967_ = v_isSharedCheck_2971_;
goto v_resetjp_2965_;
}
v_resetjp_2965_:
{
lean_object* v___x_2969_; 
if (v_isShared_2967_ == 0)
{
v___x_2969_ = v___x_2966_;
goto v_reusejp_2968_;
}
else
{
lean_object* v_reuseFailAlloc_2970_; 
v_reuseFailAlloc_2970_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2970_, 0, v_a_2964_);
v___x_2969_ = v_reuseFailAlloc_2970_;
goto v_reusejp_2968_;
}
v_reusejp_2968_:
{
return v___x_2969_;
}
}
}
else
{
lean_object* v_a_2972_; lean_object* v_fst_2973_; lean_object* v_snd_2974_; lean_object* v_snd_2975_; lean_object* v_snd_2976_; lean_object* v_fst_2977_; lean_object* v_fst_2978_; lean_object* v_module_2979_; lean_object* v_identity_2980_; lean_object* v_githash_2981_; lean_object* v_runtimeDigest_2982_; uint8_t v_searchFree_2983_; lean_object* v_searchLoads_2984_; lean_object* v___x_2985_; 
v_a_2972_ = lean_ctor_get(v___x_2963_, 0);
lean_inc(v_a_2972_);
lean_dec_ref_known(v___x_2963_, 1);
v_fst_2973_ = lean_ctor_get(v_a_2972_, 0);
lean_inc(v_fst_2973_);
v_snd_2974_ = lean_ctor_get(v_fst_2973_, 1);
lean_inc(v_snd_2974_);
v_snd_2975_ = lean_ctor_get(v_snd_2974_, 1);
lean_inc(v_snd_2975_);
v_snd_2976_ = lean_ctor_get(v_a_2972_, 1);
lean_inc(v_snd_2976_);
lean_dec(v_a_2972_);
v_fst_2977_ = lean_ctor_get(v_fst_2973_, 0);
lean_inc(v_fst_2977_);
lean_dec(v_fst_2973_);
v_fst_2978_ = lean_ctor_get(v_snd_2974_, 0);
lean_inc(v_fst_2978_);
lean_dec(v_snd_2974_);
v_module_2979_ = lean_ctor_get(v_snd_2975_, 0);
lean_inc(v_module_2979_);
v_identity_2980_ = lean_ctor_get(v_snd_2975_, 1);
lean_inc_ref(v_identity_2980_);
v_githash_2981_ = lean_ctor_get(v_snd_2975_, 2);
lean_inc_ref(v_githash_2981_);
v_runtimeDigest_2982_ = lean_ctor_get(v_snd_2975_, 3);
lean_inc(v_runtimeDigest_2982_);
v_searchFree_2983_ = lean_ctor_get_uint8(v_snd_2975_, sizeof(void*)*5);
v_searchLoads_2984_ = lean_ctor_get(v_snd_2975_, 4);
lean_inc_ref(v_searchLoads_2984_);
lean_dec(v_snd_2975_);
v___x_2985_ = l_Lean_ModuleUsage_Dec_uvar(v_a_2961_, v_snd_2976_);
if (lean_obj_tag(v___x_2985_) == 0)
{
lean_object* v_a_2986_; lean_object* v___x_2988_; uint8_t v_isShared_2989_; uint8_t v_isSharedCheck_2993_; 
lean_dec_ref(v_searchLoads_2984_);
lean_dec(v_runtimeDigest_2982_);
lean_dec_ref(v_githash_2981_);
lean_dec_ref(v_identity_2980_);
lean_dec(v_module_2979_);
lean_dec(v_fst_2978_);
lean_dec(v_fst_2977_);
v_a_2986_ = lean_ctor_get(v___x_2985_, 0);
v_isSharedCheck_2993_ = !lean_is_exclusive(v___x_2985_);
if (v_isSharedCheck_2993_ == 0)
{
v___x_2988_ = v___x_2985_;
v_isShared_2989_ = v_isSharedCheck_2993_;
goto v_resetjp_2987_;
}
else
{
lean_inc(v_a_2986_);
lean_dec(v___x_2985_);
v___x_2988_ = lean_box(0);
v_isShared_2989_ = v_isSharedCheck_2993_;
goto v_resetjp_2987_;
}
v_resetjp_2987_:
{
lean_object* v___x_2991_; 
if (v_isShared_2989_ == 0)
{
v___x_2991_ = v___x_2988_;
goto v_reusejp_2990_;
}
else
{
lean_object* v_reuseFailAlloc_2992_; 
v_reuseFailAlloc_2992_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2992_, 0, v_a_2986_);
v___x_2991_ = v_reuseFailAlloc_2992_;
goto v_reusejp_2990_;
}
v_reusejp_2990_:
{
return v___x_2991_;
}
}
}
else
{
lean_object* v_a_2994_; lean_object* v_fst_2995_; lean_object* v_snd_2996_; lean_object* v___x_2997_; lean_object* v___x_2998_; lean_object* v___x_2999_; lean_object* v___x_3000_; lean_object* v___x_3001_; 
v_a_2994_ = lean_ctor_get(v___x_2985_, 0);
lean_inc(v_a_2994_);
lean_dec_ref_known(v___x_2985_, 1);
v_fst_2995_ = lean_ctor_get(v_a_2994_, 0);
lean_inc(v_fst_2995_);
v_snd_2996_ = lean_ctor_get(v_a_2994_, 1);
lean_inc(v_snd_2996_);
lean_dec(v_a_2994_);
v___x_2997_ = lean_unsigned_to_nat(0u);
v___x_2998_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM___closed__0));
v___x_2999_ = lean_unsigned_to_nat(1u);
v___x_3000_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3000_, 0, v___x_2997_);
lean_ctor_set(v___x_3000_, 1, v_fst_2995_);
lean_ctor_set(v___x_3000_, 2, v___x_2999_);
v___x_3001_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__2___redArg(v___x_3000_, v___x_2998_, v___x_2997_, v_a_2961_, v_snd_2996_);
lean_dec_ref_known(v___x_3000_, 3);
if (lean_obj_tag(v___x_3001_) == 0)
{
lean_object* v_a_3002_; lean_object* v___x_3004_; uint8_t v_isShared_3005_; uint8_t v_isSharedCheck_3009_; 
lean_dec_ref(v_searchLoads_2984_);
lean_dec(v_runtimeDigest_2982_);
lean_dec_ref(v_githash_2981_);
lean_dec_ref(v_identity_2980_);
lean_dec(v_module_2979_);
lean_dec(v_fst_2978_);
lean_dec(v_fst_2977_);
v_a_3002_ = lean_ctor_get(v___x_3001_, 0);
v_isSharedCheck_3009_ = !lean_is_exclusive(v___x_3001_);
if (v_isSharedCheck_3009_ == 0)
{
v___x_3004_ = v___x_3001_;
v_isShared_3005_ = v_isSharedCheck_3009_;
goto v_resetjp_3003_;
}
else
{
lean_inc(v_a_3002_);
lean_dec(v___x_3001_);
v___x_3004_ = lean_box(0);
v_isShared_3005_ = v_isSharedCheck_3009_;
goto v_resetjp_3003_;
}
v_resetjp_3003_:
{
lean_object* v___x_3007_; 
if (v_isShared_3005_ == 0)
{
v___x_3007_ = v___x_3004_;
goto v_reusejp_3006_;
}
else
{
lean_object* v_reuseFailAlloc_3008_; 
v_reuseFailAlloc_3008_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3008_, 0, v_a_3002_);
v___x_3007_ = v_reuseFailAlloc_3008_;
goto v_reusejp_3006_;
}
v_reusejp_3006_:
{
return v___x_3007_;
}
}
}
else
{
lean_object* v_a_3010_; lean_object* v_fst_3011_; lean_object* v_snd_3012_; lean_object* v___x_3013_; 
v_a_3010_ = lean_ctor_get(v___x_3001_, 0);
lean_inc(v_a_3010_);
lean_dec_ref_known(v___x_3001_, 1);
v_fst_3011_ = lean_ctor_get(v_a_3010_, 0);
lean_inc(v_fst_3011_);
v_snd_3012_ = lean_ctor_get(v_a_3010_, 1);
lean_inc(v_snd_3012_);
lean_dec(v_a_3010_);
v___x_3013_ = l_Lean_ModuleUsage_Dec_uvar(v_a_2961_, v_snd_3012_);
if (lean_obj_tag(v___x_3013_) == 0)
{
lean_object* v_a_3014_; lean_object* v___x_3016_; uint8_t v_isShared_3017_; uint8_t v_isSharedCheck_3021_; 
lean_dec(v_fst_3011_);
lean_dec_ref(v_searchLoads_2984_);
lean_dec(v_runtimeDigest_2982_);
lean_dec_ref(v_githash_2981_);
lean_dec_ref(v_identity_2980_);
lean_dec(v_module_2979_);
lean_dec(v_fst_2978_);
lean_dec(v_fst_2977_);
v_a_3014_ = lean_ctor_get(v___x_3013_, 0);
v_isSharedCheck_3021_ = !lean_is_exclusive(v___x_3013_);
if (v_isSharedCheck_3021_ == 0)
{
v___x_3016_ = v___x_3013_;
v_isShared_3017_ = v_isSharedCheck_3021_;
goto v_resetjp_3015_;
}
else
{
lean_inc(v_a_3014_);
lean_dec(v___x_3013_);
v___x_3016_ = lean_box(0);
v_isShared_3017_ = v_isSharedCheck_3021_;
goto v_resetjp_3015_;
}
v_resetjp_3015_:
{
lean_object* v___x_3019_; 
if (v_isShared_3017_ == 0)
{
v___x_3019_ = v___x_3016_;
goto v_reusejp_3018_;
}
else
{
lean_object* v_reuseFailAlloc_3020_; 
v_reuseFailAlloc_3020_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3020_, 0, v_a_3014_);
v___x_3019_ = v_reuseFailAlloc_3020_;
goto v_reusejp_3018_;
}
v_reusejp_3018_:
{
return v___x_3019_;
}
}
}
else
{
lean_object* v_a_3022_; lean_object* v_fst_3023_; lean_object* v_snd_3024_; lean_object* v___x_3025_; lean_object* v___x_3026_; 
v_a_3022_ = lean_ctor_get(v___x_3013_, 0);
lean_inc(v_a_3022_);
lean_dec_ref_known(v___x_3013_, 1);
v_fst_3023_ = lean_ctor_get(v_a_3022_, 0);
lean_inc(v_fst_3023_);
v_snd_3024_ = lean_ctor_get(v_a_3022_, 1);
lean_inc(v_snd_3024_);
lean_dec(v_a_3022_);
v___x_3025_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3025_, 0, v___x_2997_);
lean_ctor_set(v___x_3025_, 1, v_fst_3023_);
lean_ctor_set(v___x_3025_, 2, v___x_2999_);
v___x_3026_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__3___redArg(v___x_3025_, v___x_2998_, v___x_2997_, v_a_2961_, v_snd_3024_);
lean_dec_ref_known(v___x_3025_, 3);
if (lean_obj_tag(v___x_3026_) == 0)
{
lean_object* v_a_3027_; lean_object* v___x_3029_; uint8_t v_isShared_3030_; uint8_t v_isSharedCheck_3034_; 
lean_dec(v_fst_3011_);
lean_dec_ref(v_searchLoads_2984_);
lean_dec(v_runtimeDigest_2982_);
lean_dec_ref(v_githash_2981_);
lean_dec_ref(v_identity_2980_);
lean_dec(v_module_2979_);
lean_dec(v_fst_2978_);
lean_dec(v_fst_2977_);
v_a_3027_ = lean_ctor_get(v___x_3026_, 0);
v_isSharedCheck_3034_ = !lean_is_exclusive(v___x_3026_);
if (v_isSharedCheck_3034_ == 0)
{
v___x_3029_ = v___x_3026_;
v_isShared_3030_ = v_isSharedCheck_3034_;
goto v_resetjp_3028_;
}
else
{
lean_inc(v_a_3027_);
lean_dec(v___x_3026_);
v___x_3029_ = lean_box(0);
v_isShared_3030_ = v_isSharedCheck_3034_;
goto v_resetjp_3028_;
}
v_resetjp_3028_:
{
lean_object* v___x_3032_; 
if (v_isShared_3030_ == 0)
{
v___x_3032_ = v___x_3029_;
goto v_reusejp_3031_;
}
else
{
lean_object* v_reuseFailAlloc_3033_; 
v_reuseFailAlloc_3033_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3033_, 0, v_a_3027_);
v___x_3032_ = v_reuseFailAlloc_3033_;
goto v_reusejp_3031_;
}
v_reusejp_3031_:
{
return v___x_3032_;
}
}
}
else
{
lean_object* v_a_3035_; lean_object* v_fst_3036_; lean_object* v_snd_3037_; lean_object* v___x_3038_; 
v_a_3035_ = lean_ctor_get(v___x_3026_, 0);
lean_inc(v_a_3035_);
lean_dec_ref_known(v___x_3026_, 1);
v_fst_3036_ = lean_ctor_get(v_a_3035_, 0);
lean_inc(v_fst_3036_);
v_snd_3037_ = lean_ctor_get(v_a_3035_, 1);
lean_inc(v_snd_3037_);
lean_dec(v_a_3035_);
v___x_3038_ = l_Lean_ModuleUsage_Dec_nameTable(v_a_2961_, v_snd_3037_);
if (lean_obj_tag(v___x_3038_) == 0)
{
lean_object* v_a_3039_; lean_object* v___x_3041_; uint8_t v_isShared_3042_; uint8_t v_isSharedCheck_3046_; 
lean_dec(v_fst_3036_);
lean_dec(v_fst_3011_);
lean_dec_ref(v_searchLoads_2984_);
lean_dec(v_runtimeDigest_2982_);
lean_dec_ref(v_githash_2981_);
lean_dec_ref(v_identity_2980_);
lean_dec(v_module_2979_);
lean_dec(v_fst_2978_);
lean_dec(v_fst_2977_);
v_a_3039_ = lean_ctor_get(v___x_3038_, 0);
v_isSharedCheck_3046_ = !lean_is_exclusive(v___x_3038_);
if (v_isSharedCheck_3046_ == 0)
{
v___x_3041_ = v___x_3038_;
v_isShared_3042_ = v_isSharedCheck_3046_;
goto v_resetjp_3040_;
}
else
{
lean_inc(v_a_3039_);
lean_dec(v___x_3038_);
v___x_3041_ = lean_box(0);
v_isShared_3042_ = v_isSharedCheck_3046_;
goto v_resetjp_3040_;
}
v_resetjp_3040_:
{
lean_object* v___x_3044_; 
if (v_isShared_3042_ == 0)
{
v___x_3044_ = v___x_3041_;
goto v_reusejp_3043_;
}
else
{
lean_object* v_reuseFailAlloc_3045_; 
v_reuseFailAlloc_3045_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3045_, 0, v_a_3039_);
v___x_3044_ = v_reuseFailAlloc_3045_;
goto v_reusejp_3043_;
}
v_reusejp_3043_:
{
return v___x_3044_;
}
}
}
else
{
lean_object* v_a_3047_; lean_object* v_fst_3048_; lean_object* v_snd_3049_; lean_object* v___x_3050_; lean_object* v___x_3051_; lean_object* v___x_3052_; 
v_a_3047_ = lean_ctor_get(v___x_3038_, 0);
lean_inc(v_a_3047_);
lean_dec_ref_known(v___x_3038_, 1);
v_fst_3048_ = lean_ctor_get(v_a_3047_, 0);
lean_inc(v_fst_3048_);
v_snd_3049_ = lean_ctor_get(v_a_3047_, 1);
lean_inc_n(v_snd_3049_, 2);
lean_dec(v_a_3047_);
lean_inc_n(v_fst_2977_, 2);
v___x_3050_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3050_, 0, v___x_2997_);
lean_ctor_set(v___x_3050_, 1, v_fst_2977_);
lean_ctor_set(v___x_3050_, 2, v___x_2999_);
v___x_3051_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM___closed__2));
v___x_3052_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__5___redArg(v_fst_3048_, v_fst_2977_, v___x_3050_, v___x_3051_, v___x_2997_, v_a_2961_, v_snd_3049_);
lean_dec_ref_known(v___x_3050_, 3);
if (lean_obj_tag(v___x_3052_) == 0)
{
lean_object* v_a_3053_; lean_object* v___x_3055_; uint8_t v_isShared_3056_; uint8_t v_isSharedCheck_3060_; 
lean_dec(v_snd_3049_);
lean_dec(v_fst_3048_);
lean_dec(v_fst_3036_);
lean_dec(v_fst_3011_);
lean_dec_ref(v_searchLoads_2984_);
lean_dec(v_runtimeDigest_2982_);
lean_dec_ref(v_githash_2981_);
lean_dec_ref(v_identity_2980_);
lean_dec(v_module_2979_);
lean_dec(v_fst_2978_);
lean_dec(v_fst_2977_);
v_a_3053_ = lean_ctor_get(v___x_3052_, 0);
v_isSharedCheck_3060_ = !lean_is_exclusive(v___x_3052_);
if (v_isSharedCheck_3060_ == 0)
{
v___x_3055_ = v___x_3052_;
v_isShared_3056_ = v_isSharedCheck_3060_;
goto v_resetjp_3054_;
}
else
{
lean_inc(v_a_3053_);
lean_dec(v___x_3052_);
v___x_3055_ = lean_box(0);
v_isShared_3056_ = v_isSharedCheck_3060_;
goto v_resetjp_3054_;
}
v_resetjp_3054_:
{
lean_object* v___x_3058_; 
if (v_isShared_3056_ == 0)
{
v___x_3058_ = v___x_3055_;
goto v_reusejp_3057_;
}
else
{
lean_object* v_reuseFailAlloc_3059_; 
v_reuseFailAlloc_3059_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3059_, 0, v_a_3053_);
v___x_3058_ = v_reuseFailAlloc_3059_;
goto v_reusejp_3057_;
}
v_reusejp_3057_:
{
return v___x_3058_;
}
}
}
else
{
lean_object* v_a_3061_; lean_object* v___x_3063_; uint8_t v_isShared_3064_; uint8_t v_isSharedCheck_3164_; 
v_a_3061_ = lean_ctor_get(v___x_3052_, 0);
v_isSharedCheck_3164_ = !lean_is_exclusive(v___x_3052_);
if (v_isSharedCheck_3164_ == 0)
{
v___x_3063_ = v___x_3052_;
v_isShared_3064_ = v_isSharedCheck_3164_;
goto v_resetjp_3062_;
}
else
{
lean_inc(v_a_3061_);
lean_dec(v___x_3052_);
v___x_3063_ = lean_box(0);
v_isShared_3064_ = v_isSharedCheck_3164_;
goto v_resetjp_3062_;
}
v_resetjp_3062_:
{
lean_object* v_fst_3065_; lean_object* v_snd_3066_; lean_object* v___x_3067_; lean_object* v___x_3068_; uint8_t v___x_3069_; 
v_fst_3065_ = lean_ctor_get(v_a_3061_, 0);
lean_inc(v_fst_3065_);
v_snd_3066_ = lean_ctor_get(v_a_3061_, 1);
lean_inc(v_snd_3066_);
lean_dec(v_a_3061_);
v___x_3067_ = l_ByteArray_extract(v_a_2961_, v_snd_3049_, v_snd_3066_);
v___x_3068_ = lean_usage_sha256(v___x_3067_);
lean_dec_ref(v___x_3067_);
v___x_3069_ = lean_sarray_dec_eq(v___x_3068_, v_fst_2978_);
lean_dec(v_fst_2978_);
lean_dec_ref(v___x_3068_);
if (v___x_3069_ == 0)
{
lean_object* v___x_3070_; lean_object* v___x_3071_; lean_object* v___x_3072_; lean_object* v___x_3073_; lean_object* v___x_3074_; lean_object* v___x_3076_; 
lean_dec(v_snd_3066_);
lean_dec(v_fst_3065_);
lean_dec(v_fst_3048_);
lean_dec(v_fst_3036_);
lean_dec(v_fst_3011_);
lean_dec_ref(v_searchLoads_2984_);
lean_dec(v_runtimeDigest_2982_);
lean_dec_ref(v_githash_2981_);
lean_dec_ref(v_identity_2980_);
lean_dec(v_module_2979_);
v___x_3070_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM___closed__3));
v___x_3071_ = l_Nat_reprFast(v_fst_2977_);
v___x_3072_ = lean_string_append(v___x_3070_, v___x_3071_);
lean_dec_ref(v___x_3071_);
v___x_3073_ = ((lean_object*)(l_Prod_repr___at___00Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__1_spec__2___redArg___closed__1));
v___x_3074_ = lean_string_append(v___x_3072_, v___x_3073_);
if (v_isShared_3064_ == 0)
{
lean_ctor_set_tag(v___x_3063_, 0);
lean_ctor_set(v___x_3063_, 0, v___x_3074_);
v___x_3076_ = v___x_3063_;
goto v_reusejp_3075_;
}
else
{
lean_object* v_reuseFailAlloc_3077_; 
v_reuseFailAlloc_3077_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3077_, 0, v___x_3074_);
v___x_3076_ = v_reuseFailAlloc_3077_;
goto v_reusejp_3075_;
}
v_reusejp_3075_:
{
return v___x_3076_;
}
}
else
{
lean_object* v___x_3078_; 
lean_del_object(v___x_3063_);
v___x_3078_ = l_Lean_ModuleUsage_Dec_uvar(v_a_2961_, v_snd_3066_);
if (lean_obj_tag(v___x_3078_) == 0)
{
lean_object* v_a_3079_; lean_object* v___x_3081_; uint8_t v_isShared_3082_; uint8_t v_isSharedCheck_3086_; 
lean_dec(v_fst_3065_);
lean_dec(v_fst_3048_);
lean_dec(v_fst_3036_);
lean_dec(v_fst_3011_);
lean_dec_ref(v_searchLoads_2984_);
lean_dec(v_runtimeDigest_2982_);
lean_dec_ref(v_githash_2981_);
lean_dec_ref(v_identity_2980_);
lean_dec(v_module_2979_);
lean_dec(v_fst_2977_);
v_a_3079_ = lean_ctor_get(v___x_3078_, 0);
v_isSharedCheck_3086_ = !lean_is_exclusive(v___x_3078_);
if (v_isSharedCheck_3086_ == 0)
{
v___x_3081_ = v___x_3078_;
v_isShared_3082_ = v_isSharedCheck_3086_;
goto v_resetjp_3080_;
}
else
{
lean_inc(v_a_3079_);
lean_dec(v___x_3078_);
v___x_3081_ = lean_box(0);
v_isShared_3082_ = v_isSharedCheck_3086_;
goto v_resetjp_3080_;
}
v_resetjp_3080_:
{
lean_object* v___x_3084_; 
if (v_isShared_3082_ == 0)
{
v___x_3084_ = v___x_3081_;
goto v_reusejp_3083_;
}
else
{
lean_object* v_reuseFailAlloc_3085_; 
v_reuseFailAlloc_3085_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3085_, 0, v_a_3079_);
v___x_3084_ = v_reuseFailAlloc_3085_;
goto v_reusejp_3083_;
}
v_reusejp_3083_:
{
return v___x_3084_;
}
}
}
else
{
lean_object* v_a_3087_; lean_object* v_fst_3088_; lean_object* v_snd_3089_; lean_object* v___x_3090_; lean_object* v___x_3091_; 
v_a_3087_ = lean_ctor_get(v___x_3078_, 0);
lean_inc(v_a_3087_);
lean_dec_ref_known(v___x_3078_, 1);
v_fst_3088_ = lean_ctor_get(v_a_3087_, 0);
lean_inc(v_fst_3088_);
v_snd_3089_ = lean_ctor_get(v_a_3087_, 1);
lean_inc(v_snd_3089_);
lean_dec(v_a_3087_);
v___x_3090_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3090_, 0, v___x_2997_);
lean_ctor_set(v___x_3090_, 1, v_fst_3088_);
lean_ctor_set(v___x_3090_, 2, v___x_2999_);
lean_inc(v_fst_2977_);
v___x_3091_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__6___redArg(v_fst_2977_, v___x_3090_, v___x_2998_, v___x_2997_, v_a_2961_, v_snd_3089_);
lean_dec_ref_known(v___x_3090_, 3);
if (lean_obj_tag(v___x_3091_) == 0)
{
lean_object* v_a_3092_; lean_object* v___x_3094_; uint8_t v_isShared_3095_; uint8_t v_isSharedCheck_3099_; 
lean_dec(v_fst_3065_);
lean_dec(v_fst_3048_);
lean_dec(v_fst_3036_);
lean_dec(v_fst_3011_);
lean_dec_ref(v_searchLoads_2984_);
lean_dec(v_runtimeDigest_2982_);
lean_dec_ref(v_githash_2981_);
lean_dec_ref(v_identity_2980_);
lean_dec(v_module_2979_);
lean_dec(v_fst_2977_);
v_a_3092_ = lean_ctor_get(v___x_3091_, 0);
v_isSharedCheck_3099_ = !lean_is_exclusive(v___x_3091_);
if (v_isSharedCheck_3099_ == 0)
{
v___x_3094_ = v___x_3091_;
v_isShared_3095_ = v_isSharedCheck_3099_;
goto v_resetjp_3093_;
}
else
{
lean_inc(v_a_3092_);
lean_dec(v___x_3091_);
v___x_3094_ = lean_box(0);
v_isShared_3095_ = v_isSharedCheck_3099_;
goto v_resetjp_3093_;
}
v_resetjp_3093_:
{
lean_object* v___x_3097_; 
if (v_isShared_3095_ == 0)
{
v___x_3097_ = v___x_3094_;
goto v_reusejp_3096_;
}
else
{
lean_object* v_reuseFailAlloc_3098_; 
v_reuseFailAlloc_3098_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3098_, 0, v_a_3092_);
v___x_3097_ = v_reuseFailAlloc_3098_;
goto v_reusejp_3096_;
}
v_reusejp_3096_:
{
return v___x_3097_;
}
}
}
else
{
lean_object* v_a_3100_; lean_object* v_fst_3101_; lean_object* v_snd_3102_; lean_object* v___x_3103_; lean_object* v___x_3104_; 
v_a_3100_ = lean_ctor_get(v___x_3091_, 0);
lean_inc(v_a_3100_);
lean_dec_ref_known(v___x_3091_, 1);
v_fst_3101_ = lean_ctor_get(v_a_3100_, 0);
lean_inc(v_fst_3101_);
v_snd_3102_ = lean_ctor_get(v_a_3100_, 1);
lean_inc(v_snd_3102_);
lean_dec(v_a_3100_);
v___x_3103_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM___closed__4));
v___x_3104_ = l_Lean_ModuleUsage_Dec_increasingIds(v_fst_2977_, v___x_3103_, v_a_2961_, v_snd_3102_);
if (lean_obj_tag(v___x_3104_) == 0)
{
lean_object* v_a_3105_; lean_object* v___x_3107_; uint8_t v_isShared_3108_; uint8_t v_isSharedCheck_3112_; 
lean_dec(v_fst_3101_);
lean_dec(v_fst_3065_);
lean_dec(v_fst_3048_);
lean_dec(v_fst_3036_);
lean_dec(v_fst_3011_);
lean_dec_ref(v_searchLoads_2984_);
lean_dec(v_runtimeDigest_2982_);
lean_dec_ref(v_githash_2981_);
lean_dec_ref(v_identity_2980_);
lean_dec(v_module_2979_);
v_a_3105_ = lean_ctor_get(v___x_3104_, 0);
v_isSharedCheck_3112_ = !lean_is_exclusive(v___x_3104_);
if (v_isSharedCheck_3112_ == 0)
{
v___x_3107_ = v___x_3104_;
v_isShared_3108_ = v_isSharedCheck_3112_;
goto v_resetjp_3106_;
}
else
{
lean_inc(v_a_3105_);
lean_dec(v___x_3104_);
v___x_3107_ = lean_box(0);
v_isShared_3108_ = v_isSharedCheck_3112_;
goto v_resetjp_3106_;
}
v_resetjp_3106_:
{
lean_object* v___x_3110_; 
if (v_isShared_3108_ == 0)
{
v___x_3110_ = v___x_3107_;
goto v_reusejp_3109_;
}
else
{
lean_object* v_reuseFailAlloc_3111_; 
v_reuseFailAlloc_3111_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3111_, 0, v_a_3105_);
v___x_3110_ = v_reuseFailAlloc_3111_;
goto v_reusejp_3109_;
}
v_reusejp_3109_:
{
return v___x_3110_;
}
}
}
else
{
lean_object* v_a_3113_; lean_object* v_fst_3114_; lean_object* v_snd_3115_; lean_object* v___x_3116_; 
v_a_3113_ = lean_ctor_get(v___x_3104_, 0);
lean_inc(v_a_3113_);
lean_dec_ref_known(v___x_3104_, 1);
v_fst_3114_ = lean_ctor_get(v_a_3113_, 0);
lean_inc(v_fst_3114_);
v_snd_3115_ = lean_ctor_get(v_a_3113_, 1);
lean_inc(v_snd_3115_);
lean_dec(v_a_3113_);
v___x_3116_ = l_Lean_ModuleUsage_Dec_done(v_a_2961_, v_snd_3115_);
if (lean_obj_tag(v___x_3116_) == 0)
{
lean_object* v_a_3117_; lean_object* v___x_3119_; uint8_t v_isShared_3120_; uint8_t v_isSharedCheck_3124_; 
lean_dec(v_fst_3114_);
lean_dec(v_fst_3101_);
lean_dec(v_fst_3065_);
lean_dec(v_fst_3048_);
lean_dec(v_fst_3036_);
lean_dec(v_fst_3011_);
lean_dec_ref(v_searchLoads_2984_);
lean_dec(v_runtimeDigest_2982_);
lean_dec_ref(v_githash_2981_);
lean_dec_ref(v_identity_2980_);
lean_dec(v_module_2979_);
v_a_3117_ = lean_ctor_get(v___x_3116_, 0);
v_isSharedCheck_3124_ = !lean_is_exclusive(v___x_3116_);
if (v_isSharedCheck_3124_ == 0)
{
v___x_3119_ = v___x_3116_;
v_isShared_3120_ = v_isSharedCheck_3124_;
goto v_resetjp_3118_;
}
else
{
lean_inc(v_a_3117_);
lean_dec(v___x_3116_);
v___x_3119_ = lean_box(0);
v_isShared_3120_ = v_isSharedCheck_3124_;
goto v_resetjp_3118_;
}
v_resetjp_3118_:
{
lean_object* v___x_3122_; 
if (v_isShared_3120_ == 0)
{
v___x_3122_ = v___x_3119_;
goto v_reusejp_3121_;
}
else
{
lean_object* v_reuseFailAlloc_3123_; 
v_reuseFailAlloc_3123_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3123_, 0, v_a_3117_);
v___x_3122_ = v_reuseFailAlloc_3123_;
goto v_reusejp_3121_;
}
v_reusejp_3121_:
{
return v___x_3122_;
}
}
}
else
{
lean_object* v_a_3125_; lean_object* v_snd_3126_; lean_object* v_snd_3127_; lean_object* v_fst_3128_; lean_object* v_snd_3129_; lean_object* v___y_3131_; lean_object* v___x_3159_; uint8_t v___x_3160_; 
v_a_3125_ = lean_ctor_get(v___x_3116_, 0);
lean_inc(v_a_3125_);
lean_dec_ref_known(v___x_3116_, 1);
v_snd_3126_ = lean_ctor_get(v_fst_3065_, 1);
lean_inc(v_snd_3126_);
lean_dec(v_fst_3065_);
v_snd_3127_ = lean_ctor_get(v_a_3125_, 1);
lean_inc(v_snd_3127_);
lean_dec(v_a_3125_);
v_fst_3128_ = lean_ctor_get(v_snd_3126_, 0);
lean_inc(v_fst_3128_);
v_snd_3129_ = lean_ctor_get(v_snd_3126_, 1);
lean_inc(v_snd_3129_);
lean_dec(v_snd_3126_);
v___x_3159_ = lean_array_get_size(v_fst_3128_);
v___x_3160_ = lean_nat_dec_lt(v___x_2997_, v___x_3159_);
if (v___x_3160_ == 0)
{
v___y_3131_ = v___x_2998_;
goto v___jp_3130_;
}
else
{
size_t v___x_3161_; size_t v___x_3162_; lean_object* v___x_3163_; 
v___x_3161_ = ((size_t)0ULL);
v___x_3162_ = lean_usize_of_nat(v___x_3159_);
v___x_3163_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__7(v_fst_3128_, v___x_3161_, v___x_3162_, v___x_2998_);
v___y_3131_ = v___x_3163_;
goto v___jp_3130_;
}
v___jp_3130_:
{
lean_object* v___x_3132_; 
v___x_3132_ = l_Lean_ModuleUsage_checkNamesUsed___redArg(v_fst_3048_, v___y_3131_, v_snd_3127_);
lean_dec_ref(v___y_3131_);
lean_dec(v_fst_3048_);
if (lean_obj_tag(v___x_3132_) == 0)
{
lean_object* v_a_3133_; lean_object* v___x_3135_; uint8_t v_isShared_3136_; uint8_t v_isSharedCheck_3140_; 
lean_dec(v_snd_3129_);
lean_dec(v_fst_3128_);
lean_dec(v_fst_3114_);
lean_dec(v_fst_3101_);
lean_dec(v_fst_3036_);
lean_dec(v_fst_3011_);
lean_dec_ref(v_searchLoads_2984_);
lean_dec(v_runtimeDigest_2982_);
lean_dec_ref(v_githash_2981_);
lean_dec_ref(v_identity_2980_);
lean_dec(v_module_2979_);
v_a_3133_ = lean_ctor_get(v___x_3132_, 0);
v_isSharedCheck_3140_ = !lean_is_exclusive(v___x_3132_);
if (v_isSharedCheck_3140_ == 0)
{
v___x_3135_ = v___x_3132_;
v_isShared_3136_ = v_isSharedCheck_3140_;
goto v_resetjp_3134_;
}
else
{
lean_inc(v_a_3133_);
lean_dec(v___x_3132_);
v___x_3135_ = lean_box(0);
v_isShared_3136_ = v_isSharedCheck_3140_;
goto v_resetjp_3134_;
}
v_resetjp_3134_:
{
lean_object* v___x_3138_; 
if (v_isShared_3136_ == 0)
{
v___x_3138_ = v___x_3135_;
goto v_reusejp_3137_;
}
else
{
lean_object* v_reuseFailAlloc_3139_; 
v_reuseFailAlloc_3139_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3139_, 0, v_a_3133_);
v___x_3138_ = v_reuseFailAlloc_3139_;
goto v_reusejp_3137_;
}
v_reusejp_3137_:
{
return v___x_3138_;
}
}
}
else
{
lean_object* v_a_3141_; lean_object* v___x_3143_; uint8_t v_isShared_3144_; uint8_t v_isSharedCheck_3158_; 
v_a_3141_ = lean_ctor_get(v___x_3132_, 0);
v_isSharedCheck_3158_ = !lean_is_exclusive(v___x_3132_);
if (v_isSharedCheck_3158_ == 0)
{
v___x_3143_ = v___x_3132_;
v_isShared_3144_ = v_isSharedCheck_3158_;
goto v_resetjp_3142_;
}
else
{
lean_inc(v_a_3141_);
lean_dec(v___x_3132_);
v___x_3143_ = lean_box(0);
v_isShared_3144_ = v_isSharedCheck_3158_;
goto v_resetjp_3142_;
}
v_resetjp_3142_:
{
lean_object* v_snd_3145_; lean_object* v___x_3147_; uint8_t v_isShared_3148_; uint8_t v_isSharedCheck_3156_; 
v_snd_3145_ = lean_ctor_get(v_a_3141_, 1);
v_isSharedCheck_3156_ = !lean_is_exclusive(v_a_3141_);
if (v_isSharedCheck_3156_ == 0)
{
lean_object* v_unused_3157_; 
v_unused_3157_ = lean_ctor_get(v_a_3141_, 0);
lean_dec(v_unused_3157_);
v___x_3147_ = v_a_3141_;
v_isShared_3148_ = v_isSharedCheck_3156_;
goto v_resetjp_3146_;
}
else
{
lean_inc(v_snd_3145_);
lean_dec(v_a_3141_);
v___x_3147_ = lean_box(0);
v_isShared_3148_ = v_isSharedCheck_3156_;
goto v_resetjp_3146_;
}
v_resetjp_3146_:
{
lean_object* v___x_3149_; lean_object* v___x_3151_; 
v___x_3149_ = lean_alloc_ctor(0, 11, 1);
lean_ctor_set(v___x_3149_, 0, v_module_2979_);
lean_ctor_set(v___x_3149_, 1, v_identity_2980_);
lean_ctor_set(v___x_3149_, 2, v_githash_2981_);
lean_ctor_set(v___x_3149_, 3, v_runtimeDigest_2982_);
lean_ctor_set(v___x_3149_, 4, v_searchLoads_2984_);
lean_ctor_set(v___x_3149_, 5, v_fst_3011_);
lean_ctor_set(v___x_3149_, 6, v_fst_3036_);
lean_ctor_set(v___x_3149_, 7, v_fst_3128_);
lean_ctor_set(v___x_3149_, 8, v_snd_3129_);
lean_ctor_set(v___x_3149_, 9, v_fst_3101_);
lean_ctor_set(v___x_3149_, 10, v_fst_3114_);
lean_ctor_set_uint8(v___x_3149_, sizeof(void*)*11, v_searchFree_2983_);
if (v_isShared_3148_ == 0)
{
lean_ctor_set(v___x_3147_, 0, v___x_3149_);
v___x_3151_ = v___x_3147_;
goto v_reusejp_3150_;
}
else
{
lean_object* v_reuseFailAlloc_3155_; 
v_reuseFailAlloc_3155_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3155_, 0, v___x_3149_);
lean_ctor_set(v_reuseFailAlloc_3155_, 1, v_snd_3145_);
v___x_3151_ = v_reuseFailAlloc_3155_;
goto v_reusejp_3150_;
}
v_reusejp_3150_:
{
lean_object* v___x_3153_; 
if (v_isShared_3144_ == 0)
{
lean_ctor_set(v___x_3143_, 0, v___x_3151_);
v___x_3153_ = v___x_3143_;
goto v_reusejp_3152_;
}
else
{
lean_object* v_reuseFailAlloc_3154_; 
v_reuseFailAlloc_3154_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3154_, 0, v___x_3151_);
v___x_3153_ = v_reuseFailAlloc_3154_;
goto v_reusejp_3152_;
}
v_reusejp_3152_:
{
return v___x_3153_;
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
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM___boxed(lean_object* v_a_3165_, lean_object* v_a_3166_){
_start:
{
lean_object* v_res_3167_; 
v_res_3167_ = l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM(v_a_3165_, v_a_3166_);
lean_dec_ref(v_a_3165_);
return v_res_3167_;
}
}
LEAN_EXPORT uint8_t l_Array_binSearchAux___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__0(lean_object* v___y_3168_, lean_object* v_as_3169_, lean_object* v_k_3170_, lean_object* v_x_3171_, lean_object* v_x_3172_, lean_object* v_x_3173_){
_start:
{
uint8_t v___x_3174_; 
v___x_3174_ = l_Array_binSearchAux___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__0___redArg(v___y_3168_, v_as_3169_, v_k_3170_, v_x_3171_, v_x_3172_);
return v___x_3174_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__0___boxed(lean_object* v___y_3175_, lean_object* v_as_3176_, lean_object* v_k_3177_, lean_object* v_x_3178_, lean_object* v_x_3179_, lean_object* v_x_3180_){
_start:
{
uint8_t v_res_3181_; lean_object* v_r_3182_; 
v_res_3181_ = l_Array_binSearchAux___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__0(v___y_3175_, v_as_3176_, v_k_3177_, v_x_3178_, v_x_3179_, v_x_3180_);
lean_dec(v_k_3177_);
lean_dec_ref(v_as_3176_);
lean_dec(v___y_3175_);
v_r_3182_ = lean_box(v_res_3181_);
return v_r_3182_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__1(lean_object* v___x_3183_, lean_object* v_fst_3184_, lean_object* v_range_3185_, lean_object* v_b_3186_, lean_object* v_i_3187_, lean_object* v_hs_3188_, lean_object* v_hl_3189_, lean_object* v___y_3190_, lean_object* v___y_3191_){
_start:
{
lean_object* v___x_3192_; 
v___x_3192_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__1___redArg(v___x_3183_, v_fst_3184_, v_range_3185_, v_b_3186_, v_i_3187_, v___y_3190_, v___y_3191_);
return v___x_3192_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__1___boxed(lean_object* v___x_3193_, lean_object* v_fst_3194_, lean_object* v_range_3195_, lean_object* v_b_3196_, lean_object* v_i_3197_, lean_object* v_hs_3198_, lean_object* v_hl_3199_, lean_object* v___y_3200_, lean_object* v___y_3201_){
_start:
{
lean_object* v_res_3202_; 
v_res_3202_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__1(v___x_3193_, v_fst_3194_, v_range_3195_, v_b_3196_, v_i_3197_, v_hs_3198_, v_hl_3199_, v___y_3200_, v___y_3201_);
lean_dec_ref(v___y_3200_);
lean_dec_ref(v_range_3195_);
lean_dec_ref(v_fst_3194_);
return v_res_3202_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__2(lean_object* v_range_3203_, lean_object* v_b_3204_, lean_object* v_i_3205_, lean_object* v_hs_3206_, lean_object* v_hl_3207_, lean_object* v___y_3208_, lean_object* v___y_3209_){
_start:
{
lean_object* v___x_3210_; 
v___x_3210_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__2___redArg(v_range_3203_, v_b_3204_, v_i_3205_, v___y_3208_, v___y_3209_);
return v___x_3210_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__2___boxed(lean_object* v_range_3211_, lean_object* v_b_3212_, lean_object* v_i_3213_, lean_object* v_hs_3214_, lean_object* v_hl_3215_, lean_object* v___y_3216_, lean_object* v___y_3217_){
_start:
{
lean_object* v_res_3218_; 
v_res_3218_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__2(v_range_3211_, v_b_3212_, v_i_3213_, v_hs_3214_, v_hl_3215_, v___y_3216_, v___y_3217_);
lean_dec_ref(v___y_3216_);
lean_dec_ref(v_range_3211_);
return v_res_3218_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__3(lean_object* v_range_3219_, lean_object* v_b_3220_, lean_object* v_i_3221_, lean_object* v_hs_3222_, lean_object* v_hl_3223_, lean_object* v___y_3224_, lean_object* v___y_3225_){
_start:
{
lean_object* v___x_3226_; 
v___x_3226_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__3___redArg(v_range_3219_, v_b_3220_, v_i_3221_, v___y_3224_, v___y_3225_);
return v___x_3226_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__3___boxed(lean_object* v_range_3227_, lean_object* v_b_3228_, lean_object* v_i_3229_, lean_object* v_hs_3230_, lean_object* v_hl_3231_, lean_object* v___y_3232_, lean_object* v___y_3233_){
_start:
{
lean_object* v_res_3234_; 
v_res_3234_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__3(v_range_3227_, v_b_3228_, v_i_3229_, v_hs_3230_, v_hl_3231_, v___y_3232_, v___y_3233_);
lean_dec_ref(v___y_3232_);
lean_dec_ref(v_range_3227_);
return v_res_3234_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__5(lean_object* v_fst_3235_, lean_object* v_fst_3236_, lean_object* v_range_3237_, lean_object* v_b_3238_, lean_object* v_i_3239_, lean_object* v_hs_3240_, lean_object* v_hl_3241_, lean_object* v___y_3242_, lean_object* v___y_3243_){
_start:
{
lean_object* v___x_3244_; 
v___x_3244_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__5___redArg(v_fst_3235_, v_fst_3236_, v_range_3237_, v_b_3238_, v_i_3239_, v___y_3242_, v___y_3243_);
return v___x_3244_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__5___boxed(lean_object* v_fst_3245_, lean_object* v_fst_3246_, lean_object* v_range_3247_, lean_object* v_b_3248_, lean_object* v_i_3249_, lean_object* v_hs_3250_, lean_object* v_hl_3251_, lean_object* v___y_3252_, lean_object* v___y_3253_){
_start:
{
lean_object* v_res_3254_; 
v_res_3254_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__5(v_fst_3245_, v_fst_3246_, v_range_3247_, v_b_3248_, v_i_3249_, v_hs_3250_, v_hl_3251_, v___y_3252_, v___y_3253_);
lean_dec_ref(v___y_3252_);
lean_dec_ref(v_range_3247_);
lean_dec_ref(v_fst_3245_);
return v_res_3254_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__6(lean_object* v_fst_3255_, lean_object* v_range_3256_, lean_object* v_b_3257_, lean_object* v_i_3258_, lean_object* v_hs_3259_, lean_object* v_hl_3260_, lean_object* v___y_3261_, lean_object* v___y_3262_){
_start:
{
lean_object* v___x_3263_; 
v___x_3263_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__6___redArg(v_fst_3255_, v_range_3256_, v_b_3257_, v_i_3258_, v___y_3261_, v___y_3262_);
return v___x_3263_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__6___boxed(lean_object* v_fst_3264_, lean_object* v_range_3265_, lean_object* v_b_3266_, lean_object* v_i_3267_, lean_object* v_hs_3268_, lean_object* v_hl_3269_, lean_object* v___y_3270_, lean_object* v___y_3271_){
_start:
{
lean_object* v_res_3272_; 
v_res_3272_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__6(v_fst_3264_, v_range_3265_, v_b_3266_, v_i_3267_, v_hs_3268_, v_hl_3269_, v___y_3270_, v___y_3271_);
lean_dec_ref(v___y_3270_);
lean_dec_ref(v_range_3265_);
return v_res_3272_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Trace_decode_x3f(lean_object* v_bytes_3273_){
_start:
{
lean_object* v___x_3274_; lean_object* v___x_3275_; 
v___x_3274_ = lean_alloc_closure((void*)(l___private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM___boxed), 2, 0);
v___x_3275_ = l_Lean_ModuleUsage_Dec_run___redArg(v___x_3274_, v_bytes_3273_);
return v___x_3275_;
}
}
LEAN_EXPORT uint32_t l_ByteArray_foldlMUnsafe_fold___at___00Lean_ModuleUsage_bytesHex_spec__0___lam__0(uint8_t v_v_3276_){
_start:
{
uint8_t v___x_3277_; uint8_t v___x_3278_; 
v___x_3277_ = 10;
v___x_3278_ = lean_uint8_dec_lt(v_v_3276_, v___x_3277_);
if (v___x_3278_ == 0)
{
lean_object* v___x_3279_; lean_object* v___x_3280_; lean_object* v___x_3281_; uint32_t v___x_3282_; 
v___x_3279_ = lean_unsigned_to_nat(87u);
v___x_3280_ = lean_uint8_to_nat(v_v_3276_);
v___x_3281_ = lean_nat_add(v___x_3279_, v___x_3280_);
v___x_3282_ = l_Char_ofNat(v___x_3281_);
lean_dec(v___x_3281_);
return v___x_3282_;
}
else
{
lean_object* v___x_3283_; lean_object* v___x_3284_; lean_object* v___x_3285_; uint32_t v___x_3286_; 
v___x_3283_ = lean_unsigned_to_nat(48u);
v___x_3284_ = lean_uint8_to_nat(v_v_3276_);
v___x_3285_ = lean_nat_add(v___x_3283_, v___x_3284_);
v___x_3286_ = l_Char_ofNat(v___x_3285_);
lean_dec(v___x_3285_);
return v___x_3286_;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Lean_ModuleUsage_bytesHex_spec__0___lam__0___boxed(lean_object* v_v_3287_){
_start:
{
uint8_t v_v_boxed_3288_; uint32_t v_res_3289_; lean_object* v_r_3290_; 
v_v_boxed_3288_ = lean_unbox(v_v_3287_);
v_res_3289_ = l_ByteArray_foldlMUnsafe_fold___at___00Lean_ModuleUsage_bytesHex_spec__0___lam__0(v_v_boxed_3288_);
v_r_3290_ = lean_box_uint32(v_res_3289_);
return v_r_3290_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Lean_ModuleUsage_bytesHex_spec__0(lean_object* v_as_3291_, size_t v_i_3292_, size_t v_stop_3293_, lean_object* v_b_3294_){
_start:
{
uint8_t v___x_3295_; 
v___x_3295_ = lean_usize_dec_eq(v_i_3292_, v_stop_3293_);
if (v___x_3295_ == 0)
{
uint8_t v___x_3296_; uint8_t v___x_3297_; uint8_t v___x_3298_; uint32_t v___x_3299_; lean_object* v___x_3300_; uint8_t v___x_3301_; uint8_t v___x_3302_; uint32_t v___x_3303_; lean_object* v___x_3304_; size_t v___x_3305_; size_t v___x_3306_; 
v___x_3296_ = lean_byte_array_uget(v_as_3291_, v_i_3292_);
v___x_3297_ = 4;
v___x_3298_ = lean_uint8_shift_right(v___x_3296_, v___x_3297_);
v___x_3299_ = l_ByteArray_foldlMUnsafe_fold___at___00Lean_ModuleUsage_bytesHex_spec__0___lam__0(v___x_3298_);
v___x_3300_ = lean_string_push(v_b_3294_, v___x_3299_);
v___x_3301_ = 15;
v___x_3302_ = lean_uint8_land(v___x_3296_, v___x_3301_);
v___x_3303_ = l_ByteArray_foldlMUnsafe_fold___at___00Lean_ModuleUsage_bytesHex_spec__0___lam__0(v___x_3302_);
v___x_3304_ = lean_string_push(v___x_3300_, v___x_3303_);
v___x_3305_ = ((size_t)1ULL);
v___x_3306_ = lean_usize_add(v_i_3292_, v___x_3305_);
v_i_3292_ = v___x_3306_;
v_b_3294_ = v___x_3304_;
goto _start;
}
else
{
return v_b_3294_;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Lean_ModuleUsage_bytesHex_spec__0___boxed(lean_object* v_as_3308_, lean_object* v_i_3309_, lean_object* v_stop_3310_, lean_object* v_b_3311_){
_start:
{
size_t v_i_boxed_3312_; size_t v_stop_boxed_3313_; lean_object* v_res_3314_; 
v_i_boxed_3312_ = lean_unbox_usize(v_i_3309_);
lean_dec(v_i_3309_);
v_stop_boxed_3313_ = lean_unbox_usize(v_stop_3310_);
lean_dec(v_stop_3310_);
v_res_3314_ = l_ByteArray_foldlMUnsafe_fold___at___00Lean_ModuleUsage_bytesHex_spec__0(v_as_3308_, v_i_boxed_3312_, v_stop_boxed_3313_, v_b_3311_);
lean_dec_ref(v_as_3308_);
return v_res_3314_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_bytesHex(lean_object* v_b_3315_){
_start:
{
lean_object* v___x_3316_; lean_object* v___x_3317_; lean_object* v___x_3318_; uint8_t v___x_3319_; 
v___x_3316_ = ((lean_object*)(l_Lean_ModuleUsage_instInhabitedTrace_default___closed__0));
v___x_3317_ = lean_unsigned_to_nat(0u);
v___x_3318_ = lean_byte_array_size(v_b_3315_);
v___x_3319_ = lean_nat_dec_lt(v___x_3317_, v___x_3318_);
if (v___x_3319_ == 0)
{
return v___x_3316_;
}
else
{
size_t v___x_3320_; size_t v___x_3321_; lean_object* v___x_3322_; 
v___x_3320_ = ((size_t)0ULL);
v___x_3321_ = lean_usize_of_nat(v___x_3318_);
v___x_3322_ = l_ByteArray_foldlMUnsafe_fold___at___00Lean_ModuleUsage_bytesHex_spec__0(v_b_3315_, v___x_3320_, v___x_3321_, v___x_3316_);
return v___x_3322_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_bytesHex___boxed(lean_object* v_b_3323_){
_start:
{
lean_object* v_res_3324_; 
v_res_3324_ = l_Lean_ModuleUsage_bytesHex(v_b_3323_);
lean_dec_ref(v_b_3323_);
return v_res_3324_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00Lean_ModuleUsage_Trace_dumpLines_spec__1_spec__1(lean_object* v_x_3326_, lean_object* v_x_3327_){
_start:
{
if (lean_obj_tag(v_x_3327_) == 0)
{
return v_x_3326_;
}
else
{
lean_object* v_head_3328_; lean_object* v_tail_3329_; lean_object* v___x_3330_; lean_object* v___x_3331_; lean_object* v___x_3332_; lean_object* v___x_3333_; 
v_head_3328_ = lean_ctor_get(v_x_3327_, 0);
lean_inc(v_head_3328_);
v_tail_3329_ = lean_ctor_get(v_x_3327_, 1);
lean_inc(v_tail_3329_);
lean_dec_ref_known(v_x_3327_, 2);
v___x_3330_ = ((lean_object*)(l_List_foldl___at___00List_toString___at___00Lean_ModuleUsage_Trace_dumpLines_spec__1_spec__1___closed__0));
v___x_3331_ = lean_string_append(v_x_3326_, v___x_3330_);
v___x_3332_ = l_Nat_reprFast(v_head_3328_);
v___x_3333_ = lean_string_append(v___x_3331_, v___x_3332_);
lean_dec_ref(v___x_3332_);
v_x_3326_ = v___x_3333_;
v_x_3327_ = v_tail_3329_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_toString___at___00Lean_ModuleUsage_Trace_dumpLines_spec__1(lean_object* v_x_3337_){
_start:
{
if (lean_obj_tag(v_x_3337_) == 0)
{
lean_object* v___x_3338_; 
v___x_3338_ = ((lean_object*)(l_List_toString___at___00Lean_ModuleUsage_Trace_dumpLines_spec__1___closed__0));
return v___x_3338_;
}
else
{
lean_object* v_tail_3339_; 
v_tail_3339_ = lean_ctor_get(v_x_3337_, 1);
if (lean_obj_tag(v_tail_3339_) == 0)
{
lean_object* v_head_3340_; lean_object* v___x_3341_; lean_object* v___x_3342_; lean_object* v___x_3343_; lean_object* v___x_3344_; lean_object* v___x_3345_; 
v_head_3340_ = lean_ctor_get(v_x_3337_, 0);
lean_inc(v_head_3340_);
lean_dec_ref_known(v_x_3337_, 2);
v___x_3341_ = ((lean_object*)(l_List_toString___at___00Lean_ModuleUsage_Trace_dumpLines_spec__1___closed__1));
v___x_3342_ = l_Nat_reprFast(v_head_3340_);
v___x_3343_ = lean_string_append(v___x_3341_, v___x_3342_);
lean_dec_ref(v___x_3342_);
v___x_3344_ = ((lean_object*)(l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__4));
v___x_3345_ = lean_string_append(v___x_3343_, v___x_3344_);
return v___x_3345_;
}
else
{
lean_object* v_head_3346_; lean_object* v___x_3347_; lean_object* v___x_3348_; lean_object* v___x_3349_; lean_object* v___x_3350_; uint32_t v___x_3351_; lean_object* v___x_3352_; 
lean_inc(v_tail_3339_);
v_head_3346_ = lean_ctor_get(v_x_3337_, 0);
lean_inc(v_head_3346_);
lean_dec_ref_known(v_x_3337_, 2);
v___x_3347_ = ((lean_object*)(l_List_toString___at___00Lean_ModuleUsage_Trace_dumpLines_spec__1___closed__1));
v___x_3348_ = l_Nat_reprFast(v_head_3346_);
v___x_3349_ = lean_string_append(v___x_3347_, v___x_3348_);
lean_dec_ref(v___x_3348_);
v___x_3350_ = l_List_foldl___at___00List_toString___at___00Lean_ModuleUsage_Trace_dumpLines_spec__1_spec__1(v___x_3349_, v_tail_3339_);
v___x_3351_ = 93;
v___x_3352_ = lean_string_push(v___x_3350_, v___x_3351_);
return v___x_3352_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__4(lean_object* v_as_3354_, size_t v_sz_3355_, size_t v_i_3356_, lean_object* v_b_3357_){
_start:
{
uint8_t v___x_3358_; 
v___x_3358_ = lean_usize_dec_lt(v_i_3356_, v_sz_3355_);
if (v___x_3358_ == 0)
{
return v_b_3357_;
}
else
{
lean_object* v_a_3359_; lean_object* v_fst_3360_; lean_object* v_snd_3361_; lean_object* v___x_3362_; uint8_t v___x_3363_; lean_object* v___x_3364_; lean_object* v___x_3365_; lean_object* v___y_3367_; lean_object* v___x_3373_; lean_object* v___x_3374_; uint8_t v___x_3375_; 
v_a_3359_ = lean_array_uget_borrowed(v_as_3354_, v_i_3356_);
v_fst_3360_ = lean_ctor_get(v_a_3359_, 0);
v_snd_3361_ = lean_ctor_get(v_a_3359_, 1);
v___x_3362_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__4___closed__0));
v___x_3363_ = lean_unbox(v_fst_3360_);
v___x_3364_ = l_Lean_ModuleUsage_TraceFlag_label(v___x_3363_);
v___x_3365_ = lean_string_append(v___x_3362_, v___x_3364_);
lean_dec_ref(v___x_3364_);
v___x_3373_ = lean_string_utf8_byte_size(v_snd_3361_);
v___x_3374_ = lean_unsigned_to_nat(0u);
v___x_3375_ = lean_nat_dec_eq(v___x_3373_, v___x_3374_);
if (v___x_3375_ == 0)
{
lean_object* v___x_3376_; lean_object* v___x_3377_; 
v___x_3376_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__5___redArg___closed__2));
v___x_3377_ = lean_string_append(v___x_3376_, v_snd_3361_);
v___y_3367_ = v___x_3377_;
goto v___jp_3366_;
}
else
{
lean_object* v___x_3378_; 
v___x_3378_ = ((lean_object*)(l_Lean_ModuleUsage_instInhabitedTrace_default___closed__0));
v___y_3367_ = v___x_3378_;
goto v___jp_3366_;
}
v___jp_3366_:
{
lean_object* v___x_3368_; lean_object* v___x_3369_; size_t v___x_3370_; size_t v___x_3371_; 
v___x_3368_ = lean_string_append(v___x_3365_, v___y_3367_);
lean_dec_ref(v___y_3367_);
v___x_3369_ = lean_array_push(v_b_3357_, v___x_3368_);
v___x_3370_ = ((size_t)1ULL);
v___x_3371_ = lean_usize_add(v_i_3356_, v___x_3370_);
v_i_3356_ = v___x_3371_;
v_b_3357_ = v___x_3369_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__4___boxed(lean_object* v_as_3379_, lean_object* v_sz_3380_, lean_object* v_i_3381_, lean_object* v_b_3382_){
_start:
{
size_t v_sz_boxed_3383_; size_t v_i_boxed_3384_; lean_object* v_res_3385_; 
v_sz_boxed_3383_ = lean_unbox_usize(v_sz_3380_);
lean_dec(v_sz_3380_);
v_i_boxed_3384_ = lean_unbox_usize(v_i_3381_);
lean_dec(v_i_3381_);
v_res_3385_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__4(v_as_3379_, v_sz_boxed_3383_, v_i_boxed_3384_, v_b_3382_);
lean_dec_ref(v_as_3379_);
return v_res_3385_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__2(lean_object* v_as_3387_, size_t v_sz_3388_, size_t v_i_3389_, lean_object* v_b_3390_){
_start:
{
uint8_t v___x_3391_; 
v___x_3391_ = lean_usize_dec_lt(v_i_3389_, v_sz_3388_);
if (v___x_3391_ == 0)
{
return v_b_3390_;
}
else
{
lean_object* v_a_3392_; lean_object* v_fst_3393_; lean_object* v_snd_3394_; lean_object* v___x_3395_; lean_object* v___x_3396_; lean_object* v___x_3397_; lean_object* v___x_3398_; lean_object* v___x_3399_; lean_object* v___x_3400_; lean_object* v___x_3401_; lean_object* v___x_3402_; size_t v___x_3403_; size_t v___x_3404_; 
v_a_3392_ = lean_array_uget_borrowed(v_as_3387_, v_i_3389_);
v_fst_3393_ = lean_ctor_get(v_a_3392_, 0);
v_snd_3394_ = lean_ctor_get(v_a_3392_, 1);
v___x_3395_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__2___closed__0));
lean_inc(v_fst_3393_);
v___x_3396_ = l_Nat_reprFast(v_fst_3393_);
v___x_3397_ = lean_string_append(v___x_3395_, v___x_3396_);
lean_dec_ref(v___x_3396_);
v___x_3398_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__5___redArg___closed__2));
v___x_3399_ = lean_string_append(v___x_3397_, v___x_3398_);
v___x_3400_ = l_Lean_ModuleUsage_Digest_hex(v_snd_3394_);
v___x_3401_ = lean_string_append(v___x_3399_, v___x_3400_);
lean_dec_ref(v___x_3400_);
v___x_3402_ = lean_array_push(v_b_3390_, v___x_3401_);
v___x_3403_ = ((size_t)1ULL);
v___x_3404_ = lean_usize_add(v_i_3389_, v___x_3403_);
v_i_3389_ = v___x_3404_;
v_b_3390_ = v___x_3402_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__2___boxed(lean_object* v_as_3406_, lean_object* v_sz_3407_, lean_object* v_i_3408_, lean_object* v_b_3409_){
_start:
{
size_t v_sz_boxed_3410_; size_t v_i_boxed_3411_; lean_object* v_res_3412_; 
v_sz_boxed_3410_ = lean_unbox_usize(v_sz_3407_);
lean_dec(v_sz_3407_);
v_i_boxed_3411_ = lean_unbox_usize(v_i_3408_);
lean_dec(v_i_3408_);
v_res_3412_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__2(v_as_3406_, v_sz_boxed_3410_, v_i_boxed_3411_, v_b_3409_);
lean_dec_ref(v_as_3406_);
return v_res_3412_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7(lean_object* v_as_3424_, size_t v_sz_3425_, size_t v_i_3426_, lean_object* v_b_3427_){
_start:
{
uint8_t v___x_3428_; 
v___x_3428_ = lean_usize_dec_lt(v_i_3426_, v_sz_3425_);
if (v___x_3428_ == 0)
{
return v_b_3427_;
}
else
{
lean_object* v_a_3429_; lean_object* v_idx_3430_; lean_object* v_syntaxDigest_3431_; lean_object* v_startState_3432_; lean_object* v_endState_3433_; lean_object* v_startPos_3434_; lean_object* v_stopPos_3435_; uint8_t v_positionRead_3436_; uint8_t v_nonPersistentWrite_3437_; lean_object* v_questions_3438_; lean_object* v_localAnswers_3439_; lean_object* v___y_3441_; lean_object* v___y_3442_; lean_object* v___x_3458_; lean_object* v___x_3459_; lean_object* v___x_3460_; lean_object* v___x_3461_; lean_object* v___x_3462_; lean_object* v___x_3463_; lean_object* v___x_3464_; lean_object* v___x_3465_; lean_object* v___x_3466_; lean_object* v___x_3467_; lean_object* v___x_3468_; lean_object* v___x_3469_; lean_object* v___x_3470_; lean_object* v___x_3471_; lean_object* v___x_3472_; lean_object* v___x_3473_; lean_object* v___x_3474_; lean_object* v___x_3475_; lean_object* v___x_3476_; lean_object* v___x_3477_; lean_object* v___x_3478_; lean_object* v___x_3479_; lean_object* v___x_3480_; lean_object* v___x_3481_; lean_object* v___x_3482_; lean_object* v___y_3484_; 
v_a_3429_ = lean_array_uget_borrowed(v_as_3424_, v_i_3426_);
v_idx_3430_ = lean_ctor_get(v_a_3429_, 0);
v_syntaxDigest_3431_ = lean_ctor_get(v_a_3429_, 1);
v_startState_3432_ = lean_ctor_get(v_a_3429_, 2);
v_endState_3433_ = lean_ctor_get(v_a_3429_, 3);
v_startPos_3434_ = lean_ctor_get(v_a_3429_, 4);
v_stopPos_3435_ = lean_ctor_get(v_a_3429_, 5);
v_positionRead_3436_ = lean_ctor_get_uint8(v_a_3429_, sizeof(void*)*8);
v_nonPersistentWrite_3437_ = lean_ctor_get_uint8(v_a_3429_, sizeof(void*)*8 + 1);
v_questions_3438_ = lean_ctor_get(v_a_3429_, 6);
v_localAnswers_3439_ = lean_ctor_get(v_a_3429_, 7);
v___x_3458_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__6___redArg___closed__0));
lean_inc(v_idx_3430_);
v___x_3459_ = l_Nat_reprFast(v_idx_3430_);
v___x_3460_ = lean_string_append(v___x_3458_, v___x_3459_);
lean_dec_ref(v___x_3459_);
v___x_3461_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__2));
v___x_3462_ = lean_string_append(v___x_3460_, v___x_3461_);
lean_inc(v_startPos_3434_);
v___x_3463_ = l_Nat_reprFast(v_startPos_3434_);
v___x_3464_ = lean_string_append(v___x_3462_, v___x_3463_);
lean_dec_ref(v___x_3463_);
v___x_3465_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__3));
v___x_3466_ = lean_string_append(v___x_3464_, v___x_3465_);
lean_inc(v_stopPos_3435_);
v___x_3467_ = l_Nat_reprFast(v_stopPos_3435_);
v___x_3468_ = lean_string_append(v___x_3466_, v___x_3467_);
lean_dec_ref(v___x_3467_);
v___x_3469_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__4));
v___x_3470_ = lean_string_append(v___x_3468_, v___x_3469_);
v___x_3471_ = l_Lean_ModuleUsage_Digest_hex(v_syntaxDigest_3431_);
v___x_3472_ = lean_string_append(v___x_3470_, v___x_3471_);
lean_dec_ref(v___x_3471_);
v___x_3473_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__5));
v___x_3474_ = lean_string_append(v___x_3472_, v___x_3473_);
v___x_3475_ = l_Lean_ModuleUsage_Digest_hex(v_startState_3432_);
v___x_3476_ = lean_string_append(v___x_3474_, v___x_3475_);
lean_dec_ref(v___x_3475_);
v___x_3477_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__6));
v___x_3478_ = lean_string_append(v___x_3476_, v___x_3477_);
v___x_3479_ = l_Lean_ModuleUsage_Digest_hex(v_endState_3433_);
v___x_3480_ = lean_string_append(v___x_3478_, v___x_3479_);
lean_dec_ref(v___x_3479_);
v___x_3481_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__7));
v___x_3482_ = lean_string_append(v___x_3480_, v___x_3481_);
if (v_positionRead_3436_ == 0)
{
lean_object* v___x_3490_; 
v___x_3490_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__9));
v___y_3484_ = v___x_3490_;
goto v___jp_3483_;
}
else
{
lean_object* v___x_3491_; 
v___x_3491_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__10));
v___y_3484_ = v___x_3491_;
goto v___jp_3483_;
}
v___jp_3440_:
{
lean_object* v___x_3443_; lean_object* v___x_3444_; lean_object* v___x_3445_; lean_object* v___x_3446_; lean_object* v___x_3447_; lean_object* v___x_3448_; lean_object* v___x_3449_; lean_object* v___x_3450_; lean_object* v___x_3451_; size_t v_sz_3452_; size_t v___x_3453_; lean_object* v___x_3454_; size_t v___x_3455_; size_t v___x_3456_; 
v___x_3443_ = lean_string_append(v___y_3441_, v___y_3442_);
v___x_3444_ = lean_array_push(v_b_3427_, v___x_3443_);
v___x_3445_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__0));
v___x_3446_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__1));
lean_inc_ref(v_questions_3438_);
v___x_3447_ = lean_array_to_list(v_questions_3438_);
v___x_3448_ = l_List_toString___at___00Lean_ModuleUsage_Trace_dumpLines_spec__1(v___x_3447_);
v___x_3449_ = lean_string_append(v___x_3446_, v___x_3448_);
lean_dec_ref(v___x_3448_);
v___x_3450_ = lean_string_append(v___x_3445_, v___x_3449_);
lean_dec_ref(v___x_3449_);
v___x_3451_ = lean_array_push(v___x_3444_, v___x_3450_);
v_sz_3452_ = lean_array_size(v_localAnswers_3439_);
v___x_3453_ = ((size_t)0ULL);
v___x_3454_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__2(v_localAnswers_3439_, v_sz_3452_, v___x_3453_, v___x_3451_);
v___x_3455_ = ((size_t)1ULL);
v___x_3456_ = lean_usize_add(v_i_3426_, v___x_3455_);
v_i_3426_ = v___x_3456_;
v_b_3427_ = v___x_3454_;
goto _start;
}
v___jp_3483_:
{
lean_object* v___x_3485_; lean_object* v___x_3486_; lean_object* v___x_3487_; 
v___x_3485_ = lean_string_append(v___x_3482_, v___y_3484_);
v___x_3486_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__8));
v___x_3487_ = lean_string_append(v___x_3485_, v___x_3486_);
if (v_nonPersistentWrite_3437_ == 0)
{
lean_object* v___x_3488_; 
v___x_3488_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__9));
v___y_3441_ = v___x_3487_;
v___y_3442_ = v___x_3488_;
goto v___jp_3440_;
}
else
{
lean_object* v___x_3489_; 
v___x_3489_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__10));
v___y_3441_ = v___x_3487_;
v___y_3442_ = v___x_3489_;
goto v___jp_3440_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___boxed(lean_object* v_as_3492_, lean_object* v_sz_3493_, lean_object* v_i_3494_, lean_object* v_b_3495_){
_start:
{
size_t v_sz_boxed_3496_; size_t v_i_boxed_3497_; lean_object* v_res_3498_; 
v_sz_boxed_3496_ = lean_unbox_usize(v_sz_3493_);
lean_dec(v_sz_3493_);
v_i_boxed_3497_ = lean_unbox_usize(v_i_3494_);
lean_dec(v_i_3494_);
v_res_3498_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7(v_as_3492_, v_sz_boxed_3496_, v_i_boxed_3497_, v_b_3495_);
lean_dec_ref(v_as_3492_);
return v_res_3498_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__0(lean_object* v_a_3499_, lean_object* v_a_3500_){
_start:
{
if (lean_obj_tag(v_a_3499_) == 0)
{
lean_object* v___x_3501_; 
v___x_3501_ = l_List_reverse___redArg(v_a_3500_);
return v___x_3501_;
}
else
{
lean_object* v_head_3502_; lean_object* v_tail_3503_; lean_object* v___x_3505_; uint8_t v_isShared_3506_; uint8_t v_isSharedCheck_3512_; 
v_head_3502_ = lean_ctor_get(v_a_3499_, 0);
v_tail_3503_ = lean_ctor_get(v_a_3499_, 1);
v_isSharedCheck_3512_ = !lean_is_exclusive(v_a_3499_);
if (v_isSharedCheck_3512_ == 0)
{
v___x_3505_ = v_a_3499_;
v_isShared_3506_ = v_isSharedCheck_3512_;
goto v_resetjp_3504_;
}
else
{
lean_inc(v_tail_3503_);
lean_inc(v_head_3502_);
lean_dec(v_a_3499_);
v___x_3505_ = lean_box(0);
v_isShared_3506_ = v_isSharedCheck_3512_;
goto v_resetjp_3504_;
}
v_resetjp_3504_:
{
lean_object* v___x_3507_; lean_object* v___x_3509_; 
v___x_3507_ = l_Lean_ModuleUsage_PrecisionClass_render(v_head_3502_);
if (v_isShared_3506_ == 0)
{
lean_ctor_set(v___x_3505_, 1, v_a_3500_);
lean_ctor_set(v___x_3505_, 0, v___x_3507_);
v___x_3509_ = v___x_3505_;
goto v_reusejp_3508_;
}
else
{
lean_object* v_reuseFailAlloc_3511_; 
v_reuseFailAlloc_3511_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3511_, 0, v___x_3507_);
lean_ctor_set(v_reuseFailAlloc_3511_, 1, v_a_3500_);
v___x_3509_ = v_reuseFailAlloc_3511_;
goto v_reusejp_3508_;
}
v_reusejp_3508_:
{
v_a_3499_ = v_tail_3503_;
v_a_3500_ = v___x_3509_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__6(lean_object* v_t_3516_, lean_object* v_as_3517_, size_t v_sz_3518_, size_t v_i_3519_, lean_object* v_b_3520_){
_start:
{
lean_object* v___y_3522_; lean_object* v___y_3523_; lean_object* v___y_3524_; uint8_t v___x_3535_; 
v___x_3535_ = lean_usize_dec_lt(v_i_3519_, v_sz_3518_);
if (v___x_3535_ == 0)
{
return v_b_3520_;
}
else
{
lean_object* v_a_3536_; lean_object* v_fst_3537_; lean_object* v_snd_3538_; lean_object* v_fst_3539_; lean_object* v_snd_3540_; lean_object* v_classes_3541_; lean_object* v___x_3542_; lean_object* v___y_3544_; lean_object* v___x_3566_; uint8_t v___x_3567_; 
v_a_3536_ = lean_array_uget_borrowed(v_as_3517_, v_i_3519_);
v_fst_3537_ = lean_ctor_get(v_a_3536_, 0);
v_snd_3538_ = lean_ctor_get(v_a_3536_, 1);
v_fst_3539_ = lean_ctor_get(v_fst_3537_, 0);
v_snd_3540_ = lean_ctor_get(v_fst_3537_, 1);
v_classes_3541_ = lean_ctor_get(v_t_3516_, 8);
v___x_3542_ = ((lean_object*)(l_List_foldl___at___00List_toString___at___00Lean_ModuleUsage_Trace_dumpLines_spec__1_spec__1___closed__0));
v___x_3566_ = lean_array_get_size(v_classes_3541_);
v___x_3567_ = lean_nat_dec_lt(v_snd_3538_, v___x_3566_);
if (v___x_3567_ == 0)
{
lean_object* v___x_3568_; 
v___x_3568_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Trace_encode_spec__6___closed__0));
v___y_3544_ = v___x_3568_;
goto v___jp_3543_;
}
else
{
lean_object* v___x_3569_; 
v___x_3569_ = lean_array_fget_borrowed(v_classes_3541_, v_snd_3538_);
lean_inc(v___x_3569_);
v___y_3544_ = v___x_3569_;
goto v___jp_3543_;
}
v___jp_3543_:
{
uint8_t v_selector_3545_; lean_object* v___x_3546_; lean_object* v___x_3547_; lean_object* v___x_3548_; lean_object* v___x_3549_; lean_object* v___x_3550_; lean_object* v___x_3551_; lean_object* v___x_3552_; lean_object* v___x_3553_; lean_object* v___x_3554_; lean_object* v___x_3555_; lean_object* v___x_3556_; lean_object* v___x_3557_; lean_object* v___x_3558_; lean_object* v___x_3559_; lean_object* v___x_3560_; lean_object* v___x_3561_; lean_object* v___x_3562_; lean_object* v___x_3563_; 
v_selector_3545_ = lean_ctor_get_uint8(v_fst_3539_, sizeof(void*)*2 + 1);
v___x_3546_ = lean_array_to_list(v___y_3544_);
v___x_3547_ = lean_box(0);
v___x_3548_ = l_List_mapTR_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__0(v___x_3546_, v___x_3547_);
v___x_3549_ = l_String_intercalate(v___x_3542_, v___x_3548_);
v___x_3550_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__5___redArg___closed__0));
lean_inc(v_snd_3538_);
v___x_3551_ = l_Nat_reprFast(v_snd_3538_);
v___x_3552_ = lean_string_append(v___x_3550_, v___x_3551_);
lean_dec_ref(v___x_3551_);
v___x_3553_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Trace_0__Lean_ModuleUsage_Trace_decodeM_spec__5___redArg___closed__2));
v___x_3554_ = lean_string_append(v___x_3552_, v___x_3553_);
v___x_3555_ = l_Lean_ModuleUsage_Question_render(v_fst_3539_);
v___x_3556_ = lean_string_append(v___x_3554_, v___x_3555_);
lean_dec_ref(v___x_3555_);
v___x_3557_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__6___closed__1));
v___x_3558_ = lean_string_append(v___x_3556_, v___x_3557_);
v___x_3559_ = l_Lean_ModuleUsage_Selector_label(v_selector_3545_);
v___x_3560_ = lean_string_append(v___x_3558_, v___x_3559_);
lean_dec_ref(v___x_3559_);
v___x_3561_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__6___closed__2));
v___x_3562_ = lean_string_append(v___x_3560_, v___x_3561_);
v___x_3563_ = l_Lean_ModuleUsage_Question_answerLabel_x3f(v_fst_3539_, v_snd_3540_);
if (lean_obj_tag(v___x_3563_) == 0)
{
lean_object* v___x_3564_; 
v___x_3564_ = l_Lean_ModuleUsage_Digest_hex(v_snd_3540_);
v___y_3522_ = v___x_3562_;
v___y_3523_ = v___x_3549_;
v___y_3524_ = v___x_3564_;
goto v___jp_3521_;
}
else
{
lean_object* v_val_3565_; 
v_val_3565_ = lean_ctor_get(v___x_3563_, 0);
lean_inc(v_val_3565_);
lean_dec_ref_known(v___x_3563_, 1);
v___y_3522_ = v___x_3562_;
v___y_3523_ = v___x_3549_;
v___y_3524_ = v_val_3565_;
goto v___jp_3521_;
}
}
}
v___jp_3521_:
{
lean_object* v___x_3525_; lean_object* v___x_3526_; lean_object* v___x_3527_; lean_object* v___x_3528_; lean_object* v___x_3529_; lean_object* v___x_3530_; lean_object* v___x_3531_; size_t v___x_3532_; size_t v___x_3533_; 
v___x_3525_ = lean_string_append(v___y_3522_, v___y_3524_);
lean_dec_ref(v___y_3524_);
v___x_3526_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__6___closed__0));
v___x_3527_ = lean_string_append(v___x_3525_, v___x_3526_);
v___x_3528_ = lean_string_append(v___x_3527_, v___y_3523_);
lean_dec_ref(v___y_3523_);
v___x_3529_ = ((lean_object*)(l_Array_repr___at___00Lean_ModuleUsage_instReprCommandInfo_repr_spec__0___closed__4));
v___x_3530_ = lean_string_append(v___x_3528_, v___x_3529_);
v___x_3531_ = lean_array_push(v_b_3520_, v___x_3530_);
v___x_3532_ = ((size_t)1ULL);
v___x_3533_ = lean_usize_add(v_i_3519_, v___x_3532_);
v_i_3519_ = v___x_3533_;
v_b_3520_ = v___x_3531_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__6___boxed(lean_object* v_t_3570_, lean_object* v_as_3571_, lean_object* v_sz_3572_, lean_object* v_i_3573_, lean_object* v_b_3574_){
_start:
{
size_t v_sz_boxed_3575_; size_t v_i_boxed_3576_; lean_object* v_res_3577_; 
v_sz_boxed_3575_ = lean_unbox_usize(v_sz_3572_);
lean_dec(v_sz_3572_);
v_i_boxed_3576_ = lean_unbox_usize(v_i_3573_);
lean_dec(v_i_3573_);
v_res_3577_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__6(v_t_3570_, v_as_3571_, v_sz_boxed_3575_, v_i_boxed_3576_, v_b_3574_);
lean_dec_ref(v_as_3571_);
lean_dec_ref(v_t_3570_);
return v_res_3577_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__5(lean_object* v_as_3579_, size_t v_sz_3580_, size_t v_i_3581_, lean_object* v_b_3582_){
_start:
{
uint8_t v___x_3583_; 
v___x_3583_ = lean_usize_dec_lt(v_i_3581_, v_sz_3580_);
if (v___x_3583_ == 0)
{
return v_b_3582_;
}
else
{
lean_object* v_a_3584_; lean_object* v___x_3585_; lean_object* v___x_3586_; lean_object* v___x_3587_; lean_object* v___x_3588_; size_t v___x_3589_; size_t v___x_3590_; 
v_a_3584_ = lean_array_uget_borrowed(v_as_3579_, v_i_3581_);
v___x_3585_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__5___closed__0));
lean_inc(v_a_3584_);
v___x_3586_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_a_3584_, v___x_3583_);
v___x_3587_ = lean_string_append(v___x_3585_, v___x_3586_);
lean_dec_ref(v___x_3586_);
v___x_3588_ = lean_array_push(v_b_3582_, v___x_3587_);
v___x_3589_ = ((size_t)1ULL);
v___x_3590_ = lean_usize_add(v_i_3581_, v___x_3589_);
v_i_3581_ = v___x_3590_;
v_b_3582_ = v___x_3588_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__5___boxed(lean_object* v_as_3592_, lean_object* v_sz_3593_, lean_object* v_i_3594_, lean_object* v_b_3595_){
_start:
{
size_t v_sz_boxed_3596_; size_t v_i_boxed_3597_; lean_object* v_res_3598_; 
v_sz_boxed_3596_ = lean_unbox_usize(v_sz_3593_);
lean_dec(v_sz_3593_);
v_i_boxed_3597_ = lean_unbox_usize(v_i_3594_);
lean_dec(v_i_3594_);
v_res_3598_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__5(v_as_3592_, v_sz_boxed_3596_, v_i_boxed_3597_, v_b_3595_);
lean_dec_ref(v_as_3592_);
return v_res_3598_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__3(lean_object* v_as_3600_, size_t v_sz_3601_, size_t v_i_3602_, lean_object* v_b_3603_){
_start:
{
uint8_t v___x_3604_; 
v___x_3604_ = lean_usize_dec_lt(v_i_3602_, v_sz_3601_);
if (v___x_3604_ == 0)
{
return v_b_3603_;
}
else
{
lean_object* v_a_3605_; lean_object* v___x_3606_; lean_object* v___x_3607_; lean_object* v___x_3608_; lean_object* v___x_3609_; size_t v___x_3610_; size_t v___x_3611_; 
v_a_3605_ = lean_array_uget_borrowed(v_as_3600_, v_i_3602_);
v___x_3606_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__3___closed__0));
lean_inc(v_a_3605_);
v___x_3607_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_a_3605_, v___x_3604_);
v___x_3608_ = lean_string_append(v___x_3606_, v___x_3607_);
lean_dec_ref(v___x_3607_);
v___x_3609_ = lean_array_push(v_b_3603_, v___x_3608_);
v___x_3610_ = ((size_t)1ULL);
v___x_3611_ = lean_usize_add(v_i_3602_, v___x_3610_);
v_i_3602_ = v___x_3611_;
v_b_3603_ = v___x_3609_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__3___boxed(lean_object* v_as_3613_, lean_object* v_sz_3614_, lean_object* v_i_3615_, lean_object* v_b_3616_){
_start:
{
size_t v_sz_boxed_3617_; size_t v_i_boxed_3618_; lean_object* v_res_3619_; 
v_sz_boxed_3617_ = lean_unbox_usize(v_sz_3614_);
lean_dec(v_sz_3614_);
v_i_boxed_3618_ = lean_unbox_usize(v_i_3615_);
lean_dec(v_i_3615_);
v_res_3619_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__3(v_as_3613_, v_sz_boxed_3617_, v_i_boxed_3618_, v_b_3616_);
lean_dec_ref(v_as_3613_);
return v_res_3619_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_Trace_dumpLines___closed__4(void){
_start:
{
lean_object* v___x_3624_; lean_object* v___x_3625_; lean_object* v___x_3626_; lean_object* v___x_3627_; 
v___x_3624_ = ((lean_object*)(l_Lean_ModuleUsage_Trace_dumpLines___closed__0));
v___x_3625_ = lean_unsigned_to_nat(6u);
v___x_3626_ = lean_mk_empty_array_with_capacity(v___x_3625_);
v___x_3627_ = lean_array_push(v___x_3626_, v___x_3624_);
return v___x_3627_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Trace_dumpLines(lean_object* v_t_3632_){
_start:
{
lean_object* v_module_3633_; lean_object* v_identity_3634_; lean_object* v_githash_3635_; lean_object* v_runtimeDigest_3636_; uint8_t v_searchFree_3637_; lean_object* v_searchLoads_3638_; lean_object* v_flags_3639_; lean_object* v_sealedReaders_3640_; lean_object* v_questions_3641_; lean_object* v_commands_3642_; lean_object* v_unattributed_3643_; lean_object* v___x_3644_; uint8_t v___x_3645_; lean_object* v___x_3646_; lean_object* v___x_3647_; lean_object* v___x_3648_; lean_object* v___x_3649_; lean_object* v___x_3650_; lean_object* v___x_3651_; lean_object* v___x_3652_; lean_object* v___y_3654_; lean_object* v___y_3655_; lean_object* v___y_3656_; lean_object* v___x_3684_; lean_object* v___y_3686_; 
v_module_3633_ = lean_ctor_get(v_t_3632_, 0);
v_identity_3634_ = lean_ctor_get(v_t_3632_, 1);
v_githash_3635_ = lean_ctor_get(v_t_3632_, 2);
v_runtimeDigest_3636_ = lean_ctor_get(v_t_3632_, 3);
v_searchFree_3637_ = lean_ctor_get_uint8(v_t_3632_, sizeof(void*)*11);
v_searchLoads_3638_ = lean_ctor_get(v_t_3632_, 4);
v_flags_3639_ = lean_ctor_get(v_t_3632_, 5);
v_sealedReaders_3640_ = lean_ctor_get(v_t_3632_, 6);
v_questions_3641_ = lean_ctor_get(v_t_3632_, 7);
v_commands_3642_ = lean_ctor_get(v_t_3632_, 9);
lean_inc_ref(v_commands_3642_);
v_unattributed_3643_ = lean_ctor_get(v_t_3632_, 10);
lean_inc_ref(v_unattributed_3643_);
v___x_3644_ = ((lean_object*)(l_Lean_ModuleUsage_Trace_dumpLines___closed__1));
v___x_3645_ = 1;
lean_inc(v_module_3633_);
v___x_3646_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_3633_, v___x_3645_);
v___x_3647_ = lean_string_append(v___x_3644_, v___x_3646_);
lean_dec_ref(v___x_3646_);
v___x_3648_ = ((lean_object*)(l_Lean_ModuleUsage_Trace_dumpLines___closed__2));
v___x_3649_ = l_Lean_ModuleUsage_bytesHex(v_identity_3634_);
v___x_3650_ = lean_string_append(v___x_3648_, v___x_3649_);
lean_dec_ref(v___x_3649_);
v___x_3651_ = ((lean_object*)(l_Lean_ModuleUsage_Trace_dumpLines___closed__3));
v___x_3652_ = lean_string_append(v___x_3651_, v_githash_3635_);
v___x_3684_ = ((lean_object*)(l_Lean_ModuleUsage_Trace_dumpLines___closed__6));
if (lean_obj_tag(v_runtimeDigest_3636_) == 0)
{
lean_object* v___x_3691_; 
v___x_3691_ = ((lean_object*)(l_Lean_ModuleUsage_Trace_dumpLines___closed__8));
v___y_3686_ = v___x_3691_;
goto v___jp_3685_;
}
else
{
lean_object* v_val_3692_; lean_object* v___x_3693_; 
v_val_3692_ = lean_ctor_get(v_runtimeDigest_3636_, 0);
v___x_3693_ = l_Lean_ModuleUsage_bytesHex(v_val_3692_);
v___y_3686_ = v___x_3693_;
goto v___jp_3685_;
}
v___jp_3653_:
{
lean_object* v___x_3657_; lean_object* v___x_3658_; lean_object* v___x_3659_; lean_object* v___x_3660_; lean_object* v___x_3661_; lean_object* v___x_3662_; lean_object* v_out_3663_; size_t v_sz_3664_; size_t v___x_3665_; lean_object* v___x_3666_; size_t v_sz_3667_; lean_object* v___x_3668_; size_t v_sz_3669_; lean_object* v___x_3670_; lean_object* v___x_3671_; lean_object* v___x_3672_; size_t v_sz_3673_; lean_object* v___x_3674_; size_t v_sz_3675_; lean_object* v___x_3676_; lean_object* v___x_3677_; lean_object* v___x_3678_; lean_object* v___x_3679_; lean_object* v___x_3680_; lean_object* v___x_3681_; lean_object* v___x_3682_; lean_object* v___x_3683_; 
lean_inc_ref(v___y_3655_);
v___x_3657_ = lean_string_append(v___y_3655_, v___y_3656_);
v___x_3658_ = lean_obj_once(&l_Lean_ModuleUsage_Trace_dumpLines___closed__4, &l_Lean_ModuleUsage_Trace_dumpLines___closed__4_once, _init_l_Lean_ModuleUsage_Trace_dumpLines___closed__4);
v___x_3659_ = lean_array_push(v___x_3658_, v___x_3647_);
v___x_3660_ = lean_array_push(v___x_3659_, v___x_3650_);
v___x_3661_ = lean_array_push(v___x_3660_, v___x_3652_);
v___x_3662_ = lean_array_push(v___x_3661_, v___y_3654_);
v_out_3663_ = lean_array_push(v___x_3662_, v___x_3657_);
v_sz_3664_ = lean_array_size(v_searchLoads_3638_);
v___x_3665_ = ((size_t)0ULL);
v___x_3666_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__3(v_searchLoads_3638_, v_sz_3664_, v___x_3665_, v_out_3663_);
v_sz_3667_ = lean_array_size(v_flags_3639_);
v___x_3668_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__4(v_flags_3639_, v_sz_3667_, v___x_3665_, v___x_3666_);
v_sz_3669_ = lean_array_size(v_sealedReaders_3640_);
v___x_3670_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__5(v_sealedReaders_3640_, v_sz_3669_, v___x_3665_, v___x_3668_);
v___x_3671_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_questions_3641_);
v___x_3672_ = l_Array_zipIdx___redArg(v_questions_3641_, v___x_3671_);
v_sz_3673_ = lean_array_size(v___x_3672_);
v___x_3674_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__6(v_t_3632_, v___x_3672_, v_sz_3673_, v___x_3665_, v___x_3670_);
lean_dec_ref(v___x_3672_);
lean_dec_ref(v_t_3632_);
v_sz_3675_ = lean_array_size(v_commands_3642_);
v___x_3676_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7(v_commands_3642_, v_sz_3675_, v___x_3665_, v___x_3674_);
lean_dec_ref(v_commands_3642_);
v___x_3677_ = ((lean_object*)(l_Lean_ModuleUsage_Trace_dumpLines___closed__5));
v___x_3678_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__1));
v___x_3679_ = lean_array_to_list(v_unattributed_3643_);
v___x_3680_ = l_List_toString___at___00Lean_ModuleUsage_Trace_dumpLines_spec__1(v___x_3679_);
v___x_3681_ = lean_string_append(v___x_3678_, v___x_3680_);
lean_dec_ref(v___x_3680_);
v___x_3682_ = lean_string_append(v___x_3677_, v___x_3681_);
lean_dec_ref(v___x_3681_);
v___x_3683_ = lean_array_push(v___x_3676_, v___x_3682_);
return v___x_3683_;
}
v___jp_3685_:
{
lean_object* v___x_3687_; lean_object* v___x_3688_; 
v___x_3687_ = lean_string_append(v___x_3684_, v___y_3686_);
lean_dec_ref(v___y_3686_);
v___x_3688_ = ((lean_object*)(l_Lean_ModuleUsage_Trace_dumpLines___closed__7));
if (v_searchFree_3637_ == 0)
{
lean_object* v___x_3689_; 
v___x_3689_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__9));
v___y_3654_ = v___x_3687_;
v___y_3655_ = v___x_3688_;
v___y_3656_ = v___x_3689_;
goto v___jp_3653_;
}
else
{
lean_object* v___x_3690_; 
v___x_3690_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModuleUsage_Trace_dumpLines_spec__7___closed__10));
v___y_3654_ = v___x_3687_;
v___y_3655_ = v___x_3688_;
v___y_3656_ = v___x_3690_;
goto v___jp_3653_;
}
}
}
}
lean_object* runtime_initialize_Lean_Util_ModuleUsage_Question(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Util_ModuleUsage_Trace(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Util_ModuleUsage_Question(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_ModuleUsage_instInhabitedTraceFlag_default = _init_l_Lean_ModuleUsage_instInhabitedTraceFlag_default();
l_Lean_ModuleUsage_instInhabitedTraceFlag = _init_l_Lean_ModuleUsage_instInhabitedTraceFlag();
l_Lean_ModuleUsage_instInhabitedCommandInfo_default = _init_l_Lean_ModuleUsage_instInhabitedCommandInfo_default();
lean_mark_persistent(l_Lean_ModuleUsage_instInhabitedCommandInfo_default);
l_Lean_ModuleUsage_instInhabitedCommandInfo = _init_l_Lean_ModuleUsage_instInhabitedCommandInfo();
lean_mark_persistent(l_Lean_ModuleUsage_instInhabitedCommandInfo);
l_Lean_ModuleUsage_instInhabitedTrace_default = _init_l_Lean_ModuleUsage_instInhabitedTrace_default();
lean_mark_persistent(l_Lean_ModuleUsage_instInhabitedTrace_default);
l_Lean_ModuleUsage_instInhabitedTrace = _init_l_Lean_ModuleUsage_instInhabitedTrace();
lean_mark_persistent(l_Lean_ModuleUsage_instInhabitedTrace);
l_Lean_ModuleUsage_Trace_version = _init_l_Lean_ModuleUsage_Trace_version();
lean_mark_persistent(l_Lean_ModuleUsage_Trace_version);
l_Lean_ModuleUsage_Trace_magic = _init_l_Lean_ModuleUsage_Trace_magic();
lean_mark_persistent(l_Lean_ModuleUsage_Trace_magic);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Util_ModuleUsage_Trace(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Util_ModuleUsage_Question(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Util_ModuleUsage_Trace(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Util_ModuleUsage_Question(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ModuleUsage_Trace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Util_ModuleUsage_Trace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Util_ModuleUsage_Trace(builtin);
}
#ifdef __cplusplus
}
#endif
