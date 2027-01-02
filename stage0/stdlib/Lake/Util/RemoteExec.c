// Lean compiler output
// Module: Lake.Util.RemoteExec
// Imports: public import Lake.Util.RemoteRecord public import Lake.Util.Log public import Lake.Util.Reclient import Lake.Util.Exit import Lake.Util.IO import Lake.Util.Sha256 import Init.Data.String.Search import Init.Data.String.TakeDrop import Init.Data.String.Legacy import Std.Sync.Mutex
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
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_nat_mod(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
lean_object* l_Lean_Json_getObjValD(lean_object*, lean_object*);
lean_object* l_Lean_Json_getStr_x3f(lean_object*);
lean_object* lean_nat_to_int(lean_object*);
uint8_t lean_int_dec_le(lean_object*, lean_object*);
lean_object* l_String_splitOnAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_RemoteExec_Digest_ofString_x3f(lean_object*);
lean_object* l_System_FilePath_join(lean_object*, lean_object*);
lean_object* l_Lake_RemoteExec_Reclient_download(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_String_Slice_trimAscii(lean_object*);
lean_object* l_Lake_RemoteExec_Digest_toString(lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* l_IO_FS_readBinFile(lean_object*);
lean_object* lean_byte_array_size(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_byte_array_get(lean_object*, lean_object*);
lean_object* lean_uint8_to_nat(uint8_t);
lean_object* lean_nat_land(lean_object*, lean_object*);
lean_object* lean_nat_shiftl(lean_object*, lean_object*);
lean_object* lean_nat_lor(lean_object*, lean_object*);
lean_object* l_ByteArray_extract(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
extern lean_object* l_ByteArray_empty;
uint8_t lean_string_validate_utf8(lean_object*);
lean_object* lean_string_from_utf8_unchecked(lean_object*);
lean_object* l_List_getLast_x3f___redArg(lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* lean_io_create_tempdir();
lean_object* l_IO_FS_removeDirAll(lean_object*);
lean_object* l_Lean_Json_getObj_x3f(lean_object*);
lean_object* l_Lake_JsonObject_getJson_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Json_pretty(lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* l_Lean_Json_getBool_x3f(lean_object*);
lean_object* lean_string_to_utf8(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Json_getNat_x3f(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_Std_Mutex_new___redArg(lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lake_RemoteExec_Reclient_start(lean_object*);
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* lean_io_basemutex_lock(lean_object*);
lean_object* lean_io_basemutex_unlock(lean_object*);
lean_object* l_Lake_RemoteExec_statusCode_x3f(lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_get_byte_fast(lean_object*, lean_object*);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
lean_object* l_String_Slice_posGE___redArg(lean_object*, lean_object*);
lean_object* l_IO_sleep(uint32_t);
uint8_t l_Lake_RemoteExec_instBEqDigest_beq(lean_object*, lean_object*);
extern lean_object* l_Lake_RemoteExec_instInhabitedDigest_default;
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* l_Array_eraseIdxIfInBounds___redArg(lean_object*, lean_object*);
lean_object* l_Lake_RemoteExec_Reclient_placeFetched(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
lean_object* l_String_quote(lean_object*);
lean_object* l_Lake_RemoteExec_instReprDigest_repr___redArg(lean_object*);
lean_object* l_Bool_repr___redArg(uint8_t);
lean_object* lean_string_length(lean_object*);
lean_object* l_List_drop___redArg(lean_object*, lean_object*);
uint8_t l_Lake_RemoteExec_callOverdue(lean_object*);
uint8_t l_Lake_RemoteExec_proxyGone(lean_object*);
lean_object* lean_io_remove_file(lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
uint8_t lean_int_dec_eq(lean_object*, lean_object*);
lean_object* l_Lake_RemoteExec_ReclientResult_dropFetched(lean_object*);
lean_object* l_Lake_RemoteExec_Reclient_run(lean_object*, lean_object*);
uint8_t l_Lake_RemoteExec_ReclientLog_lostFetch(lean_object*);
lean_object* l_Lean_Json_mkObj(lean_object*);
extern lean_object* l_Lake_RemoteExec_noActionLog;
lean_object* l___private_Init_Data_List_Impl_0__List_takeTR_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Json_setObjVal_x21(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Json_getObjVal_x3f(lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lake_eprintInfoProcess(lean_object*);
lean_object* lean_io_as_task(lean_object*, lean_object*);
lean_object* lean_io_wait(lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
lean_object* l_Lake_RemoteExec_Reclient_leave(lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_get_stderr();
lean_object* l_Lake_interruptProcess(uint8_t, lean_object*);
lean_object* l_String_Slice_toNat_x3f(lean_object*);
uint64_t lean_uint64_of_nat(lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* lean_array_pop(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_unavailable_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_unavailable_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_unavailable_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_unavailable_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_notFound_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_notFound_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_notFound_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_notFound_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_timeout_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_timeout_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_timeout_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_timeout_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_invalid_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_invalid_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_invalid_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_invalid_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_unauthenticated_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_unauthenticated_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_unauthenticated_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_unauthenticated_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_permissionDenied_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_permissionDenied_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_permissionDenied_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_permissionDenied_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_internal_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_internal_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_internal_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_internal_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_RemoteExec_ErrorCode_ofNat(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_ofNat___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_RemoteExec_instDecidableEqErrorCode(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instDecidableEqErrorCode___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_RemoteExec_instReprErrorCode_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "Lake.RemoteExec.ErrorCode.unavailable"};
static const lean_object* l_Lake_RemoteExec_instReprErrorCode_repr___closed__0 = (const lean_object*)&l_Lake_RemoteExec_instReprErrorCode_repr___closed__0_value;
static const lean_ctor_object l_Lake_RemoteExec_instReprErrorCode_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_RemoteExec_instReprErrorCode_repr___closed__0_value)}};
static const lean_object* l_Lake_RemoteExec_instReprErrorCode_repr___closed__1 = (const lean_object*)&l_Lake_RemoteExec_instReprErrorCode_repr___closed__1_value;
static const lean_string_object l_Lake_RemoteExec_instReprErrorCode_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Lake.RemoteExec.ErrorCode.notFound"};
static const lean_object* l_Lake_RemoteExec_instReprErrorCode_repr___closed__2 = (const lean_object*)&l_Lake_RemoteExec_instReprErrorCode_repr___closed__2_value;
static const lean_ctor_object l_Lake_RemoteExec_instReprErrorCode_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_RemoteExec_instReprErrorCode_repr___closed__2_value)}};
static const lean_object* l_Lake_RemoteExec_instReprErrorCode_repr___closed__3 = (const lean_object*)&l_Lake_RemoteExec_instReprErrorCode_repr___closed__3_value;
static const lean_string_object l_Lake_RemoteExec_instReprErrorCode_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "Lake.RemoteExec.ErrorCode.timeout"};
static const lean_object* l_Lake_RemoteExec_instReprErrorCode_repr___closed__4 = (const lean_object*)&l_Lake_RemoteExec_instReprErrorCode_repr___closed__4_value;
static const lean_ctor_object l_Lake_RemoteExec_instReprErrorCode_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_RemoteExec_instReprErrorCode_repr___closed__4_value)}};
static const lean_object* l_Lake_RemoteExec_instReprErrorCode_repr___closed__5 = (const lean_object*)&l_Lake_RemoteExec_instReprErrorCode_repr___closed__5_value;
static const lean_string_object l_Lake_RemoteExec_instReprErrorCode_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "Lake.RemoteExec.ErrorCode.invalid"};
static const lean_object* l_Lake_RemoteExec_instReprErrorCode_repr___closed__6 = (const lean_object*)&l_Lake_RemoteExec_instReprErrorCode_repr___closed__6_value;
static const lean_ctor_object l_Lake_RemoteExec_instReprErrorCode_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_RemoteExec_instReprErrorCode_repr___closed__6_value)}};
static const lean_object* l_Lake_RemoteExec_instReprErrorCode_repr___closed__7 = (const lean_object*)&l_Lake_RemoteExec_instReprErrorCode_repr___closed__7_value;
static const lean_string_object l_Lake_RemoteExec_instReprErrorCode_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "Lake.RemoteExec.ErrorCode.unauthenticated"};
static const lean_object* l_Lake_RemoteExec_instReprErrorCode_repr___closed__8 = (const lean_object*)&l_Lake_RemoteExec_instReprErrorCode_repr___closed__8_value;
static const lean_ctor_object l_Lake_RemoteExec_instReprErrorCode_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_RemoteExec_instReprErrorCode_repr___closed__8_value)}};
static const lean_object* l_Lake_RemoteExec_instReprErrorCode_repr___closed__9 = (const lean_object*)&l_Lake_RemoteExec_instReprErrorCode_repr___closed__9_value;
static const lean_string_object l_Lake_RemoteExec_instReprErrorCode_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "Lake.RemoteExec.ErrorCode.permissionDenied"};
static const lean_object* l_Lake_RemoteExec_instReprErrorCode_repr___closed__10 = (const lean_object*)&l_Lake_RemoteExec_instReprErrorCode_repr___closed__10_value;
static const lean_ctor_object l_Lake_RemoteExec_instReprErrorCode_repr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_RemoteExec_instReprErrorCode_repr___closed__10_value)}};
static const lean_object* l_Lake_RemoteExec_instReprErrorCode_repr___closed__11 = (const lean_object*)&l_Lake_RemoteExec_instReprErrorCode_repr___closed__11_value;
static const lean_string_object l_Lake_RemoteExec_instReprErrorCode_repr___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Lake.RemoteExec.ErrorCode.internal"};
static const lean_object* l_Lake_RemoteExec_instReprErrorCode_repr___closed__12 = (const lean_object*)&l_Lake_RemoteExec_instReprErrorCode_repr___closed__12_value;
static const lean_ctor_object l_Lake_RemoteExec_instReprErrorCode_repr___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_RemoteExec_instReprErrorCode_repr___closed__12_value)}};
static const lean_object* l_Lake_RemoteExec_instReprErrorCode_repr___closed__13 = (const lean_object*)&l_Lake_RemoteExec_instReprErrorCode_repr___closed__13_value;
static lean_once_cell_t l_Lake_RemoteExec_instReprErrorCode_repr___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_RemoteExec_instReprErrorCode_repr___closed__14;
static lean_once_cell_t l_Lake_RemoteExec_instReprErrorCode_repr___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_RemoteExec_instReprErrorCode_repr___closed__15;
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instReprErrorCode_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instReprErrorCode_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_RemoteExec_instReprErrorCode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_RemoteExec_instReprErrorCode_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_RemoteExec_instReprErrorCode___closed__0 = (const lean_object*)&l_Lake_RemoteExec_instReprErrorCode___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_RemoteExec_instReprErrorCode = (const lean_object*)&l_Lake_RemoteExec_instReprErrorCode___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_RemoteExec_instInhabitedErrorCode_default;
LEAN_EXPORT uint8_t l_Lake_RemoteExec_instInhabitedErrorCode;
static const lean_string_object l_Lake_RemoteExec_ErrorCode_toString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "UNAVAILABLE"};
static const lean_object* l_Lake_RemoteExec_ErrorCode_toString___closed__0 = (const lean_object*)&l_Lake_RemoteExec_ErrorCode_toString___closed__0_value;
static const lean_string_object l_Lake_RemoteExec_ErrorCode_toString___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "NOT_FOUND"};
static const lean_object* l_Lake_RemoteExec_ErrorCode_toString___closed__1 = (const lean_object*)&l_Lake_RemoteExec_ErrorCode_toString___closed__1_value;
static const lean_string_object l_Lake_RemoteExec_ErrorCode_toString___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "TIMEOUT"};
static const lean_object* l_Lake_RemoteExec_ErrorCode_toString___closed__2 = (const lean_object*)&l_Lake_RemoteExec_ErrorCode_toString___closed__2_value;
static const lean_string_object l_Lake_RemoteExec_ErrorCode_toString___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "INVALID"};
static const lean_object* l_Lake_RemoteExec_ErrorCode_toString___closed__3 = (const lean_object*)&l_Lake_RemoteExec_ErrorCode_toString___closed__3_value;
static const lean_string_object l_Lake_RemoteExec_ErrorCode_toString___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "UNAUTHENTICATED"};
static const lean_object* l_Lake_RemoteExec_ErrorCode_toString___closed__4 = (const lean_object*)&l_Lake_RemoteExec_ErrorCode_toString___closed__4_value;
static const lean_string_object l_Lake_RemoteExec_ErrorCode_toString___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "PERMISSION_DENIED"};
static const lean_object* l_Lake_RemoteExec_ErrorCode_toString___closed__5 = (const lean_object*)&l_Lake_RemoteExec_ErrorCode_toString___closed__5_value;
static const lean_string_object l_Lake_RemoteExec_ErrorCode_toString___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "INTERNAL"};
static const lean_object* l_Lake_RemoteExec_ErrorCode_toString___closed__6 = (const lean_object*)&l_Lake_RemoteExec_ErrorCode_toString___closed__6_value;
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_toString(uint8_t);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_toString___boxed(lean_object*);
static const lean_string_object l_Lake_RemoteExec_instInhabitedKill_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lake_RemoteExec_instInhabitedKill_default___closed__0 = (const lean_object*)&l_Lake_RemoteExec_instInhabitedKill_default___closed__0_value;
static const lean_ctor_object l_Lake_RemoteExec_instInhabitedKill_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_RemoteExec_instInhabitedKill_default___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_RemoteExec_instInhabitedKill_default___closed__1 = (const lean_object*)&l_Lake_RemoteExec_instInhabitedKill_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_RemoteExec_instInhabitedKill_default = (const lean_object*)&l_Lake_RemoteExec_instInhabitedKill_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_RemoteExec_instInhabitedKill = (const lean_object*)&l_Lake_RemoteExec_instInhabitedKill_default___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_describeKills_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = ", with "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_describeKills_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_describeKills_spec__0___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_describeKills_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_describeKills_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_describeKills_spec__0___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_describeKills_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = " GiB in use"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_describeKills_spec__0___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_describeKills_spec__0___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_describeKills_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_describeKills_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_RemoteExec_describeKills___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "; "};
static const lean_object* l_Lake_RemoteExec_describeKills___closed__0 = (const lean_object*)&l_Lake_RemoteExec_describeKills___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_RemoteExec_describeKills(lean_object*);
static lean_once_cell_t l_Lake_RemoteExec_instInhabitedError_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_RemoteExec_instInhabitedError_default___closed__0;
static const lean_array_object l_Lake_RemoteExec_instInhabitedError_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_RemoteExec_instInhabitedError_default___closed__1 = (const lean_object*)&l_Lake_RemoteExec_instInhabitedError_default___closed__1_value;
static lean_once_cell_t l_Lake_RemoteExec_instInhabitedError_default___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_RemoteExec_instInhabitedError_default___closed__2;
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instInhabitedError_default;
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instInhabitedError;
LEAN_EXPORT uint8_t l_Lake_RemoteExec_Error_ran(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Error_ran___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instToStringError___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instToStringError___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_RemoteExec_instToStringError___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_RemoteExec_instToStringError___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_RemoteExec_instToStringError___closed__0 = (const lean_object*)&l_Lake_RemoteExec_instToStringError___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_RemoteExec_instToStringError = (const lean_object*)&l_Lake_RemoteExec_instToStringError___closed__0_value;
static lean_once_cell_t l_Lake_RemoteExec_instInhabitedOutputFile_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_RemoteExec_instInhabitedOutputFile_default___closed__0;
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instInhabitedOutputFile_default;
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instInhabitedOutputFile;
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lake_RemoteExec_instReprOutputFile_repr_spec__0(lean_object*);
static const lean_string_object l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__0 = (const lean_object*)&l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__0_value;
static const lean_string_object l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "rel"};
static const lean_object* l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__1 = (const lean_object*)&l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__1_value)}};
static const lean_object* l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__2 = (const lean_object*)&l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__2_value)}};
static const lean_object* l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__3 = (const lean_object*)&l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__3_value;
static const lean_string_object l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__4 = (const lean_object*)&l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__4_value;
static const lean_ctor_object l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__4_value)}};
static const lean_object* l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__5 = (const lean_object*)&l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__3_value),((lean_object*)&l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__5_value)}};
static const lean_object* l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__6 = (const lean_object*)&l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__6_value;
static lean_once_cell_t l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__7;
static const lean_string_object l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__8 = (const lean_object*)&l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__8_value;
static const lean_ctor_object l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__8_value)}};
static const lean_object* l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__9 = (const lean_object*)&l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__9_value;
static const lean_string_object l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "digest"};
static const lean_object* l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__10 = (const lean_object*)&l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__10_value;
static const lean_ctor_object l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__10_value)}};
static const lean_object* l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__11 = (const lean_object*)&l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__11_value;
static lean_once_cell_t l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__12;
static const lean_string_object l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "executable"};
static const lean_object* l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__13 = (const lean_object*)&l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__13_value;
static const lean_ctor_object l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__13_value)}};
static const lean_object* l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__14 = (const lean_object*)&l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__14_value;
static lean_once_cell_t l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__15;
static const lean_string_object l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__16 = (const lean_object*)&l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__16_value;
static lean_once_cell_t l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__17;
static lean_once_cell_t l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__18;
static const lean_ctor_object l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__0_value)}};
static const lean_object* l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__19 = (const lean_object*)&l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__19_value;
static const lean_ctor_object l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__16_value)}};
static const lean_object* l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__20 = (const lean_object*)&l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__20_value;
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instReprOutputFile_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instReprOutputFile_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instReprOutputFile_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_RemoteExec_instReprOutputFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_RemoteExec_instReprOutputFile_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_RemoteExec_instReprOutputFile___closed__0 = (const lean_object*)&l_Lake_RemoteExec_instReprOutputFile___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_RemoteExec_instReprOutputFile = (const lean_object*)&l_Lake_RemoteExec_instReprOutputFile___closed__0_value;
static lean_once_cell_t l_Lake_RemoteExec_instInhabitedFetchedOutput_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_RemoteExec_instInhabitedFetchedOutput_default___closed__0;
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instInhabitedFetchedOutput_default;
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instInhabitedFetchedOutput;
LEAN_EXPORT lean_object* l_Lake_RemoteExec_MemoryKill_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_MemoryKill_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_MemoryKill_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_MemoryKill_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_MemoryKill_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_MemoryKill_no_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_MemoryKill_no_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_MemoryKill_yes_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_MemoryKill_yes_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_MemoryKill_unknown_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_MemoryKill_unknown_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instInhabitedMemoryKill_default;
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instInhabitedMemoryKill;
static lean_once_cell_t l_Lake_RemoteExec_instInhabitedRunResult_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_RemoteExec_instInhabitedRunResult_default___closed__0;
static const lean_array_object l_Lake_RemoteExec_instInhabitedRunResult_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_RemoteExec_instInhabitedRunResult_default___closed__1 = (const lean_object*)&l_Lake_RemoteExec_instInhabitedRunResult_default___closed__1_value;
static lean_once_cell_t l_Lake_RemoteExec_instInhabitedRunResult_default___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_RemoteExec_instInhabitedRunResult_default___closed__2;
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instInhabitedRunResult_default;
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instInhabitedRunResult;
static const lean_ctor_object l_Lake_RemoteExec_instInhabitedMaterializeResult_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_RemoteExec_instInhabitedMaterializeResult_default___closed__0 = (const lean_object*)&l_Lake_RemoteExec_instInhabitedMaterializeResult_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_RemoteExec_instInhabitedMaterializeResult_default = (const lean_object*)&l_Lake_RemoteExec_instInhabitedMaterializeResult_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_RemoteExec_instInhabitedMaterializeResult = (const lean_object*)&l_Lake_RemoteExec_instInhabitedMaterializeResult_default___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_RemoteExec_RunResult_dropFetched_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_RemoteExec_RunResult_dropFetched_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_RunResult_dropFetched(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_RunResult_dropFetched___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Option_fromJson_x3f___at___00Lake_RemoteExec_MaterializeResult_ofJson_x3f_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Option_fromJson_x3f___at___00Lake_RemoteExec_MaterializeResult_ofJson_x3f_spec__0___closed__0 = (const lean_object*)&l_Lean_Option_fromJson_x3f___at___00Lake_RemoteExec_MaterializeResult_ofJson_x3f_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lake_RemoteExec_MaterializeResult_ofJson_x3f_spec__0(lean_object*);
static const lean_ctor_object l_Lake_RemoteExec_MaterializeResult_ofJson_x3f___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_RemoteExec_MaterializeResult_ofJson_x3f___lam__0___closed__0 = (const lean_object*)&l_Lake_RemoteExec_MaterializeResult_ofJson_x3f___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_RemoteExec_MaterializeResult_ofJson_x3f___lam__0(lean_object*);
static const lean_string_object l_Lake_RemoteExec_MaterializeResult_ofJson_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "bytes"};
static const lean_object* l_Lake_RemoteExec_MaterializeResult_ofJson_x3f___closed__0 = (const lean_object*)&l_Lake_RemoteExec_MaterializeResult_ofJson_x3f___closed__0_value;
static const lean_string_object l_Lake_RemoteExec_MaterializeResult_ofJson_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "bytes: "};
static const lean_object* l_Lake_RemoteExec_MaterializeResult_ofJson_x3f___closed__1 = (const lean_object*)&l_Lake_RemoteExec_MaterializeResult_ofJson_x3f___closed__1_value;
static const lean_string_object l_Lake_RemoteExec_MaterializeResult_ofJson_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "present"};
static const lean_object* l_Lake_RemoteExec_MaterializeResult_ofJson_x3f___closed__2 = (const lean_object*)&l_Lake_RemoteExec_MaterializeResult_ofJson_x3f___closed__2_value;
static const lean_string_object l_Lake_RemoteExec_MaterializeResult_ofJson_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "present: "};
static const lean_object* l_Lake_RemoteExec_MaterializeResult_ofJson_x3f___closed__3 = (const lean_object*)&l_Lake_RemoteExec_MaterializeResult_ofJson_x3f___closed__3_value;
static const lean_string_object l_Lake_RemoteExec_MaterializeResult_ofJson_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "written"};
static const lean_object* l_Lake_RemoteExec_MaterializeResult_ofJson_x3f___closed__4 = (const lean_object*)&l_Lake_RemoteExec_MaterializeResult_ofJson_x3f___closed__4_value;
static const lean_string_object l_Lake_RemoteExec_MaterializeResult_ofJson_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "written: "};
static const lean_object* l_Lake_RemoteExec_MaterializeResult_ofJson_x3f___closed__5 = (const lean_object*)&l_Lake_RemoteExec_MaterializeResult_ofJson_x3f___closed__5_value;
LEAN_EXPORT lean_object* l_Lake_RemoteExec_MaterializeResult_ofJson_x3f(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_initFn_00___x40_Lake_Util_RemoteExec_2578015941____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_initFn_00___x40_Lake_Util_RemoteExec_2578015941____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_sessionRef;
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_initFn_00___x40_Lake_Util_RemoteExec_1710697061____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_initFn_00___x40_Lake_Util_RemoteExec_1710697061____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_proxyInterrupted;
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "the Lake command was interrupted"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start___lam__0___closed__0 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start___lam__0___closed__0_value;
static lean_once_cell_t l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start___lam__0___closed__1;
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_RemoteExec_shutdown_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_RemoteExec_shutdown_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_RemoteExec_shutdown_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_RemoteExec_shutdown_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00Lake_RemoteExec_shutdown_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00Lake_RemoteExec_shutdown_spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___at___00Lake_RemoteExec_shutdown_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___at___00Lake_RemoteExec_shutdown_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_RemoteExec_shutdown___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "lake: "};
static const lean_object* l_Lake_RemoteExec_shutdown___lam__0___closed__0 = (const lean_object*)&l_Lake_RemoteExec_shutdown___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_RemoteExec_shutdown___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_shutdown___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_RemoteExec_shutdown___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_RemoteExec_shutdown___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_RemoteExec_shutdown___closed__0 = (const lean_object*)&l_Lake_RemoteExec_shutdown___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_RemoteExec_shutdown();
LEAN_EXPORT lean_object* l_Lake_RemoteExec_shutdown___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_interrupt___lam__0(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_interrupt___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_RemoteExec_interrupt___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_RemoteExec_interrupt___closed__0;
LEAN_EXPORT lean_object* l_Lake_RemoteExec_interrupt(uint8_t);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_interrupt___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_codeOfStatus___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "Unauthenticated"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_codeOfStatus___closed__0 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_codeOfStatus___closed__0_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_codeOfStatus___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "PermissionDenied"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_codeOfStatus___closed__1 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_codeOfStatus___closed__1_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_codeOfStatus___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "DeadlineExceeded"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_codeOfStatus___closed__2 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_codeOfStatus___closed__2_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_codeOfStatus___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "NotFound"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_codeOfStatus___closed__3 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_codeOfStatus___closed__3_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_codeOfStatus___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Unavailable"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_codeOfStatus___closed__4 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_codeOfStatus___closed__4_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_codeOfStatus___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "InvalidArgument"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_codeOfStatus___closed__5 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_codeOfStatus___closed__5_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_codeOfStatus___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "FailedPrecondition"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_codeOfStatus___closed__6 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_codeOfStatus___closed__6_value;
LEAN_EXPORT uint8_t l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_codeOfStatus(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_codeOfStatus___boxed(lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1_spec__1___redArg(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__11___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_codeOfStatus___closed__6_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(18) << 1) | 1))}};
static const lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__11___closed__0 = (const lean_object*)&l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__11___closed__0_value;
static lean_once_cell_t l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__11___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__11___closed__1;
static lean_once_cell_t l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__11___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__11___closed__2;
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__11(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__11___boxed(lean_object*);
static const lean_ctor_object l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__8___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_codeOfStatus___closed__3_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(8) << 1) | 1))}};
static const lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__8___closed__0 = (const lean_object*)&l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__8___closed__0_value;
static lean_once_cell_t l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__8___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__8___closed__1;
static lean_once_cell_t l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__8___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__8___closed__2;
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__8(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__8___boxed(lean_object*);
static const lean_string_object l_List_foldl___at___00Lake_RemoteExec_errorCode_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l_List_foldl___at___00Lake_RemoteExec_errorCode_spec__2___closed__0 = (const lean_object*)&l_List_foldl___at___00Lake_RemoteExec_errorCode_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_RemoteExec_errorCode_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_RemoteExec_errorCode_spec__2___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_codeOfStatus___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(15) << 1) | 1))}};
static const lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__5___closed__0 = (const lean_object*)&l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__5___closed__0_value;
static lean_once_cell_t l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__5___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__5___closed__1;
static lean_once_cell_t l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__5___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__5___closed__2;
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__5(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__5___boxed(lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_RemoteExec_errorCode_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_RemoteExec_errorCode_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_RemoteExec_errorCode_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_RemoteExec_errorCode_spec__3___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__9___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_codeOfStatus___closed__4_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(11) << 1) | 1))}};
static const lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__9___closed__0 = (const lean_object*)&l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__9___closed__0_value;
static lean_once_cell_t l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__9___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__9___closed__1;
static lean_once_cell_t l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__9___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__9___closed__2;
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__9(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__9___boxed(lean_object*);
static const lean_ctor_object l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__6___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_codeOfStatus___closed__1_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(16) << 1) | 1))}};
static const lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__6___closed__0 = (const lean_object*)&l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__6___closed__0_value;
static lean_once_cell_t l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__6___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__6___closed__1;
static lean_once_cell_t l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__6___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__6___closed__2;
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__6(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__6___boxed(lean_object*);
static const lean_ctor_object l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_codeOfStatus___closed__2_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(16) << 1) | 1))}};
static const lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__7___closed__0 = (const lean_object*)&l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__7___closed__0_value;
static lean_once_cell_t l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__7___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__7___closed__1;
static lean_once_cell_t l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__7___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__7___closed__2;
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__7(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__7___boxed(lean_object*);
static const lean_ctor_object l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__10___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_codeOfStatus___closed__5_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(15) << 1) | 1))}};
static const lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__10___closed__0 = (const lean_object*)&l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__10___closed__0_value;
static lean_once_cell_t l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__10___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__10___closed__1;
static lean_once_cell_t l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__10___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__10___closed__2;
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__10(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__10___boxed(lean_object*);
static const lean_string_object l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "/"};
static const lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1___closed__0 = (const lean_object*)&l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1___closed__0_value;
static const lean_ctor_object l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1___closed__1 = (const lean_object*)&l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1___closed__1_value;
static lean_once_cell_t l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1___closed__2;
static lean_once_cell_t l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1___closed__3;
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lake_RemoteExec_errorCode_spec__4(lean_object*, lean_object*);
static const lean_ctor_object l_Lake_RemoteExec_errorCode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_RemoteExec_instInhabitedKill_default___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_RemoteExec_errorCode___closed__0 = (const lean_object*)&l_Lake_RemoteExec_errorCode___closed__0_value;
static const lean_string_object l_Lake_RemoteExec_errorCode___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\""};
static const lean_object* l_Lake_RemoteExec_errorCode___closed__1 = (const lean_object*)&l_Lake_RemoteExec_errorCode___closed__1_value;
static const lean_string_object l_Lake_RemoteExec_errorCode___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l_Lake_RemoteExec_errorCode___closed__2 = (const lean_object*)&l_Lake_RemoteExec_errorCode___closed__2_value;
static const lean_string_object l_Lake_RemoteExec_errorCode___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\t"};
static const lean_object* l_Lake_RemoteExec_errorCode___closed__3 = (const lean_object*)&l_Lake_RemoteExec_errorCode___closed__3_value;
static const lean_string_object l_Lake_RemoteExec_errorCode___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\r"};
static const lean_object* l_Lake_RemoteExec_errorCode___closed__4 = (const lean_object*)&l_Lake_RemoteExec_errorCode___closed__4_value;
static const lean_ctor_object l_Lake_RemoteExec_errorCode___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_RemoteExec_errorCode___closed__4_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_RemoteExec_errorCode___closed__5 = (const lean_object*)&l_Lake_RemoteExec_errorCode___closed__5_value;
static const lean_ctor_object l_Lake_RemoteExec_errorCode___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_RemoteExec_errorCode___closed__3_value),((lean_object*)&l_Lake_RemoteExec_errorCode___closed__5_value)}};
static const lean_object* l_Lake_RemoteExec_errorCode___closed__6 = (const lean_object*)&l_Lake_RemoteExec_errorCode___closed__6_value;
static const lean_ctor_object l_Lake_RemoteExec_errorCode___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_RemoteExec_errorCode___closed__2_value),((lean_object*)&l_Lake_RemoteExec_errorCode___closed__6_value)}};
static const lean_object* l_Lake_RemoteExec_errorCode___closed__7 = (const lean_object*)&l_Lake_RemoteExec_errorCode___closed__7_value;
LEAN_EXPORT uint8_t l_Lake_RemoteExec_errorCode(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_errorCode___boxed(lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound_spec__0___closed__0 = (const lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound_spec__0___closed__0_value;
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_any___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_any___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "MISSING"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__0 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__0_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Object not found"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__1 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__1_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "Failed to replicate blob"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__2 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__2_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "Failed to initialize directory"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__3 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__3_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Failed to obtain input"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__4 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__4_value;
static const lean_ctor_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__4_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__5 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__5_value;
static const lean_ctor_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__3_value),((lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__5_value)}};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__6 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__6_value;
static const lean_ctor_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__2_value),((lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__6_value)}};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__7 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__7_value;
static const lean_ctor_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__1_value),((lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__7_value)}};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__8 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__8_value;
static const lean_ctor_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__0_value),((lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__8_value)}};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__9 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__9_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = " desc ="};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__10 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__10_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "Failed to store"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__11 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__11_value;
LEAN_EXPORT uint8_t l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_varint_x3f_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_varint_x3f_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_varint_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(10) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_varint_x3f___closed__0 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_varint_x3f___closed__0_value;
static const lean_ctor_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_varint_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_varint_x3f___closed__1 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_varint_x3f___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_varint_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_varint_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_varint_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_varint_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_protoFields_x3f_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_protoFields_x3f_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_protoFields_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_protoFields_x3f___closed__0 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_protoFields_x3f___closed__0_value;
static const lean_ctor_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_protoFields_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_protoFields_x3f___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_protoFields_x3f___closed__1 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_protoFields_x3f___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_protoFields_x3f(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_protoFields_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_protoFields_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_protoFields_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__2___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__3___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__3___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__4(uint8_t, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__6(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__5(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7___closed__1_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7___closed__1_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7___closed__2_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "buildbarn.resourceusage.SandboxLimitsUsage"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7___closed__4_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7___closed__4_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7___closed__5_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__1___redArg___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(9) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f___closed__0 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f___closed__0_value;
static const lean_ctor_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f___closed__0_value)}};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f___closed__1 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f___closed__1_value;
static const lean_ctor_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(3) << 1) | 1)),((lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f___closed__1_value)}};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f___closed__2 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withTempDir___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withTempDir___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withTempDir___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withTempDir___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__1___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__0___closed__0;
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__0___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "answer"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__1___closed__0 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__1___closed__0_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "the service's answer "};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__1___closed__1 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__1___closed__1_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = " could not be fetched: "};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__1___closed__2 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__1___closed__2_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = " does not say it"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__1___closed__3 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__1___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_any___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "Action details (cached result): "};
static const lean_object* l_List_any___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__2___closed__0 = (const lean_object*)&l_List_any___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__2___closed__0_value;
LEAN_EXPORT uint8_t l_List_any___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_List_any___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__2___boxed(lean_object*);
static const lean_string_object l_List_findSome_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Action details (uncached result): "};
static const lean_object* l_List_findSome_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__0___closed__0 = (const lean_object*)&l_List_findSome_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__0___closed__0_value;
static const lean_string_object l_List_findSome_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "/historical_execute_response/"};
static const lean_object* l_List_findSome_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__0___closed__1 = (const lean_object*)&l_List_findSome_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__0___closed__1_value;
static const lean_string_object l_List_findSome_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "-"};
static const lean_object* l_List_findSome_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__0___closed__2 = (const lean_object*)&l_List_findSome_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__0___closed__2_value;
LEAN_EXPORT lean_object* l_List_findSome_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_List_findSome_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__0___boxed(lean_object*);
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "the service named no record of its answer"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___closed__0 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "rpc error: code = Unavailable desc ="};
static const lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__0___closed__0 = (const lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__0___closed__0_value;
static const lean_ctor_object l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__0___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(36) << 1) | 1))}};
static const lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__0___closed__1 = (const lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__0___closed__1_value;
static lean_once_cell_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__0___closed__2;
static lean_once_cell_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__0___closed__3;
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__4(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__4___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "transport: Error while dialing"};
static const lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__1___closed__0 = (const lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__1___closed__0_value;
static const lean_ctor_object l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__1___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(30) << 1) | 1))}};
static const lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__1___closed__1 = (const lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__1___closed__1_value;
static lean_once_cell_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__1___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__1___closed__2;
static lean_once_cell_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__1___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__1___closed__3;
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__1___boxed(lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__3_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__3_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_filterMapM___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_filterMapM___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__3___closed__0 = (const lean_object*)&l_Array_filterMapM___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__3___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__0;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "rewrapper exit code and action log disagree"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__1 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__1_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "CACHE_HIT"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__2 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__2_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "NON_ZERO_EXIT"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__3 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__3_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "REMOTE_ERROR"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__4 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__4_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "SUCCESS"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__5 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__5_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "the remote action timed out"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__6 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__6_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_run___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_run___closed__0 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_run___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_run(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_run___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_clientIO___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_clientIO___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_clientIO(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_clientIO___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_RemoteExec_probe___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_RemoteExec_probe___lam__0___closed__0;
LEAN_EXPORT lean_object* l_Lake_RemoteExec_probe___lam__0(lean_object*);
static const lean_string_object l_Lake_RemoteExec_probe___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "--githash"};
static const lean_object* l_Lake_RemoteExec_probe___lam__1___closed__0 = (const lean_object*)&l_Lake_RemoteExec_probe___lam__1___closed__0_value;
static const lean_array_object l_Lake_RemoteExec_probe___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_RemoteExec_probe___lam__1___closed__1 = (const lean_object*)&l_Lake_RemoteExec_probe___lam__1___closed__1_value;
static const lean_string_object l_Lake_RemoteExec_probe___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "verify Lean toolchain"};
static const lean_object* l_Lake_RemoteExec_probe___lam__1___closed__2 = (const lean_object*)&l_Lake_RemoteExec_probe___lam__1___closed__2_value;
static const lean_string_object l_Lake_RemoteExec_probe___lam__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "reachable"};
static const lean_object* l_Lake_RemoteExec_probe___lam__1___closed__3 = (const lean_object*)&l_Lake_RemoteExec_probe___lam__1___closed__3_value;
static const lean_ctor_object l_Lake_RemoteExec_probe___lam__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 1}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_RemoteExec_probe___lam__1___closed__4 = (const lean_object*)&l_Lake_RemoteExec_probe___lam__1___closed__4_value;
static const lean_ctor_object l_Lake_RemoteExec_probe___lam__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_RemoteExec_probe___lam__1___closed__3_value),((lean_object*)&l_Lake_RemoteExec_probe___lam__1___closed__4_value)}};
static const lean_object* l_Lake_RemoteExec_probe___lam__1___closed__5 = (const lean_object*)&l_Lake_RemoteExec_probe___lam__1___closed__5_value;
static const lean_string_object l_Lake_RemoteExec_probe___lam__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "toolchainGithash"};
static const lean_object* l_Lake_RemoteExec_probe___lam__1___closed__6 = (const lean_object*)&l_Lake_RemoteExec_probe___lam__1___closed__6_value;
static const lean_string_object l_Lake_RemoteExec_probe___lam__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "toolchainVerified"};
static const lean_object* l_Lake_RemoteExec_probe___lam__1___closed__7 = (const lean_object*)&l_Lake_RemoteExec_probe___lam__1___closed__7_value;
LEAN_EXPORT lean_object* l_Lake_RemoteExec_probe___lam__1(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_probe___lam__1___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_RemoteExec_probe___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_RemoteExec_probe___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_RemoteExec_probe___closed__0 = (const lean_object*)&l_Lake_RemoteExec_probe___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_RemoteExec_probe(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_probe___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_RemoteExec_launcherRel___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "tools/lake-launch"};
static const lean_object* l_Lake_RemoteExec_launcherRel___closed__0 = (const lean_object*)&l_Lake_RemoteExec_launcherRel___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_RemoteExec_launcherRel = (const lean_object*)&l_Lake_RemoteExec_launcherRel___closed__0_value;
static const lean_string_object l_Lake_RemoteExec_requireCompilerArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "--require-compiler"};
static const lean_object* l_Lake_RemoteExec_requireCompilerArg___closed__0 = (const lean_object*)&l_Lake_RemoteExec_requireCompilerArg___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_RemoteExec_requireCompilerArg = (const lean_object*)&l_Lake_RemoteExec_requireCompilerArg___closed__0_value;
static lean_once_cell_t l_Lake_RemoteExec_otherCompilerExitCode___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_RemoteExec_otherCompilerExitCode___closed__0;
LEAN_EXPORT lean_object* l_Lake_RemoteExec_otherCompilerExitCode;
static const lean_string_object l_List_any___at___00Lake_RemoteExec_RunResult_otherCompiler_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "lake-launch: "};
static const lean_object* l_List_any___at___00Lake_RemoteExec_RunResult_otherCompiler_spec__0___closed__0 = (const lean_object*)&l_List_any___at___00Lake_RemoteExec_RunResult_otherCompiler_spec__0___closed__0_value;
LEAN_EXPORT uint8_t l_List_any___at___00Lake_RemoteExec_RunResult_otherCompiler_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_List_any___at___00Lake_RemoteExec_RunResult_otherCompiler_spec__0___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_RemoteExec_RunResult_otherCompiler(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_RunResult_otherCompiler___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_LaunchRecords_names(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_RemoteExec_decodeOutputHashes_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_RemoteExec_decodeOutputHashes_spec__0___boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_decodeOutputHashes_spec__1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_decodeOutputHashes_spec__1___closed__0;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_decodeOutputHashes_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_decodeOutputHashes_spec__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_RemoteExec_decodeOutputHashes___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_RemoteExec_decodeOutputHashes___closed__0 = (const lean_object*)&l_Lake_RemoteExec_decodeOutputHashes___closed__0_value;
static const lean_string_object l_Lake_RemoteExec_decodeOutputHashes___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "lake-hashes 1"};
static const lean_object* l_Lake_RemoteExec_decodeOutputHashes___closed__1 = (const lean_object*)&l_Lake_RemoteExec_decodeOutputHashes___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_RemoteExec_decodeOutputHashes(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_launch___lam__0(lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_launch_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "="};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_launch_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_launch_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_launch_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_launch_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_RemoteExec_launch___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "--"};
static const lean_object* l_Lake_RemoteExec_launch___closed__0 = (const lean_object*)&l_Lake_RemoteExec_launch___closed__0_value;
static const lean_array_object l_Lake_RemoteExec_launch___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l_Lake_RemoteExec_launch___closed__0_value)}};
static const lean_object* l_Lake_RemoteExec_launch___closed__1 = (const lean_object*)&l_Lake_RemoteExec_launch___closed__1_value;
static const lean_array_object l_Lake_RemoteExec_launch___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l_Lake_RemoteExec_launcherRel___closed__0_value)}};
static const lean_object* l_Lake_RemoteExec_launch___closed__2 = (const lean_object*)&l_Lake_RemoteExec_launch___closed__2_value;
static lean_once_cell_t l_Lake_RemoteExec_launch___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_RemoteExec_launch___closed__3;
static const lean_string_object l_Lake_RemoteExec_launch___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "--messages"};
static const lean_object* l_Lake_RemoteExec_launch___closed__4 = (const lean_object*)&l_Lake_RemoteExec_launch___closed__4_value;
static const lean_string_object l_Lake_RemoteExec_launch___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "--hashes"};
static const lean_object* l_Lake_RemoteExec_launch___closed__5 = (const lean_object*)&l_Lake_RemoteExec_launch___closed__5_value;
static lean_once_cell_t l_Lake_RemoteExec_launch___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_RemoteExec_launch___closed__6;
static lean_once_cell_t l_Lake_RemoteExec_launch___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_RemoteExec_launch___closed__7;
LEAN_EXPORT lean_object* l_Lake_RemoteExec_launch(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_launch___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs_spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs_spec__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "property not found: "};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs___closed__0 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs___closed__0_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs___closed__1 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_RemoteExec_inputBlockJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "stem"};
static const lean_object* l_Lake_RemoteExec_inputBlockJson___closed__0 = (const lean_object*)&l_Lake_RemoteExec_inputBlockJson___closed__0_value;
static const lean_string_object l_Lake_RemoteExec_inputBlockJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "lines"};
static const lean_object* l_Lake_RemoteExec_inputBlockJson___closed__1 = (const lean_object*)&l_Lake_RemoteExec_inputBlockJson___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_RemoteExec_inputBlockJson(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lake_RemoteExec_inputBlocks_spec__1_spec__1_spec__2(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lake_RemoteExec_inputBlocks_spec__1_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lake_RemoteExec_inputBlocks_spec__1_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "expected JSON array, got '"};
static const lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lake_RemoteExec_inputBlocks_spec__1_spec__1___closed__0 = (const lean_object*)&l_Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lake_RemoteExec_inputBlocks_spec__1_spec__1___closed__0_value;
static const lean_string_object l_Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lake_RemoteExec_inputBlocks_spec__1_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lake_RemoteExec_inputBlocks_spec__1_spec__1___closed__1 = (const lean_object*)&l_Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lake_RemoteExec_inputBlocks_spec__1_spec__1___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lake_RemoteExec_inputBlocks_spec__1_spec__1(lean_object*);
static const lean_ctor_object l_Lean_Option_fromJson_x3f___at___00Lake_RemoteExec_inputBlocks_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Option_fromJson_x3f___at___00Lake_RemoteExec_inputBlocks_spec__1___closed__0 = (const lean_object*)&l_Lean_Option_fromJson_x3f___at___00Lake_RemoteExec_inputBlocks_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lake_RemoteExec_inputBlocks_spec__1(lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_inputBlocks_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "property not found: stem"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_inputBlocks_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_inputBlocks_spec__0___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_inputBlocks_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_inputBlocks_spec__0___closed__0_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_inputBlocks_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_inputBlocks_spec__0___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_inputBlocks_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "stem: "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_inputBlocks_spec__0___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_inputBlocks_spec__0___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_inputBlocks_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "property not found: lines"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_inputBlocks_spec__0___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_inputBlocks_spec__0___closed__3_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_inputBlocks_spec__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_inputBlocks_spec__0___closed__3_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_inputBlocks_spec__0___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_inputBlocks_spec__0___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_inputBlocks_spec__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "lines: "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_inputBlocks_spec__0___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_inputBlocks_spec__0___closed__5_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_inputBlocks_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_inputBlocks_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_RemoteExec_inputBlocks___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_RemoteExec_inputBlocks___closed__0 = (const lean_object*)&l_Lake_RemoteExec_inputBlocks___closed__0_value;
static const lean_string_object l_Lake_RemoteExec_inputBlocks___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "digestInputs"};
static const lean_object* l_Lake_RemoteExec_inputBlocks___closed__1 = (const lean_object*)&l_Lake_RemoteExec_inputBlocks___closed__1_value;
static const lean_string_object l_Lake_RemoteExec_inputBlocks___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "digestInputs: "};
static const lean_object* l_Lake_RemoteExec_inputBlocks___closed__2 = (const lean_object*)&l_Lake_RemoteExec_inputBlocks___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_RemoteExec_inputBlocks(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_inputBlocks___boxed(lean_object*);
static const lean_ctor_object l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__0___closed__0 = (const lean_object*)&l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__0___boxed(lean_object*);
static const lean_ctor_object l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__1___closed__0 = (const lean_object*)&l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__1___closed__0_value;
static const lean_string_object l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "malformed digest '"};
static const lean_object* l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__1___closed__1 = (const lean_object*)&l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__1___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__4_spec__4(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__4_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__4(lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "contents"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "property not found: contents"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__1_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__1_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "contents: "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "property not found: rel"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__4_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__4_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__5_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "rel: "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__6 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__6_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "executable: "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__7 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__7_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__5(lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__6___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__6___closed__0 = (const lean_object*)&l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__6___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__6(lean_object*);
static const lean_string_object l_Lean_Prod_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__7_spec__8_spec__9___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "expected pair, got '"};
static const lean_object* l_Lean_Prod_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__7_spec__8_spec__9___closed__0 = (const lean_object*)&l_Lean_Prod_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__7_spec__8_spec__9___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Prod_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__7_spec__8_spec__9(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__7_spec__8_spec__10(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__7_spec__8_spec__10___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__7_spec__8(lean_object*);
static const lean_ctor_object l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__7___closed__0 = (const lean_object*)&l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__7___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__7(lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "shared"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "shared: "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "expectedDigest"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "expectedDigest: "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "path"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "property not found: path"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2___closed__5_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2___closed__5_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2___closed__6 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2___closed__6_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "path: "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2___closed__7 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2___closed__7_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "digest: "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2___closed__8 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2___closed__8_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "inputs"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__0 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__0_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "property not found: inputs"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__1 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__1_value;
static const lean_ctor_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__1_value)}};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__2 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__2_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "inputs: "};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__3 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__3_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "files"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__4 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__4_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "property not found: files"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__5 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__5_value;
static const lean_ctor_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__5_value)}};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__6 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__6_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "files: "};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__7 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__7_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "platform"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__8 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__8_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "inputDirs"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__9 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__9_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "property not found: inputDirs"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__10 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__10_value;
static const lean_ctor_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__10_value)}};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__11 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__11_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "inputDirs: "};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__12 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__12_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "argv"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__13 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__13_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "property not found: argv"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__14 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__14_value;
static const lean_ctor_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__14_value)}};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__15 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__15_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "argv: "};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__16 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__16_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "env"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__17 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__17_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "timeoutSecs"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__18 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__18_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "property not found: timeoutSecs"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__19 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__19_value;
static const lean_ctor_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__19_value)}};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__20 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__20_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "timeoutSecs: "};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__21 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__21_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "target"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__22 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__22_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "property not found: target"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__23 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__23_value;
static const lean_ctor_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__23_value)}};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__24 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__24_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "target: "};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__25 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__25_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "doNotCache"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__26 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__26_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "doNotCache: "};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__27 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__27_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "skipCacheLookup"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__28 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__28_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "skipCacheLookup: "};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__29 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__29_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "outputs"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__30 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__30_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "property not found: outputs"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__31 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__31_value;
static const lean_ctor_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__31_value)}};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__32 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__32_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "outputs: "};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__33 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__33_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "fetchOutputs"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__34 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__34_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "fetchOutputs: "};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__35 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__35_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "inputAliases"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__36 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__36_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "inputAliases: "};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__37 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__37_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "request"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce___lam__0___closed__0 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce___lam__0(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__1(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "metadata output "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__2___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = " aliases "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__2___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__2___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " at "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__2___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__2___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "invalid reclient action: "};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce___lam__1___closed__0 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce___lam__1___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce___lam__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce___closed__0 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce___closed__0_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "discardOutputs"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce___closed__1 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce___closed__1_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "discardOutputs: "};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce___closed__2 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_findIdx_go___at___00List_idxOf___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_findIdx_go___at___00List_idxOf___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_idxOf___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_idxOf___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_List_mapTR_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "memory"};
static const lean_object* l_List_mapTR_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__2___closed__0 = (const lean_object*)&l_List_mapTR_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_dropWhile___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_dropWhile___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "std"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__0 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__0_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "large"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__1 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__1_value;
static const lean_ctor_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__1_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__2 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__2_value;
static const lean_ctor_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__0_value),((lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__2_value)}};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__3 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__3_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "mnemonic"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__4 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__4_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "LeanModule"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__5 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__5_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "LeanRuntimeProbe"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__6 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__6_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "xlarge"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__7 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__7_value;
static const lean_ctor_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__7_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__8 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__8_value;
static const lean_ctor_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__1_value),((lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__8_value)}};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__9 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__9_value;
static const lean_ctor_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__0_value),((lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__9_value)}};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__10 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__10_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___boxed(lean_object*, lean_object*);
static const lean_string_object l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "No workers exist for instance name prefix "};
static const lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers_spec__0___closed__0 = (const lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers_spec__0___closed__0_value;
static const lean_ctor_object l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers_spec__0___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(42) << 1) | 1))}};
static const lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers_spec__0___closed__1 = (const lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers_spec__0___closed__1_value;
static lean_once_cell_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers_spec__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers_spec__0___closed__2;
static lean_once_cell_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers_spec__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers_spec__0___closed__3;
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers_spec__0___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_answer_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_answer_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_none_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_none_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_unavailable_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_unavailable_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instInhabitedWorkers_default;
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_instInhabitedWorkers;
static const lean_array_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_initFn___closed__0_00___x40_Lake_Util_RemoteExec_2139316240____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_initFn___closed__0_00___x40_Lake_Util_RemoteExec_2139316240____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_initFn___closed__0_00___x40_Lake_Util_RemoteExec_2139316240____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_initFn_00___x40_Lake_Util_RemoteExec_2139316240____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_initFn_00___x40_Lake_Util_RemoteExec_2139316240____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_workersRef;
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "find a worker of class "};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__2___closed__0 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__2___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "reclient timeout"};
static const lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__3___closed__0 = (const lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__3___closed__0_value;
static const lean_ctor_object l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__3___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(16) << 1) | 1))}};
static const lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__3___closed__1 = (const lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__3___closed__1_value;
static lean_once_cell_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__3___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__3___closed__2;
static lean_once_cell_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__3___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__3___closed__3;
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__3(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__3___boxed(lean_object*);
static lean_once_cell_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__0;
static lean_once_cell_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__1;
static lean_once_cell_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__2;
static lean_once_cell_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__3;
static lean_once_cell_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__4;
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___boxed(lean_object*);
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "No worker of class "};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__1___closed__0 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__1___closed__0_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = " took an action within "};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__1___closed__1 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__1___closed__1_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 51, .m_capacity = 51, .m_length = 50, .m_data = "The service takes no action for a worker of class "};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__1___closed__2 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__1___closed__2_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "The service has no worker of class "};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__1___closed__3 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__1___closed__3_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = " for this toolchain: "};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__1___closed__4 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__1___closed__4_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__4___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__4___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__4(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 51, .m_capacity = 51, .m_length = 50, .m_data = "info: waiting for a build service worker of class "};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___closed__0 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___closed__0_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = ", at most "};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___closed__1 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___closed__1_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = " seconds (LAKE_REMOTE_EXEC_WORKER_WAIT)"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___closed__2 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_outOfMemory___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__5_value)}};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_outOfMemory___closed__0 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_outOfMemory___closed__0_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_outOfMemory___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "out-of-memory"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_outOfMemory___closed__1 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_outOfMemory___closed__1_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_outOfMemory___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 85, .m_capacity = 85, .m_length = 84, .m_data = "the worker's kernel killed a process of the action for lack of memory (worker class "};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_outOfMemory___closed__2 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_outOfMemory___closed__2_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_outOfMemory___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "). "};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_outOfMemory___closed__3 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_outOfMemory___closed__3_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_outOfMemory___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = " Split this module into smaller ones"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_outOfMemory___closed__4 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_outOfMemory___closed__4_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_outOfMemory(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_outOfMemory___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeFrom___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "That was the largest worker for it"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeFrom___closed__0 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeFrom___closed__0_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeFrom___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "LAKE_REMOTE_EXEC_MAX_MEMORY="};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeFrom___closed__1 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeFrom___closed__1_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeFrom___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = " allows it no larger worker"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeFrom___closed__2 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeFrom___closed__2_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeFrom___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "), and its run on a worker of class "};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeFrom___closed__3 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeFrom___closed__3_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeFrom___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = " failed: "};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeFrom___closed__4 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeFrom___closed__4_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeFrom___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = " (the wait for a free worker counts)"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeFrom___closed__5 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeFrom___closed__5_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeFrom(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeFrom___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_dropWhile___at___00Lake_RemoteExec_execute_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_dropWhile___at___00Lake_RemoteExec_execute_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_execute(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_execute___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint32_t l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_refetchDelayMs;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_materialize_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_materialize_spec__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_materialize_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_materialize_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_materialize_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_elem___at___00Lake_RemoteExec_materialize_spec__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_List_elem___at___00Lake_RemoteExec_materialize_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lake_RemoteExec_materialize_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lake_RemoteExec_materialize_spec__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_materialize_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_materialize_spec__3___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_materialize_spec__3___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_materialize_spec__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_materialize_spec__3___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_materialize_spec__3___closed__1_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_materialize_spec__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_materialize_spec__3___closed__1_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_materialize_spec__3___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_materialize_spec__3___closed__2_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_materialize_spec__3___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_materialize_spec__3___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_materialize_spec__3___closed__3_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_materialize_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_materialize_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_RemoteExec_materialize___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_RemoteExec_materialize___lam__1___closed__0 = (const lean_object*)&l_Lake_RemoteExec_materialize___lam__1___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_RemoteExec_materialize___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_materialize___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_materialize(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_materialize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_ctorIdx___impl(uint8_t v_x_1_){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_2_ = lean_box(v_x_1_);
v___x_3_ = lean_obj_tag_nat(v___x_2_);
lean_dec(v___x_2_);
return v___x_3_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_ctorIdx___impl___boxed(lean_object* v_x_4_){
_start:
{
uint8_t v_x_4__boxed_5_; lean_object* v_res_6_; 
v_x_4__boxed_5_ = lean_unbox(v_x_4_);
v_res_6_ = l_Lake_RemoteExec_ErrorCode_ctorIdx___impl(v_x_4__boxed_5_);
return v_res_6_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_ctorElim___redArg(lean_object* v_k_7_){
_start:
{
lean_inc(v_k_7_);
return v_k_7_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_ctorElim___redArg___boxed(lean_object* v_k_8_){
_start:
{
lean_object* v_res_9_; 
v_res_9_ = l_Lake_RemoteExec_ErrorCode_ctorElim___redArg(v_k_8_);
lean_dec(v_k_8_);
return v_res_9_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_ctorElim(lean_object* v_motive_10_, lean_object* v_ctorIdx_11_, uint8_t v_t_12_, lean_object* v_h_13_, lean_object* v_k_14_){
_start:
{
lean_inc(v_k_14_);
return v_k_14_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_ctorElim___boxed(lean_object* v_motive_15_, lean_object* v_ctorIdx_16_, lean_object* v_t_17_, lean_object* v_h_18_, lean_object* v_k_19_){
_start:
{
uint8_t v_t_boxed_20_; lean_object* v_res_21_; 
v_t_boxed_20_ = lean_unbox(v_t_17_);
v_res_21_ = l_Lake_RemoteExec_ErrorCode_ctorElim(v_motive_15_, v_ctorIdx_16_, v_t_boxed_20_, v_h_18_, v_k_19_);
lean_dec(v_k_19_);
lean_dec(v_ctorIdx_16_);
return v_res_21_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_unavailable_elim___redArg(lean_object* v_unavailable_22_){
_start:
{
lean_inc(v_unavailable_22_);
return v_unavailable_22_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_unavailable_elim___redArg___boxed(lean_object* v_unavailable_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = l_Lake_RemoteExec_ErrorCode_unavailable_elim___redArg(v_unavailable_23_);
lean_dec(v_unavailable_23_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_unavailable_elim(lean_object* v_motive_25_, uint8_t v_t_26_, lean_object* v_h_27_, lean_object* v_unavailable_28_){
_start:
{
lean_inc(v_unavailable_28_);
return v_unavailable_28_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_unavailable_elim___boxed(lean_object* v_motive_29_, lean_object* v_t_30_, lean_object* v_h_31_, lean_object* v_unavailable_32_){
_start:
{
uint8_t v_t_boxed_33_; lean_object* v_res_34_; 
v_t_boxed_33_ = lean_unbox(v_t_30_);
v_res_34_ = l_Lake_RemoteExec_ErrorCode_unavailable_elim(v_motive_29_, v_t_boxed_33_, v_h_31_, v_unavailable_32_);
lean_dec(v_unavailable_32_);
return v_res_34_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_notFound_elim___redArg(lean_object* v_notFound_35_){
_start:
{
lean_inc(v_notFound_35_);
return v_notFound_35_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_notFound_elim___redArg___boxed(lean_object* v_notFound_36_){
_start:
{
lean_object* v_res_37_; 
v_res_37_ = l_Lake_RemoteExec_ErrorCode_notFound_elim___redArg(v_notFound_36_);
lean_dec(v_notFound_36_);
return v_res_37_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_notFound_elim(lean_object* v_motive_38_, uint8_t v_t_39_, lean_object* v_h_40_, lean_object* v_notFound_41_){
_start:
{
lean_inc(v_notFound_41_);
return v_notFound_41_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_notFound_elim___boxed(lean_object* v_motive_42_, lean_object* v_t_43_, lean_object* v_h_44_, lean_object* v_notFound_45_){
_start:
{
uint8_t v_t_boxed_46_; lean_object* v_res_47_; 
v_t_boxed_46_ = lean_unbox(v_t_43_);
v_res_47_ = l_Lake_RemoteExec_ErrorCode_notFound_elim(v_motive_42_, v_t_boxed_46_, v_h_44_, v_notFound_45_);
lean_dec(v_notFound_45_);
return v_res_47_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_timeout_elim___redArg(lean_object* v_timeout_48_){
_start:
{
lean_inc(v_timeout_48_);
return v_timeout_48_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_timeout_elim___redArg___boxed(lean_object* v_timeout_49_){
_start:
{
lean_object* v_res_50_; 
v_res_50_ = l_Lake_RemoteExec_ErrorCode_timeout_elim___redArg(v_timeout_49_);
lean_dec(v_timeout_49_);
return v_res_50_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_timeout_elim(lean_object* v_motive_51_, uint8_t v_t_52_, lean_object* v_h_53_, lean_object* v_timeout_54_){
_start:
{
lean_inc(v_timeout_54_);
return v_timeout_54_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_timeout_elim___boxed(lean_object* v_motive_55_, lean_object* v_t_56_, lean_object* v_h_57_, lean_object* v_timeout_58_){
_start:
{
uint8_t v_t_boxed_59_; lean_object* v_res_60_; 
v_t_boxed_59_ = lean_unbox(v_t_56_);
v_res_60_ = l_Lake_RemoteExec_ErrorCode_timeout_elim(v_motive_55_, v_t_boxed_59_, v_h_57_, v_timeout_58_);
lean_dec(v_timeout_58_);
return v_res_60_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_invalid_elim___redArg(lean_object* v_invalid_61_){
_start:
{
lean_inc(v_invalid_61_);
return v_invalid_61_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_invalid_elim___redArg___boxed(lean_object* v_invalid_62_){
_start:
{
lean_object* v_res_63_; 
v_res_63_ = l_Lake_RemoteExec_ErrorCode_invalid_elim___redArg(v_invalid_62_);
lean_dec(v_invalid_62_);
return v_res_63_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_invalid_elim(lean_object* v_motive_64_, uint8_t v_t_65_, lean_object* v_h_66_, lean_object* v_invalid_67_){
_start:
{
lean_inc(v_invalid_67_);
return v_invalid_67_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_invalid_elim___boxed(lean_object* v_motive_68_, lean_object* v_t_69_, lean_object* v_h_70_, lean_object* v_invalid_71_){
_start:
{
uint8_t v_t_boxed_72_; lean_object* v_res_73_; 
v_t_boxed_72_ = lean_unbox(v_t_69_);
v_res_73_ = l_Lake_RemoteExec_ErrorCode_invalid_elim(v_motive_68_, v_t_boxed_72_, v_h_70_, v_invalid_71_);
lean_dec(v_invalid_71_);
return v_res_73_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_unauthenticated_elim___redArg(lean_object* v_unauthenticated_74_){
_start:
{
lean_inc(v_unauthenticated_74_);
return v_unauthenticated_74_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_unauthenticated_elim___redArg___boxed(lean_object* v_unauthenticated_75_){
_start:
{
lean_object* v_res_76_; 
v_res_76_ = l_Lake_RemoteExec_ErrorCode_unauthenticated_elim___redArg(v_unauthenticated_75_);
lean_dec(v_unauthenticated_75_);
return v_res_76_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_unauthenticated_elim(lean_object* v_motive_77_, uint8_t v_t_78_, lean_object* v_h_79_, lean_object* v_unauthenticated_80_){
_start:
{
lean_inc(v_unauthenticated_80_);
return v_unauthenticated_80_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_unauthenticated_elim___boxed(lean_object* v_motive_81_, lean_object* v_t_82_, lean_object* v_h_83_, lean_object* v_unauthenticated_84_){
_start:
{
uint8_t v_t_boxed_85_; lean_object* v_res_86_; 
v_t_boxed_85_ = lean_unbox(v_t_82_);
v_res_86_ = l_Lake_RemoteExec_ErrorCode_unauthenticated_elim(v_motive_81_, v_t_boxed_85_, v_h_83_, v_unauthenticated_84_);
lean_dec(v_unauthenticated_84_);
return v_res_86_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_permissionDenied_elim___redArg(lean_object* v_permissionDenied_87_){
_start:
{
lean_inc(v_permissionDenied_87_);
return v_permissionDenied_87_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_permissionDenied_elim___redArg___boxed(lean_object* v_permissionDenied_88_){
_start:
{
lean_object* v_res_89_; 
v_res_89_ = l_Lake_RemoteExec_ErrorCode_permissionDenied_elim___redArg(v_permissionDenied_88_);
lean_dec(v_permissionDenied_88_);
return v_res_89_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_permissionDenied_elim(lean_object* v_motive_90_, uint8_t v_t_91_, lean_object* v_h_92_, lean_object* v_permissionDenied_93_){
_start:
{
lean_inc(v_permissionDenied_93_);
return v_permissionDenied_93_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_permissionDenied_elim___boxed(lean_object* v_motive_94_, lean_object* v_t_95_, lean_object* v_h_96_, lean_object* v_permissionDenied_97_){
_start:
{
uint8_t v_t_boxed_98_; lean_object* v_res_99_; 
v_t_boxed_98_ = lean_unbox(v_t_95_);
v_res_99_ = l_Lake_RemoteExec_ErrorCode_permissionDenied_elim(v_motive_94_, v_t_boxed_98_, v_h_96_, v_permissionDenied_97_);
lean_dec(v_permissionDenied_97_);
return v_res_99_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_internal_elim___redArg(lean_object* v_internal_100_){
_start:
{
lean_inc(v_internal_100_);
return v_internal_100_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_internal_elim___redArg___boxed(lean_object* v_internal_101_){
_start:
{
lean_object* v_res_102_; 
v_res_102_ = l_Lake_RemoteExec_ErrorCode_internal_elim___redArg(v_internal_101_);
lean_dec(v_internal_101_);
return v_res_102_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_internal_elim(lean_object* v_motive_103_, uint8_t v_t_104_, lean_object* v_h_105_, lean_object* v_internal_106_){
_start:
{
lean_inc(v_internal_106_);
return v_internal_106_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_internal_elim___boxed(lean_object* v_motive_107_, lean_object* v_t_108_, lean_object* v_h_109_, lean_object* v_internal_110_){
_start:
{
uint8_t v_t_boxed_111_; lean_object* v_res_112_; 
v_t_boxed_111_ = lean_unbox(v_t_108_);
v_res_112_ = l_Lake_RemoteExec_ErrorCode_internal_elim(v_motive_107_, v_t_boxed_111_, v_h_109_, v_internal_110_);
lean_dec(v_internal_110_);
return v_res_112_;
}
}
LEAN_EXPORT uint8_t l_Lake_RemoteExec_ErrorCode_ofNat(lean_object* v_n_113_){
_start:
{
lean_object* v___x_114_; uint8_t v___x_115_; 
v___x_114_ = lean_unsigned_to_nat(2u);
v___x_115_ = lean_nat_dec_le(v_n_113_, v___x_114_);
if (v___x_115_ == 0)
{
lean_object* v___x_116_; uint8_t v___x_117_; 
v___x_116_ = lean_unsigned_to_nat(4u);
v___x_117_ = lean_nat_dec_le(v_n_113_, v___x_116_);
if (v___x_117_ == 0)
{
lean_object* v___x_118_; uint8_t v___x_119_; 
v___x_118_ = lean_unsigned_to_nat(5u);
v___x_119_ = lean_nat_dec_le(v_n_113_, v___x_118_);
if (v___x_119_ == 0)
{
uint8_t v___x_120_; 
v___x_120_ = 6;
return v___x_120_;
}
else
{
uint8_t v___x_121_; 
v___x_121_ = 5;
return v___x_121_;
}
}
else
{
lean_object* v___x_122_; uint8_t v___x_123_; 
v___x_122_ = lean_unsigned_to_nat(3u);
v___x_123_ = lean_nat_dec_le(v_n_113_, v___x_122_);
if (v___x_123_ == 0)
{
uint8_t v___x_124_; 
v___x_124_ = 4;
return v___x_124_;
}
else
{
uint8_t v___x_125_; 
v___x_125_ = 3;
return v___x_125_;
}
}
}
else
{
lean_object* v___x_126_; uint8_t v___x_127_; 
v___x_126_ = lean_unsigned_to_nat(0u);
v___x_127_ = lean_nat_dec_le(v_n_113_, v___x_126_);
if (v___x_127_ == 0)
{
lean_object* v___x_128_; uint8_t v___x_129_; 
v___x_128_ = lean_unsigned_to_nat(1u);
v___x_129_ = lean_nat_dec_le(v_n_113_, v___x_128_);
if (v___x_129_ == 0)
{
uint8_t v___x_130_; 
v___x_130_ = 2;
return v___x_130_;
}
else
{
uint8_t v___x_131_; 
v___x_131_ = 1;
return v___x_131_;
}
}
else
{
uint8_t v___x_132_; 
v___x_132_ = 0;
return v___x_132_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_ofNat___boxed(lean_object* v_n_133_){
_start:
{
uint8_t v_res_134_; lean_object* v_r_135_; 
v_res_134_ = l_Lake_RemoteExec_ErrorCode_ofNat(v_n_133_);
lean_dec(v_n_133_);
v_r_135_ = lean_box(v_res_134_);
return v_r_135_;
}
}
LEAN_EXPORT uint8_t l_Lake_RemoteExec_instDecidableEqErrorCode(uint8_t v_x_136_, uint8_t v_y_137_){
_start:
{
lean_object* v___x_138_; lean_object* v___x_139_; lean_object* v___x_140_; lean_object* v___x_141_; uint8_t v___x_142_; 
v___x_138_ = lean_box(v_x_136_);
v___x_139_ = lean_obj_tag_nat(v___x_138_);
lean_dec(v___x_138_);
v___x_140_ = lean_box(v_y_137_);
v___x_141_ = lean_obj_tag_nat(v___x_140_);
lean_dec(v___x_140_);
v___x_142_ = lean_nat_dec_eq(v___x_139_, v___x_141_);
return v___x_142_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instDecidableEqErrorCode___boxed(lean_object* v_x_143_, lean_object* v_y_144_){
_start:
{
uint8_t v_x_23__boxed_145_; uint8_t v_y_24__boxed_146_; uint8_t v_res_147_; lean_object* v_r_148_; 
v_x_23__boxed_145_ = lean_unbox(v_x_143_);
v_y_24__boxed_146_ = lean_unbox(v_y_144_);
v_res_147_ = l_Lake_RemoteExec_instDecidableEqErrorCode(v_x_23__boxed_145_, v_y_24__boxed_146_);
v_r_148_ = lean_box(v_res_147_);
return v_r_148_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instReprErrorCode_repr___closed__14(void){
_start:
{
lean_object* v___x_170_; lean_object* v___x_171_; 
v___x_170_ = lean_unsigned_to_nat(2u);
v___x_171_ = lean_nat_to_int(v___x_170_);
return v___x_171_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instReprErrorCode_repr___closed__15(void){
_start:
{
lean_object* v___x_172_; lean_object* v___x_173_; 
v___x_172_ = lean_unsigned_to_nat(1u);
v___x_173_ = lean_nat_to_int(v___x_172_);
return v___x_173_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instReprErrorCode_repr(uint8_t v_x_174_, lean_object* v_prec_175_){
_start:
{
lean_object* v___y_177_; lean_object* v___y_184_; lean_object* v___y_191_; lean_object* v___y_198_; lean_object* v___y_205_; lean_object* v___y_212_; lean_object* v___y_219_; 
switch(v_x_174_)
{
case 0:
{
lean_object* v___x_225_; uint8_t v___x_226_; 
v___x_225_ = lean_unsigned_to_nat(1024u);
v___x_226_ = lean_nat_dec_le(v___x_225_, v_prec_175_);
if (v___x_226_ == 0)
{
lean_object* v___x_227_; 
v___x_227_ = lean_obj_once(&l_Lake_RemoteExec_instReprErrorCode_repr___closed__14, &l_Lake_RemoteExec_instReprErrorCode_repr___closed__14_once, _init_l_Lake_RemoteExec_instReprErrorCode_repr___closed__14);
v___y_177_ = v___x_227_;
goto v___jp_176_;
}
else
{
lean_object* v___x_228_; 
v___x_228_ = lean_obj_once(&l_Lake_RemoteExec_instReprErrorCode_repr___closed__15, &l_Lake_RemoteExec_instReprErrorCode_repr___closed__15_once, _init_l_Lake_RemoteExec_instReprErrorCode_repr___closed__15);
v___y_177_ = v___x_228_;
goto v___jp_176_;
}
}
case 1:
{
lean_object* v___x_229_; uint8_t v___x_230_; 
v___x_229_ = lean_unsigned_to_nat(1024u);
v___x_230_ = lean_nat_dec_le(v___x_229_, v_prec_175_);
if (v___x_230_ == 0)
{
lean_object* v___x_231_; 
v___x_231_ = lean_obj_once(&l_Lake_RemoteExec_instReprErrorCode_repr___closed__14, &l_Lake_RemoteExec_instReprErrorCode_repr___closed__14_once, _init_l_Lake_RemoteExec_instReprErrorCode_repr___closed__14);
v___y_184_ = v___x_231_;
goto v___jp_183_;
}
else
{
lean_object* v___x_232_; 
v___x_232_ = lean_obj_once(&l_Lake_RemoteExec_instReprErrorCode_repr___closed__15, &l_Lake_RemoteExec_instReprErrorCode_repr___closed__15_once, _init_l_Lake_RemoteExec_instReprErrorCode_repr___closed__15);
v___y_184_ = v___x_232_;
goto v___jp_183_;
}
}
case 2:
{
lean_object* v___x_233_; uint8_t v___x_234_; 
v___x_233_ = lean_unsigned_to_nat(1024u);
v___x_234_ = lean_nat_dec_le(v___x_233_, v_prec_175_);
if (v___x_234_ == 0)
{
lean_object* v___x_235_; 
v___x_235_ = lean_obj_once(&l_Lake_RemoteExec_instReprErrorCode_repr___closed__14, &l_Lake_RemoteExec_instReprErrorCode_repr___closed__14_once, _init_l_Lake_RemoteExec_instReprErrorCode_repr___closed__14);
v___y_191_ = v___x_235_;
goto v___jp_190_;
}
else
{
lean_object* v___x_236_; 
v___x_236_ = lean_obj_once(&l_Lake_RemoteExec_instReprErrorCode_repr___closed__15, &l_Lake_RemoteExec_instReprErrorCode_repr___closed__15_once, _init_l_Lake_RemoteExec_instReprErrorCode_repr___closed__15);
v___y_191_ = v___x_236_;
goto v___jp_190_;
}
}
case 3:
{
lean_object* v___x_237_; uint8_t v___x_238_; 
v___x_237_ = lean_unsigned_to_nat(1024u);
v___x_238_ = lean_nat_dec_le(v___x_237_, v_prec_175_);
if (v___x_238_ == 0)
{
lean_object* v___x_239_; 
v___x_239_ = lean_obj_once(&l_Lake_RemoteExec_instReprErrorCode_repr___closed__14, &l_Lake_RemoteExec_instReprErrorCode_repr___closed__14_once, _init_l_Lake_RemoteExec_instReprErrorCode_repr___closed__14);
v___y_198_ = v___x_239_;
goto v___jp_197_;
}
else
{
lean_object* v___x_240_; 
v___x_240_ = lean_obj_once(&l_Lake_RemoteExec_instReprErrorCode_repr___closed__15, &l_Lake_RemoteExec_instReprErrorCode_repr___closed__15_once, _init_l_Lake_RemoteExec_instReprErrorCode_repr___closed__15);
v___y_198_ = v___x_240_;
goto v___jp_197_;
}
}
case 4:
{
lean_object* v___x_241_; uint8_t v___x_242_; 
v___x_241_ = lean_unsigned_to_nat(1024u);
v___x_242_ = lean_nat_dec_le(v___x_241_, v_prec_175_);
if (v___x_242_ == 0)
{
lean_object* v___x_243_; 
v___x_243_ = lean_obj_once(&l_Lake_RemoteExec_instReprErrorCode_repr___closed__14, &l_Lake_RemoteExec_instReprErrorCode_repr___closed__14_once, _init_l_Lake_RemoteExec_instReprErrorCode_repr___closed__14);
v___y_205_ = v___x_243_;
goto v___jp_204_;
}
else
{
lean_object* v___x_244_; 
v___x_244_ = lean_obj_once(&l_Lake_RemoteExec_instReprErrorCode_repr___closed__15, &l_Lake_RemoteExec_instReprErrorCode_repr___closed__15_once, _init_l_Lake_RemoteExec_instReprErrorCode_repr___closed__15);
v___y_205_ = v___x_244_;
goto v___jp_204_;
}
}
case 5:
{
lean_object* v___x_245_; uint8_t v___x_246_; 
v___x_245_ = lean_unsigned_to_nat(1024u);
v___x_246_ = lean_nat_dec_le(v___x_245_, v_prec_175_);
if (v___x_246_ == 0)
{
lean_object* v___x_247_; 
v___x_247_ = lean_obj_once(&l_Lake_RemoteExec_instReprErrorCode_repr___closed__14, &l_Lake_RemoteExec_instReprErrorCode_repr___closed__14_once, _init_l_Lake_RemoteExec_instReprErrorCode_repr___closed__14);
v___y_212_ = v___x_247_;
goto v___jp_211_;
}
else
{
lean_object* v___x_248_; 
v___x_248_ = lean_obj_once(&l_Lake_RemoteExec_instReprErrorCode_repr___closed__15, &l_Lake_RemoteExec_instReprErrorCode_repr___closed__15_once, _init_l_Lake_RemoteExec_instReprErrorCode_repr___closed__15);
v___y_212_ = v___x_248_;
goto v___jp_211_;
}
}
default: 
{
lean_object* v___x_249_; uint8_t v___x_250_; 
v___x_249_ = lean_unsigned_to_nat(1024u);
v___x_250_ = lean_nat_dec_le(v___x_249_, v_prec_175_);
if (v___x_250_ == 0)
{
lean_object* v___x_251_; 
v___x_251_ = lean_obj_once(&l_Lake_RemoteExec_instReprErrorCode_repr___closed__14, &l_Lake_RemoteExec_instReprErrorCode_repr___closed__14_once, _init_l_Lake_RemoteExec_instReprErrorCode_repr___closed__14);
v___y_219_ = v___x_251_;
goto v___jp_218_;
}
else
{
lean_object* v___x_252_; 
v___x_252_ = lean_obj_once(&l_Lake_RemoteExec_instReprErrorCode_repr___closed__15, &l_Lake_RemoteExec_instReprErrorCode_repr___closed__15_once, _init_l_Lake_RemoteExec_instReprErrorCode_repr___closed__15);
v___y_219_ = v___x_252_;
goto v___jp_218_;
}
}
}
v___jp_176_:
{
lean_object* v___x_178_; lean_object* v___x_179_; uint8_t v___x_180_; lean_object* v___x_181_; lean_object* v___x_182_; 
v___x_178_ = ((lean_object*)(l_Lake_RemoteExec_instReprErrorCode_repr___closed__1));
lean_inc(v___y_177_);
v___x_179_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_179_, 0, v___y_177_);
lean_ctor_set(v___x_179_, 1, v___x_178_);
v___x_180_ = 0;
v___x_181_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_181_, 0, v___x_179_);
lean_ctor_set_uint8(v___x_181_, sizeof(void*)*1, v___x_180_);
v___x_182_ = l_Repr_addAppParen(v___x_181_, v_prec_175_);
return v___x_182_;
}
v___jp_183_:
{
lean_object* v___x_185_; lean_object* v___x_186_; uint8_t v___x_187_; lean_object* v___x_188_; lean_object* v___x_189_; 
v___x_185_ = ((lean_object*)(l_Lake_RemoteExec_instReprErrorCode_repr___closed__3));
lean_inc(v___y_184_);
v___x_186_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_186_, 0, v___y_184_);
lean_ctor_set(v___x_186_, 1, v___x_185_);
v___x_187_ = 0;
v___x_188_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_188_, 0, v___x_186_);
lean_ctor_set_uint8(v___x_188_, sizeof(void*)*1, v___x_187_);
v___x_189_ = l_Repr_addAppParen(v___x_188_, v_prec_175_);
return v___x_189_;
}
v___jp_190_:
{
lean_object* v___x_192_; lean_object* v___x_193_; uint8_t v___x_194_; lean_object* v___x_195_; lean_object* v___x_196_; 
v___x_192_ = ((lean_object*)(l_Lake_RemoteExec_instReprErrorCode_repr___closed__5));
lean_inc(v___y_191_);
v___x_193_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_193_, 0, v___y_191_);
lean_ctor_set(v___x_193_, 1, v___x_192_);
v___x_194_ = 0;
v___x_195_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_195_, 0, v___x_193_);
lean_ctor_set_uint8(v___x_195_, sizeof(void*)*1, v___x_194_);
v___x_196_ = l_Repr_addAppParen(v___x_195_, v_prec_175_);
return v___x_196_;
}
v___jp_197_:
{
lean_object* v___x_199_; lean_object* v___x_200_; uint8_t v___x_201_; lean_object* v___x_202_; lean_object* v___x_203_; 
v___x_199_ = ((lean_object*)(l_Lake_RemoteExec_instReprErrorCode_repr___closed__7));
lean_inc(v___y_198_);
v___x_200_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_200_, 0, v___y_198_);
lean_ctor_set(v___x_200_, 1, v___x_199_);
v___x_201_ = 0;
v___x_202_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_202_, 0, v___x_200_);
lean_ctor_set_uint8(v___x_202_, sizeof(void*)*1, v___x_201_);
v___x_203_ = l_Repr_addAppParen(v___x_202_, v_prec_175_);
return v___x_203_;
}
v___jp_204_:
{
lean_object* v___x_206_; lean_object* v___x_207_; uint8_t v___x_208_; lean_object* v___x_209_; lean_object* v___x_210_; 
v___x_206_ = ((lean_object*)(l_Lake_RemoteExec_instReprErrorCode_repr___closed__9));
lean_inc(v___y_205_);
v___x_207_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_207_, 0, v___y_205_);
lean_ctor_set(v___x_207_, 1, v___x_206_);
v___x_208_ = 0;
v___x_209_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_209_, 0, v___x_207_);
lean_ctor_set_uint8(v___x_209_, sizeof(void*)*1, v___x_208_);
v___x_210_ = l_Repr_addAppParen(v___x_209_, v_prec_175_);
return v___x_210_;
}
v___jp_211_:
{
lean_object* v___x_213_; lean_object* v___x_214_; uint8_t v___x_215_; lean_object* v___x_216_; lean_object* v___x_217_; 
v___x_213_ = ((lean_object*)(l_Lake_RemoteExec_instReprErrorCode_repr___closed__11));
lean_inc(v___y_212_);
v___x_214_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_214_, 0, v___y_212_);
lean_ctor_set(v___x_214_, 1, v___x_213_);
v___x_215_ = 0;
v___x_216_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_216_, 0, v___x_214_);
lean_ctor_set_uint8(v___x_216_, sizeof(void*)*1, v___x_215_);
v___x_217_ = l_Repr_addAppParen(v___x_216_, v_prec_175_);
return v___x_217_;
}
v___jp_218_:
{
lean_object* v___x_220_; lean_object* v___x_221_; uint8_t v___x_222_; lean_object* v___x_223_; lean_object* v___x_224_; 
v___x_220_ = ((lean_object*)(l_Lake_RemoteExec_instReprErrorCode_repr___closed__13));
lean_inc(v___y_219_);
v___x_221_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_221_, 0, v___y_219_);
lean_ctor_set(v___x_221_, 1, v___x_220_);
v___x_222_ = 0;
v___x_223_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_223_, 0, v___x_221_);
lean_ctor_set_uint8(v___x_223_, sizeof(void*)*1, v___x_222_);
v___x_224_ = l_Repr_addAppParen(v___x_223_, v_prec_175_);
return v___x_224_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instReprErrorCode_repr___boxed(lean_object* v_x_253_, lean_object* v_prec_254_){
_start:
{
uint8_t v_x_387__boxed_255_; lean_object* v_res_256_; 
v_x_387__boxed_255_ = lean_unbox(v_x_253_);
v_res_256_ = l_Lake_RemoteExec_instReprErrorCode_repr(v_x_387__boxed_255_, v_prec_254_);
lean_dec(v_prec_254_);
return v_res_256_;
}
}
static uint8_t _init_l_Lake_RemoteExec_instInhabitedErrorCode_default(void){
_start:
{
uint8_t v___x_259_; 
v___x_259_ = 0;
return v___x_259_;
}
}
static uint8_t _init_l_Lake_RemoteExec_instInhabitedErrorCode(void){
_start:
{
uint8_t v___x_260_; 
v___x_260_ = 0;
return v___x_260_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_toString(uint8_t v_x_268_){
_start:
{
switch(v_x_268_)
{
case 0:
{
lean_object* v___x_269_; 
v___x_269_ = ((lean_object*)(l_Lake_RemoteExec_ErrorCode_toString___closed__0));
return v___x_269_;
}
case 1:
{
lean_object* v___x_270_; 
v___x_270_ = ((lean_object*)(l_Lake_RemoteExec_ErrorCode_toString___closed__1));
return v___x_270_;
}
case 2:
{
lean_object* v___x_271_; 
v___x_271_ = ((lean_object*)(l_Lake_RemoteExec_ErrorCode_toString___closed__2));
return v___x_271_;
}
case 3:
{
lean_object* v___x_272_; 
v___x_272_ = ((lean_object*)(l_Lake_RemoteExec_ErrorCode_toString___closed__3));
return v___x_272_;
}
case 4:
{
lean_object* v___x_273_; 
v___x_273_ = ((lean_object*)(l_Lake_RemoteExec_ErrorCode_toString___closed__4));
return v___x_273_;
}
case 5:
{
lean_object* v___x_274_; 
v___x_274_ = ((lean_object*)(l_Lake_RemoteExec_ErrorCode_toString___closed__5));
return v___x_274_;
}
default: 
{
lean_object* v___x_275_; 
v___x_275_ = ((lean_object*)(l_Lake_RemoteExec_ErrorCode_toString___closed__6));
return v___x_275_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ErrorCode_toString___boxed(lean_object* v_x_276_){
_start:
{
uint8_t v_x_67__boxed_277_; lean_object* v_res_278_; 
v_x_67__boxed_277_ = lean_unbox(v_x_276_);
v_res_278_ = l_Lake_RemoteExec_ErrorCode_toString(v_x_67__boxed_277_);
return v_res_278_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_describeKills_spec__0(size_t v_sz_288_, size_t v_i_289_, lean_object* v_bs_290_){
_start:
{
uint8_t v___x_291_; 
v___x_291_ = lean_usize_dec_lt(v_i_289_, v_sz_288_);
if (v___x_291_ == 0)
{
return v_bs_290_;
}
else
{
lean_object* v_v_292_; lean_object* v_memory_293_; lean_object* v_peak_x3f_294_; lean_object* v___x_295_; lean_object* v_bs_x27_296_; lean_object* v___y_298_; 
v_v_292_ = lean_array_uget_borrowed(v_bs_290_, v_i_289_);
v_memory_293_ = lean_ctor_get(v_v_292_, 0);
lean_inc_ref(v_memory_293_);
v_peak_x3f_294_ = lean_ctor_get(v_v_292_, 1);
lean_inc(v_peak_x3f_294_);
v___x_295_ = lean_unsigned_to_nat(0u);
v_bs_x27_296_ = lean_array_uset(v_bs_290_, v_i_289_, v___x_295_);
if (lean_obj_tag(v_peak_x3f_294_) == 0)
{
v___y_298_ = v_memory_293_;
goto v___jp_297_;
}
else
{
lean_object* v_val_303_; lean_object* v___x_304_; lean_object* v___x_305_; lean_object* v___x_306_; lean_object* v_tenths_307_; lean_object* v___x_308_; lean_object* v___x_309_; lean_object* v___x_310_; lean_object* v___x_311_; lean_object* v___x_312_; lean_object* v___x_313_; lean_object* v___x_314_; lean_object* v___x_315_; lean_object* v___x_316_; lean_object* v___x_317_; lean_object* v___x_318_; lean_object* v___x_319_; 
v_val_303_ = lean_ctor_get(v_peak_x3f_294_, 0);
lean_inc(v_val_303_);
lean_dec_ref_known(v_peak_x3f_294_, 1);
v___x_304_ = lean_unsigned_to_nat(10u);
v___x_305_ = lean_nat_mul(v_val_303_, v___x_304_);
lean_dec(v_val_303_);
v___x_306_ = lean_unsigned_to_nat(30u);
v_tenths_307_ = lean_nat_shiftr(v___x_305_, v___x_306_);
lean_dec(v___x_305_);
v___x_308_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_describeKills_spec__0___closed__0));
v___x_309_ = lean_string_append(v_memory_293_, v___x_308_);
v___x_310_ = lean_nat_div(v_tenths_307_, v___x_304_);
v___x_311_ = l_Nat_reprFast(v___x_310_);
v___x_312_ = lean_string_append(v___x_309_, v___x_311_);
lean_dec_ref(v___x_311_);
v___x_313_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_describeKills_spec__0___closed__1));
v___x_314_ = lean_string_append(v___x_312_, v___x_313_);
v___x_315_ = lean_nat_mod(v_tenths_307_, v___x_304_);
lean_dec(v_tenths_307_);
v___x_316_ = l_Nat_reprFast(v___x_315_);
v___x_317_ = lean_string_append(v___x_314_, v___x_316_);
lean_dec_ref(v___x_316_);
v___x_318_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_describeKills_spec__0___closed__2));
v___x_319_ = lean_string_append(v___x_317_, v___x_318_);
v___y_298_ = v___x_319_;
goto v___jp_297_;
}
v___jp_297_:
{
size_t v___x_299_; size_t v___x_300_; lean_object* v___x_301_; 
v___x_299_ = ((size_t)1ULL);
v___x_300_ = lean_usize_add(v_i_289_, v___x_299_);
v___x_301_ = lean_array_uset(v_bs_x27_296_, v_i_289_, v___y_298_);
v_i_289_ = v___x_300_;
v_bs_290_ = v___x_301_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_describeKills_spec__0___boxed(lean_object* v_sz_320_, lean_object* v_i_321_, lean_object* v_bs_322_){
_start:
{
size_t v_sz_boxed_323_; size_t v_i_boxed_324_; lean_object* v_res_325_; 
v_sz_boxed_323_ = lean_unbox_usize(v_sz_320_);
lean_dec(v_sz_320_);
v_i_boxed_324_ = lean_unbox_usize(v_i_321_);
lean_dec(v_i_321_);
v_res_325_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_describeKills_spec__0(v_sz_boxed_323_, v_i_boxed_324_, v_bs_322_);
return v_res_325_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_describeKills(lean_object* v_kills_327_){
_start:
{
lean_object* v___x_328_; size_t v_sz_329_; size_t v___x_330_; lean_object* v___x_331_; lean_object* v___x_332_; lean_object* v___x_333_; 
v___x_328_ = ((lean_object*)(l_Lake_RemoteExec_describeKills___closed__0));
v_sz_329_ = lean_array_size(v_kills_327_);
v___x_330_ = ((size_t)0ULL);
v___x_331_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_describeKills_spec__0(v_sz_329_, v___x_330_, v_kills_327_);
v___x_332_ = lean_array_to_list(v___x_331_);
v___x_333_ = l_String_intercalate(v___x_328_, v___x_332_);
return v___x_333_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instInhabitedError_default___closed__0(void){
_start:
{
uint8_t v___x_334_; lean_object* v___x_335_; 
v___x_334_ = 0;
v___x_335_ = l_Lake_RemoteExec_ErrorCode_toString(v___x_334_);
return v___x_335_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instInhabitedError_default___closed__2(void){
_start:
{
uint8_t v___x_338_; lean_object* v___x_339_; lean_object* v___x_340_; lean_object* v___x_341_; lean_object* v___x_342_; lean_object* v___x_343_; uint8_t v___x_344_; lean_object* v___x_345_; 
v___x_338_ = 0;
v___x_339_ = lean_box(0);
v___x_340_ = lean_unsigned_to_nat(0u);
v___x_341_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedError_default___closed__1));
v___x_342_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedKill_default___closed__0));
v___x_343_ = lean_obj_once(&l_Lake_RemoteExec_instInhabitedError_default___closed__0, &l_Lake_RemoteExec_instInhabitedError_default___closed__0_once, _init_l_Lake_RemoteExec_instInhabitedError_default___closed__0);
v___x_344_ = 0;
v___x_345_ = lean_alloc_ctor(0, 9, 2);
lean_ctor_set(v___x_345_, 0, v___x_343_);
lean_ctor_set(v___x_345_, 1, v___x_342_);
lean_ctor_set(v___x_345_, 2, v___x_341_);
lean_ctor_set(v___x_345_, 3, v___x_340_);
lean_ctor_set(v___x_345_, 4, v___x_339_);
lean_ctor_set(v___x_345_, 5, v___x_339_);
lean_ctor_set(v___x_345_, 6, v___x_339_);
lean_ctor_set(v___x_345_, 7, v___x_341_);
lean_ctor_set(v___x_345_, 8, v___x_342_);
lean_ctor_set_uint8(v___x_345_, sizeof(void*)*9, v___x_344_);
lean_ctor_set_uint8(v___x_345_, sizeof(void*)*9 + 1, v___x_338_);
return v___x_345_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instInhabitedError_default(void){
_start:
{
lean_object* v___x_346_; 
v___x_346_ = lean_obj_once(&l_Lake_RemoteExec_instInhabitedError_default___closed__2, &l_Lake_RemoteExec_instInhabitedError_default___closed__2_once, _init_l_Lake_RemoteExec_instInhabitedError_default___closed__2);
return v___x_346_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instInhabitedError(void){
_start:
{
lean_object* v___x_347_; 
v___x_347_ = l_Lake_RemoteExec_instInhabitedError_default;
return v___x_347_;
}
}
LEAN_EXPORT uint8_t l_Lake_RemoteExec_Error_ran(lean_object* v_e_348_){
_start:
{
uint8_t v_code_349_; lean_object* v_kills_350_; lean_object* v___x_351_; lean_object* v___x_352_; lean_object* v___x_353_; uint8_t v___x_354_; 
v_code_349_ = lean_ctor_get_uint8(v_e_348_, sizeof(void*)*9);
v_kills_350_ = lean_ctor_get(v_e_348_, 7);
v___x_351_ = lean_box(v_code_349_);
v___x_352_ = lean_obj_tag_nat(v___x_351_);
lean_dec(v___x_351_);
v___x_353_ = lean_unsigned_to_nat(2u);
v___x_354_ = lean_nat_dec_eq(v___x_352_, v___x_353_);
if (v___x_354_ == 0)
{
lean_object* v___x_355_; lean_object* v___x_356_; uint8_t v___x_357_; 
v___x_355_ = lean_array_get_size(v_kills_350_);
v___x_356_ = lean_unsigned_to_nat(0u);
v___x_357_ = lean_nat_dec_eq(v___x_355_, v___x_356_);
if (v___x_357_ == 0)
{
uint8_t v___x_358_; 
v___x_358_ = 1;
return v___x_358_;
}
else
{
return v___x_354_;
}
}
else
{
return v___x_354_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Error_ran___boxed(lean_object* v_e_359_){
_start:
{
uint8_t v_res_360_; lean_object* v_r_361_; 
v_res_360_ = l_Lake_RemoteExec_Error_ran(v_e_359_);
lean_dec_ref(v_e_359_);
v_r_361_ = lean_box(v_res_360_);
return v_r_361_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instToStringError___lam__0(lean_object* v_x_362_){
_start:
{
lean_object* v_message_363_; 
v_message_363_ = lean_ctor_get(v_x_362_, 1);
lean_inc_ref(v_message_363_);
return v_message_363_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instToStringError___lam__0___boxed(lean_object* v_x_364_){
_start:
{
lean_object* v_res_365_; 
v_res_365_ = l_Lake_RemoteExec_instToStringError___lam__0(v_x_364_);
lean_dec_ref(v_x_364_);
return v_res_365_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instInhabitedOutputFile_default___closed__0(void){
_start:
{
uint8_t v___x_368_; lean_object* v___x_369_; lean_object* v___x_370_; lean_object* v___x_371_; 
v___x_368_ = 0;
v___x_369_ = l_Lake_RemoteExec_instInhabitedDigest_default;
v___x_370_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedKill_default___closed__0));
v___x_371_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_371_, 0, v___x_370_);
lean_ctor_set(v___x_371_, 1, v___x_369_);
lean_ctor_set_uint8(v___x_371_, sizeof(void*)*2, v___x_368_);
return v___x_371_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instInhabitedOutputFile_default(void){
_start:
{
lean_object* v___x_372_; 
v___x_372_ = lean_obj_once(&l_Lake_RemoteExec_instInhabitedOutputFile_default___closed__0, &l_Lake_RemoteExec_instInhabitedOutputFile_default___closed__0_once, _init_l_Lake_RemoteExec_instInhabitedOutputFile_default___closed__0);
return v___x_372_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instInhabitedOutputFile(void){
_start:
{
lean_object* v___x_373_; 
v___x_373_ = l_Lake_RemoteExec_instInhabitedOutputFile_default;
return v___x_373_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lake_RemoteExec_instReprOutputFile_repr_spec__0(lean_object* v_a_374_){
_start:
{
lean_object* v___x_375_; 
v___x_375_ = lean_nat_to_int(v_a_374_);
return v___x_375_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_389_; lean_object* v___x_390_; 
v___x_389_ = lean_unsigned_to_nat(7u);
v___x_390_ = lean_nat_to_int(v___x_389_);
return v___x_390_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__12(void){
_start:
{
lean_object* v___x_397_; lean_object* v___x_398_; 
v___x_397_ = lean_unsigned_to_nat(10u);
v___x_398_ = lean_nat_to_int(v___x_397_);
return v___x_398_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__15(void){
_start:
{
lean_object* v___x_402_; lean_object* v___x_403_; 
v___x_402_ = lean_unsigned_to_nat(14u);
v___x_403_ = lean_nat_to_int(v___x_402_);
return v___x_403_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__17(void){
_start:
{
lean_object* v___x_405_; lean_object* v___x_406_; 
v___x_405_ = ((lean_object*)(l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__0));
v___x_406_ = lean_string_length(v___x_405_);
return v___x_406_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__18(void){
_start:
{
lean_object* v___x_407_; lean_object* v___x_408_; 
v___x_407_ = lean_obj_once(&l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__17, &l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__17_once, _init_l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__17);
v___x_408_ = lean_nat_to_int(v___x_407_);
return v___x_408_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instReprOutputFile_repr___redArg(lean_object* v_x_413_){
_start:
{
lean_object* v_rel_414_; lean_object* v_digest_415_; uint8_t v_executable_416_; lean_object* v___x_417_; lean_object* v___x_418_; lean_object* v___x_419_; lean_object* v___x_420_; lean_object* v___x_421_; lean_object* v___x_422_; uint8_t v___x_423_; lean_object* v___x_424_; lean_object* v___x_425_; lean_object* v___x_426_; lean_object* v___x_427_; lean_object* v___x_428_; lean_object* v___x_429_; lean_object* v___x_430_; lean_object* v___x_431_; lean_object* v___x_432_; lean_object* v___x_433_; lean_object* v___x_434_; lean_object* v___x_435_; lean_object* v___x_436_; lean_object* v___x_437_; lean_object* v___x_438_; lean_object* v___x_439_; lean_object* v___x_440_; lean_object* v___x_441_; lean_object* v___x_442_; lean_object* v___x_443_; lean_object* v___x_444_; lean_object* v___x_445_; lean_object* v___x_446_; lean_object* v___x_447_; lean_object* v___x_448_; lean_object* v___x_449_; lean_object* v___x_450_; lean_object* v___x_451_; lean_object* v___x_452_; lean_object* v___x_453_; lean_object* v___x_454_; 
v_rel_414_ = lean_ctor_get(v_x_413_, 0);
lean_inc_ref(v_rel_414_);
v_digest_415_ = lean_ctor_get(v_x_413_, 1);
lean_inc_ref(v_digest_415_);
v_executable_416_ = lean_ctor_get_uint8(v_x_413_, sizeof(void*)*2);
lean_dec_ref(v_x_413_);
v___x_417_ = ((lean_object*)(l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__5));
v___x_418_ = ((lean_object*)(l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__6));
v___x_419_ = lean_obj_once(&l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__7, &l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__7_once, _init_l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__7);
v___x_420_ = l_String_quote(v_rel_414_);
v___x_421_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_421_, 0, v___x_420_);
v___x_422_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_422_, 0, v___x_419_);
lean_ctor_set(v___x_422_, 1, v___x_421_);
v___x_423_ = 0;
v___x_424_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_424_, 0, v___x_422_);
lean_ctor_set_uint8(v___x_424_, sizeof(void*)*1, v___x_423_);
v___x_425_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_425_, 0, v___x_418_);
lean_ctor_set(v___x_425_, 1, v___x_424_);
v___x_426_ = ((lean_object*)(l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__9));
v___x_427_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_427_, 0, v___x_425_);
lean_ctor_set(v___x_427_, 1, v___x_426_);
v___x_428_ = lean_box(1);
v___x_429_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_429_, 0, v___x_427_);
lean_ctor_set(v___x_429_, 1, v___x_428_);
v___x_430_ = ((lean_object*)(l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__11));
v___x_431_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_431_, 0, v___x_429_);
lean_ctor_set(v___x_431_, 1, v___x_430_);
v___x_432_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_432_, 0, v___x_431_);
lean_ctor_set(v___x_432_, 1, v___x_417_);
v___x_433_ = lean_obj_once(&l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__12, &l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__12_once, _init_l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__12);
v___x_434_ = l_Lake_RemoteExec_instReprDigest_repr___redArg(v_digest_415_);
v___x_435_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_435_, 0, v___x_433_);
lean_ctor_set(v___x_435_, 1, v___x_434_);
v___x_436_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_436_, 0, v___x_435_);
lean_ctor_set_uint8(v___x_436_, sizeof(void*)*1, v___x_423_);
v___x_437_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_437_, 0, v___x_432_);
lean_ctor_set(v___x_437_, 1, v___x_436_);
v___x_438_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_438_, 0, v___x_437_);
lean_ctor_set(v___x_438_, 1, v___x_426_);
v___x_439_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_439_, 0, v___x_438_);
lean_ctor_set(v___x_439_, 1, v___x_428_);
v___x_440_ = ((lean_object*)(l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__14));
v___x_441_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_441_, 0, v___x_439_);
lean_ctor_set(v___x_441_, 1, v___x_440_);
v___x_442_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_442_, 0, v___x_441_);
lean_ctor_set(v___x_442_, 1, v___x_417_);
v___x_443_ = lean_obj_once(&l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__15, &l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__15_once, _init_l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__15);
v___x_444_ = l_Bool_repr___redArg(v_executable_416_);
v___x_445_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_445_, 0, v___x_443_);
lean_ctor_set(v___x_445_, 1, v___x_444_);
v___x_446_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_446_, 0, v___x_445_);
lean_ctor_set_uint8(v___x_446_, sizeof(void*)*1, v___x_423_);
v___x_447_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_447_, 0, v___x_442_);
lean_ctor_set(v___x_447_, 1, v___x_446_);
v___x_448_ = lean_obj_once(&l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__18, &l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__18_once, _init_l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__18);
v___x_449_ = ((lean_object*)(l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__19));
v___x_450_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_450_, 0, v___x_449_);
lean_ctor_set(v___x_450_, 1, v___x_447_);
v___x_451_ = ((lean_object*)(l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__20));
v___x_452_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_452_, 0, v___x_450_);
lean_ctor_set(v___x_452_, 1, v___x_451_);
v___x_453_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_453_, 0, v___x_448_);
lean_ctor_set(v___x_453_, 1, v___x_452_);
v___x_454_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_454_, 0, v___x_453_);
lean_ctor_set_uint8(v___x_454_, sizeof(void*)*1, v___x_423_);
return v___x_454_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instReprOutputFile_repr(lean_object* v_x_455_, lean_object* v_prec_456_){
_start:
{
lean_object* v___x_457_; 
v___x_457_ = l_Lake_RemoteExec_instReprOutputFile_repr___redArg(v_x_455_);
return v___x_457_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instReprOutputFile_repr___boxed(lean_object* v_x_458_, lean_object* v_prec_459_){
_start:
{
lean_object* v_res_460_; 
v_res_460_ = l_Lake_RemoteExec_instReprOutputFile_repr(v_x_458_, v_prec_459_);
lean_dec(v_prec_459_);
return v_res_460_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instInhabitedFetchedOutput_default___closed__0(void){
_start:
{
lean_object* v___x_463_; lean_object* v___x_464_; lean_object* v___x_465_; 
v___x_463_ = l_Lake_RemoteExec_instInhabitedDigest_default;
v___x_464_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedKill_default___closed__0));
v___x_465_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_465_, 0, v___x_464_);
lean_ctor_set(v___x_465_, 1, v___x_463_);
lean_ctor_set(v___x_465_, 2, v___x_464_);
return v___x_465_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instInhabitedFetchedOutput_default(void){
_start:
{
lean_object* v___x_466_; 
v___x_466_ = lean_obj_once(&l_Lake_RemoteExec_instInhabitedFetchedOutput_default___closed__0, &l_Lake_RemoteExec_instInhabitedFetchedOutput_default___closed__0_once, _init_l_Lake_RemoteExec_instInhabitedFetchedOutput_default___closed__0);
return v___x_466_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instInhabitedFetchedOutput(void){
_start:
{
lean_object* v___x_467_; 
v___x_467_ = l_Lake_RemoteExec_instInhabitedFetchedOutput_default;
return v___x_467_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_MemoryKill_ctorIdx___impl(lean_object* v_x_468_){
_start:
{
lean_object* v___x_469_; 
v___x_469_ = lean_obj_tag_nat(v_x_468_);
return v___x_469_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_MemoryKill_ctorIdx___impl___boxed(lean_object* v_x_470_){
_start:
{
lean_object* v_res_471_; 
v_res_471_ = l_Lake_RemoteExec_MemoryKill_ctorIdx___impl(v_x_470_);
lean_dec(v_x_470_);
return v_res_471_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_MemoryKill_ctorElim___redArg(lean_object* v_t_472_, lean_object* v_k_473_){
_start:
{
switch(lean_obj_tag(v_t_472_))
{
case 0:
{
return v_k_473_;
}
case 1:
{
lean_object* v_peak_x3f_474_; lean_object* v___x_475_; 
v_peak_x3f_474_ = lean_ctor_get(v_t_472_, 0);
lean_inc(v_peak_x3f_474_);
lean_dec_ref_known(v_t_472_, 1);
v___x_475_ = lean_apply_1(v_k_473_, v_peak_x3f_474_);
return v___x_475_;
}
default: 
{
lean_object* v_why_476_; lean_object* v___x_477_; 
v_why_476_ = lean_ctor_get(v_t_472_, 0);
lean_inc_ref(v_why_476_);
lean_dec_ref_known(v_t_472_, 1);
v___x_477_ = lean_apply_1(v_k_473_, v_why_476_);
return v___x_477_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_MemoryKill_ctorElim(lean_object* v_motive_478_, lean_object* v_ctorIdx_479_, lean_object* v_t_480_, lean_object* v_h_481_, lean_object* v_k_482_){
_start:
{
lean_object* v___x_483_; 
v___x_483_ = l_Lake_RemoteExec_MemoryKill_ctorElim___redArg(v_t_480_, v_k_482_);
return v___x_483_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_MemoryKill_ctorElim___boxed(lean_object* v_motive_484_, lean_object* v_ctorIdx_485_, lean_object* v_t_486_, lean_object* v_h_487_, lean_object* v_k_488_){
_start:
{
lean_object* v_res_489_; 
v_res_489_ = l_Lake_RemoteExec_MemoryKill_ctorElim(v_motive_484_, v_ctorIdx_485_, v_t_486_, v_h_487_, v_k_488_);
lean_dec(v_ctorIdx_485_);
return v_res_489_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_MemoryKill_no_elim___redArg(lean_object* v_t_490_, lean_object* v_no_491_){
_start:
{
lean_object* v___x_492_; 
v___x_492_ = l_Lake_RemoteExec_MemoryKill_ctorElim___redArg(v_t_490_, v_no_491_);
return v___x_492_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_MemoryKill_no_elim(lean_object* v_motive_493_, lean_object* v_t_494_, lean_object* v_h_495_, lean_object* v_no_496_){
_start:
{
lean_object* v___x_497_; 
v___x_497_ = l_Lake_RemoteExec_MemoryKill_ctorElim___redArg(v_t_494_, v_no_496_);
return v___x_497_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_MemoryKill_yes_elim___redArg(lean_object* v_t_498_, lean_object* v_yes_499_){
_start:
{
lean_object* v___x_500_; 
v___x_500_ = l_Lake_RemoteExec_MemoryKill_ctorElim___redArg(v_t_498_, v_yes_499_);
return v___x_500_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_MemoryKill_yes_elim(lean_object* v_motive_501_, lean_object* v_t_502_, lean_object* v_h_503_, lean_object* v_yes_504_){
_start:
{
lean_object* v___x_505_; 
v___x_505_ = l_Lake_RemoteExec_MemoryKill_ctorElim___redArg(v_t_502_, v_yes_504_);
return v___x_505_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_MemoryKill_unknown_elim___redArg(lean_object* v_t_506_, lean_object* v_unknown_507_){
_start:
{
lean_object* v___x_508_; 
v___x_508_ = l_Lake_RemoteExec_MemoryKill_ctorElim___redArg(v_t_506_, v_unknown_507_);
return v___x_508_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_MemoryKill_unknown_elim(lean_object* v_motive_509_, lean_object* v_t_510_, lean_object* v_h_511_, lean_object* v_unknown_512_){
_start:
{
lean_object* v___x_513_; 
v___x_513_ = l_Lake_RemoteExec_MemoryKill_ctorElim___redArg(v_t_510_, v_unknown_512_);
return v___x_513_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instInhabitedMemoryKill_default(void){
_start:
{
lean_object* v___x_514_; 
v___x_514_ = lean_box(0);
return v___x_514_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instInhabitedMemoryKill(void){
_start:
{
lean_object* v___x_515_; 
v___x_515_ = lean_box(0);
return v___x_515_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instInhabitedRunResult_default___closed__0(void){
_start:
{
lean_object* v___x_516_; lean_object* v___x_517_; 
v___x_516_ = lean_unsigned_to_nat(0u);
v___x_517_ = lean_nat_to_int(v___x_516_);
return v___x_517_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instInhabitedRunResult_default___closed__2(void){
_start:
{
lean_object* v___x_520_; lean_object* v___x_521_; lean_object* v___x_522_; lean_object* v___x_523_; uint8_t v___x_524_; lean_object* v___x_525_; lean_object* v___x_526_; 
v___x_520_ = lean_box(0);
v___x_521_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedRunResult_default___closed__1));
v___x_522_ = lean_box(0);
v___x_523_ = lean_obj_once(&l_Lake_RemoteExec_instInhabitedRunResult_default___closed__0, &l_Lake_RemoteExec_instInhabitedRunResult_default___closed__0_once, _init_l_Lake_RemoteExec_instInhabitedRunResult_default___closed__0);
v___x_524_ = 0;
v___x_525_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedKill_default___closed__0));
v___x_526_ = lean_alloc_ctor(0, 11, 1);
lean_ctor_set(v___x_526_, 0, v___x_525_);
lean_ctor_set(v___x_526_, 1, v___x_523_);
lean_ctor_set(v___x_526_, 2, v___x_525_);
lean_ctor_set(v___x_526_, 3, v___x_525_);
lean_ctor_set(v___x_526_, 4, v___x_522_);
lean_ctor_set(v___x_526_, 5, v___x_522_);
lean_ctor_set(v___x_526_, 6, v___x_521_);
lean_ctor_set(v___x_526_, 7, v___x_521_);
lean_ctor_set(v___x_526_, 8, v___x_520_);
lean_ctor_set(v___x_526_, 9, v___x_525_);
lean_ctor_set(v___x_526_, 10, v___x_521_);
lean_ctor_set_uint8(v___x_526_, sizeof(void*)*11, v___x_524_);
return v___x_526_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instInhabitedRunResult_default(void){
_start:
{
lean_object* v___x_527_; 
v___x_527_ = lean_obj_once(&l_Lake_RemoteExec_instInhabitedRunResult_default___closed__2, &l_Lake_RemoteExec_instInhabitedRunResult_default___closed__2_once, _init_l_Lake_RemoteExec_instInhabitedRunResult_default___closed__2);
return v___x_527_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instInhabitedRunResult(void){
_start:
{
lean_object* v___x_528_; 
v___x_528_ = l_Lake_RemoteExec_instInhabitedRunResult_default;
return v___x_528_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_RemoteExec_RunResult_dropFetched_spec__0(lean_object* v_as_533_, size_t v_i_534_, size_t v_stop_535_, lean_object* v_b_536_){
_start:
{
lean_object* v_val_539_; uint8_t v___x_543_; 
v___x_543_ = lean_usize_dec_eq(v_i_534_, v_stop_535_);
if (v___x_543_ == 0)
{
lean_object* v___x_544_; lean_object* v_file_545_; lean_object* v___x_546_; lean_object* v___x_547_; 
v___x_544_ = lean_array_uget_borrowed(v_as_533_, v_i_534_);
v_file_545_ = lean_ctor_get(v___x_544_, 2);
v___x_546_ = lean_box(0);
v___x_547_ = lean_io_remove_file(v_file_545_);
lean_dec_ref(v___x_547_);
v_val_539_ = v___x_546_;
goto v___jp_538_;
}
else
{
return v_b_536_;
}
v___jp_538_:
{
size_t v___x_540_; size_t v___x_541_; 
v___x_540_ = ((size_t)1ULL);
v___x_541_ = lean_usize_add(v_i_534_, v___x_540_);
v_i_534_ = v___x_541_;
v_b_536_ = v_val_539_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_RemoteExec_RunResult_dropFetched_spec__0___boxed(lean_object* v_as_548_, lean_object* v_i_549_, lean_object* v_stop_550_, lean_object* v_b_551_, lean_object* v___y_552_){
_start:
{
size_t v_i_boxed_553_; size_t v_stop_boxed_554_; lean_object* v_res_555_; 
v_i_boxed_553_ = lean_unbox_usize(v_i_549_);
lean_dec(v_i_549_);
v_stop_boxed_554_ = lean_unbox_usize(v_stop_550_);
lean_dec(v_stop_550_);
v_res_555_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_RemoteExec_RunResult_dropFetched_spec__0(v_as_548_, v_i_boxed_553_, v_stop_boxed_554_, v_b_551_);
lean_dec_ref(v_as_548_);
return v_res_555_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_RunResult_dropFetched(lean_object* v_r_556_){
_start:
{
lean_object* v_fetched_558_; lean_object* v___x_559_; lean_object* v___x_560_; lean_object* v___x_561_; uint8_t v___x_562_; 
v_fetched_558_ = lean_ctor_get(v_r_556_, 7);
v___x_559_ = lean_unsigned_to_nat(0u);
v___x_560_ = lean_array_get_size(v_fetched_558_);
v___x_561_ = lean_box(0);
v___x_562_ = lean_nat_dec_lt(v___x_559_, v___x_560_);
if (v___x_562_ == 0)
{
return v___x_561_;
}
else
{
size_t v___x_563_; size_t v___x_564_; lean_object* v___x_565_; 
v___x_563_ = ((size_t)0ULL);
v___x_564_ = lean_usize_of_nat(v___x_560_);
v___x_565_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_RemoteExec_RunResult_dropFetched_spec__0(v_fetched_558_, v___x_563_, v___x_564_, v___x_561_);
return v___x_565_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_RunResult_dropFetched___boxed(lean_object* v_r_566_, lean_object* v_a_567_){
_start:
{
lean_object* v_res_568_; 
v_res_568_ = l_Lake_RemoteExec_RunResult_dropFetched(v_r_566_);
lean_dec_ref(v_r_566_);
return v_res_568_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lake_RemoteExec_MaterializeResult_ofJson_x3f_spec__0(lean_object* v_x_571_){
_start:
{
if (lean_obj_tag(v_x_571_) == 0)
{
lean_object* v___x_572_; 
v___x_572_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00Lake_RemoteExec_MaterializeResult_ofJson_x3f_spec__0___closed__0));
return v___x_572_;
}
else
{
lean_object* v___x_573_; 
v___x_573_ = l_Lean_Json_getNat_x3f(v_x_571_);
if (lean_obj_tag(v___x_573_) == 0)
{
lean_object* v_a_574_; lean_object* v___x_576_; uint8_t v_isShared_577_; uint8_t v_isSharedCheck_581_; 
v_a_574_ = lean_ctor_get(v___x_573_, 0);
v_isSharedCheck_581_ = !lean_is_exclusive(v___x_573_);
if (v_isSharedCheck_581_ == 0)
{
v___x_576_ = v___x_573_;
v_isShared_577_ = v_isSharedCheck_581_;
goto v_resetjp_575_;
}
else
{
lean_inc(v_a_574_);
lean_dec(v___x_573_);
v___x_576_ = lean_box(0);
v_isShared_577_ = v_isSharedCheck_581_;
goto v_resetjp_575_;
}
v_resetjp_575_:
{
lean_object* v___x_579_; 
if (v_isShared_577_ == 0)
{
v___x_579_ = v___x_576_;
goto v_reusejp_578_;
}
else
{
lean_object* v_reuseFailAlloc_580_; 
v_reuseFailAlloc_580_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_580_, 0, v_a_574_);
v___x_579_ = v_reuseFailAlloc_580_;
goto v_reusejp_578_;
}
v_reusejp_578_:
{
return v___x_579_;
}
}
}
else
{
lean_object* v_a_582_; lean_object* v___x_584_; uint8_t v_isShared_585_; uint8_t v_isSharedCheck_590_; 
v_a_582_ = lean_ctor_get(v___x_573_, 0);
v_isSharedCheck_590_ = !lean_is_exclusive(v___x_573_);
if (v_isSharedCheck_590_ == 0)
{
v___x_584_ = v___x_573_;
v_isShared_585_ = v_isSharedCheck_590_;
goto v_resetjp_583_;
}
else
{
lean_inc(v_a_582_);
lean_dec(v___x_573_);
v___x_584_ = lean_box(0);
v_isShared_585_ = v_isSharedCheck_590_;
goto v_resetjp_583_;
}
v_resetjp_583_:
{
lean_object* v___x_586_; lean_object* v___x_588_; 
v___x_586_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_586_, 0, v_a_582_);
if (v_isShared_585_ == 0)
{
lean_ctor_set(v___x_584_, 0, v___x_586_);
v___x_588_ = v___x_584_;
goto v_reusejp_587_;
}
else
{
lean_object* v_reuseFailAlloc_589_; 
v_reuseFailAlloc_589_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_589_, 0, v___x_586_);
v___x_588_ = v_reuseFailAlloc_589_;
goto v_reusejp_587_;
}
v_reusejp_587_:
{
return v___x_588_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_MaterializeResult_ofJson_x3f___lam__0(lean_object* v_____do__lift_593_){
_start:
{
if (lean_obj_tag(v_____do__lift_593_) == 0)
{
lean_object* v___x_594_; 
v___x_594_ = ((lean_object*)(l_Lake_RemoteExec_MaterializeResult_ofJson_x3f___lam__0___closed__0));
return v___x_594_;
}
else
{
lean_object* v_val_595_; lean_object* v___x_597_; uint8_t v_isShared_598_; uint8_t v_isSharedCheck_602_; 
v_val_595_ = lean_ctor_get(v_____do__lift_593_, 0);
v_isSharedCheck_602_ = !lean_is_exclusive(v_____do__lift_593_);
if (v_isSharedCheck_602_ == 0)
{
v___x_597_ = v_____do__lift_593_;
v_isShared_598_ = v_isSharedCheck_602_;
goto v_resetjp_596_;
}
else
{
lean_inc(v_val_595_);
lean_dec(v_____do__lift_593_);
v___x_597_ = lean_box(0);
v_isShared_598_ = v_isSharedCheck_602_;
goto v_resetjp_596_;
}
v_resetjp_596_:
{
lean_object* v___x_600_; 
if (v_isShared_598_ == 0)
{
v___x_600_ = v___x_597_;
goto v_reusejp_599_;
}
else
{
lean_object* v_reuseFailAlloc_601_; 
v_reuseFailAlloc_601_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_601_, 0, v_val_595_);
v___x_600_ = v_reuseFailAlloc_601_;
goto v_reusejp_599_;
}
v_reusejp_599_:
{
return v___x_600_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_MaterializeResult_ofJson_x3f(lean_object* v_j_609_){
_start:
{
lean_object* v___x_610_; 
v___x_610_ = l_Lean_Json_getObj_x3f(v_j_609_);
if (lean_obj_tag(v___x_610_) == 0)
{
lean_object* v_a_611_; lean_object* v___x_613_; uint8_t v_isShared_614_; uint8_t v_isSharedCheck_618_; 
v_a_611_ = lean_ctor_get(v___x_610_, 0);
v_isSharedCheck_618_ = !lean_is_exclusive(v___x_610_);
if (v_isSharedCheck_618_ == 0)
{
v___x_613_ = v___x_610_;
v_isShared_614_ = v_isSharedCheck_618_;
goto v_resetjp_612_;
}
else
{
lean_inc(v_a_611_);
lean_dec(v___x_610_);
v___x_613_ = lean_box(0);
v_isShared_614_ = v_isSharedCheck_618_;
goto v_resetjp_612_;
}
v_resetjp_612_:
{
lean_object* v___x_616_; 
if (v_isShared_614_ == 0)
{
v___x_616_ = v___x_613_;
goto v_reusejp_615_;
}
else
{
lean_object* v_reuseFailAlloc_617_; 
v_reuseFailAlloc_617_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_617_, 0, v_a_611_);
v___x_616_ = v_reuseFailAlloc_617_;
goto v_reusejp_615_;
}
v_reusejp_615_:
{
return v___x_616_;
}
}
}
else
{
lean_object* v_a_619_; lean_object* v___y_621_; lean_object* v___y_622_; lean_object* v_a_623_; lean_object* v___y_635_; lean_object* v_a_636_; lean_object* v_a_656_; lean_object* v___x_675_; lean_object* v___x_676_; 
v_a_619_ = lean_ctor_get(v___x_610_, 0);
lean_inc(v_a_619_);
lean_dec_ref_known(v___x_610_, 1);
v___x_675_ = ((lean_object*)(l_Lake_RemoteExec_MaterializeResult_ofJson_x3f___closed__4));
v___x_676_ = l_Lake_JsonObject_getJson_x3f(v_a_619_, v___x_675_);
if (lean_obj_tag(v___x_676_) == 0)
{
goto v___jp_673_;
}
else
{
lean_object* v_val_677_; lean_object* v___x_678_; 
v_val_677_ = lean_ctor_get(v___x_676_, 0);
lean_inc(v_val_677_);
lean_dec_ref_known(v___x_676_, 1);
v___x_678_ = l_Lean_Option_fromJson_x3f___at___00Lake_RemoteExec_MaterializeResult_ofJson_x3f_spec__0(v_val_677_);
if (lean_obj_tag(v___x_678_) == 0)
{
lean_object* v_a_679_; lean_object* v___x_681_; uint8_t v_isShared_682_; uint8_t v_isSharedCheck_688_; 
lean_dec(v_a_619_);
v_a_679_ = lean_ctor_get(v___x_678_, 0);
v_isSharedCheck_688_ = !lean_is_exclusive(v___x_678_);
if (v_isSharedCheck_688_ == 0)
{
v___x_681_ = v___x_678_;
v_isShared_682_ = v_isSharedCheck_688_;
goto v_resetjp_680_;
}
else
{
lean_inc(v_a_679_);
lean_dec(v___x_678_);
v___x_681_ = lean_box(0);
v_isShared_682_ = v_isSharedCheck_688_;
goto v_resetjp_680_;
}
v_resetjp_680_:
{
lean_object* v___x_683_; lean_object* v___x_684_; lean_object* v___x_686_; 
v___x_683_ = ((lean_object*)(l_Lake_RemoteExec_MaterializeResult_ofJson_x3f___closed__5));
v___x_684_ = lean_string_append(v___x_683_, v_a_679_);
lean_dec(v_a_679_);
if (v_isShared_682_ == 0)
{
lean_ctor_set(v___x_681_, 0, v___x_684_);
v___x_686_ = v___x_681_;
goto v_reusejp_685_;
}
else
{
lean_object* v_reuseFailAlloc_687_; 
v_reuseFailAlloc_687_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_687_, 0, v___x_684_);
v___x_686_ = v_reuseFailAlloc_687_;
goto v_reusejp_685_;
}
v_reusejp_685_:
{
return v___x_686_;
}
}
}
else
{
lean_object* v_a_689_; 
v_a_689_ = lean_ctor_get(v___x_678_, 0);
lean_inc(v_a_689_);
lean_dec_ref_known(v___x_678_, 1);
if (lean_obj_tag(v_a_689_) == 0)
{
goto v___jp_673_;
}
else
{
lean_object* v_val_690_; 
v_val_690_ = lean_ctor_get(v_a_689_, 0);
lean_inc(v_val_690_);
lean_dec_ref_known(v_a_689_, 1);
v_a_656_ = v_val_690_;
goto v___jp_655_;
}
}
}
v___jp_620_:
{
lean_object* v___x_624_; lean_object* v_a_625_; lean_object* v___x_627_; uint8_t v_isShared_628_; uint8_t v_isSharedCheck_633_; 
v___x_624_ = l_Lake_RemoteExec_MaterializeResult_ofJson_x3f___lam__0(v_a_623_);
v_a_625_ = lean_ctor_get(v___x_624_, 0);
v_isSharedCheck_633_ = !lean_is_exclusive(v___x_624_);
if (v_isSharedCheck_633_ == 0)
{
v___x_627_ = v___x_624_;
v_isShared_628_ = v_isSharedCheck_633_;
goto v_resetjp_626_;
}
else
{
lean_inc(v_a_625_);
lean_dec(v___x_624_);
v___x_627_ = lean_box(0);
v_isShared_628_ = v_isSharedCheck_633_;
goto v_resetjp_626_;
}
v_resetjp_626_:
{
lean_object* v___x_629_; lean_object* v___x_631_; 
v___x_629_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_629_, 0, v___y_622_);
lean_ctor_set(v___x_629_, 1, v___y_621_);
lean_ctor_set(v___x_629_, 2, v_a_625_);
if (v_isShared_628_ == 0)
{
lean_ctor_set(v___x_627_, 0, v___x_629_);
v___x_631_ = v___x_627_;
goto v_reusejp_630_;
}
else
{
lean_object* v_reuseFailAlloc_632_; 
v_reuseFailAlloc_632_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_632_, 0, v___x_629_);
v___x_631_ = v_reuseFailAlloc_632_;
goto v_reusejp_630_;
}
v_reusejp_630_:
{
return v___x_631_;
}
}
}
v___jp_634_:
{
lean_object* v___x_637_; lean_object* v_a_638_; lean_object* v___x_639_; lean_object* v___x_640_; 
v___x_637_ = l_Lake_RemoteExec_MaterializeResult_ofJson_x3f___lam__0(v_a_636_);
v_a_638_ = lean_ctor_get(v___x_637_, 0);
lean_inc(v_a_638_);
lean_dec_ref(v___x_637_);
v___x_639_ = ((lean_object*)(l_Lake_RemoteExec_MaterializeResult_ofJson_x3f___closed__0));
v___x_640_ = l_Lake_JsonObject_getJson_x3f(v_a_619_, v___x_639_);
lean_dec(v_a_619_);
if (lean_obj_tag(v___x_640_) == 0)
{
lean_object* v___x_641_; 
v___x_641_ = lean_box(0);
v___y_621_ = v_a_638_;
v___y_622_ = v___y_635_;
v_a_623_ = v___x_641_;
goto v___jp_620_;
}
else
{
lean_object* v_val_642_; lean_object* v___x_643_; 
v_val_642_ = lean_ctor_get(v___x_640_, 0);
lean_inc(v_val_642_);
lean_dec_ref_known(v___x_640_, 1);
v___x_643_ = l_Lean_Option_fromJson_x3f___at___00Lake_RemoteExec_MaterializeResult_ofJson_x3f_spec__0(v_val_642_);
if (lean_obj_tag(v___x_643_) == 0)
{
lean_object* v_a_644_; lean_object* v___x_646_; uint8_t v_isShared_647_; uint8_t v_isSharedCheck_653_; 
lean_dec(v_a_638_);
lean_dec(v___y_635_);
v_a_644_ = lean_ctor_get(v___x_643_, 0);
v_isSharedCheck_653_ = !lean_is_exclusive(v___x_643_);
if (v_isSharedCheck_653_ == 0)
{
v___x_646_ = v___x_643_;
v_isShared_647_ = v_isSharedCheck_653_;
goto v_resetjp_645_;
}
else
{
lean_inc(v_a_644_);
lean_dec(v___x_643_);
v___x_646_ = lean_box(0);
v_isShared_647_ = v_isSharedCheck_653_;
goto v_resetjp_645_;
}
v_resetjp_645_:
{
lean_object* v___x_648_; lean_object* v___x_649_; lean_object* v___x_651_; 
v___x_648_ = ((lean_object*)(l_Lake_RemoteExec_MaterializeResult_ofJson_x3f___closed__1));
v___x_649_ = lean_string_append(v___x_648_, v_a_644_);
lean_dec(v_a_644_);
if (v_isShared_647_ == 0)
{
lean_ctor_set(v___x_646_, 0, v___x_649_);
v___x_651_ = v___x_646_;
goto v_reusejp_650_;
}
else
{
lean_object* v_reuseFailAlloc_652_; 
v_reuseFailAlloc_652_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_652_, 0, v___x_649_);
v___x_651_ = v_reuseFailAlloc_652_;
goto v_reusejp_650_;
}
v_reusejp_650_:
{
return v___x_651_;
}
}
}
else
{
lean_object* v_a_654_; 
v_a_654_ = lean_ctor_get(v___x_643_, 0);
lean_inc(v_a_654_);
lean_dec_ref_known(v___x_643_, 1);
v___y_621_ = v_a_638_;
v___y_622_ = v___y_635_;
v_a_623_ = v_a_654_;
goto v___jp_620_;
}
}
}
v___jp_655_:
{
lean_object* v___x_657_; lean_object* v___x_658_; 
v___x_657_ = ((lean_object*)(l_Lake_RemoteExec_MaterializeResult_ofJson_x3f___closed__2));
v___x_658_ = l_Lake_JsonObject_getJson_x3f(v_a_619_, v___x_657_);
if (lean_obj_tag(v___x_658_) == 0)
{
lean_object* v___x_659_; 
v___x_659_ = lean_box(0);
v___y_635_ = v_a_656_;
v_a_636_ = v___x_659_;
goto v___jp_634_;
}
else
{
lean_object* v_val_660_; lean_object* v___x_661_; 
v_val_660_ = lean_ctor_get(v___x_658_, 0);
lean_inc(v_val_660_);
lean_dec_ref_known(v___x_658_, 1);
v___x_661_ = l_Lean_Option_fromJson_x3f___at___00Lake_RemoteExec_MaterializeResult_ofJson_x3f_spec__0(v_val_660_);
if (lean_obj_tag(v___x_661_) == 0)
{
lean_object* v_a_662_; lean_object* v___x_664_; uint8_t v_isShared_665_; uint8_t v_isSharedCheck_671_; 
lean_dec(v_a_656_);
lean_dec(v_a_619_);
v_a_662_ = lean_ctor_get(v___x_661_, 0);
v_isSharedCheck_671_ = !lean_is_exclusive(v___x_661_);
if (v_isSharedCheck_671_ == 0)
{
v___x_664_ = v___x_661_;
v_isShared_665_ = v_isSharedCheck_671_;
goto v_resetjp_663_;
}
else
{
lean_inc(v_a_662_);
lean_dec(v___x_661_);
v___x_664_ = lean_box(0);
v_isShared_665_ = v_isSharedCheck_671_;
goto v_resetjp_663_;
}
v_resetjp_663_:
{
lean_object* v___x_666_; lean_object* v___x_667_; lean_object* v___x_669_; 
v___x_666_ = ((lean_object*)(l_Lake_RemoteExec_MaterializeResult_ofJson_x3f___closed__3));
v___x_667_ = lean_string_append(v___x_666_, v_a_662_);
lean_dec(v_a_662_);
if (v_isShared_665_ == 0)
{
lean_ctor_set(v___x_664_, 0, v___x_667_);
v___x_669_ = v___x_664_;
goto v_reusejp_668_;
}
else
{
lean_object* v_reuseFailAlloc_670_; 
v_reuseFailAlloc_670_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_670_, 0, v___x_667_);
v___x_669_ = v_reuseFailAlloc_670_;
goto v_reusejp_668_;
}
v_reusejp_668_:
{
return v___x_669_;
}
}
}
else
{
lean_object* v_a_672_; 
v_a_672_ = lean_ctor_get(v___x_661_, 0);
lean_inc(v_a_672_);
lean_dec_ref_known(v___x_661_, 1);
v___y_635_ = v_a_656_;
v_a_636_ = v_a_672_;
goto v___jp_634_;
}
}
}
v___jp_673_:
{
lean_object* v___x_674_; 
v___x_674_ = lean_unsigned_to_nat(0u);
v_a_656_ = v___x_674_;
goto v___jp_655_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_initFn_00___x40_Lake_Util_RemoteExec_2578015941____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_692_; lean_object* v___x_693_; lean_object* v___x_694_; 
v___x_692_ = lean_box(0);
v___x_693_ = l_Std_Mutex_new___redArg(v___x_692_);
v___x_694_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_694_, 0, v___x_693_);
return v___x_694_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_initFn_00___x40_Lake_Util_RemoteExec_2578015941____hygCtx___hyg_2____boxed(lean_object* v_a_695_){
_start:
{
lean_object* v_res_696_; 
v_res_696_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_initFn_00___x40_Lake_Util_RemoteExec_2578015941____hygCtx___hyg_2_();
return v_res_696_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_initFn_00___x40_Lake_Util_RemoteExec_1710697061____hygCtx___hyg_2_(){
_start:
{
uint8_t v___x_698_; lean_object* v___x_699_; lean_object* v___x_700_; lean_object* v___x_701_; 
v___x_698_ = 0;
v___x_699_ = lean_box(v___x_698_);
v___x_700_ = lean_st_mk_ref(v___x_699_);
v___x_701_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_701_, 0, v___x_700_);
return v___x_701_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_initFn_00___x40_Lake_Util_RemoteExec_1710697061____hygCtx___hyg_2____boxed(lean_object* v_a_702_){
_start:
{
lean_object* v_res_703_; 
v_res_703_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_initFn_00___x40_Lake_Util_RemoteExec_1710697061____hygCtx___hyg_2_();
return v_res_703_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start_spec__0___redArg(lean_object* v_mutex_704_, lean_object* v_k_705_){
_start:
{
lean_object* v_ref_707_; lean_object* v_mutex_708_; lean_object* v___x_709_; lean_object* v_r_710_; 
v_ref_707_ = lean_ctor_get(v_mutex_704_, 0);
lean_inc(v_ref_707_);
v_mutex_708_ = lean_ctor_get(v_mutex_704_, 1);
lean_inc(v_mutex_708_);
lean_dec_ref(v_mutex_704_);
v___x_709_ = lean_io_basemutex_lock(v_mutex_708_);
v_r_710_ = lean_apply_2(v_k_705_, v_ref_707_, lean_box(0));
if (lean_obj_tag(v_r_710_) == 0)
{
lean_object* v_a_711_; lean_object* v___x_713_; uint8_t v_isShared_714_; uint8_t v_isSharedCheck_719_; 
v_a_711_ = lean_ctor_get(v_r_710_, 0);
v_isSharedCheck_719_ = !lean_is_exclusive(v_r_710_);
if (v_isSharedCheck_719_ == 0)
{
v___x_713_ = v_r_710_;
v_isShared_714_ = v_isSharedCheck_719_;
goto v_resetjp_712_;
}
else
{
lean_inc(v_a_711_);
lean_dec(v_r_710_);
v___x_713_ = lean_box(0);
v_isShared_714_ = v_isSharedCheck_719_;
goto v_resetjp_712_;
}
v_resetjp_712_:
{
lean_object* v___x_715_; lean_object* v___x_717_; 
v___x_715_ = lean_io_basemutex_unlock(v_mutex_708_);
lean_dec(v_mutex_708_);
if (v_isShared_714_ == 0)
{
v___x_717_ = v___x_713_;
goto v_reusejp_716_;
}
else
{
lean_object* v_reuseFailAlloc_718_; 
v_reuseFailAlloc_718_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_718_, 0, v_a_711_);
v___x_717_ = v_reuseFailAlloc_718_;
goto v_reusejp_716_;
}
v_reusejp_716_:
{
return v___x_717_;
}
}
}
else
{
lean_object* v_a_720_; lean_object* v___x_722_; uint8_t v_isShared_723_; uint8_t v_isSharedCheck_728_; 
v_a_720_ = lean_ctor_get(v_r_710_, 0);
v_isSharedCheck_728_ = !lean_is_exclusive(v_r_710_);
if (v_isSharedCheck_728_ == 0)
{
v___x_722_ = v_r_710_;
v_isShared_723_ = v_isSharedCheck_728_;
goto v_resetjp_721_;
}
else
{
lean_inc(v_a_720_);
lean_dec(v_r_710_);
v___x_722_ = lean_box(0);
v_isShared_723_ = v_isSharedCheck_728_;
goto v_resetjp_721_;
}
v_resetjp_721_:
{
lean_object* v___x_724_; lean_object* v___x_726_; 
v___x_724_ = lean_io_basemutex_unlock(v_mutex_708_);
lean_dec(v_mutex_708_);
if (v_isShared_723_ == 0)
{
v___x_726_ = v___x_722_;
goto v_reusejp_725_;
}
else
{
lean_object* v_reuseFailAlloc_727_; 
v_reuseFailAlloc_727_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_727_, 0, v_a_720_);
v___x_726_ = v_reuseFailAlloc_727_;
goto v_reusejp_725_;
}
v_reusejp_725_:
{
return v___x_726_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start_spec__0___redArg___boxed(lean_object* v_mutex_729_, lean_object* v_k_730_, lean_object* v___y_731_){
_start:
{
lean_object* v_res_732_; 
v_res_732_ = l_Std_Mutex_atomically___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start_spec__0___redArg(v_mutex_729_, v_k_730_);
return v_res_732_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start_spec__0(lean_object* v_00_u03b1_733_, lean_object* v_00_u03b2_734_, lean_object* v_mutex_735_, lean_object* v_k_736_){
_start:
{
lean_object* v___x_738_; 
v___x_738_ = l_Std_Mutex_atomically___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start_spec__0___redArg(v_mutex_735_, v_k_736_);
return v___x_738_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start_spec__0___boxed(lean_object* v_00_u03b1_739_, lean_object* v_00_u03b2_740_, lean_object* v_mutex_741_, lean_object* v_k_742_, lean_object* v___y_743_){
_start:
{
lean_object* v_res_744_; 
v_res_744_ = l_Std_Mutex_atomically___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start_spec__0(v_00_u03b1_739_, v_00_u03b2_740_, v_mutex_741_, v_k_742_);
return v_res_744_;
}
}
static lean_object* _init_l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start___lam__0___closed__1(void){
_start:
{
lean_object* v___x_746_; lean_object* v___x_747_; 
v___x_746_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start___lam__0___closed__0));
v___x_747_ = lean_mk_io_user_error(v___x_746_);
return v___x_747_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start___lam__0(lean_object* v___x_748_, lean_object* v_cfg_749_, lean_object* v___y_750_){
_start:
{
lean_object* v___x_752_; uint8_t v___x_753_; 
v___x_752_ = lean_st_ref_get(v___x_748_);
v___x_753_ = lean_unbox(v___x_752_);
lean_dec(v___x_752_);
if (v___x_753_ == 0)
{
lean_object* v___x_754_; 
v___x_754_ = lean_st_ref_get(v___y_750_);
if (lean_obj_tag(v___x_754_) == 1)
{
lean_object* v_val_755_; lean_object* v___x_757_; uint8_t v_isShared_758_; uint8_t v_isSharedCheck_762_; 
lean_dec_ref(v_cfg_749_);
v_val_755_ = lean_ctor_get(v___x_754_, 0);
v_isSharedCheck_762_ = !lean_is_exclusive(v___x_754_);
if (v_isSharedCheck_762_ == 0)
{
v___x_757_ = v___x_754_;
v_isShared_758_ = v_isSharedCheck_762_;
goto v_resetjp_756_;
}
else
{
lean_inc(v_val_755_);
lean_dec(v___x_754_);
v___x_757_ = lean_box(0);
v_isShared_758_ = v_isSharedCheck_762_;
goto v_resetjp_756_;
}
v_resetjp_756_:
{
lean_object* v___x_760_; 
if (v_isShared_758_ == 0)
{
lean_ctor_set_tag(v___x_757_, 0);
v___x_760_ = v___x_757_;
goto v_reusejp_759_;
}
else
{
lean_object* v_reuseFailAlloc_761_; 
v_reuseFailAlloc_761_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_761_, 0, v_val_755_);
v___x_760_ = v_reuseFailAlloc_761_;
goto v_reusejp_759_;
}
v_reusejp_759_:
{
return v___x_760_;
}
}
}
else
{
lean_object* v_reclient_763_; lean_object* v___x_764_; 
lean_dec(v___x_754_);
v_reclient_763_ = lean_ctor_get(v_cfg_749_, 0);
lean_inc_ref(v_reclient_763_);
lean_dec_ref(v_cfg_749_);
v___x_764_ = l_Lake_RemoteExec_Reclient_start(v_reclient_763_);
if (lean_obj_tag(v___x_764_) == 0)
{
lean_object* v_a_765_; lean_object* v___x_767_; uint8_t v_isShared_768_; uint8_t v_isSharedCheck_774_; 
v_a_765_ = lean_ctor_get(v___x_764_, 0);
v_isSharedCheck_774_ = !lean_is_exclusive(v___x_764_);
if (v_isSharedCheck_774_ == 0)
{
v___x_767_ = v___x_764_;
v_isShared_768_ = v_isSharedCheck_774_;
goto v_resetjp_766_;
}
else
{
lean_inc(v_a_765_);
lean_dec(v___x_764_);
v___x_767_ = lean_box(0);
v_isShared_768_ = v_isSharedCheck_774_;
goto v_resetjp_766_;
}
v_resetjp_766_:
{
lean_object* v___x_769_; lean_object* v___x_770_; lean_object* v___x_772_; 
lean_inc(v_a_765_);
v___x_769_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_769_, 0, v_a_765_);
v___x_770_ = lean_st_ref_swap(v___y_750_, v___x_769_);
lean_dec(v___x_770_);
if (v_isShared_768_ == 0)
{
v___x_772_ = v___x_767_;
goto v_reusejp_771_;
}
else
{
lean_object* v_reuseFailAlloc_773_; 
v_reuseFailAlloc_773_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_773_, 0, v_a_765_);
v___x_772_ = v_reuseFailAlloc_773_;
goto v_reusejp_771_;
}
v_reusejp_771_:
{
return v___x_772_;
}
}
}
else
{
return v___x_764_;
}
}
}
else
{
lean_object* v___x_775_; lean_object* v___x_776_; 
lean_dec_ref(v_cfg_749_);
v___x_775_ = lean_obj_once(&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start___lam__0___closed__1, &l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start___lam__0___closed__1_once, _init_l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start___lam__0___closed__1);
v___x_776_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_776_, 0, v___x_775_);
return v___x_776_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start___lam__0___boxed(lean_object* v___x_777_, lean_object* v_cfg_778_, lean_object* v___y_779_, lean_object* v___y_780_){
_start:
{
lean_object* v_res_781_; 
v_res_781_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start___lam__0(v___x_777_, v_cfg_778_, v___y_779_);
lean_dec(v___y_779_);
lean_dec(v___x_777_);
return v_res_781_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start(lean_object* v_cfg_782_){
_start:
{
lean_object* v___x_784_; lean_object* v___x_785_; lean_object* v___f_786_; lean_object* v___x_787_; 
v___x_784_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_sessionRef;
v___x_785_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_proxyInterrupted;
v___f_786_ = lean_alloc_closure((void*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start___lam__0___boxed), 4, 2);
lean_closure_set(v___f_786_, 0, v___x_785_);
lean_closure_set(v___f_786_, 1, v_cfg_782_);
v___x_787_ = l_Std_Mutex_atomically___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start_spec__0___redArg(v___x_784_, v___f_786_);
return v___x_787_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start___boxed(lean_object* v_cfg_788_, lean_object* v_a_789_){
_start:
{
lean_object* v_res_790_; 
v_res_790_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start(v_cfg_788_);
return v_res_790_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_RemoteExec_shutdown_spec__1___redArg(lean_object* v_mutex_791_, lean_object* v_k_792_){
_start:
{
lean_object* v_ref_794_; lean_object* v_mutex_795_; lean_object* v___x_796_; lean_object* v___x_797_; lean_object* v___x_798_; 
v_ref_794_ = lean_ctor_get(v_mutex_791_, 0);
lean_inc(v_ref_794_);
v_mutex_795_ = lean_ctor_get(v_mutex_791_, 1);
lean_inc(v_mutex_795_);
lean_dec_ref(v_mutex_791_);
v___x_796_ = lean_io_basemutex_lock(v_mutex_795_);
v___x_797_ = lean_apply_2(v_k_792_, v_ref_794_, lean_box(0));
v___x_798_ = lean_io_basemutex_unlock(v_mutex_795_);
lean_dec(v_mutex_795_);
return v___x_797_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_RemoteExec_shutdown_spec__1___redArg___boxed(lean_object* v_mutex_799_, lean_object* v_k_800_, lean_object* v___y_801_){
_start:
{
lean_object* v_res_802_; 
v_res_802_ = l_Std_Mutex_atomically___at___00Lake_RemoteExec_shutdown_spec__1___redArg(v_mutex_799_, v_k_800_);
return v_res_802_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_RemoteExec_shutdown_spec__1(lean_object* v_00_u03b1_803_, lean_object* v_00_u03b2_804_, lean_object* v_mutex_805_, lean_object* v_k_806_){
_start:
{
lean_object* v___x_808_; 
v___x_808_ = l_Std_Mutex_atomically___at___00Lake_RemoteExec_shutdown_spec__1___redArg(v_mutex_805_, v_k_806_);
return v___x_808_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_RemoteExec_shutdown_spec__1___boxed(lean_object* v_00_u03b1_809_, lean_object* v_00_u03b2_810_, lean_object* v_mutex_811_, lean_object* v_k_812_, lean_object* v___y_813_){
_start:
{
lean_object* v_res_814_; 
v_res_814_ = l_Std_Mutex_atomically___at___00Lake_RemoteExec_shutdown_spec__1(v_00_u03b1_809_, v_00_u03b2_810_, v_mutex_811_, v_k_812_);
return v_res_814_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00Lake_RemoteExec_shutdown_spec__0_spec__0(lean_object* v_s_815_){
_start:
{
lean_object* v___x_817_; lean_object* v_putStr_818_; lean_object* v___x_819_; 
v___x_817_ = lean_get_stderr();
v_putStr_818_ = lean_ctor_get(v___x_817_, 4);
lean_inc_ref(v_putStr_818_);
lean_dec_ref(v___x_817_);
v___x_819_ = lean_apply_2(v_putStr_818_, v_s_815_, lean_box(0));
return v___x_819_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00Lake_RemoteExec_shutdown_spec__0_spec__0___boxed(lean_object* v_s_820_, lean_object* v_a_821_){
_start:
{
lean_object* v_res_822_; 
v_res_822_ = l_IO_eprint___at___00IO_eprintln___at___00Lake_RemoteExec_shutdown_spec__0_spec__0(v_s_820_);
return v_res_822_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00Lake_RemoteExec_shutdown_spec__0(lean_object* v_s_823_){
_start:
{
uint32_t v___x_825_; lean_object* v___x_826_; lean_object* v___x_827_; 
v___x_825_ = 10;
v___x_826_ = lean_string_push(v_s_823_, v___x_825_);
v___x_827_ = l_IO_eprint___at___00IO_eprintln___at___00Lake_RemoteExec_shutdown_spec__0_spec__0(v___x_826_);
return v___x_827_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00Lake_RemoteExec_shutdown_spec__0___boxed(lean_object* v_s_828_, lean_object* v_a_829_){
_start:
{
lean_object* v_res_830_; 
v_res_830_ = l_IO_eprintln___at___00Lake_RemoteExec_shutdown_spec__0(v_s_828_);
return v_res_830_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_shutdown___lam__0(lean_object* v___y_832_){
_start:
{
lean_object* v___x_834_; 
v___x_834_ = lean_st_ref_get(v___y_832_);
if (lean_obj_tag(v___x_834_) == 1)
{
lean_object* v_val_835_; lean_object* v___x_836_; lean_object* v___x_837_; lean_object* v___x_838_; 
v_val_835_ = lean_ctor_get(v___x_834_, 0);
lean_inc(v_val_835_);
lean_dec_ref_known(v___x_834_, 1);
v___x_836_ = lean_box(0);
v___x_837_ = lean_st_ref_swap(v___y_832_, v___x_836_);
lean_dec(v___x_837_);
v___x_838_ = l_Lake_RemoteExec_Reclient_leave(v_val_835_);
if (lean_obj_tag(v___x_838_) == 0)
{
lean_object* v___x_839_; 
lean_dec_ref_known(v___x_838_, 1);
v___x_839_ = lean_box(0);
return v___x_839_;
}
else
{
lean_object* v_a_840_; lean_object* v___x_841_; lean_object* v___x_842_; lean_object* v___x_843_; lean_object* v___x_844_; 
v_a_840_ = lean_ctor_get(v___x_838_, 0);
lean_inc(v_a_840_);
lean_dec_ref_known(v___x_838_, 1);
v___x_841_ = ((lean_object*)(l_Lake_RemoteExec_shutdown___lam__0___closed__0));
v___x_842_ = lean_io_error_to_string(v_a_840_);
v___x_843_ = lean_string_append(v___x_841_, v___x_842_);
lean_dec_ref(v___x_842_);
v___x_844_ = l_IO_eprintln___at___00Lake_RemoteExec_shutdown_spec__0(v___x_843_);
if (lean_obj_tag(v___x_844_) == 0)
{
lean_object* v_a_845_; 
v_a_845_ = lean_ctor_get(v___x_844_, 0);
lean_inc(v_a_845_);
lean_dec_ref_known(v___x_844_, 1);
return v_a_845_;
}
else
{
lean_object* v___x_846_; 
lean_dec_ref_known(v___x_844_, 1);
v___x_846_ = lean_box(0);
return v___x_846_;
}
}
}
else
{
lean_object* v___x_847_; 
lean_dec(v___x_834_);
v___x_847_ = lean_box(0);
return v___x_847_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_shutdown___lam__0___boxed(lean_object* v___y_848_, lean_object* v___y_849_){
_start:
{
lean_object* v_res_850_; 
v_res_850_ = l_Lake_RemoteExec_shutdown___lam__0(v___y_848_);
lean_dec(v___y_848_);
return v_res_850_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_shutdown(){
_start:
{
lean_object* v___f_853_; lean_object* v___x_854_; lean_object* v___x_855_; 
v___f_853_ = ((lean_object*)(l_Lake_RemoteExec_shutdown___closed__0));
v___x_854_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_sessionRef;
v___x_855_ = l_Std_Mutex_atomically___at___00Lake_RemoteExec_shutdown_spec__1___redArg(v___x_854_, v___f_853_);
return v___x_855_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_shutdown___boxed(lean_object* v_a_856_){
_start:
{
lean_object* v_res_857_; 
v_res_857_ = l_Lake_RemoteExec_shutdown();
return v_res_857_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_interrupt___lam__0(lean_object* v___x_858_, uint8_t v___x_859_){
_start:
{
lean_object* v___x_861_; lean_object* v___x_862_; lean_object* v___x_863_; lean_object* v___x_864_; 
v___x_861_ = lean_box(v___x_859_);
v___x_862_ = lean_st_ref_swap(v___x_858_, v___x_861_);
lean_dec(v___x_862_);
v___x_863_ = l_Lake_RemoteExec_shutdown();
v___x_864_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_864_, 0, v___x_863_);
return v___x_864_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_interrupt___lam__0___boxed(lean_object* v___x_865_, lean_object* v___x_866_, lean_object* v___y_867_){
_start:
{
uint8_t v___x_149__boxed_868_; lean_object* v_res_869_; 
v___x_149__boxed_868_ = lean_unbox(v___x_866_);
v_res_869_ = l_Lake_RemoteExec_interrupt___lam__0(v___x_865_, v___x_149__boxed_868_);
lean_dec(v___x_865_);
return v_res_869_;
}
}
static lean_object* _init_l_Lake_RemoteExec_interrupt___closed__0(void){
_start:
{
uint8_t v___x_870_; lean_object* v___x_871_; lean_object* v___x_872_; lean_object* v___f_873_; 
v___x_870_ = 1;
v___x_871_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_proxyInterrupted;
v___x_872_ = lean_box(v___x_870_);
v___f_873_ = lean_alloc_closure((void*)(l_Lake_RemoteExec_interrupt___lam__0___boxed), 3, 2);
lean_closure_set(v___f_873_, 0, v___x_871_);
lean_closure_set(v___f_873_, 1, v___x_872_);
return v___f_873_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_interrupt(uint8_t v_code_874_){
_start:
{
lean_object* v___f_876_; lean_object* v___x_877_; 
v___f_876_ = lean_obj_once(&l_Lake_RemoteExec_interrupt___closed__0, &l_Lake_RemoteExec_interrupt___closed__0_once, _init_l_Lake_RemoteExec_interrupt___closed__0);
v___x_877_ = l_Lake_interruptProcess(v_code_874_, v___f_876_);
return v___x_877_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_interrupt___boxed(lean_object* v_code_878_, lean_object* v_a_879_){
_start:
{
uint8_t v_code_boxed_880_; lean_object* v_res_881_; 
v_code_boxed_880_ = lean_unbox(v_code_878_);
v_res_881_ = l_Lake_RemoteExec_interrupt(v_code_boxed_880_);
return v_res_881_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_codeOfStatus(lean_object* v_code_889_){
_start:
{
lean_object* v___x_890_; uint8_t v___x_891_; 
v___x_890_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_codeOfStatus___closed__0));
v___x_891_ = lean_string_dec_eq(v_code_889_, v___x_890_);
if (v___x_891_ == 0)
{
lean_object* v___x_892_; uint8_t v___x_893_; 
v___x_892_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_codeOfStatus___closed__1));
v___x_893_ = lean_string_dec_eq(v_code_889_, v___x_892_);
if (v___x_893_ == 0)
{
lean_object* v___x_894_; uint8_t v___x_895_; 
v___x_894_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_codeOfStatus___closed__2));
v___x_895_ = lean_string_dec_eq(v_code_889_, v___x_894_);
if (v___x_895_ == 0)
{
lean_object* v___x_896_; uint8_t v___x_897_; 
v___x_896_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_codeOfStatus___closed__3));
v___x_897_ = lean_string_dec_eq(v_code_889_, v___x_896_);
if (v___x_897_ == 0)
{
lean_object* v___x_898_; uint8_t v___x_899_; 
v___x_898_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_codeOfStatus___closed__4));
v___x_899_ = lean_string_dec_eq(v_code_889_, v___x_898_);
if (v___x_899_ == 0)
{
lean_object* v___x_900_; uint8_t v___x_901_; 
v___x_900_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_codeOfStatus___closed__5));
v___x_901_ = lean_string_dec_eq(v_code_889_, v___x_900_);
if (v___x_901_ == 0)
{
lean_object* v___x_902_; uint8_t v___x_903_; 
v___x_902_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_codeOfStatus___closed__6));
v___x_903_ = lean_string_dec_eq(v_code_889_, v___x_902_);
if (v___x_903_ == 0)
{
uint8_t v___x_904_; 
v___x_904_ = 6;
return v___x_904_;
}
else
{
uint8_t v___x_905_; 
v___x_905_ = 3;
return v___x_905_;
}
}
else
{
uint8_t v___x_906_; 
v___x_906_ = 3;
return v___x_906_;
}
}
else
{
uint8_t v___x_907_; 
v___x_907_ = 0;
return v___x_907_;
}
}
else
{
uint8_t v___x_908_; 
v___x_908_ = 1;
return v___x_908_;
}
}
else
{
uint8_t v___x_909_; 
v___x_909_ = 2;
return v___x_909_;
}
}
else
{
uint8_t v___x_910_; 
v___x_910_ = 5;
return v___x_910_;
}
}
else
{
uint8_t v___x_911_; 
v___x_911_ = 4;
return v___x_911_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_codeOfStatus___boxed(lean_object* v_code_912_){
_start:
{
uint8_t v_res_913_; lean_object* v_r_914_; 
v_res_913_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_codeOfStatus(v_code_912_);
lean_dec_ref(v_code_912_);
v_r_914_ = lean_box(v_res_913_);
return v_r_914_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1_spec__1___redArg(lean_object* v_s_915_, lean_object* v_a_916_, uint8_t v_b_917_){
_start:
{
uint8_t v___x_918_; 
v___x_918_ = 0;
switch(lean_obj_tag(v_a_916_))
{
case 0:
{
lean_object* v_pos_919_; lean_object* v_startInclusive_920_; lean_object* v_endExclusive_921_; lean_object* v___x_922_; uint8_t v_decide_923_; 
v_pos_919_ = lean_ctor_get(v_a_916_, 0);
lean_inc(v_pos_919_);
lean_dec_ref_known(v_a_916_, 1);
v_startInclusive_920_ = lean_ctor_get(v_s_915_, 1);
v_endExclusive_921_ = lean_ctor_get(v_s_915_, 2);
v___x_922_ = lean_nat_sub(v_endExclusive_921_, v_startInclusive_920_);
v_decide_923_ = lean_nat_dec_eq(v_pos_919_, v___x_922_);
lean_dec(v___x_922_);
lean_dec(v_pos_919_);
if (v_decide_923_ == 0)
{
uint8_t v___x_924_; 
v___x_924_ = 1;
return v___x_924_;
}
else
{
return v_decide_923_;
}
}
case 1:
{
lean_object* v_pos_925_; lean_object* v___x_927_; uint8_t v_isShared_928_; uint8_t v_isSharedCheck_938_; 
v_pos_925_ = lean_ctor_get(v_a_916_, 0);
v_isSharedCheck_938_ = !lean_is_exclusive(v_a_916_);
if (v_isSharedCheck_938_ == 0)
{
v___x_927_ = v_a_916_;
v_isShared_928_ = v_isSharedCheck_938_;
goto v_resetjp_926_;
}
else
{
lean_inc(v_pos_925_);
lean_dec(v_a_916_);
v___x_927_ = lean_box(0);
v_isShared_928_ = v_isSharedCheck_938_;
goto v_resetjp_926_;
}
v_resetjp_926_:
{
lean_object* v_str_929_; lean_object* v_startInclusive_930_; lean_object* v___x_931_; lean_object* v___x_932_; lean_object* v___x_933_; lean_object* v___x_935_; 
v_str_929_ = lean_ctor_get(v_s_915_, 0);
v_startInclusive_930_ = lean_ctor_get(v_s_915_, 1);
v___x_931_ = lean_nat_add(v_startInclusive_930_, v_pos_925_);
lean_dec(v_pos_925_);
v___x_932_ = lean_string_utf8_next_fast(v_str_929_, v___x_931_);
lean_dec(v___x_931_);
v___x_933_ = lean_nat_sub(v___x_932_, v_startInclusive_930_);
if (v_isShared_928_ == 0)
{
lean_ctor_set_tag(v___x_927_, 0);
lean_ctor_set(v___x_927_, 0, v___x_933_);
v___x_935_ = v___x_927_;
goto v_reusejp_934_;
}
else
{
lean_object* v_reuseFailAlloc_937_; 
v_reuseFailAlloc_937_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_937_, 0, v___x_933_);
v___x_935_ = v_reuseFailAlloc_937_;
goto v_reusejp_934_;
}
v_reusejp_934_:
{
v_a_916_ = v___x_935_;
v_b_917_ = v___x_918_;
goto _start;
}
}
}
case 2:
{
lean_object* v_needle_939_; lean_object* v_table_940_; lean_object* v_stackPos_941_; lean_object* v_needlePos_942_; lean_object* v___x_944_; uint8_t v_isShared_945_; uint8_t v_isSharedCheck_997_; 
v_needle_939_ = lean_ctor_get(v_a_916_, 0);
v_table_940_ = lean_ctor_get(v_a_916_, 1);
v_stackPos_941_ = lean_ctor_get(v_a_916_, 2);
v_needlePos_942_ = lean_ctor_get(v_a_916_, 3);
v_isSharedCheck_997_ = !lean_is_exclusive(v_a_916_);
if (v_isSharedCheck_997_ == 0)
{
v___x_944_ = v_a_916_;
v_isShared_945_ = v_isSharedCheck_997_;
goto v_resetjp_943_;
}
else
{
lean_inc(v_needlePos_942_);
lean_inc(v_stackPos_941_);
lean_inc(v_table_940_);
lean_inc(v_needle_939_);
lean_dec(v_a_916_);
v___x_944_ = lean_box(0);
v_isShared_945_ = v_isSharedCheck_997_;
goto v_resetjp_943_;
}
v_resetjp_943_:
{
lean_object* v_str_946_; lean_object* v_startInclusive_947_; lean_object* v_endExclusive_948_; lean_object* v_str_949_; lean_object* v_startInclusive_950_; lean_object* v_endExclusive_951_; lean_object* v___x_952_; lean_object* v___x_953_; lean_object* v___x_954_; lean_object* v___x_955_; uint8_t v___x_956_; 
v_str_946_ = lean_ctor_get(v_needle_939_, 0);
v_startInclusive_947_ = lean_ctor_get(v_needle_939_, 1);
v_endExclusive_948_ = lean_ctor_get(v_needle_939_, 2);
v_str_949_ = lean_ctor_get(v_s_915_, 0);
v_startInclusive_950_ = lean_ctor_get(v_s_915_, 1);
v_endExclusive_951_ = lean_ctor_get(v_s_915_, 2);
v___x_952_ = lean_nat_sub(v_stackPos_941_, v_needlePos_942_);
v___x_953_ = lean_nat_sub(v_endExclusive_948_, v_startInclusive_947_);
v___x_954_ = lean_nat_add(v___x_952_, v___x_953_);
v___x_955_ = lean_nat_sub(v_endExclusive_951_, v_startInclusive_950_);
v___x_956_ = lean_nat_dec_le(v___x_954_, v___x_955_);
lean_dec(v___x_954_);
if (v___x_956_ == 0)
{
lean_object* v___x_957_; lean_object* v___x_958_; uint8_t v___x_959_; 
lean_dec(v___x_953_);
lean_del_object(v___x_944_);
lean_dec(v_needlePos_942_);
lean_dec(v_stackPos_941_);
lean_dec_ref(v_table_940_);
lean_dec_ref(v_needle_939_);
v___x_957_ = lean_unsigned_to_nat(1u);
v___x_958_ = lean_nat_add(v___x_952_, v___x_957_);
lean_dec(v___x_952_);
v___x_959_ = lean_nat_dec_le(v___x_958_, v___x_955_);
lean_dec(v___x_955_);
lean_dec(v___x_958_);
if (v___x_959_ == 0)
{
return v_b_917_;
}
else
{
lean_object* v___x_960_; 
v___x_960_ = lean_box(3);
v_a_916_ = v___x_960_;
v_b_917_ = v___x_918_;
goto _start;
}
}
else
{
lean_object* v___x_962_; uint8_t v_stackByte_963_; lean_object* v___x_964_; uint8_t v_patByte_965_; uint8_t v___x_966_; 
lean_dec(v___x_955_);
lean_dec(v___x_952_);
v___x_962_ = lean_nat_add(v_startInclusive_950_, v_stackPos_941_);
v_stackByte_963_ = lean_string_get_byte_fast(v_str_949_, v___x_962_);
v___x_964_ = lean_nat_add(v_startInclusive_947_, v_needlePos_942_);
v_patByte_965_ = lean_string_get_byte_fast(v_str_946_, v___x_964_);
v___x_966_ = lean_uint8_dec_eq(v_stackByte_963_, v_patByte_965_);
if (v___x_966_ == 0)
{
lean_object* v___x_967_; uint8_t v_decide_968_; 
lean_dec(v___x_953_);
v___x_967_ = lean_unsigned_to_nat(0u);
v_decide_968_ = lean_nat_dec_eq(v_needlePos_942_, v___x_967_);
if (v_decide_968_ == 0)
{
lean_object* v___x_969_; lean_object* v___x_970_; lean_object* v_newNeedlePos_971_; uint8_t v___x_972_; 
v___x_969_ = lean_unsigned_to_nat(1u);
v___x_970_ = lean_nat_sub(v_needlePos_942_, v___x_969_);
lean_dec(v_needlePos_942_);
v_newNeedlePos_971_ = lean_array_fget_borrowed(v_table_940_, v___x_970_);
lean_dec(v___x_970_);
v___x_972_ = lean_nat_dec_eq(v_newNeedlePos_971_, v___x_967_);
if (v___x_972_ == 0)
{
lean_object* v___x_974_; 
lean_inc(v_newNeedlePos_971_);
if (v_isShared_945_ == 0)
{
lean_ctor_set(v___x_944_, 3, v_newNeedlePos_971_);
v___x_974_ = v___x_944_;
goto v_reusejp_973_;
}
else
{
lean_object* v_reuseFailAlloc_976_; 
v_reuseFailAlloc_976_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_976_, 0, v_needle_939_);
lean_ctor_set(v_reuseFailAlloc_976_, 1, v_table_940_);
lean_ctor_set(v_reuseFailAlloc_976_, 2, v_stackPos_941_);
lean_ctor_set(v_reuseFailAlloc_976_, 3, v_newNeedlePos_971_);
v___x_974_ = v_reuseFailAlloc_976_;
goto v_reusejp_973_;
}
v_reusejp_973_:
{
v_a_916_ = v___x_974_;
v_b_917_ = v___x_918_;
goto _start;
}
}
else
{
lean_object* v_nextStackPos_977_; lean_object* v___x_979_; 
v_nextStackPos_977_ = l_String_Slice_posGE___redArg(v_s_915_, v_stackPos_941_);
if (v_isShared_945_ == 0)
{
lean_ctor_set(v___x_944_, 3, v___x_967_);
lean_ctor_set(v___x_944_, 2, v_nextStackPos_977_);
v___x_979_ = v___x_944_;
goto v_reusejp_978_;
}
else
{
lean_object* v_reuseFailAlloc_981_; 
v_reuseFailAlloc_981_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_981_, 0, v_needle_939_);
lean_ctor_set(v_reuseFailAlloc_981_, 1, v_table_940_);
lean_ctor_set(v_reuseFailAlloc_981_, 2, v_nextStackPos_977_);
lean_ctor_set(v_reuseFailAlloc_981_, 3, v___x_967_);
v___x_979_ = v_reuseFailAlloc_981_;
goto v_reusejp_978_;
}
v_reusejp_978_:
{
v_a_916_ = v___x_979_;
v_b_917_ = v___x_918_;
goto _start;
}
}
}
else
{
lean_object* v___x_982_; lean_object* v___x_983_; lean_object* v_nextStackPos_984_; lean_object* v___x_986_; 
lean_dec(v_needlePos_942_);
v___x_982_ = lean_unsigned_to_nat(1u);
v___x_983_ = lean_nat_add(v_stackPos_941_, v___x_982_);
lean_dec(v_stackPos_941_);
v_nextStackPos_984_ = l_String_Slice_posGE___redArg(v_s_915_, v___x_983_);
if (v_isShared_945_ == 0)
{
lean_ctor_set(v___x_944_, 3, v___x_967_);
lean_ctor_set(v___x_944_, 2, v_nextStackPos_984_);
v___x_986_ = v___x_944_;
goto v_reusejp_985_;
}
else
{
lean_object* v_reuseFailAlloc_988_; 
v_reuseFailAlloc_988_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_988_, 0, v_needle_939_);
lean_ctor_set(v_reuseFailAlloc_988_, 1, v_table_940_);
lean_ctor_set(v_reuseFailAlloc_988_, 2, v_nextStackPos_984_);
lean_ctor_set(v_reuseFailAlloc_988_, 3, v___x_967_);
v___x_986_ = v_reuseFailAlloc_988_;
goto v_reusejp_985_;
}
v_reusejp_985_:
{
v_a_916_ = v___x_986_;
v_b_917_ = v___x_918_;
goto _start;
}
}
}
else
{
lean_object* v___x_989_; lean_object* v_nextNeedlePos_990_; uint8_t v_decide_991_; 
v___x_989_ = lean_unsigned_to_nat(1u);
v_nextNeedlePos_990_ = lean_nat_add(v_needlePos_942_, v___x_989_);
lean_dec(v_needlePos_942_);
v_decide_991_ = lean_nat_dec_eq(v_nextNeedlePos_990_, v___x_953_);
lean_dec(v___x_953_);
if (v_decide_991_ == 0)
{
lean_object* v_nextStackPos_992_; lean_object* v___x_994_; 
v_nextStackPos_992_ = lean_nat_add(v_stackPos_941_, v___x_989_);
lean_dec(v_stackPos_941_);
if (v_isShared_945_ == 0)
{
lean_ctor_set(v___x_944_, 3, v_nextNeedlePos_990_);
lean_ctor_set(v___x_944_, 2, v_nextStackPos_992_);
v___x_994_ = v___x_944_;
goto v_reusejp_993_;
}
else
{
lean_object* v_reuseFailAlloc_996_; 
v_reuseFailAlloc_996_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_996_, 0, v_needle_939_);
lean_ctor_set(v_reuseFailAlloc_996_, 1, v_table_940_);
lean_ctor_set(v_reuseFailAlloc_996_, 2, v_nextStackPos_992_);
lean_ctor_set(v_reuseFailAlloc_996_, 3, v_nextNeedlePos_990_);
v___x_994_ = v_reuseFailAlloc_996_;
goto v_reusejp_993_;
}
v_reusejp_993_:
{
v_a_916_ = v___x_994_;
goto _start;
}
}
else
{
lean_dec(v_nextNeedlePos_990_);
lean_del_object(v___x_944_);
lean_dec(v_stackPos_941_);
lean_dec_ref(v_table_940_);
lean_dec_ref(v_needle_939_);
return v_decide_991_;
}
}
}
}
}
default: 
{
return v_b_917_;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1_spec__1___redArg___boxed(lean_object* v_s_998_, lean_object* v_a_999_, lean_object* v_b_1000_){
_start:
{
uint8_t v_b_boxed_1001_; uint8_t v_res_1002_; lean_object* v_r_1003_; 
v_b_boxed_1001_ = lean_unbox(v_b_1000_);
v_res_1002_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1_spec__1___redArg(v_s_998_, v_a_999_, v_b_boxed_1001_);
lean_dec_ref(v_s_998_);
v_r_1003_ = lean_box(v_res_1002_);
return v_r_1003_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__11___closed__1(void){
_start:
{
lean_object* v___x_1008_; lean_object* v___x_1009_; 
v___x_1008_ = ((lean_object*)(l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__11___closed__0));
v___x_1009_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_1008_);
return v___x_1009_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__11___closed__2(void){
_start:
{
lean_object* v___x_1010_; lean_object* v___x_1011_; lean_object* v___x_1012_; lean_object* v___x_1013_; 
v___x_1010_ = lean_unsigned_to_nat(0u);
v___x_1011_ = lean_obj_once(&l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__11___closed__1, &l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__11___closed__1_once, _init_l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__11___closed__1);
v___x_1012_ = ((lean_object*)(l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__11___closed__0));
v___x_1013_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_1013_, 0, v___x_1012_);
lean_ctor_set(v___x_1013_, 1, v___x_1011_);
lean_ctor_set(v___x_1013_, 2, v___x_1010_);
lean_ctor_set(v___x_1013_, 3, v___x_1010_);
return v___x_1013_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__11(lean_object* v_s_1014_){
_start:
{
lean_object* v___x_1015_; uint8_t v___x_1016_; uint8_t v___x_1017_; 
v___x_1015_ = lean_obj_once(&l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__11___closed__2, &l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__11___closed__2_once, _init_l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__11___closed__2);
v___x_1016_ = 0;
v___x_1017_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1_spec__1___redArg(v_s_1014_, v___x_1015_, v___x_1016_);
return v___x_1017_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__11___boxed(lean_object* v_s_1018_){
_start:
{
uint8_t v_res_1019_; lean_object* v_r_1020_; 
v_res_1019_ = l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__11(v_s_1018_);
lean_dec_ref(v_s_1018_);
v_r_1020_ = lean_box(v_res_1019_);
return v_r_1020_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__8___closed__1(void){
_start:
{
lean_object* v___x_1025_; lean_object* v___x_1026_; 
v___x_1025_ = ((lean_object*)(l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__8___closed__0));
v___x_1026_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_1025_);
return v___x_1026_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__8___closed__2(void){
_start:
{
lean_object* v___x_1027_; lean_object* v___x_1028_; lean_object* v___x_1029_; lean_object* v___x_1030_; 
v___x_1027_ = lean_unsigned_to_nat(0u);
v___x_1028_ = lean_obj_once(&l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__8___closed__1, &l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__8___closed__1_once, _init_l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__8___closed__1);
v___x_1029_ = ((lean_object*)(l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__8___closed__0));
v___x_1030_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_1030_, 0, v___x_1029_);
lean_ctor_set(v___x_1030_, 1, v___x_1028_);
lean_ctor_set(v___x_1030_, 2, v___x_1027_);
lean_ctor_set(v___x_1030_, 3, v___x_1027_);
return v___x_1030_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__8(lean_object* v_s_1031_){
_start:
{
lean_object* v___x_1032_; uint8_t v___x_1033_; uint8_t v___x_1034_; 
v___x_1032_ = lean_obj_once(&l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__8___closed__2, &l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__8___closed__2_once, _init_l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__8___closed__2);
v___x_1033_ = 0;
v___x_1034_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1_spec__1___redArg(v_s_1031_, v___x_1032_, v___x_1033_);
return v___x_1034_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__8___boxed(lean_object* v_s_1035_){
_start:
{
uint8_t v_res_1036_; lean_object* v_r_1037_; 
v_res_1036_ = l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__8(v_s_1035_);
lean_dec_ref(v_s_1035_);
v_r_1037_ = lean_box(v_res_1036_);
return v_r_1037_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_RemoteExec_errorCode_spec__2(lean_object* v_x_1039_, lean_object* v_x_1040_){
_start:
{
if (lean_obj_tag(v_x_1040_) == 0)
{
return v_x_1039_;
}
else
{
lean_object* v_head_1041_; lean_object* v_tail_1042_; lean_object* v_fst_1043_; lean_object* v_snd_1044_; lean_object* v___x_1046_; uint8_t v_isShared_1047_; uint8_t v_isSharedCheck_1067_; 
v_head_1041_ = lean_ctor_get(v_x_1040_, 0);
v_tail_1042_ = lean_ctor_get(v_x_1040_, 1);
v_fst_1043_ = lean_ctor_get(v_x_1039_, 0);
v_snd_1044_ = lean_ctor_get(v_x_1039_, 1);
v_isSharedCheck_1067_ = !lean_is_exclusive(v_x_1039_);
if (v_isSharedCheck_1067_ == 0)
{
v___x_1046_ = v_x_1039_;
v_isShared_1047_ = v_isSharedCheck_1067_;
goto v_resetjp_1045_;
}
else
{
lean_inc(v_snd_1044_);
lean_inc(v_fst_1043_);
lean_dec(v_x_1039_);
v___x_1046_ = lean_box(0);
v_isShared_1047_ = v_isSharedCheck_1067_;
goto v_resetjp_1045_;
}
v_resetjp_1045_:
{
lean_object* v___y_1049_; uint8_t v___x_1063_; 
v___x_1063_ = lean_unbox(v_snd_1044_);
if (v___x_1063_ == 0)
{
lean_object* v___x_1064_; lean_object* v___x_1065_; lean_object* v___x_1066_; 
v___x_1064_ = ((lean_object*)(l_List_foldl___at___00Lake_RemoteExec_errorCode_spec__2___closed__0));
v___x_1065_ = lean_string_append(v_fst_1043_, v___x_1064_);
v___x_1066_ = lean_string_append(v___x_1065_, v_head_1041_);
v___y_1049_ = v___x_1066_;
goto v___jp_1048_;
}
else
{
v___y_1049_ = v_fst_1043_;
goto v___jp_1048_;
}
v___jp_1048_:
{
uint8_t v___x_1050_; 
v___x_1050_ = lean_unbox(v_snd_1044_);
lean_dec(v_snd_1044_);
if (v___x_1050_ == 0)
{
uint8_t v___x_1051_; lean_object* v___x_1052_; lean_object* v___x_1054_; 
v___x_1051_ = 1;
v___x_1052_ = lean_box(v___x_1051_);
if (v_isShared_1047_ == 0)
{
lean_ctor_set(v___x_1046_, 1, v___x_1052_);
lean_ctor_set(v___x_1046_, 0, v___y_1049_);
v___x_1054_ = v___x_1046_;
goto v_reusejp_1053_;
}
else
{
lean_object* v_reuseFailAlloc_1056_; 
v_reuseFailAlloc_1056_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1056_, 0, v___y_1049_);
lean_ctor_set(v_reuseFailAlloc_1056_, 1, v___x_1052_);
v___x_1054_ = v_reuseFailAlloc_1056_;
goto v_reusejp_1053_;
}
v_reusejp_1053_:
{
v_x_1039_ = v___x_1054_;
v_x_1040_ = v_tail_1042_;
goto _start;
}
}
else
{
uint8_t v___x_1057_; lean_object* v___x_1058_; lean_object* v___x_1060_; 
v___x_1057_ = 0;
v___x_1058_ = lean_box(v___x_1057_);
if (v_isShared_1047_ == 0)
{
lean_ctor_set(v___x_1046_, 1, v___x_1058_);
lean_ctor_set(v___x_1046_, 0, v___y_1049_);
v___x_1060_ = v___x_1046_;
goto v_reusejp_1059_;
}
else
{
lean_object* v_reuseFailAlloc_1062_; 
v_reuseFailAlloc_1062_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1062_, 0, v___y_1049_);
lean_ctor_set(v_reuseFailAlloc_1062_, 1, v___x_1058_);
v___x_1060_ = v_reuseFailAlloc_1062_;
goto v_reusejp_1059_;
}
v_reusejp_1059_:
{
v_x_1039_ = v___x_1060_;
v_x_1040_ = v_tail_1042_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_RemoteExec_errorCode_spec__2___boxed(lean_object* v_x_1068_, lean_object* v_x_1069_){
_start:
{
lean_object* v_res_1070_; 
v_res_1070_ = l_List_foldl___at___00Lake_RemoteExec_errorCode_spec__2(v_x_1068_, v_x_1069_);
lean_dec(v_x_1069_);
return v_res_1070_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__5___closed__1(void){
_start:
{
lean_object* v___x_1075_; lean_object* v___x_1076_; 
v___x_1075_ = ((lean_object*)(l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__5___closed__0));
v___x_1076_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_1075_);
return v___x_1076_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__5___closed__2(void){
_start:
{
lean_object* v___x_1077_; lean_object* v___x_1078_; lean_object* v___x_1079_; lean_object* v___x_1080_; 
v___x_1077_ = lean_unsigned_to_nat(0u);
v___x_1078_ = lean_obj_once(&l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__5___closed__1, &l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__5___closed__1_once, _init_l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__5___closed__1);
v___x_1079_ = ((lean_object*)(l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__5___closed__0));
v___x_1080_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_1080_, 0, v___x_1079_);
lean_ctor_set(v___x_1080_, 1, v___x_1078_);
lean_ctor_set(v___x_1080_, 2, v___x_1077_);
lean_ctor_set(v___x_1080_, 3, v___x_1077_);
return v___x_1080_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__5(lean_object* v_s_1081_){
_start:
{
lean_object* v___x_1082_; uint8_t v___x_1083_; uint8_t v___x_1084_; 
v___x_1082_ = lean_obj_once(&l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__5___closed__2, &l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__5___closed__2_once, _init_l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__5___closed__2);
v___x_1083_ = 0;
v___x_1084_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1_spec__1___redArg(v_s_1081_, v___x_1082_, v___x_1083_);
return v___x_1084_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__5___boxed(lean_object* v_s_1085_){
_start:
{
uint8_t v_res_1086_; lean_object* v_r_1087_; 
v_res_1086_ = l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__5(v_s_1085_);
lean_dec_ref(v_s_1085_);
v_r_1087_ = lean_box(v_res_1086_);
return v_r_1087_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_RemoteExec_errorCode_spec__0(lean_object* v_sep_1088_, lean_object* v_x_1089_, lean_object* v_x_1090_){
_start:
{
if (lean_obj_tag(v_x_1090_) == 0)
{
return v_x_1089_;
}
else
{
lean_object* v_head_1091_; lean_object* v_tail_1092_; lean_object* v___x_1094_; uint8_t v_isShared_1095_; uint8_t v_isSharedCheck_1109_; 
v_head_1091_ = lean_ctor_get(v_x_1090_, 0);
v_tail_1092_ = lean_ctor_get(v_x_1090_, 1);
v_isSharedCheck_1109_ = !lean_is_exclusive(v_x_1090_);
if (v_isSharedCheck_1109_ == 0)
{
v___x_1094_ = v_x_1090_;
v_isShared_1095_ = v_isSharedCheck_1109_;
goto v_resetjp_1093_;
}
else
{
lean_inc(v_tail_1092_);
lean_inc(v_head_1091_);
lean_dec(v_x_1090_);
v___x_1094_ = lean_box(0);
v_isShared_1095_ = v_isSharedCheck_1109_;
goto v_resetjp_1093_;
}
v_resetjp_1093_:
{
lean_object* v___x_1096_; uint8_t v___x_1097_; 
v___x_1096_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedKill_default___closed__0));
v___x_1097_ = lean_string_dec_eq(v_sep_1088_, v___x_1096_);
if (v___x_1097_ == 0)
{
lean_object* v___x_1098_; lean_object* v___x_1099_; lean_object* v___x_1100_; lean_object* v___x_1101_; 
lean_del_object(v___x_1094_);
v___x_1098_ = lean_unsigned_to_nat(0u);
v___x_1099_ = lean_box(0);
v___x_1100_ = l_String_splitOnAux(v_head_1091_, v_sep_1088_, v___x_1098_, v___x_1098_, v___x_1098_, v___x_1099_);
lean_dec(v_head_1091_);
v___x_1101_ = l_List_appendTR___redArg(v_x_1089_, v___x_1100_);
v_x_1089_ = v___x_1101_;
v_x_1090_ = v_tail_1092_;
goto _start;
}
else
{
lean_object* v___x_1103_; lean_object* v___x_1105_; 
v___x_1103_ = lean_box(0);
if (v_isShared_1095_ == 0)
{
lean_ctor_set(v___x_1094_, 1, v___x_1103_);
v___x_1105_ = v___x_1094_;
goto v_reusejp_1104_;
}
else
{
lean_object* v_reuseFailAlloc_1108_; 
v_reuseFailAlloc_1108_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1108_, 0, v_head_1091_);
lean_ctor_set(v_reuseFailAlloc_1108_, 1, v___x_1103_);
v___x_1105_ = v_reuseFailAlloc_1108_;
goto v_reusejp_1104_;
}
v_reusejp_1104_:
{
lean_object* v___x_1106_; 
v___x_1106_ = l_List_appendTR___redArg(v_x_1089_, v___x_1105_);
v_x_1089_ = v___x_1106_;
v_x_1090_ = v_tail_1092_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_RemoteExec_errorCode_spec__0___boxed(lean_object* v_sep_1110_, lean_object* v_x_1111_, lean_object* v_x_1112_){
_start:
{
lean_object* v_res_1113_; 
v_res_1113_ = l_List_foldl___at___00Lake_RemoteExec_errorCode_spec__0(v_sep_1110_, v_x_1111_, v_x_1112_);
lean_dec_ref(v_sep_1110_);
return v_res_1113_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_RemoteExec_errorCode_spec__3(lean_object* v_x_1114_, lean_object* v_x_1115_){
_start:
{
if (lean_obj_tag(v_x_1115_) == 0)
{
return v_x_1114_;
}
else
{
lean_object* v_head_1116_; lean_object* v_tail_1117_; lean_object* v___x_1118_; lean_object* v___x_1119_; 
v_head_1116_ = lean_ctor_get(v_x_1115_, 0);
v_tail_1117_ = lean_ctor_get(v_x_1115_, 1);
v___x_1118_ = lean_box(0);
v___x_1119_ = l_List_foldl___at___00Lake_RemoteExec_errorCode_spec__0(v_head_1116_, v___x_1118_, v_x_1114_);
v_x_1114_ = v___x_1119_;
v_x_1115_ = v_tail_1117_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_RemoteExec_errorCode_spec__3___boxed(lean_object* v_x_1121_, lean_object* v_x_1122_){
_start:
{
lean_object* v_res_1123_; 
v_res_1123_ = l_List_foldl___at___00Lake_RemoteExec_errorCode_spec__3(v_x_1121_, v_x_1122_);
lean_dec(v_x_1122_);
return v_res_1123_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__9___closed__1(void){
_start:
{
lean_object* v___x_1128_; lean_object* v___x_1129_; 
v___x_1128_ = ((lean_object*)(l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__9___closed__0));
v___x_1129_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_1128_);
return v___x_1129_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__9___closed__2(void){
_start:
{
lean_object* v___x_1130_; lean_object* v___x_1131_; lean_object* v___x_1132_; lean_object* v___x_1133_; 
v___x_1130_ = lean_unsigned_to_nat(0u);
v___x_1131_ = lean_obj_once(&l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__9___closed__1, &l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__9___closed__1_once, _init_l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__9___closed__1);
v___x_1132_ = ((lean_object*)(l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__9___closed__0));
v___x_1133_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_1133_, 0, v___x_1132_);
lean_ctor_set(v___x_1133_, 1, v___x_1131_);
lean_ctor_set(v___x_1133_, 2, v___x_1130_);
lean_ctor_set(v___x_1133_, 3, v___x_1130_);
return v___x_1133_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__9(lean_object* v_s_1134_){
_start:
{
lean_object* v___x_1135_; uint8_t v___x_1136_; uint8_t v___x_1137_; 
v___x_1135_ = lean_obj_once(&l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__9___closed__2, &l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__9___closed__2_once, _init_l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__9___closed__2);
v___x_1136_ = 0;
v___x_1137_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1_spec__1___redArg(v_s_1134_, v___x_1135_, v___x_1136_);
return v___x_1137_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__9___boxed(lean_object* v_s_1138_){
_start:
{
uint8_t v_res_1139_; lean_object* v_r_1140_; 
v_res_1139_ = l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__9(v_s_1138_);
lean_dec_ref(v_s_1138_);
v_r_1140_ = lean_box(v_res_1139_);
return v_r_1140_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__6___closed__1(void){
_start:
{
lean_object* v___x_1145_; lean_object* v___x_1146_; 
v___x_1145_ = ((lean_object*)(l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__6___closed__0));
v___x_1146_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_1145_);
return v___x_1146_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__6___closed__2(void){
_start:
{
lean_object* v___x_1147_; lean_object* v___x_1148_; lean_object* v___x_1149_; lean_object* v___x_1150_; 
v___x_1147_ = lean_unsigned_to_nat(0u);
v___x_1148_ = lean_obj_once(&l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__6___closed__1, &l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__6___closed__1_once, _init_l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__6___closed__1);
v___x_1149_ = ((lean_object*)(l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__6___closed__0));
v___x_1150_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_1150_, 0, v___x_1149_);
lean_ctor_set(v___x_1150_, 1, v___x_1148_);
lean_ctor_set(v___x_1150_, 2, v___x_1147_);
lean_ctor_set(v___x_1150_, 3, v___x_1147_);
return v___x_1150_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__6(lean_object* v_s_1151_){
_start:
{
lean_object* v___x_1152_; uint8_t v___x_1153_; uint8_t v___x_1154_; 
v___x_1152_ = lean_obj_once(&l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__6___closed__2, &l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__6___closed__2_once, _init_l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__6___closed__2);
v___x_1153_ = 0;
v___x_1154_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1_spec__1___redArg(v_s_1151_, v___x_1152_, v___x_1153_);
return v___x_1154_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__6___boxed(lean_object* v_s_1155_){
_start:
{
uint8_t v_res_1156_; lean_object* v_r_1157_; 
v_res_1156_ = l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__6(v_s_1155_);
lean_dec_ref(v_s_1155_);
v_r_1157_ = lean_box(v_res_1156_);
return v_r_1157_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__7___closed__1(void){
_start:
{
lean_object* v___x_1162_; lean_object* v___x_1163_; 
v___x_1162_ = ((lean_object*)(l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__7___closed__0));
v___x_1163_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_1162_);
return v___x_1163_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__7___closed__2(void){
_start:
{
lean_object* v___x_1164_; lean_object* v___x_1165_; lean_object* v___x_1166_; lean_object* v___x_1167_; 
v___x_1164_ = lean_unsigned_to_nat(0u);
v___x_1165_ = lean_obj_once(&l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__7___closed__1, &l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__7___closed__1_once, _init_l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__7___closed__1);
v___x_1166_ = ((lean_object*)(l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__7___closed__0));
v___x_1167_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_1167_, 0, v___x_1166_);
lean_ctor_set(v___x_1167_, 1, v___x_1165_);
lean_ctor_set(v___x_1167_, 2, v___x_1164_);
lean_ctor_set(v___x_1167_, 3, v___x_1164_);
return v___x_1167_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__7(lean_object* v_s_1168_){
_start:
{
lean_object* v___x_1169_; uint8_t v___x_1170_; uint8_t v___x_1171_; 
v___x_1169_ = lean_obj_once(&l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__7___closed__2, &l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__7___closed__2_once, _init_l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__7___closed__2);
v___x_1170_ = 0;
v___x_1171_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1_spec__1___redArg(v_s_1168_, v___x_1169_, v___x_1170_);
return v___x_1171_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__7___boxed(lean_object* v_s_1172_){
_start:
{
uint8_t v_res_1173_; lean_object* v_r_1174_; 
v_res_1173_ = l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__7(v_s_1172_);
lean_dec_ref(v_s_1172_);
v_r_1174_ = lean_box(v_res_1173_);
return v_r_1174_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__10___closed__1(void){
_start:
{
lean_object* v___x_1179_; lean_object* v___x_1180_; 
v___x_1179_ = ((lean_object*)(l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__10___closed__0));
v___x_1180_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_1179_);
return v___x_1180_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__10___closed__2(void){
_start:
{
lean_object* v___x_1181_; lean_object* v___x_1182_; lean_object* v___x_1183_; lean_object* v___x_1184_; 
v___x_1181_ = lean_unsigned_to_nat(0u);
v___x_1182_ = lean_obj_once(&l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__10___closed__1, &l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__10___closed__1_once, _init_l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__10___closed__1);
v___x_1183_ = ((lean_object*)(l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__10___closed__0));
v___x_1184_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_1184_, 0, v___x_1183_);
lean_ctor_set(v___x_1184_, 1, v___x_1182_);
lean_ctor_set(v___x_1184_, 2, v___x_1181_);
lean_ctor_set(v___x_1184_, 3, v___x_1181_);
return v___x_1184_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__10(lean_object* v_s_1185_){
_start:
{
lean_object* v___x_1186_; uint8_t v___x_1187_; uint8_t v___x_1188_; 
v___x_1186_ = lean_obj_once(&l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__10___closed__2, &l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__10___closed__2_once, _init_l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__10___closed__2);
v___x_1187_ = 0;
v___x_1188_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1_spec__1___redArg(v_s_1185_, v___x_1186_, v___x_1187_);
return v___x_1188_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__10___boxed(lean_object* v_s_1189_){
_start:
{
uint8_t v_res_1190_; lean_object* v_r_1191_; 
v_res_1190_ = l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__10(v_s_1189_);
lean_dec_ref(v_s_1189_);
v_r_1191_ = lean_box(v_res_1190_);
return v_r_1191_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1___closed__2(void){
_start:
{
lean_object* v___x_1197_; lean_object* v___x_1198_; 
v___x_1197_ = ((lean_object*)(l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1___closed__1));
v___x_1198_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_1197_);
return v___x_1198_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1___closed__3(void){
_start:
{
lean_object* v___x_1199_; lean_object* v___x_1200_; lean_object* v___x_1201_; lean_object* v___x_1202_; 
v___x_1199_ = lean_unsigned_to_nat(0u);
v___x_1200_ = lean_obj_once(&l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1___closed__2, &l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1___closed__2_once, _init_l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1___closed__2);
v___x_1201_ = ((lean_object*)(l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1___closed__1));
v___x_1202_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_1202_, 0, v___x_1201_);
lean_ctor_set(v___x_1202_, 1, v___x_1200_);
lean_ctor_set(v___x_1202_, 2, v___x_1199_);
lean_ctor_set(v___x_1202_, 3, v___x_1199_);
return v___x_1202_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1(lean_object* v_s_1203_){
_start:
{
lean_object* v___x_1204_; uint8_t v___x_1205_; uint8_t v___x_1206_; 
v___x_1204_ = lean_obj_once(&l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1___closed__3, &l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1___closed__3_once, _init_l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1___closed__3);
v___x_1205_ = 0;
v___x_1206_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1_spec__1___redArg(v_s_1203_, v___x_1204_, v___x_1205_);
return v___x_1206_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1___boxed(lean_object* v_s_1207_){
_start:
{
uint8_t v_res_1208_; lean_object* v_r_1209_; 
v_res_1208_ = l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1(v_s_1207_);
lean_dec_ref(v_s_1207_);
v_r_1209_ = lean_box(v_res_1208_);
return v_r_1209_;
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lake_RemoteExec_errorCode_spec__4(lean_object* v_a_1210_, lean_object* v_a_1211_){
_start:
{
if (lean_obj_tag(v_a_1210_) == 0)
{
lean_object* v___x_1212_; 
v___x_1212_ = l_List_reverse___redArg(v_a_1211_);
return v___x_1212_;
}
else
{
lean_object* v_head_1213_; lean_object* v_tail_1214_; lean_object* v___x_1216_; uint8_t v_isShared_1217_; uint8_t v_isSharedCheck_1227_; 
v_head_1213_ = lean_ctor_get(v_a_1210_, 0);
v_tail_1214_ = lean_ctor_get(v_a_1210_, 1);
v_isSharedCheck_1227_ = !lean_is_exclusive(v_a_1210_);
if (v_isSharedCheck_1227_ == 0)
{
v___x_1216_ = v_a_1210_;
v_isShared_1217_ = v_isSharedCheck_1227_;
goto v_resetjp_1215_;
}
else
{
lean_inc(v_tail_1214_);
lean_inc(v_head_1213_);
lean_dec(v_a_1210_);
v___x_1216_ = lean_box(0);
v_isShared_1217_ = v_isSharedCheck_1227_;
goto v_resetjp_1215_;
}
v_resetjp_1215_:
{
lean_object* v___x_1218_; lean_object* v___x_1219_; lean_object* v___x_1220_; uint8_t v___x_1221_; 
v___x_1218_ = lean_unsigned_to_nat(0u);
v___x_1219_ = lean_string_utf8_byte_size(v_head_1213_);
lean_inc(v_head_1213_);
v___x_1220_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1220_, 0, v_head_1213_);
lean_ctor_set(v___x_1220_, 1, v___x_1218_);
lean_ctor_set(v___x_1220_, 2, v___x_1219_);
v___x_1221_ = l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1(v___x_1220_);
lean_dec_ref_known(v___x_1220_, 3);
if (v___x_1221_ == 0)
{
lean_object* v___x_1223_; 
if (v_isShared_1217_ == 0)
{
lean_ctor_set(v___x_1216_, 1, v_a_1211_);
v___x_1223_ = v___x_1216_;
goto v_reusejp_1222_;
}
else
{
lean_object* v_reuseFailAlloc_1225_; 
v_reuseFailAlloc_1225_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1225_, 0, v_head_1213_);
lean_ctor_set(v_reuseFailAlloc_1225_, 1, v_a_1211_);
v___x_1223_ = v_reuseFailAlloc_1225_;
goto v_reusejp_1222_;
}
v_reusejp_1222_:
{
v_a_1210_ = v_tail_1214_;
v_a_1211_ = v___x_1223_;
goto _start;
}
}
else
{
lean_del_object(v___x_1216_);
lean_dec(v_head_1213_);
v_a_1210_ = v_tail_1214_;
goto _start;
}
}
}
}
}
LEAN_EXPORT uint8_t l_Lake_RemoteExec_errorCode(lean_object* v_message_1245_){
_start:
{
lean_object* v___x_1246_; 
v___x_1246_ = l_Lake_RemoteExec_statusCode_x3f(v_message_1245_);
if (lean_obj_tag(v___x_1246_) == 0)
{
lean_object* v___x_1247_; lean_object* v___x_1248_; lean_object* v___x_1249_; lean_object* v___x_1250_; lean_object* v___x_1251_; lean_object* v___x_1252_; lean_object* v_fst_1253_; lean_object* v___x_1254_; lean_object* v___x_1255_; lean_object* v___x_1256_; lean_object* v_words_1257_; lean_object* v___x_1258_; lean_object* v_text_1259_; lean_object* v___x_1260_; lean_object* v___x_1261_; uint8_t v___x_1262_; 
v___x_1247_ = ((lean_object*)(l_Lake_RemoteExec_errorCode___closed__0));
v___x_1248_ = ((lean_object*)(l_Lake_RemoteExec_errorCode___closed__1));
v___x_1249_ = lean_unsigned_to_nat(0u);
v___x_1250_ = lean_box(0);
v___x_1251_ = l_String_splitOnAux(v_message_1245_, v___x_1248_, v___x_1249_, v___x_1249_, v___x_1249_, v___x_1250_);
v___x_1252_ = l_List_foldl___at___00Lake_RemoteExec_errorCode_spec__2(v___x_1247_, v___x_1251_);
lean_dec(v___x_1251_);
v_fst_1253_ = lean_ctor_get(v___x_1252_, 0);
lean_inc(v_fst_1253_);
lean_dec_ref(v___x_1252_);
v___x_1254_ = ((lean_object*)(l_List_foldl___at___00Lake_RemoteExec_errorCode_spec__2___closed__0));
v___x_1255_ = l_String_splitOnAux(v_fst_1253_, v___x_1254_, v___x_1249_, v___x_1249_, v___x_1249_, v___x_1250_);
lean_dec(v_fst_1253_);
v___x_1256_ = ((lean_object*)(l_Lake_RemoteExec_errorCode___closed__7));
v_words_1257_ = l_List_foldl___at___00Lake_RemoteExec_errorCode_spec__3(v___x_1255_, v___x_1256_);
v___x_1258_ = l_List_filterTR_loop___at___00Lake_RemoteExec_errorCode_spec__4(v_words_1257_, v___x_1250_);
v_text_1259_ = l_String_intercalate(v___x_1254_, v___x_1258_);
v___x_1260_ = lean_string_utf8_byte_size(v_text_1259_);
v___x_1261_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1261_, 0, v_text_1259_);
lean_ctor_set(v___x_1261_, 1, v___x_1249_);
lean_ctor_set(v___x_1261_, 2, v___x_1260_);
v___x_1262_ = l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__5(v___x_1261_);
if (v___x_1262_ == 0)
{
uint8_t v___x_1263_; 
v___x_1263_ = l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__6(v___x_1261_);
if (v___x_1263_ == 0)
{
uint8_t v___x_1264_; 
v___x_1264_ = l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__7(v___x_1261_);
if (v___x_1264_ == 0)
{
uint8_t v___x_1265_; 
v___x_1265_ = l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__8(v___x_1261_);
if (v___x_1265_ == 0)
{
uint8_t v___x_1266_; 
v___x_1266_ = l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__9(v___x_1261_);
if (v___x_1266_ == 0)
{
uint8_t v___x_1267_; 
v___x_1267_ = l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__10(v___x_1261_);
if (v___x_1267_ == 0)
{
uint8_t v___x_1268_; 
v___x_1268_ = l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__11(v___x_1261_);
lean_dec_ref_known(v___x_1261_, 3);
if (v___x_1268_ == 0)
{
uint8_t v___x_1269_; 
v___x_1269_ = 6;
return v___x_1269_;
}
else
{
uint8_t v___x_1270_; 
v___x_1270_ = 3;
return v___x_1270_;
}
}
else
{
uint8_t v___x_1271_; 
lean_dec_ref_known(v___x_1261_, 3);
v___x_1271_ = 3;
return v___x_1271_;
}
}
else
{
uint8_t v___x_1272_; 
lean_dec_ref_known(v___x_1261_, 3);
v___x_1272_ = 0;
return v___x_1272_;
}
}
else
{
uint8_t v___x_1273_; 
lean_dec_ref_known(v___x_1261_, 3);
v___x_1273_ = 1;
return v___x_1273_;
}
}
else
{
uint8_t v___x_1274_; 
lean_dec_ref_known(v___x_1261_, 3);
v___x_1274_ = 2;
return v___x_1274_;
}
}
else
{
uint8_t v___x_1275_; 
lean_dec_ref_known(v___x_1261_, 3);
v___x_1275_ = 5;
return v___x_1275_;
}
}
else
{
uint8_t v___x_1276_; 
lean_dec_ref_known(v___x_1261_, 3);
v___x_1276_ = 4;
return v___x_1276_;
}
}
else
{
lean_object* v_val_1277_; uint8_t v___x_1278_; 
v_val_1277_ = lean_ctor_get(v___x_1246_, 0);
lean_inc(v_val_1277_);
lean_dec_ref_known(v___x_1246_, 1);
v___x_1278_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_codeOfStatus(v_val_1277_);
lean_dec(v_val_1277_);
return v___x_1278_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_errorCode___boxed(lean_object* v_message_1279_){
_start:
{
uint8_t v_res_1280_; lean_object* v_r_1281_; 
v_res_1280_ = l_Lake_RemoteExec_errorCode(v_message_1279_);
lean_dec_ref(v_message_1279_);
v_r_1281_ = lean_box(v_res_1280_);
return v_r_1281_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1_spec__1(lean_object* v_s_1282_, lean_object* v_inst_1283_, lean_object* v_R_1284_, lean_object* v_a_1285_, uint8_t v_b_1286_, lean_object* v_c_1287_){
_start:
{
uint8_t v___x_1288_; 
v___x_1288_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1_spec__1___redArg(v_s_1282_, v_a_1285_, v_b_1286_);
return v___x_1288_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1_spec__1___boxed(lean_object* v_s_1289_, lean_object* v_inst_1290_, lean_object* v_R_1291_, lean_object* v_a_1292_, lean_object* v_b_1293_, lean_object* v_c_1294_){
_start:
{
uint8_t v_b_boxed_1295_; uint8_t v_res_1296_; lean_object* v_r_1297_; 
v_b_boxed_1295_ = lean_unbox(v_b_1293_);
v_res_1296_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1_spec__1(v_s_1289_, v_inst_1290_, v_R_1291_, v_a_1292_, v_b_boxed_1295_, v_c_1294_);
lean_dec_ref(v_s_1289_);
v_r_1297_ = lean_box(v_res_1296_);
return v_r_1297_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound_spec__0(lean_object* v_words_1300_, lean_object* v_s_1301_){
_start:
{
lean_object* v___y_1303_; lean_object* v___x_1306_; lean_object* v___x_1307_; uint8_t v___x_1308_; 
v___x_1306_ = lean_unsigned_to_nat(0u);
v___x_1307_ = lean_string_utf8_byte_size(v_words_1300_);
v___x_1308_ = lean_nat_dec_eq(v___x_1307_, v___x_1306_);
if (v___x_1308_ == 0)
{
lean_object* v___x_1309_; lean_object* v___x_1310_; lean_object* v___x_1311_; 
v___x_1309_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1309_, 0, v_words_1300_);
lean_ctor_set(v___x_1309_, 1, v___x_1306_);
lean_ctor_set(v___x_1309_, 2, v___x_1307_);
v___x_1310_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_1309_);
v___x_1311_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_1311_, 0, v___x_1309_);
lean_ctor_set(v___x_1311_, 1, v___x_1310_);
lean_ctor_set(v___x_1311_, 2, v___x_1306_);
lean_ctor_set(v___x_1311_, 3, v___x_1306_);
v___y_1303_ = v___x_1311_;
goto v___jp_1302_;
}
else
{
lean_object* v___x_1312_; 
lean_dec_ref(v_words_1300_);
v___x_1312_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound_spec__0___closed__0));
v___y_1303_ = v___x_1312_;
goto v___jp_1302_;
}
v___jp_1302_:
{
uint8_t v___x_1304_; uint8_t v___x_1305_; 
v___x_1304_ = 0;
v___x_1305_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1_spec__1___redArg(v_s_1301_, v___y_1303_, v___x_1304_);
return v___x_1305_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound_spec__0___boxed(lean_object* v_words_1313_, lean_object* v_s_1314_){
_start:
{
uint8_t v_res_1315_; lean_object* v_r_1316_; 
v_res_1315_ = l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound_spec__0(v_words_1313_, v_s_1314_);
lean_dec_ref(v_s_1314_);
v_r_1316_ = lean_box(v_res_1315_);
return v_r_1316_;
}
}
LEAN_EXPORT uint8_t l_List_any___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound_spec__1(lean_object* v_desc_1317_, lean_object* v_x_1318_){
_start:
{
if (lean_obj_tag(v_x_1318_) == 0)
{
uint8_t v___x_1319_; 
lean_dec_ref(v_desc_1317_);
v___x_1319_ = 0;
return v___x_1319_;
}
else
{
lean_object* v_head_1320_; lean_object* v_tail_1321_; lean_object* v___x_1322_; lean_object* v___x_1323_; lean_object* v___x_1324_; uint8_t v___x_1325_; 
v_head_1320_ = lean_ctor_get(v_x_1318_, 0);
lean_inc(v_head_1320_);
v_tail_1321_ = lean_ctor_get(v_x_1318_, 1);
lean_inc(v_tail_1321_);
lean_dec_ref_known(v_x_1318_, 2);
v___x_1322_ = lean_unsigned_to_nat(0u);
v___x_1323_ = lean_string_utf8_byte_size(v_desc_1317_);
lean_inc_ref(v_desc_1317_);
v___x_1324_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1324_, 0, v_desc_1317_);
lean_ctor_set(v___x_1324_, 1, v___x_1322_);
lean_ctor_set(v___x_1324_, 2, v___x_1323_);
v___x_1325_ = l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound_spec__0(v_head_1320_, v___x_1324_);
lean_dec_ref_known(v___x_1324_, 3);
if (v___x_1325_ == 0)
{
v_x_1318_ = v_tail_1321_;
goto _start;
}
else
{
lean_dec(v_tail_1321_);
lean_dec_ref(v_desc_1317_);
return v___x_1325_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound_spec__1___boxed(lean_object* v_desc_1327_, lean_object* v_x_1328_){
_start:
{
uint8_t v_res_1329_; lean_object* v_r_1330_; 
v_res_1329_ = l_List_any___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound_spec__1(v_desc_1327_, v_x_1328_);
v_r_1330_ = lean_box(v_res_1329_);
return v_r_1330_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound(lean_object* v_message_1353_){
_start:
{
lean_object* v___y_1355_; lean_object* v___x_1379_; 
v___x_1379_ = l_Lake_RemoteExec_statusCode_x3f(v_message_1353_);
if (lean_obj_tag(v___x_1379_) == 1)
{
lean_object* v_val_1380_; lean_object* v___x_1381_; uint8_t v___x_1382_; 
v_val_1380_ = lean_ctor_get(v___x_1379_, 0);
lean_inc(v_val_1380_);
lean_dec_ref_known(v___x_1379_, 1);
v___x_1381_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_codeOfStatus___closed__6));
v___x_1382_ = lean_string_dec_eq(v_val_1380_, v___x_1381_);
if (v___x_1382_ == 0)
{
lean_object* v___x_1383_; uint8_t v___x_1384_; 
v___x_1383_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_codeOfStatus___closed__3));
v___x_1384_ = lean_string_dec_eq(v_val_1380_, v___x_1383_);
lean_dec(v_val_1380_);
if (v___x_1384_ == 0)
{
return v___x_1384_;
}
else
{
goto v___jp_1358_;
}
}
else
{
lean_dec(v_val_1380_);
goto v___jp_1358_;
}
}
else
{
uint8_t v___x_1385_; 
lean_dec(v___x_1379_);
v___x_1385_ = 0;
return v___x_1385_;
}
v___jp_1354_:
{
lean_object* v___x_1356_; uint8_t v___x_1357_; 
v___x_1356_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__9));
v___x_1357_ = l_List_any___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound_spec__1(v___y_1355_, v___x_1356_);
return v___x_1357_;
}
v___jp_1358_:
{
lean_object* v___x_1359_; lean_object* v___x_1360_; lean_object* v___x_1361_; lean_object* v___x_1362_; lean_object* v___x_1363_; lean_object* v___x_1364_; lean_object* v___x_1365_; lean_object* v___x_1366_; lean_object* v___x_1367_; lean_object* v___x_1368_; lean_object* v_str_1369_; lean_object* v_startInclusive_1370_; lean_object* v_endExclusive_1371_; lean_object* v_desc_1372_; lean_object* v___x_1373_; lean_object* v___x_1374_; uint8_t v___x_1375_; 
v___x_1359_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__10));
v___x_1360_ = lean_unsigned_to_nat(1u);
v___x_1361_ = lean_unsigned_to_nat(0u);
v___x_1362_ = lean_box(0);
v___x_1363_ = l_String_splitOnAux(v_message_1353_, v___x_1359_, v___x_1361_, v___x_1361_, v___x_1361_, v___x_1362_);
v___x_1364_ = l_List_drop___redArg(v___x_1360_, v___x_1363_);
lean_dec(v___x_1363_);
v___x_1365_ = l_String_intercalate(v___x_1359_, v___x_1364_);
v___x_1366_ = lean_string_utf8_byte_size(v___x_1365_);
v___x_1367_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1367_, 0, v___x_1365_);
lean_ctor_set(v___x_1367_, 1, v___x_1361_);
lean_ctor_set(v___x_1367_, 2, v___x_1366_);
v___x_1368_ = l_String_Slice_trimAscii(v___x_1367_);
v_str_1369_ = lean_ctor_get(v___x_1368_, 0);
lean_inc_ref(v_str_1369_);
v_startInclusive_1370_ = lean_ctor_get(v___x_1368_, 1);
lean_inc(v_startInclusive_1370_);
v_endExclusive_1371_ = lean_ctor_get(v___x_1368_, 2);
lean_inc(v_endExclusive_1371_);
lean_dec_ref(v___x_1368_);
v_desc_1372_ = lean_string_utf8_extract_fast(v_str_1369_, v_startInclusive_1370_, v_endExclusive_1371_);
lean_dec(v_endExclusive_1371_);
lean_dec(v_startInclusive_1370_);
lean_dec_ref(v_str_1369_);
v___x_1373_ = lean_string_utf8_byte_size(v_desc_1372_);
v___x_1374_ = lean_unsigned_to_nat(15u);
v___x_1375_ = lean_nat_dec_le(v___x_1374_, v___x_1373_);
if (v___x_1375_ == 0)
{
v___y_1355_ = v_desc_1372_;
goto v___jp_1354_;
}
else
{
lean_object* v___x_1376_; uint8_t v___x_1377_; 
v___x_1376_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___closed__11));
v___x_1377_ = lean_string_memcmp(v_desc_1372_, v___x_1376_, v___x_1361_, v___x_1361_, v___x_1374_);
if (v___x_1377_ == 0)
{
v___y_1355_ = v_desc_1372_;
goto v___jp_1354_;
}
else
{
uint8_t v___x_1378_; 
lean_dec_ref(v_desc_1372_);
v___x_1378_ = 0;
return v___x_1378_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound___boxed(lean_object* v_message_1386_){
_start:
{
uint8_t v_res_1387_; lean_object* v_r_1388_; 
v_res_1387_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound(v_message_1386_);
lean_dec_ref(v_message_1386_);
v_r_1388_ = lean_box(v_res_1387_);
return v_r_1388_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_varint_x3f_spec__0___redArg(lean_object* v_i_1389_, lean_object* v_b_1390_, lean_object* v_range_1391_, lean_object* v_b_1392_, lean_object* v_i_1393_){
_start:
{
lean_object* v_stop_1394_; lean_object* v_step_1395_; uint8_t v___x_1396_; 
v_stop_1394_ = lean_ctor_get(v_range_1391_, 1);
v_step_1395_ = lean_ctor_get(v_range_1391_, 2);
v___x_1396_ = lean_nat_dec_lt(v_i_1393_, v_stop_1394_);
if (v___x_1396_ == 0)
{
lean_object* v___x_1397_; 
lean_dec(v_i_1393_);
v___x_1397_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1397_, 0, v_b_1392_);
return v___x_1397_;
}
else
{
lean_object* v___x_1398_; lean_object* v___x_1399_; uint8_t v___x_1400_; 
v___x_1398_ = lean_nat_add(v_i_1389_, v_i_1393_);
v___x_1399_ = lean_byte_array_size(v_b_1390_);
v___x_1400_ = lean_nat_dec_lt(v___x_1398_, v___x_1399_);
if (v___x_1400_ == 0)
{
lean_object* v___x_1401_; 
lean_dec(v___x_1398_);
lean_dec(v_i_1393_);
lean_dec_ref(v_b_1392_);
v___x_1401_ = lean_box(0);
return v___x_1401_;
}
else
{
lean_object* v_snd_1402_; lean_object* v___x_1404_; uint8_t v_isShared_1405_; uint8_t v_isSharedCheck_1430_; 
v_snd_1402_ = lean_ctor_get(v_b_1392_, 1);
v_isSharedCheck_1430_ = !lean_is_exclusive(v_b_1392_);
if (v_isSharedCheck_1430_ == 0)
{
lean_object* v_unused_1431_; 
v_unused_1431_ = lean_ctor_get(v_b_1392_, 0);
lean_dec(v_unused_1431_);
v___x_1404_ = v_b_1392_;
v_isShared_1405_ = v_isSharedCheck_1430_;
goto v_resetjp_1403_;
}
else
{
lean_inc(v_snd_1402_);
lean_dec(v_b_1392_);
v___x_1404_ = lean_box(0);
v_isShared_1405_ = v_isSharedCheck_1430_;
goto v_resetjp_1403_;
}
v_resetjp_1403_:
{
uint8_t v___x_1406_; lean_object* v___x_1407_; lean_object* v___x_1408_; lean_object* v___x_1409_; lean_object* v___x_1410_; lean_object* v___x_1411_; lean_object* v___x_1412_; lean_object* v___x_1413_; lean_object* v___x_1414_; uint8_t v___x_1415_; 
v___x_1406_ = lean_byte_array_get(v_b_1390_, v___x_1398_);
v___x_1407_ = lean_uint8_to_nat(v___x_1406_);
v___x_1408_ = lean_unsigned_to_nat(127u);
v___x_1409_ = lean_nat_land(v___x_1407_, v___x_1408_);
v___x_1410_ = lean_unsigned_to_nat(7u);
v___x_1411_ = lean_nat_mul(v___x_1410_, v_i_1393_);
v___x_1412_ = lean_nat_shiftl(v___x_1409_, v___x_1411_);
lean_dec(v___x_1411_);
lean_dec(v___x_1409_);
v___x_1413_ = lean_nat_lor(v_snd_1402_, v___x_1412_);
lean_dec(v___x_1412_);
lean_dec(v_snd_1402_);
v___x_1414_ = lean_unsigned_to_nat(128u);
v___x_1415_ = lean_nat_dec_lt(v___x_1407_, v___x_1414_);
if (v___x_1415_ == 0)
{
lean_object* v___x_1416_; lean_object* v___x_1418_; 
lean_dec(v___x_1398_);
v___x_1416_ = lean_box(0);
if (v_isShared_1405_ == 0)
{
lean_ctor_set(v___x_1404_, 1, v___x_1413_);
lean_ctor_set(v___x_1404_, 0, v___x_1416_);
v___x_1418_ = v___x_1404_;
goto v_reusejp_1417_;
}
else
{
lean_object* v_reuseFailAlloc_1421_; 
v_reuseFailAlloc_1421_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1421_, 0, v___x_1416_);
lean_ctor_set(v_reuseFailAlloc_1421_, 1, v___x_1413_);
v___x_1418_ = v_reuseFailAlloc_1421_;
goto v_reusejp_1417_;
}
v_reusejp_1417_:
{
lean_object* v___x_1419_; 
v___x_1419_ = lean_nat_add(v_i_1393_, v_step_1395_);
lean_dec(v_i_1393_);
v_b_1392_ = v___x_1418_;
v_i_1393_ = v___x_1419_;
goto _start;
}
}
else
{
lean_object* v___x_1422_; lean_object* v___x_1423_; lean_object* v___x_1425_; 
lean_dec(v_i_1393_);
v___x_1422_ = lean_unsigned_to_nat(1u);
v___x_1423_ = lean_nat_add(v___x_1398_, v___x_1422_);
lean_dec(v___x_1398_);
lean_inc(v___x_1413_);
if (v_isShared_1405_ == 0)
{
lean_ctor_set(v___x_1404_, 1, v___x_1423_);
lean_ctor_set(v___x_1404_, 0, v___x_1413_);
v___x_1425_ = v___x_1404_;
goto v_reusejp_1424_;
}
else
{
lean_object* v_reuseFailAlloc_1429_; 
v_reuseFailAlloc_1429_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1429_, 0, v___x_1413_);
lean_ctor_set(v_reuseFailAlloc_1429_, 1, v___x_1423_);
v___x_1425_ = v_reuseFailAlloc_1429_;
goto v_reusejp_1424_;
}
v_reusejp_1424_:
{
lean_object* v___x_1426_; lean_object* v___x_1427_; lean_object* v___x_1428_; 
v___x_1426_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1426_, 0, v___x_1425_);
v___x_1427_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1427_, 0, v___x_1426_);
lean_ctor_set(v___x_1427_, 1, v___x_1413_);
v___x_1428_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1428_, 0, v___x_1427_);
return v___x_1428_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_varint_x3f_spec__0___redArg___boxed(lean_object* v_i_1432_, lean_object* v_b_1433_, lean_object* v_range_1434_, lean_object* v_b_1435_, lean_object* v_i_1436_){
_start:
{
lean_object* v_res_1437_; 
v_res_1437_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_varint_x3f_spec__0___redArg(v_i_1432_, v_b_1433_, v_range_1434_, v_b_1435_, v_i_1436_);
lean_dec_ref(v_range_1434_);
lean_dec_ref(v_b_1433_);
lean_dec(v_i_1432_);
return v_res_1437_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_varint_x3f(lean_object* v_b_1445_, lean_object* v_i_1446_){
_start:
{
lean_object* v_n_1447_; lean_object* v___x_1448_; lean_object* v___x_1449_; lean_object* v___x_1450_; lean_object* v___x_1451_; 
v_n_1447_ = lean_unsigned_to_nat(0u);
v___x_1448_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_varint_x3f___closed__0));
v___x_1449_ = lean_box(0);
v___x_1450_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_varint_x3f___closed__1));
v___x_1451_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_varint_x3f_spec__0___redArg(v_i_1446_, v_b_1445_, v___x_1448_, v___x_1450_, v_n_1447_);
if (lean_obj_tag(v___x_1451_) == 0)
{
return v___x_1449_;
}
else
{
lean_object* v_val_1452_; lean_object* v_fst_1453_; 
v_val_1452_ = lean_ctor_get(v___x_1451_, 0);
lean_inc(v_val_1452_);
lean_dec_ref_known(v___x_1451_, 1);
v_fst_1453_ = lean_ctor_get(v_val_1452_, 0);
lean_inc(v_fst_1453_);
lean_dec(v_val_1452_);
if (lean_obj_tag(v_fst_1453_) == 0)
{
return v___x_1449_;
}
else
{
return v_fst_1453_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_varint_x3f___boxed(lean_object* v_b_1454_, lean_object* v_i_1455_){
_start:
{
lean_object* v_res_1456_; 
v_res_1456_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_varint_x3f(v_b_1454_, v_i_1455_);
lean_dec(v_i_1455_);
lean_dec_ref(v_b_1454_);
return v_res_1456_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_varint_x3f_spec__0(lean_object* v_i_1457_, lean_object* v_b_1458_, lean_object* v_range_1459_, lean_object* v_b_1460_, lean_object* v_i_1461_, lean_object* v_hs_1462_, lean_object* v_hl_1463_){
_start:
{
lean_object* v___x_1464_; 
v___x_1464_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_varint_x3f_spec__0___redArg(v_i_1457_, v_b_1458_, v_range_1459_, v_b_1460_, v_i_1461_);
return v___x_1464_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_varint_x3f_spec__0___boxed(lean_object* v_i_1465_, lean_object* v_b_1466_, lean_object* v_range_1467_, lean_object* v_b_1468_, lean_object* v_i_1469_, lean_object* v_hs_1470_, lean_object* v_hl_1471_){
_start:
{
lean_object* v_res_1472_; 
v_res_1472_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_varint_x3f_spec__0(v_i_1465_, v_b_1466_, v_range_1467_, v_b_1468_, v_i_1469_, v_hs_1470_, v_hl_1471_);
lean_dec_ref(v_range_1467_);
lean_dec_ref(v_b_1466_);
lean_dec(v_i_1465_);
return v_res_1472_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_protoFields_x3f_spec__0___redArg(lean_object* v___x_1473_, lean_object* v_b_1474_, lean_object* v_range_1475_, lean_object* v_b_1476_, lean_object* v_i_1477_){
_start:
{
lean_object* v_stop_1478_; lean_object* v_step_1479_; lean_object* v_a_1481_; uint8_t v___x_1484_; 
v_stop_1478_ = lean_ctor_get(v_range_1475_, 1);
v_step_1479_ = lean_ctor_get(v_range_1475_, 2);
v___x_1484_ = lean_nat_dec_lt(v_i_1477_, v_stop_1478_);
if (v___x_1484_ == 0)
{
lean_object* v___x_1485_; 
lean_dec(v_i_1477_);
v___x_1485_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1485_, 0, v_b_1476_);
return v___x_1485_;
}
else
{
lean_object* v_fst_1486_; lean_object* v_snd_1487_; lean_object* v___x_1489_; uint8_t v_isShared_1490_; uint8_t v_isSharedCheck_1572_; 
v_fst_1486_ = lean_ctor_get(v_b_1476_, 0);
v_snd_1487_ = lean_ctor_get(v_b_1476_, 1);
v_isSharedCheck_1572_ = !lean_is_exclusive(v_b_1476_);
if (v_isSharedCheck_1572_ == 0)
{
v___x_1489_ = v_b_1476_;
v_isShared_1490_ = v_isSharedCheck_1572_;
goto v_resetjp_1488_;
}
else
{
lean_inc(v_snd_1487_);
lean_inc(v_fst_1486_);
lean_dec(v_b_1476_);
v___x_1489_ = lean_box(0);
v_isShared_1490_ = v_isSharedCheck_1572_;
goto v_resetjp_1488_;
}
v_resetjp_1488_:
{
uint8_t v___x_1491_; 
v___x_1491_ = lean_nat_dec_lt(v_snd_1487_, v___x_1473_);
if (v___x_1491_ == 0)
{
lean_object* v___x_1493_; 
if (v_isShared_1490_ == 0)
{
v___x_1493_ = v___x_1489_;
goto v_reusejp_1492_;
}
else
{
lean_object* v_reuseFailAlloc_1494_; 
v_reuseFailAlloc_1494_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1494_, 0, v_fst_1486_);
lean_ctor_set(v_reuseFailAlloc_1494_, 1, v_snd_1487_);
v___x_1493_ = v_reuseFailAlloc_1494_;
goto v_reusejp_1492_;
}
v_reusejp_1492_:
{
v_a_1481_ = v___x_1493_;
goto v___jp_1480_;
}
}
else
{
lean_object* v___x_1495_; 
v___x_1495_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_varint_x3f(v_b_1474_, v_snd_1487_);
lean_dec(v_snd_1487_);
if (lean_obj_tag(v___x_1495_) == 0)
{
lean_object* v___x_1496_; 
lean_del_object(v___x_1489_);
lean_dec(v_fst_1486_);
lean_dec(v_i_1477_);
v___x_1496_ = lean_box(0);
return v___x_1496_;
}
else
{
lean_object* v_val_1497_; lean_object* v_fst_1498_; lean_object* v_snd_1499_; lean_object* v___x_1501_; uint8_t v_isShared_1502_; uint8_t v_isSharedCheck_1571_; 
v_val_1497_ = lean_ctor_get(v___x_1495_, 0);
lean_inc(v_val_1497_);
lean_dec_ref_known(v___x_1495_, 1);
v_fst_1498_ = lean_ctor_get(v_val_1497_, 0);
v_snd_1499_ = lean_ctor_get(v_val_1497_, 1);
v_isSharedCheck_1571_ = !lean_is_exclusive(v_val_1497_);
if (v_isSharedCheck_1571_ == 0)
{
v___x_1501_ = v_val_1497_;
v_isShared_1502_ = v_isSharedCheck_1571_;
goto v_resetjp_1500_;
}
else
{
lean_inc(v_snd_1499_);
lean_inc(v_fst_1498_);
lean_dec(v_val_1497_);
v___x_1501_ = lean_box(0);
v_isShared_1502_ = v_isSharedCheck_1571_;
goto v_resetjp_1500_;
}
v_resetjp_1500_:
{
lean_object* v_i_1503_; lean_object* v___x_1504_; lean_object* v___x_1505_; uint8_t v___x_1506_; 
v_i_1503_ = lean_unsigned_to_nat(0u);
v___x_1504_ = lean_unsigned_to_nat(7u);
v___x_1505_ = lean_nat_land(v_fst_1498_, v___x_1504_);
v___x_1506_ = lean_nat_dec_eq(v___x_1505_, v_i_1503_);
if (v___x_1506_ == 0)
{
lean_object* v___x_1507_; uint8_t v___x_1508_; 
v___x_1507_ = lean_unsigned_to_nat(1u);
v___x_1508_ = lean_nat_dec_eq(v___x_1505_, v___x_1507_);
if (v___x_1508_ == 0)
{
lean_object* v___x_1509_; uint8_t v___x_1510_; 
v___x_1509_ = lean_unsigned_to_nat(2u);
v___x_1510_ = lean_nat_dec_eq(v___x_1505_, v___x_1509_);
if (v___x_1510_ == 0)
{
lean_object* v___x_1511_; uint8_t v___x_1512_; 
lean_dec(v_fst_1498_);
lean_del_object(v___x_1489_);
v___x_1511_ = lean_unsigned_to_nat(5u);
v___x_1512_ = lean_nat_dec_eq(v___x_1505_, v___x_1511_);
lean_dec(v___x_1505_);
if (v___x_1512_ == 0)
{
lean_object* v___x_1513_; 
lean_del_object(v___x_1501_);
lean_dec(v_snd_1499_);
lean_dec(v_fst_1486_);
lean_dec(v_i_1477_);
v___x_1513_ = lean_box(0);
return v___x_1513_;
}
else
{
lean_object* v___x_1514_; lean_object* v___x_1515_; lean_object* v___x_1517_; 
v___x_1514_ = lean_unsigned_to_nat(4u);
v___x_1515_ = lean_nat_add(v_snd_1499_, v___x_1514_);
lean_dec(v_snd_1499_);
if (v_isShared_1502_ == 0)
{
lean_ctor_set(v___x_1501_, 1, v___x_1515_);
lean_ctor_set(v___x_1501_, 0, v_fst_1486_);
v___x_1517_ = v___x_1501_;
goto v_reusejp_1516_;
}
else
{
lean_object* v_reuseFailAlloc_1518_; 
v_reuseFailAlloc_1518_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1518_, 0, v_fst_1486_);
lean_ctor_set(v_reuseFailAlloc_1518_, 1, v___x_1515_);
v___x_1517_ = v_reuseFailAlloc_1518_;
goto v_reusejp_1516_;
}
v_reusejp_1516_:
{
v_a_1481_ = v___x_1517_;
goto v___jp_1480_;
}
}
}
else
{
lean_object* v___x_1519_; 
lean_dec(v___x_1505_);
v___x_1519_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_varint_x3f(v_b_1474_, v_snd_1499_);
lean_dec(v_snd_1499_);
if (lean_obj_tag(v___x_1519_) == 0)
{
lean_object* v___x_1520_; 
lean_del_object(v___x_1501_);
lean_dec(v_fst_1498_);
lean_del_object(v___x_1489_);
lean_dec(v_fst_1486_);
lean_dec(v_i_1477_);
v___x_1520_ = lean_box(0);
return v___x_1520_;
}
else
{
lean_object* v_val_1521_; lean_object* v_fst_1522_; lean_object* v_snd_1523_; lean_object* v___x_1525_; uint8_t v_isShared_1526_; uint8_t v_isSharedCheck_1543_; 
v_val_1521_ = lean_ctor_get(v___x_1519_, 0);
lean_inc(v_val_1521_);
lean_dec_ref_known(v___x_1519_, 1);
v_fst_1522_ = lean_ctor_get(v_val_1521_, 0);
v_snd_1523_ = lean_ctor_get(v_val_1521_, 1);
v_isSharedCheck_1543_ = !lean_is_exclusive(v_val_1521_);
if (v_isSharedCheck_1543_ == 0)
{
v___x_1525_ = v_val_1521_;
v_isShared_1526_ = v_isSharedCheck_1543_;
goto v_resetjp_1524_;
}
else
{
lean_inc(v_snd_1523_);
lean_inc(v_fst_1522_);
lean_dec(v_val_1521_);
v___x_1525_ = lean_box(0);
v_isShared_1526_ = v_isSharedCheck_1543_;
goto v_resetjp_1524_;
}
v_resetjp_1524_:
{
lean_object* v___x_1527_; uint8_t v___x_1528_; 
v___x_1527_ = lean_nat_add(v_snd_1523_, v_fst_1522_);
lean_dec(v_fst_1522_);
v___x_1528_ = lean_nat_dec_le(v___x_1527_, v___x_1473_);
if (v___x_1528_ == 0)
{
lean_object* v___x_1529_; 
lean_dec(v___x_1527_);
lean_del_object(v___x_1525_);
lean_dec(v_snd_1523_);
lean_del_object(v___x_1501_);
lean_dec(v_fst_1498_);
lean_del_object(v___x_1489_);
lean_dec(v_fst_1486_);
lean_dec(v_i_1477_);
v___x_1529_ = lean_box(0);
return v___x_1529_;
}
else
{
lean_object* v___x_1530_; lean_object* v___x_1531_; lean_object* v___x_1532_; lean_object* v___x_1534_; 
v___x_1530_ = lean_unsigned_to_nat(3u);
v___x_1531_ = lean_nat_shiftr(v_fst_1498_, v___x_1530_);
lean_dec(v_fst_1498_);
v___x_1532_ = l_ByteArray_extract(v_b_1474_, v_snd_1523_, v___x_1527_);
if (v_isShared_1526_ == 0)
{
lean_ctor_set(v___x_1525_, 1, v___x_1532_);
lean_ctor_set(v___x_1525_, 0, v_i_1503_);
v___x_1534_ = v___x_1525_;
goto v_reusejp_1533_;
}
else
{
lean_object* v_reuseFailAlloc_1542_; 
v_reuseFailAlloc_1542_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1542_, 0, v_i_1503_);
lean_ctor_set(v_reuseFailAlloc_1542_, 1, v___x_1532_);
v___x_1534_ = v_reuseFailAlloc_1542_;
goto v_reusejp_1533_;
}
v_reusejp_1533_:
{
lean_object* v___x_1536_; 
if (v_isShared_1502_ == 0)
{
lean_ctor_set(v___x_1501_, 1, v___x_1534_);
lean_ctor_set(v___x_1501_, 0, v___x_1531_);
v___x_1536_ = v___x_1501_;
goto v_reusejp_1535_;
}
else
{
lean_object* v_reuseFailAlloc_1541_; 
v_reuseFailAlloc_1541_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1541_, 0, v___x_1531_);
lean_ctor_set(v_reuseFailAlloc_1541_, 1, v___x_1534_);
v___x_1536_ = v_reuseFailAlloc_1541_;
goto v_reusejp_1535_;
}
v_reusejp_1535_:
{
lean_object* v___x_1537_; lean_object* v___x_1539_; 
v___x_1537_ = lean_array_push(v_fst_1486_, v___x_1536_);
if (v_isShared_1490_ == 0)
{
lean_ctor_set(v___x_1489_, 1, v___x_1527_);
lean_ctor_set(v___x_1489_, 0, v___x_1537_);
v___x_1539_ = v___x_1489_;
goto v_reusejp_1538_;
}
else
{
lean_object* v_reuseFailAlloc_1540_; 
v_reuseFailAlloc_1540_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1540_, 0, v___x_1537_);
lean_ctor_set(v_reuseFailAlloc_1540_, 1, v___x_1527_);
v___x_1539_ = v_reuseFailAlloc_1540_;
goto v_reusejp_1538_;
}
v_reusejp_1538_:
{
v_a_1481_ = v___x_1539_;
goto v___jp_1480_;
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
lean_object* v___x_1544_; lean_object* v___x_1545_; lean_object* v___x_1547_; 
lean_dec(v___x_1505_);
lean_dec(v_fst_1498_);
lean_del_object(v___x_1489_);
v___x_1544_ = lean_unsigned_to_nat(8u);
v___x_1545_ = lean_nat_add(v_snd_1499_, v___x_1544_);
lean_dec(v_snd_1499_);
if (v_isShared_1502_ == 0)
{
lean_ctor_set(v___x_1501_, 1, v___x_1545_);
lean_ctor_set(v___x_1501_, 0, v_fst_1486_);
v___x_1547_ = v___x_1501_;
goto v_reusejp_1546_;
}
else
{
lean_object* v_reuseFailAlloc_1548_; 
v_reuseFailAlloc_1548_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1548_, 0, v_fst_1486_);
lean_ctor_set(v_reuseFailAlloc_1548_, 1, v___x_1545_);
v___x_1547_ = v_reuseFailAlloc_1548_;
goto v_reusejp_1546_;
}
v_reusejp_1546_:
{
v_a_1481_ = v___x_1547_;
goto v___jp_1480_;
}
}
}
else
{
lean_object* v___x_1549_; 
lean_dec(v___x_1505_);
v___x_1549_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_varint_x3f(v_b_1474_, v_snd_1499_);
lean_dec(v_snd_1499_);
if (lean_obj_tag(v___x_1549_) == 0)
{
lean_object* v___x_1550_; 
lean_del_object(v___x_1501_);
lean_dec(v_fst_1498_);
lean_del_object(v___x_1489_);
lean_dec(v_fst_1486_);
lean_dec(v_i_1477_);
v___x_1550_ = lean_box(0);
return v___x_1550_;
}
else
{
lean_object* v_val_1551_; lean_object* v_fst_1552_; lean_object* v_snd_1553_; lean_object* v___x_1555_; uint8_t v_isShared_1556_; uint8_t v_isSharedCheck_1570_; 
v_val_1551_ = lean_ctor_get(v___x_1549_, 0);
lean_inc(v_val_1551_);
lean_dec_ref_known(v___x_1549_, 1);
v_fst_1552_ = lean_ctor_get(v_val_1551_, 0);
v_snd_1553_ = lean_ctor_get(v_val_1551_, 1);
v_isSharedCheck_1570_ = !lean_is_exclusive(v_val_1551_);
if (v_isSharedCheck_1570_ == 0)
{
v___x_1555_ = v_val_1551_;
v_isShared_1556_ = v_isSharedCheck_1570_;
goto v_resetjp_1554_;
}
else
{
lean_inc(v_snd_1553_);
lean_inc(v_fst_1552_);
lean_dec(v_val_1551_);
v___x_1555_ = lean_box(0);
v_isShared_1556_ = v_isSharedCheck_1570_;
goto v_resetjp_1554_;
}
v_resetjp_1554_:
{
lean_object* v___x_1557_; lean_object* v___x_1558_; lean_object* v___x_1559_; lean_object* v___x_1561_; 
v___x_1557_ = lean_unsigned_to_nat(3u);
v___x_1558_ = lean_nat_shiftr(v_fst_1498_, v___x_1557_);
lean_dec(v_fst_1498_);
v___x_1559_ = l_ByteArray_empty;
if (v_isShared_1556_ == 0)
{
lean_ctor_set(v___x_1555_, 1, v___x_1559_);
v___x_1561_ = v___x_1555_;
goto v_reusejp_1560_;
}
else
{
lean_object* v_reuseFailAlloc_1569_; 
v_reuseFailAlloc_1569_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1569_, 0, v_fst_1552_);
lean_ctor_set(v_reuseFailAlloc_1569_, 1, v___x_1559_);
v___x_1561_ = v_reuseFailAlloc_1569_;
goto v_reusejp_1560_;
}
v_reusejp_1560_:
{
lean_object* v___x_1563_; 
if (v_isShared_1502_ == 0)
{
lean_ctor_set(v___x_1501_, 1, v___x_1561_);
lean_ctor_set(v___x_1501_, 0, v___x_1558_);
v___x_1563_ = v___x_1501_;
goto v_reusejp_1562_;
}
else
{
lean_object* v_reuseFailAlloc_1568_; 
v_reuseFailAlloc_1568_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1568_, 0, v___x_1558_);
lean_ctor_set(v_reuseFailAlloc_1568_, 1, v___x_1561_);
v___x_1563_ = v_reuseFailAlloc_1568_;
goto v_reusejp_1562_;
}
v_reusejp_1562_:
{
lean_object* v___x_1564_; lean_object* v___x_1566_; 
v___x_1564_ = lean_array_push(v_fst_1486_, v___x_1563_);
if (v_isShared_1490_ == 0)
{
lean_ctor_set(v___x_1489_, 1, v_snd_1553_);
lean_ctor_set(v___x_1489_, 0, v___x_1564_);
v___x_1566_ = v___x_1489_;
goto v_reusejp_1565_;
}
else
{
lean_object* v_reuseFailAlloc_1567_; 
v_reuseFailAlloc_1567_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1567_, 0, v___x_1564_);
lean_ctor_set(v_reuseFailAlloc_1567_, 1, v_snd_1553_);
v___x_1566_ = v_reuseFailAlloc_1567_;
goto v_reusejp_1565_;
}
v_reusejp_1565_:
{
v_a_1481_ = v___x_1566_;
goto v___jp_1480_;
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
v___jp_1480_:
{
lean_object* v___x_1482_; 
v___x_1482_ = lean_nat_add(v_i_1477_, v_step_1479_);
lean_dec(v_i_1477_);
v_b_1476_ = v_a_1481_;
v_i_1477_ = v___x_1482_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_protoFields_x3f_spec__0___redArg___boxed(lean_object* v___x_1573_, lean_object* v_b_1574_, lean_object* v_range_1575_, lean_object* v_b_1576_, lean_object* v_i_1577_){
_start:
{
lean_object* v_res_1578_; 
v_res_1578_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_protoFields_x3f_spec__0___redArg(v___x_1573_, v_b_1574_, v_range_1575_, v_b_1576_, v_i_1577_);
lean_dec_ref(v_range_1575_);
lean_dec_ref(v_b_1574_);
lean_dec(v___x_1573_);
return v_res_1578_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_protoFields_x3f(lean_object* v_b_1584_){
_start:
{
lean_object* v___x_1585_; lean_object* v___x_1586_; lean_object* v___x_1587_; lean_object* v___x_1588_; lean_object* v___x_1589_; lean_object* v___x_1590_; 
v___x_1585_ = lean_unsigned_to_nat(0u);
v___x_1586_ = lean_byte_array_size(v_b_1584_);
v___x_1587_ = lean_unsigned_to_nat(1u);
v___x_1588_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1588_, 0, v___x_1585_);
lean_ctor_set(v___x_1588_, 1, v___x_1586_);
lean_ctor_set(v___x_1588_, 2, v___x_1587_);
v___x_1589_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_protoFields_x3f___closed__1));
v___x_1590_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_protoFields_x3f_spec__0___redArg(v___x_1586_, v_b_1584_, v___x_1588_, v___x_1589_, v___x_1585_);
lean_dec_ref_known(v___x_1588_, 3);
if (lean_obj_tag(v___x_1590_) == 0)
{
lean_object* v___x_1591_; 
v___x_1591_ = lean_box(0);
return v___x_1591_;
}
else
{
lean_object* v_val_1592_; lean_object* v___x_1594_; uint8_t v_isShared_1595_; uint8_t v_isSharedCheck_1603_; 
v_val_1592_ = lean_ctor_get(v___x_1590_, 0);
v_isSharedCheck_1603_ = !lean_is_exclusive(v___x_1590_);
if (v_isSharedCheck_1603_ == 0)
{
v___x_1594_ = v___x_1590_;
v_isShared_1595_ = v_isSharedCheck_1603_;
goto v_resetjp_1593_;
}
else
{
lean_inc(v_val_1592_);
lean_dec(v___x_1590_);
v___x_1594_ = lean_box(0);
v_isShared_1595_ = v_isSharedCheck_1603_;
goto v_resetjp_1593_;
}
v_resetjp_1593_:
{
lean_object* v_fst_1596_; lean_object* v_snd_1597_; uint8_t v___x_1598_; 
v_fst_1596_ = lean_ctor_get(v_val_1592_, 0);
lean_inc(v_fst_1596_);
v_snd_1597_ = lean_ctor_get(v_val_1592_, 1);
lean_inc(v_snd_1597_);
lean_dec(v_val_1592_);
v___x_1598_ = lean_nat_dec_eq(v_snd_1597_, v___x_1586_);
lean_dec(v_snd_1597_);
if (v___x_1598_ == 0)
{
lean_object* v___x_1599_; 
lean_dec(v_fst_1596_);
lean_del_object(v___x_1594_);
v___x_1599_ = lean_box(0);
return v___x_1599_;
}
else
{
lean_object* v___x_1601_; 
if (v_isShared_1595_ == 0)
{
lean_ctor_set(v___x_1594_, 0, v_fst_1596_);
v___x_1601_ = v___x_1594_;
goto v_reusejp_1600_;
}
else
{
lean_object* v_reuseFailAlloc_1602_; 
v_reuseFailAlloc_1602_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1602_, 0, v_fst_1596_);
v___x_1601_ = v_reuseFailAlloc_1602_;
goto v_reusejp_1600_;
}
v_reusejp_1600_:
{
return v___x_1601_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_protoFields_x3f___boxed(lean_object* v_b_1604_){
_start:
{
lean_object* v_res_1605_; 
v_res_1605_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_protoFields_x3f(v_b_1604_);
lean_dec_ref(v_b_1604_);
return v_res_1605_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_protoFields_x3f_spec__0(lean_object* v___x_1606_, lean_object* v_b_1607_, lean_object* v_range_1608_, lean_object* v_b_1609_, lean_object* v_i_1610_, lean_object* v_hs_1611_, lean_object* v_hl_1612_){
_start:
{
lean_object* v___x_1613_; 
v___x_1613_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_protoFields_x3f_spec__0___redArg(v___x_1606_, v_b_1607_, v_range_1608_, v_b_1609_, v_i_1610_);
return v___x_1613_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_protoFields_x3f_spec__0___boxed(lean_object* v___x_1614_, lean_object* v_b_1615_, lean_object* v_range_1616_, lean_object* v_b_1617_, lean_object* v_i_1618_, lean_object* v_hs_1619_, lean_object* v_hl_1620_){
_start:
{
lean_object* v_res_1621_; 
v_res_1621_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_protoFields_x3f_spec__0(v___x_1614_, v_b_1615_, v_range_1616_, v_b_1617_, v_i_1618_, v_hs_1619_, v_hl_1620_);
lean_dec_ref(v_range_1616_);
lean_dec_ref(v_b_1615_);
lean_dec(v___x_1614_);
return v_res_1621_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__2(lean_object* v_x_1622_, lean_object* v_x_1623_){
_start:
{
if (lean_obj_tag(v_x_1622_) == 0)
{
if (lean_obj_tag(v_x_1623_) == 0)
{
uint8_t v___x_1624_; 
v___x_1624_ = 1;
return v___x_1624_;
}
else
{
uint8_t v___x_1625_; 
v___x_1625_ = 0;
return v___x_1625_;
}
}
else
{
if (lean_obj_tag(v_x_1623_) == 0)
{
uint8_t v___x_1626_; 
v___x_1626_ = 0;
return v___x_1626_;
}
else
{
lean_object* v_val_1627_; lean_object* v_val_1628_; uint8_t v___x_1629_; 
v_val_1627_ = lean_ctor_get(v_x_1622_, 0);
v_val_1628_ = lean_ctor_get(v_x_1623_, 0);
v___x_1629_ = lean_string_dec_eq(v_val_1627_, v_val_1628_);
return v___x_1629_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__2___boxed(lean_object* v_x_1630_, lean_object* v_x_1631_){
_start:
{
uint8_t v_res_1632_; lean_object* v_r_1633_; 
v_res_1632_ = l_instBEqOption_beq___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__2(v_x_1630_, v_x_1631_);
lean_dec(v_x_1631_);
lean_dec(v_x_1630_);
v_r_1633_ = lean_box(v_res_1632_);
return v_r_1633_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__3(lean_object* v_as_1637_, size_t v_sz_1638_, size_t v_i_1639_, lean_object* v_b_1640_){
_start:
{
uint8_t v___x_1641_; 
v___x_1641_ = lean_usize_dec_lt(v_i_1639_, v_sz_1638_);
if (v___x_1641_ == 0)
{
lean_inc_ref(v_b_1640_);
return v_b_1640_;
}
else
{
lean_object* v_a_1642_; lean_object* v_fst_1643_; lean_object* v___x_1644_; lean_object* v___x_1645_; uint8_t v___x_1646_; 
v_a_1642_ = lean_array_uget_borrowed(v_as_1637_, v_i_1639_);
v_fst_1643_ = lean_ctor_get(v_a_1642_, 0);
v___x_1644_ = lean_box(0);
v___x_1645_ = lean_unsigned_to_nat(2u);
v___x_1646_ = lean_nat_dec_eq(v_fst_1643_, v___x_1645_);
if (v___x_1646_ == 0)
{
lean_object* v___x_1647_; size_t v___x_1648_; size_t v___x_1649_; 
v___x_1647_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__3___closed__0));
v___x_1648_ = ((size_t)1ULL);
v___x_1649_ = lean_usize_add(v_i_1639_, v___x_1648_);
v_i_1639_ = v___x_1649_;
v_b_1640_ = v___x_1647_;
goto _start;
}
else
{
lean_object* v___x_1651_; lean_object* v___x_1652_; lean_object* v___x_1653_; 
lean_inc(v_a_1642_);
v___x_1651_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1651_, 0, v_a_1642_);
v___x_1652_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1652_, 0, v___x_1651_);
v___x_1653_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1653_, 0, v___x_1652_);
lean_ctor_set(v___x_1653_, 1, v___x_1644_);
return v___x_1653_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__3___boxed(lean_object* v_as_1654_, lean_object* v_sz_1655_, lean_object* v_i_1656_, lean_object* v_b_1657_){
_start:
{
size_t v_sz_boxed_1658_; size_t v_i_boxed_1659_; lean_object* v_res_1660_; 
v_sz_boxed_1658_ = lean_unbox_usize(v_sz_1655_);
lean_dec(v_sz_1655_);
v_i_boxed_1659_ = lean_unbox_usize(v_i_1656_);
lean_dec(v_i_1656_);
v_res_1660_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__3(v_as_1654_, v_sz_boxed_1658_, v_i_boxed_1659_, v_b_1657_);
lean_dec_ref(v_b_1657_);
lean_dec_ref(v_as_1654_);
return v_res_1660_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__4(uint8_t v___x_1661_, lean_object* v_as_1662_, size_t v_i_1663_, size_t v_stop_1664_){
_start:
{
uint8_t v___x_1669_; 
v___x_1669_ = lean_usize_dec_eq(v_i_1663_, v_stop_1664_);
if (v___x_1669_ == 0)
{
lean_object* v___x_1670_; lean_object* v_snd_1671_; lean_object* v_fst_1672_; lean_object* v_fst_1673_; lean_object* v___x_1674_; uint8_t v___x_1675_; 
v___x_1670_ = lean_array_uget_borrowed(v_as_1662_, v_i_1663_);
v_snd_1671_ = lean_ctor_get(v___x_1670_, 1);
v_fst_1672_ = lean_ctor_get(v___x_1670_, 0);
v_fst_1673_ = lean_ctor_get(v_snd_1671_, 0);
v___x_1674_ = lean_unsigned_to_nat(1u);
v___x_1675_ = lean_nat_dec_eq(v_fst_1672_, v___x_1674_);
if (v___x_1675_ == 0)
{
goto v___jp_1665_;
}
else
{
lean_object* v___x_1676_; uint8_t v___x_1677_; 
v___x_1676_ = lean_unsigned_to_nat(0u);
v___x_1677_ = lean_nat_dec_eq(v_fst_1673_, v___x_1676_);
if (v___x_1677_ == 0)
{
if (v___x_1661_ == 0)
{
goto v___jp_1665_;
}
else
{
return v___x_1661_;
}
}
else
{
goto v___jp_1665_;
}
}
}
else
{
uint8_t v___x_1678_; 
v___x_1678_ = 0;
return v___x_1678_;
}
v___jp_1665_:
{
size_t v___x_1666_; size_t v___x_1667_; 
v___x_1666_ = ((size_t)1ULL);
v___x_1667_ = lean_usize_add(v_i_1663_, v___x_1666_);
v_i_1663_ = v___x_1667_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__4___boxed(lean_object* v___x_1679_, lean_object* v_as_1680_, lean_object* v_i_1681_, lean_object* v_stop_1682_){
_start:
{
uint8_t v___x_4937__boxed_1683_; size_t v_i_boxed_1684_; size_t v_stop_boxed_1685_; uint8_t v_res_1686_; lean_object* v_r_1687_; 
v___x_4937__boxed_1683_ = lean_unbox(v___x_1679_);
v_i_boxed_1684_ = lean_unbox_usize(v_i_1681_);
lean_dec(v_i_1681_);
v_stop_boxed_1685_ = lean_unbox_usize(v_stop_1682_);
lean_dec(v_stop_1682_);
v_res_1686_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__4(v___x_4937__boxed_1683_, v_as_1680_, v_i_boxed_1684_, v_stop_boxed_1685_);
lean_dec_ref(v_as_1680_);
v_r_1687_ = lean_box(v_res_1686_);
return v_r_1687_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__6(lean_object* v_as_1688_, size_t v_sz_1689_, size_t v_i_1690_, lean_object* v_b_1691_){
_start:
{
uint8_t v___x_1692_; 
v___x_1692_ = lean_usize_dec_lt(v_i_1690_, v_sz_1689_);
if (v___x_1692_ == 0)
{
lean_inc_ref(v_b_1691_);
return v_b_1691_;
}
else
{
lean_object* v_a_1693_; lean_object* v_fst_1694_; lean_object* v___x_1695_; lean_object* v___x_1696_; uint8_t v___x_1697_; 
v_a_1693_ = lean_array_uget_borrowed(v_as_1688_, v_i_1690_);
v_fst_1694_ = lean_ctor_get(v_a_1693_, 0);
v___x_1695_ = lean_unsigned_to_nat(1u);
v___x_1696_ = lean_box(0);
v___x_1697_ = lean_nat_dec_eq(v_fst_1694_, v___x_1695_);
if (v___x_1697_ == 0)
{
lean_object* v___x_1698_; size_t v___x_1699_; size_t v___x_1700_; 
v___x_1698_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__3___closed__0));
v___x_1699_ = ((size_t)1ULL);
v___x_1700_ = lean_usize_add(v_i_1690_, v___x_1699_);
v_i_1690_ = v___x_1700_;
v_b_1691_ = v___x_1698_;
goto _start;
}
else
{
lean_object* v___x_1702_; lean_object* v___x_1703_; lean_object* v___x_1704_; 
lean_inc(v_a_1693_);
v___x_1702_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1702_, 0, v_a_1693_);
v___x_1703_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1703_, 0, v___x_1702_);
v___x_1704_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1704_, 0, v___x_1703_);
lean_ctor_set(v___x_1704_, 1, v___x_1696_);
return v___x_1704_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__6___boxed(lean_object* v_as_1705_, lean_object* v_sz_1706_, lean_object* v_i_1707_, lean_object* v_b_1708_){
_start:
{
size_t v_sz_boxed_1709_; size_t v_i_boxed_1710_; lean_object* v_res_1711_; 
v_sz_boxed_1709_ = lean_unbox_usize(v_sz_1706_);
lean_dec(v_sz_1706_);
v_i_boxed_1710_ = lean_unbox_usize(v_i_1707_);
lean_dec(v_i_1707_);
v_res_1711_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__6(v_as_1705_, v_sz_boxed_1709_, v_i_boxed_1710_, v_b_1708_);
lean_dec_ref(v_b_1708_);
lean_dec_ref(v_as_1705_);
return v_res_1711_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__5(lean_object* v_as_1712_, size_t v_sz_1713_, size_t v_i_1714_, lean_object* v_b_1715_){
_start:
{
uint8_t v___x_1716_; 
v___x_1716_ = lean_usize_dec_lt(v_i_1714_, v_sz_1713_);
if (v___x_1716_ == 0)
{
lean_inc_ref(v_b_1715_);
return v_b_1715_;
}
else
{
lean_object* v_a_1717_; lean_object* v_fst_1718_; lean_object* v___x_1719_; lean_object* v___x_1720_; uint8_t v___x_1721_; 
v_a_1717_ = lean_array_uget_borrowed(v_as_1712_, v_i_1714_);
v_fst_1718_ = lean_ctor_get(v_a_1717_, 0);
v___x_1719_ = lean_box(0);
v___x_1720_ = lean_unsigned_to_nat(5u);
v___x_1721_ = lean_nat_dec_eq(v_fst_1718_, v___x_1720_);
if (v___x_1721_ == 0)
{
lean_object* v___x_1722_; size_t v___x_1723_; size_t v___x_1724_; 
v___x_1722_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__3___closed__0));
v___x_1723_ = ((size_t)1ULL);
v___x_1724_ = lean_usize_add(v_i_1714_, v___x_1723_);
v_i_1714_ = v___x_1724_;
v_b_1715_ = v___x_1722_;
goto _start;
}
else
{
lean_object* v___x_1726_; lean_object* v___x_1727_; lean_object* v___x_1728_; 
lean_inc(v_a_1717_);
v___x_1726_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1726_, 0, v_a_1717_);
v___x_1727_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1727_, 0, v___x_1726_);
v___x_1728_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1728_, 0, v___x_1727_);
lean_ctor_set(v___x_1728_, 1, v___x_1719_);
return v___x_1728_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__5___boxed(lean_object* v_as_1729_, lean_object* v_sz_1730_, lean_object* v_i_1731_, lean_object* v_b_1732_){
_start:
{
size_t v_sz_boxed_1733_; size_t v_i_boxed_1734_; lean_object* v_res_1735_; 
v_sz_boxed_1733_ = lean_unbox_usize(v_sz_1730_);
lean_dec(v_sz_1730_);
v_i_boxed_1734_ = lean_unbox_usize(v_i_1731_);
lean_dec(v_i_1731_);
v_res_1735_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__5(v_as_1729_, v_sz_boxed_1733_, v_i_boxed_1734_, v_b_1732_);
lean_dec_ref(v_b_1732_);
lean_dec_ref(v_as_1729_);
return v_res_1735_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7(lean_object* v_as_1749_, size_t v_sz_1750_, size_t v_i_1751_, lean_object* v_b_1752_){
_start:
{
lean_object* v_a_1754_; uint8_t v___x_1758_; 
v___x_1758_ = lean_usize_dec_lt(v_i_1751_, v_sz_1750_);
if (v___x_1758_ == 0)
{
lean_object* v___x_1759_; 
v___x_1759_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1759_, 0, v_b_1752_);
return v___x_1759_;
}
else
{
lean_object* v_a_1760_; lean_object* v_snd_1761_; lean_object* v_fst_1762_; lean_object* v_snd_1763_; lean_object* v___x_1765_; uint8_t v_isShared_1766_; uint8_t v_isSharedCheck_1830_; 
lean_dec_ref(v_b_1752_);
v_a_1760_ = lean_array_uget_borrowed(v_as_1749_, v_i_1751_);
v_snd_1761_ = lean_ctor_get(v_a_1760_, 1);
lean_inc(v_snd_1761_);
v_fst_1762_ = lean_ctor_get(v_a_1760_, 0);
v_snd_1763_ = lean_ctor_get(v_snd_1761_, 1);
v_isSharedCheck_1830_ = !lean_is_exclusive(v_snd_1761_);
if (v_isSharedCheck_1830_ == 0)
{
lean_object* v_unused_1831_; 
v_unused_1831_ = lean_ctor_get(v_snd_1761_, 0);
lean_dec(v_unused_1831_);
v___x_1765_ = v_snd_1761_;
v_isShared_1766_ = v_isSharedCheck_1830_;
goto v_resetjp_1764_;
}
else
{
lean_inc(v_snd_1763_);
lean_dec(v_snd_1761_);
v___x_1765_ = lean_box(0);
v_isShared_1766_ = v_isSharedCheck_1830_;
goto v_resetjp_1764_;
}
v_resetjp_1764_:
{
lean_object* v___x_1767_; lean_object* v___x_1768_; lean_object* v___y_1770_; lean_object* v___x_1782_; lean_object* v___x_1783_; uint8_t v___x_1784_; 
v___x_1767_ = lean_box(0);
v___x_1768_ = lean_box(0);
v___x_1782_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7___closed__3));
v___x_1783_ = lean_unsigned_to_nat(11u);
v___x_1784_ = lean_nat_dec_eq(v_fst_1762_, v___x_1783_);
if (v___x_1784_ == 0)
{
lean_del_object(v___x_1765_);
lean_dec(v_snd_1763_);
v_a_1754_ = v___x_1782_;
goto v___jp_1753_;
}
else
{
lean_object* v___x_1785_; 
v___x_1785_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_protoFields_x3f(v_snd_1763_);
lean_dec(v_snd_1763_);
if (lean_obj_tag(v___x_1785_) == 0)
{
lean_del_object(v___x_1765_);
return v___x_1767_;
}
else
{
lean_object* v_val_1786_; size_t v_sz_1787_; size_t v___x_1788_; lean_object* v___x_1789_; lean_object* v_fst_1790_; 
v_val_1786_ = lean_ctor_get(v___x_1785_, 0);
lean_inc(v_val_1786_);
lean_dec_ref_known(v___x_1785_, 1);
v_sz_1787_ = lean_array_size(v_val_1786_);
v___x_1788_ = ((size_t)0ULL);
v___x_1789_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__6(v_val_1786_, v_sz_1787_, v___x_1788_, v___x_1782_);
v_fst_1790_ = lean_ctor_get(v___x_1789_, 0);
lean_inc(v_fst_1790_);
lean_dec_ref(v___x_1789_);
if (lean_obj_tag(v_fst_1790_) == 0)
{
lean_dec(v_val_1786_);
lean_del_object(v___x_1765_);
v_a_1754_ = v___x_1782_;
goto v___jp_1753_;
}
else
{
lean_object* v_val_1791_; 
v_val_1791_ = lean_ctor_get(v_fst_1790_, 0);
lean_inc(v_val_1791_);
lean_dec_ref_known(v_fst_1790_, 1);
if (lean_obj_tag(v_val_1791_) == 1)
{
lean_object* v_val_1792_; lean_object* v_snd_1793_; lean_object* v_snd_1794_; uint8_t v___x_1795_; 
v_val_1792_ = lean_ctor_get(v_val_1791_, 0);
lean_inc(v_val_1792_);
lean_dec_ref_known(v_val_1791_, 1);
v_snd_1793_ = lean_ctor_get(v_val_1792_, 1);
lean_inc(v_snd_1793_);
lean_dec(v_val_1792_);
v_snd_1794_ = lean_ctor_get(v_snd_1793_, 1);
lean_inc(v_snd_1794_);
lean_dec(v_snd_1793_);
v___x_1795_ = lean_string_validate_utf8(v_snd_1794_);
if (v___x_1795_ == 0)
{
lean_dec(v_snd_1794_);
lean_dec(v_val_1786_);
lean_del_object(v___x_1765_);
return v___x_1767_;
}
else
{
lean_object* v___x_1796_; lean_object* v___x_1797_; lean_object* v___x_1798_; lean_object* v___x_1799_; lean_object* v___x_1800_; lean_object* v___x_1801_; lean_object* v___x_1802_; uint8_t v___x_1803_; 
v___x_1796_ = lean_string_from_utf8_unchecked(v_snd_1794_);
v___x_1797_ = ((lean_object*)(l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1___closed__0));
v___x_1798_ = lean_unsigned_to_nat(0u);
v___x_1799_ = lean_box(0);
v___x_1800_ = l_String_splitOnAux(v___x_1796_, v___x_1797_, v___x_1798_, v___x_1798_, v___x_1798_, v___x_1799_);
lean_dec_ref(v___x_1796_);
v___x_1801_ = l_List_getLast_x3f___redArg(v___x_1800_);
lean_dec(v___x_1800_);
v___x_1802_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7___closed__5));
v___x_1803_ = l_instBEqOption_beq___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__2(v___x_1801_, v___x_1802_);
lean_dec(v___x_1801_);
if (v___x_1803_ == 0)
{
lean_dec(v_val_1786_);
lean_del_object(v___x_1765_);
v_a_1754_ = v___x_1782_;
goto v___jp_1753_;
}
else
{
lean_object* v___x_1804_; lean_object* v_fst_1805_; 
v___x_1804_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__3(v_val_1786_, v_sz_1787_, v___x_1788_, v___x_1782_);
lean_dec(v_val_1786_);
v_fst_1805_ = lean_ctor_get(v___x_1804_, 0);
lean_inc(v_fst_1805_);
lean_dec_ref(v___x_1804_);
if (lean_obj_tag(v_fst_1805_) == 0)
{
lean_del_object(v___x_1765_);
goto v___jp_1780_;
}
else
{
lean_object* v_val_1806_; 
v_val_1806_ = lean_ctor_get(v_fst_1805_, 0);
lean_inc(v_val_1806_);
lean_dec_ref_known(v_fst_1805_, 1);
if (lean_obj_tag(v_val_1806_) == 1)
{
lean_object* v_val_1807_; lean_object* v_snd_1808_; lean_object* v_snd_1809_; lean_object* v___x_1810_; 
v_val_1807_ = lean_ctor_get(v_val_1806_, 0);
lean_inc(v_val_1807_);
lean_dec_ref_known(v_val_1806_, 1);
v_snd_1808_ = lean_ctor_get(v_val_1807_, 1);
lean_inc(v_snd_1808_);
lean_dec(v_val_1807_);
v_snd_1809_ = lean_ctor_get(v_snd_1808_, 1);
lean_inc(v_snd_1809_);
lean_dec(v_snd_1808_);
v___x_1810_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_protoFields_x3f(v_snd_1809_);
lean_dec(v_snd_1809_);
if (lean_obj_tag(v___x_1810_) == 0)
{
lean_del_object(v___x_1765_);
return v___x_1767_;
}
else
{
lean_object* v_val_1811_; lean_object* v___x_1812_; uint8_t v___x_1813_; 
v_val_1811_ = lean_ctor_get(v___x_1810_, 0);
lean_inc(v_val_1811_);
lean_dec_ref_known(v___x_1810_, 1);
v___x_1812_ = lean_array_get_size(v_val_1811_);
v___x_1813_ = lean_nat_dec_lt(v___x_1798_, v___x_1812_);
if (v___x_1813_ == 0)
{
lean_dec(v_val_1811_);
lean_del_object(v___x_1765_);
goto v___jp_1778_;
}
else
{
if (v___x_1813_ == 0)
{
lean_dec(v_val_1811_);
lean_del_object(v___x_1765_);
goto v___jp_1778_;
}
else
{
size_t v___x_1814_; uint8_t v___x_1815_; 
v___x_1814_ = lean_usize_of_nat(v___x_1812_);
v___x_1815_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__4(v___x_1803_, v_val_1811_, v___x_1788_, v___x_1814_);
if (v___x_1815_ == 0)
{
lean_dec(v_val_1811_);
lean_del_object(v___x_1765_);
goto v___jp_1778_;
}
else
{
size_t v_sz_1816_; lean_object* v___x_1817_; lean_object* v_fst_1818_; 
v_sz_1816_ = lean_array_size(v_val_1811_);
v___x_1817_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__5(v_val_1811_, v_sz_1816_, v___x_1788_, v___x_1782_);
lean_dec(v_val_1811_);
v_fst_1818_ = lean_ctor_get(v___x_1817_, 0);
lean_inc(v_fst_1818_);
lean_dec_ref(v___x_1817_);
if (lean_obj_tag(v_fst_1818_) == 0)
{
goto v___jp_1777_;
}
else
{
lean_object* v_val_1819_; 
v_val_1819_ = lean_ctor_get(v_fst_1818_, 0);
lean_inc(v_val_1819_);
lean_dec_ref_known(v_fst_1818_, 1);
if (lean_obj_tag(v_val_1819_) == 0)
{
goto v___jp_1777_;
}
else
{
lean_object* v_val_1820_; lean_object* v___x_1822_; uint8_t v_isShared_1823_; uint8_t v_isSharedCheck_1829_; 
v_val_1820_ = lean_ctor_get(v_val_1819_, 0);
v_isSharedCheck_1829_ = !lean_is_exclusive(v_val_1819_);
if (v_isSharedCheck_1829_ == 0)
{
v___x_1822_ = v_val_1819_;
v_isShared_1823_ = v_isSharedCheck_1829_;
goto v_resetjp_1821_;
}
else
{
lean_inc(v_val_1820_);
lean_dec(v_val_1819_);
v___x_1822_ = lean_box(0);
v_isShared_1823_ = v_isSharedCheck_1829_;
goto v_resetjp_1821_;
}
v_resetjp_1821_:
{
lean_object* v_snd_1824_; lean_object* v_fst_1825_; lean_object* v___x_1827_; 
v_snd_1824_ = lean_ctor_get(v_val_1820_, 1);
lean_inc(v_snd_1824_);
lean_dec(v_val_1820_);
v_fst_1825_ = lean_ctor_get(v_snd_1824_, 0);
lean_inc(v_fst_1825_);
lean_dec(v_snd_1824_);
if (v_isShared_1823_ == 0)
{
lean_ctor_set(v___x_1822_, 0, v_fst_1825_);
v___x_1827_ = v___x_1822_;
goto v_reusejp_1826_;
}
else
{
lean_object* v_reuseFailAlloc_1828_; 
v_reuseFailAlloc_1828_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1828_, 0, v_fst_1825_);
v___x_1827_ = v_reuseFailAlloc_1828_;
goto v_reusejp_1826_;
}
v_reusejp_1826_:
{
v___y_1770_ = v___x_1827_;
goto v___jp_1769_;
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
lean_dec(v_val_1806_);
lean_del_object(v___x_1765_);
goto v___jp_1780_;
}
}
}
}
}
else
{
lean_dec(v_val_1791_);
lean_dec(v_val_1786_);
lean_del_object(v___x_1765_);
v_a_1754_ = v___x_1782_;
goto v___jp_1753_;
}
}
}
}
v___jp_1769_:
{
lean_object* v___x_1771_; lean_object* v___x_1772_; lean_object* v___x_1774_; 
v___x_1771_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1771_, 0, v___y_1770_);
v___x_1772_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1772_, 0, v___x_1771_);
if (v_isShared_1766_ == 0)
{
lean_ctor_set(v___x_1765_, 1, v___x_1768_);
lean_ctor_set(v___x_1765_, 0, v___x_1772_);
v___x_1774_ = v___x_1765_;
goto v_reusejp_1773_;
}
else
{
lean_object* v_reuseFailAlloc_1776_; 
v_reuseFailAlloc_1776_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1776_, 0, v___x_1772_);
lean_ctor_set(v_reuseFailAlloc_1776_, 1, v___x_1768_);
v___x_1774_ = v_reuseFailAlloc_1776_;
goto v_reusejp_1773_;
}
v_reusejp_1773_:
{
lean_object* v___x_1775_; 
v___x_1775_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1775_, 0, v___x_1774_);
return v___x_1775_;
}
}
v___jp_1777_:
{
v___y_1770_ = v___x_1767_;
goto v___jp_1769_;
}
v___jp_1778_:
{
lean_object* v___x_1779_; 
v___x_1779_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7___closed__2));
return v___x_1779_;
}
v___jp_1780_:
{
lean_object* v___x_1781_; 
v___x_1781_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7___closed__2));
return v___x_1781_;
}
}
}
v___jp_1753_:
{
size_t v___x_1755_; size_t v___x_1756_; 
v___x_1755_ = ((size_t)1ULL);
v___x_1756_ = lean_usize_add(v_i_1751_, v___x_1755_);
lean_inc_ref(v_a_1754_);
v_i_1751_ = v___x_1756_;
v_b_1752_ = v_a_1754_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7___boxed(lean_object* v_as_1832_, lean_object* v_sz_1833_, lean_object* v_i_1834_, lean_object* v_b_1835_){
_start:
{
size_t v_sz_boxed_1836_; size_t v_i_boxed_1837_; lean_object* v_res_1838_; 
v_sz_boxed_1836_ = lean_unbox_usize(v_sz_1833_);
lean_dec(v_sz_1833_);
v_i_boxed_1837_ = lean_unbox_usize(v_i_1834_);
lean_dec(v_i_1834_);
v_res_1838_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7(v_as_1832_, v_sz_boxed_1836_, v_i_boxed_1837_, v_b_1835_);
lean_dec_ref(v_as_1832_);
return v_res_1838_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__0___redArg(lean_object* v_a_1839_, lean_object* v_as_1840_, lean_object* v_i_1841_){
_start:
{
lean_object* v_zero_1842_; uint8_t v_isZero_1843_; 
v_zero_1842_ = lean_unsigned_to_nat(0u);
v_isZero_1843_ = lean_nat_dec_eq(v_i_1841_, v_zero_1842_);
if (v_isZero_1843_ == 1)
{
lean_object* v___x_1844_; 
lean_dec(v_i_1841_);
v___x_1844_ = lean_box(0);
return v___x_1844_;
}
else
{
lean_object* v_one_1845_; lean_object* v_n_1846_; lean_object* v___x_1847_; lean_object* v_fst_1848_; uint8_t v___x_1849_; 
v_one_1845_ = lean_unsigned_to_nat(1u);
v_n_1846_ = lean_nat_sub(v_i_1841_, v_one_1845_);
lean_dec(v_i_1841_);
v___x_1847_ = lean_array_fget_borrowed(v_as_1840_, v_n_1846_);
v_fst_1848_ = lean_ctor_get(v___x_1847_, 0);
v___x_1849_ = lean_nat_dec_eq(v_fst_1848_, v_a_1839_);
if (v___x_1849_ == 0)
{
v_i_1841_ = v_n_1846_;
goto _start;
}
else
{
lean_object* v___x_1851_; 
lean_dec(v_n_1846_);
lean_inc(v___x_1847_);
v___x_1851_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1851_, 0, v___x_1847_);
return v___x_1851_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__0___redArg___boxed(lean_object* v_a_1852_, lean_object* v_as_1853_, lean_object* v_i_1854_){
_start:
{
lean_object* v_res_1855_; 
v_res_1855_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__0___redArg(v_a_1852_, v_as_1853_, v_i_1854_);
lean_dec_ref(v_as_1853_);
lean_dec(v_a_1852_);
return v_res_1855_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__1___redArg(lean_object* v_as_x27_1856_, lean_object* v_b_1857_){
_start:
{
if (lean_obj_tag(v_as_x27_1856_) == 0)
{
lean_object* v___x_1858_; 
v___x_1858_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1858_, 0, v_b_1857_);
return v___x_1858_;
}
else
{
lean_object* v_head_1859_; lean_object* v_tail_1860_; lean_object* v___x_1861_; 
v_head_1859_ = lean_ctor_get(v_as_x27_1856_, 0);
v_tail_1860_ = lean_ctor_get(v_as_x27_1856_, 1);
v___x_1861_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_protoFields_x3f(v_b_1857_);
lean_dec_ref(v_b_1857_);
if (lean_obj_tag(v___x_1861_) == 0)
{
lean_object* v___x_1862_; 
v___x_1862_ = lean_box(0);
return v___x_1862_;
}
else
{
lean_object* v_val_1863_; lean_object* v___x_1864_; lean_object* v___x_1865_; 
v_val_1863_ = lean_ctor_get(v___x_1861_, 0);
lean_inc(v_val_1863_);
lean_dec_ref_known(v___x_1861_, 1);
v___x_1864_ = lean_array_get_size(v_val_1863_);
v___x_1865_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__0___redArg(v_head_1859_, v_val_1863_, v___x_1864_);
lean_dec(v_val_1863_);
if (lean_obj_tag(v___x_1865_) == 1)
{
lean_object* v_val_1866_; lean_object* v_snd_1867_; lean_object* v_snd_1868_; 
v_val_1866_ = lean_ctor_get(v___x_1865_, 0);
lean_inc(v_val_1866_);
lean_dec_ref_known(v___x_1865_, 1);
v_snd_1867_ = lean_ctor_get(v_val_1866_, 1);
lean_inc(v_snd_1867_);
lean_dec(v_val_1866_);
v_snd_1868_ = lean_ctor_get(v_snd_1867_, 1);
lean_inc(v_snd_1868_);
lean_dec(v_snd_1867_);
v_as_x27_1856_ = v_tail_1860_;
v_b_1857_ = v_snd_1868_;
goto _start;
}
else
{
lean_object* v___x_1870_; 
lean_dec(v___x_1865_);
v___x_1870_ = lean_box(0);
return v___x_1870_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__1___redArg___boxed(lean_object* v_as_x27_1871_, lean_object* v_b_1872_){
_start:
{
lean_object* v_res_1873_; 
v_res_1873_ = l_List_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__1___redArg(v_as_x27_1871_, v_b_1872_);
lean_dec(v_as_x27_1871_);
return v_res_1873_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f(lean_object* v_answer_1883_){
_start:
{
lean_object* v___x_1884_; lean_object* v___x_1885_; 
v___x_1884_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f___closed__2));
v___x_1885_ = l_List_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__1___redArg(v___x_1884_, v_answer_1883_);
if (lean_obj_tag(v___x_1885_) == 0)
{
lean_object* v___x_1886_; 
v___x_1886_ = lean_box(0);
return v___x_1886_;
}
else
{
lean_object* v_val_1887_; lean_object* v___x_1888_; 
v_val_1887_ = lean_ctor_get(v___x_1885_, 0);
lean_inc(v_val_1887_);
lean_dec_ref_known(v___x_1885_, 1);
v___x_1888_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_protoFields_x3f(v_val_1887_);
lean_dec(v_val_1887_);
if (lean_obj_tag(v___x_1888_) == 0)
{
lean_object* v___x_1889_; 
v___x_1889_ = lean_box(0);
return v___x_1889_;
}
else
{
lean_object* v_val_1890_; lean_object* v___x_1891_; lean_object* v___x_1892_; size_t v_sz_1893_; size_t v___x_1894_; lean_object* v___x_1895_; 
v_val_1890_ = lean_ctor_get(v___x_1888_, 0);
lean_inc(v_val_1890_);
lean_dec_ref_known(v___x_1888_, 1);
v___x_1891_ = lean_box(0);
v___x_1892_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7___closed__3));
v_sz_1893_ = lean_array_size(v_val_1890_);
v___x_1894_ = ((size_t)0ULL);
v___x_1895_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7(v_val_1890_, v_sz_1893_, v___x_1894_, v___x_1892_);
lean_dec(v_val_1890_);
if (lean_obj_tag(v___x_1895_) == 0)
{
return v___x_1891_;
}
else
{
lean_object* v_val_1896_; lean_object* v_fst_1897_; 
v_val_1896_ = lean_ctor_get(v___x_1895_, 0);
lean_inc(v_val_1896_);
lean_dec_ref_known(v___x_1895_, 1);
v_fst_1897_ = lean_ctor_get(v_val_1896_, 0);
lean_inc(v_fst_1897_);
lean_dec(v_val_1896_);
if (lean_obj_tag(v_fst_1897_) == 0)
{
return v___x_1891_;
}
else
{
return v_fst_1897_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__0(lean_object* v_a_1898_, lean_object* v_as_1899_, lean_object* v_i_1900_, lean_object* v_a_1901_){
_start:
{
lean_object* v___x_1902_; 
v___x_1902_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__0___redArg(v_a_1898_, v_as_1899_, v_i_1900_);
return v___x_1902_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__0___boxed(lean_object* v_a_1903_, lean_object* v_as_1904_, lean_object* v_i_1905_, lean_object* v_a_1906_){
_start:
{
lean_object* v_res_1907_; 
v_res_1907_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__0(v_a_1903_, v_as_1904_, v_i_1905_, v_a_1906_);
lean_dec_ref(v_as_1904_);
lean_dec(v_a_1903_);
return v_res_1907_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__1(lean_object* v_as_1908_, lean_object* v_as_x27_1909_, lean_object* v_b_1910_, lean_object* v_a_1911_){
_start:
{
lean_object* v___x_1912_; 
v___x_1912_ = l_List_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__1___redArg(v_as_x27_1909_, v_b_1910_);
return v___x_1912_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__1___boxed(lean_object* v_as_1913_, lean_object* v_as_x27_1914_, lean_object* v_b_1915_, lean_object* v_a_1916_){
_start:
{
lean_object* v_res_1917_; 
v_res_1917_ = l_List_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__1(v_as_1913_, v_as_x27_1914_, v_b_1915_, v_a_1916_);
lean_dec(v_as_x27_1914_);
lean_dec(v_as_1913_);
return v_res_1917_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempDir___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__1___redArg(lean_object* v_f_1918_){
_start:
{
lean_object* v___x_1920_; 
v___x_1920_ = lean_io_create_tempdir();
if (lean_obj_tag(v___x_1920_) == 0)
{
lean_object* v_a_1921_; lean_object* v_r_1922_; 
v_a_1921_ = lean_ctor_get(v___x_1920_, 0);
lean_inc_n(v_a_1921_, 2);
lean_dec_ref_known(v___x_1920_, 1);
v_r_1922_ = lean_apply_2(v_f_1918_, v_a_1921_, lean_box(0));
if (lean_obj_tag(v_r_1922_) == 0)
{
lean_object* v_a_1923_; lean_object* v___x_1924_; 
v_a_1923_ = lean_ctor_get(v_r_1922_, 0);
lean_inc(v_a_1923_);
lean_dec_ref_known(v_r_1922_, 1);
v___x_1924_ = l_IO_FS_removeDirAll(v_a_1921_);
lean_dec(v_a_1921_);
if (lean_obj_tag(v___x_1924_) == 0)
{
lean_object* v___x_1926_; uint8_t v_isShared_1927_; uint8_t v_isSharedCheck_1931_; 
v_isSharedCheck_1931_ = !lean_is_exclusive(v___x_1924_);
if (v_isSharedCheck_1931_ == 0)
{
lean_object* v_unused_1932_; 
v_unused_1932_ = lean_ctor_get(v___x_1924_, 0);
lean_dec(v_unused_1932_);
v___x_1926_ = v___x_1924_;
v_isShared_1927_ = v_isSharedCheck_1931_;
goto v_resetjp_1925_;
}
else
{
lean_dec(v___x_1924_);
v___x_1926_ = lean_box(0);
v_isShared_1927_ = v_isSharedCheck_1931_;
goto v_resetjp_1925_;
}
v_resetjp_1925_:
{
lean_object* v___x_1929_; 
if (v_isShared_1927_ == 0)
{
lean_ctor_set(v___x_1926_, 0, v_a_1923_);
v___x_1929_ = v___x_1926_;
goto v_reusejp_1928_;
}
else
{
lean_object* v_reuseFailAlloc_1930_; 
v_reuseFailAlloc_1930_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1930_, 0, v_a_1923_);
v___x_1929_ = v_reuseFailAlloc_1930_;
goto v_reusejp_1928_;
}
v_reusejp_1928_:
{
return v___x_1929_;
}
}
}
else
{
lean_object* v_a_1933_; lean_object* v___x_1935_; uint8_t v_isShared_1936_; uint8_t v_isSharedCheck_1940_; 
lean_dec(v_a_1923_);
v_a_1933_ = lean_ctor_get(v___x_1924_, 0);
v_isSharedCheck_1940_ = !lean_is_exclusive(v___x_1924_);
if (v_isSharedCheck_1940_ == 0)
{
v___x_1935_ = v___x_1924_;
v_isShared_1936_ = v_isSharedCheck_1940_;
goto v_resetjp_1934_;
}
else
{
lean_inc(v_a_1933_);
lean_dec(v___x_1924_);
v___x_1935_ = lean_box(0);
v_isShared_1936_ = v_isSharedCheck_1940_;
goto v_resetjp_1934_;
}
v_resetjp_1934_:
{
lean_object* v___x_1938_; 
if (v_isShared_1936_ == 0)
{
v___x_1938_ = v___x_1935_;
goto v_reusejp_1937_;
}
else
{
lean_object* v_reuseFailAlloc_1939_; 
v_reuseFailAlloc_1939_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1939_, 0, v_a_1933_);
v___x_1938_ = v_reuseFailAlloc_1939_;
goto v_reusejp_1937_;
}
v_reusejp_1937_:
{
return v___x_1938_;
}
}
}
}
else
{
lean_object* v_a_1941_; lean_object* v___x_1942_; 
v_a_1941_ = lean_ctor_get(v_r_1922_, 0);
lean_inc(v_a_1941_);
lean_dec_ref_known(v_r_1922_, 1);
v___x_1942_ = l_IO_FS_removeDirAll(v_a_1921_);
lean_dec(v_a_1921_);
if (lean_obj_tag(v___x_1942_) == 0)
{
lean_object* v___x_1944_; uint8_t v_isShared_1945_; uint8_t v_isSharedCheck_1949_; 
v_isSharedCheck_1949_ = !lean_is_exclusive(v___x_1942_);
if (v_isSharedCheck_1949_ == 0)
{
lean_object* v_unused_1950_; 
v_unused_1950_ = lean_ctor_get(v___x_1942_, 0);
lean_dec(v_unused_1950_);
v___x_1944_ = v___x_1942_;
v_isShared_1945_ = v_isSharedCheck_1949_;
goto v_resetjp_1943_;
}
else
{
lean_dec(v___x_1942_);
v___x_1944_ = lean_box(0);
v_isShared_1945_ = v_isSharedCheck_1949_;
goto v_resetjp_1943_;
}
v_resetjp_1943_:
{
lean_object* v___x_1947_; 
if (v_isShared_1945_ == 0)
{
lean_ctor_set_tag(v___x_1944_, 1);
lean_ctor_set(v___x_1944_, 0, v_a_1941_);
v___x_1947_ = v___x_1944_;
goto v_reusejp_1946_;
}
else
{
lean_object* v_reuseFailAlloc_1948_; 
v_reuseFailAlloc_1948_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1948_, 0, v_a_1941_);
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
lean_object* v_a_1951_; lean_object* v___x_1953_; uint8_t v_isShared_1954_; uint8_t v_isSharedCheck_1958_; 
lean_dec(v_a_1941_);
v_a_1951_ = lean_ctor_get(v___x_1942_, 0);
v_isSharedCheck_1958_ = !lean_is_exclusive(v___x_1942_);
if (v_isSharedCheck_1958_ == 0)
{
v___x_1953_ = v___x_1942_;
v_isShared_1954_ = v_isSharedCheck_1958_;
goto v_resetjp_1952_;
}
else
{
lean_inc(v_a_1951_);
lean_dec(v___x_1942_);
v___x_1953_ = lean_box(0);
v_isShared_1954_ = v_isSharedCheck_1958_;
goto v_resetjp_1952_;
}
v_resetjp_1952_:
{
lean_object* v___x_1956_; 
if (v_isShared_1954_ == 0)
{
v___x_1956_ = v___x_1953_;
goto v_reusejp_1955_;
}
else
{
lean_object* v_reuseFailAlloc_1957_; 
v_reuseFailAlloc_1957_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1957_, 0, v_a_1951_);
v___x_1956_ = v_reuseFailAlloc_1957_;
goto v_reusejp_1955_;
}
v_reusejp_1955_:
{
return v___x_1956_;
}
}
}
}
}
else
{
lean_object* v_a_1959_; lean_object* v___x_1961_; uint8_t v_isShared_1962_; uint8_t v_isSharedCheck_1966_; 
lean_dec_ref(v_f_1918_);
v_a_1959_ = lean_ctor_get(v___x_1920_, 0);
v_isSharedCheck_1966_ = !lean_is_exclusive(v___x_1920_);
if (v_isSharedCheck_1966_ == 0)
{
v___x_1961_ = v___x_1920_;
v_isShared_1962_ = v_isSharedCheck_1966_;
goto v_resetjp_1960_;
}
else
{
lean_inc(v_a_1959_);
lean_dec(v___x_1920_);
v___x_1961_ = lean_box(0);
v_isShared_1962_ = v_isSharedCheck_1966_;
goto v_resetjp_1960_;
}
v_resetjp_1960_:
{
lean_object* v___x_1964_; 
if (v_isShared_1962_ == 0)
{
v___x_1964_ = v___x_1961_;
goto v_reusejp_1963_;
}
else
{
lean_object* v_reuseFailAlloc_1965_; 
v_reuseFailAlloc_1965_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1965_, 0, v_a_1959_);
v___x_1964_ = v_reuseFailAlloc_1965_;
goto v_reusejp_1963_;
}
v_reusejp_1963_:
{
return v___x_1964_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempDir___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__1___redArg___boxed(lean_object* v_f_1967_, lean_object* v___y_1968_){
_start:
{
lean_object* v_res_1969_; 
v_res_1969_ = l_IO_FS_withTempDir___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__1___redArg(v_f_1967_);
return v_res_1969_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempDir___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__1(lean_object* v_00_u03b1_1970_, lean_object* v_f_1971_){
_start:
{
lean_object* v___x_1973_; 
v___x_1973_ = l_IO_FS_withTempDir___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__1___redArg(v_f_1971_);
return v___x_1973_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempDir___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__1___boxed(lean_object* v_00_u03b1_1974_, lean_object* v_f_1975_, lean_object* v___y_1976_){
_start:
{
lean_object* v_res_1977_; 
v_res_1977_ = l_IO_FS_withTempDir___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__1(v_00_u03b1_1974_, v_f_1975_);
return v_res_1977_;
}
}
static lean_object* _init_l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__0___closed__0(void){
_start:
{
lean_object* v___x_1978_; lean_object* v___x_1979_; 
v___x_1978_ = lean_unsigned_to_nat(128u);
v___x_1979_ = lean_nat_to_int(v___x_1978_);
return v___x_1979_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__0(lean_object* v_exitCode_1980_, lean_object* v_why_1981_){
_start:
{
lean_object* v___x_1982_; uint8_t v___x_1983_; 
v___x_1982_ = lean_obj_once(&l_Lake_RemoteExec_instInhabitedRunResult_default___closed__0, &l_Lake_RemoteExec_instInhabitedRunResult_default___closed__0_once, _init_l_Lake_RemoteExec_instInhabitedRunResult_default___closed__0);
v___x_1983_ = lean_int_dec_le(v___x_1982_, v_exitCode_1980_);
if (v___x_1983_ == 0)
{
lean_object* v___x_1984_; 
v___x_1984_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1984_, 0, v_why_1981_);
return v___x_1984_;
}
else
{
lean_object* v___x_1985_; uint8_t v___x_1986_; 
v___x_1985_ = lean_obj_once(&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__0___closed__0, &l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__0___closed__0_once, _init_l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__0___closed__0);
v___x_1986_ = lean_int_dec_le(v_exitCode_1980_, v___x_1985_);
if (v___x_1986_ == 0)
{
lean_object* v___x_1987_; 
v___x_1987_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1987_, 0, v_why_1981_);
return v___x_1987_;
}
else
{
lean_object* v___x_1988_; 
lean_dec_ref(v_why_1981_);
v___x_1988_ = lean_box(0);
return v___x_1988_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__0___boxed(lean_object* v_exitCode_1989_, lean_object* v_why_1990_){
_start:
{
lean_object* v_res_1991_; 
v_res_1991_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__0(v_exitCode_1989_, v_why_1990_);
lean_dec(v_exitCode_1989_);
return v_res_1991_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__1(lean_object* v_proxy_1996_, lean_object* v_val_1997_, lean_object* v_unknown_1998_, lean_object* v_dir_1999_){
_start:
{
lean_object* v___x_2001_; lean_object* v_file_2002_; uint8_t v___x_2003_; lean_object* v___x_2004_; 
v___x_2001_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__1___closed__0));
v_file_2002_ = l_System_FilePath_join(v_dir_1999_, v___x_2001_);
v___x_2003_ = 0;
lean_inc_ref(v_file_2002_);
lean_inc_ref(v_val_1997_);
v___x_2004_ = l_Lake_RemoteExec_Reclient_download(v_proxy_1996_, v_val_1997_, v_file_2002_, v___x_2003_);
if (lean_obj_tag(v___x_2004_) == 0)
{
lean_object* v_a_2005_; lean_object* v___x_2007_; uint8_t v_isShared_2008_; uint8_t v_isSharedCheck_2056_; 
v_a_2005_ = lean_ctor_get(v___x_2004_, 0);
v_isSharedCheck_2056_ = !lean_is_exclusive(v___x_2004_);
if (v_isSharedCheck_2056_ == 0)
{
v___x_2007_ = v___x_2004_;
v_isShared_2008_ = v_isSharedCheck_2056_;
goto v_resetjp_2006_;
}
else
{
lean_inc(v_a_2005_);
lean_dec(v___x_2004_);
v___x_2007_ = lean_box(0);
v_isShared_2008_ = v_isSharedCheck_2056_;
goto v_resetjp_2006_;
}
v_resetjp_2006_:
{
if (lean_obj_tag(v_a_2005_) == 0)
{
lean_object* v_a_2009_; lean_object* v___x_2010_; lean_object* v___x_2011_; lean_object* v___x_2012_; lean_object* v___x_2013_; lean_object* v_str_2014_; lean_object* v_startInclusive_2015_; lean_object* v_endExclusive_2016_; lean_object* v___x_2017_; lean_object* v___x_2018_; lean_object* v___x_2019_; lean_object* v___x_2020_; lean_object* v___x_2021_; lean_object* v___x_2022_; lean_object* v___x_2023_; lean_object* v___x_2024_; lean_object* v___x_2026_; 
lean_dec_ref(v_file_2002_);
v_a_2009_ = lean_ctor_get(v_a_2005_, 0);
lean_inc(v_a_2009_);
lean_dec_ref_known(v_a_2005_, 1);
v___x_2010_ = lean_unsigned_to_nat(0u);
v___x_2011_ = lean_string_utf8_byte_size(v_a_2009_);
v___x_2012_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2012_, 0, v_a_2009_);
lean_ctor_set(v___x_2012_, 1, v___x_2010_);
lean_ctor_set(v___x_2012_, 2, v___x_2011_);
v___x_2013_ = l_String_Slice_trimAscii(v___x_2012_);
v_str_2014_ = lean_ctor_get(v___x_2013_, 0);
lean_inc_ref(v_str_2014_);
v_startInclusive_2015_ = lean_ctor_get(v___x_2013_, 1);
lean_inc(v_startInclusive_2015_);
v_endExclusive_2016_ = lean_ctor_get(v___x_2013_, 2);
lean_inc(v_endExclusive_2016_);
lean_dec_ref(v___x_2013_);
v___x_2017_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__1___closed__1));
v___x_2018_ = l_Lake_RemoteExec_Digest_toString(v_val_1997_);
v___x_2019_ = lean_string_append(v___x_2017_, v___x_2018_);
lean_dec_ref(v___x_2018_);
v___x_2020_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__1___closed__2));
v___x_2021_ = lean_string_append(v___x_2019_, v___x_2020_);
v___x_2022_ = lean_string_utf8_extract_fast(v_str_2014_, v_startInclusive_2015_, v_endExclusive_2016_);
lean_dec(v_endExclusive_2016_);
lean_dec(v_startInclusive_2015_);
lean_dec_ref(v_str_2014_);
v___x_2023_ = lean_string_append(v___x_2021_, v___x_2022_);
lean_dec_ref(v___x_2022_);
v___x_2024_ = lean_apply_1(v_unknown_1998_, v___x_2023_);
if (v_isShared_2008_ == 0)
{
lean_ctor_set(v___x_2007_, 0, v___x_2024_);
v___x_2026_ = v___x_2007_;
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
else
{
lean_object* v___x_2028_; 
lean_dec_ref_known(v_a_2005_, 1);
lean_del_object(v___x_2007_);
v___x_2028_ = l_IO_FS_readBinFile(v_file_2002_);
lean_dec_ref(v_file_2002_);
if (lean_obj_tag(v___x_2028_) == 0)
{
lean_object* v_a_2029_; lean_object* v___x_2031_; uint8_t v_isShared_2032_; uint8_t v_isSharedCheck_2047_; 
v_a_2029_ = lean_ctor_get(v___x_2028_, 0);
v_isSharedCheck_2047_ = !lean_is_exclusive(v___x_2028_);
if (v_isSharedCheck_2047_ == 0)
{
v___x_2031_ = v___x_2028_;
v_isShared_2032_ = v_isSharedCheck_2047_;
goto v_resetjp_2030_;
}
else
{
lean_inc(v_a_2029_);
lean_dec(v___x_2028_);
v___x_2031_ = lean_box(0);
v_isShared_2032_ = v_isSharedCheck_2047_;
goto v_resetjp_2030_;
}
v_resetjp_2030_:
{
lean_object* v___x_2033_; 
v___x_2033_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f(v_a_2029_);
if (lean_obj_tag(v___x_2033_) == 0)
{
lean_object* v___x_2034_; lean_object* v___x_2035_; lean_object* v___x_2036_; lean_object* v___x_2037_; lean_object* v___x_2038_; lean_object* v___x_2039_; lean_object* v___x_2041_; 
v___x_2034_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__1___closed__1));
v___x_2035_ = l_Lake_RemoteExec_Digest_toString(v_val_1997_);
v___x_2036_ = lean_string_append(v___x_2034_, v___x_2035_);
lean_dec_ref(v___x_2035_);
v___x_2037_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__1___closed__3));
v___x_2038_ = lean_string_append(v___x_2036_, v___x_2037_);
v___x_2039_ = lean_apply_1(v_unknown_1998_, v___x_2038_);
if (v_isShared_2032_ == 0)
{
lean_ctor_set(v___x_2031_, 0, v___x_2039_);
v___x_2041_ = v___x_2031_;
goto v_reusejp_2040_;
}
else
{
lean_object* v_reuseFailAlloc_2042_; 
v_reuseFailAlloc_2042_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2042_, 0, v___x_2039_);
v___x_2041_ = v_reuseFailAlloc_2042_;
goto v_reusejp_2040_;
}
v_reusejp_2040_:
{
return v___x_2041_;
}
}
else
{
lean_object* v_val_2043_; lean_object* v___x_2045_; 
lean_dec_ref(v_unknown_1998_);
lean_dec_ref(v_val_1997_);
v_val_2043_ = lean_ctor_get(v___x_2033_, 0);
lean_inc(v_val_2043_);
lean_dec_ref_known(v___x_2033_, 1);
if (v_isShared_2032_ == 0)
{
lean_ctor_set(v___x_2031_, 0, v_val_2043_);
v___x_2045_ = v___x_2031_;
goto v_reusejp_2044_;
}
else
{
lean_object* v_reuseFailAlloc_2046_; 
v_reuseFailAlloc_2046_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2046_, 0, v_val_2043_);
v___x_2045_ = v_reuseFailAlloc_2046_;
goto v_reusejp_2044_;
}
v_reusejp_2044_:
{
return v___x_2045_;
}
}
}
}
else
{
lean_object* v_a_2048_; lean_object* v___x_2050_; uint8_t v_isShared_2051_; uint8_t v_isSharedCheck_2055_; 
lean_dec_ref(v_unknown_1998_);
lean_dec_ref(v_val_1997_);
v_a_2048_ = lean_ctor_get(v___x_2028_, 0);
v_isSharedCheck_2055_ = !lean_is_exclusive(v___x_2028_);
if (v_isSharedCheck_2055_ == 0)
{
v___x_2050_ = v___x_2028_;
v_isShared_2051_ = v_isSharedCheck_2055_;
goto v_resetjp_2049_;
}
else
{
lean_inc(v_a_2048_);
lean_dec(v___x_2028_);
v___x_2050_ = lean_box(0);
v_isShared_2051_ = v_isSharedCheck_2055_;
goto v_resetjp_2049_;
}
v_resetjp_2049_:
{
lean_object* v___x_2053_; 
if (v_isShared_2051_ == 0)
{
v___x_2053_ = v___x_2050_;
goto v_reusejp_2052_;
}
else
{
lean_object* v_reuseFailAlloc_2054_; 
v_reuseFailAlloc_2054_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2054_, 0, v_a_2048_);
v___x_2053_ = v_reuseFailAlloc_2054_;
goto v_reusejp_2052_;
}
v_reusejp_2052_:
{
return v___x_2053_;
}
}
}
}
}
}
else
{
lean_object* v_a_2057_; lean_object* v___x_2059_; uint8_t v_isShared_2060_; uint8_t v_isSharedCheck_2072_; 
lean_dec_ref(v_file_2002_);
v_a_2057_ = lean_ctor_get(v___x_2004_, 0);
v_isSharedCheck_2072_ = !lean_is_exclusive(v___x_2004_);
if (v_isSharedCheck_2072_ == 0)
{
v___x_2059_ = v___x_2004_;
v_isShared_2060_ = v_isSharedCheck_2072_;
goto v_resetjp_2058_;
}
else
{
lean_inc(v_a_2057_);
lean_dec(v___x_2004_);
v___x_2059_ = lean_box(0);
v_isShared_2060_ = v_isSharedCheck_2072_;
goto v_resetjp_2058_;
}
v_resetjp_2058_:
{
lean_object* v___x_2061_; lean_object* v___x_2062_; lean_object* v___x_2063_; lean_object* v___x_2064_; lean_object* v___x_2065_; lean_object* v___x_2066_; lean_object* v___x_2067_; lean_object* v___x_2068_; lean_object* v___x_2070_; 
v___x_2061_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__1___closed__1));
v___x_2062_ = l_Lake_RemoteExec_Digest_toString(v_val_1997_);
v___x_2063_ = lean_string_append(v___x_2061_, v___x_2062_);
lean_dec_ref(v___x_2062_);
v___x_2064_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__1___closed__2));
v___x_2065_ = lean_string_append(v___x_2063_, v___x_2064_);
v___x_2066_ = lean_io_error_to_string(v_a_2057_);
v___x_2067_ = lean_string_append(v___x_2065_, v___x_2066_);
lean_dec_ref(v___x_2066_);
v___x_2068_ = lean_apply_1(v_unknown_1998_, v___x_2067_);
if (v_isShared_2060_ == 0)
{
lean_ctor_set_tag(v___x_2059_, 0);
lean_ctor_set(v___x_2059_, 0, v___x_2068_);
v___x_2070_ = v___x_2059_;
goto v_reusejp_2069_;
}
else
{
lean_object* v_reuseFailAlloc_2071_; 
v_reuseFailAlloc_2071_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2071_, 0, v___x_2068_);
v___x_2070_ = v_reuseFailAlloc_2071_;
goto v_reusejp_2069_;
}
v_reusejp_2069_:
{
return v___x_2070_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__1___boxed(lean_object* v_proxy_2073_, lean_object* v_val_2074_, lean_object* v_unknown_2075_, lean_object* v_dir_2076_, lean_object* v___y_2077_){
_start:
{
lean_object* v_res_2078_; 
v_res_2078_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__1(v_proxy_2073_, v_val_2074_, v_unknown_2075_, v_dir_2076_);
return v_res_2078_;
}
}
LEAN_EXPORT uint8_t l_List_any___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__2(lean_object* v_x_2080_){
_start:
{
if (lean_obj_tag(v_x_2080_) == 0)
{
uint8_t v___x_2081_; 
v___x_2081_ = 0;
return v___x_2081_;
}
else
{
lean_object* v_head_2082_; lean_object* v_tail_2083_; lean_object* v___x_2084_; lean_object* v___x_2085_; uint8_t v___x_2086_; 
v_head_2082_ = lean_ctor_get(v_x_2080_, 0);
v_tail_2083_ = lean_ctor_get(v_x_2080_, 1);
v___x_2084_ = lean_string_utf8_byte_size(v_head_2082_);
v___x_2085_ = lean_unsigned_to_nat(32u);
v___x_2086_ = lean_nat_dec_le(v___x_2085_, v___x_2084_);
if (v___x_2086_ == 0)
{
v_x_2080_ = v_tail_2083_;
goto _start;
}
else
{
lean_object* v___x_2088_; lean_object* v___x_2089_; uint8_t v___x_2090_; 
v___x_2088_ = ((lean_object*)(l_List_any___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__2___closed__0));
v___x_2089_ = lean_unsigned_to_nat(0u);
v___x_2090_ = lean_string_memcmp(v_head_2082_, v___x_2088_, v___x_2089_, v___x_2089_, v___x_2085_);
if (v___x_2090_ == 0)
{
v_x_2080_ = v_tail_2083_;
goto _start;
}
else
{
return v___x_2090_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__2___boxed(lean_object* v_x_2092_){
_start:
{
uint8_t v_res_2093_; lean_object* v_r_2094_; 
v_res_2093_ = l_List_any___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__2(v_x_2092_);
lean_dec(v_x_2092_);
v_r_2094_ = lean_box(v_res_2093_);
return v_r_2094_;
}
}
LEAN_EXPORT lean_object* l_List_findSome_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__0(lean_object* v_x_2098_){
_start:
{
if (lean_obj_tag(v_x_2098_) == 0)
{
lean_object* v___x_2099_; 
v___x_2099_ = lean_box(0);
return v___x_2099_;
}
else
{
lean_object* v_head_2100_; lean_object* v_tail_2101_; lean_object* v___x_2102_; lean_object* v___x_2103_; uint8_t v___x_2104_; 
v_head_2100_ = lean_ctor_get(v_x_2098_, 0);
v_tail_2101_ = lean_ctor_get(v_x_2098_, 1);
v___x_2102_ = lean_string_utf8_byte_size(v_head_2100_);
v___x_2103_ = lean_unsigned_to_nat(34u);
v___x_2104_ = lean_nat_dec_le(v___x_2103_, v___x_2102_);
if (v___x_2104_ == 0)
{
v_x_2098_ = v_tail_2101_;
goto _start;
}
else
{
lean_object* v___x_2106_; lean_object* v___x_2107_; uint8_t v___x_2108_; 
v___x_2106_ = ((lean_object*)(l_List_findSome_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__0___closed__0));
v___x_2107_ = lean_unsigned_to_nat(0u);
v___x_2108_ = lean_string_memcmp(v_head_2100_, v___x_2106_, v___x_2107_, v___x_2107_, v___x_2103_);
if (v___x_2108_ == 0)
{
v_x_2098_ = v_tail_2101_;
goto _start;
}
else
{
lean_object* v___x_2110_; lean_object* v___x_2111_; lean_object* v___x_2112_; 
v___x_2110_ = ((lean_object*)(l_List_findSome_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__0___closed__1));
v___x_2111_ = lean_box(0);
v___x_2112_ = l_String_splitOnAux(v_head_2100_, v___x_2110_, v___x_2107_, v___x_2107_, v___x_2107_, v___x_2111_);
if (lean_obj_tag(v___x_2112_) == 1)
{
lean_object* v_tail_2113_; 
v_tail_2113_ = lean_ctor_get(v___x_2112_, 1);
lean_inc(v_tail_2113_);
lean_dec_ref_known(v___x_2112_, 2);
if (lean_obj_tag(v_tail_2113_) == 1)
{
lean_object* v_head_2114_; lean_object* v_tail_2115_; lean_object* v___y_2117_; 
v_head_2114_ = lean_ctor_get(v_tail_2113_, 0);
lean_inc(v_head_2114_);
v_tail_2115_ = lean_ctor_get(v_tail_2113_, 1);
lean_inc(v_tail_2115_);
lean_dec_ref_known(v_tail_2113_, 2);
if (lean_obj_tag(v_tail_2115_) == 0)
{
lean_object* v___x_2132_; lean_object* v___x_2133_; 
v___x_2132_ = ((lean_object*)(l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1___closed__0));
v___x_2133_ = l_String_splitOnAux(v_head_2114_, v___x_2132_, v___x_2107_, v___x_2107_, v___x_2107_, v_tail_2115_);
lean_dec(v_head_2114_);
if (lean_obj_tag(v___x_2133_) == 0)
{
lean_object* v___x_2134_; 
v___x_2134_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedKill_default___closed__0));
v___y_2117_ = v___x_2134_;
goto v___jp_2116_;
}
else
{
lean_object* v_head_2135_; 
v_head_2135_ = lean_ctor_get(v___x_2133_, 0);
lean_inc(v_head_2135_);
lean_dec_ref_known(v___x_2133_, 2);
v___y_2117_ = v_head_2135_;
goto v___jp_2116_;
}
}
else
{
lean_dec(v_tail_2115_);
lean_dec(v_head_2114_);
v_x_2098_ = v_tail_2101_;
goto _start;
}
v___jp_2116_:
{
lean_object* v___x_2118_; lean_object* v___x_2119_; 
v___x_2118_ = ((lean_object*)(l_List_findSome_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__0___closed__2));
v___x_2119_ = l_String_splitOnAux(v___y_2117_, v___x_2118_, v___x_2107_, v___x_2107_, v___x_2107_, v_tail_2115_);
lean_dec_ref(v___y_2117_);
if (lean_obj_tag(v___x_2119_) == 1)
{
lean_object* v_tail_2120_; 
v_tail_2120_ = lean_ctor_get(v___x_2119_, 1);
lean_inc(v_tail_2120_);
if (lean_obj_tag(v_tail_2120_) == 1)
{
lean_object* v_tail_2121_; 
v_tail_2121_ = lean_ctor_get(v_tail_2120_, 1);
if (lean_obj_tag(v_tail_2121_) == 0)
{
lean_object* v_head_2122_; lean_object* v_head_2123_; lean_object* v___x_2124_; lean_object* v___x_2125_; lean_object* v___x_2126_; lean_object* v___x_2127_; 
v_head_2122_ = lean_ctor_get(v___x_2119_, 0);
lean_inc(v_head_2122_);
lean_dec_ref_known(v___x_2119_, 2);
v_head_2123_ = lean_ctor_get(v_tail_2120_, 0);
lean_inc(v_head_2123_);
lean_dec_ref_known(v_tail_2120_, 2);
v___x_2124_ = ((lean_object*)(l_String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1___closed__0));
v___x_2125_ = lean_string_append(v_head_2122_, v___x_2124_);
v___x_2126_ = lean_string_append(v___x_2125_, v_head_2123_);
lean_dec(v_head_2123_);
v___x_2127_ = l_Lake_RemoteExec_Digest_ofString_x3f(v___x_2126_);
lean_dec_ref(v___x_2126_);
if (lean_obj_tag(v___x_2127_) == 0)
{
v_x_2098_ = v_tail_2101_;
goto _start;
}
else
{
return v___x_2127_;
}
}
else
{
lean_dec_ref_known(v_tail_2120_, 2);
lean_dec_ref_known(v___x_2119_, 2);
v_x_2098_ = v_tail_2101_;
goto _start;
}
}
else
{
lean_dec_ref_known(v___x_2119_, 2);
lean_dec(v_tail_2120_);
v_x_2098_ = v_tail_2101_;
goto _start;
}
}
else
{
lean_dec(v___x_2119_);
v_x_2098_ = v_tail_2101_;
goto _start;
}
}
}
else
{
lean_dec(v_tail_2113_);
v_x_2098_ = v_tail_2101_;
goto _start;
}
}
else
{
lean_dec(v___x_2112_);
v_x_2098_ = v_tail_2101_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_findSome_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__0___boxed(lean_object* v_x_2139_){
_start:
{
lean_object* v_res_2140_; 
v_res_2140_ = l_List_findSome_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__0(v_x_2139_);
lean_dec(v_x_2139_);
return v_res_2140_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill(lean_object* v_proxy_2142_, lean_object* v_exitCode_2143_, lean_object* v_stderr_2144_){
_start:
{
lean_object* v_unknown_2146_; lean_object* v___x_2147_; lean_object* v___x_2148_; lean_object* v___x_2149_; lean_object* v___x_2150_; lean_object* v_named_x3f_2151_; 
lean_inc(v_exitCode_2143_);
v_unknown_2146_ = lean_alloc_closure((void*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__0___boxed), 2, 1);
lean_closure_set(v_unknown_2146_, 0, v_exitCode_2143_);
v___x_2147_ = ((lean_object*)(l_Lake_RemoteExec_errorCode___closed__2));
v___x_2148_ = lean_unsigned_to_nat(0u);
v___x_2149_ = lean_box(0);
v___x_2150_ = l_String_splitOnAux(v_stderr_2144_, v___x_2147_, v___x_2148_, v___x_2148_, v___x_2148_, v___x_2149_);
v_named_x3f_2151_ = l_List_findSome_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__0(v___x_2150_);
if (lean_obj_tag(v_named_x3f_2151_) == 1)
{
lean_object* v_val_2152_; lean_object* v___f_2153_; lean_object* v___x_2154_; 
lean_dec(v___x_2150_);
lean_dec(v_exitCode_2143_);
v_val_2152_ = lean_ctor_get(v_named_x3f_2151_, 0);
lean_inc(v_val_2152_);
lean_dec_ref_known(v_named_x3f_2151_, 1);
v___f_2153_ = lean_alloc_closure((void*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__1___boxed), 5, 3);
lean_closure_set(v___f_2153_, 0, v_proxy_2142_);
lean_closure_set(v___f_2153_, 1, v_val_2152_);
lean_closure_set(v___f_2153_, 2, v_unknown_2146_);
v___x_2154_ = l_IO_FS_withTempDir___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__1___redArg(v___f_2153_);
return v___x_2154_;
}
else
{
uint8_t v___x_2155_; 
lean_dec(v_named_x3f_2151_);
lean_dec_ref(v_unknown_2146_);
lean_dec_ref(v_proxy_2142_);
v___x_2155_ = l_List_any___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__2(v___x_2150_);
lean_dec(v___x_2150_);
if (v___x_2155_ == 0)
{
lean_object* v___x_2156_; lean_object* v___x_2157_; lean_object* v___x_2158_; 
v___x_2156_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___closed__0));
v___x_2157_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__0(v_exitCode_2143_, v___x_2156_);
lean_dec(v_exitCode_2143_);
v___x_2158_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2158_, 0, v___x_2157_);
return v___x_2158_;
}
else
{
lean_object* v___x_2159_; lean_object* v___x_2160_; 
lean_dec(v_exitCode_2143_);
v___x_2159_ = lean_box(0);
v___x_2160_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2160_, 0, v___x_2159_);
return v___x_2160_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___boxed(lean_object* v_proxy_2161_, lean_object* v_exitCode_2162_, lean_object* v_stderr_2163_, lean_object* v_a_2164_){
_start:
{
lean_object* v_res_2165_; 
v_res_2165_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill(v_proxy_2161_, v_exitCode_2162_, v_stderr_2163_);
lean_dec_ref(v_stderr_2163_);
return v_res_2165_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__0___closed__2(void){
_start:
{
lean_object* v___x_2171_; lean_object* v___x_2172_; 
v___x_2171_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__0___closed__1));
v___x_2172_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_2171_);
return v___x_2172_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__0___closed__3(void){
_start:
{
lean_object* v___x_2173_; lean_object* v___x_2174_; lean_object* v___x_2175_; lean_object* v___x_2176_; 
v___x_2173_ = lean_unsigned_to_nat(0u);
v___x_2174_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__0___closed__2, &l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__0___closed__2_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__0___closed__2);
v___x_2175_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__0___closed__1));
v___x_2176_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_2176_, 0, v___x_2175_);
lean_ctor_set(v___x_2176_, 1, v___x_2174_);
lean_ctor_set(v___x_2176_, 2, v___x_2173_);
lean_ctor_set(v___x_2176_, 3, v___x_2173_);
return v___x_2176_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__0(lean_object* v_s_2177_){
_start:
{
lean_object* v___x_2178_; uint8_t v___x_2179_; uint8_t v___x_2180_; 
v___x_2178_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__0___closed__3, &l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__0___closed__3_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__0___closed__3);
v___x_2179_ = 0;
v___x_2180_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1_spec__1___redArg(v_s_2177_, v___x_2178_, v___x_2179_);
return v___x_2180_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__0___boxed(lean_object* v_s_2181_){
_start:
{
uint8_t v_res_2182_; lean_object* v_r_2183_; 
v_res_2182_ = l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__0(v_s_2181_);
lean_dec_ref(v_s_2181_);
v_r_2183_ = lean_box(v_res_2182_);
return v_r_2183_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__4(size_t v_sz_2184_, size_t v_i_2185_, lean_object* v_bs_2186_){
_start:
{
uint8_t v___x_2187_; 
v___x_2187_ = lean_usize_dec_lt(v_i_2185_, v_sz_2184_);
if (v___x_2187_ == 0)
{
return v_bs_2186_;
}
else
{
lean_object* v_v_2188_; lean_object* v_rel_2189_; lean_object* v_digest_2190_; uint8_t v_executable_2191_; lean_object* v___x_2193_; uint8_t v_isShared_2194_; uint8_t v_isSharedCheck_2204_; 
v_v_2188_ = lean_array_uget(v_bs_2186_, v_i_2185_);
v_rel_2189_ = lean_ctor_get(v_v_2188_, 0);
v_digest_2190_ = lean_ctor_get(v_v_2188_, 1);
v_executable_2191_ = lean_ctor_get_uint8(v_v_2188_, sizeof(void*)*2);
v_isSharedCheck_2204_ = !lean_is_exclusive(v_v_2188_);
if (v_isSharedCheck_2204_ == 0)
{
v___x_2193_ = v_v_2188_;
v_isShared_2194_ = v_isSharedCheck_2204_;
goto v_resetjp_2192_;
}
else
{
lean_inc(v_digest_2190_);
lean_inc(v_rel_2189_);
lean_dec(v_v_2188_);
v___x_2193_ = lean_box(0);
v_isShared_2194_ = v_isSharedCheck_2204_;
goto v_resetjp_2192_;
}
v_resetjp_2192_:
{
lean_object* v___x_2195_; lean_object* v_bs_x27_2196_; lean_object* v___x_2198_; 
v___x_2195_ = lean_unsigned_to_nat(0u);
v_bs_x27_2196_ = lean_array_uset(v_bs_2186_, v_i_2185_, v___x_2195_);
if (v_isShared_2194_ == 0)
{
v___x_2198_ = v___x_2193_;
goto v_reusejp_2197_;
}
else
{
lean_object* v_reuseFailAlloc_2203_; 
v_reuseFailAlloc_2203_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_2203_, 0, v_rel_2189_);
lean_ctor_set(v_reuseFailAlloc_2203_, 1, v_digest_2190_);
lean_ctor_set_uint8(v_reuseFailAlloc_2203_, sizeof(void*)*2, v_executable_2191_);
v___x_2198_ = v_reuseFailAlloc_2203_;
goto v_reusejp_2197_;
}
v_reusejp_2197_:
{
size_t v___x_2199_; size_t v___x_2200_; lean_object* v___x_2201_; 
v___x_2199_ = ((size_t)1ULL);
v___x_2200_ = lean_usize_add(v_i_2185_, v___x_2199_);
v___x_2201_ = lean_array_uset(v_bs_x27_2196_, v_i_2185_, v___x_2198_);
v_i_2185_ = v___x_2200_;
v_bs_2186_ = v___x_2201_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__4___boxed(lean_object* v_sz_2205_, lean_object* v_i_2206_, lean_object* v_bs_2207_){
_start:
{
size_t v_sz_boxed_2208_; size_t v_i_boxed_2209_; lean_object* v_res_2210_; 
v_sz_boxed_2208_ = lean_unbox_usize(v_sz_2205_);
lean_dec(v_sz_2205_);
v_i_boxed_2209_ = lean_unbox_usize(v_i_2206_);
lean_dec(v_i_2206_);
v_res_2210_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__4(v_sz_boxed_2208_, v_i_boxed_2209_, v_bs_2207_);
return v_res_2210_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__1___closed__2(void){
_start:
{
lean_object* v___x_2216_; lean_object* v___x_2217_; 
v___x_2216_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__1___closed__1));
v___x_2217_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_2216_);
return v___x_2217_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__1___closed__3(void){
_start:
{
lean_object* v___x_2218_; lean_object* v___x_2219_; lean_object* v___x_2220_; lean_object* v___x_2221_; 
v___x_2218_ = lean_unsigned_to_nat(0u);
v___x_2219_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__1___closed__2, &l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__1___closed__2_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__1___closed__2);
v___x_2220_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__1___closed__1));
v___x_2221_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_2221_, 0, v___x_2220_);
lean_ctor_set(v___x_2221_, 1, v___x_2219_);
lean_ctor_set(v___x_2221_, 2, v___x_2218_);
lean_ctor_set(v___x_2221_, 3, v___x_2218_);
return v___x_2221_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__1(lean_object* v_s_2222_){
_start:
{
lean_object* v___x_2223_; uint8_t v___x_2224_; uint8_t v___x_2225_; 
v___x_2223_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__1___closed__3, &l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__1___closed__3_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__1___closed__3);
v___x_2224_ = 0;
v___x_2225_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1_spec__1___redArg(v_s_2222_, v___x_2223_, v___x_2224_);
return v___x_2225_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__1___boxed(lean_object* v_s_2226_){
_start:
{
uint8_t v_res_2227_; lean_object* v_r_2228_; 
v_res_2227_ = l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__1(v_s_2226_);
lean_dec_ref(v_s_2226_);
v_r_2228_ = lean_box(v_res_2227_);
return v_r_2228_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__2(lean_object* v_fst_2232_, lean_object* v_as_2233_, size_t v_sz_2234_, size_t v_i_2235_, lean_object* v_b_2236_){
_start:
{
uint8_t v___x_2237_; 
v___x_2237_ = lean_usize_dec_lt(v_i_2235_, v_sz_2234_);
if (v___x_2237_ == 0)
{
lean_inc_ref(v_b_2236_);
return v_b_2236_;
}
else
{
lean_object* v_a_2238_; lean_object* v_rel_2239_; lean_object* v___x_2240_; uint8_t v___x_2241_; 
v_a_2238_ = lean_array_uget_borrowed(v_as_2233_, v_i_2235_);
v_rel_2239_ = lean_ctor_get(v_a_2238_, 0);
v___x_2240_ = lean_box(0);
v___x_2241_ = lean_string_dec_eq(v_rel_2239_, v_fst_2232_);
if (v___x_2241_ == 0)
{
lean_object* v___x_2242_; size_t v___x_2243_; size_t v___x_2244_; 
v___x_2242_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__2___closed__0));
v___x_2243_ = ((size_t)1ULL);
v___x_2244_ = lean_usize_add(v_i_2235_, v___x_2243_);
v_i_2235_ = v___x_2244_;
v_b_2236_ = v___x_2242_;
goto _start;
}
else
{
lean_object* v___x_2246_; lean_object* v___x_2247_; lean_object* v___x_2248_; 
lean_inc(v_a_2238_);
v___x_2246_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2246_, 0, v_a_2238_);
v___x_2247_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2247_, 0, v___x_2246_);
v___x_2248_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2248_, 0, v___x_2247_);
lean_ctor_set(v___x_2248_, 1, v___x_2240_);
return v___x_2248_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__2___boxed(lean_object* v_fst_2249_, lean_object* v_as_2250_, lean_object* v_sz_2251_, lean_object* v_i_2252_, lean_object* v_b_2253_){
_start:
{
size_t v_sz_boxed_2254_; size_t v_i_boxed_2255_; lean_object* v_res_2256_; 
v_sz_boxed_2254_ = lean_unbox_usize(v_sz_2251_);
lean_dec(v_sz_2251_);
v_i_boxed_2255_ = lean_unbox_usize(v_i_2252_);
lean_dec(v_i_2252_);
v_res_2256_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__2(v_fst_2249_, v_as_2250_, v_sz_boxed_2254_, v_i_boxed_2255_, v_b_2253_);
lean_dec_ref(v_b_2253_);
lean_dec_ref(v_as_2250_);
lean_dec_ref(v_fst_2249_);
return v_res_2256_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__3_spec__3(lean_object* v_a_2257_, lean_object* v_as_2258_, size_t v_i_2259_, size_t v_stop_2260_, lean_object* v_b_2261_){
_start:
{
lean_object* v_a_2264_; uint8_t v___x_2268_; 
v___x_2268_ = lean_usize_dec_eq(v_i_2259_, v_stop_2260_);
if (v___x_2268_ == 0)
{
lean_object* v___x_2269_; lean_object* v_fst_2270_; lean_object* v_snd_2271_; lean_object* v_outputs_2274_; lean_object* v___x_2275_; size_t v_sz_2276_; size_t v___x_2277_; lean_object* v___x_2278_; lean_object* v_fst_2279_; 
v___x_2269_ = lean_array_uget_borrowed(v_as_2258_, v_i_2259_);
v_fst_2270_ = lean_ctor_get(v___x_2269_, 0);
v_snd_2271_ = lean_ctor_get(v___x_2269_, 1);
v_outputs_2274_ = lean_ctor_get(v_a_2257_, 6);
v___x_2275_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__2___closed__0));
v_sz_2276_ = lean_array_size(v_outputs_2274_);
v___x_2277_ = ((size_t)0ULL);
v___x_2278_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__2(v_fst_2270_, v_outputs_2274_, v_sz_2276_, v___x_2277_, v___x_2275_);
v_fst_2279_ = lean_ctor_get(v___x_2278_, 0);
lean_inc(v_fst_2279_);
lean_dec_ref(v___x_2278_);
if (lean_obj_tag(v_fst_2279_) == 0)
{
goto v___jp_2272_;
}
else
{
lean_object* v_val_2280_; 
v_val_2280_ = lean_ctor_get(v_fst_2279_, 0);
lean_inc(v_val_2280_);
lean_dec_ref_known(v_fst_2279_, 1);
if (lean_obj_tag(v_val_2280_) == 0)
{
goto v___jp_2272_;
}
else
{
lean_object* v_val_2281_; lean_object* v_digest_2282_; lean_object* v___x_2283_; lean_object* v___x_2284_; 
v_val_2281_ = lean_ctor_get(v_val_2280_, 0);
lean_inc(v_val_2281_);
lean_dec_ref_known(v_val_2280_, 1);
v_digest_2282_ = lean_ctor_get(v_val_2281_, 1);
lean_inc_ref(v_digest_2282_);
lean_dec(v_val_2281_);
lean_inc(v_snd_2271_);
lean_inc(v_fst_2270_);
v___x_2283_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2283_, 0, v_fst_2270_);
lean_ctor_set(v___x_2283_, 1, v_digest_2282_);
lean_ctor_set(v___x_2283_, 2, v_snd_2271_);
v___x_2284_ = lean_array_push(v_b_2261_, v___x_2283_);
v_a_2264_ = v___x_2284_;
goto v___jp_2263_;
}
}
v___jp_2272_:
{
lean_object* v___x_2273_; 
v___x_2273_ = lean_io_remove_file(v_snd_2271_);
lean_dec_ref(v___x_2273_);
v_a_2264_ = v_b_2261_;
goto v___jp_2263_;
}
}
else
{
lean_object* v___x_2285_; 
v___x_2285_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2285_, 0, v_b_2261_);
return v___x_2285_;
}
v___jp_2263_:
{
size_t v___x_2265_; size_t v___x_2266_; 
v___x_2265_ = ((size_t)1ULL);
v___x_2266_ = lean_usize_add(v_i_2259_, v___x_2265_);
v_i_2259_ = v___x_2266_;
v_b_2261_ = v_a_2264_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__3_spec__3___boxed(lean_object* v_a_2286_, lean_object* v_as_2287_, lean_object* v_i_2288_, lean_object* v_stop_2289_, lean_object* v_b_2290_, lean_object* v___y_2291_){
_start:
{
size_t v_i_boxed_2292_; size_t v_stop_boxed_2293_; lean_object* v_res_2294_; 
v_i_boxed_2292_ = lean_unbox_usize(v_i_2288_);
lean_dec(v_i_2288_);
v_stop_boxed_2293_ = lean_unbox_usize(v_stop_2289_);
lean_dec(v_stop_2289_);
v_res_2294_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__3_spec__3(v_a_2286_, v_as_2287_, v_i_boxed_2292_, v_stop_boxed_2293_, v_b_2290_);
lean_dec_ref(v_as_2287_);
lean_dec_ref(v_a_2286_);
return v_res_2294_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__3(lean_object* v_a_2297_, lean_object* v_as_2298_, lean_object* v_start_2299_, lean_object* v_stop_2300_){
_start:
{
lean_object* v___x_2302_; uint8_t v___x_2303_; 
v___x_2302_ = ((lean_object*)(l_Array_filterMapM___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__3___closed__0));
v___x_2303_ = lean_nat_dec_lt(v_start_2299_, v_stop_2300_);
if (v___x_2303_ == 0)
{
lean_object* v___x_2304_; 
v___x_2304_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2304_, 0, v___x_2302_);
return v___x_2304_;
}
else
{
lean_object* v___x_2305_; uint8_t v___x_2306_; 
v___x_2305_ = lean_array_get_size(v_as_2298_);
v___x_2306_ = lean_nat_dec_le(v_stop_2300_, v___x_2305_);
if (v___x_2306_ == 0)
{
uint8_t v___x_2307_; 
v___x_2307_ = lean_nat_dec_lt(v_start_2299_, v___x_2305_);
if (v___x_2307_ == 0)
{
lean_object* v___x_2308_; 
v___x_2308_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2308_, 0, v___x_2302_);
return v___x_2308_;
}
else
{
size_t v___x_2309_; size_t v___x_2310_; lean_object* v___x_2311_; 
v___x_2309_ = lean_usize_of_nat(v_start_2299_);
v___x_2310_ = lean_usize_of_nat(v___x_2305_);
v___x_2311_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__3_spec__3(v_a_2297_, v_as_2298_, v___x_2309_, v___x_2310_, v___x_2302_);
return v___x_2311_;
}
}
else
{
size_t v___x_2312_; size_t v___x_2313_; lean_object* v___x_2314_; 
v___x_2312_ = lean_usize_of_nat(v_start_2299_);
v___x_2313_ = lean_usize_of_nat(v_stop_2300_);
v___x_2314_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__3_spec__3(v_a_2297_, v_as_2298_, v___x_2312_, v___x_2313_, v___x_2302_);
return v___x_2314_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__3___boxed(lean_object* v_a_2315_, lean_object* v_as_2316_, lean_object* v_start_2317_, lean_object* v_stop_2318_, lean_object* v___y_2319_){
_start:
{
lean_object* v_res_2320_; 
v_res_2320_ = l_Array_filterMapM___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__3(v_a_2315_, v_as_2316_, v_start_2317_, v_stop_2318_);
lean_dec(v_stop_2318_);
lean_dec(v_start_2317_);
lean_dec_ref(v_as_2316_);
lean_dec_ref(v_a_2315_);
return v_res_2320_;
}
}
static lean_object* _init_l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__0(void){
_start:
{
uint8_t v___x_2321_; lean_object* v___x_2322_; 
v___x_2321_ = 6;
v___x_2322_ = l_Lake_RemoteExec_ErrorCode_toString(v___x_2321_);
return v___x_2322_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf(lean_object* v_proxy_2329_, lean_object* v_r_2330_, lean_object* v_lost_x3f_2331_){
_start:
{
lean_object* v___y_2334_; uint8_t v___y_2335_; lean_object* v_actionLog_2345_; 
v_actionLog_2345_ = lean_ctor_get(v_r_2330_, 1);
lean_inc_ref(v_actionLog_2345_);
if (lean_obj_tag(v_actionLog_2345_) == 0)
{
lean_object* v_output_2346_; uint8_t v_answered_2347_; lean_object* v_a_2348_; lean_object* v___x_2350_; uint8_t v_isShared_2351_; uint8_t v_isSharedCheck_2382_; 
lean_dec_ref(v_proxy_2329_);
v_output_2346_ = lean_ctor_get(v_r_2330_, 0);
lean_inc_ref(v_output_2346_);
v_answered_2347_ = lean_ctor_get_uint8(v_r_2330_, sizeof(void*)*4);
lean_dec_ref(v_r_2330_);
v_a_2348_ = lean_ctor_get(v_actionLog_2345_, 0);
v_isSharedCheck_2382_ = !lean_is_exclusive(v_actionLog_2345_);
if (v_isSharedCheck_2382_ == 0)
{
v___x_2350_ = v_actionLog_2345_;
v_isShared_2351_ = v_isSharedCheck_2382_;
goto v_resetjp_2349_;
}
else
{
lean_inc(v_a_2348_);
lean_dec(v_actionLog_2345_);
v___x_2350_ = lean_box(0);
v_isShared_2351_ = v_isSharedCheck_2382_;
goto v_resetjp_2349_;
}
v_resetjp_2349_:
{
lean_object* v_stderr_2352_; uint8_t v___y_2354_; uint8_t v___y_2370_; 
v_stderr_2352_ = lean_ctor_get(v_output_2346_, 1);
lean_inc_ref(v_stderr_2352_);
lean_dec_ref(v_output_2346_);
if (v_answered_2347_ == 0)
{
uint8_t v___x_2375_; 
lean_inc_ref(v_stderr_2352_);
v___x_2375_ = l_Lake_RemoteExec_proxyGone(v_stderr_2352_);
if (v___x_2375_ == 0)
{
lean_object* v___x_2376_; lean_object* v___x_2377_; lean_object* v___x_2378_; uint8_t v___x_2379_; 
v___x_2376_ = lean_unsigned_to_nat(0u);
v___x_2377_ = lean_string_utf8_byte_size(v_stderr_2352_);
lean_inc_ref(v_stderr_2352_);
v___x_2378_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2378_, 0, v_stderr_2352_);
lean_ctor_set(v___x_2378_, 1, v___x_2376_);
lean_ctor_set(v___x_2378_, 2, v___x_2377_);
v___x_2379_ = l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__0(v___x_2378_);
if (v___x_2379_ == 0)
{
lean_dec_ref_known(v___x_2378_, 3);
v___y_2370_ = v___x_2379_;
goto v___jp_2369_;
}
else
{
uint8_t v___x_2380_; 
v___x_2380_ = l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__1(v___x_2378_);
lean_dec_ref_known(v___x_2378_, 3);
v___y_2370_ = v___x_2380_;
goto v___jp_2369_;
}
}
else
{
v___y_2370_ = v___x_2375_;
goto v___jp_2369_;
}
}
else
{
uint8_t v___x_2381_; 
v___x_2381_ = 0;
v___y_2370_ = v___x_2381_;
goto v___jp_2369_;
}
v___jp_2353_:
{
lean_object* v___x_2355_; lean_object* v___x_2356_; lean_object* v___x_2357_; lean_object* v___x_2358_; lean_object* v___x_2359_; lean_object* v___x_2360_; lean_object* v___x_2361_; lean_object* v___x_2362_; uint8_t v___x_2363_; lean_object* v___x_2364_; lean_object* v___x_2366_; 
v___x_2355_ = l_Lake_RemoteExec_ErrorCode_toString(v___y_2354_);
v___x_2356_ = ((lean_object*)(l_Lake_RemoteExec_errorCode___closed__2));
v___x_2357_ = lean_string_append(v_stderr_2352_, v___x_2356_);
v___x_2358_ = lean_string_append(v___x_2357_, v_a_2348_);
lean_dec(v_a_2348_);
v___x_2359_ = lean_unsigned_to_nat(0u);
v___x_2360_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedError_default___closed__1));
v___x_2361_ = lean_box(0);
v___x_2362_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedKill_default___closed__0));
v___x_2363_ = 0;
v___x_2364_ = lean_alloc_ctor(0, 9, 2);
lean_ctor_set(v___x_2364_, 0, v___x_2355_);
lean_ctor_set(v___x_2364_, 1, v___x_2358_);
lean_ctor_set(v___x_2364_, 2, v___x_2360_);
lean_ctor_set(v___x_2364_, 3, v___x_2359_);
lean_ctor_set(v___x_2364_, 4, v___x_2361_);
lean_ctor_set(v___x_2364_, 5, v___x_2361_);
lean_ctor_set(v___x_2364_, 6, v___x_2361_);
lean_ctor_set(v___x_2364_, 7, v___x_2360_);
lean_ctor_set(v___x_2364_, 8, v___x_2362_);
lean_ctor_set_uint8(v___x_2364_, sizeof(void*)*9, v___y_2354_);
lean_ctor_set_uint8(v___x_2364_, sizeof(void*)*9 + 1, v___x_2363_);
if (v_isShared_2351_ == 0)
{
lean_ctor_set(v___x_2350_, 0, v___x_2364_);
v___x_2366_ = v___x_2350_;
goto v_reusejp_2365_;
}
else
{
lean_object* v_reuseFailAlloc_2368_; 
v_reuseFailAlloc_2368_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2368_, 0, v___x_2364_);
v___x_2366_ = v_reuseFailAlloc_2368_;
goto v_reusejp_2365_;
}
v_reusejp_2365_:
{
lean_object* v___x_2367_; 
v___x_2367_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2367_, 0, v___x_2366_);
return v___x_2367_;
}
}
v___jp_2369_:
{
uint8_t v___x_2371_; 
lean_inc_ref(v_stderr_2352_);
v___x_2371_ = l_Lake_RemoteExec_callOverdue(v_stderr_2352_);
if (v___x_2371_ == 0)
{
if (v___y_2370_ == 0)
{
uint8_t v___x_2372_; 
v___x_2372_ = 3;
v___y_2354_ = v___x_2372_;
goto v___jp_2353_;
}
else
{
uint8_t v___x_2373_; 
v___x_2373_ = 0;
v___y_2354_ = v___x_2373_;
goto v___jp_2353_;
}
}
else
{
uint8_t v___x_2374_; 
v___x_2374_ = 2;
v___y_2354_ = v___x_2374_;
goto v___jp_2353_;
}
}
}
}
else
{
lean_object* v_a_2383_; lean_object* v___x_2385_; uint8_t v_isShared_2386_; uint8_t v_isSharedCheck_2557_; 
v_a_2383_ = lean_ctor_get(v_actionLog_2345_, 0);
v_isSharedCheck_2557_ = !lean_is_exclusive(v_actionLog_2345_);
if (v_isSharedCheck_2557_ == 0)
{
v___x_2385_ = v_actionLog_2345_;
v_isShared_2386_ = v_isSharedCheck_2557_;
goto v_resetjp_2384_;
}
else
{
lean_inc(v_a_2383_);
lean_dec(v_actionLog_2345_);
v___x_2385_ = lean_box(0);
v_isShared_2386_ = v_isSharedCheck_2557_;
goto v_resetjp_2384_;
}
v_resetjp_2384_:
{
lean_object* v_output_2387_; lean_object* v_missing_2388_; lean_object* v_fetched_2389_; lean_object* v_status_2390_; lean_object* v_message_2391_; lean_object* v_exitCode_2392_; lean_object* v_action_2393_; uint8_t v_cached_2394_; lean_object* v_stdoutDigest_x3f_2395_; lean_object* v_stderrDigest_x3f_2396_; lean_object* v_outputs_2397_; uint8_t v___y_2399_; lean_object* v___y_2400_; lean_object* v___y_2401_; lean_object* v___y_2402_; uint8_t v___y_2403_; lean_object* v___y_2404_; lean_object* v___y_2413_; lean_object* v___y_2414_; lean_object* v___y_2415_; uint8_t v___y_2416_; lean_object* v___y_2428_; uint8_t v___y_2429_; lean_object* v___y_2430_; lean_object* v_memoryKill_2431_; lean_object* v___y_2436_; lean_object* v___y_2437_; uint8_t v___y_2438_; lean_object* v___y_2441_; uint8_t v___y_2442_; uint8_t v___y_2443_; lean_object* v___x_2468_; uint8_t v___x_2469_; uint8_t v___x_2470_; lean_object* v___y_2472_; uint8_t v___y_2473_; uint8_t v___y_2474_; lean_object* v___y_2480_; uint8_t v___y_2481_; lean_object* v___y_2487_; uint8_t v___y_2488_; lean_object* v___y_2512_; lean_object* v___y_2525_; uint8_t v___y_2526_; lean_object* v___y_2531_; 
v_output_2387_ = lean_ctor_get(v_r_2330_, 0);
lean_inc_ref(v_output_2387_);
v_missing_2388_ = lean_ctor_get(v_r_2330_, 2);
lean_inc_ref(v_missing_2388_);
v_fetched_2389_ = lean_ctor_get(v_r_2330_, 3);
lean_inc_ref(v_fetched_2389_);
lean_dec_ref(v_r_2330_);
v_status_2390_ = lean_ctor_get(v_a_2383_, 0);
v_message_2391_ = lean_ctor_get(v_a_2383_, 1);
v_exitCode_2392_ = lean_ctor_get(v_a_2383_, 2);
lean_inc(v_exitCode_2392_);
v_action_2393_ = lean_ctor_get(v_a_2383_, 3);
lean_inc_ref(v_action_2393_);
v_cached_2394_ = lean_ctor_get_uint8(v_a_2383_, sizeof(void*)*7);
v_stdoutDigest_x3f_2395_ = lean_ctor_get(v_a_2383_, 4);
lean_inc(v_stdoutDigest_x3f_2395_);
v_stderrDigest_x3f_2396_ = lean_ctor_get(v_a_2383_, 5);
lean_inc(v_stderrDigest_x3f_2396_);
v_outputs_2397_ = lean_ctor_get(v_a_2383_, 6);
lean_inc_ref(v_outputs_2397_);
v___x_2468_ = ((lean_object*)(l_Lake_RemoteExec_ErrorCode_toString___closed__2));
v___x_2469_ = lean_string_dec_eq(v_status_2390_, v___x_2468_);
v___x_2470_ = 1;
if (v___x_2469_ == 0)
{
lean_object* v___x_2537_; uint8_t v___x_2538_; 
v___x_2537_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__5));
v___x_2538_ = lean_string_dec_eq(v_status_2390_, v___x_2537_);
if (v___x_2538_ == 0)
{
lean_object* v___x_2539_; uint8_t v___x_2540_; 
v___x_2539_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__2));
v___x_2540_ = lean_string_dec_eq(v_status_2390_, v___x_2539_);
if (v___x_2540_ == 0)
{
lean_object* v___x_2541_; uint8_t v___x_2542_; 
v___x_2541_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__3));
v___x_2542_ = lean_string_dec_eq(v_status_2390_, v___x_2541_);
if (v___x_2542_ == 0)
{
lean_object* v___x_2543_; lean_object* v___x_2544_; uint8_t v___x_2545_; 
v___x_2543_ = lean_string_utf8_byte_size(v_message_2391_);
v___x_2544_ = lean_unsigned_to_nat(0u);
v___x_2545_ = lean_nat_dec_eq(v___x_2543_, v___x_2544_);
if (v___x_2545_ == 0)
{
lean_inc_ref(v_message_2391_);
v___y_2531_ = v_message_2391_;
goto v___jp_2530_;
}
else
{
lean_object* v_stderr_2546_; 
v_stderr_2546_ = lean_ctor_get(v_output_2387_, 1);
lean_inc_ref(v_stderr_2546_);
v___y_2531_ = v_stderr_2546_;
goto v___jp_2530_;
}
}
else
{
goto v___jp_2522_;
}
}
else
{
goto v___jp_2522_;
}
}
else
{
goto v___jp_2522_;
}
}
else
{
uint8_t v___x_2547_; lean_object* v___y_2549_; lean_object* v___x_2553_; lean_object* v___x_2554_; uint8_t v___x_2555_; 
v___x_2547_ = 2;
v___x_2553_ = lean_string_utf8_byte_size(v_message_2391_);
v___x_2554_ = lean_unsigned_to_nat(0u);
v___x_2555_ = lean_nat_dec_eq(v___x_2553_, v___x_2554_);
if (v___x_2555_ == 0)
{
lean_inc_ref(v_message_2391_);
v___y_2549_ = v_message_2391_;
goto v___jp_2548_;
}
else
{
lean_object* v___x_2556_; 
v___x_2556_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__6));
v___y_2549_ = v___x_2556_;
goto v___jp_2548_;
}
v___jp_2548_:
{
lean_object* v___x_2550_; lean_object* v___x_2551_; lean_object* v___x_2552_; 
v___x_2550_ = lean_box(v___x_2547_);
v___x_2551_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2551_, 0, v___x_2550_);
lean_ctor_set(v___x_2551_, 1, v___y_2549_);
v___x_2552_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2552_, 0, v___x_2551_);
v___y_2512_ = v___x_2552_;
goto v___jp_2511_;
}
}
v___jp_2398_:
{
lean_object* v___x_2405_; lean_object* v___x_2406_; lean_object* v___x_2407_; lean_object* v___x_2409_; 
v___x_2405_ = lean_mk_empty_array_with_capacity(v___y_2401_);
v___x_2406_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedKill_default___closed__0));
v___x_2407_ = lean_alloc_ctor(0, 9, 2);
lean_ctor_set(v___x_2407_, 0, v___y_2402_);
lean_ctor_set(v___x_2407_, 1, v___y_2400_);
lean_ctor_set(v___x_2407_, 2, v_missing_2388_);
lean_ctor_set(v___x_2407_, 3, v___y_2401_);
lean_ctor_set(v___x_2407_, 4, v___y_2404_);
lean_ctor_set(v___x_2407_, 5, v_stdoutDigest_x3f_2395_);
lean_ctor_set(v___x_2407_, 6, v_stderrDigest_x3f_2396_);
lean_ctor_set(v___x_2407_, 7, v___x_2405_);
lean_ctor_set(v___x_2407_, 8, v___x_2406_);
lean_ctor_set_uint8(v___x_2407_, sizeof(void*)*9, v___y_2403_);
lean_ctor_set_uint8(v___x_2407_, sizeof(void*)*9 + 1, v___y_2399_);
if (v_isShared_2386_ == 0)
{
lean_ctor_set_tag(v___x_2385_, 0);
lean_ctor_set(v___x_2385_, 0, v___x_2407_);
v___x_2409_ = v___x_2385_;
goto v_reusejp_2408_;
}
else
{
lean_object* v_reuseFailAlloc_2411_; 
v_reuseFailAlloc_2411_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2411_, 0, v___x_2407_);
v___x_2409_ = v_reuseFailAlloc_2411_;
goto v_reusejp_2408_;
}
v_reusejp_2408_:
{
lean_object* v___x_2410_; 
v___x_2410_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2410_, 0, v___x_2409_);
return v___x_2410_;
}
}
v___jp_2412_:
{
lean_object* v_stdout_2417_; lean_object* v_stderr_2418_; size_t v_sz_2419_; size_t v___x_2420_; lean_object* v___x_2421_; lean_object* v___x_2422_; lean_object* v___x_2423_; lean_object* v___x_2424_; lean_object* v___x_2425_; lean_object* v___x_2426_; 
v_stdout_2417_ = lean_ctor_get(v_output_2387_, 0);
lean_inc_ref(v_stdout_2417_);
v_stderr_2418_ = lean_ctor_get(v_output_2387_, 1);
lean_inc_ref(v_stderr_2418_);
lean_dec_ref(v_output_2387_);
v_sz_2419_ = lean_array_size(v_outputs_2397_);
v___x_2420_ = ((size_t)0ULL);
v___x_2421_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__4(v_sz_2419_, v___x_2420_, v_outputs_2397_);
v___x_2422_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedKill_default___closed__0));
v___x_2423_ = lean_mk_empty_array_with_capacity(v___y_2413_);
lean_dec(v___y_2413_);
v___x_2424_ = lean_alloc_ctor(0, 11, 1);
lean_ctor_set(v___x_2424_, 0, v_action_2393_);
lean_ctor_set(v___x_2424_, 1, v_exitCode_2392_);
lean_ctor_set(v___x_2424_, 2, v_stdout_2417_);
lean_ctor_set(v___x_2424_, 3, v_stderr_2418_);
lean_ctor_set(v___x_2424_, 4, v_stdoutDigest_x3f_2395_);
lean_ctor_set(v___x_2424_, 5, v_stderrDigest_x3f_2396_);
lean_ctor_set(v___x_2424_, 6, v___x_2421_);
lean_ctor_set(v___x_2424_, 7, v___y_2414_);
lean_ctor_set(v___x_2424_, 8, v___y_2415_);
lean_ctor_set(v___x_2424_, 9, v___x_2422_);
lean_ctor_set(v___x_2424_, 10, v___x_2423_);
lean_ctor_set_uint8(v___x_2424_, sizeof(void*)*11, v___y_2416_);
v___x_2425_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2425_, 0, v___x_2424_);
v___x_2426_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2426_, 0, v___x_2425_);
return v___x_2426_;
}
v___jp_2427_:
{
if (v_cached_2394_ == 0)
{
v___y_2413_ = v___y_2428_;
v___y_2414_ = v___y_2430_;
v___y_2415_ = v_memoryKill_2431_;
v___y_2416_ = v_cached_2394_;
goto v___jp_2412_;
}
else
{
if (lean_obj_tag(v_lost_x3f_2331_) == 0)
{
v___y_2413_ = v___y_2428_;
v___y_2414_ = v___y_2430_;
v___y_2415_ = v_memoryKill_2431_;
v___y_2416_ = v___y_2429_;
goto v___jp_2412_;
}
else
{
lean_object* v_val_2432_; uint8_t v_executed_2433_; 
v_val_2432_ = lean_ctor_get(v_lost_x3f_2331_, 0);
v_executed_2433_ = lean_ctor_get_uint8(v_val_2432_, sizeof(void*)*7 + 1);
if (v_executed_2433_ == 0)
{
v___y_2413_ = v___y_2428_;
v___y_2414_ = v___y_2430_;
v___y_2415_ = v_memoryKill_2431_;
v___y_2416_ = v___y_2429_;
goto v___jp_2412_;
}
else
{
uint8_t v___x_2434_; 
v___x_2434_ = 0;
v___y_2413_ = v___y_2428_;
v___y_2414_ = v___y_2430_;
v___y_2415_ = v_memoryKill_2431_;
v___y_2416_ = v___x_2434_;
goto v___jp_2412_;
}
}
}
}
v___jp_2435_:
{
lean_object* v___x_2439_; 
v___x_2439_ = lean_box(0);
v___y_2428_ = v___y_2436_;
v___y_2429_ = v___y_2438_;
v___y_2430_ = v___y_2437_;
v_memoryKill_2431_ = v___x_2439_;
goto v___jp_2427_;
}
v___jp_2440_:
{
lean_object* v___x_2444_; lean_object* v___x_2445_; 
v___x_2444_ = lean_array_get_size(v_fetched_2389_);
v___x_2445_ = l_Array_filterMapM___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__3(v_a_2383_, v_fetched_2389_, v___y_2441_, v___x_2444_);
lean_dec_ref(v_fetched_2389_);
lean_dec(v_a_2383_);
if (lean_obj_tag(v___x_2445_) == 0)
{
if (v___y_2442_ == 0)
{
lean_object* v_a_2446_; 
lean_dec_ref(v_proxy_2329_);
v_a_2446_ = lean_ctor_get(v___x_2445_, 0);
lean_inc(v_a_2446_);
lean_dec_ref_known(v___x_2445_, 1);
v___y_2436_ = v___y_2441_;
v___y_2437_ = v_a_2446_;
v___y_2438_ = v___y_2443_;
goto v___jp_2435_;
}
else
{
if (v_cached_2394_ == 0)
{
lean_object* v_a_2447_; lean_object* v_stderr_2448_; lean_object* v___x_2449_; 
v_a_2447_ = lean_ctor_get(v___x_2445_, 0);
lean_inc(v_a_2447_);
lean_dec_ref_known(v___x_2445_, 1);
v_stderr_2448_ = lean_ctor_get(v_output_2387_, 1);
lean_inc(v_exitCode_2392_);
v___x_2449_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill(v_proxy_2329_, v_exitCode_2392_, v_stderr_2448_);
if (lean_obj_tag(v___x_2449_) == 0)
{
lean_object* v_a_2450_; 
v_a_2450_ = lean_ctor_get(v___x_2449_, 0);
lean_inc(v_a_2450_);
lean_dec_ref_known(v___x_2449_, 1);
v___y_2428_ = v___y_2441_;
v___y_2429_ = v___y_2443_;
v___y_2430_ = v_a_2447_;
v_memoryKill_2431_ = v_a_2450_;
goto v___jp_2427_;
}
else
{
lean_object* v_a_2451_; lean_object* v___x_2453_; uint8_t v_isShared_2454_; uint8_t v_isSharedCheck_2458_; 
lean_dec(v_a_2447_);
lean_dec(v___y_2441_);
lean_dec_ref(v_outputs_2397_);
lean_dec(v_stderrDigest_x3f_2396_);
lean_dec(v_stdoutDigest_x3f_2395_);
lean_dec_ref(v_action_2393_);
lean_dec(v_exitCode_2392_);
lean_dec_ref(v_output_2387_);
v_a_2451_ = lean_ctor_get(v___x_2449_, 0);
v_isSharedCheck_2458_ = !lean_is_exclusive(v___x_2449_);
if (v_isSharedCheck_2458_ == 0)
{
v___x_2453_ = v___x_2449_;
v_isShared_2454_ = v_isSharedCheck_2458_;
goto v_resetjp_2452_;
}
else
{
lean_inc(v_a_2451_);
lean_dec(v___x_2449_);
v___x_2453_ = lean_box(0);
v_isShared_2454_ = v_isSharedCheck_2458_;
goto v_resetjp_2452_;
}
v_resetjp_2452_:
{
lean_object* v___x_2456_; 
if (v_isShared_2454_ == 0)
{
v___x_2456_ = v___x_2453_;
goto v_reusejp_2455_;
}
else
{
lean_object* v_reuseFailAlloc_2457_; 
v_reuseFailAlloc_2457_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2457_, 0, v_a_2451_);
v___x_2456_ = v_reuseFailAlloc_2457_;
goto v_reusejp_2455_;
}
v_reusejp_2455_:
{
return v___x_2456_;
}
}
}
}
else
{
lean_object* v_a_2459_; 
lean_dec_ref(v_proxy_2329_);
v_a_2459_ = lean_ctor_get(v___x_2445_, 0);
lean_inc(v_a_2459_);
lean_dec_ref_known(v___x_2445_, 1);
v___y_2436_ = v___y_2441_;
v___y_2437_ = v_a_2459_;
v___y_2438_ = v___y_2443_;
goto v___jp_2435_;
}
}
}
else
{
lean_object* v_a_2460_; lean_object* v___x_2462_; uint8_t v_isShared_2463_; uint8_t v_isSharedCheck_2467_; 
lean_dec(v___y_2441_);
lean_dec_ref(v_outputs_2397_);
lean_dec(v_stderrDigest_x3f_2396_);
lean_dec(v_stdoutDigest_x3f_2395_);
lean_dec_ref(v_action_2393_);
lean_dec(v_exitCode_2392_);
lean_dec_ref(v_output_2387_);
lean_dec_ref(v_proxy_2329_);
v_a_2460_ = lean_ctor_get(v___x_2445_, 0);
v_isSharedCheck_2467_ = !lean_is_exclusive(v___x_2445_);
if (v_isSharedCheck_2467_ == 0)
{
v___x_2462_ = v___x_2445_;
v_isShared_2463_ = v_isSharedCheck_2467_;
goto v_resetjp_2461_;
}
else
{
lean_inc(v_a_2460_);
lean_dec(v___x_2445_);
v___x_2462_ = lean_box(0);
v_isShared_2463_ = v_isSharedCheck_2467_;
goto v_resetjp_2461_;
}
v_resetjp_2461_:
{
lean_object* v___x_2465_; 
if (v_isShared_2463_ == 0)
{
v___x_2465_ = v___x_2462_;
goto v_reusejp_2464_;
}
else
{
lean_object* v_reuseFailAlloc_2466_; 
v_reuseFailAlloc_2466_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2466_, 0, v_a_2460_);
v___x_2465_ = v_reuseFailAlloc_2466_;
goto v_reusejp_2464_;
}
v_reusejp_2464_:
{
return v___x_2465_;
}
}
}
}
v___jp_2471_:
{
lean_object* v___x_2475_; uint8_t v___x_2476_; 
v___x_2475_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__2));
v___x_2476_ = lean_string_dec_eq(v_status_2390_, v___x_2475_);
if (v___x_2476_ == 0)
{
lean_object* v___x_2477_; uint8_t v___x_2478_; 
v___x_2477_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__3));
v___x_2478_ = lean_string_dec_eq(v_status_2390_, v___x_2477_);
if (v___y_2473_ == 0)
{
if (v___x_2478_ == 0)
{
v___y_2441_ = v___y_2472_;
v___y_2442_ = v___y_2473_;
v___y_2443_ = v___y_2474_;
goto v___jp_2440_;
}
else
{
lean_dec_ref(v_outputs_2397_);
lean_dec(v_stderrDigest_x3f_2396_);
lean_dec(v_stdoutDigest_x3f_2395_);
lean_dec_ref(v_action_2393_);
lean_dec(v_exitCode_2392_);
lean_dec_ref(v_fetched_2389_);
lean_dec_ref(v_output_2387_);
lean_dec(v_a_2383_);
lean_dec_ref(v_proxy_2329_);
v___y_2334_ = v___y_2472_;
v___y_2335_ = v___y_2473_;
goto v___jp_2333_;
}
}
else
{
if (v___x_2478_ == 0)
{
lean_dec_ref(v_outputs_2397_);
lean_dec(v_stderrDigest_x3f_2396_);
lean_dec(v_stdoutDigest_x3f_2395_);
lean_dec_ref(v_action_2393_);
lean_dec(v_exitCode_2392_);
lean_dec_ref(v_fetched_2389_);
lean_dec_ref(v_output_2387_);
lean_dec(v_a_2383_);
lean_dec_ref(v_proxy_2329_);
v___y_2334_ = v___y_2472_;
v___y_2335_ = v___x_2478_;
goto v___jp_2333_;
}
else
{
v___y_2441_ = v___y_2472_;
v___y_2442_ = v___y_2473_;
v___y_2443_ = v___x_2478_;
goto v___jp_2440_;
}
}
}
else
{
v___y_2441_ = v___y_2472_;
v___y_2442_ = v___y_2473_;
v___y_2443_ = v___x_2470_;
goto v___jp_2440_;
}
}
v___jp_2479_:
{
uint32_t v_exitCode_2482_; uint32_t v___x_2483_; uint8_t v___x_2484_; 
v_exitCode_2482_ = lean_ctor_get_uint32(v_output_2387_, sizeof(void*)*2);
v___x_2483_ = 0;
v___x_2484_ = lean_uint32_dec_eq(v_exitCode_2482_, v___x_2483_);
if (v___x_2484_ == 0)
{
if (v___y_2481_ == 0)
{
lean_dec_ref(v_outputs_2397_);
lean_dec(v_stderrDigest_x3f_2396_);
lean_dec(v_stdoutDigest_x3f_2395_);
lean_dec_ref(v_action_2393_);
lean_dec(v_exitCode_2392_);
lean_dec_ref(v_fetched_2389_);
lean_dec_ref(v_output_2387_);
lean_dec(v_a_2383_);
lean_dec_ref(v_proxy_2329_);
v___y_2334_ = v___y_2480_;
v___y_2335_ = v___y_2481_;
goto v___jp_2333_;
}
else
{
v___y_2472_ = v___y_2480_;
v___y_2473_ = v___y_2481_;
v___y_2474_ = v___y_2481_;
goto v___jp_2471_;
}
}
else
{
if (v___y_2481_ == 0)
{
v___y_2472_ = v___y_2480_;
v___y_2473_ = v___y_2481_;
v___y_2474_ = v___x_2484_;
goto v___jp_2471_;
}
else
{
uint8_t v___x_2485_; 
lean_dec_ref(v_outputs_2397_);
lean_dec(v_stderrDigest_x3f_2396_);
lean_dec(v_stdoutDigest_x3f_2395_);
lean_dec_ref(v_action_2393_);
lean_dec(v_exitCode_2392_);
lean_dec_ref(v_fetched_2389_);
lean_dec_ref(v_output_2387_);
lean_dec(v_a_2383_);
lean_dec_ref(v_proxy_2329_);
v___x_2485_ = 0;
v___y_2334_ = v___y_2480_;
v___y_2335_ = v___x_2485_;
goto v___jp_2333_;
}
}
}
v___jp_2486_:
{
if (lean_obj_tag(v___y_2487_) == 1)
{
lean_object* v_val_2489_; lean_object* v___x_2491_; uint8_t v_isShared_2492_; uint8_t v_isSharedCheck_2506_; 
lean_dec_ref(v_outputs_2397_);
lean_dec(v_exitCode_2392_);
lean_dec_ref(v_fetched_2389_);
lean_dec_ref(v_output_2387_);
lean_dec(v_a_2383_);
lean_dec_ref(v_proxy_2329_);
v_val_2489_ = lean_ctor_get(v___y_2487_, 0);
v_isSharedCheck_2506_ = !lean_is_exclusive(v___y_2487_);
if (v_isSharedCheck_2506_ == 0)
{
v___x_2491_ = v___y_2487_;
v_isShared_2492_ = v_isSharedCheck_2506_;
goto v_resetjp_2490_;
}
else
{
lean_inc(v_val_2489_);
lean_dec(v___y_2487_);
v___x_2491_ = lean_box(0);
v_isShared_2492_ = v_isSharedCheck_2506_;
goto v_resetjp_2490_;
}
v_resetjp_2490_:
{
lean_object* v_fst_2493_; lean_object* v_snd_2494_; uint8_t v___x_2495_; lean_object* v___x_2496_; lean_object* v___x_2497_; lean_object* v___x_2498_; uint8_t v___x_2499_; 
v_fst_2493_ = lean_ctor_get(v_val_2489_, 0);
lean_inc(v_fst_2493_);
v_snd_2494_ = lean_ctor_get(v_val_2489_, 1);
lean_inc(v_snd_2494_);
lean_dec(v_val_2489_);
v___x_2495_ = lean_unbox(v_fst_2493_);
v___x_2496_ = l_Lake_RemoteExec_ErrorCode_toString(v___x_2495_);
v___x_2497_ = lean_unsigned_to_nat(0u);
v___x_2498_ = lean_string_utf8_byte_size(v_action_2393_);
v___x_2499_ = lean_nat_dec_eq(v___x_2498_, v___x_2497_);
if (v___x_2499_ == 0)
{
lean_object* v___x_2501_; 
if (v_isShared_2492_ == 0)
{
lean_ctor_set(v___x_2491_, 0, v_action_2393_);
v___x_2501_ = v___x_2491_;
goto v_reusejp_2500_;
}
else
{
lean_object* v_reuseFailAlloc_2503_; 
v_reuseFailAlloc_2503_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2503_, 0, v_action_2393_);
v___x_2501_ = v_reuseFailAlloc_2503_;
goto v_reusejp_2500_;
}
v_reusejp_2500_:
{
uint8_t v___x_2502_; 
v___x_2502_ = lean_unbox(v_fst_2493_);
lean_dec(v_fst_2493_);
v___y_2399_ = v___y_2488_;
v___y_2400_ = v_snd_2494_;
v___y_2401_ = v___x_2497_;
v___y_2402_ = v___x_2496_;
v___y_2403_ = v___x_2502_;
v___y_2404_ = v___x_2501_;
goto v___jp_2398_;
}
}
else
{
lean_object* v___x_2504_; uint8_t v___x_2505_; 
lean_del_object(v___x_2491_);
lean_dec_ref(v_action_2393_);
v___x_2504_ = lean_box(0);
v___x_2505_ = lean_unbox(v_fst_2493_);
lean_dec(v_fst_2493_);
v___y_2399_ = v___y_2488_;
v___y_2400_ = v_snd_2494_;
v___y_2401_ = v___x_2497_;
v___y_2402_ = v___x_2496_;
v___y_2403_ = v___x_2505_;
v___y_2404_ = v___x_2504_;
goto v___jp_2398_;
}
}
}
else
{
lean_object* v___x_2507_; lean_object* v___x_2508_; uint8_t v___x_2509_; 
lean_dec(v___y_2487_);
lean_dec_ref(v_missing_2388_);
lean_del_object(v___x_2385_);
v___x_2507_ = lean_unsigned_to_nat(0u);
v___x_2508_ = lean_obj_once(&l_Lake_RemoteExec_instInhabitedRunResult_default___closed__0, &l_Lake_RemoteExec_instInhabitedRunResult_default___closed__0_once, _init_l_Lake_RemoteExec_instInhabitedRunResult_default___closed__0);
v___x_2509_ = lean_int_dec_eq(v_exitCode_2392_, v___x_2508_);
if (v___x_2509_ == 0)
{
v___y_2480_ = v___x_2507_;
v___y_2481_ = v___x_2470_;
goto v___jp_2479_;
}
else
{
uint8_t v___x_2510_; 
v___x_2510_ = 0;
v___y_2480_ = v___x_2507_;
v___y_2481_ = v___x_2510_;
goto v___jp_2479_;
}
}
}
v___jp_2511_:
{
lean_object* v___x_2513_; uint8_t v___x_2514_; 
v___x_2513_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__4));
v___x_2514_ = lean_string_dec_eq(v_status_2390_, v___x_2513_);
if (v___x_2514_ == 0)
{
v___y_2487_ = v___y_2512_;
v___y_2488_ = v___x_2514_;
goto v___jp_2486_;
}
else
{
lean_object* v___x_2515_; lean_object* v___x_2516_; uint8_t v___x_2517_; 
v___x_2515_ = lean_string_utf8_byte_size(v_message_2391_);
v___x_2516_ = lean_unsigned_to_nat(0u);
v___x_2517_ = lean_nat_dec_eq(v___x_2515_, v___x_2516_);
if (v___x_2517_ == 0)
{
lean_object* v___x_2518_; uint8_t v___x_2519_; 
v___x_2518_ = lean_array_get_size(v_missing_2388_);
v___x_2519_ = lean_nat_dec_eq(v___x_2518_, v___x_2516_);
if (v___x_2519_ == 0)
{
v___y_2487_ = v___y_2512_;
v___y_2488_ = v___x_2519_;
goto v___jp_2486_;
}
else
{
uint8_t v___x_2520_; 
v___x_2520_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound(v_message_2391_);
v___y_2487_ = v___y_2512_;
v___y_2488_ = v___x_2520_;
goto v___jp_2486_;
}
}
else
{
uint8_t v___x_2521_; 
v___x_2521_ = 0;
v___y_2487_ = v___y_2512_;
v___y_2488_ = v___x_2521_;
goto v___jp_2486_;
}
}
}
v___jp_2522_:
{
lean_object* v___x_2523_; 
v___x_2523_ = lean_box(0);
v___y_2512_ = v___x_2523_;
goto v___jp_2511_;
}
v___jp_2524_:
{
lean_object* v___x_2527_; lean_object* v___x_2528_; lean_object* v___x_2529_; 
v___x_2527_ = lean_box(v___y_2526_);
v___x_2528_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2528_, 0, v___x_2527_);
lean_ctor_set(v___x_2528_, 1, v___y_2525_);
v___x_2529_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2529_, 0, v___x_2528_);
v___y_2512_ = v___x_2529_;
goto v___jp_2511_;
}
v___jp_2530_:
{
lean_object* v___x_2532_; lean_object* v___x_2533_; uint8_t v___x_2534_; 
v___x_2532_ = lean_array_get_size(v_missing_2388_);
v___x_2533_ = lean_unsigned_to_nat(0u);
v___x_2534_ = lean_nat_dec_eq(v___x_2532_, v___x_2533_);
if (v___x_2534_ == 0)
{
uint8_t v___x_2535_; 
v___x_2535_ = 0;
v___y_2525_ = v___y_2531_;
v___y_2526_ = v___x_2535_;
goto v___jp_2524_;
}
else
{
uint8_t v___x_2536_; 
v___x_2536_ = l_Lake_RemoteExec_errorCode(v___y_2531_);
v___y_2525_ = v___y_2531_;
v___y_2526_ = v___x_2536_;
goto v___jp_2524_;
}
}
}
}
v___jp_2333_:
{
uint8_t v___x_2336_; lean_object* v___x_2337_; lean_object* v___x_2338_; lean_object* v___x_2339_; lean_object* v___x_2340_; lean_object* v___x_2341_; lean_object* v___x_2342_; lean_object* v___x_2343_; lean_object* v___x_2344_; 
v___x_2336_ = 6;
v___x_2337_ = lean_obj_once(&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__0, &l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__0_once, _init_l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__0);
v___x_2338_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__1));
v___x_2339_ = lean_mk_empty_array_with_capacity(v___y_2334_);
v___x_2340_ = lean_box(0);
v___x_2341_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedKill_default___closed__0));
lean_inc_ref(v___x_2339_);
v___x_2342_ = lean_alloc_ctor(0, 9, 2);
lean_ctor_set(v___x_2342_, 0, v___x_2337_);
lean_ctor_set(v___x_2342_, 1, v___x_2338_);
lean_ctor_set(v___x_2342_, 2, v___x_2339_);
lean_ctor_set(v___x_2342_, 3, v___y_2334_);
lean_ctor_set(v___x_2342_, 4, v___x_2340_);
lean_ctor_set(v___x_2342_, 5, v___x_2340_);
lean_ctor_set(v___x_2342_, 6, v___x_2340_);
lean_ctor_set(v___x_2342_, 7, v___x_2339_);
lean_ctor_set(v___x_2342_, 8, v___x_2341_);
lean_ctor_set_uint8(v___x_2342_, sizeof(void*)*9, v___x_2336_);
lean_ctor_set_uint8(v___x_2342_, sizeof(void*)*9 + 1, v___y_2335_);
v___x_2343_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2343_, 0, v___x_2342_);
v___x_2344_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2344_, 0, v___x_2343_);
return v___x_2344_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___boxed(lean_object* v_proxy_2558_, lean_object* v_r_2559_, lean_object* v_lost_x3f_2560_, lean_object* v_a_2561_){
_start:
{
lean_object* v_res_2562_; 
v_res_2562_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf(v_proxy_2558_, v_r_2559_, v_lost_x3f_2560_);
lean_dec(v_lost_x3f_2560_);
return v_res_2562_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_run(lean_object* v_proxy_2565_, lean_object* v_action_2566_){
_start:
{
lean_object* v___y_2569_; lean_object* v_r_2570_; lean_object* v___x_2591_; 
lean_inc_ref(v_action_2566_);
lean_inc_ref(v_proxy_2565_);
v___x_2591_ = l_Lake_RemoteExec_Reclient_run(v_proxy_2565_, v_action_2566_);
if (lean_obj_tag(v___x_2591_) == 0)
{
lean_object* v_a_2592_; lean_object* v_argv_2593_; lean_object* v_env_2594_; lean_object* v_platform_2595_; lean_object* v_timeoutSecs_2596_; lean_object* v_waitSecs_2597_; lean_object* v_inputs_2598_; lean_object* v_blocks_2599_; lean_object* v_inputAliases_2600_; lean_object* v_inputDirs_2601_; lean_object* v_outputs_2602_; lean_object* v_fetched_2603_; uint8_t v_skipCache_2604_; uint8_t v_doNotCache_2605_; lean_object* v_invocationId_2606_; lean_object* v_clientLabel_2607_; lean_object* v_target_2608_; lean_object* v___x_2610_; uint8_t v_isShared_2611_; uint8_t v_isSharedCheck_2643_; 
v_a_2592_ = lean_ctor_get(v___x_2591_, 0);
lean_inc(v_a_2592_);
lean_dec_ref_known(v___x_2591_, 1);
v_argv_2593_ = lean_ctor_get(v_action_2566_, 0);
v_env_2594_ = lean_ctor_get(v_action_2566_, 1);
v_platform_2595_ = lean_ctor_get(v_action_2566_, 2);
v_timeoutSecs_2596_ = lean_ctor_get(v_action_2566_, 3);
v_waitSecs_2597_ = lean_ctor_get(v_action_2566_, 4);
v_inputs_2598_ = lean_ctor_get(v_action_2566_, 5);
v_blocks_2599_ = lean_ctor_get(v_action_2566_, 6);
v_inputAliases_2600_ = lean_ctor_get(v_action_2566_, 7);
v_inputDirs_2601_ = lean_ctor_get(v_action_2566_, 8);
v_outputs_2602_ = lean_ctor_get(v_action_2566_, 9);
v_fetched_2603_ = lean_ctor_get(v_action_2566_, 10);
v_skipCache_2604_ = lean_ctor_get_uint8(v_action_2566_, sizeof(void*)*14);
v_doNotCache_2605_ = lean_ctor_get_uint8(v_action_2566_, sizeof(void*)*14 + 1);
v_invocationId_2606_ = lean_ctor_get(v_action_2566_, 11);
v_clientLabel_2607_ = lean_ctor_get(v_action_2566_, 12);
v_target_2608_ = lean_ctor_get(v_action_2566_, 13);
v_isSharedCheck_2643_ = !lean_is_exclusive(v_action_2566_);
if (v_isSharedCheck_2643_ == 0)
{
v___x_2610_ = v_action_2566_;
v_isShared_2611_ = v_isSharedCheck_2643_;
goto v_resetjp_2609_;
}
else
{
lean_inc(v_target_2608_);
lean_inc(v_clientLabel_2607_);
lean_inc(v_invocationId_2606_);
lean_inc(v_fetched_2603_);
lean_inc(v_outputs_2602_);
lean_inc(v_inputDirs_2601_);
lean_inc(v_inputAliases_2600_);
lean_inc(v_blocks_2599_);
lean_inc(v_inputs_2598_);
lean_inc(v_waitSecs_2597_);
lean_inc(v_timeoutSecs_2596_);
lean_inc(v_platform_2595_);
lean_inc(v_env_2594_);
lean_inc(v_argv_2593_);
lean_dec(v_action_2566_);
v___x_2610_ = lean_box(0);
v_isShared_2611_ = v_isSharedCheck_2643_;
goto v_resetjp_2609_;
}
v_resetjp_2609_:
{
lean_object* v___x_2612_; lean_object* v___x_2613_; uint8_t v___x_2614_; 
v___x_2612_ = lean_array_get_size(v_fetched_2603_);
lean_dec_ref(v_fetched_2603_);
v___x_2613_ = lean_unsigned_to_nat(0u);
v___x_2614_ = lean_nat_dec_eq(v___x_2612_, v___x_2613_);
if (v___x_2614_ == 0)
{
lean_object* v_actionLog_2615_; 
v_actionLog_2615_ = lean_ctor_get(v_a_2592_, 1);
lean_inc_ref(v_actionLog_2615_);
if (lean_obj_tag(v_actionLog_2615_) == 0)
{
lean_object* v___x_2616_; 
lean_dec_ref_known(v_actionLog_2615_, 1);
lean_del_object(v___x_2610_);
lean_dec_ref(v_target_2608_);
lean_dec_ref(v_clientLabel_2607_);
lean_dec_ref(v_invocationId_2606_);
lean_dec_ref(v_outputs_2602_);
lean_dec_ref(v_inputDirs_2601_);
lean_dec_ref(v_inputAliases_2600_);
lean_dec_ref(v_blocks_2599_);
lean_dec_ref(v_inputs_2598_);
lean_dec(v_waitSecs_2597_);
lean_dec(v_timeoutSecs_2596_);
lean_dec_ref(v_platform_2595_);
lean_dec_ref(v_env_2594_);
lean_dec_ref(v_argv_2593_);
v___x_2616_ = lean_box(0);
v___y_2569_ = v___x_2616_;
v_r_2570_ = v_a_2592_;
goto v___jp_2568_;
}
else
{
lean_object* v_a_2617_; lean_object* v___x_2619_; uint8_t v_isShared_2620_; uint8_t v_isSharedCheck_2641_; 
v_a_2617_ = lean_ctor_get(v_actionLog_2615_, 0);
v_isSharedCheck_2641_ = !lean_is_exclusive(v_actionLog_2615_);
if (v_isSharedCheck_2641_ == 0)
{
v___x_2619_ = v_actionLog_2615_;
v_isShared_2620_ = v_isSharedCheck_2641_;
goto v_resetjp_2618_;
}
else
{
lean_inc(v_a_2617_);
lean_dec(v_actionLog_2615_);
v___x_2619_ = lean_box(0);
v_isShared_2620_ = v_isSharedCheck_2641_;
goto v_resetjp_2618_;
}
v_resetjp_2618_:
{
uint8_t v___x_2621_; 
v___x_2621_ = l_Lake_RemoteExec_ReclientLog_lostFetch(v_a_2617_);
if (v___x_2621_ == 0)
{
lean_object* v___x_2622_; 
lean_del_object(v___x_2619_);
lean_dec(v_a_2617_);
lean_del_object(v___x_2610_);
lean_dec_ref(v_target_2608_);
lean_dec_ref(v_clientLabel_2607_);
lean_dec_ref(v_invocationId_2606_);
lean_dec_ref(v_outputs_2602_);
lean_dec_ref(v_inputDirs_2601_);
lean_dec_ref(v_inputAliases_2600_);
lean_dec_ref(v_blocks_2599_);
lean_dec_ref(v_inputs_2598_);
lean_dec(v_waitSecs_2597_);
lean_dec(v_timeoutSecs_2596_);
lean_dec_ref(v_platform_2595_);
lean_dec_ref(v_env_2594_);
lean_dec_ref(v_argv_2593_);
v___x_2622_ = lean_box(0);
v___y_2569_ = v___x_2622_;
v_r_2570_ = v_a_2592_;
goto v___jp_2568_;
}
else
{
lean_object* v___x_2624_; 
if (v_isShared_2620_ == 0)
{
v___x_2624_ = v___x_2619_;
goto v_reusejp_2623_;
}
else
{
lean_object* v_reuseFailAlloc_2640_; 
v_reuseFailAlloc_2640_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2640_, 0, v_a_2617_);
v___x_2624_ = v_reuseFailAlloc_2640_;
goto v_reusejp_2623_;
}
v_reusejp_2623_:
{
lean_object* v___x_2625_; lean_object* v___x_2626_; lean_object* v___x_2628_; 
v___x_2625_ = l_Lake_RemoteExec_ReclientResult_dropFetched(v_a_2592_);
lean_dec(v_a_2592_);
v___x_2626_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_run___closed__0));
if (v_isShared_2611_ == 0)
{
lean_ctor_set(v___x_2610_, 10, v___x_2626_);
v___x_2628_ = v___x_2610_;
goto v_reusejp_2627_;
}
else
{
lean_object* v_reuseFailAlloc_2639_; 
v_reuseFailAlloc_2639_ = lean_alloc_ctor(0, 14, 2);
lean_ctor_set(v_reuseFailAlloc_2639_, 0, v_argv_2593_);
lean_ctor_set(v_reuseFailAlloc_2639_, 1, v_env_2594_);
lean_ctor_set(v_reuseFailAlloc_2639_, 2, v_platform_2595_);
lean_ctor_set(v_reuseFailAlloc_2639_, 3, v_timeoutSecs_2596_);
lean_ctor_set(v_reuseFailAlloc_2639_, 4, v_waitSecs_2597_);
lean_ctor_set(v_reuseFailAlloc_2639_, 5, v_inputs_2598_);
lean_ctor_set(v_reuseFailAlloc_2639_, 6, v_blocks_2599_);
lean_ctor_set(v_reuseFailAlloc_2639_, 7, v_inputAliases_2600_);
lean_ctor_set(v_reuseFailAlloc_2639_, 8, v_inputDirs_2601_);
lean_ctor_set(v_reuseFailAlloc_2639_, 9, v_outputs_2602_);
lean_ctor_set(v_reuseFailAlloc_2639_, 10, v___x_2626_);
lean_ctor_set(v_reuseFailAlloc_2639_, 11, v_invocationId_2606_);
lean_ctor_set(v_reuseFailAlloc_2639_, 12, v_clientLabel_2607_);
lean_ctor_set(v_reuseFailAlloc_2639_, 13, v_target_2608_);
lean_ctor_set_uint8(v_reuseFailAlloc_2639_, sizeof(void*)*14, v_skipCache_2604_);
lean_ctor_set_uint8(v_reuseFailAlloc_2639_, sizeof(void*)*14 + 1, v_doNotCache_2605_);
v___x_2628_ = v_reuseFailAlloc_2639_;
goto v_reusejp_2627_;
}
v_reusejp_2627_:
{
lean_object* v___x_2629_; 
lean_inc_ref(v_proxy_2565_);
v___x_2629_ = l_Lake_RemoteExec_Reclient_run(v_proxy_2565_, v___x_2628_);
if (lean_obj_tag(v___x_2629_) == 0)
{
lean_object* v_a_2630_; 
v_a_2630_ = lean_ctor_get(v___x_2629_, 0);
lean_inc(v_a_2630_);
lean_dec_ref_known(v___x_2629_, 1);
v___y_2569_ = v___x_2624_;
v_r_2570_ = v_a_2630_;
goto v___jp_2568_;
}
else
{
lean_object* v_a_2631_; lean_object* v___x_2633_; uint8_t v_isShared_2634_; uint8_t v_isSharedCheck_2638_; 
lean_dec_ref(v___x_2624_);
lean_dec_ref(v_proxy_2565_);
v_a_2631_ = lean_ctor_get(v___x_2629_, 0);
v_isSharedCheck_2638_ = !lean_is_exclusive(v___x_2629_);
if (v_isSharedCheck_2638_ == 0)
{
v___x_2633_ = v___x_2629_;
v_isShared_2634_ = v_isSharedCheck_2638_;
goto v_resetjp_2632_;
}
else
{
lean_inc(v_a_2631_);
lean_dec(v___x_2629_);
v___x_2633_ = lean_box(0);
v_isShared_2634_ = v_isSharedCheck_2638_;
goto v_resetjp_2632_;
}
v_resetjp_2632_:
{
lean_object* v___x_2636_; 
if (v_isShared_2634_ == 0)
{
v___x_2636_ = v___x_2633_;
goto v_reusejp_2635_;
}
else
{
lean_object* v_reuseFailAlloc_2637_; 
v_reuseFailAlloc_2637_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2637_, 0, v_a_2631_);
v___x_2636_ = v_reuseFailAlloc_2637_;
goto v_reusejp_2635_;
}
v_reusejp_2635_:
{
return v___x_2636_;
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
lean_object* v___x_2642_; 
lean_del_object(v___x_2610_);
lean_dec_ref(v_target_2608_);
lean_dec_ref(v_clientLabel_2607_);
lean_dec_ref(v_invocationId_2606_);
lean_dec_ref(v_outputs_2602_);
lean_dec_ref(v_inputDirs_2601_);
lean_dec_ref(v_inputAliases_2600_);
lean_dec_ref(v_blocks_2599_);
lean_dec_ref(v_inputs_2598_);
lean_dec(v_waitSecs_2597_);
lean_dec(v_timeoutSecs_2596_);
lean_dec_ref(v_platform_2595_);
lean_dec_ref(v_env_2594_);
lean_dec_ref(v_argv_2593_);
v___x_2642_ = lean_box(0);
v___y_2569_ = v___x_2642_;
v_r_2570_ = v_a_2592_;
goto v___jp_2568_;
}
}
}
else
{
lean_object* v_a_2644_; lean_object* v___x_2646_; uint8_t v_isShared_2647_; uint8_t v_isSharedCheck_2651_; 
lean_dec_ref(v_action_2566_);
lean_dec_ref(v_proxy_2565_);
v_a_2644_ = lean_ctor_get(v___x_2591_, 0);
v_isSharedCheck_2651_ = !lean_is_exclusive(v___x_2591_);
if (v_isSharedCheck_2651_ == 0)
{
v___x_2646_ = v___x_2591_;
v_isShared_2647_ = v_isSharedCheck_2651_;
goto v_resetjp_2645_;
}
else
{
lean_inc(v_a_2644_);
lean_dec(v___x_2591_);
v___x_2646_ = lean_box(0);
v_isShared_2647_ = v_isSharedCheck_2651_;
goto v_resetjp_2645_;
}
v_resetjp_2645_:
{
lean_object* v___x_2649_; 
if (v_isShared_2647_ == 0)
{
v___x_2649_ = v___x_2646_;
goto v_reusejp_2648_;
}
else
{
lean_object* v_reuseFailAlloc_2650_; 
v_reuseFailAlloc_2650_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2650_, 0, v_a_2644_);
v___x_2649_ = v_reuseFailAlloc_2650_;
goto v_reusejp_2648_;
}
v_reusejp_2648_:
{
return v___x_2649_;
}
}
}
v___jp_2568_:
{
lean_object* v___x_2571_; 
lean_inc_ref(v_r_2570_);
v___x_2571_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf(v_proxy_2565_, v_r_2570_, v___y_2569_);
lean_dec(v___y_2569_);
if (lean_obj_tag(v___x_2571_) == 0)
{
lean_object* v_a_2572_; 
v_a_2572_ = lean_ctor_get(v___x_2571_, 0);
if (lean_obj_tag(v_a_2572_) == 0)
{
lean_object* v___x_2574_; uint8_t v_isShared_2575_; uint8_t v_isSharedCheck_2580_; 
lean_inc_ref(v_a_2572_);
v_isSharedCheck_2580_ = !lean_is_exclusive(v___x_2571_);
if (v_isSharedCheck_2580_ == 0)
{
lean_object* v_unused_2581_; 
v_unused_2581_ = lean_ctor_get(v___x_2571_, 0);
lean_dec(v_unused_2581_);
v___x_2574_ = v___x_2571_;
v_isShared_2575_ = v_isSharedCheck_2580_;
goto v_resetjp_2573_;
}
else
{
lean_dec(v___x_2571_);
v___x_2574_ = lean_box(0);
v_isShared_2575_ = v_isSharedCheck_2580_;
goto v_resetjp_2573_;
}
v_resetjp_2573_:
{
lean_object* v___x_2576_; lean_object* v___x_2578_; 
v___x_2576_ = l_Lake_RemoteExec_ReclientResult_dropFetched(v_r_2570_);
lean_dec_ref(v_r_2570_);
if (v_isShared_2575_ == 0)
{
v___x_2578_ = v___x_2574_;
goto v_reusejp_2577_;
}
else
{
lean_object* v_reuseFailAlloc_2579_; 
v_reuseFailAlloc_2579_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2579_, 0, v_a_2572_);
v___x_2578_ = v_reuseFailAlloc_2579_;
goto v_reusejp_2577_;
}
v_reusejp_2577_:
{
return v___x_2578_;
}
}
}
else
{
lean_dec_ref(v_r_2570_);
return v___x_2571_;
}
}
else
{
lean_object* v_a_2582_; lean_object* v___x_2584_; uint8_t v_isShared_2585_; uint8_t v_isSharedCheck_2590_; 
v_a_2582_ = lean_ctor_get(v___x_2571_, 0);
v_isSharedCheck_2590_ = !lean_is_exclusive(v___x_2571_);
if (v_isSharedCheck_2590_ == 0)
{
v___x_2584_ = v___x_2571_;
v_isShared_2585_ = v_isSharedCheck_2590_;
goto v_resetjp_2583_;
}
else
{
lean_inc(v_a_2582_);
lean_dec(v___x_2571_);
v___x_2584_ = lean_box(0);
v_isShared_2585_ = v_isSharedCheck_2590_;
goto v_resetjp_2583_;
}
v_resetjp_2583_:
{
lean_object* v___x_2586_; lean_object* v___x_2588_; 
v___x_2586_ = l_Lake_RemoteExec_ReclientResult_dropFetched(v_r_2570_);
lean_dec_ref(v_r_2570_);
if (v_isShared_2585_ == 0)
{
v___x_2588_ = v___x_2584_;
goto v_reusejp_2587_;
}
else
{
lean_object* v_reuseFailAlloc_2589_; 
v_reuseFailAlloc_2589_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2589_, 0, v_a_2582_);
v___x_2588_ = v_reuseFailAlloc_2589_;
goto v_reusejp_2587_;
}
v_reusejp_2587_:
{
return v___x_2588_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_run___boxed(lean_object* v_proxy_2652_, lean_object* v_action_2653_, lean_object* v_a_2654_){
_start:
{
lean_object* v_res_2655_; 
v_res_2655_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_run(v_proxy_2652_, v_action_2653_);
return v_res_2655_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_clientIO___redArg(lean_object* v_action_2656_, lean_object* v_failure_2657_){
_start:
{
lean_object* v___x_2659_; 
v___x_2659_ = lean_apply_1(v_action_2656_, lean_box(0));
if (lean_obj_tag(v___x_2659_) == 0)
{
lean_object* v_a_2660_; 
lean_dec_ref(v_failure_2657_);
v_a_2660_ = lean_ctor_get(v___x_2659_, 0);
lean_inc(v_a_2660_);
lean_dec_ref_known(v___x_2659_, 1);
return v_a_2660_;
}
else
{
lean_object* v_a_2661_; lean_object* v___x_2663_; uint8_t v_isShared_2664_; uint8_t v_isSharedCheck_2670_; 
v_a_2661_ = lean_ctor_get(v___x_2659_, 0);
v_isSharedCheck_2670_ = !lean_is_exclusive(v___x_2659_);
if (v_isSharedCheck_2670_ == 0)
{
v___x_2663_ = v___x_2659_;
v_isShared_2664_ = v_isSharedCheck_2670_;
goto v_resetjp_2662_;
}
else
{
lean_inc(v_a_2661_);
lean_dec(v___x_2659_);
v___x_2663_ = lean_box(0);
v_isShared_2664_ = v_isSharedCheck_2670_;
goto v_resetjp_2662_;
}
v_resetjp_2662_:
{
lean_object* v___x_2665_; lean_object* v___x_2666_; lean_object* v___x_2668_; 
v___x_2665_ = lean_io_error_to_string(v_a_2661_);
v___x_2666_ = lean_apply_1(v_failure_2657_, v___x_2665_);
if (v_isShared_2664_ == 0)
{
lean_ctor_set_tag(v___x_2663_, 0);
lean_ctor_set(v___x_2663_, 0, v___x_2666_);
v___x_2668_ = v___x_2663_;
goto v_reusejp_2667_;
}
else
{
lean_object* v_reuseFailAlloc_2669_; 
v_reuseFailAlloc_2669_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2669_, 0, v___x_2666_);
v___x_2668_ = v_reuseFailAlloc_2669_;
goto v_reusejp_2667_;
}
v_reusejp_2667_:
{
return v___x_2668_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_clientIO___redArg___boxed(lean_object* v_action_2671_, lean_object* v_failure_2672_, lean_object* v_a_2673_){
_start:
{
lean_object* v_res_2674_; 
v_res_2674_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_clientIO___redArg(v_action_2671_, v_failure_2672_);
return v_res_2674_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_clientIO(lean_object* v_00_u03b1_2675_, lean_object* v_action_2676_, lean_object* v_failure_2677_){
_start:
{
lean_object* v___x_2679_; 
v___x_2679_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_clientIO___redArg(v_action_2676_, v_failure_2677_);
return v___x_2679_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_clientIO___boxed(lean_object* v_00_u03b1_2680_, lean_object* v_action_2681_, lean_object* v_failure_2682_, lean_object* v_a_2683_){
_start:
{
lean_object* v_res_2684_; 
v_res_2684_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_clientIO(v_00_u03b1_2680_, v_action_2681_, v_failure_2682_);
return v_res_2684_;
}
}
static lean_object* _init_l_Lake_RemoteExec_probe___lam__0___closed__0(void){
_start:
{
uint8_t v___x_2685_; lean_object* v___x_2686_; 
v___x_2685_ = 3;
v___x_2686_ = l_Lake_RemoteExec_ErrorCode_toString(v___x_2685_);
return v___x_2686_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_probe___lam__0(lean_object* v_x_2687_){
_start:
{
uint8_t v___x_2688_; lean_object* v___x_2689_; lean_object* v___x_2690_; lean_object* v___x_2691_; lean_object* v___x_2692_; lean_object* v___x_2693_; uint8_t v___x_2694_; lean_object* v___x_2695_; 
v___x_2688_ = 3;
v___x_2689_ = lean_obj_once(&l_Lake_RemoteExec_probe___lam__0___closed__0, &l_Lake_RemoteExec_probe___lam__0___closed__0_once, _init_l_Lake_RemoteExec_probe___lam__0___closed__0);
v___x_2690_ = lean_unsigned_to_nat(0u);
v___x_2691_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedError_default___closed__1));
v___x_2692_ = lean_box(0);
v___x_2693_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedKill_default___closed__0));
v___x_2694_ = 0;
v___x_2695_ = lean_alloc_ctor(0, 9, 2);
lean_ctor_set(v___x_2695_, 0, v___x_2689_);
lean_ctor_set(v___x_2695_, 1, v_x_2687_);
lean_ctor_set(v___x_2695_, 2, v___x_2691_);
lean_ctor_set(v___x_2695_, 3, v___x_2690_);
lean_ctor_set(v___x_2695_, 4, v___x_2692_);
lean_ctor_set(v___x_2695_, 5, v___x_2692_);
lean_ctor_set(v___x_2695_, 6, v___x_2692_);
lean_ctor_set(v___x_2695_, 7, v___x_2691_);
lean_ctor_set(v___x_2695_, 8, v___x_2693_);
lean_ctor_set_uint8(v___x_2695_, sizeof(void*)*9, v___x_2688_);
lean_ctor_set_uint8(v___x_2695_, sizeof(void*)*9 + 1, v___x_2694_);
return v___x_2695_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_probe___lam__1(lean_object* v_cfg_2708_){
_start:
{
lean_object* v___x_2710_; 
lean_inc_ref(v_cfg_2708_);
v___x_2710_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start(v_cfg_2708_);
if (lean_obj_tag(v___x_2710_) == 0)
{
lean_object* v_a_2711_; lean_object* v_lean_2712_; lean_object* v_platform_2713_; lean_object* v_leanGithash_2714_; lean_object* v_invocationId_2715_; lean_object* v_clientLabel_2716_; lean_object* v___x_2717_; lean_object* v___x_2718_; lean_object* v___x_2719_; lean_object* v___x_2720_; lean_object* v___x_2721_; lean_object* v___x_2722_; lean_object* v___x_2723_; lean_object* v___x_2724_; lean_object* v___x_2725_; uint8_t v___x_2726_; uint8_t v___x_2727_; lean_object* v___x_2728_; lean_object* v___x_2729_; lean_object* v___x_2730_; 
v_a_2711_ = lean_ctor_get(v___x_2710_, 0);
lean_inc(v_a_2711_);
lean_dec_ref_known(v___x_2710_, 1);
v_lean_2712_ = lean_ctor_get(v_cfg_2708_, 1);
lean_inc_ref(v_lean_2712_);
v_platform_2713_ = lean_ctor_get(v_cfg_2708_, 2);
lean_inc_ref(v_platform_2713_);
v_leanGithash_2714_ = lean_ctor_get(v_cfg_2708_, 3);
lean_inc_ref(v_leanGithash_2714_);
v_invocationId_2715_ = lean_ctor_get(v_cfg_2708_, 4);
lean_inc_ref(v_invocationId_2715_);
v_clientLabel_2716_ = lean_ctor_get(v_cfg_2708_, 5);
lean_inc_ref(v_clientLabel_2716_);
lean_dec_ref(v_cfg_2708_);
v___x_2717_ = ((lean_object*)(l_Lake_RemoteExec_probe___lam__1___closed__0));
v___x_2718_ = lean_unsigned_to_nat(2u);
v___x_2719_ = lean_mk_empty_array_with_capacity(v___x_2718_);
v___x_2720_ = lean_array_push(v___x_2719_, v_lean_2712_);
v___x_2721_ = lean_array_push(v___x_2720_, v___x_2717_);
v___x_2722_ = lean_unsigned_to_nat(0u);
v___x_2723_ = ((lean_object*)(l_Lake_RemoteExec_probe___lam__1___closed__1));
v___x_2724_ = lean_unsigned_to_nat(15u);
v___x_2725_ = lean_unsigned_to_nat(30u);
v___x_2726_ = 1;
v___x_2727_ = 0;
v___x_2728_ = ((lean_object*)(l_Lake_RemoteExec_probe___lam__1___closed__2));
v___x_2729_ = lean_alloc_ctor(0, 14, 2);
lean_ctor_set(v___x_2729_, 0, v___x_2721_);
lean_ctor_set(v___x_2729_, 1, v___x_2723_);
lean_ctor_set(v___x_2729_, 2, v_platform_2713_);
lean_ctor_set(v___x_2729_, 3, v___x_2724_);
lean_ctor_set(v___x_2729_, 4, v___x_2725_);
lean_ctor_set(v___x_2729_, 5, v___x_2723_);
lean_ctor_set(v___x_2729_, 6, v___x_2723_);
lean_ctor_set(v___x_2729_, 7, v___x_2723_);
lean_ctor_set(v___x_2729_, 8, v___x_2723_);
lean_ctor_set(v___x_2729_, 9, v___x_2723_);
lean_ctor_set(v___x_2729_, 10, v___x_2723_);
lean_ctor_set(v___x_2729_, 11, v_invocationId_2715_);
lean_ctor_set(v___x_2729_, 12, v_clientLabel_2716_);
lean_ctor_set(v___x_2729_, 13, v___x_2728_);
lean_ctor_set_uint8(v___x_2729_, sizeof(void*)*14, v___x_2726_);
lean_ctor_set_uint8(v___x_2729_, sizeof(void*)*14 + 1, v___x_2727_);
v___x_2730_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_run(v_a_2711_, v___x_2729_);
if (lean_obj_tag(v___x_2730_) == 0)
{
lean_object* v_a_2731_; lean_object* v___x_2733_; uint8_t v_isShared_2734_; uint8_t v_isSharedCheck_2785_; 
v_a_2731_ = lean_ctor_get(v___x_2730_, 0);
v_isSharedCheck_2785_ = !lean_is_exclusive(v___x_2730_);
if (v_isSharedCheck_2785_ == 0)
{
v___x_2733_ = v___x_2730_;
v_isShared_2734_ = v_isSharedCheck_2785_;
goto v_resetjp_2732_;
}
else
{
lean_inc(v_a_2731_);
lean_dec(v___x_2730_);
v___x_2733_ = lean_box(0);
v_isShared_2734_ = v_isSharedCheck_2785_;
goto v_resetjp_2732_;
}
v_resetjp_2732_:
{
if (lean_obj_tag(v_a_2731_) == 0)
{
lean_object* v_a_2735_; lean_object* v___x_2737_; uint8_t v_isShared_2738_; uint8_t v_isSharedCheck_2745_; 
lean_dec_ref(v_leanGithash_2714_);
v_a_2735_ = lean_ctor_get(v_a_2731_, 0);
v_isSharedCheck_2745_ = !lean_is_exclusive(v_a_2731_);
if (v_isSharedCheck_2745_ == 0)
{
v___x_2737_ = v_a_2731_;
v_isShared_2738_ = v_isSharedCheck_2745_;
goto v_resetjp_2736_;
}
else
{
lean_inc(v_a_2735_);
lean_dec(v_a_2731_);
v___x_2737_ = lean_box(0);
v_isShared_2738_ = v_isSharedCheck_2745_;
goto v_resetjp_2736_;
}
v_resetjp_2736_:
{
lean_object* v___x_2740_; 
if (v_isShared_2738_ == 0)
{
v___x_2740_ = v___x_2737_;
goto v_reusejp_2739_;
}
else
{
lean_object* v_reuseFailAlloc_2744_; 
v_reuseFailAlloc_2744_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2744_, 0, v_a_2735_);
v___x_2740_ = v_reuseFailAlloc_2744_;
goto v_reusejp_2739_;
}
v_reusejp_2739_:
{
lean_object* v___x_2742_; 
if (v_isShared_2734_ == 0)
{
lean_ctor_set(v___x_2733_, 0, v___x_2740_);
v___x_2742_ = v___x_2733_;
goto v_reusejp_2741_;
}
else
{
lean_object* v_reuseFailAlloc_2743_; 
v_reuseFailAlloc_2743_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2743_, 0, v___x_2740_);
v___x_2742_ = v_reuseFailAlloc_2743_;
goto v_reusejp_2741_;
}
v_reusejp_2741_:
{
return v___x_2742_;
}
}
}
}
else
{
lean_object* v_a_2746_; lean_object* v___x_2748_; uint8_t v_isShared_2749_; uint8_t v_isSharedCheck_2784_; 
v_a_2746_ = lean_ctor_get(v_a_2731_, 0);
v_isSharedCheck_2784_ = !lean_is_exclusive(v_a_2731_);
if (v_isSharedCheck_2784_ == 0)
{
v___x_2748_ = v_a_2731_;
v_isShared_2749_ = v_isSharedCheck_2784_;
goto v_resetjp_2747_;
}
else
{
lean_inc(v_a_2746_);
lean_dec(v_a_2731_);
v___x_2748_ = lean_box(0);
v_isShared_2749_ = v_isSharedCheck_2784_;
goto v_resetjp_2747_;
}
v_resetjp_2747_:
{
lean_object* v_exitCode_2750_; lean_object* v_stdout_2751_; lean_object* v___x_2752_; lean_object* v___x_2753_; lean_object* v___x_2754_; lean_object* v_str_2755_; lean_object* v_startInclusive_2756_; lean_object* v_endExclusive_2757_; lean_object* v___x_2758_; uint8_t v___y_2760_; lean_object* v___x_2779_; uint8_t v___x_2780_; 
v_exitCode_2750_ = lean_ctor_get(v_a_2746_, 1);
lean_inc(v_exitCode_2750_);
v_stdout_2751_ = lean_ctor_get(v_a_2746_, 2);
lean_inc_ref(v_stdout_2751_);
lean_dec(v_a_2746_);
v___x_2752_ = lean_string_utf8_byte_size(v_stdout_2751_);
v___x_2753_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2753_, 0, v_stdout_2751_);
lean_ctor_set(v___x_2753_, 1, v___x_2722_);
lean_ctor_set(v___x_2753_, 2, v___x_2752_);
v___x_2754_ = l_String_Slice_trimAscii(v___x_2753_);
v_str_2755_ = lean_ctor_get(v___x_2754_, 0);
lean_inc_ref(v_str_2755_);
v_startInclusive_2756_ = lean_ctor_get(v___x_2754_, 1);
lean_inc(v_startInclusive_2756_);
v_endExclusive_2757_ = lean_ctor_get(v___x_2754_, 2);
lean_inc(v_endExclusive_2757_);
lean_dec_ref(v___x_2754_);
v___x_2758_ = lean_string_utf8_extract_fast(v_str_2755_, v_startInclusive_2756_, v_endExclusive_2757_);
lean_dec(v_endExclusive_2757_);
lean_dec(v_startInclusive_2756_);
lean_dec_ref(v_str_2755_);
v___x_2779_ = lean_obj_once(&l_Lake_RemoteExec_instInhabitedRunResult_default___closed__0, &l_Lake_RemoteExec_instInhabitedRunResult_default___closed__0_once, _init_l_Lake_RemoteExec_instInhabitedRunResult_default___closed__0);
v___x_2780_ = lean_int_dec_eq(v_exitCode_2750_, v___x_2779_);
lean_dec(v_exitCode_2750_);
if (v___x_2780_ == 0)
{
lean_dec_ref(v_leanGithash_2714_);
v___y_2760_ = v___x_2727_;
goto v___jp_2759_;
}
else
{
lean_object* v___x_2781_; uint8_t v___x_2782_; 
v___x_2781_ = lean_string_utf8_byte_size(v_leanGithash_2714_);
v___x_2782_ = lean_nat_dec_eq(v___x_2781_, v___x_2722_);
if (v___x_2782_ == 0)
{
uint8_t v___x_2783_; 
v___x_2783_ = lean_string_dec_eq(v___x_2758_, v_leanGithash_2714_);
lean_dec_ref(v_leanGithash_2714_);
v___y_2760_ = v___x_2783_;
goto v___jp_2759_;
}
else
{
lean_dec_ref(v_leanGithash_2714_);
v___y_2760_ = v___x_2727_;
goto v___jp_2759_;
}
}
v___jp_2759_:
{
lean_object* v___x_2761_; lean_object* v___x_2762_; lean_object* v___x_2763_; lean_object* v___x_2764_; lean_object* v___x_2765_; lean_object* v___x_2766_; lean_object* v___x_2767_; lean_object* v___x_2768_; lean_object* v___x_2769_; lean_object* v___x_2770_; lean_object* v___x_2771_; lean_object* v___x_2772_; lean_object* v___x_2774_; 
v___x_2761_ = ((lean_object*)(l_Lake_RemoteExec_probe___lam__1___closed__5));
v___x_2762_ = ((lean_object*)(l_Lake_RemoteExec_probe___lam__1___closed__6));
v___x_2763_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2763_, 0, v___x_2758_);
v___x_2764_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2764_, 0, v___x_2762_);
lean_ctor_set(v___x_2764_, 1, v___x_2763_);
v___x_2765_ = ((lean_object*)(l_Lake_RemoteExec_probe___lam__1___closed__7));
v___x_2766_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_2766_, 0, v___y_2760_);
v___x_2767_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2767_, 0, v___x_2765_);
lean_ctor_set(v___x_2767_, 1, v___x_2766_);
v___x_2768_ = lean_box(0);
v___x_2769_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2769_, 0, v___x_2767_);
lean_ctor_set(v___x_2769_, 1, v___x_2768_);
v___x_2770_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2770_, 0, v___x_2764_);
lean_ctor_set(v___x_2770_, 1, v___x_2769_);
v___x_2771_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2771_, 0, v___x_2761_);
lean_ctor_set(v___x_2771_, 1, v___x_2770_);
v___x_2772_ = l_Lean_Json_mkObj(v___x_2771_);
lean_dec_ref_known(v___x_2771_, 2);
if (v_isShared_2749_ == 0)
{
lean_ctor_set(v___x_2748_, 0, v___x_2772_);
v___x_2774_ = v___x_2748_;
goto v_reusejp_2773_;
}
else
{
lean_object* v_reuseFailAlloc_2778_; 
v_reuseFailAlloc_2778_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2778_, 0, v___x_2772_);
v___x_2774_ = v_reuseFailAlloc_2778_;
goto v_reusejp_2773_;
}
v_reusejp_2773_:
{
lean_object* v___x_2776_; 
if (v_isShared_2734_ == 0)
{
lean_ctor_set(v___x_2733_, 0, v___x_2774_);
v___x_2776_ = v___x_2733_;
goto v_reusejp_2775_;
}
else
{
lean_object* v_reuseFailAlloc_2777_; 
v_reuseFailAlloc_2777_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2777_, 0, v___x_2774_);
v___x_2776_ = v_reuseFailAlloc_2777_;
goto v_reusejp_2775_;
}
v_reusejp_2775_:
{
return v___x_2776_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_2786_; lean_object* v___x_2788_; uint8_t v_isShared_2789_; uint8_t v_isSharedCheck_2793_; 
lean_dec_ref(v_leanGithash_2714_);
v_a_2786_ = lean_ctor_get(v___x_2730_, 0);
v_isSharedCheck_2793_ = !lean_is_exclusive(v___x_2730_);
if (v_isSharedCheck_2793_ == 0)
{
v___x_2788_ = v___x_2730_;
v_isShared_2789_ = v_isSharedCheck_2793_;
goto v_resetjp_2787_;
}
else
{
lean_inc(v_a_2786_);
lean_dec(v___x_2730_);
v___x_2788_ = lean_box(0);
v_isShared_2789_ = v_isSharedCheck_2793_;
goto v_resetjp_2787_;
}
v_resetjp_2787_:
{
lean_object* v___x_2791_; 
if (v_isShared_2789_ == 0)
{
v___x_2791_ = v___x_2788_;
goto v_reusejp_2790_;
}
else
{
lean_object* v_reuseFailAlloc_2792_; 
v_reuseFailAlloc_2792_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2792_, 0, v_a_2786_);
v___x_2791_ = v_reuseFailAlloc_2792_;
goto v_reusejp_2790_;
}
v_reusejp_2790_:
{
return v___x_2791_;
}
}
}
}
else
{
lean_object* v_a_2794_; lean_object* v___x_2796_; uint8_t v_isShared_2797_; uint8_t v_isSharedCheck_2801_; 
lean_dec_ref(v_cfg_2708_);
v_a_2794_ = lean_ctor_get(v___x_2710_, 0);
v_isSharedCheck_2801_ = !lean_is_exclusive(v___x_2710_);
if (v_isSharedCheck_2801_ == 0)
{
v___x_2796_ = v___x_2710_;
v_isShared_2797_ = v_isSharedCheck_2801_;
goto v_resetjp_2795_;
}
else
{
lean_inc(v_a_2794_);
lean_dec(v___x_2710_);
v___x_2796_ = lean_box(0);
v_isShared_2797_ = v_isSharedCheck_2801_;
goto v_resetjp_2795_;
}
v_resetjp_2795_:
{
lean_object* v___x_2799_; 
if (v_isShared_2797_ == 0)
{
v___x_2799_ = v___x_2796_;
goto v_reusejp_2798_;
}
else
{
lean_object* v_reuseFailAlloc_2800_; 
v_reuseFailAlloc_2800_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2800_, 0, v_a_2794_);
v___x_2799_ = v_reuseFailAlloc_2800_;
goto v_reusejp_2798_;
}
v_reusejp_2798_:
{
return v___x_2799_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_probe___lam__1___boxed(lean_object* v_cfg_2802_, lean_object* v___y_2803_){
_start:
{
lean_object* v_res_2804_; 
v_res_2804_ = l_Lake_RemoteExec_probe___lam__1(v_cfg_2802_);
return v_res_2804_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_probe(lean_object* v_cfg_2806_){
_start:
{
lean_object* v___f_2808_; lean_object* v___f_2809_; lean_object* v___x_2810_; 
v___f_2808_ = ((lean_object*)(l_Lake_RemoteExec_probe___closed__0));
v___f_2809_ = lean_alloc_closure((void*)(l_Lake_RemoteExec_probe___lam__1___boxed), 2, 1);
lean_closure_set(v___f_2809_, 0, v_cfg_2806_);
v___x_2810_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_clientIO___redArg(v___f_2809_, v___f_2808_);
return v___x_2810_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_probe___boxed(lean_object* v_cfg_2811_, lean_object* v_a_2812_){
_start:
{
lean_object* v_res_2813_; 
v_res_2813_ = l_Lake_RemoteExec_probe(v_cfg_2811_);
return v_res_2813_;
}
}
static lean_object* _init_l_Lake_RemoteExec_otherCompilerExitCode___closed__0(void){
_start:
{
lean_object* v___x_2818_; lean_object* v___x_2819_; 
v___x_2818_ = lean_unsigned_to_nat(79u);
v___x_2819_ = lean_nat_to_int(v___x_2818_);
return v___x_2819_;
}
}
static lean_object* _init_l_Lake_RemoteExec_otherCompilerExitCode(void){
_start:
{
lean_object* v___x_2820_; 
v___x_2820_ = lean_obj_once(&l_Lake_RemoteExec_otherCompilerExitCode___closed__0, &l_Lake_RemoteExec_otherCompilerExitCode___closed__0_once, _init_l_Lake_RemoteExec_otherCompilerExitCode___closed__0);
return v___x_2820_;
}
}
LEAN_EXPORT uint8_t l_List_any___at___00Lake_RemoteExec_RunResult_otherCompiler_spec__0(lean_object* v_x_2822_){
_start:
{
if (lean_obj_tag(v_x_2822_) == 0)
{
uint8_t v___x_2823_; 
v___x_2823_ = 0;
return v___x_2823_;
}
else
{
lean_object* v_head_2824_; lean_object* v_tail_2825_; lean_object* v___x_2826_; lean_object* v___x_2827_; uint8_t v___x_2828_; 
v_head_2824_ = lean_ctor_get(v_x_2822_, 0);
v_tail_2825_ = lean_ctor_get(v_x_2822_, 1);
v___x_2826_ = lean_string_utf8_byte_size(v_head_2824_);
v___x_2827_ = lean_unsigned_to_nat(13u);
v___x_2828_ = lean_nat_dec_le(v___x_2827_, v___x_2826_);
if (v___x_2828_ == 0)
{
v_x_2822_ = v_tail_2825_;
goto _start;
}
else
{
lean_object* v___x_2830_; lean_object* v___x_2831_; uint8_t v___x_2832_; 
v___x_2830_ = ((lean_object*)(l_List_any___at___00Lake_RemoteExec_RunResult_otherCompiler_spec__0___closed__0));
v___x_2831_ = lean_unsigned_to_nat(0u);
v___x_2832_ = lean_string_memcmp(v_head_2824_, v___x_2830_, v___x_2831_, v___x_2831_, v___x_2827_);
if (v___x_2832_ == 0)
{
v_x_2822_ = v_tail_2825_;
goto _start;
}
else
{
return v___x_2832_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00Lake_RemoteExec_RunResult_otherCompiler_spec__0___boxed(lean_object* v_x_2834_){
_start:
{
uint8_t v_res_2835_; lean_object* v_r_2836_; 
v_res_2835_ = l_List_any___at___00Lake_RemoteExec_RunResult_otherCompiler_spec__0(v_x_2834_);
lean_dec(v_x_2834_);
v_r_2836_ = lean_box(v_res_2835_);
return v_r_2836_;
}
}
LEAN_EXPORT uint8_t l_Lake_RemoteExec_RunResult_otherCompiler(lean_object* v_r_2837_){
_start:
{
lean_object* v_exitCode_2838_; lean_object* v_stderr_2839_; lean_object* v___x_2840_; uint8_t v___x_2841_; 
v_exitCode_2838_ = lean_ctor_get(v_r_2837_, 1);
v_stderr_2839_ = lean_ctor_get(v_r_2837_, 3);
v___x_2840_ = l_Lake_RemoteExec_otherCompilerExitCode;
v___x_2841_ = lean_int_dec_eq(v_exitCode_2838_, v___x_2840_);
if (v___x_2841_ == 0)
{
return v___x_2841_;
}
else
{
lean_object* v___x_2842_; lean_object* v___x_2843_; lean_object* v___x_2844_; lean_object* v___x_2845_; uint8_t v___x_2846_; 
v___x_2842_ = ((lean_object*)(l_Lake_RemoteExec_errorCode___closed__2));
v___x_2843_ = lean_unsigned_to_nat(0u);
v___x_2844_ = lean_box(0);
v___x_2845_ = l_String_splitOnAux(v_stderr_2839_, v___x_2842_, v___x_2843_, v___x_2843_, v___x_2843_, v___x_2844_);
v___x_2846_ = l_List_any___at___00Lake_RemoteExec_RunResult_otherCompiler_spec__0(v___x_2845_);
lean_dec(v___x_2845_);
return v___x_2846_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_RunResult_otherCompiler___boxed(lean_object* v_r_2847_){
_start:
{
uint8_t v_res_2848_; lean_object* v_r_2849_; 
v_res_2848_ = l_Lake_RemoteExec_RunResult_otherCompiler(v_r_2847_);
lean_dec_ref(v_r_2847_);
v_r_2849_ = lean_box(v_res_2848_);
return v_r_2849_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_LaunchRecords_names(lean_object* v_r_2850_){
_start:
{
lean_object* v_messages_2851_; lean_object* v_digests_2852_; lean_object* v_hashes_2853_; lean_object* v___x_2854_; lean_object* v___x_2855_; lean_object* v___x_2856_; lean_object* v___x_2857_; lean_object* v___x_2858_; 
v_messages_2851_ = lean_ctor_get(v_r_2850_, 0);
lean_inc_ref(v_messages_2851_);
v_digests_2852_ = lean_ctor_get(v_r_2850_, 1);
lean_inc_ref(v_digests_2852_);
v_hashes_2853_ = lean_ctor_get(v_r_2850_, 2);
lean_inc_ref(v_hashes_2853_);
lean_dec_ref(v_r_2850_);
v___x_2854_ = lean_unsigned_to_nat(3u);
v___x_2855_ = lean_mk_empty_array_with_capacity(v___x_2854_);
v___x_2856_ = lean_array_push(v___x_2855_, v_messages_2851_);
v___x_2857_ = lean_array_push(v___x_2856_, v_digests_2852_);
v___x_2858_ = lean_array_push(v___x_2857_, v_hashes_2853_);
return v___x_2858_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_RemoteExec_decodeOutputHashes_spec__0(lean_object* v_s_2859_, lean_object* v_pos_2860_){
_start:
{
lean_object* v_str_2861_; lean_object* v_startInclusive_2862_; lean_object* v_endExclusive_2863_; lean_object* v___x_2864_; lean_object* v___x_2865_; lean_object* v___x_2866_; uint8_t v_decide_2867_; 
v_str_2861_ = lean_ctor_get(v_s_2859_, 0);
v_startInclusive_2862_ = lean_ctor_get(v_s_2859_, 1);
v_endExclusive_2863_ = lean_ctor_get(v_s_2859_, 2);
v___x_2864_ = lean_nat_add(v_startInclusive_2862_, v_pos_2860_);
v___x_2865_ = lean_unsigned_to_nat(0u);
v___x_2866_ = lean_nat_sub(v_endExclusive_2863_, v___x_2864_);
v_decide_2867_ = lean_nat_dec_eq(v___x_2865_, v___x_2866_);
lean_dec(v___x_2866_);
if (v_decide_2867_ == 0)
{
uint32_t v___x_2868_; uint32_t v___x_2869_; uint8_t v___x_2870_; 
v___x_2868_ = lean_string_utf8_get_fast(v_str_2861_, v___x_2864_);
v___x_2869_ = 48;
v___x_2870_ = lean_uint32_dec_le(v___x_2869_, v___x_2868_);
if (v___x_2870_ == 0)
{
lean_dec(v___x_2864_);
return v_pos_2860_;
}
else
{
uint32_t v___x_2871_; uint8_t v___x_2872_; 
v___x_2871_ = 57;
v___x_2872_ = lean_uint32_dec_le(v___x_2868_, v___x_2871_);
if (v___x_2872_ == 0)
{
lean_dec(v___x_2864_);
return v_pos_2860_;
}
else
{
lean_object* v___x_2873_; lean_object* v___x_2874_; lean_object* v___x_2875_; lean_object* v___x_2876_; lean_object* v___x_2877_; uint8_t v___x_2878_; 
v___x_2873_ = lean_string_utf8_next_fast(v_str_2861_, v___x_2864_);
v___x_2874_ = lean_nat_sub(v___x_2873_, v___x_2864_);
lean_dec(v___x_2864_);
v___x_2875_ = lean_nat_add(v_pos_2860_, v___x_2874_);
lean_dec(v___x_2874_);
v___x_2876_ = lean_unsigned_to_nat(1u);
v___x_2877_ = lean_nat_add(v_pos_2860_, v___x_2876_);
v___x_2878_ = lean_nat_dec_le(v___x_2877_, v___x_2875_);
lean_dec(v___x_2877_);
if (v___x_2878_ == 0)
{
lean_dec(v___x_2875_);
return v_pos_2860_;
}
else
{
lean_dec(v_pos_2860_);
v_pos_2860_ = v___x_2875_;
goto _start;
}
}
}
}
else
{
lean_dec(v___x_2864_);
return v_pos_2860_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_RemoteExec_decodeOutputHashes_spec__0___boxed(lean_object* v_s_2880_, lean_object* v_pos_2881_){
_start:
{
lean_object* v_res_2882_; 
v_res_2882_ = l_String_Slice_Pos_skipWhile___at___00Lake_RemoteExec_decodeOutputHashes_spec__0(v_s_2880_, v_pos_2881_);
lean_dec_ref(v_s_2880_);
return v_res_2882_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_decodeOutputHashes_spec__1___closed__0(void){
_start:
{
lean_object* v___x_2883_; 
v___x_2883_ = lean_cstr_to_nat("18446744073709551616");
return v___x_2883_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_decodeOutputHashes_spec__1(size_t v_sz_2884_, size_t v_i_2885_, lean_object* v_bs_2886_){
_start:
{
uint8_t v___x_2887_; 
v___x_2887_ = lean_usize_dec_lt(v_i_2885_, v_sz_2884_);
if (v___x_2887_ == 0)
{
lean_object* v___x_2888_; 
v___x_2888_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2888_, 0, v_bs_2886_);
return v___x_2888_;
}
else
{
lean_object* v_v_2889_; lean_object* v___x_2890_; lean_object* v___x_2891_; lean_object* v___x_2892_; lean_object* v___x_2893_; 
v_v_2889_ = lean_array_uget_borrowed(v_bs_2886_, v_i_2885_);
v___x_2890_ = ((lean_object*)(l_Lake_RemoteExec_errorCode___closed__3));
v___x_2891_ = lean_unsigned_to_nat(0u);
v___x_2892_ = lean_box(0);
v___x_2893_ = l_String_splitOnAux(v_v_2889_, v___x_2890_, v___x_2891_, v___x_2891_, v___x_2891_, v___x_2892_);
if (lean_obj_tag(v___x_2893_) == 1)
{
lean_object* v_tail_2894_; 
v_tail_2894_ = lean_ctor_get(v___x_2893_, 1);
lean_inc(v_tail_2894_);
if (lean_obj_tag(v_tail_2894_) == 1)
{
lean_object* v_tail_2895_; 
v_tail_2895_ = lean_ctor_get(v_tail_2894_, 1);
lean_inc(v_tail_2895_);
if (lean_obj_tag(v_tail_2895_) == 1)
{
lean_object* v_tail_2896_; 
v_tail_2896_ = lean_ctor_get(v_tail_2895_, 1);
if (lean_obj_tag(v_tail_2896_) == 0)
{
lean_object* v_head_2897_; lean_object* v_head_2898_; lean_object* v___x_2900_; uint8_t v_isShared_2901_; uint8_t v_isSharedCheck_2937_; 
v_head_2897_ = lean_ctor_get(v___x_2893_, 0);
lean_inc(v_head_2897_);
lean_dec_ref_known(v___x_2893_, 2);
v_head_2898_ = lean_ctor_get(v_tail_2894_, 0);
v_isSharedCheck_2937_ = !lean_is_exclusive(v_tail_2894_);
if (v_isSharedCheck_2937_ == 0)
{
lean_object* v_unused_2938_; 
v_unused_2938_ = lean_ctor_get(v_tail_2894_, 1);
lean_dec(v_unused_2938_);
v___x_2900_ = v_tail_2894_;
v_isShared_2901_ = v_isSharedCheck_2937_;
goto v_resetjp_2899_;
}
else
{
lean_inc(v_head_2898_);
lean_dec(v_tail_2894_);
v___x_2900_ = lean_box(0);
v_isShared_2901_ = v_isSharedCheck_2937_;
goto v_resetjp_2899_;
}
v_resetjp_2899_:
{
lean_object* v_head_2902_; lean_object* v___x_2904_; uint8_t v_isShared_2905_; uint8_t v_isSharedCheck_2935_; 
v_head_2902_ = lean_ctor_get(v_tail_2895_, 0);
v_isSharedCheck_2935_ = !lean_is_exclusive(v_tail_2895_);
if (v_isSharedCheck_2935_ == 0)
{
lean_object* v_unused_2936_; 
v_unused_2936_ = lean_ctor_get(v_tail_2895_, 1);
lean_dec(v_unused_2936_);
v___x_2904_ = v_tail_2895_;
v_isShared_2905_ = v_isSharedCheck_2935_;
goto v_resetjp_2903_;
}
else
{
lean_inc(v_head_2902_);
lean_dec(v_tail_2895_);
v___x_2904_ = lean_box(0);
v_isShared_2905_ = v_isSharedCheck_2935_;
goto v_resetjp_2903_;
}
v_resetjp_2903_:
{
lean_object* v___x_2906_; uint8_t v___x_2907_; 
v___x_2906_ = lean_string_utf8_byte_size(v_head_2902_);
v___x_2907_ = lean_nat_dec_eq(v___x_2906_, v___x_2891_);
if (v___x_2907_ == 0)
{
lean_object* v___x_2908_; lean_object* v___x_2909_; uint8_t v_decide_2910_; 
v___x_2908_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2908_, 0, v_head_2902_);
lean_ctor_set(v___x_2908_, 1, v___x_2891_);
lean_ctor_set(v___x_2908_, 2, v___x_2906_);
v___x_2909_ = l_String_Slice_Pos_skipWhile___at___00Lake_RemoteExec_decodeOutputHashes_spec__0(v___x_2908_, v___x_2891_);
v_decide_2910_ = lean_nat_dec_eq(v___x_2909_, v___x_2906_);
lean_dec(v___x_2909_);
if (v_decide_2910_ == 0)
{
lean_object* v___x_2911_; 
lean_dec_ref_known(v___x_2908_, 3);
lean_del_object(v___x_2904_);
lean_del_object(v___x_2900_);
lean_dec(v_head_2898_);
lean_dec(v_head_2897_);
lean_dec_ref(v_bs_2886_);
v___x_2911_ = lean_box(0);
return v___x_2911_;
}
else
{
lean_object* v___x_2912_; 
v___x_2912_ = l_String_Slice_toNat_x3f(v___x_2908_);
lean_dec_ref_known(v___x_2908_, 3);
if (lean_obj_tag(v___x_2912_) == 0)
{
lean_object* v___x_2913_; 
lean_del_object(v___x_2904_);
lean_del_object(v___x_2900_);
lean_dec(v_head_2898_);
lean_dec(v_head_2897_);
lean_dec_ref(v_bs_2886_);
v___x_2913_ = lean_box(0);
return v___x_2913_;
}
else
{
lean_object* v_val_2914_; lean_object* v___x_2915_; uint8_t v___x_2916_; 
v_val_2914_ = lean_ctor_get(v___x_2912_, 0);
lean_inc(v_val_2914_);
lean_dec_ref_known(v___x_2912_, 1);
v___x_2915_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_decodeOutputHashes_spec__1___closed__0, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_decodeOutputHashes_spec__1___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_decodeOutputHashes_spec__1___closed__0);
v___x_2916_ = lean_nat_dec_lt(v_val_2914_, v___x_2915_);
if (v___x_2916_ == 0)
{
lean_object* v___x_2917_; 
lean_dec(v_val_2914_);
lean_del_object(v___x_2904_);
lean_del_object(v___x_2900_);
lean_dec(v_head_2898_);
lean_dec(v_head_2897_);
lean_dec_ref(v_bs_2886_);
v___x_2917_ = lean_box(0);
return v___x_2917_;
}
else
{
lean_object* v___x_2918_; 
v___x_2918_ = l_Lake_RemoteExec_Digest_ofString_x3f(v_head_2898_);
lean_dec(v_head_2898_);
if (lean_obj_tag(v___x_2918_) == 0)
{
lean_object* v___x_2919_; 
lean_dec(v_val_2914_);
lean_del_object(v___x_2904_);
lean_del_object(v___x_2900_);
lean_dec(v_head_2897_);
lean_dec_ref(v_bs_2886_);
v___x_2919_ = lean_box(0);
return v___x_2919_;
}
else
{
lean_object* v_val_2920_; lean_object* v_bs_x27_2921_; uint64_t v___x_2922_; lean_object* v___x_2923_; lean_object* v___x_2925_; 
v_val_2920_ = lean_ctor_get(v___x_2918_, 0);
lean_inc(v_val_2920_);
lean_dec_ref_known(v___x_2918_, 1);
v_bs_x27_2921_ = lean_array_uset(v_bs_2886_, v_i_2885_, v___x_2891_);
v___x_2922_ = lean_uint64_of_nat(v_val_2914_);
lean_dec(v_val_2914_);
v___x_2923_ = lean_box_uint64(v___x_2922_);
if (v_isShared_2905_ == 0)
{
lean_ctor_set_tag(v___x_2904_, 0);
lean_ctor_set(v___x_2904_, 1, v___x_2923_);
lean_ctor_set(v___x_2904_, 0, v_val_2920_);
v___x_2925_ = v___x_2904_;
goto v_reusejp_2924_;
}
else
{
lean_object* v_reuseFailAlloc_2933_; 
v_reuseFailAlloc_2933_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2933_, 0, v_val_2920_);
lean_ctor_set(v_reuseFailAlloc_2933_, 1, v___x_2923_);
v___x_2925_ = v_reuseFailAlloc_2933_;
goto v_reusejp_2924_;
}
v_reusejp_2924_:
{
lean_object* v___x_2927_; 
if (v_isShared_2901_ == 0)
{
lean_ctor_set_tag(v___x_2900_, 0);
lean_ctor_set(v___x_2900_, 1, v___x_2925_);
lean_ctor_set(v___x_2900_, 0, v_head_2897_);
v___x_2927_ = v___x_2900_;
goto v_reusejp_2926_;
}
else
{
lean_object* v_reuseFailAlloc_2932_; 
v_reuseFailAlloc_2932_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2932_, 0, v_head_2897_);
lean_ctor_set(v_reuseFailAlloc_2932_, 1, v___x_2925_);
v___x_2927_ = v_reuseFailAlloc_2932_;
goto v_reusejp_2926_;
}
v_reusejp_2926_:
{
size_t v___x_2928_; size_t v___x_2929_; lean_object* v___x_2930_; 
v___x_2928_ = ((size_t)1ULL);
v___x_2929_ = lean_usize_add(v_i_2885_, v___x_2928_);
v___x_2930_ = lean_array_uset(v_bs_x27_2921_, v_i_2885_, v___x_2927_);
v_i_2885_ = v___x_2929_;
v_bs_2886_ = v___x_2930_;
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
lean_object* v___x_2934_; 
lean_del_object(v___x_2904_);
lean_dec(v_head_2902_);
lean_del_object(v___x_2900_);
lean_dec(v_head_2898_);
lean_dec(v_head_2897_);
lean_dec_ref(v_bs_2886_);
v___x_2934_ = lean_box(0);
return v___x_2934_;
}
}
}
}
else
{
lean_object* v___x_2939_; 
lean_dec_ref_known(v_tail_2895_, 2);
lean_dec_ref_known(v_tail_2894_, 2);
lean_dec_ref_known(v___x_2893_, 2);
lean_dec_ref(v_bs_2886_);
v___x_2939_ = lean_box(0);
return v___x_2939_;
}
}
else
{
lean_object* v___x_2940_; 
lean_dec_ref_known(v_tail_2894_, 2);
lean_dec(v_tail_2895_);
lean_dec_ref_known(v___x_2893_, 2);
lean_dec_ref(v_bs_2886_);
v___x_2940_ = lean_box(0);
return v___x_2940_;
}
}
else
{
lean_object* v___x_2941_; 
lean_dec(v_tail_2894_);
lean_dec_ref_known(v___x_2893_, 2);
lean_dec_ref(v_bs_2886_);
v___x_2941_ = lean_box(0);
return v___x_2941_;
}
}
else
{
lean_object* v___x_2942_; 
lean_dec(v___x_2893_);
lean_dec_ref(v_bs_2886_);
v___x_2942_ = lean_box(0);
return v___x_2942_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_decodeOutputHashes_spec__1___boxed(lean_object* v_sz_2943_, lean_object* v_i_2944_, lean_object* v_bs_2945_){
_start:
{
size_t v_sz_boxed_2946_; size_t v_i_boxed_2947_; lean_object* v_res_2948_; 
v_sz_boxed_2946_ = lean_unbox_usize(v_sz_2943_);
lean_dec(v_sz_2943_);
v_i_boxed_2947_ = lean_unbox_usize(v_i_2944_);
lean_dec(v_i_2944_);
v_res_2948_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_decodeOutputHashes_spec__1(v_sz_boxed_2946_, v_i_boxed_2947_, v_bs_2945_);
return v_res_2948_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_decodeOutputHashes(lean_object* v_bytes_2952_){
_start:
{
uint8_t v___x_2955_; 
v___x_2955_ = lean_string_validate_utf8(v_bytes_2952_);
if (v___x_2955_ == 0)
{
lean_dec_ref(v_bytes_2952_);
goto v___jp_2953_;
}
else
{
lean_object* v___x_2956_; lean_object* v___x_2957_; lean_object* v___x_2958_; lean_object* v___x_2959_; lean_object* v___x_2960_; 
v___x_2956_ = lean_string_from_utf8_unchecked(v_bytes_2952_);
v___x_2957_ = ((lean_object*)(l_Lake_RemoteExec_errorCode___closed__2));
v___x_2958_ = lean_unsigned_to_nat(0u);
v___x_2959_ = lean_box(0);
v___x_2960_ = l_String_splitOnAux(v___x_2956_, v___x_2957_, v___x_2958_, v___x_2958_, v___x_2958_, v___x_2959_);
lean_dec_ref(v___x_2956_);
if (lean_obj_tag(v___x_2960_) == 1)
{
lean_object* v_head_2961_; lean_object* v_tail_2962_; lean_object* v___x_2963_; uint8_t v___x_2964_; 
v_head_2961_ = lean_ctor_get(v___x_2960_, 0);
lean_inc(v_head_2961_);
v_tail_2962_ = lean_ctor_get(v___x_2960_, 1);
lean_inc(v_tail_2962_);
lean_dec_ref_known(v___x_2960_, 2);
v___x_2963_ = ((lean_object*)(l_Lake_RemoteExec_decodeOutputHashes___closed__1));
v___x_2964_ = lean_string_dec_eq(v_head_2961_, v___x_2963_);
lean_dec(v_head_2961_);
if (v___x_2964_ == 0)
{
lean_dec(v_tail_2962_);
goto v___jp_2953_;
}
else
{
lean_object* v___x_2965_; 
v___x_2965_ = l_List_getLast_x3f___redArg(v_tail_2962_);
if (lean_obj_tag(v___x_2965_) == 0)
{
lean_dec(v_tail_2962_);
goto v___jp_2953_;
}
else
{
lean_object* v_val_2966_; lean_object* v___x_2967_; uint8_t v___x_2968_; 
v_val_2966_ = lean_ctor_get(v___x_2965_, 0);
lean_inc(v_val_2966_);
lean_dec_ref_known(v___x_2965_, 1);
v___x_2967_ = lean_string_utf8_byte_size(v_val_2966_);
lean_dec(v_val_2966_);
v___x_2968_ = lean_nat_dec_eq(v___x_2967_, v___x_2958_);
if (v___x_2968_ == 0)
{
lean_dec(v_tail_2962_);
goto v___jp_2953_;
}
else
{
lean_object* v___x_2969_; lean_object* v___x_2970_; lean_object* v___x_2971_; lean_object* v___x_2972_; size_t v_sz_2973_; size_t v___x_2974_; lean_object* v___x_2975_; 
v___x_2969_ = lean_array_mk(v_tail_2962_);
v___x_2970_ = lean_array_pop(v___x_2969_);
v___x_2971_ = lean_array_to_list(v___x_2970_);
v___x_2972_ = lean_array_mk(v___x_2971_);
v_sz_2973_ = lean_array_size(v___x_2972_);
v___x_2974_ = ((size_t)0ULL);
v___x_2975_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_decodeOutputHashes_spec__1(v_sz_2973_, v___x_2974_, v___x_2972_);
if (lean_obj_tag(v___x_2975_) == 0)
{
goto v___jp_2953_;
}
else
{
lean_object* v_val_2976_; 
v_val_2976_ = lean_ctor_get(v___x_2975_, 0);
lean_inc(v_val_2976_);
lean_dec_ref_known(v___x_2975_, 1);
return v_val_2976_;
}
}
}
}
}
else
{
lean_dec(v___x_2960_);
goto v___jp_2953_;
}
}
v___jp_2953_:
{
lean_object* v___x_2954_; 
v___x_2954_ = ((lean_object*)(l_Lake_RemoteExec_decodeOutputHashes___closed__0));
return v___x_2954_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_launch___lam__0(lean_object* v_00___2977_){
_start:
{
lean_object* v___x_2978_; 
v___x_2978_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_run___closed__0));
return v___x_2978_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_launch_spec__0(size_t v_sz_2980_, size_t v_i_2981_, lean_object* v_bs_2982_){
_start:
{
uint8_t v___x_2983_; 
v___x_2983_ = lean_usize_dec_lt(v_i_2981_, v_sz_2980_);
if (v___x_2983_ == 0)
{
return v_bs_2982_;
}
else
{
lean_object* v_v_2984_; lean_object* v_fst_2985_; lean_object* v_snd_2986_; lean_object* v___x_2987_; lean_object* v_bs_x27_2988_; lean_object* v___x_2989_; lean_object* v___x_2990_; lean_object* v___x_2991_; size_t v___x_2992_; size_t v___x_2993_; lean_object* v___x_2994_; 
v_v_2984_ = lean_array_uget_borrowed(v_bs_2982_, v_i_2981_);
v_fst_2985_ = lean_ctor_get(v_v_2984_, 0);
lean_inc(v_fst_2985_);
v_snd_2986_ = lean_ctor_get(v_v_2984_, 1);
lean_inc(v_snd_2986_);
v___x_2987_ = lean_unsigned_to_nat(0u);
v_bs_x27_2988_ = lean_array_uset(v_bs_2982_, v_i_2981_, v___x_2987_);
v___x_2989_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_launch_spec__0___closed__0));
v___x_2990_ = lean_string_append(v_fst_2985_, v___x_2989_);
v___x_2991_ = lean_string_append(v___x_2990_, v_snd_2986_);
lean_dec(v_snd_2986_);
v___x_2992_ = ((size_t)1ULL);
v___x_2993_ = lean_usize_add(v_i_2981_, v___x_2992_);
v___x_2994_ = lean_array_uset(v_bs_x27_2988_, v_i_2981_, v___x_2991_);
v_i_2981_ = v___x_2993_;
v_bs_2982_ = v___x_2994_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_launch_spec__0___boxed(lean_object* v_sz_2996_, lean_object* v_i_2997_, lean_object* v_bs_2998_){
_start:
{
size_t v_sz_boxed_2999_; size_t v_i_boxed_3000_; lean_object* v_res_3001_; 
v_sz_boxed_2999_ = lean_unbox_usize(v_sz_2996_);
lean_dec(v_sz_2996_);
v_i_boxed_3000_ = lean_unbox_usize(v_i_2997_);
lean_dec(v_i_2997_);
v_res_3001_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_launch_spec__0(v_sz_boxed_2999_, v_i_boxed_3000_, v_bs_2998_);
return v_res_3001_;
}
}
static lean_object* _init_l_Lake_RemoteExec_launch___closed__3(void){
_start:
{
lean_object* v___x_3011_; lean_object* v___x_3012_; 
v___x_3011_ = lean_box(0);
v___x_3012_ = l_Lake_RemoteExec_launch___lam__0(v___x_3011_);
return v___x_3012_;
}
}
static lean_object* _init_l_Lake_RemoteExec_launch___closed__6(void){
_start:
{
lean_object* v___x_3015_; lean_object* v___x_3016_; lean_object* v___x_3017_; lean_object* v___x_3018_; 
v___x_3015_ = ((lean_object*)(l_Lake_RemoteExec_launch___closed__4));
v___x_3016_ = lean_unsigned_to_nat(5u);
v___x_3017_ = lean_mk_empty_array_with_capacity(v___x_3016_);
v___x_3018_ = lean_array_push(v___x_3017_, v___x_3015_);
return v___x_3018_;
}
}
static lean_object* _init_l_Lake_RemoteExec_launch___closed__7(void){
_start:
{
lean_object* v___x_3019_; lean_object* v___x_3020_; lean_object* v___x_3021_; lean_object* v___x_3022_; 
v___x_3019_ = ((lean_object*)(l_Lake_RemoteExec_requireCompilerArg___closed__0));
v___x_3020_ = lean_unsigned_to_nat(2u);
v___x_3021_ = lean_mk_empty_array_with_capacity(v___x_3020_);
v___x_3022_ = lean_array_push(v___x_3021_, v___x_3019_);
return v___x_3022_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_launch(lean_object* v_env_3023_, lean_object* v_records_x3f_3024_, lean_object* v_argv_3025_, lean_object* v_compiler_x3f_3026_){
_start:
{
lean_object* v___y_3028_; lean_object* v___y_3029_; lean_object* v___x_3034_; size_t v_sz_3035_; size_t v___x_3036_; lean_object* v___x_3037_; lean_object* v___x_3038_; lean_object* v___y_3040_; 
v___x_3034_ = ((lean_object*)(l_Lake_RemoteExec_launch___closed__2));
v_sz_3035_ = lean_array_size(v_env_3023_);
v___x_3036_ = ((size_t)0ULL);
v___x_3037_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_launch_spec__0(v_sz_3035_, v___x_3036_, v_env_3023_);
v___x_3038_ = l_Array_append___redArg(v___x_3034_, v___x_3037_);
lean_dec_ref(v___x_3037_);
if (lean_obj_tag(v_compiler_x3f_3026_) == 0)
{
lean_object* v___x_3053_; 
v___x_3053_ = lean_obj_once(&l_Lake_RemoteExec_launch___closed__3, &l_Lake_RemoteExec_launch___closed__3_once, _init_l_Lake_RemoteExec_launch___closed__3);
v___y_3040_ = v___x_3053_;
goto v___jp_3039_;
}
else
{
lean_object* v_val_3054_; lean_object* v___x_3055_; lean_object* v___x_3056_; 
v_val_3054_ = lean_ctor_get(v_compiler_x3f_3026_, 0);
lean_inc(v_val_3054_);
lean_dec_ref_known(v_compiler_x3f_3026_, 1);
v___x_3055_ = lean_obj_once(&l_Lake_RemoteExec_launch___closed__7, &l_Lake_RemoteExec_launch___closed__7_once, _init_l_Lake_RemoteExec_launch___closed__7);
v___x_3056_ = lean_array_push(v___x_3055_, v_val_3054_);
v___y_3040_ = v___x_3056_;
goto v___jp_3039_;
}
v___jp_3027_:
{
lean_object* v___x_3030_; lean_object* v___x_3031_; lean_object* v___x_3032_; lean_object* v___x_3033_; 
v___x_3030_ = l_Array_append___redArg(v___y_3028_, v___y_3029_);
lean_dec_ref(v___y_3029_);
v___x_3031_ = ((lean_object*)(l_Lake_RemoteExec_launch___closed__1));
v___x_3032_ = l_Array_append___redArg(v___x_3030_, v___x_3031_);
v___x_3033_ = l_Array_append___redArg(v___x_3032_, v_argv_3025_);
return v___x_3033_;
}
v___jp_3039_:
{
lean_object* v___x_3041_; 
v___x_3041_ = l_Array_append___redArg(v___x_3038_, v___y_3040_);
lean_dec_ref(v___y_3040_);
if (lean_obj_tag(v_records_x3f_3024_) == 0)
{
lean_object* v___x_3042_; 
v___x_3042_ = lean_obj_once(&l_Lake_RemoteExec_launch___closed__3, &l_Lake_RemoteExec_launch___closed__3_once, _init_l_Lake_RemoteExec_launch___closed__3);
v___y_3028_ = v___x_3041_;
v___y_3029_ = v___x_3042_;
goto v___jp_3027_;
}
else
{
lean_object* v_val_3043_; lean_object* v_messages_3044_; lean_object* v_digests_3045_; lean_object* v_hashes_3046_; lean_object* v___x_3047_; lean_object* v___x_3048_; lean_object* v___x_3049_; lean_object* v___x_3050_; lean_object* v___x_3051_; lean_object* v___x_3052_; 
v_val_3043_ = lean_ctor_get(v_records_x3f_3024_, 0);
lean_inc(v_val_3043_);
lean_dec_ref_known(v_records_x3f_3024_, 1);
v_messages_3044_ = lean_ctor_get(v_val_3043_, 0);
lean_inc_ref(v_messages_3044_);
v_digests_3045_ = lean_ctor_get(v_val_3043_, 1);
lean_inc_ref(v_digests_3045_);
v_hashes_3046_ = lean_ctor_get(v_val_3043_, 2);
lean_inc_ref(v_hashes_3046_);
lean_dec(v_val_3043_);
v___x_3047_ = ((lean_object*)(l_Lake_RemoteExec_launch___closed__5));
v___x_3048_ = lean_obj_once(&l_Lake_RemoteExec_launch___closed__6, &l_Lake_RemoteExec_launch___closed__6_once, _init_l_Lake_RemoteExec_launch___closed__6);
v___x_3049_ = lean_array_push(v___x_3048_, v_messages_3044_);
v___x_3050_ = lean_array_push(v___x_3049_, v_digests_3045_);
v___x_3051_ = lean_array_push(v___x_3050_, v___x_3047_);
v___x_3052_ = lean_array_push(v___x_3051_, v_hashes_3046_);
v___y_3028_ = v___x_3041_;
v___y_3029_ = v___x_3052_;
goto v___jp_3027_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_launch___boxed(lean_object* v_env_3057_, lean_object* v_records_x3f_3058_, lean_object* v_argv_3059_, lean_object* v_compiler_x3f_3060_){
_start:
{
lean_object* v_res_3061_; 
v_res_3061_ = l_Lake_RemoteExec_launch(v_env_3057_, v_records_x3f_3058_, v_argv_3059_, v_compiler_x3f_3060_);
lean_dec_ref(v_argv_3059_);
return v_res_3061_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs_spec__0_spec__0(lean_object* v_init_3062_, lean_object* v_x_3063_){
_start:
{
if (lean_obj_tag(v_x_3063_) == 0)
{
lean_object* v_k_3064_; lean_object* v_v_3065_; lean_object* v_l_3066_; lean_object* v_r_3067_; lean_object* v___x_3068_; lean_object* v___x_3069_; lean_object* v___x_3070_; 
v_k_3064_ = lean_ctor_get(v_x_3063_, 1);
v_v_3065_ = lean_ctor_get(v_x_3063_, 2);
v_l_3066_ = lean_ctor_get(v_x_3063_, 3);
v_r_3067_ = lean_ctor_get(v_x_3063_, 4);
v___x_3068_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs_spec__0_spec__0(v_init_3062_, v_l_3066_);
lean_inc(v_v_3065_);
lean_inc(v_k_3064_);
v___x_3069_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3069_, 0, v_k_3064_);
lean_ctor_set(v___x_3069_, 1, v_v_3065_);
v___x_3070_ = lean_array_push(v___x_3068_, v___x_3069_);
v_init_3062_ = v___x_3070_;
v_x_3063_ = v_r_3067_;
goto _start;
}
else
{
return v_init_3062_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs_spec__0_spec__0___boxed(lean_object* v_init_3072_, lean_object* v_x_3073_){
_start:
{
lean_object* v_res_3074_; 
v_res_3074_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs_spec__0_spec__0(v_init_3072_, v_x_3073_);
lean_dec(v_x_3073_);
return v_res_3074_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs_spec__1(size_t v_sz_3075_, size_t v_i_3076_, lean_object* v_bs_3077_){
_start:
{
uint8_t v___x_3078_; 
v___x_3078_ = lean_usize_dec_lt(v_i_3076_, v_sz_3075_);
if (v___x_3078_ == 0)
{
lean_object* v___x_3079_; 
v___x_3079_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3079_, 0, v_bs_3077_);
return v___x_3079_;
}
else
{
lean_object* v_v_3080_; lean_object* v_fst_3081_; lean_object* v_snd_3082_; lean_object* v___x_3084_; uint8_t v_isShared_3085_; uint8_t v_isSharedCheck_3105_; 
v_v_3080_ = lean_array_uget(v_bs_3077_, v_i_3076_);
v_fst_3081_ = lean_ctor_get(v_v_3080_, 0);
v_snd_3082_ = lean_ctor_get(v_v_3080_, 1);
v_isSharedCheck_3105_ = !lean_is_exclusive(v_v_3080_);
if (v_isSharedCheck_3105_ == 0)
{
v___x_3084_ = v_v_3080_;
v_isShared_3085_ = v_isSharedCheck_3105_;
goto v_resetjp_3083_;
}
else
{
lean_inc(v_snd_3082_);
lean_inc(v_fst_3081_);
lean_dec(v_v_3080_);
v___x_3084_ = lean_box(0);
v_isShared_3085_ = v_isSharedCheck_3105_;
goto v_resetjp_3083_;
}
v_resetjp_3083_:
{
lean_object* v___x_3086_; 
v___x_3086_ = l_Lean_Json_getStr_x3f(v_snd_3082_);
if (lean_obj_tag(v___x_3086_) == 0)
{
lean_object* v_a_3087_; lean_object* v___x_3089_; uint8_t v_isShared_3090_; uint8_t v_isSharedCheck_3094_; 
lean_del_object(v___x_3084_);
lean_dec(v_fst_3081_);
lean_dec_ref(v_bs_3077_);
v_a_3087_ = lean_ctor_get(v___x_3086_, 0);
v_isSharedCheck_3094_ = !lean_is_exclusive(v___x_3086_);
if (v_isSharedCheck_3094_ == 0)
{
v___x_3089_ = v___x_3086_;
v_isShared_3090_ = v_isSharedCheck_3094_;
goto v_resetjp_3088_;
}
else
{
lean_inc(v_a_3087_);
lean_dec(v___x_3086_);
v___x_3089_ = lean_box(0);
v_isShared_3090_ = v_isSharedCheck_3094_;
goto v_resetjp_3088_;
}
v_resetjp_3088_:
{
lean_object* v___x_3092_; 
if (v_isShared_3090_ == 0)
{
v___x_3092_ = v___x_3089_;
goto v_reusejp_3091_;
}
else
{
lean_object* v_reuseFailAlloc_3093_; 
v_reuseFailAlloc_3093_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3093_, 0, v_a_3087_);
v___x_3092_ = v_reuseFailAlloc_3093_;
goto v_reusejp_3091_;
}
v_reusejp_3091_:
{
return v___x_3092_;
}
}
}
else
{
lean_object* v_a_3095_; lean_object* v___x_3096_; lean_object* v_bs_x27_3097_; lean_object* v___x_3099_; 
v_a_3095_ = lean_ctor_get(v___x_3086_, 0);
lean_inc(v_a_3095_);
lean_dec_ref_known(v___x_3086_, 1);
v___x_3096_ = lean_unsigned_to_nat(0u);
v_bs_x27_3097_ = lean_array_uset(v_bs_3077_, v_i_3076_, v___x_3096_);
if (v_isShared_3085_ == 0)
{
lean_ctor_set(v___x_3084_, 1, v_a_3095_);
v___x_3099_ = v___x_3084_;
goto v_reusejp_3098_;
}
else
{
lean_object* v_reuseFailAlloc_3104_; 
v_reuseFailAlloc_3104_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3104_, 0, v_fst_3081_);
lean_ctor_set(v_reuseFailAlloc_3104_, 1, v_a_3095_);
v___x_3099_ = v_reuseFailAlloc_3104_;
goto v_reusejp_3098_;
}
v_reusejp_3098_:
{
size_t v___x_3100_; size_t v___x_3101_; lean_object* v___x_3102_; 
v___x_3100_ = ((size_t)1ULL);
v___x_3101_ = lean_usize_add(v_i_3076_, v___x_3100_);
v___x_3102_ = lean_array_uset(v_bs_x27_3097_, v_i_3076_, v___x_3099_);
v_i_3076_ = v___x_3101_;
v_bs_3077_ = v___x_3102_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs_spec__1___boxed(lean_object* v_sz_3106_, lean_object* v_i_3107_, lean_object* v_bs_3108_){
_start:
{
size_t v_sz_boxed_3109_; size_t v_i_boxed_3110_; lean_object* v_res_3111_; 
v_sz_boxed_3109_ = lean_unbox_usize(v_sz_3106_);
lean_dec(v_sz_3106_);
v_i_boxed_3110_ = lean_unbox_usize(v_i_3107_);
lean_dec(v_i_3107_);
v_res_3111_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs_spec__1(v_sz_boxed_3109_, v_i_boxed_3110_, v_bs_3108_);
return v_res_3111_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs(lean_object* v_o_3114_, lean_object* v_name_3115_){
_start:
{
lean_object* v___x_3116_; 
v___x_3116_ = l_Lake_JsonObject_getJson_x3f(v_o_3114_, v_name_3115_);
if (lean_obj_tag(v___x_3116_) == 0)
{
lean_object* v___x_3117_; lean_object* v___x_3118_; lean_object* v___x_3119_; 
v___x_3117_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs___closed__0));
v___x_3118_ = lean_string_append(v___x_3117_, v_name_3115_);
lean_dec_ref(v_name_3115_);
v___x_3119_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3119_, 0, v___x_3118_);
return v___x_3119_;
}
else
{
lean_object* v_val_3120_; lean_object* v___x_3121_; 
v_val_3120_ = lean_ctor_get(v___x_3116_, 0);
lean_inc(v_val_3120_);
lean_dec_ref_known(v___x_3116_, 1);
v___x_3121_ = l_Lean_Json_getObj_x3f(v_val_3120_);
if (lean_obj_tag(v___x_3121_) == 0)
{
lean_object* v_a_3122_; lean_object* v___x_3124_; uint8_t v_isShared_3125_; uint8_t v_isSharedCheck_3132_; 
v_a_3122_ = lean_ctor_get(v___x_3121_, 0);
v_isSharedCheck_3132_ = !lean_is_exclusive(v___x_3121_);
if (v_isSharedCheck_3132_ == 0)
{
v___x_3124_ = v___x_3121_;
v_isShared_3125_ = v_isSharedCheck_3132_;
goto v_resetjp_3123_;
}
else
{
lean_inc(v_a_3122_);
lean_dec(v___x_3121_);
v___x_3124_ = lean_box(0);
v_isShared_3125_ = v_isSharedCheck_3132_;
goto v_resetjp_3123_;
}
v_resetjp_3123_:
{
lean_object* v___x_3126_; lean_object* v___x_3127_; lean_object* v___x_3128_; lean_object* v___x_3130_; 
v___x_3126_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs___closed__1));
v___x_3127_ = lean_string_append(v_name_3115_, v___x_3126_);
v___x_3128_ = lean_string_append(v___x_3127_, v_a_3122_);
lean_dec(v_a_3122_);
if (v_isShared_3125_ == 0)
{
lean_ctor_set(v___x_3124_, 0, v___x_3128_);
v___x_3130_ = v___x_3124_;
goto v_reusejp_3129_;
}
else
{
lean_object* v_reuseFailAlloc_3131_; 
v_reuseFailAlloc_3131_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3131_, 0, v___x_3128_);
v___x_3130_ = v_reuseFailAlloc_3131_;
goto v_reusejp_3129_;
}
v_reusejp_3129_:
{
return v___x_3130_;
}
}
}
else
{
lean_object* v_a_3133_; lean_object* v___y_3135_; 
lean_dec_ref(v_name_3115_);
v_a_3133_ = lean_ctor_get(v___x_3121_, 0);
lean_inc(v_a_3133_);
lean_dec_ref_known(v___x_3121_, 1);
if (lean_obj_tag(v_a_3133_) == 0)
{
lean_object* v_size_3141_; 
v_size_3141_ = lean_ctor_get(v_a_3133_, 0);
lean_inc(v_size_3141_);
v___y_3135_ = v_size_3141_;
goto v___jp_3134_;
}
else
{
lean_object* v___x_3142_; 
v___x_3142_ = lean_unsigned_to_nat(0u);
v___y_3135_ = v___x_3142_;
goto v___jp_3134_;
}
v___jp_3134_:
{
lean_object* v___x_3136_; lean_object* v___x_3137_; size_t v_sz_3138_; size_t v___x_3139_; lean_object* v___x_3140_; 
v___x_3136_ = lean_mk_empty_array_with_capacity(v___y_3135_);
lean_dec(v___y_3135_);
v___x_3137_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs_spec__0_spec__0(v___x_3136_, v_a_3133_);
lean_dec(v_a_3133_);
v_sz_3138_ = lean_array_size(v___x_3137_);
v___x_3139_ = ((size_t)0ULL);
v___x_3140_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs_spec__1(v_sz_3138_, v___x_3139_, v___x_3137_);
return v___x_3140_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs___boxed(lean_object* v_o_3143_, lean_object* v_name_3144_){
_start:
{
lean_object* v_res_3145_; 
v_res_3145_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs(v_o_3143_, v_name_3144_);
lean_dec(v_o_3143_);
return v_res_3145_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs_spec__0(lean_object* v_init_3146_, lean_object* v_t_3147_){
_start:
{
lean_object* v___x_3148_; 
v___x_3148_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs_spec__0_spec__0(v_init_3146_, v_t_3147_);
return v___x_3148_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs_spec__0___boxed(lean_object* v_init_3149_, lean_object* v_t_3150_){
_start:
{
lean_object* v_res_3151_; 
v_res_3151_ = l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs_spec__0(v_init_3149_, v_t_3150_);
lean_dec(v_t_3150_);
return v_res_3151_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_inputBlockJson(lean_object* v_b_3154_){
_start:
{
lean_object* v_stem_3155_; lean_object* v_lines_3156_; lean_object* v___x_3158_; uint8_t v_isShared_3159_; uint8_t v_isSharedCheck_3172_; 
v_stem_3155_ = lean_ctor_get(v_b_3154_, 0);
v_lines_3156_ = lean_ctor_get(v_b_3154_, 1);
v_isSharedCheck_3172_ = !lean_is_exclusive(v_b_3154_);
if (v_isSharedCheck_3172_ == 0)
{
v___x_3158_ = v_b_3154_;
v_isShared_3159_ = v_isSharedCheck_3172_;
goto v_resetjp_3157_;
}
else
{
lean_inc(v_lines_3156_);
lean_inc(v_stem_3155_);
lean_dec(v_b_3154_);
v___x_3158_ = lean_box(0);
v_isShared_3159_ = v_isSharedCheck_3172_;
goto v_resetjp_3157_;
}
v_resetjp_3157_:
{
lean_object* v___x_3160_; lean_object* v___x_3161_; lean_object* v___x_3163_; 
v___x_3160_ = ((lean_object*)(l_Lake_RemoteExec_inputBlockJson___closed__0));
v___x_3161_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3161_, 0, v_stem_3155_);
if (v_isShared_3159_ == 0)
{
lean_ctor_set(v___x_3158_, 1, v___x_3161_);
lean_ctor_set(v___x_3158_, 0, v___x_3160_);
v___x_3163_ = v___x_3158_;
goto v_reusejp_3162_;
}
else
{
lean_object* v_reuseFailAlloc_3171_; 
v_reuseFailAlloc_3171_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3171_, 0, v___x_3160_);
lean_ctor_set(v_reuseFailAlloc_3171_, 1, v___x_3161_);
v___x_3163_ = v_reuseFailAlloc_3171_;
goto v_reusejp_3162_;
}
v_reusejp_3162_:
{
lean_object* v___x_3164_; lean_object* v___x_3165_; lean_object* v___x_3166_; lean_object* v___x_3167_; lean_object* v___x_3168_; lean_object* v___x_3169_; lean_object* v___x_3170_; 
v___x_3164_ = ((lean_object*)(l_Lake_RemoteExec_inputBlockJson___closed__1));
v___x_3165_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3165_, 0, v_lines_3156_);
v___x_3166_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3166_, 0, v___x_3164_);
lean_ctor_set(v___x_3166_, 1, v___x_3165_);
v___x_3167_ = lean_box(0);
v___x_3168_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3168_, 0, v___x_3166_);
lean_ctor_set(v___x_3168_, 1, v___x_3167_);
v___x_3169_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3169_, 0, v___x_3163_);
lean_ctor_set(v___x_3169_, 1, v___x_3168_);
v___x_3170_ = l_Lean_Json_mkObj(v___x_3169_);
lean_dec_ref_known(v___x_3169_, 2);
return v___x_3170_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lake_RemoteExec_inputBlocks_spec__1_spec__1_spec__2(size_t v_sz_3173_, size_t v_i_3174_, lean_object* v_bs_3175_){
_start:
{
uint8_t v___x_3176_; 
v___x_3176_ = lean_usize_dec_lt(v_i_3174_, v_sz_3173_);
if (v___x_3176_ == 0)
{
lean_object* v___x_3177_; 
v___x_3177_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3177_, 0, v_bs_3175_);
return v___x_3177_;
}
else
{
lean_object* v_v_3178_; lean_object* v___x_3179_; 
v_v_3178_ = lean_array_uget_borrowed(v_bs_3175_, v_i_3174_);
lean_inc(v_v_3178_);
v___x_3179_ = l_Lean_Json_getObj_x3f(v_v_3178_);
if (lean_obj_tag(v___x_3179_) == 0)
{
lean_object* v_a_3180_; lean_object* v___x_3182_; uint8_t v_isShared_3183_; uint8_t v_isSharedCheck_3187_; 
lean_dec_ref(v_bs_3175_);
v_a_3180_ = lean_ctor_get(v___x_3179_, 0);
v_isSharedCheck_3187_ = !lean_is_exclusive(v___x_3179_);
if (v_isSharedCheck_3187_ == 0)
{
v___x_3182_ = v___x_3179_;
v_isShared_3183_ = v_isSharedCheck_3187_;
goto v_resetjp_3181_;
}
else
{
lean_inc(v_a_3180_);
lean_dec(v___x_3179_);
v___x_3182_ = lean_box(0);
v_isShared_3183_ = v_isSharedCheck_3187_;
goto v_resetjp_3181_;
}
v_resetjp_3181_:
{
lean_object* v___x_3185_; 
if (v_isShared_3183_ == 0)
{
v___x_3185_ = v___x_3182_;
goto v_reusejp_3184_;
}
else
{
lean_object* v_reuseFailAlloc_3186_; 
v_reuseFailAlloc_3186_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3186_, 0, v_a_3180_);
v___x_3185_ = v_reuseFailAlloc_3186_;
goto v_reusejp_3184_;
}
v_reusejp_3184_:
{
return v___x_3185_;
}
}
}
else
{
lean_object* v_a_3188_; lean_object* v___x_3189_; lean_object* v_bs_x27_3190_; size_t v___x_3191_; size_t v___x_3192_; lean_object* v___x_3193_; 
v_a_3188_ = lean_ctor_get(v___x_3179_, 0);
lean_inc(v_a_3188_);
lean_dec_ref_known(v___x_3179_, 1);
v___x_3189_ = lean_unsigned_to_nat(0u);
v_bs_x27_3190_ = lean_array_uset(v_bs_3175_, v_i_3174_, v___x_3189_);
v___x_3191_ = ((size_t)1ULL);
v___x_3192_ = lean_usize_add(v_i_3174_, v___x_3191_);
v___x_3193_ = lean_array_uset(v_bs_x27_3190_, v_i_3174_, v_a_3188_);
v_i_3174_ = v___x_3192_;
v_bs_3175_ = v___x_3193_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lake_RemoteExec_inputBlocks_spec__1_spec__1_spec__2___boxed(lean_object* v_sz_3195_, lean_object* v_i_3196_, lean_object* v_bs_3197_){
_start:
{
size_t v_sz_boxed_3198_; size_t v_i_boxed_3199_; lean_object* v_res_3200_; 
v_sz_boxed_3198_ = lean_unbox_usize(v_sz_3195_);
lean_dec(v_sz_3195_);
v_i_boxed_3199_ = lean_unbox_usize(v_i_3196_);
lean_dec(v_i_3196_);
v_res_3200_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lake_RemoteExec_inputBlocks_spec__1_spec__1_spec__2(v_sz_boxed_3198_, v_i_boxed_3199_, v_bs_3197_);
return v_res_3200_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lake_RemoteExec_inputBlocks_spec__1_spec__1(lean_object* v_x_3203_){
_start:
{
if (lean_obj_tag(v_x_3203_) == 4)
{
lean_object* v_elems_3204_; size_t v_sz_3205_; size_t v___x_3206_; lean_object* v___x_3207_; 
v_elems_3204_ = lean_ctor_get(v_x_3203_, 0);
lean_inc_ref(v_elems_3204_);
lean_dec_ref_known(v_x_3203_, 1);
v_sz_3205_ = lean_array_size(v_elems_3204_);
v___x_3206_ = ((size_t)0ULL);
v___x_3207_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lake_RemoteExec_inputBlocks_spec__1_spec__1_spec__2(v_sz_3205_, v___x_3206_, v_elems_3204_);
return v___x_3207_;
}
else
{
lean_object* v___x_3208_; lean_object* v___x_3209_; lean_object* v___x_3210_; lean_object* v___x_3211_; lean_object* v___x_3212_; lean_object* v___x_3213_; lean_object* v___x_3214_; 
v___x_3208_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lake_RemoteExec_inputBlocks_spec__1_spec__1___closed__0));
v___x_3209_ = lean_unsigned_to_nat(80u);
v___x_3210_ = l_Lean_Json_pretty(v_x_3203_, v___x_3209_);
v___x_3211_ = lean_string_append(v___x_3208_, v___x_3210_);
lean_dec_ref(v___x_3210_);
v___x_3212_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lake_RemoteExec_inputBlocks_spec__1_spec__1___closed__1));
v___x_3213_ = lean_string_append(v___x_3211_, v___x_3212_);
v___x_3214_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3214_, 0, v___x_3213_);
return v___x_3214_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lake_RemoteExec_inputBlocks_spec__1(lean_object* v_x_3217_){
_start:
{
if (lean_obj_tag(v_x_3217_) == 0)
{
lean_object* v___x_3218_; 
v___x_3218_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00Lake_RemoteExec_inputBlocks_spec__1___closed__0));
return v___x_3218_;
}
else
{
lean_object* v___x_3219_; 
v___x_3219_ = l_Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lake_RemoteExec_inputBlocks_spec__1_spec__1(v_x_3217_);
if (lean_obj_tag(v___x_3219_) == 0)
{
lean_object* v_a_3220_; lean_object* v___x_3222_; uint8_t v_isShared_3223_; uint8_t v_isSharedCheck_3227_; 
v_a_3220_ = lean_ctor_get(v___x_3219_, 0);
v_isSharedCheck_3227_ = !lean_is_exclusive(v___x_3219_);
if (v_isSharedCheck_3227_ == 0)
{
v___x_3222_ = v___x_3219_;
v_isShared_3223_ = v_isSharedCheck_3227_;
goto v_resetjp_3221_;
}
else
{
lean_inc(v_a_3220_);
lean_dec(v___x_3219_);
v___x_3222_ = lean_box(0);
v_isShared_3223_ = v_isSharedCheck_3227_;
goto v_resetjp_3221_;
}
v_resetjp_3221_:
{
lean_object* v___x_3225_; 
if (v_isShared_3223_ == 0)
{
v___x_3225_ = v___x_3222_;
goto v_reusejp_3224_;
}
else
{
lean_object* v_reuseFailAlloc_3226_; 
v_reuseFailAlloc_3226_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3226_, 0, v_a_3220_);
v___x_3225_ = v_reuseFailAlloc_3226_;
goto v_reusejp_3224_;
}
v_reusejp_3224_:
{
return v___x_3225_;
}
}
}
else
{
lean_object* v_a_3228_; lean_object* v___x_3230_; uint8_t v_isShared_3231_; uint8_t v_isSharedCheck_3236_; 
v_a_3228_ = lean_ctor_get(v___x_3219_, 0);
v_isSharedCheck_3236_ = !lean_is_exclusive(v___x_3219_);
if (v_isSharedCheck_3236_ == 0)
{
v___x_3230_ = v___x_3219_;
v_isShared_3231_ = v_isSharedCheck_3236_;
goto v_resetjp_3229_;
}
else
{
lean_inc(v_a_3228_);
lean_dec(v___x_3219_);
v___x_3230_ = lean_box(0);
v_isShared_3231_ = v_isSharedCheck_3236_;
goto v_resetjp_3229_;
}
v_resetjp_3229_:
{
lean_object* v___x_3232_; lean_object* v___x_3234_; 
v___x_3232_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3232_, 0, v_a_3228_);
if (v_isShared_3231_ == 0)
{
lean_ctor_set(v___x_3230_, 0, v___x_3232_);
v___x_3234_ = v___x_3230_;
goto v_reusejp_3233_;
}
else
{
lean_object* v_reuseFailAlloc_3235_; 
v_reuseFailAlloc_3235_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3235_, 0, v___x_3232_);
v___x_3234_ = v_reuseFailAlloc_3235_;
goto v_reusejp_3233_;
}
v_reusejp_3233_:
{
return v___x_3234_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_inputBlocks_spec__0(size_t v_sz_3245_, size_t v_i_3246_, lean_object* v_bs_3247_){
_start:
{
uint8_t v___x_3248_; 
v___x_3248_ = lean_usize_dec_lt(v_i_3246_, v_sz_3245_);
if (v___x_3248_ == 0)
{
lean_object* v___x_3249_; 
v___x_3249_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3249_, 0, v_bs_3247_);
return v___x_3249_;
}
else
{
lean_object* v_v_3250_; lean_object* v___x_3251_; lean_object* v___x_3252_; 
v_v_3250_ = lean_array_uget_borrowed(v_bs_3247_, v_i_3246_);
v___x_3251_ = ((lean_object*)(l_Lake_RemoteExec_inputBlockJson___closed__0));
v___x_3252_ = l_Lake_JsonObject_getJson_x3f(v_v_3250_, v___x_3251_);
if (lean_obj_tag(v___x_3252_) == 0)
{
lean_object* v___x_3253_; 
lean_dec_ref(v_bs_3247_);
v___x_3253_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_inputBlocks_spec__0___closed__1));
return v___x_3253_;
}
else
{
lean_object* v_val_3254_; lean_object* v___x_3255_; 
v_val_3254_ = lean_ctor_get(v___x_3252_, 0);
lean_inc(v_val_3254_);
lean_dec_ref_known(v___x_3252_, 1);
v___x_3255_ = l_Lean_Json_getStr_x3f(v_val_3254_);
if (lean_obj_tag(v___x_3255_) == 0)
{
lean_object* v_a_3256_; lean_object* v___x_3258_; uint8_t v_isShared_3259_; uint8_t v_isSharedCheck_3265_; 
lean_dec_ref(v_bs_3247_);
v_a_3256_ = lean_ctor_get(v___x_3255_, 0);
v_isSharedCheck_3265_ = !lean_is_exclusive(v___x_3255_);
if (v_isSharedCheck_3265_ == 0)
{
v___x_3258_ = v___x_3255_;
v_isShared_3259_ = v_isSharedCheck_3265_;
goto v_resetjp_3257_;
}
else
{
lean_inc(v_a_3256_);
lean_dec(v___x_3255_);
v___x_3258_ = lean_box(0);
v_isShared_3259_ = v_isSharedCheck_3265_;
goto v_resetjp_3257_;
}
v_resetjp_3257_:
{
lean_object* v___x_3260_; lean_object* v___x_3261_; lean_object* v___x_3263_; 
v___x_3260_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_inputBlocks_spec__0___closed__2));
v___x_3261_ = lean_string_append(v___x_3260_, v_a_3256_);
lean_dec(v_a_3256_);
if (v_isShared_3259_ == 0)
{
lean_ctor_set(v___x_3258_, 0, v___x_3261_);
v___x_3263_ = v___x_3258_;
goto v_reusejp_3262_;
}
else
{
lean_object* v_reuseFailAlloc_3264_; 
v_reuseFailAlloc_3264_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3264_, 0, v___x_3261_);
v___x_3263_ = v_reuseFailAlloc_3264_;
goto v_reusejp_3262_;
}
v_reusejp_3262_:
{
return v___x_3263_;
}
}
}
else
{
lean_object* v_a_3266_; lean_object* v___x_3267_; lean_object* v___x_3268_; 
v_a_3266_ = lean_ctor_get(v___x_3255_, 0);
lean_inc(v_a_3266_);
lean_dec_ref_known(v___x_3255_, 1);
v___x_3267_ = ((lean_object*)(l_Lake_RemoteExec_inputBlockJson___closed__1));
v___x_3268_ = l_Lake_JsonObject_getJson_x3f(v_v_3250_, v___x_3267_);
if (lean_obj_tag(v___x_3268_) == 0)
{
lean_object* v___x_3269_; 
lean_dec(v_a_3266_);
lean_dec_ref(v_bs_3247_);
v___x_3269_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_inputBlocks_spec__0___closed__4));
return v___x_3269_;
}
else
{
lean_object* v_val_3270_; lean_object* v___x_3271_; 
v_val_3270_ = lean_ctor_get(v___x_3268_, 0);
lean_inc(v_val_3270_);
lean_dec_ref_known(v___x_3268_, 1);
v___x_3271_ = l_Lean_Json_getStr_x3f(v_val_3270_);
if (lean_obj_tag(v___x_3271_) == 0)
{
lean_object* v_a_3272_; lean_object* v___x_3274_; uint8_t v_isShared_3275_; uint8_t v_isSharedCheck_3281_; 
lean_dec(v_a_3266_);
lean_dec_ref(v_bs_3247_);
v_a_3272_ = lean_ctor_get(v___x_3271_, 0);
v_isSharedCheck_3281_ = !lean_is_exclusive(v___x_3271_);
if (v_isSharedCheck_3281_ == 0)
{
v___x_3274_ = v___x_3271_;
v_isShared_3275_ = v_isSharedCheck_3281_;
goto v_resetjp_3273_;
}
else
{
lean_inc(v_a_3272_);
lean_dec(v___x_3271_);
v___x_3274_ = lean_box(0);
v_isShared_3275_ = v_isSharedCheck_3281_;
goto v_resetjp_3273_;
}
v_resetjp_3273_:
{
lean_object* v___x_3276_; lean_object* v___x_3277_; lean_object* v___x_3279_; 
v___x_3276_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_inputBlocks_spec__0___closed__5));
v___x_3277_ = lean_string_append(v___x_3276_, v_a_3272_);
lean_dec(v_a_3272_);
if (v_isShared_3275_ == 0)
{
lean_ctor_set(v___x_3274_, 0, v___x_3277_);
v___x_3279_ = v___x_3274_;
goto v_reusejp_3278_;
}
else
{
lean_object* v_reuseFailAlloc_3280_; 
v_reuseFailAlloc_3280_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3280_, 0, v___x_3277_);
v___x_3279_ = v_reuseFailAlloc_3280_;
goto v_reusejp_3278_;
}
v_reusejp_3278_:
{
return v___x_3279_;
}
}
}
else
{
lean_object* v_a_3282_; lean_object* v___x_3283_; lean_object* v_bs_x27_3284_; lean_object* v___x_3285_; size_t v___x_3286_; size_t v___x_3287_; lean_object* v___x_3288_; 
v_a_3282_ = lean_ctor_get(v___x_3271_, 0);
lean_inc(v_a_3282_);
lean_dec_ref_known(v___x_3271_, 1);
v___x_3283_ = lean_unsigned_to_nat(0u);
v_bs_x27_3284_ = lean_array_uset(v_bs_3247_, v_i_3246_, v___x_3283_);
v___x_3285_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3285_, 0, v_a_3266_);
lean_ctor_set(v___x_3285_, 1, v_a_3282_);
v___x_3286_ = ((size_t)1ULL);
v___x_3287_ = lean_usize_add(v_i_3246_, v___x_3286_);
v___x_3288_ = lean_array_uset(v_bs_x27_3284_, v_i_3246_, v___x_3285_);
v_i_3246_ = v___x_3287_;
v_bs_3247_ = v___x_3288_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_inputBlocks_spec__0___boxed(lean_object* v_sz_3290_, lean_object* v_i_3291_, lean_object* v_bs_3292_){
_start:
{
size_t v_sz_boxed_3293_; size_t v_i_boxed_3294_; lean_object* v_res_3295_; 
v_sz_boxed_3293_ = lean_unbox_usize(v_sz_3290_);
lean_dec(v_sz_3290_);
v_i_boxed_3294_ = lean_unbox_usize(v_i_3291_);
lean_dec(v_i_3291_);
v_res_3295_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_inputBlocks_spec__0(v_sz_boxed_3293_, v_i_boxed_3294_, v_bs_3292_);
return v_res_3295_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_inputBlocks(lean_object* v_params_3300_){
_start:
{
lean_object* v_a_3302_; lean_object* v___x_3308_; lean_object* v___x_3309_; 
v___x_3308_ = ((lean_object*)(l_Lake_RemoteExec_inputBlocks___closed__1));
v___x_3309_ = l_Lake_JsonObject_getJson_x3f(v_params_3300_, v___x_3308_);
if (lean_obj_tag(v___x_3309_) == 0)
{
goto v___jp_3306_;
}
else
{
lean_object* v_val_3310_; lean_object* v___x_3311_; 
v_val_3310_ = lean_ctor_get(v___x_3309_, 0);
lean_inc(v_val_3310_);
lean_dec_ref_known(v___x_3309_, 1);
v___x_3311_ = l_Lean_Option_fromJson_x3f___at___00Lake_RemoteExec_inputBlocks_spec__1(v_val_3310_);
if (lean_obj_tag(v___x_3311_) == 0)
{
lean_object* v_a_3312_; lean_object* v___x_3314_; uint8_t v_isShared_3315_; uint8_t v_isSharedCheck_3321_; 
v_a_3312_ = lean_ctor_get(v___x_3311_, 0);
v_isSharedCheck_3321_ = !lean_is_exclusive(v___x_3311_);
if (v_isSharedCheck_3321_ == 0)
{
v___x_3314_ = v___x_3311_;
v_isShared_3315_ = v_isSharedCheck_3321_;
goto v_resetjp_3313_;
}
else
{
lean_inc(v_a_3312_);
lean_dec(v___x_3311_);
v___x_3314_ = lean_box(0);
v_isShared_3315_ = v_isSharedCheck_3321_;
goto v_resetjp_3313_;
}
v_resetjp_3313_:
{
lean_object* v___x_3316_; lean_object* v___x_3317_; lean_object* v___x_3319_; 
v___x_3316_ = ((lean_object*)(l_Lake_RemoteExec_inputBlocks___closed__2));
v___x_3317_ = lean_string_append(v___x_3316_, v_a_3312_);
lean_dec(v_a_3312_);
if (v_isShared_3315_ == 0)
{
lean_ctor_set(v___x_3314_, 0, v___x_3317_);
v___x_3319_ = v___x_3314_;
goto v_reusejp_3318_;
}
else
{
lean_object* v_reuseFailAlloc_3320_; 
v_reuseFailAlloc_3320_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3320_, 0, v___x_3317_);
v___x_3319_ = v_reuseFailAlloc_3320_;
goto v_reusejp_3318_;
}
v_reusejp_3318_:
{
return v___x_3319_;
}
}
}
else
{
lean_object* v_a_3322_; 
v_a_3322_ = lean_ctor_get(v___x_3311_, 0);
lean_inc(v_a_3322_);
lean_dec_ref_known(v___x_3311_, 1);
if (lean_obj_tag(v_a_3322_) == 0)
{
goto v___jp_3306_;
}
else
{
lean_object* v_val_3323_; 
v_val_3323_ = lean_ctor_get(v_a_3322_, 0);
lean_inc(v_val_3323_);
lean_dec_ref_known(v_a_3322_, 1);
v_a_3302_ = v_val_3323_;
goto v___jp_3301_;
}
}
}
v___jp_3301_:
{
size_t v_sz_3303_; size_t v___x_3304_; lean_object* v___x_3305_; 
v_sz_3303_ = lean_array_size(v_a_3302_);
v___x_3304_ = ((size_t)0ULL);
v___x_3305_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_inputBlocks_spec__0(v_sz_3303_, v___x_3304_, v_a_3302_);
return v___x_3305_;
}
v___jp_3306_:
{
lean_object* v___x_3307_; 
v___x_3307_ = ((lean_object*)(l_Lake_RemoteExec_inputBlocks___closed__0));
v_a_3302_ = v___x_3307_;
goto v___jp_3301_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_inputBlocks___boxed(lean_object* v_params_3324_){
_start:
{
lean_object* v_res_3325_; 
v_res_3325_ = l_Lake_RemoteExec_inputBlocks(v_params_3324_);
lean_dec(v_params_3324_);
return v_res_3325_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__0(lean_object* v_x_3328_){
_start:
{
if (lean_obj_tag(v_x_3328_) == 0)
{
lean_object* v___x_3329_; 
v___x_3329_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__0___closed__0));
return v___x_3329_;
}
else
{
lean_object* v___x_3330_; 
v___x_3330_ = l_Lean_Json_getBool_x3f(v_x_3328_);
if (lean_obj_tag(v___x_3330_) == 0)
{
lean_object* v_a_3331_; lean_object* v___x_3333_; uint8_t v_isShared_3334_; uint8_t v_isSharedCheck_3338_; 
v_a_3331_ = lean_ctor_get(v___x_3330_, 0);
v_isSharedCheck_3338_ = !lean_is_exclusive(v___x_3330_);
if (v_isSharedCheck_3338_ == 0)
{
v___x_3333_ = v___x_3330_;
v_isShared_3334_ = v_isSharedCheck_3338_;
goto v_resetjp_3332_;
}
else
{
lean_inc(v_a_3331_);
lean_dec(v___x_3330_);
v___x_3333_ = lean_box(0);
v_isShared_3334_ = v_isSharedCheck_3338_;
goto v_resetjp_3332_;
}
v_resetjp_3332_:
{
lean_object* v___x_3336_; 
if (v_isShared_3334_ == 0)
{
v___x_3336_ = v___x_3333_;
goto v_reusejp_3335_;
}
else
{
lean_object* v_reuseFailAlloc_3337_; 
v_reuseFailAlloc_3337_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3337_, 0, v_a_3331_);
v___x_3336_ = v_reuseFailAlloc_3337_;
goto v_reusejp_3335_;
}
v_reusejp_3335_:
{
return v___x_3336_;
}
}
}
else
{
lean_object* v_a_3339_; lean_object* v___x_3341_; uint8_t v_isShared_3342_; uint8_t v_isSharedCheck_3347_; 
v_a_3339_ = lean_ctor_get(v___x_3330_, 0);
v_isSharedCheck_3347_ = !lean_is_exclusive(v___x_3330_);
if (v_isSharedCheck_3347_ == 0)
{
v___x_3341_ = v___x_3330_;
v_isShared_3342_ = v_isSharedCheck_3347_;
goto v_resetjp_3340_;
}
else
{
lean_inc(v_a_3339_);
lean_dec(v___x_3330_);
v___x_3341_ = lean_box(0);
v_isShared_3342_ = v_isSharedCheck_3347_;
goto v_resetjp_3340_;
}
v_resetjp_3340_:
{
lean_object* v___x_3343_; lean_object* v___x_3345_; 
v___x_3343_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3343_, 0, v_a_3339_);
if (v_isShared_3342_ == 0)
{
lean_ctor_set(v___x_3341_, 0, v___x_3343_);
v___x_3345_ = v___x_3341_;
goto v_reusejp_3344_;
}
else
{
lean_object* v_reuseFailAlloc_3346_; 
v_reuseFailAlloc_3346_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3346_, 0, v___x_3343_);
v___x_3345_ = v_reuseFailAlloc_3346_;
goto v_reusejp_3344_;
}
v_reusejp_3344_:
{
return v___x_3345_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__0___boxed(lean_object* v_x_3348_){
_start:
{
lean_object* v_res_3349_; 
v_res_3349_ = l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__0(v_x_3348_);
lean_dec(v_x_3348_);
return v_res_3349_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__1(lean_object* v_x_3353_){
_start:
{
if (lean_obj_tag(v_x_3353_) == 0)
{
lean_object* v___x_3354_; 
v___x_3354_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__1___closed__0));
return v___x_3354_;
}
else
{
lean_object* v___x_3355_; 
v___x_3355_ = l_Lean_Json_getStr_x3f(v_x_3353_);
if (lean_obj_tag(v___x_3355_) == 0)
{
lean_object* v_a_3356_; lean_object* v___x_3358_; uint8_t v_isShared_3359_; uint8_t v_isSharedCheck_3363_; 
v_a_3356_ = lean_ctor_get(v___x_3355_, 0);
v_isSharedCheck_3363_ = !lean_is_exclusive(v___x_3355_);
if (v_isSharedCheck_3363_ == 0)
{
v___x_3358_ = v___x_3355_;
v_isShared_3359_ = v_isSharedCheck_3363_;
goto v_resetjp_3357_;
}
else
{
lean_inc(v_a_3356_);
lean_dec(v___x_3355_);
v___x_3358_ = lean_box(0);
v_isShared_3359_ = v_isSharedCheck_3363_;
goto v_resetjp_3357_;
}
v_resetjp_3357_:
{
lean_object* v___x_3361_; 
if (v_isShared_3359_ == 0)
{
v___x_3361_ = v___x_3358_;
goto v_reusejp_3360_;
}
else
{
lean_object* v_reuseFailAlloc_3362_; 
v_reuseFailAlloc_3362_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3362_, 0, v_a_3356_);
v___x_3361_ = v_reuseFailAlloc_3362_;
goto v_reusejp_3360_;
}
v_reusejp_3360_:
{
return v___x_3361_;
}
}
}
else
{
lean_object* v_a_3364_; lean_object* v___x_3366_; uint8_t v_isShared_3367_; uint8_t v_isSharedCheck_3379_; 
v_a_3364_ = lean_ctor_get(v___x_3355_, 0);
v_isSharedCheck_3379_ = !lean_is_exclusive(v___x_3355_);
if (v_isSharedCheck_3379_ == 0)
{
v___x_3366_ = v___x_3355_;
v_isShared_3367_ = v_isSharedCheck_3379_;
goto v_resetjp_3365_;
}
else
{
lean_inc(v_a_3364_);
lean_dec(v___x_3355_);
v___x_3366_ = lean_box(0);
v_isShared_3367_ = v_isSharedCheck_3379_;
goto v_resetjp_3365_;
}
v_resetjp_3365_:
{
lean_object* v___x_3368_; 
v___x_3368_ = l_Lake_RemoteExec_Digest_ofString_x3f(v_a_3364_);
if (lean_obj_tag(v___x_3368_) == 0)
{
lean_object* v___x_3369_; lean_object* v___x_3370_; lean_object* v___x_3371_; lean_object* v___x_3372_; lean_object* v___x_3374_; 
v___x_3369_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__1___closed__1));
v___x_3370_ = lean_string_append(v___x_3369_, v_a_3364_);
lean_dec(v_a_3364_);
v___x_3371_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lake_RemoteExec_inputBlocks_spec__1_spec__1___closed__1));
v___x_3372_ = lean_string_append(v___x_3370_, v___x_3371_);
if (v_isShared_3367_ == 0)
{
lean_ctor_set_tag(v___x_3366_, 0);
lean_ctor_set(v___x_3366_, 0, v___x_3372_);
v___x_3374_ = v___x_3366_;
goto v_reusejp_3373_;
}
else
{
lean_object* v_reuseFailAlloc_3375_; 
v_reuseFailAlloc_3375_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3375_, 0, v___x_3372_);
v___x_3374_ = v_reuseFailAlloc_3375_;
goto v_reusejp_3373_;
}
v_reusejp_3373_:
{
return v___x_3374_;
}
}
else
{
lean_object* v___x_3377_; 
lean_dec(v_a_3364_);
if (v_isShared_3367_ == 0)
{
lean_ctor_set(v___x_3366_, 0, v___x_3368_);
v___x_3377_ = v___x_3366_;
goto v_reusejp_3376_;
}
else
{
lean_object* v_reuseFailAlloc_3378_; 
v_reuseFailAlloc_3378_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3378_, 0, v___x_3368_);
v___x_3377_ = v_reuseFailAlloc_3378_;
goto v_reusejp_3376_;
}
v_reusejp_3376_:
{
return v___x_3377_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__4_spec__4(size_t v_sz_3380_, size_t v_i_3381_, lean_object* v_bs_3382_){
_start:
{
uint8_t v___x_3383_; 
v___x_3383_ = lean_usize_dec_lt(v_i_3381_, v_sz_3380_);
if (v___x_3383_ == 0)
{
lean_object* v___x_3384_; 
v___x_3384_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3384_, 0, v_bs_3382_);
return v___x_3384_;
}
else
{
lean_object* v_v_3385_; lean_object* v___x_3386_; 
v_v_3385_ = lean_array_uget_borrowed(v_bs_3382_, v_i_3381_);
lean_inc(v_v_3385_);
v___x_3386_ = l_Lean_Json_getStr_x3f(v_v_3385_);
if (lean_obj_tag(v___x_3386_) == 0)
{
lean_object* v_a_3387_; lean_object* v___x_3389_; uint8_t v_isShared_3390_; uint8_t v_isSharedCheck_3394_; 
lean_dec_ref(v_bs_3382_);
v_a_3387_ = lean_ctor_get(v___x_3386_, 0);
v_isSharedCheck_3394_ = !lean_is_exclusive(v___x_3386_);
if (v_isSharedCheck_3394_ == 0)
{
v___x_3389_ = v___x_3386_;
v_isShared_3390_ = v_isSharedCheck_3394_;
goto v_resetjp_3388_;
}
else
{
lean_inc(v_a_3387_);
lean_dec(v___x_3386_);
v___x_3389_ = lean_box(0);
v_isShared_3390_ = v_isSharedCheck_3394_;
goto v_resetjp_3388_;
}
v_resetjp_3388_:
{
lean_object* v___x_3392_; 
if (v_isShared_3390_ == 0)
{
v___x_3392_ = v___x_3389_;
goto v_reusejp_3391_;
}
else
{
lean_object* v_reuseFailAlloc_3393_; 
v_reuseFailAlloc_3393_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3393_, 0, v_a_3387_);
v___x_3392_ = v_reuseFailAlloc_3393_;
goto v_reusejp_3391_;
}
v_reusejp_3391_:
{
return v___x_3392_;
}
}
}
else
{
lean_object* v_a_3395_; lean_object* v___x_3396_; lean_object* v_bs_x27_3397_; size_t v___x_3398_; size_t v___x_3399_; lean_object* v___x_3400_; 
v_a_3395_ = lean_ctor_get(v___x_3386_, 0);
lean_inc(v_a_3395_);
lean_dec_ref_known(v___x_3386_, 1);
v___x_3396_ = lean_unsigned_to_nat(0u);
v_bs_x27_3397_ = lean_array_uset(v_bs_3382_, v_i_3381_, v___x_3396_);
v___x_3398_ = ((size_t)1ULL);
v___x_3399_ = lean_usize_add(v_i_3381_, v___x_3398_);
v___x_3400_ = lean_array_uset(v_bs_x27_3397_, v_i_3381_, v_a_3395_);
v_i_3381_ = v___x_3399_;
v_bs_3382_ = v___x_3400_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__4_spec__4___boxed(lean_object* v_sz_3402_, lean_object* v_i_3403_, lean_object* v_bs_3404_){
_start:
{
size_t v_sz_boxed_3405_; size_t v_i_boxed_3406_; lean_object* v_res_3407_; 
v_sz_boxed_3405_ = lean_unbox_usize(v_sz_3402_);
lean_dec(v_sz_3402_);
v_i_boxed_3406_ = lean_unbox_usize(v_i_3403_);
lean_dec(v_i_3403_);
v_res_3407_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__4_spec__4(v_sz_boxed_3405_, v_i_boxed_3406_, v_bs_3404_);
return v_res_3407_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__4(lean_object* v_x_3408_){
_start:
{
if (lean_obj_tag(v_x_3408_) == 4)
{
lean_object* v_elems_3409_; size_t v_sz_3410_; size_t v___x_3411_; lean_object* v___x_3412_; 
v_elems_3409_ = lean_ctor_get(v_x_3408_, 0);
lean_inc_ref(v_elems_3409_);
lean_dec_ref_known(v_x_3408_, 1);
v_sz_3410_ = lean_array_size(v_elems_3409_);
v___x_3411_ = ((size_t)0ULL);
v___x_3412_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__4_spec__4(v_sz_3410_, v___x_3411_, v_elems_3409_);
return v___x_3412_;
}
else
{
lean_object* v___x_3413_; lean_object* v___x_3414_; lean_object* v___x_3415_; lean_object* v___x_3416_; lean_object* v___x_3417_; lean_object* v___x_3418_; lean_object* v___x_3419_; 
v___x_3413_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lake_RemoteExec_inputBlocks_spec__1_spec__1___closed__0));
v___x_3414_ = lean_unsigned_to_nat(80u);
v___x_3415_ = l_Lean_Json_pretty(v_x_3408_, v___x_3414_);
v___x_3416_ = lean_string_append(v___x_3413_, v___x_3415_);
lean_dec_ref(v___x_3415_);
v___x_3417_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lake_RemoteExec_inputBlocks_spec__1_spec__1___closed__1));
v___x_3418_ = lean_string_append(v___x_3416_, v___x_3417_);
v___x_3419_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3419_, 0, v___x_3418_);
return v___x_3419_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3(size_t v_sz_3430_, size_t v_i_3431_, lean_object* v_bs_3432_){
_start:
{
uint8_t v___x_3433_; 
v___x_3433_ = lean_usize_dec_lt(v_i_3431_, v_sz_3430_);
if (v___x_3433_ == 0)
{
lean_object* v___x_3434_; 
v___x_3434_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3434_, 0, v_bs_3432_);
return v___x_3434_;
}
else
{
lean_object* v_v_3435_; lean_object* v___x_3436_; lean_object* v___x_3437_; 
v_v_3435_ = lean_array_uget(v_bs_3432_, v_i_3431_);
v___x_3436_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__0));
v___x_3437_ = l_Lake_JsonObject_getJson_x3f(v_v_3435_, v___x_3436_);
if (lean_obj_tag(v___x_3437_) == 0)
{
lean_object* v___x_3438_; 
lean_dec(v_v_3435_);
lean_dec_ref(v_bs_3432_);
v___x_3438_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__2));
return v___x_3438_;
}
else
{
lean_object* v_val_3439_; lean_object* v___x_3440_; 
v_val_3439_ = lean_ctor_get(v___x_3437_, 0);
lean_inc(v_val_3439_);
lean_dec_ref_known(v___x_3437_, 1);
v___x_3440_ = l_Lean_Json_getStr_x3f(v_val_3439_);
if (lean_obj_tag(v___x_3440_) == 0)
{
lean_object* v_a_3441_; lean_object* v___x_3443_; uint8_t v_isShared_3444_; uint8_t v_isSharedCheck_3450_; 
lean_dec(v_v_3435_);
lean_dec_ref(v_bs_3432_);
v_a_3441_ = lean_ctor_get(v___x_3440_, 0);
v_isSharedCheck_3450_ = !lean_is_exclusive(v___x_3440_);
if (v_isSharedCheck_3450_ == 0)
{
v___x_3443_ = v___x_3440_;
v_isShared_3444_ = v_isSharedCheck_3450_;
goto v_resetjp_3442_;
}
else
{
lean_inc(v_a_3441_);
lean_dec(v___x_3440_);
v___x_3443_ = lean_box(0);
v_isShared_3444_ = v_isSharedCheck_3450_;
goto v_resetjp_3442_;
}
v_resetjp_3442_:
{
lean_object* v___x_3445_; lean_object* v___x_3446_; lean_object* v___x_3448_; 
v___x_3445_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__3));
v___x_3446_ = lean_string_append(v___x_3445_, v_a_3441_);
lean_dec(v_a_3441_);
if (v_isShared_3444_ == 0)
{
lean_ctor_set(v___x_3443_, 0, v___x_3446_);
v___x_3448_ = v___x_3443_;
goto v_reusejp_3447_;
}
else
{
lean_object* v_reuseFailAlloc_3449_; 
v_reuseFailAlloc_3449_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3449_, 0, v___x_3446_);
v___x_3448_ = v_reuseFailAlloc_3449_;
goto v_reusejp_3447_;
}
v_reusejp_3447_:
{
return v___x_3448_;
}
}
}
else
{
lean_object* v_a_3451_; lean_object* v___x_3452_; lean_object* v___x_3453_; 
v_a_3451_ = lean_ctor_get(v___x_3440_, 0);
lean_inc(v_a_3451_);
lean_dec_ref_known(v___x_3440_, 1);
v___x_3452_ = ((lean_object*)(l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__1));
v___x_3453_ = l_Lake_JsonObject_getJson_x3f(v_v_3435_, v___x_3452_);
if (lean_obj_tag(v___x_3453_) == 0)
{
lean_object* v___x_3454_; 
lean_dec(v_a_3451_);
lean_dec(v_v_3435_);
lean_dec_ref(v_bs_3432_);
v___x_3454_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__5));
return v___x_3454_;
}
else
{
lean_object* v_val_3455_; lean_object* v___x_3456_; 
v_val_3455_ = lean_ctor_get(v___x_3453_, 0);
lean_inc(v_val_3455_);
lean_dec_ref_known(v___x_3453_, 1);
v___x_3456_ = l_Lean_Json_getStr_x3f(v_val_3455_);
if (lean_obj_tag(v___x_3456_) == 0)
{
lean_object* v_a_3457_; lean_object* v___x_3459_; uint8_t v_isShared_3460_; uint8_t v_isSharedCheck_3466_; 
lean_dec(v_a_3451_);
lean_dec(v_v_3435_);
lean_dec_ref(v_bs_3432_);
v_a_3457_ = lean_ctor_get(v___x_3456_, 0);
v_isSharedCheck_3466_ = !lean_is_exclusive(v___x_3456_);
if (v_isSharedCheck_3466_ == 0)
{
v___x_3459_ = v___x_3456_;
v_isShared_3460_ = v_isSharedCheck_3466_;
goto v_resetjp_3458_;
}
else
{
lean_inc(v_a_3457_);
lean_dec(v___x_3456_);
v___x_3459_ = lean_box(0);
v_isShared_3460_ = v_isSharedCheck_3466_;
goto v_resetjp_3458_;
}
v_resetjp_3458_:
{
lean_object* v___x_3461_; lean_object* v___x_3462_; lean_object* v___x_3464_; 
v___x_3461_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__6));
v___x_3462_ = lean_string_append(v___x_3461_, v_a_3457_);
lean_dec(v_a_3457_);
if (v_isShared_3460_ == 0)
{
lean_ctor_set(v___x_3459_, 0, v___x_3462_);
v___x_3464_ = v___x_3459_;
goto v_reusejp_3463_;
}
else
{
lean_object* v_reuseFailAlloc_3465_; 
v_reuseFailAlloc_3465_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3465_, 0, v___x_3462_);
v___x_3464_ = v_reuseFailAlloc_3465_;
goto v_reusejp_3463_;
}
v_reusejp_3463_:
{
return v___x_3464_;
}
}
}
else
{
lean_object* v_a_3467_; lean_object* v___x_3468_; lean_object* v_bs_x27_3469_; uint8_t v_a_3471_; lean_object* v___x_3481_; lean_object* v___x_3482_; 
v_a_3467_ = lean_ctor_get(v___x_3456_, 0);
lean_inc(v_a_3467_);
lean_dec_ref_known(v___x_3456_, 1);
v___x_3468_ = lean_unsigned_to_nat(0u);
v_bs_x27_3469_ = lean_array_uset(v_bs_3432_, v_i_3431_, v___x_3468_);
v___x_3481_ = ((lean_object*)(l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__13));
v___x_3482_ = l_Lake_JsonObject_getJson_x3f(v_v_3435_, v___x_3481_);
lean_dec(v_v_3435_);
if (lean_obj_tag(v___x_3482_) == 0)
{
goto v___jp_3479_;
}
else
{
lean_object* v_val_3483_; lean_object* v___x_3484_; 
v_val_3483_ = lean_ctor_get(v___x_3482_, 0);
lean_inc(v_val_3483_);
lean_dec_ref_known(v___x_3482_, 1);
v___x_3484_ = l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__0(v_val_3483_);
lean_dec(v_val_3483_);
if (lean_obj_tag(v___x_3484_) == 0)
{
lean_object* v_a_3485_; lean_object* v___x_3487_; uint8_t v_isShared_3488_; uint8_t v_isSharedCheck_3494_; 
lean_dec_ref(v_bs_x27_3469_);
lean_dec(v_a_3467_);
lean_dec(v_a_3451_);
v_a_3485_ = lean_ctor_get(v___x_3484_, 0);
v_isSharedCheck_3494_ = !lean_is_exclusive(v___x_3484_);
if (v_isSharedCheck_3494_ == 0)
{
v___x_3487_ = v___x_3484_;
v_isShared_3488_ = v_isSharedCheck_3494_;
goto v_resetjp_3486_;
}
else
{
lean_inc(v_a_3485_);
lean_dec(v___x_3484_);
v___x_3487_ = lean_box(0);
v_isShared_3488_ = v_isSharedCheck_3494_;
goto v_resetjp_3486_;
}
v_resetjp_3486_:
{
lean_object* v___x_3489_; lean_object* v___x_3490_; lean_object* v___x_3492_; 
v___x_3489_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__7));
v___x_3490_ = lean_string_append(v___x_3489_, v_a_3485_);
lean_dec(v_a_3485_);
if (v_isShared_3488_ == 0)
{
lean_ctor_set(v___x_3487_, 0, v___x_3490_);
v___x_3492_ = v___x_3487_;
goto v_reusejp_3491_;
}
else
{
lean_object* v_reuseFailAlloc_3493_; 
v_reuseFailAlloc_3493_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3493_, 0, v___x_3490_);
v___x_3492_ = v_reuseFailAlloc_3493_;
goto v_reusejp_3491_;
}
v_reusejp_3491_:
{
return v___x_3492_;
}
}
}
else
{
lean_object* v_a_3495_; 
v_a_3495_ = lean_ctor_get(v___x_3484_, 0);
lean_inc(v_a_3495_);
lean_dec_ref_known(v___x_3484_, 1);
if (lean_obj_tag(v_a_3495_) == 0)
{
goto v___jp_3479_;
}
else
{
lean_object* v_val_3496_; uint8_t v___x_3497_; 
v_val_3496_ = lean_ctor_get(v_a_3495_, 0);
lean_inc(v_val_3496_);
lean_dec_ref_known(v_a_3495_, 1);
v___x_3497_ = lean_unbox(v_val_3496_);
lean_dec(v_val_3496_);
v_a_3471_ = v___x_3497_;
goto v___jp_3470_;
}
}
}
v___jp_3470_:
{
lean_object* v___x_3472_; lean_object* v___x_3473_; lean_object* v___x_3474_; size_t v___x_3475_; size_t v___x_3476_; lean_object* v___x_3477_; 
v___x_3472_ = lean_string_to_utf8(v_a_3451_);
v___x_3473_ = lean_alloc_ctor(1, 1, 1);
lean_ctor_set(v___x_3473_, 0, v___x_3472_);
lean_ctor_set_uint8(v___x_3473_, sizeof(void*)*1, v_a_3471_);
v___x_3474_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3474_, 0, v_a_3467_);
lean_ctor_set(v___x_3474_, 1, v___x_3473_);
v___x_3475_ = ((size_t)1ULL);
v___x_3476_ = lean_usize_add(v_i_3431_, v___x_3475_);
v___x_3477_ = lean_array_uset(v_bs_x27_3469_, v_i_3431_, v___x_3474_);
v_i_3431_ = v___x_3476_;
v_bs_3432_ = v___x_3477_;
goto _start;
}
v___jp_3479_:
{
uint8_t v___x_3480_; 
v___x_3480_ = 0;
v_a_3471_ = v___x_3480_;
goto v___jp_3470_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___boxed(lean_object* v_sz_3498_, lean_object* v_i_3499_, lean_object* v_bs_3500_){
_start:
{
size_t v_sz_boxed_3501_; size_t v_i_boxed_3502_; lean_object* v_res_3503_; 
v_sz_boxed_3501_ = lean_unbox_usize(v_sz_3498_);
lean_dec(v_sz_3498_);
v_i_boxed_3502_ = lean_unbox_usize(v_i_3499_);
lean_dec(v_i_3499_);
v_res_3503_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3(v_sz_boxed_3501_, v_i_boxed_3502_, v_bs_3500_);
return v_res_3503_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__5(lean_object* v_a_3504_, lean_object* v_a_3505_){
_start:
{
if (lean_obj_tag(v_a_3504_) == 0)
{
lean_object* v___x_3506_; 
v___x_3506_ = l_List_reverse___redArg(v_a_3505_);
return v___x_3506_;
}
else
{
lean_object* v_head_3507_; lean_object* v_tail_3508_; lean_object* v___x_3510_; uint8_t v_isShared_3511_; uint8_t v_isSharedCheck_3521_; 
v_head_3507_ = lean_ctor_get(v_a_3504_, 0);
v_tail_3508_ = lean_ctor_get(v_a_3504_, 1);
v_isSharedCheck_3521_ = !lean_is_exclusive(v_a_3504_);
if (v_isSharedCheck_3521_ == 0)
{
v___x_3510_ = v_a_3504_;
v_isShared_3511_ = v_isSharedCheck_3521_;
goto v_resetjp_3509_;
}
else
{
lean_inc(v_tail_3508_);
lean_inc(v_head_3507_);
lean_dec(v_a_3504_);
v___x_3510_ = lean_box(0);
v_isShared_3511_ = v_isSharedCheck_3521_;
goto v_resetjp_3509_;
}
v_resetjp_3509_:
{
lean_object* v_fst_3512_; lean_object* v_snd_3513_; lean_object* v___x_3514_; lean_object* v___x_3515_; lean_object* v___x_3516_; lean_object* v___x_3518_; 
v_fst_3512_ = lean_ctor_get(v_head_3507_, 0);
lean_inc(v_fst_3512_);
v_snd_3513_ = lean_ctor_get(v_head_3507_, 1);
lean_inc(v_snd_3513_);
lean_dec(v_head_3507_);
v___x_3514_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_launch_spec__0___closed__0));
v___x_3515_ = lean_string_append(v_fst_3512_, v___x_3514_);
v___x_3516_ = lean_string_append(v___x_3515_, v_snd_3513_);
lean_dec(v_snd_3513_);
if (v_isShared_3511_ == 0)
{
lean_ctor_set(v___x_3510_, 1, v_a_3505_);
lean_ctor_set(v___x_3510_, 0, v___x_3516_);
v___x_3518_ = v___x_3510_;
goto v_reusejp_3517_;
}
else
{
lean_object* v_reuseFailAlloc_3520_; 
v_reuseFailAlloc_3520_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3520_, 0, v___x_3516_);
lean_ctor_set(v_reuseFailAlloc_3520_, 1, v_a_3505_);
v___x_3518_ = v_reuseFailAlloc_3520_;
goto v_reusejp_3517_;
}
v_reusejp_3517_:
{
v_a_3504_ = v_tail_3508_;
v_a_3505_ = v___x_3518_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__6(lean_object* v_x_3524_){
_start:
{
if (lean_obj_tag(v_x_3524_) == 0)
{
lean_object* v___x_3525_; 
v___x_3525_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__6___closed__0));
return v___x_3525_;
}
else
{
lean_object* v___x_3526_; 
v___x_3526_ = l_Lean_Array_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__4(v_x_3524_);
if (lean_obj_tag(v___x_3526_) == 0)
{
lean_object* v_a_3527_; lean_object* v___x_3529_; uint8_t v_isShared_3530_; uint8_t v_isSharedCheck_3534_; 
v_a_3527_ = lean_ctor_get(v___x_3526_, 0);
v_isSharedCheck_3534_ = !lean_is_exclusive(v___x_3526_);
if (v_isSharedCheck_3534_ == 0)
{
v___x_3529_ = v___x_3526_;
v_isShared_3530_ = v_isSharedCheck_3534_;
goto v_resetjp_3528_;
}
else
{
lean_inc(v_a_3527_);
lean_dec(v___x_3526_);
v___x_3529_ = lean_box(0);
v_isShared_3530_ = v_isSharedCheck_3534_;
goto v_resetjp_3528_;
}
v_resetjp_3528_:
{
lean_object* v___x_3532_; 
if (v_isShared_3530_ == 0)
{
v___x_3532_ = v___x_3529_;
goto v_reusejp_3531_;
}
else
{
lean_object* v_reuseFailAlloc_3533_; 
v_reuseFailAlloc_3533_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3533_, 0, v_a_3527_);
v___x_3532_ = v_reuseFailAlloc_3533_;
goto v_reusejp_3531_;
}
v_reusejp_3531_:
{
return v___x_3532_;
}
}
}
else
{
lean_object* v_a_3535_; lean_object* v___x_3537_; uint8_t v_isShared_3538_; uint8_t v_isSharedCheck_3543_; 
v_a_3535_ = lean_ctor_get(v___x_3526_, 0);
v_isSharedCheck_3543_ = !lean_is_exclusive(v___x_3526_);
if (v_isSharedCheck_3543_ == 0)
{
v___x_3537_ = v___x_3526_;
v_isShared_3538_ = v_isSharedCheck_3543_;
goto v_resetjp_3536_;
}
else
{
lean_inc(v_a_3535_);
lean_dec(v___x_3526_);
v___x_3537_ = lean_box(0);
v_isShared_3538_ = v_isSharedCheck_3543_;
goto v_resetjp_3536_;
}
v_resetjp_3536_:
{
lean_object* v___x_3539_; lean_object* v___x_3541_; 
v___x_3539_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3539_, 0, v_a_3535_);
if (v_isShared_3538_ == 0)
{
lean_ctor_set(v___x_3537_, 0, v___x_3539_);
v___x_3541_ = v___x_3537_;
goto v_reusejp_3540_;
}
else
{
lean_object* v_reuseFailAlloc_3542_; 
v_reuseFailAlloc_3542_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3542_, 0, v___x_3539_);
v___x_3541_ = v_reuseFailAlloc_3542_;
goto v_reusejp_3540_;
}
v_reusejp_3540_:
{
return v___x_3541_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Prod_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__7_spec__8_spec__9(lean_object* v_x_3545_){
_start:
{
lean_object* v_j_3547_; 
if (lean_obj_tag(v_x_3545_) == 4)
{
lean_object* v_elems_3555_; lean_object* v___x_3556_; lean_object* v___x_3557_; uint8_t v___x_3558_; 
v_elems_3555_ = lean_ctor_get(v_x_3545_, 0);
v___x_3556_ = lean_array_get_size(v_elems_3555_);
v___x_3557_ = lean_unsigned_to_nat(2u);
v___x_3558_ = lean_nat_dec_eq(v___x_3556_, v___x_3557_);
if (v___x_3558_ == 0)
{
v_j_3547_ = v_x_3545_;
goto v___jp_3546_;
}
else
{
lean_object* v___x_3559_; lean_object* v___x_3560_; lean_object* v___x_3561_; 
lean_inc_ref(v_elems_3555_);
lean_dec_ref_known(v_x_3545_, 1);
v___x_3559_ = lean_unsigned_to_nat(0u);
v___x_3560_ = lean_array_fget_borrowed(v_elems_3555_, v___x_3559_);
lean_inc(v___x_3560_);
v___x_3561_ = l_Lean_Json_getStr_x3f(v___x_3560_);
if (lean_obj_tag(v___x_3561_) == 0)
{
lean_object* v_a_3562_; lean_object* v___x_3564_; uint8_t v_isShared_3565_; uint8_t v_isSharedCheck_3569_; 
lean_dec_ref(v_elems_3555_);
v_a_3562_ = lean_ctor_get(v___x_3561_, 0);
v_isSharedCheck_3569_ = !lean_is_exclusive(v___x_3561_);
if (v_isSharedCheck_3569_ == 0)
{
v___x_3564_ = v___x_3561_;
v_isShared_3565_ = v_isSharedCheck_3569_;
goto v_resetjp_3563_;
}
else
{
lean_inc(v_a_3562_);
lean_dec(v___x_3561_);
v___x_3564_ = lean_box(0);
v_isShared_3565_ = v_isSharedCheck_3569_;
goto v_resetjp_3563_;
}
v_resetjp_3563_:
{
lean_object* v___x_3567_; 
if (v_isShared_3565_ == 0)
{
v___x_3567_ = v___x_3564_;
goto v_reusejp_3566_;
}
else
{
lean_object* v_reuseFailAlloc_3568_; 
v_reuseFailAlloc_3568_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3568_, 0, v_a_3562_);
v___x_3567_ = v_reuseFailAlloc_3568_;
goto v_reusejp_3566_;
}
v_reusejp_3566_:
{
return v___x_3567_;
}
}
}
else
{
lean_object* v_a_3570_; lean_object* v___x_3571_; lean_object* v___x_3572_; lean_object* v___x_3573_; 
v_a_3570_ = lean_ctor_get(v___x_3561_, 0);
lean_inc(v_a_3570_);
lean_dec_ref_known(v___x_3561_, 1);
v___x_3571_ = lean_unsigned_to_nat(1u);
v___x_3572_ = lean_array_fget(v_elems_3555_, v___x_3571_);
lean_dec_ref(v_elems_3555_);
v___x_3573_ = l_Lean_Json_getStr_x3f(v___x_3572_);
if (lean_obj_tag(v___x_3573_) == 0)
{
lean_object* v_a_3574_; lean_object* v___x_3576_; uint8_t v_isShared_3577_; uint8_t v_isSharedCheck_3581_; 
lean_dec(v_a_3570_);
v_a_3574_ = lean_ctor_get(v___x_3573_, 0);
v_isSharedCheck_3581_ = !lean_is_exclusive(v___x_3573_);
if (v_isSharedCheck_3581_ == 0)
{
v___x_3576_ = v___x_3573_;
v_isShared_3577_ = v_isSharedCheck_3581_;
goto v_resetjp_3575_;
}
else
{
lean_inc(v_a_3574_);
lean_dec(v___x_3573_);
v___x_3576_ = lean_box(0);
v_isShared_3577_ = v_isSharedCheck_3581_;
goto v_resetjp_3575_;
}
v_resetjp_3575_:
{
lean_object* v___x_3579_; 
if (v_isShared_3577_ == 0)
{
v___x_3579_ = v___x_3576_;
goto v_reusejp_3578_;
}
else
{
lean_object* v_reuseFailAlloc_3580_; 
v_reuseFailAlloc_3580_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3580_, 0, v_a_3574_);
v___x_3579_ = v_reuseFailAlloc_3580_;
goto v_reusejp_3578_;
}
v_reusejp_3578_:
{
return v___x_3579_;
}
}
}
else
{
lean_object* v_a_3582_; lean_object* v___x_3584_; uint8_t v_isShared_3585_; uint8_t v_isSharedCheck_3590_; 
v_a_3582_ = lean_ctor_get(v___x_3573_, 0);
v_isSharedCheck_3590_ = !lean_is_exclusive(v___x_3573_);
if (v_isSharedCheck_3590_ == 0)
{
v___x_3584_ = v___x_3573_;
v_isShared_3585_ = v_isSharedCheck_3590_;
goto v_resetjp_3583_;
}
else
{
lean_inc(v_a_3582_);
lean_dec(v___x_3573_);
v___x_3584_ = lean_box(0);
v_isShared_3585_ = v_isSharedCheck_3590_;
goto v_resetjp_3583_;
}
v_resetjp_3583_:
{
lean_object* v___x_3586_; lean_object* v___x_3588_; 
v___x_3586_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3586_, 0, v_a_3570_);
lean_ctor_set(v___x_3586_, 1, v_a_3582_);
if (v_isShared_3585_ == 0)
{
lean_ctor_set(v___x_3584_, 0, v___x_3586_);
v___x_3588_ = v___x_3584_;
goto v_reusejp_3587_;
}
else
{
lean_object* v_reuseFailAlloc_3589_; 
v_reuseFailAlloc_3589_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3589_, 0, v___x_3586_);
v___x_3588_ = v_reuseFailAlloc_3589_;
goto v_reusejp_3587_;
}
v_reusejp_3587_:
{
return v___x_3588_;
}
}
}
}
}
}
else
{
v_j_3547_ = v_x_3545_;
goto v___jp_3546_;
}
v___jp_3546_:
{
lean_object* v___x_3548_; lean_object* v___x_3549_; lean_object* v___x_3550_; lean_object* v___x_3551_; lean_object* v___x_3552_; lean_object* v___x_3553_; lean_object* v___x_3554_; 
v___x_3548_ = ((lean_object*)(l_Lean_Prod_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__7_spec__8_spec__9___closed__0));
v___x_3549_ = lean_unsigned_to_nat(80u);
v___x_3550_ = l_Lean_Json_pretty(v_j_3547_, v___x_3549_);
v___x_3551_ = lean_string_append(v___x_3548_, v___x_3550_);
lean_dec_ref(v___x_3550_);
v___x_3552_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lake_RemoteExec_inputBlocks_spec__1_spec__1___closed__1));
v___x_3553_ = lean_string_append(v___x_3551_, v___x_3552_);
v___x_3554_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3554_, 0, v___x_3553_);
return v___x_3554_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__7_spec__8_spec__10(size_t v_sz_3591_, size_t v_i_3592_, lean_object* v_bs_3593_){
_start:
{
uint8_t v___x_3594_; 
v___x_3594_ = lean_usize_dec_lt(v_i_3592_, v_sz_3591_);
if (v___x_3594_ == 0)
{
lean_object* v___x_3595_; 
v___x_3595_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3595_, 0, v_bs_3593_);
return v___x_3595_;
}
else
{
lean_object* v_v_3596_; lean_object* v___x_3597_; 
v_v_3596_ = lean_array_uget_borrowed(v_bs_3593_, v_i_3592_);
lean_inc(v_v_3596_);
v___x_3597_ = l_Lean_Prod_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__7_spec__8_spec__9(v_v_3596_);
if (lean_obj_tag(v___x_3597_) == 0)
{
lean_object* v_a_3598_; lean_object* v___x_3600_; uint8_t v_isShared_3601_; uint8_t v_isSharedCheck_3605_; 
lean_dec_ref(v_bs_3593_);
v_a_3598_ = lean_ctor_get(v___x_3597_, 0);
v_isSharedCheck_3605_ = !lean_is_exclusive(v___x_3597_);
if (v_isSharedCheck_3605_ == 0)
{
v___x_3600_ = v___x_3597_;
v_isShared_3601_ = v_isSharedCheck_3605_;
goto v_resetjp_3599_;
}
else
{
lean_inc(v_a_3598_);
lean_dec(v___x_3597_);
v___x_3600_ = lean_box(0);
v_isShared_3601_ = v_isSharedCheck_3605_;
goto v_resetjp_3599_;
}
v_resetjp_3599_:
{
lean_object* v___x_3603_; 
if (v_isShared_3601_ == 0)
{
v___x_3603_ = v___x_3600_;
goto v_reusejp_3602_;
}
else
{
lean_object* v_reuseFailAlloc_3604_; 
v_reuseFailAlloc_3604_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3604_, 0, v_a_3598_);
v___x_3603_ = v_reuseFailAlloc_3604_;
goto v_reusejp_3602_;
}
v_reusejp_3602_:
{
return v___x_3603_;
}
}
}
else
{
lean_object* v_a_3606_; lean_object* v___x_3607_; lean_object* v_bs_x27_3608_; size_t v___x_3609_; size_t v___x_3610_; lean_object* v___x_3611_; 
v_a_3606_ = lean_ctor_get(v___x_3597_, 0);
lean_inc(v_a_3606_);
lean_dec_ref_known(v___x_3597_, 1);
v___x_3607_ = lean_unsigned_to_nat(0u);
v_bs_x27_3608_ = lean_array_uset(v_bs_3593_, v_i_3592_, v___x_3607_);
v___x_3609_ = ((size_t)1ULL);
v___x_3610_ = lean_usize_add(v_i_3592_, v___x_3609_);
v___x_3611_ = lean_array_uset(v_bs_x27_3608_, v_i_3592_, v_a_3606_);
v_i_3592_ = v___x_3610_;
v_bs_3593_ = v___x_3611_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__7_spec__8_spec__10___boxed(lean_object* v_sz_3613_, lean_object* v_i_3614_, lean_object* v_bs_3615_){
_start:
{
size_t v_sz_boxed_3616_; size_t v_i_boxed_3617_; lean_object* v_res_3618_; 
v_sz_boxed_3616_ = lean_unbox_usize(v_sz_3613_);
lean_dec(v_sz_3613_);
v_i_boxed_3617_ = lean_unbox_usize(v_i_3614_);
lean_dec(v_i_3614_);
v_res_3618_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__7_spec__8_spec__10(v_sz_boxed_3616_, v_i_boxed_3617_, v_bs_3615_);
return v_res_3618_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__7_spec__8(lean_object* v_x_3619_){
_start:
{
if (lean_obj_tag(v_x_3619_) == 4)
{
lean_object* v_elems_3620_; size_t v_sz_3621_; size_t v___x_3622_; lean_object* v___x_3623_; 
v_elems_3620_ = lean_ctor_get(v_x_3619_, 0);
lean_inc_ref(v_elems_3620_);
lean_dec_ref_known(v_x_3619_, 1);
v_sz_3621_ = lean_array_size(v_elems_3620_);
v___x_3622_ = ((size_t)0ULL);
v___x_3623_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__7_spec__8_spec__10(v_sz_3621_, v___x_3622_, v_elems_3620_);
return v___x_3623_;
}
else
{
lean_object* v___x_3624_; lean_object* v___x_3625_; lean_object* v___x_3626_; lean_object* v___x_3627_; lean_object* v___x_3628_; lean_object* v___x_3629_; lean_object* v___x_3630_; 
v___x_3624_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lake_RemoteExec_inputBlocks_spec__1_spec__1___closed__0));
v___x_3625_ = lean_unsigned_to_nat(80u);
v___x_3626_ = l_Lean_Json_pretty(v_x_3619_, v___x_3625_);
v___x_3627_ = lean_string_append(v___x_3624_, v___x_3626_);
lean_dec_ref(v___x_3626_);
v___x_3628_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lake_RemoteExec_inputBlocks_spec__1_spec__1___closed__1));
v___x_3629_ = lean_string_append(v___x_3627_, v___x_3628_);
v___x_3630_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3630_, 0, v___x_3629_);
return v___x_3630_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__7(lean_object* v_x_3633_){
_start:
{
if (lean_obj_tag(v_x_3633_) == 0)
{
lean_object* v___x_3634_; 
v___x_3634_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__7___closed__0));
return v___x_3634_;
}
else
{
lean_object* v___x_3635_; 
v___x_3635_ = l_Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__7_spec__8(v_x_3633_);
if (lean_obj_tag(v___x_3635_) == 0)
{
lean_object* v_a_3636_; lean_object* v___x_3638_; uint8_t v_isShared_3639_; uint8_t v_isSharedCheck_3643_; 
v_a_3636_ = lean_ctor_get(v___x_3635_, 0);
v_isSharedCheck_3643_ = !lean_is_exclusive(v___x_3635_);
if (v_isSharedCheck_3643_ == 0)
{
v___x_3638_ = v___x_3635_;
v_isShared_3639_ = v_isSharedCheck_3643_;
goto v_resetjp_3637_;
}
else
{
lean_inc(v_a_3636_);
lean_dec(v___x_3635_);
v___x_3638_ = lean_box(0);
v_isShared_3639_ = v_isSharedCheck_3643_;
goto v_resetjp_3637_;
}
v_resetjp_3637_:
{
lean_object* v___x_3641_; 
if (v_isShared_3639_ == 0)
{
v___x_3641_ = v___x_3638_;
goto v_reusejp_3640_;
}
else
{
lean_object* v_reuseFailAlloc_3642_; 
v_reuseFailAlloc_3642_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3642_, 0, v_a_3636_);
v___x_3641_ = v_reuseFailAlloc_3642_;
goto v_reusejp_3640_;
}
v_reusejp_3640_:
{
return v___x_3641_;
}
}
}
else
{
lean_object* v_a_3644_; lean_object* v___x_3646_; uint8_t v_isShared_3647_; uint8_t v_isSharedCheck_3652_; 
v_a_3644_ = lean_ctor_get(v___x_3635_, 0);
v_isSharedCheck_3652_ = !lean_is_exclusive(v___x_3635_);
if (v_isSharedCheck_3652_ == 0)
{
v___x_3646_ = v___x_3635_;
v_isShared_3647_ = v_isSharedCheck_3652_;
goto v_resetjp_3645_;
}
else
{
lean_inc(v_a_3644_);
lean_dec(v___x_3635_);
v___x_3646_ = lean_box(0);
v_isShared_3647_ = v_isSharedCheck_3652_;
goto v_resetjp_3645_;
}
v_resetjp_3645_:
{
lean_object* v___x_3648_; lean_object* v___x_3650_; 
v___x_3648_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3648_, 0, v_a_3644_);
if (v_isShared_3647_ == 0)
{
lean_ctor_set(v___x_3646_, 0, v___x_3648_);
v___x_3650_ = v___x_3646_;
goto v_reusejp_3649_;
}
else
{
lean_object* v_reuseFailAlloc_3651_; 
v_reuseFailAlloc_3651_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3651_, 0, v___x_3648_);
v___x_3650_ = v_reuseFailAlloc_3651_;
goto v_reusejp_3649_;
}
v_reusejp_3649_:
{
return v___x_3650_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2(size_t v_sz_3663_, size_t v_i_3664_, lean_object* v_bs_3665_){
_start:
{
uint8_t v___x_3666_; 
v___x_3666_ = lean_usize_dec_lt(v_i_3664_, v_sz_3663_);
if (v___x_3666_ == 0)
{
lean_object* v___x_3667_; 
v___x_3667_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3667_, 0, v_bs_3665_);
return v___x_3667_;
}
else
{
lean_object* v_v_3668_; lean_object* v___x_3669_; lean_object* v___x_3670_; 
v_v_3668_ = lean_array_uget(v_bs_3665_, v_i_3664_);
v___x_3669_ = ((lean_object*)(l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__1));
v___x_3670_ = l_Lake_JsonObject_getJson_x3f(v_v_3668_, v___x_3669_);
if (lean_obj_tag(v___x_3670_) == 0)
{
lean_object* v___x_3671_; 
lean_dec(v_v_3668_);
lean_dec_ref(v_bs_3665_);
v___x_3671_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__5));
return v___x_3671_;
}
else
{
lean_object* v_val_3672_; lean_object* v___x_3673_; 
v_val_3672_ = lean_ctor_get(v___x_3670_, 0);
lean_inc(v_val_3672_);
lean_dec_ref_known(v___x_3670_, 1);
v___x_3673_ = l_Lean_Json_getStr_x3f(v_val_3672_);
if (lean_obj_tag(v___x_3673_) == 0)
{
lean_object* v_a_3674_; lean_object* v___x_3676_; uint8_t v_isShared_3677_; uint8_t v_isSharedCheck_3683_; 
lean_dec(v_v_3668_);
lean_dec_ref(v_bs_3665_);
v_a_3674_ = lean_ctor_get(v___x_3673_, 0);
v_isSharedCheck_3683_ = !lean_is_exclusive(v___x_3673_);
if (v_isSharedCheck_3683_ == 0)
{
v___x_3676_ = v___x_3673_;
v_isShared_3677_ = v_isSharedCheck_3683_;
goto v_resetjp_3675_;
}
else
{
lean_inc(v_a_3674_);
lean_dec(v___x_3673_);
v___x_3676_ = lean_box(0);
v_isShared_3677_ = v_isSharedCheck_3683_;
goto v_resetjp_3675_;
}
v_resetjp_3675_:
{
lean_object* v___x_3678_; lean_object* v___x_3679_; lean_object* v___x_3681_; 
v___x_3678_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__6));
v___x_3679_ = lean_string_append(v___x_3678_, v_a_3674_);
lean_dec(v_a_3674_);
if (v_isShared_3677_ == 0)
{
lean_ctor_set(v___x_3676_, 0, v___x_3679_);
v___x_3681_ = v___x_3676_;
goto v_reusejp_3680_;
}
else
{
lean_object* v_reuseFailAlloc_3682_; 
v_reuseFailAlloc_3682_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3682_, 0, v___x_3679_);
v___x_3681_ = v_reuseFailAlloc_3682_;
goto v_reusejp_3680_;
}
v_reusejp_3680_:
{
return v___x_3681_;
}
}
}
else
{
lean_object* v_a_3684_; lean_object* v___x_3685_; lean_object* v_bs_x27_3686_; lean_object* v_body_3688_; lean_object* v___y_3695_; lean_object* v___y_3696_; lean_object* v___y_3697_; uint8_t v_a_3698_; lean_object* v___y_3701_; lean_object* v___y_3702_; lean_object* v___y_3703_; lean_object* v___y_3706_; lean_object* v___y_3707_; lean_object* v_a_3708_; lean_object* v___y_3727_; lean_object* v_a_3728_; lean_object* v___x_3778_; lean_object* v___x_3779_; 
v_a_3684_ = lean_ctor_get(v___x_3673_, 0);
lean_inc(v_a_3684_);
lean_dec_ref_known(v___x_3673_, 1);
v___x_3685_ = lean_unsigned_to_nat(0u);
v_bs_x27_3686_ = lean_array_uset(v_bs_3665_, v_i_3664_, v___x_3685_);
v___x_3778_ = ((lean_object*)(l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__10));
v___x_3779_ = l_Lake_JsonObject_getJson_x3f(v_v_3668_, v___x_3778_);
if (lean_obj_tag(v___x_3779_) == 0)
{
goto v___jp_3745_;
}
else
{
lean_object* v_val_3780_; lean_object* v___x_3781_; 
v_val_3780_ = lean_ctor_get(v___x_3779_, 0);
lean_inc(v_val_3780_);
lean_dec_ref_known(v___x_3779_, 1);
v___x_3781_ = l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__1(v_val_3780_);
if (lean_obj_tag(v___x_3781_) == 0)
{
lean_object* v_a_3782_; lean_object* v___x_3784_; uint8_t v_isShared_3785_; uint8_t v_isSharedCheck_3791_; 
lean_dec_ref(v_bs_x27_3686_);
lean_dec(v_a_3684_);
lean_dec(v_v_3668_);
v_a_3782_ = lean_ctor_get(v___x_3781_, 0);
v_isSharedCheck_3791_ = !lean_is_exclusive(v___x_3781_);
if (v_isSharedCheck_3791_ == 0)
{
v___x_3784_ = v___x_3781_;
v_isShared_3785_ = v_isSharedCheck_3791_;
goto v_resetjp_3783_;
}
else
{
lean_inc(v_a_3782_);
lean_dec(v___x_3781_);
v___x_3784_ = lean_box(0);
v_isShared_3785_ = v_isSharedCheck_3791_;
goto v_resetjp_3783_;
}
v_resetjp_3783_:
{
lean_object* v___x_3786_; lean_object* v___x_3787_; lean_object* v___x_3789_; 
v___x_3786_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2___closed__8));
v___x_3787_ = lean_string_append(v___x_3786_, v_a_3782_);
lean_dec(v_a_3782_);
if (v_isShared_3785_ == 0)
{
lean_ctor_set(v___x_3784_, 0, v___x_3787_);
v___x_3789_ = v___x_3784_;
goto v_reusejp_3788_;
}
else
{
lean_object* v_reuseFailAlloc_3790_; 
v_reuseFailAlloc_3790_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3790_, 0, v___x_3787_);
v___x_3789_ = v_reuseFailAlloc_3790_;
goto v_reusejp_3788_;
}
v_reusejp_3788_:
{
return v___x_3789_;
}
}
}
else
{
lean_object* v_a_3792_; 
v_a_3792_ = lean_ctor_get(v___x_3781_, 0);
lean_inc(v_a_3792_);
lean_dec_ref_known(v___x_3781_, 1);
if (lean_obj_tag(v_a_3792_) == 1)
{
lean_object* v_val_3793_; lean_object* v___x_3795_; uint8_t v_isShared_3796_; uint8_t v_isSharedCheck_3800_; 
lean_dec(v_v_3668_);
v_val_3793_ = lean_ctor_get(v_a_3792_, 0);
v_isSharedCheck_3800_ = !lean_is_exclusive(v_a_3792_);
if (v_isSharedCheck_3800_ == 0)
{
v___x_3795_ = v_a_3792_;
v_isShared_3796_ = v_isSharedCheck_3800_;
goto v_resetjp_3794_;
}
else
{
lean_inc(v_val_3793_);
lean_dec(v_a_3792_);
v___x_3795_ = lean_box(0);
v_isShared_3796_ = v_isSharedCheck_3800_;
goto v_resetjp_3794_;
}
v_resetjp_3794_:
{
lean_object* v___x_3798_; 
if (v_isShared_3796_ == 0)
{
lean_ctor_set_tag(v___x_3795_, 2);
v___x_3798_ = v___x_3795_;
goto v_reusejp_3797_;
}
else
{
lean_object* v_reuseFailAlloc_3799_; 
v_reuseFailAlloc_3799_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3799_, 0, v_val_3793_);
v___x_3798_ = v_reuseFailAlloc_3799_;
goto v_reusejp_3797_;
}
v_reusejp_3797_:
{
v_body_3688_ = v___x_3798_;
goto v___jp_3687_;
}
}
}
else
{
lean_dec(v_a_3792_);
goto v___jp_3745_;
}
}
}
v___jp_3687_:
{
lean_object* v___x_3689_; size_t v___x_3690_; size_t v___x_3691_; lean_object* v___x_3692_; 
v___x_3689_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3689_, 0, v_a_3684_);
lean_ctor_set(v___x_3689_, 1, v_body_3688_);
v___x_3690_ = ((size_t)1ULL);
v___x_3691_ = lean_usize_add(v_i_3664_, v___x_3690_);
v___x_3692_ = lean_array_uset(v_bs_x27_3686_, v_i_3664_, v___x_3689_);
v_i_3664_ = v___x_3691_;
v_bs_3665_ = v___x_3692_;
goto _start;
}
v___jp_3694_:
{
lean_object* v___x_3699_; 
v___x_3699_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_3699_, 0, v___y_3696_);
lean_ctor_set(v___x_3699_, 1, v___y_3695_);
lean_ctor_set(v___x_3699_, 2, v___y_3697_);
lean_ctor_set_uint8(v___x_3699_, sizeof(void*)*3, v_a_3698_);
v_body_3688_ = v___x_3699_;
goto v___jp_3687_;
}
v___jp_3700_:
{
uint8_t v___x_3704_; 
v___x_3704_ = 0;
v___y_3695_ = v___y_3701_;
v___y_3696_ = v___y_3702_;
v___y_3697_ = v___y_3703_;
v_a_3698_ = v___x_3704_;
goto v___jp_3694_;
}
v___jp_3705_:
{
lean_object* v___x_3709_; lean_object* v___x_3710_; 
v___x_3709_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2___closed__0));
v___x_3710_ = l_Lake_JsonObject_getJson_x3f(v_v_3668_, v___x_3709_);
lean_dec(v_v_3668_);
if (lean_obj_tag(v___x_3710_) == 0)
{
v___y_3701_ = v___y_3706_;
v___y_3702_ = v___y_3707_;
v___y_3703_ = v_a_3708_;
goto v___jp_3700_;
}
else
{
lean_object* v_val_3711_; lean_object* v___x_3712_; 
v_val_3711_ = lean_ctor_get(v___x_3710_, 0);
lean_inc(v_val_3711_);
lean_dec_ref_known(v___x_3710_, 1);
v___x_3712_ = l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__0(v_val_3711_);
lean_dec(v_val_3711_);
if (lean_obj_tag(v___x_3712_) == 0)
{
lean_object* v_a_3713_; lean_object* v___x_3715_; uint8_t v_isShared_3716_; uint8_t v_isSharedCheck_3722_; 
lean_dec(v_a_3708_);
lean_dec_ref(v___y_3707_);
lean_dec(v___y_3706_);
lean_dec_ref(v_bs_x27_3686_);
lean_dec(v_a_3684_);
v_a_3713_ = lean_ctor_get(v___x_3712_, 0);
v_isSharedCheck_3722_ = !lean_is_exclusive(v___x_3712_);
if (v_isSharedCheck_3722_ == 0)
{
v___x_3715_ = v___x_3712_;
v_isShared_3716_ = v_isSharedCheck_3722_;
goto v_resetjp_3714_;
}
else
{
lean_inc(v_a_3713_);
lean_dec(v___x_3712_);
v___x_3715_ = lean_box(0);
v_isShared_3716_ = v_isSharedCheck_3722_;
goto v_resetjp_3714_;
}
v_resetjp_3714_:
{
lean_object* v___x_3717_; lean_object* v___x_3718_; lean_object* v___x_3720_; 
v___x_3717_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2___closed__1));
v___x_3718_ = lean_string_append(v___x_3717_, v_a_3713_);
lean_dec(v_a_3713_);
if (v_isShared_3716_ == 0)
{
lean_ctor_set(v___x_3715_, 0, v___x_3718_);
v___x_3720_ = v___x_3715_;
goto v_reusejp_3719_;
}
else
{
lean_object* v_reuseFailAlloc_3721_; 
v_reuseFailAlloc_3721_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3721_, 0, v___x_3718_);
v___x_3720_ = v_reuseFailAlloc_3721_;
goto v_reusejp_3719_;
}
v_reusejp_3719_:
{
return v___x_3720_;
}
}
}
else
{
lean_object* v_a_3723_; 
v_a_3723_ = lean_ctor_get(v___x_3712_, 0);
lean_inc(v_a_3723_);
lean_dec_ref_known(v___x_3712_, 1);
if (lean_obj_tag(v_a_3723_) == 0)
{
v___y_3701_ = v___y_3706_;
v___y_3702_ = v___y_3707_;
v___y_3703_ = v_a_3708_;
goto v___jp_3700_;
}
else
{
lean_object* v_val_3724_; uint8_t v___x_3725_; 
v_val_3724_ = lean_ctor_get(v_a_3723_, 0);
lean_inc(v_val_3724_);
lean_dec_ref_known(v_a_3723_, 1);
v___x_3725_ = lean_unbox(v_val_3724_);
lean_dec(v_val_3724_);
v___y_3695_ = v___y_3706_;
v___y_3696_ = v___y_3707_;
v___y_3697_ = v_a_3708_;
v_a_3698_ = v___x_3725_;
goto v___jp_3694_;
}
}
}
}
v___jp_3726_:
{
lean_object* v___x_3729_; lean_object* v___x_3730_; 
v___x_3729_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2___closed__2));
v___x_3730_ = l_Lake_JsonObject_getJson_x3f(v_v_3668_, v___x_3729_);
if (lean_obj_tag(v___x_3730_) == 0)
{
lean_object* v___x_3731_; 
v___x_3731_ = lean_box(0);
v___y_3706_ = v_a_3728_;
v___y_3707_ = v___y_3727_;
v_a_3708_ = v___x_3731_;
goto v___jp_3705_;
}
else
{
lean_object* v_val_3732_; lean_object* v___x_3733_; 
v_val_3732_ = lean_ctor_get(v___x_3730_, 0);
lean_inc(v_val_3732_);
lean_dec_ref_known(v___x_3730_, 1);
v___x_3733_ = l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__1(v_val_3732_);
if (lean_obj_tag(v___x_3733_) == 0)
{
lean_object* v_a_3734_; lean_object* v___x_3736_; uint8_t v_isShared_3737_; uint8_t v_isSharedCheck_3743_; 
lean_dec(v_a_3728_);
lean_dec_ref(v___y_3727_);
lean_dec_ref(v_bs_x27_3686_);
lean_dec(v_a_3684_);
lean_dec(v_v_3668_);
v_a_3734_ = lean_ctor_get(v___x_3733_, 0);
v_isSharedCheck_3743_ = !lean_is_exclusive(v___x_3733_);
if (v_isSharedCheck_3743_ == 0)
{
v___x_3736_ = v___x_3733_;
v_isShared_3737_ = v_isSharedCheck_3743_;
goto v_resetjp_3735_;
}
else
{
lean_inc(v_a_3734_);
lean_dec(v___x_3733_);
v___x_3736_ = lean_box(0);
v_isShared_3737_ = v_isSharedCheck_3743_;
goto v_resetjp_3735_;
}
v_resetjp_3735_:
{
lean_object* v___x_3738_; lean_object* v___x_3739_; lean_object* v___x_3741_; 
v___x_3738_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2___closed__3));
v___x_3739_ = lean_string_append(v___x_3738_, v_a_3734_);
lean_dec(v_a_3734_);
if (v_isShared_3737_ == 0)
{
lean_ctor_set(v___x_3736_, 0, v___x_3739_);
v___x_3741_ = v___x_3736_;
goto v_reusejp_3740_;
}
else
{
lean_object* v_reuseFailAlloc_3742_; 
v_reuseFailAlloc_3742_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3742_, 0, v___x_3739_);
v___x_3741_ = v_reuseFailAlloc_3742_;
goto v_reusejp_3740_;
}
v_reusejp_3740_:
{
return v___x_3741_;
}
}
}
else
{
lean_object* v_a_3744_; 
v_a_3744_ = lean_ctor_get(v___x_3733_, 0);
lean_inc(v_a_3744_);
lean_dec_ref_known(v___x_3733_, 1);
v___y_3706_ = v_a_3728_;
v___y_3707_ = v___y_3727_;
v_a_3708_ = v_a_3744_;
goto v___jp_3705_;
}
}
}
v___jp_3745_:
{
lean_object* v___x_3746_; lean_object* v___x_3747_; 
v___x_3746_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2___closed__4));
v___x_3747_ = l_Lake_JsonObject_getJson_x3f(v_v_3668_, v___x_3746_);
if (lean_obj_tag(v___x_3747_) == 0)
{
lean_object* v___x_3748_; 
lean_dec_ref(v_bs_x27_3686_);
lean_dec(v_a_3684_);
lean_dec(v_v_3668_);
v___x_3748_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2___closed__6));
return v___x_3748_;
}
else
{
lean_object* v_val_3749_; lean_object* v___x_3750_; 
v_val_3749_ = lean_ctor_get(v___x_3747_, 0);
lean_inc(v_val_3749_);
lean_dec_ref_known(v___x_3747_, 1);
v___x_3750_ = l_Lean_Json_getStr_x3f(v_val_3749_);
if (lean_obj_tag(v___x_3750_) == 0)
{
lean_object* v_a_3751_; lean_object* v___x_3753_; uint8_t v_isShared_3754_; uint8_t v_isSharedCheck_3760_; 
lean_dec_ref(v_bs_x27_3686_);
lean_dec(v_a_3684_);
lean_dec(v_v_3668_);
v_a_3751_ = lean_ctor_get(v___x_3750_, 0);
v_isSharedCheck_3760_ = !lean_is_exclusive(v___x_3750_);
if (v_isSharedCheck_3760_ == 0)
{
v___x_3753_ = v___x_3750_;
v_isShared_3754_ = v_isSharedCheck_3760_;
goto v_resetjp_3752_;
}
else
{
lean_inc(v_a_3751_);
lean_dec(v___x_3750_);
v___x_3753_ = lean_box(0);
v_isShared_3754_ = v_isSharedCheck_3760_;
goto v_resetjp_3752_;
}
v_resetjp_3752_:
{
lean_object* v___x_3755_; lean_object* v___x_3756_; lean_object* v___x_3758_; 
v___x_3755_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2___closed__7));
v___x_3756_ = lean_string_append(v___x_3755_, v_a_3751_);
lean_dec(v_a_3751_);
if (v_isShared_3754_ == 0)
{
lean_ctor_set(v___x_3753_, 0, v___x_3756_);
v___x_3758_ = v___x_3753_;
goto v_reusejp_3757_;
}
else
{
lean_object* v_reuseFailAlloc_3759_; 
v_reuseFailAlloc_3759_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3759_, 0, v___x_3756_);
v___x_3758_ = v_reuseFailAlloc_3759_;
goto v_reusejp_3757_;
}
v_reusejp_3757_:
{
return v___x_3758_;
}
}
}
else
{
lean_object* v_a_3761_; lean_object* v___x_3762_; lean_object* v___x_3763_; 
v_a_3761_ = lean_ctor_get(v___x_3750_, 0);
lean_inc(v_a_3761_);
lean_dec_ref_known(v___x_3750_, 1);
v___x_3762_ = ((lean_object*)(l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__13));
v___x_3763_ = l_Lake_JsonObject_getJson_x3f(v_v_3668_, v___x_3762_);
if (lean_obj_tag(v___x_3763_) == 0)
{
lean_object* v___x_3764_; 
v___x_3764_ = lean_box(0);
v___y_3727_ = v_a_3761_;
v_a_3728_ = v___x_3764_;
goto v___jp_3726_;
}
else
{
lean_object* v_val_3765_; lean_object* v___x_3766_; 
v_val_3765_ = lean_ctor_get(v___x_3763_, 0);
lean_inc(v_val_3765_);
lean_dec_ref_known(v___x_3763_, 1);
v___x_3766_ = l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__0(v_val_3765_);
lean_dec(v_val_3765_);
if (lean_obj_tag(v___x_3766_) == 0)
{
lean_object* v_a_3767_; lean_object* v___x_3769_; uint8_t v_isShared_3770_; uint8_t v_isSharedCheck_3776_; 
lean_dec(v_a_3761_);
lean_dec_ref(v_bs_x27_3686_);
lean_dec(v_a_3684_);
lean_dec(v_v_3668_);
v_a_3767_ = lean_ctor_get(v___x_3766_, 0);
v_isSharedCheck_3776_ = !lean_is_exclusive(v___x_3766_);
if (v_isSharedCheck_3776_ == 0)
{
v___x_3769_ = v___x_3766_;
v_isShared_3770_ = v_isSharedCheck_3776_;
goto v_resetjp_3768_;
}
else
{
lean_inc(v_a_3767_);
lean_dec(v___x_3766_);
v___x_3769_ = lean_box(0);
v_isShared_3770_ = v_isSharedCheck_3776_;
goto v_resetjp_3768_;
}
v_resetjp_3768_:
{
lean_object* v___x_3771_; lean_object* v___x_3772_; lean_object* v___x_3774_; 
v___x_3771_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__7));
v___x_3772_ = lean_string_append(v___x_3771_, v_a_3767_);
lean_dec(v_a_3767_);
if (v_isShared_3770_ == 0)
{
lean_ctor_set(v___x_3769_, 0, v___x_3772_);
v___x_3774_ = v___x_3769_;
goto v_reusejp_3773_;
}
else
{
lean_object* v_reuseFailAlloc_3775_; 
v_reuseFailAlloc_3775_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3775_, 0, v___x_3772_);
v___x_3774_ = v_reuseFailAlloc_3775_;
goto v_reusejp_3773_;
}
v_reusejp_3773_:
{
return v___x_3774_;
}
}
}
else
{
lean_object* v_a_3777_; 
v_a_3777_ = lean_ctor_get(v___x_3766_, 0);
lean_inc(v_a_3777_);
lean_dec_ref_known(v___x_3766_, 1);
v___y_3727_ = v_a_3761_;
v_a_3728_ = v_a_3777_;
goto v___jp_3726_;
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
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2___boxed(lean_object* v_sz_3801_, lean_object* v_i_3802_, lean_object* v_bs_3803_){
_start:
{
size_t v_sz_boxed_3804_; size_t v_i_boxed_3805_; lean_object* v_res_3806_; 
v_sz_boxed_3804_ = lean_unbox_usize(v_sz_3801_);
lean_dec(v_sz_3801_);
v_i_boxed_3805_ = lean_unbox_usize(v_i_3802_);
lean_dec(v_i_3802_);
v_res_3806_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2(v_sz_boxed_3804_, v_i_boxed_3805_, v_bs_3803_);
return v_res_3806_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction(lean_object* v_cfg_3852_, lean_object* v_data_3853_){
_start:
{
lean_object* v___x_3854_; 
v___x_3854_ = l_Lean_Json_getObj_x3f(v_data_3853_);
if (lean_obj_tag(v___x_3854_) == 0)
{
lean_object* v_a_3855_; lean_object* v___x_3857_; uint8_t v_isShared_3858_; uint8_t v_isSharedCheck_3862_; 
v_a_3855_ = lean_ctor_get(v___x_3854_, 0);
v_isSharedCheck_3862_ = !lean_is_exclusive(v___x_3854_);
if (v_isSharedCheck_3862_ == 0)
{
v___x_3857_ = v___x_3854_;
v_isShared_3858_ = v_isSharedCheck_3862_;
goto v_resetjp_3856_;
}
else
{
lean_inc(v_a_3855_);
lean_dec(v___x_3854_);
v___x_3857_ = lean_box(0);
v_isShared_3858_ = v_isSharedCheck_3862_;
goto v_resetjp_3856_;
}
v_resetjp_3856_:
{
lean_object* v___x_3860_; 
if (v_isShared_3858_ == 0)
{
v___x_3860_ = v___x_3857_;
goto v_reusejp_3859_;
}
else
{
lean_object* v_reuseFailAlloc_3861_; 
v_reuseFailAlloc_3861_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3861_, 0, v_a_3855_);
v___x_3860_ = v_reuseFailAlloc_3861_;
goto v_reusejp_3859_;
}
v_reusejp_3859_:
{
return v___x_3860_;
}
}
}
else
{
lean_object* v_a_3863_; lean_object* v___x_3864_; lean_object* v___x_3865_; 
v_a_3863_ = lean_ctor_get(v___x_3854_, 0);
lean_inc(v_a_3863_);
lean_dec_ref_known(v___x_3854_, 1);
v___x_3864_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__0));
v___x_3865_ = l_Lake_JsonObject_getJson_x3f(v_a_3863_, v___x_3864_);
if (lean_obj_tag(v___x_3865_) == 0)
{
lean_object* v___x_3866_; 
lean_dec(v_a_3863_);
v___x_3866_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__2));
return v___x_3866_;
}
else
{
lean_object* v_val_3867_; lean_object* v___x_3868_; 
v_val_3867_ = lean_ctor_get(v___x_3865_, 0);
lean_inc(v_val_3867_);
lean_dec_ref_known(v___x_3865_, 1);
v___x_3868_ = l_Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lake_RemoteExec_inputBlocks_spec__1_spec__1(v_val_3867_);
if (lean_obj_tag(v___x_3868_) == 0)
{
lean_object* v_a_3869_; lean_object* v___x_3871_; uint8_t v_isShared_3872_; uint8_t v_isSharedCheck_3878_; 
lean_dec(v_a_3863_);
v_a_3869_ = lean_ctor_get(v___x_3868_, 0);
v_isSharedCheck_3878_ = !lean_is_exclusive(v___x_3868_);
if (v_isSharedCheck_3878_ == 0)
{
v___x_3871_ = v___x_3868_;
v_isShared_3872_ = v_isSharedCheck_3878_;
goto v_resetjp_3870_;
}
else
{
lean_inc(v_a_3869_);
lean_dec(v___x_3868_);
v___x_3871_ = lean_box(0);
v_isShared_3872_ = v_isSharedCheck_3878_;
goto v_resetjp_3870_;
}
v_resetjp_3870_:
{
lean_object* v___x_3873_; lean_object* v___x_3874_; lean_object* v___x_3876_; 
v___x_3873_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__3));
v___x_3874_ = lean_string_append(v___x_3873_, v_a_3869_);
lean_dec(v_a_3869_);
if (v_isShared_3872_ == 0)
{
lean_ctor_set(v___x_3871_, 0, v___x_3874_);
v___x_3876_ = v___x_3871_;
goto v_reusejp_3875_;
}
else
{
lean_object* v_reuseFailAlloc_3877_; 
v_reuseFailAlloc_3877_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3877_, 0, v___x_3874_);
v___x_3876_ = v_reuseFailAlloc_3877_;
goto v_reusejp_3875_;
}
v_reusejp_3875_:
{
return v___x_3876_;
}
}
}
else
{
lean_object* v_a_3879_; size_t v_sz_3880_; size_t v___x_3881_; lean_object* v___x_3882_; 
v_a_3879_ = lean_ctor_get(v___x_3868_, 0);
lean_inc(v_a_3879_);
lean_dec_ref_known(v___x_3868_, 1);
v_sz_3880_ = lean_array_size(v_a_3879_);
v___x_3881_ = ((size_t)0ULL);
v___x_3882_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2(v_sz_3880_, v___x_3881_, v_a_3879_);
if (lean_obj_tag(v___x_3882_) == 0)
{
lean_object* v_a_3883_; lean_object* v___x_3885_; uint8_t v_isShared_3886_; uint8_t v_isSharedCheck_3890_; 
lean_dec(v_a_3863_);
v_a_3883_ = lean_ctor_get(v___x_3882_, 0);
v_isSharedCheck_3890_ = !lean_is_exclusive(v___x_3882_);
if (v_isSharedCheck_3890_ == 0)
{
v___x_3885_ = v___x_3882_;
v_isShared_3886_ = v_isSharedCheck_3890_;
goto v_resetjp_3884_;
}
else
{
lean_inc(v_a_3883_);
lean_dec(v___x_3882_);
v___x_3885_ = lean_box(0);
v_isShared_3886_ = v_isSharedCheck_3890_;
goto v_resetjp_3884_;
}
v_resetjp_3884_:
{
lean_object* v___x_3888_; 
if (v_isShared_3886_ == 0)
{
v___x_3888_ = v___x_3885_;
goto v_reusejp_3887_;
}
else
{
lean_object* v_reuseFailAlloc_3889_; 
v_reuseFailAlloc_3889_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3889_, 0, v_a_3883_);
v___x_3888_ = v_reuseFailAlloc_3889_;
goto v_reusejp_3887_;
}
v_reusejp_3887_:
{
return v___x_3888_;
}
}
}
else
{
lean_object* v_a_3891_; lean_object* v___x_3892_; lean_object* v___x_3893_; 
v_a_3891_ = lean_ctor_get(v___x_3882_, 0);
lean_inc(v_a_3891_);
lean_dec_ref_known(v___x_3882_, 1);
v___x_3892_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__4));
v___x_3893_ = l_Lake_JsonObject_getJson_x3f(v_a_3863_, v___x_3892_);
if (lean_obj_tag(v___x_3893_) == 0)
{
lean_object* v___x_3894_; 
lean_dec(v_a_3891_);
lean_dec(v_a_3863_);
v___x_3894_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__6));
return v___x_3894_;
}
else
{
lean_object* v_val_3895_; lean_object* v___x_3896_; 
v_val_3895_ = lean_ctor_get(v___x_3893_, 0);
lean_inc(v_val_3895_);
lean_dec_ref_known(v___x_3893_, 1);
v___x_3896_ = l_Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00Lake_RemoteExec_inputBlocks_spec__1_spec__1(v_val_3895_);
if (lean_obj_tag(v___x_3896_) == 0)
{
lean_object* v_a_3897_; lean_object* v___x_3899_; uint8_t v_isShared_3900_; uint8_t v_isSharedCheck_3906_; 
lean_dec(v_a_3891_);
lean_dec(v_a_3863_);
v_a_3897_ = lean_ctor_get(v___x_3896_, 0);
v_isSharedCheck_3906_ = !lean_is_exclusive(v___x_3896_);
if (v_isSharedCheck_3906_ == 0)
{
v___x_3899_ = v___x_3896_;
v_isShared_3900_ = v_isSharedCheck_3906_;
goto v_resetjp_3898_;
}
else
{
lean_inc(v_a_3897_);
lean_dec(v___x_3896_);
v___x_3899_ = lean_box(0);
v_isShared_3900_ = v_isSharedCheck_3906_;
goto v_resetjp_3898_;
}
v_resetjp_3898_:
{
lean_object* v___x_3901_; lean_object* v___x_3902_; lean_object* v___x_3904_; 
v___x_3901_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__7));
v___x_3902_ = lean_string_append(v___x_3901_, v_a_3897_);
lean_dec(v_a_3897_);
if (v_isShared_3900_ == 0)
{
lean_ctor_set(v___x_3899_, 0, v___x_3902_);
v___x_3904_ = v___x_3899_;
goto v_reusejp_3903_;
}
else
{
lean_object* v_reuseFailAlloc_3905_; 
v_reuseFailAlloc_3905_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3905_, 0, v___x_3902_);
v___x_3904_ = v_reuseFailAlloc_3905_;
goto v_reusejp_3903_;
}
v_reusejp_3903_:
{
return v___x_3904_;
}
}
}
else
{
lean_object* v_a_3907_; size_t v_sz_3908_; lean_object* v___x_3909_; 
v_a_3907_ = lean_ctor_get(v___x_3896_, 0);
lean_inc(v_a_3907_);
lean_dec_ref_known(v___x_3896_, 1);
v_sz_3908_ = lean_array_size(v_a_3907_);
v___x_3909_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3(v_sz_3908_, v___x_3881_, v_a_3907_);
if (lean_obj_tag(v___x_3909_) == 0)
{
lean_object* v_a_3910_; lean_object* v___x_3912_; uint8_t v_isShared_3913_; uint8_t v_isSharedCheck_3917_; 
lean_dec(v_a_3891_);
lean_dec(v_a_3863_);
v_a_3910_ = lean_ctor_get(v___x_3909_, 0);
v_isSharedCheck_3917_ = !lean_is_exclusive(v___x_3909_);
if (v_isSharedCheck_3917_ == 0)
{
v___x_3912_ = v___x_3909_;
v_isShared_3913_ = v_isSharedCheck_3917_;
goto v_resetjp_3911_;
}
else
{
lean_inc(v_a_3910_);
lean_dec(v___x_3909_);
v___x_3912_ = lean_box(0);
v_isShared_3913_ = v_isSharedCheck_3917_;
goto v_resetjp_3911_;
}
v_resetjp_3911_:
{
lean_object* v___x_3915_; 
if (v_isShared_3913_ == 0)
{
v___x_3915_ = v___x_3912_;
goto v_reusejp_3914_;
}
else
{
lean_object* v_reuseFailAlloc_3916_; 
v_reuseFailAlloc_3916_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3916_, 0, v_a_3910_);
v___x_3915_ = v_reuseFailAlloc_3916_;
goto v_reusejp_3914_;
}
v_reusejp_3914_:
{
return v___x_3915_;
}
}
}
else
{
lean_object* v_a_3918_; lean_object* v___x_3919_; lean_object* v___x_3920_; 
v_a_3918_ = lean_ctor_get(v___x_3909_, 0);
lean_inc(v_a_3918_);
lean_dec_ref_known(v___x_3909_, 1);
v___x_3919_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__8));
v___x_3920_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs(v_a_3863_, v___x_3919_);
if (lean_obj_tag(v___x_3920_) == 0)
{
lean_object* v_a_3921_; lean_object* v___x_3923_; uint8_t v_isShared_3924_; uint8_t v_isSharedCheck_3928_; 
lean_dec(v_a_3918_);
lean_dec(v_a_3891_);
lean_dec(v_a_3863_);
v_a_3921_ = lean_ctor_get(v___x_3920_, 0);
v_isSharedCheck_3928_ = !lean_is_exclusive(v___x_3920_);
if (v_isSharedCheck_3928_ == 0)
{
v___x_3923_ = v___x_3920_;
v_isShared_3924_ = v_isSharedCheck_3928_;
goto v_resetjp_3922_;
}
else
{
lean_inc(v_a_3921_);
lean_dec(v___x_3920_);
v___x_3923_ = lean_box(0);
v_isShared_3924_ = v_isSharedCheck_3928_;
goto v_resetjp_3922_;
}
v_resetjp_3922_:
{
lean_object* v___x_3926_; 
if (v_isShared_3924_ == 0)
{
v___x_3926_ = v___x_3923_;
goto v_reusejp_3925_;
}
else
{
lean_object* v_reuseFailAlloc_3927_; 
v_reuseFailAlloc_3927_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3927_, 0, v_a_3921_);
v___x_3926_ = v_reuseFailAlloc_3927_;
goto v_reusejp_3925_;
}
v_reusejp_3925_:
{
return v___x_3926_;
}
}
}
else
{
lean_object* v_a_3929_; lean_object* v___x_3930_; lean_object* v___x_3931_; 
v_a_3929_ = lean_ctor_get(v___x_3920_, 0);
lean_inc(v_a_3929_);
lean_dec_ref_known(v___x_3920_, 1);
v___x_3930_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__9));
v___x_3931_ = l_Lake_JsonObject_getJson_x3f(v_a_3863_, v___x_3930_);
if (lean_obj_tag(v___x_3931_) == 0)
{
lean_object* v___x_3932_; 
lean_dec(v_a_3929_);
lean_dec(v_a_3918_);
lean_dec(v_a_3891_);
lean_dec(v_a_3863_);
v___x_3932_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__11));
return v___x_3932_;
}
else
{
lean_object* v_val_3933_; lean_object* v___x_3934_; 
v_val_3933_ = lean_ctor_get(v___x_3931_, 0);
lean_inc(v_val_3933_);
lean_dec_ref_known(v___x_3931_, 1);
v___x_3934_ = l_Lean_Array_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__4(v_val_3933_);
if (lean_obj_tag(v___x_3934_) == 0)
{
lean_object* v_a_3935_; lean_object* v___x_3937_; uint8_t v_isShared_3938_; uint8_t v_isSharedCheck_3944_; 
lean_dec(v_a_3929_);
lean_dec(v_a_3918_);
lean_dec(v_a_3891_);
lean_dec(v_a_3863_);
v_a_3935_ = lean_ctor_get(v___x_3934_, 0);
v_isSharedCheck_3944_ = !lean_is_exclusive(v___x_3934_);
if (v_isSharedCheck_3944_ == 0)
{
v___x_3937_ = v___x_3934_;
v_isShared_3938_ = v_isSharedCheck_3944_;
goto v_resetjp_3936_;
}
else
{
lean_inc(v_a_3935_);
lean_dec(v___x_3934_);
v___x_3937_ = lean_box(0);
v_isShared_3938_ = v_isSharedCheck_3944_;
goto v_resetjp_3936_;
}
v_resetjp_3936_:
{
lean_object* v___x_3939_; lean_object* v___x_3940_; lean_object* v___x_3942_; 
v___x_3939_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__12));
v___x_3940_ = lean_string_append(v___x_3939_, v_a_3935_);
lean_dec(v_a_3935_);
if (v_isShared_3938_ == 0)
{
lean_ctor_set(v___x_3937_, 0, v___x_3940_);
v___x_3942_ = v___x_3937_;
goto v_reusejp_3941_;
}
else
{
lean_object* v_reuseFailAlloc_3943_; 
v_reuseFailAlloc_3943_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3943_, 0, v___x_3940_);
v___x_3942_ = v_reuseFailAlloc_3943_;
goto v_reusejp_3941_;
}
v_reusejp_3941_:
{
return v___x_3942_;
}
}
}
else
{
lean_object* v_a_3945_; lean_object* v___x_3946_; lean_object* v___x_3947_; 
v_a_3945_ = lean_ctor_get(v___x_3934_, 0);
lean_inc(v_a_3945_);
lean_dec_ref_known(v___x_3934_, 1);
v___x_3946_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__13));
v___x_3947_ = l_Lake_JsonObject_getJson_x3f(v_a_3863_, v___x_3946_);
if (lean_obj_tag(v___x_3947_) == 0)
{
lean_object* v___x_3948_; 
lean_dec(v_a_3945_);
lean_dec(v_a_3929_);
lean_dec(v_a_3918_);
lean_dec(v_a_3891_);
lean_dec(v_a_3863_);
v___x_3948_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__15));
return v___x_3948_;
}
else
{
lean_object* v_val_3949_; lean_object* v___x_3950_; 
v_val_3949_ = lean_ctor_get(v___x_3947_, 0);
lean_inc(v_val_3949_);
lean_dec_ref_known(v___x_3947_, 1);
v___x_3950_ = l_Lean_Array_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__4(v_val_3949_);
if (lean_obj_tag(v___x_3950_) == 0)
{
lean_object* v_a_3951_; lean_object* v___x_3953_; uint8_t v_isShared_3954_; uint8_t v_isSharedCheck_3960_; 
lean_dec(v_a_3945_);
lean_dec(v_a_3929_);
lean_dec(v_a_3918_);
lean_dec(v_a_3891_);
lean_dec(v_a_3863_);
v_a_3951_ = lean_ctor_get(v___x_3950_, 0);
v_isSharedCheck_3960_ = !lean_is_exclusive(v___x_3950_);
if (v_isSharedCheck_3960_ == 0)
{
v___x_3953_ = v___x_3950_;
v_isShared_3954_ = v_isSharedCheck_3960_;
goto v_resetjp_3952_;
}
else
{
lean_inc(v_a_3951_);
lean_dec(v___x_3950_);
v___x_3953_ = lean_box(0);
v_isShared_3954_ = v_isSharedCheck_3960_;
goto v_resetjp_3952_;
}
v_resetjp_3952_:
{
lean_object* v___x_3955_; lean_object* v___x_3956_; lean_object* v___x_3958_; 
v___x_3955_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__16));
v___x_3956_ = lean_string_append(v___x_3955_, v_a_3951_);
lean_dec(v_a_3951_);
if (v_isShared_3954_ == 0)
{
lean_ctor_set(v___x_3953_, 0, v___x_3956_);
v___x_3958_ = v___x_3953_;
goto v_reusejp_3957_;
}
else
{
lean_object* v_reuseFailAlloc_3959_; 
v_reuseFailAlloc_3959_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3959_, 0, v___x_3956_);
v___x_3958_ = v_reuseFailAlloc_3959_;
goto v_reusejp_3957_;
}
v_reusejp_3957_:
{
return v___x_3958_;
}
}
}
else
{
lean_object* v_a_3961_; lean_object* v___x_3962_; lean_object* v___x_3963_; 
v_a_3961_ = lean_ctor_get(v___x_3950_, 0);
lean_inc(v_a_3961_);
lean_dec_ref_known(v___x_3950_, 1);
v___x_3962_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__17));
v___x_3963_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs(v_a_3863_, v___x_3962_);
if (lean_obj_tag(v___x_3963_) == 0)
{
lean_object* v_a_3964_; lean_object* v___x_3966_; uint8_t v_isShared_3967_; uint8_t v_isSharedCheck_3971_; 
lean_dec(v_a_3961_);
lean_dec(v_a_3945_);
lean_dec(v_a_3929_);
lean_dec(v_a_3918_);
lean_dec(v_a_3891_);
lean_dec(v_a_3863_);
v_a_3964_ = lean_ctor_get(v___x_3963_, 0);
v_isSharedCheck_3971_ = !lean_is_exclusive(v___x_3963_);
if (v_isSharedCheck_3971_ == 0)
{
v___x_3966_ = v___x_3963_;
v_isShared_3967_ = v_isSharedCheck_3971_;
goto v_resetjp_3965_;
}
else
{
lean_inc(v_a_3964_);
lean_dec(v___x_3963_);
v___x_3966_ = lean_box(0);
v_isShared_3967_ = v_isSharedCheck_3971_;
goto v_resetjp_3965_;
}
v_resetjp_3965_:
{
lean_object* v___x_3969_; 
if (v_isShared_3967_ == 0)
{
v___x_3969_ = v___x_3966_;
goto v_reusejp_3968_;
}
else
{
lean_object* v_reuseFailAlloc_3970_; 
v_reuseFailAlloc_3970_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3970_, 0, v_a_3964_);
v___x_3969_ = v_reuseFailAlloc_3970_;
goto v_reusejp_3968_;
}
v_reusejp_3968_:
{
return v___x_3969_;
}
}
}
else
{
lean_object* v_a_3972_; lean_object* v___x_3973_; lean_object* v___x_3974_; 
v_a_3972_ = lean_ctor_get(v___x_3963_, 0);
lean_inc(v_a_3972_);
lean_dec_ref_known(v___x_3963_, 1);
v___x_3973_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__18));
v___x_3974_ = l_Lake_JsonObject_getJson_x3f(v_a_3863_, v___x_3973_);
if (lean_obj_tag(v___x_3974_) == 0)
{
lean_object* v___x_3975_; 
lean_dec(v_a_3972_);
lean_dec(v_a_3961_);
lean_dec(v_a_3945_);
lean_dec(v_a_3929_);
lean_dec(v_a_3918_);
lean_dec(v_a_3891_);
lean_dec(v_a_3863_);
v___x_3975_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__20));
return v___x_3975_;
}
else
{
lean_object* v_val_3976_; lean_object* v___x_3977_; 
v_val_3976_ = lean_ctor_get(v___x_3974_, 0);
lean_inc(v_val_3976_);
lean_dec_ref_known(v___x_3974_, 1);
v___x_3977_ = l_Lean_Json_getNat_x3f(v_val_3976_);
if (lean_obj_tag(v___x_3977_) == 0)
{
lean_object* v_a_3978_; lean_object* v___x_3980_; uint8_t v_isShared_3981_; uint8_t v_isSharedCheck_3987_; 
lean_dec(v_a_3972_);
lean_dec(v_a_3961_);
lean_dec(v_a_3945_);
lean_dec(v_a_3929_);
lean_dec(v_a_3918_);
lean_dec(v_a_3891_);
lean_dec(v_a_3863_);
v_a_3978_ = lean_ctor_get(v___x_3977_, 0);
v_isSharedCheck_3987_ = !lean_is_exclusive(v___x_3977_);
if (v_isSharedCheck_3987_ == 0)
{
v___x_3980_ = v___x_3977_;
v_isShared_3981_ = v_isSharedCheck_3987_;
goto v_resetjp_3979_;
}
else
{
lean_inc(v_a_3978_);
lean_dec(v___x_3977_);
v___x_3980_ = lean_box(0);
v_isShared_3981_ = v_isSharedCheck_3987_;
goto v_resetjp_3979_;
}
v_resetjp_3979_:
{
lean_object* v___x_3982_; lean_object* v___x_3983_; lean_object* v___x_3985_; 
v___x_3982_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__21));
v___x_3983_ = lean_string_append(v___x_3982_, v_a_3978_);
lean_dec(v_a_3978_);
if (v_isShared_3981_ == 0)
{
lean_ctor_set(v___x_3980_, 0, v___x_3983_);
v___x_3985_ = v___x_3980_;
goto v_reusejp_3984_;
}
else
{
lean_object* v_reuseFailAlloc_3986_; 
v_reuseFailAlloc_3986_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3986_, 0, v___x_3983_);
v___x_3985_ = v_reuseFailAlloc_3986_;
goto v_reusejp_3984_;
}
v_reusejp_3984_:
{
return v___x_3985_;
}
}
}
else
{
lean_object* v_a_3988_; lean_object* v___x_3989_; 
v_a_3988_ = lean_ctor_get(v___x_3977_, 0);
lean_inc(v_a_3988_);
lean_dec_ref_known(v___x_3977_, 1);
v___x_3989_ = l_Lake_RemoteExec_inputBlocks(v_a_3863_);
if (lean_obj_tag(v___x_3989_) == 0)
{
lean_object* v_a_3990_; lean_object* v___x_3992_; uint8_t v_isShared_3993_; uint8_t v_isSharedCheck_3997_; 
lean_dec(v_a_3988_);
lean_dec(v_a_3972_);
lean_dec(v_a_3961_);
lean_dec(v_a_3945_);
lean_dec(v_a_3929_);
lean_dec(v_a_3918_);
lean_dec(v_a_3891_);
lean_dec(v_a_3863_);
v_a_3990_ = lean_ctor_get(v___x_3989_, 0);
v_isSharedCheck_3997_ = !lean_is_exclusive(v___x_3989_);
if (v_isSharedCheck_3997_ == 0)
{
v___x_3992_ = v___x_3989_;
v_isShared_3993_ = v_isSharedCheck_3997_;
goto v_resetjp_3991_;
}
else
{
lean_inc(v_a_3990_);
lean_dec(v___x_3989_);
v___x_3992_ = lean_box(0);
v_isShared_3993_ = v_isSharedCheck_3997_;
goto v_resetjp_3991_;
}
v_resetjp_3991_:
{
lean_object* v___x_3995_; 
if (v_isShared_3993_ == 0)
{
v___x_3995_ = v___x_3992_;
goto v_reusejp_3994_;
}
else
{
lean_object* v_reuseFailAlloc_3996_; 
v_reuseFailAlloc_3996_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3996_, 0, v_a_3990_);
v___x_3995_ = v_reuseFailAlloc_3996_;
goto v_reusejp_3994_;
}
v_reusejp_3994_:
{
return v___x_3995_;
}
}
}
else
{
lean_object* v_a_3998_; lean_object* v___x_4000_; uint8_t v_isShared_4001_; uint8_t v_isSharedCheck_4158_; 
v_a_3998_ = lean_ctor_get(v___x_3989_, 0);
v_isSharedCheck_4158_ = !lean_is_exclusive(v___x_3989_);
if (v_isSharedCheck_4158_ == 0)
{
v___x_4000_ = v___x_3989_;
v_isShared_4001_ = v_isSharedCheck_4158_;
goto v_resetjp_3999_;
}
else
{
lean_inc(v_a_3998_);
lean_dec(v___x_3989_);
v___x_4000_ = lean_box(0);
v_isShared_4001_ = v_isSharedCheck_4158_;
goto v_resetjp_3999_;
}
v_resetjp_3999_:
{
lean_object* v___y_4003_; lean_object* v___y_4004_; lean_object* v___y_4005_; lean_object* v___y_4006_; uint8_t v___y_4007_; lean_object* v___y_4008_; lean_object* v___y_4009_; lean_object* v___y_4010_; uint8_t v___y_4011_; lean_object* v___y_4019_; uint8_t v___y_4020_; lean_object* v___y_4021_; lean_object* v___y_4022_; uint8_t v_a_4023_; lean_object* v___y_4049_; uint8_t v___y_4050_; lean_object* v___y_4051_; lean_object* v___y_4052_; lean_object* v___y_4055_; lean_object* v___y_4056_; lean_object* v___y_4057_; uint8_t v_a_4058_; lean_object* v___y_4077_; lean_object* v___y_4078_; lean_object* v___y_4079_; lean_object* v___y_4082_; lean_object* v___y_4083_; lean_object* v_a_4084_; lean_object* v___y_4103_; lean_object* v___y_4104_; lean_object* v_a_4107_; lean_object* v___x_4142_; lean_object* v___x_4143_; 
v___x_4142_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__36));
v___x_4143_ = l_Lake_JsonObject_getJson_x3f(v_a_3863_, v___x_4142_);
if (lean_obj_tag(v___x_4143_) == 0)
{
goto v___jp_4140_;
}
else
{
lean_object* v_val_4144_; lean_object* v___x_4145_; 
v_val_4144_ = lean_ctor_get(v___x_4143_, 0);
lean_inc(v_val_4144_);
lean_dec_ref_known(v___x_4143_, 1);
v___x_4145_ = l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__7(v_val_4144_);
if (lean_obj_tag(v___x_4145_) == 0)
{
lean_object* v_a_4146_; lean_object* v___x_4148_; uint8_t v_isShared_4149_; uint8_t v_isSharedCheck_4155_; 
lean_del_object(v___x_4000_);
lean_dec(v_a_3998_);
lean_dec(v_a_3988_);
lean_dec(v_a_3972_);
lean_dec(v_a_3961_);
lean_dec(v_a_3945_);
lean_dec(v_a_3929_);
lean_dec(v_a_3918_);
lean_dec(v_a_3891_);
lean_dec(v_a_3863_);
v_a_4146_ = lean_ctor_get(v___x_4145_, 0);
v_isSharedCheck_4155_ = !lean_is_exclusive(v___x_4145_);
if (v_isSharedCheck_4155_ == 0)
{
v___x_4148_ = v___x_4145_;
v_isShared_4149_ = v_isSharedCheck_4155_;
goto v_resetjp_4147_;
}
else
{
lean_inc(v_a_4146_);
lean_dec(v___x_4145_);
v___x_4148_ = lean_box(0);
v_isShared_4149_ = v_isSharedCheck_4155_;
goto v_resetjp_4147_;
}
v_resetjp_4147_:
{
lean_object* v___x_4150_; lean_object* v___x_4151_; lean_object* v___x_4153_; 
v___x_4150_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__37));
v___x_4151_ = lean_string_append(v___x_4150_, v_a_4146_);
lean_dec(v_a_4146_);
if (v_isShared_4149_ == 0)
{
lean_ctor_set(v___x_4148_, 0, v___x_4151_);
v___x_4153_ = v___x_4148_;
goto v_reusejp_4152_;
}
else
{
lean_object* v_reuseFailAlloc_4154_; 
v_reuseFailAlloc_4154_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4154_, 0, v___x_4151_);
v___x_4153_ = v_reuseFailAlloc_4154_;
goto v_reusejp_4152_;
}
v_reusejp_4152_:
{
return v___x_4153_;
}
}
}
else
{
lean_object* v_a_4156_; 
v_a_4156_ = lean_ctor_get(v___x_4145_, 0);
lean_inc(v_a_4156_);
lean_dec_ref_known(v___x_4145_, 1);
if (lean_obj_tag(v_a_4156_) == 0)
{
goto v___jp_4140_;
}
else
{
lean_object* v_val_4157_; 
v_val_4157_ = lean_ctor_get(v_a_4156_, 0);
lean_inc(v_val_4157_);
lean_dec_ref_known(v_a_4156_, 1);
v_a_4107_ = v_val_4157_;
goto v___jp_4106_;
}
}
}
v___jp_4002_:
{
lean_object* v_invocationId_4012_; lean_object* v_clientLabel_4013_; lean_object* v___x_4014_; lean_object* v___x_4016_; 
v_invocationId_4012_ = lean_ctor_get(v_cfg_3852_, 4);
v_clientLabel_4013_ = lean_ctor_get(v_cfg_3852_, 5);
lean_inc_ref(v_clientLabel_4013_);
lean_inc_ref(v_invocationId_4012_);
v___x_4014_ = lean_alloc_ctor(0, 14, 2);
lean_ctor_set(v___x_4014_, 0, v_a_3961_);
lean_ctor_set(v___x_4014_, 1, v_a_3972_);
lean_ctor_set(v___x_4014_, 2, v___y_4006_);
lean_ctor_set(v___x_4014_, 3, v_a_3988_);
lean_ctor_set(v___x_4014_, 4, v___y_4010_);
lean_ctor_set(v___x_4014_, 5, v___y_4005_);
lean_ctor_set(v___x_4014_, 6, v_a_3998_);
lean_ctor_set(v___x_4014_, 7, v___y_4009_);
lean_ctor_set(v___x_4014_, 8, v_a_3945_);
lean_ctor_set(v___x_4014_, 9, v___y_4008_);
lean_ctor_set(v___x_4014_, 10, v___y_4004_);
lean_ctor_set(v___x_4014_, 11, v_invocationId_4012_);
lean_ctor_set(v___x_4014_, 12, v_clientLabel_4013_);
lean_ctor_set(v___x_4014_, 13, v___y_4003_);
lean_ctor_set_uint8(v___x_4014_, sizeof(void*)*14, v___y_4011_);
lean_ctor_set_uint8(v___x_4014_, sizeof(void*)*14 + 1, v___y_4007_);
if (v_isShared_4001_ == 0)
{
lean_ctor_set(v___x_4000_, 0, v___x_4014_);
v___x_4016_ = v___x_4000_;
goto v_reusejp_4015_;
}
else
{
lean_object* v_reuseFailAlloc_4017_; 
v_reuseFailAlloc_4017_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4017_, 0, v___x_4014_);
v___x_4016_ = v_reuseFailAlloc_4017_;
goto v_reusejp_4015_;
}
v_reusejp_4015_:
{
return v___x_4016_;
}
}
v___jp_4018_:
{
lean_object* v___x_4024_; lean_object* v___x_4025_; 
v___x_4024_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__22));
v___x_4025_ = l_Lake_JsonObject_getJson_x3f(v_a_3863_, v___x_4024_);
lean_dec(v_a_3863_);
if (lean_obj_tag(v___x_4025_) == 0)
{
lean_object* v___x_4026_; 
lean_dec_ref(v___y_4022_);
lean_dec_ref(v___y_4021_);
lean_dec_ref(v___y_4019_);
lean_del_object(v___x_4000_);
lean_dec(v_a_3998_);
lean_dec(v_a_3988_);
lean_dec(v_a_3972_);
lean_dec(v_a_3961_);
lean_dec(v_a_3945_);
lean_dec(v_a_3929_);
lean_dec(v_a_3918_);
lean_dec(v_a_3891_);
v___x_4026_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__24));
return v___x_4026_;
}
else
{
lean_object* v_val_4027_; lean_object* v___x_4028_; 
v_val_4027_ = lean_ctor_get(v___x_4025_, 0);
lean_inc(v_val_4027_);
lean_dec_ref_known(v___x_4025_, 1);
v___x_4028_ = l_Lean_Json_getStr_x3f(v_val_4027_);
if (lean_obj_tag(v___x_4028_) == 0)
{
lean_object* v_a_4029_; lean_object* v___x_4031_; uint8_t v_isShared_4032_; uint8_t v_isSharedCheck_4038_; 
lean_dec_ref(v___y_4022_);
lean_dec_ref(v___y_4021_);
lean_dec_ref(v___y_4019_);
lean_del_object(v___x_4000_);
lean_dec(v_a_3998_);
lean_dec(v_a_3988_);
lean_dec(v_a_3972_);
lean_dec(v_a_3961_);
lean_dec(v_a_3945_);
lean_dec(v_a_3929_);
lean_dec(v_a_3918_);
lean_dec(v_a_3891_);
v_a_4029_ = lean_ctor_get(v___x_4028_, 0);
v_isSharedCheck_4038_ = !lean_is_exclusive(v___x_4028_);
if (v_isSharedCheck_4038_ == 0)
{
v___x_4031_ = v___x_4028_;
v_isShared_4032_ = v_isSharedCheck_4038_;
goto v_resetjp_4030_;
}
else
{
lean_inc(v_a_4029_);
lean_dec(v___x_4028_);
v___x_4031_ = lean_box(0);
v_isShared_4032_ = v_isSharedCheck_4038_;
goto v_resetjp_4030_;
}
v_resetjp_4030_:
{
lean_object* v___x_4033_; lean_object* v___x_4034_; lean_object* v___x_4036_; 
v___x_4033_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__25));
v___x_4034_ = lean_string_append(v___x_4033_, v_a_4029_);
lean_dec(v_a_4029_);
if (v_isShared_4032_ == 0)
{
lean_ctor_set(v___x_4031_, 0, v___x_4034_);
v___x_4036_ = v___x_4031_;
goto v_reusejp_4035_;
}
else
{
lean_object* v_reuseFailAlloc_4037_; 
v_reuseFailAlloc_4037_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4037_, 0, v___x_4034_);
v___x_4036_ = v_reuseFailAlloc_4037_;
goto v_reusejp_4035_;
}
v_reusejp_4035_:
{
return v___x_4036_;
}
}
}
else
{
lean_object* v_a_4039_; uint8_t v_skipCache_4040_; lean_object* v___x_4041_; lean_object* v___x_4042_; lean_object* v___x_4043_; lean_object* v___x_4044_; lean_object* v___x_4045_; lean_object* v___x_4046_; lean_object* v___x_4047_; 
v_a_4039_ = lean_ctor_get(v___x_4028_, 0);
lean_inc(v_a_4039_);
lean_dec_ref_known(v___x_4028_, 1);
v_skipCache_4040_ = lean_ctor_get_uint8(v_cfg_3852_, sizeof(void*)*8);
v___x_4041_ = ((lean_object*)(l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__8));
v___x_4042_ = lean_array_to_list(v_a_3929_);
v___x_4043_ = lean_box(0);
v___x_4044_ = l_List_mapTR_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__5(v___x_4042_, v___x_4043_);
v___x_4045_ = l_String_intercalate(v___x_4041_, v___x_4044_);
v___x_4046_ = lean_unsigned_to_nat(30u);
v___x_4047_ = l_Array_append___redArg(v_a_3891_, v_a_3918_);
lean_dec(v_a_3918_);
if (v_skipCache_4040_ == 0)
{
v___y_4003_ = v_a_4039_;
v___y_4004_ = v___y_4019_;
v___y_4005_ = v___x_4047_;
v___y_4006_ = v___x_4045_;
v___y_4007_ = v_a_4023_;
v___y_4008_ = v___y_4021_;
v___y_4009_ = v___y_4022_;
v___y_4010_ = v___x_4046_;
v___y_4011_ = v___y_4020_;
goto v___jp_4002_;
}
else
{
v___y_4003_ = v_a_4039_;
v___y_4004_ = v___y_4019_;
v___y_4005_ = v___x_4047_;
v___y_4006_ = v___x_4045_;
v___y_4007_ = v_a_4023_;
v___y_4008_ = v___y_4021_;
v___y_4009_ = v___y_4022_;
v___y_4010_ = v___x_4046_;
v___y_4011_ = v_skipCache_4040_;
goto v___jp_4002_;
}
}
}
}
v___jp_4048_:
{
uint8_t v___x_4053_; 
v___x_4053_ = 0;
v___y_4019_ = v___y_4049_;
v___y_4020_ = v___y_4050_;
v___y_4021_ = v___y_4051_;
v___y_4022_ = v___y_4052_;
v_a_4023_ = v___x_4053_;
goto v___jp_4018_;
}
v___jp_4054_:
{
lean_object* v___x_4059_; lean_object* v___x_4060_; 
v___x_4059_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__26));
v___x_4060_ = l_Lake_JsonObject_getJson_x3f(v_a_3863_, v___x_4059_);
if (lean_obj_tag(v___x_4060_) == 0)
{
v___y_4049_ = v___y_4055_;
v___y_4050_ = v_a_4058_;
v___y_4051_ = v___y_4056_;
v___y_4052_ = v___y_4057_;
goto v___jp_4048_;
}
else
{
lean_object* v_val_4061_; lean_object* v___x_4062_; 
v_val_4061_ = lean_ctor_get(v___x_4060_, 0);
lean_inc(v_val_4061_);
lean_dec_ref_known(v___x_4060_, 1);
v___x_4062_ = l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__0(v_val_4061_);
lean_dec(v_val_4061_);
if (lean_obj_tag(v___x_4062_) == 0)
{
lean_object* v_a_4063_; lean_object* v___x_4065_; uint8_t v_isShared_4066_; uint8_t v_isSharedCheck_4072_; 
lean_dec_ref(v___y_4057_);
lean_dec_ref(v___y_4056_);
lean_dec_ref(v___y_4055_);
lean_del_object(v___x_4000_);
lean_dec(v_a_3998_);
lean_dec(v_a_3988_);
lean_dec(v_a_3972_);
lean_dec(v_a_3961_);
lean_dec(v_a_3945_);
lean_dec(v_a_3929_);
lean_dec(v_a_3918_);
lean_dec(v_a_3891_);
lean_dec(v_a_3863_);
v_a_4063_ = lean_ctor_get(v___x_4062_, 0);
v_isSharedCheck_4072_ = !lean_is_exclusive(v___x_4062_);
if (v_isSharedCheck_4072_ == 0)
{
v___x_4065_ = v___x_4062_;
v_isShared_4066_ = v_isSharedCheck_4072_;
goto v_resetjp_4064_;
}
else
{
lean_inc(v_a_4063_);
lean_dec(v___x_4062_);
v___x_4065_ = lean_box(0);
v_isShared_4066_ = v_isSharedCheck_4072_;
goto v_resetjp_4064_;
}
v_resetjp_4064_:
{
lean_object* v___x_4067_; lean_object* v___x_4068_; lean_object* v___x_4070_; 
v___x_4067_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__27));
v___x_4068_ = lean_string_append(v___x_4067_, v_a_4063_);
lean_dec(v_a_4063_);
if (v_isShared_4066_ == 0)
{
lean_ctor_set(v___x_4065_, 0, v___x_4068_);
v___x_4070_ = v___x_4065_;
goto v_reusejp_4069_;
}
else
{
lean_object* v_reuseFailAlloc_4071_; 
v_reuseFailAlloc_4071_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4071_, 0, v___x_4068_);
v___x_4070_ = v_reuseFailAlloc_4071_;
goto v_reusejp_4069_;
}
v_reusejp_4069_:
{
return v___x_4070_;
}
}
}
else
{
lean_object* v_a_4073_; 
v_a_4073_ = lean_ctor_get(v___x_4062_, 0);
lean_inc(v_a_4073_);
lean_dec_ref_known(v___x_4062_, 1);
if (lean_obj_tag(v_a_4073_) == 0)
{
v___y_4049_ = v___y_4055_;
v___y_4050_ = v_a_4058_;
v___y_4051_ = v___y_4056_;
v___y_4052_ = v___y_4057_;
goto v___jp_4048_;
}
else
{
lean_object* v_val_4074_; uint8_t v___x_4075_; 
v_val_4074_ = lean_ctor_get(v_a_4073_, 0);
lean_inc(v_val_4074_);
lean_dec_ref_known(v_a_4073_, 1);
v___x_4075_ = lean_unbox(v_val_4074_);
lean_dec(v_val_4074_);
v___y_4019_ = v___y_4055_;
v___y_4020_ = v_a_4058_;
v___y_4021_ = v___y_4056_;
v___y_4022_ = v___y_4057_;
v_a_4023_ = v___x_4075_;
goto v___jp_4018_;
}
}
}
}
v___jp_4076_:
{
uint8_t v___x_4080_; 
v___x_4080_ = 0;
v___y_4055_ = v___y_4077_;
v___y_4056_ = v___y_4078_;
v___y_4057_ = v___y_4079_;
v_a_4058_ = v___x_4080_;
goto v___jp_4054_;
}
v___jp_4081_:
{
lean_object* v___x_4085_; lean_object* v___x_4086_; 
v___x_4085_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__28));
v___x_4086_ = l_Lake_JsonObject_getJson_x3f(v_a_3863_, v___x_4085_);
if (lean_obj_tag(v___x_4086_) == 0)
{
v___y_4077_ = v_a_4084_;
v___y_4078_ = v___y_4082_;
v___y_4079_ = v___y_4083_;
goto v___jp_4076_;
}
else
{
lean_object* v_val_4087_; lean_object* v___x_4088_; 
v_val_4087_ = lean_ctor_get(v___x_4086_, 0);
lean_inc(v_val_4087_);
lean_dec_ref_known(v___x_4086_, 1);
v___x_4088_ = l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__0(v_val_4087_);
lean_dec(v_val_4087_);
if (lean_obj_tag(v___x_4088_) == 0)
{
lean_object* v_a_4089_; lean_object* v___x_4091_; uint8_t v_isShared_4092_; uint8_t v_isSharedCheck_4098_; 
lean_dec_ref(v_a_4084_);
lean_dec_ref(v___y_4083_);
lean_dec_ref(v___y_4082_);
lean_del_object(v___x_4000_);
lean_dec(v_a_3998_);
lean_dec(v_a_3988_);
lean_dec(v_a_3972_);
lean_dec(v_a_3961_);
lean_dec(v_a_3945_);
lean_dec(v_a_3929_);
lean_dec(v_a_3918_);
lean_dec(v_a_3891_);
lean_dec(v_a_3863_);
v_a_4089_ = lean_ctor_get(v___x_4088_, 0);
v_isSharedCheck_4098_ = !lean_is_exclusive(v___x_4088_);
if (v_isSharedCheck_4098_ == 0)
{
v___x_4091_ = v___x_4088_;
v_isShared_4092_ = v_isSharedCheck_4098_;
goto v_resetjp_4090_;
}
else
{
lean_inc(v_a_4089_);
lean_dec(v___x_4088_);
v___x_4091_ = lean_box(0);
v_isShared_4092_ = v_isSharedCheck_4098_;
goto v_resetjp_4090_;
}
v_resetjp_4090_:
{
lean_object* v___x_4093_; lean_object* v___x_4094_; lean_object* v___x_4096_; 
v___x_4093_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__29));
v___x_4094_ = lean_string_append(v___x_4093_, v_a_4089_);
lean_dec(v_a_4089_);
if (v_isShared_4092_ == 0)
{
lean_ctor_set(v___x_4091_, 0, v___x_4094_);
v___x_4096_ = v___x_4091_;
goto v_reusejp_4095_;
}
else
{
lean_object* v_reuseFailAlloc_4097_; 
v_reuseFailAlloc_4097_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4097_, 0, v___x_4094_);
v___x_4096_ = v_reuseFailAlloc_4097_;
goto v_reusejp_4095_;
}
v_reusejp_4095_:
{
return v___x_4096_;
}
}
}
else
{
lean_object* v_a_4099_; 
v_a_4099_ = lean_ctor_get(v___x_4088_, 0);
lean_inc(v_a_4099_);
lean_dec_ref_known(v___x_4088_, 1);
if (lean_obj_tag(v_a_4099_) == 0)
{
v___y_4077_ = v_a_4084_;
v___y_4078_ = v___y_4082_;
v___y_4079_ = v___y_4083_;
goto v___jp_4076_;
}
else
{
lean_object* v_val_4100_; uint8_t v___x_4101_; 
v_val_4100_ = lean_ctor_get(v_a_4099_, 0);
lean_inc(v_val_4100_);
lean_dec_ref_known(v_a_4099_, 1);
v___x_4101_ = lean_unbox(v_val_4100_);
lean_dec(v_val_4100_);
v___y_4055_ = v_a_4084_;
v___y_4056_ = v___y_4082_;
v___y_4057_ = v___y_4083_;
v_a_4058_ = v___x_4101_;
goto v___jp_4054_;
}
}
}
}
v___jp_4102_:
{
lean_object* v___x_4105_; 
v___x_4105_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_run___closed__0));
v___y_4082_ = v___y_4103_;
v___y_4083_ = v___y_4104_;
v_a_4084_ = v___x_4105_;
goto v___jp_4081_;
}
v___jp_4106_:
{
lean_object* v___x_4108_; lean_object* v___x_4109_; 
v___x_4108_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__30));
v___x_4109_ = l_Lake_JsonObject_getJson_x3f(v_a_3863_, v___x_4108_);
if (lean_obj_tag(v___x_4109_) == 0)
{
lean_object* v___x_4110_; 
lean_dec_ref(v_a_4107_);
lean_del_object(v___x_4000_);
lean_dec(v_a_3998_);
lean_dec(v_a_3988_);
lean_dec(v_a_3972_);
lean_dec(v_a_3961_);
lean_dec(v_a_3945_);
lean_dec(v_a_3929_);
lean_dec(v_a_3918_);
lean_dec(v_a_3891_);
lean_dec(v_a_3863_);
v___x_4110_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__32));
return v___x_4110_;
}
else
{
lean_object* v_val_4111_; lean_object* v___x_4112_; 
v_val_4111_ = lean_ctor_get(v___x_4109_, 0);
lean_inc(v_val_4111_);
lean_dec_ref_known(v___x_4109_, 1);
v___x_4112_ = l_Lean_Array_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__4(v_val_4111_);
if (lean_obj_tag(v___x_4112_) == 0)
{
lean_object* v_a_4113_; lean_object* v___x_4115_; uint8_t v_isShared_4116_; uint8_t v_isSharedCheck_4122_; 
lean_dec_ref(v_a_4107_);
lean_del_object(v___x_4000_);
lean_dec(v_a_3998_);
lean_dec(v_a_3988_);
lean_dec(v_a_3972_);
lean_dec(v_a_3961_);
lean_dec(v_a_3945_);
lean_dec(v_a_3929_);
lean_dec(v_a_3918_);
lean_dec(v_a_3891_);
lean_dec(v_a_3863_);
v_a_4113_ = lean_ctor_get(v___x_4112_, 0);
v_isSharedCheck_4122_ = !lean_is_exclusive(v___x_4112_);
if (v_isSharedCheck_4122_ == 0)
{
v___x_4115_ = v___x_4112_;
v_isShared_4116_ = v_isSharedCheck_4122_;
goto v_resetjp_4114_;
}
else
{
lean_inc(v_a_4113_);
lean_dec(v___x_4112_);
v___x_4115_ = lean_box(0);
v_isShared_4116_ = v_isSharedCheck_4122_;
goto v_resetjp_4114_;
}
v_resetjp_4114_:
{
lean_object* v___x_4117_; lean_object* v___x_4118_; lean_object* v___x_4120_; 
v___x_4117_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__33));
v___x_4118_ = lean_string_append(v___x_4117_, v_a_4113_);
lean_dec(v_a_4113_);
if (v_isShared_4116_ == 0)
{
lean_ctor_set(v___x_4115_, 0, v___x_4118_);
v___x_4120_ = v___x_4115_;
goto v_reusejp_4119_;
}
else
{
lean_object* v_reuseFailAlloc_4121_; 
v_reuseFailAlloc_4121_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4121_, 0, v___x_4118_);
v___x_4120_ = v_reuseFailAlloc_4121_;
goto v_reusejp_4119_;
}
v_reusejp_4119_:
{
return v___x_4120_;
}
}
}
else
{
lean_object* v_a_4123_; lean_object* v___x_4124_; lean_object* v___x_4125_; 
v_a_4123_ = lean_ctor_get(v___x_4112_, 0);
lean_inc(v_a_4123_);
lean_dec_ref_known(v___x_4112_, 1);
v___x_4124_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__34));
v___x_4125_ = l_Lake_JsonObject_getJson_x3f(v_a_3863_, v___x_4124_);
if (lean_obj_tag(v___x_4125_) == 0)
{
v___y_4103_ = v_a_4123_;
v___y_4104_ = v_a_4107_;
goto v___jp_4102_;
}
else
{
lean_object* v_val_4126_; lean_object* v___x_4127_; 
v_val_4126_ = lean_ctor_get(v___x_4125_, 0);
lean_inc(v_val_4126_);
lean_dec_ref_known(v___x_4125_, 1);
v___x_4127_ = l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__6(v_val_4126_);
if (lean_obj_tag(v___x_4127_) == 0)
{
lean_object* v_a_4128_; lean_object* v___x_4130_; uint8_t v_isShared_4131_; uint8_t v_isSharedCheck_4137_; 
lean_dec(v_a_4123_);
lean_dec_ref(v_a_4107_);
lean_del_object(v___x_4000_);
lean_dec(v_a_3998_);
lean_dec(v_a_3988_);
lean_dec(v_a_3972_);
lean_dec(v_a_3961_);
lean_dec(v_a_3945_);
lean_dec(v_a_3929_);
lean_dec(v_a_3918_);
lean_dec(v_a_3891_);
lean_dec(v_a_3863_);
v_a_4128_ = lean_ctor_get(v___x_4127_, 0);
v_isSharedCheck_4137_ = !lean_is_exclusive(v___x_4127_);
if (v_isSharedCheck_4137_ == 0)
{
v___x_4130_ = v___x_4127_;
v_isShared_4131_ = v_isSharedCheck_4137_;
goto v_resetjp_4129_;
}
else
{
lean_inc(v_a_4128_);
lean_dec(v___x_4127_);
v___x_4130_ = lean_box(0);
v_isShared_4131_ = v_isSharedCheck_4137_;
goto v_resetjp_4129_;
}
v_resetjp_4129_:
{
lean_object* v___x_4132_; lean_object* v___x_4133_; lean_object* v___x_4135_; 
v___x_4132_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__35));
v___x_4133_ = lean_string_append(v___x_4132_, v_a_4128_);
lean_dec(v_a_4128_);
if (v_isShared_4131_ == 0)
{
lean_ctor_set(v___x_4130_, 0, v___x_4133_);
v___x_4135_ = v___x_4130_;
goto v_reusejp_4134_;
}
else
{
lean_object* v_reuseFailAlloc_4136_; 
v_reuseFailAlloc_4136_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4136_, 0, v___x_4133_);
v___x_4135_ = v_reuseFailAlloc_4136_;
goto v_reusejp_4134_;
}
v_reusejp_4134_:
{
return v___x_4135_;
}
}
}
else
{
lean_object* v_a_4138_; 
v_a_4138_ = lean_ctor_get(v___x_4127_, 0);
lean_inc(v_a_4138_);
lean_dec_ref_known(v___x_4127_, 1);
if (lean_obj_tag(v_a_4138_) == 0)
{
v___y_4103_ = v_a_4123_;
v___y_4104_ = v_a_4107_;
goto v___jp_4102_;
}
else
{
lean_object* v_val_4139_; 
v_val_4139_ = lean_ctor_get(v_a_4138_, 0);
lean_inc(v_val_4139_);
lean_dec_ref_known(v_a_4138_, 1);
v___y_4082_ = v_a_4123_;
v___y_4083_ = v_a_4107_;
v_a_4084_ = v_val_4139_;
goto v___jp_4081_;
}
}
}
}
}
}
v___jp_4140_:
{
lean_object* v___x_4141_; 
v___x_4141_ = ((lean_object*)(l_Lake_RemoteExec_probe___lam__1___closed__1));
v_a_4107_ = v___x_4141_;
goto v___jp_4106_;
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
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___boxed(lean_object* v_cfg_4159_, lean_object* v_data_4160_){
_start:
{
lean_object* v_res_4161_; 
v_res_4161_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction(v_cfg_4159_, v_data_4160_);
lean_dec_ref(v_cfg_4159_);
return v_res_4161_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce___lam__0(lean_object* v_x_4163_){
_start:
{
uint8_t v___x_4164_; lean_object* v___x_4165_; lean_object* v___x_4166_; lean_object* v___x_4167_; lean_object* v___x_4168_; lean_object* v___x_4169_; uint8_t v___x_4170_; lean_object* v___x_4171_; 
v___x_4164_ = 6;
v___x_4165_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce___lam__0___closed__0));
v___x_4166_ = lean_unsigned_to_nat(0u);
v___x_4167_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedError_default___closed__1));
v___x_4168_ = lean_box(0);
v___x_4169_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedKill_default___closed__0));
v___x_4170_ = 0;
v___x_4171_ = lean_alloc_ctor(0, 9, 2);
lean_ctor_set(v___x_4171_, 0, v___x_4165_);
lean_ctor_set(v___x_4171_, 1, v_x_4163_);
lean_ctor_set(v___x_4171_, 2, v___x_4167_);
lean_ctor_set(v___x_4171_, 3, v___x_4166_);
lean_ctor_set(v___x_4171_, 4, v___x_4168_);
lean_ctor_set(v___x_4171_, 5, v___x_4168_);
lean_ctor_set(v___x_4171_, 6, v___x_4168_);
lean_ctor_set(v___x_4171_, 7, v___x_4167_);
lean_ctor_set(v___x_4171_, 8, v___x_4169_);
lean_ctor_set_uint8(v___x_4171_, sizeof(void*)*9, v___x_4164_);
lean_ctor_set_uint8(v___x_4171_, sizeof(void*)*9 + 1, v___x_4170_);
return v___x_4171_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__0_spec__0(lean_object* v_a_4172_, lean_object* v_as_4173_, size_t v_i_4174_, size_t v_stop_4175_){
_start:
{
uint8_t v___x_4176_; 
v___x_4176_ = lean_usize_dec_eq(v_i_4174_, v_stop_4175_);
if (v___x_4176_ == 0)
{
lean_object* v___x_4177_; uint8_t v___x_4178_; 
v___x_4177_ = lean_array_uget_borrowed(v_as_4173_, v_i_4174_);
v___x_4178_ = lean_string_dec_eq(v_a_4172_, v___x_4177_);
if (v___x_4178_ == 0)
{
size_t v___x_4179_; size_t v___x_4180_; 
v___x_4179_ = ((size_t)1ULL);
v___x_4180_ = lean_usize_add(v_i_4174_, v___x_4179_);
v_i_4174_ = v___x_4180_;
goto _start;
}
else
{
return v___x_4178_;
}
}
else
{
uint8_t v___x_4182_; 
v___x_4182_ = 0;
return v___x_4182_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__0_spec__0___boxed(lean_object* v_a_4183_, lean_object* v_as_4184_, lean_object* v_i_4185_, lean_object* v_stop_4186_){
_start:
{
size_t v_i_boxed_4187_; size_t v_stop_boxed_4188_; uint8_t v_res_4189_; lean_object* v_r_4190_; 
v_i_boxed_4187_ = lean_unbox_usize(v_i_4185_);
lean_dec(v_i_4185_);
v_stop_boxed_4188_ = lean_unbox_usize(v_stop_4186_);
lean_dec(v_stop_4186_);
v_res_4189_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__0_spec__0(v_a_4183_, v_as_4184_, v_i_boxed_4187_, v_stop_boxed_4188_);
lean_dec_ref(v_as_4184_);
lean_dec_ref(v_a_4183_);
v_r_4190_ = lean_box(v_res_4189_);
return v_r_4190_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__0(lean_object* v_as_4191_, lean_object* v_a_4192_){
_start:
{
lean_object* v___x_4193_; lean_object* v___x_4194_; uint8_t v___x_4195_; 
v___x_4193_ = lean_unsigned_to_nat(0u);
v___x_4194_ = lean_array_get_size(v_as_4191_);
v___x_4195_ = lean_nat_dec_lt(v___x_4193_, v___x_4194_);
if (v___x_4195_ == 0)
{
return v___x_4195_;
}
else
{
size_t v___x_4196_; size_t v___x_4197_; uint8_t v___x_4198_; 
v___x_4196_ = ((size_t)0ULL);
v___x_4197_ = lean_usize_of_nat(v___x_4194_);
v___x_4198_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__0_spec__0(v_a_4192_, v_as_4191_, v___x_4196_, v___x_4197_);
return v___x_4198_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__0___boxed(lean_object* v_as_4199_, lean_object* v_a_4200_){
_start:
{
uint8_t v_res_4201_; lean_object* v_r_4202_; 
v_res_4201_ = l_Array_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__0(v_as_4199_, v_a_4200_);
lean_dec_ref(v_a_4200_);
lean_dec_ref(v_as_4199_);
v_r_4202_ = lean_box(v_res_4201_);
return v_r_4202_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__3(lean_object* v_snd_4203_, lean_object* v_as_4204_, size_t v_i_4205_, size_t v_stop_4206_, lean_object* v_b_4207_){
_start:
{
lean_object* v___y_4209_; uint8_t v___x_4213_; 
v___x_4213_ = lean_usize_dec_eq(v_i_4205_, v_stop_4206_);
if (v___x_4213_ == 0)
{
lean_object* v___x_4214_; lean_object* v_rel_4215_; uint8_t v___x_4216_; 
v___x_4214_ = lean_array_uget_borrowed(v_as_4204_, v_i_4205_);
v_rel_4215_ = lean_ctor_get(v___x_4214_, 0);
v___x_4216_ = l_Array_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__0(v_snd_4203_, v_rel_4215_);
if (v___x_4216_ == 0)
{
lean_object* v___x_4217_; 
lean_inc(v___x_4214_);
v___x_4217_ = lean_array_push(v_b_4207_, v___x_4214_);
v___y_4209_ = v___x_4217_;
goto v___jp_4208_;
}
else
{
v___y_4209_ = v_b_4207_;
goto v___jp_4208_;
}
}
else
{
return v_b_4207_;
}
v___jp_4208_:
{
size_t v___x_4210_; size_t v___x_4211_; 
v___x_4210_ = ((size_t)1ULL);
v___x_4211_ = lean_usize_add(v_i_4205_, v___x_4210_);
v_i_4205_ = v___x_4211_;
v_b_4207_ = v___y_4209_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__3___boxed(lean_object* v_snd_4218_, lean_object* v_as_4219_, lean_object* v_i_4220_, lean_object* v_stop_4221_, lean_object* v_b_4222_){
_start:
{
size_t v_i_boxed_4223_; size_t v_stop_boxed_4224_; lean_object* v_res_4225_; 
v_i_boxed_4223_ = lean_unbox_usize(v_i_4220_);
lean_dec(v_i_4220_);
v_stop_boxed_4224_ = lean_unbox_usize(v_stop_4221_);
lean_dec(v_stop_4221_);
v_res_4225_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__3(v_snd_4218_, v_as_4219_, v_i_boxed_4223_, v_stop_boxed_4224_, v_b_4222_);
lean_dec_ref(v_as_4219_);
lean_dec_ref(v_snd_4218_);
return v_res_4225_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__1(lean_object* v_a_4229_, lean_object* v_snd_4230_, lean_object* v_as_4231_, size_t v_sz_4232_, size_t v_i_4233_, lean_object* v_b_4234_){
_start:
{
lean_object* v_a_4236_; uint8_t v___x_4240_; 
v___x_4240_ = lean_usize_dec_lt(v_i_4233_, v_sz_4232_);
if (v___x_4240_ == 0)
{
lean_inc_ref(v_b_4234_);
return v_b_4234_;
}
else
{
lean_object* v_a_4241_; lean_object* v_rel_4242_; lean_object* v_digest_4243_; lean_object* v_digest_4244_; lean_object* v___x_4245_; lean_object* v___x_4246_; uint8_t v___x_4247_; 
v_a_4241_ = lean_array_uget_borrowed(v_as_4231_, v_i_4233_);
v_rel_4242_ = lean_ctor_get(v_a_4241_, 0);
v_digest_4243_ = lean_ctor_get(v_a_4241_, 1);
v_digest_4244_ = lean_ctor_get(v_a_4229_, 1);
v___x_4245_ = lean_box(0);
v___x_4246_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__1___closed__0));
v___x_4247_ = l_Lake_RemoteExec_instBEqDigest_beq(v_digest_4243_, v_digest_4244_);
if (v___x_4247_ == 0)
{
v_a_4236_ = v___x_4246_;
goto v___jp_4235_;
}
else
{
uint8_t v___x_4248_; 
v___x_4248_ = l_Array_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__0(v_snd_4230_, v_rel_4242_);
if (v___x_4248_ == 0)
{
lean_object* v___x_4249_; lean_object* v___x_4250_; lean_object* v___x_4251_; 
lean_inc(v_a_4241_);
v___x_4249_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4249_, 0, v_a_4241_);
v___x_4250_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4250_, 0, v___x_4249_);
v___x_4251_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4251_, 0, v___x_4250_);
lean_ctor_set(v___x_4251_, 1, v___x_4245_);
return v___x_4251_;
}
else
{
v_a_4236_ = v___x_4246_;
goto v___jp_4235_;
}
}
}
v___jp_4235_:
{
size_t v___x_4237_; size_t v___x_4238_; 
v___x_4237_ = ((size_t)1ULL);
v___x_4238_ = lean_usize_add(v_i_4233_, v___x_4237_);
v_i_4233_ = v___x_4238_;
v_b_4234_ = v_a_4236_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__1___boxed(lean_object* v_a_4252_, lean_object* v_snd_4253_, lean_object* v_as_4254_, lean_object* v_sz_4255_, lean_object* v_i_4256_, lean_object* v_b_4257_){
_start:
{
size_t v_sz_boxed_4258_; size_t v_i_boxed_4259_; lean_object* v_res_4260_; 
v_sz_boxed_4258_ = lean_unbox_usize(v_sz_4255_);
lean_dec(v_sz_4255_);
v_i_boxed_4259_ = lean_unbox_usize(v_i_4256_);
lean_dec(v_i_4256_);
v_res_4260_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__1(v_a_4252_, v_snd_4253_, v_as_4254_, v_sz_boxed_4258_, v_i_boxed_4259_, v_b_4257_);
lean_dec_ref(v_b_4257_);
lean_dec_ref(v_as_4254_);
lean_dec_ref(v_snd_4253_);
lean_dec_ref(v_a_4252_);
return v_res_4260_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__2(lean_object* v_snd_4264_, lean_object* v___x_4265_, lean_object* v_a_4266_, lean_object* v_as_4267_, size_t v_sz_4268_, size_t v_i_4269_, lean_object* v_b_4270_){
_start:
{
lean_object* v_a_4272_; uint8_t v___x_4276_; 
v___x_4276_ = lean_usize_dec_lt(v_i_4269_, v_sz_4268_);
if (v___x_4276_ == 0)
{
lean_object* v___x_4277_; 
v___x_4277_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4277_, 0, v_b_4270_);
return v___x_4277_;
}
else
{
lean_object* v_a_4278_; lean_object* v_rel_4279_; lean_object* v_digest_4280_; lean_object* v___x_4281_; uint8_t v___x_4282_; 
v_a_4278_ = lean_array_uget_borrowed(v_as_4267_, v_i_4269_);
v_rel_4279_ = lean_ctor_get(v_a_4278_, 0);
v_digest_4280_ = lean_ctor_get(v_a_4278_, 1);
v___x_4281_ = lean_box(0);
v___x_4282_ = l_Array_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__0(v_snd_4264_, v_rel_4279_);
if (v___x_4282_ == 0)
{
v_a_4272_ = v___x_4281_;
goto v___jp_4271_;
}
else
{
lean_object* v___x_4283_; lean_object* v___x_4284_; size_t v_sz_4285_; size_t v___x_4286_; lean_object* v___x_4287_; lean_object* v_fst_4288_; 
v___x_4283_ = lean_box(0);
v___x_4284_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__1___closed__0));
v_sz_4285_ = lean_array_size(v___x_4265_);
v___x_4286_ = ((size_t)0ULL);
v___x_4287_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__1(v_a_4278_, v_snd_4264_, v___x_4265_, v_sz_4285_, v___x_4286_, v___x_4284_);
v_fst_4288_ = lean_ctor_get(v___x_4287_, 0);
lean_inc(v_fst_4288_);
lean_dec_ref(v___x_4287_);
if (lean_obj_tag(v_fst_4288_) == 0)
{
v_a_4272_ = v___x_4281_;
goto v___jp_4271_;
}
else
{
lean_object* v_val_4289_; lean_object* v___x_4291_; uint8_t v_isShared_4292_; uint8_t v_isSharedCheck_4322_; 
v_val_4289_ = lean_ctor_get(v_fst_4288_, 0);
v_isSharedCheck_4322_ = !lean_is_exclusive(v_fst_4288_);
if (v_isSharedCheck_4322_ == 0)
{
v___x_4291_ = v_fst_4288_;
v_isShared_4292_ = v_isSharedCheck_4322_;
goto v_resetjp_4290_;
}
else
{
lean_inc(v_val_4289_);
lean_dec(v_fst_4288_);
v___x_4291_ = lean_box(0);
v_isShared_4292_ = v_isSharedCheck_4322_;
goto v_resetjp_4290_;
}
v_resetjp_4290_:
{
if (lean_obj_tag(v_val_4289_) == 1)
{
lean_object* v_val_4293_; lean_object* v___x_4295_; uint8_t v_isShared_4296_; uint8_t v_isSharedCheck_4321_; 
v_val_4293_ = lean_ctor_get(v_val_4289_, 0);
v_isSharedCheck_4321_ = !lean_is_exclusive(v_val_4289_);
if (v_isSharedCheck_4321_ == 0)
{
v___x_4295_ = v_val_4289_;
v_isShared_4296_ = v_isSharedCheck_4321_;
goto v_resetjp_4294_;
}
else
{
lean_inc(v_val_4293_);
lean_dec(v_val_4289_);
v___x_4295_ = lean_box(0);
v_isShared_4296_ = v_isSharedCheck_4321_;
goto v_resetjp_4294_;
}
v_resetjp_4294_:
{
lean_object* v_rel_4297_; lean_object* v_action_4298_; lean_object* v___x_4299_; lean_object* v___x_4300_; lean_object* v___x_4301_; lean_object* v___x_4302_; lean_object* v___x_4303_; lean_object* v___x_4304_; lean_object* v___x_4305_; lean_object* v___x_4306_; lean_object* v___x_4307_; uint8_t v___x_4308_; lean_object* v___x_4309_; lean_object* v___x_4310_; lean_object* v___x_4311_; lean_object* v___x_4313_; 
v_rel_4297_ = lean_ctor_get(v_val_4293_, 0);
lean_inc_ref(v_rel_4297_);
lean_dec(v_val_4293_);
v_action_4298_ = lean_ctor_get(v_a_4266_, 0);
v___x_4299_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__2___closed__0));
v___x_4300_ = lean_string_append(v___x_4299_, v_rel_4279_);
v___x_4301_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__2___closed__1));
v___x_4302_ = lean_string_append(v___x_4300_, v___x_4301_);
v___x_4303_ = lean_string_append(v___x_4302_, v_rel_4297_);
lean_dec_ref(v_rel_4297_);
v___x_4304_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__2___closed__2));
v___x_4305_ = lean_string_append(v___x_4303_, v___x_4304_);
lean_inc_ref(v_digest_4280_);
v___x_4306_ = l_Lake_RemoteExec_Digest_toString(v_digest_4280_);
v___x_4307_ = lean_string_append(v___x_4305_, v___x_4306_);
lean_dec_ref(v___x_4306_);
v___x_4308_ = 3;
v___x_4309_ = lean_obj_once(&l_Lake_RemoteExec_probe___lam__0___closed__0, &l_Lake_RemoteExec_probe___lam__0___closed__0_once, _init_l_Lake_RemoteExec_probe___lam__0___closed__0);
v___x_4310_ = lean_unsigned_to_nat(0u);
v___x_4311_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedError_default___closed__1));
lean_inc_ref(v_action_4298_);
if (v_isShared_4296_ == 0)
{
lean_ctor_set(v___x_4295_, 0, v_action_4298_);
v___x_4313_ = v___x_4295_;
goto v_reusejp_4312_;
}
else
{
lean_object* v_reuseFailAlloc_4320_; 
v_reuseFailAlloc_4320_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4320_, 0, v_action_4298_);
v___x_4313_ = v_reuseFailAlloc_4320_;
goto v_reusejp_4312_;
}
v_reusejp_4312_:
{
lean_object* v___x_4314_; uint8_t v___x_4315_; lean_object* v___x_4316_; lean_object* v___x_4318_; 
v___x_4314_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedKill_default___closed__0));
v___x_4315_ = 0;
v___x_4316_ = lean_alloc_ctor(0, 9, 2);
lean_ctor_set(v___x_4316_, 0, v___x_4309_);
lean_ctor_set(v___x_4316_, 1, v___x_4307_);
lean_ctor_set(v___x_4316_, 2, v___x_4311_);
lean_ctor_set(v___x_4316_, 3, v___x_4310_);
lean_ctor_set(v___x_4316_, 4, v___x_4313_);
lean_ctor_set(v___x_4316_, 5, v___x_4283_);
lean_ctor_set(v___x_4316_, 6, v___x_4283_);
lean_ctor_set(v___x_4316_, 7, v___x_4311_);
lean_ctor_set(v___x_4316_, 8, v___x_4314_);
lean_ctor_set_uint8(v___x_4316_, sizeof(void*)*9, v___x_4308_);
lean_ctor_set_uint8(v___x_4316_, sizeof(void*)*9 + 1, v___x_4315_);
if (v_isShared_4292_ == 0)
{
lean_ctor_set_tag(v___x_4291_, 0);
lean_ctor_set(v___x_4291_, 0, v___x_4316_);
v___x_4318_ = v___x_4291_;
goto v_reusejp_4317_;
}
else
{
lean_object* v_reuseFailAlloc_4319_; 
v_reuseFailAlloc_4319_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4319_, 0, v___x_4316_);
v___x_4318_ = v_reuseFailAlloc_4319_;
goto v_reusejp_4317_;
}
v_reusejp_4317_:
{
return v___x_4318_;
}
}
}
}
else
{
lean_del_object(v___x_4291_);
lean_dec(v_val_4289_);
v_a_4272_ = v___x_4281_;
goto v___jp_4271_;
}
}
}
}
}
v___jp_4271_:
{
size_t v___x_4273_; size_t v___x_4274_; 
v___x_4273_ = ((size_t)1ULL);
v___x_4274_ = lean_usize_add(v_i_4269_, v___x_4273_);
v_i_4269_ = v___x_4274_;
v_b_4270_ = v_a_4272_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__2___boxed(lean_object* v_snd_4323_, lean_object* v___x_4324_, lean_object* v_a_4325_, lean_object* v_as_4326_, lean_object* v_sz_4327_, lean_object* v_i_4328_, lean_object* v_b_4329_){
_start:
{
size_t v_sz_boxed_4330_; size_t v_i_boxed_4331_; lean_object* v_res_4332_; 
v_sz_boxed_4330_ = lean_unbox_usize(v_sz_4327_);
lean_dec(v_sz_4327_);
v_i_boxed_4331_ = lean_unbox_usize(v_i_4328_);
lean_dec(v_i_4328_);
v_res_4332_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__2(v_snd_4323_, v___x_4324_, v_a_4325_, v_as_4326_, v_sz_boxed_4330_, v_i_boxed_4331_, v_b_4329_);
lean_dec_ref(v_as_4326_);
lean_dec_ref(v_a_4325_);
lean_dec_ref(v___x_4324_);
lean_dec_ref(v_snd_4323_);
return v_res_4332_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce___lam__1(lean_object* v___y_4334_, lean_object* v_cfg_4335_){
_start:
{
if (lean_obj_tag(v___y_4334_) == 0)
{
lean_object* v_a_4337_; lean_object* v___x_4339_; uint8_t v_isShared_4340_; uint8_t v_isSharedCheck_4355_; 
lean_dec_ref(v_cfg_4335_);
v_a_4337_ = lean_ctor_get(v___y_4334_, 0);
v_isSharedCheck_4355_ = !lean_is_exclusive(v___y_4334_);
if (v_isSharedCheck_4355_ == 0)
{
v___x_4339_ = v___y_4334_;
v_isShared_4340_ = v_isSharedCheck_4355_;
goto v_resetjp_4338_;
}
else
{
lean_inc(v_a_4337_);
lean_dec(v___y_4334_);
v___x_4339_ = lean_box(0);
v_isShared_4340_ = v_isSharedCheck_4355_;
goto v_resetjp_4338_;
}
v_resetjp_4338_:
{
uint8_t v___x_4341_; lean_object* v___x_4342_; lean_object* v___x_4343_; lean_object* v___x_4344_; lean_object* v___x_4345_; lean_object* v___x_4346_; lean_object* v___x_4347_; lean_object* v___x_4348_; uint8_t v___x_4349_; lean_object* v___x_4350_; lean_object* v___x_4352_; 
v___x_4341_ = 3;
v___x_4342_ = lean_obj_once(&l_Lake_RemoteExec_probe___lam__0___closed__0, &l_Lake_RemoteExec_probe___lam__0___closed__0_once, _init_l_Lake_RemoteExec_probe___lam__0___closed__0);
v___x_4343_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce___lam__1___closed__0));
v___x_4344_ = lean_string_append(v___x_4343_, v_a_4337_);
lean_dec(v_a_4337_);
v___x_4345_ = lean_unsigned_to_nat(0u);
v___x_4346_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedError_default___closed__1));
v___x_4347_ = lean_box(0);
v___x_4348_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedKill_default___closed__0));
v___x_4349_ = 0;
v___x_4350_ = lean_alloc_ctor(0, 9, 2);
lean_ctor_set(v___x_4350_, 0, v___x_4342_);
lean_ctor_set(v___x_4350_, 1, v___x_4344_);
lean_ctor_set(v___x_4350_, 2, v___x_4346_);
lean_ctor_set(v___x_4350_, 3, v___x_4345_);
lean_ctor_set(v___x_4350_, 4, v___x_4347_);
lean_ctor_set(v___x_4350_, 5, v___x_4347_);
lean_ctor_set(v___x_4350_, 6, v___x_4347_);
lean_ctor_set(v___x_4350_, 7, v___x_4346_);
lean_ctor_set(v___x_4350_, 8, v___x_4348_);
lean_ctor_set_uint8(v___x_4350_, sizeof(void*)*9, v___x_4341_);
lean_ctor_set_uint8(v___x_4350_, sizeof(void*)*9 + 1, v___x_4349_);
if (v_isShared_4340_ == 0)
{
lean_ctor_set(v___x_4339_, 0, v___x_4350_);
v___x_4352_ = v___x_4339_;
goto v_reusejp_4351_;
}
else
{
lean_object* v_reuseFailAlloc_4354_; 
v_reuseFailAlloc_4354_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4354_, 0, v___x_4350_);
v___x_4352_ = v_reuseFailAlloc_4354_;
goto v_reusejp_4351_;
}
v_reusejp_4351_:
{
lean_object* v___x_4353_; 
v___x_4353_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4353_, 0, v___x_4352_);
return v___x_4353_;
}
}
}
else
{
lean_object* v_a_4356_; lean_object* v___x_4358_; uint8_t v_isShared_4359_; uint8_t v_isSharedCheck_4428_; 
v_a_4356_ = lean_ctor_get(v___y_4334_, 0);
v_isSharedCheck_4428_ = !lean_is_exclusive(v___y_4334_);
if (v_isSharedCheck_4428_ == 0)
{
v___x_4358_ = v___y_4334_;
v_isShared_4359_ = v_isSharedCheck_4428_;
goto v_resetjp_4357_;
}
else
{
lean_inc(v_a_4356_);
lean_dec(v___y_4334_);
v___x_4358_ = lean_box(0);
v_isShared_4359_ = v_isSharedCheck_4428_;
goto v_resetjp_4357_;
}
v_resetjp_4357_:
{
lean_object* v_fst_4360_; lean_object* v_snd_4361_; lean_object* v___x_4362_; 
v_fst_4360_ = lean_ctor_get(v_a_4356_, 0);
lean_inc(v_fst_4360_);
v_snd_4361_ = lean_ctor_get(v_a_4356_, 1);
lean_inc(v_snd_4361_);
lean_dec(v_a_4356_);
v___x_4362_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start(v_cfg_4335_);
if (lean_obj_tag(v___x_4362_) == 0)
{
lean_object* v_a_4363_; lean_object* v___x_4364_; 
v_a_4363_ = lean_ctor_get(v___x_4362_, 0);
lean_inc(v_a_4363_);
lean_dec_ref_known(v___x_4362_, 1);
v___x_4364_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_run(v_a_4363_, v_fst_4360_);
if (lean_obj_tag(v___x_4364_) == 0)
{
lean_object* v_a_4365_; lean_object* v___x_4367_; uint8_t v_isShared_4368_; uint8_t v_isSharedCheck_4419_; 
v_a_4365_ = lean_ctor_get(v___x_4364_, 0);
v_isSharedCheck_4419_ = !lean_is_exclusive(v___x_4364_);
if (v_isSharedCheck_4419_ == 0)
{
v___x_4367_ = v___x_4364_;
v_isShared_4368_ = v_isSharedCheck_4419_;
goto v_resetjp_4366_;
}
else
{
lean_inc(v_a_4365_);
lean_dec(v___x_4364_);
v___x_4367_ = lean_box(0);
v_isShared_4368_ = v_isSharedCheck_4419_;
goto v_resetjp_4366_;
}
v_resetjp_4366_:
{
lean_object* v___y_4370_; 
if (lean_obj_tag(v_a_4365_) == 0)
{
lean_dec(v_snd_4361_);
lean_del_object(v___x_4358_);
lean_inc_ref(v_a_4365_);
v___y_4370_ = v_a_4365_;
goto v___jp_4369_;
}
else
{
lean_object* v_a_4382_; lean_object* v_action_4383_; uint8_t v_cached_4384_; lean_object* v_exitCode_4385_; lean_object* v_stdout_4386_; lean_object* v_stderr_4387_; lean_object* v_stdoutDigest_x3f_4388_; lean_object* v_stderrDigest_x3f_4389_; lean_object* v_outputs_4390_; lean_object* v_fetched_4391_; lean_object* v_memoryKill_4392_; lean_object* v_memory_4393_; lean_object* v_kills_4394_; lean_object* v___y_4396_; lean_object* v___x_4401_; size_t v_sz_4402_; size_t v___x_4403_; lean_object* v___x_4404_; 
v_a_4382_ = lean_ctor_get(v_a_4365_, 0);
v_action_4383_ = lean_ctor_get(v_a_4382_, 0);
v_cached_4384_ = lean_ctor_get_uint8(v_a_4382_, sizeof(void*)*11);
v_exitCode_4385_ = lean_ctor_get(v_a_4382_, 1);
v_stdout_4386_ = lean_ctor_get(v_a_4382_, 2);
v_stderr_4387_ = lean_ctor_get(v_a_4382_, 3);
v_stdoutDigest_x3f_4388_ = lean_ctor_get(v_a_4382_, 4);
v_stderrDigest_x3f_4389_ = lean_ctor_get(v_a_4382_, 5);
v_outputs_4390_ = lean_ctor_get(v_a_4382_, 6);
v_fetched_4391_ = lean_ctor_get(v_a_4382_, 7);
v_memoryKill_4392_ = lean_ctor_get(v_a_4382_, 8);
v_memory_4393_ = lean_ctor_get(v_a_4382_, 9);
v_kills_4394_ = lean_ctor_get(v_a_4382_, 10);
v___x_4401_ = lean_box(0);
v_sz_4402_ = lean_array_size(v_outputs_4390_);
v___x_4403_ = ((size_t)0ULL);
v___x_4404_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__2(v_snd_4361_, v_outputs_4390_, v_a_4382_, v_outputs_4390_, v_sz_4402_, v___x_4403_, v___x_4401_);
if (lean_obj_tag(v___x_4404_) == 0)
{
lean_object* v_a_4405_; lean_object* v___x_4407_; uint8_t v_isShared_4408_; uint8_t v_isSharedCheck_4412_; 
lean_dec(v_snd_4361_);
lean_del_object(v___x_4358_);
v_a_4405_ = lean_ctor_get(v___x_4404_, 0);
v_isSharedCheck_4412_ = !lean_is_exclusive(v___x_4404_);
if (v_isSharedCheck_4412_ == 0)
{
v___x_4407_ = v___x_4404_;
v_isShared_4408_ = v_isSharedCheck_4412_;
goto v_resetjp_4406_;
}
else
{
lean_inc(v_a_4405_);
lean_dec(v___x_4404_);
v___x_4407_ = lean_box(0);
v_isShared_4408_ = v_isSharedCheck_4412_;
goto v_resetjp_4406_;
}
v_resetjp_4406_:
{
lean_object* v___x_4410_; 
if (v_isShared_4408_ == 0)
{
v___x_4410_ = v___x_4407_;
goto v_reusejp_4409_;
}
else
{
lean_object* v_reuseFailAlloc_4411_; 
v_reuseFailAlloc_4411_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4411_, 0, v_a_4405_);
v___x_4410_ = v_reuseFailAlloc_4411_;
goto v_reusejp_4409_;
}
v_reusejp_4409_:
{
v___y_4370_ = v___x_4410_;
goto v___jp_4369_;
}
}
}
else
{
lean_object* v___x_4413_; lean_object* v___x_4414_; lean_object* v___x_4415_; uint8_t v___x_4416_; 
lean_dec_ref_known(v___x_4404_, 1);
v___x_4413_ = lean_unsigned_to_nat(0u);
v___x_4414_ = lean_array_get_size(v_outputs_4390_);
v___x_4415_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedRunResult_default___closed__1));
v___x_4416_ = lean_nat_dec_lt(v___x_4413_, v___x_4414_);
if (v___x_4416_ == 0)
{
lean_dec(v_snd_4361_);
v___y_4396_ = v___x_4415_;
goto v___jp_4395_;
}
else
{
size_t v___x_4417_; lean_object* v___x_4418_; 
v___x_4417_ = lean_usize_of_nat(v___x_4414_);
v___x_4418_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__3(v_snd_4361_, v_outputs_4390_, v___x_4403_, v___x_4417_, v___x_4415_);
lean_dec(v_snd_4361_);
v___y_4396_ = v___x_4418_;
goto v___jp_4395_;
}
}
v___jp_4395_:
{
lean_object* v___x_4397_; lean_object* v___x_4399_; 
lean_inc_ref(v_kills_4394_);
lean_inc_ref(v_memory_4393_);
lean_inc(v_memoryKill_4392_);
lean_inc_ref(v_fetched_4391_);
lean_inc(v_stderrDigest_x3f_4389_);
lean_inc(v_stdoutDigest_x3f_4388_);
lean_inc_ref(v_stderr_4387_);
lean_inc_ref(v_stdout_4386_);
lean_inc(v_exitCode_4385_);
lean_inc_ref(v_action_4383_);
v___x_4397_ = lean_alloc_ctor(0, 11, 1);
lean_ctor_set(v___x_4397_, 0, v_action_4383_);
lean_ctor_set(v___x_4397_, 1, v_exitCode_4385_);
lean_ctor_set(v___x_4397_, 2, v_stdout_4386_);
lean_ctor_set(v___x_4397_, 3, v_stderr_4387_);
lean_ctor_set(v___x_4397_, 4, v_stdoutDigest_x3f_4388_);
lean_ctor_set(v___x_4397_, 5, v_stderrDigest_x3f_4389_);
lean_ctor_set(v___x_4397_, 6, v___y_4396_);
lean_ctor_set(v___x_4397_, 7, v_fetched_4391_);
lean_ctor_set(v___x_4397_, 8, v_memoryKill_4392_);
lean_ctor_set(v___x_4397_, 9, v_memory_4393_);
lean_ctor_set(v___x_4397_, 10, v_kills_4394_);
lean_ctor_set_uint8(v___x_4397_, sizeof(void*)*11, v_cached_4384_);
if (v_isShared_4359_ == 0)
{
lean_ctor_set(v___x_4358_, 0, v___x_4397_);
v___x_4399_ = v___x_4358_;
goto v_reusejp_4398_;
}
else
{
lean_object* v_reuseFailAlloc_4400_; 
v_reuseFailAlloc_4400_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4400_, 0, v___x_4397_);
v___x_4399_ = v_reuseFailAlloc_4400_;
goto v_reusejp_4398_;
}
v_reusejp_4398_:
{
v___y_4370_ = v___x_4399_;
goto v___jp_4369_;
}
}
}
v___jp_4369_:
{
if (lean_obj_tag(v_a_4365_) == 1)
{
if (lean_obj_tag(v___y_4370_) == 0)
{
lean_object* v_a_4371_; lean_object* v___x_4372_; lean_object* v___x_4374_; 
v_a_4371_ = lean_ctor_get(v_a_4365_, 0);
lean_inc(v_a_4371_);
lean_dec_ref_known(v_a_4365_, 1);
v___x_4372_ = l_Lake_RemoteExec_RunResult_dropFetched(v_a_4371_);
lean_dec(v_a_4371_);
if (v_isShared_4368_ == 0)
{
lean_ctor_set(v___x_4367_, 0, v___y_4370_);
v___x_4374_ = v___x_4367_;
goto v_reusejp_4373_;
}
else
{
lean_object* v_reuseFailAlloc_4375_; 
v_reuseFailAlloc_4375_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4375_, 0, v___y_4370_);
v___x_4374_ = v_reuseFailAlloc_4375_;
goto v_reusejp_4373_;
}
v_reusejp_4373_:
{
return v___x_4374_;
}
}
else
{
lean_object* v___x_4377_; 
lean_dec_ref_known(v_a_4365_, 1);
if (v_isShared_4368_ == 0)
{
lean_ctor_set(v___x_4367_, 0, v___y_4370_);
v___x_4377_ = v___x_4367_;
goto v_reusejp_4376_;
}
else
{
lean_object* v_reuseFailAlloc_4378_; 
v_reuseFailAlloc_4378_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4378_, 0, v___y_4370_);
v___x_4377_ = v_reuseFailAlloc_4378_;
goto v_reusejp_4376_;
}
v_reusejp_4376_:
{
return v___x_4377_;
}
}
}
else
{
lean_object* v___x_4380_; 
lean_dec(v_a_4365_);
if (v_isShared_4368_ == 0)
{
lean_ctor_set(v___x_4367_, 0, v___y_4370_);
v___x_4380_ = v___x_4367_;
goto v_reusejp_4379_;
}
else
{
lean_object* v_reuseFailAlloc_4381_; 
v_reuseFailAlloc_4381_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4381_, 0, v___y_4370_);
v___x_4380_ = v_reuseFailAlloc_4381_;
goto v_reusejp_4379_;
}
v_reusejp_4379_:
{
return v___x_4380_;
}
}
}
}
}
else
{
lean_dec(v_snd_4361_);
lean_del_object(v___x_4358_);
return v___x_4364_;
}
}
else
{
lean_object* v_a_4420_; lean_object* v___x_4422_; uint8_t v_isShared_4423_; uint8_t v_isSharedCheck_4427_; 
lean_dec(v_snd_4361_);
lean_dec(v_fst_4360_);
lean_del_object(v___x_4358_);
v_a_4420_ = lean_ctor_get(v___x_4362_, 0);
v_isSharedCheck_4427_ = !lean_is_exclusive(v___x_4362_);
if (v_isSharedCheck_4427_ == 0)
{
v___x_4422_ = v___x_4362_;
v_isShared_4423_ = v_isSharedCheck_4427_;
goto v_resetjp_4421_;
}
else
{
lean_inc(v_a_4420_);
lean_dec(v___x_4362_);
v___x_4422_ = lean_box(0);
v_isShared_4423_ = v_isSharedCheck_4427_;
goto v_resetjp_4421_;
}
v_resetjp_4421_:
{
lean_object* v___x_4425_; 
if (v_isShared_4423_ == 0)
{
v___x_4425_ = v___x_4422_;
goto v_reusejp_4424_;
}
else
{
lean_object* v_reuseFailAlloc_4426_; 
v_reuseFailAlloc_4426_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4426_, 0, v_a_4420_);
v___x_4425_ = v_reuseFailAlloc_4426_;
goto v_reusejp_4424_;
}
v_reusejp_4424_:
{
return v___x_4425_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce___lam__1___boxed(lean_object* v___y_4429_, lean_object* v_cfg_4430_, lean_object* v___y_4431_){
_start:
{
lean_object* v_res_4432_; 
v_res_4432_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce___lam__1(v___y_4429_, v_cfg_4430_);
return v_res_4432_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce(lean_object* v_cfg_4436_, lean_object* v_params_4437_){
_start:
{
lean_object* v___f_4439_; lean_object* v___y_4441_; lean_object* v___x_4444_; 
v___f_4439_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce___closed__0));
lean_inc(v_params_4437_);
v___x_4444_ = l_Lean_Json_getObj_x3f(v_params_4437_);
if (lean_obj_tag(v___x_4444_) == 0)
{
lean_object* v_a_4445_; lean_object* v___x_4447_; uint8_t v_isShared_4448_; uint8_t v_isSharedCheck_4452_; 
lean_dec(v_params_4437_);
v_a_4445_ = lean_ctor_get(v___x_4444_, 0);
v_isSharedCheck_4452_ = !lean_is_exclusive(v___x_4444_);
if (v_isSharedCheck_4452_ == 0)
{
v___x_4447_ = v___x_4444_;
v_isShared_4448_ = v_isSharedCheck_4452_;
goto v_resetjp_4446_;
}
else
{
lean_inc(v_a_4445_);
lean_dec(v___x_4444_);
v___x_4447_ = lean_box(0);
v_isShared_4448_ = v_isSharedCheck_4452_;
goto v_resetjp_4446_;
}
v_resetjp_4446_:
{
lean_object* v___x_4450_; 
if (v_isShared_4448_ == 0)
{
v___x_4450_ = v___x_4447_;
goto v_reusejp_4449_;
}
else
{
lean_object* v_reuseFailAlloc_4451_; 
v_reuseFailAlloc_4451_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4451_, 0, v_a_4445_);
v___x_4450_ = v_reuseFailAlloc_4451_;
goto v_reusejp_4449_;
}
v_reusejp_4449_:
{
v___y_4441_ = v___x_4450_;
goto v___jp_4440_;
}
}
}
else
{
lean_object* v_a_4453_; lean_object* v___x_4454_; 
v_a_4453_ = lean_ctor_get(v___x_4444_, 0);
lean_inc(v_a_4453_);
lean_dec_ref_known(v___x_4444_, 1);
v___x_4454_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction(v_cfg_4436_, v_params_4437_);
if (lean_obj_tag(v___x_4454_) == 0)
{
lean_object* v_a_4455_; lean_object* v___x_4457_; uint8_t v_isShared_4458_; uint8_t v_isSharedCheck_4462_; 
lean_dec(v_a_4453_);
v_a_4455_ = lean_ctor_get(v___x_4454_, 0);
v_isSharedCheck_4462_ = !lean_is_exclusive(v___x_4454_);
if (v_isSharedCheck_4462_ == 0)
{
v___x_4457_ = v___x_4454_;
v_isShared_4458_ = v_isSharedCheck_4462_;
goto v_resetjp_4456_;
}
else
{
lean_inc(v_a_4455_);
lean_dec(v___x_4454_);
v___x_4457_ = lean_box(0);
v_isShared_4458_ = v_isSharedCheck_4462_;
goto v_resetjp_4456_;
}
v_resetjp_4456_:
{
lean_object* v___x_4460_; 
if (v_isShared_4458_ == 0)
{
v___x_4460_ = v___x_4457_;
goto v_reusejp_4459_;
}
else
{
lean_object* v_reuseFailAlloc_4461_; 
v_reuseFailAlloc_4461_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4461_, 0, v_a_4455_);
v___x_4460_ = v_reuseFailAlloc_4461_;
goto v_reusejp_4459_;
}
v_reusejp_4459_:
{
v___y_4441_ = v___x_4460_;
goto v___jp_4440_;
}
}
}
else
{
lean_object* v_a_4463_; lean_object* v___x_4465_; uint8_t v_isShared_4466_; uint8_t v_isSharedCheck_4491_; 
v_a_4463_ = lean_ctor_get(v___x_4454_, 0);
v_isSharedCheck_4491_ = !lean_is_exclusive(v___x_4454_);
if (v_isSharedCheck_4491_ == 0)
{
v___x_4465_ = v___x_4454_;
v_isShared_4466_ = v_isSharedCheck_4491_;
goto v_resetjp_4464_;
}
else
{
lean_inc(v_a_4463_);
lean_dec(v___x_4454_);
v___x_4465_ = lean_box(0);
v_isShared_4466_ = v_isSharedCheck_4491_;
goto v_resetjp_4464_;
}
v_resetjp_4464_:
{
lean_object* v_a_4468_; lean_object* v___x_4475_; lean_object* v___x_4476_; 
v___x_4475_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce___closed__1));
v___x_4476_ = l_Lake_JsonObject_getJson_x3f(v_a_4453_, v___x_4475_);
lean_dec(v_a_4453_);
if (lean_obj_tag(v___x_4476_) == 0)
{
goto v___jp_4473_;
}
else
{
lean_object* v_val_4477_; lean_object* v___x_4478_; 
v_val_4477_ = lean_ctor_get(v___x_4476_, 0);
lean_inc(v_val_4477_);
lean_dec_ref_known(v___x_4476_, 1);
v___x_4478_ = l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__6(v_val_4477_);
if (lean_obj_tag(v___x_4478_) == 0)
{
lean_object* v_a_4479_; lean_object* v___x_4481_; uint8_t v_isShared_4482_; uint8_t v_isSharedCheck_4488_; 
lean_del_object(v___x_4465_);
lean_dec(v_a_4463_);
v_a_4479_ = lean_ctor_get(v___x_4478_, 0);
v_isSharedCheck_4488_ = !lean_is_exclusive(v___x_4478_);
if (v_isSharedCheck_4488_ == 0)
{
v___x_4481_ = v___x_4478_;
v_isShared_4482_ = v_isSharedCheck_4488_;
goto v_resetjp_4480_;
}
else
{
lean_inc(v_a_4479_);
lean_dec(v___x_4478_);
v___x_4481_ = lean_box(0);
v_isShared_4482_ = v_isSharedCheck_4488_;
goto v_resetjp_4480_;
}
v_resetjp_4480_:
{
lean_object* v___x_4483_; lean_object* v___x_4484_; lean_object* v___x_4486_; 
v___x_4483_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce___closed__2));
v___x_4484_ = lean_string_append(v___x_4483_, v_a_4479_);
lean_dec(v_a_4479_);
if (v_isShared_4482_ == 0)
{
lean_ctor_set(v___x_4481_, 0, v___x_4484_);
v___x_4486_ = v___x_4481_;
goto v_reusejp_4485_;
}
else
{
lean_object* v_reuseFailAlloc_4487_; 
v_reuseFailAlloc_4487_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4487_, 0, v___x_4484_);
v___x_4486_ = v_reuseFailAlloc_4487_;
goto v_reusejp_4485_;
}
v_reusejp_4485_:
{
v___y_4441_ = v___x_4486_;
goto v___jp_4440_;
}
}
}
else
{
lean_object* v_a_4489_; 
v_a_4489_ = lean_ctor_get(v___x_4478_, 0);
lean_inc(v_a_4489_);
lean_dec_ref_known(v___x_4478_, 1);
if (lean_obj_tag(v_a_4489_) == 0)
{
goto v___jp_4473_;
}
else
{
lean_object* v_val_4490_; 
v_val_4490_ = lean_ctor_get(v_a_4489_, 0);
lean_inc(v_val_4490_);
lean_dec_ref_known(v_a_4489_, 1);
v_a_4468_ = v_val_4490_;
goto v___jp_4467_;
}
}
}
v___jp_4467_:
{
lean_object* v___x_4469_; lean_object* v___x_4471_; 
v___x_4469_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4469_, 0, v_a_4463_);
lean_ctor_set(v___x_4469_, 1, v_a_4468_);
if (v_isShared_4466_ == 0)
{
lean_ctor_set(v___x_4465_, 0, v___x_4469_);
v___x_4471_ = v___x_4465_;
goto v_reusejp_4470_;
}
else
{
lean_object* v_reuseFailAlloc_4472_; 
v_reuseFailAlloc_4472_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4472_, 0, v___x_4469_);
v___x_4471_ = v_reuseFailAlloc_4472_;
goto v_reusejp_4470_;
}
v_reusejp_4470_:
{
v___y_4441_ = v___x_4471_;
goto v___jp_4440_;
}
}
v___jp_4473_:
{
lean_object* v___x_4474_; 
v___x_4474_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_run___closed__0));
v_a_4468_ = v___x_4474_;
goto v___jp_4467_;
}
}
}
}
v___jp_4440_:
{
lean_object* v___y_4442_; lean_object* v___x_4443_; 
v___y_4442_ = lean_alloc_closure((void*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce___lam__1___boxed), 3, 2);
lean_closure_set(v___y_4442_, 0, v___y_4441_);
lean_closure_set(v___y_4442_, 1, v_cfg_4436_);
v___x_4443_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_clientIO___redArg(v___y_4442_, v___f_4439_);
return v___x_4443_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce___boxed(lean_object* v_cfg_4492_, lean_object* v_params_4493_, lean_object* v_a_4494_){
_start:
{
lean_object* v_res_4495_; 
v_res_4495_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce(v_cfg_4492_, v_params_4493_);
return v_res_4495_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__3(lean_object* v_j_4496_, lean_object* v_k_4497_){
_start:
{
lean_object* v___x_4498_; lean_object* v___x_4499_; 
v___x_4498_ = l_Lean_Json_getObjValD(v_j_4496_, v_k_4497_);
v___x_4499_ = l_Lean_Json_getStr_x3f(v___x_4498_);
return v___x_4499_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__3___boxed(lean_object* v_j_4500_, lean_object* v_k_4501_){
_start:
{
lean_object* v_res_4502_; 
v_res_4502_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__3(v_j_4500_, v_k_4501_);
lean_dec_ref(v_k_4501_);
return v_res_4502_;
}
}
LEAN_EXPORT lean_object* l_List_findIdx_go___at___00List_idxOf___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__0_spec__0(lean_object* v_a_4503_, lean_object* v_a_4504_, lean_object* v_a_4505_){
_start:
{
if (lean_obj_tag(v_a_4504_) == 0)
{
return v_a_4505_;
}
else
{
lean_object* v_head_4506_; lean_object* v_tail_4507_; uint8_t v___x_4508_; 
v_head_4506_ = lean_ctor_get(v_a_4504_, 0);
v_tail_4507_ = lean_ctor_get(v_a_4504_, 1);
v___x_4508_ = lean_string_dec_eq(v_head_4506_, v_a_4503_);
if (v___x_4508_ == 0)
{
lean_object* v___x_4509_; lean_object* v___x_4510_; 
v___x_4509_ = lean_unsigned_to_nat(1u);
v___x_4510_ = lean_nat_add(v_a_4505_, v___x_4509_);
lean_dec(v_a_4505_);
v_a_4504_ = v_tail_4507_;
v_a_4505_ = v___x_4510_;
goto _start;
}
else
{
return v_a_4505_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_findIdx_go___at___00List_idxOf___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__0_spec__0___boxed(lean_object* v_a_4512_, lean_object* v_a_4513_, lean_object* v_a_4514_){
_start:
{
lean_object* v_res_4515_; 
v_res_4515_ = l_List_findIdx_go___at___00List_idxOf___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__0_spec__0(v_a_4512_, v_a_4513_, v_a_4514_);
lean_dec(v_a_4513_);
lean_dec_ref(v_a_4512_);
return v_res_4515_;
}
}
LEAN_EXPORT lean_object* l_List_idxOf___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__0(lean_object* v_a_4516_, lean_object* v_l_4517_){
_start:
{
lean_object* v___x_4518_; lean_object* v___x_4519_; 
v___x_4518_ = lean_unsigned_to_nat(0u);
v___x_4519_ = l_List_findIdx_go___at___00List_idxOf___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__0_spec__0(v_a_4516_, v_l_4517_, v___x_4518_);
return v___x_4519_;
}
}
LEAN_EXPORT lean_object* l_List_idxOf___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__0___boxed(lean_object* v_a_4520_, lean_object* v_l_4521_){
_start:
{
lean_object* v_res_4522_; 
v_res_4522_ = l_List_idxOf___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__0(v_a_4520_, v_l_4521_);
lean_dec(v_l_4521_);
lean_dec_ref(v_a_4520_);
return v_res_4522_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__2(lean_object* v___y_4524_, lean_object* v_params_4525_, lean_object* v_a_4526_, lean_object* v_a_4527_){
_start:
{
if (lean_obj_tag(v_a_4526_) == 0)
{
lean_object* v___x_4528_; 
lean_dec(v_params_4525_);
lean_dec(v___y_4524_);
v___x_4528_ = l_List_reverse___redArg(v_a_4527_);
return v___x_4528_;
}
else
{
lean_object* v_head_4529_; lean_object* v_tail_4530_; lean_object* v___x_4532_; uint8_t v_isShared_4533_; uint8_t v_isSharedCheck_4544_; 
v_head_4529_ = lean_ctor_get(v_a_4526_, 0);
v_tail_4530_ = lean_ctor_get(v_a_4526_, 1);
v_isSharedCheck_4544_ = !lean_is_exclusive(v_a_4526_);
if (v_isSharedCheck_4544_ == 0)
{
v___x_4532_ = v_a_4526_;
v_isShared_4533_ = v_isSharedCheck_4544_;
goto v_resetjp_4531_;
}
else
{
lean_inc(v_tail_4530_);
lean_inc(v_head_4529_);
lean_dec(v_a_4526_);
v___x_4532_ = lean_box(0);
v_isShared_4533_ = v_isSharedCheck_4544_;
goto v_resetjp_4531_;
}
v_resetjp_4531_:
{
lean_object* v___x_4534_; lean_object* v___x_4535_; lean_object* v___x_4536_; lean_object* v___x_4537_; lean_object* v___x_4538_; lean_object* v___x_4539_; lean_object* v___x_4541_; 
v___x_4534_ = ((lean_object*)(l_List_mapTR_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__2___closed__0));
v___x_4535_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__8));
lean_inc(v_head_4529_);
v___x_4536_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4536_, 0, v_head_4529_);
lean_inc(v___y_4524_);
v___x_4537_ = l_Lean_Json_setObjVal_x21(v___y_4524_, v___x_4534_, v___x_4536_);
lean_inc(v_params_4525_);
v___x_4538_ = l_Lean_Json_setObjVal_x21(v_params_4525_, v___x_4535_, v___x_4537_);
v___x_4539_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4539_, 0, v_head_4529_);
lean_ctor_set(v___x_4539_, 1, v___x_4538_);
if (v_isShared_4533_ == 0)
{
lean_ctor_set(v___x_4532_, 1, v_a_4527_);
lean_ctor_set(v___x_4532_, 0, v___x_4539_);
v___x_4541_ = v___x_4532_;
goto v_reusejp_4540_;
}
else
{
lean_object* v_reuseFailAlloc_4543_; 
v_reuseFailAlloc_4543_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4543_, 0, v___x_4539_);
lean_ctor_set(v_reuseFailAlloc_4543_, 1, v_a_4527_);
v___x_4541_ = v_reuseFailAlloc_4543_;
goto v_reusejp_4540_;
}
v_reusejp_4540_:
{
v_a_4526_ = v_tail_4530_;
v_a_4527_ = v___x_4541_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_dropWhile___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__1(lean_object* v___y_4545_, lean_object* v_x_4546_){
_start:
{
if (lean_obj_tag(v_x_4546_) == 0)
{
return v_x_4546_;
}
else
{
lean_object* v_head_4547_; lean_object* v_tail_4548_; uint8_t v___x_4549_; 
v_head_4547_ = lean_ctor_get(v_x_4546_, 0);
v_tail_4548_ = lean_ctor_get(v_x_4546_, 1);
v___x_4549_ = lean_string_dec_eq(v_head_4547_, v___y_4545_);
if (v___x_4549_ == 0)
{
v_x_4546_ = v_tail_4548_;
goto _start;
}
else
{
lean_inc_ref(v_x_4546_);
return v_x_4546_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_dropWhile___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__1___boxed(lean_object* v___y_4551_, lean_object* v_x_4552_){
_start:
{
lean_object* v_res_4553_; 
v_res_4553_ = l_List_dropWhile___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__1(v___y_4551_, v_x_4552_);
lean_dec(v_x_4552_);
lean_dec_ref(v___y_4551_);
return v_res_4553_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests(lean_object* v_max_4575_, lean_object* v_params_4576_){
_start:
{
lean_object* v___y_4578_; lean_object* v___y_4579_; lean_object* v___y_4580_; lean_object* v___y_4593_; lean_object* v___y_4594_; lean_object* v___y_4597_; lean_object* v___y_4598_; lean_object* v___y_4609_; lean_object* v___x_4614_; lean_object* v___x_4615_; 
v___x_4614_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__8));
lean_inc(v_params_4576_);
v___x_4615_ = l_Lean_Json_getObjVal_x3f(v_params_4576_, v___x_4614_);
if (lean_obj_tag(v___x_4615_) == 0)
{
lean_object* v___x_4616_; 
lean_dec_ref_known(v___x_4615_, 1);
v___x_4616_ = lean_box(0);
v___y_4609_ = v___x_4616_;
goto v___jp_4608_;
}
else
{
lean_object* v_a_4617_; 
v_a_4617_ = lean_ctor_get(v___x_4615_, 0);
lean_inc(v_a_4617_);
lean_dec_ref_known(v___x_4615_, 1);
v___y_4609_ = v_a_4617_;
goto v___jp_4608_;
}
v___jp_4577_:
{
lean_object* v___x_4581_; lean_object* v___x_4582_; lean_object* v___x_4583_; lean_object* v___x_4584_; lean_object* v_allowed_4585_; lean_object* v___x_4586_; lean_object* v___x_4587_; lean_object* v___x_4588_; lean_object* v___x_4589_; lean_object* v___x_4590_; lean_object* v___x_4591_; 
v___x_4581_ = l_List_idxOf___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__0(v_max_4575_, v___y_4580_);
v___x_4582_ = lean_unsigned_to_nat(1u);
v___x_4583_ = lean_nat_add(v___x_4581_, v___x_4582_);
lean_dec(v___x_4581_);
v___x_4584_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_run___closed__0));
lean_inc(v___y_4580_);
v_allowed_4585_ = l___private_Init_Data_List_Impl_0__List_takeTR_go(lean_box(0), v___y_4580_, v___y_4580_, v___x_4583_, v___x_4584_);
lean_inc(v_params_4576_);
lean_inc_ref(v___y_4579_);
v___x_4586_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4586_, 0, v___y_4579_);
lean_ctor_set(v___x_4586_, 1, v_params_4576_);
v___x_4587_ = l_List_dropWhile___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__1(v___y_4579_, v_allowed_4585_);
lean_dec(v_allowed_4585_);
lean_dec_ref(v___y_4579_);
v___x_4588_ = l_List_drop___redArg(v___x_4582_, v___x_4587_);
lean_dec(v___x_4587_);
v___x_4589_ = lean_box(0);
v___x_4590_ = l_List_mapTR_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__2(v___y_4578_, v_params_4576_, v___x_4588_, v___x_4589_);
v___x_4591_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4591_, 0, v___x_4586_);
lean_ctor_set(v___x_4591_, 1, v___x_4590_);
return v___x_4591_;
}
v___jp_4592_:
{
lean_object* v___x_4595_; 
v___x_4595_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__3));
v___y_4578_ = v___y_4593_;
v___y_4579_ = v___y_4594_;
v___y_4580_ = v___x_4595_;
goto v___jp_4577_;
}
v___jp_4596_:
{
lean_object* v___x_4599_; lean_object* v___x_4600_; 
v___x_4599_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__4));
lean_inc(v_params_4576_);
v___x_4600_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__3(v_params_4576_, v___x_4599_);
if (lean_obj_tag(v___x_4600_) == 0)
{
lean_dec_ref_known(v___x_4600_, 1);
v___y_4593_ = v___y_4597_;
v___y_4594_ = v___y_4598_;
goto v___jp_4592_;
}
else
{
lean_object* v_a_4601_; lean_object* v___x_4602_; uint8_t v___x_4603_; 
v_a_4601_ = lean_ctor_get(v___x_4600_, 0);
lean_inc(v_a_4601_);
lean_dec_ref_known(v___x_4600_, 1);
v___x_4602_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__5));
v___x_4603_ = lean_string_dec_eq(v_a_4601_, v___x_4602_);
if (v___x_4603_ == 0)
{
lean_object* v___x_4604_; uint8_t v___x_4605_; 
v___x_4604_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__6));
v___x_4605_ = lean_string_dec_eq(v_a_4601_, v___x_4604_);
lean_dec(v_a_4601_);
if (v___x_4605_ == 0)
{
v___y_4593_ = v___y_4597_;
v___y_4594_ = v___y_4598_;
goto v___jp_4592_;
}
else
{
lean_object* v___x_4606_; 
v___x_4606_ = lean_box(0);
v___y_4578_ = v___y_4597_;
v___y_4579_ = v___y_4598_;
v___y_4580_ = v___x_4606_;
goto v___jp_4577_;
}
}
else
{
lean_object* v___x_4607_; 
lean_dec(v_a_4601_);
v___x_4607_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__10));
v___y_4578_ = v___y_4597_;
v___y_4579_ = v___y_4598_;
v___y_4580_ = v___x_4607_;
goto v___jp_4577_;
}
}
}
v___jp_4608_:
{
lean_object* v___x_4610_; lean_object* v___x_4611_; 
v___x_4610_ = ((lean_object*)(l_List_mapTR_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__2___closed__0));
lean_inc(v___y_4609_);
v___x_4611_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__3(v___y_4609_, v___x_4610_);
if (lean_obj_tag(v___x_4611_) == 0)
{
lean_object* v___x_4612_; 
lean_dec_ref_known(v___x_4611_, 1);
v___x_4612_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedKill_default___closed__0));
v___y_4597_ = v___y_4609_;
v___y_4598_ = v___x_4612_;
goto v___jp_4596_;
}
else
{
lean_object* v_a_4613_; 
v_a_4613_ = lean_ctor_get(v___x_4611_, 0);
lean_inc(v_a_4613_);
lean_dec_ref_known(v___x_4611_, 1);
v___y_4597_ = v___y_4609_;
v___y_4598_ = v_a_4613_;
goto v___jp_4596_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___boxed(lean_object* v_max_4618_, lean_object* v_params_4619_){
_start:
{
lean_object* v_res_4620_; 
v_res_4620_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests(v_max_4618_, v_params_4619_);
lean_dec_ref(v_max_4618_);
return v_res_4620_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers_spec__0___closed__2(void){
_start:
{
lean_object* v___x_4626_; lean_object* v___x_4627_; 
v___x_4626_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers_spec__0___closed__1));
v___x_4627_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_4626_);
return v___x_4627_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers_spec__0___closed__3(void){
_start:
{
lean_object* v___x_4628_; lean_object* v___x_4629_; lean_object* v___x_4630_; lean_object* v___x_4631_; 
v___x_4628_ = lean_unsigned_to_nat(0u);
v___x_4629_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers_spec__0___closed__2, &l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers_spec__0___closed__2_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers_spec__0___closed__2);
v___x_4630_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers_spec__0___closed__1));
v___x_4631_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_4631_, 0, v___x_4630_);
lean_ctor_set(v___x_4631_, 1, v___x_4629_);
lean_ctor_set(v___x_4631_, 2, v___x_4628_);
lean_ctor_set(v___x_4631_, 3, v___x_4628_);
return v___x_4631_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers_spec__0(lean_object* v_s_4632_){
_start:
{
lean_object* v___x_4633_; uint8_t v___x_4634_; uint8_t v___x_4635_; 
v___x_4633_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers_spec__0___closed__3, &l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers_spec__0___closed__3_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers_spec__0___closed__3);
v___x_4634_ = 0;
v___x_4635_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1_spec__1___redArg(v_s_4632_, v___x_4633_, v___x_4634_);
return v___x_4635_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers_spec__0___boxed(lean_object* v_s_4636_){
_start:
{
uint8_t v_res_4637_; lean_object* v_r_4638_; 
v_res_4637_ = l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers_spec__0(v_s_4636_);
lean_dec_ref(v_s_4636_);
v_r_4638_ = lean_box(v_res_4637_);
return v_r_4638_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers(lean_object* v_e_4639_){
_start:
{
lean_object* v_message_4640_; lean_object* v___x_4641_; lean_object* v___x_4642_; lean_object* v___x_4643_; uint8_t v___x_4644_; 
v_message_4640_ = lean_ctor_get(v_e_4639_, 1);
v___x_4641_ = lean_unsigned_to_nat(0u);
v___x_4642_ = lean_string_utf8_byte_size(v_message_4640_);
lean_inc_ref(v_message_4640_);
v___x_4643_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4643_, 0, v_message_4640_);
lean_ctor_set(v___x_4643_, 1, v___x_4641_);
lean_ctor_set(v___x_4643_, 2, v___x_4642_);
v___x_4644_ = l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers_spec__0(v___x_4643_);
lean_dec_ref_known(v___x_4643_, 3);
return v___x_4644_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers___boxed(lean_object* v_e_4645_){
_start:
{
uint8_t v_res_4646_; lean_object* v_r_4647_; 
v_res_4646_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers(v_e_4645_);
lean_dec_ref(v_e_4645_);
v_r_4647_ = lean_box(v_res_4646_);
return v_r_4647_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_ctorIdx___impl(lean_object* v_x_4648_){
_start:
{
lean_object* v___x_4649_; 
v___x_4649_ = lean_obj_tag_nat(v_x_4648_);
return v___x_4649_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_ctorIdx___impl___boxed(lean_object* v_x_4650_){
_start:
{
lean_object* v_res_4651_; 
v_res_4651_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_ctorIdx___impl(v_x_4650_);
lean_dec(v_x_4650_);
return v_res_4651_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_ctorElim___redArg(lean_object* v_t_4652_, lean_object* v_k_4653_){
_start:
{
if (lean_obj_tag(v_t_4652_) == 0)
{
return v_k_4653_;
}
else
{
lean_object* v_why_4654_; lean_object* v___x_4655_; 
v_why_4654_ = lean_ctor_get(v_t_4652_, 0);
lean_inc_ref(v_why_4654_);
lean_dec(v_t_4652_);
v___x_4655_ = lean_apply_1(v_k_4653_, v_why_4654_);
return v___x_4655_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_ctorElim(lean_object* v_motive_4656_, lean_object* v_ctorIdx_4657_, lean_object* v_t_4658_, lean_object* v_h_4659_, lean_object* v_k_4660_){
_start:
{
lean_object* v___x_4661_; 
v___x_4661_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_ctorElim___redArg(v_t_4658_, v_k_4660_);
return v___x_4661_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_ctorElim___boxed(lean_object* v_motive_4662_, lean_object* v_ctorIdx_4663_, lean_object* v_t_4664_, lean_object* v_h_4665_, lean_object* v_k_4666_){
_start:
{
lean_object* v_res_4667_; 
v_res_4667_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_ctorElim(v_motive_4662_, v_ctorIdx_4663_, v_t_4664_, v_h_4665_, v_k_4666_);
lean_dec(v_ctorIdx_4663_);
return v_res_4667_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_answer_elim___redArg(lean_object* v_t_4668_, lean_object* v_answer_4669_){
_start:
{
lean_object* v___x_4670_; 
v___x_4670_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_ctorElim___redArg(v_t_4668_, v_answer_4669_);
return v___x_4670_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_answer_elim(lean_object* v_motive_4671_, lean_object* v_t_4672_, lean_object* v_h_4673_, lean_object* v_answer_4674_){
_start:
{
lean_object* v___x_4675_; 
v___x_4675_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_ctorElim___redArg(v_t_4672_, v_answer_4674_);
return v___x_4675_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_none_elim___redArg(lean_object* v_t_4676_, lean_object* v_none_4677_){
_start:
{
lean_object* v___x_4678_; 
v___x_4678_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_ctorElim___redArg(v_t_4676_, v_none_4677_);
return v___x_4678_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_none_elim(lean_object* v_motive_4679_, lean_object* v_t_4680_, lean_object* v_h_4681_, lean_object* v_none_4682_){
_start:
{
lean_object* v___x_4683_; 
v___x_4683_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_ctorElim___redArg(v_t_4680_, v_none_4682_);
return v___x_4683_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_unavailable_elim___redArg(lean_object* v_t_4684_, lean_object* v_unavailable_4685_){
_start:
{
lean_object* v___x_4686_; 
v___x_4686_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_ctorElim___redArg(v_t_4684_, v_unavailable_4685_);
return v___x_4686_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_unavailable_elim(lean_object* v_motive_4687_, lean_object* v_t_4688_, lean_object* v_h_4689_, lean_object* v_unavailable_4690_){
_start:
{
lean_object* v___x_4691_; 
v___x_4691_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_ctorElim___redArg(v_t_4688_, v_unavailable_4690_);
return v___x_4691_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instInhabitedWorkers_default(void){
_start:
{
lean_object* v___x_4692_; 
v___x_4692_ = lean_box(0);
return v___x_4692_;
}
}
static lean_object* _init_l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_instInhabitedWorkers(void){
_start:
{
lean_object* v___x_4693_; 
v___x_4693_ = lean_box(0);
return v___x_4693_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_initFn_00___x40_Lake_Util_RemoteExec_2139316240____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_4697_; lean_object* v___x_4698_; lean_object* v___x_4699_; 
v___x_4697_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_initFn___closed__0_00___x40_Lake_Util_RemoteExec_2139316240____hygCtx___hyg_2_));
v___x_4698_ = l_Std_Mutex_new___redArg(v___x_4697_);
v___x_4699_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4699_, 0, v___x_4698_);
return v___x_4699_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_initFn_00___x40_Lake_Util_RemoteExec_2139316240____hygCtx___hyg_2____boxed(lean_object* v_a_4700_){
_start:
{
lean_object* v_res_4701_; 
v_res_4701_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_initFn_00___x40_Lake_Util_RemoteExec_2139316240____hygCtx___hyg_2_();
return v_res_4701_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__1___redArg(lean_object* v_e_4702_){
_start:
{
if (lean_obj_tag(v_e_4702_) == 0)
{
lean_object* v_a_4704_; lean_object* v___x_4706_; uint8_t v_isShared_4707_; uint8_t v_isSharedCheck_4712_; 
v_a_4704_ = lean_ctor_get(v_e_4702_, 0);
v_isSharedCheck_4712_ = !lean_is_exclusive(v_e_4702_);
if (v_isSharedCheck_4712_ == 0)
{
v___x_4706_ = v_e_4702_;
v_isShared_4707_ = v_isSharedCheck_4712_;
goto v_resetjp_4705_;
}
else
{
lean_inc(v_a_4704_);
lean_dec(v_e_4702_);
v___x_4706_ = lean_box(0);
v_isShared_4707_ = v_isSharedCheck_4712_;
goto v_resetjp_4705_;
}
v_resetjp_4705_:
{
lean_object* v___x_4708_; lean_object* v___x_4710_; 
v___x_4708_ = lean_mk_io_user_error(v_a_4704_);
if (v_isShared_4707_ == 0)
{
lean_ctor_set_tag(v___x_4706_, 1);
lean_ctor_set(v___x_4706_, 0, v___x_4708_);
v___x_4710_ = v___x_4706_;
goto v_reusejp_4709_;
}
else
{
lean_object* v_reuseFailAlloc_4711_; 
v_reuseFailAlloc_4711_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4711_, 0, v___x_4708_);
v___x_4710_ = v_reuseFailAlloc_4711_;
goto v_reusejp_4709_;
}
v_reusejp_4709_:
{
return v___x_4710_;
}
}
}
else
{
lean_object* v_a_4713_; lean_object* v___x_4715_; uint8_t v_isShared_4716_; uint8_t v_isSharedCheck_4720_; 
v_a_4713_ = lean_ctor_get(v_e_4702_, 0);
v_isSharedCheck_4720_ = !lean_is_exclusive(v_e_4702_);
if (v_isSharedCheck_4720_ == 0)
{
v___x_4715_ = v_e_4702_;
v_isShared_4716_ = v_isSharedCheck_4720_;
goto v_resetjp_4714_;
}
else
{
lean_inc(v_a_4713_);
lean_dec(v_e_4702_);
v___x_4715_ = lean_box(0);
v_isShared_4716_ = v_isSharedCheck_4720_;
goto v_resetjp_4714_;
}
v_resetjp_4714_:
{
lean_object* v___x_4718_; 
if (v_isShared_4716_ == 0)
{
lean_ctor_set_tag(v___x_4715_, 0);
v___x_4718_ = v___x_4715_;
goto v_reusejp_4717_;
}
else
{
lean_object* v_reuseFailAlloc_4719_; 
v_reuseFailAlloc_4719_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4719_, 0, v_a_4713_);
v___x_4718_ = v_reuseFailAlloc_4719_;
goto v_reusejp_4717_;
}
v_reusejp_4717_:
{
return v___x_4718_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__1___redArg___boxed(lean_object* v_e_4721_, lean_object* v_a_4722_){
_start:
{
lean_object* v_res_4723_; 
v_res_4723_ = l_IO_ofExcept___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__1___redArg(v_e_4721_);
return v_res_4723_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__1(lean_object* v_00_u03b1_4724_, lean_object* v_e_4725_){
_start:
{
lean_object* v___x_4727_; 
v___x_4727_ = l_IO_ofExcept___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__1___redArg(v_e_4725_);
return v___x_4727_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__1___boxed(lean_object* v_00_u03b1_4728_, lean_object* v_e_4729_, lean_object* v_a_4730_){
_start:
{
lean_object* v_res_4731_; 
v_res_4731_ = l_IO_ofExcept___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__1(v_00_u03b1_4728_, v_e_4729_);
return v_res_4731_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__0(lean_object* v_memory_4732_, lean_object* v_as_4733_, size_t v_i_4734_, size_t v_stop_4735_, lean_object* v_b_4736_){
_start:
{
lean_object* v___y_4738_; uint8_t v___x_4742_; 
v___x_4742_ = lean_usize_dec_eq(v_i_4734_, v_stop_4735_);
if (v___x_4742_ == 0)
{
lean_object* v___x_4743_; lean_object* v_fst_4744_; uint8_t v___x_4745_; 
v___x_4743_ = lean_array_uget_borrowed(v_as_4733_, v_i_4734_);
v_fst_4744_ = lean_ctor_get(v___x_4743_, 0);
v___x_4745_ = lean_string_dec_eq(v_fst_4744_, v_memory_4732_);
if (v___x_4745_ == 0)
{
lean_object* v___x_4746_; 
lean_inc(v___x_4743_);
v___x_4746_ = lean_array_push(v_b_4736_, v___x_4743_);
v___y_4738_ = v___x_4746_;
goto v___jp_4737_;
}
else
{
v___y_4738_ = v_b_4736_;
goto v___jp_4737_;
}
}
else
{
return v_b_4736_;
}
v___jp_4737_:
{
size_t v___x_4739_; size_t v___x_4740_; 
v___x_4739_ = ((size_t)1ULL);
v___x_4740_ = lean_usize_add(v_i_4734_, v___x_4739_);
v_i_4734_ = v___x_4740_;
v_b_4736_ = v___y_4738_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__0___boxed(lean_object* v_memory_4747_, lean_object* v_as_4748_, lean_object* v_i_4749_, lean_object* v_stop_4750_, lean_object* v_b_4751_){
_start:
{
size_t v_i_boxed_4752_; size_t v_stop_boxed_4753_; lean_object* v_res_4754_; 
v_i_boxed_4752_ = lean_unbox_usize(v_i_4749_);
lean_dec(v_i_4749_);
v_stop_boxed_4753_ = lean_unbox_usize(v_stop_4750_);
lean_dec(v_stop_4750_);
v_res_4754_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__0(v_memory_4747_, v_as_4748_, v_i_boxed_4752_, v_stop_boxed_4753_, v_b_4751_);
lean_dec_ref(v_as_4748_);
lean_dec_ref(v_memory_4747_);
return v_res_4754_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__0(lean_object* v_memory_4755_, lean_object* v___y_4756_){
_start:
{
lean_object* v___x_4758_; lean_object* v___x_4759_; lean_object* v___y_4761_; lean_object* v___x_4763_; lean_object* v___x_4764_; lean_object* v___x_4765_; uint8_t v___x_4766_; 
v___x_4758_ = lean_st_ref_take(v___y_4756_);
v___x_4759_ = lean_box(0);
v___x_4763_ = lean_unsigned_to_nat(0u);
v___x_4764_ = lean_array_get_size(v___x_4758_);
v___x_4765_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_initFn___closed__0_00___x40_Lake_Util_RemoteExec_2139316240____hygCtx___hyg_2_));
v___x_4766_ = lean_nat_dec_lt(v___x_4763_, v___x_4764_);
if (v___x_4766_ == 0)
{
lean_dec(v___x_4758_);
v___y_4761_ = v___x_4765_;
goto v___jp_4760_;
}
else
{
size_t v___x_4767_; size_t v___x_4768_; lean_object* v___x_4769_; 
v___x_4767_ = ((size_t)0ULL);
v___x_4768_ = lean_usize_of_nat(v___x_4764_);
v___x_4769_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__0(v_memory_4755_, v___x_4758_, v___x_4767_, v___x_4768_, v___x_4765_);
lean_dec(v___x_4758_);
v___y_4761_ = v___x_4769_;
goto v___jp_4760_;
}
v___jp_4760_:
{
lean_object* v___x_4762_; 
v___x_4762_ = lean_st_ref_put(v___y_4756_, v___y_4761_);
return v___x_4759_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__0___boxed(lean_object* v_memory_4770_, lean_object* v___y_4771_, lean_object* v___y_4772_){
_start:
{
lean_object* v_res_4773_; 
v_res_4773_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__0(v_memory_4770_, v___y_4771_);
lean_dec(v___y_4771_);
lean_dec_ref(v_memory_4770_);
return v_res_4773_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__2(lean_object* v___x_4775_, lean_object* v_cfg_4776_, lean_object* v_lean_4777_, lean_object* v_memory_4778_, lean_object* v_workerWaitSecs_4779_){
_start:
{
lean_object* v___x_4781_; 
v___x_4781_ = l_IO_ofExcept___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__1___redArg(v___x_4775_);
if (lean_obj_tag(v___x_4781_) == 0)
{
lean_object* v_a_4782_; lean_object* v___x_4783_; 
v_a_4782_ = lean_ctor_get(v___x_4781_, 0);
lean_inc(v_a_4782_);
lean_dec_ref_known(v___x_4781_, 1);
v___x_4783_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start(v_cfg_4776_);
if (lean_obj_tag(v___x_4783_) == 0)
{
lean_object* v_a_4784_; lean_object* v_platform_4785_; uint8_t v_doNotCache_4786_; lean_object* v_invocationId_4787_; lean_object* v_clientLabel_4788_; lean_object* v___x_4790_; uint8_t v_isShared_4791_; uint8_t v_isSharedCheck_4806_; 
v_a_4784_ = lean_ctor_get(v___x_4783_, 0);
lean_inc(v_a_4784_);
lean_dec_ref_known(v___x_4783_, 1);
v_platform_4785_ = lean_ctor_get(v_a_4782_, 2);
v_doNotCache_4786_ = lean_ctor_get_uint8(v_a_4782_, sizeof(void*)*14 + 1);
v_invocationId_4787_ = lean_ctor_get(v_a_4782_, 11);
v_clientLabel_4788_ = lean_ctor_get(v_a_4782_, 12);
v_isSharedCheck_4806_ = !lean_is_exclusive(v_a_4782_);
if (v_isSharedCheck_4806_ == 0)
{
lean_object* v_unused_4807_; lean_object* v_unused_4808_; lean_object* v_unused_4809_; lean_object* v_unused_4810_; lean_object* v_unused_4811_; lean_object* v_unused_4812_; lean_object* v_unused_4813_; lean_object* v_unused_4814_; lean_object* v_unused_4815_; lean_object* v_unused_4816_; lean_object* v_unused_4817_; 
v_unused_4807_ = lean_ctor_get(v_a_4782_, 13);
lean_dec(v_unused_4807_);
v_unused_4808_ = lean_ctor_get(v_a_4782_, 10);
lean_dec(v_unused_4808_);
v_unused_4809_ = lean_ctor_get(v_a_4782_, 9);
lean_dec(v_unused_4809_);
v_unused_4810_ = lean_ctor_get(v_a_4782_, 8);
lean_dec(v_unused_4810_);
v_unused_4811_ = lean_ctor_get(v_a_4782_, 7);
lean_dec(v_unused_4811_);
v_unused_4812_ = lean_ctor_get(v_a_4782_, 6);
lean_dec(v_unused_4812_);
v_unused_4813_ = lean_ctor_get(v_a_4782_, 5);
lean_dec(v_unused_4813_);
v_unused_4814_ = lean_ctor_get(v_a_4782_, 4);
lean_dec(v_unused_4814_);
v_unused_4815_ = lean_ctor_get(v_a_4782_, 3);
lean_dec(v_unused_4815_);
v_unused_4816_ = lean_ctor_get(v_a_4782_, 1);
lean_dec(v_unused_4816_);
v_unused_4817_ = lean_ctor_get(v_a_4782_, 0);
lean_dec(v_unused_4817_);
v___x_4790_ = v_a_4782_;
v_isShared_4791_ = v_isSharedCheck_4806_;
goto v_resetjp_4789_;
}
else
{
lean_inc(v_clientLabel_4788_);
lean_inc(v_invocationId_4787_);
lean_inc(v_platform_4785_);
lean_dec(v_a_4782_);
v___x_4790_ = lean_box(0);
v_isShared_4791_ = v_isSharedCheck_4806_;
goto v_resetjp_4789_;
}
v_resetjp_4789_:
{
lean_object* v___x_4792_; lean_object* v___x_4793_; lean_object* v___x_4794_; lean_object* v___x_4795_; lean_object* v___x_4796_; lean_object* v___x_4797_; lean_object* v___x_4798_; uint8_t v___x_4799_; lean_object* v___x_4800_; lean_object* v___x_4801_; lean_object* v___x_4803_; 
v___x_4792_ = ((lean_object*)(l_Lake_RemoteExec_probe___lam__1___closed__0));
v___x_4793_ = lean_unsigned_to_nat(2u);
v___x_4794_ = lean_mk_empty_array_with_capacity(v___x_4793_);
v___x_4795_ = lean_array_push(v___x_4794_, v_lean_4777_);
v___x_4796_ = lean_array_push(v___x_4795_, v___x_4792_);
v___x_4797_ = ((lean_object*)(l_Lake_RemoteExec_probe___lam__1___closed__1));
v___x_4798_ = lean_unsigned_to_nat(15u);
v___x_4799_ = 1;
v___x_4800_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__2___closed__0));
v___x_4801_ = lean_string_append(v___x_4800_, v_memory_4778_);
if (v_isShared_4791_ == 0)
{
lean_ctor_set(v___x_4790_, 13, v___x_4801_);
lean_ctor_set(v___x_4790_, 10, v___x_4797_);
lean_ctor_set(v___x_4790_, 9, v___x_4797_);
lean_ctor_set(v___x_4790_, 8, v___x_4797_);
lean_ctor_set(v___x_4790_, 7, v___x_4797_);
lean_ctor_set(v___x_4790_, 6, v___x_4797_);
lean_ctor_set(v___x_4790_, 5, v___x_4797_);
lean_ctor_set(v___x_4790_, 4, v_workerWaitSecs_4779_);
lean_ctor_set(v___x_4790_, 3, v___x_4798_);
lean_ctor_set(v___x_4790_, 1, v___x_4797_);
lean_ctor_set(v___x_4790_, 0, v___x_4796_);
v___x_4803_ = v___x_4790_;
goto v_reusejp_4802_;
}
else
{
lean_object* v_reuseFailAlloc_4805_; 
v_reuseFailAlloc_4805_ = lean_alloc_ctor(0, 14, 2);
lean_ctor_set(v_reuseFailAlloc_4805_, 0, v___x_4796_);
lean_ctor_set(v_reuseFailAlloc_4805_, 1, v___x_4797_);
lean_ctor_set(v_reuseFailAlloc_4805_, 2, v_platform_4785_);
lean_ctor_set(v_reuseFailAlloc_4805_, 3, v___x_4798_);
lean_ctor_set(v_reuseFailAlloc_4805_, 4, v_workerWaitSecs_4779_);
lean_ctor_set(v_reuseFailAlloc_4805_, 5, v___x_4797_);
lean_ctor_set(v_reuseFailAlloc_4805_, 6, v___x_4797_);
lean_ctor_set(v_reuseFailAlloc_4805_, 7, v___x_4797_);
lean_ctor_set(v_reuseFailAlloc_4805_, 8, v___x_4797_);
lean_ctor_set(v_reuseFailAlloc_4805_, 9, v___x_4797_);
lean_ctor_set(v_reuseFailAlloc_4805_, 10, v___x_4797_);
lean_ctor_set(v_reuseFailAlloc_4805_, 11, v_invocationId_4787_);
lean_ctor_set(v_reuseFailAlloc_4805_, 12, v_clientLabel_4788_);
lean_ctor_set(v_reuseFailAlloc_4805_, 13, v___x_4801_);
lean_ctor_set_uint8(v_reuseFailAlloc_4805_, sizeof(void*)*14 + 1, v_doNotCache_4786_);
v___x_4803_ = v_reuseFailAlloc_4805_;
goto v_reusejp_4802_;
}
v_reusejp_4802_:
{
lean_object* v___x_4804_; 
lean_ctor_set_uint8(v___x_4803_, sizeof(void*)*14, v___x_4799_);
v___x_4804_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_run(v_a_4784_, v___x_4803_);
return v___x_4804_;
}
}
}
else
{
lean_object* v_a_4818_; lean_object* v___x_4820_; uint8_t v_isShared_4821_; uint8_t v_isSharedCheck_4825_; 
lean_dec(v_a_4782_);
lean_dec(v_workerWaitSecs_4779_);
lean_dec_ref(v_lean_4777_);
v_a_4818_ = lean_ctor_get(v___x_4783_, 0);
v_isSharedCheck_4825_ = !lean_is_exclusive(v___x_4783_);
if (v_isSharedCheck_4825_ == 0)
{
v___x_4820_ = v___x_4783_;
v_isShared_4821_ = v_isSharedCheck_4825_;
goto v_resetjp_4819_;
}
else
{
lean_inc(v_a_4818_);
lean_dec(v___x_4783_);
v___x_4820_ = lean_box(0);
v_isShared_4821_ = v_isSharedCheck_4825_;
goto v_resetjp_4819_;
}
v_resetjp_4819_:
{
lean_object* v___x_4823_; 
if (v_isShared_4821_ == 0)
{
v___x_4823_ = v___x_4820_;
goto v_reusejp_4822_;
}
else
{
lean_object* v_reuseFailAlloc_4824_; 
v_reuseFailAlloc_4824_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4824_, 0, v_a_4818_);
v___x_4823_ = v_reuseFailAlloc_4824_;
goto v_reusejp_4822_;
}
v_reusejp_4822_:
{
return v___x_4823_;
}
}
}
}
else
{
lean_object* v_a_4826_; lean_object* v___x_4828_; uint8_t v_isShared_4829_; uint8_t v_isSharedCheck_4833_; 
lean_dec(v_workerWaitSecs_4779_);
lean_dec_ref(v_lean_4777_);
lean_dec_ref(v_cfg_4776_);
v_a_4826_ = lean_ctor_get(v___x_4781_, 0);
v_isSharedCheck_4833_ = !lean_is_exclusive(v___x_4781_);
if (v_isSharedCheck_4833_ == 0)
{
v___x_4828_ = v___x_4781_;
v_isShared_4829_ = v_isSharedCheck_4833_;
goto v_resetjp_4827_;
}
else
{
lean_inc(v_a_4826_);
lean_dec(v___x_4781_);
v___x_4828_ = lean_box(0);
v_isShared_4829_ = v_isSharedCheck_4833_;
goto v_resetjp_4827_;
}
v_resetjp_4827_:
{
lean_object* v___x_4831_; 
if (v_isShared_4829_ == 0)
{
v___x_4831_ = v___x_4828_;
goto v_reusejp_4830_;
}
else
{
lean_object* v_reuseFailAlloc_4832_; 
v_reuseFailAlloc_4832_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4832_, 0, v_a_4826_);
v___x_4831_ = v_reuseFailAlloc_4832_;
goto v_reusejp_4830_;
}
v_reusejp_4830_:
{
return v___x_4831_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__2___boxed(lean_object* v___x_4834_, lean_object* v_cfg_4835_, lean_object* v_lean_4836_, lean_object* v_memory_4837_, lean_object* v_workerWaitSecs_4838_, lean_object* v___y_4839_){
_start:
{
lean_object* v_res_4840_; 
v_res_4840_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__2(v___x_4834_, v_cfg_4835_, v_lean_4836_, v_memory_4837_, v_workerWaitSecs_4838_);
lean_dec_ref(v_memory_4837_);
return v_res_4840_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__3___closed__2(void){
_start:
{
lean_object* v___x_4846_; lean_object* v___x_4847_; 
v___x_4846_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__3___closed__1));
v___x_4847_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_4846_);
return v___x_4847_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__3___closed__3(void){
_start:
{
lean_object* v___x_4848_; lean_object* v___x_4849_; lean_object* v___x_4850_; lean_object* v___x_4851_; 
v___x_4848_ = lean_unsigned_to_nat(0u);
v___x_4849_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__3___closed__2, &l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__3___closed__2_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__3___closed__2);
v___x_4850_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__3___closed__1));
v___x_4851_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_4851_, 0, v___x_4850_);
lean_ctor_set(v___x_4851_, 1, v___x_4849_);
lean_ctor_set(v___x_4851_, 2, v___x_4848_);
lean_ctor_set(v___x_4851_, 3, v___x_4848_);
return v___x_4851_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__3(lean_object* v_s_4852_){
_start:
{
lean_object* v___x_4853_; uint8_t v___x_4854_; uint8_t v___x_4855_; 
v___x_4853_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__3___closed__3, &l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__3___closed__3_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__3___closed__3);
v___x_4854_ = 0;
v___x_4855_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1_spec__1___redArg(v_s_4852_, v___x_4853_, v___x_4854_);
return v___x_4855_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__3___boxed(lean_object* v_s_4856_){
_start:
{
uint8_t v_res_4857_; lean_object* v_r_4858_; 
v_res_4857_ = l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__3(v_s_4856_);
lean_dec_ref(v_s_4856_);
v_r_4858_ = lean_box(v_res_4857_);
return v_r_4858_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__0(void){
_start:
{
lean_object* v___x_4859_; lean_object* v___x_4860_; 
v___x_4859_ = l_Lake_RemoteExec_noActionLog;
v___x_4860_ = lean_string_utf8_byte_size(v___x_4859_);
return v___x_4860_;
}
}
static uint8_t _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__1(void){
_start:
{
lean_object* v___x_4861_; lean_object* v___x_4862_; uint8_t v___x_4863_; 
v___x_4861_ = lean_unsigned_to_nat(0u);
v___x_4862_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__0, &l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__0_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__0);
v___x_4863_ = lean_nat_dec_eq(v___x_4862_, v___x_4861_);
return v___x_4863_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__2(void){
_start:
{
lean_object* v___x_4864_; lean_object* v___x_4865_; lean_object* v___x_4866_; lean_object* v___x_4867_; 
v___x_4864_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__0, &l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__0_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__0);
v___x_4865_ = lean_unsigned_to_nat(0u);
v___x_4866_ = l_Lake_RemoteExec_noActionLog;
v___x_4867_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4867_, 0, v___x_4866_);
lean_ctor_set(v___x_4867_, 1, v___x_4865_);
lean_ctor_set(v___x_4867_, 2, v___x_4864_);
return v___x_4867_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__3(void){
_start:
{
lean_object* v___x_4868_; lean_object* v___x_4869_; 
v___x_4868_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__2, &l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__2_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__2);
v___x_4869_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_4868_);
return v___x_4869_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__4(void){
_start:
{
lean_object* v___x_4870_; lean_object* v___x_4871_; lean_object* v___x_4872_; lean_object* v___x_4873_; 
v___x_4870_ = lean_unsigned_to_nat(0u);
v___x_4871_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__3, &l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__3_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__3);
v___x_4872_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__2, &l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__2_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__2);
v___x_4873_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_4873_, 0, v___x_4872_);
lean_ctor_set(v___x_4873_, 1, v___x_4871_);
lean_ctor_set(v___x_4873_, 2, v___x_4870_);
lean_ctor_set(v___x_4873_, 3, v___x_4870_);
return v___x_4873_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2(lean_object* v_s_4874_){
_start:
{
lean_object* v___y_4876_; uint8_t v___x_4879_; 
v___x_4879_ = lean_uint8_once(&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__1, &l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__1_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__1);
if (v___x_4879_ == 0)
{
lean_object* v___x_4880_; 
v___x_4880_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__4, &l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__4_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__4);
v___y_4876_ = v___x_4880_;
goto v___jp_4875_;
}
else
{
lean_object* v___x_4881_; 
v___x_4881_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_inputNotFound_spec__0___closed__0));
v___y_4876_ = v___x_4881_;
goto v___jp_4875_;
}
v___jp_4875_:
{
uint8_t v___x_4877_; uint8_t v___x_4878_; 
v___x_4877_ = 0;
lean_inc(v___y_4876_);
v___x_4878_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_RemoteExec_errorCode_spec__1_spec__1___redArg(v_s_4874_, v___y_4876_, v___x_4877_);
return v___x_4878_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___boxed(lean_object* v_s_4882_){
_start:
{
uint8_t v_res_4883_; lean_object* v_r_4884_; 
v_res_4883_ = l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2(v_s_4882_);
lean_dec_ref(v_s_4882_);
v_r_4884_ = lean_box(v_res_4883_);
return v_r_4884_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__1(lean_object* v___x_4890_, lean_object* v_cfg_4891_, lean_object* v_request_4892_, lean_object* v_lean_4893_, lean_object* v_memory_4894_, lean_object* v_workerWaitSecs_4895_, lean_object* v___f_4896_, lean_object* v___x_4897_, lean_object* v___x_4898_){
_start:
{
lean_object* v___x_4900_; lean_object* v___x_4901_; lean_object* v___f_4902_; lean_object* v___x_4903_; 
v___x_4900_ = l_Lake_eprintInfoProcess(v___x_4890_);
v___x_4901_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction(v_cfg_4891_, v_request_4892_);
lean_inc_ref(v_memory_4894_);
v___f_4902_ = lean_alloc_closure((void*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__2___boxed), 6, 5);
lean_closure_set(v___f_4902_, 0, v___x_4901_);
lean_closure_set(v___f_4902_, 1, v_cfg_4891_);
lean_closure_set(v___f_4902_, 2, v_lean_4893_);
lean_closure_set(v___f_4902_, 3, v_memory_4894_);
lean_closure_set(v___f_4902_, 4, v_workerWaitSecs_4895_);
v___x_4903_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_clientIO___redArg(v___f_4902_, v___f_4896_);
if (lean_obj_tag(v___x_4903_) == 0)
{
lean_object* v_a_4904_; lean_object* v___x_4906_; uint8_t v_isShared_4907_; uint8_t v_isSharedCheck_4958_; 
v_a_4904_ = lean_ctor_get(v___x_4903_, 0);
v_isSharedCheck_4958_ = !lean_is_exclusive(v___x_4903_);
if (v_isSharedCheck_4958_ == 0)
{
v___x_4906_ = v___x_4903_;
v_isShared_4907_ = v_isSharedCheck_4958_;
goto v_resetjp_4905_;
}
else
{
lean_inc(v_a_4904_);
lean_dec(v___x_4903_);
v___x_4906_ = lean_box(0);
v_isShared_4907_ = v_isSharedCheck_4958_;
goto v_resetjp_4905_;
}
v_resetjp_4905_:
{
uint8_t v_code_4912_; lean_object* v_codeText_4913_; lean_object* v_message_4914_; uint8_t v_inputLost_4915_; lean_object* v___x_4916_; uint8_t v___x_4917_; 
v_code_4912_ = lean_ctor_get_uint8(v_a_4904_, sizeof(void*)*9);
v_codeText_4913_ = lean_ctor_get(v_a_4904_, 0);
v_message_4914_ = lean_ctor_get(v_a_4904_, 1);
v_inputLost_4915_ = lean_ctor_get_uint8(v_a_4904_, sizeof(void*)*9 + 1);
v___x_4916_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce___lam__0___closed__0));
v___x_4917_ = lean_string_dec_eq(v_codeText_4913_, v___x_4916_);
if (v___x_4917_ == 0)
{
lean_object* v___x_4918_; lean_object* v___x_4919_; lean_object* v___x_4920_; uint8_t v___x_4921_; 
v___x_4918_ = lean_unsigned_to_nat(0u);
v___x_4919_ = lean_string_utf8_byte_size(v_message_4914_);
lean_inc_ref(v_message_4914_);
v___x_4920_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4920_, 0, v_message_4914_);
lean_ctor_set(v___x_4920_, 1, v___x_4918_);
lean_ctor_set(v___x_4920_, 2, v___x_4919_);
v___x_4921_ = l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2(v___x_4920_);
if (v___x_4921_ == 0)
{
lean_del_object(v___x_4906_);
if (v_inputLost_4915_ == 0)
{
uint8_t v___x_4922_; 
v___x_4922_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers(v_a_4904_);
if (v___x_4922_ == 0)
{
switch(v_code_4912_)
{
case 0:
{
lean_object* v___x_4923_; 
lean_dec_ref_known(v___x_4920_, 3);
lean_dec_ref(v_memory_4894_);
v___x_4923_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4923_, 0, v_a_4904_);
return v___x_4923_;
}
case 2:
{
uint8_t v___x_4924_; 
lean_inc_ref(v_message_4914_);
v___x_4924_ = l_Lake_RemoteExec_callOverdue(v_message_4914_);
if (v___x_4924_ == 0)
{
uint8_t v___x_4925_; 
lean_dec(v_a_4904_);
v___x_4925_ = l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__3(v___x_4920_);
lean_dec_ref_known(v___x_4920_, 3);
if (v___x_4925_ == 0)
{
lean_object* v___x_4926_; 
lean_dec_ref(v_memory_4894_);
v___x_4926_ = lean_box(0);
return v___x_4926_;
}
else
{
lean_object* v___x_4927_; lean_object* v___x_4928_; lean_object* v___x_4929_; lean_object* v___x_4930_; lean_object* v___x_4931_; lean_object* v___x_4932_; lean_object* v___x_4933_; 
v___x_4927_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__1___closed__0));
v___x_4928_ = lean_string_append(v___x_4927_, v_memory_4894_);
lean_dec_ref(v_memory_4894_);
v___x_4929_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__1___closed__1));
v___x_4930_ = lean_string_append(v___x_4928_, v___x_4929_);
v___x_4931_ = lean_string_append(v___x_4930_, v___x_4897_);
v___x_4932_ = lean_string_append(v___x_4931_, v___x_4898_);
v___x_4933_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4933_, 0, v___x_4932_);
return v___x_4933_;
}
}
else
{
lean_object* v___x_4934_; 
lean_dec_ref_known(v___x_4920_, 3);
lean_dec_ref(v_memory_4894_);
v___x_4934_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4934_, 0, v_a_4904_);
return v___x_4934_;
}
}
default: 
{
lean_object* v___x_4935_; lean_object* v_str_4936_; lean_object* v_startInclusive_4937_; lean_object* v_endExclusive_4938_; lean_object* v___x_4939_; lean_object* v___x_4940_; lean_object* v___x_4941_; lean_object* v___x_4942_; lean_object* v___x_4943_; lean_object* v___x_4944_; lean_object* v___x_4945_; 
lean_dec(v_a_4904_);
v___x_4935_ = l_String_Slice_trimAscii(v___x_4920_);
v_str_4936_ = lean_ctor_get(v___x_4935_, 0);
lean_inc_ref(v_str_4936_);
v_startInclusive_4937_ = lean_ctor_get(v___x_4935_, 1);
lean_inc(v_startInclusive_4937_);
v_endExclusive_4938_ = lean_ctor_get(v___x_4935_, 2);
lean_inc(v_endExclusive_4938_);
lean_dec_ref(v___x_4935_);
v___x_4939_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__1___closed__2));
v___x_4940_ = lean_string_append(v___x_4939_, v_memory_4894_);
lean_dec_ref(v_memory_4894_);
v___x_4941_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs___closed__1));
v___x_4942_ = lean_string_append(v___x_4940_, v___x_4941_);
v___x_4943_ = lean_string_utf8_extract_fast(v_str_4936_, v_startInclusive_4937_, v_endExclusive_4938_);
lean_dec(v_endExclusive_4938_);
lean_dec(v_startInclusive_4937_);
lean_dec_ref(v_str_4936_);
v___x_4944_ = lean_string_append(v___x_4942_, v___x_4943_);
lean_dec_ref(v___x_4943_);
v___x_4945_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4945_, 0, v___x_4944_);
return v___x_4945_;
}
}
}
else
{
lean_object* v___x_4946_; lean_object* v_str_4947_; lean_object* v_startInclusive_4948_; lean_object* v_endExclusive_4949_; lean_object* v___x_4950_; lean_object* v___x_4951_; lean_object* v___x_4952_; lean_object* v___x_4953_; lean_object* v___x_4954_; lean_object* v___x_4955_; lean_object* v___x_4956_; 
lean_dec(v_a_4904_);
v___x_4946_ = l_String_Slice_trimAscii(v___x_4920_);
v_str_4947_ = lean_ctor_get(v___x_4946_, 0);
lean_inc_ref(v_str_4947_);
v_startInclusive_4948_ = lean_ctor_get(v___x_4946_, 1);
lean_inc(v_startInclusive_4948_);
v_endExclusive_4949_ = lean_ctor_get(v___x_4946_, 2);
lean_inc(v_endExclusive_4949_);
lean_dec_ref(v___x_4946_);
v___x_4950_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__1___closed__3));
v___x_4951_ = lean_string_append(v___x_4950_, v_memory_4894_);
lean_dec_ref(v_memory_4894_);
v___x_4952_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__1___closed__4));
v___x_4953_ = lean_string_append(v___x_4951_, v___x_4952_);
v___x_4954_ = lean_string_utf8_extract_fast(v_str_4947_, v_startInclusive_4948_, v_endExclusive_4949_);
lean_dec(v_endExclusive_4949_);
lean_dec(v_startInclusive_4948_);
lean_dec_ref(v_str_4947_);
v___x_4955_ = lean_string_append(v___x_4953_, v___x_4954_);
lean_dec_ref(v___x_4954_);
v___x_4956_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4956_, 0, v___x_4955_);
return v___x_4956_;
}
}
else
{
lean_object* v___x_4957_; 
lean_dec_ref_known(v___x_4920_, 3);
lean_dec_ref(v_memory_4894_);
v___x_4957_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4957_, 0, v_a_4904_);
return v___x_4957_;
}
}
else
{
lean_dec_ref_known(v___x_4920_, 3);
lean_dec_ref(v_memory_4894_);
goto v___jp_4908_;
}
}
else
{
lean_dec_ref(v_memory_4894_);
goto v___jp_4908_;
}
v___jp_4908_:
{
lean_object* v___x_4910_; 
if (v_isShared_4907_ == 0)
{
lean_ctor_set_tag(v___x_4906_, 2);
v___x_4910_ = v___x_4906_;
goto v_reusejp_4909_;
}
else
{
lean_object* v_reuseFailAlloc_4911_; 
v_reuseFailAlloc_4911_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4911_, 0, v_a_4904_);
v___x_4910_ = v_reuseFailAlloc_4911_;
goto v_reusejp_4909_;
}
v_reusejp_4909_:
{
return v___x_4910_;
}
}
}
}
else
{
lean_object* v___x_4959_; 
lean_dec_ref_known(v___x_4903_, 1);
lean_dec_ref(v_memory_4894_);
v___x_4959_ = lean_box(0);
return v___x_4959_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__1___boxed(lean_object* v___x_4960_, lean_object* v_cfg_4961_, lean_object* v_request_4962_, lean_object* v_lean_4963_, lean_object* v_memory_4964_, lean_object* v_workerWaitSecs_4965_, lean_object* v___f_4966_, lean_object* v___x_4967_, lean_object* v___x_4968_, lean_object* v___y_4969_){
_start:
{
lean_object* v_res_4970_; 
v_res_4970_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__1(v___x_4960_, v_cfg_4961_, v_request_4962_, v_lean_4963_, v_memory_4964_, v_workerWaitSecs_4965_, v___f_4966_, v___x_4967_, v___x_4968_);
lean_dec_ref(v___x_4968_);
lean_dec_ref(v___x_4967_);
lean_dec_ref(v___x_4960_);
return v_res_4970_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__4(lean_object* v_memory_4974_, lean_object* v_as_4975_, size_t v_sz_4976_, size_t v_i_4977_, lean_object* v_b_4978_){
_start:
{
uint8_t v___x_4979_; 
v___x_4979_ = lean_usize_dec_lt(v_i_4977_, v_sz_4976_);
if (v___x_4979_ == 0)
{
lean_inc_ref(v_b_4978_);
return v_b_4978_;
}
else
{
lean_object* v_a_4980_; lean_object* v_fst_4981_; lean_object* v___x_4982_; uint8_t v___x_4983_; 
v_a_4980_ = lean_array_uget_borrowed(v_as_4975_, v_i_4977_);
v_fst_4981_ = lean_ctor_get(v_a_4980_, 0);
v___x_4982_ = lean_box(0);
v___x_4983_ = lean_string_dec_eq(v_fst_4981_, v_memory_4974_);
if (v___x_4983_ == 0)
{
lean_object* v___x_4984_; size_t v___x_4985_; size_t v___x_4986_; 
v___x_4984_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__4___closed__0));
v___x_4985_ = ((size_t)1ULL);
v___x_4986_ = lean_usize_add(v_i_4977_, v___x_4985_);
v_i_4977_ = v___x_4986_;
v_b_4978_ = v___x_4984_;
goto _start;
}
else
{
lean_object* v___x_4988_; lean_object* v___x_4989_; lean_object* v___x_4990_; 
lean_inc(v_a_4980_);
v___x_4988_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4988_, 0, v_a_4980_);
v___x_4989_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4989_, 0, v___x_4988_);
v___x_4990_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4990_, 0, v___x_4989_);
lean_ctor_set(v___x_4990_, 1, v___x_4982_);
return v___x_4990_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__4___boxed(lean_object* v_memory_4991_, lean_object* v_as_4992_, lean_object* v_sz_4993_, lean_object* v_i_4994_, lean_object* v_b_4995_){
_start:
{
size_t v_sz_boxed_4996_; size_t v_i_boxed_4997_; lean_object* v_res_4998_; 
v_sz_boxed_4996_ = lean_unbox_usize(v_sz_4993_);
lean_dec(v_sz_4993_);
v_i_boxed_4997_ = lean_unbox_usize(v_i_4994_);
lean_dec(v_i_4994_);
v_res_4998_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__4(v_memory_4991_, v_as_4992_, v_sz_boxed_4996_, v_i_boxed_4997_, v_b_4995_);
lean_dec_ref(v_b_4995_);
lean_dec_ref(v_as_4992_);
lean_dec_ref(v_memory_4991_);
return v_res_4998_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__3(lean_object* v_memory_4999_, lean_object* v_ask_5000_, lean_object* v___y_5001_){
_start:
{
lean_object* v___x_5003_; lean_object* v___x_5011_; size_t v_sz_5012_; size_t v___x_5013_; lean_object* v___x_5014_; lean_object* v_fst_5015_; 
v___x_5003_ = lean_st_ref_get(v___y_5001_);
v___x_5011_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__4___closed__0));
v_sz_5012_ = lean_array_size(v___x_5003_);
v___x_5013_ = ((size_t)0ULL);
v___x_5014_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__4(v_memory_4999_, v___x_5003_, v_sz_5012_, v___x_5013_, v___x_5011_);
lean_dec(v___x_5003_);
v_fst_5015_ = lean_ctor_get(v___x_5014_, 0);
lean_inc(v_fst_5015_);
lean_dec_ref(v___x_5014_);
if (lean_obj_tag(v_fst_5015_) == 0)
{
goto v___jp_5004_;
}
else
{
lean_object* v_val_5016_; 
v_val_5016_ = lean_ctor_get(v_fst_5015_, 0);
lean_inc(v_val_5016_);
lean_dec_ref_known(v_fst_5015_, 1);
if (lean_obj_tag(v_val_5016_) == 1)
{
lean_object* v_val_5017_; lean_object* v_snd_5018_; 
lean_dec_ref(v_ask_5000_);
lean_dec_ref(v_memory_4999_);
v_val_5017_ = lean_ctor_get(v_val_5016_, 0);
lean_inc(v_val_5017_);
lean_dec_ref_known(v_val_5016_, 1);
v_snd_5018_ = lean_ctor_get(v_val_5017_, 1);
lean_inc(v_snd_5018_);
lean_dec(v_val_5017_);
return v_snd_5018_;
}
else
{
lean_dec(v_val_5016_);
goto v___jp_5004_;
}
}
v___jp_5004_:
{
lean_object* v___x_5005_; lean_object* v___x_5006_; lean_object* v___x_5007_; lean_object* v___x_5008_; lean_object* v___x_5009_; lean_object* v___x_5010_; 
v___x_5005_ = lean_unsigned_to_nat(9u);
v___x_5006_ = lean_io_as_task(v_ask_5000_, v___x_5005_);
v___x_5007_ = lean_st_ref_take(v___y_5001_);
lean_inc_ref(v___x_5006_);
v___x_5008_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5008_, 0, v_memory_4999_);
lean_ctor_set(v___x_5008_, 1, v___x_5006_);
v___x_5009_ = lean_array_push(v___x_5007_, v___x_5008_);
v___x_5010_ = lean_st_ref_put(v___y_5001_, v___x_5009_);
return v___x_5006_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__3___boxed(lean_object* v_memory_5019_, lean_object* v_ask_5020_, lean_object* v___y_5021_, lean_object* v___y_5022_){
_start:
{
lean_object* v_res_5023_; 
v_res_5023_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__3(v_memory_5019_, v_ask_5020_, v___y_5021_);
lean_dec(v___y_5021_);
return v_res_5023_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers(lean_object* v_cfg_5027_, lean_object* v_memory_5028_, lean_object* v_request_5029_){
_start:
{
lean_object* v_lean_5031_; lean_object* v_workerWaitSecs_5032_; lean_object* v___f_5033_; lean_object* v___f_5034_; lean_object* v___x_5035_; lean_object* v___x_5036_; lean_object* v___x_5037_; lean_object* v___x_5038_; lean_object* v___x_5039_; lean_object* v___x_5040_; lean_object* v___x_5041_; lean_object* v___x_5042_; lean_object* v_ask_5043_; lean_object* v___f_5044_; lean_object* v___x_5045_; lean_object* v___x_5046_; lean_object* v___x_5047_; 
v_lean_5031_ = lean_ctor_get(v_cfg_5027_, 1);
lean_inc_ref(v_lean_5031_);
v_workerWaitSecs_5032_ = lean_ctor_get(v_cfg_5027_, 7);
lean_inc_n(v_workerWaitSecs_5032_, 2);
lean_inc_ref_n(v_memory_5028_, 2);
v___f_5033_ = lean_alloc_closure((void*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__0___boxed), 3, 1);
lean_closure_set(v___f_5033_, 0, v_memory_5028_);
v___f_5034_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce___closed__0));
v___x_5035_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___closed__0));
v___x_5036_ = lean_string_append(v___x_5035_, v_memory_5028_);
v___x_5037_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___closed__1));
v___x_5038_ = lean_string_append(v___x_5036_, v___x_5037_);
v___x_5039_ = l_Nat_reprFast(v_workerWaitSecs_5032_);
v___x_5040_ = lean_string_append(v___x_5038_, v___x_5039_);
v___x_5041_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___closed__2));
v___x_5042_ = lean_string_append(v___x_5040_, v___x_5041_);
v_ask_5043_ = lean_alloc_closure((void*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__1___boxed), 10, 9);
lean_closure_set(v_ask_5043_, 0, v___x_5042_);
lean_closure_set(v_ask_5043_, 1, v_cfg_5027_);
lean_closure_set(v_ask_5043_, 2, v_request_5029_);
lean_closure_set(v_ask_5043_, 3, v_lean_5031_);
lean_closure_set(v_ask_5043_, 4, v_memory_5028_);
lean_closure_set(v_ask_5043_, 5, v_workerWaitSecs_5032_);
lean_closure_set(v_ask_5043_, 6, v___f_5034_);
lean_closure_set(v_ask_5043_, 7, v___x_5039_);
lean_closure_set(v_ask_5043_, 8, v___x_5041_);
v___f_5044_ = lean_alloc_closure((void*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__3___boxed), 4, 2);
lean_closure_set(v___f_5044_, 0, v_memory_5028_);
lean_closure_set(v___f_5044_, 1, v_ask_5043_);
v___x_5045_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_workersRef;
v___x_5046_ = l_Std_Mutex_atomically___at___00Lake_RemoteExec_shutdown_spec__1___redArg(v___x_5045_, v___f_5044_);
v___x_5047_ = lean_io_wait(v___x_5046_);
if (lean_obj_tag(v___x_5047_) == 2)
{
lean_object* v___x_5048_; 
v___x_5048_ = l_Std_Mutex_atomically___at___00Lake_RemoteExec_shutdown_spec__1___redArg(v___x_5045_, v___f_5033_);
lean_dec(v___x_5048_);
return v___x_5047_;
}
else
{
lean_dec_ref(v___f_5033_);
return v___x_5047_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___boxed(lean_object* v_cfg_5049_, lean_object* v_memory_5050_, lean_object* v_request_5051_, lean_object* v_a_5052_){
_start:
{
lean_object* v_res_5053_; 
v_res_5053_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers(v_cfg_5049_, v_memory_5050_, v_request_5051_);
return v_res_5053_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_outOfMemory(lean_object* v_params_5060_, lean_object* v_killed_5061_, lean_object* v_why_5062_){
_start:
{
lean_object* v___y_5064_; lean_object* v___y_5065_; lean_object* v___y_5066_; lean_object* v___y_5067_; lean_object* v___y_5068_; lean_object* v___y_5069_; uint8_t v___y_5070_; lean_object* v___y_5071_; lean_object* v___y_5072_; lean_object* v___y_5073_; lean_object* v___y_5077_; lean_object* v___y_5078_; lean_object* v___y_5079_; uint8_t v___y_5080_; lean_object* v___y_5081_; lean_object* v___y_5082_; lean_object* v___y_5083_; lean_object* v___y_5084_; lean_object* v___y_5085_; lean_object* v___y_5094_; lean_object* v___y_5095_; lean_object* v___y_5096_; lean_object* v___y_5097_; lean_object* v___y_5098_; uint8_t v___y_5099_; lean_object* v___y_5100_; lean_object* v___y_5101_; lean_object* v___y_5110_; lean_object* v___x_5129_; lean_object* v___x_5130_; 
v___x_5129_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__4));
v___x_5130_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__3(v_params_5060_, v___x_5129_);
if (lean_obj_tag(v___x_5130_) == 0)
{
lean_object* v___x_5131_; 
lean_dec_ref_known(v___x_5130_, 1);
v___x_5131_ = lean_box(0);
v___y_5110_ = v___x_5131_;
goto v___jp_5109_;
}
else
{
lean_object* v_a_5132_; lean_object* v___x_5134_; uint8_t v_isShared_5135_; uint8_t v_isSharedCheck_5139_; 
v_a_5132_ = lean_ctor_get(v___x_5130_, 0);
v_isSharedCheck_5139_ = !lean_is_exclusive(v___x_5130_);
if (v_isSharedCheck_5139_ == 0)
{
v___x_5134_ = v___x_5130_;
v_isShared_5135_ = v_isSharedCheck_5139_;
goto v_resetjp_5133_;
}
else
{
lean_inc(v_a_5132_);
lean_dec(v___x_5130_);
v___x_5134_ = lean_box(0);
v_isShared_5135_ = v_isSharedCheck_5139_;
goto v_resetjp_5133_;
}
v_resetjp_5133_:
{
lean_object* v___x_5137_; 
if (v_isShared_5135_ == 0)
{
v___x_5137_ = v___x_5134_;
goto v_reusejp_5136_;
}
else
{
lean_object* v_reuseFailAlloc_5138_; 
v_reuseFailAlloc_5138_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5138_, 0, v_a_5132_);
v___x_5137_ = v_reuseFailAlloc_5138_;
goto v_reusejp_5136_;
}
v_reusejp_5136_:
{
v___y_5110_ = v___x_5137_;
goto v___jp_5109_;
}
}
}
v___jp_5063_:
{
uint8_t v___x_5074_; lean_object* v___x_5075_; 
v___x_5074_ = 0;
lean_inc_ref(v___y_5071_);
lean_inc_ref(v___y_5064_);
v___x_5075_ = lean_alloc_ctor(0, 9, 2);
lean_ctor_set(v___x_5075_, 0, v___y_5064_);
lean_ctor_set(v___x_5075_, 1, v___y_5067_);
lean_ctor_set(v___x_5075_, 2, v___y_5071_);
lean_ctor_set(v___x_5075_, 3, v___y_5066_);
lean_ctor_set(v___x_5075_, 4, v___y_5065_);
lean_ctor_set(v___x_5075_, 5, v___y_5069_);
lean_ctor_set(v___x_5075_, 6, v___y_5068_);
lean_ctor_set(v___x_5075_, 7, v___y_5072_);
lean_ctor_set(v___x_5075_, 8, v___y_5073_);
lean_ctor_set_uint8(v___x_5075_, sizeof(void*)*9, v___y_5070_);
lean_ctor_set_uint8(v___x_5075_, sizeof(void*)*9 + 1, v___x_5074_);
return v___x_5075_;
}
v___jp_5076_:
{
lean_object* v___x_5086_; lean_object* v___x_5087_; lean_object* v___x_5088_; uint8_t v___x_5089_; 
v___x_5086_ = lean_array_get_size(v___y_5084_);
v___x_5087_ = lean_unsigned_to_nat(1u);
v___x_5088_ = lean_nat_sub(v___x_5086_, v___x_5087_);
v___x_5089_ = lean_nat_dec_lt(v___x_5088_, v___x_5086_);
if (v___x_5089_ == 0)
{
lean_object* v___x_5090_; 
lean_dec(v___x_5088_);
v___x_5090_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedKill_default___closed__0));
v___y_5064_ = v___y_5077_;
v___y_5065_ = v___y_5085_;
v___y_5066_ = v___y_5078_;
v___y_5067_ = v___y_5079_;
v___y_5068_ = v___y_5082_;
v___y_5069_ = v___y_5081_;
v___y_5070_ = v___y_5080_;
v___y_5071_ = v___y_5083_;
v___y_5072_ = v___y_5084_;
v___y_5073_ = v___x_5090_;
goto v___jp_5063_;
}
else
{
lean_object* v___x_5091_; lean_object* v_memory_5092_; 
v___x_5091_ = lean_array_fget_borrowed(v___y_5084_, v___x_5088_);
lean_dec(v___x_5088_);
v_memory_5092_ = lean_ctor_get(v___x_5091_, 0);
lean_inc_ref(v_memory_5092_);
v___y_5064_ = v___y_5077_;
v___y_5065_ = v___y_5085_;
v___y_5066_ = v___y_5078_;
v___y_5067_ = v___y_5079_;
v___y_5068_ = v___y_5082_;
v___y_5069_ = v___y_5081_;
v___y_5070_ = v___y_5080_;
v___y_5071_ = v___y_5083_;
v___y_5072_ = v___y_5084_;
v___y_5073_ = v_memory_5092_;
goto v___jp_5063_;
}
}
v___jp_5093_:
{
lean_object* v___x_5102_; lean_object* v___x_5103_; lean_object* v___x_5104_; lean_object* v___x_5105_; uint8_t v___x_5106_; 
v___x_5102_ = lean_string_append(v___y_5095_, v___y_5101_);
v___x_5103_ = lean_unsigned_to_nat(0u);
v___x_5104_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedError_default___closed__1));
v___x_5105_ = lean_string_utf8_byte_size(v___y_5096_);
v___x_5106_ = lean_nat_dec_eq(v___x_5105_, v___x_5103_);
if (v___x_5106_ == 0)
{
lean_object* v___x_5107_; 
v___x_5107_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5107_, 0, v___y_5096_);
v___y_5077_ = v___y_5094_;
v___y_5078_ = v___x_5103_;
v___y_5079_ = v___x_5102_;
v___y_5080_ = v___y_5099_;
v___y_5081_ = v___y_5098_;
v___y_5082_ = v___y_5097_;
v___y_5083_ = v___x_5104_;
v___y_5084_ = v___y_5100_;
v___y_5085_ = v___x_5107_;
goto v___jp_5076_;
}
else
{
lean_object* v___x_5108_; 
lean_dec_ref(v___y_5096_);
v___x_5108_ = lean_box(0);
v___y_5077_ = v___y_5094_;
v___y_5078_ = v___x_5103_;
v___y_5079_ = v___x_5102_;
v___y_5080_ = v___y_5099_;
v___y_5081_ = v___y_5098_;
v___y_5082_ = v___y_5097_;
v___y_5083_ = v___x_5104_;
v___y_5084_ = v___y_5100_;
v___y_5085_ = v___x_5108_;
goto v___jp_5076_;
}
}
v___jp_5109_:
{
lean_object* v_action_5111_; lean_object* v_stdoutDigest_x3f_5112_; lean_object* v_stderrDigest_x3f_5113_; lean_object* v_kills_5114_; lean_object* v___x_5115_; uint8_t v_isModule_5116_; uint8_t v___x_5117_; lean_object* v___x_5118_; lean_object* v___x_5119_; lean_object* v___x_5120_; lean_object* v___x_5121_; lean_object* v___x_5122_; lean_object* v___x_5123_; lean_object* v___x_5124_; lean_object* v___x_5125_; lean_object* v___x_5126_; 
v_action_5111_ = lean_ctor_get(v_killed_5061_, 0);
lean_inc_ref(v_action_5111_);
v_stdoutDigest_x3f_5112_ = lean_ctor_get(v_killed_5061_, 4);
lean_inc(v_stdoutDigest_x3f_5112_);
v_stderrDigest_x3f_5113_ = lean_ctor_get(v_killed_5061_, 5);
lean_inc(v_stderrDigest_x3f_5113_);
v_kills_5114_ = lean_ctor_get(v_killed_5061_, 10);
lean_inc_ref_n(v_kills_5114_, 2);
lean_dec_ref(v_killed_5061_);
v___x_5115_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_outOfMemory___closed__0));
v_isModule_5116_ = l_instBEqOption_beq___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__2(v___y_5110_, v___x_5115_);
lean_dec(v___y_5110_);
v___x_5117_ = 6;
v___x_5118_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_outOfMemory___closed__1));
v___x_5119_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_outOfMemory___closed__2));
v___x_5120_ = l_Lake_RemoteExec_describeKills(v_kills_5114_);
v___x_5121_ = lean_string_append(v___x_5119_, v___x_5120_);
lean_dec_ref(v___x_5120_);
v___x_5122_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_outOfMemory___closed__3));
v___x_5123_ = lean_string_append(v___x_5121_, v___x_5122_);
v___x_5124_ = lean_string_append(v___x_5123_, v_why_5062_);
v___x_5125_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_describeKills_spec__0___closed__1));
v___x_5126_ = lean_string_append(v___x_5124_, v___x_5125_);
if (v_isModule_5116_ == 0)
{
lean_object* v___x_5127_; 
v___x_5127_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedKill_default___closed__0));
v___y_5094_ = v___x_5118_;
v___y_5095_ = v___x_5126_;
v___y_5096_ = v_action_5111_;
v___y_5097_ = v_stderrDigest_x3f_5113_;
v___y_5098_ = v_stdoutDigest_x3f_5112_;
v___y_5099_ = v___x_5117_;
v___y_5100_ = v_kills_5114_;
v___y_5101_ = v___x_5127_;
goto v___jp_5093_;
}
else
{
lean_object* v___x_5128_; 
v___x_5128_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_outOfMemory___closed__4));
v___y_5094_ = v___x_5118_;
v___y_5095_ = v___x_5126_;
v___y_5096_ = v_action_5111_;
v___y_5097_ = v_stderrDigest_x3f_5113_;
v___y_5098_ = v_stdoutDigest_x3f_5112_;
v___y_5099_ = v___x_5117_;
v___y_5100_ = v_kills_5114_;
v___y_5101_ = v___x_5128_;
goto v___jp_5093_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_outOfMemory___boxed(lean_object* v_params_5140_, lean_object* v_killed_5141_, lean_object* v_why_5142_){
_start:
{
lean_object* v_res_5143_; 
v_res_5143_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_outOfMemory(v_params_5140_, v_killed_5141_, v_why_5142_);
lean_dec_ref(v_why_5142_);
return v_res_5143_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeFrom(lean_object* v_cfg_5150_, lean_object* v_params_5151_, lean_object* v_killed_5152_, lean_object* v_x_5153_){
_start:
{
lean_object* v___y_5156_; 
if (lean_obj_tag(v_x_5153_) == 0)
{
lean_object* v_maxMemory_5159_; lean_object* v___x_5160_; lean_object* v___x_5161_; lean_object* v___x_5162_; lean_object* v___x_5163_; lean_object* v___x_5164_; uint8_t v_limited_5165_; 
v_maxMemory_5159_ = lean_ctor_get(v_cfg_5150_, 6);
lean_inc_ref(v_maxMemory_5159_);
lean_dec_ref(v_cfg_5150_);
lean_inc_n(v_params_5151_, 2);
v___x_5160_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests(v_maxMemory_5159_, v_params_5151_);
v___x_5161_ = l_List_lengthTR___redArg(v___x_5160_);
lean_dec(v___x_5160_);
v___x_5162_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__7));
v___x_5163_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests(v___x_5162_, v_params_5151_);
v___x_5164_ = l_List_lengthTR___redArg(v___x_5163_);
lean_dec(v___x_5163_);
v_limited_5165_ = lean_nat_dec_lt(v___x_5161_, v___x_5164_);
lean_dec(v___x_5164_);
lean_dec(v___x_5161_);
if (v_limited_5165_ == 0)
{
lean_object* v___x_5166_; 
lean_dec_ref(v_maxMemory_5159_);
v___x_5166_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeFrom___closed__0));
v___y_5156_ = v___x_5166_;
goto v___jp_5155_;
}
else
{
lean_object* v___x_5167_; lean_object* v___x_5168_; lean_object* v___x_5169_; lean_object* v___x_5170_; 
v___x_5167_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeFrom___closed__1));
v___x_5168_ = lean_string_append(v___x_5167_, v_maxMemory_5159_);
lean_dec_ref(v_maxMemory_5159_);
v___x_5169_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeFrom___closed__2));
v___x_5170_ = lean_string_append(v___x_5168_, v___x_5169_);
v___y_5156_ = v___x_5170_;
goto v___jp_5155_;
}
}
else
{
lean_object* v_head_5171_; lean_object* v_tail_5172_; lean_object* v_fst_5173_; lean_object* v_snd_5174_; lean_object* v___x_5176_; uint8_t v_isShared_5177_; uint8_t v_isSharedCheck_5312_; 
v_head_5171_ = lean_ctor_get(v_x_5153_, 0);
lean_inc(v_head_5171_);
v_tail_5172_ = lean_ctor_get(v_x_5153_, 1);
lean_inc(v_tail_5172_);
lean_dec_ref_known(v_x_5153_, 2);
v_fst_5173_ = lean_ctor_get(v_head_5171_, 0);
v_snd_5174_ = lean_ctor_get(v_head_5171_, 1);
v_isSharedCheck_5312_ = !lean_is_exclusive(v_head_5171_);
if (v_isSharedCheck_5312_ == 0)
{
v___x_5176_ = v_head_5171_;
v_isShared_5177_ = v_isSharedCheck_5312_;
goto v_resetjp_5175_;
}
else
{
lean_inc(v_snd_5174_);
lean_inc(v_fst_5173_);
lean_dec(v_head_5171_);
v___x_5176_ = lean_box(0);
v_isShared_5177_ = v_isSharedCheck_5312_;
goto v_resetjp_5175_;
}
v_resetjp_5175_:
{
lean_object* v___y_5179_; lean_object* v___y_5180_; lean_object* v___y_5181_; lean_object* v___y_5182_; lean_object* v___y_5183_; lean_object* v___y_5184_; uint8_t v___y_5185_; uint8_t v___y_5186_; lean_object* v___y_5187_; lean_object* v___y_5188_; lean_object* v___y_5189_; lean_object* v_kills_5202_; lean_object* v_ran_5204_; lean_object* v_a_5205_; lean_object* v_ran_5224_; lean_object* v___x_5289_; lean_object* v___x_5290_; uint8_t v___x_5291_; 
v_kills_5202_ = lean_ctor_get(v_killed_5152_, 10);
v___x_5289_ = lean_array_get_size(v_kills_5202_);
v___x_5290_ = lean_unsigned_to_nat(0u);
v___x_5291_ = lean_nat_dec_eq(v___x_5289_, v___x_5290_);
if (v___x_5291_ == 0)
{
lean_object* v___x_5292_; 
lean_inc(v_snd_5174_);
lean_inc(v_fst_5173_);
lean_inc_ref(v_cfg_5150_);
v___x_5292_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers(v_cfg_5150_, v_fst_5173_, v_snd_5174_);
switch(lean_obj_tag(v___x_5292_))
{
case 0:
{
lean_object* v___x_5293_; 
lean_inc_ref(v_kills_5202_);
lean_dec_ref(v_killed_5152_);
lean_inc_ref(v_cfg_5150_);
v___x_5293_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce(v_cfg_5150_, v_snd_5174_);
v_ran_5224_ = v___x_5293_;
goto v___jp_5223_;
}
case 1:
{
lean_object* v_why_5294_; lean_object* v___x_5296_; uint8_t v_isShared_5297_; uint8_t v_isSharedCheck_5302_; 
lean_del_object(v___x_5176_);
lean_dec(v_snd_5174_);
lean_dec(v_fst_5173_);
lean_dec(v_tail_5172_);
lean_dec_ref(v_cfg_5150_);
v_why_5294_ = lean_ctor_get(v___x_5292_, 0);
v_isSharedCheck_5302_ = !lean_is_exclusive(v___x_5292_);
if (v_isSharedCheck_5302_ == 0)
{
v___x_5296_ = v___x_5292_;
v_isShared_5297_ = v_isSharedCheck_5302_;
goto v_resetjp_5295_;
}
else
{
lean_inc(v_why_5294_);
lean_dec(v___x_5292_);
v___x_5296_ = lean_box(0);
v_isShared_5297_ = v_isSharedCheck_5302_;
goto v_resetjp_5295_;
}
v_resetjp_5295_:
{
lean_object* v___x_5298_; lean_object* v___x_5300_; 
v___x_5298_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_outOfMemory(v_params_5151_, v_killed_5152_, v_why_5294_);
lean_dec_ref(v_why_5294_);
if (v_isShared_5297_ == 0)
{
lean_ctor_set_tag(v___x_5296_, 0);
lean_ctor_set(v___x_5296_, 0, v___x_5298_);
v___x_5300_ = v___x_5296_;
goto v_reusejp_5299_;
}
else
{
lean_object* v_reuseFailAlloc_5301_; 
v_reuseFailAlloc_5301_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5301_, 0, v___x_5298_);
v___x_5300_ = v_reuseFailAlloc_5301_;
goto v_reusejp_5299_;
}
v_reusejp_5299_:
{
return v___x_5300_;
}
}
}
default: 
{
lean_object* v_e_5303_; lean_object* v___x_5305_; uint8_t v_isShared_5306_; uint8_t v_isSharedCheck_5310_; 
lean_inc_ref(v_kills_5202_);
lean_del_object(v___x_5176_);
lean_dec(v_snd_5174_);
lean_dec(v_tail_5172_);
lean_dec_ref(v_killed_5152_);
lean_dec(v_params_5151_);
lean_dec_ref(v_cfg_5150_);
v_e_5303_ = lean_ctor_get(v___x_5292_, 0);
v_isSharedCheck_5310_ = !lean_is_exclusive(v___x_5292_);
if (v_isSharedCheck_5310_ == 0)
{
v___x_5305_ = v___x_5292_;
v_isShared_5306_ = v_isSharedCheck_5310_;
goto v_resetjp_5304_;
}
else
{
lean_inc(v_e_5303_);
lean_dec(v___x_5292_);
v___x_5305_ = lean_box(0);
v_isShared_5306_ = v_isSharedCheck_5310_;
goto v_resetjp_5304_;
}
v_resetjp_5304_:
{
lean_object* v___x_5308_; 
lean_inc_ref(v_e_5303_);
if (v_isShared_5306_ == 0)
{
lean_ctor_set_tag(v___x_5305_, 0);
v___x_5308_ = v___x_5305_;
goto v_reusejp_5307_;
}
else
{
lean_object* v_reuseFailAlloc_5309_; 
v_reuseFailAlloc_5309_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5309_, 0, v_e_5303_);
v___x_5308_ = v_reuseFailAlloc_5309_;
goto v_reusejp_5307_;
}
v_reusejp_5307_:
{
v_ran_5204_ = v___x_5308_;
v_a_5205_ = v_e_5303_;
goto v___jp_5203_;
}
}
}
}
}
else
{
lean_object* v___x_5311_; 
lean_inc_ref(v_kills_5202_);
lean_dec_ref(v_killed_5152_);
lean_inc_ref(v_cfg_5150_);
v___x_5311_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce(v_cfg_5150_, v_snd_5174_);
v_ran_5224_ = v___x_5311_;
goto v___jp_5223_;
}
v___jp_5178_:
{
lean_object* v___x_5190_; lean_object* v___x_5191_; lean_object* v___x_5192_; lean_object* v___x_5193_; lean_object* v___x_5194_; lean_object* v___x_5195_; lean_object* v___x_5196_; lean_object* v___x_5197_; lean_object* v___x_5198_; lean_object* v___x_5199_; lean_object* v___x_5200_; lean_object* v___x_5201_; 
v___x_5190_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_outOfMemory___closed__2));
lean_inc_ref(v___y_5184_);
v___x_5191_ = l_Lake_RemoteExec_describeKills(v___y_5184_);
v___x_5192_ = lean_string_append(v___x_5190_, v___x_5191_);
lean_dec_ref(v___x_5191_);
v___x_5193_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeFrom___closed__3));
v___x_5194_ = lean_string_append(v___x_5192_, v___x_5193_);
v___x_5195_ = lean_string_append(v___x_5194_, v_fst_5173_);
v___x_5196_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeFrom___closed__4));
v___x_5197_ = lean_string_append(v___x_5195_, v___x_5196_);
v___x_5198_ = lean_string_append(v___x_5197_, v___y_5182_);
lean_dec_ref(v___y_5182_);
v___x_5199_ = lean_string_append(v___x_5198_, v___y_5189_);
v___x_5200_ = lean_alloc_ctor(0, 9, 2);
lean_ctor_set(v___x_5200_, 0, v___y_5183_);
lean_ctor_set(v___x_5200_, 1, v___x_5199_);
lean_ctor_set(v___x_5200_, 2, v___y_5181_);
lean_ctor_set(v___x_5200_, 3, v___y_5188_);
lean_ctor_set(v___x_5200_, 4, v___y_5180_);
lean_ctor_set(v___x_5200_, 5, v___y_5179_);
lean_ctor_set(v___x_5200_, 6, v___y_5187_);
lean_ctor_set(v___x_5200_, 7, v___y_5184_);
lean_ctor_set(v___x_5200_, 8, v_fst_5173_);
lean_ctor_set_uint8(v___x_5200_, sizeof(void*)*9, v___y_5186_);
lean_ctor_set_uint8(v___x_5200_, sizeof(void*)*9 + 1, v___y_5185_);
v___x_5201_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5201_, 0, v___x_5200_);
return v___x_5201_;
}
v___jp_5203_:
{
lean_object* v___x_5206_; lean_object* v___x_5207_; uint8_t v___x_5208_; 
v___x_5206_ = lean_array_get_size(v_kills_5202_);
v___x_5207_ = lean_unsigned_to_nat(0u);
v___x_5208_ = lean_nat_dec_eq(v___x_5206_, v___x_5207_);
if (v___x_5208_ == 0)
{
uint8_t v_code_5209_; lean_object* v_codeText_5210_; lean_object* v_message_5211_; lean_object* v_missing_5212_; lean_object* v_materialized_5213_; lean_object* v_action_x3f_5214_; lean_object* v_stdoutDigest_x3f_5215_; lean_object* v_stderrDigest_x3f_5216_; uint8_t v_inputLost_5217_; lean_object* v___x_5218_; lean_object* v___x_5219_; uint8_t v___x_5220_; 
lean_dec_ref(v_ran_5204_);
v_code_5209_ = lean_ctor_get_uint8(v_a_5205_, sizeof(void*)*9);
v_codeText_5210_ = lean_ctor_get(v_a_5205_, 0);
lean_inc_ref(v_codeText_5210_);
v_message_5211_ = lean_ctor_get(v_a_5205_, 1);
lean_inc_ref_n(v_message_5211_, 2);
v_missing_5212_ = lean_ctor_get(v_a_5205_, 2);
lean_inc_ref(v_missing_5212_);
v_materialized_5213_ = lean_ctor_get(v_a_5205_, 3);
lean_inc(v_materialized_5213_);
v_action_x3f_5214_ = lean_ctor_get(v_a_5205_, 4);
lean_inc(v_action_x3f_5214_);
v_stdoutDigest_x3f_5215_ = lean_ctor_get(v_a_5205_, 5);
lean_inc(v_stdoutDigest_x3f_5215_);
v_stderrDigest_x3f_5216_ = lean_ctor_get(v_a_5205_, 6);
lean_inc(v_stderrDigest_x3f_5216_);
v_inputLost_5217_ = lean_ctor_get_uint8(v_a_5205_, sizeof(void*)*9 + 1);
lean_dec_ref(v_a_5205_);
v___x_5218_ = lean_string_utf8_byte_size(v_message_5211_);
v___x_5219_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_5219_, 0, v_message_5211_);
lean_ctor_set(v___x_5219_, 1, v___x_5207_);
lean_ctor_set(v___x_5219_, 2, v___x_5218_);
v___x_5220_ = l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__3(v___x_5219_);
lean_dec_ref_known(v___x_5219_, 3);
if (v___x_5220_ == 0)
{
lean_object* v___x_5221_; 
v___x_5221_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedKill_default___closed__0));
v___y_5179_ = v_stdoutDigest_x3f_5215_;
v___y_5180_ = v_action_x3f_5214_;
v___y_5181_ = v_missing_5212_;
v___y_5182_ = v_message_5211_;
v___y_5183_ = v_codeText_5210_;
v___y_5184_ = v_kills_5202_;
v___y_5185_ = v_inputLost_5217_;
v___y_5186_ = v_code_5209_;
v___y_5187_ = v_stderrDigest_x3f_5216_;
v___y_5188_ = v_materialized_5213_;
v___y_5189_ = v___x_5221_;
goto v___jp_5178_;
}
else
{
lean_object* v___x_5222_; 
v___x_5222_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeFrom___closed__5));
v___y_5179_ = v_stdoutDigest_x3f_5215_;
v___y_5180_ = v_action_x3f_5214_;
v___y_5181_ = v_missing_5212_;
v___y_5182_ = v_message_5211_;
v___y_5183_ = v_codeText_5210_;
v___y_5184_ = v_kills_5202_;
v___y_5185_ = v_inputLost_5217_;
v___y_5186_ = v_code_5209_;
v___y_5187_ = v_stderrDigest_x3f_5216_;
v___y_5188_ = v_materialized_5213_;
v___y_5189_ = v___x_5222_;
goto v___jp_5178_;
}
}
else
{
lean_dec_ref(v_a_5205_);
lean_dec_ref(v_kills_5202_);
lean_dec(v_fst_5173_);
return v_ran_5204_;
}
}
v___jp_5223_:
{
if (lean_obj_tag(v_ran_5224_) == 0)
{
lean_object* v_a_5225_; 
lean_del_object(v___x_5176_);
lean_dec(v_tail_5172_);
lean_dec(v_params_5151_);
lean_dec_ref(v_cfg_5150_);
v_a_5225_ = lean_ctor_get(v_ran_5224_, 0);
lean_inc(v_a_5225_);
v_ran_5204_ = v_ran_5224_;
v_a_5205_ = v_a_5225_;
goto v___jp_5203_;
}
else
{
lean_object* v_a_5226_; lean_object* v___x_5228_; uint8_t v_isShared_5229_; uint8_t v_isSharedCheck_5288_; 
v_a_5226_ = lean_ctor_get(v_ran_5224_, 0);
v_isSharedCheck_5288_ = !lean_is_exclusive(v_ran_5224_);
if (v_isSharedCheck_5288_ == 0)
{
v___x_5228_ = v_ran_5224_;
v_isShared_5229_ = v_isSharedCheck_5288_;
goto v_resetjp_5227_;
}
else
{
lean_inc(v_a_5226_);
lean_dec(v_ran_5224_);
v___x_5228_ = lean_box(0);
v_isShared_5229_ = v_isSharedCheck_5288_;
goto v_resetjp_5227_;
}
v_resetjp_5227_:
{
lean_object* v_memoryKill_5230_; 
v_memoryKill_5230_ = lean_ctor_get(v_a_5226_, 8);
lean_inc(v_memoryKill_5230_);
if (lean_obj_tag(v_memoryKill_5230_) == 1)
{
lean_object* v_action_5231_; uint8_t v_cached_5232_; lean_object* v_exitCode_5233_; lean_object* v_stdout_5234_; lean_object* v_stderr_5235_; lean_object* v_stdoutDigest_x3f_5236_; lean_object* v_stderrDigest_x3f_5237_; lean_object* v_outputs_5238_; lean_object* v_memory_5239_; lean_object* v_peak_x3f_5240_; lean_object* v___x_5241_; lean_object* v___x_5243_; uint8_t v_isShared_5244_; uint8_t v_isSharedCheck_5254_; 
lean_del_object(v___x_5228_);
v_action_5231_ = lean_ctor_get(v_a_5226_, 0);
lean_inc_ref(v_action_5231_);
v_cached_5232_ = lean_ctor_get_uint8(v_a_5226_, sizeof(void*)*11);
v_exitCode_5233_ = lean_ctor_get(v_a_5226_, 1);
lean_inc(v_exitCode_5233_);
v_stdout_5234_ = lean_ctor_get(v_a_5226_, 2);
lean_inc_ref(v_stdout_5234_);
v_stderr_5235_ = lean_ctor_get(v_a_5226_, 3);
lean_inc_ref(v_stderr_5235_);
v_stdoutDigest_x3f_5236_ = lean_ctor_get(v_a_5226_, 4);
lean_inc(v_stdoutDigest_x3f_5236_);
v_stderrDigest_x3f_5237_ = lean_ctor_get(v_a_5226_, 5);
lean_inc(v_stderrDigest_x3f_5237_);
v_outputs_5238_ = lean_ctor_get(v_a_5226_, 6);
lean_inc_ref(v_outputs_5238_);
v_memory_5239_ = lean_ctor_get(v_a_5226_, 9);
lean_inc_ref(v_memory_5239_);
v_peak_x3f_5240_ = lean_ctor_get(v_memoryKill_5230_, 0);
v___x_5241_ = l_Lake_RemoteExec_RunResult_dropFetched(v_a_5226_);
v_isSharedCheck_5254_ = !lean_is_exclusive(v_a_5226_);
if (v_isSharedCheck_5254_ == 0)
{
lean_object* v_unused_5255_; lean_object* v_unused_5256_; lean_object* v_unused_5257_; lean_object* v_unused_5258_; lean_object* v_unused_5259_; lean_object* v_unused_5260_; lean_object* v_unused_5261_; lean_object* v_unused_5262_; lean_object* v_unused_5263_; lean_object* v_unused_5264_; lean_object* v_unused_5265_; 
v_unused_5255_ = lean_ctor_get(v_a_5226_, 10);
lean_dec(v_unused_5255_);
v_unused_5256_ = lean_ctor_get(v_a_5226_, 9);
lean_dec(v_unused_5256_);
v_unused_5257_ = lean_ctor_get(v_a_5226_, 8);
lean_dec(v_unused_5257_);
v_unused_5258_ = lean_ctor_get(v_a_5226_, 7);
lean_dec(v_unused_5258_);
v_unused_5259_ = lean_ctor_get(v_a_5226_, 6);
lean_dec(v_unused_5259_);
v_unused_5260_ = lean_ctor_get(v_a_5226_, 5);
lean_dec(v_unused_5260_);
v_unused_5261_ = lean_ctor_get(v_a_5226_, 4);
lean_dec(v_unused_5261_);
v_unused_5262_ = lean_ctor_get(v_a_5226_, 3);
lean_dec(v_unused_5262_);
v_unused_5263_ = lean_ctor_get(v_a_5226_, 2);
lean_dec(v_unused_5263_);
v_unused_5264_ = lean_ctor_get(v_a_5226_, 1);
lean_dec(v_unused_5264_);
v_unused_5265_ = lean_ctor_get(v_a_5226_, 0);
lean_dec(v_unused_5265_);
v___x_5243_ = v_a_5226_;
v_isShared_5244_ = v_isSharedCheck_5254_;
goto v_resetjp_5242_;
}
else
{
lean_dec(v_a_5226_);
v___x_5243_ = lean_box(0);
v_isShared_5244_ = v_isSharedCheck_5254_;
goto v_resetjp_5242_;
}
v_resetjp_5242_:
{
lean_object* v___x_5245_; lean_object* v___x_5247_; 
v___x_5245_ = ((lean_object*)(l_Array_filterMapM___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__3___closed__0));
lean_inc(v_peak_x3f_5240_);
if (v_isShared_5177_ == 0)
{
lean_ctor_set(v___x_5176_, 1, v_peak_x3f_5240_);
v___x_5247_ = v___x_5176_;
goto v_reusejp_5246_;
}
else
{
lean_object* v_reuseFailAlloc_5253_; 
v_reuseFailAlloc_5253_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5253_, 0, v_fst_5173_);
lean_ctor_set(v_reuseFailAlloc_5253_, 1, v_peak_x3f_5240_);
v___x_5247_ = v_reuseFailAlloc_5253_;
goto v_reusejp_5246_;
}
v_reusejp_5246_:
{
lean_object* v___x_5248_; lean_object* v___x_5250_; 
v___x_5248_ = lean_array_push(v_kills_5202_, v___x_5247_);
if (v_isShared_5244_ == 0)
{
lean_ctor_set(v___x_5243_, 10, v___x_5248_);
lean_ctor_set(v___x_5243_, 7, v___x_5245_);
v___x_5250_ = v___x_5243_;
goto v_reusejp_5249_;
}
else
{
lean_object* v_reuseFailAlloc_5252_; 
v_reuseFailAlloc_5252_ = lean_alloc_ctor(0, 11, 1);
lean_ctor_set(v_reuseFailAlloc_5252_, 0, v_action_5231_);
lean_ctor_set(v_reuseFailAlloc_5252_, 1, v_exitCode_5233_);
lean_ctor_set(v_reuseFailAlloc_5252_, 2, v_stdout_5234_);
lean_ctor_set(v_reuseFailAlloc_5252_, 3, v_stderr_5235_);
lean_ctor_set(v_reuseFailAlloc_5252_, 4, v_stdoutDigest_x3f_5236_);
lean_ctor_set(v_reuseFailAlloc_5252_, 5, v_stderrDigest_x3f_5237_);
lean_ctor_set(v_reuseFailAlloc_5252_, 6, v_outputs_5238_);
lean_ctor_set(v_reuseFailAlloc_5252_, 7, v___x_5245_);
lean_ctor_set(v_reuseFailAlloc_5252_, 8, v_memoryKill_5230_);
lean_ctor_set(v_reuseFailAlloc_5252_, 9, v_memory_5239_);
lean_ctor_set(v_reuseFailAlloc_5252_, 10, v___x_5248_);
lean_ctor_set_uint8(v_reuseFailAlloc_5252_, sizeof(void*)*11, v_cached_5232_);
v___x_5250_ = v_reuseFailAlloc_5252_;
goto v_reusejp_5249_;
}
v_reusejp_5249_:
{
v_killed_5152_ = v___x_5250_;
v_x_5153_ = v_tail_5172_;
goto _start;
}
}
}
}
else
{
lean_object* v_action_5266_; uint8_t v_cached_5267_; lean_object* v_exitCode_5268_; lean_object* v_stdout_5269_; lean_object* v_stderr_5270_; lean_object* v_stdoutDigest_x3f_5271_; lean_object* v_stderrDigest_x3f_5272_; lean_object* v_outputs_5273_; lean_object* v_fetched_5274_; lean_object* v___x_5276_; uint8_t v_isShared_5277_; uint8_t v_isSharedCheck_5284_; 
lean_del_object(v___x_5176_);
lean_dec(v_tail_5172_);
lean_dec(v_params_5151_);
lean_dec_ref(v_cfg_5150_);
v_action_5266_ = lean_ctor_get(v_a_5226_, 0);
v_cached_5267_ = lean_ctor_get_uint8(v_a_5226_, sizeof(void*)*11);
v_exitCode_5268_ = lean_ctor_get(v_a_5226_, 1);
v_stdout_5269_ = lean_ctor_get(v_a_5226_, 2);
v_stderr_5270_ = lean_ctor_get(v_a_5226_, 3);
v_stdoutDigest_x3f_5271_ = lean_ctor_get(v_a_5226_, 4);
v_stderrDigest_x3f_5272_ = lean_ctor_get(v_a_5226_, 5);
v_outputs_5273_ = lean_ctor_get(v_a_5226_, 6);
v_fetched_5274_ = lean_ctor_get(v_a_5226_, 7);
v_isSharedCheck_5284_ = !lean_is_exclusive(v_a_5226_);
if (v_isSharedCheck_5284_ == 0)
{
lean_object* v_unused_5285_; lean_object* v_unused_5286_; lean_object* v_unused_5287_; 
v_unused_5285_ = lean_ctor_get(v_a_5226_, 10);
lean_dec(v_unused_5285_);
v_unused_5286_ = lean_ctor_get(v_a_5226_, 9);
lean_dec(v_unused_5286_);
v_unused_5287_ = lean_ctor_get(v_a_5226_, 8);
lean_dec(v_unused_5287_);
v___x_5276_ = v_a_5226_;
v_isShared_5277_ = v_isSharedCheck_5284_;
goto v_resetjp_5275_;
}
else
{
lean_inc(v_fetched_5274_);
lean_inc(v_outputs_5273_);
lean_inc(v_stderrDigest_x3f_5272_);
lean_inc(v_stdoutDigest_x3f_5271_);
lean_inc(v_stderr_5270_);
lean_inc(v_stdout_5269_);
lean_inc(v_exitCode_5268_);
lean_inc(v_action_5266_);
lean_dec(v_a_5226_);
v___x_5276_ = lean_box(0);
v_isShared_5277_ = v_isSharedCheck_5284_;
goto v_resetjp_5275_;
}
v_resetjp_5275_:
{
lean_object* v___x_5279_; 
if (v_isShared_5277_ == 0)
{
lean_ctor_set(v___x_5276_, 10, v_kills_5202_);
lean_ctor_set(v___x_5276_, 9, v_fst_5173_);
v___x_5279_ = v___x_5276_;
goto v_reusejp_5278_;
}
else
{
lean_object* v_reuseFailAlloc_5283_; 
v_reuseFailAlloc_5283_ = lean_alloc_ctor(0, 11, 1);
lean_ctor_set(v_reuseFailAlloc_5283_, 0, v_action_5266_);
lean_ctor_set(v_reuseFailAlloc_5283_, 1, v_exitCode_5268_);
lean_ctor_set(v_reuseFailAlloc_5283_, 2, v_stdout_5269_);
lean_ctor_set(v_reuseFailAlloc_5283_, 3, v_stderr_5270_);
lean_ctor_set(v_reuseFailAlloc_5283_, 4, v_stdoutDigest_x3f_5271_);
lean_ctor_set(v_reuseFailAlloc_5283_, 5, v_stderrDigest_x3f_5272_);
lean_ctor_set(v_reuseFailAlloc_5283_, 6, v_outputs_5273_);
lean_ctor_set(v_reuseFailAlloc_5283_, 7, v_fetched_5274_);
lean_ctor_set(v_reuseFailAlloc_5283_, 8, v_memoryKill_5230_);
lean_ctor_set(v_reuseFailAlloc_5283_, 9, v_fst_5173_);
lean_ctor_set(v_reuseFailAlloc_5283_, 10, v_kills_5202_);
lean_ctor_set_uint8(v_reuseFailAlloc_5283_, sizeof(void*)*11, v_cached_5267_);
v___x_5279_ = v_reuseFailAlloc_5283_;
goto v_reusejp_5278_;
}
v_reusejp_5278_:
{
lean_object* v___x_5281_; 
if (v_isShared_5229_ == 0)
{
lean_ctor_set(v___x_5228_, 0, v___x_5279_);
v___x_5281_ = v___x_5228_;
goto v_reusejp_5280_;
}
else
{
lean_object* v_reuseFailAlloc_5282_; 
v_reuseFailAlloc_5282_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5282_, 0, v___x_5279_);
v___x_5281_ = v_reuseFailAlloc_5282_;
goto v_reusejp_5280_;
}
v_reusejp_5280_:
{
return v___x_5281_;
}
}
}
}
}
}
}
}
}
v___jp_5155_:
{
lean_object* v___x_5157_; lean_object* v___x_5158_; 
v___x_5157_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_outOfMemory(v_params_5151_, v_killed_5152_, v___y_5156_);
lean_dec_ref(v___y_5156_);
v___x_5158_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5158_, 0, v___x_5157_);
return v___x_5158_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeFrom___boxed(lean_object* v_cfg_5313_, lean_object* v_params_5314_, lean_object* v_killed_5315_, lean_object* v_x_5316_, lean_object* v_a_5317_){
_start:
{
lean_object* v_res_5318_; 
v_res_5318_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeFrom(v_cfg_5313_, v_params_5314_, v_killed_5315_, v_x_5316_);
return v_res_5318_;
}
}
LEAN_EXPORT lean_object* l_List_dropWhile___at___00Lake_RemoteExec_execute_spec__0(lean_object* v_memory_x3f_5319_, lean_object* v_x_5320_){
_start:
{
if (lean_obj_tag(v_x_5320_) == 0)
{
return v_x_5320_;
}
else
{
lean_object* v_head_5321_; lean_object* v_tail_5322_; lean_object* v_fst_5323_; lean_object* v___x_5324_; uint8_t v___x_5325_; 
v_head_5321_ = lean_ctor_get(v_x_5320_, 0);
v_tail_5322_ = lean_ctor_get(v_x_5320_, 1);
v_fst_5323_ = lean_ctor_get(v_head_5321_, 0);
lean_inc(v_fst_5323_);
v___x_5324_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5324_, 0, v_fst_5323_);
v___x_5325_ = l_instBEqOption_beq___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__2(v___x_5324_, v_memory_x3f_5319_);
lean_dec_ref_known(v___x_5324_, 1);
if (v___x_5325_ == 0)
{
v_x_5320_ = v_tail_5322_;
goto _start;
}
else
{
lean_inc_ref(v_x_5320_);
return v_x_5320_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_dropWhile___at___00Lake_RemoteExec_execute_spec__0___boxed(lean_object* v_memory_x3f_5327_, lean_object* v_x_5328_){
_start:
{
lean_object* v_res_5329_; 
v_res_5329_ = l_List_dropWhile___at___00Lake_RemoteExec_execute_spec__0(v_memory_x3f_5327_, v_x_5328_);
lean_dec(v_x_5328_);
lean_dec(v_memory_x3f_5327_);
return v_res_5329_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_execute(lean_object* v_cfg_5330_, lean_object* v_params_5331_, lean_object* v_memory_x3f_5332_){
_start:
{
lean_object* v_maxMemory_5334_; lean_object* v_requests_5335_; lean_object* v___x_5339_; lean_object* v___x_5340_; lean_object* v___x_5341_; 
v_maxMemory_5334_ = lean_ctor_get(v_cfg_5330_, 6);
lean_inc(v_params_5331_);
v_requests_5335_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests(v_maxMemory_5334_, v_params_5331_);
v___x_5339_ = lean_unsigned_to_nat(1u);
v___x_5340_ = l_List_drop___redArg(v___x_5339_, v_requests_5335_);
v___x_5341_ = l_List_dropWhile___at___00Lake_RemoteExec_execute_spec__0(v_memory_x3f_5332_, v___x_5340_);
lean_dec(v___x_5340_);
if (lean_obj_tag(v___x_5341_) == 1)
{
lean_object* v_head_5342_; lean_object* v_fst_5343_; lean_object* v_snd_5344_; lean_object* v___x_5345_; 
v_head_5342_ = lean_ctor_get(v___x_5341_, 0);
v_fst_5343_ = lean_ctor_get(v_head_5342_, 0);
v_snd_5344_ = lean_ctor_get(v_head_5342_, 1);
lean_inc(v_snd_5344_);
lean_inc(v_fst_5343_);
lean_inc_ref(v_cfg_5330_);
v___x_5345_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers(v_cfg_5330_, v_fst_5343_, v_snd_5344_);
switch(lean_obj_tag(v___x_5345_))
{
case 0:
{
lean_object* v___x_5346_; lean_object* v___x_5347_; 
lean_dec(v_requests_5335_);
v___x_5346_ = lean_obj_once(&l_Lake_RemoteExec_instInhabitedRunResult_default___closed__2, &l_Lake_RemoteExec_instInhabitedRunResult_default___closed__2_once, _init_l_Lake_RemoteExec_instInhabitedRunResult_default___closed__2);
v___x_5347_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeFrom(v_cfg_5330_, v_params_5331_, v___x_5346_, v___x_5341_);
return v___x_5347_;
}
case 1:
{
lean_dec_ref_known(v___x_5345_, 1);
lean_dec_ref_known(v___x_5341_, 2);
goto v___jp_5336_;
}
default: 
{
lean_object* v_e_5348_; lean_object* v___x_5350_; uint8_t v_isShared_5351_; uint8_t v_isSharedCheck_5355_; 
lean_dec_ref_known(v___x_5341_, 2);
lean_dec(v_requests_5335_);
lean_dec(v_params_5331_);
lean_dec_ref(v_cfg_5330_);
v_e_5348_ = lean_ctor_get(v___x_5345_, 0);
v_isSharedCheck_5355_ = !lean_is_exclusive(v___x_5345_);
if (v_isSharedCheck_5355_ == 0)
{
v___x_5350_ = v___x_5345_;
v_isShared_5351_ = v_isSharedCheck_5355_;
goto v_resetjp_5349_;
}
else
{
lean_inc(v_e_5348_);
lean_dec(v___x_5345_);
v___x_5350_ = lean_box(0);
v_isShared_5351_ = v_isSharedCheck_5355_;
goto v_resetjp_5349_;
}
v_resetjp_5349_:
{
lean_object* v___x_5353_; 
if (v_isShared_5351_ == 0)
{
lean_ctor_set_tag(v___x_5350_, 0);
v___x_5353_ = v___x_5350_;
goto v_reusejp_5352_;
}
else
{
lean_object* v_reuseFailAlloc_5354_; 
v_reuseFailAlloc_5354_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5354_, 0, v_e_5348_);
v___x_5353_ = v_reuseFailAlloc_5354_;
goto v_reusejp_5352_;
}
v_reusejp_5352_:
{
return v___x_5353_;
}
}
}
}
}
else
{
lean_dec(v___x_5341_);
goto v___jp_5336_;
}
v___jp_5336_:
{
lean_object* v___x_5337_; lean_object* v___x_5338_; 
v___x_5337_ = lean_obj_once(&l_Lake_RemoteExec_instInhabitedRunResult_default___closed__2, &l_Lake_RemoteExec_instInhabitedRunResult_default___closed__2_once, _init_l_Lake_RemoteExec_instInhabitedRunResult_default___closed__2);
v___x_5338_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeFrom(v_cfg_5330_, v_params_5331_, v___x_5337_, v_requests_5335_);
return v___x_5338_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_execute___boxed(lean_object* v_cfg_5356_, lean_object* v_params_5357_, lean_object* v_memory_x3f_5358_, lean_object* v_a_5359_){
_start:
{
lean_object* v_res_5360_; 
v_res_5360_ = l_Lake_RemoteExec_execute(v_cfg_5356_, v_params_5357_, v_memory_x3f_5358_);
lean_dec(v_memory_x3f_5358_);
return v_res_5360_;
}
}
static uint32_t _init_l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_refetchDelayMs(void){
_start:
{
uint32_t v___x_5361_; 
v___x_5361_ = 1000;
return v___x_5361_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_materialize_spec__2(lean_object* v_fst_5365_, lean_object* v_as_5366_, size_t v_sz_5367_, size_t v_i_5368_, lean_object* v_b_5369_){
_start:
{
uint8_t v___x_5370_; 
v___x_5370_ = lean_usize_dec_lt(v_i_5368_, v_sz_5367_);
if (v___x_5370_ == 0)
{
lean_inc_ref(v_b_5369_);
return v_b_5369_;
}
else
{
lean_object* v_a_5371_; lean_object* v_fst_5372_; lean_object* v___x_5373_; uint8_t v___x_5374_; 
v_a_5371_ = lean_array_uget_borrowed(v_as_5366_, v_i_5368_);
v_fst_5372_ = lean_ctor_get(v_a_5371_, 0);
v___x_5373_ = lean_box(0);
v___x_5374_ = l_Lake_RemoteExec_instBEqDigest_beq(v_fst_5372_, v_fst_5365_);
if (v___x_5374_ == 0)
{
lean_object* v___x_5375_; size_t v___x_5376_; size_t v___x_5377_; 
v___x_5375_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_materialize_spec__2___closed__0));
v___x_5376_ = ((size_t)1ULL);
v___x_5377_ = lean_usize_add(v_i_5368_, v___x_5376_);
v_i_5368_ = v___x_5377_;
v_b_5369_ = v___x_5375_;
goto _start;
}
else
{
lean_object* v___x_5379_; lean_object* v___x_5380_; lean_object* v___x_5381_; 
lean_inc(v_a_5371_);
v___x_5379_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5379_, 0, v_a_5371_);
v___x_5380_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5380_, 0, v___x_5379_);
v___x_5381_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5381_, 0, v___x_5380_);
lean_ctor_set(v___x_5381_, 1, v___x_5373_);
return v___x_5381_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_materialize_spec__2___boxed(lean_object* v_fst_5382_, lean_object* v_as_5383_, lean_object* v_sz_5384_, lean_object* v_i_5385_, lean_object* v_b_5386_){
_start:
{
size_t v_sz_boxed_5387_; size_t v_i_boxed_5388_; lean_object* v_res_5389_; 
v_sz_boxed_5387_ = lean_unbox_usize(v_sz_5384_);
lean_dec(v_sz_5384_);
v_i_boxed_5388_ = lean_unbox_usize(v_i_5385_);
lean_dec(v_i_5385_);
v_res_5389_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_materialize_spec__2(v_fst_5382_, v_as_5383_, v_sz_boxed_5387_, v_i_boxed_5388_, v_b_5386_);
lean_dec_ref(v_b_5386_);
lean_dec_ref(v_as_5383_);
lean_dec_ref(v_fst_5382_);
return v_res_5389_;
}
}
LEAN_EXPORT uint8_t l_List_elem___at___00Lake_RemoteExec_materialize_spec__0(uint8_t v_a_5390_, lean_object* v_x_5391_){
_start:
{
if (lean_obj_tag(v_x_5391_) == 0)
{
uint8_t v___x_5392_; 
v___x_5392_ = 0;
return v___x_5392_;
}
else
{
lean_object* v_head_5393_; lean_object* v_tail_5394_; lean_object* v___x_5395_; lean_object* v___x_5396_; lean_object* v___x_5397_; uint8_t v___x_5398_; 
v_head_5393_ = lean_ctor_get(v_x_5391_, 0);
v_tail_5394_ = lean_ctor_get(v_x_5391_, 1);
v___x_5395_ = lean_box(v_a_5390_);
v___x_5396_ = lean_obj_tag_nat(v___x_5395_);
lean_dec(v___x_5395_);
v___x_5397_ = lean_obj_tag_nat(v_head_5393_);
v___x_5398_ = lean_nat_dec_eq(v___x_5396_, v___x_5397_);
if (v___x_5398_ == 0)
{
v_x_5391_ = v_tail_5394_;
goto _start;
}
else
{
return v___x_5398_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_elem___at___00Lake_RemoteExec_materialize_spec__0___boxed(lean_object* v_a_5400_, lean_object* v_x_5401_){
_start:
{
uint8_t v_a_boxed_5402_; uint8_t v_res_5403_; lean_object* v_r_5404_; 
v_a_boxed_5402_ = lean_unbox(v_a_5400_);
v_res_5403_ = l_List_elem___at___00Lake_RemoteExec_materialize_spec__0(v_a_boxed_5402_, v_x_5401_);
lean_dec(v_x_5401_);
v_r_5404_ = lean_box(v_res_5403_);
return v_r_5404_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lake_RemoteExec_materialize_spec__1(lean_object* v_fst_5405_, lean_object* v_as_5406_, lean_object* v_j_5407_){
_start:
{
lean_object* v___x_5408_; uint8_t v___x_5409_; 
v___x_5408_ = lean_array_get_size(v_as_5406_);
v___x_5409_ = lean_nat_dec_lt(v_j_5407_, v___x_5408_);
if (v___x_5409_ == 0)
{
lean_object* v___x_5410_; 
lean_dec(v_j_5407_);
v___x_5410_ = lean_box(0);
return v___x_5410_;
}
else
{
lean_object* v___x_5411_; lean_object* v_digest_5412_; uint8_t v___x_5413_; 
v___x_5411_ = lean_array_fget_borrowed(v_as_5406_, v_j_5407_);
v_digest_5412_ = lean_ctor_get(v___x_5411_, 1);
v___x_5413_ = l_Lake_RemoteExec_instBEqDigest_beq(v_digest_5412_, v_fst_5405_);
if (v___x_5413_ == 0)
{
lean_object* v___x_5414_; lean_object* v___x_5415_; 
v___x_5414_ = lean_unsigned_to_nat(1u);
v___x_5415_ = lean_nat_add(v_j_5407_, v___x_5414_);
lean_dec(v_j_5407_);
v_j_5407_ = v___x_5415_;
goto _start;
}
else
{
lean_object* v___x_5417_; 
v___x_5417_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5417_, 0, v_j_5407_);
return v___x_5417_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lake_RemoteExec_materialize_spec__1___boxed(lean_object* v_fst_5418_, lean_object* v_as_5419_, lean_object* v_j_5420_){
_start:
{
lean_object* v_res_5421_; 
v_res_5421_ = l_Array_findIdx_x3f_loop___at___00Lake_RemoteExec_materialize_spec__1(v_fst_5418_, v_as_5419_, v_j_5420_);
lean_dec_ref(v_as_5419_);
lean_dec_ref(v_fst_5418_);
return v_res_5421_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_materialize_spec__3(lean_object* v_a_5435_, lean_object* v_as_5436_, size_t v_sz_5437_, size_t v_i_5438_, lean_object* v_b_5439_){
_start:
{
uint8_t v___x_5441_; 
v___x_5441_ = lean_usize_dec_lt(v_i_5438_, v_sz_5437_);
if (v___x_5441_ == 0)
{
lean_object* v___x_5442_; 
lean_dec_ref(v_a_5435_);
v___x_5442_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5442_, 0, v_b_5439_);
return v___x_5442_;
}
else
{
lean_object* v_a_5443_; lean_object* v_snd_5444_; lean_object* v_snd_5445_; lean_object* v___x_5447_; uint8_t v_isShared_5448_; uint8_t v_isSharedCheck_5608_; 
v_a_5443_ = lean_array_uget(v_as_5436_, v_i_5438_);
v_snd_5444_ = lean_ctor_get(v_a_5443_, 1);
lean_inc(v_snd_5444_);
v_snd_5445_ = lean_ctor_get(v_b_5439_, 1);
v_isSharedCheck_5608_ = !lean_is_exclusive(v_b_5439_);
if (v_isSharedCheck_5608_ == 0)
{
lean_object* v_unused_5609_; 
v_unused_5609_ = lean_ctor_get(v_b_5439_, 0);
lean_dec(v_unused_5609_);
v___x_5447_ = v_b_5439_;
v_isShared_5448_ = v_isSharedCheck_5608_;
goto v_resetjp_5446_;
}
else
{
lean_inc(v_snd_5445_);
lean_dec(v_b_5439_);
v___x_5447_ = lean_box(0);
v_isShared_5448_ = v_isSharedCheck_5608_;
goto v_resetjp_5446_;
}
v_resetjp_5446_:
{
lean_object* v_snd_5449_; lean_object* v_snd_5450_; lean_object* v_fst_5451_; lean_object* v___x_5453_; uint8_t v_isShared_5454_; uint8_t v_isSharedCheck_5606_; 
v_snd_5449_ = lean_ctor_get(v_snd_5445_, 1);
lean_inc(v_snd_5449_);
v_snd_5450_ = lean_ctor_get(v_snd_5449_, 1);
lean_inc(v_snd_5450_);
v_fst_5451_ = lean_ctor_get(v_a_5443_, 0);
v_isSharedCheck_5606_ = !lean_is_exclusive(v_a_5443_);
if (v_isSharedCheck_5606_ == 0)
{
lean_object* v_unused_5607_; 
v_unused_5607_ = lean_ctor_get(v_a_5443_, 1);
lean_dec(v_unused_5607_);
v___x_5453_ = v_a_5443_;
v_isShared_5454_ = v_isSharedCheck_5606_;
goto v_resetjp_5452_;
}
else
{
lean_inc(v_fst_5451_);
lean_dec(v_a_5443_);
v___x_5453_ = lean_box(0);
v_isShared_5454_ = v_isSharedCheck_5606_;
goto v_resetjp_5452_;
}
v_resetjp_5452_:
{
lean_object* v_fst_5455_; lean_object* v_snd_5456_; lean_object* v___x_5458_; uint8_t v_isShared_5459_; uint8_t v_isSharedCheck_5605_; 
v_fst_5455_ = lean_ctor_get(v_snd_5444_, 0);
v_snd_5456_ = lean_ctor_get(v_snd_5444_, 1);
v_isSharedCheck_5605_ = !lean_is_exclusive(v_snd_5444_);
if (v_isSharedCheck_5605_ == 0)
{
v___x_5458_ = v_snd_5444_;
v_isShared_5459_ = v_isSharedCheck_5605_;
goto v_resetjp_5457_;
}
else
{
lean_inc(v_snd_5456_);
lean_inc(v_fst_5455_);
lean_dec(v_snd_5444_);
v___x_5458_ = lean_box(0);
v_isShared_5459_ = v_isSharedCheck_5605_;
goto v_resetjp_5457_;
}
v_resetjp_5457_:
{
lean_object* v_fst_5460_; lean_object* v___x_5462_; uint8_t v_isShared_5463_; uint8_t v_isSharedCheck_5603_; 
v_fst_5460_ = lean_ctor_get(v_snd_5445_, 0);
v_isSharedCheck_5603_ = !lean_is_exclusive(v_snd_5445_);
if (v_isSharedCheck_5603_ == 0)
{
lean_object* v_unused_5604_; 
v_unused_5604_ = lean_ctor_get(v_snd_5445_, 1);
lean_dec(v_unused_5604_);
v___x_5462_ = v_snd_5445_;
v_isShared_5463_ = v_isSharedCheck_5603_;
goto v_resetjp_5461_;
}
else
{
lean_inc(v_fst_5460_);
lean_dec(v_snd_5445_);
v___x_5462_ = lean_box(0);
v_isShared_5463_ = v_isSharedCheck_5603_;
goto v_resetjp_5461_;
}
v_resetjp_5461_:
{
lean_object* v_fst_5464_; lean_object* v___x_5466_; uint8_t v_isShared_5467_; uint8_t v_isSharedCheck_5601_; 
v_fst_5464_ = lean_ctor_get(v_snd_5449_, 0);
v_isSharedCheck_5601_ = !lean_is_exclusive(v_snd_5449_);
if (v_isSharedCheck_5601_ == 0)
{
lean_object* v_unused_5602_; 
v_unused_5602_ = lean_ctor_get(v_snd_5449_, 1);
lean_dec(v_unused_5602_);
v___x_5466_ = v_snd_5449_;
v_isShared_5467_ = v_isSharedCheck_5601_;
goto v_resetjp_5465_;
}
else
{
lean_inc(v_fst_5464_);
lean_dec(v_snd_5449_);
v___x_5466_ = lean_box(0);
v_isShared_5467_ = v_isSharedCheck_5601_;
goto v_resetjp_5465_;
}
v_resetjp_5465_:
{
lean_object* v_fst_5468_; lean_object* v_snd_5469_; lean_object* v___x_5471_; uint8_t v_isShared_5472_; uint8_t v_isSharedCheck_5600_; 
v_fst_5468_ = lean_ctor_get(v_snd_5450_, 0);
v_snd_5469_ = lean_ctor_get(v_snd_5450_, 1);
v_isSharedCheck_5600_ = !lean_is_exclusive(v_snd_5450_);
if (v_isSharedCheck_5600_ == 0)
{
v___x_5471_ = v_snd_5450_;
v_isShared_5472_ = v_isSharedCheck_5600_;
goto v_resetjp_5470_;
}
else
{
lean_inc(v_snd_5469_);
lean_inc(v_fst_5468_);
lean_dec(v_snd_5450_);
v___x_5471_ = lean_box(0);
v_isShared_5472_ = v_isSharedCheck_5600_;
goto v_resetjp_5470_;
}
v_resetjp_5470_:
{
lean_object* v___x_5473_; lean_object* v___y_5475_; uint8_t v___x_5499_; lean_object* v___y_5501_; lean_object* v___y_5502_; uint8_t v___y_5503_; lean_object* v___y_5504_; lean_object* v___y_5519_; lean_object* v_a_5520_; lean_object* v___y_5530_; lean_object* v_answer_5531_; lean_object* v_left_5534_; lean_object* v___x_5563_; lean_object* v___x_5564_; 
v___x_5473_ = lean_box(0);
v___x_5499_ = 0;
v___x_5563_ = lean_unsigned_to_nat(0u);
v___x_5564_ = l_Array_findIdx_x3f_loop___at___00Lake_RemoteExec_materialize_spec__1(v_fst_5451_, v_fst_5468_, v___x_5563_);
if (lean_obj_tag(v___x_5564_) == 1)
{
lean_object* v_val_5565_; lean_object* v___x_5566_; lean_object* v___x_5567_; lean_object* v_file_5568_; lean_object* v___x_5569_; uint8_t v___x_5570_; lean_object* v___x_5571_; 
v_val_5565_ = lean_ctor_get(v___x_5564_, 0);
lean_inc(v_val_5565_);
lean_dec_ref_known(v___x_5564_, 1);
v___x_5566_ = l_Lake_RemoteExec_instInhabitedFetchedOutput_default;
v___x_5567_ = lean_array_get_borrowed(v___x_5566_, v_fst_5468_, v_val_5565_);
v_file_5568_ = lean_ctor_get(v___x_5567_, 2);
lean_inc_ref(v_file_5568_);
v___x_5569_ = l_Array_eraseIdxIfInBounds___redArg(v_fst_5468_, v_val_5565_);
v___x_5570_ = lean_unbox(v_snd_5456_);
lean_inc(v_fst_5455_);
lean_inc(v_fst_5451_);
lean_inc_ref(v_a_5435_);
v___x_5571_ = l_Lake_RemoteExec_Reclient_placeFetched(v_a_5435_, v_fst_5451_, v_file_5568_, v_fst_5455_, v___x_5570_, v___x_5499_);
if (lean_obj_tag(v___x_5571_) == 0)
{
lean_object* v_a_5572_; 
v_a_5572_ = lean_ctor_get(v___x_5571_, 0);
lean_inc(v_a_5572_);
lean_dec_ref_known(v___x_5571_, 1);
if (lean_obj_tag(v_a_5572_) == 1)
{
lean_dec_ref_known(v_a_5572_, 1);
lean_dec(v_snd_5456_);
lean_del_object(v___x_5453_);
v___y_5475_ = v___x_5569_;
goto v___jp_5474_;
}
else
{
lean_dec(v_a_5572_);
v_left_5534_ = v___x_5569_;
goto v___jp_5533_;
}
}
else
{
lean_object* v_a_5573_; lean_object* v___x_5575_; uint8_t v_isShared_5576_; uint8_t v_isSharedCheck_5580_; 
lean_dec_ref(v___x_5569_);
lean_del_object(v___x_5471_);
lean_dec(v_snd_5469_);
lean_del_object(v___x_5466_);
lean_dec(v_fst_5464_);
lean_del_object(v___x_5462_);
lean_dec(v_fst_5460_);
lean_del_object(v___x_5458_);
lean_dec(v_snd_5456_);
lean_dec(v_fst_5455_);
lean_del_object(v___x_5453_);
lean_dec(v_fst_5451_);
lean_del_object(v___x_5447_);
lean_dec_ref(v_a_5435_);
v_a_5573_ = lean_ctor_get(v___x_5571_, 0);
v_isSharedCheck_5580_ = !lean_is_exclusive(v___x_5571_);
if (v_isSharedCheck_5580_ == 0)
{
v___x_5575_ = v___x_5571_;
v_isShared_5576_ = v_isSharedCheck_5580_;
goto v_resetjp_5574_;
}
else
{
lean_inc(v_a_5573_);
lean_dec(v___x_5571_);
v___x_5575_ = lean_box(0);
v_isShared_5576_ = v_isSharedCheck_5580_;
goto v_resetjp_5574_;
}
v_resetjp_5574_:
{
lean_object* v___x_5578_; 
if (v_isShared_5576_ == 0)
{
v___x_5578_ = v___x_5575_;
goto v_reusejp_5577_;
}
else
{
lean_object* v_reuseFailAlloc_5579_; 
v_reuseFailAlloc_5579_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5579_, 0, v_a_5573_);
v___x_5578_ = v_reuseFailAlloc_5579_;
goto v_reusejp_5577_;
}
v_reusejp_5577_:
{
return v___x_5578_;
}
}
}
}
else
{
lean_object* v___x_5581_; size_t v_sz_5582_; size_t v___x_5583_; lean_object* v___x_5584_; lean_object* v_fst_5585_; 
lean_dec(v___x_5564_);
v___x_5581_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_materialize_spec__3___closed__3));
v_sz_5582_ = lean_array_size(v_snd_5469_);
v___x_5583_ = ((size_t)0ULL);
v___x_5584_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_materialize_spec__2(v_fst_5451_, v_snd_5469_, v_sz_5582_, v___x_5583_, v___x_5581_);
v_fst_5585_ = lean_ctor_get(v___x_5584_, 0);
lean_inc(v_fst_5585_);
lean_dec_ref(v___x_5584_);
if (lean_obj_tag(v_fst_5585_) == 0)
{
v_left_5534_ = v_fst_5468_;
goto v___jp_5533_;
}
else
{
lean_object* v_val_5586_; 
v_val_5586_ = lean_ctor_get(v_fst_5585_, 0);
lean_inc(v_val_5586_);
lean_dec_ref_known(v_fst_5585_, 1);
if (lean_obj_tag(v_val_5586_) == 1)
{
lean_object* v_val_5587_; lean_object* v_snd_5588_; uint8_t v___x_5589_; lean_object* v___x_5590_; 
v_val_5587_ = lean_ctor_get(v_val_5586_, 0);
lean_inc(v_val_5587_);
lean_dec_ref_known(v_val_5586_, 1);
v_snd_5588_ = lean_ctor_get(v_val_5587_, 1);
lean_inc(v_snd_5588_);
lean_dec(v_val_5587_);
v___x_5589_ = lean_unbox(v_snd_5456_);
lean_inc(v_fst_5455_);
lean_inc(v_fst_5451_);
lean_inc_ref(v_a_5435_);
v___x_5590_ = l_Lake_RemoteExec_Reclient_placeFetched(v_a_5435_, v_fst_5451_, v_snd_5588_, v_fst_5455_, v___x_5589_, v___x_5441_);
if (lean_obj_tag(v___x_5590_) == 0)
{
lean_object* v_a_5591_; 
v_a_5591_ = lean_ctor_get(v___x_5590_, 0);
lean_inc(v_a_5591_);
lean_dec_ref_known(v___x_5590_, 1);
if (lean_obj_tag(v_a_5591_) == 1)
{
lean_dec_ref_known(v_a_5591_, 1);
lean_dec(v_snd_5456_);
lean_del_object(v___x_5453_);
v___y_5475_ = v_fst_5468_;
goto v___jp_5474_;
}
else
{
lean_dec(v_a_5591_);
v_left_5534_ = v_fst_5468_;
goto v___jp_5533_;
}
}
else
{
lean_object* v_a_5592_; lean_object* v___x_5594_; uint8_t v_isShared_5595_; uint8_t v_isSharedCheck_5599_; 
lean_del_object(v___x_5471_);
lean_dec(v_snd_5469_);
lean_dec(v_fst_5468_);
lean_del_object(v___x_5466_);
lean_dec(v_fst_5464_);
lean_del_object(v___x_5462_);
lean_dec(v_fst_5460_);
lean_del_object(v___x_5458_);
lean_dec(v_snd_5456_);
lean_dec(v_fst_5455_);
lean_del_object(v___x_5453_);
lean_dec(v_fst_5451_);
lean_del_object(v___x_5447_);
lean_dec_ref(v_a_5435_);
v_a_5592_ = lean_ctor_get(v___x_5590_, 0);
v_isSharedCheck_5599_ = !lean_is_exclusive(v___x_5590_);
if (v_isSharedCheck_5599_ == 0)
{
v___x_5594_ = v___x_5590_;
v_isShared_5595_ = v_isSharedCheck_5599_;
goto v_resetjp_5593_;
}
else
{
lean_inc(v_a_5592_);
lean_dec(v___x_5590_);
v___x_5594_ = lean_box(0);
v_isShared_5595_ = v_isSharedCheck_5599_;
goto v_resetjp_5593_;
}
v_resetjp_5593_:
{
lean_object* v___x_5597_; 
if (v_isShared_5595_ == 0)
{
v___x_5597_ = v___x_5594_;
goto v_reusejp_5596_;
}
else
{
lean_object* v_reuseFailAlloc_5598_; 
v_reuseFailAlloc_5598_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5598_, 0, v_a_5592_);
v___x_5597_ = v_reuseFailAlloc_5598_;
goto v_reusejp_5596_;
}
v_reusejp_5596_:
{
return v___x_5597_;
}
}
}
}
else
{
lean_dec(v_val_5586_);
v_left_5534_ = v_fst_5468_;
goto v___jp_5533_;
}
}
}
v___jp_5474_:
{
lean_object* v_size_5476_; lean_object* v___x_5478_; 
v_size_5476_ = lean_ctor_get(v_fst_5451_, 1);
lean_inc(v_size_5476_);
if (v_isShared_5472_ == 0)
{
lean_ctor_set(v___x_5471_, 1, v_fst_5455_);
lean_ctor_set(v___x_5471_, 0, v_fst_5451_);
v___x_5478_ = v___x_5471_;
goto v_reusejp_5477_;
}
else
{
lean_object* v_reuseFailAlloc_5498_; 
v_reuseFailAlloc_5498_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5498_, 0, v_fst_5451_);
lean_ctor_set(v_reuseFailAlloc_5498_, 1, v_fst_5455_);
v___x_5478_ = v_reuseFailAlloc_5498_;
goto v_reusejp_5477_;
}
v_reusejp_5477_:
{
lean_object* v___x_5479_; lean_object* v___x_5480_; lean_object* v___x_5481_; lean_object* v___x_5482_; lean_object* v___x_5484_; 
v___x_5479_ = lean_array_push(v_snd_5469_, v___x_5478_);
v___x_5480_ = lean_unsigned_to_nat(1u);
v___x_5481_ = lean_nat_add(v_fst_5460_, v___x_5480_);
lean_dec(v_fst_5460_);
v___x_5482_ = lean_nat_add(v_fst_5464_, v_size_5476_);
lean_dec(v_size_5476_);
lean_dec(v_fst_5464_);
if (v_isShared_5467_ == 0)
{
lean_ctor_set(v___x_5466_, 1, v___x_5479_);
lean_ctor_set(v___x_5466_, 0, v___y_5475_);
v___x_5484_ = v___x_5466_;
goto v_reusejp_5483_;
}
else
{
lean_object* v_reuseFailAlloc_5497_; 
v_reuseFailAlloc_5497_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5497_, 0, v___y_5475_);
lean_ctor_set(v_reuseFailAlloc_5497_, 1, v___x_5479_);
v___x_5484_ = v_reuseFailAlloc_5497_;
goto v_reusejp_5483_;
}
v_reusejp_5483_:
{
lean_object* v___x_5486_; 
if (v_isShared_5463_ == 0)
{
lean_ctor_set(v___x_5462_, 1, v___x_5484_);
lean_ctor_set(v___x_5462_, 0, v___x_5482_);
v___x_5486_ = v___x_5462_;
goto v_reusejp_5485_;
}
else
{
lean_object* v_reuseFailAlloc_5496_; 
v_reuseFailAlloc_5496_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5496_, 0, v___x_5482_);
lean_ctor_set(v_reuseFailAlloc_5496_, 1, v___x_5484_);
v___x_5486_ = v_reuseFailAlloc_5496_;
goto v_reusejp_5485_;
}
v_reusejp_5485_:
{
lean_object* v___x_5488_; 
if (v_isShared_5448_ == 0)
{
lean_ctor_set(v___x_5447_, 1, v___x_5486_);
lean_ctor_set(v___x_5447_, 0, v___x_5481_);
v___x_5488_ = v___x_5447_;
goto v_reusejp_5487_;
}
else
{
lean_object* v_reuseFailAlloc_5495_; 
v_reuseFailAlloc_5495_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5495_, 0, v___x_5481_);
lean_ctor_set(v_reuseFailAlloc_5495_, 1, v___x_5486_);
v___x_5488_ = v_reuseFailAlloc_5495_;
goto v_reusejp_5487_;
}
v_reusejp_5487_:
{
lean_object* v___x_5490_; 
if (v_isShared_5459_ == 0)
{
lean_ctor_set(v___x_5458_, 1, v___x_5488_);
lean_ctor_set(v___x_5458_, 0, v___x_5473_);
v___x_5490_ = v___x_5458_;
goto v_reusejp_5489_;
}
else
{
lean_object* v_reuseFailAlloc_5494_; 
v_reuseFailAlloc_5494_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5494_, 0, v___x_5473_);
lean_ctor_set(v_reuseFailAlloc_5494_, 1, v___x_5488_);
v___x_5490_ = v_reuseFailAlloc_5494_;
goto v_reusejp_5489_;
}
v_reusejp_5489_:
{
size_t v___x_5491_; size_t v___x_5492_; 
v___x_5491_ = ((size_t)1ULL);
v___x_5492_ = lean_usize_add(v_i_5438_, v___x_5491_);
v_i_5438_ = v___x_5492_;
v_b_5439_ = v___x_5490_;
goto _start;
}
}
}
}
}
}
v___jp_5500_:
{
lean_object* v___x_5505_; lean_object* v___x_5506_; lean_object* v___x_5507_; lean_object* v___x_5508_; lean_object* v___x_5509_; lean_object* v___x_5510_; lean_object* v___x_5512_; 
v___x_5505_ = l_Lake_RemoteExec_ErrorCode_toString(v___y_5503_);
v___x_5506_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_materialize_spec__3___closed__0));
v___x_5507_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedKill_default___closed__0));
lean_inc(v_fst_5460_);
v___x_5508_ = lean_alloc_ctor(0, 9, 2);
lean_ctor_set(v___x_5508_, 0, v___x_5505_);
lean_ctor_set(v___x_5508_, 1, v___y_5501_);
lean_ctor_set(v___x_5508_, 2, v___y_5504_);
lean_ctor_set(v___x_5508_, 3, v_fst_5460_);
lean_ctor_set(v___x_5508_, 4, v___x_5473_);
lean_ctor_set(v___x_5508_, 5, v___x_5473_);
lean_ctor_set(v___x_5508_, 6, v___x_5473_);
lean_ctor_set(v___x_5508_, 7, v___x_5506_);
lean_ctor_set(v___x_5508_, 8, v___x_5507_);
lean_ctor_set_uint8(v___x_5508_, sizeof(void*)*9, v___y_5503_);
lean_ctor_set_uint8(v___x_5508_, sizeof(void*)*9 + 1, v___x_5499_);
v___x_5509_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5509_, 0, v___x_5508_);
v___x_5510_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5510_, 0, v___x_5509_);
if (v_isShared_5454_ == 0)
{
lean_ctor_set(v___x_5453_, 1, v_snd_5469_);
lean_ctor_set(v___x_5453_, 0, v___y_5502_);
v___x_5512_ = v___x_5453_;
goto v_reusejp_5511_;
}
else
{
lean_object* v_reuseFailAlloc_5517_; 
v_reuseFailAlloc_5517_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5517_, 0, v___y_5502_);
lean_ctor_set(v_reuseFailAlloc_5517_, 1, v_snd_5469_);
v___x_5512_ = v_reuseFailAlloc_5517_;
goto v_reusejp_5511_;
}
v_reusejp_5511_:
{
lean_object* v___x_5513_; lean_object* v___x_5514_; lean_object* v___x_5515_; lean_object* v___x_5516_; 
v___x_5513_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5513_, 0, v_fst_5464_);
lean_ctor_set(v___x_5513_, 1, v___x_5512_);
v___x_5514_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5514_, 0, v_fst_5460_);
lean_ctor_set(v___x_5514_, 1, v___x_5513_);
v___x_5515_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5515_, 0, v___x_5510_);
lean_ctor_set(v___x_5515_, 1, v___x_5514_);
v___x_5516_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5516_, 0, v___x_5515_);
return v___x_5516_;
}
}
v___jp_5518_:
{
uint8_t v___x_5521_; lean_object* v___x_5522_; lean_object* v___x_5523_; lean_object* v___x_5524_; uint8_t v___x_5525_; 
v___x_5521_ = l_Lake_RemoteExec_errorCode(v_a_5520_);
v___x_5522_ = lean_box(v___x_5521_);
v___x_5523_ = lean_obj_tag_nat(v___x_5522_);
lean_dec(v___x_5522_);
v___x_5524_ = lean_unsigned_to_nat(1u);
v___x_5525_ = lean_nat_dec_eq(v___x_5523_, v___x_5524_);
if (v___x_5525_ == 0)
{
lean_object* v___x_5526_; 
lean_dec(v_fst_5451_);
v___x_5526_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedError_default___closed__1));
v___y_5501_ = v_a_5520_;
v___y_5502_ = v___y_5519_;
v___y_5503_ = v___x_5521_;
v___y_5504_ = v___x_5526_;
goto v___jp_5500_;
}
else
{
lean_object* v___x_5527_; lean_object* v___x_5528_; 
v___x_5527_ = lean_mk_empty_array_with_capacity(v___x_5524_);
v___x_5528_ = lean_array_push(v___x_5527_, v_fst_5451_);
v___y_5501_ = v_a_5520_;
v___y_5502_ = v___y_5519_;
v___y_5503_ = v___x_5521_;
v___y_5504_ = v___x_5528_;
goto v___jp_5500_;
}
}
v___jp_5529_:
{
if (lean_obj_tag(v_answer_5531_) == 0)
{
lean_object* v_a_5532_; 
lean_del_object(v___x_5471_);
lean_del_object(v___x_5466_);
lean_del_object(v___x_5462_);
lean_del_object(v___x_5458_);
lean_dec(v_fst_5455_);
lean_del_object(v___x_5447_);
lean_dec_ref(v_a_5435_);
v_a_5532_ = lean_ctor_get(v_answer_5531_, 0);
lean_inc(v_a_5532_);
lean_dec_ref_known(v_answer_5531_, 1);
v___y_5519_ = v___y_5530_;
v_a_5520_ = v_a_5532_;
goto v___jp_5518_;
}
else
{
lean_dec_ref(v_answer_5531_);
lean_del_object(v___x_5453_);
v___y_5475_ = v___y_5530_;
goto v___jp_5474_;
}
}
v___jp_5533_:
{
uint8_t v___x_5535_; lean_object* v___x_5536_; 
v___x_5535_ = lean_unbox(v_snd_5456_);
lean_inc(v_fst_5455_);
lean_inc(v_fst_5451_);
lean_inc_ref(v_a_5435_);
v___x_5536_ = l_Lake_RemoteExec_Reclient_download(v_a_5435_, v_fst_5451_, v_fst_5455_, v___x_5535_);
if (lean_obj_tag(v___x_5536_) == 0)
{
lean_object* v_a_5537_; 
v_a_5537_ = lean_ctor_get(v___x_5536_, 0);
lean_inc(v_a_5537_);
lean_dec_ref_known(v___x_5536_, 1);
if (lean_obj_tag(v_a_5537_) == 0)
{
lean_object* v_a_5538_; lean_object* v___x_5539_; uint8_t v___x_5540_; uint8_t v___x_5541_; 
v_a_5538_ = lean_ctor_get(v_a_5537_, 0);
lean_inc(v_a_5538_);
lean_dec_ref_known(v_a_5537_, 1);
v___x_5539_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_materialize_spec__3___closed__2));
v___x_5540_ = l_Lake_RemoteExec_errorCode(v_a_5538_);
v___x_5541_ = l_List_elem___at___00Lake_RemoteExec_materialize_spec__0(v___x_5540_, v___x_5539_);
if (v___x_5541_ == 0)
{
uint32_t v___x_5542_; lean_object* v___x_5543_; uint8_t v___x_5544_; lean_object* v___x_5545_; 
lean_dec(v_a_5538_);
v___x_5542_ = 1000;
v___x_5543_ = l_IO_sleep(v___x_5542_);
v___x_5544_ = lean_unbox(v_snd_5456_);
lean_dec(v_snd_5456_);
lean_inc(v_fst_5455_);
lean_inc(v_fst_5451_);
lean_inc_ref(v_a_5435_);
v___x_5545_ = l_Lake_RemoteExec_Reclient_download(v_a_5435_, v_fst_5451_, v_fst_5455_, v___x_5544_);
if (lean_obj_tag(v___x_5545_) == 0)
{
lean_object* v_a_5546_; 
v_a_5546_ = lean_ctor_get(v___x_5545_, 0);
lean_inc(v_a_5546_);
lean_dec_ref_known(v___x_5545_, 1);
v___y_5530_ = v_left_5534_;
v_answer_5531_ = v_a_5546_;
goto v___jp_5529_;
}
else
{
lean_object* v_a_5547_; lean_object* v___x_5549_; uint8_t v_isShared_5550_; uint8_t v_isSharedCheck_5554_; 
lean_dec_ref(v_left_5534_);
lean_del_object(v___x_5471_);
lean_dec(v_snd_5469_);
lean_del_object(v___x_5466_);
lean_dec(v_fst_5464_);
lean_del_object(v___x_5462_);
lean_dec(v_fst_5460_);
lean_del_object(v___x_5458_);
lean_dec(v_fst_5455_);
lean_del_object(v___x_5453_);
lean_dec(v_fst_5451_);
lean_del_object(v___x_5447_);
lean_dec_ref(v_a_5435_);
v_a_5547_ = lean_ctor_get(v___x_5545_, 0);
v_isSharedCheck_5554_ = !lean_is_exclusive(v___x_5545_);
if (v_isSharedCheck_5554_ == 0)
{
v___x_5549_ = v___x_5545_;
v_isShared_5550_ = v_isSharedCheck_5554_;
goto v_resetjp_5548_;
}
else
{
lean_inc(v_a_5547_);
lean_dec(v___x_5545_);
v___x_5549_ = lean_box(0);
v_isShared_5550_ = v_isSharedCheck_5554_;
goto v_resetjp_5548_;
}
v_resetjp_5548_:
{
lean_object* v___x_5552_; 
if (v_isShared_5550_ == 0)
{
v___x_5552_ = v___x_5549_;
goto v_reusejp_5551_;
}
else
{
lean_object* v_reuseFailAlloc_5553_; 
v_reuseFailAlloc_5553_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5553_, 0, v_a_5547_);
v___x_5552_ = v_reuseFailAlloc_5553_;
goto v_reusejp_5551_;
}
v_reusejp_5551_:
{
return v___x_5552_;
}
}
}
}
else
{
lean_del_object(v___x_5471_);
lean_del_object(v___x_5466_);
lean_del_object(v___x_5462_);
lean_del_object(v___x_5458_);
lean_dec(v_snd_5456_);
lean_dec(v_fst_5455_);
lean_del_object(v___x_5447_);
lean_dec_ref(v_a_5435_);
v___y_5519_ = v_left_5534_;
v_a_5520_ = v_a_5538_;
goto v___jp_5518_;
}
}
else
{
lean_dec(v_snd_5456_);
v___y_5530_ = v_left_5534_;
v_answer_5531_ = v_a_5537_;
goto v___jp_5529_;
}
}
else
{
lean_object* v_a_5555_; lean_object* v___x_5557_; uint8_t v_isShared_5558_; uint8_t v_isSharedCheck_5562_; 
lean_dec_ref(v_left_5534_);
lean_del_object(v___x_5471_);
lean_dec(v_snd_5469_);
lean_del_object(v___x_5466_);
lean_dec(v_fst_5464_);
lean_del_object(v___x_5462_);
lean_dec(v_fst_5460_);
lean_del_object(v___x_5458_);
lean_dec(v_snd_5456_);
lean_dec(v_fst_5455_);
lean_del_object(v___x_5453_);
lean_dec(v_fst_5451_);
lean_del_object(v___x_5447_);
lean_dec_ref(v_a_5435_);
v_a_5555_ = lean_ctor_get(v___x_5536_, 0);
v_isSharedCheck_5562_ = !lean_is_exclusive(v___x_5536_);
if (v_isSharedCheck_5562_ == 0)
{
v___x_5557_ = v___x_5536_;
v_isShared_5558_ = v_isSharedCheck_5562_;
goto v_resetjp_5556_;
}
else
{
lean_inc(v_a_5555_);
lean_dec(v___x_5536_);
v___x_5557_ = lean_box(0);
v_isShared_5558_ = v_isSharedCheck_5562_;
goto v_resetjp_5556_;
}
v_resetjp_5556_:
{
lean_object* v___x_5560_; 
if (v_isShared_5558_ == 0)
{
v___x_5560_ = v___x_5557_;
goto v_reusejp_5559_;
}
else
{
lean_object* v_reuseFailAlloc_5561_; 
v_reuseFailAlloc_5561_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5561_, 0, v_a_5555_);
v___x_5560_ = v_reuseFailAlloc_5561_;
goto v_reusejp_5559_;
}
v_reusejp_5559_:
{
return v___x_5560_;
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
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_materialize_spec__3___boxed(lean_object* v_a_5610_, lean_object* v_as_5611_, lean_object* v_sz_5612_, lean_object* v_i_5613_, lean_object* v_b_5614_, lean_object* v___y_5615_){
_start:
{
size_t v_sz_boxed_5616_; size_t v_i_boxed_5617_; lean_object* v_res_5618_; 
v_sz_boxed_5616_ = lean_unbox_usize(v_sz_5612_);
lean_dec(v_sz_5612_);
v_i_boxed_5617_ = lean_unbox_usize(v_i_5613_);
lean_dec(v_i_5613_);
v_res_5618_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_materialize_spec__3(v_a_5610_, v_as_5611_, v_sz_boxed_5616_, v_i_boxed_5617_, v_b_5614_);
lean_dec_ref(v_as_5611_);
return v_res_5618_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_materialize___lam__1(lean_object* v_cfg_5621_, lean_object* v_fetched_5622_, lean_object* v_files_5623_){
_start:
{
lean_object* v___x_5625_; 
v___x_5625_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start(v_cfg_5621_);
if (lean_obj_tag(v___x_5625_) == 0)
{
lean_object* v_a_5626_; lean_object* v_written_5627_; lean_object* v_placed_5628_; lean_object* v___x_5629_; lean_object* v___x_5630_; lean_object* v___x_5631_; lean_object* v___x_5632_; lean_object* v___x_5633_; size_t v_sz_5634_; size_t v___x_5635_; lean_object* v___x_5636_; 
v_a_5626_ = lean_ctor_get(v___x_5625_, 0);
lean_inc(v_a_5626_);
lean_dec_ref_known(v___x_5625_, 1);
v_written_5627_ = lean_unsigned_to_nat(0u);
v_placed_5628_ = ((lean_object*)(l_Lake_RemoteExec_materialize___lam__1___closed__0));
v___x_5629_ = lean_box(0);
v___x_5630_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5630_, 0, v_fetched_5622_);
lean_ctor_set(v___x_5630_, 1, v_placed_5628_);
v___x_5631_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5631_, 0, v_written_5627_);
lean_ctor_set(v___x_5631_, 1, v___x_5630_);
v___x_5632_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5632_, 0, v_written_5627_);
lean_ctor_set(v___x_5632_, 1, v___x_5631_);
v___x_5633_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5633_, 0, v___x_5629_);
lean_ctor_set(v___x_5633_, 1, v___x_5632_);
v_sz_5634_ = lean_array_size(v_files_5623_);
v___x_5635_ = ((size_t)0ULL);
v___x_5636_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_materialize_spec__3(v_a_5626_, v_files_5623_, v_sz_5634_, v___x_5635_, v___x_5633_);
if (lean_obj_tag(v___x_5636_) == 0)
{
lean_object* v_a_5637_; lean_object* v___x_5639_; uint8_t v_isShared_5640_; uint8_t v_isSharedCheck_5655_; 
v_a_5637_ = lean_ctor_get(v___x_5636_, 0);
v_isSharedCheck_5655_ = !lean_is_exclusive(v___x_5636_);
if (v_isSharedCheck_5655_ == 0)
{
v___x_5639_ = v___x_5636_;
v_isShared_5640_ = v_isSharedCheck_5655_;
goto v_resetjp_5638_;
}
else
{
lean_inc(v_a_5637_);
lean_dec(v___x_5636_);
v___x_5639_ = lean_box(0);
v_isShared_5640_ = v_isSharedCheck_5655_;
goto v_resetjp_5638_;
}
v_resetjp_5638_:
{
lean_object* v_fst_5641_; 
v_fst_5641_ = lean_ctor_get(v_a_5637_, 0);
if (lean_obj_tag(v_fst_5641_) == 0)
{
lean_object* v_snd_5642_; lean_object* v_snd_5643_; lean_object* v_fst_5644_; lean_object* v_fst_5645_; lean_object* v___x_5646_; lean_object* v___x_5647_; lean_object* v___x_5649_; 
v_snd_5642_ = lean_ctor_get(v_a_5637_, 1);
lean_inc(v_snd_5642_);
lean_dec(v_a_5637_);
v_snd_5643_ = lean_ctor_get(v_snd_5642_, 1);
lean_inc(v_snd_5643_);
v_fst_5644_ = lean_ctor_get(v_snd_5642_, 0);
lean_inc(v_fst_5644_);
lean_dec(v_snd_5642_);
v_fst_5645_ = lean_ctor_get(v_snd_5643_, 0);
lean_inc(v_fst_5645_);
lean_dec(v_snd_5643_);
v___x_5646_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_5646_, 0, v_fst_5644_);
lean_ctor_set(v___x_5646_, 1, v_written_5627_);
lean_ctor_set(v___x_5646_, 2, v_fst_5645_);
v___x_5647_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5647_, 0, v___x_5646_);
if (v_isShared_5640_ == 0)
{
lean_ctor_set(v___x_5639_, 0, v___x_5647_);
v___x_5649_ = v___x_5639_;
goto v_reusejp_5648_;
}
else
{
lean_object* v_reuseFailAlloc_5650_; 
v_reuseFailAlloc_5650_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5650_, 0, v___x_5647_);
v___x_5649_ = v_reuseFailAlloc_5650_;
goto v_reusejp_5648_;
}
v_reusejp_5648_:
{
return v___x_5649_;
}
}
else
{
lean_object* v_val_5651_; lean_object* v___x_5653_; 
lean_inc_ref(v_fst_5641_);
lean_dec(v_a_5637_);
v_val_5651_ = lean_ctor_get(v_fst_5641_, 0);
lean_inc(v_val_5651_);
lean_dec_ref_known(v_fst_5641_, 1);
if (v_isShared_5640_ == 0)
{
lean_ctor_set(v___x_5639_, 0, v_val_5651_);
v___x_5653_ = v___x_5639_;
goto v_reusejp_5652_;
}
else
{
lean_object* v_reuseFailAlloc_5654_; 
v_reuseFailAlloc_5654_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5654_, 0, v_val_5651_);
v___x_5653_ = v_reuseFailAlloc_5654_;
goto v_reusejp_5652_;
}
v_reusejp_5652_:
{
return v___x_5653_;
}
}
}
}
else
{
lean_object* v_a_5656_; lean_object* v___x_5658_; uint8_t v_isShared_5659_; uint8_t v_isSharedCheck_5663_; 
v_a_5656_ = lean_ctor_get(v___x_5636_, 0);
v_isSharedCheck_5663_ = !lean_is_exclusive(v___x_5636_);
if (v_isSharedCheck_5663_ == 0)
{
v___x_5658_ = v___x_5636_;
v_isShared_5659_ = v_isSharedCheck_5663_;
goto v_resetjp_5657_;
}
else
{
lean_inc(v_a_5656_);
lean_dec(v___x_5636_);
v___x_5658_ = lean_box(0);
v_isShared_5659_ = v_isSharedCheck_5663_;
goto v_resetjp_5657_;
}
v_resetjp_5657_:
{
lean_object* v___x_5661_; 
if (v_isShared_5659_ == 0)
{
v___x_5661_ = v___x_5658_;
goto v_reusejp_5660_;
}
else
{
lean_object* v_reuseFailAlloc_5662_; 
v_reuseFailAlloc_5662_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5662_, 0, v_a_5656_);
v___x_5661_ = v_reuseFailAlloc_5662_;
goto v_reusejp_5660_;
}
v_reusejp_5660_:
{
return v___x_5661_;
}
}
}
}
else
{
lean_object* v_a_5664_; lean_object* v___x_5666_; uint8_t v_isShared_5667_; uint8_t v_isSharedCheck_5671_; 
lean_dec_ref(v_fetched_5622_);
v_a_5664_ = lean_ctor_get(v___x_5625_, 0);
v_isSharedCheck_5671_ = !lean_is_exclusive(v___x_5625_);
if (v_isSharedCheck_5671_ == 0)
{
v___x_5666_ = v___x_5625_;
v_isShared_5667_ = v_isSharedCheck_5671_;
goto v_resetjp_5665_;
}
else
{
lean_inc(v_a_5664_);
lean_dec(v___x_5625_);
v___x_5666_ = lean_box(0);
v_isShared_5667_ = v_isSharedCheck_5671_;
goto v_resetjp_5665_;
}
v_resetjp_5665_:
{
lean_object* v___x_5669_; 
if (v_isShared_5667_ == 0)
{
v___x_5669_ = v___x_5666_;
goto v_reusejp_5668_;
}
else
{
lean_object* v_reuseFailAlloc_5670_; 
v_reuseFailAlloc_5670_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5670_, 0, v_a_5664_);
v___x_5669_ = v_reuseFailAlloc_5670_;
goto v_reusejp_5668_;
}
v_reusejp_5668_:
{
return v___x_5669_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_materialize___lam__1___boxed(lean_object* v_cfg_5672_, lean_object* v_fetched_5673_, lean_object* v_files_5674_, lean_object* v___y_5675_){
_start:
{
lean_object* v_res_5676_; 
v_res_5676_ = l_Lake_RemoteExec_materialize___lam__1(v_cfg_5672_, v_fetched_5673_, v_files_5674_);
lean_dec_ref(v_files_5674_);
return v_res_5676_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_materialize(lean_object* v_cfg_5677_, lean_object* v_files_5678_, lean_object* v_fetched_5679_){
_start:
{
lean_object* v___f_5681_; lean_object* v___f_5682_; lean_object* v___x_5683_; 
v___f_5681_ = ((lean_object*)(l_Lake_RemoteExec_probe___closed__0));
v___f_5682_ = lean_alloc_closure((void*)(l_Lake_RemoteExec_materialize___lam__1___boxed), 4, 3);
lean_closure_set(v___f_5682_, 0, v_cfg_5677_);
lean_closure_set(v___f_5682_, 1, v_fetched_5679_);
lean_closure_set(v___f_5682_, 2, v_files_5678_);
v___x_5683_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_clientIO___redArg(v___f_5682_, v___f_5681_);
return v___x_5683_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_materialize___boxed(lean_object* v_cfg_5684_, lean_object* v_files_5685_, lean_object* v_fetched_5686_, lean_object* v_a_5687_){
_start:
{
lean_object* v_res_5688_; 
v_res_5688_ = l_Lake_RemoteExec_materialize(v_cfg_5684_, v_files_5685_, v_fetched_5686_);
return v_res_5688_;
}
}
lean_object* runtime_initialize_Lake_Util_RemoteRecord(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Log(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Reclient(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Exit(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_IO(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Sha256(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Legacy(uint8_t builtin);
lean_object* runtime_initialize_Std_Sync_Mutex(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Util_RemoteExec(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Util_RemoteRecord(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Log(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Reclient(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Exit(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Sha256(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Legacy(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Sync_Mutex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_RemoteExec_instInhabitedErrorCode_default = _init_l_Lake_RemoteExec_instInhabitedErrorCode_default();
l_Lake_RemoteExec_instInhabitedErrorCode = _init_l_Lake_RemoteExec_instInhabitedErrorCode();
l_Lake_RemoteExec_instInhabitedError_default = _init_l_Lake_RemoteExec_instInhabitedError_default();
lean_mark_persistent(l_Lake_RemoteExec_instInhabitedError_default);
l_Lake_RemoteExec_instInhabitedError = _init_l_Lake_RemoteExec_instInhabitedError();
lean_mark_persistent(l_Lake_RemoteExec_instInhabitedError);
l_Lake_RemoteExec_instInhabitedOutputFile_default = _init_l_Lake_RemoteExec_instInhabitedOutputFile_default();
lean_mark_persistent(l_Lake_RemoteExec_instInhabitedOutputFile_default);
l_Lake_RemoteExec_instInhabitedOutputFile = _init_l_Lake_RemoteExec_instInhabitedOutputFile();
lean_mark_persistent(l_Lake_RemoteExec_instInhabitedOutputFile);
l_Lake_RemoteExec_instInhabitedFetchedOutput_default = _init_l_Lake_RemoteExec_instInhabitedFetchedOutput_default();
lean_mark_persistent(l_Lake_RemoteExec_instInhabitedFetchedOutput_default);
l_Lake_RemoteExec_instInhabitedFetchedOutput = _init_l_Lake_RemoteExec_instInhabitedFetchedOutput();
lean_mark_persistent(l_Lake_RemoteExec_instInhabitedFetchedOutput);
l_Lake_RemoteExec_instInhabitedMemoryKill_default = _init_l_Lake_RemoteExec_instInhabitedMemoryKill_default();
lean_mark_persistent(l_Lake_RemoteExec_instInhabitedMemoryKill_default);
l_Lake_RemoteExec_instInhabitedMemoryKill = _init_l_Lake_RemoteExec_instInhabitedMemoryKill();
lean_mark_persistent(l_Lake_RemoteExec_instInhabitedMemoryKill);
l_Lake_RemoteExec_instInhabitedRunResult_default = _init_l_Lake_RemoteExec_instInhabitedRunResult_default();
lean_mark_persistent(l_Lake_RemoteExec_instInhabitedRunResult_default);
l_Lake_RemoteExec_instInhabitedRunResult = _init_l_Lake_RemoteExec_instInhabitedRunResult();
lean_mark_persistent(l_Lake_RemoteExec_instInhabitedRunResult);
res = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_initFn_00___x40_Lake_Util_RemoteExec_2578015941____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_sessionRef = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_sessionRef);
lean_dec_ref(res);
res = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_initFn_00___x40_Lake_Util_RemoteExec_1710697061____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_proxyInterrupted = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_proxyInterrupted);
lean_dec_ref(res);
l_Lake_RemoteExec_otherCompilerExitCode = _init_l_Lake_RemoteExec_otherCompilerExitCode();
lean_mark_persistent(l_Lake_RemoteExec_otherCompilerExitCode);
l_Lake_RemoteExec_instInhabitedWorkers_default = _init_l_Lake_RemoteExec_instInhabitedWorkers_default();
lean_mark_persistent(l_Lake_RemoteExec_instInhabitedWorkers_default);
l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_instInhabitedWorkers = _init_l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_instInhabitedWorkers();
lean_mark_persistent(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_instInhabitedWorkers);
res = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_initFn_00___x40_Lake_Util_RemoteExec_2139316240____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_workersRef = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_workersRef);
lean_dec_ref(res);
l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_refetchDelayMs = _init_l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_refetchDelayMs();
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Util_RemoteExec(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Util_RemoteRecord(uint8_t builtin);
lean_object* initialize_Lake_Util_Log(uint8_t builtin);
lean_object* initialize_Lake_Util_Reclient(uint8_t builtin);
lean_object* initialize_Lake_Util_Exit(uint8_t builtin);
lean_object* initialize_Lake_Util_IO(uint8_t builtin);
lean_object* initialize_Lake_Util_Sha256(uint8_t builtin);
lean_object* initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* initialize_Init_Data_String_Legacy(uint8_t builtin);
lean_object* initialize_Std_Sync_Mutex(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Util_RemoteExec(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Util_RemoteRecord(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Log(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Reclient(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Exit(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Sha256(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Legacy(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Sync_Mutex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_RemoteExec(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Util_RemoteExec(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Util_RemoteExec(builtin);
}
#ifdef __cplusplus
}
#endif
