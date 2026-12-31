// Lean compiler output
// Module: Lake.Util.ReclientLog
// Imports: public import Lake.Util.RemoteRecord import Init.Data.String.Legacy import Init.Data.String.TakeDrop import Init.Data.String.Length import Init.Data.String.Search import Init.Data.Iterators.Consumers.Collect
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
uint8_t lean_string_compare(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* l_String_Slice_Pos_nextn(lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_trimAscii(lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Json_parse(lean_object*);
lean_object* l_Lean_Json_getStr_x3f(lean_object*);
lean_object* l_Lake_RemoteExec_Digest_ofString_x3f(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lake_RemoteExec_Digest_toString(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_String_splitOnAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_head_x21___redArg(lean_object*, lean_object*);
lean_object* l_String_Slice_toInt_x3f(lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_String_Slice_subslice_x21(lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_nat_to_int(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
static const lean_string_object l_Lake_RemoteExec_ReclientLog_lostFetch___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "REMOTE_ERROR"};
static const lean_object* l_Lake_RemoteExec_ReclientLog_lostFetch___closed__0 = (const lean_object*)&l_Lake_RemoteExec_ReclientLog_lostFetch___closed__0_value;
static const lean_string_object l_Lake_RemoteExec_ReclientLog_lostFetch___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "LOCAL_ERROR"};
static const lean_object* l_Lake_RemoteExec_ReclientLog_lostFetch___closed__1 = (const lean_object*)&l_Lake_RemoteExec_ReclientLog_lostFetch___closed__1_value;
LEAN_EXPORT uint8_t l_Lake_RemoteExec_ReclientLog_lostFetch(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ReclientLog_lostFetch___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_quoted(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_field(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_field___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_logDigest___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "invalid action log digest: "};
static const lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_logDigest___closed__0 = (const lean_object*)&l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_logDigest___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_logDigest(lean_object*);
static const lean_string_object l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_streamDigest___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "/0"};
static const lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_streamDigest___closed__0 = (const lean_object*)&l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_streamDigest___closed__0_value;
static const lean_ctor_object l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_streamDigest___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_streamDigest___closed__1 = (const lean_object*)&l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_streamDigest___closed__1_value;
static const lean_string_object l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_streamDigest___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "invalid action log stream digest: "};
static const lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_streamDigest___closed__2 = (const lean_object*)&l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_streamDigest___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_streamDigest(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_LogMap_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_LogMap_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_LogMap_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_LogMap_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_LogMap_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_LogMap_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_LogMap_digest_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_LogMap_digest_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_LogMap_digest_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_LogMap_digest_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_LogMap_executable_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_LogMap_executable_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_LogMap_executable_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_LogMap_executable_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lake_RemoteExec_parseReclientLog_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lake_RemoteExec_parseReclientLog_spec__2___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_String_Slice_splitToSubslice___at___00Lake_RemoteExec_parseReclientLog_spec__3___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_String_Slice_splitToSubslice___at___00Lake_RemoteExec_parseReclientLog_spec__3___redArg___closed__0 = (const lean_object*)&l_String_Slice_splitToSubslice___at___00Lake_RemoteExec_parseReclientLog_spec__3___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_RemoteExec_parseReclientLog_spec__3___redArg();
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_RemoteExec_parseReclientLog_spec__3___redArg___boxed(lean_object*);
static lean_once_cell_t l_String_Slice_splitToSubslice___at___00Lake_RemoteExec_parseReclientLog_spec__3___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_splitToSubslice___at___00Lake_RemoteExec_parseReclientLog_spec__3___closed__0;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_RemoteExec_parseReclientLog_spec__3(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_RemoteExec_parseReclientLog_spec__3___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00Lake_RemoteExec_parseReclientLog_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00Lake_RemoteExec_parseReclientLog_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_parseReclientLog_spec__7(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_parseReclientLog_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_RemoteExec_parseReclientLog_spec__8_spec__9(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_RemoteExec_parseReclientLog_spec__8_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00Lake_RemoteExec_parseReclientLog_spec__8(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00Lake_RemoteExec_parseReclientLog_spec__8___boxed(lean_object*, lean_object*);
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "\tmsg:"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___lam__0___closed__0 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___lam__0___closed__0_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "\texit_code:"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___lam__0___closed__1 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___lam__0___closed__1_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "invalid rewrapper exit code"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___lam__0___closed__2 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___lam__0___closed__2_value;
static const lean_ctor_object l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___lam__0___closed__2_value)}};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___lam__0___closed__3 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___lam__0___closed__3_value;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_RemoteExec_parseReclientLog_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_RemoteExec_parseReclientLog_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_RemoteExec_parseReclientLog_spec__0___redArg(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__0 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__0_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "true"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__1 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__1_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "\t}"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__2 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__2_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "\t\tkey:"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__3 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__3_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "\t\tvalue:"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__4 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__4_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "duplicate action log output "};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__5 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__5_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "false"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__6 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__6_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "invalid action log executable bit"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__7 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__7_value;
static const lean_ctor_object l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__7_value)}};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__8 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__8_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "missing action log output path"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__9 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__9_value;
static const lean_ctor_object l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__9_value)}};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__10 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__10_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "\"ExecuteRemotely\""};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__11 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__11_value;
static const lean_ctor_object l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__11_value)}};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__12 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__12_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "missing action log output value"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__13 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__13_value;
static const lean_ctor_object l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__13_value)}};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__14 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__14_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "\toutput_file_is_executable:"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__15 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__15_value;
static const lean_ctor_object l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__16 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__16_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "result"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__17 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__17_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "remote_metadata"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__18 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__18_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "\taction_digest:"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__19 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__19_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "\tstdout_digest:"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__20 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__20_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "\tstderr_digest:"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__21 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__21_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "\toutput_file_digests:"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__22 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__22_value;
static const lean_ctor_object l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__23 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__23_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "\tstatus:"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__24 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__24_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__25 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__25_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "completion_status:"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__26 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__26_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\t"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__27 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__27_value;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_RemoteExec_parseReclientLog_spec__6_spec__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_RemoteExec_parseReclientLog_spec__6_spec__6___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_RemoteExec_parseReclientLog___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "incomplete rewrapper action log"};
static const lean_object* l_Lake_RemoteExec_parseReclientLog___closed__0 = (const lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__0_value;
static const lean_ctor_object l_Lake_RemoteExec_parseReclientLog___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__0_value)}};
static const lean_object* l_Lake_RemoteExec_parseReclientLog___closed__1 = (const lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__1_value;
static const lean_string_object l_Lake_RemoteExec_parseReclientLog___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "unterminated action log output record"};
static const lean_object* l_Lake_RemoteExec_parseReclientLog___closed__2 = (const lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__2_value;
static const lean_ctor_object l_Lake_RemoteExec_parseReclientLog___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__2_value)}};
static const lean_object* l_Lake_RemoteExec_parseReclientLog___closed__3 = (const lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__3_value;
static lean_once_cell_t l_Lake_RemoteExec_parseReclientLog___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_RemoteExec_parseReclientLog___closed__4;
static const lean_array_object l_Lake_RemoteExec_parseReclientLog___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_RemoteExec_parseReclientLog___closed__5 = (const lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__5_value;
static lean_once_cell_t l_Lake_RemoteExec_parseReclientLog___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_RemoteExec_parseReclientLog___closed__6;
static const lean_ctor_object l_Lake_RemoteExec_parseReclientLog___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lake_RemoteExec_parseReclientLog___closed__7 = (const lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__7_value;
static const lean_ctor_object l_Lake_RemoteExec_parseReclientLog___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__7_value)}};
static const lean_object* l_Lake_RemoteExec_parseReclientLog___closed__8 = (const lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__8_value;
static const lean_ctor_object l_Lake_RemoteExec_parseReclientLog___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__8_value)}};
static const lean_object* l_Lake_RemoteExec_parseReclientLog___closed__9 = (const lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__9_value;
static const lean_ctor_object l_Lake_RemoteExec_parseReclientLog___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__0_value),((lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__9_value)}};
static const lean_object* l_Lake_RemoteExec_parseReclientLog___closed__10 = (const lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__10_value;
static const lean_ctor_object l_Lake_RemoteExec_parseReclientLog___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__0_value),((lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__10_value)}};
static const lean_object* l_Lake_RemoteExec_parseReclientLog___closed__11 = (const lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__11_value;
static lean_once_cell_t l_Lake_RemoteExec_parseReclientLog___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_RemoteExec_parseReclientLog___closed__12;
static const lean_string_object l_Lake_RemoteExec_parseReclientLog___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "STATUS_CACHE_HIT"};
static const lean_object* l_Lake_RemoteExec_parseReclientLog___closed__13 = (const lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__13_value;
static const lean_string_object l_Lake_RemoteExec_parseReclientLog___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "STATUS_REMOTE_EXECUTION"};
static const lean_object* l_Lake_RemoteExec_parseReclientLog___closed__14 = (const lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__14_value;
static const lean_string_object l_Lake_RemoteExec_parseReclientLog___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "STATUS_REMOTE_FAILURE"};
static const lean_object* l_Lake_RemoteExec_parseReclientLog___closed__15 = (const lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__15_value;
static const lean_string_object l_Lake_RemoteExec_parseReclientLog___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "STATUS_NON_ZERO_EXIT"};
static const lean_object* l_Lake_RemoteExec_parseReclientLog___closed__16 = (const lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__16_value;
static const lean_string_object l_Lake_RemoteExec_parseReclientLog___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "STATUS_TIMEOUT"};
static const lean_object* l_Lake_RemoteExec_parseReclientLog___closed__17 = (const lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__17_value;
static const lean_string_object l_Lake_RemoteExec_parseReclientLog___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "STATUS_INTERRUPTED"};
static const lean_object* l_Lake_RemoteExec_parseReclientLog___closed__18 = (const lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__18_value;
static const lean_array_object l_Lake_RemoteExec_parseReclientLog___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*6, .m_other = 0, .m_tag = 246}, .m_size = 6, .m_capacity = 6, .m_data = {((lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__13_value),((lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__14_value),((lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__15_value),((lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__16_value),((lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__17_value),((lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__18_value)}};
static const lean_object* l_Lake_RemoteExec_parseReclientLog___closed__19 = (const lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__19_value;
static const lean_string_object l_Lake_RemoteExec_parseReclientLog___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 55, .m_capacity = 55, .m_length = 54, .m_data = "unexpected completion status in rewrapper action log: "};
static const lean_object* l_Lake_RemoteExec_parseReclientLog___closed__20 = (const lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__20_value;
static const lean_array_object l_Lake_RemoteExec_parseReclientLog___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_RemoteExec_parseReclientLog___closed__21 = (const lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__21_value;
static const lean_string_object l_Lake_RemoteExec_parseReclientLog___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "SUCCESS"};
static const lean_object* l_Lake_RemoteExec_parseReclientLog___closed__22 = (const lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__22_value;
static const lean_string_object l_Lake_RemoteExec_parseReclientLog___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "CACHE_HIT"};
static const lean_object* l_Lake_RemoteExec_parseReclientLog___closed__23 = (const lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__23_value;
static const lean_array_object l_Lake_RemoteExec_parseReclientLog___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 246}, .m_size = 2, .m_capacity = 2, .m_data = {((lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__22_value),((lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__23_value)}};
static const lean_object* l_Lake_RemoteExec_parseReclientLog___closed__24 = (const lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__24_value;
LEAN_EXPORT lean_object* l_Lake_RemoteExec_parseReclientLog(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_RemoteExec_parseReclientLog_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_RemoteExec_parseReclientLog_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_RemoteExec_parseReclientLog_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00Lake_RemoteExec_parseReclientLog_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00Lake_RemoteExec_parseReclientLog_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lake_RemoteExec_parseReclientLog_spec__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lake_RemoteExec_parseReclientLog_spec__6___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_RemoteExec_ReclientLog_lostFetch(lean_object* v_log_3_){
_start:
{
lean_object* v_status_4_; lean_object* v_action_5_; lean_object* v_outputs_6_; lean_object* v___x_15_; uint8_t v___x_16_; 
v_status_4_ = lean_ctor_get(v_log_3_, 0);
v_action_5_ = lean_ctor_get(v_log_3_, 3);
v_outputs_6_ = lean_ctor_get(v_log_3_, 6);
v___x_15_ = ((lean_object*)(l_Lake_RemoteExec_ReclientLog_lostFetch___closed__0));
v___x_16_ = lean_string_dec_eq(v_status_4_, v___x_15_);
if (v___x_16_ == 0)
{
lean_object* v___x_17_; uint8_t v___x_18_; 
v___x_17_ = ((lean_object*)(l_Lake_RemoteExec_ReclientLog_lostFetch___closed__1));
v___x_18_ = lean_string_dec_eq(v_status_4_, v___x_17_);
if (v___x_18_ == 0)
{
return v___x_18_;
}
else
{
goto v___jp_7_;
}
}
else
{
goto v___jp_7_;
}
v___jp_7_:
{
lean_object* v___x_8_; lean_object* v___x_9_; uint8_t v___x_10_; 
v___x_8_ = lean_string_utf8_byte_size(v_action_5_);
v___x_9_ = lean_unsigned_to_nat(0u);
v___x_10_ = lean_nat_dec_eq(v___x_8_, v___x_9_);
if (v___x_10_ == 0)
{
lean_object* v___x_11_; uint8_t v___x_12_; 
v___x_11_ = lean_array_get_size(v_outputs_6_);
v___x_12_ = lean_nat_dec_eq(v___x_11_, v___x_9_);
if (v___x_12_ == 0)
{
uint8_t v___x_13_; 
v___x_13_ = 1;
return v___x_13_;
}
else
{
return v___x_10_;
}
}
else
{
uint8_t v___x_14_; 
v___x_14_ = 0;
return v___x_14_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ReclientLog_lostFetch___boxed(lean_object* v_log_19_){
_start:
{
uint8_t v_res_20_; lean_object* v_r_21_; 
v_res_20_ = l_Lake_RemoteExec_ReclientLog_lostFetch(v_log_19_);
lean_dec_ref(v_log_19_);
v_r_21_ = lean_box(v_res_20_);
return v_r_21_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_quoted(lean_object* v_line_22_){
_start:
{
lean_object* v___x_23_; 
v___x_23_ = l_Lean_Json_parse(v_line_22_);
if (lean_obj_tag(v___x_23_) == 0)
{
lean_object* v_a_24_; lean_object* v___x_26_; uint8_t v_isShared_27_; uint8_t v_isSharedCheck_31_; 
v_a_24_ = lean_ctor_get(v___x_23_, 0);
v_isSharedCheck_31_ = !lean_is_exclusive(v___x_23_);
if (v_isSharedCheck_31_ == 0)
{
v___x_26_ = v___x_23_;
v_isShared_27_ = v_isSharedCheck_31_;
goto v_resetjp_25_;
}
else
{
lean_inc(v_a_24_);
lean_dec(v___x_23_);
v___x_26_ = lean_box(0);
v_isShared_27_ = v_isSharedCheck_31_;
goto v_resetjp_25_;
}
v_resetjp_25_:
{
lean_object* v___x_29_; 
if (v_isShared_27_ == 0)
{
v___x_29_ = v___x_26_;
goto v_reusejp_28_;
}
else
{
lean_object* v_reuseFailAlloc_30_; 
v_reuseFailAlloc_30_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_30_, 0, v_a_24_);
v___x_29_ = v_reuseFailAlloc_30_;
goto v_reusejp_28_;
}
v_reusejp_28_:
{
return v___x_29_;
}
}
}
else
{
lean_object* v_a_32_; lean_object* v___x_33_; 
v_a_32_ = lean_ctor_get(v___x_23_, 0);
lean_inc(v_a_32_);
lean_dec_ref_known(v___x_23_, 1);
v___x_33_ = l_Lean_Json_getStr_x3f(v_a_32_);
return v___x_33_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_field(lean_object* v_line_34_, lean_object* v_label_35_){
_start:
{
lean_object* v___x_36_; lean_object* v___x_37_; uint8_t v___x_38_; 
v___x_36_ = lean_string_utf8_byte_size(v_line_34_);
v___x_37_ = lean_string_utf8_byte_size(v_label_35_);
v___x_38_ = lean_nat_dec_le(v___x_37_, v___x_36_);
if (v___x_38_ == 0)
{
lean_object* v___x_39_; 
lean_dec_ref(v_line_34_);
v___x_39_ = lean_box(0);
return v___x_39_;
}
else
{
lean_object* v___x_40_; uint8_t v___x_41_; 
v___x_40_ = lean_unsigned_to_nat(0u);
v___x_41_ = lean_string_memcmp(v_line_34_, v_label_35_, v___x_40_, v___x_40_, v___x_37_);
if (v___x_41_ == 0)
{
lean_object* v___x_42_; 
lean_dec_ref(v_line_34_);
v___x_42_ = lean_box(0);
return v___x_42_;
}
else
{
lean_object* v___x_43_; lean_object* v___x_44_; lean_object* v___x_45_; lean_object* v___x_46_; lean_object* v___x_47_; lean_object* v_str_48_; lean_object* v_startInclusive_49_; lean_object* v_endExclusive_50_; lean_object* v___x_51_; lean_object* v___x_52_; 
v___x_43_ = lean_string_length(v_label_35_);
lean_inc_ref(v_line_34_);
v___x_44_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_44_, 0, v_line_34_);
lean_ctor_set(v___x_44_, 1, v___x_40_);
lean_ctor_set(v___x_44_, 2, v___x_36_);
v___x_45_ = l_String_Slice_Pos_nextn(v___x_44_, v___x_40_, v___x_43_);
lean_dec_ref_known(v___x_44_, 3);
v___x_46_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_46_, 0, v_line_34_);
lean_ctor_set(v___x_46_, 1, v___x_45_);
lean_ctor_set(v___x_46_, 2, v___x_36_);
v___x_47_ = l_String_Slice_trimAscii(v___x_46_);
v_str_48_ = lean_ctor_get(v___x_47_, 0);
lean_inc_ref(v_str_48_);
v_startInclusive_49_ = lean_ctor_get(v___x_47_, 1);
lean_inc(v_startInclusive_49_);
v_endExclusive_50_ = lean_ctor_get(v___x_47_, 2);
lean_inc(v_endExclusive_50_);
lean_dec_ref(v___x_47_);
v___x_51_ = lean_string_utf8_extract_fast(v_str_48_, v_startInclusive_49_, v_endExclusive_50_);
lean_dec(v_endExclusive_50_);
lean_dec(v_startInclusive_49_);
lean_dec_ref(v_str_48_);
v___x_52_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_52_, 0, v___x_51_);
return v___x_52_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_field___boxed(lean_object* v_line_53_, lean_object* v_label_54_){
_start:
{
lean_object* v_res_55_; 
v_res_55_ = l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_field(v_line_53_, v_label_54_);
lean_dec_ref(v_label_54_);
return v_res_55_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_logDigest(lean_object* v_value_57_){
_start:
{
lean_object* v___x_58_; 
v___x_58_ = l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_quoted(v_value_57_);
if (lean_obj_tag(v___x_58_) == 0)
{
lean_object* v_a_59_; lean_object* v___x_61_; uint8_t v_isShared_62_; uint8_t v_isSharedCheck_66_; 
v_a_59_ = lean_ctor_get(v___x_58_, 0);
v_isSharedCheck_66_ = !lean_is_exclusive(v___x_58_);
if (v_isSharedCheck_66_ == 0)
{
v___x_61_ = v___x_58_;
v_isShared_62_ = v_isSharedCheck_66_;
goto v_resetjp_60_;
}
else
{
lean_inc(v_a_59_);
lean_dec(v___x_58_);
v___x_61_ = lean_box(0);
v_isShared_62_ = v_isSharedCheck_66_;
goto v_resetjp_60_;
}
v_resetjp_60_:
{
lean_object* v___x_64_; 
if (v_isShared_62_ == 0)
{
v___x_64_ = v___x_61_;
goto v_reusejp_63_;
}
else
{
lean_object* v_reuseFailAlloc_65_; 
v_reuseFailAlloc_65_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_65_, 0, v_a_59_);
v___x_64_ = v_reuseFailAlloc_65_;
goto v_reusejp_63_;
}
v_reusejp_63_:
{
return v___x_64_;
}
}
}
else
{
lean_object* v_a_67_; lean_object* v___x_69_; uint8_t v_isShared_70_; uint8_t v_isSharedCheck_81_; 
v_a_67_ = lean_ctor_get(v___x_58_, 0);
v_isSharedCheck_81_ = !lean_is_exclusive(v___x_58_);
if (v_isSharedCheck_81_ == 0)
{
v___x_69_ = v___x_58_;
v_isShared_70_ = v_isSharedCheck_81_;
goto v_resetjp_68_;
}
else
{
lean_inc(v_a_67_);
lean_dec(v___x_58_);
v___x_69_ = lean_box(0);
v_isShared_70_ = v_isSharedCheck_81_;
goto v_resetjp_68_;
}
v_resetjp_68_:
{
lean_object* v___x_71_; 
v___x_71_ = l_Lake_RemoteExec_Digest_ofString_x3f(v_a_67_);
if (lean_obj_tag(v___x_71_) == 1)
{
lean_object* v_val_72_; lean_object* v___x_74_; 
lean_dec(v_a_67_);
v_val_72_ = lean_ctor_get(v___x_71_, 0);
lean_inc(v_val_72_);
lean_dec_ref_known(v___x_71_, 1);
if (v_isShared_70_ == 0)
{
lean_ctor_set(v___x_69_, 0, v_val_72_);
v___x_74_ = v___x_69_;
goto v_reusejp_73_;
}
else
{
lean_object* v_reuseFailAlloc_75_; 
v_reuseFailAlloc_75_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_75_, 0, v_val_72_);
v___x_74_ = v_reuseFailAlloc_75_;
goto v_reusejp_73_;
}
v_reusejp_73_:
{
return v___x_74_;
}
}
else
{
lean_object* v___x_76_; lean_object* v___x_77_; lean_object* v___x_79_; 
lean_dec(v___x_71_);
v___x_76_ = ((lean_object*)(l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_logDigest___closed__0));
v___x_77_ = lean_string_append(v___x_76_, v_a_67_);
lean_dec(v_a_67_);
if (v_isShared_70_ == 0)
{
lean_ctor_set_tag(v___x_69_, 0);
lean_ctor_set(v___x_69_, 0, v___x_77_);
v___x_79_ = v___x_69_;
goto v_reusejp_78_;
}
else
{
lean_object* v_reuseFailAlloc_80_; 
v_reuseFailAlloc_80_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_80_, 0, v___x_77_);
v___x_79_ = v_reuseFailAlloc_80_;
goto v_reusejp_78_;
}
v_reusejp_78_:
{
return v___x_79_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_streamDigest(lean_object* v_value_86_){
_start:
{
lean_object* v___x_87_; 
v___x_87_ = l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_quoted(v_value_86_);
if (lean_obj_tag(v___x_87_) == 0)
{
lean_object* v_a_88_; lean_object* v___x_90_; uint8_t v_isShared_91_; uint8_t v_isSharedCheck_95_; 
v_a_88_ = lean_ctor_get(v___x_87_, 0);
v_isSharedCheck_95_ = !lean_is_exclusive(v___x_87_);
if (v_isSharedCheck_95_ == 0)
{
v___x_90_ = v___x_87_;
v_isShared_91_ = v_isSharedCheck_95_;
goto v_resetjp_89_;
}
else
{
lean_inc(v_a_88_);
lean_dec(v___x_87_);
v___x_90_ = lean_box(0);
v_isShared_91_ = v_isSharedCheck_95_;
goto v_resetjp_89_;
}
v_resetjp_89_:
{
lean_object* v___x_93_; 
if (v_isShared_91_ == 0)
{
v___x_93_ = v___x_90_;
goto v_reusejp_92_;
}
else
{
lean_object* v_reuseFailAlloc_94_; 
v_reuseFailAlloc_94_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_94_, 0, v_a_88_);
v___x_93_ = v_reuseFailAlloc_94_;
goto v_reusejp_92_;
}
v_reusejp_92_:
{
return v___x_93_;
}
}
}
else
{
lean_object* v_a_96_; lean_object* v___x_98_; uint8_t v_isShared_99_; uint8_t v_isSharedCheck_117_; 
v_a_96_ = lean_ctor_get(v___x_87_, 0);
v_isSharedCheck_117_ = !lean_is_exclusive(v___x_87_);
if (v_isSharedCheck_117_ == 0)
{
v___x_98_ = v___x_87_;
v_isShared_99_ = v_isSharedCheck_117_;
goto v_resetjp_97_;
}
else
{
lean_inc(v_a_96_);
lean_dec(v___x_87_);
v___x_98_ = lean_box(0);
v_isShared_99_ = v_isSharedCheck_117_;
goto v_resetjp_97_;
}
v_resetjp_97_:
{
lean_object* v___x_100_; uint8_t v___x_101_; 
v___x_100_ = ((lean_object*)(l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_streamDigest___closed__0));
v___x_101_ = lean_string_dec_eq(v_a_96_, v___x_100_);
if (v___x_101_ == 0)
{
lean_object* v___x_102_; 
v___x_102_ = l_Lake_RemoteExec_Digest_ofString_x3f(v_a_96_);
if (lean_obj_tag(v___x_102_) == 1)
{
lean_object* v_val_103_; lean_object* v_size_104_; lean_object* v___x_105_; uint8_t v___x_106_; 
lean_dec(v_a_96_);
v_val_103_ = lean_ctor_get(v___x_102_, 0);
v_size_104_ = lean_ctor_get(v_val_103_, 1);
v___x_105_ = lean_unsigned_to_nat(0u);
v___x_106_ = lean_nat_dec_eq(v_size_104_, v___x_105_);
if (v___x_106_ == 0)
{
lean_object* v___x_108_; 
if (v_isShared_99_ == 0)
{
lean_ctor_set(v___x_98_, 0, v___x_102_);
v___x_108_ = v___x_98_;
goto v_reusejp_107_;
}
else
{
lean_object* v_reuseFailAlloc_109_; 
v_reuseFailAlloc_109_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_109_, 0, v___x_102_);
v___x_108_ = v_reuseFailAlloc_109_;
goto v_reusejp_107_;
}
v_reusejp_107_:
{
return v___x_108_;
}
}
else
{
lean_object* v___x_110_; 
lean_dec_ref_known(v___x_102_, 1);
lean_del_object(v___x_98_);
v___x_110_ = ((lean_object*)(l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_streamDigest___closed__1));
return v___x_110_;
}
}
else
{
lean_object* v___x_111_; lean_object* v___x_112_; lean_object* v___x_114_; 
lean_dec(v___x_102_);
v___x_111_ = ((lean_object*)(l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_streamDigest___closed__2));
v___x_112_ = lean_string_append(v___x_111_, v_a_96_);
lean_dec(v_a_96_);
if (v_isShared_99_ == 0)
{
lean_ctor_set_tag(v___x_98_, 0);
lean_ctor_set(v___x_98_, 0, v___x_112_);
v___x_114_ = v___x_98_;
goto v_reusejp_113_;
}
else
{
lean_object* v_reuseFailAlloc_115_; 
v_reuseFailAlloc_115_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_115_, 0, v___x_112_);
v___x_114_ = v_reuseFailAlloc_115_;
goto v_reusejp_113_;
}
v_reusejp_113_:
{
return v___x_114_;
}
}
}
else
{
lean_object* v___x_116_; 
lean_del_object(v___x_98_);
lean_dec(v_a_96_);
v___x_116_ = ((lean_object*)(l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_streamDigest___closed__1));
return v___x_116_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_LogMap_ctorIdx___impl(uint8_t v_x_118_){
_start:
{
lean_object* v___x_119_; lean_object* v___x_120_; 
v___x_119_ = lean_box(v_x_118_);
v___x_120_ = lean_obj_tag_nat(v___x_119_);
lean_dec(v___x_119_);
return v___x_120_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_LogMap_ctorIdx___impl___boxed(lean_object* v_x_121_){
_start:
{
uint8_t v_x_4__boxed_122_; lean_object* v_res_123_; 
v_x_4__boxed_122_ = lean_unbox(v_x_121_);
v_res_123_ = l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_LogMap_ctorIdx___impl(v_x_4__boxed_122_);
return v_res_123_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_LogMap_ctorElim___redArg(lean_object* v_k_124_){
_start:
{
lean_inc(v_k_124_);
return v_k_124_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_LogMap_ctorElim___redArg___boxed(lean_object* v_k_125_){
_start:
{
lean_object* v_res_126_; 
v_res_126_ = l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_LogMap_ctorElim___redArg(v_k_125_);
lean_dec(v_k_125_);
return v_res_126_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_LogMap_ctorElim(lean_object* v_motive_127_, lean_object* v_ctorIdx_128_, uint8_t v_t_129_, lean_object* v_h_130_, lean_object* v_k_131_){
_start:
{
lean_inc(v_k_131_);
return v_k_131_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_LogMap_ctorElim___boxed(lean_object* v_motive_132_, lean_object* v_ctorIdx_133_, lean_object* v_t_134_, lean_object* v_h_135_, lean_object* v_k_136_){
_start:
{
uint8_t v_t_boxed_137_; lean_object* v_res_138_; 
v_t_boxed_137_ = lean_unbox(v_t_134_);
v_res_138_ = l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_LogMap_ctorElim(v_motive_132_, v_ctorIdx_133_, v_t_boxed_137_, v_h_135_, v_k_136_);
lean_dec(v_k_136_);
lean_dec(v_ctorIdx_133_);
return v_res_138_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_LogMap_digest_elim___redArg(lean_object* v_digest_139_){
_start:
{
lean_inc(v_digest_139_);
return v_digest_139_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_LogMap_digest_elim___redArg___boxed(lean_object* v_digest_140_){
_start:
{
lean_object* v_res_141_; 
v_res_141_ = l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_LogMap_digest_elim___redArg(v_digest_140_);
lean_dec(v_digest_140_);
return v_res_141_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_LogMap_digest_elim(lean_object* v_motive_142_, uint8_t v_t_143_, lean_object* v_h_144_, lean_object* v_digest_145_){
_start:
{
lean_inc(v_digest_145_);
return v_digest_145_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_LogMap_digest_elim___boxed(lean_object* v_motive_146_, lean_object* v_t_147_, lean_object* v_h_148_, lean_object* v_digest_149_){
_start:
{
uint8_t v_t_boxed_150_; lean_object* v_res_151_; 
v_t_boxed_150_ = lean_unbox(v_t_147_);
v_res_151_ = l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_LogMap_digest_elim(v_motive_146_, v_t_boxed_150_, v_h_148_, v_digest_149_);
lean_dec(v_digest_149_);
return v_res_151_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_LogMap_executable_elim___redArg(lean_object* v_executable_152_){
_start:
{
lean_inc(v_executable_152_);
return v_executable_152_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_LogMap_executable_elim___redArg___boxed(lean_object* v_executable_153_){
_start:
{
lean_object* v_res_154_; 
v_res_154_ = l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_LogMap_executable_elim___redArg(v_executable_153_);
lean_dec(v_executable_153_);
return v_res_154_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_LogMap_executable_elim(lean_object* v_motive_155_, uint8_t v_t_156_, lean_object* v_h_157_, lean_object* v_executable_158_){
_start:
{
lean_inc(v_executable_158_);
return v_executable_158_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_LogMap_executable_elim___boxed(lean_object* v_motive_159_, lean_object* v_t_160_, lean_object* v_h_161_, lean_object* v_executable_162_){
_start:
{
uint8_t v_t_boxed_163_; lean_object* v_res_164_; 
v_t_boxed_163_ = lean_unbox(v_t_160_);
v_res_164_ = l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_LogMap_executable_elim(v_motive_159_, v_t_boxed_163_, v_h_161_, v_executable_162_);
lean_dec(v_executable_162_);
return v_res_164_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lake_RemoteExec_parseReclientLog_spec__2(lean_object* v_x_165_, lean_object* v_x_166_){
_start:
{
if (lean_obj_tag(v_x_165_) == 0)
{
if (lean_obj_tag(v_x_166_) == 0)
{
uint8_t v___x_167_; 
v___x_167_ = 1;
return v___x_167_;
}
else
{
uint8_t v___x_168_; 
v___x_168_ = 0;
return v___x_168_;
}
}
else
{
if (lean_obj_tag(v_x_166_) == 0)
{
uint8_t v___x_169_; 
v___x_169_ = 0;
return v___x_169_;
}
else
{
lean_object* v_val_170_; lean_object* v_val_171_; uint8_t v___x_172_; 
v_val_170_ = lean_ctor_get(v_x_165_, 0);
v_val_171_ = lean_ctor_get(v_x_166_, 0);
v___x_172_ = lean_string_dec_eq(v_val_170_, v_val_171_);
return v___x_172_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lake_RemoteExec_parseReclientLog_spec__2___boxed(lean_object* v_x_173_, lean_object* v_x_174_){
_start:
{
uint8_t v_res_175_; lean_object* v_r_176_; 
v_res_175_ = l_instBEqOption_beq___at___00Lake_RemoteExec_parseReclientLog_spec__2(v_x_173_, v_x_174_);
lean_dec(v_x_174_);
lean_dec(v_x_173_);
v_r_176_ = lean_box(v_res_175_);
return v_r_176_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_RemoteExec_parseReclientLog_spec__3___redArg(){
_start:
{
lean_object* v___x_180_; 
v___x_180_ = ((lean_object*)(l_String_Slice_splitToSubslice___at___00Lake_RemoteExec_parseReclientLog_spec__3___redArg___closed__0));
return v___x_180_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_RemoteExec_parseReclientLog_spec__3___redArg___boxed(lean_object* v___dummy_181_){
_start:
{
lean_object* v_res_182_; 
v_res_182_ = l_String_Slice_splitToSubslice___at___00Lake_RemoteExec_parseReclientLog_spec__3___redArg();
return v_res_182_;
}
}
static lean_object* _init_l_String_Slice_splitToSubslice___at___00Lake_RemoteExec_parseReclientLog_spec__3___closed__0(void){
_start:
{
lean_object* v___x_183_; 
v___x_183_ = l_String_Slice_splitToSubslice___at___00Lake_RemoteExec_parseReclientLog_spec__3___redArg();
return v___x_183_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_RemoteExec_parseReclientLog_spec__3(lean_object* v_s_184_){
_start:
{
lean_object* v___x_185_; 
v___x_185_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00Lake_RemoteExec_parseReclientLog_spec__3___closed__0, &l_String_Slice_splitToSubslice___at___00Lake_RemoteExec_parseReclientLog_spec__3___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00Lake_RemoteExec_parseReclientLog_spec__3___closed__0);
return v___x_185_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_RemoteExec_parseReclientLog_spec__3___boxed(lean_object* v_s_186_){
_start:
{
lean_object* v_res_187_; 
v_res_187_ = l_String_Slice_splitToSubslice___at___00Lake_RemoteExec_parseReclientLog_spec__3(v_s_186_);
lean_dec_ref(v_s_186_);
return v_res_187_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00Lake_RemoteExec_parseReclientLog_spec__5___redArg(lean_object* v_t_188_, lean_object* v_k_189_, lean_object* v_fallback_190_){
_start:
{
if (lean_obj_tag(v_t_188_) == 0)
{
lean_object* v_k_191_; lean_object* v_v_192_; lean_object* v_l_193_; lean_object* v_r_194_; uint8_t v___x_195_; 
v_k_191_ = lean_ctor_get(v_t_188_, 1);
v_v_192_ = lean_ctor_get(v_t_188_, 2);
v_l_193_ = lean_ctor_get(v_t_188_, 3);
v_r_194_ = lean_ctor_get(v_t_188_, 4);
v___x_195_ = lean_string_compare(v_k_189_, v_k_191_);
switch(v___x_195_)
{
case 0:
{
v_t_188_ = v_l_193_;
goto _start;
}
case 1:
{
lean_inc(v_v_192_);
return v_v_192_;
}
default: 
{
v_t_188_ = v_r_194_;
goto _start;
}
}
}
else
{
lean_inc(v_fallback_190_);
return v_fallback_190_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00Lake_RemoteExec_parseReclientLog_spec__5___redArg___boxed(lean_object* v_t_198_, lean_object* v_k_199_, lean_object* v_fallback_200_){
_start:
{
lean_object* v_res_201_; 
v_res_201_ = l_Std_DTreeMap_Internal_Impl_Const_getD___at___00Lake_RemoteExec_parseReclientLog_spec__5___redArg(v_t_198_, v_k_199_, v_fallback_200_);
lean_dec(v_fallback_200_);
lean_dec_ref(v_k_199_);
lean_dec(v_t_198_);
return v_res_201_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_parseReclientLog_spec__7(lean_object* v___x_202_, size_t v_sz_203_, size_t v_i_204_, lean_object* v_bs_205_){
_start:
{
uint8_t v___x_206_; 
v___x_206_ = lean_usize_dec_lt(v_i_204_, v_sz_203_);
if (v___x_206_ == 0)
{
return v_bs_205_;
}
else
{
lean_object* v_v_207_; lean_object* v_fst_208_; lean_object* v_snd_209_; uint8_t v___x_210_; lean_object* v___x_211_; lean_object* v_bs_x27_212_; lean_object* v___x_213_; lean_object* v___x_214_; lean_object* v___x_215_; uint8_t v___x_216_; size_t v___x_217_; size_t v___x_218_; lean_object* v___x_219_; 
v_v_207_ = lean_array_uget_borrowed(v_bs_205_, v_i_204_);
v_fst_208_ = lean_ctor_get(v_v_207_, 0);
lean_inc(v_fst_208_);
v_snd_209_ = lean_ctor_get(v_v_207_, 1);
lean_inc(v_snd_209_);
v___x_210_ = 0;
v___x_211_ = lean_unsigned_to_nat(0u);
v_bs_x27_212_ = lean_array_uset(v_bs_205_, v_i_204_, v___x_211_);
v___x_213_ = lean_box(v___x_210_);
v___x_214_ = l_Std_DTreeMap_Internal_Impl_Const_getD___at___00Lake_RemoteExec_parseReclientLog_spec__5___redArg(v___x_202_, v_fst_208_, v___x_213_);
lean_dec(v___x_213_);
v___x_215_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_215_, 0, v_fst_208_);
lean_ctor_set(v___x_215_, 1, v_snd_209_);
v___x_216_ = lean_unbox(v___x_214_);
lean_dec(v___x_214_);
lean_ctor_set_uint8(v___x_215_, sizeof(void*)*2, v___x_216_);
v___x_217_ = ((size_t)1ULL);
v___x_218_ = lean_usize_add(v_i_204_, v___x_217_);
v___x_219_ = lean_array_uset(v_bs_x27_212_, v_i_204_, v___x_215_);
v_i_204_ = v___x_218_;
v_bs_205_ = v___x_219_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_parseReclientLog_spec__7___boxed(lean_object* v___x_221_, lean_object* v_sz_222_, lean_object* v_i_223_, lean_object* v_bs_224_){
_start:
{
size_t v_sz_boxed_225_; size_t v_i_boxed_226_; lean_object* v_res_227_; 
v_sz_boxed_225_ = lean_unbox_usize(v_sz_222_);
lean_dec(v_sz_222_);
v_i_boxed_226_ = lean_unbox_usize(v_i_223_);
lean_dec(v_i_223_);
v_res_227_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_parseReclientLog_spec__7(v___x_221_, v_sz_boxed_225_, v_i_boxed_226_, v_bs_224_);
lean_dec(v___x_221_);
return v_res_227_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_RemoteExec_parseReclientLog_spec__8_spec__9(lean_object* v_a_228_, lean_object* v_as_229_, size_t v_i_230_, size_t v_stop_231_){
_start:
{
uint8_t v___x_232_; 
v___x_232_ = lean_usize_dec_eq(v_i_230_, v_stop_231_);
if (v___x_232_ == 0)
{
lean_object* v___x_233_; uint8_t v___x_234_; 
v___x_233_ = lean_array_uget_borrowed(v_as_229_, v_i_230_);
v___x_234_ = lean_string_dec_eq(v_a_228_, v___x_233_);
if (v___x_234_ == 0)
{
size_t v___x_235_; size_t v___x_236_; 
v___x_235_ = ((size_t)1ULL);
v___x_236_ = lean_usize_add(v_i_230_, v___x_235_);
v_i_230_ = v___x_236_;
goto _start;
}
else
{
return v___x_234_;
}
}
else
{
uint8_t v___x_238_; 
v___x_238_ = 0;
return v___x_238_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_RemoteExec_parseReclientLog_spec__8_spec__9___boxed(lean_object* v_a_239_, lean_object* v_as_240_, lean_object* v_i_241_, lean_object* v_stop_242_){
_start:
{
size_t v_i_boxed_243_; size_t v_stop_boxed_244_; uint8_t v_res_245_; lean_object* v_r_246_; 
v_i_boxed_243_ = lean_unbox_usize(v_i_241_);
lean_dec(v_i_241_);
v_stop_boxed_244_ = lean_unbox_usize(v_stop_242_);
lean_dec(v_stop_242_);
v_res_245_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_RemoteExec_parseReclientLog_spec__8_spec__9(v_a_239_, v_as_240_, v_i_boxed_243_, v_stop_boxed_244_);
lean_dec_ref(v_as_240_);
lean_dec_ref(v_a_239_);
v_r_246_ = lean_box(v_res_245_);
return v_r_246_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00Lake_RemoteExec_parseReclientLog_spec__8(lean_object* v_as_247_, lean_object* v_a_248_){
_start:
{
lean_object* v___x_249_; lean_object* v___x_250_; uint8_t v___x_251_; 
v___x_249_ = lean_unsigned_to_nat(0u);
v___x_250_ = lean_array_get_size(v_as_247_);
v___x_251_ = lean_nat_dec_lt(v___x_249_, v___x_250_);
if (v___x_251_ == 0)
{
return v___x_251_;
}
else
{
size_t v___x_252_; size_t v___x_253_; uint8_t v___x_254_; 
v___x_252_ = ((size_t)0ULL);
v___x_253_ = lean_usize_of_nat(v___x_250_);
v___x_254_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_RemoteExec_parseReclientLog_spec__8_spec__9(v_a_248_, v_as_247_, v___x_252_, v___x_253_);
return v___x_254_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00Lake_RemoteExec_parseReclientLog_spec__8___boxed(lean_object* v_as_255_, lean_object* v_a_256_){
_start:
{
uint8_t v_res_257_; lean_object* v_r_258_; 
v_res_257_ = l_Array_contains___at___00Lake_RemoteExec_parseReclientLog_spec__8(v_as_255_, v_a_256_);
lean_dec_ref(v_a_256_);
lean_dec_ref(v_as_255_);
v_r_258_ = lean_box(v_res_257_);
return v_r_258_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___lam__0(lean_object* v___x_264_, lean_object* v_fst_265_, lean_object* v_snd_266_, lean_object* v_fst_267_, lean_object* v_fst_268_, lean_object* v_fst_269_, lean_object* v_fst_270_, lean_object* v_____r_271_, lean_object* v_result_272_){
_start:
{
lean_object* v_result_274_; lean_object* v___x_332_; lean_object* v___x_333_; 
v___x_332_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___lam__0___closed__1));
lean_inc_ref(v___x_264_);
v___x_333_ = l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_field(v___x_264_, v___x_332_);
if (lean_obj_tag(v___x_333_) == 1)
{
lean_object* v_val_334_; lean_object* v___x_335_; lean_object* v___x_336_; lean_object* v___x_337_; lean_object* v___x_338_; 
v_val_334_ = lean_ctor_get(v___x_333_, 0);
lean_inc(v_val_334_);
lean_dec_ref_known(v___x_333_, 1);
v___x_335_ = lean_unsigned_to_nat(0u);
v___x_336_ = lean_string_utf8_byte_size(v_val_334_);
v___x_337_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_337_, 0, v_val_334_);
lean_ctor_set(v___x_337_, 1, v___x_335_);
lean_ctor_set(v___x_337_, 2, v___x_336_);
v___x_338_ = l_String_Slice_toInt_x3f(v___x_337_);
if (lean_obj_tag(v___x_338_) == 1)
{
lean_object* v_val_339_; lean_object* v_status_340_; lean_object* v_message_341_; lean_object* v_action_342_; uint8_t v_cached_343_; uint8_t v_executed_344_; lean_object* v_stdoutDigest_x3f_345_; lean_object* v_stderrDigest_x3f_346_; lean_object* v_outputs_347_; lean_object* v___x_349_; uint8_t v_isShared_350_; uint8_t v_isSharedCheck_354_; 
v_val_339_ = lean_ctor_get(v___x_338_, 0);
lean_inc(v_val_339_);
lean_dec_ref_known(v___x_338_, 1);
v_status_340_ = lean_ctor_get(v_result_272_, 0);
v_message_341_ = lean_ctor_get(v_result_272_, 1);
v_action_342_ = lean_ctor_get(v_result_272_, 3);
v_cached_343_ = lean_ctor_get_uint8(v_result_272_, sizeof(void*)*7);
v_executed_344_ = lean_ctor_get_uint8(v_result_272_, sizeof(void*)*7 + 1);
v_stdoutDigest_x3f_345_ = lean_ctor_get(v_result_272_, 4);
v_stderrDigest_x3f_346_ = lean_ctor_get(v_result_272_, 5);
v_outputs_347_ = lean_ctor_get(v_result_272_, 6);
v_isSharedCheck_354_ = !lean_is_exclusive(v_result_272_);
if (v_isSharedCheck_354_ == 0)
{
lean_object* v_unused_355_; 
v_unused_355_ = lean_ctor_get(v_result_272_, 2);
lean_dec(v_unused_355_);
v___x_349_ = v_result_272_;
v_isShared_350_ = v_isSharedCheck_354_;
goto v_resetjp_348_;
}
else
{
lean_inc(v_outputs_347_);
lean_inc(v_stderrDigest_x3f_346_);
lean_inc(v_stdoutDigest_x3f_345_);
lean_inc(v_action_342_);
lean_inc(v_message_341_);
lean_inc(v_status_340_);
lean_dec(v_result_272_);
v___x_349_ = lean_box(0);
v_isShared_350_ = v_isSharedCheck_354_;
goto v_resetjp_348_;
}
v_resetjp_348_:
{
lean_object* v___x_352_; 
if (v_isShared_350_ == 0)
{
lean_ctor_set(v___x_349_, 2, v_val_339_);
v___x_352_ = v___x_349_;
goto v_reusejp_351_;
}
else
{
lean_object* v_reuseFailAlloc_353_; 
v_reuseFailAlloc_353_ = lean_alloc_ctor(0, 7, 2);
lean_ctor_set(v_reuseFailAlloc_353_, 0, v_status_340_);
lean_ctor_set(v_reuseFailAlloc_353_, 1, v_message_341_);
lean_ctor_set(v_reuseFailAlloc_353_, 2, v_val_339_);
lean_ctor_set(v_reuseFailAlloc_353_, 3, v_action_342_);
lean_ctor_set(v_reuseFailAlloc_353_, 4, v_stdoutDigest_x3f_345_);
lean_ctor_set(v_reuseFailAlloc_353_, 5, v_stderrDigest_x3f_346_);
lean_ctor_set(v_reuseFailAlloc_353_, 6, v_outputs_347_);
lean_ctor_set_uint8(v_reuseFailAlloc_353_, sizeof(void*)*7, v_cached_343_);
lean_ctor_set_uint8(v_reuseFailAlloc_353_, sizeof(void*)*7 + 1, v_executed_344_);
v___x_352_ = v_reuseFailAlloc_353_;
goto v_reusejp_351_;
}
v_reusejp_351_:
{
v_result_274_ = v___x_352_;
goto v___jp_273_;
}
}
}
else
{
lean_object* v___x_356_; 
lean_dec(v___x_338_);
lean_dec_ref(v_result_272_);
lean_dec(v_fst_270_);
lean_dec(v_fst_269_);
lean_dec(v_fst_268_);
lean_dec(v_fst_267_);
lean_dec(v_snd_266_);
lean_dec(v_fst_265_);
lean_dec_ref(v___x_264_);
v___x_356_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___lam__0___closed__3));
return v___x_356_;
}
}
else
{
lean_dec(v___x_333_);
v_result_274_ = v_result_272_;
goto v___jp_273_;
}
v___jp_273_:
{
lean_object* v___x_275_; lean_object* v___x_276_; 
v___x_275_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___lam__0___closed__0));
v___x_276_ = l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_field(v___x_264_, v___x_275_);
if (lean_obj_tag(v___x_276_) == 1)
{
lean_object* v_val_277_; lean_object* v___x_279_; uint8_t v_isShared_280_; uint8_t v_isSharedCheck_323_; 
v_val_277_ = lean_ctor_get(v___x_276_, 0);
v_isSharedCheck_323_ = !lean_is_exclusive(v___x_276_);
if (v_isSharedCheck_323_ == 0)
{
v___x_279_ = v___x_276_;
v_isShared_280_ = v_isSharedCheck_323_;
goto v_resetjp_278_;
}
else
{
lean_inc(v_val_277_);
lean_dec(v___x_276_);
v___x_279_ = lean_box(0);
v_isShared_280_ = v_isSharedCheck_323_;
goto v_resetjp_278_;
}
v_resetjp_278_:
{
lean_object* v___x_281_; 
v___x_281_ = l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_quoted(v_val_277_);
if (lean_obj_tag(v___x_281_) == 0)
{
lean_object* v_a_282_; lean_object* v___x_284_; uint8_t v_isShared_285_; uint8_t v_isSharedCheck_289_; 
lean_del_object(v___x_279_);
lean_dec_ref(v_result_274_);
lean_dec(v_fst_270_);
lean_dec(v_fst_269_);
lean_dec(v_fst_268_);
lean_dec(v_fst_267_);
lean_dec(v_snd_266_);
lean_dec(v_fst_265_);
v_a_282_ = lean_ctor_get(v___x_281_, 0);
v_isSharedCheck_289_ = !lean_is_exclusive(v___x_281_);
if (v_isSharedCheck_289_ == 0)
{
v___x_284_ = v___x_281_;
v_isShared_285_ = v_isSharedCheck_289_;
goto v_resetjp_283_;
}
else
{
lean_inc(v_a_282_);
lean_dec(v___x_281_);
v___x_284_ = lean_box(0);
v_isShared_285_ = v_isSharedCheck_289_;
goto v_resetjp_283_;
}
v_resetjp_283_:
{
lean_object* v___x_287_; 
if (v_isShared_285_ == 0)
{
v___x_287_ = v___x_284_;
goto v_reusejp_286_;
}
else
{
lean_object* v_reuseFailAlloc_288_; 
v_reuseFailAlloc_288_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_288_, 0, v_a_282_);
v___x_287_ = v_reuseFailAlloc_288_;
goto v_reusejp_286_;
}
v_reusejp_286_:
{
return v___x_287_;
}
}
}
else
{
lean_object* v_a_290_; lean_object* v___x_292_; uint8_t v_isShared_293_; uint8_t v_isSharedCheck_322_; 
v_a_290_ = lean_ctor_get(v___x_281_, 0);
v_isSharedCheck_322_ = !lean_is_exclusive(v___x_281_);
if (v_isSharedCheck_322_ == 0)
{
v___x_292_ = v___x_281_;
v_isShared_293_ = v_isSharedCheck_322_;
goto v_resetjp_291_;
}
else
{
lean_inc(v_a_290_);
lean_dec(v___x_281_);
v___x_292_ = lean_box(0);
v_isShared_293_ = v_isSharedCheck_322_;
goto v_resetjp_291_;
}
v_resetjp_291_:
{
lean_object* v_status_294_; lean_object* v_exitCode_295_; lean_object* v_action_296_; uint8_t v_cached_297_; uint8_t v_executed_298_; lean_object* v_stdoutDigest_x3f_299_; lean_object* v_stderrDigest_x3f_300_; lean_object* v_outputs_301_; lean_object* v___x_303_; uint8_t v_isShared_304_; uint8_t v_isSharedCheck_320_; 
v_status_294_ = lean_ctor_get(v_result_274_, 0);
v_exitCode_295_ = lean_ctor_get(v_result_274_, 2);
v_action_296_ = lean_ctor_get(v_result_274_, 3);
v_cached_297_ = lean_ctor_get_uint8(v_result_274_, sizeof(void*)*7);
v_executed_298_ = lean_ctor_get_uint8(v_result_274_, sizeof(void*)*7 + 1);
v_stdoutDigest_x3f_299_ = lean_ctor_get(v_result_274_, 4);
v_stderrDigest_x3f_300_ = lean_ctor_get(v_result_274_, 5);
v_outputs_301_ = lean_ctor_get(v_result_274_, 6);
v_isSharedCheck_320_ = !lean_is_exclusive(v_result_274_);
if (v_isSharedCheck_320_ == 0)
{
lean_object* v_unused_321_; 
v_unused_321_ = lean_ctor_get(v_result_274_, 1);
lean_dec(v_unused_321_);
v___x_303_ = v_result_274_;
v_isShared_304_ = v_isSharedCheck_320_;
goto v_resetjp_302_;
}
else
{
lean_inc(v_outputs_301_);
lean_inc(v_stderrDigest_x3f_300_);
lean_inc(v_stdoutDigest_x3f_299_);
lean_inc(v_action_296_);
lean_inc(v_exitCode_295_);
lean_inc(v_status_294_);
lean_dec(v_result_274_);
v___x_303_ = lean_box(0);
v_isShared_304_ = v_isSharedCheck_320_;
goto v_resetjp_302_;
}
v_resetjp_302_:
{
lean_object* v___x_306_; 
if (v_isShared_304_ == 0)
{
lean_ctor_set(v___x_303_, 1, v_a_290_);
v___x_306_ = v___x_303_;
goto v_reusejp_305_;
}
else
{
lean_object* v_reuseFailAlloc_319_; 
v_reuseFailAlloc_319_ = lean_alloc_ctor(0, 7, 2);
lean_ctor_set(v_reuseFailAlloc_319_, 0, v_status_294_);
lean_ctor_set(v_reuseFailAlloc_319_, 1, v_a_290_);
lean_ctor_set(v_reuseFailAlloc_319_, 2, v_exitCode_295_);
lean_ctor_set(v_reuseFailAlloc_319_, 3, v_action_296_);
lean_ctor_set(v_reuseFailAlloc_319_, 4, v_stdoutDigest_x3f_299_);
lean_ctor_set(v_reuseFailAlloc_319_, 5, v_stderrDigest_x3f_300_);
lean_ctor_set(v_reuseFailAlloc_319_, 6, v_outputs_301_);
lean_ctor_set_uint8(v_reuseFailAlloc_319_, sizeof(void*)*7, v_cached_297_);
lean_ctor_set_uint8(v_reuseFailAlloc_319_, sizeof(void*)*7 + 1, v_executed_298_);
v___x_306_ = v_reuseFailAlloc_319_;
goto v_reusejp_305_;
}
v_reusejp_305_:
{
lean_object* v___x_307_; lean_object* v___x_308_; lean_object* v___x_309_; lean_object* v___x_310_; lean_object* v___x_311_; lean_object* v___x_312_; lean_object* v___x_314_; 
v___x_307_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_307_, 0, v_fst_265_);
lean_ctor_set(v___x_307_, 1, v_snd_266_);
v___x_308_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_308_, 0, v_fst_267_);
lean_ctor_set(v___x_308_, 1, v___x_307_);
v___x_309_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_309_, 0, v_fst_268_);
lean_ctor_set(v___x_309_, 1, v___x_308_);
v___x_310_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_310_, 0, v_fst_269_);
lean_ctor_set(v___x_310_, 1, v___x_309_);
v___x_311_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_311_, 0, v_fst_270_);
lean_ctor_set(v___x_311_, 1, v___x_310_);
v___x_312_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_312_, 0, v___x_306_);
lean_ctor_set(v___x_312_, 1, v___x_311_);
if (v_isShared_280_ == 0)
{
lean_ctor_set(v___x_279_, 0, v___x_312_);
v___x_314_ = v___x_279_;
goto v_reusejp_313_;
}
else
{
lean_object* v_reuseFailAlloc_318_; 
v_reuseFailAlloc_318_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_318_, 0, v___x_312_);
v___x_314_ = v_reuseFailAlloc_318_;
goto v_reusejp_313_;
}
v_reusejp_313_:
{
lean_object* v___x_316_; 
if (v_isShared_293_ == 0)
{
lean_ctor_set(v___x_292_, 0, v___x_314_);
v___x_316_ = v___x_292_;
goto v_reusejp_315_;
}
else
{
lean_object* v_reuseFailAlloc_317_; 
v_reuseFailAlloc_317_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_317_, 0, v___x_314_);
v___x_316_ = v_reuseFailAlloc_317_;
goto v_reusejp_315_;
}
v_reusejp_315_:
{
return v___x_316_;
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
lean_object* v___x_324_; lean_object* v___x_325_; lean_object* v___x_326_; lean_object* v___x_327_; lean_object* v___x_328_; lean_object* v___x_329_; lean_object* v___x_330_; lean_object* v___x_331_; 
lean_dec(v___x_276_);
v___x_324_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_324_, 0, v_fst_265_);
lean_ctor_set(v___x_324_, 1, v_snd_266_);
v___x_325_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_325_, 0, v_fst_267_);
lean_ctor_set(v___x_325_, 1, v___x_324_);
v___x_326_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_326_, 0, v_fst_268_);
lean_ctor_set(v___x_326_, 1, v___x_325_);
v___x_327_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_327_, 0, v_fst_269_);
lean_ctor_set(v___x_327_, 1, v___x_326_);
v___x_328_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_328_, 0, v_fst_270_);
lean_ctor_set(v___x_328_, 1, v___x_327_);
v___x_329_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_329_, 0, v_result_274_);
lean_ctor_set(v___x_329_, 1, v___x_328_);
v___x_330_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_330_, 0, v___x_329_);
v___x_331_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_331_, 0, v___x_330_);
return v___x_331_;
}
}
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_RemoteExec_parseReclientLog_spec__1___redArg(lean_object* v_k_357_, lean_object* v_t_358_){
_start:
{
if (lean_obj_tag(v_t_358_) == 0)
{
lean_object* v_k_359_; lean_object* v_l_360_; lean_object* v_r_361_; uint8_t v___x_362_; 
v_k_359_ = lean_ctor_get(v_t_358_, 1);
v_l_360_ = lean_ctor_get(v_t_358_, 3);
v_r_361_ = lean_ctor_get(v_t_358_, 4);
v___x_362_ = lean_string_compare(v_k_357_, v_k_359_);
switch(v___x_362_)
{
case 0:
{
v_t_358_ = v_l_360_;
goto _start;
}
case 1:
{
uint8_t v___x_364_; 
v___x_364_ = 1;
return v___x_364_;
}
default: 
{
v_t_358_ = v_r_361_;
goto _start;
}
}
}
else
{
uint8_t v___x_366_; 
v___x_366_ = 0;
return v___x_366_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_RemoteExec_parseReclientLog_spec__1___redArg___boxed(lean_object* v_k_367_, lean_object* v_t_368_){
_start:
{
uint8_t v_res_369_; lean_object* v_r_370_; 
v_res_369_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_RemoteExec_parseReclientLog_spec__1___redArg(v_k_367_, v_t_368_);
lean_dec(v_t_368_);
lean_dec_ref(v_k_367_);
v_r_370_ = lean_box(v_res_369_);
return v_r_370_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_RemoteExec_parseReclientLog_spec__0___redArg(lean_object* v_k_371_, lean_object* v_v_372_, lean_object* v_t_373_){
_start:
{
if (lean_obj_tag(v_t_373_) == 0)
{
lean_object* v_size_374_; lean_object* v_k_375_; lean_object* v_v_376_; lean_object* v_l_377_; lean_object* v_r_378_; lean_object* v___x_380_; uint8_t v_isShared_381_; uint8_t v_isSharedCheck_658_; 
v_size_374_ = lean_ctor_get(v_t_373_, 0);
v_k_375_ = lean_ctor_get(v_t_373_, 1);
v_v_376_ = lean_ctor_get(v_t_373_, 2);
v_l_377_ = lean_ctor_get(v_t_373_, 3);
v_r_378_ = lean_ctor_get(v_t_373_, 4);
v_isSharedCheck_658_ = !lean_is_exclusive(v_t_373_);
if (v_isSharedCheck_658_ == 0)
{
v___x_380_ = v_t_373_;
v_isShared_381_ = v_isSharedCheck_658_;
goto v_resetjp_379_;
}
else
{
lean_inc(v_r_378_);
lean_inc(v_l_377_);
lean_inc(v_v_376_);
lean_inc(v_k_375_);
lean_inc(v_size_374_);
lean_dec(v_t_373_);
v___x_380_ = lean_box(0);
v_isShared_381_ = v_isSharedCheck_658_;
goto v_resetjp_379_;
}
v_resetjp_379_:
{
uint8_t v___x_382_; 
v___x_382_ = lean_string_compare(v_k_371_, v_k_375_);
switch(v___x_382_)
{
case 0:
{
lean_object* v_impl_383_; lean_object* v___x_384_; 
lean_dec(v_size_374_);
v_impl_383_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_RemoteExec_parseReclientLog_spec__0___redArg(v_k_371_, v_v_372_, v_l_377_);
v___x_384_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_378_) == 0)
{
lean_object* v_size_385_; lean_object* v_size_386_; lean_object* v_k_387_; lean_object* v_v_388_; lean_object* v_l_389_; lean_object* v_r_390_; lean_object* v___x_391_; lean_object* v___x_392_; uint8_t v___x_393_; 
v_size_385_ = lean_ctor_get(v_r_378_, 0);
v_size_386_ = lean_ctor_get(v_impl_383_, 0);
v_k_387_ = lean_ctor_get(v_impl_383_, 1);
v_v_388_ = lean_ctor_get(v_impl_383_, 2);
v_l_389_ = lean_ctor_get(v_impl_383_, 3);
v_r_390_ = lean_ctor_get(v_impl_383_, 4);
lean_inc(v_r_390_);
v___x_391_ = lean_unsigned_to_nat(3u);
v___x_392_ = lean_nat_mul(v___x_391_, v_size_385_);
v___x_393_ = lean_nat_dec_lt(v___x_392_, v_size_386_);
lean_dec(v___x_392_);
if (v___x_393_ == 0)
{
lean_object* v___x_394_; lean_object* v___x_395_; lean_object* v___x_397_; 
lean_dec(v_r_390_);
v___x_394_ = lean_nat_add(v___x_384_, v_size_386_);
v___x_395_ = lean_nat_add(v___x_394_, v_size_385_);
lean_dec(v___x_394_);
if (v_isShared_381_ == 0)
{
lean_ctor_set(v___x_380_, 3, v_impl_383_);
lean_ctor_set(v___x_380_, 0, v___x_395_);
v___x_397_ = v___x_380_;
goto v_reusejp_396_;
}
else
{
lean_object* v_reuseFailAlloc_398_; 
v_reuseFailAlloc_398_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_398_, 0, v___x_395_);
lean_ctor_set(v_reuseFailAlloc_398_, 1, v_k_375_);
lean_ctor_set(v_reuseFailAlloc_398_, 2, v_v_376_);
lean_ctor_set(v_reuseFailAlloc_398_, 3, v_impl_383_);
lean_ctor_set(v_reuseFailAlloc_398_, 4, v_r_378_);
v___x_397_ = v_reuseFailAlloc_398_;
goto v_reusejp_396_;
}
v_reusejp_396_:
{
return v___x_397_;
}
}
else
{
lean_object* v___x_400_; uint8_t v_isShared_401_; uint8_t v_isSharedCheck_464_; 
lean_inc(v_l_389_);
lean_inc(v_v_388_);
lean_inc(v_k_387_);
lean_inc(v_size_386_);
v_isSharedCheck_464_ = !lean_is_exclusive(v_impl_383_);
if (v_isSharedCheck_464_ == 0)
{
lean_object* v_unused_465_; lean_object* v_unused_466_; lean_object* v_unused_467_; lean_object* v_unused_468_; lean_object* v_unused_469_; 
v_unused_465_ = lean_ctor_get(v_impl_383_, 4);
lean_dec(v_unused_465_);
v_unused_466_ = lean_ctor_get(v_impl_383_, 3);
lean_dec(v_unused_466_);
v_unused_467_ = lean_ctor_get(v_impl_383_, 2);
lean_dec(v_unused_467_);
v_unused_468_ = lean_ctor_get(v_impl_383_, 1);
lean_dec(v_unused_468_);
v_unused_469_ = lean_ctor_get(v_impl_383_, 0);
lean_dec(v_unused_469_);
v___x_400_ = v_impl_383_;
v_isShared_401_ = v_isSharedCheck_464_;
goto v_resetjp_399_;
}
else
{
lean_dec(v_impl_383_);
v___x_400_ = lean_box(0);
v_isShared_401_ = v_isSharedCheck_464_;
goto v_resetjp_399_;
}
v_resetjp_399_:
{
lean_object* v_size_402_; lean_object* v_size_403_; lean_object* v_k_404_; lean_object* v_v_405_; lean_object* v_l_406_; lean_object* v_r_407_; lean_object* v___x_408_; lean_object* v___x_409_; uint8_t v___x_410_; 
v_size_402_ = lean_ctor_get(v_l_389_, 0);
v_size_403_ = lean_ctor_get(v_r_390_, 0);
v_k_404_ = lean_ctor_get(v_r_390_, 1);
v_v_405_ = lean_ctor_get(v_r_390_, 2);
v_l_406_ = lean_ctor_get(v_r_390_, 3);
v_r_407_ = lean_ctor_get(v_r_390_, 4);
v___x_408_ = lean_unsigned_to_nat(2u);
v___x_409_ = lean_nat_mul(v___x_408_, v_size_402_);
v___x_410_ = lean_nat_dec_lt(v_size_403_, v___x_409_);
lean_dec(v___x_409_);
if (v___x_410_ == 0)
{
lean_object* v___x_412_; uint8_t v_isShared_413_; uint8_t v_isSharedCheck_439_; 
lean_inc(v_r_407_);
lean_inc(v_l_406_);
lean_inc(v_v_405_);
lean_inc(v_k_404_);
v_isSharedCheck_439_ = !lean_is_exclusive(v_r_390_);
if (v_isSharedCheck_439_ == 0)
{
lean_object* v_unused_440_; lean_object* v_unused_441_; lean_object* v_unused_442_; lean_object* v_unused_443_; lean_object* v_unused_444_; 
v_unused_440_ = lean_ctor_get(v_r_390_, 4);
lean_dec(v_unused_440_);
v_unused_441_ = lean_ctor_get(v_r_390_, 3);
lean_dec(v_unused_441_);
v_unused_442_ = lean_ctor_get(v_r_390_, 2);
lean_dec(v_unused_442_);
v_unused_443_ = lean_ctor_get(v_r_390_, 1);
lean_dec(v_unused_443_);
v_unused_444_ = lean_ctor_get(v_r_390_, 0);
lean_dec(v_unused_444_);
v___x_412_ = v_r_390_;
v_isShared_413_ = v_isSharedCheck_439_;
goto v_resetjp_411_;
}
else
{
lean_dec(v_r_390_);
v___x_412_ = lean_box(0);
v_isShared_413_ = v_isSharedCheck_439_;
goto v_resetjp_411_;
}
v_resetjp_411_:
{
lean_object* v___x_414_; lean_object* v___x_415_; lean_object* v___y_417_; lean_object* v___y_418_; lean_object* v___y_419_; lean_object* v___x_427_; lean_object* v___y_429_; 
v___x_414_ = lean_nat_add(v___x_384_, v_size_386_);
lean_dec(v_size_386_);
v___x_415_ = lean_nat_add(v___x_414_, v_size_385_);
lean_dec(v___x_414_);
v___x_427_ = lean_nat_add(v___x_384_, v_size_402_);
if (lean_obj_tag(v_l_406_) == 0)
{
lean_object* v_size_437_; 
v_size_437_ = lean_ctor_get(v_l_406_, 0);
lean_inc(v_size_437_);
v___y_429_ = v_size_437_;
goto v___jp_428_;
}
else
{
lean_object* v___x_438_; 
v___x_438_ = lean_unsigned_to_nat(0u);
v___y_429_ = v___x_438_;
goto v___jp_428_;
}
v___jp_416_:
{
lean_object* v___x_420_; lean_object* v___x_422_; 
v___x_420_ = lean_nat_add(v___y_417_, v___y_419_);
lean_dec(v___y_419_);
lean_dec(v___y_417_);
if (v_isShared_413_ == 0)
{
lean_ctor_set(v___x_412_, 4, v_r_378_);
lean_ctor_set(v___x_412_, 3, v_r_407_);
lean_ctor_set(v___x_412_, 2, v_v_376_);
lean_ctor_set(v___x_412_, 1, v_k_375_);
lean_ctor_set(v___x_412_, 0, v___x_420_);
v___x_422_ = v___x_412_;
goto v_reusejp_421_;
}
else
{
lean_object* v_reuseFailAlloc_426_; 
v_reuseFailAlloc_426_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_426_, 0, v___x_420_);
lean_ctor_set(v_reuseFailAlloc_426_, 1, v_k_375_);
lean_ctor_set(v_reuseFailAlloc_426_, 2, v_v_376_);
lean_ctor_set(v_reuseFailAlloc_426_, 3, v_r_407_);
lean_ctor_set(v_reuseFailAlloc_426_, 4, v_r_378_);
v___x_422_ = v_reuseFailAlloc_426_;
goto v_reusejp_421_;
}
v_reusejp_421_:
{
lean_object* v___x_424_; 
if (v_isShared_401_ == 0)
{
lean_ctor_set(v___x_400_, 4, v___x_422_);
lean_ctor_set(v___x_400_, 3, v___y_418_);
lean_ctor_set(v___x_400_, 2, v_v_405_);
lean_ctor_set(v___x_400_, 1, v_k_404_);
lean_ctor_set(v___x_400_, 0, v___x_415_);
v___x_424_ = v___x_400_;
goto v_reusejp_423_;
}
else
{
lean_object* v_reuseFailAlloc_425_; 
v_reuseFailAlloc_425_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_425_, 0, v___x_415_);
lean_ctor_set(v_reuseFailAlloc_425_, 1, v_k_404_);
lean_ctor_set(v_reuseFailAlloc_425_, 2, v_v_405_);
lean_ctor_set(v_reuseFailAlloc_425_, 3, v___y_418_);
lean_ctor_set(v_reuseFailAlloc_425_, 4, v___x_422_);
v___x_424_ = v_reuseFailAlloc_425_;
goto v_reusejp_423_;
}
v_reusejp_423_:
{
return v___x_424_;
}
}
}
v___jp_428_:
{
lean_object* v___x_430_; lean_object* v___x_432_; 
v___x_430_ = lean_nat_add(v___x_427_, v___y_429_);
lean_dec(v___y_429_);
lean_dec(v___x_427_);
if (v_isShared_381_ == 0)
{
lean_ctor_set(v___x_380_, 4, v_l_406_);
lean_ctor_set(v___x_380_, 3, v_l_389_);
lean_ctor_set(v___x_380_, 2, v_v_388_);
lean_ctor_set(v___x_380_, 1, v_k_387_);
lean_ctor_set(v___x_380_, 0, v___x_430_);
v___x_432_ = v___x_380_;
goto v_reusejp_431_;
}
else
{
lean_object* v_reuseFailAlloc_436_; 
v_reuseFailAlloc_436_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_436_, 0, v___x_430_);
lean_ctor_set(v_reuseFailAlloc_436_, 1, v_k_387_);
lean_ctor_set(v_reuseFailAlloc_436_, 2, v_v_388_);
lean_ctor_set(v_reuseFailAlloc_436_, 3, v_l_389_);
lean_ctor_set(v_reuseFailAlloc_436_, 4, v_l_406_);
v___x_432_ = v_reuseFailAlloc_436_;
goto v_reusejp_431_;
}
v_reusejp_431_:
{
lean_object* v___x_433_; 
v___x_433_ = lean_nat_add(v___x_384_, v_size_385_);
if (lean_obj_tag(v_r_407_) == 0)
{
lean_object* v_size_434_; 
v_size_434_ = lean_ctor_get(v_r_407_, 0);
lean_inc(v_size_434_);
v___y_417_ = v___x_433_;
v___y_418_ = v___x_432_;
v___y_419_ = v_size_434_;
goto v___jp_416_;
}
else
{
lean_object* v___x_435_; 
v___x_435_ = lean_unsigned_to_nat(0u);
v___y_417_ = v___x_433_;
v___y_418_ = v___x_432_;
v___y_419_ = v___x_435_;
goto v___jp_416_;
}
}
}
}
}
else
{
lean_object* v___x_445_; lean_object* v___x_446_; lean_object* v___x_447_; lean_object* v___x_448_; lean_object* v___x_450_; 
lean_del_object(v___x_380_);
v___x_445_ = lean_nat_add(v___x_384_, v_size_386_);
lean_dec(v_size_386_);
v___x_446_ = lean_nat_add(v___x_445_, v_size_385_);
lean_dec(v___x_445_);
v___x_447_ = lean_nat_add(v___x_384_, v_size_385_);
v___x_448_ = lean_nat_add(v___x_447_, v_size_403_);
lean_dec(v___x_447_);
lean_inc_ref(v_r_378_);
if (v_isShared_401_ == 0)
{
lean_ctor_set(v___x_400_, 4, v_r_378_);
lean_ctor_set(v___x_400_, 3, v_r_390_);
lean_ctor_set(v___x_400_, 2, v_v_376_);
lean_ctor_set(v___x_400_, 1, v_k_375_);
lean_ctor_set(v___x_400_, 0, v___x_448_);
v___x_450_ = v___x_400_;
goto v_reusejp_449_;
}
else
{
lean_object* v_reuseFailAlloc_463_; 
v_reuseFailAlloc_463_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_463_, 0, v___x_448_);
lean_ctor_set(v_reuseFailAlloc_463_, 1, v_k_375_);
lean_ctor_set(v_reuseFailAlloc_463_, 2, v_v_376_);
lean_ctor_set(v_reuseFailAlloc_463_, 3, v_r_390_);
lean_ctor_set(v_reuseFailAlloc_463_, 4, v_r_378_);
v___x_450_ = v_reuseFailAlloc_463_;
goto v_reusejp_449_;
}
v_reusejp_449_:
{
lean_object* v___x_452_; uint8_t v_isShared_453_; uint8_t v_isSharedCheck_457_; 
v_isSharedCheck_457_ = !lean_is_exclusive(v_r_378_);
if (v_isSharedCheck_457_ == 0)
{
lean_object* v_unused_458_; lean_object* v_unused_459_; lean_object* v_unused_460_; lean_object* v_unused_461_; lean_object* v_unused_462_; 
v_unused_458_ = lean_ctor_get(v_r_378_, 4);
lean_dec(v_unused_458_);
v_unused_459_ = lean_ctor_get(v_r_378_, 3);
lean_dec(v_unused_459_);
v_unused_460_ = lean_ctor_get(v_r_378_, 2);
lean_dec(v_unused_460_);
v_unused_461_ = lean_ctor_get(v_r_378_, 1);
lean_dec(v_unused_461_);
v_unused_462_ = lean_ctor_get(v_r_378_, 0);
lean_dec(v_unused_462_);
v___x_452_ = v_r_378_;
v_isShared_453_ = v_isSharedCheck_457_;
goto v_resetjp_451_;
}
else
{
lean_dec(v_r_378_);
v___x_452_ = lean_box(0);
v_isShared_453_ = v_isSharedCheck_457_;
goto v_resetjp_451_;
}
v_resetjp_451_:
{
lean_object* v___x_455_; 
if (v_isShared_453_ == 0)
{
lean_ctor_set(v___x_452_, 4, v___x_450_);
lean_ctor_set(v___x_452_, 3, v_l_389_);
lean_ctor_set(v___x_452_, 2, v_v_388_);
lean_ctor_set(v___x_452_, 1, v_k_387_);
lean_ctor_set(v___x_452_, 0, v___x_446_);
v___x_455_ = v___x_452_;
goto v_reusejp_454_;
}
else
{
lean_object* v_reuseFailAlloc_456_; 
v_reuseFailAlloc_456_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_456_, 0, v___x_446_);
lean_ctor_set(v_reuseFailAlloc_456_, 1, v_k_387_);
lean_ctor_set(v_reuseFailAlloc_456_, 2, v_v_388_);
lean_ctor_set(v_reuseFailAlloc_456_, 3, v_l_389_);
lean_ctor_set(v_reuseFailAlloc_456_, 4, v___x_450_);
v___x_455_ = v_reuseFailAlloc_456_;
goto v_reusejp_454_;
}
v_reusejp_454_:
{
return v___x_455_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_470_; 
v_l_470_ = lean_ctor_get(v_impl_383_, 3);
if (lean_obj_tag(v_l_470_) == 0)
{
lean_object* v_r_471_; lean_object* v_k_472_; lean_object* v_v_473_; lean_object* v___x_475_; uint8_t v_isShared_476_; uint8_t v_isSharedCheck_484_; 
lean_inc_ref(v_l_470_);
v_r_471_ = lean_ctor_get(v_impl_383_, 4);
v_k_472_ = lean_ctor_get(v_impl_383_, 1);
v_v_473_ = lean_ctor_get(v_impl_383_, 2);
v_isSharedCheck_484_ = !lean_is_exclusive(v_impl_383_);
if (v_isSharedCheck_484_ == 0)
{
lean_object* v_unused_485_; lean_object* v_unused_486_; 
v_unused_485_ = lean_ctor_get(v_impl_383_, 3);
lean_dec(v_unused_485_);
v_unused_486_ = lean_ctor_get(v_impl_383_, 0);
lean_dec(v_unused_486_);
v___x_475_ = v_impl_383_;
v_isShared_476_ = v_isSharedCheck_484_;
goto v_resetjp_474_;
}
else
{
lean_inc(v_r_471_);
lean_inc(v_v_473_);
lean_inc(v_k_472_);
lean_dec(v_impl_383_);
v___x_475_ = lean_box(0);
v_isShared_476_ = v_isSharedCheck_484_;
goto v_resetjp_474_;
}
v_resetjp_474_:
{
lean_object* v___x_477_; lean_object* v___x_479_; 
v___x_477_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_471_);
if (v_isShared_476_ == 0)
{
lean_ctor_set(v___x_475_, 3, v_r_471_);
lean_ctor_set(v___x_475_, 2, v_v_376_);
lean_ctor_set(v___x_475_, 1, v_k_375_);
lean_ctor_set(v___x_475_, 0, v___x_384_);
v___x_479_ = v___x_475_;
goto v_reusejp_478_;
}
else
{
lean_object* v_reuseFailAlloc_483_; 
v_reuseFailAlloc_483_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_483_, 0, v___x_384_);
lean_ctor_set(v_reuseFailAlloc_483_, 1, v_k_375_);
lean_ctor_set(v_reuseFailAlloc_483_, 2, v_v_376_);
lean_ctor_set(v_reuseFailAlloc_483_, 3, v_r_471_);
lean_ctor_set(v_reuseFailAlloc_483_, 4, v_r_471_);
v___x_479_ = v_reuseFailAlloc_483_;
goto v_reusejp_478_;
}
v_reusejp_478_:
{
lean_object* v___x_481_; 
if (v_isShared_381_ == 0)
{
lean_ctor_set(v___x_380_, 4, v___x_479_);
lean_ctor_set(v___x_380_, 3, v_l_470_);
lean_ctor_set(v___x_380_, 2, v_v_473_);
lean_ctor_set(v___x_380_, 1, v_k_472_);
lean_ctor_set(v___x_380_, 0, v___x_477_);
v___x_481_ = v___x_380_;
goto v_reusejp_480_;
}
else
{
lean_object* v_reuseFailAlloc_482_; 
v_reuseFailAlloc_482_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_482_, 0, v___x_477_);
lean_ctor_set(v_reuseFailAlloc_482_, 1, v_k_472_);
lean_ctor_set(v_reuseFailAlloc_482_, 2, v_v_473_);
lean_ctor_set(v_reuseFailAlloc_482_, 3, v_l_470_);
lean_ctor_set(v_reuseFailAlloc_482_, 4, v___x_479_);
v___x_481_ = v_reuseFailAlloc_482_;
goto v_reusejp_480_;
}
v_reusejp_480_:
{
return v___x_481_;
}
}
}
}
else
{
lean_object* v_r_487_; 
v_r_487_ = lean_ctor_get(v_impl_383_, 4);
lean_inc(v_r_487_);
if (lean_obj_tag(v_r_487_) == 0)
{
lean_object* v_k_488_; lean_object* v_v_489_; lean_object* v___x_491_; uint8_t v_isShared_492_; uint8_t v_isSharedCheck_512_; 
lean_inc(v_l_470_);
v_k_488_ = lean_ctor_get(v_impl_383_, 1);
v_v_489_ = lean_ctor_get(v_impl_383_, 2);
v_isSharedCheck_512_ = !lean_is_exclusive(v_impl_383_);
if (v_isSharedCheck_512_ == 0)
{
lean_object* v_unused_513_; lean_object* v_unused_514_; lean_object* v_unused_515_; 
v_unused_513_ = lean_ctor_get(v_impl_383_, 4);
lean_dec(v_unused_513_);
v_unused_514_ = lean_ctor_get(v_impl_383_, 3);
lean_dec(v_unused_514_);
v_unused_515_ = lean_ctor_get(v_impl_383_, 0);
lean_dec(v_unused_515_);
v___x_491_ = v_impl_383_;
v_isShared_492_ = v_isSharedCheck_512_;
goto v_resetjp_490_;
}
else
{
lean_inc(v_v_489_);
lean_inc(v_k_488_);
lean_dec(v_impl_383_);
v___x_491_ = lean_box(0);
v_isShared_492_ = v_isSharedCheck_512_;
goto v_resetjp_490_;
}
v_resetjp_490_:
{
lean_object* v_k_493_; lean_object* v_v_494_; lean_object* v___x_496_; uint8_t v_isShared_497_; uint8_t v_isSharedCheck_508_; 
v_k_493_ = lean_ctor_get(v_r_487_, 1);
v_v_494_ = lean_ctor_get(v_r_487_, 2);
v_isSharedCheck_508_ = !lean_is_exclusive(v_r_487_);
if (v_isSharedCheck_508_ == 0)
{
lean_object* v_unused_509_; lean_object* v_unused_510_; lean_object* v_unused_511_; 
v_unused_509_ = lean_ctor_get(v_r_487_, 4);
lean_dec(v_unused_509_);
v_unused_510_ = lean_ctor_get(v_r_487_, 3);
lean_dec(v_unused_510_);
v_unused_511_ = lean_ctor_get(v_r_487_, 0);
lean_dec(v_unused_511_);
v___x_496_ = v_r_487_;
v_isShared_497_ = v_isSharedCheck_508_;
goto v_resetjp_495_;
}
else
{
lean_inc(v_v_494_);
lean_inc(v_k_493_);
lean_dec(v_r_487_);
v___x_496_ = lean_box(0);
v_isShared_497_ = v_isSharedCheck_508_;
goto v_resetjp_495_;
}
v_resetjp_495_:
{
lean_object* v___x_498_; lean_object* v___x_500_; 
v___x_498_ = lean_unsigned_to_nat(3u);
if (v_isShared_497_ == 0)
{
lean_ctor_set(v___x_496_, 4, v_l_470_);
lean_ctor_set(v___x_496_, 3, v_l_470_);
lean_ctor_set(v___x_496_, 2, v_v_489_);
lean_ctor_set(v___x_496_, 1, v_k_488_);
lean_ctor_set(v___x_496_, 0, v___x_384_);
v___x_500_ = v___x_496_;
goto v_reusejp_499_;
}
else
{
lean_object* v_reuseFailAlloc_507_; 
v_reuseFailAlloc_507_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_507_, 0, v___x_384_);
lean_ctor_set(v_reuseFailAlloc_507_, 1, v_k_488_);
lean_ctor_set(v_reuseFailAlloc_507_, 2, v_v_489_);
lean_ctor_set(v_reuseFailAlloc_507_, 3, v_l_470_);
lean_ctor_set(v_reuseFailAlloc_507_, 4, v_l_470_);
v___x_500_ = v_reuseFailAlloc_507_;
goto v_reusejp_499_;
}
v_reusejp_499_:
{
lean_object* v___x_502_; 
if (v_isShared_492_ == 0)
{
lean_ctor_set(v___x_491_, 4, v_l_470_);
lean_ctor_set(v___x_491_, 2, v_v_376_);
lean_ctor_set(v___x_491_, 1, v_k_375_);
lean_ctor_set(v___x_491_, 0, v___x_384_);
v___x_502_ = v___x_491_;
goto v_reusejp_501_;
}
else
{
lean_object* v_reuseFailAlloc_506_; 
v_reuseFailAlloc_506_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_506_, 0, v___x_384_);
lean_ctor_set(v_reuseFailAlloc_506_, 1, v_k_375_);
lean_ctor_set(v_reuseFailAlloc_506_, 2, v_v_376_);
lean_ctor_set(v_reuseFailAlloc_506_, 3, v_l_470_);
lean_ctor_set(v_reuseFailAlloc_506_, 4, v_l_470_);
v___x_502_ = v_reuseFailAlloc_506_;
goto v_reusejp_501_;
}
v_reusejp_501_:
{
lean_object* v___x_504_; 
if (v_isShared_381_ == 0)
{
lean_ctor_set(v___x_380_, 4, v___x_502_);
lean_ctor_set(v___x_380_, 3, v___x_500_);
lean_ctor_set(v___x_380_, 2, v_v_494_);
lean_ctor_set(v___x_380_, 1, v_k_493_);
lean_ctor_set(v___x_380_, 0, v___x_498_);
v___x_504_ = v___x_380_;
goto v_reusejp_503_;
}
else
{
lean_object* v_reuseFailAlloc_505_; 
v_reuseFailAlloc_505_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_505_, 0, v___x_498_);
lean_ctor_set(v_reuseFailAlloc_505_, 1, v_k_493_);
lean_ctor_set(v_reuseFailAlloc_505_, 2, v_v_494_);
lean_ctor_set(v_reuseFailAlloc_505_, 3, v___x_500_);
lean_ctor_set(v_reuseFailAlloc_505_, 4, v___x_502_);
v___x_504_ = v_reuseFailAlloc_505_;
goto v_reusejp_503_;
}
v_reusejp_503_:
{
return v___x_504_;
}
}
}
}
}
}
else
{
lean_object* v___x_516_; lean_object* v___x_518_; 
v___x_516_ = lean_unsigned_to_nat(2u);
if (v_isShared_381_ == 0)
{
lean_ctor_set(v___x_380_, 4, v_r_487_);
lean_ctor_set(v___x_380_, 3, v_impl_383_);
lean_ctor_set(v___x_380_, 0, v___x_516_);
v___x_518_ = v___x_380_;
goto v_reusejp_517_;
}
else
{
lean_object* v_reuseFailAlloc_519_; 
v_reuseFailAlloc_519_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_519_, 0, v___x_516_);
lean_ctor_set(v_reuseFailAlloc_519_, 1, v_k_375_);
lean_ctor_set(v_reuseFailAlloc_519_, 2, v_v_376_);
lean_ctor_set(v_reuseFailAlloc_519_, 3, v_impl_383_);
lean_ctor_set(v_reuseFailAlloc_519_, 4, v_r_487_);
v___x_518_ = v_reuseFailAlloc_519_;
goto v_reusejp_517_;
}
v_reusejp_517_:
{
return v___x_518_;
}
}
}
}
}
case 1:
{
lean_object* v___x_521_; 
lean_dec(v_v_376_);
lean_dec(v_k_375_);
if (v_isShared_381_ == 0)
{
lean_ctor_set(v___x_380_, 2, v_v_372_);
lean_ctor_set(v___x_380_, 1, v_k_371_);
v___x_521_ = v___x_380_;
goto v_reusejp_520_;
}
else
{
lean_object* v_reuseFailAlloc_522_; 
v_reuseFailAlloc_522_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_522_, 0, v_size_374_);
lean_ctor_set(v_reuseFailAlloc_522_, 1, v_k_371_);
lean_ctor_set(v_reuseFailAlloc_522_, 2, v_v_372_);
lean_ctor_set(v_reuseFailAlloc_522_, 3, v_l_377_);
lean_ctor_set(v_reuseFailAlloc_522_, 4, v_r_378_);
v___x_521_ = v_reuseFailAlloc_522_;
goto v_reusejp_520_;
}
v_reusejp_520_:
{
return v___x_521_;
}
}
default: 
{
lean_object* v_impl_523_; lean_object* v___x_524_; 
lean_dec(v_size_374_);
v_impl_523_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_RemoteExec_parseReclientLog_spec__0___redArg(v_k_371_, v_v_372_, v_r_378_);
v___x_524_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_377_) == 0)
{
lean_object* v_size_525_; lean_object* v_size_526_; lean_object* v_k_527_; lean_object* v_v_528_; lean_object* v_l_529_; lean_object* v_r_530_; lean_object* v___x_531_; lean_object* v___x_532_; uint8_t v___x_533_; 
v_size_525_ = lean_ctor_get(v_l_377_, 0);
v_size_526_ = lean_ctor_get(v_impl_523_, 0);
v_k_527_ = lean_ctor_get(v_impl_523_, 1);
v_v_528_ = lean_ctor_get(v_impl_523_, 2);
v_l_529_ = lean_ctor_get(v_impl_523_, 3);
lean_inc(v_l_529_);
v_r_530_ = lean_ctor_get(v_impl_523_, 4);
v___x_531_ = lean_unsigned_to_nat(3u);
v___x_532_ = lean_nat_mul(v___x_531_, v_size_525_);
v___x_533_ = lean_nat_dec_lt(v___x_532_, v_size_526_);
lean_dec(v___x_532_);
if (v___x_533_ == 0)
{
lean_object* v___x_534_; lean_object* v___x_535_; lean_object* v___x_537_; 
lean_dec(v_l_529_);
v___x_534_ = lean_nat_add(v___x_524_, v_size_525_);
v___x_535_ = lean_nat_add(v___x_534_, v_size_526_);
lean_dec(v___x_534_);
if (v_isShared_381_ == 0)
{
lean_ctor_set(v___x_380_, 4, v_impl_523_);
lean_ctor_set(v___x_380_, 0, v___x_535_);
v___x_537_ = v___x_380_;
goto v_reusejp_536_;
}
else
{
lean_object* v_reuseFailAlloc_538_; 
v_reuseFailAlloc_538_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_538_, 0, v___x_535_);
lean_ctor_set(v_reuseFailAlloc_538_, 1, v_k_375_);
lean_ctor_set(v_reuseFailAlloc_538_, 2, v_v_376_);
lean_ctor_set(v_reuseFailAlloc_538_, 3, v_l_377_);
lean_ctor_set(v_reuseFailAlloc_538_, 4, v_impl_523_);
v___x_537_ = v_reuseFailAlloc_538_;
goto v_reusejp_536_;
}
v_reusejp_536_:
{
return v___x_537_;
}
}
else
{
lean_object* v___x_540_; uint8_t v_isShared_541_; uint8_t v_isSharedCheck_602_; 
lean_inc(v_r_530_);
lean_inc(v_v_528_);
lean_inc(v_k_527_);
lean_inc(v_size_526_);
v_isSharedCheck_602_ = !lean_is_exclusive(v_impl_523_);
if (v_isSharedCheck_602_ == 0)
{
lean_object* v_unused_603_; lean_object* v_unused_604_; lean_object* v_unused_605_; lean_object* v_unused_606_; lean_object* v_unused_607_; 
v_unused_603_ = lean_ctor_get(v_impl_523_, 4);
lean_dec(v_unused_603_);
v_unused_604_ = lean_ctor_get(v_impl_523_, 3);
lean_dec(v_unused_604_);
v_unused_605_ = lean_ctor_get(v_impl_523_, 2);
lean_dec(v_unused_605_);
v_unused_606_ = lean_ctor_get(v_impl_523_, 1);
lean_dec(v_unused_606_);
v_unused_607_ = lean_ctor_get(v_impl_523_, 0);
lean_dec(v_unused_607_);
v___x_540_ = v_impl_523_;
v_isShared_541_ = v_isSharedCheck_602_;
goto v_resetjp_539_;
}
else
{
lean_dec(v_impl_523_);
v___x_540_ = lean_box(0);
v_isShared_541_ = v_isSharedCheck_602_;
goto v_resetjp_539_;
}
v_resetjp_539_:
{
lean_object* v_size_542_; lean_object* v_k_543_; lean_object* v_v_544_; lean_object* v_l_545_; lean_object* v_r_546_; lean_object* v_size_547_; lean_object* v___x_548_; lean_object* v___x_549_; uint8_t v___x_550_; 
v_size_542_ = lean_ctor_get(v_l_529_, 0);
v_k_543_ = lean_ctor_get(v_l_529_, 1);
v_v_544_ = lean_ctor_get(v_l_529_, 2);
v_l_545_ = lean_ctor_get(v_l_529_, 3);
v_r_546_ = lean_ctor_get(v_l_529_, 4);
v_size_547_ = lean_ctor_get(v_r_530_, 0);
v___x_548_ = lean_unsigned_to_nat(2u);
v___x_549_ = lean_nat_mul(v___x_548_, v_size_547_);
v___x_550_ = lean_nat_dec_lt(v_size_542_, v___x_549_);
lean_dec(v___x_549_);
if (v___x_550_ == 0)
{
lean_object* v___x_552_; uint8_t v_isShared_553_; uint8_t v_isSharedCheck_578_; 
lean_inc(v_r_546_);
lean_inc(v_l_545_);
lean_inc(v_v_544_);
lean_inc(v_k_543_);
v_isSharedCheck_578_ = !lean_is_exclusive(v_l_529_);
if (v_isSharedCheck_578_ == 0)
{
lean_object* v_unused_579_; lean_object* v_unused_580_; lean_object* v_unused_581_; lean_object* v_unused_582_; lean_object* v_unused_583_; 
v_unused_579_ = lean_ctor_get(v_l_529_, 4);
lean_dec(v_unused_579_);
v_unused_580_ = lean_ctor_get(v_l_529_, 3);
lean_dec(v_unused_580_);
v_unused_581_ = lean_ctor_get(v_l_529_, 2);
lean_dec(v_unused_581_);
v_unused_582_ = lean_ctor_get(v_l_529_, 1);
lean_dec(v_unused_582_);
v_unused_583_ = lean_ctor_get(v_l_529_, 0);
lean_dec(v_unused_583_);
v___x_552_ = v_l_529_;
v_isShared_553_ = v_isSharedCheck_578_;
goto v_resetjp_551_;
}
else
{
lean_dec(v_l_529_);
v___x_552_ = lean_box(0);
v_isShared_553_ = v_isSharedCheck_578_;
goto v_resetjp_551_;
}
v_resetjp_551_:
{
lean_object* v___x_554_; lean_object* v___x_555_; lean_object* v___y_557_; lean_object* v___y_558_; lean_object* v___y_559_; lean_object* v___y_568_; 
v___x_554_ = lean_nat_add(v___x_524_, v_size_525_);
v___x_555_ = lean_nat_add(v___x_554_, v_size_526_);
lean_dec(v_size_526_);
if (lean_obj_tag(v_l_545_) == 0)
{
lean_object* v_size_576_; 
v_size_576_ = lean_ctor_get(v_l_545_, 0);
lean_inc(v_size_576_);
v___y_568_ = v_size_576_;
goto v___jp_567_;
}
else
{
lean_object* v___x_577_; 
v___x_577_ = lean_unsigned_to_nat(0u);
v___y_568_ = v___x_577_;
goto v___jp_567_;
}
v___jp_556_:
{
lean_object* v___x_560_; lean_object* v___x_562_; 
v___x_560_ = lean_nat_add(v___y_557_, v___y_559_);
lean_dec(v___y_559_);
lean_dec(v___y_557_);
if (v_isShared_553_ == 0)
{
lean_ctor_set(v___x_552_, 4, v_r_530_);
lean_ctor_set(v___x_552_, 3, v_r_546_);
lean_ctor_set(v___x_552_, 2, v_v_528_);
lean_ctor_set(v___x_552_, 1, v_k_527_);
lean_ctor_set(v___x_552_, 0, v___x_560_);
v___x_562_ = v___x_552_;
goto v_reusejp_561_;
}
else
{
lean_object* v_reuseFailAlloc_566_; 
v_reuseFailAlloc_566_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_566_, 0, v___x_560_);
lean_ctor_set(v_reuseFailAlloc_566_, 1, v_k_527_);
lean_ctor_set(v_reuseFailAlloc_566_, 2, v_v_528_);
lean_ctor_set(v_reuseFailAlloc_566_, 3, v_r_546_);
lean_ctor_set(v_reuseFailAlloc_566_, 4, v_r_530_);
v___x_562_ = v_reuseFailAlloc_566_;
goto v_reusejp_561_;
}
v_reusejp_561_:
{
lean_object* v___x_564_; 
if (v_isShared_541_ == 0)
{
lean_ctor_set(v___x_540_, 4, v___x_562_);
lean_ctor_set(v___x_540_, 3, v___y_558_);
lean_ctor_set(v___x_540_, 2, v_v_544_);
lean_ctor_set(v___x_540_, 1, v_k_543_);
lean_ctor_set(v___x_540_, 0, v___x_555_);
v___x_564_ = v___x_540_;
goto v_reusejp_563_;
}
else
{
lean_object* v_reuseFailAlloc_565_; 
v_reuseFailAlloc_565_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_565_, 0, v___x_555_);
lean_ctor_set(v_reuseFailAlloc_565_, 1, v_k_543_);
lean_ctor_set(v_reuseFailAlloc_565_, 2, v_v_544_);
lean_ctor_set(v_reuseFailAlloc_565_, 3, v___y_558_);
lean_ctor_set(v_reuseFailAlloc_565_, 4, v___x_562_);
v___x_564_ = v_reuseFailAlloc_565_;
goto v_reusejp_563_;
}
v_reusejp_563_:
{
return v___x_564_;
}
}
}
v___jp_567_:
{
lean_object* v___x_569_; lean_object* v___x_571_; 
v___x_569_ = lean_nat_add(v___x_554_, v___y_568_);
lean_dec(v___y_568_);
lean_dec(v___x_554_);
if (v_isShared_381_ == 0)
{
lean_ctor_set(v___x_380_, 4, v_l_545_);
lean_ctor_set(v___x_380_, 0, v___x_569_);
v___x_571_ = v___x_380_;
goto v_reusejp_570_;
}
else
{
lean_object* v_reuseFailAlloc_575_; 
v_reuseFailAlloc_575_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_575_, 0, v___x_569_);
lean_ctor_set(v_reuseFailAlloc_575_, 1, v_k_375_);
lean_ctor_set(v_reuseFailAlloc_575_, 2, v_v_376_);
lean_ctor_set(v_reuseFailAlloc_575_, 3, v_l_377_);
lean_ctor_set(v_reuseFailAlloc_575_, 4, v_l_545_);
v___x_571_ = v_reuseFailAlloc_575_;
goto v_reusejp_570_;
}
v_reusejp_570_:
{
lean_object* v___x_572_; 
v___x_572_ = lean_nat_add(v___x_524_, v_size_547_);
if (lean_obj_tag(v_r_546_) == 0)
{
lean_object* v_size_573_; 
v_size_573_ = lean_ctor_get(v_r_546_, 0);
lean_inc(v_size_573_);
v___y_557_ = v___x_572_;
v___y_558_ = v___x_571_;
v___y_559_ = v_size_573_;
goto v___jp_556_;
}
else
{
lean_object* v___x_574_; 
v___x_574_ = lean_unsigned_to_nat(0u);
v___y_557_ = v___x_572_;
v___y_558_ = v___x_571_;
v___y_559_ = v___x_574_;
goto v___jp_556_;
}
}
}
}
}
else
{
lean_object* v___x_584_; lean_object* v___x_585_; lean_object* v___x_586_; lean_object* v___x_588_; 
lean_del_object(v___x_380_);
v___x_584_ = lean_nat_add(v___x_524_, v_size_525_);
v___x_585_ = lean_nat_add(v___x_584_, v_size_526_);
lean_dec(v_size_526_);
v___x_586_ = lean_nat_add(v___x_584_, v_size_542_);
lean_dec(v___x_584_);
lean_inc_ref(v_l_377_);
if (v_isShared_541_ == 0)
{
lean_ctor_set(v___x_540_, 4, v_l_529_);
lean_ctor_set(v___x_540_, 3, v_l_377_);
lean_ctor_set(v___x_540_, 2, v_v_376_);
lean_ctor_set(v___x_540_, 1, v_k_375_);
lean_ctor_set(v___x_540_, 0, v___x_586_);
v___x_588_ = v___x_540_;
goto v_reusejp_587_;
}
else
{
lean_object* v_reuseFailAlloc_601_; 
v_reuseFailAlloc_601_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_601_, 0, v___x_586_);
lean_ctor_set(v_reuseFailAlloc_601_, 1, v_k_375_);
lean_ctor_set(v_reuseFailAlloc_601_, 2, v_v_376_);
lean_ctor_set(v_reuseFailAlloc_601_, 3, v_l_377_);
lean_ctor_set(v_reuseFailAlloc_601_, 4, v_l_529_);
v___x_588_ = v_reuseFailAlloc_601_;
goto v_reusejp_587_;
}
v_reusejp_587_:
{
lean_object* v___x_590_; uint8_t v_isShared_591_; uint8_t v_isSharedCheck_595_; 
v_isSharedCheck_595_ = !lean_is_exclusive(v_l_377_);
if (v_isSharedCheck_595_ == 0)
{
lean_object* v_unused_596_; lean_object* v_unused_597_; lean_object* v_unused_598_; lean_object* v_unused_599_; lean_object* v_unused_600_; 
v_unused_596_ = lean_ctor_get(v_l_377_, 4);
lean_dec(v_unused_596_);
v_unused_597_ = lean_ctor_get(v_l_377_, 3);
lean_dec(v_unused_597_);
v_unused_598_ = lean_ctor_get(v_l_377_, 2);
lean_dec(v_unused_598_);
v_unused_599_ = lean_ctor_get(v_l_377_, 1);
lean_dec(v_unused_599_);
v_unused_600_ = lean_ctor_get(v_l_377_, 0);
lean_dec(v_unused_600_);
v___x_590_ = v_l_377_;
v_isShared_591_ = v_isSharedCheck_595_;
goto v_resetjp_589_;
}
else
{
lean_dec(v_l_377_);
v___x_590_ = lean_box(0);
v_isShared_591_ = v_isSharedCheck_595_;
goto v_resetjp_589_;
}
v_resetjp_589_:
{
lean_object* v___x_593_; 
if (v_isShared_591_ == 0)
{
lean_ctor_set(v___x_590_, 4, v_r_530_);
lean_ctor_set(v___x_590_, 3, v___x_588_);
lean_ctor_set(v___x_590_, 2, v_v_528_);
lean_ctor_set(v___x_590_, 1, v_k_527_);
lean_ctor_set(v___x_590_, 0, v___x_585_);
v___x_593_ = v___x_590_;
goto v_reusejp_592_;
}
else
{
lean_object* v_reuseFailAlloc_594_; 
v_reuseFailAlloc_594_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_594_, 0, v___x_585_);
lean_ctor_set(v_reuseFailAlloc_594_, 1, v_k_527_);
lean_ctor_set(v_reuseFailAlloc_594_, 2, v_v_528_);
lean_ctor_set(v_reuseFailAlloc_594_, 3, v___x_588_);
lean_ctor_set(v_reuseFailAlloc_594_, 4, v_r_530_);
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
}
}
else
{
lean_object* v_l_608_; 
v_l_608_ = lean_ctor_get(v_impl_523_, 3);
lean_inc(v_l_608_);
if (lean_obj_tag(v_l_608_) == 0)
{
lean_object* v_r_609_; lean_object* v_k_610_; lean_object* v_v_611_; lean_object* v___x_613_; uint8_t v_isShared_614_; uint8_t v_isSharedCheck_634_; 
v_r_609_ = lean_ctor_get(v_impl_523_, 4);
v_k_610_ = lean_ctor_get(v_impl_523_, 1);
v_v_611_ = lean_ctor_get(v_impl_523_, 2);
v_isSharedCheck_634_ = !lean_is_exclusive(v_impl_523_);
if (v_isSharedCheck_634_ == 0)
{
lean_object* v_unused_635_; lean_object* v_unused_636_; 
v_unused_635_ = lean_ctor_get(v_impl_523_, 3);
lean_dec(v_unused_635_);
v_unused_636_ = lean_ctor_get(v_impl_523_, 0);
lean_dec(v_unused_636_);
v___x_613_ = v_impl_523_;
v_isShared_614_ = v_isSharedCheck_634_;
goto v_resetjp_612_;
}
else
{
lean_inc(v_r_609_);
lean_inc(v_v_611_);
lean_inc(v_k_610_);
lean_dec(v_impl_523_);
v___x_613_ = lean_box(0);
v_isShared_614_ = v_isSharedCheck_634_;
goto v_resetjp_612_;
}
v_resetjp_612_:
{
lean_object* v_k_615_; lean_object* v_v_616_; lean_object* v___x_618_; uint8_t v_isShared_619_; uint8_t v_isSharedCheck_630_; 
v_k_615_ = lean_ctor_get(v_l_608_, 1);
v_v_616_ = lean_ctor_get(v_l_608_, 2);
v_isSharedCheck_630_ = !lean_is_exclusive(v_l_608_);
if (v_isSharedCheck_630_ == 0)
{
lean_object* v_unused_631_; lean_object* v_unused_632_; lean_object* v_unused_633_; 
v_unused_631_ = lean_ctor_get(v_l_608_, 4);
lean_dec(v_unused_631_);
v_unused_632_ = lean_ctor_get(v_l_608_, 3);
lean_dec(v_unused_632_);
v_unused_633_ = lean_ctor_get(v_l_608_, 0);
lean_dec(v_unused_633_);
v___x_618_ = v_l_608_;
v_isShared_619_ = v_isSharedCheck_630_;
goto v_resetjp_617_;
}
else
{
lean_inc(v_v_616_);
lean_inc(v_k_615_);
lean_dec(v_l_608_);
v___x_618_ = lean_box(0);
v_isShared_619_ = v_isSharedCheck_630_;
goto v_resetjp_617_;
}
v_resetjp_617_:
{
lean_object* v___x_620_; lean_object* v___x_622_; 
v___x_620_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_609_, 2);
if (v_isShared_619_ == 0)
{
lean_ctor_set(v___x_618_, 4, v_r_609_);
lean_ctor_set(v___x_618_, 3, v_r_609_);
lean_ctor_set(v___x_618_, 2, v_v_376_);
lean_ctor_set(v___x_618_, 1, v_k_375_);
lean_ctor_set(v___x_618_, 0, v___x_524_);
v___x_622_ = v___x_618_;
goto v_reusejp_621_;
}
else
{
lean_object* v_reuseFailAlloc_629_; 
v_reuseFailAlloc_629_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_629_, 0, v___x_524_);
lean_ctor_set(v_reuseFailAlloc_629_, 1, v_k_375_);
lean_ctor_set(v_reuseFailAlloc_629_, 2, v_v_376_);
lean_ctor_set(v_reuseFailAlloc_629_, 3, v_r_609_);
lean_ctor_set(v_reuseFailAlloc_629_, 4, v_r_609_);
v___x_622_ = v_reuseFailAlloc_629_;
goto v_reusejp_621_;
}
v_reusejp_621_:
{
lean_object* v___x_624_; 
lean_inc(v_r_609_);
if (v_isShared_614_ == 0)
{
lean_ctor_set(v___x_613_, 3, v_r_609_);
lean_ctor_set(v___x_613_, 0, v___x_524_);
v___x_624_ = v___x_613_;
goto v_reusejp_623_;
}
else
{
lean_object* v_reuseFailAlloc_628_; 
v_reuseFailAlloc_628_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_628_, 0, v___x_524_);
lean_ctor_set(v_reuseFailAlloc_628_, 1, v_k_610_);
lean_ctor_set(v_reuseFailAlloc_628_, 2, v_v_611_);
lean_ctor_set(v_reuseFailAlloc_628_, 3, v_r_609_);
lean_ctor_set(v_reuseFailAlloc_628_, 4, v_r_609_);
v___x_624_ = v_reuseFailAlloc_628_;
goto v_reusejp_623_;
}
v_reusejp_623_:
{
lean_object* v___x_626_; 
if (v_isShared_381_ == 0)
{
lean_ctor_set(v___x_380_, 4, v___x_624_);
lean_ctor_set(v___x_380_, 3, v___x_622_);
lean_ctor_set(v___x_380_, 2, v_v_616_);
lean_ctor_set(v___x_380_, 1, v_k_615_);
lean_ctor_set(v___x_380_, 0, v___x_620_);
v___x_626_ = v___x_380_;
goto v_reusejp_625_;
}
else
{
lean_object* v_reuseFailAlloc_627_; 
v_reuseFailAlloc_627_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_627_, 0, v___x_620_);
lean_ctor_set(v_reuseFailAlloc_627_, 1, v_k_615_);
lean_ctor_set(v_reuseFailAlloc_627_, 2, v_v_616_);
lean_ctor_set(v_reuseFailAlloc_627_, 3, v___x_622_);
lean_ctor_set(v_reuseFailAlloc_627_, 4, v___x_624_);
v___x_626_ = v_reuseFailAlloc_627_;
goto v_reusejp_625_;
}
v_reusejp_625_:
{
return v___x_626_;
}
}
}
}
}
}
else
{
lean_object* v_r_637_; 
v_r_637_ = lean_ctor_get(v_impl_523_, 4);
lean_inc(v_r_637_);
if (lean_obj_tag(v_r_637_) == 0)
{
lean_object* v_k_638_; lean_object* v_v_639_; lean_object* v___x_641_; uint8_t v_isShared_642_; uint8_t v_isSharedCheck_650_; 
v_k_638_ = lean_ctor_get(v_impl_523_, 1);
v_v_639_ = lean_ctor_get(v_impl_523_, 2);
v_isSharedCheck_650_ = !lean_is_exclusive(v_impl_523_);
if (v_isSharedCheck_650_ == 0)
{
lean_object* v_unused_651_; lean_object* v_unused_652_; lean_object* v_unused_653_; 
v_unused_651_ = lean_ctor_get(v_impl_523_, 4);
lean_dec(v_unused_651_);
v_unused_652_ = lean_ctor_get(v_impl_523_, 3);
lean_dec(v_unused_652_);
v_unused_653_ = lean_ctor_get(v_impl_523_, 0);
lean_dec(v_unused_653_);
v___x_641_ = v_impl_523_;
v_isShared_642_ = v_isSharedCheck_650_;
goto v_resetjp_640_;
}
else
{
lean_inc(v_v_639_);
lean_inc(v_k_638_);
lean_dec(v_impl_523_);
v___x_641_ = lean_box(0);
v_isShared_642_ = v_isSharedCheck_650_;
goto v_resetjp_640_;
}
v_resetjp_640_:
{
lean_object* v___x_643_; lean_object* v___x_645_; 
v___x_643_ = lean_unsigned_to_nat(3u);
if (v_isShared_642_ == 0)
{
lean_ctor_set(v___x_641_, 4, v_l_608_);
lean_ctor_set(v___x_641_, 2, v_v_376_);
lean_ctor_set(v___x_641_, 1, v_k_375_);
lean_ctor_set(v___x_641_, 0, v___x_524_);
v___x_645_ = v___x_641_;
goto v_reusejp_644_;
}
else
{
lean_object* v_reuseFailAlloc_649_; 
v_reuseFailAlloc_649_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_649_, 0, v___x_524_);
lean_ctor_set(v_reuseFailAlloc_649_, 1, v_k_375_);
lean_ctor_set(v_reuseFailAlloc_649_, 2, v_v_376_);
lean_ctor_set(v_reuseFailAlloc_649_, 3, v_l_608_);
lean_ctor_set(v_reuseFailAlloc_649_, 4, v_l_608_);
v___x_645_ = v_reuseFailAlloc_649_;
goto v_reusejp_644_;
}
v_reusejp_644_:
{
lean_object* v___x_647_; 
if (v_isShared_381_ == 0)
{
lean_ctor_set(v___x_380_, 4, v_r_637_);
lean_ctor_set(v___x_380_, 3, v___x_645_);
lean_ctor_set(v___x_380_, 2, v_v_639_);
lean_ctor_set(v___x_380_, 1, v_k_638_);
lean_ctor_set(v___x_380_, 0, v___x_643_);
v___x_647_ = v___x_380_;
goto v_reusejp_646_;
}
else
{
lean_object* v_reuseFailAlloc_648_; 
v_reuseFailAlloc_648_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_648_, 0, v___x_643_);
lean_ctor_set(v_reuseFailAlloc_648_, 1, v_k_638_);
lean_ctor_set(v_reuseFailAlloc_648_, 2, v_v_639_);
lean_ctor_set(v_reuseFailAlloc_648_, 3, v___x_645_);
lean_ctor_set(v_reuseFailAlloc_648_, 4, v_r_637_);
v___x_647_ = v_reuseFailAlloc_648_;
goto v_reusejp_646_;
}
v_reusejp_646_:
{
return v___x_647_;
}
}
}
}
else
{
lean_object* v___x_654_; lean_object* v___x_656_; 
v___x_654_ = lean_unsigned_to_nat(2u);
if (v_isShared_381_ == 0)
{
lean_ctor_set(v___x_380_, 4, v_impl_523_);
lean_ctor_set(v___x_380_, 3, v_r_637_);
lean_ctor_set(v___x_380_, 0, v___x_654_);
v___x_656_ = v___x_380_;
goto v_reusejp_655_;
}
else
{
lean_object* v_reuseFailAlloc_657_; 
v_reuseFailAlloc_657_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_657_, 0, v___x_654_);
lean_ctor_set(v_reuseFailAlloc_657_, 1, v_k_375_);
lean_ctor_set(v_reuseFailAlloc_657_, 2, v_v_376_);
lean_ctor_set(v_reuseFailAlloc_657_, 3, v_r_637_);
lean_ctor_set(v_reuseFailAlloc_657_, 4, v_impl_523_);
v___x_656_ = v_reuseFailAlloc_657_;
goto v_reusejp_655_;
}
v_reusejp_655_:
{
return v___x_656_;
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
lean_object* v___x_659_; lean_object* v___x_660_; 
v___x_659_ = lean_unsigned_to_nat(1u);
v___x_660_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_660_, 0, v___x_659_);
lean_ctor_set(v___x_660_, 1, v_k_371_);
lean_ctor_set(v___x_660_, 2, v_v_372_);
lean_ctor_set(v___x_660_, 3, v_t_373_);
lean_ctor_set(v___x_660_, 4, v_t_373_);
return v___x_660_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg(lean_object* v_text_697_, lean_object* v___x_698_, lean_object* v___x_699_, lean_object* v_a_700_, lean_object* v_b_701_){
_start:
{
lean_object* v___y_703_; lean_object* v___y_704_; 
if (lean_obj_tag(v_a_700_) == 0)
{
lean_object* v_currPos_724_; lean_object* v_searcher_725_; lean_object* v___x_727_; uint8_t v_isShared_728_; uint8_t v_isSharedCheck_1194_; 
v_currPos_724_ = lean_ctor_get(v_a_700_, 0);
v_searcher_725_ = lean_ctor_get(v_a_700_, 1);
v_isSharedCheck_1194_ = !lean_is_exclusive(v_a_700_);
if (v_isSharedCheck_1194_ == 0)
{
v___x_727_ = v_a_700_;
v_isShared_728_ = v_isSharedCheck_1194_;
goto v_resetjp_726_;
}
else
{
lean_inc(v_searcher_725_);
lean_inc(v_currPos_724_);
lean_dec(v_a_700_);
v___x_727_ = lean_box(0);
v_isShared_728_ = v_isSharedCheck_1194_;
goto v_resetjp_726_;
}
v_resetjp_726_:
{
lean_object* v___x_729_; lean_object* v_key_x3f_730_; lean_object* v___y_732_; lean_object* v___y_733_; lean_object* v___y_734_; lean_object* v___y_735_; lean_object* v___y_736_; lean_object* v___y_737_; lean_object* v___y_738_; lean_object* v___y_739_; lean_object* v___y_740_; lean_object* v___y_753_; lean_object* v___y_754_; lean_object* v___y_755_; lean_object* v___y_756_; lean_object* v___y_757_; lean_object* v___y_758_; uint8_t v___y_759_; lean_object* v___y_760_; lean_object* v___y_761_; lean_object* v___y_762_; lean_object* v___y_883_; lean_object* v___y_884_; lean_object* v___y_885_; lean_object* v___y_886_; lean_object* v___y_887_; lean_object* v___y_888_; uint8_t v___y_889_; lean_object* v___y_890_; lean_object* v___y_891_; lean_object* v___y_892_; lean_object* v___y_908_; lean_object* v___y_909_; lean_object* v___y_910_; lean_object* v___y_911_; lean_object* v___y_912_; lean_object* v___y_913_; lean_object* v___y_914_; lean_object* v___y_915_; lean_object* v___y_916_; lean_object* v___y_917_; lean_object* v___y_1076_; lean_object* v___y_1077_; lean_object* v___y_1078_; lean_object* v___y_1079_; lean_object* v___y_1080_; lean_object* v___y_1081_; lean_object* v___y_1082_; lean_object* v___y_1083_; lean_object* v___y_1084_; lean_object* v___y_1085_; lean_object* v_it_1101_; lean_object* v_startInclusive_1102_; lean_object* v_endExclusive_1103_; uint8_t v_decide_1175_; 
v___x_729_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__0));
v_key_x3f_730_ = lean_box(0);
v_decide_1175_ = lean_nat_dec_eq(v_searcher_725_, v___x_699_);
if (v_decide_1175_ == 0)
{
uint32_t v___x_1176_; uint32_t v___x_1177_; uint8_t v___x_1178_; 
v___x_1176_ = 10;
v___x_1177_ = lean_string_utf8_get_fast(v_text_697_, v_searcher_725_);
v___x_1178_ = lean_uint32_dec_eq(v___x_1177_, v___x_1176_);
if (v___x_1178_ == 0)
{
lean_object* v___x_1179_; lean_object* v___x_1181_; 
v___x_1179_ = lean_string_utf8_next_fast(v_text_697_, v_searcher_725_);
lean_dec(v_searcher_725_);
if (v_isShared_728_ == 0)
{
lean_ctor_set(v___x_727_, 1, v___x_1179_);
v___x_1181_ = v___x_727_;
goto v_reusejp_1180_;
}
else
{
lean_object* v_reuseFailAlloc_1183_; 
v_reuseFailAlloc_1183_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1183_, 0, v_currPos_724_);
lean_ctor_set(v_reuseFailAlloc_1183_, 1, v___x_1179_);
v___x_1181_ = v_reuseFailAlloc_1183_;
goto v_reusejp_1180_;
}
v_reusejp_1180_:
{
v_a_700_ = v___x_1181_;
goto _start;
}
}
else
{
lean_object* v___x_1184_; lean_object* v___x_1185_; lean_object* v___x_1186_; lean_object* v_slice_1187_; lean_object* v_nextIt_1189_; 
v___x_1184_ = lean_string_utf8_next_fast(v_text_697_, v_searcher_725_);
v___x_1185_ = lean_nat_sub(v___x_1184_, v_searcher_725_);
v___x_1186_ = lean_nat_add(v_searcher_725_, v___x_1185_);
lean_dec(v___x_1185_);
v_slice_1187_ = l_String_Slice_subslice_x21(v___x_698_, v_currPos_724_, v_searcher_725_);
lean_inc(v___x_1186_);
if (v_isShared_728_ == 0)
{
lean_ctor_set(v___x_727_, 1, v___x_1186_);
lean_ctor_set(v___x_727_, 0, v___x_1186_);
v_nextIt_1189_ = v___x_727_;
goto v_reusejp_1188_;
}
else
{
lean_object* v_reuseFailAlloc_1192_; 
v_reuseFailAlloc_1192_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1192_, 0, v___x_1186_);
lean_ctor_set(v_reuseFailAlloc_1192_, 1, v___x_1186_);
v_nextIt_1189_ = v_reuseFailAlloc_1192_;
goto v_reusejp_1188_;
}
v_reusejp_1188_:
{
lean_object* v_startInclusive_1190_; lean_object* v_endExclusive_1191_; 
v_startInclusive_1190_ = lean_ctor_get(v_slice_1187_, 0);
lean_inc(v_startInclusive_1190_);
v_endExclusive_1191_ = lean_ctor_get(v_slice_1187_, 1);
lean_inc(v_endExclusive_1191_);
lean_dec_ref(v_slice_1187_);
v_it_1101_ = v_nextIt_1189_;
v_startInclusive_1102_ = v_startInclusive_1190_;
v_endExclusive_1103_ = v_endExclusive_1191_;
goto v___jp_1100_;
}
}
}
else
{
lean_object* v___x_1193_; 
lean_del_object(v___x_727_);
lean_dec(v_searcher_725_);
v___x_1193_ = lean_box(1);
lean_inc(v___x_699_);
v_it_1101_ = v___x_1193_;
v_startInclusive_1102_ = v_currPos_724_;
v_endExclusive_1103_ = v___x_699_;
goto v___jp_1100_;
}
v___jp_731_:
{
lean_object* v___x_741_; uint8_t v___x_742_; lean_object* v___x_743_; lean_object* v___x_744_; lean_object* v___x_745_; lean_object* v___x_746_; lean_object* v___x_747_; lean_object* v___x_748_; lean_object* v___x_749_; lean_object* v___x_750_; 
v___x_741_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__1));
v___x_742_ = lean_string_dec_eq(v___y_738_, v___x_741_);
lean_dec_ref(v___y_738_);
v___x_743_ = lean_box(v___x_742_);
v___x_744_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_RemoteExec_parseReclientLog_spec__0___redArg(v___y_734_, v___x_743_, v___y_737_);
v___x_745_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_745_, 0, v___y_736_);
lean_ctor_set(v___x_745_, 1, v___x_744_);
v___x_746_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_746_, 0, v_key_x3f_730_);
lean_ctor_set(v___x_746_, 1, v___x_745_);
v___x_747_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_747_, 0, v___y_733_);
lean_ctor_set(v___x_747_, 1, v___x_746_);
v___x_748_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_748_, 0, v___y_739_);
lean_ctor_set(v___x_748_, 1, v___x_747_);
v___x_749_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_749_, 0, v___y_732_);
lean_ctor_set(v___x_749_, 1, v___x_748_);
v___x_750_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_750_, 0, v___y_735_);
lean_ctor_set(v___x_750_, 1, v___x_749_);
v_a_700_ = v___y_740_;
v_b_701_ = v___x_750_;
goto _start;
}
v___jp_752_:
{
lean_object* v___x_763_; uint8_t v___x_764_; 
v___x_763_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__2));
v___x_764_ = lean_string_dec_eq(v___y_756_, v___x_763_);
if (v___x_764_ == 0)
{
if (lean_obj_tag(v___y_754_) == 1)
{
lean_object* v_val_765_; lean_object* v___x_766_; lean_object* v___x_767_; 
v_val_765_ = lean_ctor_get(v___y_754_, 0);
v___x_766_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__3));
lean_inc_ref(v___y_756_);
v___x_767_ = l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_field(v___y_756_, v___x_766_);
if (lean_obj_tag(v___x_767_) == 1)
{
lean_object* v_val_768_; lean_object* v___x_770_; uint8_t v_isShared_771_; uint8_t v_isSharedCheck_792_; 
lean_dec(v___y_761_);
lean_dec_ref(v___y_756_);
v_val_768_ = lean_ctor_get(v___x_767_, 0);
v_isSharedCheck_792_ = !lean_is_exclusive(v___x_767_);
if (v_isSharedCheck_792_ == 0)
{
v___x_770_ = v___x_767_;
v_isShared_771_ = v_isSharedCheck_792_;
goto v_resetjp_769_;
}
else
{
lean_inc(v_val_768_);
lean_dec(v___x_767_);
v___x_770_ = lean_box(0);
v_isShared_771_ = v_isSharedCheck_792_;
goto v_resetjp_769_;
}
v_resetjp_769_:
{
lean_object* v___x_772_; 
v___x_772_ = l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_quoted(v_val_768_);
if (lean_obj_tag(v___x_772_) == 0)
{
lean_object* v_a_773_; lean_object* v___x_775_; uint8_t v_isShared_776_; uint8_t v_isSharedCheck_780_; 
lean_del_object(v___x_770_);
lean_dec_ref_known(v___y_754_, 1);
lean_dec(v___y_762_);
lean_dec(v___y_760_);
lean_dec(v___y_758_);
lean_dec(v___y_757_);
lean_dec(v___y_755_);
lean_dec(v___y_753_);
lean_dec(v___x_699_);
v_a_773_ = lean_ctor_get(v___x_772_, 0);
v_isSharedCheck_780_ = !lean_is_exclusive(v___x_772_);
if (v_isSharedCheck_780_ == 0)
{
v___x_775_ = v___x_772_;
v_isShared_776_ = v_isSharedCheck_780_;
goto v_resetjp_774_;
}
else
{
lean_inc(v_a_773_);
lean_dec(v___x_772_);
v___x_775_ = lean_box(0);
v_isShared_776_ = v_isSharedCheck_780_;
goto v_resetjp_774_;
}
v_resetjp_774_:
{
lean_object* v___x_778_; 
if (v_isShared_776_ == 0)
{
v___x_778_ = v___x_775_;
goto v_reusejp_777_;
}
else
{
lean_object* v_reuseFailAlloc_779_; 
v_reuseFailAlloc_779_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_779_, 0, v_a_773_);
v___x_778_ = v_reuseFailAlloc_779_;
goto v_reusejp_777_;
}
v_reusejp_777_:
{
return v___x_778_;
}
}
}
else
{
lean_object* v_a_781_; lean_object* v___x_783_; 
v_a_781_ = lean_ctor_get(v___x_772_, 0);
lean_inc(v_a_781_);
lean_dec_ref_known(v___x_772_, 1);
if (v_isShared_771_ == 0)
{
lean_ctor_set(v___x_770_, 0, v_a_781_);
v___x_783_ = v___x_770_;
goto v_reusejp_782_;
}
else
{
lean_object* v_reuseFailAlloc_791_; 
v_reuseFailAlloc_791_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_791_, 0, v_a_781_);
v___x_783_ = v_reuseFailAlloc_791_;
goto v_reusejp_782_;
}
v_reusejp_782_:
{
lean_object* v___x_784_; lean_object* v___x_785_; lean_object* v___x_786_; lean_object* v___x_787_; lean_object* v___x_788_; lean_object* v___x_789_; 
v___x_784_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_784_, 0, v___y_757_);
lean_ctor_set(v___x_784_, 1, v___y_758_);
v___x_785_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_785_, 0, v___x_783_);
lean_ctor_set(v___x_785_, 1, v___x_784_);
v___x_786_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_786_, 0, v___y_754_);
lean_ctor_set(v___x_786_, 1, v___x_785_);
v___x_787_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_787_, 0, v___y_760_);
lean_ctor_set(v___x_787_, 1, v___x_786_);
v___x_788_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_788_, 0, v___y_753_);
lean_ctor_set(v___x_788_, 1, v___x_787_);
v___x_789_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_789_, 0, v___y_755_);
lean_ctor_set(v___x_789_, 1, v___x_788_);
v_a_700_ = v___y_762_;
v_b_701_ = v___x_789_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_793_; lean_object* v___x_794_; 
lean_dec(v___x_767_);
v___x_793_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__4));
v___x_794_ = l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_field(v___y_756_, v___x_793_);
if (lean_obj_tag(v___x_794_) == 1)
{
if (lean_obj_tag(v___y_761_) == 1)
{
uint8_t v___x_795_; 
v___x_795_ = lean_unbox(v_val_765_);
if (v___x_795_ == 0)
{
lean_object* v_val_796_; lean_object* v_val_797_; lean_object* v___x_799_; uint8_t v_isShared_800_; uint8_t v_isSharedCheck_825_; 
v_val_796_ = lean_ctor_get(v___x_794_, 0);
lean_inc(v_val_796_);
lean_dec_ref_known(v___x_794_, 1);
v_val_797_ = lean_ctor_get(v___y_761_, 0);
v_isSharedCheck_825_ = !lean_is_exclusive(v___y_761_);
if (v_isSharedCheck_825_ == 0)
{
v___x_799_ = v___y_761_;
v_isShared_800_ = v_isSharedCheck_825_;
goto v_resetjp_798_;
}
else
{
lean_inc(v_val_797_);
lean_dec(v___y_761_);
v___x_799_ = lean_box(0);
v_isShared_800_ = v_isSharedCheck_825_;
goto v_resetjp_798_;
}
v_resetjp_798_:
{
uint8_t v___x_801_; 
v___x_801_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_RemoteExec_parseReclientLog_spec__1___redArg(v_val_797_, v___y_757_);
if (v___x_801_ == 0)
{
lean_object* v___x_802_; 
lean_del_object(v___x_799_);
v___x_802_ = l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_logDigest(v_val_796_);
if (lean_obj_tag(v___x_802_) == 0)
{
lean_object* v_a_803_; lean_object* v___x_805_; uint8_t v_isShared_806_; uint8_t v_isSharedCheck_810_; 
lean_dec(v_val_797_);
lean_dec_ref_known(v___y_754_, 1);
lean_dec(v___y_762_);
lean_dec(v___y_760_);
lean_dec(v___y_758_);
lean_dec(v___y_757_);
lean_dec(v___y_755_);
lean_dec(v___y_753_);
lean_dec(v___x_699_);
v_a_803_ = lean_ctor_get(v___x_802_, 0);
v_isSharedCheck_810_ = !lean_is_exclusive(v___x_802_);
if (v_isSharedCheck_810_ == 0)
{
v___x_805_ = v___x_802_;
v_isShared_806_ = v_isSharedCheck_810_;
goto v_resetjp_804_;
}
else
{
lean_inc(v_a_803_);
lean_dec(v___x_802_);
v___x_805_ = lean_box(0);
v_isShared_806_ = v_isSharedCheck_810_;
goto v_resetjp_804_;
}
v_resetjp_804_:
{
lean_object* v___x_808_; 
if (v_isShared_806_ == 0)
{
v___x_808_ = v___x_805_;
goto v_reusejp_807_;
}
else
{
lean_object* v_reuseFailAlloc_809_; 
v_reuseFailAlloc_809_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_809_, 0, v_a_803_);
v___x_808_ = v_reuseFailAlloc_809_;
goto v_reusejp_807_;
}
v_reusejp_807_:
{
return v___x_808_;
}
}
}
else
{
lean_object* v_a_811_; lean_object* v___x_812_; lean_object* v___x_813_; lean_object* v___x_814_; lean_object* v___x_815_; lean_object* v___x_816_; lean_object* v___x_817_; lean_object* v___x_818_; 
v_a_811_ = lean_ctor_get(v___x_802_, 0);
lean_inc(v_a_811_);
lean_dec_ref_known(v___x_802_, 1);
v___x_812_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_RemoteExec_parseReclientLog_spec__0___redArg(v_val_797_, v_a_811_, v___y_757_);
v___x_813_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_813_, 0, v___x_812_);
lean_ctor_set(v___x_813_, 1, v___y_758_);
v___x_814_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_814_, 0, v_key_x3f_730_);
lean_ctor_set(v___x_814_, 1, v___x_813_);
v___x_815_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_815_, 0, v___y_754_);
lean_ctor_set(v___x_815_, 1, v___x_814_);
v___x_816_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_816_, 0, v___y_760_);
lean_ctor_set(v___x_816_, 1, v___x_815_);
v___x_817_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_817_, 0, v___y_753_);
lean_ctor_set(v___x_817_, 1, v___x_816_);
v___x_818_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_818_, 0, v___y_755_);
lean_ctor_set(v___x_818_, 1, v___x_817_);
v_a_700_ = v___y_762_;
v_b_701_ = v___x_818_;
goto _start;
}
}
else
{
lean_object* v___x_820_; lean_object* v___x_821_; lean_object* v___x_823_; 
lean_dec(v_val_796_);
lean_dec_ref_known(v___y_754_, 1);
lean_dec(v___y_762_);
lean_dec(v___y_760_);
lean_dec(v___y_758_);
lean_dec(v___y_757_);
lean_dec(v___y_755_);
lean_dec(v___y_753_);
lean_dec(v___x_699_);
v___x_820_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__5));
v___x_821_ = lean_string_append(v___x_820_, v_val_797_);
lean_dec(v_val_797_);
if (v_isShared_800_ == 0)
{
lean_ctor_set_tag(v___x_799_, 0);
lean_ctor_set(v___x_799_, 0, v___x_821_);
v___x_823_ = v___x_799_;
goto v_reusejp_822_;
}
else
{
lean_object* v_reuseFailAlloc_824_; 
v_reuseFailAlloc_824_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_824_, 0, v___x_821_);
v___x_823_ = v_reuseFailAlloc_824_;
goto v_reusejp_822_;
}
v_reusejp_822_:
{
return v___x_823_;
}
}
}
}
else
{
lean_object* v_val_826_; lean_object* v_val_827_; lean_object* v___x_828_; uint8_t v___x_829_; 
v_val_826_ = lean_ctor_get(v___x_794_, 0);
lean_inc(v_val_826_);
lean_dec_ref_known(v___x_794_, 1);
v_val_827_ = lean_ctor_get(v___y_761_, 0);
lean_inc(v_val_827_);
lean_dec_ref_known(v___y_761_, 1);
v___x_828_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__1));
v___x_829_ = lean_string_dec_eq(v_val_826_, v___x_828_);
if (v___x_829_ == 0)
{
lean_object* v___x_830_; uint8_t v___x_831_; 
v___x_830_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__6));
v___x_831_ = lean_string_dec_eq(v_val_826_, v___x_830_);
if (v___x_831_ == 0)
{
lean_object* v___x_832_; 
lean_dec(v_val_827_);
lean_dec(v_val_826_);
lean_dec_ref_known(v___y_754_, 1);
lean_dec(v___y_762_);
lean_dec(v___y_760_);
lean_dec(v___y_758_);
lean_dec(v___y_757_);
lean_dec(v___y_755_);
lean_dec(v___y_753_);
lean_dec(v___x_699_);
v___x_832_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__8));
return v___x_832_;
}
else
{
v___y_732_ = v___y_753_;
v___y_733_ = v___y_754_;
v___y_734_ = v_val_827_;
v___y_735_ = v___y_755_;
v___y_736_ = v___y_757_;
v___y_737_ = v___y_758_;
v___y_738_ = v_val_826_;
v___y_739_ = v___y_760_;
v___y_740_ = v___y_762_;
goto v___jp_731_;
}
}
else
{
v___y_732_ = v___y_753_;
v___y_733_ = v___y_754_;
v___y_734_ = v_val_827_;
v___y_735_ = v___y_755_;
v___y_736_ = v___y_757_;
v___y_737_ = v___y_758_;
v___y_738_ = v_val_826_;
v___y_739_ = v___y_760_;
v___y_740_ = v___y_762_;
goto v___jp_731_;
}
}
}
else
{
lean_object* v___x_833_; 
lean_dec_ref_known(v___x_794_, 1);
lean_dec_ref_known(v___y_754_, 1);
lean_dec(v___y_762_);
lean_dec(v___y_761_);
lean_dec(v___y_760_);
lean_dec(v___y_758_);
lean_dec(v___y_757_);
lean_dec(v___y_755_);
lean_dec(v___y_753_);
lean_dec(v___x_699_);
v___x_833_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__10));
return v___x_833_;
}
}
else
{
lean_object* v___x_834_; lean_object* v___x_835_; lean_object* v___x_836_; lean_object* v___x_837_; lean_object* v___x_838_; lean_object* v___x_839_; 
lean_dec(v___x_794_);
v___x_834_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_834_, 0, v___y_757_);
lean_ctor_set(v___x_834_, 1, v___y_758_);
v___x_835_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_835_, 0, v___y_761_);
lean_ctor_set(v___x_835_, 1, v___x_834_);
v___x_836_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_836_, 0, v___y_754_);
lean_ctor_set(v___x_836_, 1, v___x_835_);
v___x_837_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_837_, 0, v___y_760_);
lean_ctor_set(v___x_837_, 1, v___x_836_);
v___x_838_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_838_, 0, v___y_753_);
lean_ctor_set(v___x_838_, 1, v___x_837_);
v___x_839_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_839_, 0, v___y_755_);
lean_ctor_set(v___x_839_, 1, v___x_838_);
v_a_700_ = v___y_762_;
v_b_701_ = v___x_839_;
goto _start;
}
}
}
else
{
lean_object* v___x_841_; lean_object* v___x_842_; lean_object* v___x_843_; uint8_t v___x_844_; 
v___x_841_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__3));
v___x_842_ = l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_field(v___y_756_, v___x_841_);
v___x_843_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__12));
v___x_844_ = l_instBEqOption_beq___at___00Lake_RemoteExec_parseReclientLog_spec__2(v___x_842_, v___x_843_);
lean_dec(v___x_842_);
if (v___x_844_ == 0)
{
lean_object* v___x_845_; lean_object* v___x_846_; lean_object* v___x_847_; lean_object* v___x_848_; lean_object* v___x_849_; lean_object* v___x_850_; 
v___x_845_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_845_, 0, v___y_757_);
lean_ctor_set(v___x_845_, 1, v___y_758_);
v___x_846_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_846_, 0, v___y_761_);
lean_ctor_set(v___x_846_, 1, v___x_845_);
v___x_847_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_847_, 0, v___y_754_);
lean_ctor_set(v___x_847_, 1, v___x_846_);
v___x_848_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_848_, 0, v___y_760_);
lean_ctor_set(v___x_848_, 1, v___x_847_);
v___x_849_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_849_, 0, v___y_753_);
lean_ctor_set(v___x_849_, 1, v___x_848_);
v___x_850_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_850_, 0, v___y_755_);
lean_ctor_set(v___x_850_, 1, v___x_849_);
v_a_700_ = v___y_762_;
v_b_701_ = v___x_850_;
goto _start;
}
else
{
lean_object* v_status_852_; lean_object* v_message_853_; lean_object* v_exitCode_854_; lean_object* v_action_855_; uint8_t v_cached_856_; lean_object* v_stdoutDigest_x3f_857_; lean_object* v_stderrDigest_x3f_858_; lean_object* v_outputs_859_; lean_object* v___x_861_; uint8_t v_isShared_862_; uint8_t v_isSharedCheck_873_; 
v_status_852_ = lean_ctor_get(v___y_755_, 0);
v_message_853_ = lean_ctor_get(v___y_755_, 1);
v_exitCode_854_ = lean_ctor_get(v___y_755_, 2);
v_action_855_ = lean_ctor_get(v___y_755_, 3);
v_cached_856_ = lean_ctor_get_uint8(v___y_755_, sizeof(void*)*7);
v_stdoutDigest_x3f_857_ = lean_ctor_get(v___y_755_, 4);
v_stderrDigest_x3f_858_ = lean_ctor_get(v___y_755_, 5);
v_outputs_859_ = lean_ctor_get(v___y_755_, 6);
v_isSharedCheck_873_ = !lean_is_exclusive(v___y_755_);
if (v_isSharedCheck_873_ == 0)
{
v___x_861_ = v___y_755_;
v_isShared_862_ = v_isSharedCheck_873_;
goto v_resetjp_860_;
}
else
{
lean_inc(v_outputs_859_);
lean_inc(v_stderrDigest_x3f_858_);
lean_inc(v_stdoutDigest_x3f_857_);
lean_inc(v_action_855_);
lean_inc(v_exitCode_854_);
lean_inc(v_message_853_);
lean_inc(v_status_852_);
lean_dec(v___y_755_);
v___x_861_ = lean_box(0);
v_isShared_862_ = v_isSharedCheck_873_;
goto v_resetjp_860_;
}
v_resetjp_860_:
{
lean_object* v___x_864_; 
if (v_isShared_862_ == 0)
{
v___x_864_ = v___x_861_;
goto v_reusejp_863_;
}
else
{
lean_object* v_reuseFailAlloc_872_; 
v_reuseFailAlloc_872_ = lean_alloc_ctor(0, 7, 2);
lean_ctor_set(v_reuseFailAlloc_872_, 0, v_status_852_);
lean_ctor_set(v_reuseFailAlloc_872_, 1, v_message_853_);
lean_ctor_set(v_reuseFailAlloc_872_, 2, v_exitCode_854_);
lean_ctor_set(v_reuseFailAlloc_872_, 3, v_action_855_);
lean_ctor_set(v_reuseFailAlloc_872_, 4, v_stdoutDigest_x3f_857_);
lean_ctor_set(v_reuseFailAlloc_872_, 5, v_stderrDigest_x3f_858_);
lean_ctor_set(v_reuseFailAlloc_872_, 6, v_outputs_859_);
lean_ctor_set_uint8(v_reuseFailAlloc_872_, sizeof(void*)*7, v_cached_856_);
v___x_864_ = v_reuseFailAlloc_872_;
goto v_reusejp_863_;
}
v_reusejp_863_:
{
lean_object* v___x_865_; lean_object* v___x_866_; lean_object* v___x_867_; lean_object* v___x_868_; lean_object* v___x_869_; lean_object* v___x_870_; 
lean_ctor_set_uint8(v___x_864_, sizeof(void*)*7 + 1, v___y_759_);
v___x_865_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_865_, 0, v___y_757_);
lean_ctor_set(v___x_865_, 1, v___y_758_);
v___x_866_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_866_, 0, v___y_761_);
lean_ctor_set(v___x_866_, 1, v___x_865_);
v___x_867_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_867_, 0, v___y_754_);
lean_ctor_set(v___x_867_, 1, v___x_866_);
v___x_868_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_868_, 0, v___y_760_);
lean_ctor_set(v___x_868_, 1, v___x_867_);
v___x_869_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_869_, 0, v___y_753_);
lean_ctor_set(v___x_869_, 1, v___x_868_);
v___x_870_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_870_, 0, v___x_864_);
lean_ctor_set(v___x_870_, 1, v___x_869_);
v_a_700_ = v___y_762_;
v_b_701_ = v___x_870_;
goto _start;
}
}
}
}
}
else
{
lean_dec_ref(v___y_756_);
lean_dec(v___y_754_);
if (lean_obj_tag(v___y_761_) == 0)
{
lean_object* v___x_874_; lean_object* v___x_875_; lean_object* v___x_876_; lean_object* v___x_877_; lean_object* v___x_878_; lean_object* v___x_879_; 
v___x_874_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_874_, 0, v___y_757_);
lean_ctor_set(v___x_874_, 1, v___y_758_);
v___x_875_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_875_, 0, v___y_761_);
lean_ctor_set(v___x_875_, 1, v___x_874_);
v___x_876_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_876_, 0, v_key_x3f_730_);
lean_ctor_set(v___x_876_, 1, v___x_875_);
v___x_877_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_877_, 0, v___y_760_);
lean_ctor_set(v___x_877_, 1, v___x_876_);
v___x_878_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_878_, 0, v___y_753_);
lean_ctor_set(v___x_878_, 1, v___x_877_);
v___x_879_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_879_, 0, v___y_755_);
lean_ctor_set(v___x_879_, 1, v___x_878_);
v_a_700_ = v___y_762_;
v_b_701_ = v___x_879_;
goto _start;
}
else
{
lean_object* v___x_881_; 
lean_dec_ref_known(v___y_761_, 1);
lean_dec(v___y_762_);
lean_dec(v___y_760_);
lean_dec(v___y_758_);
lean_dec(v___y_757_);
lean_dec(v___y_755_);
lean_dec(v___y_753_);
lean_dec(v___x_699_);
v___x_881_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__14));
return v___x_881_;
}
}
}
v___jp_882_:
{
lean_object* v___x_893_; lean_object* v___x_894_; uint8_t v___x_895_; 
v___x_893_ = lean_string_utf8_byte_size(v___y_886_);
v___x_894_ = lean_unsigned_to_nat(27u);
v___x_895_ = lean_nat_dec_le(v___x_894_, v___x_893_);
if (v___x_895_ == 0)
{
v___y_753_ = v___y_883_;
v___y_754_ = v___y_884_;
v___y_755_ = v___y_885_;
v___y_756_ = v___y_886_;
v___y_757_ = v___y_887_;
v___y_758_ = v___y_888_;
v___y_759_ = v___y_889_;
v___y_760_ = v___y_890_;
v___y_761_ = v___y_891_;
v___y_762_ = v___y_892_;
goto v___jp_752_;
}
else
{
lean_object* v___x_896_; lean_object* v___x_897_; uint8_t v___x_898_; 
v___x_896_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__15));
v___x_897_ = lean_unsigned_to_nat(0u);
v___x_898_ = lean_string_memcmp(v___y_886_, v___x_896_, v___x_897_, v___x_897_, v___x_894_);
if (v___x_898_ == 0)
{
v___y_753_ = v___y_883_;
v___y_754_ = v___y_884_;
v___y_755_ = v___y_885_;
v___y_756_ = v___y_886_;
v___y_757_ = v___y_887_;
v___y_758_ = v___y_888_;
v___y_759_ = v___y_889_;
v___y_760_ = v___y_890_;
v___y_761_ = v___y_891_;
v___y_762_ = v___y_892_;
goto v___jp_752_;
}
else
{
lean_object* v___x_899_; lean_object* v___x_900_; lean_object* v___x_901_; lean_object* v___x_902_; lean_object* v___x_903_; lean_object* v___x_904_; lean_object* v___x_905_; 
lean_dec_ref(v___y_886_);
lean_dec(v___y_884_);
v___x_899_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__16));
v___x_900_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_900_, 0, v___y_887_);
lean_ctor_set(v___x_900_, 1, v___y_888_);
v___x_901_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_901_, 0, v___y_891_);
lean_ctor_set(v___x_901_, 1, v___x_900_);
v___x_902_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_902_, 0, v___x_899_);
lean_ctor_set(v___x_902_, 1, v___x_901_);
v___x_903_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_903_, 0, v___y_890_);
lean_ctor_set(v___x_903_, 1, v___x_902_);
v___x_904_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_904_, 0, v___y_883_);
lean_ctor_set(v___x_904_, 1, v___x_903_);
v___x_905_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_905_, 0, v___y_885_);
lean_ctor_set(v___x_905_, 1, v___x_904_);
v_a_700_ = v___y_892_;
v_b_701_ = v___x_905_;
goto _start;
}
}
}
v___jp_907_:
{
lean_object* v___x_918_; uint8_t v___x_919_; 
v___x_918_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__17));
v___x_919_ = lean_string_dec_eq(v___y_915_, v___x_918_);
if (v___x_919_ == 0)
{
lean_object* v___x_920_; uint8_t v___x_921_; 
lean_dec_ref(v___y_908_);
v___x_920_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__18));
v___x_921_ = lean_string_dec_eq(v___y_915_, v___x_920_);
if (v___x_921_ == 0)
{
lean_object* v___x_922_; lean_object* v___x_923_; lean_object* v___x_924_; lean_object* v___x_925_; lean_object* v___x_926_; lean_object* v___x_927_; 
lean_dec_ref(v___y_911_);
v___x_922_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_922_, 0, v___y_913_);
lean_ctor_set(v___x_922_, 1, v___y_914_);
v___x_923_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_923_, 0, v___y_916_);
lean_ctor_set(v___x_923_, 1, v___x_922_);
v___x_924_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_924_, 0, v___y_910_);
lean_ctor_set(v___x_924_, 1, v___x_923_);
v___x_925_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_925_, 0, v___y_915_);
lean_ctor_set(v___x_925_, 1, v___x_924_);
v___x_926_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_926_, 0, v___y_909_);
lean_ctor_set(v___x_926_, 1, v___x_925_);
v___x_927_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_927_, 0, v___y_912_);
lean_ctor_set(v___x_927_, 1, v___x_926_);
v_a_700_ = v___y_917_;
v_b_701_ = v___x_927_;
goto _start;
}
else
{
lean_object* v___x_929_; lean_object* v___x_930_; 
v___x_929_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__19));
lean_inc_ref(v___y_911_);
v___x_930_ = l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_field(v___y_911_, v___x_929_);
if (lean_obj_tag(v___x_930_) == 1)
{
lean_object* v_val_931_; lean_object* v___x_932_; 
lean_dec_ref(v___y_911_);
v_val_931_ = lean_ctor_get(v___x_930_, 0);
lean_inc(v_val_931_);
lean_dec_ref_known(v___x_930_, 1);
v___x_932_ = l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_logDigest(v_val_931_);
if (lean_obj_tag(v___x_932_) == 0)
{
lean_object* v_a_933_; lean_object* v___x_935_; uint8_t v_isShared_936_; uint8_t v_isSharedCheck_940_; 
lean_dec(v___y_917_);
lean_dec(v___y_916_);
lean_dec(v___y_915_);
lean_dec(v___y_914_);
lean_dec(v___y_913_);
lean_dec(v___y_912_);
lean_dec(v___y_910_);
lean_dec(v___y_909_);
lean_dec(v___x_699_);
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
lean_object* v_a_941_; lean_object* v_status_942_; lean_object* v_message_943_; lean_object* v_exitCode_944_; uint8_t v_cached_945_; uint8_t v_executed_946_; lean_object* v_stdoutDigest_x3f_947_; lean_object* v_stderrDigest_x3f_948_; lean_object* v_outputs_949_; lean_object* v___x_951_; uint8_t v_isShared_952_; uint8_t v_isSharedCheck_964_; 
v_a_941_ = lean_ctor_get(v___x_932_, 0);
lean_inc(v_a_941_);
lean_dec_ref_known(v___x_932_, 1);
v_status_942_ = lean_ctor_get(v___y_912_, 0);
v_message_943_ = lean_ctor_get(v___y_912_, 1);
v_exitCode_944_ = lean_ctor_get(v___y_912_, 2);
v_cached_945_ = lean_ctor_get_uint8(v___y_912_, sizeof(void*)*7);
v_executed_946_ = lean_ctor_get_uint8(v___y_912_, sizeof(void*)*7 + 1);
v_stdoutDigest_x3f_947_ = lean_ctor_get(v___y_912_, 4);
v_stderrDigest_x3f_948_ = lean_ctor_get(v___y_912_, 5);
v_outputs_949_ = lean_ctor_get(v___y_912_, 6);
v_isSharedCheck_964_ = !lean_is_exclusive(v___y_912_);
if (v_isSharedCheck_964_ == 0)
{
lean_object* v_unused_965_; 
v_unused_965_ = lean_ctor_get(v___y_912_, 3);
lean_dec(v_unused_965_);
v___x_951_ = v___y_912_;
v_isShared_952_ = v_isSharedCheck_964_;
goto v_resetjp_950_;
}
else
{
lean_inc(v_outputs_949_);
lean_inc(v_stderrDigest_x3f_948_);
lean_inc(v_stdoutDigest_x3f_947_);
lean_inc(v_exitCode_944_);
lean_inc(v_message_943_);
lean_inc(v_status_942_);
lean_dec(v___y_912_);
v___x_951_ = lean_box(0);
v_isShared_952_ = v_isSharedCheck_964_;
goto v_resetjp_950_;
}
v_resetjp_950_:
{
lean_object* v___x_953_; lean_object* v___x_955_; 
v___x_953_ = l_Lake_RemoteExec_Digest_toString(v_a_941_);
if (v_isShared_952_ == 0)
{
lean_ctor_set(v___x_951_, 3, v___x_953_);
v___x_955_ = v___x_951_;
goto v_reusejp_954_;
}
else
{
lean_object* v_reuseFailAlloc_963_; 
v_reuseFailAlloc_963_ = lean_alloc_ctor(0, 7, 2);
lean_ctor_set(v_reuseFailAlloc_963_, 0, v_status_942_);
lean_ctor_set(v_reuseFailAlloc_963_, 1, v_message_943_);
lean_ctor_set(v_reuseFailAlloc_963_, 2, v_exitCode_944_);
lean_ctor_set(v_reuseFailAlloc_963_, 3, v___x_953_);
lean_ctor_set(v_reuseFailAlloc_963_, 4, v_stdoutDigest_x3f_947_);
lean_ctor_set(v_reuseFailAlloc_963_, 5, v_stderrDigest_x3f_948_);
lean_ctor_set(v_reuseFailAlloc_963_, 6, v_outputs_949_);
lean_ctor_set_uint8(v_reuseFailAlloc_963_, sizeof(void*)*7, v_cached_945_);
lean_ctor_set_uint8(v_reuseFailAlloc_963_, sizeof(void*)*7 + 1, v_executed_946_);
v___x_955_ = v_reuseFailAlloc_963_;
goto v_reusejp_954_;
}
v_reusejp_954_:
{
lean_object* v___x_956_; lean_object* v___x_957_; lean_object* v___x_958_; lean_object* v___x_959_; lean_object* v___x_960_; lean_object* v___x_961_; 
v___x_956_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_956_, 0, v___y_913_);
lean_ctor_set(v___x_956_, 1, v___y_914_);
v___x_957_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_957_, 0, v___y_916_);
lean_ctor_set(v___x_957_, 1, v___x_956_);
v___x_958_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_958_, 0, v___y_910_);
lean_ctor_set(v___x_958_, 1, v___x_957_);
v___x_959_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_959_, 0, v___y_915_);
lean_ctor_set(v___x_959_, 1, v___x_958_);
v___x_960_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_960_, 0, v___y_909_);
lean_ctor_set(v___x_960_, 1, v___x_959_);
v___x_961_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_961_, 0, v___x_955_);
lean_ctor_set(v___x_961_, 1, v___x_960_);
v_a_700_ = v___y_917_;
v_b_701_ = v___x_961_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_966_; lean_object* v___x_967_; 
lean_dec(v___x_930_);
v___x_966_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__20));
lean_inc_ref(v___y_911_);
v___x_967_ = l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_field(v___y_911_, v___x_966_);
if (lean_obj_tag(v___x_967_) == 1)
{
lean_object* v_val_968_; lean_object* v___x_969_; 
lean_dec_ref(v___y_911_);
v_val_968_ = lean_ctor_get(v___x_967_, 0);
lean_inc(v_val_968_);
lean_dec_ref_known(v___x_967_, 1);
v___x_969_ = l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_streamDigest(v_val_968_);
if (lean_obj_tag(v___x_969_) == 0)
{
lean_object* v_a_970_; lean_object* v___x_972_; uint8_t v_isShared_973_; uint8_t v_isSharedCheck_977_; 
lean_dec(v___y_917_);
lean_dec(v___y_916_);
lean_dec(v___y_915_);
lean_dec(v___y_914_);
lean_dec(v___y_913_);
lean_dec(v___y_912_);
lean_dec(v___y_910_);
lean_dec(v___y_909_);
lean_dec(v___x_699_);
v_a_970_ = lean_ctor_get(v___x_969_, 0);
v_isSharedCheck_977_ = !lean_is_exclusive(v___x_969_);
if (v_isSharedCheck_977_ == 0)
{
v___x_972_ = v___x_969_;
v_isShared_973_ = v_isSharedCheck_977_;
goto v_resetjp_971_;
}
else
{
lean_inc(v_a_970_);
lean_dec(v___x_969_);
v___x_972_ = lean_box(0);
v_isShared_973_ = v_isSharedCheck_977_;
goto v_resetjp_971_;
}
v_resetjp_971_:
{
lean_object* v___x_975_; 
if (v_isShared_973_ == 0)
{
v___x_975_ = v___x_972_;
goto v_reusejp_974_;
}
else
{
lean_object* v_reuseFailAlloc_976_; 
v_reuseFailAlloc_976_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_976_, 0, v_a_970_);
v___x_975_ = v_reuseFailAlloc_976_;
goto v_reusejp_974_;
}
v_reusejp_974_:
{
return v___x_975_;
}
}
}
else
{
lean_object* v_a_978_; lean_object* v_status_979_; lean_object* v_message_980_; lean_object* v_exitCode_981_; lean_object* v_action_982_; uint8_t v_cached_983_; uint8_t v_executed_984_; lean_object* v_stderrDigest_x3f_985_; lean_object* v_outputs_986_; lean_object* v___x_988_; uint8_t v_isShared_989_; uint8_t v_isSharedCheck_1000_; 
v_a_978_ = lean_ctor_get(v___x_969_, 0);
lean_inc(v_a_978_);
lean_dec_ref_known(v___x_969_, 1);
v_status_979_ = lean_ctor_get(v___y_912_, 0);
v_message_980_ = lean_ctor_get(v___y_912_, 1);
v_exitCode_981_ = lean_ctor_get(v___y_912_, 2);
v_action_982_ = lean_ctor_get(v___y_912_, 3);
v_cached_983_ = lean_ctor_get_uint8(v___y_912_, sizeof(void*)*7);
v_executed_984_ = lean_ctor_get_uint8(v___y_912_, sizeof(void*)*7 + 1);
v_stderrDigest_x3f_985_ = lean_ctor_get(v___y_912_, 5);
v_outputs_986_ = lean_ctor_get(v___y_912_, 6);
v_isSharedCheck_1000_ = !lean_is_exclusive(v___y_912_);
if (v_isSharedCheck_1000_ == 0)
{
lean_object* v_unused_1001_; 
v_unused_1001_ = lean_ctor_get(v___y_912_, 4);
lean_dec(v_unused_1001_);
v___x_988_ = v___y_912_;
v_isShared_989_ = v_isSharedCheck_1000_;
goto v_resetjp_987_;
}
else
{
lean_inc(v_outputs_986_);
lean_inc(v_stderrDigest_x3f_985_);
lean_inc(v_action_982_);
lean_inc(v_exitCode_981_);
lean_inc(v_message_980_);
lean_inc(v_status_979_);
lean_dec(v___y_912_);
v___x_988_ = lean_box(0);
v_isShared_989_ = v_isSharedCheck_1000_;
goto v_resetjp_987_;
}
v_resetjp_987_:
{
lean_object* v___x_991_; 
if (v_isShared_989_ == 0)
{
lean_ctor_set(v___x_988_, 4, v_a_978_);
v___x_991_ = v___x_988_;
goto v_reusejp_990_;
}
else
{
lean_object* v_reuseFailAlloc_999_; 
v_reuseFailAlloc_999_ = lean_alloc_ctor(0, 7, 2);
lean_ctor_set(v_reuseFailAlloc_999_, 0, v_status_979_);
lean_ctor_set(v_reuseFailAlloc_999_, 1, v_message_980_);
lean_ctor_set(v_reuseFailAlloc_999_, 2, v_exitCode_981_);
lean_ctor_set(v_reuseFailAlloc_999_, 3, v_action_982_);
lean_ctor_set(v_reuseFailAlloc_999_, 4, v_a_978_);
lean_ctor_set(v_reuseFailAlloc_999_, 5, v_stderrDigest_x3f_985_);
lean_ctor_set(v_reuseFailAlloc_999_, 6, v_outputs_986_);
lean_ctor_set_uint8(v_reuseFailAlloc_999_, sizeof(void*)*7, v_cached_983_);
lean_ctor_set_uint8(v_reuseFailAlloc_999_, sizeof(void*)*7 + 1, v_executed_984_);
v___x_991_ = v_reuseFailAlloc_999_;
goto v_reusejp_990_;
}
v_reusejp_990_:
{
lean_object* v___x_992_; lean_object* v___x_993_; lean_object* v___x_994_; lean_object* v___x_995_; lean_object* v___x_996_; lean_object* v___x_997_; 
v___x_992_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_992_, 0, v___y_913_);
lean_ctor_set(v___x_992_, 1, v___y_914_);
v___x_993_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_993_, 0, v___y_916_);
lean_ctor_set(v___x_993_, 1, v___x_992_);
v___x_994_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_994_, 0, v___y_910_);
lean_ctor_set(v___x_994_, 1, v___x_993_);
v___x_995_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_995_, 0, v___y_915_);
lean_ctor_set(v___x_995_, 1, v___x_994_);
v___x_996_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_996_, 0, v___y_909_);
lean_ctor_set(v___x_996_, 1, v___x_995_);
v___x_997_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_997_, 0, v___x_991_);
lean_ctor_set(v___x_997_, 1, v___x_996_);
v_a_700_ = v___y_917_;
v_b_701_ = v___x_997_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_1002_; lean_object* v___x_1003_; 
lean_dec(v___x_967_);
v___x_1002_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__21));
lean_inc_ref(v___y_911_);
v___x_1003_ = l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_field(v___y_911_, v___x_1002_);
if (lean_obj_tag(v___x_1003_) == 1)
{
lean_object* v_val_1004_; lean_object* v___x_1005_; 
lean_dec_ref(v___y_911_);
v_val_1004_ = lean_ctor_get(v___x_1003_, 0);
lean_inc(v_val_1004_);
lean_dec_ref_known(v___x_1003_, 1);
v___x_1005_ = l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_streamDigest(v_val_1004_);
if (lean_obj_tag(v___x_1005_) == 0)
{
lean_object* v_a_1006_; lean_object* v___x_1008_; uint8_t v_isShared_1009_; uint8_t v_isSharedCheck_1013_; 
lean_dec(v___y_917_);
lean_dec(v___y_916_);
lean_dec(v___y_915_);
lean_dec(v___y_914_);
lean_dec(v___y_913_);
lean_dec(v___y_912_);
lean_dec(v___y_910_);
lean_dec(v___y_909_);
lean_dec(v___x_699_);
v_a_1006_ = lean_ctor_get(v___x_1005_, 0);
v_isSharedCheck_1013_ = !lean_is_exclusive(v___x_1005_);
if (v_isSharedCheck_1013_ == 0)
{
v___x_1008_ = v___x_1005_;
v_isShared_1009_ = v_isSharedCheck_1013_;
goto v_resetjp_1007_;
}
else
{
lean_inc(v_a_1006_);
lean_dec(v___x_1005_);
v___x_1008_ = lean_box(0);
v_isShared_1009_ = v_isSharedCheck_1013_;
goto v_resetjp_1007_;
}
v_resetjp_1007_:
{
lean_object* v___x_1011_; 
if (v_isShared_1009_ == 0)
{
v___x_1011_ = v___x_1008_;
goto v_reusejp_1010_;
}
else
{
lean_object* v_reuseFailAlloc_1012_; 
v_reuseFailAlloc_1012_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1012_, 0, v_a_1006_);
v___x_1011_ = v_reuseFailAlloc_1012_;
goto v_reusejp_1010_;
}
v_reusejp_1010_:
{
return v___x_1011_;
}
}
}
else
{
lean_object* v_a_1014_; lean_object* v_status_1015_; lean_object* v_message_1016_; lean_object* v_exitCode_1017_; lean_object* v_action_1018_; uint8_t v_cached_1019_; uint8_t v_executed_1020_; lean_object* v_stdoutDigest_x3f_1021_; lean_object* v_outputs_1022_; lean_object* v___x_1024_; uint8_t v_isShared_1025_; uint8_t v_isSharedCheck_1036_; 
v_a_1014_ = lean_ctor_get(v___x_1005_, 0);
lean_inc(v_a_1014_);
lean_dec_ref_known(v___x_1005_, 1);
v_status_1015_ = lean_ctor_get(v___y_912_, 0);
v_message_1016_ = lean_ctor_get(v___y_912_, 1);
v_exitCode_1017_ = lean_ctor_get(v___y_912_, 2);
v_action_1018_ = lean_ctor_get(v___y_912_, 3);
v_cached_1019_ = lean_ctor_get_uint8(v___y_912_, sizeof(void*)*7);
v_executed_1020_ = lean_ctor_get_uint8(v___y_912_, sizeof(void*)*7 + 1);
v_stdoutDigest_x3f_1021_ = lean_ctor_get(v___y_912_, 4);
v_outputs_1022_ = lean_ctor_get(v___y_912_, 6);
v_isSharedCheck_1036_ = !lean_is_exclusive(v___y_912_);
if (v_isSharedCheck_1036_ == 0)
{
lean_object* v_unused_1037_; 
v_unused_1037_ = lean_ctor_get(v___y_912_, 5);
lean_dec(v_unused_1037_);
v___x_1024_ = v___y_912_;
v_isShared_1025_ = v_isSharedCheck_1036_;
goto v_resetjp_1023_;
}
else
{
lean_inc(v_outputs_1022_);
lean_inc(v_stdoutDigest_x3f_1021_);
lean_inc(v_action_1018_);
lean_inc(v_exitCode_1017_);
lean_inc(v_message_1016_);
lean_inc(v_status_1015_);
lean_dec(v___y_912_);
v___x_1024_ = lean_box(0);
v_isShared_1025_ = v_isSharedCheck_1036_;
goto v_resetjp_1023_;
}
v_resetjp_1023_:
{
lean_object* v___x_1027_; 
if (v_isShared_1025_ == 0)
{
lean_ctor_set(v___x_1024_, 5, v_a_1014_);
v___x_1027_ = v___x_1024_;
goto v_reusejp_1026_;
}
else
{
lean_object* v_reuseFailAlloc_1035_; 
v_reuseFailAlloc_1035_ = lean_alloc_ctor(0, 7, 2);
lean_ctor_set(v_reuseFailAlloc_1035_, 0, v_status_1015_);
lean_ctor_set(v_reuseFailAlloc_1035_, 1, v_message_1016_);
lean_ctor_set(v_reuseFailAlloc_1035_, 2, v_exitCode_1017_);
lean_ctor_set(v_reuseFailAlloc_1035_, 3, v_action_1018_);
lean_ctor_set(v_reuseFailAlloc_1035_, 4, v_stdoutDigest_x3f_1021_);
lean_ctor_set(v_reuseFailAlloc_1035_, 5, v_a_1014_);
lean_ctor_set(v_reuseFailAlloc_1035_, 6, v_outputs_1022_);
lean_ctor_set_uint8(v_reuseFailAlloc_1035_, sizeof(void*)*7, v_cached_1019_);
lean_ctor_set_uint8(v_reuseFailAlloc_1035_, sizeof(void*)*7 + 1, v_executed_1020_);
v___x_1027_ = v_reuseFailAlloc_1035_;
goto v_reusejp_1026_;
}
v_reusejp_1026_:
{
lean_object* v___x_1028_; lean_object* v___x_1029_; lean_object* v___x_1030_; lean_object* v___x_1031_; lean_object* v___x_1032_; lean_object* v___x_1033_; 
v___x_1028_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1028_, 0, v___y_913_);
lean_ctor_set(v___x_1028_, 1, v___y_914_);
v___x_1029_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1029_, 0, v___y_916_);
lean_ctor_set(v___x_1029_, 1, v___x_1028_);
v___x_1030_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1030_, 0, v___y_910_);
lean_ctor_set(v___x_1030_, 1, v___x_1029_);
v___x_1031_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1031_, 0, v___y_915_);
lean_ctor_set(v___x_1031_, 1, v___x_1030_);
v___x_1032_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1032_, 0, v___y_909_);
lean_ctor_set(v___x_1032_, 1, v___x_1031_);
v___x_1033_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1033_, 0, v___x_1027_);
lean_ctor_set(v___x_1033_, 1, v___x_1032_);
v_a_700_ = v___y_917_;
v_b_701_ = v___x_1033_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_1038_; lean_object* v___x_1039_; uint8_t v___x_1040_; 
lean_dec(v___x_1003_);
v___x_1038_ = lean_string_utf8_byte_size(v___y_911_);
v___x_1039_ = lean_unsigned_to_nat(21u);
v___x_1040_ = lean_nat_dec_le(v___x_1039_, v___x_1038_);
if (v___x_1040_ == 0)
{
v___y_883_ = v___y_909_;
v___y_884_ = v___y_910_;
v___y_885_ = v___y_912_;
v___y_886_ = v___y_911_;
v___y_887_ = v___y_913_;
v___y_888_ = v___y_914_;
v___y_889_ = v___x_921_;
v___y_890_ = v___y_915_;
v___y_891_ = v___y_916_;
v___y_892_ = v___y_917_;
goto v___jp_882_;
}
else
{
lean_object* v___x_1041_; lean_object* v___x_1042_; uint8_t v___x_1043_; 
v___x_1041_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__22));
v___x_1042_ = lean_unsigned_to_nat(0u);
v___x_1043_ = lean_string_memcmp(v___y_911_, v___x_1041_, v___x_1042_, v___x_1042_, v___x_1039_);
if (v___x_1043_ == 0)
{
v___y_883_ = v___y_909_;
v___y_884_ = v___y_910_;
v___y_885_ = v___y_912_;
v___y_886_ = v___y_911_;
v___y_887_ = v___y_913_;
v___y_888_ = v___y_914_;
v___y_889_ = v___x_921_;
v___y_890_ = v___y_915_;
v___y_891_ = v___y_916_;
v___y_892_ = v___y_917_;
goto v___jp_882_;
}
else
{
lean_object* v___x_1044_; lean_object* v___x_1045_; lean_object* v___x_1046_; lean_object* v___x_1047_; lean_object* v___x_1048_; lean_object* v___x_1049_; lean_object* v___x_1050_; 
lean_dec_ref(v___y_911_);
lean_dec(v___y_910_);
v___x_1044_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__23));
v___x_1045_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1045_, 0, v___y_913_);
lean_ctor_set(v___x_1045_, 1, v___y_914_);
v___x_1046_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1046_, 0, v___y_916_);
lean_ctor_set(v___x_1046_, 1, v___x_1045_);
v___x_1047_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1047_, 0, v___x_1044_);
lean_ctor_set(v___x_1047_, 1, v___x_1046_);
v___x_1048_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1048_, 0, v___y_915_);
lean_ctor_set(v___x_1048_, 1, v___x_1047_);
v___x_1049_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1049_, 0, v___y_909_);
lean_ctor_set(v___x_1049_, 1, v___x_1048_);
v___x_1050_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1050_, 0, v___y_912_);
lean_ctor_set(v___x_1050_, 1, v___x_1049_);
v_a_700_ = v___y_917_;
v_b_701_ = v___x_1050_;
goto _start;
}
}
}
}
}
}
}
else
{
lean_object* v___x_1052_; lean_object* v___x_1053_; 
lean_dec(v___y_916_);
lean_dec(v___y_915_);
lean_dec(v___y_914_);
lean_dec(v___y_913_);
lean_dec(v___y_910_);
lean_dec(v___y_909_);
v___x_1052_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__24));
v___x_1053_ = l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_field(v___y_911_, v___x_1052_);
if (lean_obj_tag(v___x_1053_) == 1)
{
lean_object* v_val_1054_; lean_object* v_message_1055_; lean_object* v_exitCode_1056_; lean_object* v_action_1057_; uint8_t v_cached_1058_; uint8_t v_executed_1059_; lean_object* v_stdoutDigest_x3f_1060_; lean_object* v_stderrDigest_x3f_1061_; lean_object* v_outputs_1062_; lean_object* v___x_1064_; uint8_t v_isShared_1065_; uint8_t v_isSharedCheck_1071_; 
v_val_1054_ = lean_ctor_get(v___x_1053_, 0);
lean_inc(v_val_1054_);
lean_dec_ref_known(v___x_1053_, 1);
v_message_1055_ = lean_ctor_get(v___y_912_, 1);
v_exitCode_1056_ = lean_ctor_get(v___y_912_, 2);
v_action_1057_ = lean_ctor_get(v___y_912_, 3);
v_cached_1058_ = lean_ctor_get_uint8(v___y_912_, sizeof(void*)*7);
v_executed_1059_ = lean_ctor_get_uint8(v___y_912_, sizeof(void*)*7 + 1);
v_stdoutDigest_x3f_1060_ = lean_ctor_get(v___y_912_, 4);
v_stderrDigest_x3f_1061_ = lean_ctor_get(v___y_912_, 5);
v_outputs_1062_ = lean_ctor_get(v___y_912_, 6);
v_isSharedCheck_1071_ = !lean_is_exclusive(v___y_912_);
if (v_isSharedCheck_1071_ == 0)
{
lean_object* v_unused_1072_; 
v_unused_1072_ = lean_ctor_get(v___y_912_, 0);
lean_dec(v_unused_1072_);
v___x_1064_ = v___y_912_;
v_isShared_1065_ = v_isSharedCheck_1071_;
goto v_resetjp_1063_;
}
else
{
lean_inc(v_outputs_1062_);
lean_inc(v_stderrDigest_x3f_1061_);
lean_inc(v_stdoutDigest_x3f_1060_);
lean_inc(v_action_1057_);
lean_inc(v_exitCode_1056_);
lean_inc(v_message_1055_);
lean_dec(v___y_912_);
v___x_1064_ = lean_box(0);
v_isShared_1065_ = v_isSharedCheck_1071_;
goto v_resetjp_1063_;
}
v_resetjp_1063_:
{
lean_object* v___x_1067_; 
if (v_isShared_1065_ == 0)
{
lean_ctor_set(v___x_1064_, 0, v_val_1054_);
v___x_1067_ = v___x_1064_;
goto v_reusejp_1066_;
}
else
{
lean_object* v_reuseFailAlloc_1070_; 
v_reuseFailAlloc_1070_ = lean_alloc_ctor(0, 7, 2);
lean_ctor_set(v_reuseFailAlloc_1070_, 0, v_val_1054_);
lean_ctor_set(v_reuseFailAlloc_1070_, 1, v_message_1055_);
lean_ctor_set(v_reuseFailAlloc_1070_, 2, v_exitCode_1056_);
lean_ctor_set(v_reuseFailAlloc_1070_, 3, v_action_1057_);
lean_ctor_set(v_reuseFailAlloc_1070_, 4, v_stdoutDigest_x3f_1060_);
lean_ctor_set(v_reuseFailAlloc_1070_, 5, v_stderrDigest_x3f_1061_);
lean_ctor_set(v_reuseFailAlloc_1070_, 6, v_outputs_1062_);
lean_ctor_set_uint8(v_reuseFailAlloc_1070_, sizeof(void*)*7, v_cached_1058_);
lean_ctor_set_uint8(v_reuseFailAlloc_1070_, sizeof(void*)*7 + 1, v_executed_1059_);
v___x_1067_ = v_reuseFailAlloc_1070_;
goto v_reusejp_1066_;
}
v_reusejp_1066_:
{
lean_object* v___x_1068_; lean_object* v___x_1069_; 
v___x_1068_ = lean_box(0);
v___x_1069_ = lean_apply_2(v___y_908_, v___x_1068_, v___x_1067_);
v___y_703_ = v___y_917_;
v___y_704_ = v___x_1069_;
goto v___jp_702_;
}
}
}
else
{
lean_object* v___x_1073_; lean_object* v___x_1074_; 
lean_dec(v___x_1053_);
v___x_1073_ = lean_box(0);
v___x_1074_ = lean_apply_2(v___y_908_, v___x_1073_, v___y_912_);
v___y_703_ = v___y_917_;
v___y_704_ = v___x_1074_;
goto v___jp_702_;
}
}
}
v___jp_1075_:
{
lean_object* v___x_1086_; lean_object* v___x_1087_; uint8_t v___x_1088_; 
v___x_1086_ = lean_string_utf8_byte_size(v___y_1080_);
v___x_1087_ = lean_unsigned_to_nat(0u);
v___x_1088_ = lean_nat_dec_eq(v___x_1086_, v___x_1087_);
if (v___x_1088_ == 0)
{
lean_object* v___x_1089_; lean_object* v___x_1090_; lean_object* v___x_1091_; lean_object* v___x_1092_; lean_object* v___x_1093_; lean_object* v___x_1094_; lean_object* v___x_1095_; lean_object* v___x_1096_; lean_object* v___x_1097_; lean_object* v___x_1098_; 
lean_dec(v___y_1083_);
lean_dec_ref(v___y_1076_);
v___x_1089_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__25));
v___x_1090_ = lean_box(0);
v___x_1091_ = l_String_splitOnAux(v___y_1080_, v___x_1089_, v___x_1087_, v___x_1087_, v___x_1087_, v___x_1090_);
lean_dec_ref(v___y_1080_);
v___x_1092_ = l_List_head_x21___redArg(v___x_729_, v___x_1091_);
lean_dec(v___x_1091_);
v___x_1093_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1093_, 0, v___y_1081_);
lean_ctor_set(v___x_1093_, 1, v___y_1082_);
v___x_1094_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1094_, 0, v___y_1084_);
lean_ctor_set(v___x_1094_, 1, v___x_1093_);
v___x_1095_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1095_, 0, v___y_1078_);
lean_ctor_set(v___x_1095_, 1, v___x_1094_);
v___x_1096_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1096_, 0, v___x_1092_);
lean_ctor_set(v___x_1096_, 1, v___x_1095_);
v___x_1097_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1097_, 0, v___y_1077_);
lean_ctor_set(v___x_1097_, 1, v___x_1096_);
v___x_1098_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1098_, 0, v___y_1079_);
lean_ctor_set(v___x_1098_, 1, v___x_1097_);
v_a_700_ = v___y_1085_;
v_b_701_ = v___x_1098_;
goto _start;
}
else
{
v___y_908_ = v___y_1076_;
v___y_909_ = v___y_1077_;
v___y_910_ = v___y_1078_;
v___y_911_ = v___y_1080_;
v___y_912_ = v___y_1079_;
v___y_913_ = v___y_1081_;
v___y_914_ = v___y_1082_;
v___y_915_ = v___y_1083_;
v___y_916_ = v___y_1084_;
v___y_917_ = v___y_1085_;
goto v___jp_907_;
}
}
v___jp_1100_:
{
lean_object* v_snd_1104_; lean_object* v_snd_1105_; lean_object* v_snd_1106_; lean_object* v_snd_1107_; lean_object* v_snd_1108_; lean_object* v_fst_1109_; lean_object* v___x_1111_; uint8_t v_isShared_1112_; uint8_t v_isSharedCheck_1173_; 
v_snd_1104_ = lean_ctor_get(v_b_701_, 1);
lean_inc(v_snd_1104_);
v_snd_1105_ = lean_ctor_get(v_snd_1104_, 1);
lean_inc(v_snd_1105_);
v_snd_1106_ = lean_ctor_get(v_snd_1105_, 1);
lean_inc(v_snd_1106_);
v_snd_1107_ = lean_ctor_get(v_snd_1106_, 1);
lean_inc(v_snd_1107_);
v_snd_1108_ = lean_ctor_get(v_snd_1107_, 1);
lean_inc(v_snd_1108_);
v_fst_1109_ = lean_ctor_get(v_b_701_, 0);
v_isSharedCheck_1173_ = !lean_is_exclusive(v_b_701_);
if (v_isSharedCheck_1173_ == 0)
{
lean_object* v_unused_1174_; 
v_unused_1174_ = lean_ctor_get(v_b_701_, 1);
lean_dec(v_unused_1174_);
v___x_1111_ = v_b_701_;
v_isShared_1112_ = v_isSharedCheck_1173_;
goto v_resetjp_1110_;
}
else
{
lean_inc(v_fst_1109_);
lean_dec(v_b_701_);
v___x_1111_ = lean_box(0);
v_isShared_1112_ = v_isSharedCheck_1173_;
goto v_resetjp_1110_;
}
v_resetjp_1110_:
{
lean_object* v_fst_1113_; lean_object* v___x_1115_; uint8_t v_isShared_1116_; uint8_t v_isSharedCheck_1171_; 
v_fst_1113_ = lean_ctor_get(v_snd_1104_, 0);
v_isSharedCheck_1171_ = !lean_is_exclusive(v_snd_1104_);
if (v_isSharedCheck_1171_ == 0)
{
lean_object* v_unused_1172_; 
v_unused_1172_ = lean_ctor_get(v_snd_1104_, 1);
lean_dec(v_unused_1172_);
v___x_1115_ = v_snd_1104_;
v_isShared_1116_ = v_isSharedCheck_1171_;
goto v_resetjp_1114_;
}
else
{
lean_inc(v_fst_1113_);
lean_dec(v_snd_1104_);
v___x_1115_ = lean_box(0);
v_isShared_1116_ = v_isSharedCheck_1171_;
goto v_resetjp_1114_;
}
v_resetjp_1114_:
{
lean_object* v_fst_1117_; lean_object* v___x_1119_; uint8_t v_isShared_1120_; uint8_t v_isSharedCheck_1169_; 
v_fst_1117_ = lean_ctor_get(v_snd_1105_, 0);
v_isSharedCheck_1169_ = !lean_is_exclusive(v_snd_1105_);
if (v_isSharedCheck_1169_ == 0)
{
lean_object* v_unused_1170_; 
v_unused_1170_ = lean_ctor_get(v_snd_1105_, 1);
lean_dec(v_unused_1170_);
v___x_1119_ = v_snd_1105_;
v_isShared_1120_ = v_isSharedCheck_1169_;
goto v_resetjp_1118_;
}
else
{
lean_inc(v_fst_1117_);
lean_dec(v_snd_1105_);
v___x_1119_ = lean_box(0);
v_isShared_1120_ = v_isSharedCheck_1169_;
goto v_resetjp_1118_;
}
v_resetjp_1118_:
{
lean_object* v_fst_1121_; lean_object* v___x_1123_; uint8_t v_isShared_1124_; uint8_t v_isSharedCheck_1167_; 
v_fst_1121_ = lean_ctor_get(v_snd_1106_, 0);
v_isSharedCheck_1167_ = !lean_is_exclusive(v_snd_1106_);
if (v_isSharedCheck_1167_ == 0)
{
lean_object* v_unused_1168_; 
v_unused_1168_ = lean_ctor_get(v_snd_1106_, 1);
lean_dec(v_unused_1168_);
v___x_1123_ = v_snd_1106_;
v_isShared_1124_ = v_isSharedCheck_1167_;
goto v_resetjp_1122_;
}
else
{
lean_inc(v_fst_1121_);
lean_dec(v_snd_1106_);
v___x_1123_ = lean_box(0);
v_isShared_1124_ = v_isSharedCheck_1167_;
goto v_resetjp_1122_;
}
v_resetjp_1122_:
{
lean_object* v_fst_1125_; lean_object* v___x_1127_; uint8_t v_isShared_1128_; uint8_t v_isSharedCheck_1165_; 
v_fst_1125_ = lean_ctor_get(v_snd_1107_, 0);
v_isSharedCheck_1165_ = !lean_is_exclusive(v_snd_1107_);
if (v_isSharedCheck_1165_ == 0)
{
lean_object* v_unused_1166_; 
v_unused_1166_ = lean_ctor_get(v_snd_1107_, 1);
lean_dec(v_unused_1166_);
v___x_1127_ = v_snd_1107_;
v_isShared_1128_ = v_isSharedCheck_1165_;
goto v_resetjp_1126_;
}
else
{
lean_inc(v_fst_1125_);
lean_dec(v_snd_1107_);
v___x_1127_ = lean_box(0);
v_isShared_1128_ = v_isSharedCheck_1165_;
goto v_resetjp_1126_;
}
v_resetjp_1126_:
{
lean_object* v_fst_1129_; lean_object* v_snd_1130_; lean_object* v___x_1132_; uint8_t v_isShared_1133_; uint8_t v_isSharedCheck_1164_; 
v_fst_1129_ = lean_ctor_get(v_snd_1108_, 0);
v_snd_1130_ = lean_ctor_get(v_snd_1108_, 1);
v_isSharedCheck_1164_ = !lean_is_exclusive(v_snd_1108_);
if (v_isSharedCheck_1164_ == 0)
{
v___x_1132_ = v_snd_1108_;
v_isShared_1133_ = v_isSharedCheck_1164_;
goto v_resetjp_1131_;
}
else
{
lean_inc(v_snd_1130_);
lean_inc(v_fst_1129_);
lean_dec(v_snd_1108_);
v___x_1132_ = lean_box(0);
v_isShared_1133_ = v_isSharedCheck_1164_;
goto v_resetjp_1131_;
}
v_resetjp_1131_:
{
lean_object* v___x_1134_; lean_object* v___x_1135_; lean_object* v___x_1136_; 
v___x_1134_ = lean_string_utf8_extract_fast(v_text_697_, v_startInclusive_1102_, v_endExclusive_1103_);
lean_dec(v_endExclusive_1103_);
lean_dec(v_startInclusive_1102_);
v___x_1135_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__26));
lean_inc_ref(v___x_1134_);
v___x_1136_ = l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_field(v___x_1134_, v___x_1135_);
if (lean_obj_tag(v___x_1136_) == 1)
{
lean_object* v_val_1137_; lean_object* v___x_1139_; 
lean_dec_ref(v___x_1134_);
lean_dec(v_fst_1113_);
v_val_1137_ = lean_ctor_get(v___x_1136_, 0);
lean_inc(v_val_1137_);
lean_dec_ref_known(v___x_1136_, 1);
if (v_isShared_1133_ == 0)
{
v___x_1139_ = v___x_1132_;
goto v_reusejp_1138_;
}
else
{
lean_object* v_reuseFailAlloc_1156_; 
v_reuseFailAlloc_1156_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1156_, 0, v_fst_1129_);
lean_ctor_set(v_reuseFailAlloc_1156_, 1, v_snd_1130_);
v___x_1139_ = v_reuseFailAlloc_1156_;
goto v_reusejp_1138_;
}
v_reusejp_1138_:
{
lean_object* v___x_1141_; 
if (v_isShared_1128_ == 0)
{
lean_ctor_set(v___x_1127_, 1, v___x_1139_);
v___x_1141_ = v___x_1127_;
goto v_reusejp_1140_;
}
else
{
lean_object* v_reuseFailAlloc_1155_; 
v_reuseFailAlloc_1155_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1155_, 0, v_fst_1125_);
lean_ctor_set(v_reuseFailAlloc_1155_, 1, v___x_1139_);
v___x_1141_ = v_reuseFailAlloc_1155_;
goto v_reusejp_1140_;
}
v_reusejp_1140_:
{
lean_object* v___x_1143_; 
if (v_isShared_1124_ == 0)
{
lean_ctor_set(v___x_1123_, 1, v___x_1141_);
v___x_1143_ = v___x_1123_;
goto v_reusejp_1142_;
}
else
{
lean_object* v_reuseFailAlloc_1154_; 
v_reuseFailAlloc_1154_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1154_, 0, v_fst_1121_);
lean_ctor_set(v_reuseFailAlloc_1154_, 1, v___x_1141_);
v___x_1143_ = v_reuseFailAlloc_1154_;
goto v_reusejp_1142_;
}
v_reusejp_1142_:
{
lean_object* v___x_1145_; 
if (v_isShared_1120_ == 0)
{
lean_ctor_set(v___x_1119_, 1, v___x_1143_);
v___x_1145_ = v___x_1119_;
goto v_reusejp_1144_;
}
else
{
lean_object* v_reuseFailAlloc_1153_; 
v_reuseFailAlloc_1153_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1153_, 0, v_fst_1117_);
lean_ctor_set(v_reuseFailAlloc_1153_, 1, v___x_1143_);
v___x_1145_ = v_reuseFailAlloc_1153_;
goto v_reusejp_1144_;
}
v_reusejp_1144_:
{
lean_object* v___x_1147_; 
if (v_isShared_1116_ == 0)
{
lean_ctor_set(v___x_1115_, 1, v___x_1145_);
lean_ctor_set(v___x_1115_, 0, v_val_1137_);
v___x_1147_ = v___x_1115_;
goto v_reusejp_1146_;
}
else
{
lean_object* v_reuseFailAlloc_1152_; 
v_reuseFailAlloc_1152_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1152_, 0, v_val_1137_);
lean_ctor_set(v_reuseFailAlloc_1152_, 1, v___x_1145_);
v___x_1147_ = v_reuseFailAlloc_1152_;
goto v_reusejp_1146_;
}
v_reusejp_1146_:
{
lean_object* v___x_1149_; 
if (v_isShared_1112_ == 0)
{
lean_ctor_set(v___x_1111_, 1, v___x_1147_);
v___x_1149_ = v___x_1111_;
goto v_reusejp_1148_;
}
else
{
lean_object* v_reuseFailAlloc_1151_; 
v_reuseFailAlloc_1151_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1151_, 0, v_fst_1109_);
lean_ctor_set(v_reuseFailAlloc_1151_, 1, v___x_1147_);
v___x_1149_ = v_reuseFailAlloc_1151_;
goto v_reusejp_1148_;
}
v_reusejp_1148_:
{
v_a_700_ = v_it_1101_;
v_b_701_ = v___x_1149_;
goto _start;
}
}
}
}
}
}
}
else
{
lean_object* v___f_1157_; lean_object* v___x_1158_; lean_object* v___x_1159_; uint8_t v___x_1160_; 
lean_dec(v___x_1136_);
lean_del_object(v___x_1132_);
lean_del_object(v___x_1127_);
lean_del_object(v___x_1123_);
lean_del_object(v___x_1119_);
lean_del_object(v___x_1115_);
lean_del_object(v___x_1111_);
lean_inc(v_fst_1113_);
lean_inc(v_fst_1117_);
lean_inc(v_fst_1121_);
lean_inc(v_fst_1125_);
lean_inc(v_snd_1130_);
lean_inc(v_fst_1129_);
lean_inc_ref(v___x_1134_);
v___f_1157_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___lam__0), 9, 7);
lean_closure_set(v___f_1157_, 0, v___x_1134_);
lean_closure_set(v___f_1157_, 1, v_fst_1129_);
lean_closure_set(v___f_1157_, 2, v_snd_1130_);
lean_closure_set(v___f_1157_, 3, v_fst_1125_);
lean_closure_set(v___f_1157_, 4, v_fst_1121_);
lean_closure_set(v___f_1157_, 5, v_fst_1117_);
lean_closure_set(v___f_1157_, 6, v_fst_1113_);
v___x_1158_ = lean_string_utf8_byte_size(v___x_1134_);
v___x_1159_ = lean_unsigned_to_nat(1u);
v___x_1160_ = lean_nat_dec_le(v___x_1159_, v___x_1158_);
if (v___x_1160_ == 0)
{
v___y_1076_ = v___f_1157_;
v___y_1077_ = v_fst_1113_;
v___y_1078_ = v_fst_1121_;
v___y_1079_ = v_fst_1109_;
v___y_1080_ = v___x_1134_;
v___y_1081_ = v_fst_1129_;
v___y_1082_ = v_snd_1130_;
v___y_1083_ = v_fst_1117_;
v___y_1084_ = v_fst_1125_;
v___y_1085_ = v_it_1101_;
goto v___jp_1075_;
}
else
{
lean_object* v___x_1161_; lean_object* v___x_1162_; uint8_t v___x_1163_; 
v___x_1161_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__27));
v___x_1162_ = lean_unsigned_to_nat(0u);
v___x_1163_ = lean_string_memcmp(v___x_1134_, v___x_1161_, v___x_1162_, v___x_1162_, v___x_1159_);
if (v___x_1163_ == 0)
{
v___y_1076_ = v___f_1157_;
v___y_1077_ = v_fst_1113_;
v___y_1078_ = v_fst_1121_;
v___y_1079_ = v_fst_1109_;
v___y_1080_ = v___x_1134_;
v___y_1081_ = v_fst_1129_;
v___y_1082_ = v_snd_1130_;
v___y_1083_ = v_fst_1117_;
v___y_1084_ = v_fst_1125_;
v___y_1085_ = v_it_1101_;
goto v___jp_1075_;
}
else
{
v___y_908_ = v___f_1157_;
v___y_909_ = v_fst_1113_;
v___y_910_ = v_fst_1121_;
v___y_911_ = v___x_1134_;
v___y_912_ = v_fst_1109_;
v___y_913_ = v_fst_1129_;
v___y_914_ = v_snd_1130_;
v___y_915_ = v_fst_1117_;
v___y_916_ = v_fst_1125_;
v___y_917_ = v_it_1101_;
goto v___jp_907_;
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
else
{
lean_object* v___x_1195_; 
lean_dec(v___x_699_);
v___x_1195_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1195_, 0, v_b_701_);
return v___x_1195_;
}
v___jp_702_:
{
if (lean_obj_tag(v___y_704_) == 0)
{
lean_object* v_a_705_; lean_object* v___x_707_; uint8_t v_isShared_708_; uint8_t v_isSharedCheck_712_; 
lean_dec(v___y_703_);
lean_dec(v___x_699_);
v_a_705_ = lean_ctor_get(v___y_704_, 0);
v_isSharedCheck_712_ = !lean_is_exclusive(v___y_704_);
if (v_isSharedCheck_712_ == 0)
{
v___x_707_ = v___y_704_;
v_isShared_708_ = v_isSharedCheck_712_;
goto v_resetjp_706_;
}
else
{
lean_inc(v_a_705_);
lean_dec(v___y_704_);
v___x_707_ = lean_box(0);
v_isShared_708_ = v_isSharedCheck_712_;
goto v_resetjp_706_;
}
v_resetjp_706_:
{
lean_object* v___x_710_; 
if (v_isShared_708_ == 0)
{
v___x_710_ = v___x_707_;
goto v_reusejp_709_;
}
else
{
lean_object* v_reuseFailAlloc_711_; 
v_reuseFailAlloc_711_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_711_, 0, v_a_705_);
v___x_710_ = v_reuseFailAlloc_711_;
goto v_reusejp_709_;
}
v_reusejp_709_:
{
return v___x_710_;
}
}
}
else
{
lean_object* v_a_713_; lean_object* v___x_715_; uint8_t v_isShared_716_; uint8_t v_isSharedCheck_723_; 
v_a_713_ = lean_ctor_get(v___y_704_, 0);
v_isSharedCheck_723_ = !lean_is_exclusive(v___y_704_);
if (v_isSharedCheck_723_ == 0)
{
v___x_715_ = v___y_704_;
v_isShared_716_ = v_isSharedCheck_723_;
goto v_resetjp_714_;
}
else
{
lean_inc(v_a_713_);
lean_dec(v___y_704_);
v___x_715_ = lean_box(0);
v_isShared_716_ = v_isSharedCheck_723_;
goto v_resetjp_714_;
}
v_resetjp_714_:
{
if (lean_obj_tag(v_a_713_) == 0)
{
lean_object* v_a_717_; lean_object* v___x_719_; 
lean_dec(v___y_703_);
lean_dec(v___x_699_);
v_a_717_ = lean_ctor_get(v_a_713_, 0);
lean_inc(v_a_717_);
lean_dec_ref_known(v_a_713_, 1);
if (v_isShared_716_ == 0)
{
lean_ctor_set(v___x_715_, 0, v_a_717_);
v___x_719_ = v___x_715_;
goto v_reusejp_718_;
}
else
{
lean_object* v_reuseFailAlloc_720_; 
v_reuseFailAlloc_720_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_720_, 0, v_a_717_);
v___x_719_ = v_reuseFailAlloc_720_;
goto v_reusejp_718_;
}
v_reusejp_718_:
{
return v___x_719_;
}
}
else
{
lean_object* v_a_721_; 
lean_del_object(v___x_715_);
v_a_721_ = lean_ctor_get(v_a_713_, 0);
lean_inc(v_a_721_);
lean_dec_ref_known(v_a_713_, 1);
v_a_700_ = v___y_703_;
v_b_701_ = v_a_721_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___boxed(lean_object* v_text_1196_, lean_object* v___x_1197_, lean_object* v___x_1198_, lean_object* v_a_1199_, lean_object* v_b_1200_){
_start:
{
lean_object* v_res_1201_; 
v_res_1201_ = l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg(v_text_1196_, v___x_1197_, v___x_1198_, v_a_1199_, v_b_1200_);
lean_dec_ref(v___x_1197_);
lean_dec_ref(v_text_1196_);
return v_res_1201_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_RemoteExec_parseReclientLog_spec__6_spec__6(lean_object* v_init_1202_, lean_object* v_x_1203_){
_start:
{
if (lean_obj_tag(v_x_1203_) == 0)
{
lean_object* v_k_1204_; lean_object* v_v_1205_; lean_object* v_l_1206_; lean_object* v_r_1207_; lean_object* v___x_1208_; lean_object* v___x_1209_; lean_object* v___x_1210_; 
v_k_1204_ = lean_ctor_get(v_x_1203_, 1);
v_v_1205_ = lean_ctor_get(v_x_1203_, 2);
v_l_1206_ = lean_ctor_get(v_x_1203_, 3);
v_r_1207_ = lean_ctor_get(v_x_1203_, 4);
v___x_1208_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_RemoteExec_parseReclientLog_spec__6_spec__6(v_init_1202_, v_l_1206_);
lean_inc(v_v_1205_);
lean_inc(v_k_1204_);
v___x_1209_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1209_, 0, v_k_1204_);
lean_ctor_set(v___x_1209_, 1, v_v_1205_);
v___x_1210_ = lean_array_push(v___x_1208_, v___x_1209_);
v_init_1202_ = v___x_1210_;
v_x_1203_ = v_r_1207_;
goto _start;
}
else
{
return v_init_1202_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_RemoteExec_parseReclientLog_spec__6_spec__6___boxed(lean_object* v_init_1212_, lean_object* v_x_1213_){
_start:
{
lean_object* v_res_1214_; 
v_res_1214_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_RemoteExec_parseReclientLog_spec__6_spec__6(v_init_1212_, v_x_1213_);
lean_dec(v_x_1213_);
return v_res_1214_;
}
}
static lean_object* _init_l_Lake_RemoteExec_parseReclientLog___closed__4(void){
_start:
{
lean_object* v___x_1221_; lean_object* v___x_1222_; 
v___x_1221_ = lean_unsigned_to_nat(0u);
v___x_1222_ = lean_nat_to_int(v___x_1221_);
return v___x_1222_;
}
}
static lean_object* _init_l_Lake_RemoteExec_parseReclientLog___closed__6(void){
_start:
{
lean_object* v___x_1225_; lean_object* v___x_1226_; uint8_t v___x_1227_; lean_object* v___x_1228_; lean_object* v_completion_1229_; lean_object* v_result_1230_; 
v___x_1225_ = ((lean_object*)(l_Lake_RemoteExec_parseReclientLog___closed__5));
v___x_1226_ = lean_box(0);
v___x_1227_ = 0;
v___x_1228_ = lean_obj_once(&l_Lake_RemoteExec_parseReclientLog___closed__4, &l_Lake_RemoteExec_parseReclientLog___closed__4_once, _init_l_Lake_RemoteExec_parseReclientLog___closed__4);
v_completion_1229_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__0));
v_result_1230_ = lean_alloc_ctor(0, 7, 2);
lean_ctor_set(v_result_1230_, 0, v_completion_1229_);
lean_ctor_set(v_result_1230_, 1, v_completion_1229_);
lean_ctor_set(v_result_1230_, 2, v___x_1228_);
lean_ctor_set(v_result_1230_, 3, v_completion_1229_);
lean_ctor_set(v_result_1230_, 4, v___x_1226_);
lean_ctor_set(v_result_1230_, 5, v___x_1226_);
lean_ctor_set(v_result_1230_, 6, v___x_1225_);
lean_ctor_set_uint8(v_result_1230_, sizeof(void*)*7, v___x_1227_);
lean_ctor_set_uint8(v_result_1230_, sizeof(void*)*7 + 1, v___x_1227_);
return v_result_1230_;
}
}
static lean_object* _init_l_Lake_RemoteExec_parseReclientLog___closed__12(void){
_start:
{
lean_object* v___x_1245_; lean_object* v_result_1246_; lean_object* v___x_1247_; 
v___x_1245_ = ((lean_object*)(l_Lake_RemoteExec_parseReclientLog___closed__11));
v_result_1246_ = lean_obj_once(&l_Lake_RemoteExec_parseReclientLog___closed__6, &l_Lake_RemoteExec_parseReclientLog___closed__6_once, _init_l_Lake_RemoteExec_parseReclientLog___closed__6);
v___x_1247_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1247_, 0, v_result_1246_);
lean_ctor_set(v___x_1247_, 1, v___x_1245_);
return v___x_1247_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_parseReclientLog(lean_object* v_text_1279_){
_start:
{
lean_object* v___x_1284_; lean_object* v___x_1285_; lean_object* v___x_1286_; lean_object* v___x_1287_; lean_object* v___x_1288_; lean_object* v___x_1289_; 
v___x_1284_ = lean_unsigned_to_nat(0u);
v___x_1285_ = lean_string_utf8_byte_size(v_text_1279_);
lean_inc_ref(v_text_1279_);
v___x_1286_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1286_, 0, v_text_1279_);
lean_ctor_set(v___x_1286_, 1, v___x_1284_);
lean_ctor_set(v___x_1286_, 2, v___x_1285_);
v___x_1287_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00Lake_RemoteExec_parseReclientLog_spec__3___closed__0, &l_String_Slice_splitToSubslice___at___00Lake_RemoteExec_parseReclientLog_spec__3___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00Lake_RemoteExec_parseReclientLog_spec__3___closed__0);
v___x_1288_ = lean_obj_once(&l_Lake_RemoteExec_parseReclientLog___closed__12, &l_Lake_RemoteExec_parseReclientLog___closed__12_once, _init_l_Lake_RemoteExec_parseReclientLog___closed__12);
v___x_1289_ = l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg(v_text_1279_, v___x_1286_, v___x_1285_, v___x_1287_, v___x_1288_);
lean_dec_ref_known(v___x_1286_, 3);
lean_dec_ref(v_text_1279_);
if (lean_obj_tag(v___x_1289_) == 0)
{
lean_object* v_a_1290_; lean_object* v___x_1292_; uint8_t v_isShared_1293_; uint8_t v_isSharedCheck_1297_; 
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
lean_object* v_a_1298_; lean_object* v___x_1300_; uint8_t v_isShared_1301_; uint8_t v_isSharedCheck_1352_; 
v_a_1298_ = lean_ctor_get(v___x_1289_, 0);
v_isSharedCheck_1352_ = !lean_is_exclusive(v___x_1289_);
if (v_isSharedCheck_1352_ == 0)
{
v___x_1300_ = v___x_1289_;
v_isShared_1301_ = v_isSharedCheck_1352_;
goto v_resetjp_1299_;
}
else
{
lean_inc(v_a_1298_);
lean_dec(v___x_1289_);
v___x_1300_ = lean_box(0);
v_isShared_1301_ = v_isSharedCheck_1352_;
goto v_resetjp_1299_;
}
v_resetjp_1299_:
{
lean_object* v_snd_1302_; lean_object* v_snd_1303_; lean_object* v_snd_1304_; lean_object* v_snd_1305_; lean_object* v_snd_1306_; lean_object* v_fst_1307_; 
v_snd_1302_ = lean_ctor_get(v_a_1298_, 1);
lean_inc(v_snd_1302_);
v_snd_1303_ = lean_ctor_get(v_snd_1302_, 1);
v_snd_1304_ = lean_ctor_get(v_snd_1303_, 1);
v_snd_1305_ = lean_ctor_get(v_snd_1304_, 1);
v_snd_1306_ = lean_ctor_get(v_snd_1305_, 1);
lean_inc(v_snd_1306_);
v_fst_1307_ = lean_ctor_get(v_snd_1304_, 0);
if (lean_obj_tag(v_fst_1307_) == 0)
{
lean_object* v_fst_1308_; 
v_fst_1308_ = lean_ctor_get(v_snd_1305_, 0);
if (lean_obj_tag(v_fst_1308_) == 0)
{
lean_object* v_fst_1309_; lean_object* v_fst_1310_; lean_object* v_fst_1311_; lean_object* v_snd_1312_; lean_object* v___x_1313_; lean_object* v___x_1314_; uint8_t v___x_1315_; 
v_fst_1309_ = lean_ctor_get(v_a_1298_, 0);
lean_inc(v_fst_1309_);
lean_dec(v_a_1298_);
v_fst_1310_ = lean_ctor_get(v_snd_1302_, 0);
lean_inc(v_fst_1310_);
lean_dec(v_snd_1302_);
v_fst_1311_ = lean_ctor_get(v_snd_1306_, 0);
lean_inc(v_fst_1311_);
v_snd_1312_ = lean_ctor_get(v_snd_1306_, 1);
lean_inc(v_snd_1312_);
lean_dec(v_snd_1306_);
v___x_1313_ = ((lean_object*)(l_Lake_RemoteExec_parseReclientLog___closed__13));
v___x_1314_ = ((lean_object*)(l_Lake_RemoteExec_parseReclientLog___closed__19));
v___x_1315_ = l_Array_contains___at___00Lake_RemoteExec_parseReclientLog_spec__8(v___x_1314_, v_fst_1310_);
if (v___x_1315_ == 0)
{
lean_object* v___x_1316_; lean_object* v___x_1317_; lean_object* v___x_1319_; 
lean_dec(v_snd_1312_);
lean_dec(v_fst_1311_);
lean_dec(v_fst_1309_);
v___x_1316_ = ((lean_object*)(l_Lake_RemoteExec_parseReclientLog___closed__20));
v___x_1317_ = lean_string_append(v___x_1316_, v_fst_1310_);
lean_dec(v_fst_1310_);
if (v_isShared_1301_ == 0)
{
lean_ctor_set_tag(v___x_1300_, 0);
lean_ctor_set(v___x_1300_, 0, v___x_1317_);
v___x_1319_ = v___x_1300_;
goto v_reusejp_1318_;
}
else
{
lean_object* v_reuseFailAlloc_1320_; 
v_reuseFailAlloc_1320_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1320_, 0, v___x_1317_);
v___x_1319_ = v_reuseFailAlloc_1320_;
goto v_reusejp_1318_;
}
v_reusejp_1318_:
{
return v___x_1319_;
}
}
else
{
lean_object* v_status_1321_; lean_object* v_message_1322_; lean_object* v_exitCode_1323_; lean_object* v_action_1324_; uint8_t v_executed_1325_; lean_object* v_stdoutDigest_x3f_1326_; lean_object* v_stderrDigest_x3f_1327_; lean_object* v___x_1329_; uint8_t v_isShared_1330_; uint8_t v_isSharedCheck_1350_; 
v_status_1321_ = lean_ctor_get(v_fst_1309_, 0);
v_message_1322_ = lean_ctor_get(v_fst_1309_, 1);
v_exitCode_1323_ = lean_ctor_get(v_fst_1309_, 2);
v_action_1324_ = lean_ctor_get(v_fst_1309_, 3);
v_executed_1325_ = lean_ctor_get_uint8(v_fst_1309_, sizeof(void*)*7 + 1);
v_stdoutDigest_x3f_1326_ = lean_ctor_get(v_fst_1309_, 4);
v_stderrDigest_x3f_1327_ = lean_ctor_get(v_fst_1309_, 5);
v_isSharedCheck_1350_ = !lean_is_exclusive(v_fst_1309_);
if (v_isSharedCheck_1350_ == 0)
{
lean_object* v_unused_1351_; 
v_unused_1351_ = lean_ctor_get(v_fst_1309_, 6);
lean_dec(v_unused_1351_);
v___x_1329_ = v_fst_1309_;
v_isShared_1330_ = v_isSharedCheck_1350_;
goto v_resetjp_1328_;
}
else
{
lean_inc(v_stderrDigest_x3f_1327_);
lean_inc(v_stdoutDigest_x3f_1326_);
lean_inc(v_action_1324_);
lean_inc(v_exitCode_1323_);
lean_inc(v_message_1322_);
lean_inc(v_status_1321_);
lean_dec(v_fst_1309_);
v___x_1329_ = lean_box(0);
v_isShared_1330_ = v_isSharedCheck_1350_;
goto v_resetjp_1328_;
}
v_resetjp_1328_:
{
lean_object* v___x_1344_; uint8_t v___x_1345_; 
v___x_1344_ = lean_string_utf8_byte_size(v_status_1321_);
v___x_1345_ = lean_nat_dec_eq(v___x_1344_, v___x_1284_);
if (v___x_1345_ == 0)
{
lean_object* v___x_1346_; uint8_t v___x_1347_; 
v___x_1346_ = ((lean_object*)(l_Lake_RemoteExec_parseReclientLog___closed__24));
v___x_1347_ = l_Array_contains___at___00Lake_RemoteExec_parseReclientLog_spec__8(v___x_1346_, v_status_1321_);
if (v___x_1347_ == 0)
{
goto v___jp_1331_;
}
else
{
lean_object* v___x_1348_; uint8_t v___x_1349_; 
v___x_1348_ = lean_string_utf8_byte_size(v_action_1324_);
v___x_1349_ = lean_nat_dec_eq(v___x_1348_, v___x_1284_);
if (v___x_1349_ == 0)
{
goto v___jp_1331_;
}
else
{
lean_del_object(v___x_1329_);
lean_dec(v_stderrDigest_x3f_1327_);
lean_dec(v_stdoutDigest_x3f_1326_);
lean_dec_ref(v_action_1324_);
lean_dec(v_exitCode_1323_);
lean_dec_ref(v_message_1322_);
lean_dec_ref(v_status_1321_);
lean_dec(v_snd_1312_);
lean_dec(v_fst_1311_);
lean_dec(v_fst_1310_);
lean_del_object(v___x_1300_);
goto v___jp_1280_;
}
}
}
else
{
lean_del_object(v___x_1329_);
lean_dec(v_stderrDigest_x3f_1327_);
lean_dec(v_stdoutDigest_x3f_1326_);
lean_dec_ref(v_action_1324_);
lean_dec(v_exitCode_1323_);
lean_dec_ref(v_message_1322_);
lean_dec_ref(v_status_1321_);
lean_dec(v_snd_1312_);
lean_dec(v_fst_1311_);
lean_dec(v_fst_1310_);
lean_del_object(v___x_1300_);
goto v___jp_1280_;
}
v___jp_1331_:
{
uint8_t v___x_1332_; lean_object* v___x_1333_; lean_object* v___x_1334_; size_t v_sz_1335_; size_t v___x_1336_; lean_object* v___x_1337_; lean_object* v___x_1339_; 
v___x_1332_ = lean_string_dec_eq(v_fst_1310_, v___x_1313_);
lean_dec(v_fst_1310_);
v___x_1333_ = ((lean_object*)(l_Lake_RemoteExec_parseReclientLog___closed__21));
v___x_1334_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_RemoteExec_parseReclientLog_spec__6_spec__6(v___x_1333_, v_fst_1311_);
lean_dec(v_fst_1311_);
v_sz_1335_ = lean_array_size(v___x_1334_);
v___x_1336_ = ((size_t)0ULL);
v___x_1337_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_parseReclientLog_spec__7(v_snd_1312_, v_sz_1335_, v___x_1336_, v___x_1334_);
lean_dec(v_snd_1312_);
if (v_isShared_1330_ == 0)
{
lean_ctor_set(v___x_1329_, 6, v___x_1337_);
v___x_1339_ = v___x_1329_;
goto v_reusejp_1338_;
}
else
{
lean_object* v_reuseFailAlloc_1343_; 
v_reuseFailAlloc_1343_ = lean_alloc_ctor(0, 7, 2);
lean_ctor_set(v_reuseFailAlloc_1343_, 0, v_status_1321_);
lean_ctor_set(v_reuseFailAlloc_1343_, 1, v_message_1322_);
lean_ctor_set(v_reuseFailAlloc_1343_, 2, v_exitCode_1323_);
lean_ctor_set(v_reuseFailAlloc_1343_, 3, v_action_1324_);
lean_ctor_set(v_reuseFailAlloc_1343_, 4, v_stdoutDigest_x3f_1326_);
lean_ctor_set(v_reuseFailAlloc_1343_, 5, v_stderrDigest_x3f_1327_);
lean_ctor_set(v_reuseFailAlloc_1343_, 6, v___x_1337_);
lean_ctor_set_uint8(v_reuseFailAlloc_1343_, sizeof(void*)*7 + 1, v_executed_1325_);
v___x_1339_ = v_reuseFailAlloc_1343_;
goto v_reusejp_1338_;
}
v_reusejp_1338_:
{
lean_object* v___x_1341_; 
lean_ctor_set_uint8(v___x_1339_, sizeof(void*)*7, v___x_1332_);
if (v_isShared_1301_ == 0)
{
lean_ctor_set(v___x_1300_, 0, v___x_1339_);
v___x_1341_ = v___x_1300_;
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
else
{
lean_dec(v_snd_1306_);
lean_dec(v_snd_1302_);
lean_del_object(v___x_1300_);
lean_dec(v_a_1298_);
goto v___jp_1282_;
}
}
else
{
lean_dec(v_snd_1306_);
lean_dec(v_snd_1302_);
lean_del_object(v___x_1300_);
lean_dec(v_a_1298_);
goto v___jp_1282_;
}
}
}
v___jp_1280_:
{
lean_object* v___x_1281_; 
v___x_1281_ = ((lean_object*)(l_Lake_RemoteExec_parseReclientLog___closed__1));
return v___x_1281_;
}
v___jp_1282_:
{
lean_object* v___x_1283_; 
v___x_1283_ = ((lean_object*)(l_Lake_RemoteExec_parseReclientLog___closed__3));
return v___x_1283_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_RemoteExec_parseReclientLog_spec__0(lean_object* v_00_u03b2_1353_, lean_object* v_k_1354_, lean_object* v_v_1355_, lean_object* v_t_1356_, lean_object* v_hl_1357_){
_start:
{
lean_object* v___x_1358_; 
v___x_1358_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_RemoteExec_parseReclientLog_spec__0___redArg(v_k_1354_, v_v_1355_, v_t_1356_);
return v___x_1358_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_RemoteExec_parseReclientLog_spec__1(lean_object* v_00_u03b2_1359_, lean_object* v_k_1360_, lean_object* v_t_1361_){
_start:
{
uint8_t v___x_1362_; 
v___x_1362_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_RemoteExec_parseReclientLog_spec__1___redArg(v_k_1360_, v_t_1361_);
return v___x_1362_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_RemoteExec_parseReclientLog_spec__1___boxed(lean_object* v_00_u03b2_1363_, lean_object* v_k_1364_, lean_object* v_t_1365_){
_start:
{
uint8_t v_res_1366_; lean_object* v_r_1367_; 
v_res_1366_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_RemoteExec_parseReclientLog_spec__1(v_00_u03b2_1363_, v_k_1364_, v_t_1365_);
lean_dec(v_t_1365_);
lean_dec_ref(v_k_1364_);
v_r_1367_ = lean_box(v_res_1366_);
return v_r_1367_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4(lean_object* v_text_1368_, lean_object* v___x_1369_, lean_object* v___x_1370_, lean_object* v_inst_1371_, lean_object* v_R_1372_, lean_object* v_a_1373_, lean_object* v_b_1374_, lean_object* v_c_1375_){
_start:
{
lean_object* v___x_1376_; 
v___x_1376_ = l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg(v_text_1368_, v___x_1369_, v___x_1370_, v_a_1373_, v_b_1374_);
return v___x_1376_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4___boxed(lean_object* v_text_1377_, lean_object* v___x_1378_, lean_object* v___x_1379_, lean_object* v_inst_1380_, lean_object* v_R_1381_, lean_object* v_a_1382_, lean_object* v_b_1383_, lean_object* v_c_1384_){
_start:
{
lean_object* v_res_1385_; 
v_res_1385_ = l_WellFounded_opaqueFix_u2083___at___00Lake_RemoteExec_parseReclientLog_spec__4(v_text_1377_, v___x_1378_, v___x_1379_, v_inst_1380_, v_R_1381_, v_a_1382_, v_b_1383_, v_c_1384_);
lean_dec_ref(v___x_1378_);
lean_dec_ref(v_text_1377_);
return v_res_1385_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00Lake_RemoteExec_parseReclientLog_spec__5(lean_object* v_00_u03b4_1386_, lean_object* v_t_1387_, lean_object* v_k_1388_, lean_object* v_fallback_1389_){
_start:
{
lean_object* v___x_1390_; 
v___x_1390_ = l_Std_DTreeMap_Internal_Impl_Const_getD___at___00Lake_RemoteExec_parseReclientLog_spec__5___redArg(v_t_1387_, v_k_1388_, v_fallback_1389_);
return v___x_1390_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00Lake_RemoteExec_parseReclientLog_spec__5___boxed(lean_object* v_00_u03b4_1391_, lean_object* v_t_1392_, lean_object* v_k_1393_, lean_object* v_fallback_1394_){
_start:
{
lean_object* v_res_1395_; 
v_res_1395_ = l_Std_DTreeMap_Internal_Impl_Const_getD___at___00Lake_RemoteExec_parseReclientLog_spec__5(v_00_u03b4_1391_, v_t_1392_, v_k_1393_, v_fallback_1394_);
lean_dec(v_fallback_1394_);
lean_dec_ref(v_k_1393_);
lean_dec(v_t_1392_);
return v_res_1395_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lake_RemoteExec_parseReclientLog_spec__6(lean_object* v_init_1396_, lean_object* v_t_1397_){
_start:
{
lean_object* v___x_1398_; 
v___x_1398_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_RemoteExec_parseReclientLog_spec__6_spec__6(v_init_1396_, v_t_1397_);
return v___x_1398_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lake_RemoteExec_parseReclientLog_spec__6___boxed(lean_object* v_init_1399_, lean_object* v_t_1400_){
_start:
{
lean_object* v_res_1401_; 
v_res_1401_ = l_Std_DTreeMap_Internal_Impl_foldl___at___00Lake_RemoteExec_parseReclientLog_spec__6(v_init_1399_, v_t_1400_);
lean_dec(v_t_1400_);
return v_res_1401_;
}
}
lean_object* runtime_initialize_Lake_Util_RemoteRecord(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Legacy(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Length(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Iterators_Consumers_Collect(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Util_ReclientLog(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Util_RemoteRecord(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Legacy(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Length(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Iterators_Consumers_Collect(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Util_ReclientLog(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Util_RemoteRecord(uint8_t builtin);
lean_object* initialize_Init_Data_String_Legacy(uint8_t builtin);
lean_object* initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* initialize_Init_Data_String_Length(uint8_t builtin);
lean_object* initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* initialize_Init_Data_Iterators_Consumers_Collect(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Util_ReclientLog(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Util_RemoteRecord(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Legacy(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Length(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Iterators_Consumers_Collect(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_ReclientLog(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Util_ReclientLog(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Util_ReclientLog(builtin);
}
#ifdef __cplusplus
}
#endif
