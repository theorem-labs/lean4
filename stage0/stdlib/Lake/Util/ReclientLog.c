// Lean compiler output
// Module: Lake.Util.ReclientLog
// Imports: public import Lake.Util.RemoteRecord import Init.Data.String.Legacy import Init.Data.String.TakeDrop import Init.Data.String.Length import Init.Data.String.Search import Init.While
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
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
uint8_t lean_string_compare(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_byte_array_size(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_String_splitOnAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_head_x21___redArg(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* l_String_Slice_Pos_nextn(lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_trimAscii(lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Json_parse(lean_object*);
lean_object* l_Lean_Json_getStr_x3f(lean_object*);
lean_object* l_Lake_RemoteExec_Digest_ofString_x3f(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lake_RemoteExec_Digest_toString(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_String_Slice_toInt_x3f(lean_object*);
uint8_t lean_byte_array_fget(lean_object*, lean_object*);
lean_object* l_ByteArray_extract(lean_object*, lean_object*, lean_object*);
uint8_t lean_string_validate_utf8(lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* lean_string_from_utf8_unchecked(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_get_size(lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* lean_string_to_utf8(lean_object*);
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
LEAN_EXPORT lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_lineEnd(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_lineEnd___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_Util_ReclientLog_0__Lake_RemoteExec_blockEnd_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_Util_ReclientLog_0__Lake_RemoteExec_blockEnd_spec__0___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_blockEnd___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(9) << 1) | 1))}};
static const lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_blockEnd___closed__0 = (const lean_object*)&l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_blockEnd___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_blockEnd(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_blockEnd___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lake_RemoteExec_parseReclientLog_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lake_RemoteExec_parseReclientLog_spec__2___boxed(lean_object*, lean_object*);
static const lean_string_object l_panic___at___00Lake_RemoteExec_parseReclientLog_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_panic___at___00Lake_RemoteExec_parseReclientLog_spec__3___closed__0 = (const lean_object*)&l_panic___at___00Lake_RemoteExec_parseReclientLog_spec__3___closed__0_value;
LEAN_EXPORT lean_object* l_panic___at___00Lake_RemoteExec_parseReclientLog_spec__3(lean_object*);
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "\tmsg:"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___lam__0___closed__0_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "\texit_code:"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___lam__0___closed__1 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___lam__0___closed__1_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "invalid rewrapper exit code"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___lam__0___closed__2 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___lam__0___closed__2_value;
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___lam__0___closed__2_value)}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___lam__0___closed__3 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___lam__0___closed__3_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_RemoteExec_parseReclientLog_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_RemoteExec_parseReclientLog_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_RemoteExec_parseReclientLog_spec__0___redArg(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__0_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "true"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__1 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__1_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "\t}"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__2 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__2_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "\t\tkey:"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__3 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__3_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "\t\tvalue:"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__4 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__4_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "duplicate action log output "};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__5 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__5_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "false"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__6 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__6_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "invalid action log executable bit"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__7 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__7_value;
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__7_value)}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__8 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__8_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "missing action log output path"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__9 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__9_value;
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__9_value)}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__10 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__10_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "\"ExecuteRemotely\""};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__11 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__11_value;
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__11_value)}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__12 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__12_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "missing action log output value"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__13 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__13_value;
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__13_value)}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__14 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__14_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "\toutput_file_is_executable:"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__15 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__15_value;
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__16 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__16_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "result"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__17 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__17_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "remote_metadata"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__18 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__18_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "\taction_digest:"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__19 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__19_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "\tstdout_digest:"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__20 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__20_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "\tstderr_digest:"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__21 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__21_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "\toutput_file_digests:"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__22 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__22_value;
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__23 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__23_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "\tstatus:"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__24 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__24_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "completion_status:"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__25 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__25_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\t"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__26 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__26_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Init.Data.String.Basic"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__27 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__27_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "String.fromUTF8!"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__28 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__28_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "invalid UTF-8 string"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__29 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__29_value;
static lean_once_cell_t l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__30_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__30;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00Lake_RemoteExec_parseReclientLog_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00Lake_RemoteExec_parseReclientLog_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_parseReclientLog_spec__7(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_parseReclientLog_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_RemoteExec_parseReclientLog_spec__8_spec__9(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_RemoteExec_parseReclientLog_spec__8_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00Lake_RemoteExec_parseReclientLog_spec__8(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00Lake_RemoteExec_parseReclientLog_spec__8___boxed(lean_object*, lean_object*);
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
static const lean_ctor_object l_Lake_RemoteExec_parseReclientLog___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_RemoteExec_parseReclientLog___closed__6 = (const lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__6_value;
static const lean_ctor_object l_Lake_RemoteExec_parseReclientLog___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__6_value)}};
static const lean_object* l_Lake_RemoteExec_parseReclientLog___closed__7 = (const lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__7_value;
static const lean_ctor_object l_Lake_RemoteExec_parseReclientLog___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__7_value)}};
static const lean_object* l_Lake_RemoteExec_parseReclientLog___closed__8 = (const lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__8_value;
static const lean_ctor_object l_Lake_RemoteExec_parseReclientLog___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__8_value)}};
static const lean_object* l_Lake_RemoteExec_parseReclientLog___closed__9 = (const lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__9_value;
static const lean_string_object l_Lake_RemoteExec_parseReclientLog___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "STATUS_CACHE_HIT"};
static const lean_object* l_Lake_RemoteExec_parseReclientLog___closed__10 = (const lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__10_value;
static const lean_string_object l_Lake_RemoteExec_parseReclientLog___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "STATUS_REMOTE_EXECUTION"};
static const lean_object* l_Lake_RemoteExec_parseReclientLog___closed__11 = (const lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__11_value;
static const lean_string_object l_Lake_RemoteExec_parseReclientLog___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "STATUS_REMOTE_FAILURE"};
static const lean_object* l_Lake_RemoteExec_parseReclientLog___closed__12 = (const lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__12_value;
static const lean_string_object l_Lake_RemoteExec_parseReclientLog___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "STATUS_NON_ZERO_EXIT"};
static const lean_object* l_Lake_RemoteExec_parseReclientLog___closed__13 = (const lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__13_value;
static const lean_string_object l_Lake_RemoteExec_parseReclientLog___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "STATUS_TIMEOUT"};
static const lean_object* l_Lake_RemoteExec_parseReclientLog___closed__14 = (const lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__14_value;
static const lean_string_object l_Lake_RemoteExec_parseReclientLog___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "STATUS_INTERRUPTED"};
static const lean_object* l_Lake_RemoteExec_parseReclientLog___closed__15 = (const lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__15_value;
static const lean_array_object l_Lake_RemoteExec_parseReclientLog___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*6, .m_other = 0, .m_tag = 246}, .m_size = 6, .m_capacity = 6, .m_data = {((lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__10_value),((lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__11_value),((lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__12_value),((lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__13_value),((lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__14_value),((lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__15_value)}};
static const lean_object* l_Lake_RemoteExec_parseReclientLog___closed__16 = (const lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__16_value;
static const lean_string_object l_Lake_RemoteExec_parseReclientLog___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 55, .m_capacity = 55, .m_length = 54, .m_data = "unexpected completion status in rewrapper action log: "};
static const lean_object* l_Lake_RemoteExec_parseReclientLog___closed__17 = (const lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__17_value;
static const lean_array_object l_Lake_RemoteExec_parseReclientLog___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_RemoteExec_parseReclientLog___closed__18 = (const lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__18_value;
static const lean_string_object l_Lake_RemoteExec_parseReclientLog___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "SUCCESS"};
static const lean_object* l_Lake_RemoteExec_parseReclientLog___closed__19 = (const lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__19_value;
static const lean_string_object l_Lake_RemoteExec_parseReclientLog___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "CACHE_HIT"};
static const lean_object* l_Lake_RemoteExec_parseReclientLog___closed__20 = (const lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__20_value;
static const lean_array_object l_Lake_RemoteExec_parseReclientLog___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 246}, .m_size = 2, .m_capacity = 2, .m_data = {((lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__19_value),((lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__20_value)}};
static const lean_object* l_Lake_RemoteExec_parseReclientLog___closed__21 = (const lean_object*)&l_Lake_RemoteExec_parseReclientLog___closed__21_value;
LEAN_EXPORT lean_object* l_Lake_RemoteExec_parseReclientLog(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_RemoteExec_parseReclientLog_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_RemoteExec_parseReclientLog_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_RemoteExec_parseReclientLog_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___boxed(lean_object*, lean_object*, lean_object*);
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
LEAN_EXPORT lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_lineEnd(lean_object* v_bytes_165_, lean_object* v_i_166_){
_start:
{
lean_object* v___x_167_; uint8_t v___x_168_; 
v___x_167_ = lean_byte_array_size(v_bytes_165_);
v___x_168_ = lean_nat_dec_lt(v_i_166_, v___x_167_);
if (v___x_168_ == 0)
{
lean_dec(v_i_166_);
return v___x_167_;
}
else
{
uint8_t v___x_169_; uint8_t v___x_170_; uint8_t v___x_171_; 
v___x_169_ = lean_byte_array_fget(v_bytes_165_, v_i_166_);
v___x_170_ = 10;
v___x_171_ = lean_uint8_dec_eq(v___x_169_, v___x_170_);
if (v___x_171_ == 0)
{
lean_object* v___x_172_; lean_object* v___x_173_; 
v___x_172_ = lean_unsigned_to_nat(1u);
v___x_173_ = lean_nat_add(v_i_166_, v___x_172_);
lean_dec(v_i_166_);
v_i_166_ = v___x_173_;
goto _start;
}
else
{
return v_i_166_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_lineEnd___boxed(lean_object* v_bytes_175_, lean_object* v_i_176_){
_start:
{
lean_object* v_res_177_; 
v_res_177_ = l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_lineEnd(v_bytes_175_, v_i_176_);
lean_dec_ref(v_bytes_175_);
return v_res_177_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_Util_ReclientLog_0__Lake_RemoteExec_blockEnd_spec__0(lean_object* v_x_178_, lean_object* v_x_179_){
_start:
{
if (lean_obj_tag(v_x_178_) == 0)
{
if (lean_obj_tag(v_x_179_) == 0)
{
uint8_t v___x_180_; 
v___x_180_ = 1;
return v___x_180_;
}
else
{
uint8_t v___x_181_; 
v___x_181_ = 0;
return v___x_181_;
}
}
else
{
if (lean_obj_tag(v_x_179_) == 0)
{
uint8_t v___x_182_; 
v___x_182_ = 0;
return v___x_182_;
}
else
{
lean_object* v_val_183_; lean_object* v_val_184_; uint8_t v___x_185_; uint8_t v___x_186_; uint8_t v___x_187_; 
v_val_183_ = lean_ctor_get(v_x_178_, 0);
v_val_184_ = lean_ctor_get(v_x_179_, 0);
v___x_185_ = lean_unbox(v_val_183_);
v___x_186_ = lean_unbox(v_val_184_);
v___x_187_ = lean_uint8_dec_eq(v___x_185_, v___x_186_);
return v___x_187_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_Util_ReclientLog_0__Lake_RemoteExec_blockEnd_spec__0___boxed(lean_object* v_x_188_, lean_object* v_x_189_){
_start:
{
uint8_t v_res_190_; lean_object* v_r_191_; 
v_res_190_ = l_instBEqOption_beq___at___00__private_Lake_Util_ReclientLog_0__Lake_RemoteExec_blockEnd_spec__0(v_x_188_, v_x_189_);
lean_dec(v_x_189_);
lean_dec(v_x_188_);
v_r_191_ = lean_box(v_res_190_);
return v_r_191_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_blockEnd(lean_object* v_bytes_195_, lean_object* v_i_196_){
_start:
{
lean_object* v___y_202_; lean_object* v___x_207_; uint8_t v___x_208_; 
v___x_207_ = lean_byte_array_size(v_bytes_195_);
v___x_208_ = lean_nat_dec_lt(v_i_196_, v___x_207_);
if (v___x_208_ == 0)
{
lean_object* v___x_209_; lean_object* v___x_210_; 
lean_dec(v_i_196_);
v___x_209_ = lean_unsigned_to_nat(1u);
v___x_210_ = lean_nat_add(v___x_207_, v___x_209_);
return v___x_210_;
}
else
{
uint8_t v___x_211_; uint8_t v___x_212_; uint8_t v___x_213_; 
v___x_211_ = lean_byte_array_fget(v_bytes_195_, v_i_196_);
v___x_212_ = 10;
v___x_213_ = lean_uint8_dec_eq(v___x_211_, v___x_212_);
if (v___x_213_ == 0)
{
goto v___jp_197_;
}
else
{
lean_object* v___x_214_; lean_object* v___x_215_; uint8_t v___x_216_; 
v___x_214_ = lean_unsigned_to_nat(1u);
v___x_215_ = lean_nat_add(v_i_196_, v___x_214_);
v___x_216_ = lean_nat_dec_lt(v___x_215_, v___x_207_);
if (v___x_216_ == 0)
{
lean_object* v___x_217_; 
lean_dec(v___x_215_);
v___x_217_ = lean_box(0);
v___y_202_ = v___x_217_;
goto v___jp_201_;
}
else
{
uint8_t v___x_218_; lean_object* v___x_219_; lean_object* v___x_220_; 
v___x_218_ = lean_byte_array_fget(v_bytes_195_, v___x_215_);
lean_dec(v___x_215_);
v___x_219_ = lean_box(v___x_218_);
v___x_220_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_220_, 0, v___x_219_);
v___y_202_ = v___x_220_;
goto v___jp_201_;
}
}
}
v___jp_197_:
{
lean_object* v___x_198_; lean_object* v___x_199_; 
v___x_198_ = lean_unsigned_to_nat(1u);
v___x_199_ = lean_nat_add(v_i_196_, v___x_198_);
lean_dec(v_i_196_);
v_i_196_ = v___x_199_;
goto _start;
}
v___jp_201_:
{
lean_object* v___x_203_; uint8_t v___x_204_; 
v___x_203_ = ((lean_object*)(l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_blockEnd___closed__0));
v___x_204_ = l_instBEqOption_beq___at___00__private_Lake_Util_ReclientLog_0__Lake_RemoteExec_blockEnd_spec__0(v___y_202_, v___x_203_);
lean_dec(v___y_202_);
if (v___x_204_ == 0)
{
lean_object* v___x_205_; lean_object* v___x_206_; 
v___x_205_ = lean_unsigned_to_nat(1u);
v___x_206_ = lean_nat_add(v_i_196_, v___x_205_);
lean_dec(v_i_196_);
return v___x_206_;
}
else
{
goto v___jp_197_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_blockEnd___boxed(lean_object* v_bytes_221_, lean_object* v_i_222_){
_start:
{
lean_object* v_res_223_; 
v_res_223_ = l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_blockEnd(v_bytes_221_, v_i_222_);
lean_dec_ref(v_bytes_221_);
return v_res_223_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lake_RemoteExec_parseReclientLog_spec__2(lean_object* v_x_224_, lean_object* v_x_225_){
_start:
{
if (lean_obj_tag(v_x_224_) == 0)
{
if (lean_obj_tag(v_x_225_) == 0)
{
uint8_t v___x_226_; 
v___x_226_ = 1;
return v___x_226_;
}
else
{
uint8_t v___x_227_; 
v___x_227_ = 0;
return v___x_227_;
}
}
else
{
if (lean_obj_tag(v_x_225_) == 0)
{
uint8_t v___x_228_; 
v___x_228_ = 0;
return v___x_228_;
}
else
{
lean_object* v_val_229_; lean_object* v_val_230_; uint8_t v___x_231_; 
v_val_229_ = lean_ctor_get(v_x_224_, 0);
v_val_230_ = lean_ctor_get(v_x_225_, 0);
v___x_231_ = lean_string_dec_eq(v_val_229_, v_val_230_);
return v___x_231_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lake_RemoteExec_parseReclientLog_spec__2___boxed(lean_object* v_x_232_, lean_object* v_x_233_){
_start:
{
uint8_t v_res_234_; lean_object* v_r_235_; 
v_res_234_ = l_instBEqOption_beq___at___00Lake_RemoteExec_parseReclientLog_spec__2(v_x_232_, v_x_233_);
lean_dec(v_x_233_);
lean_dec(v_x_232_);
v_r_235_ = lean_box(v_res_234_);
return v_r_235_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lake_RemoteExec_parseReclientLog_spec__3(lean_object* v_msg_237_){
_start:
{
lean_object* v___x_238_; lean_object* v___x_239_; 
v___x_238_ = ((lean_object*)(l_panic___at___00Lake_RemoteExec_parseReclientLog_spec__3___closed__0));
v___x_239_ = lean_panic_fn_borrowed(v___x_238_, v_msg_237_);
return v___x_239_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___lam__0(lean_object* v___y_245_, lean_object* v_fst_246_, lean_object* v___x_247_, lean_object* v_fst_248_, lean_object* v_fst_249_, lean_object* v_fst_250_, lean_object* v_fst_251_, lean_object* v_fst_252_, lean_object* v_____r_253_, lean_object* v_result_254_){
_start:
{
lean_object* v_result_256_; lean_object* v___x_316_; lean_object* v___x_317_; 
v___x_316_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___lam__0___closed__1));
lean_inc_ref(v___y_245_);
v___x_317_ = l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_field(v___y_245_, v___x_316_);
if (lean_obj_tag(v___x_317_) == 1)
{
lean_object* v_val_318_; lean_object* v___x_319_; lean_object* v___x_320_; lean_object* v___x_321_; lean_object* v___x_322_; 
v_val_318_ = lean_ctor_get(v___x_317_, 0);
lean_inc(v_val_318_);
lean_dec_ref_known(v___x_317_, 1);
v___x_319_ = lean_unsigned_to_nat(0u);
v___x_320_ = lean_string_utf8_byte_size(v_val_318_);
v___x_321_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_321_, 0, v_val_318_);
lean_ctor_set(v___x_321_, 1, v___x_319_);
lean_ctor_set(v___x_321_, 2, v___x_320_);
v___x_322_ = l_String_Slice_toInt_x3f(v___x_321_);
if (lean_obj_tag(v___x_322_) == 1)
{
lean_object* v_val_323_; lean_object* v_status_324_; lean_object* v_message_325_; lean_object* v_action_326_; uint8_t v_cached_327_; uint8_t v_executed_328_; lean_object* v_stdoutDigest_x3f_329_; lean_object* v_stderrDigest_x3f_330_; lean_object* v_outputs_331_; lean_object* v___x_333_; uint8_t v_isShared_334_; uint8_t v_isSharedCheck_338_; 
v_val_323_ = lean_ctor_get(v___x_322_, 0);
lean_inc(v_val_323_);
lean_dec_ref_known(v___x_322_, 1);
v_status_324_ = lean_ctor_get(v_result_254_, 0);
v_message_325_ = lean_ctor_get(v_result_254_, 1);
v_action_326_ = lean_ctor_get(v_result_254_, 3);
v_cached_327_ = lean_ctor_get_uint8(v_result_254_, sizeof(void*)*7);
v_executed_328_ = lean_ctor_get_uint8(v_result_254_, sizeof(void*)*7 + 1);
v_stdoutDigest_x3f_329_ = lean_ctor_get(v_result_254_, 4);
v_stderrDigest_x3f_330_ = lean_ctor_get(v_result_254_, 5);
v_outputs_331_ = lean_ctor_get(v_result_254_, 6);
v_isSharedCheck_338_ = !lean_is_exclusive(v_result_254_);
if (v_isSharedCheck_338_ == 0)
{
lean_object* v_unused_339_; 
v_unused_339_ = lean_ctor_get(v_result_254_, 2);
lean_dec(v_unused_339_);
v___x_333_ = v_result_254_;
v_isShared_334_ = v_isSharedCheck_338_;
goto v_resetjp_332_;
}
else
{
lean_inc(v_outputs_331_);
lean_inc(v_stderrDigest_x3f_330_);
lean_inc(v_stdoutDigest_x3f_329_);
lean_inc(v_action_326_);
lean_inc(v_message_325_);
lean_inc(v_status_324_);
lean_dec(v_result_254_);
v___x_333_ = lean_box(0);
v_isShared_334_ = v_isSharedCheck_338_;
goto v_resetjp_332_;
}
v_resetjp_332_:
{
lean_object* v___x_336_; 
if (v_isShared_334_ == 0)
{
lean_ctor_set(v___x_333_, 2, v_val_323_);
v___x_336_ = v___x_333_;
goto v_reusejp_335_;
}
else
{
lean_object* v_reuseFailAlloc_337_; 
v_reuseFailAlloc_337_ = lean_alloc_ctor(0, 7, 2);
lean_ctor_set(v_reuseFailAlloc_337_, 0, v_status_324_);
lean_ctor_set(v_reuseFailAlloc_337_, 1, v_message_325_);
lean_ctor_set(v_reuseFailAlloc_337_, 2, v_val_323_);
lean_ctor_set(v_reuseFailAlloc_337_, 3, v_action_326_);
lean_ctor_set(v_reuseFailAlloc_337_, 4, v_stdoutDigest_x3f_329_);
lean_ctor_set(v_reuseFailAlloc_337_, 5, v_stderrDigest_x3f_330_);
lean_ctor_set(v_reuseFailAlloc_337_, 6, v_outputs_331_);
lean_ctor_set_uint8(v_reuseFailAlloc_337_, sizeof(void*)*7, v_cached_327_);
lean_ctor_set_uint8(v_reuseFailAlloc_337_, sizeof(void*)*7 + 1, v_executed_328_);
v___x_336_ = v_reuseFailAlloc_337_;
goto v_reusejp_335_;
}
v_reusejp_335_:
{
v_result_256_ = v___x_336_;
goto v___jp_255_;
}
}
}
else
{
lean_object* v___x_340_; 
lean_dec(v___x_322_);
lean_dec_ref(v_result_254_);
lean_dec(v_fst_252_);
lean_dec(v_fst_251_);
lean_dec(v_fst_250_);
lean_dec(v_fst_249_);
lean_dec(v_fst_248_);
lean_dec(v___x_247_);
lean_dec(v_fst_246_);
lean_dec_ref(v___y_245_);
v___x_340_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___lam__0___closed__3));
return v___x_340_;
}
}
else
{
lean_dec(v___x_317_);
v_result_256_ = v_result_254_;
goto v___jp_255_;
}
v___jp_255_:
{
lean_object* v___x_257_; lean_object* v___x_258_; 
v___x_257_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___lam__0___closed__0));
v___x_258_ = l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_field(v___y_245_, v___x_257_);
if (lean_obj_tag(v___x_258_) == 1)
{
lean_object* v_val_259_; lean_object* v___x_261_; uint8_t v_isShared_262_; uint8_t v_isSharedCheck_306_; 
v_val_259_ = lean_ctor_get(v___x_258_, 0);
v_isSharedCheck_306_ = !lean_is_exclusive(v___x_258_);
if (v_isSharedCheck_306_ == 0)
{
v___x_261_ = v___x_258_;
v_isShared_262_ = v_isSharedCheck_306_;
goto v_resetjp_260_;
}
else
{
lean_inc(v_val_259_);
lean_dec(v___x_258_);
v___x_261_ = lean_box(0);
v_isShared_262_ = v_isSharedCheck_306_;
goto v_resetjp_260_;
}
v_resetjp_260_:
{
lean_object* v___x_263_; 
v___x_263_ = l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_quoted(v_val_259_);
if (lean_obj_tag(v___x_263_) == 0)
{
lean_object* v_a_264_; lean_object* v___x_266_; uint8_t v_isShared_267_; uint8_t v_isSharedCheck_271_; 
lean_del_object(v___x_261_);
lean_dec_ref(v_result_256_);
lean_dec(v_fst_252_);
lean_dec(v_fst_251_);
lean_dec(v_fst_250_);
lean_dec(v_fst_249_);
lean_dec(v_fst_248_);
lean_dec(v___x_247_);
lean_dec(v_fst_246_);
v_a_264_ = lean_ctor_get(v___x_263_, 0);
v_isSharedCheck_271_ = !lean_is_exclusive(v___x_263_);
if (v_isSharedCheck_271_ == 0)
{
v___x_266_ = v___x_263_;
v_isShared_267_ = v_isSharedCheck_271_;
goto v_resetjp_265_;
}
else
{
lean_inc(v_a_264_);
lean_dec(v___x_263_);
v___x_266_ = lean_box(0);
v_isShared_267_ = v_isSharedCheck_271_;
goto v_resetjp_265_;
}
v_resetjp_265_:
{
lean_object* v___x_269_; 
if (v_isShared_267_ == 0)
{
v___x_269_ = v___x_266_;
goto v_reusejp_268_;
}
else
{
lean_object* v_reuseFailAlloc_270_; 
v_reuseFailAlloc_270_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_270_, 0, v_a_264_);
v___x_269_ = v_reuseFailAlloc_270_;
goto v_reusejp_268_;
}
v_reusejp_268_:
{
return v___x_269_;
}
}
}
else
{
lean_object* v_a_272_; lean_object* v___x_274_; uint8_t v_isShared_275_; uint8_t v_isSharedCheck_305_; 
v_a_272_ = lean_ctor_get(v___x_263_, 0);
v_isSharedCheck_305_ = !lean_is_exclusive(v___x_263_);
if (v_isSharedCheck_305_ == 0)
{
v___x_274_ = v___x_263_;
v_isShared_275_ = v_isSharedCheck_305_;
goto v_resetjp_273_;
}
else
{
lean_inc(v_a_272_);
lean_dec(v___x_263_);
v___x_274_ = lean_box(0);
v_isShared_275_ = v_isSharedCheck_305_;
goto v_resetjp_273_;
}
v_resetjp_273_:
{
lean_object* v_status_276_; lean_object* v_exitCode_277_; lean_object* v_action_278_; uint8_t v_cached_279_; uint8_t v_executed_280_; lean_object* v_stdoutDigest_x3f_281_; lean_object* v_stderrDigest_x3f_282_; lean_object* v_outputs_283_; lean_object* v___x_285_; uint8_t v_isShared_286_; uint8_t v_isSharedCheck_303_; 
v_status_276_ = lean_ctor_get(v_result_256_, 0);
v_exitCode_277_ = lean_ctor_get(v_result_256_, 2);
v_action_278_ = lean_ctor_get(v_result_256_, 3);
v_cached_279_ = lean_ctor_get_uint8(v_result_256_, sizeof(void*)*7);
v_executed_280_ = lean_ctor_get_uint8(v_result_256_, sizeof(void*)*7 + 1);
v_stdoutDigest_x3f_281_ = lean_ctor_get(v_result_256_, 4);
v_stderrDigest_x3f_282_ = lean_ctor_get(v_result_256_, 5);
v_outputs_283_ = lean_ctor_get(v_result_256_, 6);
v_isSharedCheck_303_ = !lean_is_exclusive(v_result_256_);
if (v_isSharedCheck_303_ == 0)
{
lean_object* v_unused_304_; 
v_unused_304_ = lean_ctor_get(v_result_256_, 1);
lean_dec(v_unused_304_);
v___x_285_ = v_result_256_;
v_isShared_286_ = v_isSharedCheck_303_;
goto v_resetjp_284_;
}
else
{
lean_inc(v_outputs_283_);
lean_inc(v_stderrDigest_x3f_282_);
lean_inc(v_stdoutDigest_x3f_281_);
lean_inc(v_action_278_);
lean_inc(v_exitCode_277_);
lean_inc(v_status_276_);
lean_dec(v_result_256_);
v___x_285_ = lean_box(0);
v_isShared_286_ = v_isSharedCheck_303_;
goto v_resetjp_284_;
}
v_resetjp_284_:
{
lean_object* v___x_288_; 
if (v_isShared_286_ == 0)
{
lean_ctor_set(v___x_285_, 1, v_a_272_);
v___x_288_ = v___x_285_;
goto v_reusejp_287_;
}
else
{
lean_object* v_reuseFailAlloc_302_; 
v_reuseFailAlloc_302_ = lean_alloc_ctor(0, 7, 2);
lean_ctor_set(v_reuseFailAlloc_302_, 0, v_status_276_);
lean_ctor_set(v_reuseFailAlloc_302_, 1, v_a_272_);
lean_ctor_set(v_reuseFailAlloc_302_, 2, v_exitCode_277_);
lean_ctor_set(v_reuseFailAlloc_302_, 3, v_action_278_);
lean_ctor_set(v_reuseFailAlloc_302_, 4, v_stdoutDigest_x3f_281_);
lean_ctor_set(v_reuseFailAlloc_302_, 5, v_stderrDigest_x3f_282_);
lean_ctor_set(v_reuseFailAlloc_302_, 6, v_outputs_283_);
lean_ctor_set_uint8(v_reuseFailAlloc_302_, sizeof(void*)*7, v_cached_279_);
lean_ctor_set_uint8(v_reuseFailAlloc_302_, sizeof(void*)*7 + 1, v_executed_280_);
v___x_288_ = v_reuseFailAlloc_302_;
goto v_reusejp_287_;
}
v_reusejp_287_:
{
lean_object* v___x_289_; lean_object* v___x_290_; lean_object* v___x_291_; lean_object* v___x_292_; lean_object* v___x_293_; lean_object* v___x_294_; lean_object* v___x_295_; lean_object* v___x_297_; 
v___x_289_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_289_, 0, v_fst_246_);
lean_ctor_set(v___x_289_, 1, v___x_247_);
v___x_290_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_290_, 0, v_fst_248_);
lean_ctor_set(v___x_290_, 1, v___x_289_);
v___x_291_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_291_, 0, v_fst_249_);
lean_ctor_set(v___x_291_, 1, v___x_290_);
v___x_292_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_292_, 0, v_fst_250_);
lean_ctor_set(v___x_292_, 1, v___x_291_);
v___x_293_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_293_, 0, v_fst_251_);
lean_ctor_set(v___x_293_, 1, v___x_292_);
v___x_294_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_294_, 0, v_fst_252_);
lean_ctor_set(v___x_294_, 1, v___x_293_);
v___x_295_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_295_, 0, v___x_288_);
lean_ctor_set(v___x_295_, 1, v___x_294_);
if (v_isShared_262_ == 0)
{
lean_ctor_set(v___x_261_, 0, v___x_295_);
v___x_297_ = v___x_261_;
goto v_reusejp_296_;
}
else
{
lean_object* v_reuseFailAlloc_301_; 
v_reuseFailAlloc_301_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_301_, 0, v___x_295_);
v___x_297_ = v_reuseFailAlloc_301_;
goto v_reusejp_296_;
}
v_reusejp_296_:
{
lean_object* v___x_299_; 
if (v_isShared_275_ == 0)
{
lean_ctor_set(v___x_274_, 0, v___x_297_);
v___x_299_ = v___x_274_;
goto v_reusejp_298_;
}
else
{
lean_object* v_reuseFailAlloc_300_; 
v_reuseFailAlloc_300_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_300_, 0, v___x_297_);
v___x_299_ = v_reuseFailAlloc_300_;
goto v_reusejp_298_;
}
v_reusejp_298_:
{
return v___x_299_;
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
lean_object* v___x_307_; lean_object* v___x_308_; lean_object* v___x_309_; lean_object* v___x_310_; lean_object* v___x_311_; lean_object* v___x_312_; lean_object* v___x_313_; lean_object* v___x_314_; lean_object* v___x_315_; 
lean_dec(v___x_258_);
v___x_307_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_307_, 0, v_fst_246_);
lean_ctor_set(v___x_307_, 1, v___x_247_);
v___x_308_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_308_, 0, v_fst_248_);
lean_ctor_set(v___x_308_, 1, v___x_307_);
v___x_309_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_309_, 0, v_fst_249_);
lean_ctor_set(v___x_309_, 1, v___x_308_);
v___x_310_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_310_, 0, v_fst_250_);
lean_ctor_set(v___x_310_, 1, v___x_309_);
v___x_311_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_311_, 0, v_fst_251_);
lean_ctor_set(v___x_311_, 1, v___x_310_);
v___x_312_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_312_, 0, v_fst_252_);
lean_ctor_set(v___x_312_, 1, v___x_311_);
v___x_313_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_313_, 0, v_result_256_);
lean_ctor_set(v___x_313_, 1, v___x_312_);
v___x_314_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_314_, 0, v___x_313_);
v___x_315_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_315_, 0, v___x_314_);
return v___x_315_;
}
}
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_RemoteExec_parseReclientLog_spec__1___redArg(lean_object* v_k_341_, lean_object* v_t_342_){
_start:
{
if (lean_obj_tag(v_t_342_) == 0)
{
lean_object* v_k_343_; lean_object* v_l_344_; lean_object* v_r_345_; uint8_t v___x_346_; 
v_k_343_ = lean_ctor_get(v_t_342_, 1);
v_l_344_ = lean_ctor_get(v_t_342_, 3);
v_r_345_ = lean_ctor_get(v_t_342_, 4);
v___x_346_ = lean_string_compare(v_k_341_, v_k_343_);
switch(v___x_346_)
{
case 0:
{
v_t_342_ = v_l_344_;
goto _start;
}
case 1:
{
uint8_t v___x_348_; 
v___x_348_ = 1;
return v___x_348_;
}
default: 
{
v_t_342_ = v_r_345_;
goto _start;
}
}
}
else
{
uint8_t v___x_350_; 
v___x_350_ = 0;
return v___x_350_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_RemoteExec_parseReclientLog_spec__1___redArg___boxed(lean_object* v_k_351_, lean_object* v_t_352_){
_start:
{
uint8_t v_res_353_; lean_object* v_r_354_; 
v_res_353_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_RemoteExec_parseReclientLog_spec__1___redArg(v_k_351_, v_t_352_);
lean_dec(v_t_352_);
lean_dec_ref(v_k_351_);
v_r_354_ = lean_box(v_res_353_);
return v_r_354_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_RemoteExec_parseReclientLog_spec__0___redArg(lean_object* v_k_355_, lean_object* v_v_356_, lean_object* v_t_357_){
_start:
{
if (lean_obj_tag(v_t_357_) == 0)
{
lean_object* v_size_358_; lean_object* v_k_359_; lean_object* v_v_360_; lean_object* v_l_361_; lean_object* v_r_362_; lean_object* v___x_364_; uint8_t v_isShared_365_; uint8_t v_isSharedCheck_642_; 
v_size_358_ = lean_ctor_get(v_t_357_, 0);
v_k_359_ = lean_ctor_get(v_t_357_, 1);
v_v_360_ = lean_ctor_get(v_t_357_, 2);
v_l_361_ = lean_ctor_get(v_t_357_, 3);
v_r_362_ = lean_ctor_get(v_t_357_, 4);
v_isSharedCheck_642_ = !lean_is_exclusive(v_t_357_);
if (v_isSharedCheck_642_ == 0)
{
v___x_364_ = v_t_357_;
v_isShared_365_ = v_isSharedCheck_642_;
goto v_resetjp_363_;
}
else
{
lean_inc(v_r_362_);
lean_inc(v_l_361_);
lean_inc(v_v_360_);
lean_inc(v_k_359_);
lean_inc(v_size_358_);
lean_dec(v_t_357_);
v___x_364_ = lean_box(0);
v_isShared_365_ = v_isSharedCheck_642_;
goto v_resetjp_363_;
}
v_resetjp_363_:
{
uint8_t v___x_366_; 
v___x_366_ = lean_string_compare(v_k_355_, v_k_359_);
switch(v___x_366_)
{
case 0:
{
lean_object* v_impl_367_; lean_object* v___x_368_; 
lean_dec(v_size_358_);
v_impl_367_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_RemoteExec_parseReclientLog_spec__0___redArg(v_k_355_, v_v_356_, v_l_361_);
v___x_368_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_362_) == 0)
{
lean_object* v_size_369_; lean_object* v_size_370_; lean_object* v_k_371_; lean_object* v_v_372_; lean_object* v_l_373_; lean_object* v_r_374_; lean_object* v___x_375_; lean_object* v___x_376_; uint8_t v___x_377_; 
v_size_369_ = lean_ctor_get(v_r_362_, 0);
v_size_370_ = lean_ctor_get(v_impl_367_, 0);
v_k_371_ = lean_ctor_get(v_impl_367_, 1);
v_v_372_ = lean_ctor_get(v_impl_367_, 2);
v_l_373_ = lean_ctor_get(v_impl_367_, 3);
v_r_374_ = lean_ctor_get(v_impl_367_, 4);
lean_inc(v_r_374_);
v___x_375_ = lean_unsigned_to_nat(3u);
v___x_376_ = lean_nat_mul(v___x_375_, v_size_369_);
v___x_377_ = lean_nat_dec_lt(v___x_376_, v_size_370_);
lean_dec(v___x_376_);
if (v___x_377_ == 0)
{
lean_object* v___x_378_; lean_object* v___x_379_; lean_object* v___x_381_; 
lean_dec(v_r_374_);
v___x_378_ = lean_nat_add(v___x_368_, v_size_370_);
v___x_379_ = lean_nat_add(v___x_378_, v_size_369_);
lean_dec(v___x_378_);
if (v_isShared_365_ == 0)
{
lean_ctor_set(v___x_364_, 3, v_impl_367_);
lean_ctor_set(v___x_364_, 0, v___x_379_);
v___x_381_ = v___x_364_;
goto v_reusejp_380_;
}
else
{
lean_object* v_reuseFailAlloc_382_; 
v_reuseFailAlloc_382_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_382_, 0, v___x_379_);
lean_ctor_set(v_reuseFailAlloc_382_, 1, v_k_359_);
lean_ctor_set(v_reuseFailAlloc_382_, 2, v_v_360_);
lean_ctor_set(v_reuseFailAlloc_382_, 3, v_impl_367_);
lean_ctor_set(v_reuseFailAlloc_382_, 4, v_r_362_);
v___x_381_ = v_reuseFailAlloc_382_;
goto v_reusejp_380_;
}
v_reusejp_380_:
{
return v___x_381_;
}
}
else
{
lean_object* v___x_384_; uint8_t v_isShared_385_; uint8_t v_isSharedCheck_448_; 
lean_inc(v_l_373_);
lean_inc(v_v_372_);
lean_inc(v_k_371_);
lean_inc(v_size_370_);
v_isSharedCheck_448_ = !lean_is_exclusive(v_impl_367_);
if (v_isSharedCheck_448_ == 0)
{
lean_object* v_unused_449_; lean_object* v_unused_450_; lean_object* v_unused_451_; lean_object* v_unused_452_; lean_object* v_unused_453_; 
v_unused_449_ = lean_ctor_get(v_impl_367_, 4);
lean_dec(v_unused_449_);
v_unused_450_ = lean_ctor_get(v_impl_367_, 3);
lean_dec(v_unused_450_);
v_unused_451_ = lean_ctor_get(v_impl_367_, 2);
lean_dec(v_unused_451_);
v_unused_452_ = lean_ctor_get(v_impl_367_, 1);
lean_dec(v_unused_452_);
v_unused_453_ = lean_ctor_get(v_impl_367_, 0);
lean_dec(v_unused_453_);
v___x_384_ = v_impl_367_;
v_isShared_385_ = v_isSharedCheck_448_;
goto v_resetjp_383_;
}
else
{
lean_dec(v_impl_367_);
v___x_384_ = lean_box(0);
v_isShared_385_ = v_isSharedCheck_448_;
goto v_resetjp_383_;
}
v_resetjp_383_:
{
lean_object* v_size_386_; lean_object* v_size_387_; lean_object* v_k_388_; lean_object* v_v_389_; lean_object* v_l_390_; lean_object* v_r_391_; lean_object* v___x_392_; lean_object* v___x_393_; uint8_t v___x_394_; 
v_size_386_ = lean_ctor_get(v_l_373_, 0);
v_size_387_ = lean_ctor_get(v_r_374_, 0);
v_k_388_ = lean_ctor_get(v_r_374_, 1);
v_v_389_ = lean_ctor_get(v_r_374_, 2);
v_l_390_ = lean_ctor_get(v_r_374_, 3);
v_r_391_ = lean_ctor_get(v_r_374_, 4);
v___x_392_ = lean_unsigned_to_nat(2u);
v___x_393_ = lean_nat_mul(v___x_392_, v_size_386_);
v___x_394_ = lean_nat_dec_lt(v_size_387_, v___x_393_);
lean_dec(v___x_393_);
if (v___x_394_ == 0)
{
lean_object* v___x_396_; uint8_t v_isShared_397_; uint8_t v_isSharedCheck_423_; 
lean_inc(v_r_391_);
lean_inc(v_l_390_);
lean_inc(v_v_389_);
lean_inc(v_k_388_);
v_isSharedCheck_423_ = !lean_is_exclusive(v_r_374_);
if (v_isSharedCheck_423_ == 0)
{
lean_object* v_unused_424_; lean_object* v_unused_425_; lean_object* v_unused_426_; lean_object* v_unused_427_; lean_object* v_unused_428_; 
v_unused_424_ = lean_ctor_get(v_r_374_, 4);
lean_dec(v_unused_424_);
v_unused_425_ = lean_ctor_get(v_r_374_, 3);
lean_dec(v_unused_425_);
v_unused_426_ = lean_ctor_get(v_r_374_, 2);
lean_dec(v_unused_426_);
v_unused_427_ = lean_ctor_get(v_r_374_, 1);
lean_dec(v_unused_427_);
v_unused_428_ = lean_ctor_get(v_r_374_, 0);
lean_dec(v_unused_428_);
v___x_396_ = v_r_374_;
v_isShared_397_ = v_isSharedCheck_423_;
goto v_resetjp_395_;
}
else
{
lean_dec(v_r_374_);
v___x_396_ = lean_box(0);
v_isShared_397_ = v_isSharedCheck_423_;
goto v_resetjp_395_;
}
v_resetjp_395_:
{
lean_object* v___x_398_; lean_object* v___x_399_; lean_object* v___y_401_; lean_object* v___y_402_; lean_object* v___y_403_; lean_object* v___x_411_; lean_object* v___y_413_; 
v___x_398_ = lean_nat_add(v___x_368_, v_size_370_);
lean_dec(v_size_370_);
v___x_399_ = lean_nat_add(v___x_398_, v_size_369_);
lean_dec(v___x_398_);
v___x_411_ = lean_nat_add(v___x_368_, v_size_386_);
if (lean_obj_tag(v_l_390_) == 0)
{
lean_object* v_size_421_; 
v_size_421_ = lean_ctor_get(v_l_390_, 0);
lean_inc(v_size_421_);
v___y_413_ = v_size_421_;
goto v___jp_412_;
}
else
{
lean_object* v___x_422_; 
v___x_422_ = lean_unsigned_to_nat(0u);
v___y_413_ = v___x_422_;
goto v___jp_412_;
}
v___jp_400_:
{
lean_object* v___x_404_; lean_object* v___x_406_; 
v___x_404_ = lean_nat_add(v___y_401_, v___y_403_);
lean_dec(v___y_403_);
lean_dec(v___y_401_);
if (v_isShared_397_ == 0)
{
lean_ctor_set(v___x_396_, 4, v_r_362_);
lean_ctor_set(v___x_396_, 3, v_r_391_);
lean_ctor_set(v___x_396_, 2, v_v_360_);
lean_ctor_set(v___x_396_, 1, v_k_359_);
lean_ctor_set(v___x_396_, 0, v___x_404_);
v___x_406_ = v___x_396_;
goto v_reusejp_405_;
}
else
{
lean_object* v_reuseFailAlloc_410_; 
v_reuseFailAlloc_410_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_410_, 0, v___x_404_);
lean_ctor_set(v_reuseFailAlloc_410_, 1, v_k_359_);
lean_ctor_set(v_reuseFailAlloc_410_, 2, v_v_360_);
lean_ctor_set(v_reuseFailAlloc_410_, 3, v_r_391_);
lean_ctor_set(v_reuseFailAlloc_410_, 4, v_r_362_);
v___x_406_ = v_reuseFailAlloc_410_;
goto v_reusejp_405_;
}
v_reusejp_405_:
{
lean_object* v___x_408_; 
if (v_isShared_385_ == 0)
{
lean_ctor_set(v___x_384_, 4, v___x_406_);
lean_ctor_set(v___x_384_, 3, v___y_402_);
lean_ctor_set(v___x_384_, 2, v_v_389_);
lean_ctor_set(v___x_384_, 1, v_k_388_);
lean_ctor_set(v___x_384_, 0, v___x_399_);
v___x_408_ = v___x_384_;
goto v_reusejp_407_;
}
else
{
lean_object* v_reuseFailAlloc_409_; 
v_reuseFailAlloc_409_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_409_, 0, v___x_399_);
lean_ctor_set(v_reuseFailAlloc_409_, 1, v_k_388_);
lean_ctor_set(v_reuseFailAlloc_409_, 2, v_v_389_);
lean_ctor_set(v_reuseFailAlloc_409_, 3, v___y_402_);
lean_ctor_set(v_reuseFailAlloc_409_, 4, v___x_406_);
v___x_408_ = v_reuseFailAlloc_409_;
goto v_reusejp_407_;
}
v_reusejp_407_:
{
return v___x_408_;
}
}
}
v___jp_412_:
{
lean_object* v___x_414_; lean_object* v___x_416_; 
v___x_414_ = lean_nat_add(v___x_411_, v___y_413_);
lean_dec(v___y_413_);
lean_dec(v___x_411_);
if (v_isShared_365_ == 0)
{
lean_ctor_set(v___x_364_, 4, v_l_390_);
lean_ctor_set(v___x_364_, 3, v_l_373_);
lean_ctor_set(v___x_364_, 2, v_v_372_);
lean_ctor_set(v___x_364_, 1, v_k_371_);
lean_ctor_set(v___x_364_, 0, v___x_414_);
v___x_416_ = v___x_364_;
goto v_reusejp_415_;
}
else
{
lean_object* v_reuseFailAlloc_420_; 
v_reuseFailAlloc_420_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_420_, 0, v___x_414_);
lean_ctor_set(v_reuseFailAlloc_420_, 1, v_k_371_);
lean_ctor_set(v_reuseFailAlloc_420_, 2, v_v_372_);
lean_ctor_set(v_reuseFailAlloc_420_, 3, v_l_373_);
lean_ctor_set(v_reuseFailAlloc_420_, 4, v_l_390_);
v___x_416_ = v_reuseFailAlloc_420_;
goto v_reusejp_415_;
}
v_reusejp_415_:
{
lean_object* v___x_417_; 
v___x_417_ = lean_nat_add(v___x_368_, v_size_369_);
if (lean_obj_tag(v_r_391_) == 0)
{
lean_object* v_size_418_; 
v_size_418_ = lean_ctor_get(v_r_391_, 0);
lean_inc(v_size_418_);
v___y_401_ = v___x_417_;
v___y_402_ = v___x_416_;
v___y_403_ = v_size_418_;
goto v___jp_400_;
}
else
{
lean_object* v___x_419_; 
v___x_419_ = lean_unsigned_to_nat(0u);
v___y_401_ = v___x_417_;
v___y_402_ = v___x_416_;
v___y_403_ = v___x_419_;
goto v___jp_400_;
}
}
}
}
}
else
{
lean_object* v___x_429_; lean_object* v___x_430_; lean_object* v___x_431_; lean_object* v___x_432_; lean_object* v___x_434_; 
lean_del_object(v___x_364_);
v___x_429_ = lean_nat_add(v___x_368_, v_size_370_);
lean_dec(v_size_370_);
v___x_430_ = lean_nat_add(v___x_429_, v_size_369_);
lean_dec(v___x_429_);
v___x_431_ = lean_nat_add(v___x_368_, v_size_369_);
v___x_432_ = lean_nat_add(v___x_431_, v_size_387_);
lean_dec(v___x_431_);
lean_inc_ref(v_r_362_);
if (v_isShared_385_ == 0)
{
lean_ctor_set(v___x_384_, 4, v_r_362_);
lean_ctor_set(v___x_384_, 3, v_r_374_);
lean_ctor_set(v___x_384_, 2, v_v_360_);
lean_ctor_set(v___x_384_, 1, v_k_359_);
lean_ctor_set(v___x_384_, 0, v___x_432_);
v___x_434_ = v___x_384_;
goto v_reusejp_433_;
}
else
{
lean_object* v_reuseFailAlloc_447_; 
v_reuseFailAlloc_447_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_447_, 0, v___x_432_);
lean_ctor_set(v_reuseFailAlloc_447_, 1, v_k_359_);
lean_ctor_set(v_reuseFailAlloc_447_, 2, v_v_360_);
lean_ctor_set(v_reuseFailAlloc_447_, 3, v_r_374_);
lean_ctor_set(v_reuseFailAlloc_447_, 4, v_r_362_);
v___x_434_ = v_reuseFailAlloc_447_;
goto v_reusejp_433_;
}
v_reusejp_433_:
{
lean_object* v___x_436_; uint8_t v_isShared_437_; uint8_t v_isSharedCheck_441_; 
v_isSharedCheck_441_ = !lean_is_exclusive(v_r_362_);
if (v_isSharedCheck_441_ == 0)
{
lean_object* v_unused_442_; lean_object* v_unused_443_; lean_object* v_unused_444_; lean_object* v_unused_445_; lean_object* v_unused_446_; 
v_unused_442_ = lean_ctor_get(v_r_362_, 4);
lean_dec(v_unused_442_);
v_unused_443_ = lean_ctor_get(v_r_362_, 3);
lean_dec(v_unused_443_);
v_unused_444_ = lean_ctor_get(v_r_362_, 2);
lean_dec(v_unused_444_);
v_unused_445_ = lean_ctor_get(v_r_362_, 1);
lean_dec(v_unused_445_);
v_unused_446_ = lean_ctor_get(v_r_362_, 0);
lean_dec(v_unused_446_);
v___x_436_ = v_r_362_;
v_isShared_437_ = v_isSharedCheck_441_;
goto v_resetjp_435_;
}
else
{
lean_dec(v_r_362_);
v___x_436_ = lean_box(0);
v_isShared_437_ = v_isSharedCheck_441_;
goto v_resetjp_435_;
}
v_resetjp_435_:
{
lean_object* v___x_439_; 
if (v_isShared_437_ == 0)
{
lean_ctor_set(v___x_436_, 4, v___x_434_);
lean_ctor_set(v___x_436_, 3, v_l_373_);
lean_ctor_set(v___x_436_, 2, v_v_372_);
lean_ctor_set(v___x_436_, 1, v_k_371_);
lean_ctor_set(v___x_436_, 0, v___x_430_);
v___x_439_ = v___x_436_;
goto v_reusejp_438_;
}
else
{
lean_object* v_reuseFailAlloc_440_; 
v_reuseFailAlloc_440_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_440_, 0, v___x_430_);
lean_ctor_set(v_reuseFailAlloc_440_, 1, v_k_371_);
lean_ctor_set(v_reuseFailAlloc_440_, 2, v_v_372_);
lean_ctor_set(v_reuseFailAlloc_440_, 3, v_l_373_);
lean_ctor_set(v_reuseFailAlloc_440_, 4, v___x_434_);
v___x_439_ = v_reuseFailAlloc_440_;
goto v_reusejp_438_;
}
v_reusejp_438_:
{
return v___x_439_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_454_; 
v_l_454_ = lean_ctor_get(v_impl_367_, 3);
if (lean_obj_tag(v_l_454_) == 0)
{
lean_object* v_r_455_; lean_object* v_k_456_; lean_object* v_v_457_; lean_object* v___x_459_; uint8_t v_isShared_460_; uint8_t v_isSharedCheck_468_; 
lean_inc_ref(v_l_454_);
v_r_455_ = lean_ctor_get(v_impl_367_, 4);
v_k_456_ = lean_ctor_get(v_impl_367_, 1);
v_v_457_ = lean_ctor_get(v_impl_367_, 2);
v_isSharedCheck_468_ = !lean_is_exclusive(v_impl_367_);
if (v_isSharedCheck_468_ == 0)
{
lean_object* v_unused_469_; lean_object* v_unused_470_; 
v_unused_469_ = lean_ctor_get(v_impl_367_, 3);
lean_dec(v_unused_469_);
v_unused_470_ = lean_ctor_get(v_impl_367_, 0);
lean_dec(v_unused_470_);
v___x_459_ = v_impl_367_;
v_isShared_460_ = v_isSharedCheck_468_;
goto v_resetjp_458_;
}
else
{
lean_inc(v_r_455_);
lean_inc(v_v_457_);
lean_inc(v_k_456_);
lean_dec(v_impl_367_);
v___x_459_ = lean_box(0);
v_isShared_460_ = v_isSharedCheck_468_;
goto v_resetjp_458_;
}
v_resetjp_458_:
{
lean_object* v___x_461_; lean_object* v___x_463_; 
v___x_461_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_455_);
if (v_isShared_460_ == 0)
{
lean_ctor_set(v___x_459_, 3, v_r_455_);
lean_ctor_set(v___x_459_, 2, v_v_360_);
lean_ctor_set(v___x_459_, 1, v_k_359_);
lean_ctor_set(v___x_459_, 0, v___x_368_);
v___x_463_ = v___x_459_;
goto v_reusejp_462_;
}
else
{
lean_object* v_reuseFailAlloc_467_; 
v_reuseFailAlloc_467_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_467_, 0, v___x_368_);
lean_ctor_set(v_reuseFailAlloc_467_, 1, v_k_359_);
lean_ctor_set(v_reuseFailAlloc_467_, 2, v_v_360_);
lean_ctor_set(v_reuseFailAlloc_467_, 3, v_r_455_);
lean_ctor_set(v_reuseFailAlloc_467_, 4, v_r_455_);
v___x_463_ = v_reuseFailAlloc_467_;
goto v_reusejp_462_;
}
v_reusejp_462_:
{
lean_object* v___x_465_; 
if (v_isShared_365_ == 0)
{
lean_ctor_set(v___x_364_, 4, v___x_463_);
lean_ctor_set(v___x_364_, 3, v_l_454_);
lean_ctor_set(v___x_364_, 2, v_v_457_);
lean_ctor_set(v___x_364_, 1, v_k_456_);
lean_ctor_set(v___x_364_, 0, v___x_461_);
v___x_465_ = v___x_364_;
goto v_reusejp_464_;
}
else
{
lean_object* v_reuseFailAlloc_466_; 
v_reuseFailAlloc_466_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_466_, 0, v___x_461_);
lean_ctor_set(v_reuseFailAlloc_466_, 1, v_k_456_);
lean_ctor_set(v_reuseFailAlloc_466_, 2, v_v_457_);
lean_ctor_set(v_reuseFailAlloc_466_, 3, v_l_454_);
lean_ctor_set(v_reuseFailAlloc_466_, 4, v___x_463_);
v___x_465_ = v_reuseFailAlloc_466_;
goto v_reusejp_464_;
}
v_reusejp_464_:
{
return v___x_465_;
}
}
}
}
else
{
lean_object* v_r_471_; 
v_r_471_ = lean_ctor_get(v_impl_367_, 4);
lean_inc(v_r_471_);
if (lean_obj_tag(v_r_471_) == 0)
{
lean_object* v_k_472_; lean_object* v_v_473_; lean_object* v___x_475_; uint8_t v_isShared_476_; uint8_t v_isSharedCheck_496_; 
lean_inc(v_l_454_);
v_k_472_ = lean_ctor_get(v_impl_367_, 1);
v_v_473_ = lean_ctor_get(v_impl_367_, 2);
v_isSharedCheck_496_ = !lean_is_exclusive(v_impl_367_);
if (v_isSharedCheck_496_ == 0)
{
lean_object* v_unused_497_; lean_object* v_unused_498_; lean_object* v_unused_499_; 
v_unused_497_ = lean_ctor_get(v_impl_367_, 4);
lean_dec(v_unused_497_);
v_unused_498_ = lean_ctor_get(v_impl_367_, 3);
lean_dec(v_unused_498_);
v_unused_499_ = lean_ctor_get(v_impl_367_, 0);
lean_dec(v_unused_499_);
v___x_475_ = v_impl_367_;
v_isShared_476_ = v_isSharedCheck_496_;
goto v_resetjp_474_;
}
else
{
lean_inc(v_v_473_);
lean_inc(v_k_472_);
lean_dec(v_impl_367_);
v___x_475_ = lean_box(0);
v_isShared_476_ = v_isSharedCheck_496_;
goto v_resetjp_474_;
}
v_resetjp_474_:
{
lean_object* v_k_477_; lean_object* v_v_478_; lean_object* v___x_480_; uint8_t v_isShared_481_; uint8_t v_isSharedCheck_492_; 
v_k_477_ = lean_ctor_get(v_r_471_, 1);
v_v_478_ = lean_ctor_get(v_r_471_, 2);
v_isSharedCheck_492_ = !lean_is_exclusive(v_r_471_);
if (v_isSharedCheck_492_ == 0)
{
lean_object* v_unused_493_; lean_object* v_unused_494_; lean_object* v_unused_495_; 
v_unused_493_ = lean_ctor_get(v_r_471_, 4);
lean_dec(v_unused_493_);
v_unused_494_ = lean_ctor_get(v_r_471_, 3);
lean_dec(v_unused_494_);
v_unused_495_ = lean_ctor_get(v_r_471_, 0);
lean_dec(v_unused_495_);
v___x_480_ = v_r_471_;
v_isShared_481_ = v_isSharedCheck_492_;
goto v_resetjp_479_;
}
else
{
lean_inc(v_v_478_);
lean_inc(v_k_477_);
lean_dec(v_r_471_);
v___x_480_ = lean_box(0);
v_isShared_481_ = v_isSharedCheck_492_;
goto v_resetjp_479_;
}
v_resetjp_479_:
{
lean_object* v___x_482_; lean_object* v___x_484_; 
v___x_482_ = lean_unsigned_to_nat(3u);
if (v_isShared_481_ == 0)
{
lean_ctor_set(v___x_480_, 4, v_l_454_);
lean_ctor_set(v___x_480_, 3, v_l_454_);
lean_ctor_set(v___x_480_, 2, v_v_473_);
lean_ctor_set(v___x_480_, 1, v_k_472_);
lean_ctor_set(v___x_480_, 0, v___x_368_);
v___x_484_ = v___x_480_;
goto v_reusejp_483_;
}
else
{
lean_object* v_reuseFailAlloc_491_; 
v_reuseFailAlloc_491_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_491_, 0, v___x_368_);
lean_ctor_set(v_reuseFailAlloc_491_, 1, v_k_472_);
lean_ctor_set(v_reuseFailAlloc_491_, 2, v_v_473_);
lean_ctor_set(v_reuseFailAlloc_491_, 3, v_l_454_);
lean_ctor_set(v_reuseFailAlloc_491_, 4, v_l_454_);
v___x_484_ = v_reuseFailAlloc_491_;
goto v_reusejp_483_;
}
v_reusejp_483_:
{
lean_object* v___x_486_; 
if (v_isShared_476_ == 0)
{
lean_ctor_set(v___x_475_, 4, v_l_454_);
lean_ctor_set(v___x_475_, 2, v_v_360_);
lean_ctor_set(v___x_475_, 1, v_k_359_);
lean_ctor_set(v___x_475_, 0, v___x_368_);
v___x_486_ = v___x_475_;
goto v_reusejp_485_;
}
else
{
lean_object* v_reuseFailAlloc_490_; 
v_reuseFailAlloc_490_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_490_, 0, v___x_368_);
lean_ctor_set(v_reuseFailAlloc_490_, 1, v_k_359_);
lean_ctor_set(v_reuseFailAlloc_490_, 2, v_v_360_);
lean_ctor_set(v_reuseFailAlloc_490_, 3, v_l_454_);
lean_ctor_set(v_reuseFailAlloc_490_, 4, v_l_454_);
v___x_486_ = v_reuseFailAlloc_490_;
goto v_reusejp_485_;
}
v_reusejp_485_:
{
lean_object* v___x_488_; 
if (v_isShared_365_ == 0)
{
lean_ctor_set(v___x_364_, 4, v___x_486_);
lean_ctor_set(v___x_364_, 3, v___x_484_);
lean_ctor_set(v___x_364_, 2, v_v_478_);
lean_ctor_set(v___x_364_, 1, v_k_477_);
lean_ctor_set(v___x_364_, 0, v___x_482_);
v___x_488_ = v___x_364_;
goto v_reusejp_487_;
}
else
{
lean_object* v_reuseFailAlloc_489_; 
v_reuseFailAlloc_489_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_489_, 0, v___x_482_);
lean_ctor_set(v_reuseFailAlloc_489_, 1, v_k_477_);
lean_ctor_set(v_reuseFailAlloc_489_, 2, v_v_478_);
lean_ctor_set(v_reuseFailAlloc_489_, 3, v___x_484_);
lean_ctor_set(v_reuseFailAlloc_489_, 4, v___x_486_);
v___x_488_ = v_reuseFailAlloc_489_;
goto v_reusejp_487_;
}
v_reusejp_487_:
{
return v___x_488_;
}
}
}
}
}
}
else
{
lean_object* v___x_500_; lean_object* v___x_502_; 
v___x_500_ = lean_unsigned_to_nat(2u);
if (v_isShared_365_ == 0)
{
lean_ctor_set(v___x_364_, 4, v_r_471_);
lean_ctor_set(v___x_364_, 3, v_impl_367_);
lean_ctor_set(v___x_364_, 0, v___x_500_);
v___x_502_ = v___x_364_;
goto v_reusejp_501_;
}
else
{
lean_object* v_reuseFailAlloc_503_; 
v_reuseFailAlloc_503_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_503_, 0, v___x_500_);
lean_ctor_set(v_reuseFailAlloc_503_, 1, v_k_359_);
lean_ctor_set(v_reuseFailAlloc_503_, 2, v_v_360_);
lean_ctor_set(v_reuseFailAlloc_503_, 3, v_impl_367_);
lean_ctor_set(v_reuseFailAlloc_503_, 4, v_r_471_);
v___x_502_ = v_reuseFailAlloc_503_;
goto v_reusejp_501_;
}
v_reusejp_501_:
{
return v___x_502_;
}
}
}
}
}
case 1:
{
lean_object* v___x_505_; 
lean_dec(v_v_360_);
lean_dec(v_k_359_);
if (v_isShared_365_ == 0)
{
lean_ctor_set(v___x_364_, 2, v_v_356_);
lean_ctor_set(v___x_364_, 1, v_k_355_);
v___x_505_ = v___x_364_;
goto v_reusejp_504_;
}
else
{
lean_object* v_reuseFailAlloc_506_; 
v_reuseFailAlloc_506_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_506_, 0, v_size_358_);
lean_ctor_set(v_reuseFailAlloc_506_, 1, v_k_355_);
lean_ctor_set(v_reuseFailAlloc_506_, 2, v_v_356_);
lean_ctor_set(v_reuseFailAlloc_506_, 3, v_l_361_);
lean_ctor_set(v_reuseFailAlloc_506_, 4, v_r_362_);
v___x_505_ = v_reuseFailAlloc_506_;
goto v_reusejp_504_;
}
v_reusejp_504_:
{
return v___x_505_;
}
}
default: 
{
lean_object* v_impl_507_; lean_object* v___x_508_; 
lean_dec(v_size_358_);
v_impl_507_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_RemoteExec_parseReclientLog_spec__0___redArg(v_k_355_, v_v_356_, v_r_362_);
v___x_508_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_361_) == 0)
{
lean_object* v_size_509_; lean_object* v_size_510_; lean_object* v_k_511_; lean_object* v_v_512_; lean_object* v_l_513_; lean_object* v_r_514_; lean_object* v___x_515_; lean_object* v___x_516_; uint8_t v___x_517_; 
v_size_509_ = lean_ctor_get(v_l_361_, 0);
v_size_510_ = lean_ctor_get(v_impl_507_, 0);
v_k_511_ = lean_ctor_get(v_impl_507_, 1);
v_v_512_ = lean_ctor_get(v_impl_507_, 2);
v_l_513_ = lean_ctor_get(v_impl_507_, 3);
lean_inc(v_l_513_);
v_r_514_ = lean_ctor_get(v_impl_507_, 4);
v___x_515_ = lean_unsigned_to_nat(3u);
v___x_516_ = lean_nat_mul(v___x_515_, v_size_509_);
v___x_517_ = lean_nat_dec_lt(v___x_516_, v_size_510_);
lean_dec(v___x_516_);
if (v___x_517_ == 0)
{
lean_object* v___x_518_; lean_object* v___x_519_; lean_object* v___x_521_; 
lean_dec(v_l_513_);
v___x_518_ = lean_nat_add(v___x_508_, v_size_509_);
v___x_519_ = lean_nat_add(v___x_518_, v_size_510_);
lean_dec(v___x_518_);
if (v_isShared_365_ == 0)
{
lean_ctor_set(v___x_364_, 4, v_impl_507_);
lean_ctor_set(v___x_364_, 0, v___x_519_);
v___x_521_ = v___x_364_;
goto v_reusejp_520_;
}
else
{
lean_object* v_reuseFailAlloc_522_; 
v_reuseFailAlloc_522_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_522_, 0, v___x_519_);
lean_ctor_set(v_reuseFailAlloc_522_, 1, v_k_359_);
lean_ctor_set(v_reuseFailAlloc_522_, 2, v_v_360_);
lean_ctor_set(v_reuseFailAlloc_522_, 3, v_l_361_);
lean_ctor_set(v_reuseFailAlloc_522_, 4, v_impl_507_);
v___x_521_ = v_reuseFailAlloc_522_;
goto v_reusejp_520_;
}
v_reusejp_520_:
{
return v___x_521_;
}
}
else
{
lean_object* v___x_524_; uint8_t v_isShared_525_; uint8_t v_isSharedCheck_586_; 
lean_inc(v_r_514_);
lean_inc(v_v_512_);
lean_inc(v_k_511_);
lean_inc(v_size_510_);
v_isSharedCheck_586_ = !lean_is_exclusive(v_impl_507_);
if (v_isSharedCheck_586_ == 0)
{
lean_object* v_unused_587_; lean_object* v_unused_588_; lean_object* v_unused_589_; lean_object* v_unused_590_; lean_object* v_unused_591_; 
v_unused_587_ = lean_ctor_get(v_impl_507_, 4);
lean_dec(v_unused_587_);
v_unused_588_ = lean_ctor_get(v_impl_507_, 3);
lean_dec(v_unused_588_);
v_unused_589_ = lean_ctor_get(v_impl_507_, 2);
lean_dec(v_unused_589_);
v_unused_590_ = lean_ctor_get(v_impl_507_, 1);
lean_dec(v_unused_590_);
v_unused_591_ = lean_ctor_get(v_impl_507_, 0);
lean_dec(v_unused_591_);
v___x_524_ = v_impl_507_;
v_isShared_525_ = v_isSharedCheck_586_;
goto v_resetjp_523_;
}
else
{
lean_dec(v_impl_507_);
v___x_524_ = lean_box(0);
v_isShared_525_ = v_isSharedCheck_586_;
goto v_resetjp_523_;
}
v_resetjp_523_:
{
lean_object* v_size_526_; lean_object* v_k_527_; lean_object* v_v_528_; lean_object* v_l_529_; lean_object* v_r_530_; lean_object* v_size_531_; lean_object* v___x_532_; lean_object* v___x_533_; uint8_t v___x_534_; 
v_size_526_ = lean_ctor_get(v_l_513_, 0);
v_k_527_ = lean_ctor_get(v_l_513_, 1);
v_v_528_ = lean_ctor_get(v_l_513_, 2);
v_l_529_ = lean_ctor_get(v_l_513_, 3);
v_r_530_ = lean_ctor_get(v_l_513_, 4);
v_size_531_ = lean_ctor_get(v_r_514_, 0);
v___x_532_ = lean_unsigned_to_nat(2u);
v___x_533_ = lean_nat_mul(v___x_532_, v_size_531_);
v___x_534_ = lean_nat_dec_lt(v_size_526_, v___x_533_);
lean_dec(v___x_533_);
if (v___x_534_ == 0)
{
lean_object* v___x_536_; uint8_t v_isShared_537_; uint8_t v_isSharedCheck_562_; 
lean_inc(v_r_530_);
lean_inc(v_l_529_);
lean_inc(v_v_528_);
lean_inc(v_k_527_);
v_isSharedCheck_562_ = !lean_is_exclusive(v_l_513_);
if (v_isSharedCheck_562_ == 0)
{
lean_object* v_unused_563_; lean_object* v_unused_564_; lean_object* v_unused_565_; lean_object* v_unused_566_; lean_object* v_unused_567_; 
v_unused_563_ = lean_ctor_get(v_l_513_, 4);
lean_dec(v_unused_563_);
v_unused_564_ = lean_ctor_get(v_l_513_, 3);
lean_dec(v_unused_564_);
v_unused_565_ = lean_ctor_get(v_l_513_, 2);
lean_dec(v_unused_565_);
v_unused_566_ = lean_ctor_get(v_l_513_, 1);
lean_dec(v_unused_566_);
v_unused_567_ = lean_ctor_get(v_l_513_, 0);
lean_dec(v_unused_567_);
v___x_536_ = v_l_513_;
v_isShared_537_ = v_isSharedCheck_562_;
goto v_resetjp_535_;
}
else
{
lean_dec(v_l_513_);
v___x_536_ = lean_box(0);
v_isShared_537_ = v_isSharedCheck_562_;
goto v_resetjp_535_;
}
v_resetjp_535_:
{
lean_object* v___x_538_; lean_object* v___x_539_; lean_object* v___y_541_; lean_object* v___y_542_; lean_object* v___y_543_; lean_object* v___y_552_; 
v___x_538_ = lean_nat_add(v___x_508_, v_size_509_);
v___x_539_ = lean_nat_add(v___x_538_, v_size_510_);
lean_dec(v_size_510_);
if (lean_obj_tag(v_l_529_) == 0)
{
lean_object* v_size_560_; 
v_size_560_ = lean_ctor_get(v_l_529_, 0);
lean_inc(v_size_560_);
v___y_552_ = v_size_560_;
goto v___jp_551_;
}
else
{
lean_object* v___x_561_; 
v___x_561_ = lean_unsigned_to_nat(0u);
v___y_552_ = v___x_561_;
goto v___jp_551_;
}
v___jp_540_:
{
lean_object* v___x_544_; lean_object* v___x_546_; 
v___x_544_ = lean_nat_add(v___y_542_, v___y_543_);
lean_dec(v___y_543_);
lean_dec(v___y_542_);
if (v_isShared_537_ == 0)
{
lean_ctor_set(v___x_536_, 4, v_r_514_);
lean_ctor_set(v___x_536_, 3, v_r_530_);
lean_ctor_set(v___x_536_, 2, v_v_512_);
lean_ctor_set(v___x_536_, 1, v_k_511_);
lean_ctor_set(v___x_536_, 0, v___x_544_);
v___x_546_ = v___x_536_;
goto v_reusejp_545_;
}
else
{
lean_object* v_reuseFailAlloc_550_; 
v_reuseFailAlloc_550_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_550_, 0, v___x_544_);
lean_ctor_set(v_reuseFailAlloc_550_, 1, v_k_511_);
lean_ctor_set(v_reuseFailAlloc_550_, 2, v_v_512_);
lean_ctor_set(v_reuseFailAlloc_550_, 3, v_r_530_);
lean_ctor_set(v_reuseFailAlloc_550_, 4, v_r_514_);
v___x_546_ = v_reuseFailAlloc_550_;
goto v_reusejp_545_;
}
v_reusejp_545_:
{
lean_object* v___x_548_; 
if (v_isShared_525_ == 0)
{
lean_ctor_set(v___x_524_, 4, v___x_546_);
lean_ctor_set(v___x_524_, 3, v___y_541_);
lean_ctor_set(v___x_524_, 2, v_v_528_);
lean_ctor_set(v___x_524_, 1, v_k_527_);
lean_ctor_set(v___x_524_, 0, v___x_539_);
v___x_548_ = v___x_524_;
goto v_reusejp_547_;
}
else
{
lean_object* v_reuseFailAlloc_549_; 
v_reuseFailAlloc_549_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_549_, 0, v___x_539_);
lean_ctor_set(v_reuseFailAlloc_549_, 1, v_k_527_);
lean_ctor_set(v_reuseFailAlloc_549_, 2, v_v_528_);
lean_ctor_set(v_reuseFailAlloc_549_, 3, v___y_541_);
lean_ctor_set(v_reuseFailAlloc_549_, 4, v___x_546_);
v___x_548_ = v_reuseFailAlloc_549_;
goto v_reusejp_547_;
}
v_reusejp_547_:
{
return v___x_548_;
}
}
}
v___jp_551_:
{
lean_object* v___x_553_; lean_object* v___x_555_; 
v___x_553_ = lean_nat_add(v___x_538_, v___y_552_);
lean_dec(v___y_552_);
lean_dec(v___x_538_);
if (v_isShared_365_ == 0)
{
lean_ctor_set(v___x_364_, 4, v_l_529_);
lean_ctor_set(v___x_364_, 0, v___x_553_);
v___x_555_ = v___x_364_;
goto v_reusejp_554_;
}
else
{
lean_object* v_reuseFailAlloc_559_; 
v_reuseFailAlloc_559_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_559_, 0, v___x_553_);
lean_ctor_set(v_reuseFailAlloc_559_, 1, v_k_359_);
lean_ctor_set(v_reuseFailAlloc_559_, 2, v_v_360_);
lean_ctor_set(v_reuseFailAlloc_559_, 3, v_l_361_);
lean_ctor_set(v_reuseFailAlloc_559_, 4, v_l_529_);
v___x_555_ = v_reuseFailAlloc_559_;
goto v_reusejp_554_;
}
v_reusejp_554_:
{
lean_object* v___x_556_; 
v___x_556_ = lean_nat_add(v___x_508_, v_size_531_);
if (lean_obj_tag(v_r_530_) == 0)
{
lean_object* v_size_557_; 
v_size_557_ = lean_ctor_get(v_r_530_, 0);
lean_inc(v_size_557_);
v___y_541_ = v___x_555_;
v___y_542_ = v___x_556_;
v___y_543_ = v_size_557_;
goto v___jp_540_;
}
else
{
lean_object* v___x_558_; 
v___x_558_ = lean_unsigned_to_nat(0u);
v___y_541_ = v___x_555_;
v___y_542_ = v___x_556_;
v___y_543_ = v___x_558_;
goto v___jp_540_;
}
}
}
}
}
else
{
lean_object* v___x_568_; lean_object* v___x_569_; lean_object* v___x_570_; lean_object* v___x_572_; 
lean_del_object(v___x_364_);
v___x_568_ = lean_nat_add(v___x_508_, v_size_509_);
v___x_569_ = lean_nat_add(v___x_568_, v_size_510_);
lean_dec(v_size_510_);
v___x_570_ = lean_nat_add(v___x_568_, v_size_526_);
lean_dec(v___x_568_);
lean_inc_ref(v_l_361_);
if (v_isShared_525_ == 0)
{
lean_ctor_set(v___x_524_, 4, v_l_513_);
lean_ctor_set(v___x_524_, 3, v_l_361_);
lean_ctor_set(v___x_524_, 2, v_v_360_);
lean_ctor_set(v___x_524_, 1, v_k_359_);
lean_ctor_set(v___x_524_, 0, v___x_570_);
v___x_572_ = v___x_524_;
goto v_reusejp_571_;
}
else
{
lean_object* v_reuseFailAlloc_585_; 
v_reuseFailAlloc_585_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_585_, 0, v___x_570_);
lean_ctor_set(v_reuseFailAlloc_585_, 1, v_k_359_);
lean_ctor_set(v_reuseFailAlloc_585_, 2, v_v_360_);
lean_ctor_set(v_reuseFailAlloc_585_, 3, v_l_361_);
lean_ctor_set(v_reuseFailAlloc_585_, 4, v_l_513_);
v___x_572_ = v_reuseFailAlloc_585_;
goto v_reusejp_571_;
}
v_reusejp_571_:
{
lean_object* v___x_574_; uint8_t v_isShared_575_; uint8_t v_isSharedCheck_579_; 
v_isSharedCheck_579_ = !lean_is_exclusive(v_l_361_);
if (v_isSharedCheck_579_ == 0)
{
lean_object* v_unused_580_; lean_object* v_unused_581_; lean_object* v_unused_582_; lean_object* v_unused_583_; lean_object* v_unused_584_; 
v_unused_580_ = lean_ctor_get(v_l_361_, 4);
lean_dec(v_unused_580_);
v_unused_581_ = lean_ctor_get(v_l_361_, 3);
lean_dec(v_unused_581_);
v_unused_582_ = lean_ctor_get(v_l_361_, 2);
lean_dec(v_unused_582_);
v_unused_583_ = lean_ctor_get(v_l_361_, 1);
lean_dec(v_unused_583_);
v_unused_584_ = lean_ctor_get(v_l_361_, 0);
lean_dec(v_unused_584_);
v___x_574_ = v_l_361_;
v_isShared_575_ = v_isSharedCheck_579_;
goto v_resetjp_573_;
}
else
{
lean_dec(v_l_361_);
v___x_574_ = lean_box(0);
v_isShared_575_ = v_isSharedCheck_579_;
goto v_resetjp_573_;
}
v_resetjp_573_:
{
lean_object* v___x_577_; 
if (v_isShared_575_ == 0)
{
lean_ctor_set(v___x_574_, 4, v_r_514_);
lean_ctor_set(v___x_574_, 3, v___x_572_);
lean_ctor_set(v___x_574_, 2, v_v_512_);
lean_ctor_set(v___x_574_, 1, v_k_511_);
lean_ctor_set(v___x_574_, 0, v___x_569_);
v___x_577_ = v___x_574_;
goto v_reusejp_576_;
}
else
{
lean_object* v_reuseFailAlloc_578_; 
v_reuseFailAlloc_578_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_578_, 0, v___x_569_);
lean_ctor_set(v_reuseFailAlloc_578_, 1, v_k_511_);
lean_ctor_set(v_reuseFailAlloc_578_, 2, v_v_512_);
lean_ctor_set(v_reuseFailAlloc_578_, 3, v___x_572_);
lean_ctor_set(v_reuseFailAlloc_578_, 4, v_r_514_);
v___x_577_ = v_reuseFailAlloc_578_;
goto v_reusejp_576_;
}
v_reusejp_576_:
{
return v___x_577_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_592_; 
v_l_592_ = lean_ctor_get(v_impl_507_, 3);
lean_inc(v_l_592_);
if (lean_obj_tag(v_l_592_) == 0)
{
lean_object* v_r_593_; lean_object* v_k_594_; lean_object* v_v_595_; lean_object* v___x_597_; uint8_t v_isShared_598_; uint8_t v_isSharedCheck_618_; 
v_r_593_ = lean_ctor_get(v_impl_507_, 4);
v_k_594_ = lean_ctor_get(v_impl_507_, 1);
v_v_595_ = lean_ctor_get(v_impl_507_, 2);
v_isSharedCheck_618_ = !lean_is_exclusive(v_impl_507_);
if (v_isSharedCheck_618_ == 0)
{
lean_object* v_unused_619_; lean_object* v_unused_620_; 
v_unused_619_ = lean_ctor_get(v_impl_507_, 3);
lean_dec(v_unused_619_);
v_unused_620_ = lean_ctor_get(v_impl_507_, 0);
lean_dec(v_unused_620_);
v___x_597_ = v_impl_507_;
v_isShared_598_ = v_isSharedCheck_618_;
goto v_resetjp_596_;
}
else
{
lean_inc(v_r_593_);
lean_inc(v_v_595_);
lean_inc(v_k_594_);
lean_dec(v_impl_507_);
v___x_597_ = lean_box(0);
v_isShared_598_ = v_isSharedCheck_618_;
goto v_resetjp_596_;
}
v_resetjp_596_:
{
lean_object* v_k_599_; lean_object* v_v_600_; lean_object* v___x_602_; uint8_t v_isShared_603_; uint8_t v_isSharedCheck_614_; 
v_k_599_ = lean_ctor_get(v_l_592_, 1);
v_v_600_ = lean_ctor_get(v_l_592_, 2);
v_isSharedCheck_614_ = !lean_is_exclusive(v_l_592_);
if (v_isSharedCheck_614_ == 0)
{
lean_object* v_unused_615_; lean_object* v_unused_616_; lean_object* v_unused_617_; 
v_unused_615_ = lean_ctor_get(v_l_592_, 4);
lean_dec(v_unused_615_);
v_unused_616_ = lean_ctor_get(v_l_592_, 3);
lean_dec(v_unused_616_);
v_unused_617_ = lean_ctor_get(v_l_592_, 0);
lean_dec(v_unused_617_);
v___x_602_ = v_l_592_;
v_isShared_603_ = v_isSharedCheck_614_;
goto v_resetjp_601_;
}
else
{
lean_inc(v_v_600_);
lean_inc(v_k_599_);
lean_dec(v_l_592_);
v___x_602_ = lean_box(0);
v_isShared_603_ = v_isSharedCheck_614_;
goto v_resetjp_601_;
}
v_resetjp_601_:
{
lean_object* v___x_604_; lean_object* v___x_606_; 
v___x_604_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_593_, 2);
if (v_isShared_603_ == 0)
{
lean_ctor_set(v___x_602_, 4, v_r_593_);
lean_ctor_set(v___x_602_, 3, v_r_593_);
lean_ctor_set(v___x_602_, 2, v_v_360_);
lean_ctor_set(v___x_602_, 1, v_k_359_);
lean_ctor_set(v___x_602_, 0, v___x_508_);
v___x_606_ = v___x_602_;
goto v_reusejp_605_;
}
else
{
lean_object* v_reuseFailAlloc_613_; 
v_reuseFailAlloc_613_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_613_, 0, v___x_508_);
lean_ctor_set(v_reuseFailAlloc_613_, 1, v_k_359_);
lean_ctor_set(v_reuseFailAlloc_613_, 2, v_v_360_);
lean_ctor_set(v_reuseFailAlloc_613_, 3, v_r_593_);
lean_ctor_set(v_reuseFailAlloc_613_, 4, v_r_593_);
v___x_606_ = v_reuseFailAlloc_613_;
goto v_reusejp_605_;
}
v_reusejp_605_:
{
lean_object* v___x_608_; 
lean_inc(v_r_593_);
if (v_isShared_598_ == 0)
{
lean_ctor_set(v___x_597_, 3, v_r_593_);
lean_ctor_set(v___x_597_, 0, v___x_508_);
v___x_608_ = v___x_597_;
goto v_reusejp_607_;
}
else
{
lean_object* v_reuseFailAlloc_612_; 
v_reuseFailAlloc_612_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_612_, 0, v___x_508_);
lean_ctor_set(v_reuseFailAlloc_612_, 1, v_k_594_);
lean_ctor_set(v_reuseFailAlloc_612_, 2, v_v_595_);
lean_ctor_set(v_reuseFailAlloc_612_, 3, v_r_593_);
lean_ctor_set(v_reuseFailAlloc_612_, 4, v_r_593_);
v___x_608_ = v_reuseFailAlloc_612_;
goto v_reusejp_607_;
}
v_reusejp_607_:
{
lean_object* v___x_610_; 
if (v_isShared_365_ == 0)
{
lean_ctor_set(v___x_364_, 4, v___x_608_);
lean_ctor_set(v___x_364_, 3, v___x_606_);
lean_ctor_set(v___x_364_, 2, v_v_600_);
lean_ctor_set(v___x_364_, 1, v_k_599_);
lean_ctor_set(v___x_364_, 0, v___x_604_);
v___x_610_ = v___x_364_;
goto v_reusejp_609_;
}
else
{
lean_object* v_reuseFailAlloc_611_; 
v_reuseFailAlloc_611_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_611_, 0, v___x_604_);
lean_ctor_set(v_reuseFailAlloc_611_, 1, v_k_599_);
lean_ctor_set(v_reuseFailAlloc_611_, 2, v_v_600_);
lean_ctor_set(v_reuseFailAlloc_611_, 3, v___x_606_);
lean_ctor_set(v_reuseFailAlloc_611_, 4, v___x_608_);
v___x_610_ = v_reuseFailAlloc_611_;
goto v_reusejp_609_;
}
v_reusejp_609_:
{
return v___x_610_;
}
}
}
}
}
}
else
{
lean_object* v_r_621_; 
v_r_621_ = lean_ctor_get(v_impl_507_, 4);
lean_inc(v_r_621_);
if (lean_obj_tag(v_r_621_) == 0)
{
lean_object* v_k_622_; lean_object* v_v_623_; lean_object* v___x_625_; uint8_t v_isShared_626_; uint8_t v_isSharedCheck_634_; 
v_k_622_ = lean_ctor_get(v_impl_507_, 1);
v_v_623_ = lean_ctor_get(v_impl_507_, 2);
v_isSharedCheck_634_ = !lean_is_exclusive(v_impl_507_);
if (v_isSharedCheck_634_ == 0)
{
lean_object* v_unused_635_; lean_object* v_unused_636_; lean_object* v_unused_637_; 
v_unused_635_ = lean_ctor_get(v_impl_507_, 4);
lean_dec(v_unused_635_);
v_unused_636_ = lean_ctor_get(v_impl_507_, 3);
lean_dec(v_unused_636_);
v_unused_637_ = lean_ctor_get(v_impl_507_, 0);
lean_dec(v_unused_637_);
v___x_625_ = v_impl_507_;
v_isShared_626_ = v_isSharedCheck_634_;
goto v_resetjp_624_;
}
else
{
lean_inc(v_v_623_);
lean_inc(v_k_622_);
lean_dec(v_impl_507_);
v___x_625_ = lean_box(0);
v_isShared_626_ = v_isSharedCheck_634_;
goto v_resetjp_624_;
}
v_resetjp_624_:
{
lean_object* v___x_627_; lean_object* v___x_629_; 
v___x_627_ = lean_unsigned_to_nat(3u);
if (v_isShared_626_ == 0)
{
lean_ctor_set(v___x_625_, 4, v_l_592_);
lean_ctor_set(v___x_625_, 2, v_v_360_);
lean_ctor_set(v___x_625_, 1, v_k_359_);
lean_ctor_set(v___x_625_, 0, v___x_508_);
v___x_629_ = v___x_625_;
goto v_reusejp_628_;
}
else
{
lean_object* v_reuseFailAlloc_633_; 
v_reuseFailAlloc_633_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_633_, 0, v___x_508_);
lean_ctor_set(v_reuseFailAlloc_633_, 1, v_k_359_);
lean_ctor_set(v_reuseFailAlloc_633_, 2, v_v_360_);
lean_ctor_set(v_reuseFailAlloc_633_, 3, v_l_592_);
lean_ctor_set(v_reuseFailAlloc_633_, 4, v_l_592_);
v___x_629_ = v_reuseFailAlloc_633_;
goto v_reusejp_628_;
}
v_reusejp_628_:
{
lean_object* v___x_631_; 
if (v_isShared_365_ == 0)
{
lean_ctor_set(v___x_364_, 4, v_r_621_);
lean_ctor_set(v___x_364_, 3, v___x_629_);
lean_ctor_set(v___x_364_, 2, v_v_623_);
lean_ctor_set(v___x_364_, 1, v_k_622_);
lean_ctor_set(v___x_364_, 0, v___x_627_);
v___x_631_ = v___x_364_;
goto v_reusejp_630_;
}
else
{
lean_object* v_reuseFailAlloc_632_; 
v_reuseFailAlloc_632_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_632_, 0, v___x_627_);
lean_ctor_set(v_reuseFailAlloc_632_, 1, v_k_622_);
lean_ctor_set(v_reuseFailAlloc_632_, 2, v_v_623_);
lean_ctor_set(v_reuseFailAlloc_632_, 3, v___x_629_);
lean_ctor_set(v_reuseFailAlloc_632_, 4, v_r_621_);
v___x_631_ = v_reuseFailAlloc_632_;
goto v_reusejp_630_;
}
v_reusejp_630_:
{
return v___x_631_;
}
}
}
}
else
{
lean_object* v___x_638_; lean_object* v___x_640_; 
v___x_638_ = lean_unsigned_to_nat(2u);
if (v_isShared_365_ == 0)
{
lean_ctor_set(v___x_364_, 4, v_impl_507_);
lean_ctor_set(v___x_364_, 3, v_r_621_);
lean_ctor_set(v___x_364_, 0, v___x_638_);
v___x_640_ = v___x_364_;
goto v_reusejp_639_;
}
else
{
lean_object* v_reuseFailAlloc_641_; 
v_reuseFailAlloc_641_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_641_, 0, v___x_638_);
lean_ctor_set(v_reuseFailAlloc_641_, 1, v_k_359_);
lean_ctor_set(v_reuseFailAlloc_641_, 2, v_v_360_);
lean_ctor_set(v_reuseFailAlloc_641_, 3, v_r_621_);
lean_ctor_set(v_reuseFailAlloc_641_, 4, v_impl_507_);
v___x_640_ = v_reuseFailAlloc_641_;
goto v_reusejp_639_;
}
v_reusejp_639_:
{
return v___x_640_;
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
lean_object* v___x_643_; lean_object* v___x_644_; 
v___x_643_ = lean_unsigned_to_nat(1u);
v___x_644_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_644_, 0, v___x_643_);
lean_ctor_set(v___x_644_, 1, v_k_355_);
lean_ctor_set(v___x_644_, 2, v_v_356_);
lean_ctor_set(v___x_644_, 3, v_t_357_);
lean_ctor_set(v___x_644_, 4, v_t_357_);
return v___x_644_;
}
}
}
static lean_object* _init_l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__30(void){
_start:
{
lean_object* v___x_683_; lean_object* v___x_684_; lean_object* v___x_685_; lean_object* v___x_686_; lean_object* v___x_687_; lean_object* v___x_688_; 
v___x_683_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__29));
v___x_684_ = lean_unsigned_to_nat(46u);
v___x_685_ = lean_unsigned_to_nat(193u);
v___x_686_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__28));
v___x_687_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__27));
v___x_688_ = l_mkPanicMessageWithDecl(v___x_687_, v___x_686_, v___x_685_, v___x_684_, v___x_683_);
return v___x_688_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg(lean_object* v_bytes_689_, lean_object* v_a_690_){
_start:
{
lean_object* v___y_692_; lean_object* v_snd_712_; lean_object* v_snd_713_; lean_object* v_snd_714_; lean_object* v_snd_715_; lean_object* v_snd_716_; lean_object* v_snd_717_; lean_object* v_fst_718_; lean_object* v___x_720_; uint8_t v_isShared_721_; uint8_t v_isSharedCheck_1204_; 
v_snd_712_ = lean_ctor_get(v_a_690_, 1);
lean_inc(v_snd_712_);
v_snd_713_ = lean_ctor_get(v_snd_712_, 1);
lean_inc(v_snd_713_);
v_snd_714_ = lean_ctor_get(v_snd_713_, 1);
lean_inc(v_snd_714_);
v_snd_715_ = lean_ctor_get(v_snd_714_, 1);
lean_inc(v_snd_715_);
v_snd_716_ = lean_ctor_get(v_snd_715_, 1);
lean_inc(v_snd_716_);
v_snd_717_ = lean_ctor_get(v_snd_716_, 1);
lean_inc(v_snd_717_);
v_fst_718_ = lean_ctor_get(v_a_690_, 0);
v_isSharedCheck_1204_ = !lean_is_exclusive(v_a_690_);
if (v_isSharedCheck_1204_ == 0)
{
lean_object* v_unused_1205_; 
v_unused_1205_ = lean_ctor_get(v_a_690_, 1);
lean_dec(v_unused_1205_);
v___x_720_ = v_a_690_;
v_isShared_721_ = v_isSharedCheck_1204_;
goto v_resetjp_719_;
}
else
{
lean_inc(v_fst_718_);
lean_dec(v_a_690_);
v___x_720_ = lean_box(0);
v_isShared_721_ = v_isSharedCheck_1204_;
goto v_resetjp_719_;
}
v___jp_691_:
{
if (lean_obj_tag(v___y_692_) == 0)
{
lean_object* v_a_693_; lean_object* v___x_695_; uint8_t v_isShared_696_; uint8_t v_isSharedCheck_700_; 
v_a_693_ = lean_ctor_get(v___y_692_, 0);
v_isSharedCheck_700_ = !lean_is_exclusive(v___y_692_);
if (v_isSharedCheck_700_ == 0)
{
v___x_695_ = v___y_692_;
v_isShared_696_ = v_isSharedCheck_700_;
goto v_resetjp_694_;
}
else
{
lean_inc(v_a_693_);
lean_dec(v___y_692_);
v___x_695_ = lean_box(0);
v_isShared_696_ = v_isSharedCheck_700_;
goto v_resetjp_694_;
}
v_resetjp_694_:
{
lean_object* v___x_698_; 
if (v_isShared_696_ == 0)
{
v___x_698_ = v___x_695_;
goto v_reusejp_697_;
}
else
{
lean_object* v_reuseFailAlloc_699_; 
v_reuseFailAlloc_699_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_699_, 0, v_a_693_);
v___x_698_ = v_reuseFailAlloc_699_;
goto v_reusejp_697_;
}
v_reusejp_697_:
{
return v___x_698_;
}
}
}
else
{
lean_object* v_a_701_; lean_object* v___x_703_; uint8_t v_isShared_704_; uint8_t v_isSharedCheck_711_; 
v_a_701_ = lean_ctor_get(v___y_692_, 0);
v_isSharedCheck_711_ = !lean_is_exclusive(v___y_692_);
if (v_isSharedCheck_711_ == 0)
{
v___x_703_ = v___y_692_;
v_isShared_704_ = v_isSharedCheck_711_;
goto v_resetjp_702_;
}
else
{
lean_inc(v_a_701_);
lean_dec(v___y_692_);
v___x_703_ = lean_box(0);
v_isShared_704_ = v_isSharedCheck_711_;
goto v_resetjp_702_;
}
v_resetjp_702_:
{
if (lean_obj_tag(v_a_701_) == 0)
{
lean_object* v_a_705_; lean_object* v___x_707_; 
v_a_705_ = lean_ctor_get(v_a_701_, 0);
lean_inc(v_a_705_);
lean_dec_ref_known(v_a_701_, 1);
if (v_isShared_704_ == 0)
{
lean_ctor_set(v___x_703_, 0, v_a_705_);
v___x_707_ = v___x_703_;
goto v_reusejp_706_;
}
else
{
lean_object* v_reuseFailAlloc_708_; 
v_reuseFailAlloc_708_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_708_, 0, v_a_705_);
v___x_707_ = v_reuseFailAlloc_708_;
goto v_reusejp_706_;
}
v_reusejp_706_:
{
return v___x_707_;
}
}
else
{
lean_object* v_a_709_; 
lean_del_object(v___x_703_);
v_a_709_ = lean_ctor_get(v_a_701_, 0);
lean_inc(v_a_709_);
lean_dec_ref_known(v_a_701_, 1);
v_a_690_ = v_a_709_;
goto _start;
}
}
}
}
v_resetjp_719_:
{
lean_object* v_fst_722_; lean_object* v___x_724_; uint8_t v_isShared_725_; uint8_t v_isSharedCheck_1202_; 
v_fst_722_ = lean_ctor_get(v_snd_712_, 0);
v_isSharedCheck_1202_ = !lean_is_exclusive(v_snd_712_);
if (v_isSharedCheck_1202_ == 0)
{
lean_object* v_unused_1203_; 
v_unused_1203_ = lean_ctor_get(v_snd_712_, 1);
lean_dec(v_unused_1203_);
v___x_724_ = v_snd_712_;
v_isShared_725_ = v_isSharedCheck_1202_;
goto v_resetjp_723_;
}
else
{
lean_inc(v_fst_722_);
lean_dec(v_snd_712_);
v___x_724_ = lean_box(0);
v_isShared_725_ = v_isSharedCheck_1202_;
goto v_resetjp_723_;
}
v_resetjp_723_:
{
lean_object* v_fst_726_; lean_object* v___x_728_; uint8_t v_isShared_729_; uint8_t v_isSharedCheck_1200_; 
v_fst_726_ = lean_ctor_get(v_snd_713_, 0);
v_isSharedCheck_1200_ = !lean_is_exclusive(v_snd_713_);
if (v_isSharedCheck_1200_ == 0)
{
lean_object* v_unused_1201_; 
v_unused_1201_ = lean_ctor_get(v_snd_713_, 1);
lean_dec(v_unused_1201_);
v___x_728_ = v_snd_713_;
v_isShared_729_ = v_isSharedCheck_1200_;
goto v_resetjp_727_;
}
else
{
lean_inc(v_fst_726_);
lean_dec(v_snd_713_);
v___x_728_ = lean_box(0);
v_isShared_729_ = v_isSharedCheck_1200_;
goto v_resetjp_727_;
}
v_resetjp_727_:
{
lean_object* v_fst_730_; lean_object* v___x_732_; uint8_t v_isShared_733_; uint8_t v_isSharedCheck_1198_; 
v_fst_730_ = lean_ctor_get(v_snd_714_, 0);
v_isSharedCheck_1198_ = !lean_is_exclusive(v_snd_714_);
if (v_isSharedCheck_1198_ == 0)
{
lean_object* v_unused_1199_; 
v_unused_1199_ = lean_ctor_get(v_snd_714_, 1);
lean_dec(v_unused_1199_);
v___x_732_ = v_snd_714_;
v_isShared_733_ = v_isSharedCheck_1198_;
goto v_resetjp_731_;
}
else
{
lean_inc(v_fst_730_);
lean_dec(v_snd_714_);
v___x_732_ = lean_box(0);
v_isShared_733_ = v_isSharedCheck_1198_;
goto v_resetjp_731_;
}
v_resetjp_731_:
{
lean_object* v_fst_734_; lean_object* v___x_736_; uint8_t v_isShared_737_; uint8_t v_isSharedCheck_1196_; 
v_fst_734_ = lean_ctor_get(v_snd_715_, 0);
v_isSharedCheck_1196_ = !lean_is_exclusive(v_snd_715_);
if (v_isSharedCheck_1196_ == 0)
{
lean_object* v_unused_1197_; 
v_unused_1197_ = lean_ctor_get(v_snd_715_, 1);
lean_dec(v_unused_1197_);
v___x_736_ = v_snd_715_;
v_isShared_737_ = v_isSharedCheck_1196_;
goto v_resetjp_735_;
}
else
{
lean_inc(v_fst_734_);
lean_dec(v_snd_715_);
v___x_736_ = lean_box(0);
v_isShared_737_ = v_isSharedCheck_1196_;
goto v_resetjp_735_;
}
v_resetjp_735_:
{
lean_object* v_fst_738_; lean_object* v___x_740_; uint8_t v_isShared_741_; uint8_t v_isSharedCheck_1194_; 
v_fst_738_ = lean_ctor_get(v_snd_716_, 0);
v_isSharedCheck_1194_ = !lean_is_exclusive(v_snd_716_);
if (v_isSharedCheck_1194_ == 0)
{
lean_object* v_unused_1195_; 
v_unused_1195_ = lean_ctor_get(v_snd_716_, 1);
lean_dec(v_unused_1195_);
v___x_740_ = v_snd_716_;
v_isShared_741_ = v_isSharedCheck_1194_;
goto v_resetjp_739_;
}
else
{
lean_inc(v_fst_738_);
lean_dec(v_snd_716_);
v___x_740_ = lean_box(0);
v_isShared_741_ = v_isSharedCheck_1194_;
goto v_resetjp_739_;
}
v_resetjp_739_:
{
lean_object* v_fst_742_; lean_object* v_snd_743_; lean_object* v___x_745_; uint8_t v_isShared_746_; uint8_t v_isSharedCheck_1193_; 
v_fst_742_ = lean_ctor_get(v_snd_717_, 0);
v_snd_743_ = lean_ctor_get(v_snd_717_, 1);
v_isSharedCheck_1193_ = !lean_is_exclusive(v_snd_717_);
if (v_isSharedCheck_1193_ == 0)
{
v___x_745_ = v_snd_717_;
v_isShared_746_ = v_isSharedCheck_1193_;
goto v_resetjp_744_;
}
else
{
lean_inc(v_snd_743_);
lean_inc(v_fst_742_);
lean_dec(v_snd_717_);
v___x_745_ = lean_box(0);
v_isShared_746_ = v_isSharedCheck_1193_;
goto v_resetjp_744_;
}
v_resetjp_744_:
{
lean_object* v___x_747_; uint8_t v___x_748_; 
v___x_747_ = lean_byte_array_size(v_bytes_689_);
v___x_748_ = lean_nat_dec_le(v_snd_743_, v___x_747_);
if (v___x_748_ == 0)
{
lean_object* v___x_750_; 
if (v_isShared_746_ == 0)
{
v___x_750_ = v___x_745_;
goto v_reusejp_749_;
}
else
{
lean_object* v_reuseFailAlloc_770_; 
v_reuseFailAlloc_770_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_770_, 0, v_fst_742_);
lean_ctor_set(v_reuseFailAlloc_770_, 1, v_snd_743_);
v___x_750_ = v_reuseFailAlloc_770_;
goto v_reusejp_749_;
}
v_reusejp_749_:
{
lean_object* v___x_752_; 
if (v_isShared_741_ == 0)
{
lean_ctor_set(v___x_740_, 1, v___x_750_);
v___x_752_ = v___x_740_;
goto v_reusejp_751_;
}
else
{
lean_object* v_reuseFailAlloc_769_; 
v_reuseFailAlloc_769_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_769_, 0, v_fst_738_);
lean_ctor_set(v_reuseFailAlloc_769_, 1, v___x_750_);
v___x_752_ = v_reuseFailAlloc_769_;
goto v_reusejp_751_;
}
v_reusejp_751_:
{
lean_object* v___x_754_; 
if (v_isShared_737_ == 0)
{
lean_ctor_set(v___x_736_, 1, v___x_752_);
v___x_754_ = v___x_736_;
goto v_reusejp_753_;
}
else
{
lean_object* v_reuseFailAlloc_768_; 
v_reuseFailAlloc_768_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_768_, 0, v_fst_734_);
lean_ctor_set(v_reuseFailAlloc_768_, 1, v___x_752_);
v___x_754_ = v_reuseFailAlloc_768_;
goto v_reusejp_753_;
}
v_reusejp_753_:
{
lean_object* v___x_756_; 
if (v_isShared_733_ == 0)
{
lean_ctor_set(v___x_732_, 1, v___x_754_);
v___x_756_ = v___x_732_;
goto v_reusejp_755_;
}
else
{
lean_object* v_reuseFailAlloc_767_; 
v_reuseFailAlloc_767_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_767_, 0, v_fst_730_);
lean_ctor_set(v_reuseFailAlloc_767_, 1, v___x_754_);
v___x_756_ = v_reuseFailAlloc_767_;
goto v_reusejp_755_;
}
v_reusejp_755_:
{
lean_object* v___x_758_; 
if (v_isShared_729_ == 0)
{
lean_ctor_set(v___x_728_, 1, v___x_756_);
v___x_758_ = v___x_728_;
goto v_reusejp_757_;
}
else
{
lean_object* v_reuseFailAlloc_766_; 
v_reuseFailAlloc_766_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_766_, 0, v_fst_726_);
lean_ctor_set(v_reuseFailAlloc_766_, 1, v___x_756_);
v___x_758_ = v_reuseFailAlloc_766_;
goto v_reusejp_757_;
}
v_reusejp_757_:
{
lean_object* v___x_760_; 
if (v_isShared_725_ == 0)
{
lean_ctor_set(v___x_724_, 1, v___x_758_);
v___x_760_ = v___x_724_;
goto v_reusejp_759_;
}
else
{
lean_object* v_reuseFailAlloc_765_; 
v_reuseFailAlloc_765_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_765_, 0, v_fst_722_);
lean_ctor_set(v_reuseFailAlloc_765_, 1, v___x_758_);
v___x_760_ = v_reuseFailAlloc_765_;
goto v_reusejp_759_;
}
v_reusejp_759_:
{
lean_object* v___x_762_; 
if (v_isShared_721_ == 0)
{
lean_ctor_set(v___x_720_, 1, v___x_760_);
v___x_762_ = v___x_720_;
goto v_reusejp_761_;
}
else
{
lean_object* v_reuseFailAlloc_764_; 
v_reuseFailAlloc_764_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_764_, 0, v_fst_718_);
lean_ctor_set(v_reuseFailAlloc_764_, 1, v___x_760_);
v___x_762_ = v_reuseFailAlloc_764_;
goto v_reusejp_761_;
}
v_reusejp_761_:
{
lean_object* v___x_763_; 
v___x_763_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_763_, 0, v___x_762_);
return v___x_763_;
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
lean_object* v___x_771_; lean_object* v___y_773_; lean_object* v___y_774_; lean_object* v_key_x3f_802_; lean_object* v___y_804_; lean_object* v___y_805_; lean_object* v___y_806_; lean_object* v___y_820_; lean_object* v___y_821_; lean_object* v___y_948_; lean_object* v___y_949_; lean_object* v___y_966_; lean_object* v___y_967_; lean_object* v___y_968_; lean_object* v___y_1132_; lean_object* v___y_1133_; uint8_t v___y_1134_; lean_object* v___y_1135_; lean_object* v___y_1140_; uint8_t v___y_1141_; lean_object* v___y_1142_; lean_object* v___y_1143_; uint8_t v___y_1162_; uint8_t v___x_1171_; lean_object* v___y_1173_; uint8_t v___x_1189_; 
v___x_771_ = ((lean_object*)(l_panic___at___00Lake_RemoteExec_parseReclientLog_spec__3___closed__0));
v_key_x3f_802_ = lean_box(0);
v___x_1171_ = 0;
v___x_1189_ = lean_nat_dec_lt(v_snd_743_, v___x_747_);
if (v___x_1189_ == 0)
{
v___y_1173_ = v_key_x3f_802_;
goto v___jp_1172_;
}
else
{
uint8_t v___x_1190_; lean_object* v___x_1191_; lean_object* v___x_1192_; 
v___x_1190_ = lean_byte_array_fget(v_bytes_689_, v_snd_743_);
v___x_1191_ = lean_box(v___x_1190_);
v___x_1192_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1192_, 0, v___x_1191_);
v___y_1173_ = v___x_1192_;
goto v___jp_1172_;
}
v___jp_772_:
{
lean_object* v___x_775_; lean_object* v___x_776_; lean_object* v___x_777_; lean_object* v___x_778_; lean_object* v___x_779_; lean_object* v___x_781_; 
v___x_775_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__0));
v___x_776_ = lean_unsigned_to_nat(0u);
v___x_777_ = lean_box(0);
v___x_778_ = l_String_splitOnAux(v___y_774_, v___x_775_, v___x_776_, v___x_776_, v___x_776_, v___x_777_);
lean_dec_ref(v___y_774_);
v___x_779_ = l_List_head_x21___redArg(v___x_771_, v___x_778_);
lean_dec(v___x_778_);
if (v_isShared_746_ == 0)
{
lean_ctor_set(v___x_745_, 1, v___y_773_);
v___x_781_ = v___x_745_;
goto v_reusejp_780_;
}
else
{
lean_object* v_reuseFailAlloc_801_; 
v_reuseFailAlloc_801_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_801_, 0, v_fst_742_);
lean_ctor_set(v_reuseFailAlloc_801_, 1, v___y_773_);
v___x_781_ = v_reuseFailAlloc_801_;
goto v_reusejp_780_;
}
v_reusejp_780_:
{
lean_object* v___x_783_; 
if (v_isShared_741_ == 0)
{
lean_ctor_set(v___x_740_, 1, v___x_781_);
v___x_783_ = v___x_740_;
goto v_reusejp_782_;
}
else
{
lean_object* v_reuseFailAlloc_800_; 
v_reuseFailAlloc_800_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_800_, 0, v_fst_738_);
lean_ctor_set(v_reuseFailAlloc_800_, 1, v___x_781_);
v___x_783_ = v_reuseFailAlloc_800_;
goto v_reusejp_782_;
}
v_reusejp_782_:
{
lean_object* v___x_785_; 
if (v_isShared_737_ == 0)
{
lean_ctor_set(v___x_736_, 1, v___x_783_);
v___x_785_ = v___x_736_;
goto v_reusejp_784_;
}
else
{
lean_object* v_reuseFailAlloc_799_; 
v_reuseFailAlloc_799_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_799_, 0, v_fst_734_);
lean_ctor_set(v_reuseFailAlloc_799_, 1, v___x_783_);
v___x_785_ = v_reuseFailAlloc_799_;
goto v_reusejp_784_;
}
v_reusejp_784_:
{
lean_object* v___x_787_; 
if (v_isShared_733_ == 0)
{
lean_ctor_set(v___x_732_, 1, v___x_785_);
v___x_787_ = v___x_732_;
goto v_reusejp_786_;
}
else
{
lean_object* v_reuseFailAlloc_798_; 
v_reuseFailAlloc_798_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_798_, 0, v_fst_730_);
lean_ctor_set(v_reuseFailAlloc_798_, 1, v___x_785_);
v___x_787_ = v_reuseFailAlloc_798_;
goto v_reusejp_786_;
}
v_reusejp_786_:
{
lean_object* v___x_789_; 
if (v_isShared_729_ == 0)
{
lean_ctor_set(v___x_728_, 1, v___x_787_);
lean_ctor_set(v___x_728_, 0, v___x_779_);
v___x_789_ = v___x_728_;
goto v_reusejp_788_;
}
else
{
lean_object* v_reuseFailAlloc_797_; 
v_reuseFailAlloc_797_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_797_, 0, v___x_779_);
lean_ctor_set(v_reuseFailAlloc_797_, 1, v___x_787_);
v___x_789_ = v_reuseFailAlloc_797_;
goto v_reusejp_788_;
}
v_reusejp_788_:
{
lean_object* v___x_791_; 
if (v_isShared_725_ == 0)
{
lean_ctor_set(v___x_724_, 1, v___x_789_);
v___x_791_ = v___x_724_;
goto v_reusejp_790_;
}
else
{
lean_object* v_reuseFailAlloc_796_; 
v_reuseFailAlloc_796_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_796_, 0, v_fst_722_);
lean_ctor_set(v_reuseFailAlloc_796_, 1, v___x_789_);
v___x_791_ = v_reuseFailAlloc_796_;
goto v_reusejp_790_;
}
v_reusejp_790_:
{
lean_object* v___x_793_; 
if (v_isShared_721_ == 0)
{
lean_ctor_set(v___x_720_, 1, v___x_791_);
v___x_793_ = v___x_720_;
goto v_reusejp_792_;
}
else
{
lean_object* v_reuseFailAlloc_795_; 
v_reuseFailAlloc_795_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_795_, 0, v_fst_718_);
lean_ctor_set(v_reuseFailAlloc_795_, 1, v___x_791_);
v___x_793_ = v_reuseFailAlloc_795_;
goto v_reusejp_792_;
}
v_reusejp_792_:
{
v_a_690_ = v___x_793_;
goto _start;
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
lean_object* v___x_807_; uint8_t v___x_808_; lean_object* v___x_809_; lean_object* v___x_810_; lean_object* v___x_811_; lean_object* v___x_812_; lean_object* v___x_813_; lean_object* v___x_814_; lean_object* v___x_815_; lean_object* v___x_816_; lean_object* v___x_817_; 
v___x_807_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__1));
v___x_808_ = lean_string_dec_eq(v___y_805_, v___x_807_);
lean_dec_ref(v___y_805_);
v___x_809_ = lean_box(v___x_808_);
v___x_810_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_RemoteExec_parseReclientLog_spec__0___redArg(v___y_806_, v___x_809_, v_fst_742_);
v___x_811_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_811_, 0, v___x_810_);
lean_ctor_set(v___x_811_, 1, v___y_804_);
v___x_812_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_812_, 0, v_fst_738_);
lean_ctor_set(v___x_812_, 1, v___x_811_);
v___x_813_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_813_, 0, v_key_x3f_802_);
lean_ctor_set(v___x_813_, 1, v___x_812_);
v___x_814_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_814_, 0, v_fst_730_);
lean_ctor_set(v___x_814_, 1, v___x_813_);
v___x_815_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_815_, 0, v_fst_726_);
lean_ctor_set(v___x_815_, 1, v___x_814_);
v___x_816_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_816_, 0, v_fst_722_);
lean_ctor_set(v___x_816_, 1, v___x_815_);
v___x_817_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_817_, 0, v_fst_718_);
lean_ctor_set(v___x_817_, 1, v___x_816_);
v_a_690_ = v___x_817_;
goto _start;
}
v___jp_819_:
{
lean_object* v___x_822_; uint8_t v___x_823_; 
v___x_822_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__2));
v___x_823_ = lean_string_dec_eq(v___y_821_, v___x_822_);
if (v___x_823_ == 0)
{
if (lean_obj_tag(v_fst_730_) == 1)
{
lean_object* v_val_824_; lean_object* v___x_825_; lean_object* v___x_826_; 
v_val_824_ = lean_ctor_get(v_fst_730_, 0);
v___x_825_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__3));
lean_inc_ref(v___y_821_);
v___x_826_ = l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_field(v___y_821_, v___x_825_);
if (lean_obj_tag(v___x_826_) == 1)
{
lean_object* v_val_827_; lean_object* v___x_829_; uint8_t v_isShared_830_; uint8_t v_isSharedCheck_852_; 
lean_dec_ref(v___y_821_);
lean_dec(v_fst_734_);
v_val_827_ = lean_ctor_get(v___x_826_, 0);
v_isSharedCheck_852_ = !lean_is_exclusive(v___x_826_);
if (v_isSharedCheck_852_ == 0)
{
v___x_829_ = v___x_826_;
v_isShared_830_ = v_isSharedCheck_852_;
goto v_resetjp_828_;
}
else
{
lean_inc(v_val_827_);
lean_dec(v___x_826_);
v___x_829_ = lean_box(0);
v_isShared_830_ = v_isSharedCheck_852_;
goto v_resetjp_828_;
}
v_resetjp_828_:
{
lean_object* v___x_831_; 
v___x_831_ = l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_quoted(v_val_827_);
if (lean_obj_tag(v___x_831_) == 0)
{
lean_object* v_a_832_; lean_object* v___x_834_; uint8_t v_isShared_835_; uint8_t v_isSharedCheck_839_; 
lean_del_object(v___x_829_);
lean_dec_ref_known(v_fst_730_, 1);
lean_dec(v___y_820_);
lean_dec(v_fst_742_);
lean_dec(v_fst_738_);
lean_dec(v_fst_726_);
lean_dec(v_fst_722_);
lean_dec(v_fst_718_);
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
lean_object* v_a_840_; lean_object* v___x_842_; 
v_a_840_ = lean_ctor_get(v___x_831_, 0);
lean_inc(v_a_840_);
lean_dec_ref_known(v___x_831_, 1);
if (v_isShared_830_ == 0)
{
lean_ctor_set(v___x_829_, 0, v_a_840_);
v___x_842_ = v___x_829_;
goto v_reusejp_841_;
}
else
{
lean_object* v_reuseFailAlloc_851_; 
v_reuseFailAlloc_851_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_851_, 0, v_a_840_);
v___x_842_ = v_reuseFailAlloc_851_;
goto v_reusejp_841_;
}
v_reusejp_841_:
{
lean_object* v___x_843_; lean_object* v___x_844_; lean_object* v___x_845_; lean_object* v___x_846_; lean_object* v___x_847_; lean_object* v___x_848_; lean_object* v___x_849_; 
v___x_843_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_843_, 0, v_fst_742_);
lean_ctor_set(v___x_843_, 1, v___y_820_);
v___x_844_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_844_, 0, v_fst_738_);
lean_ctor_set(v___x_844_, 1, v___x_843_);
v___x_845_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_845_, 0, v___x_842_);
lean_ctor_set(v___x_845_, 1, v___x_844_);
v___x_846_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_846_, 0, v_fst_730_);
lean_ctor_set(v___x_846_, 1, v___x_845_);
v___x_847_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_847_, 0, v_fst_726_);
lean_ctor_set(v___x_847_, 1, v___x_846_);
v___x_848_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_848_, 0, v_fst_722_);
lean_ctor_set(v___x_848_, 1, v___x_847_);
v___x_849_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_849_, 0, v_fst_718_);
lean_ctor_set(v___x_849_, 1, v___x_848_);
v_a_690_ = v___x_849_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_853_; lean_object* v___x_854_; 
lean_dec(v___x_826_);
v___x_853_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__4));
v___x_854_ = l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_field(v___y_821_, v___x_853_);
if (lean_obj_tag(v___x_854_) == 1)
{
if (lean_obj_tag(v_fst_734_) == 1)
{
uint8_t v___x_855_; 
v___x_855_ = lean_unbox(v_val_824_);
if (v___x_855_ == 0)
{
lean_object* v_val_856_; lean_object* v_val_857_; lean_object* v___x_859_; uint8_t v_isShared_860_; uint8_t v_isSharedCheck_886_; 
v_val_856_ = lean_ctor_get(v___x_854_, 0);
lean_inc(v_val_856_);
lean_dec_ref_known(v___x_854_, 1);
v_val_857_ = lean_ctor_get(v_fst_734_, 0);
v_isSharedCheck_886_ = !lean_is_exclusive(v_fst_734_);
if (v_isSharedCheck_886_ == 0)
{
v___x_859_ = v_fst_734_;
v_isShared_860_ = v_isSharedCheck_886_;
goto v_resetjp_858_;
}
else
{
lean_inc(v_val_857_);
lean_dec(v_fst_734_);
v___x_859_ = lean_box(0);
v_isShared_860_ = v_isSharedCheck_886_;
goto v_resetjp_858_;
}
v_resetjp_858_:
{
uint8_t v___x_861_; 
v___x_861_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_RemoteExec_parseReclientLog_spec__1___redArg(v_val_857_, v_fst_738_);
if (v___x_861_ == 0)
{
lean_object* v___x_862_; 
lean_del_object(v___x_859_);
v___x_862_ = l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_logDigest(v_val_856_);
if (lean_obj_tag(v___x_862_) == 0)
{
lean_object* v_a_863_; lean_object* v___x_865_; uint8_t v_isShared_866_; uint8_t v_isSharedCheck_870_; 
lean_dec(v_val_857_);
lean_dec_ref_known(v_fst_730_, 1);
lean_dec(v___y_820_);
lean_dec(v_fst_742_);
lean_dec(v_fst_738_);
lean_dec(v_fst_726_);
lean_dec(v_fst_722_);
lean_dec(v_fst_718_);
v_a_863_ = lean_ctor_get(v___x_862_, 0);
v_isSharedCheck_870_ = !lean_is_exclusive(v___x_862_);
if (v_isSharedCheck_870_ == 0)
{
v___x_865_ = v___x_862_;
v_isShared_866_ = v_isSharedCheck_870_;
goto v_resetjp_864_;
}
else
{
lean_inc(v_a_863_);
lean_dec(v___x_862_);
v___x_865_ = lean_box(0);
v_isShared_866_ = v_isSharedCheck_870_;
goto v_resetjp_864_;
}
v_resetjp_864_:
{
lean_object* v___x_868_; 
if (v_isShared_866_ == 0)
{
v___x_868_ = v___x_865_;
goto v_reusejp_867_;
}
else
{
lean_object* v_reuseFailAlloc_869_; 
v_reuseFailAlloc_869_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_869_, 0, v_a_863_);
v___x_868_ = v_reuseFailAlloc_869_;
goto v_reusejp_867_;
}
v_reusejp_867_:
{
return v___x_868_;
}
}
}
else
{
lean_object* v_a_871_; lean_object* v___x_872_; lean_object* v___x_873_; lean_object* v___x_874_; lean_object* v___x_875_; lean_object* v___x_876_; lean_object* v___x_877_; lean_object* v___x_878_; lean_object* v___x_879_; 
v_a_871_ = lean_ctor_get(v___x_862_, 0);
lean_inc(v_a_871_);
lean_dec_ref_known(v___x_862_, 1);
v___x_872_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_RemoteExec_parseReclientLog_spec__0___redArg(v_val_857_, v_a_871_, v_fst_738_);
v___x_873_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_873_, 0, v_fst_742_);
lean_ctor_set(v___x_873_, 1, v___y_820_);
v___x_874_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_874_, 0, v___x_872_);
lean_ctor_set(v___x_874_, 1, v___x_873_);
v___x_875_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_875_, 0, v_key_x3f_802_);
lean_ctor_set(v___x_875_, 1, v___x_874_);
v___x_876_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_876_, 0, v_fst_730_);
lean_ctor_set(v___x_876_, 1, v___x_875_);
v___x_877_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_877_, 0, v_fst_726_);
lean_ctor_set(v___x_877_, 1, v___x_876_);
v___x_878_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_878_, 0, v_fst_722_);
lean_ctor_set(v___x_878_, 1, v___x_877_);
v___x_879_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_879_, 0, v_fst_718_);
lean_ctor_set(v___x_879_, 1, v___x_878_);
v_a_690_ = v___x_879_;
goto _start;
}
}
else
{
lean_object* v___x_881_; lean_object* v___x_882_; lean_object* v___x_884_; 
lean_dec(v_val_856_);
lean_dec_ref_known(v_fst_730_, 1);
lean_dec(v___y_820_);
lean_dec(v_fst_742_);
lean_dec(v_fst_738_);
lean_dec(v_fst_726_);
lean_dec(v_fst_722_);
lean_dec(v_fst_718_);
v___x_881_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__5));
v___x_882_ = lean_string_append(v___x_881_, v_val_857_);
lean_dec(v_val_857_);
if (v_isShared_860_ == 0)
{
lean_ctor_set_tag(v___x_859_, 0);
lean_ctor_set(v___x_859_, 0, v___x_882_);
v___x_884_ = v___x_859_;
goto v_reusejp_883_;
}
else
{
lean_object* v_reuseFailAlloc_885_; 
v_reuseFailAlloc_885_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_885_, 0, v___x_882_);
v___x_884_ = v_reuseFailAlloc_885_;
goto v_reusejp_883_;
}
v_reusejp_883_:
{
return v___x_884_;
}
}
}
}
else
{
lean_object* v_val_887_; lean_object* v_val_888_; lean_object* v___x_889_; uint8_t v___x_890_; 
v_val_887_ = lean_ctor_get(v___x_854_, 0);
lean_inc(v_val_887_);
lean_dec_ref_known(v___x_854_, 1);
v_val_888_ = lean_ctor_get(v_fst_734_, 0);
lean_inc(v_val_888_);
lean_dec_ref_known(v_fst_734_, 1);
v___x_889_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__1));
v___x_890_ = lean_string_dec_eq(v_val_887_, v___x_889_);
if (v___x_890_ == 0)
{
lean_object* v___x_891_; uint8_t v___x_892_; 
v___x_891_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__6));
v___x_892_ = lean_string_dec_eq(v_val_887_, v___x_891_);
if (v___x_892_ == 0)
{
lean_object* v___x_893_; 
lean_dec(v_val_888_);
lean_dec(v_val_887_);
lean_dec_ref_known(v_fst_730_, 1);
lean_dec(v___y_820_);
lean_dec(v_fst_742_);
lean_dec(v_fst_738_);
lean_dec(v_fst_726_);
lean_dec(v_fst_722_);
lean_dec(v_fst_718_);
v___x_893_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__8));
return v___x_893_;
}
else
{
v___y_804_ = v___y_820_;
v___y_805_ = v_val_887_;
v___y_806_ = v_val_888_;
goto v___jp_803_;
}
}
else
{
v___y_804_ = v___y_820_;
v___y_805_ = v_val_887_;
v___y_806_ = v_val_888_;
goto v___jp_803_;
}
}
}
else
{
lean_object* v___x_894_; 
lean_dec_ref_known(v___x_854_, 1);
lean_dec_ref_known(v_fst_730_, 1);
lean_dec(v___y_820_);
lean_dec(v_fst_742_);
lean_dec(v_fst_738_);
lean_dec(v_fst_734_);
lean_dec(v_fst_726_);
lean_dec(v_fst_722_);
lean_dec(v_fst_718_);
v___x_894_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__10));
return v___x_894_;
}
}
else
{
lean_object* v___x_895_; lean_object* v___x_896_; lean_object* v___x_897_; lean_object* v___x_898_; lean_object* v___x_899_; lean_object* v___x_900_; lean_object* v___x_901_; 
lean_dec(v___x_854_);
v___x_895_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_895_, 0, v_fst_742_);
lean_ctor_set(v___x_895_, 1, v___y_820_);
v___x_896_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_896_, 0, v_fst_738_);
lean_ctor_set(v___x_896_, 1, v___x_895_);
v___x_897_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_897_, 0, v_fst_734_);
lean_ctor_set(v___x_897_, 1, v___x_896_);
v___x_898_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_898_, 0, v_fst_730_);
lean_ctor_set(v___x_898_, 1, v___x_897_);
v___x_899_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_899_, 0, v_fst_726_);
lean_ctor_set(v___x_899_, 1, v___x_898_);
v___x_900_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_900_, 0, v_fst_722_);
lean_ctor_set(v___x_900_, 1, v___x_899_);
v___x_901_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_901_, 0, v_fst_718_);
lean_ctor_set(v___x_901_, 1, v___x_900_);
v_a_690_ = v___x_901_;
goto _start;
}
}
}
else
{
lean_object* v___x_903_; lean_object* v___x_904_; lean_object* v___x_905_; uint8_t v___x_906_; 
v___x_903_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__3));
v___x_904_ = l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_field(v___y_821_, v___x_903_);
v___x_905_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__12));
v___x_906_ = l_instBEqOption_beq___at___00Lake_RemoteExec_parseReclientLog_spec__2(v___x_904_, v___x_905_);
lean_dec(v___x_904_);
if (v___x_906_ == 0)
{
lean_object* v___x_907_; lean_object* v___x_908_; lean_object* v___x_909_; lean_object* v___x_910_; lean_object* v___x_911_; lean_object* v___x_912_; lean_object* v___x_913_; 
v___x_907_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_907_, 0, v_fst_742_);
lean_ctor_set(v___x_907_, 1, v___y_820_);
v___x_908_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_908_, 0, v_fst_738_);
lean_ctor_set(v___x_908_, 1, v___x_907_);
v___x_909_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_909_, 0, v_fst_734_);
lean_ctor_set(v___x_909_, 1, v___x_908_);
v___x_910_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_910_, 0, v_fst_730_);
lean_ctor_set(v___x_910_, 1, v___x_909_);
v___x_911_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_911_, 0, v_fst_726_);
lean_ctor_set(v___x_911_, 1, v___x_910_);
v___x_912_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_912_, 0, v_fst_722_);
lean_ctor_set(v___x_912_, 1, v___x_911_);
v___x_913_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_913_, 0, v_fst_718_);
lean_ctor_set(v___x_913_, 1, v___x_912_);
v_a_690_ = v___x_913_;
goto _start;
}
else
{
lean_object* v_status_915_; lean_object* v_message_916_; lean_object* v_exitCode_917_; lean_object* v_action_918_; uint8_t v_cached_919_; lean_object* v_stdoutDigest_x3f_920_; lean_object* v_stderrDigest_x3f_921_; lean_object* v_outputs_922_; lean_object* v___x_924_; uint8_t v_isShared_925_; uint8_t v_isSharedCheck_937_; 
v_status_915_ = lean_ctor_get(v_fst_718_, 0);
v_message_916_ = lean_ctor_get(v_fst_718_, 1);
v_exitCode_917_ = lean_ctor_get(v_fst_718_, 2);
v_action_918_ = lean_ctor_get(v_fst_718_, 3);
v_cached_919_ = lean_ctor_get_uint8(v_fst_718_, sizeof(void*)*7);
v_stdoutDigest_x3f_920_ = lean_ctor_get(v_fst_718_, 4);
v_stderrDigest_x3f_921_ = lean_ctor_get(v_fst_718_, 5);
v_outputs_922_ = lean_ctor_get(v_fst_718_, 6);
v_isSharedCheck_937_ = !lean_is_exclusive(v_fst_718_);
if (v_isSharedCheck_937_ == 0)
{
v___x_924_ = v_fst_718_;
v_isShared_925_ = v_isSharedCheck_937_;
goto v_resetjp_923_;
}
else
{
lean_inc(v_outputs_922_);
lean_inc(v_stderrDigest_x3f_921_);
lean_inc(v_stdoutDigest_x3f_920_);
lean_inc(v_action_918_);
lean_inc(v_exitCode_917_);
lean_inc(v_message_916_);
lean_inc(v_status_915_);
lean_dec(v_fst_718_);
v___x_924_ = lean_box(0);
v_isShared_925_ = v_isSharedCheck_937_;
goto v_resetjp_923_;
}
v_resetjp_923_:
{
lean_object* v___x_927_; 
if (v_isShared_925_ == 0)
{
v___x_927_ = v___x_924_;
goto v_reusejp_926_;
}
else
{
lean_object* v_reuseFailAlloc_936_; 
v_reuseFailAlloc_936_ = lean_alloc_ctor(0, 7, 2);
lean_ctor_set(v_reuseFailAlloc_936_, 0, v_status_915_);
lean_ctor_set(v_reuseFailAlloc_936_, 1, v_message_916_);
lean_ctor_set(v_reuseFailAlloc_936_, 2, v_exitCode_917_);
lean_ctor_set(v_reuseFailAlloc_936_, 3, v_action_918_);
lean_ctor_set(v_reuseFailAlloc_936_, 4, v_stdoutDigest_x3f_920_);
lean_ctor_set(v_reuseFailAlloc_936_, 5, v_stderrDigest_x3f_921_);
lean_ctor_set(v_reuseFailAlloc_936_, 6, v_outputs_922_);
lean_ctor_set_uint8(v_reuseFailAlloc_936_, sizeof(void*)*7, v_cached_919_);
v___x_927_ = v_reuseFailAlloc_936_;
goto v_reusejp_926_;
}
v_reusejp_926_:
{
lean_object* v___x_928_; lean_object* v___x_929_; lean_object* v___x_930_; lean_object* v___x_931_; lean_object* v___x_932_; lean_object* v___x_933_; lean_object* v___x_934_; 
lean_ctor_set_uint8(v___x_927_, sizeof(void*)*7 + 1, v___x_748_);
v___x_928_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_928_, 0, v_fst_742_);
lean_ctor_set(v___x_928_, 1, v___y_820_);
v___x_929_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_929_, 0, v_fst_738_);
lean_ctor_set(v___x_929_, 1, v___x_928_);
v___x_930_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_930_, 0, v_fst_734_);
lean_ctor_set(v___x_930_, 1, v___x_929_);
v___x_931_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_931_, 0, v_fst_730_);
lean_ctor_set(v___x_931_, 1, v___x_930_);
v___x_932_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_932_, 0, v_fst_726_);
lean_ctor_set(v___x_932_, 1, v___x_931_);
v___x_933_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_933_, 0, v_fst_722_);
lean_ctor_set(v___x_933_, 1, v___x_932_);
v___x_934_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_934_, 0, v___x_927_);
lean_ctor_set(v___x_934_, 1, v___x_933_);
v_a_690_ = v___x_934_;
goto _start;
}
}
}
}
}
else
{
lean_dec_ref(v___y_821_);
lean_dec(v_fst_730_);
if (lean_obj_tag(v_fst_734_) == 0)
{
lean_object* v___x_938_; lean_object* v___x_939_; lean_object* v___x_940_; lean_object* v___x_941_; lean_object* v___x_942_; lean_object* v___x_943_; lean_object* v___x_944_; 
v___x_938_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_938_, 0, v_fst_742_);
lean_ctor_set(v___x_938_, 1, v___y_820_);
v___x_939_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_939_, 0, v_fst_738_);
lean_ctor_set(v___x_939_, 1, v___x_938_);
v___x_940_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_940_, 0, v_fst_734_);
lean_ctor_set(v___x_940_, 1, v___x_939_);
v___x_941_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_941_, 0, v_key_x3f_802_);
lean_ctor_set(v___x_941_, 1, v___x_940_);
v___x_942_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_942_, 0, v_fst_726_);
lean_ctor_set(v___x_942_, 1, v___x_941_);
v___x_943_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_943_, 0, v_fst_722_);
lean_ctor_set(v___x_943_, 1, v___x_942_);
v___x_944_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_944_, 0, v_fst_718_);
lean_ctor_set(v___x_944_, 1, v___x_943_);
v_a_690_ = v___x_944_;
goto _start;
}
else
{
lean_object* v___x_946_; 
lean_dec_ref_known(v_fst_734_, 1);
lean_dec(v___y_820_);
lean_dec(v_fst_742_);
lean_dec(v_fst_738_);
lean_dec(v_fst_726_);
lean_dec(v_fst_722_);
lean_dec(v_fst_718_);
v___x_946_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__14));
return v___x_946_;
}
}
}
v___jp_947_:
{
lean_object* v___x_950_; lean_object* v___x_951_; uint8_t v___x_952_; 
v___x_950_ = lean_string_utf8_byte_size(v___y_949_);
v___x_951_ = lean_unsigned_to_nat(27u);
v___x_952_ = lean_nat_dec_le(v___x_951_, v___x_950_);
if (v___x_952_ == 0)
{
v___y_820_ = v___y_948_;
v___y_821_ = v___y_949_;
goto v___jp_819_;
}
else
{
lean_object* v___x_953_; lean_object* v___x_954_; uint8_t v___x_955_; 
v___x_953_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__15));
v___x_954_ = lean_unsigned_to_nat(0u);
v___x_955_ = lean_string_memcmp(v___y_949_, v___x_953_, v___x_954_, v___x_954_, v___x_951_);
if (v___x_955_ == 0)
{
v___y_820_ = v___y_948_;
v___y_821_ = v___y_949_;
goto v___jp_819_;
}
else
{
lean_object* v___x_956_; lean_object* v___x_957_; lean_object* v___x_958_; lean_object* v___x_959_; lean_object* v___x_960_; lean_object* v___x_961_; lean_object* v___x_962_; lean_object* v___x_963_; 
lean_dec_ref(v___y_949_);
lean_dec(v_fst_730_);
v___x_956_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__16));
v___x_957_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_957_, 0, v_fst_742_);
lean_ctor_set(v___x_957_, 1, v___y_948_);
v___x_958_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_958_, 0, v_fst_738_);
lean_ctor_set(v___x_958_, 1, v___x_957_);
v___x_959_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_959_, 0, v_fst_734_);
lean_ctor_set(v___x_959_, 1, v___x_958_);
v___x_960_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_960_, 0, v___x_956_);
lean_ctor_set(v___x_960_, 1, v___x_959_);
v___x_961_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_961_, 0, v_fst_726_);
lean_ctor_set(v___x_961_, 1, v___x_960_);
v___x_962_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_962_, 0, v_fst_722_);
lean_ctor_set(v___x_962_, 1, v___x_961_);
v___x_963_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_963_, 0, v_fst_718_);
lean_ctor_set(v___x_963_, 1, v___x_962_);
v_a_690_ = v___x_963_;
goto _start;
}
}
}
v___jp_965_:
{
lean_object* v___x_969_; uint8_t v___x_970_; 
v___x_969_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__17));
v___x_970_ = lean_string_dec_eq(v_fst_726_, v___x_969_);
if (v___x_970_ == 0)
{
lean_object* v___x_971_; uint8_t v___x_972_; 
lean_dec_ref(v___y_968_);
v___x_971_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__18));
v___x_972_ = lean_string_dec_eq(v_fst_726_, v___x_971_);
if (v___x_972_ == 0)
{
lean_object* v___x_973_; lean_object* v___x_974_; lean_object* v___x_975_; lean_object* v___x_976_; lean_object* v___x_977_; lean_object* v___x_978_; lean_object* v___x_979_; 
lean_dec_ref(v___y_967_);
v___x_973_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_973_, 0, v_fst_742_);
lean_ctor_set(v___x_973_, 1, v___y_966_);
v___x_974_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_974_, 0, v_fst_738_);
lean_ctor_set(v___x_974_, 1, v___x_973_);
v___x_975_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_975_, 0, v_fst_734_);
lean_ctor_set(v___x_975_, 1, v___x_974_);
v___x_976_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_976_, 0, v_fst_730_);
lean_ctor_set(v___x_976_, 1, v___x_975_);
v___x_977_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_977_, 0, v_fst_726_);
lean_ctor_set(v___x_977_, 1, v___x_976_);
v___x_978_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_978_, 0, v_fst_722_);
lean_ctor_set(v___x_978_, 1, v___x_977_);
v___x_979_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_979_, 0, v_fst_718_);
lean_ctor_set(v___x_979_, 1, v___x_978_);
v_a_690_ = v___x_979_;
goto _start;
}
else
{
lean_object* v___x_981_; lean_object* v___x_982_; 
v___x_981_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__19));
lean_inc_ref(v___y_967_);
v___x_982_ = l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_field(v___y_967_, v___x_981_);
if (lean_obj_tag(v___x_982_) == 1)
{
lean_object* v_val_983_; lean_object* v___x_984_; 
lean_dec_ref(v___y_967_);
v_val_983_ = lean_ctor_get(v___x_982_, 0);
lean_inc(v_val_983_);
lean_dec_ref_known(v___x_982_, 1);
v___x_984_ = l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_logDigest(v_val_983_);
if (lean_obj_tag(v___x_984_) == 0)
{
lean_object* v_a_985_; lean_object* v___x_987_; uint8_t v_isShared_988_; uint8_t v_isSharedCheck_992_; 
lean_dec(v___y_966_);
lean_dec(v_fst_742_);
lean_dec(v_fst_738_);
lean_dec(v_fst_734_);
lean_dec(v_fst_730_);
lean_dec(v_fst_726_);
lean_dec(v_fst_722_);
lean_dec(v_fst_718_);
v_a_985_ = lean_ctor_get(v___x_984_, 0);
v_isSharedCheck_992_ = !lean_is_exclusive(v___x_984_);
if (v_isSharedCheck_992_ == 0)
{
v___x_987_ = v___x_984_;
v_isShared_988_ = v_isSharedCheck_992_;
goto v_resetjp_986_;
}
else
{
lean_inc(v_a_985_);
lean_dec(v___x_984_);
v___x_987_ = lean_box(0);
v_isShared_988_ = v_isSharedCheck_992_;
goto v_resetjp_986_;
}
v_resetjp_986_:
{
lean_object* v___x_990_; 
if (v_isShared_988_ == 0)
{
v___x_990_ = v___x_987_;
goto v_reusejp_989_;
}
else
{
lean_object* v_reuseFailAlloc_991_; 
v_reuseFailAlloc_991_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_991_, 0, v_a_985_);
v___x_990_ = v_reuseFailAlloc_991_;
goto v_reusejp_989_;
}
v_reusejp_989_:
{
return v___x_990_;
}
}
}
else
{
lean_object* v_a_993_; lean_object* v_status_994_; lean_object* v_message_995_; lean_object* v_exitCode_996_; uint8_t v_cached_997_; uint8_t v_executed_998_; lean_object* v_stdoutDigest_x3f_999_; lean_object* v_stderrDigest_x3f_1000_; lean_object* v_outputs_1001_; lean_object* v___x_1003_; uint8_t v_isShared_1004_; uint8_t v_isSharedCheck_1017_; 
v_a_993_ = lean_ctor_get(v___x_984_, 0);
lean_inc(v_a_993_);
lean_dec_ref_known(v___x_984_, 1);
v_status_994_ = lean_ctor_get(v_fst_718_, 0);
v_message_995_ = lean_ctor_get(v_fst_718_, 1);
v_exitCode_996_ = lean_ctor_get(v_fst_718_, 2);
v_cached_997_ = lean_ctor_get_uint8(v_fst_718_, sizeof(void*)*7);
v_executed_998_ = lean_ctor_get_uint8(v_fst_718_, sizeof(void*)*7 + 1);
v_stdoutDigest_x3f_999_ = lean_ctor_get(v_fst_718_, 4);
v_stderrDigest_x3f_1000_ = lean_ctor_get(v_fst_718_, 5);
v_outputs_1001_ = lean_ctor_get(v_fst_718_, 6);
v_isSharedCheck_1017_ = !lean_is_exclusive(v_fst_718_);
if (v_isSharedCheck_1017_ == 0)
{
lean_object* v_unused_1018_; 
v_unused_1018_ = lean_ctor_get(v_fst_718_, 3);
lean_dec(v_unused_1018_);
v___x_1003_ = v_fst_718_;
v_isShared_1004_ = v_isSharedCheck_1017_;
goto v_resetjp_1002_;
}
else
{
lean_inc(v_outputs_1001_);
lean_inc(v_stderrDigest_x3f_1000_);
lean_inc(v_stdoutDigest_x3f_999_);
lean_inc(v_exitCode_996_);
lean_inc(v_message_995_);
lean_inc(v_status_994_);
lean_dec(v_fst_718_);
v___x_1003_ = lean_box(0);
v_isShared_1004_ = v_isSharedCheck_1017_;
goto v_resetjp_1002_;
}
v_resetjp_1002_:
{
lean_object* v___x_1005_; lean_object* v___x_1007_; 
v___x_1005_ = l_Lake_RemoteExec_Digest_toString(v_a_993_);
if (v_isShared_1004_ == 0)
{
lean_ctor_set(v___x_1003_, 3, v___x_1005_);
v___x_1007_ = v___x_1003_;
goto v_reusejp_1006_;
}
else
{
lean_object* v_reuseFailAlloc_1016_; 
v_reuseFailAlloc_1016_ = lean_alloc_ctor(0, 7, 2);
lean_ctor_set(v_reuseFailAlloc_1016_, 0, v_status_994_);
lean_ctor_set(v_reuseFailAlloc_1016_, 1, v_message_995_);
lean_ctor_set(v_reuseFailAlloc_1016_, 2, v_exitCode_996_);
lean_ctor_set(v_reuseFailAlloc_1016_, 3, v___x_1005_);
lean_ctor_set(v_reuseFailAlloc_1016_, 4, v_stdoutDigest_x3f_999_);
lean_ctor_set(v_reuseFailAlloc_1016_, 5, v_stderrDigest_x3f_1000_);
lean_ctor_set(v_reuseFailAlloc_1016_, 6, v_outputs_1001_);
lean_ctor_set_uint8(v_reuseFailAlloc_1016_, sizeof(void*)*7, v_cached_997_);
lean_ctor_set_uint8(v_reuseFailAlloc_1016_, sizeof(void*)*7 + 1, v_executed_998_);
v___x_1007_ = v_reuseFailAlloc_1016_;
goto v_reusejp_1006_;
}
v_reusejp_1006_:
{
lean_object* v___x_1008_; lean_object* v___x_1009_; lean_object* v___x_1010_; lean_object* v___x_1011_; lean_object* v___x_1012_; lean_object* v___x_1013_; lean_object* v___x_1014_; 
v___x_1008_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1008_, 0, v_fst_742_);
lean_ctor_set(v___x_1008_, 1, v___y_966_);
v___x_1009_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1009_, 0, v_fst_738_);
lean_ctor_set(v___x_1009_, 1, v___x_1008_);
v___x_1010_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1010_, 0, v_fst_734_);
lean_ctor_set(v___x_1010_, 1, v___x_1009_);
v___x_1011_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1011_, 0, v_fst_730_);
lean_ctor_set(v___x_1011_, 1, v___x_1010_);
v___x_1012_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1012_, 0, v_fst_726_);
lean_ctor_set(v___x_1012_, 1, v___x_1011_);
v___x_1013_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1013_, 0, v_fst_722_);
lean_ctor_set(v___x_1013_, 1, v___x_1012_);
v___x_1014_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1014_, 0, v___x_1007_);
lean_ctor_set(v___x_1014_, 1, v___x_1013_);
v_a_690_ = v___x_1014_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_1019_; lean_object* v___x_1020_; 
lean_dec(v___x_982_);
v___x_1019_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__20));
lean_inc_ref(v___y_967_);
v___x_1020_ = l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_field(v___y_967_, v___x_1019_);
if (lean_obj_tag(v___x_1020_) == 1)
{
lean_object* v_val_1021_; lean_object* v___x_1022_; 
lean_dec_ref(v___y_967_);
v_val_1021_ = lean_ctor_get(v___x_1020_, 0);
lean_inc(v_val_1021_);
lean_dec_ref_known(v___x_1020_, 1);
v___x_1022_ = l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_streamDigest(v_val_1021_);
if (lean_obj_tag(v___x_1022_) == 0)
{
lean_object* v_a_1023_; lean_object* v___x_1025_; uint8_t v_isShared_1026_; uint8_t v_isSharedCheck_1030_; 
lean_dec(v___y_966_);
lean_dec(v_fst_742_);
lean_dec(v_fst_738_);
lean_dec(v_fst_734_);
lean_dec(v_fst_730_);
lean_dec(v_fst_726_);
lean_dec(v_fst_722_);
lean_dec(v_fst_718_);
v_a_1023_ = lean_ctor_get(v___x_1022_, 0);
v_isSharedCheck_1030_ = !lean_is_exclusive(v___x_1022_);
if (v_isSharedCheck_1030_ == 0)
{
v___x_1025_ = v___x_1022_;
v_isShared_1026_ = v_isSharedCheck_1030_;
goto v_resetjp_1024_;
}
else
{
lean_inc(v_a_1023_);
lean_dec(v___x_1022_);
v___x_1025_ = lean_box(0);
v_isShared_1026_ = v_isSharedCheck_1030_;
goto v_resetjp_1024_;
}
v_resetjp_1024_:
{
lean_object* v___x_1028_; 
if (v_isShared_1026_ == 0)
{
v___x_1028_ = v___x_1025_;
goto v_reusejp_1027_;
}
else
{
lean_object* v_reuseFailAlloc_1029_; 
v_reuseFailAlloc_1029_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1029_, 0, v_a_1023_);
v___x_1028_ = v_reuseFailAlloc_1029_;
goto v_reusejp_1027_;
}
v_reusejp_1027_:
{
return v___x_1028_;
}
}
}
else
{
lean_object* v_a_1031_; lean_object* v_status_1032_; lean_object* v_message_1033_; lean_object* v_exitCode_1034_; lean_object* v_action_1035_; uint8_t v_cached_1036_; uint8_t v_executed_1037_; lean_object* v_stderrDigest_x3f_1038_; lean_object* v_outputs_1039_; lean_object* v___x_1041_; uint8_t v_isShared_1042_; uint8_t v_isSharedCheck_1054_; 
v_a_1031_ = lean_ctor_get(v___x_1022_, 0);
lean_inc(v_a_1031_);
lean_dec_ref_known(v___x_1022_, 1);
v_status_1032_ = lean_ctor_get(v_fst_718_, 0);
v_message_1033_ = lean_ctor_get(v_fst_718_, 1);
v_exitCode_1034_ = lean_ctor_get(v_fst_718_, 2);
v_action_1035_ = lean_ctor_get(v_fst_718_, 3);
v_cached_1036_ = lean_ctor_get_uint8(v_fst_718_, sizeof(void*)*7);
v_executed_1037_ = lean_ctor_get_uint8(v_fst_718_, sizeof(void*)*7 + 1);
v_stderrDigest_x3f_1038_ = lean_ctor_get(v_fst_718_, 5);
v_outputs_1039_ = lean_ctor_get(v_fst_718_, 6);
v_isSharedCheck_1054_ = !lean_is_exclusive(v_fst_718_);
if (v_isSharedCheck_1054_ == 0)
{
lean_object* v_unused_1055_; 
v_unused_1055_ = lean_ctor_get(v_fst_718_, 4);
lean_dec(v_unused_1055_);
v___x_1041_ = v_fst_718_;
v_isShared_1042_ = v_isSharedCheck_1054_;
goto v_resetjp_1040_;
}
else
{
lean_inc(v_outputs_1039_);
lean_inc(v_stderrDigest_x3f_1038_);
lean_inc(v_action_1035_);
lean_inc(v_exitCode_1034_);
lean_inc(v_message_1033_);
lean_inc(v_status_1032_);
lean_dec(v_fst_718_);
v___x_1041_ = lean_box(0);
v_isShared_1042_ = v_isSharedCheck_1054_;
goto v_resetjp_1040_;
}
v_resetjp_1040_:
{
lean_object* v___x_1044_; 
if (v_isShared_1042_ == 0)
{
lean_ctor_set(v___x_1041_, 4, v_a_1031_);
v___x_1044_ = v___x_1041_;
goto v_reusejp_1043_;
}
else
{
lean_object* v_reuseFailAlloc_1053_; 
v_reuseFailAlloc_1053_ = lean_alloc_ctor(0, 7, 2);
lean_ctor_set(v_reuseFailAlloc_1053_, 0, v_status_1032_);
lean_ctor_set(v_reuseFailAlloc_1053_, 1, v_message_1033_);
lean_ctor_set(v_reuseFailAlloc_1053_, 2, v_exitCode_1034_);
lean_ctor_set(v_reuseFailAlloc_1053_, 3, v_action_1035_);
lean_ctor_set(v_reuseFailAlloc_1053_, 4, v_a_1031_);
lean_ctor_set(v_reuseFailAlloc_1053_, 5, v_stderrDigest_x3f_1038_);
lean_ctor_set(v_reuseFailAlloc_1053_, 6, v_outputs_1039_);
lean_ctor_set_uint8(v_reuseFailAlloc_1053_, sizeof(void*)*7, v_cached_1036_);
lean_ctor_set_uint8(v_reuseFailAlloc_1053_, sizeof(void*)*7 + 1, v_executed_1037_);
v___x_1044_ = v_reuseFailAlloc_1053_;
goto v_reusejp_1043_;
}
v_reusejp_1043_:
{
lean_object* v___x_1045_; lean_object* v___x_1046_; lean_object* v___x_1047_; lean_object* v___x_1048_; lean_object* v___x_1049_; lean_object* v___x_1050_; lean_object* v___x_1051_; 
v___x_1045_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1045_, 0, v_fst_742_);
lean_ctor_set(v___x_1045_, 1, v___y_966_);
v___x_1046_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1046_, 0, v_fst_738_);
lean_ctor_set(v___x_1046_, 1, v___x_1045_);
v___x_1047_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1047_, 0, v_fst_734_);
lean_ctor_set(v___x_1047_, 1, v___x_1046_);
v___x_1048_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1048_, 0, v_fst_730_);
lean_ctor_set(v___x_1048_, 1, v___x_1047_);
v___x_1049_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1049_, 0, v_fst_726_);
lean_ctor_set(v___x_1049_, 1, v___x_1048_);
v___x_1050_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1050_, 0, v_fst_722_);
lean_ctor_set(v___x_1050_, 1, v___x_1049_);
v___x_1051_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1051_, 0, v___x_1044_);
lean_ctor_set(v___x_1051_, 1, v___x_1050_);
v_a_690_ = v___x_1051_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_1056_; lean_object* v___x_1057_; 
lean_dec(v___x_1020_);
v___x_1056_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__21));
lean_inc_ref(v___y_967_);
v___x_1057_ = l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_field(v___y_967_, v___x_1056_);
if (lean_obj_tag(v___x_1057_) == 1)
{
lean_object* v_val_1058_; lean_object* v___x_1059_; 
lean_dec_ref(v___y_967_);
v_val_1058_ = lean_ctor_get(v___x_1057_, 0);
lean_inc(v_val_1058_);
lean_dec_ref_known(v___x_1057_, 1);
v___x_1059_ = l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_streamDigest(v_val_1058_);
if (lean_obj_tag(v___x_1059_) == 0)
{
lean_object* v_a_1060_; lean_object* v___x_1062_; uint8_t v_isShared_1063_; uint8_t v_isSharedCheck_1067_; 
lean_dec(v___y_966_);
lean_dec(v_fst_742_);
lean_dec(v_fst_738_);
lean_dec(v_fst_734_);
lean_dec(v_fst_730_);
lean_dec(v_fst_726_);
lean_dec(v_fst_722_);
lean_dec(v_fst_718_);
v_a_1060_ = lean_ctor_get(v___x_1059_, 0);
v_isSharedCheck_1067_ = !lean_is_exclusive(v___x_1059_);
if (v_isSharedCheck_1067_ == 0)
{
v___x_1062_ = v___x_1059_;
v_isShared_1063_ = v_isSharedCheck_1067_;
goto v_resetjp_1061_;
}
else
{
lean_inc(v_a_1060_);
lean_dec(v___x_1059_);
v___x_1062_ = lean_box(0);
v_isShared_1063_ = v_isSharedCheck_1067_;
goto v_resetjp_1061_;
}
v_resetjp_1061_:
{
lean_object* v___x_1065_; 
if (v_isShared_1063_ == 0)
{
v___x_1065_ = v___x_1062_;
goto v_reusejp_1064_;
}
else
{
lean_object* v_reuseFailAlloc_1066_; 
v_reuseFailAlloc_1066_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1066_, 0, v_a_1060_);
v___x_1065_ = v_reuseFailAlloc_1066_;
goto v_reusejp_1064_;
}
v_reusejp_1064_:
{
return v___x_1065_;
}
}
}
else
{
lean_object* v_a_1068_; lean_object* v_status_1069_; lean_object* v_message_1070_; lean_object* v_exitCode_1071_; lean_object* v_action_1072_; uint8_t v_cached_1073_; uint8_t v_executed_1074_; lean_object* v_stdoutDigest_x3f_1075_; lean_object* v_outputs_1076_; lean_object* v___x_1078_; uint8_t v_isShared_1079_; uint8_t v_isSharedCheck_1091_; 
v_a_1068_ = lean_ctor_get(v___x_1059_, 0);
lean_inc(v_a_1068_);
lean_dec_ref_known(v___x_1059_, 1);
v_status_1069_ = lean_ctor_get(v_fst_718_, 0);
v_message_1070_ = lean_ctor_get(v_fst_718_, 1);
v_exitCode_1071_ = lean_ctor_get(v_fst_718_, 2);
v_action_1072_ = lean_ctor_get(v_fst_718_, 3);
v_cached_1073_ = lean_ctor_get_uint8(v_fst_718_, sizeof(void*)*7);
v_executed_1074_ = lean_ctor_get_uint8(v_fst_718_, sizeof(void*)*7 + 1);
v_stdoutDigest_x3f_1075_ = lean_ctor_get(v_fst_718_, 4);
v_outputs_1076_ = lean_ctor_get(v_fst_718_, 6);
v_isSharedCheck_1091_ = !lean_is_exclusive(v_fst_718_);
if (v_isSharedCheck_1091_ == 0)
{
lean_object* v_unused_1092_; 
v_unused_1092_ = lean_ctor_get(v_fst_718_, 5);
lean_dec(v_unused_1092_);
v___x_1078_ = v_fst_718_;
v_isShared_1079_ = v_isSharedCheck_1091_;
goto v_resetjp_1077_;
}
else
{
lean_inc(v_outputs_1076_);
lean_inc(v_stdoutDigest_x3f_1075_);
lean_inc(v_action_1072_);
lean_inc(v_exitCode_1071_);
lean_inc(v_message_1070_);
lean_inc(v_status_1069_);
lean_dec(v_fst_718_);
v___x_1078_ = lean_box(0);
v_isShared_1079_ = v_isSharedCheck_1091_;
goto v_resetjp_1077_;
}
v_resetjp_1077_:
{
lean_object* v___x_1081_; 
if (v_isShared_1079_ == 0)
{
lean_ctor_set(v___x_1078_, 5, v_a_1068_);
v___x_1081_ = v___x_1078_;
goto v_reusejp_1080_;
}
else
{
lean_object* v_reuseFailAlloc_1090_; 
v_reuseFailAlloc_1090_ = lean_alloc_ctor(0, 7, 2);
lean_ctor_set(v_reuseFailAlloc_1090_, 0, v_status_1069_);
lean_ctor_set(v_reuseFailAlloc_1090_, 1, v_message_1070_);
lean_ctor_set(v_reuseFailAlloc_1090_, 2, v_exitCode_1071_);
lean_ctor_set(v_reuseFailAlloc_1090_, 3, v_action_1072_);
lean_ctor_set(v_reuseFailAlloc_1090_, 4, v_stdoutDigest_x3f_1075_);
lean_ctor_set(v_reuseFailAlloc_1090_, 5, v_a_1068_);
lean_ctor_set(v_reuseFailAlloc_1090_, 6, v_outputs_1076_);
lean_ctor_set_uint8(v_reuseFailAlloc_1090_, sizeof(void*)*7, v_cached_1073_);
lean_ctor_set_uint8(v_reuseFailAlloc_1090_, sizeof(void*)*7 + 1, v_executed_1074_);
v___x_1081_ = v_reuseFailAlloc_1090_;
goto v_reusejp_1080_;
}
v_reusejp_1080_:
{
lean_object* v___x_1082_; lean_object* v___x_1083_; lean_object* v___x_1084_; lean_object* v___x_1085_; lean_object* v___x_1086_; lean_object* v___x_1087_; lean_object* v___x_1088_; 
v___x_1082_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1082_, 0, v_fst_742_);
lean_ctor_set(v___x_1082_, 1, v___y_966_);
v___x_1083_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1083_, 0, v_fst_738_);
lean_ctor_set(v___x_1083_, 1, v___x_1082_);
v___x_1084_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1084_, 0, v_fst_734_);
lean_ctor_set(v___x_1084_, 1, v___x_1083_);
v___x_1085_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1085_, 0, v_fst_730_);
lean_ctor_set(v___x_1085_, 1, v___x_1084_);
v___x_1086_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1086_, 0, v_fst_726_);
lean_ctor_set(v___x_1086_, 1, v___x_1085_);
v___x_1087_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1087_, 0, v_fst_722_);
lean_ctor_set(v___x_1087_, 1, v___x_1086_);
v___x_1088_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1088_, 0, v___x_1081_);
lean_ctor_set(v___x_1088_, 1, v___x_1087_);
v_a_690_ = v___x_1088_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_1093_; lean_object* v___x_1094_; uint8_t v___x_1095_; 
lean_dec(v___x_1057_);
v___x_1093_ = lean_string_utf8_byte_size(v___y_967_);
v___x_1094_ = lean_unsigned_to_nat(21u);
v___x_1095_ = lean_nat_dec_le(v___x_1094_, v___x_1093_);
if (v___x_1095_ == 0)
{
v___y_948_ = v___y_966_;
v___y_949_ = v___y_967_;
goto v___jp_947_;
}
else
{
lean_object* v___x_1096_; lean_object* v___x_1097_; uint8_t v___x_1098_; 
v___x_1096_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__22));
v___x_1097_ = lean_unsigned_to_nat(0u);
v___x_1098_ = lean_string_memcmp(v___y_967_, v___x_1096_, v___x_1097_, v___x_1097_, v___x_1094_);
if (v___x_1098_ == 0)
{
v___y_948_ = v___y_966_;
v___y_949_ = v___y_967_;
goto v___jp_947_;
}
else
{
lean_object* v___x_1099_; lean_object* v___x_1100_; lean_object* v___x_1101_; lean_object* v___x_1102_; lean_object* v___x_1103_; lean_object* v___x_1104_; lean_object* v___x_1105_; lean_object* v___x_1106_; 
lean_dec_ref(v___y_967_);
lean_dec(v_fst_730_);
v___x_1099_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__23));
v___x_1100_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1100_, 0, v_fst_742_);
lean_ctor_set(v___x_1100_, 1, v___y_966_);
v___x_1101_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1101_, 0, v_fst_738_);
lean_ctor_set(v___x_1101_, 1, v___x_1100_);
v___x_1102_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1102_, 0, v_fst_734_);
lean_ctor_set(v___x_1102_, 1, v___x_1101_);
v___x_1103_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1103_, 0, v___x_1099_);
lean_ctor_set(v___x_1103_, 1, v___x_1102_);
v___x_1104_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1104_, 0, v_fst_726_);
lean_ctor_set(v___x_1104_, 1, v___x_1103_);
v___x_1105_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1105_, 0, v_fst_722_);
lean_ctor_set(v___x_1105_, 1, v___x_1104_);
v___x_1106_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1106_, 0, v_fst_718_);
lean_ctor_set(v___x_1106_, 1, v___x_1105_);
v_a_690_ = v___x_1106_;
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
lean_object* v___x_1108_; lean_object* v___x_1109_; 
lean_dec(v___y_966_);
lean_dec(v_fst_742_);
lean_dec(v_fst_738_);
lean_dec(v_fst_734_);
lean_dec(v_fst_730_);
lean_dec(v_fst_726_);
lean_dec(v_fst_722_);
v___x_1108_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__24));
v___x_1109_ = l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_field(v___y_967_, v___x_1108_);
if (lean_obj_tag(v___x_1109_) == 1)
{
lean_object* v_val_1110_; lean_object* v_message_1111_; lean_object* v_exitCode_1112_; lean_object* v_action_1113_; uint8_t v_cached_1114_; uint8_t v_executed_1115_; lean_object* v_stdoutDigest_x3f_1116_; lean_object* v_stderrDigest_x3f_1117_; lean_object* v_outputs_1118_; lean_object* v___x_1120_; uint8_t v_isShared_1121_; uint8_t v_isSharedCheck_1127_; 
v_val_1110_ = lean_ctor_get(v___x_1109_, 0);
lean_inc(v_val_1110_);
lean_dec_ref_known(v___x_1109_, 1);
v_message_1111_ = lean_ctor_get(v_fst_718_, 1);
v_exitCode_1112_ = lean_ctor_get(v_fst_718_, 2);
v_action_1113_ = lean_ctor_get(v_fst_718_, 3);
v_cached_1114_ = lean_ctor_get_uint8(v_fst_718_, sizeof(void*)*7);
v_executed_1115_ = lean_ctor_get_uint8(v_fst_718_, sizeof(void*)*7 + 1);
v_stdoutDigest_x3f_1116_ = lean_ctor_get(v_fst_718_, 4);
v_stderrDigest_x3f_1117_ = lean_ctor_get(v_fst_718_, 5);
v_outputs_1118_ = lean_ctor_get(v_fst_718_, 6);
v_isSharedCheck_1127_ = !lean_is_exclusive(v_fst_718_);
if (v_isSharedCheck_1127_ == 0)
{
lean_object* v_unused_1128_; 
v_unused_1128_ = lean_ctor_get(v_fst_718_, 0);
lean_dec(v_unused_1128_);
v___x_1120_ = v_fst_718_;
v_isShared_1121_ = v_isSharedCheck_1127_;
goto v_resetjp_1119_;
}
else
{
lean_inc(v_outputs_1118_);
lean_inc(v_stderrDigest_x3f_1117_);
lean_inc(v_stdoutDigest_x3f_1116_);
lean_inc(v_action_1113_);
lean_inc(v_exitCode_1112_);
lean_inc(v_message_1111_);
lean_dec(v_fst_718_);
v___x_1120_ = lean_box(0);
v_isShared_1121_ = v_isSharedCheck_1127_;
goto v_resetjp_1119_;
}
v_resetjp_1119_:
{
lean_object* v___x_1123_; 
if (v_isShared_1121_ == 0)
{
lean_ctor_set(v___x_1120_, 0, v_val_1110_);
v___x_1123_ = v___x_1120_;
goto v_reusejp_1122_;
}
else
{
lean_object* v_reuseFailAlloc_1126_; 
v_reuseFailAlloc_1126_ = lean_alloc_ctor(0, 7, 2);
lean_ctor_set(v_reuseFailAlloc_1126_, 0, v_val_1110_);
lean_ctor_set(v_reuseFailAlloc_1126_, 1, v_message_1111_);
lean_ctor_set(v_reuseFailAlloc_1126_, 2, v_exitCode_1112_);
lean_ctor_set(v_reuseFailAlloc_1126_, 3, v_action_1113_);
lean_ctor_set(v_reuseFailAlloc_1126_, 4, v_stdoutDigest_x3f_1116_);
lean_ctor_set(v_reuseFailAlloc_1126_, 5, v_stderrDigest_x3f_1117_);
lean_ctor_set(v_reuseFailAlloc_1126_, 6, v_outputs_1118_);
lean_ctor_set_uint8(v_reuseFailAlloc_1126_, sizeof(void*)*7, v_cached_1114_);
lean_ctor_set_uint8(v_reuseFailAlloc_1126_, sizeof(void*)*7 + 1, v_executed_1115_);
v___x_1123_ = v_reuseFailAlloc_1126_;
goto v_reusejp_1122_;
}
v_reusejp_1122_:
{
lean_object* v___x_1124_; lean_object* v___x_1125_; 
v___x_1124_ = lean_box(0);
v___x_1125_ = lean_apply_2(v___y_968_, v___x_1124_, v___x_1123_);
v___y_692_ = v___x_1125_;
goto v___jp_691_;
}
}
}
else
{
lean_object* v___x_1129_; lean_object* v___x_1130_; 
lean_dec(v___x_1109_);
v___x_1129_ = lean_box(0);
v___x_1130_ = lean_apply_2(v___y_968_, v___x_1129_, v_fst_718_);
v___y_692_ = v___x_1130_;
goto v___jp_691_;
}
}
}
v___jp_1131_:
{
lean_object* v___x_1136_; lean_object* v___x_1137_; uint8_t v___x_1138_; 
v___x_1136_ = lean_string_utf8_byte_size(v___y_1133_);
v___x_1137_ = lean_unsigned_to_nat(0u);
v___x_1138_ = lean_nat_dec_eq(v___x_1136_, v___x_1137_);
if (v___x_1138_ == 0)
{
lean_dec_ref(v___y_1135_);
lean_dec(v_fst_726_);
v___y_773_ = v___y_1132_;
v___y_774_ = v___y_1133_;
goto v___jp_772_;
}
else
{
if (v___y_1134_ == 0)
{
lean_del_object(v___x_745_);
lean_del_object(v___x_740_);
lean_del_object(v___x_736_);
lean_del_object(v___x_732_);
lean_del_object(v___x_728_);
lean_del_object(v___x_724_);
lean_del_object(v___x_720_);
v___y_966_ = v___y_1132_;
v___y_967_ = v___y_1133_;
v___y_968_ = v___y_1135_;
goto v___jp_965_;
}
else
{
lean_dec_ref(v___y_1135_);
lean_dec(v_fst_726_);
v___y_773_ = v___y_1132_;
v___y_774_ = v___y_1133_;
goto v___jp_772_;
}
}
}
v___jp_1139_:
{
lean_object* v___x_1144_; lean_object* v___x_1145_; 
v___x_1144_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__25));
lean_inc_ref(v___y_1143_);
v___x_1145_ = l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_field(v___y_1143_, v___x_1144_);
if (lean_obj_tag(v___x_1145_) == 1)
{
lean_object* v_val_1146_; lean_object* v___x_1147_; lean_object* v___x_1148_; lean_object* v___x_1149_; lean_object* v___x_1150_; lean_object* v___x_1151_; lean_object* v___x_1152_; lean_object* v___x_1153_; 
lean_dec_ref(v___y_1143_);
lean_del_object(v___x_745_);
lean_del_object(v___x_740_);
lean_del_object(v___x_736_);
lean_del_object(v___x_732_);
lean_del_object(v___x_728_);
lean_del_object(v___x_724_);
lean_dec(v_fst_722_);
lean_del_object(v___x_720_);
v_val_1146_ = lean_ctor_get(v___x_1145_, 0);
lean_inc(v_val_1146_);
lean_dec_ref_known(v___x_1145_, 1);
v___x_1147_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1147_, 0, v_fst_742_);
lean_ctor_set(v___x_1147_, 1, v___y_1140_);
v___x_1148_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1148_, 0, v_fst_738_);
lean_ctor_set(v___x_1148_, 1, v___x_1147_);
v___x_1149_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1149_, 0, v_fst_734_);
lean_ctor_set(v___x_1149_, 1, v___x_1148_);
v___x_1150_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1150_, 0, v_fst_730_);
lean_ctor_set(v___x_1150_, 1, v___x_1149_);
v___x_1151_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1151_, 0, v_fst_726_);
lean_ctor_set(v___x_1151_, 1, v___x_1150_);
v___x_1152_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1152_, 0, v_val_1146_);
lean_ctor_set(v___x_1152_, 1, v___x_1151_);
v___x_1153_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1153_, 0, v_fst_718_);
lean_ctor_set(v___x_1153_, 1, v___x_1152_);
v_a_690_ = v___x_1153_;
goto _start;
}
else
{
lean_object* v___f_1155_; lean_object* v___x_1156_; uint8_t v___x_1157_; 
lean_dec(v___x_1145_);
lean_inc(v_fst_722_);
lean_inc(v_fst_726_);
lean_inc(v_fst_730_);
lean_inc(v_fst_734_);
lean_inc(v_fst_738_);
lean_inc(v___y_1140_);
lean_inc(v_fst_742_);
lean_inc_ref(v___y_1143_);
v___f_1155_ = lean_alloc_closure((void*)(l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___lam__0), 10, 8);
lean_closure_set(v___f_1155_, 0, v___y_1143_);
lean_closure_set(v___f_1155_, 1, v_fst_742_);
lean_closure_set(v___f_1155_, 2, v___y_1140_);
lean_closure_set(v___f_1155_, 3, v_fst_738_);
lean_closure_set(v___f_1155_, 4, v_fst_734_);
lean_closure_set(v___f_1155_, 5, v_fst_730_);
lean_closure_set(v___f_1155_, 6, v_fst_726_);
lean_closure_set(v___f_1155_, 7, v_fst_722_);
v___x_1156_ = lean_string_utf8_byte_size(v___y_1143_);
v___x_1157_ = lean_nat_dec_le(v___y_1142_, v___x_1156_);
if (v___x_1157_ == 0)
{
v___y_1132_ = v___y_1140_;
v___y_1133_ = v___y_1143_;
v___y_1134_ = v___y_1141_;
v___y_1135_ = v___f_1155_;
goto v___jp_1131_;
}
else
{
lean_object* v___x_1158_; lean_object* v___x_1159_; uint8_t v___x_1160_; 
v___x_1158_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__26));
v___x_1159_ = lean_unsigned_to_nat(0u);
v___x_1160_ = lean_string_memcmp(v___y_1143_, v___x_1158_, v___x_1159_, v___x_1159_, v___y_1142_);
if (v___x_1160_ == 0)
{
v___y_1132_ = v___y_1140_;
v___y_1133_ = v___y_1143_;
v___y_1134_ = v___y_1141_;
v___y_1135_ = v___f_1155_;
goto v___jp_1131_;
}
else
{
if (v___y_1141_ == 0)
{
lean_del_object(v___x_745_);
lean_del_object(v___x_740_);
lean_del_object(v___x_736_);
lean_del_object(v___x_732_);
lean_del_object(v___x_728_);
lean_del_object(v___x_724_);
lean_del_object(v___x_720_);
v___y_966_ = v___y_1140_;
v___y_967_ = v___y_1143_;
v___y_968_ = v___f_1155_;
goto v___jp_965_;
}
else
{
v___y_1132_ = v___y_1140_;
v___y_1133_ = v___y_1143_;
v___y_1134_ = v___y_1141_;
v___y_1135_ = v___f_1155_;
goto v___jp_1131_;
}
}
}
}
}
v___jp_1161_:
{
lean_object* v___x_1163_; lean_object* v___x_1164_; lean_object* v___x_1165_; lean_object* v___x_1166_; uint8_t v___x_1167_; 
lean_inc(v_snd_743_);
v___x_1163_ = l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_lineEnd(v_bytes_689_, v_snd_743_);
v___x_1164_ = lean_unsigned_to_nat(1u);
v___x_1165_ = lean_nat_add(v___x_1163_, v___x_1164_);
v___x_1166_ = l_ByteArray_extract(v_bytes_689_, v_snd_743_, v___x_1163_);
lean_dec(v___x_1163_);
v___x_1167_ = lean_string_validate_utf8(v___x_1166_);
if (v___x_1167_ == 0)
{
lean_object* v___x_1168_; lean_object* v___x_1169_; 
lean_dec_ref(v___x_1166_);
v___x_1168_ = lean_obj_once(&l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__30, &l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__30_once, _init_l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__30);
v___x_1169_ = l_panic___at___00Lake_RemoteExec_parseReclientLog_spec__3(v___x_1168_);
v___y_1140_ = v___x_1165_;
v___y_1141_ = v___y_1162_;
v___y_1142_ = v___x_1164_;
v___y_1143_ = v___x_1169_;
goto v___jp_1139_;
}
else
{
lean_object* v___x_1170_; 
v___x_1170_ = lean_string_from_utf8_unchecked(v___x_1166_);
v___y_1140_ = v___x_1165_;
v___y_1141_ = v___y_1162_;
v___y_1142_ = v___x_1164_;
v___y_1143_ = v___x_1170_;
goto v___jp_1139_;
}
}
v___jp_1172_:
{
lean_object* v___x_1174_; uint8_t v___x_1175_; 
v___x_1174_ = ((lean_object*)(l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_blockEnd___closed__0));
v___x_1175_ = l_instBEqOption_beq___at___00__private_Lake_Util_ReclientLog_0__Lake_RemoteExec_blockEnd_spec__0(v___y_1173_, v___x_1174_);
lean_dec(v___y_1173_);
if (v___x_1175_ == 0)
{
v___y_1162_ = v___x_1171_;
goto v___jp_1161_;
}
else
{
lean_object* v___x_1176_; uint8_t v___x_1177_; 
v___x_1176_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__17));
v___x_1177_ = lean_string_dec_eq(v_fst_726_, v___x_1176_);
if (v___x_1177_ == 0)
{
lean_object* v___x_1178_; uint8_t v___x_1179_; 
v___x_1178_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___closed__18));
v___x_1179_ = lean_string_dec_eq(v_fst_726_, v___x_1178_);
if (v___x_1179_ == 0)
{
lean_object* v___x_1180_; lean_object* v___x_1181_; lean_object* v___x_1182_; lean_object* v___x_1183_; lean_object* v___x_1184_; lean_object* v___x_1185_; lean_object* v___x_1186_; lean_object* v___x_1187_; 
lean_del_object(v___x_745_);
lean_del_object(v___x_740_);
lean_del_object(v___x_736_);
lean_del_object(v___x_732_);
lean_del_object(v___x_728_);
lean_del_object(v___x_724_);
lean_del_object(v___x_720_);
v___x_1180_ = l___private_Lake_Util_ReclientLog_0__Lake_RemoteExec_blockEnd(v_bytes_689_, v_snd_743_);
v___x_1181_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1181_, 0, v_fst_742_);
lean_ctor_set(v___x_1181_, 1, v___x_1180_);
v___x_1182_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1182_, 0, v_fst_738_);
lean_ctor_set(v___x_1182_, 1, v___x_1181_);
v___x_1183_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1183_, 0, v_fst_734_);
lean_ctor_set(v___x_1183_, 1, v___x_1182_);
v___x_1184_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1184_, 0, v_fst_730_);
lean_ctor_set(v___x_1184_, 1, v___x_1183_);
v___x_1185_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1185_, 0, v_fst_726_);
lean_ctor_set(v___x_1185_, 1, v___x_1184_);
v___x_1186_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1186_, 0, v_fst_722_);
lean_ctor_set(v___x_1186_, 1, v___x_1185_);
v___x_1187_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1187_, 0, v_fst_718_);
lean_ctor_set(v___x_1187_, 1, v___x_1186_);
v_a_690_ = v___x_1187_;
goto _start;
}
else
{
v___y_1162_ = v___x_1177_;
goto v___jp_1161_;
}
}
else
{
v___y_1162_ = v___x_1171_;
goto v___jp_1161_;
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
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg___boxed(lean_object* v_bytes_1206_, lean_object* v_a_1207_){
_start:
{
lean_object* v_res_1208_; 
v_res_1208_ = l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg(v_bytes_1206_, v_a_1207_);
lean_dec_ref(v_bytes_1206_);
return v_res_1208_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00Lake_RemoteExec_parseReclientLog_spec__5___redArg(lean_object* v_t_1209_, lean_object* v_k_1210_, lean_object* v_fallback_1211_){
_start:
{
if (lean_obj_tag(v_t_1209_) == 0)
{
lean_object* v_k_1212_; lean_object* v_v_1213_; lean_object* v_l_1214_; lean_object* v_r_1215_; uint8_t v___x_1216_; 
v_k_1212_ = lean_ctor_get(v_t_1209_, 1);
v_v_1213_ = lean_ctor_get(v_t_1209_, 2);
v_l_1214_ = lean_ctor_get(v_t_1209_, 3);
v_r_1215_ = lean_ctor_get(v_t_1209_, 4);
v___x_1216_ = lean_string_compare(v_k_1210_, v_k_1212_);
switch(v___x_1216_)
{
case 0:
{
v_t_1209_ = v_l_1214_;
goto _start;
}
case 1:
{
lean_inc(v_v_1213_);
return v_v_1213_;
}
default: 
{
v_t_1209_ = v_r_1215_;
goto _start;
}
}
}
else
{
lean_inc(v_fallback_1211_);
return v_fallback_1211_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00Lake_RemoteExec_parseReclientLog_spec__5___redArg___boxed(lean_object* v_t_1219_, lean_object* v_k_1220_, lean_object* v_fallback_1221_){
_start:
{
lean_object* v_res_1222_; 
v_res_1222_ = l_Std_DTreeMap_Internal_Impl_Const_getD___at___00Lake_RemoteExec_parseReclientLog_spec__5___redArg(v_t_1219_, v_k_1220_, v_fallback_1221_);
lean_dec(v_fallback_1221_);
lean_dec_ref(v_k_1220_);
lean_dec(v_t_1219_);
return v_res_1222_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_parseReclientLog_spec__7(lean_object* v___x_1223_, size_t v_sz_1224_, size_t v_i_1225_, lean_object* v_bs_1226_){
_start:
{
uint8_t v___x_1227_; 
v___x_1227_ = lean_usize_dec_lt(v_i_1225_, v_sz_1224_);
if (v___x_1227_ == 0)
{
return v_bs_1226_;
}
else
{
lean_object* v_v_1228_; lean_object* v_fst_1229_; lean_object* v_snd_1230_; uint8_t v___x_1231_; lean_object* v___x_1232_; lean_object* v_bs_x27_1233_; lean_object* v___x_1234_; lean_object* v___x_1235_; lean_object* v___x_1236_; uint8_t v___x_1237_; size_t v___x_1238_; size_t v___x_1239_; lean_object* v___x_1240_; 
v_v_1228_ = lean_array_uget_borrowed(v_bs_1226_, v_i_1225_);
v_fst_1229_ = lean_ctor_get(v_v_1228_, 0);
lean_inc(v_fst_1229_);
v_snd_1230_ = lean_ctor_get(v_v_1228_, 1);
lean_inc(v_snd_1230_);
v___x_1231_ = 0;
v___x_1232_ = lean_unsigned_to_nat(0u);
v_bs_x27_1233_ = lean_array_uset(v_bs_1226_, v_i_1225_, v___x_1232_);
v___x_1234_ = lean_box(v___x_1231_);
v___x_1235_ = l_Std_DTreeMap_Internal_Impl_Const_getD___at___00Lake_RemoteExec_parseReclientLog_spec__5___redArg(v___x_1223_, v_fst_1229_, v___x_1234_);
lean_dec(v___x_1234_);
v___x_1236_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_1236_, 0, v_fst_1229_);
lean_ctor_set(v___x_1236_, 1, v_snd_1230_);
v___x_1237_ = lean_unbox(v___x_1235_);
lean_dec(v___x_1235_);
lean_ctor_set_uint8(v___x_1236_, sizeof(void*)*2, v___x_1237_);
v___x_1238_ = ((size_t)1ULL);
v___x_1239_ = lean_usize_add(v_i_1225_, v___x_1238_);
v___x_1240_ = lean_array_uset(v_bs_x27_1233_, v_i_1225_, v___x_1236_);
v_i_1225_ = v___x_1239_;
v_bs_1226_ = v___x_1240_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_parseReclientLog_spec__7___boxed(lean_object* v___x_1242_, lean_object* v_sz_1243_, lean_object* v_i_1244_, lean_object* v_bs_1245_){
_start:
{
size_t v_sz_boxed_1246_; size_t v_i_boxed_1247_; lean_object* v_res_1248_; 
v_sz_boxed_1246_ = lean_unbox_usize(v_sz_1243_);
lean_dec(v_sz_1243_);
v_i_boxed_1247_ = lean_unbox_usize(v_i_1244_);
lean_dec(v_i_1244_);
v_res_1248_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_parseReclientLog_spec__7(v___x_1242_, v_sz_boxed_1246_, v_i_boxed_1247_, v_bs_1245_);
lean_dec(v___x_1242_);
return v_res_1248_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_RemoteExec_parseReclientLog_spec__8_spec__9(lean_object* v_a_1249_, lean_object* v_as_1250_, size_t v_i_1251_, size_t v_stop_1252_){
_start:
{
uint8_t v___x_1253_; 
v___x_1253_ = lean_usize_dec_eq(v_i_1251_, v_stop_1252_);
if (v___x_1253_ == 0)
{
lean_object* v___x_1254_; uint8_t v___x_1255_; 
v___x_1254_ = lean_array_uget_borrowed(v_as_1250_, v_i_1251_);
v___x_1255_ = lean_string_dec_eq(v_a_1249_, v___x_1254_);
if (v___x_1255_ == 0)
{
size_t v___x_1256_; size_t v___x_1257_; 
v___x_1256_ = ((size_t)1ULL);
v___x_1257_ = lean_usize_add(v_i_1251_, v___x_1256_);
v_i_1251_ = v___x_1257_;
goto _start;
}
else
{
return v___x_1255_;
}
}
else
{
uint8_t v___x_1259_; 
v___x_1259_ = 0;
return v___x_1259_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_RemoteExec_parseReclientLog_spec__8_spec__9___boxed(lean_object* v_a_1260_, lean_object* v_as_1261_, lean_object* v_i_1262_, lean_object* v_stop_1263_){
_start:
{
size_t v_i_boxed_1264_; size_t v_stop_boxed_1265_; uint8_t v_res_1266_; lean_object* v_r_1267_; 
v_i_boxed_1264_ = lean_unbox_usize(v_i_1262_);
lean_dec(v_i_1262_);
v_stop_boxed_1265_ = lean_unbox_usize(v_stop_1263_);
lean_dec(v_stop_1263_);
v_res_1266_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_RemoteExec_parseReclientLog_spec__8_spec__9(v_a_1260_, v_as_1261_, v_i_boxed_1264_, v_stop_boxed_1265_);
lean_dec_ref(v_as_1261_);
lean_dec_ref(v_a_1260_);
v_r_1267_ = lean_box(v_res_1266_);
return v_r_1267_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00Lake_RemoteExec_parseReclientLog_spec__8(lean_object* v_as_1268_, lean_object* v_a_1269_){
_start:
{
lean_object* v___x_1270_; lean_object* v___x_1271_; uint8_t v___x_1272_; 
v___x_1270_ = lean_unsigned_to_nat(0u);
v___x_1271_ = lean_array_get_size(v_as_1268_);
v___x_1272_ = lean_nat_dec_lt(v___x_1270_, v___x_1271_);
if (v___x_1272_ == 0)
{
return v___x_1272_;
}
else
{
size_t v___x_1273_; size_t v___x_1274_; uint8_t v___x_1275_; 
v___x_1273_ = ((size_t)0ULL);
v___x_1274_ = lean_usize_of_nat(v___x_1271_);
v___x_1275_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_RemoteExec_parseReclientLog_spec__8_spec__9(v_a_1269_, v_as_1268_, v___x_1273_, v___x_1274_);
return v___x_1275_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00Lake_RemoteExec_parseReclientLog_spec__8___boxed(lean_object* v_as_1276_, lean_object* v_a_1277_){
_start:
{
uint8_t v_res_1278_; lean_object* v_r_1279_; 
v_res_1278_ = l_Array_contains___at___00Lake_RemoteExec_parseReclientLog_spec__8(v_as_1276_, v_a_1277_);
lean_dec_ref(v_a_1277_);
lean_dec_ref(v_as_1276_);
v_r_1279_ = lean_box(v_res_1278_);
return v_r_1279_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_RemoteExec_parseReclientLog_spec__6_spec__6(lean_object* v_init_1280_, lean_object* v_x_1281_){
_start:
{
if (lean_obj_tag(v_x_1281_) == 0)
{
lean_object* v_k_1282_; lean_object* v_v_1283_; lean_object* v_l_1284_; lean_object* v_r_1285_; lean_object* v___x_1286_; lean_object* v___x_1287_; lean_object* v___x_1288_; 
v_k_1282_ = lean_ctor_get(v_x_1281_, 1);
v_v_1283_ = lean_ctor_get(v_x_1281_, 2);
v_l_1284_ = lean_ctor_get(v_x_1281_, 3);
v_r_1285_ = lean_ctor_get(v_x_1281_, 4);
v___x_1286_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_RemoteExec_parseReclientLog_spec__6_spec__6(v_init_1280_, v_l_1284_);
lean_inc(v_v_1283_);
lean_inc(v_k_1282_);
v___x_1287_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1287_, 0, v_k_1282_);
lean_ctor_set(v___x_1287_, 1, v_v_1283_);
v___x_1288_ = lean_array_push(v___x_1286_, v___x_1287_);
v_init_1280_ = v___x_1288_;
v_x_1281_ = v_r_1285_;
goto _start;
}
else
{
return v_init_1280_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_RemoteExec_parseReclientLog_spec__6_spec__6___boxed(lean_object* v_init_1290_, lean_object* v_x_1291_){
_start:
{
lean_object* v_res_1292_; 
v_res_1292_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_RemoteExec_parseReclientLog_spec__6_spec__6(v_init_1290_, v_x_1291_);
lean_dec(v_x_1291_);
return v_res_1292_;
}
}
static lean_object* _init_l_Lake_RemoteExec_parseReclientLog___closed__4(void){
_start:
{
lean_object* v_next_1299_; lean_object* v___x_1300_; 
v_next_1299_ = lean_unsigned_to_nat(0u);
v___x_1300_ = lean_nat_to_int(v_next_1299_);
return v___x_1300_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_parseReclientLog(lean_object* v_text_1346_){
_start:
{
lean_object* v_completion_1351_; lean_object* v_next_1352_; lean_object* v___x_1353_; uint8_t v___x_1354_; lean_object* v___x_1355_; lean_object* v___x_1356_; lean_object* v_result_1357_; lean_object* v_bytes_1358_; lean_object* v___x_1359_; lean_object* v___x_1360_; lean_object* v___x_1361_; lean_object* v___x_1362_; lean_object* v___x_1363_; 
v_completion_1351_ = ((lean_object*)(l_panic___at___00Lake_RemoteExec_parseReclientLog_spec__3___closed__0));
v_next_1352_ = lean_unsigned_to_nat(0u);
v___x_1353_ = lean_obj_once(&l_Lake_RemoteExec_parseReclientLog___closed__4, &l_Lake_RemoteExec_parseReclientLog___closed__4_once, _init_l_Lake_RemoteExec_parseReclientLog___closed__4);
v___x_1354_ = 0;
v___x_1355_ = lean_box(0);
v___x_1356_ = ((lean_object*)(l_Lake_RemoteExec_parseReclientLog___closed__5));
v_result_1357_ = lean_alloc_ctor(0, 7, 2);
lean_ctor_set(v_result_1357_, 0, v_completion_1351_);
lean_ctor_set(v_result_1357_, 1, v_completion_1351_);
lean_ctor_set(v_result_1357_, 2, v___x_1353_);
lean_ctor_set(v_result_1357_, 3, v_completion_1351_);
lean_ctor_set(v_result_1357_, 4, v___x_1355_);
lean_ctor_set(v_result_1357_, 5, v___x_1355_);
lean_ctor_set(v_result_1357_, 6, v___x_1356_);
lean_ctor_set_uint8(v_result_1357_, sizeof(void*)*7, v___x_1354_);
lean_ctor_set_uint8(v_result_1357_, sizeof(void*)*7 + 1, v___x_1354_);
v_bytes_1358_ = lean_string_to_utf8(v_text_1346_);
v___x_1359_ = ((lean_object*)(l_Lake_RemoteExec_parseReclientLog___closed__9));
v___x_1360_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1360_, 0, v_completion_1351_);
lean_ctor_set(v___x_1360_, 1, v___x_1359_);
v___x_1361_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1361_, 0, v_completion_1351_);
lean_ctor_set(v___x_1361_, 1, v___x_1360_);
v___x_1362_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1362_, 0, v_result_1357_);
lean_ctor_set(v___x_1362_, 1, v___x_1361_);
v___x_1363_ = l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg(v_bytes_1358_, v___x_1362_);
lean_dec_ref(v_bytes_1358_);
if (lean_obj_tag(v___x_1363_) == 0)
{
lean_object* v_a_1364_; lean_object* v___x_1366_; uint8_t v_isShared_1367_; uint8_t v_isSharedCheck_1371_; 
v_a_1364_ = lean_ctor_get(v___x_1363_, 0);
v_isSharedCheck_1371_ = !lean_is_exclusive(v___x_1363_);
if (v_isSharedCheck_1371_ == 0)
{
v___x_1366_ = v___x_1363_;
v_isShared_1367_ = v_isSharedCheck_1371_;
goto v_resetjp_1365_;
}
else
{
lean_inc(v_a_1364_);
lean_dec(v___x_1363_);
v___x_1366_ = lean_box(0);
v_isShared_1367_ = v_isSharedCheck_1371_;
goto v_resetjp_1365_;
}
v_resetjp_1365_:
{
lean_object* v___x_1369_; 
if (v_isShared_1367_ == 0)
{
v___x_1369_ = v___x_1366_;
goto v_reusejp_1368_;
}
else
{
lean_object* v_reuseFailAlloc_1370_; 
v_reuseFailAlloc_1370_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1370_, 0, v_a_1364_);
v___x_1369_ = v_reuseFailAlloc_1370_;
goto v_reusejp_1368_;
}
v_reusejp_1368_:
{
return v___x_1369_;
}
}
}
else
{
lean_object* v_a_1372_; lean_object* v___x_1374_; uint8_t v_isShared_1375_; uint8_t v_isSharedCheck_1427_; 
v_a_1372_ = lean_ctor_get(v___x_1363_, 0);
v_isSharedCheck_1427_ = !lean_is_exclusive(v___x_1363_);
if (v_isSharedCheck_1427_ == 0)
{
v___x_1374_ = v___x_1363_;
v_isShared_1375_ = v_isSharedCheck_1427_;
goto v_resetjp_1373_;
}
else
{
lean_inc(v_a_1372_);
lean_dec(v___x_1363_);
v___x_1374_ = lean_box(0);
v_isShared_1375_ = v_isSharedCheck_1427_;
goto v_resetjp_1373_;
}
v_resetjp_1373_:
{
lean_object* v_snd_1376_; lean_object* v_snd_1377_; lean_object* v_snd_1378_; lean_object* v_snd_1379_; lean_object* v_snd_1380_; lean_object* v_snd_1381_; lean_object* v_fst_1382_; 
v_snd_1376_ = lean_ctor_get(v_a_1372_, 1);
lean_inc(v_snd_1376_);
v_snd_1377_ = lean_ctor_get(v_snd_1376_, 1);
v_snd_1378_ = lean_ctor_get(v_snd_1377_, 1);
v_snd_1379_ = lean_ctor_get(v_snd_1378_, 1);
v_snd_1380_ = lean_ctor_get(v_snd_1379_, 1);
lean_inc(v_snd_1380_);
v_snd_1381_ = lean_ctor_get(v_snd_1380_, 1);
lean_inc(v_snd_1381_);
v_fst_1382_ = lean_ctor_get(v_snd_1378_, 0);
if (lean_obj_tag(v_fst_1382_) == 0)
{
lean_object* v_fst_1383_; 
v_fst_1383_ = lean_ctor_get(v_snd_1379_, 0);
if (lean_obj_tag(v_fst_1383_) == 0)
{
lean_object* v_fst_1384_; lean_object* v_fst_1385_; lean_object* v_fst_1386_; lean_object* v_fst_1387_; lean_object* v___x_1388_; lean_object* v___x_1389_; uint8_t v___x_1390_; 
v_fst_1384_ = lean_ctor_get(v_a_1372_, 0);
lean_inc(v_fst_1384_);
lean_dec(v_a_1372_);
v_fst_1385_ = lean_ctor_get(v_snd_1376_, 0);
lean_inc(v_fst_1385_);
lean_dec(v_snd_1376_);
v_fst_1386_ = lean_ctor_get(v_snd_1380_, 0);
lean_inc(v_fst_1386_);
lean_dec(v_snd_1380_);
v_fst_1387_ = lean_ctor_get(v_snd_1381_, 0);
lean_inc(v_fst_1387_);
lean_dec(v_snd_1381_);
v___x_1388_ = ((lean_object*)(l_Lake_RemoteExec_parseReclientLog___closed__10));
v___x_1389_ = ((lean_object*)(l_Lake_RemoteExec_parseReclientLog___closed__16));
v___x_1390_ = l_Array_contains___at___00Lake_RemoteExec_parseReclientLog_spec__8(v___x_1389_, v_fst_1385_);
if (v___x_1390_ == 0)
{
lean_object* v___x_1391_; lean_object* v___x_1392_; lean_object* v___x_1394_; 
lean_dec(v_fst_1387_);
lean_dec(v_fst_1386_);
lean_dec(v_fst_1384_);
v___x_1391_ = ((lean_object*)(l_Lake_RemoteExec_parseReclientLog___closed__17));
v___x_1392_ = lean_string_append(v___x_1391_, v_fst_1385_);
lean_dec(v_fst_1385_);
if (v_isShared_1375_ == 0)
{
lean_ctor_set_tag(v___x_1374_, 0);
lean_ctor_set(v___x_1374_, 0, v___x_1392_);
v___x_1394_ = v___x_1374_;
goto v_reusejp_1393_;
}
else
{
lean_object* v_reuseFailAlloc_1395_; 
v_reuseFailAlloc_1395_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1395_, 0, v___x_1392_);
v___x_1394_ = v_reuseFailAlloc_1395_;
goto v_reusejp_1393_;
}
v_reusejp_1393_:
{
return v___x_1394_;
}
}
else
{
lean_object* v_status_1396_; lean_object* v_message_1397_; lean_object* v_exitCode_1398_; lean_object* v_action_1399_; uint8_t v_executed_1400_; lean_object* v_stdoutDigest_x3f_1401_; lean_object* v_stderrDigest_x3f_1402_; lean_object* v___x_1404_; uint8_t v_isShared_1405_; uint8_t v_isSharedCheck_1425_; 
v_status_1396_ = lean_ctor_get(v_fst_1384_, 0);
v_message_1397_ = lean_ctor_get(v_fst_1384_, 1);
v_exitCode_1398_ = lean_ctor_get(v_fst_1384_, 2);
v_action_1399_ = lean_ctor_get(v_fst_1384_, 3);
v_executed_1400_ = lean_ctor_get_uint8(v_fst_1384_, sizeof(void*)*7 + 1);
v_stdoutDigest_x3f_1401_ = lean_ctor_get(v_fst_1384_, 4);
v_stderrDigest_x3f_1402_ = lean_ctor_get(v_fst_1384_, 5);
v_isSharedCheck_1425_ = !lean_is_exclusive(v_fst_1384_);
if (v_isSharedCheck_1425_ == 0)
{
lean_object* v_unused_1426_; 
v_unused_1426_ = lean_ctor_get(v_fst_1384_, 6);
lean_dec(v_unused_1426_);
v___x_1404_ = v_fst_1384_;
v_isShared_1405_ = v_isSharedCheck_1425_;
goto v_resetjp_1403_;
}
else
{
lean_inc(v_stderrDigest_x3f_1402_);
lean_inc(v_stdoutDigest_x3f_1401_);
lean_inc(v_action_1399_);
lean_inc(v_exitCode_1398_);
lean_inc(v_message_1397_);
lean_inc(v_status_1396_);
lean_dec(v_fst_1384_);
v___x_1404_ = lean_box(0);
v_isShared_1405_ = v_isSharedCheck_1425_;
goto v_resetjp_1403_;
}
v_resetjp_1403_:
{
lean_object* v___x_1419_; uint8_t v___x_1420_; 
v___x_1419_ = lean_string_utf8_byte_size(v_status_1396_);
v___x_1420_ = lean_nat_dec_eq(v___x_1419_, v_next_1352_);
if (v___x_1420_ == 0)
{
lean_object* v___x_1421_; uint8_t v___x_1422_; 
v___x_1421_ = ((lean_object*)(l_Lake_RemoteExec_parseReclientLog___closed__21));
v___x_1422_ = l_Array_contains___at___00Lake_RemoteExec_parseReclientLog_spec__8(v___x_1421_, v_status_1396_);
if (v___x_1422_ == 0)
{
goto v___jp_1406_;
}
else
{
lean_object* v___x_1423_; uint8_t v___x_1424_; 
v___x_1423_ = lean_string_utf8_byte_size(v_action_1399_);
v___x_1424_ = lean_nat_dec_eq(v___x_1423_, v_next_1352_);
if (v___x_1424_ == 0)
{
goto v___jp_1406_;
}
else
{
lean_del_object(v___x_1404_);
lean_dec(v_stderrDigest_x3f_1402_);
lean_dec(v_stdoutDigest_x3f_1401_);
lean_dec_ref(v_action_1399_);
lean_dec(v_exitCode_1398_);
lean_dec_ref(v_message_1397_);
lean_dec_ref(v_status_1396_);
lean_dec(v_fst_1387_);
lean_dec(v_fst_1386_);
lean_dec(v_fst_1385_);
lean_del_object(v___x_1374_);
goto v___jp_1347_;
}
}
}
else
{
lean_del_object(v___x_1404_);
lean_dec(v_stderrDigest_x3f_1402_);
lean_dec(v_stdoutDigest_x3f_1401_);
lean_dec_ref(v_action_1399_);
lean_dec(v_exitCode_1398_);
lean_dec_ref(v_message_1397_);
lean_dec_ref(v_status_1396_);
lean_dec(v_fst_1387_);
lean_dec(v_fst_1386_);
lean_dec(v_fst_1385_);
lean_del_object(v___x_1374_);
goto v___jp_1347_;
}
v___jp_1406_:
{
uint8_t v___x_1407_; lean_object* v___x_1408_; lean_object* v___x_1409_; size_t v_sz_1410_; size_t v___x_1411_; lean_object* v___x_1412_; lean_object* v___x_1414_; 
v___x_1407_ = lean_string_dec_eq(v_fst_1385_, v___x_1388_);
lean_dec(v_fst_1385_);
v___x_1408_ = ((lean_object*)(l_Lake_RemoteExec_parseReclientLog___closed__18));
v___x_1409_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_RemoteExec_parseReclientLog_spec__6_spec__6(v___x_1408_, v_fst_1386_);
lean_dec(v_fst_1386_);
v_sz_1410_ = lean_array_size(v___x_1409_);
v___x_1411_ = ((size_t)0ULL);
v___x_1412_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_parseReclientLog_spec__7(v_fst_1387_, v_sz_1410_, v___x_1411_, v___x_1409_);
lean_dec(v_fst_1387_);
if (v_isShared_1405_ == 0)
{
lean_ctor_set(v___x_1404_, 6, v___x_1412_);
v___x_1414_ = v___x_1404_;
goto v_reusejp_1413_;
}
else
{
lean_object* v_reuseFailAlloc_1418_; 
v_reuseFailAlloc_1418_ = lean_alloc_ctor(0, 7, 2);
lean_ctor_set(v_reuseFailAlloc_1418_, 0, v_status_1396_);
lean_ctor_set(v_reuseFailAlloc_1418_, 1, v_message_1397_);
lean_ctor_set(v_reuseFailAlloc_1418_, 2, v_exitCode_1398_);
lean_ctor_set(v_reuseFailAlloc_1418_, 3, v_action_1399_);
lean_ctor_set(v_reuseFailAlloc_1418_, 4, v_stdoutDigest_x3f_1401_);
lean_ctor_set(v_reuseFailAlloc_1418_, 5, v_stderrDigest_x3f_1402_);
lean_ctor_set(v_reuseFailAlloc_1418_, 6, v___x_1412_);
lean_ctor_set_uint8(v_reuseFailAlloc_1418_, sizeof(void*)*7 + 1, v_executed_1400_);
v___x_1414_ = v_reuseFailAlloc_1418_;
goto v_reusejp_1413_;
}
v_reusejp_1413_:
{
lean_object* v___x_1416_; 
lean_ctor_set_uint8(v___x_1414_, sizeof(void*)*7, v___x_1407_);
if (v_isShared_1375_ == 0)
{
lean_ctor_set(v___x_1374_, 0, v___x_1414_);
v___x_1416_ = v___x_1374_;
goto v_reusejp_1415_;
}
else
{
lean_object* v_reuseFailAlloc_1417_; 
v_reuseFailAlloc_1417_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1417_, 0, v___x_1414_);
v___x_1416_ = v_reuseFailAlloc_1417_;
goto v_reusejp_1415_;
}
v_reusejp_1415_:
{
return v___x_1416_;
}
}
}
}
}
}
else
{
lean_dec(v_snd_1381_);
lean_dec(v_snd_1380_);
lean_dec(v_snd_1376_);
lean_del_object(v___x_1374_);
lean_dec(v_a_1372_);
goto v___jp_1349_;
}
}
else
{
lean_dec(v_snd_1381_);
lean_dec(v_snd_1380_);
lean_dec(v_snd_1376_);
lean_del_object(v___x_1374_);
lean_dec(v_a_1372_);
goto v___jp_1349_;
}
}
}
v___jp_1347_:
{
lean_object* v___x_1348_; 
v___x_1348_ = ((lean_object*)(l_Lake_RemoteExec_parseReclientLog___closed__1));
return v___x_1348_;
}
v___jp_1349_:
{
lean_object* v___x_1350_; 
v___x_1350_ = ((lean_object*)(l_Lake_RemoteExec_parseReclientLog___closed__3));
return v___x_1350_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_RemoteExec_parseReclientLog_spec__0(lean_object* v_00_u03b2_1428_, lean_object* v_k_1429_, lean_object* v_v_1430_, lean_object* v_t_1431_, lean_object* v_hl_1432_){
_start:
{
lean_object* v___x_1433_; 
v___x_1433_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_RemoteExec_parseReclientLog_spec__0___redArg(v_k_1429_, v_v_1430_, v_t_1431_);
return v___x_1433_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_RemoteExec_parseReclientLog_spec__1(lean_object* v_00_u03b2_1434_, lean_object* v_k_1435_, lean_object* v_t_1436_){
_start:
{
uint8_t v___x_1437_; 
v___x_1437_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_RemoteExec_parseReclientLog_spec__1___redArg(v_k_1435_, v_t_1436_);
return v___x_1437_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_RemoteExec_parseReclientLog_spec__1___boxed(lean_object* v_00_u03b2_1438_, lean_object* v_k_1439_, lean_object* v_t_1440_){
_start:
{
uint8_t v_res_1441_; lean_object* v_r_1442_; 
v_res_1441_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lake_RemoteExec_parseReclientLog_spec__1(v_00_u03b2_1438_, v_k_1439_, v_t_1440_);
lean_dec(v_t_1440_);
lean_dec_ref(v_k_1439_);
v_r_1442_ = lean_box(v_res_1441_);
return v_r_1442_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4(lean_object* v_bytes_1443_, lean_object* v_inst_1444_, lean_object* v_a_1445_){
_start:
{
lean_object* v___x_1446_; 
v___x_1446_ = l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___redArg(v_bytes_1443_, v_a_1445_);
return v___x_1446_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4___boxed(lean_object* v_bytes_1447_, lean_object* v_inst_1448_, lean_object* v_a_1449_){
_start:
{
lean_object* v_res_1450_; 
v_res_1450_ = l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_parseReclientLog_spec__4(v_bytes_1447_, v_inst_1448_, v_a_1449_);
lean_dec_ref(v_bytes_1447_);
return v_res_1450_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00Lake_RemoteExec_parseReclientLog_spec__5(lean_object* v_00_u03b4_1451_, lean_object* v_t_1452_, lean_object* v_k_1453_, lean_object* v_fallback_1454_){
_start:
{
lean_object* v___x_1455_; 
v___x_1455_ = l_Std_DTreeMap_Internal_Impl_Const_getD___at___00Lake_RemoteExec_parseReclientLog_spec__5___redArg(v_t_1452_, v_k_1453_, v_fallback_1454_);
return v___x_1455_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00Lake_RemoteExec_parseReclientLog_spec__5___boxed(lean_object* v_00_u03b4_1456_, lean_object* v_t_1457_, lean_object* v_k_1458_, lean_object* v_fallback_1459_){
_start:
{
lean_object* v_res_1460_; 
v_res_1460_ = l_Std_DTreeMap_Internal_Impl_Const_getD___at___00Lake_RemoteExec_parseReclientLog_spec__5(v_00_u03b4_1456_, v_t_1457_, v_k_1458_, v_fallback_1459_);
lean_dec(v_fallback_1459_);
lean_dec_ref(v_k_1458_);
lean_dec(v_t_1457_);
return v_res_1460_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lake_RemoteExec_parseReclientLog_spec__6(lean_object* v_init_1461_, lean_object* v_t_1462_){
_start:
{
lean_object* v___x_1463_; 
v___x_1463_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_RemoteExec_parseReclientLog_spec__6_spec__6(v_init_1461_, v_t_1462_);
return v___x_1463_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lake_RemoteExec_parseReclientLog_spec__6___boxed(lean_object* v_init_1464_, lean_object* v_t_1465_){
_start:
{
lean_object* v_res_1466_; 
v_res_1466_ = l_Std_DTreeMap_Internal_Impl_foldl___at___00Lake_RemoteExec_parseReclientLog_spec__6(v_init_1464_, v_t_1465_);
lean_dec(v_t_1465_);
return v_res_1466_;
}
}
lean_object* runtime_initialize_Lake_Util_RemoteRecord(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Legacy(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Length(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* runtime_initialize_Init_While(uint8_t builtin);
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
res = runtime_initialize_Init_While(builtin);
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
lean_object* initialize_Init_While(uint8_t builtin);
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
res = initialize_Init_While(builtin);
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
