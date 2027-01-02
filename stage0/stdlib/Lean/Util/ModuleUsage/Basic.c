// Lean compiler output
// Module: Lean.Util.ModuleUsage.Basic
// Imports: public import Lean.Expr public import Lean.Data.Json.FromToJson public import Lean.Compiler.ExternAttr public import Lean.CompactedRegion import Lean.Compiler.BorrowedAnnotation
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
lean_object* l_Lean_Json_getStr_x3f(lean_object*);
lean_object* lean_string_to_utf8(lean_object*);
lean_object* lean_byte_array_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint64_t lean_uint64_shift_left(uint64_t, uint64_t);
uint64_t lean_uint64_lor(uint64_t, uint64_t);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
uint8_t lean_byte_array_uget(lean_object*, size_t);
uint8_t lean_uint8_dec_le(uint8_t, uint8_t);
uint8_t lean_uint8_sub(uint8_t, uint8_t);
uint8_t lean_uint8_add(uint8_t, uint8_t);
uint64_t lean_uint8_to_uint64(uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
uint32_t lean_uint8_to_uint32(uint8_t);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
uint64_t lean_uint64_of_nat(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_land(uint64_t, uint64_t);
uint8_t lean_uint64_to_uint8(uint64_t);
uint8_t lean_uint8_dec_lt(uint8_t, uint8_t);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_JsonNumber_fromNat(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_byte_array_push(lean_object*, uint8_t);
lean_object* lean_byte_array_copy_slice(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Lean_Name_getNumParts(lean_object*);
lean_object* l_Lean_Name_components(lean_object*);
lean_object* l_Substring_Raw_repair(lean_object*);
lean_object* lean_string_utf8_extract(lean_object*, lean_object*, lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* lean_uint64_to_nat(uint64_t);
lean_object* lean_string_length(lean_object*);
uint8_t lean_uint64_dec_lt(uint64_t, uint64_t);
uint8_t lean_uint8_lor(uint8_t, uint8_t);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
uint8_t lean_int_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_abs(lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* l___private_Lean_Data_Json_Printer_0__Lean_Json_escapeAux(lean_object*, uint32_t);
uint8_t lean_uint64_dec_eq(uint64_t, uint64_t);
lean_object* l_outOfBounds___redArg(lean_object*);
uint8_t lean_byte_array_fget(lean_object*, lean_object*);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
lean_object* lean_uint8_to_nat(uint8_t);
lean_object* l_ByteArray_extract(lean_object*, lean_object*, lean_object*);
uint8_t lean_string_validate_utf8(lean_object*);
lean_object* lean_string_from_utf8_unchecked(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_String_Slice_toNat_x3f(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* lean_mk_empty_byte_array(lean_object*);
uint8_t lean_uint8_land(uint8_t, uint8_t);
lean_object* lean_nat_shiftl(lean_object*, lean_object*);
uint8_t l_Lean_Name_isAnonymous(lean_object*);
uint8_t l___private_Lean_Data_Json_Printer_0__Lean_Json_needEscape(lean_object*);
uint8_t l_Lean_Name_quickLt(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
uint64_t lean_uint32_to_uint64(uint32_t);
lean_object* l_Lean_Expr_bvar___override(lean_object*);
lean_object* l_Lean_Expr_mdata___override(lean_object*, lean_object*);
uint8_t l_Lean_isMarkedBorrowed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instBEqDigest_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instBEqDigest_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_instBEqDigest___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_instBEqDigest_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_instBEqDigest___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instBEqDigest___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instBEqDigest = (const lean_object*)&l_Lean_ModuleUsage_instBEqDigest___closed__0_value;
LEAN_EXPORT uint64_t l_Lean_ModuleUsage_instHashableDigest_hash(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instHashableDigest_hash___boxed(lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_instHashableDigest___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_instHashableDigest_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_instHashableDigest___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instHashableDigest___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instHashableDigest = (const lean_object*)&l_Lean_ModuleUsage_instHashableDigest___closed__0_value;
static const lean_ctor_object l_Lean_ModuleUsage_instInhabitedDigest_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 16, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_ModuleUsage_instInhabitedDigest_default___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instInhabitedDigest_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instInhabitedDigest_default = (const lean_object*)&l_Lean_ModuleUsage_instInhabitedDigest_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instInhabitedDigest = (const lean_object*)&l_Lean_ModuleUsage_instInhabitedDigest_default___closed__0_value;
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_ModuleUsage_instReprDigest_repr_spec__0(lean_object*);
static const lean_string_object l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__0_value;
static const lean_string_object l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "hi"};
static const lean_object* l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__1_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__2 = (const lean_object*)&l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__2_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__3 = (const lean_object*)&l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__3_value;
static const lean_string_object l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__4 = (const lean_object*)&l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__4_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__4_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__5 = (const lean_object*)&l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__3_value),((lean_object*)&l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__6 = (const lean_object*)&l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__6_value;
static lean_once_cell_t l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__7;
static const lean_string_object l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__8 = (const lean_object*)&l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__8_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__8_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__9 = (const lean_object*)&l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__9_value;
static const lean_string_object l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "lo"};
static const lean_object* l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__10 = (const lean_object*)&l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__10_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__10_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__11 = (const lean_object*)&l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__11_value;
static const lean_string_object l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__12 = (const lean_object*)&l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__12_value;
static lean_once_cell_t l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__13;
static lean_once_cell_t l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__14;
static const lean_ctor_object l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__0_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__15 = (const lean_object*)&l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__15_value;
static const lean_ctor_object l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__12_value)}};
static const lean_object* l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__16 = (const lean_object*)&l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__16_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprDigest_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprDigest_repr___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprDigest_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprDigest_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_instReprDigest___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_instReprDigest_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_instReprDigest___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instReprDigest___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instReprDigest = (const lean_object*)&l_Lean_ModuleUsage_instReprDigest___closed__0_value;
static const lean_ctor_object l_Lean_ModuleUsage_unvouchedDigest___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 16, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(255, 255, 255, 255, 255, 255, 255, 255),LEAN_SCALAR_PTR_LITERAL(255, 255, 255, 255, 255, 255, 255, 255)}};
static const lean_object* l_Lean_ModuleUsage_unvouchedDigest___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_unvouchedDigest___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_unvouchedDigest = (const lean_object*)&l_Lean_ModuleUsage_unvouchedDigest___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_Digest_absent = (const lean_object*)&l_Lean_ModuleUsage_instInhabitedDigest_default___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_Digest_vouchedEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Digest_vouchedEq___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_ModuleUsage_recordedReadSites___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "simp.getMatchWithExtra"};
static const lean_object* l_Lean_ModuleUsage_recordedReadSites___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_recordedReadSites___closed__0_value;
static const lean_string_object l_Lean_ModuleUsage_recordedReadSites___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "simp.getMatchLiberal"};
static const lean_object* l_Lean_ModuleUsage_recordedReadSites___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_recordedReadSites___closed__1_value;
static const lean_string_object l_Lean_ModuleUsage_recordedReadSites___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "simp.erased"};
static const lean_object* l_Lean_ModuleUsage_recordedReadSites___closed__2 = (const lean_object*)&l_Lean_ModuleUsage_recordedReadSites___closed__2_value;
static const lean_string_object l_Lean_ModuleUsage_recordedReadSites___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "simp.toUnfold"};
static const lean_object* l_Lean_ModuleUsage_recordedReadSites___closed__3 = (const lean_object*)&l_Lean_ModuleUsage_recordedReadSites___closed__3_value;
static const lean_string_object l_Lean_ModuleUsage_recordedReadSites___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "simp.isLetDeclToUnfold"};
static const lean_object* l_Lean_ModuleUsage_recordedReadSites___closed__4 = (const lean_object*)&l_Lean_ModuleUsage_recordedReadSites___closed__4_value;
static const lean_string_object l_Lean_ModuleUsage_recordedReadSites___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "simp.isLemma"};
static const lean_object* l_Lean_ModuleUsage_recordedReadSites___closed__5 = (const lean_object*)&l_Lean_ModuleUsage_recordedReadSites___closed__5_value;
static const lean_string_object l_Lean_ModuleUsage_recordedReadSites___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "simp.eraseCore"};
static const lean_object* l_Lean_ModuleUsage_recordedReadSites___closed__6 = (const lean_object*)&l_Lean_ModuleUsage_recordedReadSites___closed__6_value;
static const lean_string_object l_Lean_ModuleUsage_recordedReadSites___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "simp.eraseIfExists"};
static const lean_object* l_Lean_ModuleUsage_recordedReadSites___closed__7 = (const lean_object*)&l_Lean_ModuleUsage_recordedReadSites___closed__7_value;
static const lean_string_object l_Lean_ModuleUsage_recordedReadSites___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "simp.rewrite"};
static const lean_object* l_Lean_ModuleUsage_recordedReadSites___closed__8 = (const lean_object*)&l_Lean_ModuleUsage_recordedReadSites___closed__8_value;
static const lean_string_object l_Lean_ModuleUsage_recordedReadSites___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "simp.tactic"};
static const lean_object* l_Lean_ModuleUsage_recordedReadSites___closed__9 = (const lean_object*)&l_Lean_ModuleUsage_recordedReadSites___closed__9_value;
static const lean_string_object l_Lean_ModuleUsage_recordedReadSites___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "simp.contextWhole"};
static const lean_object* l_Lean_ModuleUsage_recordedReadSites___closed__10 = (const lean_object*)&l_Lean_ModuleUsage_recordedReadSites___closed__10_value;
static const lean_string_object l_Lean_ModuleUsage_recordedReadSites___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "simp.getMatchingSimpTheorems"};
static const lean_object* l_Lean_ModuleUsage_recordedReadSites___closed__11 = (const lean_object*)&l_Lean_ModuleUsage_recordedReadSites___closed__11_value;
static const lean_string_object l_Lean_ModuleUsage_recordedReadSites___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "simprocs.getMatchWithExtra"};
static const lean_object* l_Lean_ModuleUsage_recordedReadSites___closed__12 = (const lean_object*)&l_Lean_ModuleUsage_recordedReadSites___closed__12_value;
static const lean_string_object l_Lean_ModuleUsage_recordedReadSites___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "inst.getInstances"};
static const lean_object* l_Lean_ModuleUsage_recordedReadSites___closed__13 = (const lean_object*)&l_Lean_ModuleUsage_recordedReadSites___closed__13_value;
static const lean_string_object l_Lean_ModuleUsage_recordedReadSites___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "inst.getGlobalInstancesByKey"};
static const lean_object* l_Lean_ModuleUsage_recordedReadSites___closed__14 = (const lean_object*)&l_Lean_ModuleUsage_recordedReadSites___closed__14_value;
static const lean_string_object l_Lean_ModuleUsage_recordedReadSites___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "grind.activate"};
static const lean_object* l_Lean_ModuleUsage_recordedReadSites___closed__15 = (const lean_object*)&l_Lean_ModuleUsage_recordedReadSites___closed__15_value;
static const lean_array_object l_Lean_ModuleUsage_recordedReadSites___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*16, .m_other = 0, .m_tag = 246}, .m_size = 16, .m_capacity = 16, .m_data = {((lean_object*)&l_Lean_ModuleUsage_recordedReadSites___closed__0_value),((lean_object*)&l_Lean_ModuleUsage_recordedReadSites___closed__1_value),((lean_object*)&l_Lean_ModuleUsage_recordedReadSites___closed__2_value),((lean_object*)&l_Lean_ModuleUsage_recordedReadSites___closed__3_value),((lean_object*)&l_Lean_ModuleUsage_recordedReadSites___closed__4_value),((lean_object*)&l_Lean_ModuleUsage_recordedReadSites___closed__5_value),((lean_object*)&l_Lean_ModuleUsage_recordedReadSites___closed__6_value),((lean_object*)&l_Lean_ModuleUsage_recordedReadSites___closed__7_value),((lean_object*)&l_Lean_ModuleUsage_recordedReadSites___closed__8_value),((lean_object*)&l_Lean_ModuleUsage_recordedReadSites___closed__9_value),((lean_object*)&l_Lean_ModuleUsage_recordedReadSites___closed__10_value),((lean_object*)&l_Lean_ModuleUsage_recordedReadSites___closed__11_value),((lean_object*)&l_Lean_ModuleUsage_recordedReadSites___closed__12_value),((lean_object*)&l_Lean_ModuleUsage_recordedReadSites___closed__13_value),((lean_object*)&l_Lean_ModuleUsage_recordedReadSites___closed__14_value),((lean_object*)&l_Lean_ModuleUsage_recordedReadSites___closed__15_value)}};
static const lean_object* l_Lean_ModuleUsage_recordedReadSites___closed__16 = (const lean_object*)&l_Lean_ModuleUsage_recordedReadSites___closed__16_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_recordedReadSites = (const lean_object*)&l_Lean_ModuleUsage_recordedReadSites___closed__16_value;
static const lean_array_object l_Lean_ModuleUsage_instInhabitedImportReadDigests_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_ModuleUsage_instInhabitedImportReadDigests_default___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instInhabitedImportReadDigests_default___closed__0_value;
static const lean_ctor_object l_Lean_ModuleUsage_instInhabitedImportReadDigests_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*7 + 0, .m_other = 7, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instInhabitedImportReadDigests_default___closed__0_value),((lean_object*)&l_Lean_ModuleUsage_instInhabitedImportReadDigests_default___closed__0_value),((lean_object*)&l_Lean_ModuleUsage_instInhabitedImportReadDigests_default___closed__0_value),((lean_object*)&l_Lean_ModuleUsage_instInhabitedImportReadDigests_default___closed__0_value),((lean_object*)&l_Lean_ModuleUsage_instInhabitedImportReadDigests_default___closed__0_value),((lean_object*)&l_Lean_ModuleUsage_instInhabitedImportReadDigests_default___closed__0_value),((lean_object*)&l_Lean_ModuleUsage_unvouchedDigest___closed__0_value)}};
static const lean_object* l_Lean_ModuleUsage_instInhabitedImportReadDigests_default___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_instInhabitedImportReadDigests_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instInhabitedImportReadDigests_default = (const lean_object*)&l_Lean_ModuleUsage_instInhabitedImportReadDigests_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instInhabitedImportReadDigests = (const lean_object*)&l_Lean_ModuleUsage_instInhabitedImportReadDigests_default___closed__1_value;
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqImportReadDigests_beq_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqImportReadDigests_beq_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqImportReadDigests_beq_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqImportReadDigests_beq_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instBEqImportReadDigests_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instBEqImportReadDigests_beq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqImportReadDigests_beq_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqImportReadDigests_beq_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqImportReadDigests_beq_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqImportReadDigests_beq_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_instBEqImportReadDigests___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_instBEqImportReadDigests_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_instBEqImportReadDigests___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instBEqImportReadDigests___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instBEqImportReadDigests = (const lean_object*)&l_Lean_ModuleUsage_instBEqImportReadDigests___closed__0_value;
static const lean_array_object l_Lean_ModuleUsage_instInhabitedOwnReadDigests_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_ModuleUsage_instInhabitedOwnReadDigests_default___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instInhabitedOwnReadDigests_default___closed__0_value;
static const lean_ctor_object l_Lean_ModuleUsage_instInhabitedOwnReadDigests_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_instInhabitedImportReadDigests_default___closed__1_value),((lean_object*)&l_Lean_ModuleUsage_instInhabitedOwnReadDigests_default___closed__0_value)}};
static const lean_object* l_Lean_ModuleUsage_instInhabitedOwnReadDigests_default___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_instInhabitedOwnReadDigests_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instInhabitedOwnReadDigests_default = (const lean_object*)&l_Lean_ModuleUsage_instInhabitedOwnReadDigests_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instInhabitedOwnReadDigests = (const lean_object*)&l_Lean_ModuleUsage_instInhabitedOwnReadDigests_default___closed__1_value;
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instBEqOwnReadDigests_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instBEqOwnReadDigests_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_instBEqOwnReadDigests___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_instBEqOwnReadDigests_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_instBEqOwnReadDigests___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instBEqOwnReadDigests___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instBEqOwnReadDigests = (const lean_object*)&l_Lean_ModuleUsage_instBEqOwnReadDigests___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_nameDigestLt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_nameDigestLt___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_twoNameDigestLt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_twoNameDigestLt___boxed(lean_object*, lean_object*);
lean_object* lean_usage_obj_digest(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_objDigest___boxed(lean_object*, lean_object*);
lean_object* lean_usage_obj_digests(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_objDigests___boxed(lean_object*);
lean_object* lean_usage_digest_bytes(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Digest_ofBytes___boxed(lean_object*);
lean_object* lean_usage_sha256(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_sha256___boxed(lean_object*);
lean_object* lean_usage_file_digest(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_fileDigest___boxed(lean_object*, lean_object*);
lean_object* lean_usage_file_bytes_digest(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_fileDigestOfBytes___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instBEqFileStamp_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instBEqFileStamp_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_instBEqFileStamp___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_instBEqFileStamp_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_instBEqFileStamp___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instBEqFileStamp___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instBEqFileStamp = (const lean_object*)&l_Lean_ModuleUsage_instBEqFileStamp___closed__0_value;
static const lean_ctor_object l_Lean_ModuleUsage_instInhabitedFileStamp_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 64, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_ModuleUsage_instInhabitedFileStamp_default___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instInhabitedFileStamp_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instInhabitedFileStamp_default = (const lean_object*)&l_Lean_ModuleUsage_instInhabitedFileStamp_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instInhabitedFileStamp = (const lean_object*)&l_Lean_ModuleUsage_instInhabitedFileStamp_default___closed__0_value;
lean_object* lean_usage_file_stamp(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_fileStamp___boxed(lean_object*, lean_object*);
lean_object* lean_usage_file_mode(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_fileMode___boxed(lean_object*, lean_object*);
uint64_t lean_usage_mono_now();
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_monoNow___boxed(lean_object*);
lean_object* lean_usage_release_thread_memory();
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_releaseThreadMemory___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_ObservedAtImpl;
lean_object* lean_usage_observed_new();
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_ObservedAt_new___boxed(lean_object*);
lean_object* lean_usage_observed_raise(lean_object*, uint64_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_ObservedAt_raise___boxed(lean_object*, lean_object*, lean_object*);
uint8_t lean_usage_observed_after(lean_object*, uint64_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_ObservedAt_after___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_usage_file_digest_stamped(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_fileDigestStamped___boxed(lean_object*, lean_object*);
lean_object* lean_usage_file_sha256_stamped(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_fileSha256Stamped___boxed(lean_object*, lean_object*);
lean_object* lean_compacted_region_read_checked(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_readRegionChecked___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_usage_stamp_settled(uint8_t, uint64_t, uint64_t, uint64_t, uint64_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_stampSettled___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_usage_stamps_fine(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_stampsFine___boxed(lean_object*, lean_object*);
lean_object* lean_io_write_file_replacing(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_writeFileReplacing___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_usage_read_file_stamped(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_readFileStamped___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_hex16_spec__0___redArg(uint64_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_hex16_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_hex16___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(16) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_hex16___closed__0 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_hex16___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_hex16(lean_object*, uint64_t);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_hex16___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_hex16_spec__0(uint64_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_hex16_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Digest_hexInto(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Digest_hexInto___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_ModuleUsage_Digest_hex___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_ModuleUsage_Digest_hex___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_Digest_hex___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Digest_hex(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Digest_hex___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_Digest_lt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Digest_lt___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Digest_ofHex_x3f_spec__0(lean_object*, size_t, size_t, uint64_t);
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Digest_ofHex_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_ModuleUsage_Digest_ofHex_x3f___lam__0___closed__0___boxed__const__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_Digest_ofHex_x3f___lam__0___closed__0___boxed__const__1 = (const lean_object*)&l_Lean_ModuleUsage_Digest_ofHex_x3f___lam__0___closed__0___boxed__const__1_value;
static const lean_ctor_object l_Lean_ModuleUsage_Digest_ofHex_x3f___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_Digest_ofHex_x3f___lam__0___closed__0___boxed__const__1_value)}};
static const lean_object* l_Lean_ModuleUsage_Digest_ofHex_x3f___lam__0___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_Digest_ofHex_x3f___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Digest_ofHex_x3f___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Digest_ofHex_x3f___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Digest_ofHex_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instToJsonDigest___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instToJsonDigest___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_instToJsonDigest___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_instToJsonDigest___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_instToJsonDigest___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instToJsonDigest___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instToJsonDigest = (const lean_object*)&l_Lean_ModuleUsage_instToJsonDigest___closed__0_value;
static const lean_string_object l_Lean_ModuleUsage_instFromJsonDigest___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "expected a digest of 32 hex digits, got "};
static const lean_object* l_Lean_ModuleUsage_instFromJsonDigest___lam__0___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instFromJsonDigest___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instFromJsonDigest___lam__0(lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_instFromJsonDigest___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ModuleUsage_instFromJsonDigest___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_instFromJsonDigest___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_instFromJsonDigest___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ModuleUsage_instFromJsonDigest = (const lean_object*)&l_Lean_ModuleUsage_instFromJsonDigest___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_u8(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_u8___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_u64(lean_object*, uint64_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_u64___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_bool(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_bool___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_str(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_nat(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_digest(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_digest___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_ModuleUsage_Enc_name_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_name(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_ModuleUsage_Enc_names_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_names(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_array___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_ModuleUsage_Enc_array___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_Enc_array___redArg___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_Enc_array___redArg___closed__0_value;
static const lean_closure_object l_Lean_ModuleUsage_Enc_array___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_Enc_array___redArg___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_Enc_array___redArg___closed__1_value;
static const lean_closure_object l_Lean_ModuleUsage_Enc_array___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_Enc_array___redArg___closed__2 = (const lean_object*)&l_Lean_ModuleUsage_Enc_array___redArg___closed__2_value;
static const lean_closure_object l_Lean_ModuleUsage_Enc_array___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_Enc_array___redArg___closed__3 = (const lean_object*)&l_Lean_ModuleUsage_Enc_array___redArg___closed__3_value;
static const lean_closure_object l_Lean_ModuleUsage_Enc_array___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_Enc_array___redArg___closed__4 = (const lean_object*)&l_Lean_ModuleUsage_Enc_array___redArg___closed__4_value;
static const lean_closure_object l_Lean_ModuleUsage_Enc_array___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_Enc_array___redArg___closed__5 = (const lean_object*)&l_Lean_ModuleUsage_Enc_array___redArg___closed__5_value;
static const lean_closure_object l_Lean_ModuleUsage_Enc_array___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ModuleUsage_Enc_array___redArg___closed__6 = (const lean_object*)&l_Lean_ModuleUsage_Enc_array___redArg___closed__6_value;
static const lean_ctor_object l_Lean_ModuleUsage_Enc_array___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_Enc_array___redArg___closed__0_value),((lean_object*)&l_Lean_ModuleUsage_Enc_array___redArg___closed__1_value)}};
static const lean_object* l_Lean_ModuleUsage_Enc_array___redArg___closed__7 = (const lean_object*)&l_Lean_ModuleUsage_Enc_array___redArg___closed__7_value;
static const lean_ctor_object l_Lean_ModuleUsage_Enc_array___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_Enc_array___redArg___closed__7_value),((lean_object*)&l_Lean_ModuleUsage_Enc_array___redArg___closed__2_value),((lean_object*)&l_Lean_ModuleUsage_Enc_array___redArg___closed__3_value),((lean_object*)&l_Lean_ModuleUsage_Enc_array___redArg___closed__4_value),((lean_object*)&l_Lean_ModuleUsage_Enc_array___redArg___closed__5_value)}};
static const lean_object* l_Lean_ModuleUsage_Enc_array___redArg___closed__8 = (const lean_object*)&l_Lean_ModuleUsage_Enc_array___redArg___closed__8_value;
static const lean_ctor_object l_Lean_ModuleUsage_Enc_array___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_Enc_array___redArg___closed__8_value),((lean_object*)&l_Lean_ModuleUsage_Enc_array___redArg___closed__6_value)}};
static const lean_object* l_Lean_ModuleUsage_Enc_array___redArg___closed__9 = (const lean_object*)&l_Lean_ModuleUsage_Enc_array___redArg___closed__9_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_array___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_array(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Enc_nats_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Enc_nats_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_nats(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_nats___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_opt___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_opt(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_Enc_uvar_go(lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_Enc_uvar_go___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_uvar(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_uvar___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_bytes(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_bytes___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_varray___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_varray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_finish(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_finish___boxed(lean_object*);
static const lean_string_object l_Lean_ModuleUsage_Dec_need___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "truncated"};
static const lean_object* l_Lean_ModuleUsage_Dec_need___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_Dec_need___closed__0_value;
static const lean_ctor_object l_Lean_ModuleUsage_Dec_need___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_Dec_need___closed__0_value)}};
static const lean_object* l_Lean_ModuleUsage_Dec_need___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_Dec_need___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_need(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_need___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_ModuleUsage_Dec_u8___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_Dec_need___closed__0_value)}};
static const lean_object* l_Lean_ModuleUsage_Dec_u8___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_Dec_u8___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_u8(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_u8___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_Dec_u64___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_u64___lam__0___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_Lean_ModuleUsage_Dec_u64___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_Dec_need___closed__0_value)}};
static const lean_object* l_Lean_ModuleUsage_Dec_u64___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_Dec_u64___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_u64(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_u64___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_uvar_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "a varint has a byte it does not need"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_uvar_spec__0___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_uvar_spec__0___redArg___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_uvar_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_uvar_spec__0___redArg___closed__0_value)}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_uvar_spec__0___redArg___closed__1 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_uvar_spec__0___redArg___closed__1_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_uvar_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "a varint is 2^64 or more"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_uvar_spec__0___redArg___closed__2 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_uvar_spec__0___redArg___closed__2_value;
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_uvar_spec__0___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_uvar_spec__0___redArg___closed__2_value)}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_uvar_spec__0___redArg___closed__3 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_uvar_spec__0___redArg___closed__3_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_uvar_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_uvar_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_ModuleUsage_Dec_uvar___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(10) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_ModuleUsage_Dec_uvar___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_Dec_uvar___closed__0_value;
static const lean_ctor_object l_Lean_ModuleUsage_Dec_uvar___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_ModuleUsage_Dec_uvar___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_Dec_uvar___closed__1_value;
static const lean_ctor_object l_Lean_ModuleUsage_Dec_uvar___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_uvar_spec__0___redArg___closed__2_value)}};
static const lean_object* l_Lean_ModuleUsage_Dec_uvar___closed__2 = (const lean_object*)&l_Lean_ModuleUsage_Dec_uvar___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_uvar(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_uvar___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_uvar_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_uvar_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_digest(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_digest___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_Lean_ModuleUsage_Dec_bytes___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_Dec_need___closed__0_value)}};
static const lean_object* l_Lean_ModuleUsage_Dec_bytes___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_Dec_bytes___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_bytes(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_bytes___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_ModuleUsage_Dec_bytesOf___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = " has "};
static const lean_object* l_Lean_ModuleUsage_Dec_bytesOf___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_Dec_bytesOf___closed__0_value;
static const lean_string_object l_Lean_ModuleUsage_Dec_bytesOf___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = " bytes, not "};
static const lean_object* l_Lean_ModuleUsage_Dec_bytesOf___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_Dec_bytesOf___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_bytesOf(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_bytesOf___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_ModuleUsage_Dec_str___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_Dec_need___closed__0_value)}};
static const lean_object* l_Lean_ModuleUsage_Dec_str___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_Dec_str___closed__0_value;
static const lean_string_object l_Lean_ModuleUsage_Dec_str___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "a string is not UTF-8"};
static const lean_object* l_Lean_ModuleUsage_Dec_str___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_Dec_str___closed__1_value;
static const lean_ctor_object l_Lean_ModuleUsage_Dec_str___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_Dec_str___closed__1_value)}};
static const lean_object* l_Lean_ModuleUsage_Dec_str___closed__2 = (const lean_object*)&l_Lean_ModuleUsage_Dec_str___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_str(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_str___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_ModuleUsage_Dec_nat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "expected a natural number, got "};
static const lean_object* l_Lean_ModuleUsage_Dec_nat___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_Dec_nat___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_nat(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_nat___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_name_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "unknown name component tag "};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_name_spec__0___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_name_spec__0___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_name_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_name_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_name(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_name___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_name_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_name_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_ModuleUsage_Dec_done___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "trailing bytes"};
static const lean_object* l_Lean_ModuleUsage_Dec_done___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_Dec_done___closed__0_value;
static const lean_ctor_object l_Lean_ModuleUsage_Dec_done___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_ModuleUsage_Dec_done___closed__0_value)}};
static const lean_object* l_Lean_ModuleUsage_Dec_done___closed__1 = (const lean_object*)&l_Lean_ModuleUsage_Dec_done___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_done(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_done___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_run___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_run(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_ModuleUsage_kernelReadDigest___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_kernelReadDigest___closed__0;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_kernelReadDigest(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_kernelReadDigest___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_ModuleUsage_exactReadDigest___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "exact"};
static const lean_object* l_Lean_ModuleUsage_exactReadDigest___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_exactReadDigest___closed__0_value;
static lean_once_cell_t l_Lean_ModuleUsage_exactReadDigest___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ModuleUsage_exactReadDigest___closed__1;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_exactReadDigest(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_exactReadDigest___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_kernelModuleReadDigest_spec__1(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_kernelModuleReadDigest_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_kernelModuleReadDigest_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_kernelModuleReadDigest_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_kernelModuleReadDigest(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_kernelModuleReadDigest___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_readClosureDigest(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_readClosureDigest___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_BinderMode_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_BinderMode_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_BinderMode_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_BinderMode_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_BinderMode_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_BinderMode_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_BinderMode_none_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_BinderMode_none_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_BinderMode_none_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_BinderMode_none_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_BinderMode_infos_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_BinderMode_infos_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_BinderMode_infos_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_BinderMode_infos_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_BinderMode_namesInfos_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_BinderMode_namesInfos_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_BinderMode_namesInfos_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_BinderMode_namesInfos_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_MDataMode_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_MDataMode_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_MDataMode_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_MDataMode_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_MDataMode_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_MDataMode_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_MDataMode_none_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_MDataMode_none_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_MDataMode_none_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_MDataMode_none_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_MDataMode_compilerRead_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_MDataMode_compilerRead_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_MDataMode_compilerRead_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_MDataMode_compilerRead_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_MDataMode_eqv_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_MDataMode_eqv_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_MDataMode_eqv_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_MDataMode_eqv_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_syntaxEnc_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_syntaxEnc_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_syntaxEnc(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_syntaxEnc_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_syntaxEnc_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_mdataBytes_valueEnc___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_mdataBytes_valueEnc___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_mdataBytes_valueEnc(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_mdataBytes_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_usage_mdata_bytes(lean_object*);
static lean_once_cell_t l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_mdataBorrowed___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_mdataBorrowed___closed__0;
LEAN_EXPORT uint8_t lean_usage_mdata_borrowed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_mdataBorrowed___boxed(lean_object*);
lean_object* lean_usage_expr_digest(uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_exprDigest___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_usage_exprs_digest(uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_exprsDigest___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_ModuleUsage_externEnc_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_externEnc(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_hintsEnc(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_hintsEnc___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_safetyEnc(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_safetyEnc___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_nameToJson_go(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_nameToJson_go___boxed(lean_object*, lean_object*);
static const lean_array_object l_Lean_ModuleUsage_nameToJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_ModuleUsage_nameToJson___closed__0 = (const lean_object*)&l_Lean_ModuleUsage_nameToJson___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_nameToJson(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_nameJsonInto_sep(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_nameJsonInto_sep___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_nameJsonInto_go_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_nameJsonInto_go_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_nameJsonInto_go___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\""};
static const lean_object* l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_nameJsonInto_go___closed__0 = (const lean_object*)&l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_nameJsonInto_go___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_nameJsonInto_go(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_nameJsonInto_go_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_nameJsonInto_go_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_nameJsonInto(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_digestJsonInto(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_digestJsonInto___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_arrayJsonInto___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_arrayJsonInto___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_arrayJsonInto(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instBEqDigest_beq(lean_object* v_x_1_, lean_object* v_x_2_){
_start:
{
uint64_t v_hi_3_; uint64_t v_lo_4_; uint64_t v_hi_5_; uint64_t v_lo_6_; uint8_t v___x_7_; 
v_hi_3_ = lean_ctor_get_uint64(v_x_1_, 0);
v_lo_4_ = lean_ctor_get_uint64(v_x_1_, 8);
v_hi_5_ = lean_ctor_get_uint64(v_x_2_, 0);
v_lo_6_ = lean_ctor_get_uint64(v_x_2_, 8);
v___x_7_ = lean_uint64_dec_eq(v_hi_3_, v_hi_5_);
if (v___x_7_ == 0)
{
return v___x_7_;
}
else
{
uint8_t v___x_8_; 
v___x_8_ = lean_uint64_dec_eq(v_lo_4_, v_lo_6_);
return v___x_8_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instBEqDigest_beq___boxed(lean_object* v_x_9_, lean_object* v_x_10_){
_start:
{
uint8_t v_res_11_; lean_object* v_r_12_; 
v_res_11_ = l_Lean_ModuleUsage_instBEqDigest_beq(v_x_9_, v_x_10_);
lean_dec_ref(v_x_10_);
lean_dec_ref(v_x_9_);
v_r_12_ = lean_box(v_res_11_);
return v_r_12_;
}
}
LEAN_EXPORT uint64_t l_Lean_ModuleUsage_instHashableDigest_hash(lean_object* v_x_15_){
_start:
{
uint64_t v_hi_16_; uint64_t v_lo_17_; uint64_t v___x_18_; uint64_t v___x_19_; uint64_t v___x_20_; 
v_hi_16_ = lean_ctor_get_uint64(v_x_15_, 0);
v_lo_17_ = lean_ctor_get_uint64(v_x_15_, 8);
v___x_18_ = 0ULL;
v___x_19_ = lean_uint64_mix_hash(v___x_18_, v_hi_16_);
v___x_20_ = lean_uint64_mix_hash(v___x_19_, v_lo_17_);
return v___x_20_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instHashableDigest_hash___boxed(lean_object* v_x_21_){
_start:
{
uint64_t v_res_22_; lean_object* v_r_23_; 
v_res_22_ = l_Lean_ModuleUsage_instHashableDigest_hash(v_x_21_);
lean_dec_ref(v_x_21_);
v_r_23_ = lean_box_uint64(v_res_22_);
return v_r_23_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_ModuleUsage_instReprDigest_repr_spec__0(lean_object* v_a_30_){
_start:
{
lean_object* v___x_31_; 
v___x_31_ = lean_nat_to_int(v_a_30_);
return v___x_31_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_45_; lean_object* v___x_46_; 
v___x_45_ = lean_unsigned_to_nat(6u);
v___x_46_ = lean_nat_to_int(v___x_45_);
return v___x_46_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__13(void){
_start:
{
lean_object* v___x_54_; lean_object* v___x_55_; 
v___x_54_ = ((lean_object*)(l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__0));
v___x_55_ = lean_string_length(v___x_54_);
return v___x_55_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__14(void){
_start:
{
lean_object* v___x_56_; lean_object* v___x_57_; 
v___x_56_ = lean_obj_once(&l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__13, &l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__13_once, _init_l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__13);
v___x_57_ = lean_nat_to_int(v___x_56_);
return v___x_57_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprDigest_repr___redArg(lean_object* v_x_62_){
_start:
{
uint64_t v_hi_63_; uint64_t v_lo_64_; lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; lean_object* v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; uint8_t v___x_72_; lean_object* v___x_73_; lean_object* v___x_74_; lean_object* v___x_75_; lean_object* v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; lean_object* v___x_83_; lean_object* v___x_84_; lean_object* v___x_85_; lean_object* v___x_86_; lean_object* v___x_87_; lean_object* v___x_88_; lean_object* v___x_89_; lean_object* v___x_90_; lean_object* v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; lean_object* v___x_94_; 
v_hi_63_ = lean_ctor_get_uint64(v_x_62_, 0);
v_lo_64_ = lean_ctor_get_uint64(v_x_62_, 8);
v___x_65_ = ((lean_object*)(l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__5));
v___x_66_ = ((lean_object*)(l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__6));
v___x_67_ = lean_obj_once(&l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__7, &l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__7_once, _init_l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__7);
v___x_68_ = lean_uint64_to_nat(v_hi_63_);
v___x_69_ = l_Nat_reprFast(v___x_68_);
v___x_70_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_70_, 0, v___x_69_);
v___x_71_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_71_, 0, v___x_67_);
lean_ctor_set(v___x_71_, 1, v___x_70_);
v___x_72_ = 0;
v___x_73_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_73_, 0, v___x_71_);
lean_ctor_set_uint8(v___x_73_, sizeof(void*)*1, v___x_72_);
v___x_74_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_74_, 0, v___x_66_);
lean_ctor_set(v___x_74_, 1, v___x_73_);
v___x_75_ = ((lean_object*)(l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__9));
v___x_76_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_76_, 0, v___x_74_);
lean_ctor_set(v___x_76_, 1, v___x_75_);
v___x_77_ = lean_box(1);
v___x_78_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_78_, 0, v___x_76_);
lean_ctor_set(v___x_78_, 1, v___x_77_);
v___x_79_ = ((lean_object*)(l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__11));
v___x_80_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_80_, 0, v___x_78_);
lean_ctor_set(v___x_80_, 1, v___x_79_);
v___x_81_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_81_, 0, v___x_80_);
lean_ctor_set(v___x_81_, 1, v___x_65_);
v___x_82_ = lean_uint64_to_nat(v_lo_64_);
v___x_83_ = l_Nat_reprFast(v___x_82_);
v___x_84_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_84_, 0, v___x_83_);
v___x_85_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_85_, 0, v___x_67_);
lean_ctor_set(v___x_85_, 1, v___x_84_);
v___x_86_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_86_, 0, v___x_85_);
lean_ctor_set_uint8(v___x_86_, sizeof(void*)*1, v___x_72_);
v___x_87_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_87_, 0, v___x_81_);
lean_ctor_set(v___x_87_, 1, v___x_86_);
v___x_88_ = lean_obj_once(&l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__14, &l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__14_once, _init_l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__14);
v___x_89_ = ((lean_object*)(l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__15));
v___x_90_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_90_, 0, v___x_89_);
lean_ctor_set(v___x_90_, 1, v___x_87_);
v___x_91_ = ((lean_object*)(l_Lean_ModuleUsage_instReprDigest_repr___redArg___closed__16));
v___x_92_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_92_, 0, v___x_90_);
lean_ctor_set(v___x_92_, 1, v___x_91_);
v___x_93_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_93_, 0, v___x_88_);
lean_ctor_set(v___x_93_, 1, v___x_92_);
v___x_94_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_94_, 0, v___x_93_);
lean_ctor_set_uint8(v___x_94_, sizeof(void*)*1, v___x_72_);
return v___x_94_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprDigest_repr___redArg___boxed(lean_object* v_x_95_){
_start:
{
lean_object* v_res_96_; 
v_res_96_ = l_Lean_ModuleUsage_instReprDigest_repr___redArg(v_x_95_);
lean_dec_ref(v_x_95_);
return v_res_96_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprDigest_repr(lean_object* v_x_97_, lean_object* v_prec_98_){
_start:
{
lean_object* v___x_99_; 
v___x_99_ = l_Lean_ModuleUsage_instReprDigest_repr___redArg(v_x_97_);
return v___x_99_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instReprDigest_repr___boxed(lean_object* v_x_100_, lean_object* v_prec_101_){
_start:
{
lean_object* v_res_102_; 
v_res_102_ = l_Lean_ModuleUsage_instReprDigest_repr(v_x_100_, v_prec_101_);
lean_dec(v_prec_101_);
lean_dec_ref(v_x_100_);
return v_res_102_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_Digest_vouchedEq(lean_object* v_a_109_, lean_object* v_b_110_){
_start:
{
lean_object* v___x_111_; uint8_t v___x_112_; 
v___x_111_ = ((lean_object*)(l_Lean_ModuleUsage_unvouchedDigest));
v___x_112_ = l_Lean_ModuleUsage_instBEqDigest_beq(v_a_109_, v___x_111_);
if (v___x_112_ == 0)
{
uint8_t v___x_113_; 
v___x_113_ = l_Lean_ModuleUsage_instBEqDigest_beq(v_b_110_, v___x_111_);
if (v___x_113_ == 0)
{
uint8_t v___x_114_; 
v___x_114_ = l_Lean_ModuleUsage_instBEqDigest_beq(v_a_109_, v_b_110_);
return v___x_114_;
}
else
{
return v___x_112_;
}
}
else
{
uint8_t v___x_115_; 
v___x_115_ = 0;
return v___x_115_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Digest_vouchedEq___boxed(lean_object* v_a_116_, lean_object* v_b_117_){
_start:
{
uint8_t v_res_118_; lean_object* v_r_119_; 
v_res_118_ = l_Lean_ModuleUsage_Digest_vouchedEq(v_a_116_, v_b_117_);
lean_dec_ref(v_b_117_);
lean_dec_ref(v_a_116_);
v_r_119_ = lean_box(v_res_118_);
return v_r_119_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqImportReadDigests_beq_spec__0___redArg(lean_object* v_xs_178_, lean_object* v_ys_179_, lean_object* v_x_180_){
_start:
{
lean_object* v_zero_181_; uint8_t v_isZero_182_; 
v_zero_181_ = lean_unsigned_to_nat(0u);
v_isZero_182_ = lean_nat_dec_eq(v_x_180_, v_zero_181_);
if (v_isZero_182_ == 1)
{
lean_dec(v_x_180_);
return v_isZero_182_;
}
else
{
lean_object* v_one_183_; lean_object* v_n_184_; lean_object* v___x_185_; lean_object* v_fst_186_; lean_object* v_snd_187_; lean_object* v___x_188_; lean_object* v_fst_189_; lean_object* v_snd_190_; uint8_t v___x_191_; 
v_one_183_ = lean_unsigned_to_nat(1u);
v_n_184_ = lean_nat_sub(v_x_180_, v_one_183_);
lean_dec(v_x_180_);
v___x_185_ = lean_array_fget_borrowed(v_xs_178_, v_n_184_);
v_fst_186_ = lean_ctor_get(v___x_185_, 0);
v_snd_187_ = lean_ctor_get(v___x_185_, 1);
v___x_188_ = lean_array_fget_borrowed(v_ys_179_, v_n_184_);
v_fst_189_ = lean_ctor_get(v___x_188_, 0);
v_snd_190_ = lean_ctor_get(v___x_188_, 1);
v___x_191_ = lean_name_eq(v_fst_186_, v_fst_189_);
if (v___x_191_ == 0)
{
lean_dec(v_n_184_);
return v___x_191_;
}
else
{
uint8_t v___x_192_; 
v___x_192_ = l_Lean_ModuleUsage_instBEqDigest_beq(v_snd_187_, v_snd_190_);
if (v___x_192_ == 0)
{
lean_dec(v_n_184_);
return v___x_192_;
}
else
{
v_x_180_ = v_n_184_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqImportReadDigests_beq_spec__0___redArg___boxed(lean_object* v_xs_194_, lean_object* v_ys_195_, lean_object* v_x_196_){
_start:
{
uint8_t v_res_197_; lean_object* v_r_198_; 
v_res_197_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqImportReadDigests_beq_spec__0___redArg(v_xs_194_, v_ys_195_, v_x_196_);
lean_dec_ref(v_ys_195_);
lean_dec_ref(v_xs_194_);
v_r_198_ = lean_box(v_res_197_);
return v_r_198_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqImportReadDigests_beq_spec__1___redArg(lean_object* v_xs_199_, lean_object* v_ys_200_, lean_object* v_x_201_){
_start:
{
lean_object* v_zero_202_; uint8_t v_isZero_203_; 
v_zero_202_ = lean_unsigned_to_nat(0u);
v_isZero_203_ = lean_nat_dec_eq(v_x_201_, v_zero_202_);
if (v_isZero_203_ == 1)
{
lean_dec(v_x_201_);
return v_isZero_203_;
}
else
{
lean_object* v_one_204_; lean_object* v_n_205_; lean_object* v___x_206_; lean_object* v_fst_207_; lean_object* v_snd_208_; lean_object* v___x_209_; lean_object* v_fst_210_; lean_object* v_snd_211_; uint8_t v___x_212_; 
v_one_204_ = lean_unsigned_to_nat(1u);
v_n_205_ = lean_nat_sub(v_x_201_, v_one_204_);
lean_dec(v_x_201_);
v___x_206_ = lean_array_fget_borrowed(v_xs_199_, v_n_205_);
v_fst_207_ = lean_ctor_get(v___x_206_, 0);
v_snd_208_ = lean_ctor_get(v___x_206_, 1);
v___x_209_ = lean_array_fget_borrowed(v_ys_200_, v_n_205_);
v_fst_210_ = lean_ctor_get(v___x_209_, 0);
v_snd_211_ = lean_ctor_get(v___x_209_, 1);
v___x_212_ = lean_name_eq(v_fst_207_, v_fst_210_);
if (v___x_212_ == 0)
{
lean_dec(v_n_205_);
return v___x_212_;
}
else
{
lean_object* v_fst_213_; lean_object* v_snd_214_; lean_object* v_fst_215_; lean_object* v_snd_216_; uint8_t v___x_217_; 
v_fst_213_ = lean_ctor_get(v_snd_208_, 0);
v_snd_214_ = lean_ctor_get(v_snd_208_, 1);
v_fst_215_ = lean_ctor_get(v_snd_211_, 0);
v_snd_216_ = lean_ctor_get(v_snd_211_, 1);
v___x_217_ = lean_name_eq(v_fst_213_, v_fst_215_);
if (v___x_217_ == 0)
{
lean_dec(v_n_205_);
return v___x_217_;
}
else
{
uint8_t v___x_218_; 
v___x_218_ = l_Lean_ModuleUsage_instBEqDigest_beq(v_snd_214_, v_snd_216_);
if (v___x_218_ == 0)
{
lean_dec(v_n_205_);
return v___x_218_;
}
else
{
v_x_201_ = v_n_205_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqImportReadDigests_beq_spec__1___redArg___boxed(lean_object* v_xs_220_, lean_object* v_ys_221_, lean_object* v_x_222_){
_start:
{
uint8_t v_res_223_; lean_object* v_r_224_; 
v_res_223_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqImportReadDigests_beq_spec__1___redArg(v_xs_220_, v_ys_221_, v_x_222_);
lean_dec_ref(v_ys_221_);
lean_dec_ref(v_xs_220_);
v_r_224_ = lean_box(v_res_223_);
return v_r_224_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instBEqImportReadDigests_beq(lean_object* v_x_225_, lean_object* v_x_226_){
_start:
{
lean_object* v_extMods_227_; lean_object* v_extScopes_228_; lean_object* v_extInsts_229_; lean_object* v_ownTheorems_230_; lean_object* v_ownSigs_231_; lean_object* v_ownValues_232_; lean_object* v_headerDigest_233_; lean_object* v_extMods_234_; lean_object* v_extScopes_235_; lean_object* v_extInsts_236_; lean_object* v_ownTheorems_237_; lean_object* v_ownSigs_238_; lean_object* v_ownValues_239_; lean_object* v_headerDigest_240_; lean_object* v___x_241_; lean_object* v___x_242_; uint8_t v___x_243_; 
v_extMods_227_ = lean_ctor_get(v_x_225_, 0);
v_extScopes_228_ = lean_ctor_get(v_x_225_, 1);
v_extInsts_229_ = lean_ctor_get(v_x_225_, 2);
v_ownTheorems_230_ = lean_ctor_get(v_x_225_, 3);
v_ownSigs_231_ = lean_ctor_get(v_x_225_, 4);
v_ownValues_232_ = lean_ctor_get(v_x_225_, 5);
v_headerDigest_233_ = lean_ctor_get(v_x_225_, 6);
v_extMods_234_ = lean_ctor_get(v_x_226_, 0);
v_extScopes_235_ = lean_ctor_get(v_x_226_, 1);
v_extInsts_236_ = lean_ctor_get(v_x_226_, 2);
v_ownTheorems_237_ = lean_ctor_get(v_x_226_, 3);
v_ownSigs_238_ = lean_ctor_get(v_x_226_, 4);
v_ownValues_239_ = lean_ctor_get(v_x_226_, 5);
v_headerDigest_240_ = lean_ctor_get(v_x_226_, 6);
v___x_241_ = lean_array_get_size(v_extMods_227_);
v___x_242_ = lean_array_get_size(v_extMods_234_);
v___x_243_ = lean_nat_dec_eq(v___x_241_, v___x_242_);
if (v___x_243_ == 0)
{
return v___x_243_;
}
else
{
uint8_t v___x_244_; 
v___x_244_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqImportReadDigests_beq_spec__0___redArg(v_extMods_227_, v_extMods_234_, v___x_241_);
if (v___x_244_ == 0)
{
return v___x_244_;
}
else
{
lean_object* v___x_245_; lean_object* v___x_246_; uint8_t v___x_247_; 
v___x_245_ = lean_array_get_size(v_extScopes_228_);
v___x_246_ = lean_array_get_size(v_extScopes_235_);
v___x_247_ = lean_nat_dec_eq(v___x_245_, v___x_246_);
if (v___x_247_ == 0)
{
return v___x_247_;
}
else
{
uint8_t v___x_248_; 
v___x_248_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqImportReadDigests_beq_spec__1___redArg(v_extScopes_228_, v_extScopes_235_, v___x_245_);
if (v___x_248_ == 0)
{
return v___x_248_;
}
else
{
lean_object* v___x_249_; lean_object* v___x_250_; uint8_t v___x_251_; 
v___x_249_ = lean_array_get_size(v_extInsts_229_);
v___x_250_ = lean_array_get_size(v_extInsts_236_);
v___x_251_ = lean_nat_dec_eq(v___x_249_, v___x_250_);
if (v___x_251_ == 0)
{
return v___x_251_;
}
else
{
uint8_t v___x_252_; 
v___x_252_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqImportReadDigests_beq_spec__0___redArg(v_extInsts_229_, v_extInsts_236_, v___x_249_);
if (v___x_252_ == 0)
{
return v___x_252_;
}
else
{
lean_object* v___x_253_; lean_object* v___x_254_; uint8_t v___x_255_; 
v___x_253_ = lean_array_get_size(v_ownTheorems_230_);
v___x_254_ = lean_array_get_size(v_ownTheorems_237_);
v___x_255_ = lean_nat_dec_eq(v___x_253_, v___x_254_);
if (v___x_255_ == 0)
{
return v___x_255_;
}
else
{
uint8_t v___x_256_; 
v___x_256_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqImportReadDigests_beq_spec__0___redArg(v_ownTheorems_230_, v_ownTheorems_237_, v___x_253_);
if (v___x_256_ == 0)
{
return v___x_256_;
}
else
{
lean_object* v___x_257_; lean_object* v___x_258_; uint8_t v___x_259_; 
v___x_257_ = lean_array_get_size(v_ownSigs_231_);
v___x_258_ = lean_array_get_size(v_ownSigs_238_);
v___x_259_ = lean_nat_dec_eq(v___x_257_, v___x_258_);
if (v___x_259_ == 0)
{
return v___x_259_;
}
else
{
uint8_t v___x_260_; 
v___x_260_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqImportReadDigests_beq_spec__0___redArg(v_ownSigs_231_, v_ownSigs_238_, v___x_257_);
if (v___x_260_ == 0)
{
return v___x_260_;
}
else
{
lean_object* v___x_261_; lean_object* v___x_262_; uint8_t v___x_263_; 
v___x_261_ = lean_array_get_size(v_ownValues_232_);
v___x_262_ = lean_array_get_size(v_ownValues_239_);
v___x_263_ = lean_nat_dec_eq(v___x_261_, v___x_262_);
if (v___x_263_ == 0)
{
return v___x_263_;
}
else
{
uint8_t v___x_264_; 
v___x_264_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqImportReadDigests_beq_spec__0___redArg(v_ownValues_232_, v_ownValues_239_, v___x_261_);
if (v___x_264_ == 0)
{
return v___x_264_;
}
else
{
uint8_t v___x_265_; 
v___x_265_ = l_Lean_ModuleUsage_instBEqDigest_beq(v_headerDigest_233_, v_headerDigest_240_);
return v___x_265_;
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
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instBEqImportReadDigests_beq___boxed(lean_object* v_x_266_, lean_object* v_x_267_){
_start:
{
uint8_t v_res_268_; lean_object* v_r_269_; 
v_res_268_ = l_Lean_ModuleUsage_instBEqImportReadDigests_beq(v_x_266_, v_x_267_);
lean_dec_ref(v_x_267_);
lean_dec_ref(v_x_266_);
v_r_269_ = lean_box(v_res_268_);
return v_r_269_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqImportReadDigests_beq_spec__0(lean_object* v_xs_270_, lean_object* v_ys_271_, lean_object* v_hsz_272_, lean_object* v_x_273_, lean_object* v_x_274_){
_start:
{
uint8_t v___x_275_; 
v___x_275_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqImportReadDigests_beq_spec__0___redArg(v_xs_270_, v_ys_271_, v_x_273_);
return v___x_275_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqImportReadDigests_beq_spec__0___boxed(lean_object* v_xs_276_, lean_object* v_ys_277_, lean_object* v_hsz_278_, lean_object* v_x_279_, lean_object* v_x_280_){
_start:
{
uint8_t v_res_281_; lean_object* v_r_282_; 
v_res_281_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqImportReadDigests_beq_spec__0(v_xs_276_, v_ys_277_, v_hsz_278_, v_x_279_, v_x_280_);
lean_dec_ref(v_ys_277_);
lean_dec_ref(v_xs_276_);
v_r_282_ = lean_box(v_res_281_);
return v_r_282_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqImportReadDigests_beq_spec__1(lean_object* v_xs_283_, lean_object* v_ys_284_, lean_object* v_hsz_285_, lean_object* v_x_286_, lean_object* v_x_287_){
_start:
{
uint8_t v___x_288_; 
v___x_288_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqImportReadDigests_beq_spec__1___redArg(v_xs_283_, v_ys_284_, v_x_286_);
return v___x_288_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqImportReadDigests_beq_spec__1___boxed(lean_object* v_xs_289_, lean_object* v_ys_290_, lean_object* v_hsz_291_, lean_object* v_x_292_, lean_object* v_x_293_){
_start:
{
uint8_t v_res_294_; lean_object* v_r_295_; 
v_res_294_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqImportReadDigests_beq_spec__1(v_xs_289_, v_ys_290_, v_hsz_291_, v_x_292_, v_x_293_);
lean_dec_ref(v_ys_290_);
lean_dec_ref(v_xs_289_);
v_r_295_ = lean_box(v_res_294_);
return v_r_295_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instBEqOwnReadDigests_beq(lean_object* v_x_305_, lean_object* v_x_306_){
_start:
{
lean_object* v_toImportReadDigests_307_; lean_object* v_extDecls_308_; lean_object* v_toImportReadDigests_309_; lean_object* v_extDecls_310_; uint8_t v___x_311_; 
v_toImportReadDigests_307_ = lean_ctor_get(v_x_305_, 0);
v_extDecls_308_ = lean_ctor_get(v_x_305_, 1);
v_toImportReadDigests_309_ = lean_ctor_get(v_x_306_, 0);
v_extDecls_310_ = lean_ctor_get(v_x_306_, 1);
v___x_311_ = l_Lean_ModuleUsage_instBEqImportReadDigests_beq(v_toImportReadDigests_307_, v_toImportReadDigests_309_);
if (v___x_311_ == 0)
{
return v___x_311_;
}
else
{
lean_object* v___x_312_; lean_object* v___x_313_; uint8_t v___x_314_; 
v___x_312_ = lean_array_get_size(v_extDecls_308_);
v___x_313_ = lean_array_get_size(v_extDecls_310_);
v___x_314_ = lean_nat_dec_eq(v___x_312_, v___x_313_);
if (v___x_314_ == 0)
{
return v___x_314_;
}
else
{
uint8_t v___x_315_; 
v___x_315_ = l_Array_isEqvAux___at___00Lean_ModuleUsage_instBEqImportReadDigests_beq_spec__1___redArg(v_extDecls_308_, v_extDecls_310_, v___x_312_);
return v___x_315_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instBEqOwnReadDigests_beq___boxed(lean_object* v_x_316_, lean_object* v_x_317_){
_start:
{
uint8_t v_res_318_; lean_object* v_r_319_; 
v_res_318_ = l_Lean_ModuleUsage_instBEqOwnReadDigests_beq(v_x_316_, v_x_317_);
lean_dec_ref(v_x_317_);
lean_dec_ref(v_x_316_);
v_r_319_ = lean_box(v_res_318_);
return v_r_319_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_nameDigestLt(lean_object* v_a_322_, lean_object* v_b_323_){
_start:
{
lean_object* v_fst_324_; lean_object* v_fst_325_; uint8_t v___x_326_; 
v_fst_324_ = lean_ctor_get(v_a_322_, 0);
v_fst_325_ = lean_ctor_get(v_b_323_, 0);
v___x_326_ = l_Lean_Name_quickLt(v_fst_324_, v_fst_325_);
return v___x_326_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_nameDigestLt___boxed(lean_object* v_a_327_, lean_object* v_b_328_){
_start:
{
uint8_t v_res_329_; lean_object* v_r_330_; 
v_res_329_ = l_Lean_ModuleUsage_nameDigestLt(v_a_327_, v_b_328_);
lean_dec_ref(v_b_328_);
lean_dec_ref(v_a_327_);
v_r_330_ = lean_box(v_res_329_);
return v_r_330_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_twoNameDigestLt(lean_object* v_a_331_, lean_object* v_b_332_){
_start:
{
lean_object* v_fst_333_; lean_object* v_snd_334_; lean_object* v_fst_335_; lean_object* v_snd_336_; uint8_t v___x_337_; 
v_fst_333_ = lean_ctor_get(v_a_331_, 0);
v_snd_334_ = lean_ctor_get(v_a_331_, 1);
v_fst_335_ = lean_ctor_get(v_b_332_, 0);
v_snd_336_ = lean_ctor_get(v_b_332_, 1);
v___x_337_ = l_Lean_Name_quickLt(v_fst_333_, v_fst_335_);
if (v___x_337_ == 0)
{
uint8_t v___x_338_; 
v___x_338_ = lean_name_eq(v_fst_333_, v_fst_335_);
if (v___x_338_ == 0)
{
return v___x_338_;
}
else
{
lean_object* v_fst_339_; lean_object* v_fst_340_; uint8_t v___x_341_; 
v_fst_339_ = lean_ctor_get(v_snd_334_, 0);
v_fst_340_ = lean_ctor_get(v_snd_336_, 0);
v___x_341_ = l_Lean_Name_quickLt(v_fst_339_, v_fst_340_);
return v___x_341_;
}
}
else
{
return v___x_337_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_twoNameDigestLt___boxed(lean_object* v_a_342_, lean_object* v_b_343_){
_start:
{
uint8_t v_res_344_; lean_object* v_r_345_; 
v_res_344_ = l_Lean_ModuleUsage_twoNameDigestLt(v_a_342_, v_b_343_);
lean_dec_ref(v_b_343_);
lean_dec_ref(v_a_342_);
v_r_345_ = lean_box(v_res_344_);
return v_r_345_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_objDigest___boxed(lean_object* v_00_u03b1_348_, lean_object* v_value_349_){
_start:
{
lean_object* v_res_350_; 
v_res_350_ = lean_usage_obj_digest(v_value_349_);
lean_dec(v_value_349_);
return v_res_350_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_objDigests___boxed(lean_object* v_values_352_){
_start:
{
lean_object* v_res_353_; 
v_res_353_ = lean_usage_obj_digests(v_values_352_);
lean_dec_ref(v_values_352_);
return v_res_353_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Digest_ofBytes___boxed(lean_object* v_bytes_355_){
_start:
{
lean_object* v_res_356_; 
v_res_356_ = lean_usage_digest_bytes(v_bytes_355_);
lean_dec_ref(v_bytes_355_);
return v_res_356_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_sha256___boxed(lean_object* v_bytes_358_){
_start:
{
lean_object* v_res_359_; 
v_res_359_ = lean_usage_sha256(v_bytes_358_);
lean_dec_ref(v_bytes_358_);
return v_res_359_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_fileDigest___boxed(lean_object* v_path_362_, lean_object* v_a_00___x40___internal___hyg_363_){
_start:
{
lean_object* v_res_364_; 
v_res_364_ = lean_usage_file_digest(v_path_362_);
lean_dec_ref(v_path_362_);
return v_res_364_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_fileDigestOfBytes___boxed(lean_object* v_bytes_366_){
_start:
{
lean_object* v_res_367_; 
v_res_367_ = lean_usage_file_bytes_digest(v_bytes_366_);
lean_dec_ref(v_bytes_366_);
return v_res_367_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_instBEqFileStamp_beq(lean_object* v_x_368_, lean_object* v_x_369_){
_start:
{
uint64_t v_dev_370_; uint64_t v_ino_371_; uint64_t v_size_372_; uint64_t v_mtimeSec_373_; uint64_t v_mtimeNsec_374_; uint64_t v_ctimeSec_375_; uint64_t v_ctimeNsec_376_; uint64_t v_kind_377_; uint64_t v_dev_378_; uint64_t v_ino_379_; uint64_t v_size_380_; uint64_t v_mtimeSec_381_; uint64_t v_mtimeNsec_382_; uint64_t v_ctimeSec_383_; uint64_t v_ctimeNsec_384_; uint64_t v_kind_385_; uint8_t v___x_386_; 
v_dev_370_ = lean_ctor_get_uint64(v_x_368_, 0);
v_ino_371_ = lean_ctor_get_uint64(v_x_368_, 8);
v_size_372_ = lean_ctor_get_uint64(v_x_368_, 16);
v_mtimeSec_373_ = lean_ctor_get_uint64(v_x_368_, 24);
v_mtimeNsec_374_ = lean_ctor_get_uint64(v_x_368_, 32);
v_ctimeSec_375_ = lean_ctor_get_uint64(v_x_368_, 40);
v_ctimeNsec_376_ = lean_ctor_get_uint64(v_x_368_, 48);
v_kind_377_ = lean_ctor_get_uint64(v_x_368_, 56);
v_dev_378_ = lean_ctor_get_uint64(v_x_369_, 0);
v_ino_379_ = lean_ctor_get_uint64(v_x_369_, 8);
v_size_380_ = lean_ctor_get_uint64(v_x_369_, 16);
v_mtimeSec_381_ = lean_ctor_get_uint64(v_x_369_, 24);
v_mtimeNsec_382_ = lean_ctor_get_uint64(v_x_369_, 32);
v_ctimeSec_383_ = lean_ctor_get_uint64(v_x_369_, 40);
v_ctimeNsec_384_ = lean_ctor_get_uint64(v_x_369_, 48);
v_kind_385_ = lean_ctor_get_uint64(v_x_369_, 56);
v___x_386_ = lean_uint64_dec_eq(v_dev_370_, v_dev_378_);
if (v___x_386_ == 0)
{
return v___x_386_;
}
else
{
uint8_t v___x_387_; 
v___x_387_ = lean_uint64_dec_eq(v_ino_371_, v_ino_379_);
if (v___x_387_ == 0)
{
return v___x_387_;
}
else
{
uint8_t v___x_388_; 
v___x_388_ = lean_uint64_dec_eq(v_size_372_, v_size_380_);
if (v___x_388_ == 0)
{
return v___x_388_;
}
else
{
uint8_t v___x_389_; 
v___x_389_ = lean_uint64_dec_eq(v_mtimeSec_373_, v_mtimeSec_381_);
if (v___x_389_ == 0)
{
return v___x_389_;
}
else
{
uint8_t v___x_390_; 
v___x_390_ = lean_uint64_dec_eq(v_mtimeNsec_374_, v_mtimeNsec_382_);
if (v___x_390_ == 0)
{
return v___x_390_;
}
else
{
uint8_t v___x_391_; 
v___x_391_ = lean_uint64_dec_eq(v_ctimeSec_375_, v_ctimeSec_383_);
if (v___x_391_ == 0)
{
return v___x_391_;
}
else
{
uint8_t v___x_392_; 
v___x_392_ = lean_uint64_dec_eq(v_ctimeNsec_376_, v_ctimeNsec_384_);
if (v___x_392_ == 0)
{
return v___x_392_;
}
else
{
uint8_t v___x_393_; 
v___x_393_ = lean_uint64_dec_eq(v_kind_377_, v_kind_385_);
return v___x_393_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instBEqFileStamp_beq___boxed(lean_object* v_x_394_, lean_object* v_x_395_){
_start:
{
uint8_t v_res_396_; lean_object* v_r_397_; 
v_res_396_ = l_Lean_ModuleUsage_instBEqFileStamp_beq(v_x_394_, v_x_395_);
lean_dec_ref(v_x_395_);
lean_dec_ref(v_x_394_);
v_r_397_ = lean_box(v_res_396_);
return v_r_397_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_fileStamp___boxed(lean_object* v_path_406_, lean_object* v_a_00___x40___internal___hyg_407_){
_start:
{
lean_object* v_res_408_; 
v_res_408_ = lean_usage_file_stamp(v_path_406_);
lean_dec_ref(v_path_406_);
return v_res_408_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_fileMode___boxed(lean_object* v_path_411_, lean_object* v_a_00___x40___internal___hyg_412_){
_start:
{
lean_object* v_res_413_; 
v_res_413_ = lean_usage_file_mode(v_path_411_);
lean_dec_ref(v_path_411_);
return v_res_413_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_monoNow___boxed(lean_object* v_a_00___x40___internal___hyg_415_){
_start:
{
uint64_t v_res_416_; lean_object* v_r_417_; 
v_res_416_ = lean_usage_mono_now();
v_r_417_ = lean_box_uint64(v_res_416_);
return v_r_417_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_releaseThreadMemory___boxed(lean_object* v_a_00___x40___internal___hyg_419_){
_start:
{
lean_object* v_res_420_; 
v_res_420_ = lean_usage_release_thread_memory();
return v_res_420_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_ObservedAtImpl(void){
_start:
{
lean_object* v___x_421_; 
v___x_421_ = lean_box(0);
return v___x_421_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_ObservedAt_new___boxed(lean_object* v_a_00___x40___internal___hyg_423_){
_start:
{
lean_object* v_res_424_; 
v_res_424_ = lean_usage_observed_new();
return v_res_424_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_ObservedAt_raise___boxed(lean_object* v_o_428_, lean_object* v_t_429_, lean_object* v_a_00___x40___internal___hyg_430_){
_start:
{
uint64_t v_t_boxed_431_; lean_object* v_res_432_; 
v_t_boxed_431_ = lean_unbox_uint64(v_t_429_);
lean_dec_ref(v_t_429_);
v_res_432_ = lean_usage_observed_raise(v_o_428_, v_t_boxed_431_);
lean_dec(v_o_428_);
return v_res_432_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_ObservedAt_after___boxed(lean_object* v_o_436_, lean_object* v_t0_437_, lean_object* v_a_00___x40___internal___hyg_438_){
_start:
{
uint64_t v_t0_boxed_439_; uint8_t v_res_440_; lean_object* v_r_441_; 
v_t0_boxed_439_ = lean_unbox_uint64(v_t0_437_);
lean_dec_ref(v_t0_437_);
v_res_440_ = lean_usage_observed_after(v_o_436_, v_t0_boxed_439_);
lean_dec(v_o_436_);
v_r_441_ = lean_box(v_res_440_);
return v_r_441_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_fileDigestStamped___boxed(lean_object* v_path_444_, lean_object* v_a_00___x40___internal___hyg_445_){
_start:
{
lean_object* v_res_446_; 
v_res_446_ = lean_usage_file_digest_stamped(v_path_444_);
lean_dec_ref(v_path_444_);
return v_res_446_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_fileSha256Stamped___boxed(lean_object* v_path_449_, lean_object* v_a_00___x40___internal___hyg_450_){
_start:
{
lean_object* v_res_451_; 
v_res_451_ = lean_usage_file_sha256_stamped(v_path_449_);
lean_dec_ref(v_path_449_);
return v_res_451_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_readRegionChecked___boxed(lean_object* v_00_u03b1_457_, lean_object* v_path_458_, lean_object* v_depRegions_459_, lean_object* v_stamp_460_, lean_object* v_a_00___x40___internal___hyg_461_){
_start:
{
lean_object* v_res_462_; 
v_res_462_ = lean_compacted_region_read_checked(v_path_458_, v_depRegions_459_, v_stamp_460_);
lean_dec_ref(v_stamp_460_);
lean_dec_ref(v_depRegions_459_);
lean_dec_ref(v_path_458_);
return v_res_462_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_stampSettled___boxed(lean_object* v_statfsOk_468_, lean_object* v_fsType_469_, lean_object* v_ctimeNsec_470_, lean_object* v_tickNs_471_, lean_object* v_ageNs_472_){
_start:
{
uint8_t v_statfsOk_boxed_473_; uint64_t v_fsType_boxed_474_; uint64_t v_ctimeNsec_boxed_475_; uint64_t v_tickNs_boxed_476_; uint64_t v_ageNs_boxed_477_; uint8_t v_res_478_; lean_object* v_r_479_; 
v_statfsOk_boxed_473_ = lean_unbox(v_statfsOk_468_);
v_fsType_boxed_474_ = lean_unbox_uint64(v_fsType_469_);
lean_dec_ref(v_fsType_469_);
v_ctimeNsec_boxed_475_ = lean_unbox_uint64(v_ctimeNsec_470_);
lean_dec_ref(v_ctimeNsec_470_);
v_tickNs_boxed_476_ = lean_unbox_uint64(v_tickNs_471_);
lean_dec_ref(v_tickNs_471_);
v_ageNs_boxed_477_ = lean_unbox_uint64(v_ageNs_472_);
lean_dec_ref(v_ageNs_472_);
v_res_478_ = lean_usage_stamp_settled(v_statfsOk_boxed_473_, v_fsType_boxed_474_, v_ctimeNsec_boxed_475_, v_tickNs_boxed_476_, v_ageNs_boxed_477_);
v_r_479_ = lean_box(v_res_478_);
return v_r_479_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_stampsFine___boxed(lean_object* v_path_482_, lean_object* v_a_00___x40___internal___hyg_483_){
_start:
{
lean_object* v_res_484_; 
v_res_484_ = lean_usage_stamps_fine(v_path_482_);
lean_dec_ref(v_path_482_);
return v_res_484_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_writeFileReplacing___boxed(lean_object* v_path_488_, lean_object* v_bytes_489_, lean_object* v_a_00___x40___internal___hyg_490_){
_start:
{
lean_object* v_res_491_; 
v_res_491_ = lean_io_write_file_replacing(v_path_488_, v_bytes_489_);
lean_dec_ref(v_bytes_489_);
lean_dec_ref(v_path_488_);
return v_res_491_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_readFileStamped___boxed(lean_object* v_path_494_, lean_object* v_a_00___x40___internal___hyg_495_){
_start:
{
lean_object* v_res_496_; 
v_res_496_ = lean_usage_read_file_stamped(v_path_494_);
lean_dec_ref(v_path_494_);
return v_res_496_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_hex16_spec__0___redArg(uint64_t v_v_497_, lean_object* v_range_498_, lean_object* v_b_499_, lean_object* v_i_500_){
_start:
{
lean_object* v_stop_501_; lean_object* v_step_502_; uint8_t v___y_504_; uint8_t v___x_509_; 
v_stop_501_ = lean_ctor_get(v_range_498_, 1);
v_step_502_ = lean_ctor_get(v_range_498_, 2);
v___x_509_ = lean_nat_dec_lt(v_i_500_, v_stop_501_);
if (v___x_509_ == 0)
{
lean_dec(v_i_500_);
return v_b_499_;
}
else
{
lean_object* v___x_510_; lean_object* v___x_511_; lean_object* v___x_512_; lean_object* v___x_513_; uint64_t v___x_514_; uint64_t v___x_515_; uint64_t v___x_516_; uint64_t v___x_517_; uint8_t v___x_518_; uint8_t v___x_519_; uint8_t v___x_520_; 
v___x_510_ = lean_unsigned_to_nat(4u);
v___x_511_ = lean_unsigned_to_nat(15u);
v___x_512_ = lean_nat_sub(v___x_511_, v_i_500_);
v___x_513_ = lean_nat_mul(v___x_510_, v___x_512_);
lean_dec(v___x_512_);
v___x_514_ = lean_uint64_of_nat(v___x_513_);
lean_dec(v___x_513_);
v___x_515_ = lean_uint64_shift_right(v_v_497_, v___x_514_);
v___x_516_ = 15ULL;
v___x_517_ = lean_uint64_land(v___x_515_, v___x_516_);
v___x_518_ = lean_uint64_to_uint8(v___x_517_);
v___x_519_ = 10;
v___x_520_ = lean_uint8_dec_lt(v___x_518_, v___x_519_);
if (v___x_520_ == 0)
{
uint8_t v___x_521_; uint8_t v___x_522_; 
v___x_521_ = 87;
v___x_522_ = lean_uint8_add(v___x_521_, v___x_518_);
v___y_504_ = v___x_522_;
goto v___jp_503_;
}
else
{
uint8_t v___x_523_; uint8_t v___x_524_; 
v___x_523_ = 48;
v___x_524_ = lean_uint8_add(v___x_523_, v___x_518_);
v___y_504_ = v___x_524_;
goto v___jp_503_;
}
}
v___jp_503_:
{
uint32_t v___x_505_; lean_object* v___x_506_; lean_object* v___x_507_; 
v___x_505_ = lean_uint8_to_uint32(v___y_504_);
v___x_506_ = lean_string_push(v_b_499_, v___x_505_);
v___x_507_ = lean_nat_add(v_i_500_, v_step_502_);
lean_dec(v_i_500_);
v_b_499_ = v___x_506_;
v_i_500_ = v___x_507_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_hex16_spec__0___redArg___boxed(lean_object* v_v_525_, lean_object* v_range_526_, lean_object* v_b_527_, lean_object* v_i_528_){
_start:
{
uint64_t v_v_boxed_529_; lean_object* v_res_530_; 
v_v_boxed_529_ = lean_unbox_uint64(v_v_525_);
lean_dec_ref(v_v_525_);
v_res_530_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_hex16_spec__0___redArg(v_v_boxed_529_, v_range_526_, v_b_527_, v_i_528_);
lean_dec_ref(v_range_526_);
return v_res_530_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_hex16(lean_object* v_acc_535_, uint64_t v_v_536_){
_start:
{
lean_object* v___x_537_; lean_object* v___x_538_; lean_object* v___x_539_; 
v___x_537_ = lean_unsigned_to_nat(0u);
v___x_538_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_hex16___closed__0));
v___x_539_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_hex16_spec__0___redArg(v_v_536_, v___x_538_, v_acc_535_, v___x_537_);
return v___x_539_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_hex16___boxed(lean_object* v_acc_540_, lean_object* v_v_541_){
_start:
{
uint64_t v_v_boxed_542_; lean_object* v_res_543_; 
v_v_boxed_542_ = lean_unbox_uint64(v_v_541_);
lean_dec_ref(v_v_541_);
v_res_543_ = l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_hex16(v_acc_540_, v_v_boxed_542_);
return v_res_543_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_hex16_spec__0(uint64_t v_v_544_, lean_object* v_range_545_, lean_object* v_b_546_, lean_object* v_i_547_, lean_object* v_hs_548_, lean_object* v_hl_549_){
_start:
{
lean_object* v___x_550_; 
v___x_550_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_hex16_spec__0___redArg(v_v_544_, v_range_545_, v_b_546_, v_i_547_);
return v___x_550_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_hex16_spec__0___boxed(lean_object* v_v_551_, lean_object* v_range_552_, lean_object* v_b_553_, lean_object* v_i_554_, lean_object* v_hs_555_, lean_object* v_hl_556_){
_start:
{
uint64_t v_v_boxed_557_; lean_object* v_res_558_; 
v_v_boxed_557_ = lean_unbox_uint64(v_v_551_);
lean_dec_ref(v_v_551_);
v_res_558_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_hex16_spec__0(v_v_boxed_557_, v_range_552_, v_b_553_, v_i_554_, v_hs_555_, v_hl_556_);
lean_dec_ref(v_range_552_);
return v_res_558_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Digest_hexInto(lean_object* v_acc_559_, lean_object* v_d_560_){
_start:
{
uint64_t v_hi_561_; uint64_t v_lo_562_; lean_object* v___x_563_; lean_object* v___x_564_; 
v_hi_561_ = lean_ctor_get_uint64(v_d_560_, 0);
v_lo_562_ = lean_ctor_get_uint64(v_d_560_, 8);
v___x_563_ = l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_hex16(v_acc_559_, v_hi_561_);
v___x_564_ = l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_hex16(v___x_563_, v_lo_562_);
return v___x_564_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Digest_hexInto___boxed(lean_object* v_acc_565_, lean_object* v_d_566_){
_start:
{
lean_object* v_res_567_; 
v_res_567_ = l_Lean_ModuleUsage_Digest_hexInto(v_acc_565_, v_d_566_);
lean_dec_ref(v_d_566_);
return v_res_567_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Digest_hex(lean_object* v_d_569_){
_start:
{
lean_object* v___x_570_; lean_object* v___x_571_; 
v___x_570_ = ((lean_object*)(l_Lean_ModuleUsage_Digest_hex___closed__0));
v___x_571_ = l_Lean_ModuleUsage_Digest_hexInto(v___x_570_, v_d_569_);
return v___x_571_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Digest_hex___boxed(lean_object* v_d_572_){
_start:
{
lean_object* v_res_573_; 
v_res_573_ = l_Lean_ModuleUsage_Digest_hex(v_d_572_);
lean_dec_ref(v_d_572_);
return v_res_573_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_Digest_lt(lean_object* v_a_574_, lean_object* v_b_575_){
_start:
{
uint64_t v_hi_576_; uint64_t v_lo_577_; uint64_t v_hi_578_; uint64_t v_lo_579_; uint8_t v___x_580_; 
v_hi_576_ = lean_ctor_get_uint64(v_a_574_, 0);
v_lo_577_ = lean_ctor_get_uint64(v_a_574_, 8);
v_hi_578_ = lean_ctor_get_uint64(v_b_575_, 0);
v_lo_579_ = lean_ctor_get_uint64(v_b_575_, 8);
v___x_580_ = lean_uint64_dec_lt(v_hi_576_, v_hi_578_);
if (v___x_580_ == 0)
{
uint8_t v___x_581_; 
v___x_581_ = lean_uint64_dec_eq(v_hi_576_, v_hi_578_);
if (v___x_581_ == 0)
{
return v___x_581_;
}
else
{
uint8_t v___x_582_; 
v___x_582_ = lean_uint64_dec_lt(v_lo_577_, v_lo_579_);
return v___x_582_;
}
}
else
{
return v___x_580_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Digest_lt___boxed(lean_object* v_a_583_, lean_object* v_b_584_){
_start:
{
uint8_t v_res_585_; lean_object* v_r_586_; 
v_res_585_ = l_Lean_ModuleUsage_Digest_lt(v_a_583_, v_b_584_);
lean_dec_ref(v_b_584_);
lean_dec_ref(v_a_583_);
v_r_586_ = lean_box(v_res_585_);
return v_r_586_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Digest_ofHex_x3f_spec__0(lean_object* v_as_587_, size_t v_i_588_, size_t v_stop_589_, uint64_t v_b_590_){
_start:
{
uint64_t v_val_592_; uint8_t v___x_599_; 
v___x_599_ = lean_usize_dec_eq(v_i_588_, v_stop_589_);
if (v___x_599_ == 0)
{
uint8_t v___x_600_; uint8_t v___x_612_; uint8_t v___x_613_; 
v___x_600_ = lean_byte_array_uget(v_as_587_, v_i_588_);
v___x_612_ = 48;
v___x_613_ = lean_uint8_dec_le(v___x_612_, v___x_600_);
if (v___x_613_ == 0)
{
goto v___jp_601_;
}
else
{
uint8_t v___x_614_; uint8_t v___x_615_; 
v___x_614_ = 57;
v___x_615_ = lean_uint8_dec_le(v___x_600_, v___x_614_);
if (v___x_615_ == 0)
{
goto v___jp_601_;
}
else
{
uint8_t v___x_616_; uint64_t v___x_617_; 
v___x_616_ = lean_uint8_sub(v___x_600_, v___x_612_);
v___x_617_ = lean_uint8_to_uint64(v___x_616_);
v_val_592_ = v___x_617_;
goto v___jp_591_;
}
}
v___jp_601_:
{
uint8_t v___x_602_; uint8_t v___x_603_; 
v___x_602_ = 97;
v___x_603_ = lean_uint8_dec_le(v___x_602_, v___x_600_);
if (v___x_603_ == 0)
{
lean_object* v___x_604_; 
v___x_604_ = lean_box(0);
return v___x_604_;
}
else
{
uint8_t v___x_605_; uint8_t v___x_606_; 
v___x_605_ = 102;
v___x_606_ = lean_uint8_dec_le(v___x_600_, v___x_605_);
if (v___x_606_ == 0)
{
lean_object* v___x_607_; 
v___x_607_ = lean_box(0);
return v___x_607_;
}
else
{
uint8_t v___x_608_; uint8_t v___x_609_; uint8_t v___x_610_; uint64_t v___x_611_; 
v___x_608_ = lean_uint8_sub(v___x_600_, v___x_602_);
v___x_609_ = 10;
v___x_610_ = lean_uint8_add(v___x_608_, v___x_609_);
v___x_611_ = lean_uint8_to_uint64(v___x_610_);
v_val_592_ = v___x_611_;
goto v___jp_591_;
}
}
}
}
else
{
lean_object* v___x_618_; lean_object* v___x_619_; 
v___x_618_ = lean_box_uint64(v_b_590_);
v___x_619_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_619_, 0, v___x_618_);
return v___x_619_;
}
v___jp_591_:
{
uint64_t v___x_593_; uint64_t v___x_594_; uint64_t v___x_595_; size_t v___x_596_; size_t v___x_597_; 
v___x_593_ = 4ULL;
v___x_594_ = lean_uint64_shift_left(v_b_590_, v___x_593_);
v___x_595_ = lean_uint64_lor(v___x_594_, v_val_592_);
v___x_596_ = ((size_t)1ULL);
v___x_597_ = lean_usize_add(v_i_588_, v___x_596_);
v_i_588_ = v___x_597_;
v_b_590_ = v___x_595_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Digest_ofHex_x3f_spec__0___boxed(lean_object* v_as_620_, lean_object* v_i_621_, lean_object* v_stop_622_, lean_object* v_b_623_){
_start:
{
size_t v_i_boxed_624_; size_t v_stop_boxed_625_; uint64_t v_b_boxed_626_; lean_object* v_res_627_; 
v_i_boxed_624_ = lean_unbox_usize(v_i_621_);
lean_dec(v_i_621_);
v_stop_boxed_625_ = lean_unbox_usize(v_stop_622_);
lean_dec(v_stop_622_);
v_b_boxed_626_ = lean_unbox_uint64(v_b_623_);
lean_dec_ref(v_b_623_);
v_res_627_ = l_ByteArray_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Digest_ofHex_x3f_spec__0(v_as_620_, v_i_boxed_624_, v_stop_boxed_625_, v_b_boxed_626_);
lean_dec_ref(v_as_620_);
return v_res_627_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Digest_ofHex_x3f___lam__0(lean_object* v_bs_632_, lean_object* v_start_633_){
_start:
{
uint64_t v___x_634_; lean_object* v___x_635_; lean_object* v___x_636_; uint8_t v___x_637_; 
v___x_634_ = 0ULL;
v___x_635_ = lean_unsigned_to_nat(16u);
v___x_636_ = lean_nat_add(v_start_633_, v___x_635_);
v___x_637_ = lean_nat_dec_lt(v_start_633_, v___x_636_);
if (v___x_637_ == 0)
{
lean_object* v___x_638_; 
lean_dec(v___x_636_);
v___x_638_ = ((lean_object*)(l_Lean_ModuleUsage_Digest_ofHex_x3f___lam__0___closed__0));
return v___x_638_;
}
else
{
lean_object* v___x_639_; uint8_t v___x_640_; 
v___x_639_ = lean_byte_array_size(v_bs_632_);
v___x_640_ = lean_nat_dec_le(v___x_636_, v___x_639_);
if (v___x_640_ == 0)
{
uint8_t v___x_641_; 
lean_dec(v___x_636_);
v___x_641_ = lean_nat_dec_lt(v_start_633_, v___x_639_);
if (v___x_641_ == 0)
{
lean_object* v___x_642_; 
v___x_642_ = ((lean_object*)(l_Lean_ModuleUsage_Digest_ofHex_x3f___lam__0___closed__0));
return v___x_642_;
}
else
{
size_t v___x_643_; size_t v___x_644_; lean_object* v___x_645_; 
v___x_643_ = lean_usize_of_nat(v_start_633_);
v___x_644_ = lean_usize_of_nat(v___x_639_);
v___x_645_ = l_ByteArray_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Digest_ofHex_x3f_spec__0(v_bs_632_, v___x_643_, v___x_644_, v___x_634_);
return v___x_645_;
}
}
else
{
size_t v___x_646_; size_t v___x_647_; lean_object* v___x_648_; 
v___x_646_ = lean_usize_of_nat(v_start_633_);
v___x_647_ = lean_usize_of_nat(v___x_636_);
lean_dec(v___x_636_);
v___x_648_ = l_ByteArray_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Digest_ofHex_x3f_spec__0(v_bs_632_, v___x_646_, v___x_647_, v___x_634_);
return v___x_648_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Digest_ofHex_x3f___lam__0___boxed(lean_object* v_bs_649_, lean_object* v_start_650_){
_start:
{
lean_object* v_res_651_; 
v_res_651_ = l_Lean_ModuleUsage_Digest_ofHex_x3f___lam__0(v_bs_649_, v_start_650_);
lean_dec(v_start_650_);
lean_dec_ref(v_bs_649_);
return v_res_651_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Digest_ofHex_x3f(lean_object* v_s_652_){
_start:
{
lean_object* v_bs_653_; lean_object* v___x_654_; lean_object* v___x_655_; uint8_t v___x_656_; 
v_bs_653_ = lean_string_to_utf8(v_s_652_);
v___x_654_ = lean_byte_array_size(v_bs_653_);
v___x_655_ = lean_unsigned_to_nat(32u);
v___x_656_ = lean_nat_dec_eq(v___x_654_, v___x_655_);
if (v___x_656_ == 0)
{
lean_object* v___x_657_; 
lean_dec_ref(v_bs_653_);
v___x_657_ = lean_box(0);
return v___x_657_;
}
else
{
lean_object* v___x_658_; lean_object* v___x_659_; 
v___x_658_ = lean_unsigned_to_nat(0u);
v___x_659_ = l_Lean_ModuleUsage_Digest_ofHex_x3f___lam__0(v_bs_653_, v___x_658_);
if (lean_obj_tag(v___x_659_) == 0)
{
lean_object* v___x_660_; 
lean_dec_ref(v_bs_653_);
v___x_660_ = lean_box(0);
return v___x_660_;
}
else
{
lean_object* v_val_661_; lean_object* v___x_662_; lean_object* v___x_663_; 
v_val_661_ = lean_ctor_get(v___x_659_, 0);
lean_inc(v_val_661_);
lean_dec_ref_known(v___x_659_, 1);
v___x_662_ = lean_unsigned_to_nat(16u);
v___x_663_ = l_Lean_ModuleUsage_Digest_ofHex_x3f___lam__0(v_bs_653_, v___x_662_);
lean_dec_ref(v_bs_653_);
if (lean_obj_tag(v___x_663_) == 0)
{
lean_object* v___x_664_; 
lean_dec(v_val_661_);
v___x_664_ = lean_box(0);
return v___x_664_;
}
else
{
lean_object* v_val_665_; lean_object* v___x_667_; uint8_t v_isShared_668_; uint8_t v_isSharedCheck_675_; 
v_val_665_ = lean_ctor_get(v___x_663_, 0);
v_isSharedCheck_675_ = !lean_is_exclusive(v___x_663_);
if (v_isSharedCheck_675_ == 0)
{
v___x_667_ = v___x_663_;
v_isShared_668_ = v_isSharedCheck_675_;
goto v_resetjp_666_;
}
else
{
lean_inc(v_val_665_);
lean_dec(v___x_663_);
v___x_667_ = lean_box(0);
v_isShared_668_ = v_isSharedCheck_675_;
goto v_resetjp_666_;
}
v_resetjp_666_:
{
lean_object* v___x_669_; uint64_t v___x_670_; uint64_t v___x_671_; lean_object* v___x_673_; 
v___x_669_ = lean_alloc_ctor(0, 0, 16);
v___x_670_ = lean_unbox_uint64(v_val_661_);
lean_dec(v_val_661_);
lean_ctor_set_uint64(v___x_669_, 0, v___x_670_);
v___x_671_ = lean_unbox_uint64(v_val_665_);
lean_dec(v_val_665_);
lean_ctor_set_uint64(v___x_669_, 8, v___x_671_);
if (v_isShared_668_ == 0)
{
lean_ctor_set(v___x_667_, 0, v___x_669_);
v___x_673_ = v___x_667_;
goto v_reusejp_672_;
}
else
{
lean_object* v_reuseFailAlloc_674_; 
v_reuseFailAlloc_674_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_674_, 0, v___x_669_);
v___x_673_ = v_reuseFailAlloc_674_;
goto v_reusejp_672_;
}
v_reusejp_672_:
{
return v___x_673_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instToJsonDigest___lam__0(lean_object* v_d_676_){
_start:
{
lean_object* v___x_677_; lean_object* v___x_678_; 
v___x_677_ = l_Lean_ModuleUsage_Digest_hex(v_d_676_);
v___x_678_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_678_, 0, v___x_677_);
return v___x_678_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instToJsonDigest___lam__0___boxed(lean_object* v_d_679_){
_start:
{
lean_object* v_res_680_; 
v_res_680_ = l_Lean_ModuleUsage_instToJsonDigest___lam__0(v_d_679_);
lean_dec_ref(v_d_679_);
return v_res_680_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_instFromJsonDigest___lam__0(lean_object* v_j_684_){
_start:
{
lean_object* v___x_685_; 
v___x_685_ = l_Lean_Json_getStr_x3f(v_j_684_);
if (lean_obj_tag(v___x_685_) == 0)
{
lean_object* v_a_686_; lean_object* v___x_688_; uint8_t v_isShared_689_; uint8_t v_isSharedCheck_693_; 
v_a_686_ = lean_ctor_get(v___x_685_, 0);
v_isSharedCheck_693_ = !lean_is_exclusive(v___x_685_);
if (v_isSharedCheck_693_ == 0)
{
v___x_688_ = v___x_685_;
v_isShared_689_ = v_isSharedCheck_693_;
goto v_resetjp_687_;
}
else
{
lean_inc(v_a_686_);
lean_dec(v___x_685_);
v___x_688_ = lean_box(0);
v_isShared_689_ = v_isSharedCheck_693_;
goto v_resetjp_687_;
}
v_resetjp_687_:
{
lean_object* v___x_691_; 
if (v_isShared_689_ == 0)
{
v___x_691_ = v___x_688_;
goto v_reusejp_690_;
}
else
{
lean_object* v_reuseFailAlloc_692_; 
v_reuseFailAlloc_692_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_692_, 0, v_a_686_);
v___x_691_ = v_reuseFailAlloc_692_;
goto v_reusejp_690_;
}
v_reusejp_690_:
{
return v___x_691_;
}
}
}
else
{
lean_object* v_a_694_; lean_object* v___x_696_; uint8_t v_isShared_697_; uint8_t v_isSharedCheck_708_; 
v_a_694_ = lean_ctor_get(v___x_685_, 0);
v_isSharedCheck_708_ = !lean_is_exclusive(v___x_685_);
if (v_isSharedCheck_708_ == 0)
{
v___x_696_ = v___x_685_;
v_isShared_697_ = v_isSharedCheck_708_;
goto v_resetjp_695_;
}
else
{
lean_inc(v_a_694_);
lean_dec(v___x_685_);
v___x_696_ = lean_box(0);
v_isShared_697_ = v_isSharedCheck_708_;
goto v_resetjp_695_;
}
v_resetjp_695_:
{
lean_object* v___x_698_; 
lean_inc(v_a_694_);
v___x_698_ = l_Lean_ModuleUsage_Digest_ofHex_x3f(v_a_694_);
if (lean_obj_tag(v___x_698_) == 0)
{
lean_object* v___x_699_; lean_object* v___x_700_; lean_object* v___x_702_; 
v___x_699_ = ((lean_object*)(l_Lean_ModuleUsage_instFromJsonDigest___lam__0___closed__0));
v___x_700_ = lean_string_append(v___x_699_, v_a_694_);
lean_dec(v_a_694_);
if (v_isShared_697_ == 0)
{
lean_ctor_set_tag(v___x_696_, 0);
lean_ctor_set(v___x_696_, 0, v___x_700_);
v___x_702_ = v___x_696_;
goto v_reusejp_701_;
}
else
{
lean_object* v_reuseFailAlloc_703_; 
v_reuseFailAlloc_703_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_703_, 0, v___x_700_);
v___x_702_ = v_reuseFailAlloc_703_;
goto v_reusejp_701_;
}
v_reusejp_701_:
{
return v___x_702_;
}
}
else
{
lean_object* v_val_704_; lean_object* v___x_706_; 
lean_dec(v_a_694_);
v_val_704_ = lean_ctor_get(v___x_698_, 0);
lean_inc(v_val_704_);
lean_dec_ref_known(v___x_698_, 1);
if (v_isShared_697_ == 0)
{
lean_ctor_set(v___x_696_, 0, v_val_704_);
v___x_706_ = v___x_696_;
goto v_reusejp_705_;
}
else
{
lean_object* v_reuseFailAlloc_707_; 
v_reuseFailAlloc_707_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_707_, 0, v_val_704_);
v___x_706_ = v_reuseFailAlloc_707_;
goto v_reusejp_705_;
}
v_reusejp_705_:
{
return v___x_706_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_u8(lean_object* v_e_711_, uint8_t v_v_712_){
_start:
{
lean_object* v___x_713_; 
v___x_713_ = lean_byte_array_push(v_e_711_, v_v_712_);
return v___x_713_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_u8___boxed(lean_object* v_e_714_, lean_object* v_v_715_){
_start:
{
uint8_t v_v_boxed_716_; lean_object* v_res_717_; 
v_v_boxed_716_ = lean_unbox(v_v_715_);
v_res_717_ = l_Lean_ModuleUsage_Enc_u8(v_e_714_, v_v_boxed_716_);
return v_res_717_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_u64(lean_object* v_e_718_, uint64_t v_v_719_){
_start:
{
uint8_t v___x_720_; lean_object* v___x_721_; uint64_t v___x_722_; uint64_t v___x_723_; uint8_t v___x_724_; lean_object* v___x_725_; uint64_t v___x_726_; uint64_t v___x_727_; uint8_t v___x_728_; lean_object* v___x_729_; uint64_t v___x_730_; uint64_t v___x_731_; uint8_t v___x_732_; lean_object* v___x_733_; uint64_t v___x_734_; uint64_t v___x_735_; uint8_t v___x_736_; lean_object* v___x_737_; uint64_t v___x_738_; uint64_t v___x_739_; uint8_t v___x_740_; lean_object* v___x_741_; uint64_t v___x_742_; uint64_t v___x_743_; uint8_t v___x_744_; lean_object* v___x_745_; uint64_t v___x_746_; uint64_t v___x_747_; uint8_t v___x_748_; lean_object* v___x_749_; 
v___x_720_ = lean_uint64_to_uint8(v_v_719_);
v___x_721_ = lean_byte_array_push(v_e_718_, v___x_720_);
v___x_722_ = 8ULL;
v___x_723_ = lean_uint64_shift_right(v_v_719_, v___x_722_);
v___x_724_ = lean_uint64_to_uint8(v___x_723_);
v___x_725_ = lean_byte_array_push(v___x_721_, v___x_724_);
v___x_726_ = 16ULL;
v___x_727_ = lean_uint64_shift_right(v_v_719_, v___x_726_);
v___x_728_ = lean_uint64_to_uint8(v___x_727_);
v___x_729_ = lean_byte_array_push(v___x_725_, v___x_728_);
v___x_730_ = 24ULL;
v___x_731_ = lean_uint64_shift_right(v_v_719_, v___x_730_);
v___x_732_ = lean_uint64_to_uint8(v___x_731_);
v___x_733_ = lean_byte_array_push(v___x_729_, v___x_732_);
v___x_734_ = 32ULL;
v___x_735_ = lean_uint64_shift_right(v_v_719_, v___x_734_);
v___x_736_ = lean_uint64_to_uint8(v___x_735_);
v___x_737_ = lean_byte_array_push(v___x_733_, v___x_736_);
v___x_738_ = 40ULL;
v___x_739_ = lean_uint64_shift_right(v_v_719_, v___x_738_);
v___x_740_ = lean_uint64_to_uint8(v___x_739_);
v___x_741_ = lean_byte_array_push(v___x_737_, v___x_740_);
v___x_742_ = 48ULL;
v___x_743_ = lean_uint64_shift_right(v_v_719_, v___x_742_);
v___x_744_ = lean_uint64_to_uint8(v___x_743_);
v___x_745_ = lean_byte_array_push(v___x_741_, v___x_744_);
v___x_746_ = 56ULL;
v___x_747_ = lean_uint64_shift_right(v_v_719_, v___x_746_);
v___x_748_ = lean_uint64_to_uint8(v___x_747_);
v___x_749_ = lean_byte_array_push(v___x_745_, v___x_748_);
return v___x_749_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_u64___boxed(lean_object* v_e_750_, lean_object* v_v_751_){
_start:
{
uint64_t v_v_boxed_752_; lean_object* v_res_753_; 
v_v_boxed_752_ = lean_unbox_uint64(v_v_751_);
lean_dec_ref(v_v_751_);
v_res_753_ = l_Lean_ModuleUsage_Enc_u64(v_e_750_, v_v_boxed_752_);
return v_res_753_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_bool(lean_object* v_e_754_, uint8_t v_v_755_){
_start:
{
if (v_v_755_ == 0)
{
uint8_t v___x_756_; lean_object* v___x_757_; 
v___x_756_ = 0;
v___x_757_ = lean_byte_array_push(v_e_754_, v___x_756_);
return v___x_757_;
}
else
{
uint8_t v___x_758_; lean_object* v___x_759_; 
v___x_758_ = 1;
v___x_759_ = lean_byte_array_push(v_e_754_, v___x_758_);
return v___x_759_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_bool___boxed(lean_object* v_e_760_, lean_object* v_v_761_){
_start:
{
uint8_t v_v_boxed_762_; lean_object* v_res_763_; 
v_v_boxed_762_ = lean_unbox(v_v_761_);
v_res_763_ = l_Lean_ModuleUsage_Enc_bool(v_e_760_, v_v_boxed_762_);
return v_res_763_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_str(lean_object* v_e_764_, lean_object* v_s_765_){
_start:
{
lean_object* v_b_766_; lean_object* v___x_767_; uint64_t v___x_768_; lean_object* v___x_769_; lean_object* v___x_770_; lean_object* v___x_771_; uint8_t v___x_772_; lean_object* v___x_773_; 
v_b_766_ = lean_string_to_utf8(v_s_765_);
v___x_767_ = lean_byte_array_size(v_b_766_);
v___x_768_ = lean_uint64_of_nat(v___x_767_);
v___x_769_ = l_Lean_ModuleUsage_Enc_u64(v_e_764_, v___x_768_);
v___x_770_ = lean_unsigned_to_nat(0u);
v___x_771_ = lean_byte_array_size(v___x_769_);
v___x_772_ = 0;
v___x_773_ = lean_byte_array_copy_slice(v_b_766_, v___x_770_, v___x_769_, v___x_771_, v___x_767_, v___x_772_);
lean_dec_ref(v_b_766_);
return v___x_773_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_nat(lean_object* v_e_774_, lean_object* v_n_775_){
_start:
{
lean_object* v___x_776_; lean_object* v___x_777_; 
v___x_776_ = l_Nat_reprFast(v_n_775_);
v___x_777_ = l_Lean_ModuleUsage_Enc_str(v_e_774_, v___x_776_);
return v___x_777_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_digest(lean_object* v_e_778_, lean_object* v_d_779_){
_start:
{
uint64_t v_hi_780_; uint64_t v_lo_781_; lean_object* v___x_782_; lean_object* v___x_783_; 
v_hi_780_ = lean_ctor_get_uint64(v_d_779_, 0);
v_lo_781_ = lean_ctor_get_uint64(v_d_779_, 8);
v___x_782_ = l_Lean_ModuleUsage_Enc_u64(v_e_778_, v_hi_780_);
v___x_783_ = l_Lean_ModuleUsage_Enc_u64(v___x_782_, v_lo_781_);
return v___x_783_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_digest___boxed(lean_object* v_e_784_, lean_object* v_d_785_){
_start:
{
lean_object* v_res_786_; 
v_res_786_ = l_Lean_ModuleUsage_Enc_digest(v_e_784_, v_d_785_);
lean_dec_ref(v_d_785_);
return v_res_786_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_ModuleUsage_Enc_name_spec__0(lean_object* v_x_787_, lean_object* v_x_788_){
_start:
{
if (lean_obj_tag(v_x_788_) == 0)
{
return v_x_787_;
}
else
{
lean_object* v_head_789_; 
v_head_789_ = lean_ctor_get(v_x_788_, 0);
switch(lean_obj_tag(v_head_789_))
{
case 0:
{
lean_object* v_tail_790_; 
v_tail_790_ = lean_ctor_get(v_x_788_, 1);
lean_inc(v_tail_790_);
lean_dec_ref_known(v_x_788_, 2);
v_x_788_ = v_tail_790_;
goto _start;
}
case 1:
{
lean_object* v_tail_792_; lean_object* v_str_793_; uint8_t v___x_794_; lean_object* v___x_795_; lean_object* v___x_796_; 
lean_inc_ref(v_head_789_);
v_tail_792_ = lean_ctor_get(v_x_788_, 1);
lean_inc(v_tail_792_);
lean_dec_ref_known(v_x_788_, 2);
v_str_793_ = lean_ctor_get(v_head_789_, 1);
lean_inc_ref(v_str_793_);
lean_dec_ref_known(v_head_789_, 2);
v___x_794_ = 1;
v___x_795_ = lean_byte_array_push(v_x_787_, v___x_794_);
v___x_796_ = l_Lean_ModuleUsage_Enc_str(v___x_795_, v_str_793_);
v_x_787_ = v___x_796_;
v_x_788_ = v_tail_792_;
goto _start;
}
default: 
{
lean_object* v_tail_798_; lean_object* v_i_799_; uint8_t v___x_800_; lean_object* v___x_801_; lean_object* v___x_802_; 
lean_inc_ref(v_head_789_);
v_tail_798_ = lean_ctor_get(v_x_788_, 1);
lean_inc(v_tail_798_);
lean_dec_ref_known(v_x_788_, 2);
v_i_799_ = lean_ctor_get(v_head_789_, 1);
lean_inc(v_i_799_);
lean_dec_ref_known(v_head_789_, 2);
v___x_800_ = 2;
v___x_801_ = lean_byte_array_push(v_x_787_, v___x_800_);
v___x_802_ = l_Lean_ModuleUsage_Enc_nat(v___x_801_, v_i_799_);
v_x_787_ = v___x_802_;
v_x_788_ = v_tail_798_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_name(lean_object* v_e_804_, lean_object* v_n_805_){
_start:
{
lean_object* v___x_806_; lean_object* v___x_807_; lean_object* v___x_808_; lean_object* v___x_809_; 
v___x_806_ = l_Lean_Name_getNumParts(v_n_805_);
v___x_807_ = l_Lean_ModuleUsage_Enc_nat(v_e_804_, v___x_806_);
v___x_808_ = l_Lean_Name_components(v_n_805_);
v___x_809_ = l_List_foldl___at___00Lean_ModuleUsage_Enc_name_spec__0(v___x_807_, v___x_808_);
return v___x_809_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_ModuleUsage_Enc_names_spec__0(lean_object* v_x_810_, lean_object* v_x_811_){
_start:
{
if (lean_obj_tag(v_x_811_) == 0)
{
return v_x_810_;
}
else
{
lean_object* v_head_812_; lean_object* v_tail_813_; lean_object* v___x_814_; 
v_head_812_ = lean_ctor_get(v_x_811_, 0);
lean_inc(v_head_812_);
v_tail_813_ = lean_ctor_get(v_x_811_, 1);
lean_inc(v_tail_813_);
lean_dec_ref_known(v_x_811_, 2);
v___x_814_ = l_Lean_ModuleUsage_Enc_name(v_x_810_, v_head_812_);
v_x_810_ = v___x_814_;
v_x_811_ = v_tail_813_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_names(lean_object* v_e_816_, lean_object* v_ns_817_){
_start:
{
lean_object* v___x_818_; lean_object* v___x_819_; lean_object* v___x_820_; 
v___x_818_ = l_List_lengthTR___redArg(v_ns_817_);
v___x_819_ = l_Lean_ModuleUsage_Enc_nat(v_e_816_, v___x_818_);
v___x_820_ = l_List_foldl___at___00Lean_ModuleUsage_Enc_names_spec__0(v___x_819_, v_ns_817_);
return v___x_820_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_array___redArg___lam__0(lean_object* v_f_821_, lean_object* v_x1_822_, lean_object* v_x2_823_){
_start:
{
lean_object* v___x_824_; 
v___x_824_ = lean_apply_2(v_f_821_, v_x1_822_, v_x2_823_);
return v___x_824_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_array___redArg(lean_object* v_e_844_, lean_object* v_xs_845_, lean_object* v_f_846_){
_start:
{
lean_object* v___x_847_; lean_object* v___x_848_; lean_object* v___x_849_; lean_object* v___x_850_; uint8_t v___x_851_; 
v___x_847_ = lean_array_get_size(v_xs_845_);
v___x_848_ = l_Lean_ModuleUsage_Enc_nat(v_e_844_, v___x_847_);
v___x_849_ = lean_unsigned_to_nat(0u);
v___x_850_ = ((lean_object*)(l_Lean_ModuleUsage_Enc_array___redArg___closed__9));
v___x_851_ = lean_nat_dec_lt(v___x_849_, v___x_847_);
if (v___x_851_ == 0)
{
lean_dec_ref(v_f_846_);
lean_dec_ref(v_xs_845_);
return v___x_848_;
}
else
{
lean_object* v___f_852_; size_t v___x_853_; size_t v___x_854_; lean_object* v___x_855_; 
v___f_852_ = lean_alloc_closure((void*)(l_Lean_ModuleUsage_Enc_array___redArg___lam__0), 3, 1);
lean_closure_set(v___f_852_, 0, v_f_846_);
v___x_853_ = ((size_t)0ULL);
v___x_854_ = lean_usize_of_nat(v___x_847_);
v___x_855_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_850_, v___f_852_, v_xs_845_, v___x_853_, v___x_854_, v___x_848_);
return v___x_855_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_array(lean_object* v_00_u03b1_856_, lean_object* v_e_857_, lean_object* v_xs_858_, lean_object* v_f_859_){
_start:
{
lean_object* v___x_860_; lean_object* v___x_861_; lean_object* v___x_862_; lean_object* v___x_863_; uint8_t v___x_864_; 
v___x_860_ = lean_array_get_size(v_xs_858_);
v___x_861_ = l_Lean_ModuleUsage_Enc_nat(v_e_857_, v___x_860_);
v___x_862_ = lean_unsigned_to_nat(0u);
v___x_863_ = ((lean_object*)(l_Lean_ModuleUsage_Enc_array___redArg___closed__9));
v___x_864_ = lean_nat_dec_lt(v___x_862_, v___x_860_);
if (v___x_864_ == 0)
{
lean_dec_ref(v_f_859_);
lean_dec_ref(v_xs_858_);
return v___x_861_;
}
else
{
lean_object* v___f_865_; size_t v___x_866_; size_t v___x_867_; lean_object* v___x_868_; 
v___f_865_ = lean_alloc_closure((void*)(l_Lean_ModuleUsage_Enc_array___redArg___lam__0), 3, 1);
lean_closure_set(v___f_865_, 0, v_f_859_);
v___x_866_ = ((size_t)0ULL);
v___x_867_ = lean_usize_of_nat(v___x_860_);
v___x_868_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_863_, v___f_865_, v_xs_858_, v___x_866_, v___x_867_, v___x_861_);
return v___x_868_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Enc_nats_spec__0(lean_object* v_as_869_, size_t v_i_870_, size_t v_stop_871_, lean_object* v_b_872_){
_start:
{
uint8_t v___x_873_; 
v___x_873_ = lean_usize_dec_eq(v_i_870_, v_stop_871_);
if (v___x_873_ == 0)
{
lean_object* v___x_874_; lean_object* v___x_875_; size_t v___x_876_; size_t v___x_877_; 
v___x_874_ = lean_array_uget_borrowed(v_as_869_, v_i_870_);
lean_inc(v___x_874_);
v___x_875_ = l_Lean_ModuleUsage_Enc_nat(v_b_872_, v___x_874_);
v___x_876_ = ((size_t)1ULL);
v___x_877_ = lean_usize_add(v_i_870_, v___x_876_);
v_i_870_ = v___x_877_;
v_b_872_ = v___x_875_;
goto _start;
}
else
{
return v_b_872_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Enc_nats_spec__0___boxed(lean_object* v_as_879_, lean_object* v_i_880_, lean_object* v_stop_881_, lean_object* v_b_882_){
_start:
{
size_t v_i_boxed_883_; size_t v_stop_boxed_884_; lean_object* v_res_885_; 
v_i_boxed_883_ = lean_unbox_usize(v_i_880_);
lean_dec(v_i_880_);
v_stop_boxed_884_ = lean_unbox_usize(v_stop_881_);
lean_dec(v_stop_881_);
v_res_885_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Enc_nats_spec__0(v_as_879_, v_i_boxed_883_, v_stop_boxed_884_, v_b_882_);
lean_dec_ref(v_as_879_);
return v_res_885_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_nats(lean_object* v_e_886_, lean_object* v_ns_887_){
_start:
{
lean_object* v___x_888_; lean_object* v___x_889_; lean_object* v___x_890_; uint8_t v___x_891_; 
v___x_888_ = lean_array_get_size(v_ns_887_);
v___x_889_ = l_Lean_ModuleUsage_Enc_nat(v_e_886_, v___x_888_);
v___x_890_ = lean_unsigned_to_nat(0u);
v___x_891_ = lean_nat_dec_lt(v___x_890_, v___x_888_);
if (v___x_891_ == 0)
{
return v___x_889_;
}
else
{
size_t v___x_892_; size_t v___x_893_; lean_object* v___x_894_; 
v___x_892_ = ((size_t)0ULL);
v___x_893_ = lean_usize_of_nat(v___x_888_);
v___x_894_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_Enc_nats_spec__0(v_ns_887_, v___x_892_, v___x_893_, v___x_889_);
return v___x_894_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_nats___boxed(lean_object* v_e_895_, lean_object* v_ns_896_){
_start:
{
lean_object* v_res_897_; 
v_res_897_ = l_Lean_ModuleUsage_Enc_nats(v_e_895_, v_ns_896_);
lean_dec_ref(v_ns_896_);
return v_res_897_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_opt___redArg(lean_object* v_e_898_, lean_object* v_o_899_, lean_object* v_f_900_){
_start:
{
if (lean_obj_tag(v_o_899_) == 0)
{
uint8_t v___x_901_; lean_object* v___x_902_; 
lean_dec_ref(v_f_900_);
v___x_901_ = 0;
v___x_902_ = lean_byte_array_push(v_e_898_, v___x_901_);
return v___x_902_;
}
else
{
lean_object* v_val_903_; uint8_t v___x_904_; lean_object* v___x_905_; lean_object* v___x_906_; 
v_val_903_ = lean_ctor_get(v_o_899_, 0);
lean_inc(v_val_903_);
lean_dec_ref_known(v_o_899_, 1);
v___x_904_ = 1;
v___x_905_ = lean_byte_array_push(v_e_898_, v___x_904_);
v___x_906_ = lean_apply_2(v_f_900_, v___x_905_, v_val_903_);
return v___x_906_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_opt(lean_object* v_00_u03b1_907_, lean_object* v_e_908_, lean_object* v_o_909_, lean_object* v_f_910_){
_start:
{
lean_object* v___x_911_; 
v___x_911_ = l_Lean_ModuleUsage_Enc_opt___redArg(v_e_908_, v_o_909_, v_f_910_);
return v___x_911_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_Enc_uvar_go(lean_object* v_e_912_, uint64_t v_v_913_, lean_object* v_a_914_){
_start:
{
lean_object* v_zero_915_; uint8_t v_isZero_916_; 
v_zero_915_ = lean_unsigned_to_nat(0u);
v_isZero_916_ = lean_nat_dec_eq(v_a_914_, v_zero_915_);
if (v_isZero_916_ == 1)
{
lean_dec(v_a_914_);
return v_e_912_;
}
else
{
uint64_t v___x_917_; uint8_t v___x_918_; 
v___x_917_ = 128ULL;
v___x_918_ = lean_uint64_dec_lt(v_v_913_, v___x_917_);
if (v___x_918_ == 0)
{
lean_object* v_one_919_; lean_object* v_n_920_; uint8_t v___x_921_; uint8_t v___x_922_; uint8_t v___x_923_; lean_object* v___x_924_; uint64_t v___x_925_; uint64_t v___x_926_; 
v_one_919_ = lean_unsigned_to_nat(1u);
v_n_920_ = lean_nat_sub(v_a_914_, v_one_919_);
lean_dec(v_a_914_);
v___x_921_ = lean_uint64_to_uint8(v_v_913_);
v___x_922_ = 128;
v___x_923_ = lean_uint8_lor(v___x_921_, v___x_922_);
v___x_924_ = lean_byte_array_push(v_e_912_, v___x_923_);
v___x_925_ = 7ULL;
v___x_926_ = lean_uint64_shift_right(v_v_913_, v___x_925_);
v_e_912_ = v___x_924_;
v_v_913_ = v___x_926_;
v_a_914_ = v_n_920_;
goto _start;
}
else
{
uint8_t v___x_928_; lean_object* v___x_929_; 
lean_dec(v_a_914_);
v___x_928_ = lean_uint64_to_uint8(v_v_913_);
v___x_929_ = lean_byte_array_push(v_e_912_, v___x_928_);
return v___x_929_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_Enc_uvar_go___boxed(lean_object* v_e_930_, lean_object* v_v_931_, lean_object* v_a_932_){
_start:
{
uint64_t v_v_boxed_933_; lean_object* v_res_934_; 
v_v_boxed_933_ = lean_unbox_uint64(v_v_931_);
lean_dec_ref(v_v_931_);
v_res_934_ = l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_Enc_uvar_go(v_e_930_, v_v_boxed_933_, v_a_932_);
return v_res_934_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_uvar(lean_object* v_e_935_, lean_object* v_n_936_){
_start:
{
uint64_t v___x_937_; lean_object* v___x_938_; lean_object* v___x_939_; 
v___x_937_ = lean_uint64_of_nat(v_n_936_);
v___x_938_ = lean_unsigned_to_nat(10u);
v___x_939_ = l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_Enc_uvar_go(v_e_935_, v___x_937_, v___x_938_);
return v___x_939_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_uvar___boxed(lean_object* v_e_940_, lean_object* v_n_941_){
_start:
{
lean_object* v_res_942_; 
v_res_942_ = l_Lean_ModuleUsage_Enc_uvar(v_e_940_, v_n_941_);
lean_dec(v_n_941_);
return v_res_942_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_bytes(lean_object* v_e_943_, lean_object* v_b_944_){
_start:
{
lean_object* v___x_945_; lean_object* v___x_946_; lean_object* v___x_947_; lean_object* v___x_948_; uint8_t v___x_949_; lean_object* v___x_950_; 
v___x_945_ = lean_byte_array_size(v_b_944_);
v___x_946_ = l_Lean_ModuleUsage_Enc_uvar(v_e_943_, v___x_945_);
v___x_947_ = lean_unsigned_to_nat(0u);
v___x_948_ = lean_byte_array_size(v___x_946_);
v___x_949_ = 0;
v___x_950_ = lean_byte_array_copy_slice(v_b_944_, v___x_947_, v___x_946_, v___x_948_, v___x_945_, v___x_949_);
return v___x_950_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_bytes___boxed(lean_object* v_e_951_, lean_object* v_b_952_){
_start:
{
lean_object* v_res_953_; 
v_res_953_ = l_Lean_ModuleUsage_Enc_bytes(v_e_951_, v_b_952_);
lean_dec_ref(v_b_952_);
return v_res_953_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_varray___redArg(lean_object* v_e_954_, lean_object* v_xs_955_, lean_object* v_f_956_){
_start:
{
lean_object* v___x_957_; lean_object* v___x_958_; lean_object* v___x_959_; lean_object* v___x_960_; uint8_t v___x_961_; 
v___x_957_ = lean_array_get_size(v_xs_955_);
v___x_958_ = l_Lean_ModuleUsage_Enc_uvar(v_e_954_, v___x_957_);
v___x_959_ = lean_unsigned_to_nat(0u);
v___x_960_ = ((lean_object*)(l_Lean_ModuleUsage_Enc_array___redArg___closed__9));
v___x_961_ = lean_nat_dec_lt(v___x_959_, v___x_957_);
if (v___x_961_ == 0)
{
lean_dec_ref(v_f_956_);
lean_dec_ref(v_xs_955_);
return v___x_958_;
}
else
{
lean_object* v___f_962_; size_t v___x_963_; size_t v___x_964_; lean_object* v___x_965_; 
v___f_962_ = lean_alloc_closure((void*)(l_Lean_ModuleUsage_Enc_array___redArg___lam__0), 3, 1);
lean_closure_set(v___f_962_, 0, v_f_956_);
v___x_963_ = ((size_t)0ULL);
v___x_964_ = lean_usize_of_nat(v___x_957_);
v___x_965_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_960_, v___f_962_, v_xs_955_, v___x_963_, v___x_964_, v___x_958_);
return v___x_965_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_varray(lean_object* v_00_u03b1_966_, lean_object* v_e_967_, lean_object* v_xs_968_, lean_object* v_f_969_){
_start:
{
lean_object* v___x_970_; lean_object* v___x_971_; lean_object* v___x_972_; lean_object* v___x_973_; uint8_t v___x_974_; 
v___x_970_ = lean_array_get_size(v_xs_968_);
v___x_971_ = l_Lean_ModuleUsage_Enc_uvar(v_e_967_, v___x_970_);
v___x_972_ = lean_unsigned_to_nat(0u);
v___x_973_ = ((lean_object*)(l_Lean_ModuleUsage_Enc_array___redArg___closed__9));
v___x_974_ = lean_nat_dec_lt(v___x_972_, v___x_970_);
if (v___x_974_ == 0)
{
lean_dec_ref(v_f_969_);
lean_dec_ref(v_xs_968_);
return v___x_971_;
}
else
{
lean_object* v___f_975_; size_t v___x_976_; size_t v___x_977_; lean_object* v___x_978_; 
v___f_975_ = lean_alloc_closure((void*)(l_Lean_ModuleUsage_Enc_array___redArg___lam__0), 3, 1);
lean_closure_set(v___f_975_, 0, v_f_969_);
v___x_976_ = ((size_t)0ULL);
v___x_977_ = lean_usize_of_nat(v___x_970_);
v___x_978_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_973_, v___f_975_, v_xs_968_, v___x_976_, v___x_977_, v___x_971_);
return v___x_978_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_finish(lean_object* v_e_979_){
_start:
{
lean_object* v___x_980_; 
v___x_980_ = lean_usage_digest_bytes(v_e_979_);
return v___x_980_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Enc_finish___boxed(lean_object* v_e_981_){
_start:
{
lean_object* v_res_982_; 
v_res_982_ = l_Lean_ModuleUsage_Enc_finish(v_e_981_);
lean_dec_ref(v_e_981_);
return v_res_982_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_need(lean_object* v_n_986_, lean_object* v_a_987_, lean_object* v_a_988_){
_start:
{
lean_object* v___x_989_; lean_object* v___x_990_; uint8_t v___x_991_; 
v___x_989_ = lean_nat_add(v_a_988_, v_n_986_);
v___x_990_ = lean_byte_array_size(v_a_987_);
v___x_991_ = lean_nat_dec_le(v___x_989_, v___x_990_);
if (v___x_991_ == 0)
{
lean_object* v___x_992_; 
lean_dec(v___x_989_);
lean_dec(v_a_988_);
v___x_992_ = ((lean_object*)(l_Lean_ModuleUsage_Dec_need___closed__1));
return v___x_992_;
}
else
{
lean_object* v___x_993_; lean_object* v___x_994_; 
v___x_993_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_993_, 0, v_a_988_);
lean_ctor_set(v___x_993_, 1, v___x_989_);
v___x_994_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_994_, 0, v___x_993_);
return v___x_994_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_need___boxed(lean_object* v_n_995_, lean_object* v_a_996_, lean_object* v_a_997_){
_start:
{
lean_object* v_res_998_; 
v_res_998_ = l_Lean_ModuleUsage_Dec_need(v_n_995_, v_a_996_, v_a_997_);
lean_dec_ref(v_a_996_);
lean_dec(v_n_995_);
return v_res_998_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_u8(lean_object* v_a_1001_, lean_object* v_a_1002_){
_start:
{
lean_object* v___x_1003_; lean_object* v___x_1004_; uint8_t v___y_1006_; lean_object* v___x_1010_; uint8_t v___x_1011_; 
v___x_1003_ = lean_unsigned_to_nat(1u);
v___x_1004_ = lean_nat_add(v_a_1002_, v___x_1003_);
v___x_1010_ = lean_byte_array_size(v_a_1001_);
v___x_1011_ = lean_nat_dec_le(v___x_1004_, v___x_1010_);
if (v___x_1011_ == 0)
{
lean_object* v___x_1012_; 
lean_dec(v___x_1004_);
v___x_1012_ = ((lean_object*)(l_Lean_ModuleUsage_Dec_u8___closed__0));
return v___x_1012_;
}
else
{
uint8_t v___x_1013_; 
v___x_1013_ = lean_nat_dec_lt(v_a_1002_, v___x_1010_);
if (v___x_1013_ == 0)
{
uint8_t v___x_1014_; lean_object* v___x_1015_; lean_object* v___x_1016_; uint8_t v___x_1017_; 
v___x_1014_ = 0;
v___x_1015_ = lean_box(v___x_1014_);
v___x_1016_ = l_outOfBounds___redArg(v___x_1015_);
lean_dec(v___x_1015_);
v___x_1017_ = lean_unbox(v___x_1016_);
lean_dec(v___x_1016_);
v___y_1006_ = v___x_1017_;
goto v___jp_1005_;
}
else
{
uint8_t v___x_1018_; 
v___x_1018_ = lean_byte_array_fget(v_a_1001_, v_a_1002_);
v___y_1006_ = v___x_1018_;
goto v___jp_1005_;
}
}
v___jp_1005_:
{
lean_object* v___x_1007_; lean_object* v___x_1008_; lean_object* v___x_1009_; 
v___x_1007_ = lean_box(v___y_1006_);
v___x_1008_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1008_, 0, v___x_1007_);
lean_ctor_set(v___x_1008_, 1, v___x_1004_);
v___x_1009_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1009_, 0, v___x_1008_);
return v___x_1009_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_u8___boxed(lean_object* v_a_1019_, lean_object* v_a_1020_){
_start:
{
lean_object* v_res_1021_; 
v_res_1021_ = l_Lean_ModuleUsage_Dec_u8(v_a_1019_, v_a_1020_);
lean_dec(v_a_1020_);
lean_dec_ref(v_a_1019_);
return v_res_1021_;
}
}
LEAN_EXPORT uint8_t l_Lean_ModuleUsage_Dec_u64___lam__0(lean_object* v_xs_1022_, lean_object* v_i_1023_){
_start:
{
lean_object* v___x_1024_; uint8_t v___x_1025_; 
v___x_1024_ = lean_byte_array_size(v_xs_1022_);
v___x_1025_ = lean_nat_dec_lt(v_i_1023_, v___x_1024_);
return v___x_1025_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_u64___lam__0___boxed(lean_object* v_xs_1026_, lean_object* v_i_1027_){
_start:
{
uint8_t v_res_1028_; lean_object* v_r_1029_; 
v_res_1028_ = l_Lean_ModuleUsage_Dec_u64___lam__0(v_xs_1026_, v_i_1027_);
lean_dec(v_i_1027_);
lean_dec_ref(v_xs_1026_);
v_r_1029_ = lean_box(v_res_1028_);
return v_r_1029_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_u64(lean_object* v_a_1032_, lean_object* v_a_1033_){
_start:
{
lean_object* v___x_1034_; lean_object* v___x_1035_; uint64_t v___y_1037_; uint8_t v___y_1038_; lean_object* v___x_1046_; uint8_t v___x_1047_; 
v___x_1034_ = lean_unsigned_to_nat(8u);
v___x_1035_ = lean_nat_add(v_a_1033_, v___x_1034_);
v___x_1046_ = lean_byte_array_size(v_a_1032_);
v___x_1047_ = lean_nat_dec_le(v___x_1035_, v___x_1046_);
if (v___x_1047_ == 0)
{
lean_object* v___x_1048_; 
lean_dec(v___x_1035_);
v___x_1048_ = ((lean_object*)(l_Lean_ModuleUsage_Dec_u64___closed__0));
return v___x_1048_;
}
else
{
uint8_t v___x_1049_; uint64_t v___y_1051_; uint8_t v___y_1052_; uint64_t v___y_1065_; uint8_t v___y_1066_; uint64_t v___y_1079_; uint8_t v___y_1080_; uint64_t v___y_1093_; uint8_t v___y_1094_; uint64_t v___y_1107_; uint8_t v___y_1108_; uint64_t v___y_1121_; uint8_t v___y_1122_; uint8_t v___y_1135_; uint8_t v___x_1144_; 
v___x_1049_ = 0;
v___x_1144_ = l_Lean_ModuleUsage_Dec_u64___lam__0(v_a_1032_, v_a_1033_);
if (v___x_1144_ == 0)
{
lean_object* v___x_1145_; lean_object* v___x_1146_; uint8_t v___x_1147_; 
v___x_1145_ = lean_box(v___x_1049_);
v___x_1146_ = l_outOfBounds___redArg(v___x_1145_);
lean_dec(v___x_1145_);
v___x_1147_ = lean_unbox(v___x_1146_);
lean_dec(v___x_1146_);
v___y_1135_ = v___x_1147_;
goto v___jp_1134_;
}
else
{
uint8_t v___x_1148_; 
v___x_1148_ = lean_byte_array_fget(v_a_1032_, v_a_1033_);
v___y_1135_ = v___x_1148_;
goto v___jp_1134_;
}
v___jp_1050_:
{
uint64_t v___x_1053_; uint64_t v___x_1054_; uint64_t v___x_1055_; uint64_t v___x_1056_; lean_object* v___x_1057_; lean_object* v___x_1058_; uint8_t v___x_1059_; 
v___x_1053_ = lean_uint8_to_uint64(v___y_1052_);
v___x_1054_ = 48ULL;
v___x_1055_ = lean_uint64_shift_left(v___x_1053_, v___x_1054_);
v___x_1056_ = lean_uint64_lor(v___y_1051_, v___x_1055_);
v___x_1057_ = lean_unsigned_to_nat(7u);
v___x_1058_ = lean_nat_add(v_a_1033_, v___x_1057_);
v___x_1059_ = l_Lean_ModuleUsage_Dec_u64___lam__0(v_a_1032_, v___x_1058_);
if (v___x_1059_ == 0)
{
lean_object* v___x_1060_; lean_object* v___x_1061_; uint8_t v___x_1062_; 
lean_dec(v___x_1058_);
v___x_1060_ = lean_box(v___x_1049_);
v___x_1061_ = l_outOfBounds___redArg(v___x_1060_);
lean_dec(v___x_1060_);
v___x_1062_ = lean_unbox(v___x_1061_);
lean_dec(v___x_1061_);
v___y_1037_ = v___x_1056_;
v___y_1038_ = v___x_1062_;
goto v___jp_1036_;
}
else
{
uint8_t v___x_1063_; 
v___x_1063_ = lean_byte_array_fget(v_a_1032_, v___x_1058_);
lean_dec(v___x_1058_);
v___y_1037_ = v___x_1056_;
v___y_1038_ = v___x_1063_;
goto v___jp_1036_;
}
}
v___jp_1064_:
{
uint64_t v___x_1067_; uint64_t v___x_1068_; uint64_t v___x_1069_; uint64_t v___x_1070_; lean_object* v___x_1071_; lean_object* v___x_1072_; uint8_t v___x_1073_; 
v___x_1067_ = lean_uint8_to_uint64(v___y_1066_);
v___x_1068_ = 40ULL;
v___x_1069_ = lean_uint64_shift_left(v___x_1067_, v___x_1068_);
v___x_1070_ = lean_uint64_lor(v___y_1065_, v___x_1069_);
v___x_1071_ = lean_unsigned_to_nat(6u);
v___x_1072_ = lean_nat_add(v_a_1033_, v___x_1071_);
v___x_1073_ = l_Lean_ModuleUsage_Dec_u64___lam__0(v_a_1032_, v___x_1072_);
if (v___x_1073_ == 0)
{
lean_object* v___x_1074_; lean_object* v___x_1075_; uint8_t v___x_1076_; 
lean_dec(v___x_1072_);
v___x_1074_ = lean_box(v___x_1049_);
v___x_1075_ = l_outOfBounds___redArg(v___x_1074_);
lean_dec(v___x_1074_);
v___x_1076_ = lean_unbox(v___x_1075_);
lean_dec(v___x_1075_);
v___y_1051_ = v___x_1070_;
v___y_1052_ = v___x_1076_;
goto v___jp_1050_;
}
else
{
uint8_t v___x_1077_; 
v___x_1077_ = lean_byte_array_fget(v_a_1032_, v___x_1072_);
lean_dec(v___x_1072_);
v___y_1051_ = v___x_1070_;
v___y_1052_ = v___x_1077_;
goto v___jp_1050_;
}
}
v___jp_1078_:
{
uint64_t v___x_1081_; uint64_t v___x_1082_; uint64_t v___x_1083_; uint64_t v___x_1084_; lean_object* v___x_1085_; lean_object* v___x_1086_; uint8_t v___x_1087_; 
v___x_1081_ = lean_uint8_to_uint64(v___y_1080_);
v___x_1082_ = 32ULL;
v___x_1083_ = lean_uint64_shift_left(v___x_1081_, v___x_1082_);
v___x_1084_ = lean_uint64_lor(v___y_1079_, v___x_1083_);
v___x_1085_ = lean_unsigned_to_nat(5u);
v___x_1086_ = lean_nat_add(v_a_1033_, v___x_1085_);
v___x_1087_ = l_Lean_ModuleUsage_Dec_u64___lam__0(v_a_1032_, v___x_1086_);
if (v___x_1087_ == 0)
{
lean_object* v___x_1088_; lean_object* v___x_1089_; uint8_t v___x_1090_; 
lean_dec(v___x_1086_);
v___x_1088_ = lean_box(v___x_1049_);
v___x_1089_ = l_outOfBounds___redArg(v___x_1088_);
lean_dec(v___x_1088_);
v___x_1090_ = lean_unbox(v___x_1089_);
lean_dec(v___x_1089_);
v___y_1065_ = v___x_1084_;
v___y_1066_ = v___x_1090_;
goto v___jp_1064_;
}
else
{
uint8_t v___x_1091_; 
v___x_1091_ = lean_byte_array_fget(v_a_1032_, v___x_1086_);
lean_dec(v___x_1086_);
v___y_1065_ = v___x_1084_;
v___y_1066_ = v___x_1091_;
goto v___jp_1064_;
}
}
v___jp_1092_:
{
uint64_t v___x_1095_; uint64_t v___x_1096_; uint64_t v___x_1097_; uint64_t v___x_1098_; lean_object* v___x_1099_; lean_object* v___x_1100_; uint8_t v___x_1101_; 
v___x_1095_ = lean_uint8_to_uint64(v___y_1094_);
v___x_1096_ = 24ULL;
v___x_1097_ = lean_uint64_shift_left(v___x_1095_, v___x_1096_);
v___x_1098_ = lean_uint64_lor(v___y_1093_, v___x_1097_);
v___x_1099_ = lean_unsigned_to_nat(4u);
v___x_1100_ = lean_nat_add(v_a_1033_, v___x_1099_);
v___x_1101_ = l_Lean_ModuleUsage_Dec_u64___lam__0(v_a_1032_, v___x_1100_);
if (v___x_1101_ == 0)
{
lean_object* v___x_1102_; lean_object* v___x_1103_; uint8_t v___x_1104_; 
lean_dec(v___x_1100_);
v___x_1102_ = lean_box(v___x_1049_);
v___x_1103_ = l_outOfBounds___redArg(v___x_1102_);
lean_dec(v___x_1102_);
v___x_1104_ = lean_unbox(v___x_1103_);
lean_dec(v___x_1103_);
v___y_1079_ = v___x_1098_;
v___y_1080_ = v___x_1104_;
goto v___jp_1078_;
}
else
{
uint8_t v___x_1105_; 
v___x_1105_ = lean_byte_array_fget(v_a_1032_, v___x_1100_);
lean_dec(v___x_1100_);
v___y_1079_ = v___x_1098_;
v___y_1080_ = v___x_1105_;
goto v___jp_1078_;
}
}
v___jp_1106_:
{
uint64_t v___x_1109_; uint64_t v___x_1110_; uint64_t v___x_1111_; uint64_t v___x_1112_; lean_object* v___x_1113_; lean_object* v___x_1114_; uint8_t v___x_1115_; 
v___x_1109_ = lean_uint8_to_uint64(v___y_1108_);
v___x_1110_ = 16ULL;
v___x_1111_ = lean_uint64_shift_left(v___x_1109_, v___x_1110_);
v___x_1112_ = lean_uint64_lor(v___y_1107_, v___x_1111_);
v___x_1113_ = lean_unsigned_to_nat(3u);
v___x_1114_ = lean_nat_add(v_a_1033_, v___x_1113_);
v___x_1115_ = l_Lean_ModuleUsage_Dec_u64___lam__0(v_a_1032_, v___x_1114_);
if (v___x_1115_ == 0)
{
lean_object* v___x_1116_; lean_object* v___x_1117_; uint8_t v___x_1118_; 
lean_dec(v___x_1114_);
v___x_1116_ = lean_box(v___x_1049_);
v___x_1117_ = l_outOfBounds___redArg(v___x_1116_);
lean_dec(v___x_1116_);
v___x_1118_ = lean_unbox(v___x_1117_);
lean_dec(v___x_1117_);
v___y_1093_ = v___x_1112_;
v___y_1094_ = v___x_1118_;
goto v___jp_1092_;
}
else
{
uint8_t v___x_1119_; 
v___x_1119_ = lean_byte_array_fget(v_a_1032_, v___x_1114_);
lean_dec(v___x_1114_);
v___y_1093_ = v___x_1112_;
v___y_1094_ = v___x_1119_;
goto v___jp_1092_;
}
}
v___jp_1120_:
{
uint64_t v___x_1123_; uint64_t v___x_1124_; uint64_t v___x_1125_; uint64_t v___x_1126_; lean_object* v___x_1127_; lean_object* v___x_1128_; uint8_t v___x_1129_; 
v___x_1123_ = lean_uint8_to_uint64(v___y_1122_);
v___x_1124_ = 8ULL;
v___x_1125_ = lean_uint64_shift_left(v___x_1123_, v___x_1124_);
v___x_1126_ = lean_uint64_lor(v___y_1121_, v___x_1125_);
v___x_1127_ = lean_unsigned_to_nat(2u);
v___x_1128_ = lean_nat_add(v_a_1033_, v___x_1127_);
v___x_1129_ = l_Lean_ModuleUsage_Dec_u64___lam__0(v_a_1032_, v___x_1128_);
if (v___x_1129_ == 0)
{
lean_object* v___x_1130_; lean_object* v___x_1131_; uint8_t v___x_1132_; 
lean_dec(v___x_1128_);
v___x_1130_ = lean_box(v___x_1049_);
v___x_1131_ = l_outOfBounds___redArg(v___x_1130_);
lean_dec(v___x_1130_);
v___x_1132_ = lean_unbox(v___x_1131_);
lean_dec(v___x_1131_);
v___y_1107_ = v___x_1126_;
v___y_1108_ = v___x_1132_;
goto v___jp_1106_;
}
else
{
uint8_t v___x_1133_; 
v___x_1133_ = lean_byte_array_fget(v_a_1032_, v___x_1128_);
lean_dec(v___x_1128_);
v___y_1107_ = v___x_1126_;
v___y_1108_ = v___x_1133_;
goto v___jp_1106_;
}
}
v___jp_1134_:
{
uint64_t v___x_1136_; lean_object* v___x_1137_; lean_object* v___x_1138_; uint8_t v___x_1139_; 
v___x_1136_ = lean_uint8_to_uint64(v___y_1135_);
v___x_1137_ = lean_unsigned_to_nat(1u);
v___x_1138_ = lean_nat_add(v_a_1033_, v___x_1137_);
v___x_1139_ = l_Lean_ModuleUsage_Dec_u64___lam__0(v_a_1032_, v___x_1138_);
if (v___x_1139_ == 0)
{
lean_object* v___x_1140_; lean_object* v___x_1141_; uint8_t v___x_1142_; 
lean_dec(v___x_1138_);
v___x_1140_ = lean_box(v___x_1049_);
v___x_1141_ = l_outOfBounds___redArg(v___x_1140_);
lean_dec(v___x_1140_);
v___x_1142_ = lean_unbox(v___x_1141_);
lean_dec(v___x_1141_);
v___y_1121_ = v___x_1136_;
v___y_1122_ = v___x_1142_;
goto v___jp_1120_;
}
else
{
uint8_t v___x_1143_; 
v___x_1143_ = lean_byte_array_fget(v_a_1032_, v___x_1138_);
lean_dec(v___x_1138_);
v___y_1121_ = v___x_1136_;
v___y_1122_ = v___x_1143_;
goto v___jp_1120_;
}
}
}
v___jp_1036_:
{
uint64_t v___x_1039_; uint64_t v___x_1040_; uint64_t v___x_1041_; uint64_t v___x_1042_; lean_object* v___x_1043_; lean_object* v___x_1044_; lean_object* v___x_1045_; 
v___x_1039_ = lean_uint8_to_uint64(v___y_1038_);
v___x_1040_ = 56ULL;
v___x_1041_ = lean_uint64_shift_left(v___x_1039_, v___x_1040_);
v___x_1042_ = lean_uint64_lor(v___y_1037_, v___x_1041_);
v___x_1043_ = lean_box_uint64(v___x_1042_);
v___x_1044_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1044_, 0, v___x_1043_);
lean_ctor_set(v___x_1044_, 1, v___x_1035_);
v___x_1045_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1045_, 0, v___x_1044_);
return v___x_1045_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_u64___boxed(lean_object* v_a_1149_, lean_object* v_a_1150_){
_start:
{
lean_object* v_res_1151_; 
v_res_1151_ = l_Lean_ModuleUsage_Dec_u64(v_a_1149_, v_a_1150_);
lean_dec(v_a_1150_);
lean_dec_ref(v_a_1149_);
return v_res_1151_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_uvar_spec__0___redArg(lean_object* v_range_1158_, lean_object* v_b_1159_, lean_object* v_i_1160_, lean_object* v___y_1161_, lean_object* v___y_1162_){
_start:
{
lean_object* v_stop_1163_; lean_object* v_step_1164_; uint8_t v___x_1165_; 
v_stop_1163_ = lean_ctor_get(v_range_1158_, 1);
v_step_1164_ = lean_ctor_get(v_range_1158_, 2);
v___x_1165_ = lean_nat_dec_lt(v_i_1160_, v_stop_1163_);
if (v___x_1165_ == 0)
{
lean_object* v___x_1166_; lean_object* v___x_1167_; 
lean_dec(v_i_1160_);
v___x_1166_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1166_, 0, v_b_1159_);
lean_ctor_set(v___x_1166_, 1, v___y_1162_);
v___x_1167_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1167_, 0, v___x_1166_);
return v___x_1167_;
}
else
{
lean_object* v___x_1168_; 
v___x_1168_ = l_Lean_ModuleUsage_Dec_u8(v___y_1161_, v___y_1162_);
lean_dec(v___y_1162_);
if (lean_obj_tag(v___x_1168_) == 0)
{
lean_object* v_a_1169_; lean_object* v___x_1171_; uint8_t v_isShared_1172_; uint8_t v_isSharedCheck_1176_; 
lean_dec(v_i_1160_);
lean_dec_ref(v_b_1159_);
v_a_1169_ = lean_ctor_get(v___x_1168_, 0);
v_isSharedCheck_1176_ = !lean_is_exclusive(v___x_1168_);
if (v_isSharedCheck_1176_ == 0)
{
v___x_1171_ = v___x_1168_;
v_isShared_1172_ = v_isSharedCheck_1176_;
goto v_resetjp_1170_;
}
else
{
lean_inc(v_a_1169_);
lean_dec(v___x_1168_);
v___x_1171_ = lean_box(0);
v_isShared_1172_ = v_isSharedCheck_1176_;
goto v_resetjp_1170_;
}
v_resetjp_1170_:
{
lean_object* v___x_1174_; 
if (v_isShared_1172_ == 0)
{
v___x_1174_ = v___x_1171_;
goto v_reusejp_1173_;
}
else
{
lean_object* v_reuseFailAlloc_1175_; 
v_reuseFailAlloc_1175_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1175_, 0, v_a_1169_);
v___x_1174_ = v_reuseFailAlloc_1175_;
goto v_reusejp_1173_;
}
v_reusejp_1173_:
{
return v___x_1174_;
}
}
}
else
{
lean_object* v_a_1177_; lean_object* v___x_1179_; uint8_t v_isShared_1180_; uint8_t v_isSharedCheck_1233_; 
v_a_1177_ = lean_ctor_get(v___x_1168_, 0);
v_isSharedCheck_1233_ = !lean_is_exclusive(v___x_1168_);
if (v_isSharedCheck_1233_ == 0)
{
v___x_1179_ = v___x_1168_;
v_isShared_1180_ = v_isSharedCheck_1233_;
goto v_resetjp_1178_;
}
else
{
lean_inc(v_a_1177_);
lean_dec(v___x_1168_);
v___x_1179_ = lean_box(0);
v_isShared_1180_ = v_isSharedCheck_1233_;
goto v_resetjp_1178_;
}
v_resetjp_1178_:
{
lean_object* v_fst_1181_; lean_object* v_snd_1182_; lean_object* v___x_1184_; uint8_t v_isShared_1185_; uint8_t v_isSharedCheck_1232_; 
v_fst_1181_ = lean_ctor_get(v_a_1177_, 0);
v_snd_1182_ = lean_ctor_get(v_a_1177_, 1);
v_isSharedCheck_1232_ = !lean_is_exclusive(v_a_1177_);
if (v_isSharedCheck_1232_ == 0)
{
v___x_1184_ = v_a_1177_;
v_isShared_1185_ = v_isSharedCheck_1232_;
goto v_resetjp_1183_;
}
else
{
lean_inc(v_snd_1182_);
lean_inc(v_fst_1181_);
lean_dec(v_a_1177_);
v___x_1184_ = lean_box(0);
v_isShared_1185_ = v_isSharedCheck_1232_;
goto v_resetjp_1183_;
}
v_resetjp_1183_:
{
lean_object* v___y_1187_; lean_object* v_snd_1196_; lean_object* v___x_1198_; uint8_t v_isShared_1199_; uint8_t v_isSharedCheck_1230_; 
v_snd_1196_ = lean_ctor_get(v_b_1159_, 1);
v_isSharedCheck_1230_ = !lean_is_exclusive(v_b_1159_);
if (v_isSharedCheck_1230_ == 0)
{
lean_object* v_unused_1231_; 
v_unused_1231_ = lean_ctor_get(v_b_1159_, 0);
lean_dec(v_unused_1231_);
v___x_1198_ = v_b_1159_;
v_isShared_1199_ = v_isSharedCheck_1230_;
goto v_resetjp_1197_;
}
else
{
lean_inc(v_snd_1196_);
lean_dec(v_b_1159_);
v___x_1198_ = lean_box(0);
v_isShared_1199_ = v_isSharedCheck_1230_;
goto v_resetjp_1197_;
}
v___jp_1186_:
{
lean_object* v___x_1188_; lean_object* v___x_1190_; 
lean_inc(v___y_1187_);
v___x_1188_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1188_, 0, v___y_1187_);
if (v_isShared_1185_ == 0)
{
lean_ctor_set(v___x_1184_, 1, v___y_1187_);
lean_ctor_set(v___x_1184_, 0, v___x_1188_);
v___x_1190_ = v___x_1184_;
goto v_reusejp_1189_;
}
else
{
lean_object* v_reuseFailAlloc_1195_; 
v_reuseFailAlloc_1195_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1195_, 0, v___x_1188_);
lean_ctor_set(v_reuseFailAlloc_1195_, 1, v___y_1187_);
v___x_1190_ = v_reuseFailAlloc_1195_;
goto v_reusejp_1189_;
}
v_reusejp_1189_:
{
lean_object* v___x_1191_; lean_object* v___x_1193_; 
v___x_1191_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1191_, 0, v___x_1190_);
lean_ctor_set(v___x_1191_, 1, v_snd_1182_);
if (v_isShared_1180_ == 0)
{
lean_ctor_set(v___x_1179_, 0, v___x_1191_);
v___x_1193_ = v___x_1179_;
goto v_reusejp_1192_;
}
else
{
lean_object* v_reuseFailAlloc_1194_; 
v_reuseFailAlloc_1194_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1194_, 0, v___x_1191_);
v___x_1193_ = v_reuseFailAlloc_1194_;
goto v_reusejp_1192_;
}
v_reusejp_1192_:
{
return v___x_1193_;
}
}
}
v_resetjp_1197_:
{
lean_object* v___x_1200_; lean_object* v_v_1201_; uint8_t v___x_1202_; uint8_t v___x_1203_; uint8_t v___x_1204_; lean_object* v___x_1205_; lean_object* v___x_1224_; uint8_t v___x_1225_; 
v___x_1200_ = lean_box(0);
v_v_1201_ = lean_unsigned_to_nat(0u);
v___x_1202_ = 127;
v___x_1203_ = lean_unbox(v_fst_1181_);
v___x_1204_ = lean_uint8_land(v___x_1203_, v___x_1202_);
v___x_1205_ = lean_uint8_to_nat(v___x_1204_);
v___x_1224_ = lean_unsigned_to_nat(9u);
v___x_1225_ = lean_nat_dec_eq(v_i_1160_, v___x_1224_);
if (v___x_1225_ == 0)
{
goto v___jp_1206_;
}
else
{
uint8_t v___x_1226_; uint8_t v___x_1227_; uint8_t v___x_1228_; 
v___x_1226_ = 1;
v___x_1227_ = lean_unbox(v_fst_1181_);
v___x_1228_ = lean_uint8_dec_lt(v___x_1226_, v___x_1227_);
if (v___x_1228_ == 0)
{
goto v___jp_1206_;
}
else
{
lean_object* v___x_1229_; 
lean_del_object(v___x_1198_);
lean_dec(v_snd_1196_);
lean_del_object(v___x_1184_);
lean_dec(v_snd_1182_);
lean_dec(v_fst_1181_);
lean_del_object(v___x_1179_);
lean_dec(v_i_1160_);
v___x_1229_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_uvar_spec__0___redArg___closed__3));
return v___x_1229_;
}
}
v___jp_1206_:
{
lean_object* v___x_1207_; lean_object* v___x_1208_; lean_object* v___x_1209_; lean_object* v___x_1210_; uint8_t v___x_1211_; uint8_t v___x_1212_; uint8_t v___x_1213_; 
v___x_1207_ = lean_unsigned_to_nat(7u);
v___x_1208_ = lean_nat_mul(v___x_1207_, v_i_1160_);
v___x_1209_ = lean_nat_shiftl(v___x_1205_, v___x_1208_);
lean_dec(v___x_1208_);
v___x_1210_ = lean_nat_add(v_snd_1196_, v___x_1209_);
lean_dec(v___x_1209_);
lean_dec(v_snd_1196_);
v___x_1211_ = 128;
v___x_1212_ = lean_unbox(v_fst_1181_);
v___x_1213_ = lean_uint8_dec_lt(v___x_1212_, v___x_1211_);
if (v___x_1213_ == 0)
{
lean_object* v___x_1215_; 
lean_del_object(v___x_1184_);
lean_dec(v_fst_1181_);
lean_del_object(v___x_1179_);
if (v_isShared_1199_ == 0)
{
lean_ctor_set(v___x_1198_, 1, v___x_1210_);
lean_ctor_set(v___x_1198_, 0, v___x_1200_);
v___x_1215_ = v___x_1198_;
goto v_reusejp_1214_;
}
else
{
lean_object* v_reuseFailAlloc_1218_; 
v_reuseFailAlloc_1218_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1218_, 0, v___x_1200_);
lean_ctor_set(v_reuseFailAlloc_1218_, 1, v___x_1210_);
v___x_1215_ = v_reuseFailAlloc_1218_;
goto v_reusejp_1214_;
}
v_reusejp_1214_:
{
lean_object* v___x_1216_; 
v___x_1216_ = lean_nat_add(v_i_1160_, v_step_1164_);
lean_dec(v_i_1160_);
v_b_1159_ = v___x_1215_;
v_i_1160_ = v___x_1216_;
v___y_1162_ = v_snd_1182_;
goto _start;
}
}
else
{
uint8_t v___x_1219_; uint8_t v___x_1220_; uint8_t v___x_1221_; 
lean_del_object(v___x_1198_);
v___x_1219_ = 0;
v___x_1220_ = lean_unbox(v_fst_1181_);
lean_dec(v_fst_1181_);
v___x_1221_ = lean_uint8_dec_eq(v___x_1220_, v___x_1219_);
if (v___x_1221_ == 0)
{
lean_dec(v_i_1160_);
v___y_1187_ = v___x_1210_;
goto v___jp_1186_;
}
else
{
uint8_t v___x_1222_; 
v___x_1222_ = lean_nat_dec_lt(v_v_1201_, v_i_1160_);
lean_dec(v_i_1160_);
if (v___x_1222_ == 0)
{
v___y_1187_ = v___x_1210_;
goto v___jp_1186_;
}
else
{
lean_object* v___x_1223_; 
lean_dec(v___x_1210_);
lean_del_object(v___x_1184_);
lean_dec(v_snd_1182_);
lean_del_object(v___x_1179_);
v___x_1223_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_uvar_spec__0___redArg___closed__1));
return v___x_1223_;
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
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_uvar_spec__0___redArg___boxed(lean_object* v_range_1234_, lean_object* v_b_1235_, lean_object* v_i_1236_, lean_object* v___y_1237_, lean_object* v___y_1238_){
_start:
{
lean_object* v_res_1239_; 
v_res_1239_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_uvar_spec__0___redArg(v_range_1234_, v_b_1235_, v_i_1236_, v___y_1237_, v___y_1238_);
lean_dec_ref(v___y_1237_);
lean_dec_ref(v_range_1234_);
return v_res_1239_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_uvar(lean_object* v_a_1249_, lean_object* v_a_1250_){
_start:
{
lean_object* v_v_1251_; lean_object* v___x_1252_; lean_object* v___x_1253_; lean_object* v___x_1254_; 
v_v_1251_ = lean_unsigned_to_nat(0u);
v___x_1252_ = ((lean_object*)(l_Lean_ModuleUsage_Dec_uvar___closed__0));
v___x_1253_ = ((lean_object*)(l_Lean_ModuleUsage_Dec_uvar___closed__1));
v___x_1254_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_uvar_spec__0___redArg(v___x_1252_, v___x_1253_, v_v_1251_, v_a_1249_, v_a_1250_);
if (lean_obj_tag(v___x_1254_) == 0)
{
lean_object* v_a_1255_; lean_object* v___x_1257_; uint8_t v_isShared_1258_; uint8_t v_isSharedCheck_1262_; 
v_a_1255_ = lean_ctor_get(v___x_1254_, 0);
v_isSharedCheck_1262_ = !lean_is_exclusive(v___x_1254_);
if (v_isSharedCheck_1262_ == 0)
{
v___x_1257_ = v___x_1254_;
v_isShared_1258_ = v_isSharedCheck_1262_;
goto v_resetjp_1256_;
}
else
{
lean_inc(v_a_1255_);
lean_dec(v___x_1254_);
v___x_1257_ = lean_box(0);
v_isShared_1258_ = v_isSharedCheck_1262_;
goto v_resetjp_1256_;
}
v_resetjp_1256_:
{
lean_object* v___x_1260_; 
if (v_isShared_1258_ == 0)
{
v___x_1260_ = v___x_1257_;
goto v_reusejp_1259_;
}
else
{
lean_object* v_reuseFailAlloc_1261_; 
v_reuseFailAlloc_1261_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1261_, 0, v_a_1255_);
v___x_1260_ = v_reuseFailAlloc_1261_;
goto v_reusejp_1259_;
}
v_reusejp_1259_:
{
return v___x_1260_;
}
}
}
else
{
lean_object* v_a_1263_; lean_object* v___x_1265_; uint8_t v_isShared_1266_; uint8_t v_isSharedCheck_1283_; 
v_a_1263_ = lean_ctor_get(v___x_1254_, 0);
v_isSharedCheck_1283_ = !lean_is_exclusive(v___x_1254_);
if (v_isSharedCheck_1283_ == 0)
{
v___x_1265_ = v___x_1254_;
v_isShared_1266_ = v_isSharedCheck_1283_;
goto v_resetjp_1264_;
}
else
{
lean_inc(v_a_1263_);
lean_dec(v___x_1254_);
v___x_1265_ = lean_box(0);
v_isShared_1266_ = v_isSharedCheck_1283_;
goto v_resetjp_1264_;
}
v_resetjp_1264_:
{
lean_object* v_fst_1267_; lean_object* v_fst_1268_; lean_object* v___x_1270_; uint8_t v_isShared_1271_; uint8_t v_isSharedCheck_1281_; 
v_fst_1267_ = lean_ctor_get(v_a_1263_, 0);
lean_inc(v_fst_1267_);
v_fst_1268_ = lean_ctor_get(v_fst_1267_, 0);
v_isSharedCheck_1281_ = !lean_is_exclusive(v_fst_1267_);
if (v_isSharedCheck_1281_ == 0)
{
lean_object* v_unused_1282_; 
v_unused_1282_ = lean_ctor_get(v_fst_1267_, 1);
lean_dec(v_unused_1282_);
v___x_1270_ = v_fst_1267_;
v_isShared_1271_ = v_isSharedCheck_1281_;
goto v_resetjp_1269_;
}
else
{
lean_inc(v_fst_1268_);
lean_dec(v_fst_1267_);
v___x_1270_ = lean_box(0);
v_isShared_1271_ = v_isSharedCheck_1281_;
goto v_resetjp_1269_;
}
v_resetjp_1269_:
{
if (lean_obj_tag(v_fst_1268_) == 0)
{
lean_object* v___x_1272_; 
lean_del_object(v___x_1270_);
lean_del_object(v___x_1265_);
lean_dec(v_a_1263_);
v___x_1272_ = ((lean_object*)(l_Lean_ModuleUsage_Dec_uvar___closed__2));
return v___x_1272_;
}
else
{
lean_object* v_snd_1273_; lean_object* v_val_1274_; lean_object* v___x_1276_; 
v_snd_1273_ = lean_ctor_get(v_a_1263_, 1);
lean_inc(v_snd_1273_);
lean_dec(v_a_1263_);
v_val_1274_ = lean_ctor_get(v_fst_1268_, 0);
lean_inc(v_val_1274_);
lean_dec_ref_known(v_fst_1268_, 1);
if (v_isShared_1271_ == 0)
{
lean_ctor_set(v___x_1270_, 1, v_snd_1273_);
lean_ctor_set(v___x_1270_, 0, v_val_1274_);
v___x_1276_ = v___x_1270_;
goto v_reusejp_1275_;
}
else
{
lean_object* v_reuseFailAlloc_1280_; 
v_reuseFailAlloc_1280_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1280_, 0, v_val_1274_);
lean_ctor_set(v_reuseFailAlloc_1280_, 1, v_snd_1273_);
v___x_1276_ = v_reuseFailAlloc_1280_;
goto v_reusejp_1275_;
}
v_reusejp_1275_:
{
lean_object* v___x_1278_; 
if (v_isShared_1266_ == 0)
{
lean_ctor_set(v___x_1265_, 0, v___x_1276_);
v___x_1278_ = v___x_1265_;
goto v_reusejp_1277_;
}
else
{
lean_object* v_reuseFailAlloc_1279_; 
v_reuseFailAlloc_1279_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1279_, 0, v___x_1276_);
v___x_1278_ = v_reuseFailAlloc_1279_;
goto v_reusejp_1277_;
}
v_reusejp_1277_:
{
return v___x_1278_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_uvar___boxed(lean_object* v_a_1284_, lean_object* v_a_1285_){
_start:
{
lean_object* v_res_1286_; 
v_res_1286_ = l_Lean_ModuleUsage_Dec_uvar(v_a_1284_, v_a_1285_);
lean_dec_ref(v_a_1284_);
return v_res_1286_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_uvar_spec__0(lean_object* v_range_1287_, lean_object* v_b_1288_, lean_object* v_i_1289_, lean_object* v_hs_1290_, lean_object* v_hl_1291_, lean_object* v___y_1292_, lean_object* v___y_1293_){
_start:
{
lean_object* v___x_1294_; 
v___x_1294_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_uvar_spec__0___redArg(v_range_1287_, v_b_1288_, v_i_1289_, v___y_1292_, v___y_1293_);
return v___x_1294_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_uvar_spec__0___boxed(lean_object* v_range_1295_, lean_object* v_b_1296_, lean_object* v_i_1297_, lean_object* v_hs_1298_, lean_object* v_hl_1299_, lean_object* v___y_1300_, lean_object* v___y_1301_){
_start:
{
lean_object* v_res_1302_; 
v_res_1302_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_uvar_spec__0(v_range_1295_, v_b_1296_, v_i_1297_, v_hs_1298_, v_hl_1299_, v___y_1300_, v___y_1301_);
lean_dec_ref(v___y_1300_);
lean_dec_ref(v_range_1295_);
return v_res_1302_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_digest(lean_object* v_a_1303_, lean_object* v_a_1304_){
_start:
{
lean_object* v___x_1305_; 
v___x_1305_ = l_Lean_ModuleUsage_Dec_u64(v_a_1303_, v_a_1304_);
if (lean_obj_tag(v___x_1305_) == 0)
{
lean_object* v_a_1306_; lean_object* v___x_1308_; uint8_t v_isShared_1309_; uint8_t v_isSharedCheck_1313_; 
v_a_1306_ = lean_ctor_get(v___x_1305_, 0);
v_isSharedCheck_1313_ = !lean_is_exclusive(v___x_1305_);
if (v_isSharedCheck_1313_ == 0)
{
v___x_1308_ = v___x_1305_;
v_isShared_1309_ = v_isSharedCheck_1313_;
goto v_resetjp_1307_;
}
else
{
lean_inc(v_a_1306_);
lean_dec(v___x_1305_);
v___x_1308_ = lean_box(0);
v_isShared_1309_ = v_isSharedCheck_1313_;
goto v_resetjp_1307_;
}
v_resetjp_1307_:
{
lean_object* v___x_1311_; 
if (v_isShared_1309_ == 0)
{
v___x_1311_ = v___x_1308_;
goto v_reusejp_1310_;
}
else
{
lean_object* v_reuseFailAlloc_1312_; 
v_reuseFailAlloc_1312_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1312_, 0, v_a_1306_);
v___x_1311_ = v_reuseFailAlloc_1312_;
goto v_reusejp_1310_;
}
v_reusejp_1310_:
{
return v___x_1311_;
}
}
}
else
{
lean_object* v_a_1314_; lean_object* v_fst_1315_; lean_object* v_snd_1316_; lean_object* v___x_1317_; 
v_a_1314_ = lean_ctor_get(v___x_1305_, 0);
lean_inc(v_a_1314_);
lean_dec_ref_known(v___x_1305_, 1);
v_fst_1315_ = lean_ctor_get(v_a_1314_, 0);
lean_inc(v_fst_1315_);
v_snd_1316_ = lean_ctor_get(v_a_1314_, 1);
lean_inc(v_snd_1316_);
lean_dec(v_a_1314_);
v___x_1317_ = l_Lean_ModuleUsage_Dec_u64(v_a_1303_, v_snd_1316_);
lean_dec(v_snd_1316_);
if (lean_obj_tag(v___x_1317_) == 0)
{
lean_object* v_a_1318_; lean_object* v___x_1320_; uint8_t v_isShared_1321_; uint8_t v_isSharedCheck_1325_; 
lean_dec(v_fst_1315_);
v_a_1318_ = lean_ctor_get(v___x_1317_, 0);
v_isSharedCheck_1325_ = !lean_is_exclusive(v___x_1317_);
if (v_isSharedCheck_1325_ == 0)
{
v___x_1320_ = v___x_1317_;
v_isShared_1321_ = v_isSharedCheck_1325_;
goto v_resetjp_1319_;
}
else
{
lean_inc(v_a_1318_);
lean_dec(v___x_1317_);
v___x_1320_ = lean_box(0);
v_isShared_1321_ = v_isSharedCheck_1325_;
goto v_resetjp_1319_;
}
v_resetjp_1319_:
{
lean_object* v___x_1323_; 
if (v_isShared_1321_ == 0)
{
v___x_1323_ = v___x_1320_;
goto v_reusejp_1322_;
}
else
{
lean_object* v_reuseFailAlloc_1324_; 
v_reuseFailAlloc_1324_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1324_, 0, v_a_1318_);
v___x_1323_ = v_reuseFailAlloc_1324_;
goto v_reusejp_1322_;
}
v_reusejp_1322_:
{
return v___x_1323_;
}
}
}
else
{
lean_object* v_a_1326_; lean_object* v___x_1328_; uint8_t v_isShared_1329_; uint8_t v_isSharedCheck_1345_; 
v_a_1326_ = lean_ctor_get(v___x_1317_, 0);
v_isSharedCheck_1345_ = !lean_is_exclusive(v___x_1317_);
if (v_isSharedCheck_1345_ == 0)
{
v___x_1328_ = v___x_1317_;
v_isShared_1329_ = v_isSharedCheck_1345_;
goto v_resetjp_1327_;
}
else
{
lean_inc(v_a_1326_);
lean_dec(v___x_1317_);
v___x_1328_ = lean_box(0);
v_isShared_1329_ = v_isSharedCheck_1345_;
goto v_resetjp_1327_;
}
v_resetjp_1327_:
{
lean_object* v_fst_1330_; lean_object* v_snd_1331_; lean_object* v___x_1333_; uint8_t v_isShared_1334_; uint8_t v_isSharedCheck_1344_; 
v_fst_1330_ = lean_ctor_get(v_a_1326_, 0);
v_snd_1331_ = lean_ctor_get(v_a_1326_, 1);
v_isSharedCheck_1344_ = !lean_is_exclusive(v_a_1326_);
if (v_isSharedCheck_1344_ == 0)
{
v___x_1333_ = v_a_1326_;
v_isShared_1334_ = v_isSharedCheck_1344_;
goto v_resetjp_1332_;
}
else
{
lean_inc(v_snd_1331_);
lean_inc(v_fst_1330_);
lean_dec(v_a_1326_);
v___x_1333_ = lean_box(0);
v_isShared_1334_ = v_isSharedCheck_1344_;
goto v_resetjp_1332_;
}
v_resetjp_1332_:
{
lean_object* v___x_1335_; uint64_t v___x_1336_; uint64_t v___x_1337_; lean_object* v___x_1339_; 
v___x_1335_ = lean_alloc_ctor(0, 0, 16);
v___x_1336_ = lean_unbox_uint64(v_fst_1315_);
lean_dec(v_fst_1315_);
lean_ctor_set_uint64(v___x_1335_, 0, v___x_1336_);
v___x_1337_ = lean_unbox_uint64(v_fst_1330_);
lean_dec(v_fst_1330_);
lean_ctor_set_uint64(v___x_1335_, 8, v___x_1337_);
if (v_isShared_1334_ == 0)
{
lean_ctor_set(v___x_1333_, 0, v___x_1335_);
v___x_1339_ = v___x_1333_;
goto v_reusejp_1338_;
}
else
{
lean_object* v_reuseFailAlloc_1343_; 
v_reuseFailAlloc_1343_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1343_, 0, v___x_1335_);
lean_ctor_set(v_reuseFailAlloc_1343_, 1, v_snd_1331_);
v___x_1339_ = v_reuseFailAlloc_1343_;
goto v_reusejp_1338_;
}
v_reusejp_1338_:
{
lean_object* v___x_1341_; 
if (v_isShared_1329_ == 0)
{
lean_ctor_set(v___x_1328_, 0, v___x_1339_);
v___x_1341_ = v___x_1328_;
goto v_reusejp_1340_;
}
else
{
lean_object* v_reuseFailAlloc_1342_; 
v_reuseFailAlloc_1342_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1342_, 0, v___x_1339_);
v___x_1341_ = v_reuseFailAlloc_1342_;
goto v_reusejp_1340_;
}
v_reusejp_1340_:
{
return v___x_1341_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_digest___boxed(lean_object* v_a_1346_, lean_object* v_a_1347_){
_start:
{
lean_object* v_res_1348_; 
v_res_1348_ = l_Lean_ModuleUsage_Dec_digest(v_a_1346_, v_a_1347_);
lean_dec(v_a_1347_);
lean_dec_ref(v_a_1346_);
return v_res_1348_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_bytes(lean_object* v_a_1351_, lean_object* v_a_1352_){
_start:
{
lean_object* v___x_1353_; 
v___x_1353_ = l_Lean_ModuleUsage_Dec_uvar(v_a_1351_, v_a_1352_);
if (lean_obj_tag(v___x_1353_) == 0)
{
lean_object* v_a_1354_; lean_object* v___x_1356_; uint8_t v_isShared_1357_; uint8_t v_isSharedCheck_1361_; 
v_a_1354_ = lean_ctor_get(v___x_1353_, 0);
v_isSharedCheck_1361_ = !lean_is_exclusive(v___x_1353_);
if (v_isSharedCheck_1361_ == 0)
{
v___x_1356_ = v___x_1353_;
v_isShared_1357_ = v_isSharedCheck_1361_;
goto v_resetjp_1355_;
}
else
{
lean_inc(v_a_1354_);
lean_dec(v___x_1353_);
v___x_1356_ = lean_box(0);
v_isShared_1357_ = v_isSharedCheck_1361_;
goto v_resetjp_1355_;
}
v_resetjp_1355_:
{
lean_object* v___x_1359_; 
if (v_isShared_1357_ == 0)
{
v___x_1359_ = v___x_1356_;
goto v_reusejp_1358_;
}
else
{
lean_object* v_reuseFailAlloc_1360_; 
v_reuseFailAlloc_1360_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1360_, 0, v_a_1354_);
v___x_1359_ = v_reuseFailAlloc_1360_;
goto v_reusejp_1358_;
}
v_reusejp_1358_:
{
return v___x_1359_;
}
}
}
else
{
lean_object* v_a_1362_; lean_object* v___x_1364_; uint8_t v_isShared_1365_; uint8_t v_isSharedCheck_1383_; 
v_a_1362_ = lean_ctor_get(v___x_1353_, 0);
v_isSharedCheck_1383_ = !lean_is_exclusive(v___x_1353_);
if (v_isSharedCheck_1383_ == 0)
{
v___x_1364_ = v___x_1353_;
v_isShared_1365_ = v_isSharedCheck_1383_;
goto v_resetjp_1363_;
}
else
{
lean_inc(v_a_1362_);
lean_dec(v___x_1353_);
v___x_1364_ = lean_box(0);
v_isShared_1365_ = v_isSharedCheck_1383_;
goto v_resetjp_1363_;
}
v_resetjp_1363_:
{
lean_object* v_fst_1366_; lean_object* v_snd_1367_; lean_object* v___x_1369_; uint8_t v_isShared_1370_; uint8_t v_isSharedCheck_1382_; 
v_fst_1366_ = lean_ctor_get(v_a_1362_, 0);
v_snd_1367_ = lean_ctor_get(v_a_1362_, 1);
v_isSharedCheck_1382_ = !lean_is_exclusive(v_a_1362_);
if (v_isSharedCheck_1382_ == 0)
{
v___x_1369_ = v_a_1362_;
v_isShared_1370_ = v_isSharedCheck_1382_;
goto v_resetjp_1368_;
}
else
{
lean_inc(v_snd_1367_);
lean_inc(v_fst_1366_);
lean_dec(v_a_1362_);
v___x_1369_ = lean_box(0);
v_isShared_1370_ = v_isSharedCheck_1382_;
goto v_resetjp_1368_;
}
v_resetjp_1368_:
{
lean_object* v___x_1371_; lean_object* v___x_1372_; uint8_t v___x_1373_; 
v___x_1371_ = lean_nat_add(v_snd_1367_, v_fst_1366_);
lean_dec(v_fst_1366_);
v___x_1372_ = lean_byte_array_size(v_a_1351_);
v___x_1373_ = lean_nat_dec_le(v___x_1371_, v___x_1372_);
if (v___x_1373_ == 0)
{
lean_object* v___x_1374_; 
lean_dec(v___x_1371_);
lean_del_object(v___x_1369_);
lean_dec(v_snd_1367_);
lean_del_object(v___x_1364_);
v___x_1374_ = ((lean_object*)(l_Lean_ModuleUsage_Dec_bytes___closed__0));
return v___x_1374_;
}
else
{
lean_object* v___x_1375_; lean_object* v___x_1377_; 
v___x_1375_ = l_ByteArray_extract(v_a_1351_, v_snd_1367_, v___x_1371_);
if (v_isShared_1370_ == 0)
{
lean_ctor_set(v___x_1369_, 1, v___x_1371_);
lean_ctor_set(v___x_1369_, 0, v___x_1375_);
v___x_1377_ = v___x_1369_;
goto v_reusejp_1376_;
}
else
{
lean_object* v_reuseFailAlloc_1381_; 
v_reuseFailAlloc_1381_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1381_, 0, v___x_1375_);
lean_ctor_set(v_reuseFailAlloc_1381_, 1, v___x_1371_);
v___x_1377_ = v_reuseFailAlloc_1381_;
goto v_reusejp_1376_;
}
v_reusejp_1376_:
{
lean_object* v___x_1379_; 
if (v_isShared_1365_ == 0)
{
lean_ctor_set(v___x_1364_, 0, v___x_1377_);
v___x_1379_ = v___x_1364_;
goto v_reusejp_1378_;
}
else
{
lean_object* v_reuseFailAlloc_1380_; 
v_reuseFailAlloc_1380_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1380_, 0, v___x_1377_);
v___x_1379_ = v_reuseFailAlloc_1380_;
goto v_reusejp_1378_;
}
v_reusejp_1378_:
{
return v___x_1379_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_bytes___boxed(lean_object* v_a_1384_, lean_object* v_a_1385_){
_start:
{
lean_object* v_res_1386_; 
v_res_1386_ = l_Lean_ModuleUsage_Dec_bytes(v_a_1384_, v_a_1385_);
lean_dec_ref(v_a_1384_);
return v_res_1386_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_bytesOf(lean_object* v_n_1389_, lean_object* v_what_1390_, lean_object* v_a_1391_, lean_object* v_a_1392_){
_start:
{
lean_object* v___x_1393_; 
v___x_1393_ = l_Lean_ModuleUsage_Dec_bytes(v_a_1391_, v_a_1392_);
if (lean_obj_tag(v___x_1393_) == 0)
{
lean_dec_ref(v_what_1390_);
lean_dec(v_n_1389_);
return v___x_1393_;
}
else
{
lean_object* v_a_1394_; lean_object* v_fst_1395_; lean_object* v___x_1396_; uint8_t v___x_1397_; 
v_a_1394_ = lean_ctor_get(v___x_1393_, 0);
v_fst_1395_ = lean_ctor_get(v_a_1394_, 0);
v___x_1396_ = lean_byte_array_size(v_fst_1395_);
v___x_1397_ = lean_nat_dec_eq(v___x_1396_, v_n_1389_);
if (v___x_1397_ == 0)
{
lean_object* v___x_1399_; uint8_t v_isShared_1400_; uint8_t v_isSharedCheck_1412_; 
v_isSharedCheck_1412_ = !lean_is_exclusive(v___x_1393_);
if (v_isSharedCheck_1412_ == 0)
{
lean_object* v_unused_1413_; 
v_unused_1413_ = lean_ctor_get(v___x_1393_, 0);
lean_dec(v_unused_1413_);
v___x_1399_ = v___x_1393_;
v_isShared_1400_ = v_isSharedCheck_1412_;
goto v_resetjp_1398_;
}
else
{
lean_dec(v___x_1393_);
v___x_1399_ = lean_box(0);
v_isShared_1400_ = v_isSharedCheck_1412_;
goto v_resetjp_1398_;
}
v_resetjp_1398_:
{
lean_object* v___x_1401_; lean_object* v___x_1402_; lean_object* v___x_1403_; lean_object* v___x_1404_; lean_object* v___x_1405_; lean_object* v___x_1406_; lean_object* v___x_1407_; lean_object* v___x_1408_; lean_object* v___x_1410_; 
v___x_1401_ = ((lean_object*)(l_Lean_ModuleUsage_Dec_bytesOf___closed__0));
v___x_1402_ = lean_string_append(v_what_1390_, v___x_1401_);
v___x_1403_ = l_Nat_reprFast(v___x_1396_);
v___x_1404_ = lean_string_append(v___x_1402_, v___x_1403_);
lean_dec_ref(v___x_1403_);
v___x_1405_ = ((lean_object*)(l_Lean_ModuleUsage_Dec_bytesOf___closed__1));
v___x_1406_ = lean_string_append(v___x_1404_, v___x_1405_);
v___x_1407_ = l_Nat_reprFast(v_n_1389_);
v___x_1408_ = lean_string_append(v___x_1406_, v___x_1407_);
lean_dec_ref(v___x_1407_);
if (v_isShared_1400_ == 0)
{
lean_ctor_set_tag(v___x_1399_, 0);
lean_ctor_set(v___x_1399_, 0, v___x_1408_);
v___x_1410_ = v___x_1399_;
goto v_reusejp_1409_;
}
else
{
lean_object* v_reuseFailAlloc_1411_; 
v_reuseFailAlloc_1411_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1411_, 0, v___x_1408_);
v___x_1410_ = v_reuseFailAlloc_1411_;
goto v_reusejp_1409_;
}
v_reusejp_1409_:
{
return v___x_1410_;
}
}
}
else
{
lean_dec_ref(v_what_1390_);
lean_dec(v_n_1389_);
return v___x_1393_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_bytesOf___boxed(lean_object* v_n_1414_, lean_object* v_what_1415_, lean_object* v_a_1416_, lean_object* v_a_1417_){
_start:
{
lean_object* v_res_1418_; 
v_res_1418_ = l_Lean_ModuleUsage_Dec_bytesOf(v_n_1414_, v_what_1415_, v_a_1416_, v_a_1417_);
lean_dec_ref(v_a_1416_);
return v_res_1418_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_str(lean_object* v_a_1424_, lean_object* v_a_1425_){
_start:
{
lean_object* v___x_1426_; 
v___x_1426_ = l_Lean_ModuleUsage_Dec_u64(v_a_1424_, v_a_1425_);
if (lean_obj_tag(v___x_1426_) == 0)
{
lean_object* v_a_1427_; lean_object* v___x_1429_; uint8_t v_isShared_1430_; uint8_t v_isSharedCheck_1434_; 
v_a_1427_ = lean_ctor_get(v___x_1426_, 0);
v_isSharedCheck_1434_ = !lean_is_exclusive(v___x_1426_);
if (v_isSharedCheck_1434_ == 0)
{
v___x_1429_ = v___x_1426_;
v_isShared_1430_ = v_isSharedCheck_1434_;
goto v_resetjp_1428_;
}
else
{
lean_inc(v_a_1427_);
lean_dec(v___x_1426_);
v___x_1429_ = lean_box(0);
v_isShared_1430_ = v_isSharedCheck_1434_;
goto v_resetjp_1428_;
}
v_resetjp_1428_:
{
lean_object* v___x_1432_; 
if (v_isShared_1430_ == 0)
{
v___x_1432_ = v___x_1429_;
goto v_reusejp_1431_;
}
else
{
lean_object* v_reuseFailAlloc_1433_; 
v_reuseFailAlloc_1433_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1433_, 0, v_a_1427_);
v___x_1432_ = v_reuseFailAlloc_1433_;
goto v_reusejp_1431_;
}
v_reusejp_1431_:
{
return v___x_1432_;
}
}
}
else
{
lean_object* v_a_1435_; lean_object* v___x_1437_; uint8_t v_isShared_1438_; uint8_t v_isSharedCheck_1461_; 
v_a_1435_ = lean_ctor_get(v___x_1426_, 0);
v_isSharedCheck_1461_ = !lean_is_exclusive(v___x_1426_);
if (v_isSharedCheck_1461_ == 0)
{
v___x_1437_ = v___x_1426_;
v_isShared_1438_ = v_isSharedCheck_1461_;
goto v_resetjp_1436_;
}
else
{
lean_inc(v_a_1435_);
lean_dec(v___x_1426_);
v___x_1437_ = lean_box(0);
v_isShared_1438_ = v_isSharedCheck_1461_;
goto v_resetjp_1436_;
}
v_resetjp_1436_:
{
lean_object* v_fst_1439_; lean_object* v_snd_1440_; lean_object* v___x_1442_; uint8_t v_isShared_1443_; uint8_t v_isSharedCheck_1460_; 
v_fst_1439_ = lean_ctor_get(v_a_1435_, 0);
v_snd_1440_ = lean_ctor_get(v_a_1435_, 1);
v_isSharedCheck_1460_ = !lean_is_exclusive(v_a_1435_);
if (v_isSharedCheck_1460_ == 0)
{
v___x_1442_ = v_a_1435_;
v_isShared_1443_ = v_isSharedCheck_1460_;
goto v_resetjp_1441_;
}
else
{
lean_inc(v_snd_1440_);
lean_inc(v_fst_1439_);
lean_dec(v_a_1435_);
v___x_1442_ = lean_box(0);
v_isShared_1443_ = v_isSharedCheck_1460_;
goto v_resetjp_1441_;
}
v_resetjp_1441_:
{
uint64_t v___x_1444_; lean_object* v___x_1445_; lean_object* v___x_1446_; lean_object* v___x_1447_; uint8_t v___x_1448_; 
v___x_1444_ = lean_unbox_uint64(v_fst_1439_);
lean_dec(v_fst_1439_);
v___x_1445_ = lean_uint64_to_nat(v___x_1444_);
v___x_1446_ = lean_nat_add(v_snd_1440_, v___x_1445_);
lean_dec(v___x_1445_);
v___x_1447_ = lean_byte_array_size(v_a_1424_);
v___x_1448_ = lean_nat_dec_le(v___x_1446_, v___x_1447_);
if (v___x_1448_ == 0)
{
lean_object* v___x_1449_; 
lean_dec(v___x_1446_);
lean_del_object(v___x_1442_);
lean_dec(v_snd_1440_);
lean_del_object(v___x_1437_);
v___x_1449_ = ((lean_object*)(l_Lean_ModuleUsage_Dec_str___closed__0));
return v___x_1449_;
}
else
{
lean_object* v___x_1450_; uint8_t v___x_1451_; 
v___x_1450_ = l_ByteArray_extract(v_a_1424_, v_snd_1440_, v___x_1446_);
v___x_1451_ = lean_string_validate_utf8(v___x_1450_);
if (v___x_1451_ == 0)
{
lean_object* v___x_1452_; 
lean_dec_ref(v___x_1450_);
lean_dec(v___x_1446_);
lean_del_object(v___x_1442_);
lean_del_object(v___x_1437_);
v___x_1452_ = ((lean_object*)(l_Lean_ModuleUsage_Dec_str___closed__2));
return v___x_1452_;
}
else
{
lean_object* v___x_1453_; lean_object* v___x_1455_; 
v___x_1453_ = lean_string_from_utf8_unchecked(v___x_1450_);
if (v_isShared_1443_ == 0)
{
lean_ctor_set(v___x_1442_, 1, v___x_1446_);
lean_ctor_set(v___x_1442_, 0, v___x_1453_);
v___x_1455_ = v___x_1442_;
goto v_reusejp_1454_;
}
else
{
lean_object* v_reuseFailAlloc_1459_; 
v_reuseFailAlloc_1459_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1459_, 0, v___x_1453_);
lean_ctor_set(v_reuseFailAlloc_1459_, 1, v___x_1446_);
v___x_1455_ = v_reuseFailAlloc_1459_;
goto v_reusejp_1454_;
}
v_reusejp_1454_:
{
lean_object* v___x_1457_; 
if (v_isShared_1438_ == 0)
{
lean_ctor_set(v___x_1437_, 0, v___x_1455_);
v___x_1457_ = v___x_1437_;
goto v_reusejp_1456_;
}
else
{
lean_object* v_reuseFailAlloc_1458_; 
v_reuseFailAlloc_1458_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1458_, 0, v___x_1455_);
v___x_1457_ = v_reuseFailAlloc_1458_;
goto v_reusejp_1456_;
}
v_reusejp_1456_:
{
return v___x_1457_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_str___boxed(lean_object* v_a_1462_, lean_object* v_a_1463_){
_start:
{
lean_object* v_res_1464_; 
v_res_1464_ = l_Lean_ModuleUsage_Dec_str(v_a_1462_, v_a_1463_);
lean_dec(v_a_1463_);
lean_dec_ref(v_a_1462_);
return v_res_1464_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_nat(lean_object* v_a_1466_, lean_object* v_a_1467_){
_start:
{
lean_object* v___x_1468_; 
v___x_1468_ = l_Lean_ModuleUsage_Dec_str(v_a_1466_, v_a_1467_);
if (lean_obj_tag(v___x_1468_) == 0)
{
lean_object* v_a_1469_; lean_object* v___x_1471_; uint8_t v_isShared_1472_; uint8_t v_isSharedCheck_1476_; 
v_a_1469_ = lean_ctor_get(v___x_1468_, 0);
v_isSharedCheck_1476_ = !lean_is_exclusive(v___x_1468_);
if (v_isSharedCheck_1476_ == 0)
{
v___x_1471_ = v___x_1468_;
v_isShared_1472_ = v_isSharedCheck_1476_;
goto v_resetjp_1470_;
}
else
{
lean_inc(v_a_1469_);
lean_dec(v___x_1468_);
v___x_1471_ = lean_box(0);
v_isShared_1472_ = v_isSharedCheck_1476_;
goto v_resetjp_1470_;
}
v_resetjp_1470_:
{
lean_object* v___x_1474_; 
if (v_isShared_1472_ == 0)
{
v___x_1474_ = v___x_1471_;
goto v_reusejp_1473_;
}
else
{
lean_object* v_reuseFailAlloc_1475_; 
v_reuseFailAlloc_1475_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1475_, 0, v_a_1469_);
v___x_1474_ = v_reuseFailAlloc_1475_;
goto v_reusejp_1473_;
}
v_reusejp_1473_:
{
return v___x_1474_;
}
}
}
else
{
lean_object* v_a_1477_; lean_object* v___x_1479_; uint8_t v_isShared_1480_; uint8_t v_isSharedCheck_1510_; 
v_a_1477_ = lean_ctor_get(v___x_1468_, 0);
v_isSharedCheck_1510_ = !lean_is_exclusive(v___x_1468_);
if (v_isSharedCheck_1510_ == 0)
{
v___x_1479_ = v___x_1468_;
v_isShared_1480_ = v_isSharedCheck_1510_;
goto v_resetjp_1478_;
}
else
{
lean_inc(v_a_1477_);
lean_dec(v___x_1468_);
v___x_1479_ = lean_box(0);
v_isShared_1480_ = v_isSharedCheck_1510_;
goto v_resetjp_1478_;
}
v_resetjp_1478_:
{
lean_object* v_fst_1481_; lean_object* v_snd_1482_; lean_object* v___x_1484_; uint8_t v_isShared_1485_; uint8_t v_isSharedCheck_1509_; 
v_fst_1481_ = lean_ctor_get(v_a_1477_, 0);
v_snd_1482_ = lean_ctor_get(v_a_1477_, 1);
v_isSharedCheck_1509_ = !lean_is_exclusive(v_a_1477_);
if (v_isSharedCheck_1509_ == 0)
{
v___x_1484_ = v_a_1477_;
v_isShared_1485_ = v_isSharedCheck_1509_;
goto v_resetjp_1483_;
}
else
{
lean_inc(v_snd_1482_);
lean_inc(v_fst_1481_);
lean_dec(v_a_1477_);
v___x_1484_ = lean_box(0);
v_isShared_1485_ = v_isSharedCheck_1509_;
goto v_resetjp_1483_;
}
v_resetjp_1483_:
{
lean_object* v___x_1486_; lean_object* v___x_1487_; lean_object* v___x_1488_; lean_object* v___x_1489_; 
v___x_1486_ = lean_unsigned_to_nat(0u);
v___x_1487_ = lean_string_utf8_byte_size(v_fst_1481_);
lean_inc(v_fst_1481_);
v___x_1488_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1488_, 0, v_fst_1481_);
lean_ctor_set(v___x_1488_, 1, v___x_1486_);
lean_ctor_set(v___x_1488_, 2, v___x_1487_);
v___x_1489_ = l_String_Slice_toNat_x3f(v___x_1488_);
lean_dec_ref_known(v___x_1488_, 3);
if (lean_obj_tag(v___x_1489_) == 0)
{
lean_object* v___x_1490_; lean_object* v___x_1491_; lean_object* v___x_1493_; 
lean_del_object(v___x_1484_);
lean_dec(v_snd_1482_);
v___x_1490_ = ((lean_object*)(l_Lean_ModuleUsage_Dec_nat___closed__0));
v___x_1491_ = lean_string_append(v___x_1490_, v_fst_1481_);
lean_dec(v_fst_1481_);
if (v_isShared_1480_ == 0)
{
lean_ctor_set_tag(v___x_1479_, 0);
lean_ctor_set(v___x_1479_, 0, v___x_1491_);
v___x_1493_ = v___x_1479_;
goto v_reusejp_1492_;
}
else
{
lean_object* v_reuseFailAlloc_1494_; 
v_reuseFailAlloc_1494_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1494_, 0, v___x_1491_);
v___x_1493_ = v_reuseFailAlloc_1494_;
goto v_reusejp_1492_;
}
v_reusejp_1492_:
{
return v___x_1493_;
}
}
else
{
lean_object* v_val_1495_; lean_object* v___x_1496_; uint8_t v___x_1497_; 
v_val_1495_ = lean_ctor_get(v___x_1489_, 0);
lean_inc_n(v_val_1495_, 2);
lean_dec_ref_known(v___x_1489_, 1);
v___x_1496_ = l_Nat_reprFast(v_val_1495_);
v___x_1497_ = lean_string_dec_eq(v___x_1496_, v_fst_1481_);
lean_dec_ref(v___x_1496_);
if (v___x_1497_ == 0)
{
lean_object* v___x_1498_; lean_object* v___x_1499_; lean_object* v___x_1501_; 
lean_dec(v_val_1495_);
lean_del_object(v___x_1484_);
lean_dec(v_snd_1482_);
v___x_1498_ = ((lean_object*)(l_Lean_ModuleUsage_Dec_nat___closed__0));
v___x_1499_ = lean_string_append(v___x_1498_, v_fst_1481_);
lean_dec(v_fst_1481_);
if (v_isShared_1480_ == 0)
{
lean_ctor_set_tag(v___x_1479_, 0);
lean_ctor_set(v___x_1479_, 0, v___x_1499_);
v___x_1501_ = v___x_1479_;
goto v_reusejp_1500_;
}
else
{
lean_object* v_reuseFailAlloc_1502_; 
v_reuseFailAlloc_1502_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1502_, 0, v___x_1499_);
v___x_1501_ = v_reuseFailAlloc_1502_;
goto v_reusejp_1500_;
}
v_reusejp_1500_:
{
return v___x_1501_;
}
}
else
{
lean_object* v___x_1504_; 
lean_dec(v_fst_1481_);
if (v_isShared_1485_ == 0)
{
lean_ctor_set(v___x_1484_, 0, v_val_1495_);
v___x_1504_ = v___x_1484_;
goto v_reusejp_1503_;
}
else
{
lean_object* v_reuseFailAlloc_1508_; 
v_reuseFailAlloc_1508_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1508_, 0, v_val_1495_);
lean_ctor_set(v_reuseFailAlloc_1508_, 1, v_snd_1482_);
v___x_1504_ = v_reuseFailAlloc_1508_;
goto v_reusejp_1503_;
}
v_reusejp_1503_:
{
lean_object* v___x_1506_; 
if (v_isShared_1480_ == 0)
{
lean_ctor_set(v___x_1479_, 0, v___x_1504_);
v___x_1506_ = v___x_1479_;
goto v_reusejp_1505_;
}
else
{
lean_object* v_reuseFailAlloc_1507_; 
v_reuseFailAlloc_1507_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1507_, 0, v___x_1504_);
v___x_1506_ = v_reuseFailAlloc_1507_;
goto v_reusejp_1505_;
}
v_reusejp_1505_:
{
return v___x_1506_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_nat___boxed(lean_object* v_a_1511_, lean_object* v_a_1512_){
_start:
{
lean_object* v_res_1513_; 
v_res_1513_ = l_Lean_ModuleUsage_Dec_nat(v_a_1511_, v_a_1512_);
lean_dec(v_a_1512_);
lean_dec_ref(v_a_1511_);
return v_res_1513_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_name_spec__0___redArg(lean_object* v_range_1515_, lean_object* v_b_1516_, lean_object* v_i_1517_, lean_object* v___y_1518_, lean_object* v___y_1519_){
_start:
{
lean_object* v_stop_1520_; lean_object* v_step_1521_; lean_object* v_a_1523_; lean_object* v_snd_1524_; uint8_t v___x_1527_; 
v_stop_1520_ = lean_ctor_get(v_range_1515_, 1);
v_step_1521_ = lean_ctor_get(v_range_1515_, 2);
v___x_1527_ = lean_nat_dec_lt(v_i_1517_, v_stop_1520_);
if (v___x_1527_ == 0)
{
lean_object* v___x_1528_; lean_object* v___x_1529_; 
lean_dec(v_i_1517_);
v___x_1528_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1528_, 0, v_b_1516_);
lean_ctor_set(v___x_1528_, 1, v___y_1519_);
v___x_1529_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1529_, 0, v___x_1528_);
return v___x_1529_;
}
else
{
lean_object* v___x_1530_; 
v___x_1530_ = l_Lean_ModuleUsage_Dec_u8(v___y_1518_, v___y_1519_);
lean_dec(v___y_1519_);
if (lean_obj_tag(v___x_1530_) == 0)
{
lean_object* v_a_1531_; lean_object* v___x_1533_; uint8_t v_isShared_1534_; uint8_t v_isSharedCheck_1538_; 
lean_dec(v_i_1517_);
lean_dec(v_b_1516_);
v_a_1531_ = lean_ctor_get(v___x_1530_, 0);
v_isSharedCheck_1538_ = !lean_is_exclusive(v___x_1530_);
if (v_isSharedCheck_1538_ == 0)
{
v___x_1533_ = v___x_1530_;
v_isShared_1534_ = v_isSharedCheck_1538_;
goto v_resetjp_1532_;
}
else
{
lean_inc(v_a_1531_);
lean_dec(v___x_1530_);
v___x_1533_ = lean_box(0);
v_isShared_1534_ = v_isSharedCheck_1538_;
goto v_resetjp_1532_;
}
v_resetjp_1532_:
{
lean_object* v___x_1536_; 
if (v_isShared_1534_ == 0)
{
v___x_1536_ = v___x_1533_;
goto v_reusejp_1535_;
}
else
{
lean_object* v_reuseFailAlloc_1537_; 
v_reuseFailAlloc_1537_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1537_, 0, v_a_1531_);
v___x_1536_ = v_reuseFailAlloc_1537_;
goto v_reusejp_1535_;
}
v_reusejp_1535_:
{
return v___x_1536_;
}
}
}
else
{
lean_object* v_a_1539_; lean_object* v___x_1541_; uint8_t v_isShared_1542_; uint8_t v_isSharedCheck_1585_; 
v_a_1539_ = lean_ctor_get(v___x_1530_, 0);
v_isSharedCheck_1585_ = !lean_is_exclusive(v___x_1530_);
if (v_isSharedCheck_1585_ == 0)
{
v___x_1541_ = v___x_1530_;
v_isShared_1542_ = v_isSharedCheck_1585_;
goto v_resetjp_1540_;
}
else
{
lean_inc(v_a_1539_);
lean_dec(v___x_1530_);
v___x_1541_ = lean_box(0);
v_isShared_1542_ = v_isSharedCheck_1585_;
goto v_resetjp_1540_;
}
v_resetjp_1540_:
{
lean_object* v_fst_1543_; lean_object* v_snd_1544_; uint8_t v___x_1545_; uint8_t v___x_1546_; uint8_t v___x_1547_; 
v_fst_1543_ = lean_ctor_get(v_a_1539_, 0);
lean_inc(v_fst_1543_);
v_snd_1544_ = lean_ctor_get(v_a_1539_, 1);
lean_inc(v_snd_1544_);
lean_dec(v_a_1539_);
v___x_1545_ = 1;
v___x_1546_ = lean_unbox(v_fst_1543_);
v___x_1547_ = lean_uint8_dec_eq(v___x_1546_, v___x_1545_);
if (v___x_1547_ == 0)
{
uint8_t v___x_1548_; uint8_t v___x_1549_; uint8_t v___x_1550_; 
v___x_1548_ = 2;
v___x_1549_ = lean_unbox(v_fst_1543_);
v___x_1550_ = lean_uint8_dec_eq(v___x_1549_, v___x_1548_);
if (v___x_1550_ == 0)
{
lean_object* v___x_1551_; uint8_t v___x_1552_; lean_object* v___x_1553_; lean_object* v___x_1554_; lean_object* v___x_1555_; lean_object* v___x_1557_; 
lean_dec(v_snd_1544_);
lean_dec(v_i_1517_);
lean_dec(v_b_1516_);
v___x_1551_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_name_spec__0___redArg___closed__0));
v___x_1552_ = lean_unbox(v_fst_1543_);
lean_dec(v_fst_1543_);
v___x_1553_ = lean_uint8_to_nat(v___x_1552_);
v___x_1554_ = l_Nat_reprFast(v___x_1553_);
v___x_1555_ = lean_string_append(v___x_1551_, v___x_1554_);
lean_dec_ref(v___x_1554_);
if (v_isShared_1542_ == 0)
{
lean_ctor_set_tag(v___x_1541_, 0);
lean_ctor_set(v___x_1541_, 0, v___x_1555_);
v___x_1557_ = v___x_1541_;
goto v_reusejp_1556_;
}
else
{
lean_object* v_reuseFailAlloc_1558_; 
v_reuseFailAlloc_1558_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1558_, 0, v___x_1555_);
v___x_1557_ = v_reuseFailAlloc_1558_;
goto v_reusejp_1556_;
}
v_reusejp_1556_:
{
return v___x_1557_;
}
}
else
{
lean_object* v___x_1559_; 
lean_dec(v_fst_1543_);
lean_del_object(v___x_1541_);
v___x_1559_ = l_Lean_ModuleUsage_Dec_nat(v___y_1518_, v_snd_1544_);
lean_dec(v_snd_1544_);
if (lean_obj_tag(v___x_1559_) == 0)
{
lean_object* v_a_1560_; lean_object* v___x_1562_; uint8_t v_isShared_1563_; uint8_t v_isSharedCheck_1567_; 
lean_dec(v_i_1517_);
lean_dec(v_b_1516_);
v_a_1560_ = lean_ctor_get(v___x_1559_, 0);
v_isSharedCheck_1567_ = !lean_is_exclusive(v___x_1559_);
if (v_isSharedCheck_1567_ == 0)
{
v___x_1562_ = v___x_1559_;
v_isShared_1563_ = v_isSharedCheck_1567_;
goto v_resetjp_1561_;
}
else
{
lean_inc(v_a_1560_);
lean_dec(v___x_1559_);
v___x_1562_ = lean_box(0);
v_isShared_1563_ = v_isSharedCheck_1567_;
goto v_resetjp_1561_;
}
v_resetjp_1561_:
{
lean_object* v___x_1565_; 
if (v_isShared_1563_ == 0)
{
v___x_1565_ = v___x_1562_;
goto v_reusejp_1564_;
}
else
{
lean_object* v_reuseFailAlloc_1566_; 
v_reuseFailAlloc_1566_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1566_, 0, v_a_1560_);
v___x_1565_ = v_reuseFailAlloc_1566_;
goto v_reusejp_1564_;
}
v_reusejp_1564_:
{
return v___x_1565_;
}
}
}
else
{
lean_object* v_a_1568_; lean_object* v_fst_1569_; lean_object* v_snd_1570_; lean_object* v___x_1571_; 
v_a_1568_ = lean_ctor_get(v___x_1559_, 0);
lean_inc(v_a_1568_);
lean_dec_ref_known(v___x_1559_, 1);
v_fst_1569_ = lean_ctor_get(v_a_1568_, 0);
lean_inc(v_fst_1569_);
v_snd_1570_ = lean_ctor_get(v_a_1568_, 1);
lean_inc(v_snd_1570_);
lean_dec(v_a_1568_);
v___x_1571_ = l_Lean_Name_num___override(v_b_1516_, v_fst_1569_);
v_a_1523_ = v___x_1571_;
v_snd_1524_ = v_snd_1570_;
goto v___jp_1522_;
}
}
}
else
{
lean_object* v___x_1572_; 
lean_dec(v_fst_1543_);
lean_del_object(v___x_1541_);
v___x_1572_ = l_Lean_ModuleUsage_Dec_str(v___y_1518_, v_snd_1544_);
lean_dec(v_snd_1544_);
if (lean_obj_tag(v___x_1572_) == 0)
{
lean_object* v_a_1573_; lean_object* v___x_1575_; uint8_t v_isShared_1576_; uint8_t v_isSharedCheck_1580_; 
lean_dec(v_i_1517_);
lean_dec(v_b_1516_);
v_a_1573_ = lean_ctor_get(v___x_1572_, 0);
v_isSharedCheck_1580_ = !lean_is_exclusive(v___x_1572_);
if (v_isSharedCheck_1580_ == 0)
{
v___x_1575_ = v___x_1572_;
v_isShared_1576_ = v_isSharedCheck_1580_;
goto v_resetjp_1574_;
}
else
{
lean_inc(v_a_1573_);
lean_dec(v___x_1572_);
v___x_1575_ = lean_box(0);
v_isShared_1576_ = v_isSharedCheck_1580_;
goto v_resetjp_1574_;
}
v_resetjp_1574_:
{
lean_object* v___x_1578_; 
if (v_isShared_1576_ == 0)
{
v___x_1578_ = v___x_1575_;
goto v_reusejp_1577_;
}
else
{
lean_object* v_reuseFailAlloc_1579_; 
v_reuseFailAlloc_1579_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1579_, 0, v_a_1573_);
v___x_1578_ = v_reuseFailAlloc_1579_;
goto v_reusejp_1577_;
}
v_reusejp_1577_:
{
return v___x_1578_;
}
}
}
else
{
lean_object* v_a_1581_; lean_object* v_fst_1582_; lean_object* v_snd_1583_; lean_object* v___x_1584_; 
v_a_1581_ = lean_ctor_get(v___x_1572_, 0);
lean_inc(v_a_1581_);
lean_dec_ref_known(v___x_1572_, 1);
v_fst_1582_ = lean_ctor_get(v_a_1581_, 0);
lean_inc(v_fst_1582_);
v_snd_1583_ = lean_ctor_get(v_a_1581_, 1);
lean_inc(v_snd_1583_);
lean_dec(v_a_1581_);
v___x_1584_ = l_Lean_Name_str___override(v_b_1516_, v_fst_1582_);
v_a_1523_ = v___x_1584_;
v_snd_1524_ = v_snd_1583_;
goto v___jp_1522_;
}
}
}
}
}
v___jp_1522_:
{
lean_object* v___x_1525_; 
v___x_1525_ = lean_nat_add(v_i_1517_, v_step_1521_);
lean_dec(v_i_1517_);
v_b_1516_ = v_a_1523_;
v_i_1517_ = v___x_1525_;
v___y_1519_ = v_snd_1524_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_name_spec__0___redArg___boxed(lean_object* v_range_1586_, lean_object* v_b_1587_, lean_object* v_i_1588_, lean_object* v___y_1589_, lean_object* v___y_1590_){
_start:
{
lean_object* v_res_1591_; 
v_res_1591_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_name_spec__0___redArg(v_range_1586_, v_b_1587_, v_i_1588_, v___y_1589_, v___y_1590_);
lean_dec_ref(v___y_1589_);
lean_dec_ref(v_range_1586_);
return v_res_1591_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_name(lean_object* v_a_1592_, lean_object* v_a_1593_){
_start:
{
lean_object* v___x_1594_; 
v___x_1594_ = l_Lean_ModuleUsage_Dec_nat(v_a_1592_, v_a_1593_);
if (lean_obj_tag(v___x_1594_) == 0)
{
lean_object* v_a_1595_; lean_object* v___x_1597_; uint8_t v_isShared_1598_; uint8_t v_isSharedCheck_1602_; 
v_a_1595_ = lean_ctor_get(v___x_1594_, 0);
v_isSharedCheck_1602_ = !lean_is_exclusive(v___x_1594_);
if (v_isSharedCheck_1602_ == 0)
{
v___x_1597_ = v___x_1594_;
v_isShared_1598_ = v_isSharedCheck_1602_;
goto v_resetjp_1596_;
}
else
{
lean_inc(v_a_1595_);
lean_dec(v___x_1594_);
v___x_1597_ = lean_box(0);
v_isShared_1598_ = v_isSharedCheck_1602_;
goto v_resetjp_1596_;
}
v_resetjp_1596_:
{
lean_object* v___x_1600_; 
if (v_isShared_1598_ == 0)
{
v___x_1600_ = v___x_1597_;
goto v_reusejp_1599_;
}
else
{
lean_object* v_reuseFailAlloc_1601_; 
v_reuseFailAlloc_1601_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1601_, 0, v_a_1595_);
v___x_1600_ = v_reuseFailAlloc_1601_;
goto v_reusejp_1599_;
}
v_reusejp_1599_:
{
return v___x_1600_;
}
}
}
else
{
lean_object* v_a_1603_; lean_object* v_fst_1604_; lean_object* v_snd_1605_; lean_object* v_n_1606_; lean_object* v___x_1607_; lean_object* v___x_1608_; lean_object* v___x_1609_; lean_object* v___x_1610_; 
v_a_1603_ = lean_ctor_get(v___x_1594_, 0);
lean_inc(v_a_1603_);
lean_dec_ref_known(v___x_1594_, 1);
v_fst_1604_ = lean_ctor_get(v_a_1603_, 0);
lean_inc(v_fst_1604_);
v_snd_1605_ = lean_ctor_get(v_a_1603_, 1);
lean_inc(v_snd_1605_);
lean_dec(v_a_1603_);
v_n_1606_ = lean_box(0);
v___x_1607_ = lean_unsigned_to_nat(0u);
v___x_1608_ = lean_unsigned_to_nat(1u);
v___x_1609_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1609_, 0, v___x_1607_);
lean_ctor_set(v___x_1609_, 1, v_fst_1604_);
lean_ctor_set(v___x_1609_, 2, v___x_1608_);
v___x_1610_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_name_spec__0___redArg(v___x_1609_, v_n_1606_, v___x_1607_, v_a_1592_, v_snd_1605_);
lean_dec_ref_known(v___x_1609_, 3);
return v___x_1610_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_name___boxed(lean_object* v_a_1611_, lean_object* v_a_1612_){
_start:
{
lean_object* v_res_1613_; 
v_res_1613_ = l_Lean_ModuleUsage_Dec_name(v_a_1611_, v_a_1612_);
lean_dec(v_a_1612_);
lean_dec_ref(v_a_1611_);
return v_res_1613_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_name_spec__0(lean_object* v_range_1614_, lean_object* v_b_1615_, lean_object* v_i_1616_, lean_object* v_hs_1617_, lean_object* v_hl_1618_, lean_object* v___y_1619_, lean_object* v___y_1620_){
_start:
{
lean_object* v___x_1621_; 
v___x_1621_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_name_spec__0___redArg(v_range_1614_, v_b_1615_, v_i_1616_, v___y_1619_, v___y_1620_);
return v___x_1621_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_name_spec__0___boxed(lean_object* v_range_1622_, lean_object* v_b_1623_, lean_object* v_i_1624_, lean_object* v_hs_1625_, lean_object* v_hl_1626_, lean_object* v___y_1627_, lean_object* v___y_1628_){
_start:
{
lean_object* v_res_1629_; 
v_res_1629_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_ModuleUsage_Dec_name_spec__0(v_range_1622_, v_b_1623_, v_i_1624_, v_hs_1625_, v_hl_1626_, v___y_1627_, v___y_1628_);
lean_dec_ref(v___y_1627_);
lean_dec_ref(v_range_1622_);
return v_res_1629_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_done(lean_object* v_a_1633_, lean_object* v_a_1634_){
_start:
{
lean_object* v___x_1635_; uint8_t v___x_1636_; 
v___x_1635_ = lean_byte_array_size(v_a_1633_);
v___x_1636_ = lean_nat_dec_eq(v_a_1634_, v___x_1635_);
if (v___x_1636_ == 0)
{
lean_object* v___x_1637_; 
lean_dec(v_a_1634_);
v___x_1637_ = ((lean_object*)(l_Lean_ModuleUsage_Dec_done___closed__1));
return v___x_1637_;
}
else
{
lean_object* v___x_1638_; lean_object* v___x_1639_; lean_object* v___x_1640_; 
v___x_1638_ = lean_box(0);
v___x_1639_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1639_, 0, v___x_1638_);
lean_ctor_set(v___x_1639_, 1, v_a_1634_);
v___x_1640_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1640_, 0, v___x_1639_);
return v___x_1640_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_done___boxed(lean_object* v_a_1641_, lean_object* v_a_1642_){
_start:
{
lean_object* v_res_1643_; 
v_res_1643_ = l_Lean_ModuleUsage_Dec_done(v_a_1641_, v_a_1642_);
lean_dec_ref(v_a_1641_);
return v_res_1643_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_run___redArg(lean_object* v_d_1644_, lean_object* v_bytes_1645_){
_start:
{
lean_object* v___x_1646_; lean_object* v___x_1647_; 
v___x_1646_ = lean_unsigned_to_nat(0u);
v___x_1647_ = lean_apply_2(v_d_1644_, v_bytes_1645_, v___x_1646_);
if (lean_obj_tag(v___x_1647_) == 0)
{
lean_object* v_a_1648_; lean_object* v___x_1650_; uint8_t v_isShared_1651_; uint8_t v_isSharedCheck_1655_; 
v_a_1648_ = lean_ctor_get(v___x_1647_, 0);
v_isSharedCheck_1655_ = !lean_is_exclusive(v___x_1647_);
if (v_isSharedCheck_1655_ == 0)
{
v___x_1650_ = v___x_1647_;
v_isShared_1651_ = v_isSharedCheck_1655_;
goto v_resetjp_1649_;
}
else
{
lean_inc(v_a_1648_);
lean_dec(v___x_1647_);
v___x_1650_ = lean_box(0);
v_isShared_1651_ = v_isSharedCheck_1655_;
goto v_resetjp_1649_;
}
v_resetjp_1649_:
{
lean_object* v___x_1653_; 
if (v_isShared_1651_ == 0)
{
v___x_1653_ = v___x_1650_;
goto v_reusejp_1652_;
}
else
{
lean_object* v_reuseFailAlloc_1654_; 
v_reuseFailAlloc_1654_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1654_, 0, v_a_1648_);
v___x_1653_ = v_reuseFailAlloc_1654_;
goto v_reusejp_1652_;
}
v_reusejp_1652_:
{
return v___x_1653_;
}
}
}
else
{
lean_object* v_a_1656_; lean_object* v___x_1658_; uint8_t v_isShared_1659_; uint8_t v_isSharedCheck_1664_; 
v_a_1656_ = lean_ctor_get(v___x_1647_, 0);
v_isSharedCheck_1664_ = !lean_is_exclusive(v___x_1647_);
if (v_isSharedCheck_1664_ == 0)
{
v___x_1658_ = v___x_1647_;
v_isShared_1659_ = v_isSharedCheck_1664_;
goto v_resetjp_1657_;
}
else
{
lean_inc(v_a_1656_);
lean_dec(v___x_1647_);
v___x_1658_ = lean_box(0);
v_isShared_1659_ = v_isSharedCheck_1664_;
goto v_resetjp_1657_;
}
v_resetjp_1657_:
{
lean_object* v_fst_1660_; lean_object* v___x_1662_; 
v_fst_1660_ = lean_ctor_get(v_a_1656_, 0);
lean_inc(v_fst_1660_);
lean_dec(v_a_1656_);
if (v_isShared_1659_ == 0)
{
lean_ctor_set(v___x_1658_, 0, v_fst_1660_);
v___x_1662_ = v___x_1658_;
goto v_reusejp_1661_;
}
else
{
lean_object* v_reuseFailAlloc_1663_; 
v_reuseFailAlloc_1663_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1663_, 0, v_fst_1660_);
v___x_1662_ = v_reuseFailAlloc_1663_;
goto v_reusejp_1661_;
}
v_reusejp_1661_:
{
return v___x_1662_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_Dec_run(lean_object* v_00_u03b1_1665_, lean_object* v_d_1666_, lean_object* v_bytes_1667_){
_start:
{
lean_object* v___x_1668_; 
v___x_1668_ = l_Lean_ModuleUsage_Dec_run___redArg(v_d_1666_, v_bytes_1667_);
return v___x_1668_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_kernelReadDigest___closed__0(void){
_start:
{
lean_object* v___x_1669_; lean_object* v___x_1670_; 
v___x_1669_ = lean_unsigned_to_nat(256u);
v___x_1670_ = lean_mk_empty_byte_array(v___x_1669_);
return v___x_1670_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_kernelReadDigest(lean_object* v_semantic_1671_, lean_object* v_theorem_x3f_1672_){
_start:
{
if (lean_obj_tag(v_theorem_x3f_1672_) == 0)
{
lean_inc_ref(v_semantic_1671_);
return v_semantic_1671_;
}
else
{
lean_object* v_val_1673_; lean_object* v___x_1674_; uint8_t v___x_1675_; 
v_val_1673_ = lean_ctor_get(v_theorem_x3f_1672_, 0);
v___x_1674_ = ((lean_object*)(l_Lean_ModuleUsage_unvouchedDigest));
v___x_1675_ = l_Lean_ModuleUsage_instBEqDigest_beq(v_val_1673_, v___x_1674_);
if (v___x_1675_ == 0)
{
lean_object* v___x_1676_; lean_object* v___x_1677_; lean_object* v___x_1678_; lean_object* v___x_1679_; 
v___x_1676_ = lean_obj_once(&l_Lean_ModuleUsage_kernelReadDigest___closed__0, &l_Lean_ModuleUsage_kernelReadDigest___closed__0_once, _init_l_Lean_ModuleUsage_kernelReadDigest___closed__0);
v___x_1677_ = l_Lean_ModuleUsage_Enc_digest(v___x_1676_, v_semantic_1671_);
v___x_1678_ = l_Lean_ModuleUsage_Enc_digest(v___x_1677_, v_val_1673_);
v___x_1679_ = lean_usage_digest_bytes(v___x_1678_);
lean_dec_ref(v___x_1678_);
return v___x_1679_;
}
else
{
return v___x_1674_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_kernelReadDigest___boxed(lean_object* v_semantic_1680_, lean_object* v_theorem_x3f_1681_){
_start:
{
lean_object* v_res_1682_; 
v_res_1682_ = l_Lean_ModuleUsage_kernelReadDigest(v_semantic_1680_, v_theorem_x3f_1681_);
lean_dec(v_theorem_x3f_1681_);
lean_dec_ref(v_semantic_1680_);
return v_res_1682_;
}
}
static lean_object* _init_l_Lean_ModuleUsage_exactReadDigest___closed__1(void){
_start:
{
lean_object* v___x_1684_; lean_object* v___x_1685_; lean_object* v___x_1686_; 
v___x_1684_ = ((lean_object*)(l_Lean_ModuleUsage_exactReadDigest___closed__0));
v___x_1685_ = lean_obj_once(&l_Lean_ModuleUsage_kernelReadDigest___closed__0, &l_Lean_ModuleUsage_kernelReadDigest___closed__0_once, _init_l_Lean_ModuleUsage_kernelReadDigest___closed__0);
v___x_1686_ = l_Lean_ModuleUsage_Enc_str(v___x_1685_, v___x_1684_);
return v___x_1686_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_exactReadDigest(lean_object* v_exact_1687_){
_start:
{
lean_object* v___x_1688_; uint8_t v___x_1689_; 
v___x_1688_ = ((lean_object*)(l_Lean_ModuleUsage_unvouchedDigest));
v___x_1689_ = l_Lean_ModuleUsage_instBEqDigest_beq(v_exact_1687_, v___x_1688_);
if (v___x_1689_ == 0)
{
lean_object* v___x_1690_; lean_object* v___x_1691_; lean_object* v___x_1692_; 
v___x_1690_ = lean_obj_once(&l_Lean_ModuleUsage_exactReadDigest___closed__1, &l_Lean_ModuleUsage_exactReadDigest___closed__1_once, _init_l_Lean_ModuleUsage_exactReadDigest___closed__1);
v___x_1691_ = l_Lean_ModuleUsage_Enc_digest(v___x_1690_, v_exact_1687_);
v___x_1692_ = lean_usage_digest_bytes(v___x_1691_);
lean_dec_ref(v___x_1691_);
return v___x_1692_;
}
else
{
return v___x_1688_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_exactReadDigest___boxed(lean_object* v_exact_1693_){
_start:
{
lean_object* v_res_1694_; 
v_res_1694_ = l_Lean_ModuleUsage_exactReadDigest(v_exact_1693_);
lean_dec_ref(v_exact_1693_);
return v_res_1694_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_kernelModuleReadDigest_spec__1(lean_object* v_as_1695_, size_t v_i_1696_, size_t v_stop_1697_){
_start:
{
uint8_t v___x_1698_; 
v___x_1698_ = lean_usize_dec_eq(v_i_1696_, v_stop_1697_);
if (v___x_1698_ == 0)
{
lean_object* v___x_1699_; lean_object* v_snd_1700_; lean_object* v___x_1701_; uint8_t v___x_1702_; 
v___x_1699_ = lean_array_uget_borrowed(v_as_1695_, v_i_1696_);
v_snd_1700_ = lean_ctor_get(v___x_1699_, 1);
v___x_1701_ = ((lean_object*)(l_Lean_ModuleUsage_unvouchedDigest));
v___x_1702_ = l_Lean_ModuleUsage_instBEqDigest_beq(v_snd_1700_, v___x_1701_);
if (v___x_1702_ == 0)
{
size_t v___x_1703_; size_t v___x_1704_; 
v___x_1703_ = ((size_t)1ULL);
v___x_1704_ = lean_usize_add(v_i_1696_, v___x_1703_);
v_i_1696_ = v___x_1704_;
goto _start;
}
else
{
return v___x_1702_;
}
}
else
{
uint8_t v___x_1706_; 
v___x_1706_ = 0;
return v___x_1706_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_kernelModuleReadDigest_spec__1___boxed(lean_object* v_as_1707_, lean_object* v_i_1708_, lean_object* v_stop_1709_){
_start:
{
size_t v_i_boxed_1710_; size_t v_stop_boxed_1711_; uint8_t v_res_1712_; lean_object* v_r_1713_; 
v_i_boxed_1710_ = lean_unbox_usize(v_i_1708_);
lean_dec(v_i_1708_);
v_stop_boxed_1711_ = lean_unbox_usize(v_stop_1709_);
lean_dec(v_stop_1709_);
v_res_1712_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_kernelModuleReadDigest_spec__1(v_as_1707_, v_i_boxed_1710_, v_stop_boxed_1711_);
lean_dec_ref(v_as_1707_);
v_r_1713_ = lean_box(v_res_1712_);
return v_r_1713_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_kernelModuleReadDigest_spec__0(lean_object* v_as_1714_, size_t v_i_1715_, size_t v_stop_1716_, lean_object* v_b_1717_){
_start:
{
uint8_t v___x_1718_; 
v___x_1718_ = lean_usize_dec_eq(v_i_1715_, v_stop_1716_);
if (v___x_1718_ == 0)
{
lean_object* v___x_1719_; lean_object* v_fst_1720_; lean_object* v_snd_1721_; lean_object* v___x_1722_; lean_object* v___x_1723_; size_t v___x_1724_; size_t v___x_1725_; 
v___x_1719_ = lean_array_uget_borrowed(v_as_1714_, v_i_1715_);
v_fst_1720_ = lean_ctor_get(v___x_1719_, 0);
v_snd_1721_ = lean_ctor_get(v___x_1719_, 1);
lean_inc(v_fst_1720_);
v___x_1722_ = l_Lean_ModuleUsage_Enc_name(v_b_1717_, v_fst_1720_);
v___x_1723_ = l_Lean_ModuleUsage_Enc_digest(v___x_1722_, v_snd_1721_);
v___x_1724_ = ((size_t)1ULL);
v___x_1725_ = lean_usize_add(v_i_1715_, v___x_1724_);
v_i_1715_ = v___x_1725_;
v_b_1717_ = v___x_1723_;
goto _start;
}
else
{
return v_b_1717_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_kernelModuleReadDigest_spec__0___boxed(lean_object* v_as_1727_, lean_object* v_i_1728_, lean_object* v_stop_1729_, lean_object* v_b_1730_){
_start:
{
size_t v_i_boxed_1731_; size_t v_stop_boxed_1732_; lean_object* v_res_1733_; 
v_i_boxed_1731_ = lean_unbox_usize(v_i_1728_);
lean_dec(v_i_1728_);
v_stop_boxed_1732_ = lean_unbox_usize(v_stop_1729_);
lean_dec(v_stop_1729_);
v_res_1733_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_kernelModuleReadDigest_spec__0(v_as_1727_, v_i_boxed_1731_, v_stop_boxed_1732_, v_b_1730_);
lean_dec_ref(v_as_1727_);
return v_res_1733_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_kernelModuleReadDigest(lean_object* v_semantic_1734_, lean_object* v_theorems_1735_){
_start:
{
lean_object* v___x_1749_; lean_object* v___x_1750_; uint8_t v___x_1751_; 
v___x_1749_ = lean_unsigned_to_nat(0u);
v___x_1750_ = lean_array_get_size(v_theorems_1735_);
v___x_1751_ = lean_nat_dec_lt(v___x_1749_, v___x_1750_);
if (v___x_1751_ == 0)
{
goto v___jp_1736_;
}
else
{
if (v___x_1751_ == 0)
{
goto v___jp_1736_;
}
else
{
size_t v___x_1752_; size_t v___x_1753_; uint8_t v___x_1754_; 
v___x_1752_ = ((size_t)0ULL);
v___x_1753_ = lean_usize_of_nat(v___x_1750_);
v___x_1754_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_kernelModuleReadDigest_spec__1(v_theorems_1735_, v___x_1752_, v___x_1753_);
if (v___x_1754_ == 0)
{
goto v___jp_1736_;
}
else
{
lean_object* v___x_1755_; 
v___x_1755_ = ((lean_object*)(l_Lean_ModuleUsage_unvouchedDigest));
return v___x_1755_;
}
}
}
v___jp_1736_:
{
lean_object* v___x_1737_; lean_object* v___x_1738_; uint8_t v___x_1739_; 
v___x_1737_ = lean_array_get_size(v_theorems_1735_);
v___x_1738_ = lean_unsigned_to_nat(0u);
v___x_1739_ = lean_nat_dec_eq(v___x_1737_, v___x_1738_);
if (v___x_1739_ == 0)
{
lean_object* v___x_1740_; lean_object* v___x_1741_; lean_object* v___x_1742_; uint8_t v___x_1743_; 
v___x_1740_ = lean_obj_once(&l_Lean_ModuleUsage_kernelReadDigest___closed__0, &l_Lean_ModuleUsage_kernelReadDigest___closed__0_once, _init_l_Lean_ModuleUsage_kernelReadDigest___closed__0);
v___x_1741_ = l_Lean_ModuleUsage_Enc_digest(v___x_1740_, v_semantic_1734_);
v___x_1742_ = l_Lean_ModuleUsage_Enc_nat(v___x_1741_, v___x_1737_);
v___x_1743_ = lean_nat_dec_lt(v___x_1738_, v___x_1737_);
if (v___x_1743_ == 0)
{
lean_object* v___x_1744_; 
v___x_1744_ = lean_usage_digest_bytes(v___x_1742_);
lean_dec_ref(v___x_1742_);
return v___x_1744_;
}
else
{
size_t v___x_1745_; size_t v___x_1746_; lean_object* v___x_1747_; lean_object* v___x_1748_; 
v___x_1745_ = ((size_t)0ULL);
v___x_1746_ = lean_usize_of_nat(v___x_1737_);
v___x_1747_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_kernelModuleReadDigest_spec__0(v_theorems_1735_, v___x_1745_, v___x_1746_, v___x_1742_);
v___x_1748_ = lean_usage_digest_bytes(v___x_1747_);
lean_dec_ref(v___x_1747_);
return v___x_1748_;
}
}
else
{
lean_inc_ref(v_semantic_1734_);
return v_semantic_1734_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_kernelModuleReadDigest___boxed(lean_object* v_semantic_1756_, lean_object* v_theorems_1757_){
_start:
{
lean_object* v_res_1758_; 
v_res_1758_ = l_Lean_ModuleUsage_kernelModuleReadDigest(v_semantic_1756_, v_theorems_1757_);
lean_dec_ref(v_theorems_1757_);
lean_dec_ref(v_semantic_1756_);
return v_res_1758_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_readClosureDigest(lean_object* v_pairs_1759_){
_start:
{
lean_object* v___x_1771_; lean_object* v___x_1772_; uint8_t v___x_1773_; 
v___x_1771_ = lean_unsigned_to_nat(0u);
v___x_1772_ = lean_array_get_size(v_pairs_1759_);
v___x_1773_ = lean_nat_dec_lt(v___x_1771_, v___x_1772_);
if (v___x_1773_ == 0)
{
goto v___jp_1760_;
}
else
{
if (v___x_1773_ == 0)
{
goto v___jp_1760_;
}
else
{
size_t v___x_1774_; size_t v___x_1775_; uint8_t v___x_1776_; 
v___x_1774_ = ((size_t)0ULL);
v___x_1775_ = lean_usize_of_nat(v___x_1772_);
v___x_1776_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_ModuleUsage_kernelModuleReadDigest_spec__1(v_pairs_1759_, v___x_1774_, v___x_1775_);
if (v___x_1776_ == 0)
{
goto v___jp_1760_;
}
else
{
lean_object* v___x_1777_; 
v___x_1777_ = ((lean_object*)(l_Lean_ModuleUsage_unvouchedDigest));
return v___x_1777_;
}
}
}
v___jp_1760_:
{
lean_object* v___x_1761_; lean_object* v___x_1762_; lean_object* v___x_1763_; lean_object* v___x_1764_; uint8_t v___x_1765_; 
v___x_1761_ = lean_obj_once(&l_Lean_ModuleUsage_kernelReadDigest___closed__0, &l_Lean_ModuleUsage_kernelReadDigest___closed__0_once, _init_l_Lean_ModuleUsage_kernelReadDigest___closed__0);
v___x_1762_ = lean_array_get_size(v_pairs_1759_);
v___x_1763_ = l_Lean_ModuleUsage_Enc_nat(v___x_1761_, v___x_1762_);
v___x_1764_ = lean_unsigned_to_nat(0u);
v___x_1765_ = lean_nat_dec_lt(v___x_1764_, v___x_1762_);
if (v___x_1765_ == 0)
{
lean_object* v___x_1766_; 
v___x_1766_ = lean_usage_digest_bytes(v___x_1763_);
lean_dec_ref(v___x_1763_);
return v___x_1766_;
}
else
{
size_t v___x_1767_; size_t v___x_1768_; lean_object* v___x_1769_; lean_object* v___x_1770_; 
v___x_1767_ = ((size_t)0ULL);
v___x_1768_ = lean_usize_of_nat(v___x_1762_);
v___x_1769_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_kernelModuleReadDigest_spec__0(v_pairs_1759_, v___x_1767_, v___x_1768_, v___x_1763_);
v___x_1770_ = lean_usage_digest_bytes(v___x_1769_);
lean_dec_ref(v___x_1769_);
return v___x_1770_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_readClosureDigest___boxed(lean_object* v_pairs_1778_){
_start:
{
lean_object* v_res_1779_; 
v_res_1779_ = l_Lean_ModuleUsage_readClosureDigest(v_pairs_1778_);
lean_dec_ref(v_pairs_1778_);
return v_res_1779_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_BinderMode_ctorIdx___impl(uint8_t v_x_1780_){
_start:
{
lean_object* v___x_1781_; lean_object* v___x_1782_; 
v___x_1781_ = lean_box(v_x_1780_);
v___x_1782_ = lean_obj_tag_nat(v___x_1781_);
lean_dec(v___x_1781_);
return v___x_1782_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_BinderMode_ctorIdx___impl___boxed(lean_object* v_x_1783_){
_start:
{
uint8_t v_x_4__boxed_1784_; lean_object* v_res_1785_; 
v_x_4__boxed_1784_ = lean_unbox(v_x_1783_);
v_res_1785_ = l_Lean_ModuleUsage_BinderMode_ctorIdx___impl(v_x_4__boxed_1784_);
return v_res_1785_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_BinderMode_ctorElim___redArg(lean_object* v_k_1786_){
_start:
{
lean_inc(v_k_1786_);
return v_k_1786_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_BinderMode_ctorElim___redArg___boxed(lean_object* v_k_1787_){
_start:
{
lean_object* v_res_1788_; 
v_res_1788_ = l_Lean_ModuleUsage_BinderMode_ctorElim___redArg(v_k_1787_);
lean_dec(v_k_1787_);
return v_res_1788_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_BinderMode_ctorElim(lean_object* v_motive_1789_, lean_object* v_ctorIdx_1790_, uint8_t v_t_1791_, lean_object* v_h_1792_, lean_object* v_k_1793_){
_start:
{
lean_inc(v_k_1793_);
return v_k_1793_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_BinderMode_ctorElim___boxed(lean_object* v_motive_1794_, lean_object* v_ctorIdx_1795_, lean_object* v_t_1796_, lean_object* v_h_1797_, lean_object* v_k_1798_){
_start:
{
uint8_t v_t_boxed_1799_; lean_object* v_res_1800_; 
v_t_boxed_1799_ = lean_unbox(v_t_1796_);
v_res_1800_ = l_Lean_ModuleUsage_BinderMode_ctorElim(v_motive_1794_, v_ctorIdx_1795_, v_t_boxed_1799_, v_h_1797_, v_k_1798_);
lean_dec(v_k_1798_);
lean_dec(v_ctorIdx_1795_);
return v_res_1800_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_BinderMode_none_elim___redArg(lean_object* v_none_1801_){
_start:
{
lean_inc(v_none_1801_);
return v_none_1801_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_BinderMode_none_elim___redArg___boxed(lean_object* v_none_1802_){
_start:
{
lean_object* v_res_1803_; 
v_res_1803_ = l_Lean_ModuleUsage_BinderMode_none_elim___redArg(v_none_1802_);
lean_dec(v_none_1802_);
return v_res_1803_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_BinderMode_none_elim(lean_object* v_motive_1804_, uint8_t v_t_1805_, lean_object* v_h_1806_, lean_object* v_none_1807_){
_start:
{
lean_inc(v_none_1807_);
return v_none_1807_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_BinderMode_none_elim___boxed(lean_object* v_motive_1808_, lean_object* v_t_1809_, lean_object* v_h_1810_, lean_object* v_none_1811_){
_start:
{
uint8_t v_t_boxed_1812_; lean_object* v_res_1813_; 
v_t_boxed_1812_ = lean_unbox(v_t_1809_);
v_res_1813_ = l_Lean_ModuleUsage_BinderMode_none_elim(v_motive_1808_, v_t_boxed_1812_, v_h_1810_, v_none_1811_);
lean_dec(v_none_1811_);
return v_res_1813_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_BinderMode_infos_elim___redArg(lean_object* v_infos_1814_){
_start:
{
lean_inc(v_infos_1814_);
return v_infos_1814_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_BinderMode_infos_elim___redArg___boxed(lean_object* v_infos_1815_){
_start:
{
lean_object* v_res_1816_; 
v_res_1816_ = l_Lean_ModuleUsage_BinderMode_infos_elim___redArg(v_infos_1815_);
lean_dec(v_infos_1815_);
return v_res_1816_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_BinderMode_infos_elim(lean_object* v_motive_1817_, uint8_t v_t_1818_, lean_object* v_h_1819_, lean_object* v_infos_1820_){
_start:
{
lean_inc(v_infos_1820_);
return v_infos_1820_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_BinderMode_infos_elim___boxed(lean_object* v_motive_1821_, lean_object* v_t_1822_, lean_object* v_h_1823_, lean_object* v_infos_1824_){
_start:
{
uint8_t v_t_boxed_1825_; lean_object* v_res_1826_; 
v_t_boxed_1825_ = lean_unbox(v_t_1822_);
v_res_1826_ = l_Lean_ModuleUsage_BinderMode_infos_elim(v_motive_1821_, v_t_boxed_1825_, v_h_1823_, v_infos_1824_);
lean_dec(v_infos_1824_);
return v_res_1826_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_BinderMode_namesInfos_elim___redArg(lean_object* v_namesInfos_1827_){
_start:
{
lean_inc(v_namesInfos_1827_);
return v_namesInfos_1827_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_BinderMode_namesInfos_elim___redArg___boxed(lean_object* v_namesInfos_1828_){
_start:
{
lean_object* v_res_1829_; 
v_res_1829_ = l_Lean_ModuleUsage_BinderMode_namesInfos_elim___redArg(v_namesInfos_1828_);
lean_dec(v_namesInfos_1828_);
return v_res_1829_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_BinderMode_namesInfos_elim(lean_object* v_motive_1830_, uint8_t v_t_1831_, lean_object* v_h_1832_, lean_object* v_namesInfos_1833_){
_start:
{
lean_inc(v_namesInfos_1833_);
return v_namesInfos_1833_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_BinderMode_namesInfos_elim___boxed(lean_object* v_motive_1834_, lean_object* v_t_1835_, lean_object* v_h_1836_, lean_object* v_namesInfos_1837_){
_start:
{
uint8_t v_t_boxed_1838_; lean_object* v_res_1839_; 
v_t_boxed_1838_ = lean_unbox(v_t_1835_);
v_res_1839_ = l_Lean_ModuleUsage_BinderMode_namesInfos_elim(v_motive_1834_, v_t_boxed_1838_, v_h_1836_, v_namesInfos_1837_);
lean_dec(v_namesInfos_1837_);
return v_res_1839_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_MDataMode_ctorIdx___impl(uint8_t v_x_1840_){
_start:
{
lean_object* v___x_1841_; lean_object* v___x_1842_; 
v___x_1841_ = lean_box(v_x_1840_);
v___x_1842_ = lean_obj_tag_nat(v___x_1841_);
lean_dec(v___x_1841_);
return v___x_1842_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_MDataMode_ctorIdx___impl___boxed(lean_object* v_x_1843_){
_start:
{
uint8_t v_x_4__boxed_1844_; lean_object* v_res_1845_; 
v_x_4__boxed_1844_ = lean_unbox(v_x_1843_);
v_res_1845_ = l_Lean_ModuleUsage_MDataMode_ctorIdx___impl(v_x_4__boxed_1844_);
return v_res_1845_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_MDataMode_ctorElim___redArg(lean_object* v_k_1846_){
_start:
{
lean_inc(v_k_1846_);
return v_k_1846_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_MDataMode_ctorElim___redArg___boxed(lean_object* v_k_1847_){
_start:
{
lean_object* v_res_1848_; 
v_res_1848_ = l_Lean_ModuleUsage_MDataMode_ctorElim___redArg(v_k_1847_);
lean_dec(v_k_1847_);
return v_res_1848_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_MDataMode_ctorElim(lean_object* v_motive_1849_, lean_object* v_ctorIdx_1850_, uint8_t v_t_1851_, lean_object* v_h_1852_, lean_object* v_k_1853_){
_start:
{
lean_inc(v_k_1853_);
return v_k_1853_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_MDataMode_ctorElim___boxed(lean_object* v_motive_1854_, lean_object* v_ctorIdx_1855_, lean_object* v_t_1856_, lean_object* v_h_1857_, lean_object* v_k_1858_){
_start:
{
uint8_t v_t_boxed_1859_; lean_object* v_res_1860_; 
v_t_boxed_1859_ = lean_unbox(v_t_1856_);
v_res_1860_ = l_Lean_ModuleUsage_MDataMode_ctorElim(v_motive_1854_, v_ctorIdx_1855_, v_t_boxed_1859_, v_h_1857_, v_k_1858_);
lean_dec(v_k_1858_);
lean_dec(v_ctorIdx_1855_);
return v_res_1860_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_MDataMode_none_elim___redArg(lean_object* v_none_1861_){
_start:
{
lean_inc(v_none_1861_);
return v_none_1861_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_MDataMode_none_elim___redArg___boxed(lean_object* v_none_1862_){
_start:
{
lean_object* v_res_1863_; 
v_res_1863_ = l_Lean_ModuleUsage_MDataMode_none_elim___redArg(v_none_1862_);
lean_dec(v_none_1862_);
return v_res_1863_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_MDataMode_none_elim(lean_object* v_motive_1864_, uint8_t v_t_1865_, lean_object* v_h_1866_, lean_object* v_none_1867_){
_start:
{
lean_inc(v_none_1867_);
return v_none_1867_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_MDataMode_none_elim___boxed(lean_object* v_motive_1868_, lean_object* v_t_1869_, lean_object* v_h_1870_, lean_object* v_none_1871_){
_start:
{
uint8_t v_t_boxed_1872_; lean_object* v_res_1873_; 
v_t_boxed_1872_ = lean_unbox(v_t_1869_);
v_res_1873_ = l_Lean_ModuleUsage_MDataMode_none_elim(v_motive_1868_, v_t_boxed_1872_, v_h_1870_, v_none_1871_);
lean_dec(v_none_1871_);
return v_res_1873_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_MDataMode_compilerRead_elim___redArg(lean_object* v_compilerRead_1874_){
_start:
{
lean_inc(v_compilerRead_1874_);
return v_compilerRead_1874_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_MDataMode_compilerRead_elim___redArg___boxed(lean_object* v_compilerRead_1875_){
_start:
{
lean_object* v_res_1876_; 
v_res_1876_ = l_Lean_ModuleUsage_MDataMode_compilerRead_elim___redArg(v_compilerRead_1875_);
lean_dec(v_compilerRead_1875_);
return v_res_1876_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_MDataMode_compilerRead_elim(lean_object* v_motive_1877_, uint8_t v_t_1878_, lean_object* v_h_1879_, lean_object* v_compilerRead_1880_){
_start:
{
lean_inc(v_compilerRead_1880_);
return v_compilerRead_1880_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_MDataMode_compilerRead_elim___boxed(lean_object* v_motive_1881_, lean_object* v_t_1882_, lean_object* v_h_1883_, lean_object* v_compilerRead_1884_){
_start:
{
uint8_t v_t_boxed_1885_; lean_object* v_res_1886_; 
v_t_boxed_1885_ = lean_unbox(v_t_1882_);
v_res_1886_ = l_Lean_ModuleUsage_MDataMode_compilerRead_elim(v_motive_1881_, v_t_boxed_1885_, v_h_1883_, v_compilerRead_1884_);
lean_dec(v_compilerRead_1884_);
return v_res_1886_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_MDataMode_eqv_elim___redArg(lean_object* v_eqv_1887_){
_start:
{
lean_inc(v_eqv_1887_);
return v_eqv_1887_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_MDataMode_eqv_elim___redArg___boxed(lean_object* v_eqv_1888_){
_start:
{
lean_object* v_res_1889_; 
v_res_1889_ = l_Lean_ModuleUsage_MDataMode_eqv_elim___redArg(v_eqv_1888_);
lean_dec(v_eqv_1888_);
return v_res_1889_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_MDataMode_eqv_elim(lean_object* v_motive_1890_, uint8_t v_t_1891_, lean_object* v_h_1892_, lean_object* v_eqv_1893_){
_start:
{
lean_inc(v_eqv_1893_);
return v_eqv_1893_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_MDataMode_eqv_elim___boxed(lean_object* v_motive_1894_, lean_object* v_t_1895_, lean_object* v_h_1896_, lean_object* v_eqv_1897_){
_start:
{
uint8_t v_t_boxed_1898_; lean_object* v_res_1899_; 
v_t_boxed_1898_ = lean_unbox(v_t_1895_);
v_res_1899_ = l_Lean_ModuleUsage_MDataMode_eqv_elim(v_motive_1894_, v_t_boxed_1898_, v_h_1896_, v_eqv_1897_);
lean_dec(v_eqv_1897_);
return v_res_1899_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_syntaxEnc_spec__0(lean_object* v_x_1900_, lean_object* v_x_1901_){
_start:
{
if (lean_obj_tag(v_x_1901_) == 0)
{
return v_x_1900_;
}
else
{
lean_object* v_head_1902_; lean_object* v_tail_1903_; lean_object* v___x_1904_; 
v_head_1902_ = lean_ctor_get(v_x_1901_, 0);
lean_inc(v_head_1902_);
v_tail_1903_ = lean_ctor_get(v_x_1901_, 1);
lean_inc(v_tail_1903_);
lean_dec_ref_known(v_x_1901_, 2);
v___x_1904_ = l_Lean_ModuleUsage_Enc_str(v_x_1900_, v_head_1902_);
v_x_1900_ = v___x_1904_;
v_x_1901_ = v_tail_1903_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_syntaxEnc_spec__2(lean_object* v_x_1906_, lean_object* v_x_1907_){
_start:
{
if (lean_obj_tag(v_x_1907_) == 0)
{
return v_x_1906_;
}
else
{
lean_object* v_head_1908_; 
v_head_1908_ = lean_ctor_get(v_x_1907_, 0);
lean_inc(v_head_1908_);
if (lean_obj_tag(v_head_1908_) == 0)
{
lean_object* v_tail_1909_; lean_object* v_ns_1910_; uint8_t v___x_1911_; lean_object* v___x_1912_; lean_object* v___x_1913_; 
v_tail_1909_ = lean_ctor_get(v_x_1907_, 1);
lean_inc(v_tail_1909_);
lean_dec_ref_known(v_x_1907_, 2);
v_ns_1910_ = lean_ctor_get(v_head_1908_, 0);
lean_inc(v_ns_1910_);
lean_dec_ref_known(v_head_1908_, 1);
v___x_1911_ = 0;
v___x_1912_ = lean_byte_array_push(v_x_1906_, v___x_1911_);
v___x_1913_ = l_Lean_ModuleUsage_Enc_name(v___x_1912_, v_ns_1910_);
v_x_1906_ = v___x_1913_;
v_x_1907_ = v_tail_1909_;
goto _start;
}
else
{
lean_object* v_tail_1915_; lean_object* v_n_1916_; lean_object* v_fields_1917_; uint8_t v___x_1918_; lean_object* v___x_1919_; lean_object* v___x_1920_; lean_object* v___x_1921_; lean_object* v___x_1922_; lean_object* v___x_1923_; 
v_tail_1915_ = lean_ctor_get(v_x_1907_, 1);
lean_inc(v_tail_1915_);
lean_dec_ref_known(v_x_1907_, 2);
v_n_1916_ = lean_ctor_get(v_head_1908_, 0);
lean_inc(v_n_1916_);
v_fields_1917_ = lean_ctor_get(v_head_1908_, 1);
lean_inc(v_fields_1917_);
lean_dec_ref_known(v_head_1908_, 2);
v___x_1918_ = 1;
v___x_1919_ = lean_byte_array_push(v_x_1906_, v___x_1918_);
v___x_1920_ = l_Lean_ModuleUsage_Enc_name(v___x_1919_, v_n_1916_);
v___x_1921_ = l_List_lengthTR___redArg(v_fields_1917_);
v___x_1922_ = l_Lean_ModuleUsage_Enc_nat(v___x_1920_, v___x_1921_);
v___x_1923_ = l_List_foldl___at___00__private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_syntaxEnc_spec__0(v___x_1922_, v_fields_1917_);
v_x_1906_ = v___x_1923_;
v_x_1907_ = v_tail_1915_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_syntaxEnc(lean_object* v_e_1925_, lean_object* v_x_1926_){
_start:
{
switch(lean_obj_tag(v_x_1926_))
{
case 0:
{
uint8_t v___x_1927_; lean_object* v___x_1928_; 
v___x_1927_ = 0;
v___x_1928_ = lean_byte_array_push(v_e_1925_, v___x_1927_);
return v___x_1928_;
}
case 1:
{
lean_object* v_kind_1929_; lean_object* v_args_1930_; uint8_t v___x_1931_; lean_object* v___x_1932_; lean_object* v___x_1933_; lean_object* v___x_1934_; lean_object* v___x_1935_; lean_object* v___x_1936_; uint8_t v___x_1937_; 
v_kind_1929_ = lean_ctor_get(v_x_1926_, 1);
lean_inc(v_kind_1929_);
v_args_1930_ = lean_ctor_get(v_x_1926_, 2);
lean_inc_ref(v_args_1930_);
lean_dec_ref_known(v_x_1926_, 3);
v___x_1931_ = 1;
v___x_1932_ = lean_byte_array_push(v_e_1925_, v___x_1931_);
v___x_1933_ = l_Lean_ModuleUsage_Enc_name(v___x_1932_, v_kind_1929_);
v___x_1934_ = lean_array_get_size(v_args_1930_);
v___x_1935_ = l_Lean_ModuleUsage_Enc_nat(v___x_1933_, v___x_1934_);
v___x_1936_ = lean_unsigned_to_nat(0u);
v___x_1937_ = lean_nat_dec_lt(v___x_1936_, v___x_1934_);
if (v___x_1937_ == 0)
{
lean_dec_ref(v_args_1930_);
return v___x_1935_;
}
else
{
size_t v___x_1938_; size_t v___x_1939_; lean_object* v___x_1940_; 
v___x_1938_ = ((size_t)0ULL);
v___x_1939_ = lean_usize_of_nat(v___x_1934_);
v___x_1940_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_syntaxEnc_spec__1(v_args_1930_, v___x_1938_, v___x_1939_, v___x_1935_);
lean_dec_ref(v_args_1930_);
return v___x_1940_;
}
}
case 2:
{
lean_object* v_val_1941_; uint8_t v___x_1942_; lean_object* v___x_1943_; lean_object* v___x_1944_; 
v_val_1941_ = lean_ctor_get(v_x_1926_, 1);
lean_inc_ref(v_val_1941_);
lean_dec_ref_known(v_x_1926_, 2);
v___x_1942_ = 2;
v___x_1943_ = lean_byte_array_push(v_e_1925_, v___x_1942_);
v___x_1944_ = l_Lean_ModuleUsage_Enc_str(v___x_1943_, v_val_1941_);
return v___x_1944_;
}
default: 
{
lean_object* v_rawVal_1945_; lean_object* v_val_1946_; lean_object* v_preresolved_1947_; lean_object* v___x_1948_; lean_object* v_str_1949_; lean_object* v_startPos_1950_; lean_object* v_stopPos_1951_; uint8_t v___x_1952_; lean_object* v___x_1953_; lean_object* v___x_1954_; lean_object* v___x_1955_; lean_object* v___x_1956_; lean_object* v___x_1957_; lean_object* v___x_1958_; lean_object* v___x_1959_; 
v_rawVal_1945_ = lean_ctor_get(v_x_1926_, 1);
lean_inc_ref(v_rawVal_1945_);
v_val_1946_ = lean_ctor_get(v_x_1926_, 2);
lean_inc(v_val_1946_);
v_preresolved_1947_ = lean_ctor_get(v_x_1926_, 3);
lean_inc(v_preresolved_1947_);
lean_dec_ref_known(v_x_1926_, 4);
v___x_1948_ = l_Substring_Raw_repair(v_rawVal_1945_);
v_str_1949_ = lean_ctor_get(v___x_1948_, 0);
lean_inc_ref(v_str_1949_);
v_startPos_1950_ = lean_ctor_get(v___x_1948_, 1);
lean_inc(v_startPos_1950_);
v_stopPos_1951_ = lean_ctor_get(v___x_1948_, 2);
lean_inc(v_stopPos_1951_);
lean_dec_ref(v___x_1948_);
v___x_1952_ = 3;
v___x_1953_ = lean_byte_array_push(v_e_1925_, v___x_1952_);
v___x_1954_ = lean_string_utf8_extract(v_str_1949_, v_startPos_1950_, v_stopPos_1951_);
lean_dec(v_stopPos_1951_);
lean_dec(v_startPos_1950_);
lean_dec_ref(v_str_1949_);
v___x_1955_ = l_Lean_ModuleUsage_Enc_str(v___x_1953_, v___x_1954_);
v___x_1956_ = l_Lean_ModuleUsage_Enc_name(v___x_1955_, v_val_1946_);
v___x_1957_ = l_List_lengthTR___redArg(v_preresolved_1947_);
v___x_1958_ = l_Lean_ModuleUsage_Enc_nat(v___x_1956_, v___x_1957_);
v___x_1959_ = l_List_foldl___at___00__private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_syntaxEnc_spec__2(v___x_1958_, v_preresolved_1947_);
return v___x_1959_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_syntaxEnc_spec__1(lean_object* v_as_1960_, size_t v_i_1961_, size_t v_stop_1962_, lean_object* v_b_1963_){
_start:
{
uint8_t v___x_1964_; 
v___x_1964_ = lean_usize_dec_eq(v_i_1961_, v_stop_1962_);
if (v___x_1964_ == 0)
{
lean_object* v___x_1965_; lean_object* v___x_1966_; size_t v___x_1967_; size_t v___x_1968_; 
v___x_1965_ = lean_array_uget_borrowed(v_as_1960_, v_i_1961_);
lean_inc(v___x_1965_);
v___x_1966_ = l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_syntaxEnc(v_b_1963_, v___x_1965_);
v___x_1967_ = ((size_t)1ULL);
v___x_1968_ = lean_usize_add(v_i_1961_, v___x_1967_);
v_i_1961_ = v___x_1968_;
v_b_1963_ = v___x_1966_;
goto _start;
}
else
{
return v_b_1963_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_syntaxEnc_spec__1___boxed(lean_object* v_as_1970_, lean_object* v_i_1971_, lean_object* v_stop_1972_, lean_object* v_b_1973_){
_start:
{
size_t v_i_boxed_1974_; size_t v_stop_boxed_1975_; lean_object* v_res_1976_; 
v_i_boxed_1974_ = lean_unbox_usize(v_i_1971_);
lean_dec(v_i_1971_);
v_stop_boxed_1975_ = lean_unbox_usize(v_stop_1972_);
lean_dec(v_stop_1972_);
v_res_1976_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_syntaxEnc_spec__1(v_as_1970_, v_i_boxed_1974_, v_stop_boxed_1975_, v_b_1973_);
lean_dec_ref(v_as_1970_);
return v_res_1976_;
}
}
static lean_object* _init_l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_mdataBytes_valueEnc___closed__0(void){
_start:
{
lean_object* v_natZero_1977_; lean_object* v_intZero_1978_; 
v_natZero_1977_ = lean_unsigned_to_nat(0u);
v_intZero_1978_ = lean_nat_to_int(v_natZero_1977_);
return v_intZero_1978_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_mdataBytes_valueEnc(lean_object* v_e_1979_, lean_object* v_a_1980_){
_start:
{
switch(lean_obj_tag(v_a_1980_))
{
case 0:
{
lean_object* v_v_1981_; uint8_t v___x_1982_; lean_object* v___x_1983_; lean_object* v___x_1984_; 
v_v_1981_ = lean_ctor_get(v_a_1980_, 0);
lean_inc_ref(v_v_1981_);
lean_dec_ref_known(v_a_1980_, 1);
v___x_1982_ = 0;
v___x_1983_ = lean_byte_array_push(v_e_1979_, v___x_1982_);
v___x_1984_ = l_Lean_ModuleUsage_Enc_str(v___x_1983_, v_v_1981_);
return v___x_1984_;
}
case 1:
{
uint8_t v_v_1985_; uint8_t v___x_1986_; lean_object* v___x_1987_; lean_object* v___x_1988_; 
v_v_1985_ = lean_ctor_get_uint8(v_a_1980_, 0);
lean_dec_ref_known(v_a_1980_, 0);
v___x_1986_ = 1;
v___x_1987_ = lean_byte_array_push(v_e_1979_, v___x_1986_);
v___x_1988_ = l_Lean_ModuleUsage_Enc_bool(v___x_1987_, v_v_1985_);
return v___x_1988_;
}
case 2:
{
lean_object* v_v_1989_; uint8_t v___x_1990_; lean_object* v___x_1991_; lean_object* v___x_1992_; 
v_v_1989_ = lean_ctor_get(v_a_1980_, 0);
lean_inc(v_v_1989_);
lean_dec_ref_known(v_a_1980_, 1);
v___x_1990_ = 2;
v___x_1991_ = lean_byte_array_push(v_e_1979_, v___x_1990_);
v___x_1992_ = l_Lean_ModuleUsage_Enc_name(v___x_1991_, v_v_1989_);
return v___x_1992_;
}
case 3:
{
lean_object* v_v_1993_; uint8_t v___x_1994_; lean_object* v___x_1995_; lean_object* v___x_1996_; 
v_v_1993_ = lean_ctor_get(v_a_1980_, 0);
lean_inc(v_v_1993_);
lean_dec_ref_known(v_a_1980_, 1);
v___x_1994_ = 3;
v___x_1995_ = lean_byte_array_push(v_e_1979_, v___x_1994_);
v___x_1996_ = l_Lean_ModuleUsage_Enc_nat(v___x_1995_, v_v_1993_);
return v___x_1996_;
}
case 4:
{
lean_object* v_v_1997_; lean_object* v_intZero_1998_; uint8_t v_isNeg_1999_; 
v_v_1997_ = lean_ctor_get(v_a_1980_, 0);
lean_inc(v_v_1997_);
lean_dec_ref_known(v_a_1980_, 1);
v_intZero_1998_ = lean_obj_once(&l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_mdataBytes_valueEnc___closed__0, &l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_mdataBytes_valueEnc___closed__0_once, _init_l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_mdataBytes_valueEnc___closed__0);
v_isNeg_1999_ = lean_int_dec_lt(v_v_1997_, v_intZero_1998_);
if (v_isNeg_1999_ == 0)
{
lean_object* v_a_2000_; uint8_t v___x_2001_; lean_object* v___x_2002_; lean_object* v___x_2003_; 
v_a_2000_ = lean_nat_abs(v_v_1997_);
lean_dec(v_v_1997_);
v___x_2001_ = 4;
v___x_2002_ = lean_byte_array_push(v_e_1979_, v___x_2001_);
v___x_2003_ = l_Lean_ModuleUsage_Enc_nat(v___x_2002_, v_a_2000_);
return v___x_2003_;
}
else
{
lean_object* v_abs_2004_; lean_object* v_one_2005_; lean_object* v_a_2006_; uint8_t v___x_2007_; lean_object* v___x_2008_; lean_object* v___x_2009_; 
v_abs_2004_ = lean_nat_abs(v_v_1997_);
lean_dec(v_v_1997_);
v_one_2005_ = lean_unsigned_to_nat(1u);
v_a_2006_ = lean_nat_sub(v_abs_2004_, v_one_2005_);
lean_dec(v_abs_2004_);
v___x_2007_ = 5;
v___x_2008_ = lean_byte_array_push(v_e_1979_, v___x_2007_);
v___x_2009_ = l_Lean_ModuleUsage_Enc_nat(v___x_2008_, v_a_2006_);
return v___x_2009_;
}
}
default: 
{
lean_object* v_v_2010_; uint8_t v___x_2011_; lean_object* v___x_2012_; lean_object* v___x_2013_; 
v_v_2010_ = lean_ctor_get(v_a_1980_, 0);
lean_inc(v_v_2010_);
lean_dec_ref_known(v_a_1980_, 1);
v___x_2011_ = 6;
v___x_2012_ = lean_byte_array_push(v_e_1979_, v___x_2011_);
v___x_2013_ = l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_syntaxEnc(v___x_2012_, v_v_2010_);
return v___x_2013_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_mdataBytes_spec__0(lean_object* v_x_2014_, lean_object* v_x_2015_){
_start:
{
if (lean_obj_tag(v_x_2015_) == 0)
{
return v_x_2014_;
}
else
{
lean_object* v_head_2016_; lean_object* v_tail_2017_; lean_object* v_fst_2018_; lean_object* v_snd_2019_; lean_object* v___x_2020_; lean_object* v___x_2021_; 
v_head_2016_ = lean_ctor_get(v_x_2015_, 0);
lean_inc(v_head_2016_);
v_tail_2017_ = lean_ctor_get(v_x_2015_, 1);
lean_inc(v_tail_2017_);
lean_dec_ref_known(v_x_2015_, 2);
v_fst_2018_ = lean_ctor_get(v_head_2016_, 0);
lean_inc(v_fst_2018_);
v_snd_2019_ = lean_ctor_get(v_head_2016_, 1);
lean_inc(v_snd_2019_);
lean_dec(v_head_2016_);
v___x_2020_ = l_Lean_ModuleUsage_Enc_name(v_x_2014_, v_fst_2018_);
v___x_2021_ = l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_mdataBytes_valueEnc(v___x_2020_, v_snd_2019_);
v_x_2014_ = v___x_2021_;
v_x_2015_ = v_tail_2017_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lean_usage_mdata_bytes(lean_object* v_m_2023_){
_start:
{
lean_object* v___x_2024_; lean_object* v___x_2025_; lean_object* v___x_2026_; lean_object* v___x_2027_; 
v___x_2024_ = lean_obj_once(&l_Lean_ModuleUsage_kernelReadDigest___closed__0, &l_Lean_ModuleUsage_kernelReadDigest___closed__0_once, _init_l_Lean_ModuleUsage_kernelReadDigest___closed__0);
v___x_2025_ = l_List_lengthTR___redArg(v_m_2023_);
v___x_2026_ = l_Lean_ModuleUsage_Enc_nat(v___x_2024_, v___x_2025_);
v___x_2027_ = l_List_foldl___at___00__private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_mdataBytes_spec__0(v___x_2026_, v_m_2023_);
return v___x_2027_;
}
}
static lean_object* _init_l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_mdataBorrowed___closed__0(void){
_start:
{
lean_object* v___x_2028_; lean_object* v___x_2029_; 
v___x_2028_ = lean_unsigned_to_nat(0u);
v___x_2029_ = l_Lean_Expr_bvar___override(v___x_2028_);
return v___x_2029_;
}
}
LEAN_EXPORT uint8_t lean_usage_mdata_borrowed(lean_object* v_m_2030_){
_start:
{
lean_object* v___x_2031_; lean_object* v___x_2032_; uint8_t v___x_2033_; 
v___x_2031_ = lean_obj_once(&l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_mdataBorrowed___closed__0, &l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_mdataBorrowed___closed__0_once, _init_l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_mdataBorrowed___closed__0);
v___x_2032_ = l_Lean_Expr_mdata___override(v_m_2030_, v___x_2031_);
v___x_2033_ = l_Lean_isMarkedBorrowed(v___x_2032_);
return v___x_2033_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_mdataBorrowed___boxed(lean_object* v_m_2034_){
_start:
{
uint8_t v_res_2035_; lean_object* v_r_2036_; 
v_res_2035_ = lean_usage_mdata_borrowed(v_m_2034_);
v_r_2036_ = lean_box(v_res_2035_);
return v_r_2036_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_exprDigest___boxed(lean_object* v_mode_2040_, lean_object* v_mdata_2041_, lean_object* v_e_2042_){
_start:
{
uint8_t v_mode_boxed_2043_; uint8_t v_mdata_boxed_2044_; lean_object* v_res_2045_; 
v_mode_boxed_2043_ = lean_unbox(v_mode_2040_);
v_mdata_boxed_2044_ = lean_unbox(v_mdata_2041_);
v_res_2045_ = lean_usage_expr_digest(v_mode_boxed_2043_, v_mdata_boxed_2044_, v_e_2042_);
lean_dec_ref(v_e_2042_);
return v_res_2045_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_exprsDigest___boxed(lean_object* v_mode_2049_, lean_object* v_mdata_2050_, lean_object* v_es_2051_){
_start:
{
uint8_t v_mode_boxed_2052_; uint8_t v_mdata_boxed_2053_; lean_object* v_res_2054_; 
v_mode_boxed_2052_ = lean_unbox(v_mode_2049_);
v_mdata_boxed_2053_ = lean_unbox(v_mdata_2050_);
v_res_2054_ = lean_usage_exprs_digest(v_mode_boxed_2052_, v_mdata_boxed_2053_, v_es_2051_);
lean_dec_ref(v_es_2051_);
return v_res_2054_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_ModuleUsage_externEnc_spec__0(lean_object* v_x_2055_, lean_object* v_x_2056_){
_start:
{
if (lean_obj_tag(v_x_2056_) == 0)
{
return v_x_2055_;
}
else
{
lean_object* v_head_2057_; 
v_head_2057_ = lean_ctor_get(v_x_2056_, 0);
switch(lean_obj_tag(v_head_2057_))
{
case 0:
{
lean_object* v_tail_2058_; lean_object* v_backend_2059_; uint8_t v___x_2060_; lean_object* v___x_2061_; lean_object* v___x_2062_; 
lean_inc_ref(v_head_2057_);
v_tail_2058_ = lean_ctor_get(v_x_2056_, 1);
lean_inc(v_tail_2058_);
lean_dec_ref_known(v_x_2056_, 2);
v_backend_2059_ = lean_ctor_get(v_head_2057_, 0);
lean_inc(v_backend_2059_);
lean_dec_ref_known(v_head_2057_, 1);
v___x_2060_ = 1;
v___x_2061_ = lean_byte_array_push(v_x_2055_, v___x_2060_);
v___x_2062_ = l_Lean_ModuleUsage_Enc_name(v___x_2061_, v_backend_2059_);
v_x_2055_ = v___x_2062_;
v_x_2056_ = v_tail_2058_;
goto _start;
}
case 1:
{
lean_object* v_tail_2064_; lean_object* v_backend_2065_; lean_object* v_pattern_2066_; uint8_t v___x_2067_; lean_object* v___x_2068_; lean_object* v___x_2069_; lean_object* v___x_2070_; 
lean_inc_ref(v_head_2057_);
v_tail_2064_ = lean_ctor_get(v_x_2056_, 1);
lean_inc(v_tail_2064_);
lean_dec_ref_known(v_x_2056_, 2);
v_backend_2065_ = lean_ctor_get(v_head_2057_, 0);
lean_inc(v_backend_2065_);
v_pattern_2066_ = lean_ctor_get(v_head_2057_, 1);
lean_inc_ref(v_pattern_2066_);
lean_dec_ref_known(v_head_2057_, 2);
v___x_2067_ = 2;
v___x_2068_ = lean_byte_array_push(v_x_2055_, v___x_2067_);
v___x_2069_ = l_Lean_ModuleUsage_Enc_name(v___x_2068_, v_backend_2065_);
v___x_2070_ = l_Lean_ModuleUsage_Enc_str(v___x_2069_, v_pattern_2066_);
v_x_2055_ = v___x_2070_;
v_x_2056_ = v_tail_2064_;
goto _start;
}
case 2:
{
lean_object* v_tail_2072_; lean_object* v_backend_2073_; lean_object* v_fn_2074_; uint8_t v___x_2075_; lean_object* v___x_2076_; lean_object* v___x_2077_; lean_object* v___x_2078_; 
lean_inc_ref(v_head_2057_);
v_tail_2072_ = lean_ctor_get(v_x_2056_, 1);
lean_inc(v_tail_2072_);
lean_dec_ref_known(v_x_2056_, 2);
v_backend_2073_ = lean_ctor_get(v_head_2057_, 0);
lean_inc(v_backend_2073_);
v_fn_2074_ = lean_ctor_get(v_head_2057_, 1);
lean_inc_ref(v_fn_2074_);
lean_dec_ref_known(v_head_2057_, 2);
v___x_2075_ = 3;
v___x_2076_ = lean_byte_array_push(v_x_2055_, v___x_2075_);
v___x_2077_ = l_Lean_ModuleUsage_Enc_name(v___x_2076_, v_backend_2073_);
v___x_2078_ = l_Lean_ModuleUsage_Enc_str(v___x_2077_, v_fn_2074_);
v_x_2055_ = v___x_2078_;
v_x_2056_ = v_tail_2072_;
goto _start;
}
default: 
{
lean_object* v_tail_2080_; uint8_t v___x_2081_; lean_object* v___x_2082_; 
v_tail_2080_ = lean_ctor_get(v_x_2056_, 1);
lean_inc(v_tail_2080_);
lean_dec_ref_known(v_x_2056_, 2);
v___x_2081_ = 4;
v___x_2082_ = lean_byte_array_push(v_x_2055_, v___x_2081_);
v_x_2055_ = v___x_2082_;
v_x_2056_ = v_tail_2080_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_externEnc(lean_object* v_e_2084_, lean_object* v_d_2085_){
_start:
{
lean_object* v___x_2086_; lean_object* v___x_2087_; lean_object* v___x_2088_; 
v___x_2086_ = l_List_lengthTR___redArg(v_d_2085_);
v___x_2087_ = l_Lean_ModuleUsage_Enc_nat(v_e_2084_, v___x_2086_);
v___x_2088_ = l_List_foldl___at___00Lean_ModuleUsage_externEnc_spec__0(v___x_2087_, v_d_2085_);
return v___x_2088_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_hintsEnc(lean_object* v_e_2089_, lean_object* v_x_2090_){
_start:
{
switch(lean_obj_tag(v_x_2090_))
{
case 0:
{
uint8_t v___x_2091_; lean_object* v___x_2092_; 
v___x_2091_ = 0;
v___x_2092_ = lean_byte_array_push(v_e_2089_, v___x_2091_);
return v___x_2092_;
}
case 1:
{
uint8_t v___x_2093_; lean_object* v___x_2094_; 
v___x_2093_ = 1;
v___x_2094_ = lean_byte_array_push(v_e_2089_, v___x_2093_);
return v___x_2094_;
}
default: 
{
uint32_t v_a_2095_; uint8_t v___x_2096_; lean_object* v___x_2097_; uint64_t v___x_2098_; lean_object* v___x_2099_; 
v_a_2095_ = lean_ctor_get_uint32(v_x_2090_, 0);
v___x_2096_ = 2;
v___x_2097_ = lean_byte_array_push(v_e_2089_, v___x_2096_);
v___x_2098_ = lean_uint32_to_uint64(v_a_2095_);
v___x_2099_ = l_Lean_ModuleUsage_Enc_u64(v___x_2097_, v___x_2098_);
return v___x_2099_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_hintsEnc___boxed(lean_object* v_e_2100_, lean_object* v_x_2101_){
_start:
{
lean_object* v_res_2102_; 
v_res_2102_ = l_Lean_ModuleUsage_hintsEnc(v_e_2100_, v_x_2101_);
lean_dec(v_x_2101_);
return v_res_2102_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_safetyEnc(lean_object* v_e_2103_, uint8_t v_x_2104_){
_start:
{
switch(v_x_2104_)
{
case 0:
{
uint8_t v___x_2105_; lean_object* v___x_2106_; 
v___x_2105_ = 1;
v___x_2106_ = lean_byte_array_push(v_e_2103_, v___x_2105_);
return v___x_2106_;
}
case 1:
{
uint8_t v___x_2107_; lean_object* v___x_2108_; 
v___x_2107_ = 0;
v___x_2108_ = lean_byte_array_push(v_e_2103_, v___x_2107_);
return v___x_2108_;
}
default: 
{
uint8_t v___x_2109_; lean_object* v___x_2110_; 
v___x_2109_ = 2;
v___x_2110_ = lean_byte_array_push(v_e_2103_, v___x_2109_);
return v___x_2110_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_safetyEnc___boxed(lean_object* v_e_2111_, lean_object* v_x_2112_){
_start:
{
uint8_t v_x_61__boxed_2113_; lean_object* v_res_2114_; 
v_x_61__boxed_2113_ = lean_unbox(v_x_2112_);
v_res_2114_ = l_Lean_ModuleUsage_safetyEnc(v_e_2111_, v_x_61__boxed_2113_);
return v_res_2114_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_nameToJson_go(lean_object* v_a_2115_, lean_object* v_a_2116_){
_start:
{
switch(lean_obj_tag(v_a_2115_))
{
case 0:
{
lean_inc_ref(v_a_2116_);
return v_a_2116_;
}
case 1:
{
lean_object* v_pre_2117_; lean_object* v_str_2118_; lean_object* v___x_2119_; lean_object* v___x_2120_; lean_object* v___x_2121_; 
v_pre_2117_ = lean_ctor_get(v_a_2115_, 0);
lean_inc(v_pre_2117_);
v_str_2118_ = lean_ctor_get(v_a_2115_, 1);
lean_inc_ref(v_str_2118_);
lean_dec_ref_known(v_a_2115_, 2);
v___x_2119_ = l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_nameToJson_go(v_pre_2117_, v_a_2116_);
v___x_2120_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2120_, 0, v_str_2118_);
v___x_2121_ = lean_array_push(v___x_2119_, v___x_2120_);
return v___x_2121_;
}
default: 
{
lean_object* v_pre_2122_; lean_object* v_i_2123_; lean_object* v___x_2124_; lean_object* v___x_2125_; lean_object* v___x_2126_; lean_object* v___x_2127_; 
v_pre_2122_ = lean_ctor_get(v_a_2115_, 0);
lean_inc(v_pre_2122_);
v_i_2123_ = lean_ctor_get(v_a_2115_, 1);
lean_inc(v_i_2123_);
lean_dec_ref_known(v_a_2115_, 2);
v___x_2124_ = l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_nameToJson_go(v_pre_2122_, v_a_2116_);
v___x_2125_ = l_Lean_JsonNumber_fromNat(v_i_2123_);
v___x_2126_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_2126_, 0, v___x_2125_);
v___x_2127_ = lean_array_push(v___x_2124_, v___x_2126_);
return v___x_2127_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_nameToJson_go___boxed(lean_object* v_a_2128_, lean_object* v_a_2129_){
_start:
{
lean_object* v_res_2130_; 
v_res_2130_ = l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_nameToJson_go(v_a_2128_, v_a_2129_);
lean_dec_ref(v_a_2129_);
return v_res_2130_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_nameToJson(lean_object* v_n_2133_){
_start:
{
lean_object* v___x_2134_; lean_object* v___x_2135_; lean_object* v___x_2136_; 
v___x_2134_ = ((lean_object*)(l_Lean_ModuleUsage_nameToJson___closed__0));
v___x_2135_ = l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_nameToJson_go(v_n_2133_, v___x_2134_);
v___x_2136_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_2136_, 0, v___x_2135_);
return v___x_2136_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_nameJsonInto_sep(lean_object* v_acc_2137_, lean_object* v_p_2138_){
_start:
{
uint8_t v___x_2139_; 
v___x_2139_ = l_Lean_Name_isAnonymous(v_p_2138_);
if (v___x_2139_ == 0)
{
uint32_t v___x_2140_; lean_object* v___x_2141_; 
v___x_2140_ = 44;
v___x_2141_ = lean_string_push(v_acc_2137_, v___x_2140_);
return v___x_2141_;
}
else
{
return v_acc_2137_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_nameJsonInto_sep___boxed(lean_object* v_acc_2142_, lean_object* v_p_2143_){
_start:
{
lean_object* v_res_2144_; 
v_res_2144_ = l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_nameJsonInto_sep(v_acc_2142_, v_p_2143_);
lean_dec(v_p_2143_);
return v_res_2144_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_nameJsonInto_go_spec__0___redArg(lean_object* v___x_2145_, lean_object* v_str_2146_, lean_object* v_a_2147_, lean_object* v_b_2148_){
_start:
{
uint8_t v_decide_2149_; 
v_decide_2149_ = lean_nat_dec_eq(v_a_2147_, v___x_2145_);
if (v_decide_2149_ == 0)
{
uint32_t v___x_2150_; lean_object* v___x_2151_; lean_object* v___x_2152_; 
v___x_2150_ = lean_string_utf8_get_fast(v_str_2146_, v_a_2147_);
v___x_2151_ = lean_string_utf8_next_fast(v_str_2146_, v_a_2147_);
lean_dec(v_a_2147_);
v___x_2152_ = l___private_Lean_Data_Json_Printer_0__Lean_Json_escapeAux(v_b_2148_, v___x_2150_);
v_a_2147_ = v___x_2151_;
v_b_2148_ = v___x_2152_;
goto _start;
}
else
{
lean_dec(v_a_2147_);
return v_b_2148_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_nameJsonInto_go_spec__0___redArg___boxed(lean_object* v___x_2154_, lean_object* v_str_2155_, lean_object* v_a_2156_, lean_object* v_b_2157_){
_start:
{
lean_object* v_res_2158_; 
v_res_2158_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_nameJsonInto_go_spec__0___redArg(v___x_2154_, v_str_2155_, v_a_2156_, v_b_2157_);
lean_dec_ref(v_str_2155_);
lean_dec(v___x_2154_);
return v_res_2158_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_nameJsonInto_go(lean_object* v_acc_2160_, lean_object* v_a_2161_){
_start:
{
switch(lean_obj_tag(v_a_2161_))
{
case 0:
{
uint32_t v___x_2162_; lean_object* v___x_2163_; 
v___x_2162_ = 91;
v___x_2163_ = lean_string_push(v_acc_2160_, v___x_2162_);
return v___x_2163_;
}
case 1:
{
lean_object* v_pre_2164_; lean_object* v_str_2165_; lean_object* v___x_2166_; lean_object* v___x_2167_; lean_object* v___x_2168_; lean_object* v_acc_2169_; uint8_t v___x_2170_; 
v_pre_2164_ = lean_ctor_get(v_a_2161_, 0);
lean_inc_n(v_pre_2164_, 2);
v_str_2165_ = lean_ctor_get(v_a_2161_, 1);
lean_inc_ref(v_str_2165_);
lean_dec_ref_known(v_a_2161_, 2);
v___x_2166_ = l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_nameJsonInto_go(v_acc_2160_, v_pre_2164_);
v___x_2167_ = l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_nameJsonInto_sep(v___x_2166_, v_pre_2164_);
lean_dec(v_pre_2164_);
v___x_2168_ = ((lean_object*)(l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_nameJsonInto_go___closed__0));
v_acc_2169_ = lean_string_append(v___x_2167_, v___x_2168_);
v___x_2170_ = l___private_Lean_Data_Json_Printer_0__Lean_Json_needEscape(v_str_2165_);
if (v___x_2170_ == 0)
{
lean_object* v___x_2171_; lean_object* v___x_2172_; 
v___x_2171_ = lean_string_append(v_acc_2169_, v_str_2165_);
lean_dec_ref(v_str_2165_);
v___x_2172_ = lean_string_append(v___x_2171_, v___x_2168_);
return v___x_2172_;
}
else
{
lean_object* v___x_2173_; lean_object* v___x_2174_; lean_object* v___x_2175_; lean_object* v___x_2176_; 
v___x_2173_ = lean_string_utf8_byte_size(v_str_2165_);
v___x_2174_ = lean_unsigned_to_nat(0u);
v___x_2175_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_nameJsonInto_go_spec__0___redArg(v___x_2173_, v_str_2165_, v___x_2174_, v_acc_2169_);
lean_dec_ref(v_str_2165_);
v___x_2176_ = lean_string_append(v___x_2175_, v___x_2168_);
return v___x_2176_;
}
}
default: 
{
lean_object* v_pre_2177_; lean_object* v_i_2178_; lean_object* v___x_2179_; lean_object* v___x_2180_; lean_object* v___x_2181_; lean_object* v___x_2182_; 
v_pre_2177_ = lean_ctor_get(v_a_2161_, 0);
lean_inc_n(v_pre_2177_, 2);
v_i_2178_ = lean_ctor_get(v_a_2161_, 1);
lean_inc(v_i_2178_);
lean_dec_ref_known(v_a_2161_, 2);
v___x_2179_ = l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_nameJsonInto_go(v_acc_2160_, v_pre_2177_);
v___x_2180_ = l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_nameJsonInto_sep(v___x_2179_, v_pre_2177_);
lean_dec(v_pre_2177_);
v___x_2181_ = l_Nat_reprFast(v_i_2178_);
v___x_2182_ = lean_string_append(v___x_2180_, v___x_2181_);
lean_dec_ref(v___x_2181_);
return v___x_2182_;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_nameJsonInto_go_spec__0(lean_object* v___x_2183_, lean_object* v___x_2184_, lean_object* v_str_2185_, lean_object* v_inst_2186_, lean_object* v_R_2187_, lean_object* v_a_2188_, lean_object* v_b_2189_, lean_object* v_c_2190_){
_start:
{
lean_object* v___x_2191_; 
v___x_2191_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_nameJsonInto_go_spec__0___redArg(v___x_2184_, v_str_2185_, v_a_2188_, v_b_2189_);
return v___x_2191_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_nameJsonInto_go_spec__0___boxed(lean_object* v___x_2192_, lean_object* v___x_2193_, lean_object* v_str_2194_, lean_object* v_inst_2195_, lean_object* v_R_2196_, lean_object* v_a_2197_, lean_object* v_b_2198_, lean_object* v_c_2199_){
_start:
{
lean_object* v_res_2200_; 
v_res_2200_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_nameJsonInto_go_spec__0(v___x_2192_, v___x_2193_, v_str_2194_, v_inst_2195_, v_R_2196_, v_a_2197_, v_b_2198_, v_c_2199_);
lean_dec_ref(v_str_2194_);
lean_dec(v___x_2193_);
lean_dec_ref(v___x_2192_);
return v_res_2200_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_nameJsonInto(lean_object* v_acc_2201_, lean_object* v_n_2202_){
_start:
{
lean_object* v___x_2203_; uint32_t v___x_2204_; lean_object* v___x_2205_; 
v___x_2203_ = l___private_Lean_Util_ModuleUsage_Basic_0__Lean_ModuleUsage_nameJsonInto_go(v_acc_2201_, v_n_2202_);
v___x_2204_ = 93;
v___x_2205_ = lean_string_push(v___x_2203_, v___x_2204_);
return v___x_2205_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_digestJsonInto(lean_object* v_acc_2206_, lean_object* v_d_2207_){
_start:
{
uint32_t v___x_2208_; lean_object* v___x_2209_; lean_object* v___x_2210_; lean_object* v___x_2211_; 
v___x_2208_ = 34;
v___x_2209_ = lean_string_push(v_acc_2206_, v___x_2208_);
v___x_2210_ = l_Lean_ModuleUsage_Digest_hexInto(v___x_2209_, v_d_2207_);
v___x_2211_ = lean_string_push(v___x_2210_, v___x_2208_);
return v___x_2211_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_digestJsonInto___boxed(lean_object* v_acc_2212_, lean_object* v_d_2213_){
_start:
{
lean_object* v_res_2214_; 
v_res_2214_ = l_Lean_ModuleUsage_digestJsonInto(v_acc_2212_, v_d_2213_);
lean_dec_ref(v_d_2213_);
return v_res_2214_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_arrayJsonInto___redArg___lam__0(lean_object* v_f_2215_, lean_object* v_x1_2216_, lean_object* v_x2_2217_){
_start:
{
uint32_t v___x_2218_; lean_object* v___x_2219_; lean_object* v___x_2220_; 
v___x_2218_ = 44;
v___x_2219_ = lean_string_push(v_x1_2216_, v___x_2218_);
v___x_2220_ = lean_apply_2(v_f_2215_, v___x_2219_, v_x2_2217_);
return v___x_2220_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_arrayJsonInto___redArg(lean_object* v_acc_2221_, lean_object* v_xs_2222_, lean_object* v_f_2223_){
_start:
{
lean_object* v___y_2225_; lean_object* v___f_2228_; uint32_t v___x_2229_; lean_object* v_acc_2230_; lean_object* v___x_2231_; lean_object* v___x_2232_; lean_object* v___y_2234_; uint8_t v___x_2241_; 
lean_inc_ref(v_f_2223_);
v___f_2228_ = lean_alloc_closure((void*)(l_Lean_ModuleUsage_arrayJsonInto___redArg___lam__0), 3, 1);
lean_closure_set(v___f_2228_, 0, v_f_2223_);
v___x_2229_ = 91;
v_acc_2230_ = lean_string_push(v_acc_2221_, v___x_2229_);
v___x_2231_ = lean_unsigned_to_nat(0u);
v___x_2232_ = lean_array_get_size(v_xs_2222_);
v___x_2241_ = lean_nat_dec_lt(v___x_2231_, v___x_2232_);
if (v___x_2241_ == 0)
{
lean_dec_ref(v_f_2223_);
v___y_2234_ = v_acc_2230_;
goto v___jp_2233_;
}
else
{
lean_object* v___x_2242_; lean_object* v___x_2243_; 
v___x_2242_ = lean_array_fget_borrowed(v_xs_2222_, v___x_2231_);
lean_inc(v___x_2242_);
v___x_2243_ = lean_apply_2(v_f_2223_, v_acc_2230_, v___x_2242_);
v___y_2234_ = v___x_2243_;
goto v___jp_2233_;
}
v___jp_2224_:
{
uint32_t v___x_2226_; lean_object* v___x_2227_; 
v___x_2226_ = 93;
v___x_2227_ = lean_string_push(v___y_2225_, v___x_2226_);
return v___x_2227_;
}
v___jp_2233_:
{
lean_object* v___x_2235_; lean_object* v___x_2236_; uint8_t v___x_2237_; 
v___x_2235_ = lean_unsigned_to_nat(1u);
v___x_2236_ = ((lean_object*)(l_Lean_ModuleUsage_Enc_array___redArg___closed__9));
v___x_2237_ = lean_nat_dec_lt(v___x_2235_, v___x_2232_);
if (v___x_2237_ == 0)
{
lean_dec_ref(v___f_2228_);
lean_dec_ref(v_xs_2222_);
v___y_2225_ = v___y_2234_;
goto v___jp_2224_;
}
else
{
size_t v___x_2238_; size_t v___x_2239_; lean_object* v___x_2240_; 
v___x_2238_ = ((size_t)1ULL);
v___x_2239_ = lean_usize_of_nat(v___x_2232_);
v___x_2240_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2236_, v___f_2228_, v_xs_2222_, v___x_2238_, v___x_2239_, v___y_2234_);
v___y_2225_ = v___x_2240_;
goto v___jp_2224_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModuleUsage_arrayJsonInto(lean_object* v_00_u03b1_2244_, lean_object* v_acc_2245_, lean_object* v_xs_2246_, lean_object* v_f_2247_){
_start:
{
lean_object* v___y_2249_; lean_object* v___f_2252_; uint32_t v___x_2253_; lean_object* v_acc_2254_; lean_object* v___x_2255_; lean_object* v___x_2256_; lean_object* v___y_2258_; uint8_t v___x_2265_; 
lean_inc_ref(v_f_2247_);
v___f_2252_ = lean_alloc_closure((void*)(l_Lean_ModuleUsage_arrayJsonInto___redArg___lam__0), 3, 1);
lean_closure_set(v___f_2252_, 0, v_f_2247_);
v___x_2253_ = 91;
v_acc_2254_ = lean_string_push(v_acc_2245_, v___x_2253_);
v___x_2255_ = lean_unsigned_to_nat(0u);
v___x_2256_ = lean_array_get_size(v_xs_2246_);
v___x_2265_ = lean_nat_dec_lt(v___x_2255_, v___x_2256_);
if (v___x_2265_ == 0)
{
lean_dec_ref(v_f_2247_);
v___y_2258_ = v_acc_2254_;
goto v___jp_2257_;
}
else
{
lean_object* v___x_2266_; lean_object* v___x_2267_; 
v___x_2266_ = lean_array_fget_borrowed(v_xs_2246_, v___x_2255_);
lean_inc(v___x_2266_);
v___x_2267_ = lean_apply_2(v_f_2247_, v_acc_2254_, v___x_2266_);
v___y_2258_ = v___x_2267_;
goto v___jp_2257_;
}
v___jp_2248_:
{
uint32_t v___x_2250_; lean_object* v___x_2251_; 
v___x_2250_ = 93;
v___x_2251_ = lean_string_push(v___y_2249_, v___x_2250_);
return v___x_2251_;
}
v___jp_2257_:
{
lean_object* v___x_2259_; lean_object* v___x_2260_; uint8_t v___x_2261_; 
v___x_2259_ = lean_unsigned_to_nat(1u);
v___x_2260_ = ((lean_object*)(l_Lean_ModuleUsage_Enc_array___redArg___closed__9));
v___x_2261_ = lean_nat_dec_lt(v___x_2259_, v___x_2256_);
if (v___x_2261_ == 0)
{
lean_dec_ref(v___f_2252_);
lean_dec_ref(v_xs_2246_);
v___y_2249_ = v___y_2258_;
goto v___jp_2248_;
}
else
{
size_t v___x_2262_; size_t v___x_2263_; lean_object* v___x_2264_; 
v___x_2262_ = ((size_t)1ULL);
v___x_2263_ = lean_usize_of_nat(v___x_2256_);
v___x_2264_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2260_, v___f_2252_, v_xs_2246_, v___x_2262_, v___x_2263_, v___y_2258_);
v___y_2249_ = v___x_2264_;
goto v___jp_2248_;
}
}
}
}
lean_object* runtime_initialize_Lean_Expr(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Json_FromToJson(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_ExternAttr(uint8_t builtin);
lean_object* runtime_initialize_Lean_CompactedRegion(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_BorrowedAnnotation(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Util_ModuleUsage_Basic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Expr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Json_FromToJson(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_ExternAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_CompactedRegion(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_BorrowedAnnotation(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_ModuleUsage_ObservedAtImpl = _init_l_Lean_ModuleUsage_ObservedAtImpl();
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Util_ModuleUsage_Basic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Expr(uint8_t builtin);
lean_object* initialize_Lean_Data_Json_FromToJson(uint8_t builtin);
lean_object* initialize_Lean_Compiler_ExternAttr(uint8_t builtin);
lean_object* initialize_Lean_CompactedRegion(uint8_t builtin);
lean_object* initialize_Lean_Compiler_BorrowedAnnotation(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Util_ModuleUsage_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Expr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Json_FromToJson(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_ExternAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_CompactedRegion(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_BorrowedAnnotation(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ModuleUsage_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Util_ModuleUsage_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Util_ModuleUsage_Basic(builtin);
}
#ifdef __cplusplus
}
#endif
