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
lean_object* l_List_drop___redArg(lean_object*, lean_object*);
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
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0_spec__0___redArg(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "InvalidArgument"};
static const lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__5___closed__0 = (const lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__5___closed__0_value;
static const lean_ctor_object l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__5___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__5___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(15) << 1) | 1))}};
static const lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__5___closed__1 = (const lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__5___closed__1_value;
static lean_once_cell_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__5___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__5___closed__2;
static lean_once_cell_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__5___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__5___closed__3;
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__5(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__5___boxed(lean_object*);
static const lean_string_object l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__6___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "FailedPrecondition"};
static const lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__6___closed__0 = (const lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__6___closed__0_value;
static const lean_ctor_object l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__6___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__6___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(18) << 1) | 1))}};
static const lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__6___closed__1 = (const lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__6___closed__1_value;
static lean_once_cell_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__6___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__6___closed__2;
static lean_once_cell_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__6___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__6___closed__3;
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__6(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__6___boxed(lean_object*);
static const lean_string_object l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "Unauthenticated"};
static const lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0___closed__0 = (const lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0___closed__0_value;
static const lean_ctor_object l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(15) << 1) | 1))}};
static const lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0___closed__1 = (const lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0___closed__1_value;
static lean_once_cell_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0___closed__2;
static lean_once_cell_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0___closed__3;
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0___boxed(lean_object*);
static const lean_string_object l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Unavailable"};
static const lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__4___closed__0 = (const lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__4___closed__0_value;
static const lean_ctor_object l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__4___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__4___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(11) << 1) | 1))}};
static const lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__4___closed__1 = (const lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__4___closed__1_value;
static lean_once_cell_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__4___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__4___closed__2;
static lean_once_cell_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__4___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__4___closed__3;
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__4(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__4___boxed(lean_object*);
static const lean_string_object l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "DeadlineExceeded"};
static const lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__2___closed__0 = (const lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__2___closed__0_value;
static const lean_ctor_object l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__2___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(16) << 1) | 1))}};
static const lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__2___closed__1 = (const lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__2___closed__1_value;
static lean_once_cell_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__2___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__2___closed__2;
static lean_once_cell_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__2___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__2___closed__3;
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__2___boxed(lean_object*);
static const lean_string_object l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "PermissionDenied"};
static const lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__1___closed__0 = (const lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__1___closed__0_value;
static const lean_ctor_object l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__1___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(16) << 1) | 1))}};
static const lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__1___closed__1 = (const lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__1___closed__1_value;
static lean_once_cell_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__1___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__1___closed__2;
static lean_once_cell_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__1___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__1___closed__3;
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__1___boxed(lean_object*);
static const lean_string_object l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "NotFound"};
static const lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__3___closed__0 = (const lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__3___closed__0_value;
static const lean_ctor_object l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__3___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(8) << 1) | 1))}};
static const lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__3___closed__1 = (const lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__3___closed__1_value;
static lean_once_cell_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__3___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__3___closed__2;
static lean_once_cell_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__3___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__3___closed__3;
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__3(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__3___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode___boxed(lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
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
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "/"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "buildbarn.resourceusage.SandboxLimitsUsage"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7___closed__5_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7___closed__5_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7___closed__6 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7___closed__6_value;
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
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___closed__0 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___closed__0_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "the service named no record of its answer"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___closed__1 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___closed__1_value;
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
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "SUCCESS"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__4 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__4_value;
static const lean_string_object l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "the remote action timed out"};
static const lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__5 = (const lean_object*)&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__5_value;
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
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_decodeOutputHashes_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\t"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_decodeOutputHashes_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_decodeOutputHashes_spec__1___closed__0_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_decodeOutputHashes_spec__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_decodeOutputHashes_spec__1___closed__1;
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
static const lean_ctor_object l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__0___closed__0 = (const lean_object*)&l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__0___boxed(lean_object*);
static const lean_ctor_object l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__1___closed__0 = (const lean_object*)&l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__1___closed__0_value;
static const lean_string_object l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "malformed digest '"};
static const lean_object* l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__1___closed__1 = (const lean_object*)&l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__1___closed__1_value;
static const lean_string_object l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__1___closed__2 = (const lean_object*)&l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__1___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__6(lean_object*, lean_object*);
static const lean_string_object l_Lean_Prod_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__8_spec__10_spec__11___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "expected pair, got '"};
static const lean_object* l_Lean_Prod_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__8_spec__10_spec__11___closed__0 = (const lean_object*)&l_Lean_Prod_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__8_spec__10_spec__11___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Prod_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__8_spec__10_spec__11(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__8_spec__10_spec__12(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__8_spec__10_spec__12___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__8_spec__10___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "expected JSON array, got '"};
static const lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__8_spec__10___closed__0 = (const lean_object*)&l_Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__8_spec__10___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__8_spec__10(lean_object*);
static const lean_ctor_object l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__8___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__8___closed__0 = (const lean_object*)&l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__8___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__8(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2_spec__2(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2(lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "property not found: rel"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__0_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "rel: "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "expectedDigest"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "expectedDigest: "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "path"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__5_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "property not found: path"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__6 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__6_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__6_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__7 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__7_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "path: "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__8 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__8_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "executable: "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__9 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__9_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "digest: "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__10 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__10_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "contents"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__4___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__4___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__4___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "property not found: contents"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__4___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__4___closed__1_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__4___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__4___closed__1_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__4___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__4___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__4___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "contents: "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__4___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__4___closed__3_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__4(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__5_spec__6(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__5_spec__6___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__5(lean_object*);
static const lean_ctor_object l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__7___closed__0 = (const lean_object*)&l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__7___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__7(lean_object*);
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
static const lean_ctor_object l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__5 = (const lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__5_value;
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
lean_object* v___x_338_; lean_object* v___x_339_; lean_object* v___x_340_; lean_object* v___x_341_; lean_object* v___x_342_; uint8_t v___x_343_; lean_object* v___x_344_; 
v___x_338_ = lean_box(0);
v___x_339_ = lean_unsigned_to_nat(0u);
v___x_340_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedError_default___closed__1));
v___x_341_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedKill_default___closed__0));
v___x_342_ = lean_obj_once(&l_Lake_RemoteExec_instInhabitedError_default___closed__0, &l_Lake_RemoteExec_instInhabitedError_default___closed__0_once, _init_l_Lake_RemoteExec_instInhabitedError_default___closed__0);
v___x_343_ = 0;
v___x_344_ = lean_alloc_ctor(0, 9, 1);
lean_ctor_set(v___x_344_, 0, v___x_342_);
lean_ctor_set(v___x_344_, 1, v___x_341_);
lean_ctor_set(v___x_344_, 2, v___x_340_);
lean_ctor_set(v___x_344_, 3, v___x_339_);
lean_ctor_set(v___x_344_, 4, v___x_338_);
lean_ctor_set(v___x_344_, 5, v___x_338_);
lean_ctor_set(v___x_344_, 6, v___x_338_);
lean_ctor_set(v___x_344_, 7, v___x_340_);
lean_ctor_set(v___x_344_, 8, v___x_341_);
lean_ctor_set_uint8(v___x_344_, sizeof(void*)*9, v___x_343_);
return v___x_344_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instInhabitedError_default(void){
_start:
{
lean_object* v___x_345_; 
v___x_345_ = lean_obj_once(&l_Lake_RemoteExec_instInhabitedError_default___closed__2, &l_Lake_RemoteExec_instInhabitedError_default___closed__2_once, _init_l_Lake_RemoteExec_instInhabitedError_default___closed__2);
return v___x_345_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instInhabitedError(void){
_start:
{
lean_object* v___x_346_; 
v___x_346_ = l_Lake_RemoteExec_instInhabitedError_default;
return v___x_346_;
}
}
LEAN_EXPORT uint8_t l_Lake_RemoteExec_Error_ran(lean_object* v_e_347_){
_start:
{
uint8_t v_code_348_; lean_object* v_kills_349_; lean_object* v___x_350_; lean_object* v___x_351_; lean_object* v___x_352_; uint8_t v___x_353_; 
v_code_348_ = lean_ctor_get_uint8(v_e_347_, sizeof(void*)*9);
v_kills_349_ = lean_ctor_get(v_e_347_, 7);
v___x_350_ = lean_box(v_code_348_);
v___x_351_ = lean_obj_tag_nat(v___x_350_);
lean_dec(v___x_350_);
v___x_352_ = lean_unsigned_to_nat(2u);
v___x_353_ = lean_nat_dec_eq(v___x_351_, v___x_352_);
if (v___x_353_ == 0)
{
lean_object* v___x_354_; lean_object* v___x_355_; uint8_t v___x_356_; 
v___x_354_ = lean_array_get_size(v_kills_349_);
v___x_355_ = lean_unsigned_to_nat(0u);
v___x_356_ = lean_nat_dec_eq(v___x_354_, v___x_355_);
if (v___x_356_ == 0)
{
uint8_t v___x_357_; 
v___x_357_ = 1;
return v___x_357_;
}
else
{
return v___x_353_;
}
}
else
{
return v___x_353_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Error_ran___boxed(lean_object* v_e_358_){
_start:
{
uint8_t v_res_359_; lean_object* v_r_360_; 
v_res_359_ = l_Lake_RemoteExec_Error_ran(v_e_358_);
lean_dec_ref(v_e_358_);
v_r_360_ = lean_box(v_res_359_);
return v_r_360_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instToStringError___lam__0(lean_object* v_x_361_){
_start:
{
lean_object* v_message_362_; 
v_message_362_ = lean_ctor_get(v_x_361_, 1);
lean_inc_ref(v_message_362_);
return v_message_362_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instToStringError___lam__0___boxed(lean_object* v_x_363_){
_start:
{
lean_object* v_res_364_; 
v_res_364_ = l_Lake_RemoteExec_instToStringError___lam__0(v_x_363_);
lean_dec_ref(v_x_363_);
return v_res_364_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instInhabitedOutputFile_default___closed__0(void){
_start:
{
uint8_t v___x_367_; lean_object* v___x_368_; lean_object* v___x_369_; lean_object* v___x_370_; 
v___x_367_ = 0;
v___x_368_ = l_Lake_RemoteExec_instInhabitedDigest_default;
v___x_369_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedKill_default___closed__0));
v___x_370_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_370_, 0, v___x_369_);
lean_ctor_set(v___x_370_, 1, v___x_368_);
lean_ctor_set_uint8(v___x_370_, sizeof(void*)*2, v___x_367_);
return v___x_370_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instInhabitedOutputFile_default(void){
_start:
{
lean_object* v___x_371_; 
v___x_371_ = lean_obj_once(&l_Lake_RemoteExec_instInhabitedOutputFile_default___closed__0, &l_Lake_RemoteExec_instInhabitedOutputFile_default___closed__0_once, _init_l_Lake_RemoteExec_instInhabitedOutputFile_default___closed__0);
return v___x_371_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instInhabitedOutputFile(void){
_start:
{
lean_object* v___x_372_; 
v___x_372_ = l_Lake_RemoteExec_instInhabitedOutputFile_default;
return v___x_372_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lake_RemoteExec_instReprOutputFile_repr_spec__0(lean_object* v_a_373_){
_start:
{
lean_object* v___x_374_; 
v___x_374_ = lean_nat_to_int(v_a_373_);
return v___x_374_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_388_; lean_object* v___x_389_; 
v___x_388_ = lean_unsigned_to_nat(7u);
v___x_389_ = lean_nat_to_int(v___x_388_);
return v___x_389_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__12(void){
_start:
{
lean_object* v___x_396_; lean_object* v___x_397_; 
v___x_396_ = lean_unsigned_to_nat(10u);
v___x_397_ = lean_nat_to_int(v___x_396_);
return v___x_397_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__15(void){
_start:
{
lean_object* v___x_401_; lean_object* v___x_402_; 
v___x_401_ = lean_unsigned_to_nat(14u);
v___x_402_ = lean_nat_to_int(v___x_401_);
return v___x_402_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__17(void){
_start:
{
lean_object* v___x_404_; lean_object* v___x_405_; 
v___x_404_ = ((lean_object*)(l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__0));
v___x_405_ = lean_string_length(v___x_404_);
return v___x_405_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__18(void){
_start:
{
lean_object* v___x_406_; lean_object* v___x_407_; 
v___x_406_ = lean_obj_once(&l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__17, &l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__17_once, _init_l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__17);
v___x_407_ = lean_nat_to_int(v___x_406_);
return v___x_407_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instReprOutputFile_repr___redArg(lean_object* v_x_412_){
_start:
{
lean_object* v_rel_413_; lean_object* v_digest_414_; uint8_t v_executable_415_; lean_object* v___x_416_; lean_object* v___x_417_; lean_object* v___x_418_; lean_object* v___x_419_; lean_object* v___x_420_; lean_object* v___x_421_; uint8_t v___x_422_; lean_object* v___x_423_; lean_object* v___x_424_; lean_object* v___x_425_; lean_object* v___x_426_; lean_object* v___x_427_; lean_object* v___x_428_; lean_object* v___x_429_; lean_object* v___x_430_; lean_object* v___x_431_; lean_object* v___x_432_; lean_object* v___x_433_; lean_object* v___x_434_; lean_object* v___x_435_; lean_object* v___x_436_; lean_object* v___x_437_; lean_object* v___x_438_; lean_object* v___x_439_; lean_object* v___x_440_; lean_object* v___x_441_; lean_object* v___x_442_; lean_object* v___x_443_; lean_object* v___x_444_; lean_object* v___x_445_; lean_object* v___x_446_; lean_object* v___x_447_; lean_object* v___x_448_; lean_object* v___x_449_; lean_object* v___x_450_; lean_object* v___x_451_; lean_object* v___x_452_; lean_object* v___x_453_; 
v_rel_413_ = lean_ctor_get(v_x_412_, 0);
lean_inc_ref(v_rel_413_);
v_digest_414_ = lean_ctor_get(v_x_412_, 1);
lean_inc_ref(v_digest_414_);
v_executable_415_ = lean_ctor_get_uint8(v_x_412_, sizeof(void*)*2);
lean_dec_ref(v_x_412_);
v___x_416_ = ((lean_object*)(l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__5));
v___x_417_ = ((lean_object*)(l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__6));
v___x_418_ = lean_obj_once(&l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__7, &l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__7_once, _init_l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__7);
v___x_419_ = l_String_quote(v_rel_413_);
v___x_420_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_420_, 0, v___x_419_);
v___x_421_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_421_, 0, v___x_418_);
lean_ctor_set(v___x_421_, 1, v___x_420_);
v___x_422_ = 0;
v___x_423_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_423_, 0, v___x_421_);
lean_ctor_set_uint8(v___x_423_, sizeof(void*)*1, v___x_422_);
v___x_424_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_424_, 0, v___x_417_);
lean_ctor_set(v___x_424_, 1, v___x_423_);
v___x_425_ = ((lean_object*)(l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__9));
v___x_426_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_426_, 0, v___x_424_);
lean_ctor_set(v___x_426_, 1, v___x_425_);
v___x_427_ = lean_box(1);
v___x_428_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_428_, 0, v___x_426_);
lean_ctor_set(v___x_428_, 1, v___x_427_);
v___x_429_ = ((lean_object*)(l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__11));
v___x_430_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_430_, 0, v___x_428_);
lean_ctor_set(v___x_430_, 1, v___x_429_);
v___x_431_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_431_, 0, v___x_430_);
lean_ctor_set(v___x_431_, 1, v___x_416_);
v___x_432_ = lean_obj_once(&l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__12, &l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__12_once, _init_l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__12);
v___x_433_ = l_Lake_RemoteExec_instReprDigest_repr___redArg(v_digest_414_);
v___x_434_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_434_, 0, v___x_432_);
lean_ctor_set(v___x_434_, 1, v___x_433_);
v___x_435_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_435_, 0, v___x_434_);
lean_ctor_set_uint8(v___x_435_, sizeof(void*)*1, v___x_422_);
v___x_436_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_436_, 0, v___x_431_);
lean_ctor_set(v___x_436_, 1, v___x_435_);
v___x_437_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_437_, 0, v___x_436_);
lean_ctor_set(v___x_437_, 1, v___x_425_);
v___x_438_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_438_, 0, v___x_437_);
lean_ctor_set(v___x_438_, 1, v___x_427_);
v___x_439_ = ((lean_object*)(l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__14));
v___x_440_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_440_, 0, v___x_438_);
lean_ctor_set(v___x_440_, 1, v___x_439_);
v___x_441_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_441_, 0, v___x_440_);
lean_ctor_set(v___x_441_, 1, v___x_416_);
v___x_442_ = lean_obj_once(&l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__15, &l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__15_once, _init_l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__15);
v___x_443_ = l_Bool_repr___redArg(v_executable_415_);
v___x_444_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_444_, 0, v___x_442_);
lean_ctor_set(v___x_444_, 1, v___x_443_);
v___x_445_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_445_, 0, v___x_444_);
lean_ctor_set_uint8(v___x_445_, sizeof(void*)*1, v___x_422_);
v___x_446_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_446_, 0, v___x_441_);
lean_ctor_set(v___x_446_, 1, v___x_445_);
v___x_447_ = lean_obj_once(&l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__18, &l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__18_once, _init_l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__18);
v___x_448_ = ((lean_object*)(l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__19));
v___x_449_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_449_, 0, v___x_448_);
lean_ctor_set(v___x_449_, 1, v___x_446_);
v___x_450_ = ((lean_object*)(l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__20));
v___x_451_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_451_, 0, v___x_449_);
lean_ctor_set(v___x_451_, 1, v___x_450_);
v___x_452_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_452_, 0, v___x_447_);
lean_ctor_set(v___x_452_, 1, v___x_451_);
v___x_453_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_453_, 0, v___x_452_);
lean_ctor_set_uint8(v___x_453_, sizeof(void*)*1, v___x_422_);
return v___x_453_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instReprOutputFile_repr(lean_object* v_x_454_, lean_object* v_prec_455_){
_start:
{
lean_object* v___x_456_; 
v___x_456_ = l_Lake_RemoteExec_instReprOutputFile_repr___redArg(v_x_454_);
return v___x_456_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_instReprOutputFile_repr___boxed(lean_object* v_x_457_, lean_object* v_prec_458_){
_start:
{
lean_object* v_res_459_; 
v_res_459_ = l_Lake_RemoteExec_instReprOutputFile_repr(v_x_457_, v_prec_458_);
lean_dec(v_prec_458_);
return v_res_459_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instInhabitedFetchedOutput_default___closed__0(void){
_start:
{
lean_object* v___x_462_; lean_object* v___x_463_; lean_object* v___x_464_; 
v___x_462_ = l_Lake_RemoteExec_instInhabitedDigest_default;
v___x_463_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedKill_default___closed__0));
v___x_464_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_464_, 0, v___x_463_);
lean_ctor_set(v___x_464_, 1, v___x_462_);
lean_ctor_set(v___x_464_, 2, v___x_463_);
return v___x_464_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instInhabitedFetchedOutput_default(void){
_start:
{
lean_object* v___x_465_; 
v___x_465_ = lean_obj_once(&l_Lake_RemoteExec_instInhabitedFetchedOutput_default___closed__0, &l_Lake_RemoteExec_instInhabitedFetchedOutput_default___closed__0_once, _init_l_Lake_RemoteExec_instInhabitedFetchedOutput_default___closed__0);
return v___x_465_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instInhabitedFetchedOutput(void){
_start:
{
lean_object* v___x_466_; 
v___x_466_ = l_Lake_RemoteExec_instInhabitedFetchedOutput_default;
return v___x_466_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_MemoryKill_ctorIdx___impl(lean_object* v_x_467_){
_start:
{
lean_object* v___x_468_; 
v___x_468_ = lean_obj_tag_nat(v_x_467_);
return v___x_468_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_MemoryKill_ctorIdx___impl___boxed(lean_object* v_x_469_){
_start:
{
lean_object* v_res_470_; 
v_res_470_ = l_Lake_RemoteExec_MemoryKill_ctorIdx___impl(v_x_469_);
lean_dec(v_x_469_);
return v_res_470_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_MemoryKill_ctorElim___redArg(lean_object* v_t_471_, lean_object* v_k_472_){
_start:
{
switch(lean_obj_tag(v_t_471_))
{
case 0:
{
return v_k_472_;
}
case 1:
{
lean_object* v_peak_x3f_473_; lean_object* v___x_474_; 
v_peak_x3f_473_ = lean_ctor_get(v_t_471_, 0);
lean_inc(v_peak_x3f_473_);
lean_dec_ref_known(v_t_471_, 1);
v___x_474_ = lean_apply_1(v_k_472_, v_peak_x3f_473_);
return v___x_474_;
}
default: 
{
lean_object* v_why_475_; lean_object* v___x_476_; 
v_why_475_ = lean_ctor_get(v_t_471_, 0);
lean_inc_ref(v_why_475_);
lean_dec_ref_known(v_t_471_, 1);
v___x_476_ = lean_apply_1(v_k_472_, v_why_475_);
return v___x_476_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_MemoryKill_ctorElim(lean_object* v_motive_477_, lean_object* v_ctorIdx_478_, lean_object* v_t_479_, lean_object* v_h_480_, lean_object* v_k_481_){
_start:
{
lean_object* v___x_482_; 
v___x_482_ = l_Lake_RemoteExec_MemoryKill_ctorElim___redArg(v_t_479_, v_k_481_);
return v___x_482_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_MemoryKill_ctorElim___boxed(lean_object* v_motive_483_, lean_object* v_ctorIdx_484_, lean_object* v_t_485_, lean_object* v_h_486_, lean_object* v_k_487_){
_start:
{
lean_object* v_res_488_; 
v_res_488_ = l_Lake_RemoteExec_MemoryKill_ctorElim(v_motive_483_, v_ctorIdx_484_, v_t_485_, v_h_486_, v_k_487_);
lean_dec(v_ctorIdx_484_);
return v_res_488_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_MemoryKill_no_elim___redArg(lean_object* v_t_489_, lean_object* v_no_490_){
_start:
{
lean_object* v___x_491_; 
v___x_491_ = l_Lake_RemoteExec_MemoryKill_ctorElim___redArg(v_t_489_, v_no_490_);
return v___x_491_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_MemoryKill_no_elim(lean_object* v_motive_492_, lean_object* v_t_493_, lean_object* v_h_494_, lean_object* v_no_495_){
_start:
{
lean_object* v___x_496_; 
v___x_496_ = l_Lake_RemoteExec_MemoryKill_ctorElim___redArg(v_t_493_, v_no_495_);
return v___x_496_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_MemoryKill_yes_elim___redArg(lean_object* v_t_497_, lean_object* v_yes_498_){
_start:
{
lean_object* v___x_499_; 
v___x_499_ = l_Lake_RemoteExec_MemoryKill_ctorElim___redArg(v_t_497_, v_yes_498_);
return v___x_499_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_MemoryKill_yes_elim(lean_object* v_motive_500_, lean_object* v_t_501_, lean_object* v_h_502_, lean_object* v_yes_503_){
_start:
{
lean_object* v___x_504_; 
v___x_504_ = l_Lake_RemoteExec_MemoryKill_ctorElim___redArg(v_t_501_, v_yes_503_);
return v___x_504_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_MemoryKill_unknown_elim___redArg(lean_object* v_t_505_, lean_object* v_unknown_506_){
_start:
{
lean_object* v___x_507_; 
v___x_507_ = l_Lake_RemoteExec_MemoryKill_ctorElim___redArg(v_t_505_, v_unknown_506_);
return v___x_507_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_MemoryKill_unknown_elim(lean_object* v_motive_508_, lean_object* v_t_509_, lean_object* v_h_510_, lean_object* v_unknown_511_){
_start:
{
lean_object* v___x_512_; 
v___x_512_ = l_Lake_RemoteExec_MemoryKill_ctorElim___redArg(v_t_509_, v_unknown_511_);
return v___x_512_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instInhabitedMemoryKill_default(void){
_start:
{
lean_object* v___x_513_; 
v___x_513_ = lean_box(0);
return v___x_513_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instInhabitedMemoryKill(void){
_start:
{
lean_object* v___x_514_; 
v___x_514_ = lean_box(0);
return v___x_514_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instInhabitedRunResult_default___closed__0(void){
_start:
{
lean_object* v___x_515_; lean_object* v___x_516_; 
v___x_515_ = lean_unsigned_to_nat(0u);
v___x_516_ = lean_nat_to_int(v___x_515_);
return v___x_516_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instInhabitedRunResult_default___closed__2(void){
_start:
{
lean_object* v___x_519_; lean_object* v___x_520_; lean_object* v___x_521_; lean_object* v___x_522_; uint8_t v___x_523_; lean_object* v___x_524_; lean_object* v___x_525_; 
v___x_519_ = lean_box(0);
v___x_520_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedRunResult_default___closed__1));
v___x_521_ = lean_box(0);
v___x_522_ = lean_obj_once(&l_Lake_RemoteExec_instInhabitedRunResult_default___closed__0, &l_Lake_RemoteExec_instInhabitedRunResult_default___closed__0_once, _init_l_Lake_RemoteExec_instInhabitedRunResult_default___closed__0);
v___x_523_ = 0;
v___x_524_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedKill_default___closed__0));
v___x_525_ = lean_alloc_ctor(0, 11, 1);
lean_ctor_set(v___x_525_, 0, v___x_524_);
lean_ctor_set(v___x_525_, 1, v___x_522_);
lean_ctor_set(v___x_525_, 2, v___x_524_);
lean_ctor_set(v___x_525_, 3, v___x_524_);
lean_ctor_set(v___x_525_, 4, v___x_521_);
lean_ctor_set(v___x_525_, 5, v___x_521_);
lean_ctor_set(v___x_525_, 6, v___x_520_);
lean_ctor_set(v___x_525_, 7, v___x_520_);
lean_ctor_set(v___x_525_, 8, v___x_519_);
lean_ctor_set(v___x_525_, 9, v___x_524_);
lean_ctor_set(v___x_525_, 10, v___x_520_);
lean_ctor_set_uint8(v___x_525_, sizeof(void*)*11, v___x_523_);
return v___x_525_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instInhabitedRunResult_default(void){
_start:
{
lean_object* v___x_526_; 
v___x_526_ = lean_obj_once(&l_Lake_RemoteExec_instInhabitedRunResult_default___closed__2, &l_Lake_RemoteExec_instInhabitedRunResult_default___closed__2_once, _init_l_Lake_RemoteExec_instInhabitedRunResult_default___closed__2);
return v___x_526_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instInhabitedRunResult(void){
_start:
{
lean_object* v___x_527_; 
v___x_527_ = l_Lake_RemoteExec_instInhabitedRunResult_default;
return v___x_527_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_RemoteExec_RunResult_dropFetched_spec__0(lean_object* v_as_532_, size_t v_i_533_, size_t v_stop_534_, lean_object* v_b_535_){
_start:
{
lean_object* v_val_538_; uint8_t v___x_542_; 
v___x_542_ = lean_usize_dec_eq(v_i_533_, v_stop_534_);
if (v___x_542_ == 0)
{
lean_object* v___x_543_; lean_object* v_file_544_; lean_object* v___x_545_; lean_object* v___x_546_; 
v___x_543_ = lean_array_uget_borrowed(v_as_532_, v_i_533_);
v_file_544_ = lean_ctor_get(v___x_543_, 2);
v___x_545_ = lean_box(0);
v___x_546_ = lean_io_remove_file(v_file_544_);
lean_dec_ref(v___x_546_);
v_val_538_ = v___x_545_;
goto v___jp_537_;
}
else
{
return v_b_535_;
}
v___jp_537_:
{
size_t v___x_539_; size_t v___x_540_; 
v___x_539_ = ((size_t)1ULL);
v___x_540_ = lean_usize_add(v_i_533_, v___x_539_);
v_i_533_ = v___x_540_;
v_b_535_ = v_val_538_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_RemoteExec_RunResult_dropFetched_spec__0___boxed(lean_object* v_as_547_, lean_object* v_i_548_, lean_object* v_stop_549_, lean_object* v_b_550_, lean_object* v___y_551_){
_start:
{
size_t v_i_boxed_552_; size_t v_stop_boxed_553_; lean_object* v_res_554_; 
v_i_boxed_552_ = lean_unbox_usize(v_i_548_);
lean_dec(v_i_548_);
v_stop_boxed_553_ = lean_unbox_usize(v_stop_549_);
lean_dec(v_stop_549_);
v_res_554_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_RemoteExec_RunResult_dropFetched_spec__0(v_as_547_, v_i_boxed_552_, v_stop_boxed_553_, v_b_550_);
lean_dec_ref(v_as_547_);
return v_res_554_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_RunResult_dropFetched(lean_object* v_r_555_){
_start:
{
lean_object* v_fetched_557_; lean_object* v___x_558_; lean_object* v___x_559_; lean_object* v___x_560_; uint8_t v___x_561_; 
v_fetched_557_ = lean_ctor_get(v_r_555_, 7);
v___x_558_ = lean_unsigned_to_nat(0u);
v___x_559_ = lean_array_get_size(v_fetched_557_);
v___x_560_ = lean_box(0);
v___x_561_ = lean_nat_dec_lt(v___x_558_, v___x_559_);
if (v___x_561_ == 0)
{
return v___x_560_;
}
else
{
size_t v___x_562_; size_t v___x_563_; lean_object* v___x_564_; 
v___x_562_ = ((size_t)0ULL);
v___x_563_ = lean_usize_of_nat(v___x_559_);
v___x_564_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_RemoteExec_RunResult_dropFetched_spec__0(v_fetched_557_, v___x_562_, v___x_563_, v___x_560_);
return v___x_564_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_RunResult_dropFetched___boxed(lean_object* v_r_565_, lean_object* v_a_566_){
_start:
{
lean_object* v_res_567_; 
v_res_567_ = l_Lake_RemoteExec_RunResult_dropFetched(v_r_565_);
lean_dec_ref(v_r_565_);
return v_res_567_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lake_RemoteExec_MaterializeResult_ofJson_x3f_spec__0(lean_object* v_x_570_){
_start:
{
if (lean_obj_tag(v_x_570_) == 0)
{
lean_object* v___x_571_; 
v___x_571_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00Lake_RemoteExec_MaterializeResult_ofJson_x3f_spec__0___closed__0));
return v___x_571_;
}
else
{
lean_object* v___x_572_; 
v___x_572_ = l_Lean_Json_getNat_x3f(v_x_570_);
if (lean_obj_tag(v___x_572_) == 0)
{
lean_object* v_a_573_; lean_object* v___x_575_; uint8_t v_isShared_576_; uint8_t v_isSharedCheck_580_; 
v_a_573_ = lean_ctor_get(v___x_572_, 0);
v_isSharedCheck_580_ = !lean_is_exclusive(v___x_572_);
if (v_isSharedCheck_580_ == 0)
{
v___x_575_ = v___x_572_;
v_isShared_576_ = v_isSharedCheck_580_;
goto v_resetjp_574_;
}
else
{
lean_inc(v_a_573_);
lean_dec(v___x_572_);
v___x_575_ = lean_box(0);
v_isShared_576_ = v_isSharedCheck_580_;
goto v_resetjp_574_;
}
v_resetjp_574_:
{
lean_object* v___x_578_; 
if (v_isShared_576_ == 0)
{
v___x_578_ = v___x_575_;
goto v_reusejp_577_;
}
else
{
lean_object* v_reuseFailAlloc_579_; 
v_reuseFailAlloc_579_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_579_, 0, v_a_573_);
v___x_578_ = v_reuseFailAlloc_579_;
goto v_reusejp_577_;
}
v_reusejp_577_:
{
return v___x_578_;
}
}
}
else
{
lean_object* v_a_581_; lean_object* v___x_583_; uint8_t v_isShared_584_; uint8_t v_isSharedCheck_589_; 
v_a_581_ = lean_ctor_get(v___x_572_, 0);
v_isSharedCheck_589_ = !lean_is_exclusive(v___x_572_);
if (v_isSharedCheck_589_ == 0)
{
v___x_583_ = v___x_572_;
v_isShared_584_ = v_isSharedCheck_589_;
goto v_resetjp_582_;
}
else
{
lean_inc(v_a_581_);
lean_dec(v___x_572_);
v___x_583_ = lean_box(0);
v_isShared_584_ = v_isSharedCheck_589_;
goto v_resetjp_582_;
}
v_resetjp_582_:
{
lean_object* v___x_585_; lean_object* v___x_587_; 
v___x_585_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_585_, 0, v_a_581_);
if (v_isShared_584_ == 0)
{
lean_ctor_set(v___x_583_, 0, v___x_585_);
v___x_587_ = v___x_583_;
goto v_reusejp_586_;
}
else
{
lean_object* v_reuseFailAlloc_588_; 
v_reuseFailAlloc_588_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_588_, 0, v___x_585_);
v___x_587_ = v_reuseFailAlloc_588_;
goto v_reusejp_586_;
}
v_reusejp_586_:
{
return v___x_587_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_MaterializeResult_ofJson_x3f___lam__0(lean_object* v_____do__lift_592_){
_start:
{
if (lean_obj_tag(v_____do__lift_592_) == 0)
{
lean_object* v___x_593_; 
v___x_593_ = ((lean_object*)(l_Lake_RemoteExec_MaterializeResult_ofJson_x3f___lam__0___closed__0));
return v___x_593_;
}
else
{
lean_object* v_val_594_; lean_object* v___x_596_; uint8_t v_isShared_597_; uint8_t v_isSharedCheck_601_; 
v_val_594_ = lean_ctor_get(v_____do__lift_592_, 0);
v_isSharedCheck_601_ = !lean_is_exclusive(v_____do__lift_592_);
if (v_isSharedCheck_601_ == 0)
{
v___x_596_ = v_____do__lift_592_;
v_isShared_597_ = v_isSharedCheck_601_;
goto v_resetjp_595_;
}
else
{
lean_inc(v_val_594_);
lean_dec(v_____do__lift_592_);
v___x_596_ = lean_box(0);
v_isShared_597_ = v_isSharedCheck_601_;
goto v_resetjp_595_;
}
v_resetjp_595_:
{
lean_object* v___x_599_; 
if (v_isShared_597_ == 0)
{
v___x_599_ = v___x_596_;
goto v_reusejp_598_;
}
else
{
lean_object* v_reuseFailAlloc_600_; 
v_reuseFailAlloc_600_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_600_, 0, v_val_594_);
v___x_599_ = v_reuseFailAlloc_600_;
goto v_reusejp_598_;
}
v_reusejp_598_:
{
return v___x_599_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_MaterializeResult_ofJson_x3f(lean_object* v_j_608_){
_start:
{
lean_object* v___x_609_; 
v___x_609_ = l_Lean_Json_getObj_x3f(v_j_608_);
if (lean_obj_tag(v___x_609_) == 0)
{
lean_object* v_a_610_; lean_object* v___x_612_; uint8_t v_isShared_613_; uint8_t v_isSharedCheck_617_; 
v_a_610_ = lean_ctor_get(v___x_609_, 0);
v_isSharedCheck_617_ = !lean_is_exclusive(v___x_609_);
if (v_isSharedCheck_617_ == 0)
{
v___x_612_ = v___x_609_;
v_isShared_613_ = v_isSharedCheck_617_;
goto v_resetjp_611_;
}
else
{
lean_inc(v_a_610_);
lean_dec(v___x_609_);
v___x_612_ = lean_box(0);
v_isShared_613_ = v_isSharedCheck_617_;
goto v_resetjp_611_;
}
v_resetjp_611_:
{
lean_object* v___x_615_; 
if (v_isShared_613_ == 0)
{
v___x_615_ = v___x_612_;
goto v_reusejp_614_;
}
else
{
lean_object* v_reuseFailAlloc_616_; 
v_reuseFailAlloc_616_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_616_, 0, v_a_610_);
v___x_615_ = v_reuseFailAlloc_616_;
goto v_reusejp_614_;
}
v_reusejp_614_:
{
return v___x_615_;
}
}
}
else
{
lean_object* v_a_618_; lean_object* v___y_620_; lean_object* v___y_621_; lean_object* v_a_622_; lean_object* v___y_634_; lean_object* v_a_635_; lean_object* v_a_655_; lean_object* v___x_674_; lean_object* v___x_675_; 
v_a_618_ = lean_ctor_get(v___x_609_, 0);
lean_inc(v_a_618_);
lean_dec_ref_known(v___x_609_, 1);
v___x_674_ = ((lean_object*)(l_Lake_RemoteExec_MaterializeResult_ofJson_x3f___closed__4));
v___x_675_ = l_Lake_JsonObject_getJson_x3f(v_a_618_, v___x_674_);
if (lean_obj_tag(v___x_675_) == 0)
{
goto v___jp_672_;
}
else
{
lean_object* v_val_676_; lean_object* v___x_677_; 
v_val_676_ = lean_ctor_get(v___x_675_, 0);
lean_inc(v_val_676_);
lean_dec_ref_known(v___x_675_, 1);
v___x_677_ = l_Lean_Option_fromJson_x3f___at___00Lake_RemoteExec_MaterializeResult_ofJson_x3f_spec__0(v_val_676_);
if (lean_obj_tag(v___x_677_) == 0)
{
lean_object* v_a_678_; lean_object* v___x_680_; uint8_t v_isShared_681_; uint8_t v_isSharedCheck_687_; 
lean_dec(v_a_618_);
v_a_678_ = lean_ctor_get(v___x_677_, 0);
v_isSharedCheck_687_ = !lean_is_exclusive(v___x_677_);
if (v_isSharedCheck_687_ == 0)
{
v___x_680_ = v___x_677_;
v_isShared_681_ = v_isSharedCheck_687_;
goto v_resetjp_679_;
}
else
{
lean_inc(v_a_678_);
lean_dec(v___x_677_);
v___x_680_ = lean_box(0);
v_isShared_681_ = v_isSharedCheck_687_;
goto v_resetjp_679_;
}
v_resetjp_679_:
{
lean_object* v___x_682_; lean_object* v___x_683_; lean_object* v___x_685_; 
v___x_682_ = ((lean_object*)(l_Lake_RemoteExec_MaterializeResult_ofJson_x3f___closed__5));
v___x_683_ = lean_string_append(v___x_682_, v_a_678_);
lean_dec(v_a_678_);
if (v_isShared_681_ == 0)
{
lean_ctor_set(v___x_680_, 0, v___x_683_);
v___x_685_ = v___x_680_;
goto v_reusejp_684_;
}
else
{
lean_object* v_reuseFailAlloc_686_; 
v_reuseFailAlloc_686_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_686_, 0, v___x_683_);
v___x_685_ = v_reuseFailAlloc_686_;
goto v_reusejp_684_;
}
v_reusejp_684_:
{
return v___x_685_;
}
}
}
else
{
lean_object* v_a_688_; 
v_a_688_ = lean_ctor_get(v___x_677_, 0);
lean_inc(v_a_688_);
lean_dec_ref_known(v___x_677_, 1);
if (lean_obj_tag(v_a_688_) == 0)
{
goto v___jp_672_;
}
else
{
lean_object* v_val_689_; 
v_val_689_ = lean_ctor_get(v_a_688_, 0);
lean_inc(v_val_689_);
lean_dec_ref_known(v_a_688_, 1);
v_a_655_ = v_val_689_;
goto v___jp_654_;
}
}
}
v___jp_619_:
{
lean_object* v___x_623_; lean_object* v_a_624_; lean_object* v___x_626_; uint8_t v_isShared_627_; uint8_t v_isSharedCheck_632_; 
v___x_623_ = l_Lake_RemoteExec_MaterializeResult_ofJson_x3f___lam__0(v_a_622_);
v_a_624_ = lean_ctor_get(v___x_623_, 0);
v_isSharedCheck_632_ = !lean_is_exclusive(v___x_623_);
if (v_isSharedCheck_632_ == 0)
{
v___x_626_ = v___x_623_;
v_isShared_627_ = v_isSharedCheck_632_;
goto v_resetjp_625_;
}
else
{
lean_inc(v_a_624_);
lean_dec(v___x_623_);
v___x_626_ = lean_box(0);
v_isShared_627_ = v_isSharedCheck_632_;
goto v_resetjp_625_;
}
v_resetjp_625_:
{
lean_object* v___x_628_; lean_object* v___x_630_; 
v___x_628_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_628_, 0, v___y_620_);
lean_ctor_set(v___x_628_, 1, v___y_621_);
lean_ctor_set(v___x_628_, 2, v_a_624_);
if (v_isShared_627_ == 0)
{
lean_ctor_set(v___x_626_, 0, v___x_628_);
v___x_630_ = v___x_626_;
goto v_reusejp_629_;
}
else
{
lean_object* v_reuseFailAlloc_631_; 
v_reuseFailAlloc_631_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_631_, 0, v___x_628_);
v___x_630_ = v_reuseFailAlloc_631_;
goto v_reusejp_629_;
}
v_reusejp_629_:
{
return v___x_630_;
}
}
}
v___jp_633_:
{
lean_object* v___x_636_; lean_object* v_a_637_; lean_object* v___x_638_; lean_object* v___x_639_; 
v___x_636_ = l_Lake_RemoteExec_MaterializeResult_ofJson_x3f___lam__0(v_a_635_);
v_a_637_ = lean_ctor_get(v___x_636_, 0);
lean_inc(v_a_637_);
lean_dec_ref(v___x_636_);
v___x_638_ = ((lean_object*)(l_Lake_RemoteExec_MaterializeResult_ofJson_x3f___closed__0));
v___x_639_ = l_Lake_JsonObject_getJson_x3f(v_a_618_, v___x_638_);
lean_dec(v_a_618_);
if (lean_obj_tag(v___x_639_) == 0)
{
lean_object* v___x_640_; 
v___x_640_ = lean_box(0);
v___y_620_ = v___y_634_;
v___y_621_ = v_a_637_;
v_a_622_ = v___x_640_;
goto v___jp_619_;
}
else
{
lean_object* v_val_641_; lean_object* v___x_642_; 
v_val_641_ = lean_ctor_get(v___x_639_, 0);
lean_inc(v_val_641_);
lean_dec_ref_known(v___x_639_, 1);
v___x_642_ = l_Lean_Option_fromJson_x3f___at___00Lake_RemoteExec_MaterializeResult_ofJson_x3f_spec__0(v_val_641_);
if (lean_obj_tag(v___x_642_) == 0)
{
lean_object* v_a_643_; lean_object* v___x_645_; uint8_t v_isShared_646_; uint8_t v_isSharedCheck_652_; 
lean_dec(v_a_637_);
lean_dec(v___y_634_);
v_a_643_ = lean_ctor_get(v___x_642_, 0);
v_isSharedCheck_652_ = !lean_is_exclusive(v___x_642_);
if (v_isSharedCheck_652_ == 0)
{
v___x_645_ = v___x_642_;
v_isShared_646_ = v_isSharedCheck_652_;
goto v_resetjp_644_;
}
else
{
lean_inc(v_a_643_);
lean_dec(v___x_642_);
v___x_645_ = lean_box(0);
v_isShared_646_ = v_isSharedCheck_652_;
goto v_resetjp_644_;
}
v_resetjp_644_:
{
lean_object* v___x_647_; lean_object* v___x_648_; lean_object* v___x_650_; 
v___x_647_ = ((lean_object*)(l_Lake_RemoteExec_MaterializeResult_ofJson_x3f___closed__1));
v___x_648_ = lean_string_append(v___x_647_, v_a_643_);
lean_dec(v_a_643_);
if (v_isShared_646_ == 0)
{
lean_ctor_set(v___x_645_, 0, v___x_648_);
v___x_650_ = v___x_645_;
goto v_reusejp_649_;
}
else
{
lean_object* v_reuseFailAlloc_651_; 
v_reuseFailAlloc_651_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_651_, 0, v___x_648_);
v___x_650_ = v_reuseFailAlloc_651_;
goto v_reusejp_649_;
}
v_reusejp_649_:
{
return v___x_650_;
}
}
}
else
{
lean_object* v_a_653_; 
v_a_653_ = lean_ctor_get(v___x_642_, 0);
lean_inc(v_a_653_);
lean_dec_ref_known(v___x_642_, 1);
v___y_620_ = v___y_634_;
v___y_621_ = v_a_637_;
v_a_622_ = v_a_653_;
goto v___jp_619_;
}
}
}
v___jp_654_:
{
lean_object* v___x_656_; lean_object* v___x_657_; 
v___x_656_ = ((lean_object*)(l_Lake_RemoteExec_MaterializeResult_ofJson_x3f___closed__2));
v___x_657_ = l_Lake_JsonObject_getJson_x3f(v_a_618_, v___x_656_);
if (lean_obj_tag(v___x_657_) == 0)
{
lean_object* v___x_658_; 
v___x_658_ = lean_box(0);
v___y_634_ = v_a_655_;
v_a_635_ = v___x_658_;
goto v___jp_633_;
}
else
{
lean_object* v_val_659_; lean_object* v___x_660_; 
v_val_659_ = lean_ctor_get(v___x_657_, 0);
lean_inc(v_val_659_);
lean_dec_ref_known(v___x_657_, 1);
v___x_660_ = l_Lean_Option_fromJson_x3f___at___00Lake_RemoteExec_MaterializeResult_ofJson_x3f_spec__0(v_val_659_);
if (lean_obj_tag(v___x_660_) == 0)
{
lean_object* v_a_661_; lean_object* v___x_663_; uint8_t v_isShared_664_; uint8_t v_isSharedCheck_670_; 
lean_dec(v_a_655_);
lean_dec(v_a_618_);
v_a_661_ = lean_ctor_get(v___x_660_, 0);
v_isSharedCheck_670_ = !lean_is_exclusive(v___x_660_);
if (v_isSharedCheck_670_ == 0)
{
v___x_663_ = v___x_660_;
v_isShared_664_ = v_isSharedCheck_670_;
goto v_resetjp_662_;
}
else
{
lean_inc(v_a_661_);
lean_dec(v___x_660_);
v___x_663_ = lean_box(0);
v_isShared_664_ = v_isSharedCheck_670_;
goto v_resetjp_662_;
}
v_resetjp_662_:
{
lean_object* v___x_665_; lean_object* v___x_666_; lean_object* v___x_668_; 
v___x_665_ = ((lean_object*)(l_Lake_RemoteExec_MaterializeResult_ofJson_x3f___closed__3));
v___x_666_ = lean_string_append(v___x_665_, v_a_661_);
lean_dec(v_a_661_);
if (v_isShared_664_ == 0)
{
lean_ctor_set(v___x_663_, 0, v___x_666_);
v___x_668_ = v___x_663_;
goto v_reusejp_667_;
}
else
{
lean_object* v_reuseFailAlloc_669_; 
v_reuseFailAlloc_669_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_669_, 0, v___x_666_);
v___x_668_ = v_reuseFailAlloc_669_;
goto v_reusejp_667_;
}
v_reusejp_667_:
{
return v___x_668_;
}
}
}
else
{
lean_object* v_a_671_; 
v_a_671_ = lean_ctor_get(v___x_660_, 0);
lean_inc(v_a_671_);
lean_dec_ref_known(v___x_660_, 1);
v___y_634_ = v_a_655_;
v_a_635_ = v_a_671_;
goto v___jp_633_;
}
}
}
v___jp_672_:
{
lean_object* v___x_673_; 
v___x_673_ = lean_unsigned_to_nat(0u);
v_a_655_ = v___x_673_;
goto v___jp_654_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_initFn_00___x40_Lake_Util_RemoteExec_2578015941____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_691_; lean_object* v___x_692_; lean_object* v___x_693_; 
v___x_691_ = lean_box(0);
v___x_692_ = l_Std_Mutex_new___redArg(v___x_691_);
v___x_693_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_693_, 0, v___x_692_);
return v___x_693_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_initFn_00___x40_Lake_Util_RemoteExec_2578015941____hygCtx___hyg_2____boxed(lean_object* v_a_694_){
_start:
{
lean_object* v_res_695_; 
v_res_695_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_initFn_00___x40_Lake_Util_RemoteExec_2578015941____hygCtx___hyg_2_();
return v_res_695_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_initFn_00___x40_Lake_Util_RemoteExec_1710697061____hygCtx___hyg_2_(){
_start:
{
uint8_t v___x_697_; lean_object* v___x_698_; lean_object* v___x_699_; lean_object* v___x_700_; 
v___x_697_ = 0;
v___x_698_ = lean_box(v___x_697_);
v___x_699_ = lean_st_mk_ref(v___x_698_);
v___x_700_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_700_, 0, v___x_699_);
return v___x_700_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_initFn_00___x40_Lake_Util_RemoteExec_1710697061____hygCtx___hyg_2____boxed(lean_object* v_a_701_){
_start:
{
lean_object* v_res_702_; 
v_res_702_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_initFn_00___x40_Lake_Util_RemoteExec_1710697061____hygCtx___hyg_2_();
return v_res_702_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start_spec__0___redArg(lean_object* v_mutex_703_, lean_object* v_k_704_){
_start:
{
lean_object* v_ref_706_; lean_object* v_mutex_707_; lean_object* v___x_708_; lean_object* v_r_709_; 
v_ref_706_ = lean_ctor_get(v_mutex_703_, 0);
lean_inc(v_ref_706_);
v_mutex_707_ = lean_ctor_get(v_mutex_703_, 1);
lean_inc(v_mutex_707_);
lean_dec_ref(v_mutex_703_);
v___x_708_ = lean_io_basemutex_lock(v_mutex_707_);
v_r_709_ = lean_apply_2(v_k_704_, v_ref_706_, lean_box(0));
if (lean_obj_tag(v_r_709_) == 0)
{
lean_object* v_a_710_; lean_object* v___x_712_; uint8_t v_isShared_713_; uint8_t v_isSharedCheck_718_; 
v_a_710_ = lean_ctor_get(v_r_709_, 0);
v_isSharedCheck_718_ = !lean_is_exclusive(v_r_709_);
if (v_isSharedCheck_718_ == 0)
{
v___x_712_ = v_r_709_;
v_isShared_713_ = v_isSharedCheck_718_;
goto v_resetjp_711_;
}
else
{
lean_inc(v_a_710_);
lean_dec(v_r_709_);
v___x_712_ = lean_box(0);
v_isShared_713_ = v_isSharedCheck_718_;
goto v_resetjp_711_;
}
v_resetjp_711_:
{
lean_object* v___x_714_; lean_object* v___x_716_; 
v___x_714_ = lean_io_basemutex_unlock(v_mutex_707_);
lean_dec(v_mutex_707_);
if (v_isShared_713_ == 0)
{
v___x_716_ = v___x_712_;
goto v_reusejp_715_;
}
else
{
lean_object* v_reuseFailAlloc_717_; 
v_reuseFailAlloc_717_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_717_, 0, v_a_710_);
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
lean_object* v_a_719_; lean_object* v___x_721_; uint8_t v_isShared_722_; uint8_t v_isSharedCheck_727_; 
v_a_719_ = lean_ctor_get(v_r_709_, 0);
v_isSharedCheck_727_ = !lean_is_exclusive(v_r_709_);
if (v_isSharedCheck_727_ == 0)
{
v___x_721_ = v_r_709_;
v_isShared_722_ = v_isSharedCheck_727_;
goto v_resetjp_720_;
}
else
{
lean_inc(v_a_719_);
lean_dec(v_r_709_);
v___x_721_ = lean_box(0);
v_isShared_722_ = v_isSharedCheck_727_;
goto v_resetjp_720_;
}
v_resetjp_720_:
{
lean_object* v___x_723_; lean_object* v___x_725_; 
v___x_723_ = lean_io_basemutex_unlock(v_mutex_707_);
lean_dec(v_mutex_707_);
if (v_isShared_722_ == 0)
{
v___x_725_ = v___x_721_;
goto v_reusejp_724_;
}
else
{
lean_object* v_reuseFailAlloc_726_; 
v_reuseFailAlloc_726_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_726_, 0, v_a_719_);
v___x_725_ = v_reuseFailAlloc_726_;
goto v_reusejp_724_;
}
v_reusejp_724_:
{
return v___x_725_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start_spec__0___redArg___boxed(lean_object* v_mutex_728_, lean_object* v_k_729_, lean_object* v___y_730_){
_start:
{
lean_object* v_res_731_; 
v_res_731_ = l_Std_Mutex_atomically___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start_spec__0___redArg(v_mutex_728_, v_k_729_);
return v_res_731_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start_spec__0(lean_object* v_00_u03b1_732_, lean_object* v_00_u03b2_733_, lean_object* v_mutex_734_, lean_object* v_k_735_){
_start:
{
lean_object* v___x_737_; 
v___x_737_ = l_Std_Mutex_atomically___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start_spec__0___redArg(v_mutex_734_, v_k_735_);
return v___x_737_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start_spec__0___boxed(lean_object* v_00_u03b1_738_, lean_object* v_00_u03b2_739_, lean_object* v_mutex_740_, lean_object* v_k_741_, lean_object* v___y_742_){
_start:
{
lean_object* v_res_743_; 
v_res_743_ = l_Std_Mutex_atomically___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start_spec__0(v_00_u03b1_738_, v_00_u03b2_739_, v_mutex_740_, v_k_741_);
return v_res_743_;
}
}
static lean_object* _init_l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start___lam__0___closed__1(void){
_start:
{
lean_object* v___x_745_; lean_object* v___x_746_; 
v___x_745_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start___lam__0___closed__0));
v___x_746_ = lean_mk_io_user_error(v___x_745_);
return v___x_746_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start___lam__0(lean_object* v___x_747_, lean_object* v_cfg_748_, lean_object* v___y_749_){
_start:
{
lean_object* v___x_751_; uint8_t v___x_752_; 
v___x_751_ = lean_st_ref_get(v___x_747_);
v___x_752_ = lean_unbox(v___x_751_);
lean_dec(v___x_751_);
if (v___x_752_ == 0)
{
lean_object* v___x_753_; 
v___x_753_ = lean_st_ref_get(v___y_749_);
if (lean_obj_tag(v___x_753_) == 1)
{
lean_object* v_val_754_; lean_object* v___x_756_; uint8_t v_isShared_757_; uint8_t v_isSharedCheck_761_; 
lean_dec_ref(v_cfg_748_);
v_val_754_ = lean_ctor_get(v___x_753_, 0);
v_isSharedCheck_761_ = !lean_is_exclusive(v___x_753_);
if (v_isSharedCheck_761_ == 0)
{
v___x_756_ = v___x_753_;
v_isShared_757_ = v_isSharedCheck_761_;
goto v_resetjp_755_;
}
else
{
lean_inc(v_val_754_);
lean_dec(v___x_753_);
v___x_756_ = lean_box(0);
v_isShared_757_ = v_isSharedCheck_761_;
goto v_resetjp_755_;
}
v_resetjp_755_:
{
lean_object* v___x_759_; 
if (v_isShared_757_ == 0)
{
lean_ctor_set_tag(v___x_756_, 0);
v___x_759_ = v___x_756_;
goto v_reusejp_758_;
}
else
{
lean_object* v_reuseFailAlloc_760_; 
v_reuseFailAlloc_760_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_760_, 0, v_val_754_);
v___x_759_ = v_reuseFailAlloc_760_;
goto v_reusejp_758_;
}
v_reusejp_758_:
{
return v___x_759_;
}
}
}
else
{
lean_object* v_reclient_762_; lean_object* v___x_763_; 
lean_dec(v___x_753_);
v_reclient_762_ = lean_ctor_get(v_cfg_748_, 0);
lean_inc_ref(v_reclient_762_);
lean_dec_ref(v_cfg_748_);
v___x_763_ = l_Lake_RemoteExec_Reclient_start(v_reclient_762_);
if (lean_obj_tag(v___x_763_) == 0)
{
lean_object* v_a_764_; lean_object* v___x_766_; uint8_t v_isShared_767_; uint8_t v_isSharedCheck_773_; 
v_a_764_ = lean_ctor_get(v___x_763_, 0);
v_isSharedCheck_773_ = !lean_is_exclusive(v___x_763_);
if (v_isSharedCheck_773_ == 0)
{
v___x_766_ = v___x_763_;
v_isShared_767_ = v_isSharedCheck_773_;
goto v_resetjp_765_;
}
else
{
lean_inc(v_a_764_);
lean_dec(v___x_763_);
v___x_766_ = lean_box(0);
v_isShared_767_ = v_isSharedCheck_773_;
goto v_resetjp_765_;
}
v_resetjp_765_:
{
lean_object* v___x_768_; lean_object* v___x_769_; lean_object* v___x_771_; 
lean_inc(v_a_764_);
v___x_768_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_768_, 0, v_a_764_);
v___x_769_ = lean_st_ref_swap(v___y_749_, v___x_768_);
lean_dec(v___x_769_);
if (v_isShared_767_ == 0)
{
v___x_771_ = v___x_766_;
goto v_reusejp_770_;
}
else
{
lean_object* v_reuseFailAlloc_772_; 
v_reuseFailAlloc_772_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_772_, 0, v_a_764_);
v___x_771_ = v_reuseFailAlloc_772_;
goto v_reusejp_770_;
}
v_reusejp_770_:
{
return v___x_771_;
}
}
}
else
{
return v___x_763_;
}
}
}
else
{
lean_object* v___x_774_; lean_object* v___x_775_; 
lean_dec_ref(v_cfg_748_);
v___x_774_ = lean_obj_once(&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start___lam__0___closed__1, &l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start___lam__0___closed__1_once, _init_l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start___lam__0___closed__1);
v___x_775_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_775_, 0, v___x_774_);
return v___x_775_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start___lam__0___boxed(lean_object* v___x_776_, lean_object* v_cfg_777_, lean_object* v___y_778_, lean_object* v___y_779_){
_start:
{
lean_object* v_res_780_; 
v_res_780_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start___lam__0(v___x_776_, v_cfg_777_, v___y_778_);
lean_dec(v___y_778_);
lean_dec(v___x_776_);
return v_res_780_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start(lean_object* v_cfg_781_){
_start:
{
lean_object* v___x_783_; lean_object* v___x_784_; lean_object* v___f_785_; lean_object* v___x_786_; 
v___x_783_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_sessionRef;
v___x_784_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_proxyInterrupted;
v___f_785_ = lean_alloc_closure((void*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start___lam__0___boxed), 4, 2);
lean_closure_set(v___f_785_, 0, v___x_784_);
lean_closure_set(v___f_785_, 1, v_cfg_781_);
v___x_786_ = l_Std_Mutex_atomically___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start_spec__0___redArg(v___x_783_, v___f_785_);
return v___x_786_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start___boxed(lean_object* v_cfg_787_, lean_object* v_a_788_){
_start:
{
lean_object* v_res_789_; 
v_res_789_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start(v_cfg_787_);
return v_res_789_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_RemoteExec_shutdown_spec__1___redArg(lean_object* v_mutex_790_, lean_object* v_k_791_){
_start:
{
lean_object* v_ref_793_; lean_object* v_mutex_794_; lean_object* v___x_795_; lean_object* v___x_796_; lean_object* v___x_797_; 
v_ref_793_ = lean_ctor_get(v_mutex_790_, 0);
lean_inc(v_ref_793_);
v_mutex_794_ = lean_ctor_get(v_mutex_790_, 1);
lean_inc(v_mutex_794_);
lean_dec_ref(v_mutex_790_);
v___x_795_ = lean_io_basemutex_lock(v_mutex_794_);
v___x_796_ = lean_apply_2(v_k_791_, v_ref_793_, lean_box(0));
v___x_797_ = lean_io_basemutex_unlock(v_mutex_794_);
lean_dec(v_mutex_794_);
return v___x_796_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_RemoteExec_shutdown_spec__1___redArg___boxed(lean_object* v_mutex_798_, lean_object* v_k_799_, lean_object* v___y_800_){
_start:
{
lean_object* v_res_801_; 
v_res_801_ = l_Std_Mutex_atomically___at___00Lake_RemoteExec_shutdown_spec__1___redArg(v_mutex_798_, v_k_799_);
return v_res_801_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_RemoteExec_shutdown_spec__1(lean_object* v_00_u03b1_802_, lean_object* v_00_u03b2_803_, lean_object* v_mutex_804_, lean_object* v_k_805_){
_start:
{
lean_object* v___x_807_; 
v___x_807_ = l_Std_Mutex_atomically___at___00Lake_RemoteExec_shutdown_spec__1___redArg(v_mutex_804_, v_k_805_);
return v___x_807_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00Lake_RemoteExec_shutdown_spec__1___boxed(lean_object* v_00_u03b1_808_, lean_object* v_00_u03b2_809_, lean_object* v_mutex_810_, lean_object* v_k_811_, lean_object* v___y_812_){
_start:
{
lean_object* v_res_813_; 
v_res_813_ = l_Std_Mutex_atomically___at___00Lake_RemoteExec_shutdown_spec__1(v_00_u03b1_808_, v_00_u03b2_809_, v_mutex_810_, v_k_811_);
return v_res_813_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00Lake_RemoteExec_shutdown_spec__0_spec__0(lean_object* v_s_814_){
_start:
{
lean_object* v___x_816_; lean_object* v_putStr_817_; lean_object* v___x_818_; 
v___x_816_ = lean_get_stderr();
v_putStr_817_ = lean_ctor_get(v___x_816_, 4);
lean_inc_ref(v_putStr_817_);
lean_dec_ref(v___x_816_);
v___x_818_ = lean_apply_2(v_putStr_817_, v_s_814_, lean_box(0));
return v___x_818_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00Lake_RemoteExec_shutdown_spec__0_spec__0___boxed(lean_object* v_s_819_, lean_object* v_a_820_){
_start:
{
lean_object* v_res_821_; 
v_res_821_ = l_IO_eprint___at___00IO_eprintln___at___00Lake_RemoteExec_shutdown_spec__0_spec__0(v_s_819_);
return v_res_821_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00Lake_RemoteExec_shutdown_spec__0(lean_object* v_s_822_){
_start:
{
uint32_t v___x_824_; lean_object* v___x_825_; lean_object* v___x_826_; 
v___x_824_ = 10;
v___x_825_ = lean_string_push(v_s_822_, v___x_824_);
v___x_826_ = l_IO_eprint___at___00IO_eprintln___at___00Lake_RemoteExec_shutdown_spec__0_spec__0(v___x_825_);
return v___x_826_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00Lake_RemoteExec_shutdown_spec__0___boxed(lean_object* v_s_827_, lean_object* v_a_828_){
_start:
{
lean_object* v_res_829_; 
v_res_829_ = l_IO_eprintln___at___00Lake_RemoteExec_shutdown_spec__0(v_s_827_);
return v_res_829_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_shutdown___lam__0(lean_object* v___y_831_){
_start:
{
lean_object* v___x_833_; 
v___x_833_ = lean_st_ref_get(v___y_831_);
if (lean_obj_tag(v___x_833_) == 1)
{
lean_object* v_val_834_; lean_object* v___x_835_; lean_object* v___x_836_; lean_object* v___x_837_; 
v_val_834_ = lean_ctor_get(v___x_833_, 0);
lean_inc(v_val_834_);
lean_dec_ref_known(v___x_833_, 1);
v___x_835_ = lean_box(0);
v___x_836_ = lean_st_ref_swap(v___y_831_, v___x_835_);
lean_dec(v___x_836_);
v___x_837_ = l_Lake_RemoteExec_Reclient_leave(v_val_834_);
if (lean_obj_tag(v___x_837_) == 0)
{
lean_object* v___x_838_; 
lean_dec_ref_known(v___x_837_, 1);
v___x_838_ = lean_box(0);
return v___x_838_;
}
else
{
lean_object* v_a_839_; lean_object* v___x_840_; lean_object* v___x_841_; lean_object* v___x_842_; lean_object* v___x_843_; 
v_a_839_ = lean_ctor_get(v___x_837_, 0);
lean_inc(v_a_839_);
lean_dec_ref_known(v___x_837_, 1);
v___x_840_ = ((lean_object*)(l_Lake_RemoteExec_shutdown___lam__0___closed__0));
v___x_841_ = lean_io_error_to_string(v_a_839_);
v___x_842_ = lean_string_append(v___x_840_, v___x_841_);
lean_dec_ref(v___x_841_);
v___x_843_ = l_IO_eprintln___at___00Lake_RemoteExec_shutdown_spec__0(v___x_842_);
if (lean_obj_tag(v___x_843_) == 0)
{
lean_object* v_a_844_; 
v_a_844_ = lean_ctor_get(v___x_843_, 0);
lean_inc(v_a_844_);
lean_dec_ref_known(v___x_843_, 1);
return v_a_844_;
}
else
{
lean_object* v___x_845_; 
lean_dec_ref_known(v___x_843_, 1);
v___x_845_ = lean_box(0);
return v___x_845_;
}
}
}
else
{
lean_object* v___x_846_; 
lean_dec(v___x_833_);
v___x_846_ = lean_box(0);
return v___x_846_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_shutdown___lam__0___boxed(lean_object* v___y_847_, lean_object* v___y_848_){
_start:
{
lean_object* v_res_849_; 
v_res_849_ = l_Lake_RemoteExec_shutdown___lam__0(v___y_847_);
lean_dec(v___y_847_);
return v_res_849_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_shutdown(){
_start:
{
lean_object* v___f_852_; lean_object* v___x_853_; lean_object* v___x_854_; 
v___f_852_ = ((lean_object*)(l_Lake_RemoteExec_shutdown___closed__0));
v___x_853_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_sessionRef;
v___x_854_ = l_Std_Mutex_atomically___at___00Lake_RemoteExec_shutdown_spec__1___redArg(v___x_853_, v___f_852_);
return v___x_854_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_shutdown___boxed(lean_object* v_a_855_){
_start:
{
lean_object* v_res_856_; 
v_res_856_ = l_Lake_RemoteExec_shutdown();
return v_res_856_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_interrupt___lam__0(lean_object* v___x_857_, uint8_t v___x_858_){
_start:
{
lean_object* v___x_860_; lean_object* v___x_861_; lean_object* v___x_862_; lean_object* v___x_863_; 
v___x_860_ = lean_box(v___x_858_);
v___x_861_ = lean_st_ref_swap(v___x_857_, v___x_860_);
lean_dec(v___x_861_);
v___x_862_ = l_Lake_RemoteExec_shutdown();
v___x_863_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_863_, 0, v___x_862_);
return v___x_863_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_interrupt___lam__0___boxed(lean_object* v___x_864_, lean_object* v___x_865_, lean_object* v___y_866_){
_start:
{
uint8_t v___x_149__boxed_867_; lean_object* v_res_868_; 
v___x_149__boxed_867_ = lean_unbox(v___x_865_);
v_res_868_ = l_Lake_RemoteExec_interrupt___lam__0(v___x_864_, v___x_149__boxed_867_);
lean_dec(v___x_864_);
return v_res_868_;
}
}
static lean_object* _init_l_Lake_RemoteExec_interrupt___closed__0(void){
_start:
{
uint8_t v___x_869_; lean_object* v___x_870_; lean_object* v___x_871_; lean_object* v___f_872_; 
v___x_869_ = 1;
v___x_870_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_proxyInterrupted;
v___x_871_ = lean_box(v___x_869_);
v___f_872_ = lean_alloc_closure((void*)(l_Lake_RemoteExec_interrupt___lam__0___boxed), 3, 2);
lean_closure_set(v___f_872_, 0, v___x_870_);
lean_closure_set(v___f_872_, 1, v___x_871_);
return v___f_872_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_interrupt(uint8_t v_code_873_){
_start:
{
lean_object* v___f_875_; lean_object* v___x_876_; 
v___f_875_ = lean_obj_once(&l_Lake_RemoteExec_interrupt___closed__0, &l_Lake_RemoteExec_interrupt___closed__0_once, _init_l_Lake_RemoteExec_interrupt___closed__0);
v___x_876_ = l_Lake_interruptProcess(v_code_873_, v___f_875_);
return v___x_876_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_interrupt___boxed(lean_object* v_code_877_, lean_object* v_a_878_){
_start:
{
uint8_t v_code_boxed_879_; lean_object* v_res_880_; 
v_code_boxed_879_ = lean_unbox(v_code_877_);
v_res_880_ = l_Lake_RemoteExec_interrupt(v_code_boxed_879_);
return v_res_880_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0_spec__0___redArg(lean_object* v_s_881_, lean_object* v_a_882_, uint8_t v_b_883_){
_start:
{
uint8_t v___x_884_; 
v___x_884_ = 0;
switch(lean_obj_tag(v_a_882_))
{
case 0:
{
lean_object* v_pos_885_; lean_object* v_startInclusive_886_; lean_object* v_endExclusive_887_; lean_object* v___x_888_; uint8_t v_decide_889_; 
v_pos_885_ = lean_ctor_get(v_a_882_, 0);
lean_inc(v_pos_885_);
lean_dec_ref_known(v_a_882_, 1);
v_startInclusive_886_ = lean_ctor_get(v_s_881_, 1);
v_endExclusive_887_ = lean_ctor_get(v_s_881_, 2);
v___x_888_ = lean_nat_sub(v_endExclusive_887_, v_startInclusive_886_);
v_decide_889_ = lean_nat_dec_eq(v_pos_885_, v___x_888_);
lean_dec(v___x_888_);
lean_dec(v_pos_885_);
if (v_decide_889_ == 0)
{
uint8_t v___x_890_; 
v___x_890_ = 1;
return v___x_890_;
}
else
{
return v_decide_889_;
}
}
case 1:
{
lean_object* v_pos_891_; lean_object* v___x_893_; uint8_t v_isShared_894_; uint8_t v_isSharedCheck_904_; 
v_pos_891_ = lean_ctor_get(v_a_882_, 0);
v_isSharedCheck_904_ = !lean_is_exclusive(v_a_882_);
if (v_isSharedCheck_904_ == 0)
{
v___x_893_ = v_a_882_;
v_isShared_894_ = v_isSharedCheck_904_;
goto v_resetjp_892_;
}
else
{
lean_inc(v_pos_891_);
lean_dec(v_a_882_);
v___x_893_ = lean_box(0);
v_isShared_894_ = v_isSharedCheck_904_;
goto v_resetjp_892_;
}
v_resetjp_892_:
{
lean_object* v_str_895_; lean_object* v_startInclusive_896_; lean_object* v___x_897_; lean_object* v___x_898_; lean_object* v___x_899_; lean_object* v___x_901_; 
v_str_895_ = lean_ctor_get(v_s_881_, 0);
v_startInclusive_896_ = lean_ctor_get(v_s_881_, 1);
v___x_897_ = lean_nat_add(v_startInclusive_896_, v_pos_891_);
lean_dec(v_pos_891_);
v___x_898_ = lean_string_utf8_next_fast(v_str_895_, v___x_897_);
lean_dec(v___x_897_);
v___x_899_ = lean_nat_sub(v___x_898_, v_startInclusive_896_);
if (v_isShared_894_ == 0)
{
lean_ctor_set_tag(v___x_893_, 0);
lean_ctor_set(v___x_893_, 0, v___x_899_);
v___x_901_ = v___x_893_;
goto v_reusejp_900_;
}
else
{
lean_object* v_reuseFailAlloc_903_; 
v_reuseFailAlloc_903_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_903_, 0, v___x_899_);
v___x_901_ = v_reuseFailAlloc_903_;
goto v_reusejp_900_;
}
v_reusejp_900_:
{
v_a_882_ = v___x_901_;
v_b_883_ = v___x_884_;
goto _start;
}
}
}
case 2:
{
lean_object* v_needle_905_; lean_object* v_table_906_; lean_object* v_stackPos_907_; lean_object* v_needlePos_908_; lean_object* v___x_910_; uint8_t v_isShared_911_; uint8_t v_isSharedCheck_963_; 
v_needle_905_ = lean_ctor_get(v_a_882_, 0);
v_table_906_ = lean_ctor_get(v_a_882_, 1);
v_stackPos_907_ = lean_ctor_get(v_a_882_, 2);
v_needlePos_908_ = lean_ctor_get(v_a_882_, 3);
v_isSharedCheck_963_ = !lean_is_exclusive(v_a_882_);
if (v_isSharedCheck_963_ == 0)
{
v___x_910_ = v_a_882_;
v_isShared_911_ = v_isSharedCheck_963_;
goto v_resetjp_909_;
}
else
{
lean_inc(v_needlePos_908_);
lean_inc(v_stackPos_907_);
lean_inc(v_table_906_);
lean_inc(v_needle_905_);
lean_dec(v_a_882_);
v___x_910_ = lean_box(0);
v_isShared_911_ = v_isSharedCheck_963_;
goto v_resetjp_909_;
}
v_resetjp_909_:
{
lean_object* v_str_912_; lean_object* v_startInclusive_913_; lean_object* v_endExclusive_914_; lean_object* v_str_915_; lean_object* v_startInclusive_916_; lean_object* v_endExclusive_917_; lean_object* v___x_918_; lean_object* v___x_919_; lean_object* v___x_920_; lean_object* v___x_921_; uint8_t v___x_922_; 
v_str_912_ = lean_ctor_get(v_needle_905_, 0);
v_startInclusive_913_ = lean_ctor_get(v_needle_905_, 1);
v_endExclusive_914_ = lean_ctor_get(v_needle_905_, 2);
v_str_915_ = lean_ctor_get(v_s_881_, 0);
v_startInclusive_916_ = lean_ctor_get(v_s_881_, 1);
v_endExclusive_917_ = lean_ctor_get(v_s_881_, 2);
v___x_918_ = lean_nat_sub(v_stackPos_907_, v_needlePos_908_);
v___x_919_ = lean_nat_sub(v_endExclusive_914_, v_startInclusive_913_);
v___x_920_ = lean_nat_add(v___x_918_, v___x_919_);
v___x_921_ = lean_nat_sub(v_endExclusive_917_, v_startInclusive_916_);
v___x_922_ = lean_nat_dec_le(v___x_920_, v___x_921_);
lean_dec(v___x_920_);
if (v___x_922_ == 0)
{
lean_object* v___x_923_; lean_object* v___x_924_; uint8_t v___x_925_; 
lean_dec(v___x_919_);
lean_del_object(v___x_910_);
lean_dec(v_needlePos_908_);
lean_dec(v_stackPos_907_);
lean_dec_ref(v_table_906_);
lean_dec_ref(v_needle_905_);
v___x_923_ = lean_unsigned_to_nat(1u);
v___x_924_ = lean_nat_add(v___x_918_, v___x_923_);
lean_dec(v___x_918_);
v___x_925_ = lean_nat_dec_le(v___x_924_, v___x_921_);
lean_dec(v___x_921_);
lean_dec(v___x_924_);
if (v___x_925_ == 0)
{
return v_b_883_;
}
else
{
lean_object* v___x_926_; 
v___x_926_ = lean_box(3);
v_a_882_ = v___x_926_;
v_b_883_ = v___x_884_;
goto _start;
}
}
else
{
lean_object* v___x_928_; uint8_t v_stackByte_929_; lean_object* v___x_930_; uint8_t v_patByte_931_; uint8_t v___x_932_; 
lean_dec(v___x_921_);
lean_dec(v___x_918_);
v___x_928_ = lean_nat_add(v_startInclusive_916_, v_stackPos_907_);
v_stackByte_929_ = lean_string_get_byte_fast(v_str_915_, v___x_928_);
v___x_930_ = lean_nat_add(v_startInclusive_913_, v_needlePos_908_);
v_patByte_931_ = lean_string_get_byte_fast(v_str_912_, v___x_930_);
v___x_932_ = lean_uint8_dec_eq(v_stackByte_929_, v_patByte_931_);
if (v___x_932_ == 0)
{
lean_object* v___x_933_; uint8_t v_decide_934_; 
lean_dec(v___x_919_);
v___x_933_ = lean_unsigned_to_nat(0u);
v_decide_934_ = lean_nat_dec_eq(v_needlePos_908_, v___x_933_);
if (v_decide_934_ == 0)
{
lean_object* v___x_935_; lean_object* v___x_936_; lean_object* v_newNeedlePos_937_; uint8_t v___x_938_; 
v___x_935_ = lean_unsigned_to_nat(1u);
v___x_936_ = lean_nat_sub(v_needlePos_908_, v___x_935_);
lean_dec(v_needlePos_908_);
v_newNeedlePos_937_ = lean_array_fget_borrowed(v_table_906_, v___x_936_);
lean_dec(v___x_936_);
v___x_938_ = lean_nat_dec_eq(v_newNeedlePos_937_, v___x_933_);
if (v___x_938_ == 0)
{
lean_object* v___x_940_; 
lean_inc(v_newNeedlePos_937_);
if (v_isShared_911_ == 0)
{
lean_ctor_set(v___x_910_, 3, v_newNeedlePos_937_);
v___x_940_ = v___x_910_;
goto v_reusejp_939_;
}
else
{
lean_object* v_reuseFailAlloc_942_; 
v_reuseFailAlloc_942_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_942_, 0, v_needle_905_);
lean_ctor_set(v_reuseFailAlloc_942_, 1, v_table_906_);
lean_ctor_set(v_reuseFailAlloc_942_, 2, v_stackPos_907_);
lean_ctor_set(v_reuseFailAlloc_942_, 3, v_newNeedlePos_937_);
v___x_940_ = v_reuseFailAlloc_942_;
goto v_reusejp_939_;
}
v_reusejp_939_:
{
v_a_882_ = v___x_940_;
v_b_883_ = v___x_884_;
goto _start;
}
}
else
{
lean_object* v_nextStackPos_943_; lean_object* v___x_945_; 
v_nextStackPos_943_ = l_String_Slice_posGE___redArg(v_s_881_, v_stackPos_907_);
if (v_isShared_911_ == 0)
{
lean_ctor_set(v___x_910_, 3, v___x_933_);
lean_ctor_set(v___x_910_, 2, v_nextStackPos_943_);
v___x_945_ = v___x_910_;
goto v_reusejp_944_;
}
else
{
lean_object* v_reuseFailAlloc_947_; 
v_reuseFailAlloc_947_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_947_, 0, v_needle_905_);
lean_ctor_set(v_reuseFailAlloc_947_, 1, v_table_906_);
lean_ctor_set(v_reuseFailAlloc_947_, 2, v_nextStackPos_943_);
lean_ctor_set(v_reuseFailAlloc_947_, 3, v___x_933_);
v___x_945_ = v_reuseFailAlloc_947_;
goto v_reusejp_944_;
}
v_reusejp_944_:
{
v_a_882_ = v___x_945_;
v_b_883_ = v___x_884_;
goto _start;
}
}
}
else
{
lean_object* v___x_948_; lean_object* v___x_949_; lean_object* v_nextStackPos_950_; lean_object* v___x_952_; 
lean_dec(v_needlePos_908_);
v___x_948_ = lean_unsigned_to_nat(1u);
v___x_949_ = lean_nat_add(v_stackPos_907_, v___x_948_);
lean_dec(v_stackPos_907_);
v_nextStackPos_950_ = l_String_Slice_posGE___redArg(v_s_881_, v___x_949_);
if (v_isShared_911_ == 0)
{
lean_ctor_set(v___x_910_, 3, v___x_933_);
lean_ctor_set(v___x_910_, 2, v_nextStackPos_950_);
v___x_952_ = v___x_910_;
goto v_reusejp_951_;
}
else
{
lean_object* v_reuseFailAlloc_954_; 
v_reuseFailAlloc_954_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_954_, 0, v_needle_905_);
lean_ctor_set(v_reuseFailAlloc_954_, 1, v_table_906_);
lean_ctor_set(v_reuseFailAlloc_954_, 2, v_nextStackPos_950_);
lean_ctor_set(v_reuseFailAlloc_954_, 3, v___x_933_);
v___x_952_ = v_reuseFailAlloc_954_;
goto v_reusejp_951_;
}
v_reusejp_951_:
{
v_a_882_ = v___x_952_;
v_b_883_ = v___x_884_;
goto _start;
}
}
}
else
{
lean_object* v___x_955_; lean_object* v_nextNeedlePos_956_; uint8_t v_decide_957_; 
v___x_955_ = lean_unsigned_to_nat(1u);
v_nextNeedlePos_956_ = lean_nat_add(v_needlePos_908_, v___x_955_);
lean_dec(v_needlePos_908_);
v_decide_957_ = lean_nat_dec_eq(v_nextNeedlePos_956_, v___x_919_);
lean_dec(v___x_919_);
if (v_decide_957_ == 0)
{
lean_object* v_nextStackPos_958_; lean_object* v___x_960_; 
v_nextStackPos_958_ = lean_nat_add(v_stackPos_907_, v___x_955_);
lean_dec(v_stackPos_907_);
if (v_isShared_911_ == 0)
{
lean_ctor_set(v___x_910_, 3, v_nextNeedlePos_956_);
lean_ctor_set(v___x_910_, 2, v_nextStackPos_958_);
v___x_960_ = v___x_910_;
goto v_reusejp_959_;
}
else
{
lean_object* v_reuseFailAlloc_962_; 
v_reuseFailAlloc_962_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_962_, 0, v_needle_905_);
lean_ctor_set(v_reuseFailAlloc_962_, 1, v_table_906_);
lean_ctor_set(v_reuseFailAlloc_962_, 2, v_nextStackPos_958_);
lean_ctor_set(v_reuseFailAlloc_962_, 3, v_nextNeedlePos_956_);
v___x_960_ = v_reuseFailAlloc_962_;
goto v_reusejp_959_;
}
v_reusejp_959_:
{
v_a_882_ = v___x_960_;
goto _start;
}
}
else
{
lean_dec(v_nextNeedlePos_956_);
lean_del_object(v___x_910_);
lean_dec(v_stackPos_907_);
lean_dec_ref(v_table_906_);
lean_dec_ref(v_needle_905_);
return v_decide_957_;
}
}
}
}
}
default: 
{
return v_b_883_;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0_spec__0___redArg___boxed(lean_object* v_s_964_, lean_object* v_a_965_, lean_object* v_b_966_){
_start:
{
uint8_t v_b_boxed_967_; uint8_t v_res_968_; lean_object* v_r_969_; 
v_b_boxed_967_ = lean_unbox(v_b_966_);
v_res_968_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0_spec__0___redArg(v_s_964_, v_a_965_, v_b_boxed_967_);
lean_dec_ref(v_s_964_);
v_r_969_ = lean_box(v_res_968_);
return v_r_969_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__5___closed__2(void){
_start:
{
lean_object* v___x_975_; lean_object* v___x_976_; 
v___x_975_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__5___closed__1));
v___x_976_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_975_);
return v___x_976_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__5___closed__3(void){
_start:
{
lean_object* v___x_977_; lean_object* v___x_978_; lean_object* v___x_979_; lean_object* v___x_980_; 
v___x_977_ = lean_unsigned_to_nat(0u);
v___x_978_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__5___closed__2, &l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__5___closed__2_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__5___closed__2);
v___x_979_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__5___closed__1));
v___x_980_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_980_, 0, v___x_979_);
lean_ctor_set(v___x_980_, 1, v___x_978_);
lean_ctor_set(v___x_980_, 2, v___x_977_);
lean_ctor_set(v___x_980_, 3, v___x_977_);
return v___x_980_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__5(lean_object* v_s_981_){
_start:
{
lean_object* v___x_982_; uint8_t v___x_983_; uint8_t v___x_984_; 
v___x_982_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__5___closed__3, &l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__5___closed__3_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__5___closed__3);
v___x_983_ = 0;
v___x_984_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0_spec__0___redArg(v_s_981_, v___x_982_, v___x_983_);
return v___x_984_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__5___boxed(lean_object* v_s_985_){
_start:
{
uint8_t v_res_986_; lean_object* v_r_987_; 
v_res_986_ = l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__5(v_s_985_);
lean_dec_ref(v_s_985_);
v_r_987_ = lean_box(v_res_986_);
return v_r_987_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__6___closed__2(void){
_start:
{
lean_object* v___x_993_; lean_object* v___x_994_; 
v___x_993_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__6___closed__1));
v___x_994_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_993_);
return v___x_994_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__6___closed__3(void){
_start:
{
lean_object* v___x_995_; lean_object* v___x_996_; lean_object* v___x_997_; lean_object* v___x_998_; 
v___x_995_ = lean_unsigned_to_nat(0u);
v___x_996_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__6___closed__2, &l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__6___closed__2_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__6___closed__2);
v___x_997_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__6___closed__1));
v___x_998_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_998_, 0, v___x_997_);
lean_ctor_set(v___x_998_, 1, v___x_996_);
lean_ctor_set(v___x_998_, 2, v___x_995_);
lean_ctor_set(v___x_998_, 3, v___x_995_);
return v___x_998_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__6(lean_object* v_s_999_){
_start:
{
lean_object* v___x_1000_; uint8_t v___x_1001_; uint8_t v___x_1002_; 
v___x_1000_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__6___closed__3, &l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__6___closed__3_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__6___closed__3);
v___x_1001_ = 0;
v___x_1002_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0_spec__0___redArg(v_s_999_, v___x_1000_, v___x_1001_);
return v___x_1002_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__6___boxed(lean_object* v_s_1003_){
_start:
{
uint8_t v_res_1004_; lean_object* v_r_1005_; 
v_res_1004_ = l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__6(v_s_1003_);
lean_dec_ref(v_s_1003_);
v_r_1005_ = lean_box(v_res_1004_);
return v_r_1005_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0___closed__2(void){
_start:
{
lean_object* v___x_1011_; lean_object* v___x_1012_; 
v___x_1011_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0___closed__1));
v___x_1012_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_1011_);
return v___x_1012_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0___closed__3(void){
_start:
{
lean_object* v___x_1013_; lean_object* v___x_1014_; lean_object* v___x_1015_; lean_object* v___x_1016_; 
v___x_1013_ = lean_unsigned_to_nat(0u);
v___x_1014_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0___closed__2, &l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0___closed__2_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0___closed__2);
v___x_1015_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0___closed__1));
v___x_1016_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_1016_, 0, v___x_1015_);
lean_ctor_set(v___x_1016_, 1, v___x_1014_);
lean_ctor_set(v___x_1016_, 2, v___x_1013_);
lean_ctor_set(v___x_1016_, 3, v___x_1013_);
return v___x_1016_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0(lean_object* v_s_1017_){
_start:
{
lean_object* v___x_1018_; uint8_t v___x_1019_; uint8_t v___x_1020_; 
v___x_1018_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0___closed__3, &l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0___closed__3_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0___closed__3);
v___x_1019_ = 0;
v___x_1020_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0_spec__0___redArg(v_s_1017_, v___x_1018_, v___x_1019_);
return v___x_1020_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0___boxed(lean_object* v_s_1021_){
_start:
{
uint8_t v_res_1022_; lean_object* v_r_1023_; 
v_res_1022_ = l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0(v_s_1021_);
lean_dec_ref(v_s_1021_);
v_r_1023_ = lean_box(v_res_1022_);
return v_r_1023_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__4___closed__2(void){
_start:
{
lean_object* v___x_1029_; lean_object* v___x_1030_; 
v___x_1029_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__4___closed__1));
v___x_1030_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_1029_);
return v___x_1030_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__4___closed__3(void){
_start:
{
lean_object* v___x_1031_; lean_object* v___x_1032_; lean_object* v___x_1033_; lean_object* v___x_1034_; 
v___x_1031_ = lean_unsigned_to_nat(0u);
v___x_1032_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__4___closed__2, &l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__4___closed__2_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__4___closed__2);
v___x_1033_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__4___closed__1));
v___x_1034_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_1034_, 0, v___x_1033_);
lean_ctor_set(v___x_1034_, 1, v___x_1032_);
lean_ctor_set(v___x_1034_, 2, v___x_1031_);
lean_ctor_set(v___x_1034_, 3, v___x_1031_);
return v___x_1034_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__4(lean_object* v_s_1035_){
_start:
{
lean_object* v___x_1036_; uint8_t v___x_1037_; uint8_t v___x_1038_; 
v___x_1036_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__4___closed__3, &l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__4___closed__3_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__4___closed__3);
v___x_1037_ = 0;
v___x_1038_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0_spec__0___redArg(v_s_1035_, v___x_1036_, v___x_1037_);
return v___x_1038_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__4___boxed(lean_object* v_s_1039_){
_start:
{
uint8_t v_res_1040_; lean_object* v_r_1041_; 
v_res_1040_ = l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__4(v_s_1039_);
lean_dec_ref(v_s_1039_);
v_r_1041_ = lean_box(v_res_1040_);
return v_r_1041_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__2___closed__2(void){
_start:
{
lean_object* v___x_1047_; lean_object* v___x_1048_; 
v___x_1047_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__2___closed__1));
v___x_1048_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_1047_);
return v___x_1048_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__2___closed__3(void){
_start:
{
lean_object* v___x_1049_; lean_object* v___x_1050_; lean_object* v___x_1051_; lean_object* v___x_1052_; 
v___x_1049_ = lean_unsigned_to_nat(0u);
v___x_1050_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__2___closed__2, &l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__2___closed__2_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__2___closed__2);
v___x_1051_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__2___closed__1));
v___x_1052_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_1052_, 0, v___x_1051_);
lean_ctor_set(v___x_1052_, 1, v___x_1050_);
lean_ctor_set(v___x_1052_, 2, v___x_1049_);
lean_ctor_set(v___x_1052_, 3, v___x_1049_);
return v___x_1052_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__2(lean_object* v_s_1053_){
_start:
{
lean_object* v___x_1054_; uint8_t v___x_1055_; uint8_t v___x_1056_; 
v___x_1054_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__2___closed__3, &l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__2___closed__3_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__2___closed__3);
v___x_1055_ = 0;
v___x_1056_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0_spec__0___redArg(v_s_1053_, v___x_1054_, v___x_1055_);
return v___x_1056_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__2___boxed(lean_object* v_s_1057_){
_start:
{
uint8_t v_res_1058_; lean_object* v_r_1059_; 
v_res_1058_ = l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__2(v_s_1057_);
lean_dec_ref(v_s_1057_);
v_r_1059_ = lean_box(v_res_1058_);
return v_r_1059_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__1___closed__2(void){
_start:
{
lean_object* v___x_1065_; lean_object* v___x_1066_; 
v___x_1065_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__1___closed__1));
v___x_1066_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_1065_);
return v___x_1066_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__1___closed__3(void){
_start:
{
lean_object* v___x_1067_; lean_object* v___x_1068_; lean_object* v___x_1069_; lean_object* v___x_1070_; 
v___x_1067_ = lean_unsigned_to_nat(0u);
v___x_1068_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__1___closed__2, &l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__1___closed__2_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__1___closed__2);
v___x_1069_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__1___closed__1));
v___x_1070_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_1070_, 0, v___x_1069_);
lean_ctor_set(v___x_1070_, 1, v___x_1068_);
lean_ctor_set(v___x_1070_, 2, v___x_1067_);
lean_ctor_set(v___x_1070_, 3, v___x_1067_);
return v___x_1070_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__1(lean_object* v_s_1071_){
_start:
{
lean_object* v___x_1072_; uint8_t v___x_1073_; uint8_t v___x_1074_; 
v___x_1072_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__1___closed__3, &l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__1___closed__3_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__1___closed__3);
v___x_1073_ = 0;
v___x_1074_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0_spec__0___redArg(v_s_1071_, v___x_1072_, v___x_1073_);
return v___x_1074_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__1___boxed(lean_object* v_s_1075_){
_start:
{
uint8_t v_res_1076_; lean_object* v_r_1077_; 
v_res_1076_ = l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__1(v_s_1075_);
lean_dec_ref(v_s_1075_);
v_r_1077_ = lean_box(v_res_1076_);
return v_r_1077_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__3___closed__2(void){
_start:
{
lean_object* v___x_1083_; lean_object* v___x_1084_; 
v___x_1083_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__3___closed__1));
v___x_1084_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_1083_);
return v___x_1084_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__3___closed__3(void){
_start:
{
lean_object* v___x_1085_; lean_object* v___x_1086_; lean_object* v___x_1087_; lean_object* v___x_1088_; 
v___x_1085_ = lean_unsigned_to_nat(0u);
v___x_1086_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__3___closed__2, &l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__3___closed__2_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__3___closed__2);
v___x_1087_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__3___closed__1));
v___x_1088_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_1088_, 0, v___x_1087_);
lean_ctor_set(v___x_1088_, 1, v___x_1086_);
lean_ctor_set(v___x_1088_, 2, v___x_1085_);
lean_ctor_set(v___x_1088_, 3, v___x_1085_);
return v___x_1088_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__3(lean_object* v_s_1089_){
_start:
{
lean_object* v___x_1090_; uint8_t v___x_1091_; uint8_t v___x_1092_; 
v___x_1090_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__3___closed__3, &l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__3___closed__3_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__3___closed__3);
v___x_1091_ = 0;
v___x_1092_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0_spec__0___redArg(v_s_1089_, v___x_1090_, v___x_1091_);
return v___x_1092_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__3___boxed(lean_object* v_s_1093_){
_start:
{
uint8_t v_res_1094_; lean_object* v_r_1095_; 
v_res_1094_ = l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__3(v_s_1093_);
lean_dec_ref(v_s_1093_);
v_r_1095_ = lean_box(v_res_1094_);
return v_r_1095_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode(lean_object* v_message_1096_){
_start:
{
lean_object* v___x_1097_; lean_object* v___x_1098_; lean_object* v___x_1099_; uint8_t v___x_1100_; 
v___x_1097_ = lean_unsigned_to_nat(0u);
v___x_1098_ = lean_string_utf8_byte_size(v_message_1096_);
v___x_1099_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1099_, 0, v_message_1096_);
lean_ctor_set(v___x_1099_, 1, v___x_1097_);
lean_ctor_set(v___x_1099_, 2, v___x_1098_);
v___x_1100_ = l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0(v___x_1099_);
if (v___x_1100_ == 0)
{
uint8_t v___x_1101_; 
v___x_1101_ = l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__1(v___x_1099_);
if (v___x_1101_ == 0)
{
uint8_t v___x_1102_; 
v___x_1102_ = l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__2(v___x_1099_);
if (v___x_1102_ == 0)
{
uint8_t v___x_1103_; 
v___x_1103_ = l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__3(v___x_1099_);
if (v___x_1103_ == 0)
{
uint8_t v___x_1104_; 
v___x_1104_ = l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__4(v___x_1099_);
if (v___x_1104_ == 0)
{
uint8_t v___x_1105_; 
v___x_1105_ = l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__5(v___x_1099_);
if (v___x_1105_ == 0)
{
uint8_t v___x_1106_; 
v___x_1106_ = l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__6(v___x_1099_);
lean_dec_ref_known(v___x_1099_, 3);
if (v___x_1106_ == 0)
{
uint8_t v___x_1107_; 
v___x_1107_ = 6;
return v___x_1107_;
}
else
{
uint8_t v___x_1108_; 
v___x_1108_ = 3;
return v___x_1108_;
}
}
else
{
uint8_t v___x_1109_; 
lean_dec_ref_known(v___x_1099_, 3);
v___x_1109_ = 3;
return v___x_1109_;
}
}
else
{
uint8_t v___x_1110_; 
lean_dec_ref_known(v___x_1099_, 3);
v___x_1110_ = 0;
return v___x_1110_;
}
}
else
{
uint8_t v___x_1111_; 
lean_dec_ref_known(v___x_1099_, 3);
v___x_1111_ = 1;
return v___x_1111_;
}
}
else
{
uint8_t v___x_1112_; 
lean_dec_ref_known(v___x_1099_, 3);
v___x_1112_ = 2;
return v___x_1112_;
}
}
else
{
uint8_t v___x_1113_; 
lean_dec_ref_known(v___x_1099_, 3);
v___x_1113_ = 5;
return v___x_1113_;
}
}
else
{
uint8_t v___x_1114_; 
lean_dec_ref_known(v___x_1099_, 3);
v___x_1114_ = 4;
return v___x_1114_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode___boxed(lean_object* v_message_1115_){
_start:
{
uint8_t v_res_1116_; lean_object* v_r_1117_; 
v_res_1116_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode(v_message_1115_);
v_r_1117_ = lean_box(v_res_1116_);
return v_r_1117_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0_spec__0(lean_object* v_s_1118_, lean_object* v_inst_1119_, lean_object* v_R_1120_, lean_object* v_a_1121_, uint8_t v_b_1122_, lean_object* v_c_1123_){
_start:
{
uint8_t v___x_1124_; 
v___x_1124_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0_spec__0___redArg(v_s_1118_, v_a_1121_, v_b_1122_);
return v___x_1124_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0_spec__0___boxed(lean_object* v_s_1125_, lean_object* v_inst_1126_, lean_object* v_R_1127_, lean_object* v_a_1128_, lean_object* v_b_1129_, lean_object* v_c_1130_){
_start:
{
uint8_t v_b_boxed_1131_; uint8_t v_res_1132_; lean_object* v_r_1133_; 
v_b_boxed_1131_ = lean_unbox(v_b_1129_);
v_res_1132_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0_spec__0(v_s_1125_, v_inst_1126_, v_R_1127_, v_a_1128_, v_b_boxed_1131_, v_c_1130_);
lean_dec_ref(v_s_1125_);
v_r_1133_ = lean_box(v_res_1132_);
return v_r_1133_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_varint_x3f_spec__0___redArg(lean_object* v_i_1134_, lean_object* v_b_1135_, lean_object* v_range_1136_, lean_object* v_b_1137_, lean_object* v_i_1138_){
_start:
{
lean_object* v_stop_1139_; lean_object* v_step_1140_; uint8_t v___x_1141_; 
v_stop_1139_ = lean_ctor_get(v_range_1136_, 1);
v_step_1140_ = lean_ctor_get(v_range_1136_, 2);
v___x_1141_ = lean_nat_dec_lt(v_i_1138_, v_stop_1139_);
if (v___x_1141_ == 0)
{
lean_object* v___x_1142_; 
lean_dec(v_i_1138_);
v___x_1142_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1142_, 0, v_b_1137_);
return v___x_1142_;
}
else
{
lean_object* v___x_1143_; lean_object* v___x_1144_; uint8_t v___x_1145_; 
v___x_1143_ = lean_nat_add(v_i_1134_, v_i_1138_);
v___x_1144_ = lean_byte_array_size(v_b_1135_);
v___x_1145_ = lean_nat_dec_lt(v___x_1143_, v___x_1144_);
if (v___x_1145_ == 0)
{
lean_object* v___x_1146_; 
lean_dec(v___x_1143_);
lean_dec(v_i_1138_);
lean_dec_ref(v_b_1137_);
v___x_1146_ = lean_box(0);
return v___x_1146_;
}
else
{
lean_object* v_snd_1147_; lean_object* v___x_1149_; uint8_t v_isShared_1150_; uint8_t v_isSharedCheck_1175_; 
v_snd_1147_ = lean_ctor_get(v_b_1137_, 1);
v_isSharedCheck_1175_ = !lean_is_exclusive(v_b_1137_);
if (v_isSharedCheck_1175_ == 0)
{
lean_object* v_unused_1176_; 
v_unused_1176_ = lean_ctor_get(v_b_1137_, 0);
lean_dec(v_unused_1176_);
v___x_1149_ = v_b_1137_;
v_isShared_1150_ = v_isSharedCheck_1175_;
goto v_resetjp_1148_;
}
else
{
lean_inc(v_snd_1147_);
lean_dec(v_b_1137_);
v___x_1149_ = lean_box(0);
v_isShared_1150_ = v_isSharedCheck_1175_;
goto v_resetjp_1148_;
}
v_resetjp_1148_:
{
uint8_t v___x_1151_; lean_object* v___x_1152_; lean_object* v___x_1153_; lean_object* v___x_1154_; lean_object* v___x_1155_; lean_object* v___x_1156_; lean_object* v___x_1157_; lean_object* v___x_1158_; lean_object* v___x_1159_; uint8_t v___x_1160_; 
v___x_1151_ = lean_byte_array_get(v_b_1135_, v___x_1143_);
v___x_1152_ = lean_uint8_to_nat(v___x_1151_);
v___x_1153_ = lean_unsigned_to_nat(127u);
v___x_1154_ = lean_nat_land(v___x_1152_, v___x_1153_);
v___x_1155_ = lean_unsigned_to_nat(7u);
v___x_1156_ = lean_nat_mul(v___x_1155_, v_i_1138_);
v___x_1157_ = lean_nat_shiftl(v___x_1154_, v___x_1156_);
lean_dec(v___x_1156_);
lean_dec(v___x_1154_);
v___x_1158_ = lean_nat_lor(v_snd_1147_, v___x_1157_);
lean_dec(v___x_1157_);
lean_dec(v_snd_1147_);
v___x_1159_ = lean_unsigned_to_nat(128u);
v___x_1160_ = lean_nat_dec_lt(v___x_1152_, v___x_1159_);
if (v___x_1160_ == 0)
{
lean_object* v___x_1161_; lean_object* v___x_1163_; 
lean_dec(v___x_1143_);
v___x_1161_ = lean_box(0);
if (v_isShared_1150_ == 0)
{
lean_ctor_set(v___x_1149_, 1, v___x_1158_);
lean_ctor_set(v___x_1149_, 0, v___x_1161_);
v___x_1163_ = v___x_1149_;
goto v_reusejp_1162_;
}
else
{
lean_object* v_reuseFailAlloc_1166_; 
v_reuseFailAlloc_1166_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1166_, 0, v___x_1161_);
lean_ctor_set(v_reuseFailAlloc_1166_, 1, v___x_1158_);
v___x_1163_ = v_reuseFailAlloc_1166_;
goto v_reusejp_1162_;
}
v_reusejp_1162_:
{
lean_object* v___x_1164_; 
v___x_1164_ = lean_nat_add(v_i_1138_, v_step_1140_);
lean_dec(v_i_1138_);
v_b_1137_ = v___x_1163_;
v_i_1138_ = v___x_1164_;
goto _start;
}
}
else
{
lean_object* v___x_1167_; lean_object* v___x_1168_; lean_object* v___x_1170_; 
lean_dec(v_i_1138_);
v___x_1167_ = lean_unsigned_to_nat(1u);
v___x_1168_ = lean_nat_add(v___x_1143_, v___x_1167_);
lean_dec(v___x_1143_);
lean_inc(v___x_1158_);
if (v_isShared_1150_ == 0)
{
lean_ctor_set(v___x_1149_, 1, v___x_1168_);
lean_ctor_set(v___x_1149_, 0, v___x_1158_);
v___x_1170_ = v___x_1149_;
goto v_reusejp_1169_;
}
else
{
lean_object* v_reuseFailAlloc_1174_; 
v_reuseFailAlloc_1174_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1174_, 0, v___x_1158_);
lean_ctor_set(v_reuseFailAlloc_1174_, 1, v___x_1168_);
v___x_1170_ = v_reuseFailAlloc_1174_;
goto v_reusejp_1169_;
}
v_reusejp_1169_:
{
lean_object* v___x_1171_; lean_object* v___x_1172_; lean_object* v___x_1173_; 
v___x_1171_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1171_, 0, v___x_1170_);
v___x_1172_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1172_, 0, v___x_1171_);
lean_ctor_set(v___x_1172_, 1, v___x_1158_);
v___x_1173_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1173_, 0, v___x_1172_);
return v___x_1173_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_varint_x3f_spec__0___redArg___boxed(lean_object* v_i_1177_, lean_object* v_b_1178_, lean_object* v_range_1179_, lean_object* v_b_1180_, lean_object* v_i_1181_){
_start:
{
lean_object* v_res_1182_; 
v_res_1182_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_varint_x3f_spec__0___redArg(v_i_1177_, v_b_1178_, v_range_1179_, v_b_1180_, v_i_1181_);
lean_dec_ref(v_range_1179_);
lean_dec_ref(v_b_1178_);
lean_dec(v_i_1177_);
return v_res_1182_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_varint_x3f(lean_object* v_b_1190_, lean_object* v_i_1191_){
_start:
{
lean_object* v_n_1192_; lean_object* v___x_1193_; lean_object* v___x_1194_; lean_object* v___x_1195_; lean_object* v___x_1196_; 
v_n_1192_ = lean_unsigned_to_nat(0u);
v___x_1193_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_varint_x3f___closed__0));
v___x_1194_ = lean_box(0);
v___x_1195_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_varint_x3f___closed__1));
v___x_1196_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_varint_x3f_spec__0___redArg(v_i_1191_, v_b_1190_, v___x_1193_, v___x_1195_, v_n_1192_);
if (lean_obj_tag(v___x_1196_) == 0)
{
return v___x_1194_;
}
else
{
lean_object* v_val_1197_; lean_object* v_fst_1198_; 
v_val_1197_ = lean_ctor_get(v___x_1196_, 0);
lean_inc(v_val_1197_);
lean_dec_ref_known(v___x_1196_, 1);
v_fst_1198_ = lean_ctor_get(v_val_1197_, 0);
lean_inc(v_fst_1198_);
lean_dec(v_val_1197_);
if (lean_obj_tag(v_fst_1198_) == 0)
{
return v___x_1194_;
}
else
{
return v_fst_1198_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_varint_x3f___boxed(lean_object* v_b_1199_, lean_object* v_i_1200_){
_start:
{
lean_object* v_res_1201_; 
v_res_1201_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_varint_x3f(v_b_1199_, v_i_1200_);
lean_dec(v_i_1200_);
lean_dec_ref(v_b_1199_);
return v_res_1201_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_varint_x3f_spec__0(lean_object* v_i_1202_, lean_object* v_b_1203_, lean_object* v_range_1204_, lean_object* v_b_1205_, lean_object* v_i_1206_, lean_object* v_hs_1207_, lean_object* v_hl_1208_){
_start:
{
lean_object* v___x_1209_; 
v___x_1209_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_varint_x3f_spec__0___redArg(v_i_1202_, v_b_1203_, v_range_1204_, v_b_1205_, v_i_1206_);
return v___x_1209_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_varint_x3f_spec__0___boxed(lean_object* v_i_1210_, lean_object* v_b_1211_, lean_object* v_range_1212_, lean_object* v_b_1213_, lean_object* v_i_1214_, lean_object* v_hs_1215_, lean_object* v_hl_1216_){
_start:
{
lean_object* v_res_1217_; 
v_res_1217_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_varint_x3f_spec__0(v_i_1210_, v_b_1211_, v_range_1212_, v_b_1213_, v_i_1214_, v_hs_1215_, v_hl_1216_);
lean_dec_ref(v_range_1212_);
lean_dec_ref(v_b_1211_);
lean_dec(v_i_1210_);
return v_res_1217_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_protoFields_x3f_spec__0___redArg(lean_object* v___x_1218_, lean_object* v_b_1219_, lean_object* v_range_1220_, lean_object* v_b_1221_, lean_object* v_i_1222_){
_start:
{
lean_object* v_stop_1223_; lean_object* v_step_1224_; lean_object* v_a_1226_; uint8_t v___x_1229_; 
v_stop_1223_ = lean_ctor_get(v_range_1220_, 1);
v_step_1224_ = lean_ctor_get(v_range_1220_, 2);
v___x_1229_ = lean_nat_dec_lt(v_i_1222_, v_stop_1223_);
if (v___x_1229_ == 0)
{
lean_object* v___x_1230_; 
lean_dec(v_i_1222_);
v___x_1230_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1230_, 0, v_b_1221_);
return v___x_1230_;
}
else
{
lean_object* v_fst_1231_; lean_object* v_snd_1232_; lean_object* v___x_1234_; uint8_t v_isShared_1235_; uint8_t v_isSharedCheck_1317_; 
v_fst_1231_ = lean_ctor_get(v_b_1221_, 0);
v_snd_1232_ = lean_ctor_get(v_b_1221_, 1);
v_isSharedCheck_1317_ = !lean_is_exclusive(v_b_1221_);
if (v_isSharedCheck_1317_ == 0)
{
v___x_1234_ = v_b_1221_;
v_isShared_1235_ = v_isSharedCheck_1317_;
goto v_resetjp_1233_;
}
else
{
lean_inc(v_snd_1232_);
lean_inc(v_fst_1231_);
lean_dec(v_b_1221_);
v___x_1234_ = lean_box(0);
v_isShared_1235_ = v_isSharedCheck_1317_;
goto v_resetjp_1233_;
}
v_resetjp_1233_:
{
uint8_t v___x_1236_; 
v___x_1236_ = lean_nat_dec_lt(v_snd_1232_, v___x_1218_);
if (v___x_1236_ == 0)
{
lean_object* v___x_1238_; 
if (v_isShared_1235_ == 0)
{
v___x_1238_ = v___x_1234_;
goto v_reusejp_1237_;
}
else
{
lean_object* v_reuseFailAlloc_1239_; 
v_reuseFailAlloc_1239_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1239_, 0, v_fst_1231_);
lean_ctor_set(v_reuseFailAlloc_1239_, 1, v_snd_1232_);
v___x_1238_ = v_reuseFailAlloc_1239_;
goto v_reusejp_1237_;
}
v_reusejp_1237_:
{
v_a_1226_ = v___x_1238_;
goto v___jp_1225_;
}
}
else
{
lean_object* v___x_1240_; 
v___x_1240_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_varint_x3f(v_b_1219_, v_snd_1232_);
lean_dec(v_snd_1232_);
if (lean_obj_tag(v___x_1240_) == 0)
{
lean_object* v___x_1241_; 
lean_del_object(v___x_1234_);
lean_dec(v_fst_1231_);
lean_dec(v_i_1222_);
v___x_1241_ = lean_box(0);
return v___x_1241_;
}
else
{
lean_object* v_val_1242_; lean_object* v_fst_1243_; lean_object* v_snd_1244_; lean_object* v___x_1246_; uint8_t v_isShared_1247_; uint8_t v_isSharedCheck_1316_; 
v_val_1242_ = lean_ctor_get(v___x_1240_, 0);
lean_inc(v_val_1242_);
lean_dec_ref_known(v___x_1240_, 1);
v_fst_1243_ = lean_ctor_get(v_val_1242_, 0);
v_snd_1244_ = lean_ctor_get(v_val_1242_, 1);
v_isSharedCheck_1316_ = !lean_is_exclusive(v_val_1242_);
if (v_isSharedCheck_1316_ == 0)
{
v___x_1246_ = v_val_1242_;
v_isShared_1247_ = v_isSharedCheck_1316_;
goto v_resetjp_1245_;
}
else
{
lean_inc(v_snd_1244_);
lean_inc(v_fst_1243_);
lean_dec(v_val_1242_);
v___x_1246_ = lean_box(0);
v_isShared_1247_ = v_isSharedCheck_1316_;
goto v_resetjp_1245_;
}
v_resetjp_1245_:
{
lean_object* v_i_1248_; lean_object* v___x_1249_; lean_object* v___x_1250_; uint8_t v___x_1251_; 
v_i_1248_ = lean_unsigned_to_nat(0u);
v___x_1249_ = lean_unsigned_to_nat(7u);
v___x_1250_ = lean_nat_land(v_fst_1243_, v___x_1249_);
v___x_1251_ = lean_nat_dec_eq(v___x_1250_, v_i_1248_);
if (v___x_1251_ == 0)
{
lean_object* v___x_1252_; uint8_t v___x_1253_; 
v___x_1252_ = lean_unsigned_to_nat(1u);
v___x_1253_ = lean_nat_dec_eq(v___x_1250_, v___x_1252_);
if (v___x_1253_ == 0)
{
lean_object* v___x_1254_; uint8_t v___x_1255_; 
v___x_1254_ = lean_unsigned_to_nat(2u);
v___x_1255_ = lean_nat_dec_eq(v___x_1250_, v___x_1254_);
if (v___x_1255_ == 0)
{
lean_object* v___x_1256_; uint8_t v___x_1257_; 
lean_dec(v_fst_1243_);
lean_del_object(v___x_1234_);
v___x_1256_ = lean_unsigned_to_nat(5u);
v___x_1257_ = lean_nat_dec_eq(v___x_1250_, v___x_1256_);
lean_dec(v___x_1250_);
if (v___x_1257_ == 0)
{
lean_object* v___x_1258_; 
lean_del_object(v___x_1246_);
lean_dec(v_snd_1244_);
lean_dec(v_fst_1231_);
lean_dec(v_i_1222_);
v___x_1258_ = lean_box(0);
return v___x_1258_;
}
else
{
lean_object* v___x_1259_; lean_object* v___x_1260_; lean_object* v___x_1262_; 
v___x_1259_ = lean_unsigned_to_nat(4u);
v___x_1260_ = lean_nat_add(v_snd_1244_, v___x_1259_);
lean_dec(v_snd_1244_);
if (v_isShared_1247_ == 0)
{
lean_ctor_set(v___x_1246_, 1, v___x_1260_);
lean_ctor_set(v___x_1246_, 0, v_fst_1231_);
v___x_1262_ = v___x_1246_;
goto v_reusejp_1261_;
}
else
{
lean_object* v_reuseFailAlloc_1263_; 
v_reuseFailAlloc_1263_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1263_, 0, v_fst_1231_);
lean_ctor_set(v_reuseFailAlloc_1263_, 1, v___x_1260_);
v___x_1262_ = v_reuseFailAlloc_1263_;
goto v_reusejp_1261_;
}
v_reusejp_1261_:
{
v_a_1226_ = v___x_1262_;
goto v___jp_1225_;
}
}
}
else
{
lean_object* v___x_1264_; 
lean_dec(v___x_1250_);
v___x_1264_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_varint_x3f(v_b_1219_, v_snd_1244_);
lean_dec(v_snd_1244_);
if (lean_obj_tag(v___x_1264_) == 0)
{
lean_object* v___x_1265_; 
lean_del_object(v___x_1246_);
lean_dec(v_fst_1243_);
lean_del_object(v___x_1234_);
lean_dec(v_fst_1231_);
lean_dec(v_i_1222_);
v___x_1265_ = lean_box(0);
return v___x_1265_;
}
else
{
lean_object* v_val_1266_; lean_object* v_fst_1267_; lean_object* v_snd_1268_; lean_object* v___x_1270_; uint8_t v_isShared_1271_; uint8_t v_isSharedCheck_1288_; 
v_val_1266_ = lean_ctor_get(v___x_1264_, 0);
lean_inc(v_val_1266_);
lean_dec_ref_known(v___x_1264_, 1);
v_fst_1267_ = lean_ctor_get(v_val_1266_, 0);
v_snd_1268_ = lean_ctor_get(v_val_1266_, 1);
v_isSharedCheck_1288_ = !lean_is_exclusive(v_val_1266_);
if (v_isSharedCheck_1288_ == 0)
{
v___x_1270_ = v_val_1266_;
v_isShared_1271_ = v_isSharedCheck_1288_;
goto v_resetjp_1269_;
}
else
{
lean_inc(v_snd_1268_);
lean_inc(v_fst_1267_);
lean_dec(v_val_1266_);
v___x_1270_ = lean_box(0);
v_isShared_1271_ = v_isSharedCheck_1288_;
goto v_resetjp_1269_;
}
v_resetjp_1269_:
{
lean_object* v___x_1272_; uint8_t v___x_1273_; 
v___x_1272_ = lean_nat_add(v_snd_1268_, v_fst_1267_);
lean_dec(v_fst_1267_);
v___x_1273_ = lean_nat_dec_le(v___x_1272_, v___x_1218_);
if (v___x_1273_ == 0)
{
lean_object* v___x_1274_; 
lean_dec(v___x_1272_);
lean_del_object(v___x_1270_);
lean_dec(v_snd_1268_);
lean_del_object(v___x_1246_);
lean_dec(v_fst_1243_);
lean_del_object(v___x_1234_);
lean_dec(v_fst_1231_);
lean_dec(v_i_1222_);
v___x_1274_ = lean_box(0);
return v___x_1274_;
}
else
{
lean_object* v___x_1275_; lean_object* v___x_1276_; lean_object* v___x_1277_; lean_object* v___x_1279_; 
v___x_1275_ = lean_unsigned_to_nat(3u);
v___x_1276_ = lean_nat_shiftr(v_fst_1243_, v___x_1275_);
lean_dec(v_fst_1243_);
v___x_1277_ = l_ByteArray_extract(v_b_1219_, v_snd_1268_, v___x_1272_);
if (v_isShared_1271_ == 0)
{
lean_ctor_set(v___x_1270_, 1, v___x_1277_);
lean_ctor_set(v___x_1270_, 0, v_i_1248_);
v___x_1279_ = v___x_1270_;
goto v_reusejp_1278_;
}
else
{
lean_object* v_reuseFailAlloc_1287_; 
v_reuseFailAlloc_1287_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1287_, 0, v_i_1248_);
lean_ctor_set(v_reuseFailAlloc_1287_, 1, v___x_1277_);
v___x_1279_ = v_reuseFailAlloc_1287_;
goto v_reusejp_1278_;
}
v_reusejp_1278_:
{
lean_object* v___x_1281_; 
if (v_isShared_1247_ == 0)
{
lean_ctor_set(v___x_1246_, 1, v___x_1279_);
lean_ctor_set(v___x_1246_, 0, v___x_1276_);
v___x_1281_ = v___x_1246_;
goto v_reusejp_1280_;
}
else
{
lean_object* v_reuseFailAlloc_1286_; 
v_reuseFailAlloc_1286_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1286_, 0, v___x_1276_);
lean_ctor_set(v_reuseFailAlloc_1286_, 1, v___x_1279_);
v___x_1281_ = v_reuseFailAlloc_1286_;
goto v_reusejp_1280_;
}
v_reusejp_1280_:
{
lean_object* v___x_1282_; lean_object* v___x_1284_; 
v___x_1282_ = lean_array_push(v_fst_1231_, v___x_1281_);
if (v_isShared_1235_ == 0)
{
lean_ctor_set(v___x_1234_, 1, v___x_1272_);
lean_ctor_set(v___x_1234_, 0, v___x_1282_);
v___x_1284_ = v___x_1234_;
goto v_reusejp_1283_;
}
else
{
lean_object* v_reuseFailAlloc_1285_; 
v_reuseFailAlloc_1285_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1285_, 0, v___x_1282_);
lean_ctor_set(v_reuseFailAlloc_1285_, 1, v___x_1272_);
v___x_1284_ = v_reuseFailAlloc_1285_;
goto v_reusejp_1283_;
}
v_reusejp_1283_:
{
v_a_1226_ = v___x_1284_;
goto v___jp_1225_;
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
lean_object* v___x_1289_; lean_object* v___x_1290_; lean_object* v___x_1292_; 
lean_dec(v___x_1250_);
lean_dec(v_fst_1243_);
lean_del_object(v___x_1234_);
v___x_1289_ = lean_unsigned_to_nat(8u);
v___x_1290_ = lean_nat_add(v_snd_1244_, v___x_1289_);
lean_dec(v_snd_1244_);
if (v_isShared_1247_ == 0)
{
lean_ctor_set(v___x_1246_, 1, v___x_1290_);
lean_ctor_set(v___x_1246_, 0, v_fst_1231_);
v___x_1292_ = v___x_1246_;
goto v_reusejp_1291_;
}
else
{
lean_object* v_reuseFailAlloc_1293_; 
v_reuseFailAlloc_1293_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1293_, 0, v_fst_1231_);
lean_ctor_set(v_reuseFailAlloc_1293_, 1, v___x_1290_);
v___x_1292_ = v_reuseFailAlloc_1293_;
goto v_reusejp_1291_;
}
v_reusejp_1291_:
{
v_a_1226_ = v___x_1292_;
goto v___jp_1225_;
}
}
}
else
{
lean_object* v___x_1294_; 
lean_dec(v___x_1250_);
v___x_1294_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_varint_x3f(v_b_1219_, v_snd_1244_);
lean_dec(v_snd_1244_);
if (lean_obj_tag(v___x_1294_) == 0)
{
lean_object* v___x_1295_; 
lean_del_object(v___x_1246_);
lean_dec(v_fst_1243_);
lean_del_object(v___x_1234_);
lean_dec(v_fst_1231_);
lean_dec(v_i_1222_);
v___x_1295_ = lean_box(0);
return v___x_1295_;
}
else
{
lean_object* v_val_1296_; lean_object* v_fst_1297_; lean_object* v_snd_1298_; lean_object* v___x_1300_; uint8_t v_isShared_1301_; uint8_t v_isSharedCheck_1315_; 
v_val_1296_ = lean_ctor_get(v___x_1294_, 0);
lean_inc(v_val_1296_);
lean_dec_ref_known(v___x_1294_, 1);
v_fst_1297_ = lean_ctor_get(v_val_1296_, 0);
v_snd_1298_ = lean_ctor_get(v_val_1296_, 1);
v_isSharedCheck_1315_ = !lean_is_exclusive(v_val_1296_);
if (v_isSharedCheck_1315_ == 0)
{
v___x_1300_ = v_val_1296_;
v_isShared_1301_ = v_isSharedCheck_1315_;
goto v_resetjp_1299_;
}
else
{
lean_inc(v_snd_1298_);
lean_inc(v_fst_1297_);
lean_dec(v_val_1296_);
v___x_1300_ = lean_box(0);
v_isShared_1301_ = v_isSharedCheck_1315_;
goto v_resetjp_1299_;
}
v_resetjp_1299_:
{
lean_object* v___x_1302_; lean_object* v___x_1303_; lean_object* v___x_1304_; lean_object* v___x_1306_; 
v___x_1302_ = lean_unsigned_to_nat(3u);
v___x_1303_ = lean_nat_shiftr(v_fst_1243_, v___x_1302_);
lean_dec(v_fst_1243_);
v___x_1304_ = l_ByteArray_empty;
if (v_isShared_1301_ == 0)
{
lean_ctor_set(v___x_1300_, 1, v___x_1304_);
v___x_1306_ = v___x_1300_;
goto v_reusejp_1305_;
}
else
{
lean_object* v_reuseFailAlloc_1314_; 
v_reuseFailAlloc_1314_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1314_, 0, v_fst_1297_);
lean_ctor_set(v_reuseFailAlloc_1314_, 1, v___x_1304_);
v___x_1306_ = v_reuseFailAlloc_1314_;
goto v_reusejp_1305_;
}
v_reusejp_1305_:
{
lean_object* v___x_1308_; 
if (v_isShared_1247_ == 0)
{
lean_ctor_set(v___x_1246_, 1, v___x_1306_);
lean_ctor_set(v___x_1246_, 0, v___x_1303_);
v___x_1308_ = v___x_1246_;
goto v_reusejp_1307_;
}
else
{
lean_object* v_reuseFailAlloc_1313_; 
v_reuseFailAlloc_1313_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1313_, 0, v___x_1303_);
lean_ctor_set(v_reuseFailAlloc_1313_, 1, v___x_1306_);
v___x_1308_ = v_reuseFailAlloc_1313_;
goto v_reusejp_1307_;
}
v_reusejp_1307_:
{
lean_object* v___x_1309_; lean_object* v___x_1311_; 
v___x_1309_ = lean_array_push(v_fst_1231_, v___x_1308_);
if (v_isShared_1235_ == 0)
{
lean_ctor_set(v___x_1234_, 1, v_snd_1298_);
lean_ctor_set(v___x_1234_, 0, v___x_1309_);
v___x_1311_ = v___x_1234_;
goto v_reusejp_1310_;
}
else
{
lean_object* v_reuseFailAlloc_1312_; 
v_reuseFailAlloc_1312_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1312_, 0, v___x_1309_);
lean_ctor_set(v_reuseFailAlloc_1312_, 1, v_snd_1298_);
v___x_1311_ = v_reuseFailAlloc_1312_;
goto v_reusejp_1310_;
}
v_reusejp_1310_:
{
v_a_1226_ = v___x_1311_;
goto v___jp_1225_;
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
v___jp_1225_:
{
lean_object* v___x_1227_; 
v___x_1227_ = lean_nat_add(v_i_1222_, v_step_1224_);
lean_dec(v_i_1222_);
v_b_1221_ = v_a_1226_;
v_i_1222_ = v___x_1227_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_protoFields_x3f_spec__0___redArg___boxed(lean_object* v___x_1318_, lean_object* v_b_1319_, lean_object* v_range_1320_, lean_object* v_b_1321_, lean_object* v_i_1322_){
_start:
{
lean_object* v_res_1323_; 
v_res_1323_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_protoFields_x3f_spec__0___redArg(v___x_1318_, v_b_1319_, v_range_1320_, v_b_1321_, v_i_1322_);
lean_dec_ref(v_range_1320_);
lean_dec_ref(v_b_1319_);
lean_dec(v___x_1318_);
return v_res_1323_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_protoFields_x3f(lean_object* v_b_1329_){
_start:
{
lean_object* v___x_1330_; lean_object* v___x_1331_; lean_object* v___x_1332_; lean_object* v___x_1333_; lean_object* v___x_1334_; lean_object* v___x_1335_; 
v___x_1330_ = lean_unsigned_to_nat(0u);
v___x_1331_ = lean_byte_array_size(v_b_1329_);
v___x_1332_ = lean_unsigned_to_nat(1u);
v___x_1333_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1333_, 0, v___x_1330_);
lean_ctor_set(v___x_1333_, 1, v___x_1331_);
lean_ctor_set(v___x_1333_, 2, v___x_1332_);
v___x_1334_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_protoFields_x3f___closed__1));
v___x_1335_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_protoFields_x3f_spec__0___redArg(v___x_1331_, v_b_1329_, v___x_1333_, v___x_1334_, v___x_1330_);
lean_dec_ref_known(v___x_1333_, 3);
if (lean_obj_tag(v___x_1335_) == 0)
{
lean_object* v___x_1336_; 
v___x_1336_ = lean_box(0);
return v___x_1336_;
}
else
{
lean_object* v_val_1337_; lean_object* v___x_1339_; uint8_t v_isShared_1340_; uint8_t v_isSharedCheck_1348_; 
v_val_1337_ = lean_ctor_get(v___x_1335_, 0);
v_isSharedCheck_1348_ = !lean_is_exclusive(v___x_1335_);
if (v_isSharedCheck_1348_ == 0)
{
v___x_1339_ = v___x_1335_;
v_isShared_1340_ = v_isSharedCheck_1348_;
goto v_resetjp_1338_;
}
else
{
lean_inc(v_val_1337_);
lean_dec(v___x_1335_);
v___x_1339_ = lean_box(0);
v_isShared_1340_ = v_isSharedCheck_1348_;
goto v_resetjp_1338_;
}
v_resetjp_1338_:
{
lean_object* v_fst_1341_; lean_object* v_snd_1342_; uint8_t v___x_1343_; 
v_fst_1341_ = lean_ctor_get(v_val_1337_, 0);
lean_inc(v_fst_1341_);
v_snd_1342_ = lean_ctor_get(v_val_1337_, 1);
lean_inc(v_snd_1342_);
lean_dec(v_val_1337_);
v___x_1343_ = lean_nat_dec_eq(v_snd_1342_, v___x_1331_);
lean_dec(v_snd_1342_);
if (v___x_1343_ == 0)
{
lean_object* v___x_1344_; 
lean_dec(v_fst_1341_);
lean_del_object(v___x_1339_);
v___x_1344_ = lean_box(0);
return v___x_1344_;
}
else
{
lean_object* v___x_1346_; 
if (v_isShared_1340_ == 0)
{
lean_ctor_set(v___x_1339_, 0, v_fst_1341_);
v___x_1346_ = v___x_1339_;
goto v_reusejp_1345_;
}
else
{
lean_object* v_reuseFailAlloc_1347_; 
v_reuseFailAlloc_1347_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1347_, 0, v_fst_1341_);
v___x_1346_ = v_reuseFailAlloc_1347_;
goto v_reusejp_1345_;
}
v_reusejp_1345_:
{
return v___x_1346_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_protoFields_x3f___boxed(lean_object* v_b_1349_){
_start:
{
lean_object* v_res_1350_; 
v_res_1350_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_protoFields_x3f(v_b_1349_);
lean_dec_ref(v_b_1349_);
return v_res_1350_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_protoFields_x3f_spec__0(lean_object* v___x_1351_, lean_object* v_b_1352_, lean_object* v_range_1353_, lean_object* v_b_1354_, lean_object* v_i_1355_, lean_object* v_hs_1356_, lean_object* v_hl_1357_){
_start:
{
lean_object* v___x_1358_; 
v___x_1358_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_protoFields_x3f_spec__0___redArg(v___x_1351_, v_b_1352_, v_range_1353_, v_b_1354_, v_i_1355_);
return v___x_1358_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_protoFields_x3f_spec__0___boxed(lean_object* v___x_1359_, lean_object* v_b_1360_, lean_object* v_range_1361_, lean_object* v_b_1362_, lean_object* v_i_1363_, lean_object* v_hs_1364_, lean_object* v_hl_1365_){
_start:
{
lean_object* v_res_1366_; 
v_res_1366_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_protoFields_x3f_spec__0(v___x_1359_, v_b_1360_, v_range_1361_, v_b_1362_, v_i_1363_, v_hs_1364_, v_hl_1365_);
lean_dec_ref(v_range_1361_);
lean_dec_ref(v_b_1360_);
lean_dec(v___x_1359_);
return v_res_1366_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__2(lean_object* v_x_1367_, lean_object* v_x_1368_){
_start:
{
if (lean_obj_tag(v_x_1367_) == 0)
{
if (lean_obj_tag(v_x_1368_) == 0)
{
uint8_t v___x_1369_; 
v___x_1369_ = 1;
return v___x_1369_;
}
else
{
uint8_t v___x_1370_; 
v___x_1370_ = 0;
return v___x_1370_;
}
}
else
{
if (lean_obj_tag(v_x_1368_) == 0)
{
uint8_t v___x_1371_; 
v___x_1371_ = 0;
return v___x_1371_;
}
else
{
lean_object* v_val_1372_; lean_object* v_val_1373_; uint8_t v___x_1374_; 
v_val_1372_ = lean_ctor_get(v_x_1367_, 0);
v_val_1373_ = lean_ctor_get(v_x_1368_, 0);
v___x_1374_ = lean_string_dec_eq(v_val_1372_, v_val_1373_);
return v___x_1374_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__2___boxed(lean_object* v_x_1375_, lean_object* v_x_1376_){
_start:
{
uint8_t v_res_1377_; lean_object* v_r_1378_; 
v_res_1377_ = l_instBEqOption_beq___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__2(v_x_1375_, v_x_1376_);
lean_dec(v_x_1376_);
lean_dec(v_x_1375_);
v_r_1378_ = lean_box(v_res_1377_);
return v_r_1378_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__3(lean_object* v_as_1382_, size_t v_sz_1383_, size_t v_i_1384_, lean_object* v_b_1385_){
_start:
{
uint8_t v___x_1386_; 
v___x_1386_ = lean_usize_dec_lt(v_i_1384_, v_sz_1383_);
if (v___x_1386_ == 0)
{
lean_inc_ref(v_b_1385_);
return v_b_1385_;
}
else
{
lean_object* v_a_1387_; lean_object* v_fst_1388_; lean_object* v___x_1389_; lean_object* v___x_1390_; uint8_t v___x_1391_; 
v_a_1387_ = lean_array_uget_borrowed(v_as_1382_, v_i_1384_);
v_fst_1388_ = lean_ctor_get(v_a_1387_, 0);
v___x_1389_ = lean_box(0);
v___x_1390_ = lean_unsigned_to_nat(2u);
v___x_1391_ = lean_nat_dec_eq(v_fst_1388_, v___x_1390_);
if (v___x_1391_ == 0)
{
lean_object* v___x_1392_; size_t v___x_1393_; size_t v___x_1394_; 
v___x_1392_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__3___closed__0));
v___x_1393_ = ((size_t)1ULL);
v___x_1394_ = lean_usize_add(v_i_1384_, v___x_1393_);
v_i_1384_ = v___x_1394_;
v_b_1385_ = v___x_1392_;
goto _start;
}
else
{
lean_object* v___x_1396_; lean_object* v___x_1397_; lean_object* v___x_1398_; 
lean_inc(v_a_1387_);
v___x_1396_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1396_, 0, v_a_1387_);
v___x_1397_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1397_, 0, v___x_1396_);
v___x_1398_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1398_, 0, v___x_1397_);
lean_ctor_set(v___x_1398_, 1, v___x_1389_);
return v___x_1398_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__3___boxed(lean_object* v_as_1399_, lean_object* v_sz_1400_, lean_object* v_i_1401_, lean_object* v_b_1402_){
_start:
{
size_t v_sz_boxed_1403_; size_t v_i_boxed_1404_; lean_object* v_res_1405_; 
v_sz_boxed_1403_ = lean_unbox_usize(v_sz_1400_);
lean_dec(v_sz_1400_);
v_i_boxed_1404_ = lean_unbox_usize(v_i_1401_);
lean_dec(v_i_1401_);
v_res_1405_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__3(v_as_1399_, v_sz_boxed_1403_, v_i_boxed_1404_, v_b_1402_);
lean_dec_ref(v_b_1402_);
lean_dec_ref(v_as_1399_);
return v_res_1405_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__4(uint8_t v___x_1406_, lean_object* v_as_1407_, size_t v_i_1408_, size_t v_stop_1409_){
_start:
{
uint8_t v___x_1414_; 
v___x_1414_ = lean_usize_dec_eq(v_i_1408_, v_stop_1409_);
if (v___x_1414_ == 0)
{
lean_object* v___x_1415_; lean_object* v_snd_1416_; lean_object* v_fst_1417_; lean_object* v_fst_1418_; lean_object* v___x_1419_; uint8_t v___x_1420_; 
v___x_1415_ = lean_array_uget_borrowed(v_as_1407_, v_i_1408_);
v_snd_1416_ = lean_ctor_get(v___x_1415_, 1);
v_fst_1417_ = lean_ctor_get(v___x_1415_, 0);
v_fst_1418_ = lean_ctor_get(v_snd_1416_, 0);
v___x_1419_ = lean_unsigned_to_nat(1u);
v___x_1420_ = lean_nat_dec_eq(v_fst_1417_, v___x_1419_);
if (v___x_1420_ == 0)
{
goto v___jp_1410_;
}
else
{
lean_object* v___x_1421_; uint8_t v___x_1422_; 
v___x_1421_ = lean_unsigned_to_nat(0u);
v___x_1422_ = lean_nat_dec_eq(v_fst_1418_, v___x_1421_);
if (v___x_1422_ == 0)
{
if (v___x_1406_ == 0)
{
goto v___jp_1410_;
}
else
{
return v___x_1406_;
}
}
else
{
goto v___jp_1410_;
}
}
}
else
{
uint8_t v___x_1423_; 
v___x_1423_ = 0;
return v___x_1423_;
}
v___jp_1410_:
{
size_t v___x_1411_; size_t v___x_1412_; 
v___x_1411_ = ((size_t)1ULL);
v___x_1412_ = lean_usize_add(v_i_1408_, v___x_1411_);
v_i_1408_ = v___x_1412_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__4___boxed(lean_object* v___x_1424_, lean_object* v_as_1425_, lean_object* v_i_1426_, lean_object* v_stop_1427_){
_start:
{
uint8_t v___x_4937__boxed_1428_; size_t v_i_boxed_1429_; size_t v_stop_boxed_1430_; uint8_t v_res_1431_; lean_object* v_r_1432_; 
v___x_4937__boxed_1428_ = lean_unbox(v___x_1424_);
v_i_boxed_1429_ = lean_unbox_usize(v_i_1426_);
lean_dec(v_i_1426_);
v_stop_boxed_1430_ = lean_unbox_usize(v_stop_1427_);
lean_dec(v_stop_1427_);
v_res_1431_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__4(v___x_4937__boxed_1428_, v_as_1425_, v_i_boxed_1429_, v_stop_boxed_1430_);
lean_dec_ref(v_as_1425_);
v_r_1432_ = lean_box(v_res_1431_);
return v_r_1432_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__6(lean_object* v_as_1433_, size_t v_sz_1434_, size_t v_i_1435_, lean_object* v_b_1436_){
_start:
{
uint8_t v___x_1437_; 
v___x_1437_ = lean_usize_dec_lt(v_i_1435_, v_sz_1434_);
if (v___x_1437_ == 0)
{
lean_inc_ref(v_b_1436_);
return v_b_1436_;
}
else
{
lean_object* v_a_1438_; lean_object* v_fst_1439_; lean_object* v___x_1440_; lean_object* v___x_1441_; uint8_t v___x_1442_; 
v_a_1438_ = lean_array_uget_borrowed(v_as_1433_, v_i_1435_);
v_fst_1439_ = lean_ctor_get(v_a_1438_, 0);
v___x_1440_ = lean_unsigned_to_nat(1u);
v___x_1441_ = lean_box(0);
v___x_1442_ = lean_nat_dec_eq(v_fst_1439_, v___x_1440_);
if (v___x_1442_ == 0)
{
lean_object* v___x_1443_; size_t v___x_1444_; size_t v___x_1445_; 
v___x_1443_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__3___closed__0));
v___x_1444_ = ((size_t)1ULL);
v___x_1445_ = lean_usize_add(v_i_1435_, v___x_1444_);
v_i_1435_ = v___x_1445_;
v_b_1436_ = v___x_1443_;
goto _start;
}
else
{
lean_object* v___x_1447_; lean_object* v___x_1448_; lean_object* v___x_1449_; 
lean_inc(v_a_1438_);
v___x_1447_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1447_, 0, v_a_1438_);
v___x_1448_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1448_, 0, v___x_1447_);
v___x_1449_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1449_, 0, v___x_1448_);
lean_ctor_set(v___x_1449_, 1, v___x_1441_);
return v___x_1449_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__6___boxed(lean_object* v_as_1450_, lean_object* v_sz_1451_, lean_object* v_i_1452_, lean_object* v_b_1453_){
_start:
{
size_t v_sz_boxed_1454_; size_t v_i_boxed_1455_; lean_object* v_res_1456_; 
v_sz_boxed_1454_ = lean_unbox_usize(v_sz_1451_);
lean_dec(v_sz_1451_);
v_i_boxed_1455_ = lean_unbox_usize(v_i_1452_);
lean_dec(v_i_1452_);
v_res_1456_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__6(v_as_1450_, v_sz_boxed_1454_, v_i_boxed_1455_, v_b_1453_);
lean_dec_ref(v_b_1453_);
lean_dec_ref(v_as_1450_);
return v_res_1456_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__5(lean_object* v_as_1457_, size_t v_sz_1458_, size_t v_i_1459_, lean_object* v_b_1460_){
_start:
{
uint8_t v___x_1461_; 
v___x_1461_ = lean_usize_dec_lt(v_i_1459_, v_sz_1458_);
if (v___x_1461_ == 0)
{
lean_inc_ref(v_b_1460_);
return v_b_1460_;
}
else
{
lean_object* v_a_1462_; lean_object* v_fst_1463_; lean_object* v___x_1464_; lean_object* v___x_1465_; uint8_t v___x_1466_; 
v_a_1462_ = lean_array_uget_borrowed(v_as_1457_, v_i_1459_);
v_fst_1463_ = lean_ctor_get(v_a_1462_, 0);
v___x_1464_ = lean_box(0);
v___x_1465_ = lean_unsigned_to_nat(5u);
v___x_1466_ = lean_nat_dec_eq(v_fst_1463_, v___x_1465_);
if (v___x_1466_ == 0)
{
lean_object* v___x_1467_; size_t v___x_1468_; size_t v___x_1469_; 
v___x_1467_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__3___closed__0));
v___x_1468_ = ((size_t)1ULL);
v___x_1469_ = lean_usize_add(v_i_1459_, v___x_1468_);
v_i_1459_ = v___x_1469_;
v_b_1460_ = v___x_1467_;
goto _start;
}
else
{
lean_object* v___x_1471_; lean_object* v___x_1472_; lean_object* v___x_1473_; 
lean_inc(v_a_1462_);
v___x_1471_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1471_, 0, v_a_1462_);
v___x_1472_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1472_, 0, v___x_1471_);
v___x_1473_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1473_, 0, v___x_1472_);
lean_ctor_set(v___x_1473_, 1, v___x_1464_);
return v___x_1473_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__5___boxed(lean_object* v_as_1474_, lean_object* v_sz_1475_, lean_object* v_i_1476_, lean_object* v_b_1477_){
_start:
{
size_t v_sz_boxed_1478_; size_t v_i_boxed_1479_; lean_object* v_res_1480_; 
v_sz_boxed_1478_ = lean_unbox_usize(v_sz_1475_);
lean_dec(v_sz_1475_);
v_i_boxed_1479_ = lean_unbox_usize(v_i_1476_);
lean_dec(v_i_1476_);
v_res_1480_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__5(v_as_1474_, v_sz_boxed_1478_, v_i_boxed_1479_, v_b_1477_);
lean_dec_ref(v_b_1477_);
lean_dec_ref(v_as_1474_);
return v_res_1480_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7(lean_object* v_as_1495_, size_t v_sz_1496_, size_t v_i_1497_, lean_object* v_b_1498_){
_start:
{
lean_object* v_a_1500_; uint8_t v___x_1504_; 
v___x_1504_ = lean_usize_dec_lt(v_i_1497_, v_sz_1496_);
if (v___x_1504_ == 0)
{
lean_object* v___x_1505_; 
v___x_1505_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1505_, 0, v_b_1498_);
return v___x_1505_;
}
else
{
lean_object* v_a_1506_; lean_object* v_snd_1507_; lean_object* v_fst_1508_; lean_object* v_snd_1509_; lean_object* v___x_1511_; uint8_t v_isShared_1512_; uint8_t v_isSharedCheck_1576_; 
lean_dec_ref(v_b_1498_);
v_a_1506_ = lean_array_uget_borrowed(v_as_1495_, v_i_1497_);
v_snd_1507_ = lean_ctor_get(v_a_1506_, 1);
lean_inc(v_snd_1507_);
v_fst_1508_ = lean_ctor_get(v_a_1506_, 0);
v_snd_1509_ = lean_ctor_get(v_snd_1507_, 1);
v_isSharedCheck_1576_ = !lean_is_exclusive(v_snd_1507_);
if (v_isSharedCheck_1576_ == 0)
{
lean_object* v_unused_1577_; 
v_unused_1577_ = lean_ctor_get(v_snd_1507_, 0);
lean_dec(v_unused_1577_);
v___x_1511_ = v_snd_1507_;
v_isShared_1512_ = v_isSharedCheck_1576_;
goto v_resetjp_1510_;
}
else
{
lean_inc(v_snd_1509_);
lean_dec(v_snd_1507_);
v___x_1511_ = lean_box(0);
v_isShared_1512_ = v_isSharedCheck_1576_;
goto v_resetjp_1510_;
}
v_resetjp_1510_:
{
lean_object* v___x_1513_; lean_object* v___x_1514_; lean_object* v___y_1516_; lean_object* v___x_1528_; lean_object* v___x_1529_; uint8_t v___x_1530_; 
v___x_1513_ = lean_box(0);
v___x_1514_ = lean_box(0);
v___x_1528_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7___closed__3));
v___x_1529_ = lean_unsigned_to_nat(11u);
v___x_1530_ = lean_nat_dec_eq(v_fst_1508_, v___x_1529_);
if (v___x_1530_ == 0)
{
lean_del_object(v___x_1511_);
lean_dec(v_snd_1509_);
v_a_1500_ = v___x_1528_;
goto v___jp_1499_;
}
else
{
lean_object* v___x_1531_; 
v___x_1531_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_protoFields_x3f(v_snd_1509_);
lean_dec(v_snd_1509_);
if (lean_obj_tag(v___x_1531_) == 0)
{
lean_del_object(v___x_1511_);
return v___x_1513_;
}
else
{
lean_object* v_val_1532_; size_t v_sz_1533_; size_t v___x_1534_; lean_object* v___x_1535_; lean_object* v_fst_1536_; 
v_val_1532_ = lean_ctor_get(v___x_1531_, 0);
lean_inc(v_val_1532_);
lean_dec_ref_known(v___x_1531_, 1);
v_sz_1533_ = lean_array_size(v_val_1532_);
v___x_1534_ = ((size_t)0ULL);
v___x_1535_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__6(v_val_1532_, v_sz_1533_, v___x_1534_, v___x_1528_);
v_fst_1536_ = lean_ctor_get(v___x_1535_, 0);
lean_inc(v_fst_1536_);
lean_dec_ref(v___x_1535_);
if (lean_obj_tag(v_fst_1536_) == 0)
{
lean_dec(v_val_1532_);
lean_del_object(v___x_1511_);
v_a_1500_ = v___x_1528_;
goto v___jp_1499_;
}
else
{
lean_object* v_val_1537_; 
v_val_1537_ = lean_ctor_get(v_fst_1536_, 0);
lean_inc(v_val_1537_);
lean_dec_ref_known(v_fst_1536_, 1);
if (lean_obj_tag(v_val_1537_) == 1)
{
lean_object* v_val_1538_; lean_object* v_snd_1539_; lean_object* v_snd_1540_; uint8_t v___x_1541_; 
v_val_1538_ = lean_ctor_get(v_val_1537_, 0);
lean_inc(v_val_1538_);
lean_dec_ref_known(v_val_1537_, 1);
v_snd_1539_ = lean_ctor_get(v_val_1538_, 1);
lean_inc(v_snd_1539_);
lean_dec(v_val_1538_);
v_snd_1540_ = lean_ctor_get(v_snd_1539_, 1);
lean_inc(v_snd_1540_);
lean_dec(v_snd_1539_);
v___x_1541_ = lean_string_validate_utf8(v_snd_1540_);
if (v___x_1541_ == 0)
{
lean_dec(v_snd_1540_);
lean_dec(v_val_1532_);
lean_del_object(v___x_1511_);
return v___x_1513_;
}
else
{
lean_object* v___x_1542_; lean_object* v___x_1543_; lean_object* v___x_1544_; lean_object* v___x_1545_; lean_object* v___x_1546_; lean_object* v___x_1547_; lean_object* v___x_1548_; uint8_t v___x_1549_; 
v___x_1542_ = lean_string_from_utf8_unchecked(v_snd_1540_);
v___x_1543_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7___closed__4));
v___x_1544_ = lean_unsigned_to_nat(0u);
v___x_1545_ = lean_box(0);
v___x_1546_ = l_String_splitOnAux(v___x_1542_, v___x_1543_, v___x_1544_, v___x_1544_, v___x_1544_, v___x_1545_);
lean_dec_ref(v___x_1542_);
v___x_1547_ = l_List_getLast_x3f___redArg(v___x_1546_);
lean_dec(v___x_1546_);
v___x_1548_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7___closed__6));
v___x_1549_ = l_instBEqOption_beq___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__2(v___x_1547_, v___x_1548_);
lean_dec(v___x_1547_);
if (v___x_1549_ == 0)
{
lean_dec(v_val_1532_);
lean_del_object(v___x_1511_);
v_a_1500_ = v___x_1528_;
goto v___jp_1499_;
}
else
{
lean_object* v___x_1550_; lean_object* v_fst_1551_; 
v___x_1550_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__3(v_val_1532_, v_sz_1533_, v___x_1534_, v___x_1528_);
lean_dec(v_val_1532_);
v_fst_1551_ = lean_ctor_get(v___x_1550_, 0);
lean_inc(v_fst_1551_);
lean_dec_ref(v___x_1550_);
if (lean_obj_tag(v_fst_1551_) == 0)
{
lean_del_object(v___x_1511_);
goto v___jp_1526_;
}
else
{
lean_object* v_val_1552_; 
v_val_1552_ = lean_ctor_get(v_fst_1551_, 0);
lean_inc(v_val_1552_);
lean_dec_ref_known(v_fst_1551_, 1);
if (lean_obj_tag(v_val_1552_) == 1)
{
lean_object* v_val_1553_; lean_object* v_snd_1554_; lean_object* v_snd_1555_; lean_object* v___x_1556_; 
v_val_1553_ = lean_ctor_get(v_val_1552_, 0);
lean_inc(v_val_1553_);
lean_dec_ref_known(v_val_1552_, 1);
v_snd_1554_ = lean_ctor_get(v_val_1553_, 1);
lean_inc(v_snd_1554_);
lean_dec(v_val_1553_);
v_snd_1555_ = lean_ctor_get(v_snd_1554_, 1);
lean_inc(v_snd_1555_);
lean_dec(v_snd_1554_);
v___x_1556_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_protoFields_x3f(v_snd_1555_);
lean_dec(v_snd_1555_);
if (lean_obj_tag(v___x_1556_) == 0)
{
lean_del_object(v___x_1511_);
return v___x_1513_;
}
else
{
lean_object* v_val_1557_; lean_object* v___x_1558_; uint8_t v___x_1559_; 
v_val_1557_ = lean_ctor_get(v___x_1556_, 0);
lean_inc(v_val_1557_);
lean_dec_ref_known(v___x_1556_, 1);
v___x_1558_ = lean_array_get_size(v_val_1557_);
v___x_1559_ = lean_nat_dec_lt(v___x_1544_, v___x_1558_);
if (v___x_1559_ == 0)
{
lean_dec(v_val_1557_);
lean_del_object(v___x_1511_);
goto v___jp_1524_;
}
else
{
if (v___x_1559_ == 0)
{
lean_dec(v_val_1557_);
lean_del_object(v___x_1511_);
goto v___jp_1524_;
}
else
{
size_t v___x_1560_; uint8_t v___x_1561_; 
v___x_1560_ = lean_usize_of_nat(v___x_1558_);
v___x_1561_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__4(v___x_1549_, v_val_1557_, v___x_1534_, v___x_1560_);
if (v___x_1561_ == 0)
{
lean_dec(v_val_1557_);
lean_del_object(v___x_1511_);
goto v___jp_1524_;
}
else
{
size_t v_sz_1562_; lean_object* v___x_1563_; lean_object* v_fst_1564_; 
v_sz_1562_ = lean_array_size(v_val_1557_);
v___x_1563_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__5(v_val_1557_, v_sz_1562_, v___x_1534_, v___x_1528_);
lean_dec(v_val_1557_);
v_fst_1564_ = lean_ctor_get(v___x_1563_, 0);
lean_inc(v_fst_1564_);
lean_dec_ref(v___x_1563_);
if (lean_obj_tag(v_fst_1564_) == 0)
{
goto v___jp_1523_;
}
else
{
lean_object* v_val_1565_; 
v_val_1565_ = lean_ctor_get(v_fst_1564_, 0);
lean_inc(v_val_1565_);
lean_dec_ref_known(v_fst_1564_, 1);
if (lean_obj_tag(v_val_1565_) == 0)
{
goto v___jp_1523_;
}
else
{
lean_object* v_val_1566_; lean_object* v___x_1568_; uint8_t v_isShared_1569_; uint8_t v_isSharedCheck_1575_; 
v_val_1566_ = lean_ctor_get(v_val_1565_, 0);
v_isSharedCheck_1575_ = !lean_is_exclusive(v_val_1565_);
if (v_isSharedCheck_1575_ == 0)
{
v___x_1568_ = v_val_1565_;
v_isShared_1569_ = v_isSharedCheck_1575_;
goto v_resetjp_1567_;
}
else
{
lean_inc(v_val_1566_);
lean_dec(v_val_1565_);
v___x_1568_ = lean_box(0);
v_isShared_1569_ = v_isSharedCheck_1575_;
goto v_resetjp_1567_;
}
v_resetjp_1567_:
{
lean_object* v_snd_1570_; lean_object* v_fst_1571_; lean_object* v___x_1573_; 
v_snd_1570_ = lean_ctor_get(v_val_1566_, 1);
lean_inc(v_snd_1570_);
lean_dec(v_val_1566_);
v_fst_1571_ = lean_ctor_get(v_snd_1570_, 0);
lean_inc(v_fst_1571_);
lean_dec(v_snd_1570_);
if (v_isShared_1569_ == 0)
{
lean_ctor_set(v___x_1568_, 0, v_fst_1571_);
v___x_1573_ = v___x_1568_;
goto v_reusejp_1572_;
}
else
{
lean_object* v_reuseFailAlloc_1574_; 
v_reuseFailAlloc_1574_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1574_, 0, v_fst_1571_);
v___x_1573_ = v_reuseFailAlloc_1574_;
goto v_reusejp_1572_;
}
v_reusejp_1572_:
{
v___y_1516_ = v___x_1573_;
goto v___jp_1515_;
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
lean_dec(v_val_1552_);
lean_del_object(v___x_1511_);
goto v___jp_1526_;
}
}
}
}
}
else
{
lean_dec(v_val_1537_);
lean_dec(v_val_1532_);
lean_del_object(v___x_1511_);
v_a_1500_ = v___x_1528_;
goto v___jp_1499_;
}
}
}
}
v___jp_1515_:
{
lean_object* v___x_1517_; lean_object* v___x_1518_; lean_object* v___x_1520_; 
v___x_1517_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1517_, 0, v___y_1516_);
v___x_1518_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1518_, 0, v___x_1517_);
if (v_isShared_1512_ == 0)
{
lean_ctor_set(v___x_1511_, 1, v___x_1514_);
lean_ctor_set(v___x_1511_, 0, v___x_1518_);
v___x_1520_ = v___x_1511_;
goto v_reusejp_1519_;
}
else
{
lean_object* v_reuseFailAlloc_1522_; 
v_reuseFailAlloc_1522_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1522_, 0, v___x_1518_);
lean_ctor_set(v_reuseFailAlloc_1522_, 1, v___x_1514_);
v___x_1520_ = v_reuseFailAlloc_1522_;
goto v_reusejp_1519_;
}
v_reusejp_1519_:
{
lean_object* v___x_1521_; 
v___x_1521_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1521_, 0, v___x_1520_);
return v___x_1521_;
}
}
v___jp_1523_:
{
v___y_1516_ = v___x_1513_;
goto v___jp_1515_;
}
v___jp_1524_:
{
lean_object* v___x_1525_; 
v___x_1525_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7___closed__2));
return v___x_1525_;
}
v___jp_1526_:
{
lean_object* v___x_1527_; 
v___x_1527_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7___closed__2));
return v___x_1527_;
}
}
}
v___jp_1499_:
{
size_t v___x_1501_; size_t v___x_1502_; 
v___x_1501_ = ((size_t)1ULL);
v___x_1502_ = lean_usize_add(v_i_1497_, v___x_1501_);
lean_inc_ref(v_a_1500_);
v_i_1497_ = v___x_1502_;
v_b_1498_ = v_a_1500_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7___boxed(lean_object* v_as_1578_, lean_object* v_sz_1579_, lean_object* v_i_1580_, lean_object* v_b_1581_){
_start:
{
size_t v_sz_boxed_1582_; size_t v_i_boxed_1583_; lean_object* v_res_1584_; 
v_sz_boxed_1582_ = lean_unbox_usize(v_sz_1579_);
lean_dec(v_sz_1579_);
v_i_boxed_1583_ = lean_unbox_usize(v_i_1580_);
lean_dec(v_i_1580_);
v_res_1584_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7(v_as_1578_, v_sz_boxed_1582_, v_i_boxed_1583_, v_b_1581_);
lean_dec_ref(v_as_1578_);
return v_res_1584_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__0___redArg(lean_object* v_a_1585_, lean_object* v_as_1586_, lean_object* v_i_1587_){
_start:
{
lean_object* v_zero_1588_; uint8_t v_isZero_1589_; 
v_zero_1588_ = lean_unsigned_to_nat(0u);
v_isZero_1589_ = lean_nat_dec_eq(v_i_1587_, v_zero_1588_);
if (v_isZero_1589_ == 1)
{
lean_object* v___x_1590_; 
lean_dec(v_i_1587_);
v___x_1590_ = lean_box(0);
return v___x_1590_;
}
else
{
lean_object* v_one_1591_; lean_object* v_n_1592_; lean_object* v___x_1593_; lean_object* v_fst_1594_; uint8_t v___x_1595_; 
v_one_1591_ = lean_unsigned_to_nat(1u);
v_n_1592_ = lean_nat_sub(v_i_1587_, v_one_1591_);
lean_dec(v_i_1587_);
v___x_1593_ = lean_array_fget_borrowed(v_as_1586_, v_n_1592_);
v_fst_1594_ = lean_ctor_get(v___x_1593_, 0);
v___x_1595_ = lean_nat_dec_eq(v_fst_1594_, v_a_1585_);
if (v___x_1595_ == 0)
{
v_i_1587_ = v_n_1592_;
goto _start;
}
else
{
lean_object* v___x_1597_; 
lean_dec(v_n_1592_);
lean_inc(v___x_1593_);
v___x_1597_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1597_, 0, v___x_1593_);
return v___x_1597_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__0___redArg___boxed(lean_object* v_a_1598_, lean_object* v_as_1599_, lean_object* v_i_1600_){
_start:
{
lean_object* v_res_1601_; 
v_res_1601_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__0___redArg(v_a_1598_, v_as_1599_, v_i_1600_);
lean_dec_ref(v_as_1599_);
lean_dec(v_a_1598_);
return v_res_1601_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__1___redArg(lean_object* v_as_x27_1602_, lean_object* v_b_1603_){
_start:
{
if (lean_obj_tag(v_as_x27_1602_) == 0)
{
lean_object* v___x_1604_; 
v___x_1604_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1604_, 0, v_b_1603_);
return v___x_1604_;
}
else
{
lean_object* v_head_1605_; lean_object* v_tail_1606_; lean_object* v___x_1607_; 
v_head_1605_ = lean_ctor_get(v_as_x27_1602_, 0);
v_tail_1606_ = lean_ctor_get(v_as_x27_1602_, 1);
v___x_1607_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_protoFields_x3f(v_b_1603_);
lean_dec_ref(v_b_1603_);
if (lean_obj_tag(v___x_1607_) == 0)
{
lean_object* v___x_1608_; 
v___x_1608_ = lean_box(0);
return v___x_1608_;
}
else
{
lean_object* v_val_1609_; lean_object* v___x_1610_; lean_object* v___x_1611_; 
v_val_1609_ = lean_ctor_get(v___x_1607_, 0);
lean_inc(v_val_1609_);
lean_dec_ref_known(v___x_1607_, 1);
v___x_1610_ = lean_array_get_size(v_val_1609_);
v___x_1611_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__0___redArg(v_head_1605_, v_val_1609_, v___x_1610_);
lean_dec(v_val_1609_);
if (lean_obj_tag(v___x_1611_) == 1)
{
lean_object* v_val_1612_; lean_object* v_snd_1613_; lean_object* v_snd_1614_; 
v_val_1612_ = lean_ctor_get(v___x_1611_, 0);
lean_inc(v_val_1612_);
lean_dec_ref_known(v___x_1611_, 1);
v_snd_1613_ = lean_ctor_get(v_val_1612_, 1);
lean_inc(v_snd_1613_);
lean_dec(v_val_1612_);
v_snd_1614_ = lean_ctor_get(v_snd_1613_, 1);
lean_inc(v_snd_1614_);
lean_dec(v_snd_1613_);
v_as_x27_1602_ = v_tail_1606_;
v_b_1603_ = v_snd_1614_;
goto _start;
}
else
{
lean_object* v___x_1616_; 
lean_dec(v___x_1611_);
v___x_1616_ = lean_box(0);
return v___x_1616_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__1___redArg___boxed(lean_object* v_as_x27_1617_, lean_object* v_b_1618_){
_start:
{
lean_object* v_res_1619_; 
v_res_1619_ = l_List_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__1___redArg(v_as_x27_1617_, v_b_1618_);
lean_dec(v_as_x27_1617_);
return v_res_1619_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f(lean_object* v_answer_1629_){
_start:
{
lean_object* v___x_1630_; lean_object* v___x_1631_; 
v___x_1630_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f___closed__2));
v___x_1631_ = l_List_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__1___redArg(v___x_1630_, v_answer_1629_);
if (lean_obj_tag(v___x_1631_) == 0)
{
lean_object* v___x_1632_; 
v___x_1632_ = lean_box(0);
return v___x_1632_;
}
else
{
lean_object* v_val_1633_; lean_object* v___x_1634_; 
v_val_1633_ = lean_ctor_get(v___x_1631_, 0);
lean_inc(v_val_1633_);
lean_dec_ref_known(v___x_1631_, 1);
v___x_1634_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_protoFields_x3f(v_val_1633_);
lean_dec(v_val_1633_);
if (lean_obj_tag(v___x_1634_) == 0)
{
lean_object* v___x_1635_; 
v___x_1635_ = lean_box(0);
return v___x_1635_;
}
else
{
lean_object* v_val_1636_; lean_object* v___x_1637_; lean_object* v___x_1638_; size_t v_sz_1639_; size_t v___x_1640_; lean_object* v___x_1641_; 
v_val_1636_ = lean_ctor_get(v___x_1634_, 0);
lean_inc(v_val_1636_);
lean_dec_ref_known(v___x_1634_, 1);
v___x_1637_ = lean_box(0);
v___x_1638_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7___closed__3));
v_sz_1639_ = lean_array_size(v_val_1636_);
v___x_1640_ = ((size_t)0ULL);
v___x_1641_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7(v_val_1636_, v_sz_1639_, v___x_1640_, v___x_1638_);
lean_dec(v_val_1636_);
if (lean_obj_tag(v___x_1641_) == 0)
{
return v___x_1637_;
}
else
{
lean_object* v_val_1642_; lean_object* v_fst_1643_; 
v_val_1642_ = lean_ctor_get(v___x_1641_, 0);
lean_inc(v_val_1642_);
lean_dec_ref_known(v___x_1641_, 1);
v_fst_1643_ = lean_ctor_get(v_val_1642_, 0);
lean_inc(v_fst_1643_);
lean_dec(v_val_1642_);
if (lean_obj_tag(v_fst_1643_) == 0)
{
return v___x_1637_;
}
else
{
return v_fst_1643_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__0(lean_object* v_a_1644_, lean_object* v_as_1645_, lean_object* v_i_1646_, lean_object* v_a_1647_){
_start:
{
lean_object* v___x_1648_; 
v___x_1648_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__0___redArg(v_a_1644_, v_as_1645_, v_i_1646_);
return v___x_1648_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__0___boxed(lean_object* v_a_1649_, lean_object* v_as_1650_, lean_object* v_i_1651_, lean_object* v_a_1652_){
_start:
{
lean_object* v_res_1653_; 
v_res_1653_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__0(v_a_1649_, v_as_1650_, v_i_1651_, v_a_1652_);
lean_dec_ref(v_as_1650_);
lean_dec(v_a_1649_);
return v_res_1653_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__1(lean_object* v_as_1654_, lean_object* v_as_x27_1655_, lean_object* v_b_1656_, lean_object* v_a_1657_){
_start:
{
lean_object* v___x_1658_; 
v___x_1658_ = l_List_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__1___redArg(v_as_x27_1655_, v_b_1656_);
return v___x_1658_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__1___boxed(lean_object* v_as_1659_, lean_object* v_as_x27_1660_, lean_object* v_b_1661_, lean_object* v_a_1662_){
_start:
{
lean_object* v_res_1663_; 
v_res_1663_ = l_List_forIn_x27_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__1(v_as_1659_, v_as_x27_1660_, v_b_1661_, v_a_1662_);
lean_dec(v_as_x27_1660_);
lean_dec(v_as_1659_);
return v_res_1663_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempDir___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__1___redArg(lean_object* v_f_1664_){
_start:
{
lean_object* v___x_1666_; 
v___x_1666_ = lean_io_create_tempdir();
if (lean_obj_tag(v___x_1666_) == 0)
{
lean_object* v_a_1667_; lean_object* v_r_1668_; 
v_a_1667_ = lean_ctor_get(v___x_1666_, 0);
lean_inc_n(v_a_1667_, 2);
lean_dec_ref_known(v___x_1666_, 1);
v_r_1668_ = lean_apply_2(v_f_1664_, v_a_1667_, lean_box(0));
if (lean_obj_tag(v_r_1668_) == 0)
{
lean_object* v_a_1669_; lean_object* v___x_1670_; 
v_a_1669_ = lean_ctor_get(v_r_1668_, 0);
lean_inc(v_a_1669_);
lean_dec_ref_known(v_r_1668_, 1);
v___x_1670_ = l_IO_FS_removeDirAll(v_a_1667_);
lean_dec(v_a_1667_);
if (lean_obj_tag(v___x_1670_) == 0)
{
lean_object* v___x_1672_; uint8_t v_isShared_1673_; uint8_t v_isSharedCheck_1677_; 
v_isSharedCheck_1677_ = !lean_is_exclusive(v___x_1670_);
if (v_isSharedCheck_1677_ == 0)
{
lean_object* v_unused_1678_; 
v_unused_1678_ = lean_ctor_get(v___x_1670_, 0);
lean_dec(v_unused_1678_);
v___x_1672_ = v___x_1670_;
v_isShared_1673_ = v_isSharedCheck_1677_;
goto v_resetjp_1671_;
}
else
{
lean_dec(v___x_1670_);
v___x_1672_ = lean_box(0);
v_isShared_1673_ = v_isSharedCheck_1677_;
goto v_resetjp_1671_;
}
v_resetjp_1671_:
{
lean_object* v___x_1675_; 
if (v_isShared_1673_ == 0)
{
lean_ctor_set(v___x_1672_, 0, v_a_1669_);
v___x_1675_ = v___x_1672_;
goto v_reusejp_1674_;
}
else
{
lean_object* v_reuseFailAlloc_1676_; 
v_reuseFailAlloc_1676_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1676_, 0, v_a_1669_);
v___x_1675_ = v_reuseFailAlloc_1676_;
goto v_reusejp_1674_;
}
v_reusejp_1674_:
{
return v___x_1675_;
}
}
}
else
{
lean_object* v_a_1679_; lean_object* v___x_1681_; uint8_t v_isShared_1682_; uint8_t v_isSharedCheck_1686_; 
lean_dec(v_a_1669_);
v_a_1679_ = lean_ctor_get(v___x_1670_, 0);
v_isSharedCheck_1686_ = !lean_is_exclusive(v___x_1670_);
if (v_isSharedCheck_1686_ == 0)
{
v___x_1681_ = v___x_1670_;
v_isShared_1682_ = v_isSharedCheck_1686_;
goto v_resetjp_1680_;
}
else
{
lean_inc(v_a_1679_);
lean_dec(v___x_1670_);
v___x_1681_ = lean_box(0);
v_isShared_1682_ = v_isSharedCheck_1686_;
goto v_resetjp_1680_;
}
v_resetjp_1680_:
{
lean_object* v___x_1684_; 
if (v_isShared_1682_ == 0)
{
v___x_1684_ = v___x_1681_;
goto v_reusejp_1683_;
}
else
{
lean_object* v_reuseFailAlloc_1685_; 
v_reuseFailAlloc_1685_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1685_, 0, v_a_1679_);
v___x_1684_ = v_reuseFailAlloc_1685_;
goto v_reusejp_1683_;
}
v_reusejp_1683_:
{
return v___x_1684_;
}
}
}
}
else
{
lean_object* v_a_1687_; lean_object* v___x_1688_; 
v_a_1687_ = lean_ctor_get(v_r_1668_, 0);
lean_inc(v_a_1687_);
lean_dec_ref_known(v_r_1668_, 1);
v___x_1688_ = l_IO_FS_removeDirAll(v_a_1667_);
lean_dec(v_a_1667_);
if (lean_obj_tag(v___x_1688_) == 0)
{
lean_object* v___x_1690_; uint8_t v_isShared_1691_; uint8_t v_isSharedCheck_1695_; 
v_isSharedCheck_1695_ = !lean_is_exclusive(v___x_1688_);
if (v_isSharedCheck_1695_ == 0)
{
lean_object* v_unused_1696_; 
v_unused_1696_ = lean_ctor_get(v___x_1688_, 0);
lean_dec(v_unused_1696_);
v___x_1690_ = v___x_1688_;
v_isShared_1691_ = v_isSharedCheck_1695_;
goto v_resetjp_1689_;
}
else
{
lean_dec(v___x_1688_);
v___x_1690_ = lean_box(0);
v_isShared_1691_ = v_isSharedCheck_1695_;
goto v_resetjp_1689_;
}
v_resetjp_1689_:
{
lean_object* v___x_1693_; 
if (v_isShared_1691_ == 0)
{
lean_ctor_set_tag(v___x_1690_, 1);
lean_ctor_set(v___x_1690_, 0, v_a_1687_);
v___x_1693_ = v___x_1690_;
goto v_reusejp_1692_;
}
else
{
lean_object* v_reuseFailAlloc_1694_; 
v_reuseFailAlloc_1694_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1694_, 0, v_a_1687_);
v___x_1693_ = v_reuseFailAlloc_1694_;
goto v_reusejp_1692_;
}
v_reusejp_1692_:
{
return v___x_1693_;
}
}
}
else
{
lean_object* v_a_1697_; lean_object* v___x_1699_; uint8_t v_isShared_1700_; uint8_t v_isSharedCheck_1704_; 
lean_dec(v_a_1687_);
v_a_1697_ = lean_ctor_get(v___x_1688_, 0);
v_isSharedCheck_1704_ = !lean_is_exclusive(v___x_1688_);
if (v_isSharedCheck_1704_ == 0)
{
v___x_1699_ = v___x_1688_;
v_isShared_1700_ = v_isSharedCheck_1704_;
goto v_resetjp_1698_;
}
else
{
lean_inc(v_a_1697_);
lean_dec(v___x_1688_);
v___x_1699_ = lean_box(0);
v_isShared_1700_ = v_isSharedCheck_1704_;
goto v_resetjp_1698_;
}
v_resetjp_1698_:
{
lean_object* v___x_1702_; 
if (v_isShared_1700_ == 0)
{
v___x_1702_ = v___x_1699_;
goto v_reusejp_1701_;
}
else
{
lean_object* v_reuseFailAlloc_1703_; 
v_reuseFailAlloc_1703_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1703_, 0, v_a_1697_);
v___x_1702_ = v_reuseFailAlloc_1703_;
goto v_reusejp_1701_;
}
v_reusejp_1701_:
{
return v___x_1702_;
}
}
}
}
}
else
{
lean_object* v_a_1705_; lean_object* v___x_1707_; uint8_t v_isShared_1708_; uint8_t v_isSharedCheck_1712_; 
lean_dec_ref(v_f_1664_);
v_a_1705_ = lean_ctor_get(v___x_1666_, 0);
v_isSharedCheck_1712_ = !lean_is_exclusive(v___x_1666_);
if (v_isSharedCheck_1712_ == 0)
{
v___x_1707_ = v___x_1666_;
v_isShared_1708_ = v_isSharedCheck_1712_;
goto v_resetjp_1706_;
}
else
{
lean_inc(v_a_1705_);
lean_dec(v___x_1666_);
v___x_1707_ = lean_box(0);
v_isShared_1708_ = v_isSharedCheck_1712_;
goto v_resetjp_1706_;
}
v_resetjp_1706_:
{
lean_object* v___x_1710_; 
if (v_isShared_1708_ == 0)
{
v___x_1710_ = v___x_1707_;
goto v_reusejp_1709_;
}
else
{
lean_object* v_reuseFailAlloc_1711_; 
v_reuseFailAlloc_1711_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1711_, 0, v_a_1705_);
v___x_1710_ = v_reuseFailAlloc_1711_;
goto v_reusejp_1709_;
}
v_reusejp_1709_:
{
return v___x_1710_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempDir___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__1___redArg___boxed(lean_object* v_f_1713_, lean_object* v___y_1714_){
_start:
{
lean_object* v_res_1715_; 
v_res_1715_ = l_IO_FS_withTempDir___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__1___redArg(v_f_1713_);
return v_res_1715_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempDir___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__1(lean_object* v_00_u03b1_1716_, lean_object* v_f_1717_){
_start:
{
lean_object* v___x_1719_; 
v___x_1719_ = l_IO_FS_withTempDir___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__1___redArg(v_f_1717_);
return v___x_1719_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempDir___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__1___boxed(lean_object* v_00_u03b1_1720_, lean_object* v_f_1721_, lean_object* v___y_1722_){
_start:
{
lean_object* v_res_1723_; 
v_res_1723_ = l_IO_FS_withTempDir___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__1(v_00_u03b1_1720_, v_f_1721_);
return v_res_1723_;
}
}
static lean_object* _init_l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__0___closed__0(void){
_start:
{
lean_object* v___x_1724_; lean_object* v___x_1725_; 
v___x_1724_ = lean_unsigned_to_nat(128u);
v___x_1725_ = lean_nat_to_int(v___x_1724_);
return v___x_1725_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__0(lean_object* v_exitCode_1726_, lean_object* v_why_1727_){
_start:
{
lean_object* v___x_1728_; uint8_t v___x_1729_; 
v___x_1728_ = lean_obj_once(&l_Lake_RemoteExec_instInhabitedRunResult_default___closed__0, &l_Lake_RemoteExec_instInhabitedRunResult_default___closed__0_once, _init_l_Lake_RemoteExec_instInhabitedRunResult_default___closed__0);
v___x_1729_ = lean_int_dec_le(v___x_1728_, v_exitCode_1726_);
if (v___x_1729_ == 0)
{
lean_object* v___x_1730_; 
v___x_1730_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1730_, 0, v_why_1727_);
return v___x_1730_;
}
else
{
lean_object* v___x_1731_; uint8_t v___x_1732_; 
v___x_1731_ = lean_obj_once(&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__0___closed__0, &l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__0___closed__0_once, _init_l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__0___closed__0);
v___x_1732_ = lean_int_dec_le(v_exitCode_1726_, v___x_1731_);
if (v___x_1732_ == 0)
{
lean_object* v___x_1733_; 
v___x_1733_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1733_, 0, v_why_1727_);
return v___x_1733_;
}
else
{
lean_object* v___x_1734_; 
lean_dec_ref(v_why_1727_);
v___x_1734_ = lean_box(0);
return v___x_1734_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__0___boxed(lean_object* v_exitCode_1735_, lean_object* v_why_1736_){
_start:
{
lean_object* v_res_1737_; 
v_res_1737_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__0(v_exitCode_1735_, v_why_1736_);
lean_dec(v_exitCode_1735_);
return v_res_1737_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__1(lean_object* v_proxy_1742_, lean_object* v_val_1743_, lean_object* v_unknown_1744_, lean_object* v_dir_1745_){
_start:
{
lean_object* v___x_1747_; lean_object* v_file_1748_; uint8_t v___x_1749_; lean_object* v___x_1750_; 
v___x_1747_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__1___closed__0));
v_file_1748_ = l_System_FilePath_join(v_dir_1745_, v___x_1747_);
v___x_1749_ = 0;
lean_inc_ref(v_file_1748_);
lean_inc_ref(v_val_1743_);
v___x_1750_ = l_Lake_RemoteExec_Reclient_download(v_proxy_1742_, v_val_1743_, v_file_1748_, v___x_1749_);
if (lean_obj_tag(v___x_1750_) == 0)
{
lean_object* v_a_1751_; lean_object* v___x_1753_; uint8_t v_isShared_1754_; uint8_t v_isSharedCheck_1802_; 
v_a_1751_ = lean_ctor_get(v___x_1750_, 0);
v_isSharedCheck_1802_ = !lean_is_exclusive(v___x_1750_);
if (v_isSharedCheck_1802_ == 0)
{
v___x_1753_ = v___x_1750_;
v_isShared_1754_ = v_isSharedCheck_1802_;
goto v_resetjp_1752_;
}
else
{
lean_inc(v_a_1751_);
lean_dec(v___x_1750_);
v___x_1753_ = lean_box(0);
v_isShared_1754_ = v_isSharedCheck_1802_;
goto v_resetjp_1752_;
}
v_resetjp_1752_:
{
if (lean_obj_tag(v_a_1751_) == 0)
{
lean_object* v_a_1755_; lean_object* v___x_1756_; lean_object* v___x_1757_; lean_object* v___x_1758_; lean_object* v___x_1759_; lean_object* v_str_1760_; lean_object* v_startInclusive_1761_; lean_object* v_endExclusive_1762_; lean_object* v___x_1763_; lean_object* v___x_1764_; lean_object* v___x_1765_; lean_object* v___x_1766_; lean_object* v___x_1767_; lean_object* v___x_1768_; lean_object* v___x_1769_; lean_object* v___x_1770_; lean_object* v___x_1772_; 
lean_dec_ref(v_file_1748_);
v_a_1755_ = lean_ctor_get(v_a_1751_, 0);
lean_inc(v_a_1755_);
lean_dec_ref_known(v_a_1751_, 1);
v___x_1756_ = lean_unsigned_to_nat(0u);
v___x_1757_ = lean_string_utf8_byte_size(v_a_1755_);
v___x_1758_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1758_, 0, v_a_1755_);
lean_ctor_set(v___x_1758_, 1, v___x_1756_);
lean_ctor_set(v___x_1758_, 2, v___x_1757_);
v___x_1759_ = l_String_Slice_trimAscii(v___x_1758_);
v_str_1760_ = lean_ctor_get(v___x_1759_, 0);
lean_inc_ref(v_str_1760_);
v_startInclusive_1761_ = lean_ctor_get(v___x_1759_, 1);
lean_inc(v_startInclusive_1761_);
v_endExclusive_1762_ = lean_ctor_get(v___x_1759_, 2);
lean_inc(v_endExclusive_1762_);
lean_dec_ref(v___x_1759_);
v___x_1763_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__1___closed__1));
v___x_1764_ = l_Lake_RemoteExec_Digest_toString(v_val_1743_);
v___x_1765_ = lean_string_append(v___x_1763_, v___x_1764_);
lean_dec_ref(v___x_1764_);
v___x_1766_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__1___closed__2));
v___x_1767_ = lean_string_append(v___x_1765_, v___x_1766_);
v___x_1768_ = lean_string_utf8_extract_fast(v_str_1760_, v_startInclusive_1761_, v_endExclusive_1762_);
lean_dec(v_endExclusive_1762_);
lean_dec(v_startInclusive_1761_);
lean_dec_ref(v_str_1760_);
v___x_1769_ = lean_string_append(v___x_1767_, v___x_1768_);
lean_dec_ref(v___x_1768_);
v___x_1770_ = lean_apply_1(v_unknown_1744_, v___x_1769_);
if (v_isShared_1754_ == 0)
{
lean_ctor_set(v___x_1753_, 0, v___x_1770_);
v___x_1772_ = v___x_1753_;
goto v_reusejp_1771_;
}
else
{
lean_object* v_reuseFailAlloc_1773_; 
v_reuseFailAlloc_1773_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1773_, 0, v___x_1770_);
v___x_1772_ = v_reuseFailAlloc_1773_;
goto v_reusejp_1771_;
}
v_reusejp_1771_:
{
return v___x_1772_;
}
}
else
{
lean_object* v___x_1774_; 
lean_dec_ref_known(v_a_1751_, 1);
lean_del_object(v___x_1753_);
v___x_1774_ = l_IO_FS_readBinFile(v_file_1748_);
lean_dec_ref(v_file_1748_);
if (lean_obj_tag(v___x_1774_) == 0)
{
lean_object* v_a_1775_; lean_object* v___x_1777_; uint8_t v_isShared_1778_; uint8_t v_isSharedCheck_1793_; 
v_a_1775_ = lean_ctor_get(v___x_1774_, 0);
v_isSharedCheck_1793_ = !lean_is_exclusive(v___x_1774_);
if (v_isSharedCheck_1793_ == 0)
{
v___x_1777_ = v___x_1774_;
v_isShared_1778_ = v_isSharedCheck_1793_;
goto v_resetjp_1776_;
}
else
{
lean_inc(v_a_1775_);
lean_dec(v___x_1774_);
v___x_1777_ = lean_box(0);
v_isShared_1778_ = v_isSharedCheck_1793_;
goto v_resetjp_1776_;
}
v_resetjp_1776_:
{
lean_object* v___x_1779_; 
v___x_1779_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f(v_a_1775_);
if (lean_obj_tag(v___x_1779_) == 0)
{
lean_object* v___x_1780_; lean_object* v___x_1781_; lean_object* v___x_1782_; lean_object* v___x_1783_; lean_object* v___x_1784_; lean_object* v___x_1785_; lean_object* v___x_1787_; 
v___x_1780_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__1___closed__1));
v___x_1781_ = l_Lake_RemoteExec_Digest_toString(v_val_1743_);
v___x_1782_ = lean_string_append(v___x_1780_, v___x_1781_);
lean_dec_ref(v___x_1781_);
v___x_1783_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__1___closed__3));
v___x_1784_ = lean_string_append(v___x_1782_, v___x_1783_);
v___x_1785_ = lean_apply_1(v_unknown_1744_, v___x_1784_);
if (v_isShared_1778_ == 0)
{
lean_ctor_set(v___x_1777_, 0, v___x_1785_);
v___x_1787_ = v___x_1777_;
goto v_reusejp_1786_;
}
else
{
lean_object* v_reuseFailAlloc_1788_; 
v_reuseFailAlloc_1788_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1788_, 0, v___x_1785_);
v___x_1787_ = v_reuseFailAlloc_1788_;
goto v_reusejp_1786_;
}
v_reusejp_1786_:
{
return v___x_1787_;
}
}
else
{
lean_object* v_val_1789_; lean_object* v___x_1791_; 
lean_dec_ref(v_unknown_1744_);
lean_dec_ref(v_val_1743_);
v_val_1789_ = lean_ctor_get(v___x_1779_, 0);
lean_inc(v_val_1789_);
lean_dec_ref_known(v___x_1779_, 1);
if (v_isShared_1778_ == 0)
{
lean_ctor_set(v___x_1777_, 0, v_val_1789_);
v___x_1791_ = v___x_1777_;
goto v_reusejp_1790_;
}
else
{
lean_object* v_reuseFailAlloc_1792_; 
v_reuseFailAlloc_1792_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1792_, 0, v_val_1789_);
v___x_1791_ = v_reuseFailAlloc_1792_;
goto v_reusejp_1790_;
}
v_reusejp_1790_:
{
return v___x_1791_;
}
}
}
}
else
{
lean_object* v_a_1794_; lean_object* v___x_1796_; uint8_t v_isShared_1797_; uint8_t v_isSharedCheck_1801_; 
lean_dec_ref(v_unknown_1744_);
lean_dec_ref(v_val_1743_);
v_a_1794_ = lean_ctor_get(v___x_1774_, 0);
v_isSharedCheck_1801_ = !lean_is_exclusive(v___x_1774_);
if (v_isSharedCheck_1801_ == 0)
{
v___x_1796_ = v___x_1774_;
v_isShared_1797_ = v_isSharedCheck_1801_;
goto v_resetjp_1795_;
}
else
{
lean_inc(v_a_1794_);
lean_dec(v___x_1774_);
v___x_1796_ = lean_box(0);
v_isShared_1797_ = v_isSharedCheck_1801_;
goto v_resetjp_1795_;
}
v_resetjp_1795_:
{
lean_object* v___x_1799_; 
if (v_isShared_1797_ == 0)
{
v___x_1799_ = v___x_1796_;
goto v_reusejp_1798_;
}
else
{
lean_object* v_reuseFailAlloc_1800_; 
v_reuseFailAlloc_1800_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1800_, 0, v_a_1794_);
v___x_1799_ = v_reuseFailAlloc_1800_;
goto v_reusejp_1798_;
}
v_reusejp_1798_:
{
return v___x_1799_;
}
}
}
}
}
}
else
{
lean_object* v_a_1803_; lean_object* v___x_1805_; uint8_t v_isShared_1806_; uint8_t v_isSharedCheck_1818_; 
lean_dec_ref(v_file_1748_);
v_a_1803_ = lean_ctor_get(v___x_1750_, 0);
v_isSharedCheck_1818_ = !lean_is_exclusive(v___x_1750_);
if (v_isSharedCheck_1818_ == 0)
{
v___x_1805_ = v___x_1750_;
v_isShared_1806_ = v_isSharedCheck_1818_;
goto v_resetjp_1804_;
}
else
{
lean_inc(v_a_1803_);
lean_dec(v___x_1750_);
v___x_1805_ = lean_box(0);
v_isShared_1806_ = v_isSharedCheck_1818_;
goto v_resetjp_1804_;
}
v_resetjp_1804_:
{
lean_object* v___x_1807_; lean_object* v___x_1808_; lean_object* v___x_1809_; lean_object* v___x_1810_; lean_object* v___x_1811_; lean_object* v___x_1812_; lean_object* v___x_1813_; lean_object* v___x_1814_; lean_object* v___x_1816_; 
v___x_1807_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__1___closed__1));
v___x_1808_ = l_Lake_RemoteExec_Digest_toString(v_val_1743_);
v___x_1809_ = lean_string_append(v___x_1807_, v___x_1808_);
lean_dec_ref(v___x_1808_);
v___x_1810_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__1___closed__2));
v___x_1811_ = lean_string_append(v___x_1809_, v___x_1810_);
v___x_1812_ = lean_io_error_to_string(v_a_1803_);
v___x_1813_ = lean_string_append(v___x_1811_, v___x_1812_);
lean_dec_ref(v___x_1812_);
v___x_1814_ = lean_apply_1(v_unknown_1744_, v___x_1813_);
if (v_isShared_1806_ == 0)
{
lean_ctor_set_tag(v___x_1805_, 0);
lean_ctor_set(v___x_1805_, 0, v___x_1814_);
v___x_1816_ = v___x_1805_;
goto v_reusejp_1815_;
}
else
{
lean_object* v_reuseFailAlloc_1817_; 
v_reuseFailAlloc_1817_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1817_, 0, v___x_1814_);
v___x_1816_ = v_reuseFailAlloc_1817_;
goto v_reusejp_1815_;
}
v_reusejp_1815_:
{
return v___x_1816_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__1___boxed(lean_object* v_proxy_1819_, lean_object* v_val_1820_, lean_object* v_unknown_1821_, lean_object* v_dir_1822_, lean_object* v___y_1823_){
_start:
{
lean_object* v_res_1824_; 
v_res_1824_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__1(v_proxy_1819_, v_val_1820_, v_unknown_1821_, v_dir_1822_);
return v_res_1824_;
}
}
LEAN_EXPORT uint8_t l_List_any___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__2(lean_object* v_x_1826_){
_start:
{
if (lean_obj_tag(v_x_1826_) == 0)
{
uint8_t v___x_1827_; 
v___x_1827_ = 0;
return v___x_1827_;
}
else
{
lean_object* v_head_1828_; lean_object* v_tail_1829_; lean_object* v___x_1830_; lean_object* v___x_1831_; uint8_t v___x_1832_; 
v_head_1828_ = lean_ctor_get(v_x_1826_, 0);
v_tail_1829_ = lean_ctor_get(v_x_1826_, 1);
v___x_1830_ = lean_string_utf8_byte_size(v_head_1828_);
v___x_1831_ = lean_unsigned_to_nat(32u);
v___x_1832_ = lean_nat_dec_le(v___x_1831_, v___x_1830_);
if (v___x_1832_ == 0)
{
v_x_1826_ = v_tail_1829_;
goto _start;
}
else
{
lean_object* v___x_1834_; lean_object* v___x_1835_; uint8_t v___x_1836_; 
v___x_1834_ = ((lean_object*)(l_List_any___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__2___closed__0));
v___x_1835_ = lean_unsigned_to_nat(0u);
v___x_1836_ = lean_string_memcmp(v_head_1828_, v___x_1834_, v___x_1835_, v___x_1835_, v___x_1831_);
if (v___x_1836_ == 0)
{
v_x_1826_ = v_tail_1829_;
goto _start;
}
else
{
return v___x_1836_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__2___boxed(lean_object* v_x_1838_){
_start:
{
uint8_t v_res_1839_; lean_object* v_r_1840_; 
v_res_1839_ = l_List_any___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__2(v_x_1838_);
lean_dec(v_x_1838_);
v_r_1840_ = lean_box(v_res_1839_);
return v_r_1840_;
}
}
LEAN_EXPORT lean_object* l_List_findSome_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__0(lean_object* v_x_1844_){
_start:
{
if (lean_obj_tag(v_x_1844_) == 0)
{
lean_object* v___x_1845_; 
v___x_1845_ = lean_box(0);
return v___x_1845_;
}
else
{
lean_object* v_head_1846_; lean_object* v_tail_1847_; lean_object* v___x_1848_; lean_object* v___x_1849_; uint8_t v___x_1850_; 
v_head_1846_ = lean_ctor_get(v_x_1844_, 0);
v_tail_1847_ = lean_ctor_get(v_x_1844_, 1);
v___x_1848_ = lean_string_utf8_byte_size(v_head_1846_);
v___x_1849_ = lean_unsigned_to_nat(34u);
v___x_1850_ = lean_nat_dec_le(v___x_1849_, v___x_1848_);
if (v___x_1850_ == 0)
{
v_x_1844_ = v_tail_1847_;
goto _start;
}
else
{
lean_object* v___x_1852_; lean_object* v___x_1853_; uint8_t v___x_1854_; 
v___x_1852_ = ((lean_object*)(l_List_findSome_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__0___closed__0));
v___x_1853_ = lean_unsigned_to_nat(0u);
v___x_1854_ = lean_string_memcmp(v_head_1846_, v___x_1852_, v___x_1853_, v___x_1853_, v___x_1849_);
if (v___x_1854_ == 0)
{
v_x_1844_ = v_tail_1847_;
goto _start;
}
else
{
lean_object* v___x_1856_; lean_object* v___x_1857_; lean_object* v___x_1858_; 
v___x_1856_ = ((lean_object*)(l_List_findSome_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__0___closed__1));
v___x_1857_ = lean_box(0);
v___x_1858_ = l_String_splitOnAux(v_head_1846_, v___x_1856_, v___x_1853_, v___x_1853_, v___x_1853_, v___x_1857_);
if (lean_obj_tag(v___x_1858_) == 1)
{
lean_object* v_tail_1859_; 
v_tail_1859_ = lean_ctor_get(v___x_1858_, 1);
lean_inc(v_tail_1859_);
lean_dec_ref_known(v___x_1858_, 2);
if (lean_obj_tag(v_tail_1859_) == 1)
{
lean_object* v_head_1860_; lean_object* v_tail_1861_; lean_object* v___y_1863_; 
v_head_1860_ = lean_ctor_get(v_tail_1859_, 0);
lean_inc(v_head_1860_);
v_tail_1861_ = lean_ctor_get(v_tail_1859_, 1);
lean_inc(v_tail_1861_);
lean_dec_ref_known(v_tail_1859_, 2);
if (lean_obj_tag(v_tail_1861_) == 0)
{
lean_object* v___x_1878_; lean_object* v___x_1879_; 
v___x_1878_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7___closed__4));
v___x_1879_ = l_String_splitOnAux(v_head_1860_, v___x_1878_, v___x_1853_, v___x_1853_, v___x_1853_, v_tail_1861_);
lean_dec(v_head_1860_);
if (lean_obj_tag(v___x_1879_) == 0)
{
lean_object* v___x_1880_; 
v___x_1880_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedKill_default___closed__0));
v___y_1863_ = v___x_1880_;
goto v___jp_1862_;
}
else
{
lean_object* v_head_1881_; 
v_head_1881_ = lean_ctor_get(v___x_1879_, 0);
lean_inc(v_head_1881_);
lean_dec_ref_known(v___x_1879_, 2);
v___y_1863_ = v_head_1881_;
goto v___jp_1862_;
}
}
else
{
lean_dec(v_tail_1861_);
lean_dec(v_head_1860_);
v_x_1844_ = v_tail_1847_;
goto _start;
}
v___jp_1862_:
{
lean_object* v___x_1864_; lean_object* v___x_1865_; 
v___x_1864_ = ((lean_object*)(l_List_findSome_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__0___closed__2));
v___x_1865_ = l_String_splitOnAux(v___y_1863_, v___x_1864_, v___x_1853_, v___x_1853_, v___x_1853_, v_tail_1861_);
lean_dec_ref(v___y_1863_);
if (lean_obj_tag(v___x_1865_) == 1)
{
lean_object* v_tail_1866_; 
v_tail_1866_ = lean_ctor_get(v___x_1865_, 1);
lean_inc(v_tail_1866_);
if (lean_obj_tag(v_tail_1866_) == 1)
{
lean_object* v_tail_1867_; 
v_tail_1867_ = lean_ctor_get(v_tail_1866_, 1);
if (lean_obj_tag(v_tail_1867_) == 0)
{
lean_object* v_head_1868_; lean_object* v_head_1869_; lean_object* v___x_1870_; lean_object* v___x_1871_; lean_object* v___x_1872_; lean_object* v___x_1873_; 
v_head_1868_ = lean_ctor_get(v___x_1865_, 0);
lean_inc(v_head_1868_);
lean_dec_ref_known(v___x_1865_, 2);
v_head_1869_ = lean_ctor_get(v_tail_1866_, 0);
lean_inc(v_head_1869_);
lean_dec_ref_known(v_tail_1866_, 2);
v___x_1870_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__7___closed__4));
v___x_1871_ = lean_string_append(v_head_1868_, v___x_1870_);
v___x_1872_ = lean_string_append(v___x_1871_, v_head_1869_);
lean_dec(v_head_1869_);
v___x_1873_ = l_Lake_RemoteExec_Digest_ofString_x3f(v___x_1872_);
lean_dec_ref(v___x_1872_);
if (lean_obj_tag(v___x_1873_) == 0)
{
v_x_1844_ = v_tail_1847_;
goto _start;
}
else
{
return v___x_1873_;
}
}
else
{
lean_dec_ref_known(v_tail_1866_, 2);
lean_dec_ref_known(v___x_1865_, 2);
v_x_1844_ = v_tail_1847_;
goto _start;
}
}
else
{
lean_dec(v_tail_1866_);
lean_dec_ref_known(v___x_1865_, 2);
v_x_1844_ = v_tail_1847_;
goto _start;
}
}
else
{
lean_dec(v___x_1865_);
v_x_1844_ = v_tail_1847_;
goto _start;
}
}
}
else
{
lean_dec(v_tail_1859_);
v_x_1844_ = v_tail_1847_;
goto _start;
}
}
else
{
lean_dec(v___x_1858_);
v_x_1844_ = v_tail_1847_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_findSome_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__0___boxed(lean_object* v_x_1885_){
_start:
{
lean_object* v_res_1886_; 
v_res_1886_ = l_List_findSome_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__0(v_x_1885_);
lean_dec(v_x_1885_);
return v_res_1886_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill(lean_object* v_proxy_1889_, lean_object* v_exitCode_1890_, lean_object* v_stderr_1891_){
_start:
{
lean_object* v_unknown_1893_; lean_object* v___x_1894_; lean_object* v___x_1895_; lean_object* v___x_1896_; lean_object* v___x_1897_; lean_object* v_named_x3f_1898_; 
lean_inc(v_exitCode_1890_);
v_unknown_1893_ = lean_alloc_closure((void*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__0___boxed), 2, 1);
lean_closure_set(v_unknown_1893_, 0, v_exitCode_1890_);
v___x_1894_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___closed__0));
v___x_1895_ = lean_unsigned_to_nat(0u);
v___x_1896_ = lean_box(0);
v___x_1897_ = l_String_splitOnAux(v_stderr_1891_, v___x_1894_, v___x_1895_, v___x_1895_, v___x_1895_, v___x_1896_);
v_named_x3f_1898_ = l_List_findSome_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__0(v___x_1897_);
if (lean_obj_tag(v_named_x3f_1898_) == 1)
{
lean_object* v_val_1899_; lean_object* v___f_1900_; lean_object* v___x_1901_; 
lean_dec(v___x_1897_);
lean_dec(v_exitCode_1890_);
v_val_1899_ = lean_ctor_get(v_named_x3f_1898_, 0);
lean_inc(v_val_1899_);
lean_dec_ref_known(v_named_x3f_1898_, 1);
v___f_1900_ = lean_alloc_closure((void*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__1___boxed), 5, 3);
lean_closure_set(v___f_1900_, 0, v_proxy_1889_);
lean_closure_set(v___f_1900_, 1, v_val_1899_);
lean_closure_set(v___f_1900_, 2, v_unknown_1893_);
v___x_1901_ = l_IO_FS_withTempDir___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__1___redArg(v___f_1900_);
return v___x_1901_;
}
else
{
uint8_t v___x_1902_; 
lean_dec(v_named_x3f_1898_);
lean_dec_ref(v_unknown_1893_);
lean_dec_ref(v_proxy_1889_);
v___x_1902_ = l_List_any___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill_spec__2(v___x_1897_);
lean_dec(v___x_1897_);
if (v___x_1902_ == 0)
{
lean_object* v___x_1903_; lean_object* v___x_1904_; lean_object* v___x_1905_; 
v___x_1903_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___closed__1));
v___x_1904_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___lam__0(v_exitCode_1890_, v___x_1903_);
lean_dec(v_exitCode_1890_);
v___x_1905_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1905_, 0, v___x_1904_);
return v___x_1905_;
}
else
{
lean_object* v___x_1906_; lean_object* v___x_1907_; 
lean_dec(v_exitCode_1890_);
v___x_1906_ = lean_box(0);
v___x_1907_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1907_, 0, v___x_1906_);
return v___x_1907_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___boxed(lean_object* v_proxy_1908_, lean_object* v_exitCode_1909_, lean_object* v_stderr_1910_, lean_object* v_a_1911_){
_start:
{
lean_object* v_res_1912_; 
v_res_1912_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill(v_proxy_1908_, v_exitCode_1909_, v_stderr_1910_);
lean_dec_ref(v_stderr_1910_);
return v_res_1912_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__0___closed__2(void){
_start:
{
lean_object* v___x_1918_; lean_object* v___x_1919_; 
v___x_1918_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__0___closed__1));
v___x_1919_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_1918_);
return v___x_1919_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__0___closed__3(void){
_start:
{
lean_object* v___x_1920_; lean_object* v___x_1921_; lean_object* v___x_1922_; lean_object* v___x_1923_; 
v___x_1920_ = lean_unsigned_to_nat(0u);
v___x_1921_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__0___closed__2, &l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__0___closed__2_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__0___closed__2);
v___x_1922_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__0___closed__1));
v___x_1923_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_1923_, 0, v___x_1922_);
lean_ctor_set(v___x_1923_, 1, v___x_1921_);
lean_ctor_set(v___x_1923_, 2, v___x_1920_);
lean_ctor_set(v___x_1923_, 3, v___x_1920_);
return v___x_1923_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__0(lean_object* v_s_1924_){
_start:
{
lean_object* v___x_1925_; uint8_t v___x_1926_; uint8_t v___x_1927_; 
v___x_1925_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__0___closed__3, &l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__0___closed__3_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__0___closed__3);
v___x_1926_ = 0;
v___x_1927_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0_spec__0___redArg(v_s_1924_, v___x_1925_, v___x_1926_);
return v___x_1927_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__0___boxed(lean_object* v_s_1928_){
_start:
{
uint8_t v_res_1929_; lean_object* v_r_1930_; 
v_res_1929_ = l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__0(v_s_1928_);
lean_dec_ref(v_s_1928_);
v_r_1930_ = lean_box(v_res_1929_);
return v_r_1930_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__4(size_t v_sz_1931_, size_t v_i_1932_, lean_object* v_bs_1933_){
_start:
{
uint8_t v___x_1934_; 
v___x_1934_ = lean_usize_dec_lt(v_i_1932_, v_sz_1931_);
if (v___x_1934_ == 0)
{
return v_bs_1933_;
}
else
{
lean_object* v_v_1935_; lean_object* v_rel_1936_; lean_object* v_digest_1937_; uint8_t v_executable_1938_; lean_object* v___x_1940_; uint8_t v_isShared_1941_; uint8_t v_isSharedCheck_1951_; 
v_v_1935_ = lean_array_uget(v_bs_1933_, v_i_1932_);
v_rel_1936_ = lean_ctor_get(v_v_1935_, 0);
v_digest_1937_ = lean_ctor_get(v_v_1935_, 1);
v_executable_1938_ = lean_ctor_get_uint8(v_v_1935_, sizeof(void*)*2);
v_isSharedCheck_1951_ = !lean_is_exclusive(v_v_1935_);
if (v_isSharedCheck_1951_ == 0)
{
v___x_1940_ = v_v_1935_;
v_isShared_1941_ = v_isSharedCheck_1951_;
goto v_resetjp_1939_;
}
else
{
lean_inc(v_digest_1937_);
lean_inc(v_rel_1936_);
lean_dec(v_v_1935_);
v___x_1940_ = lean_box(0);
v_isShared_1941_ = v_isSharedCheck_1951_;
goto v_resetjp_1939_;
}
v_resetjp_1939_:
{
lean_object* v___x_1942_; lean_object* v_bs_x27_1943_; lean_object* v___x_1945_; 
v___x_1942_ = lean_unsigned_to_nat(0u);
v_bs_x27_1943_ = lean_array_uset(v_bs_1933_, v_i_1932_, v___x_1942_);
if (v_isShared_1941_ == 0)
{
v___x_1945_ = v___x_1940_;
goto v_reusejp_1944_;
}
else
{
lean_object* v_reuseFailAlloc_1950_; 
v_reuseFailAlloc_1950_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_1950_, 0, v_rel_1936_);
lean_ctor_set(v_reuseFailAlloc_1950_, 1, v_digest_1937_);
lean_ctor_set_uint8(v_reuseFailAlloc_1950_, sizeof(void*)*2, v_executable_1938_);
v___x_1945_ = v_reuseFailAlloc_1950_;
goto v_reusejp_1944_;
}
v_reusejp_1944_:
{
size_t v___x_1946_; size_t v___x_1947_; lean_object* v___x_1948_; 
v___x_1946_ = ((size_t)1ULL);
v___x_1947_ = lean_usize_add(v_i_1932_, v___x_1946_);
v___x_1948_ = lean_array_uset(v_bs_x27_1943_, v_i_1932_, v___x_1945_);
v_i_1932_ = v___x_1947_;
v_bs_1933_ = v___x_1948_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__4___boxed(lean_object* v_sz_1952_, lean_object* v_i_1953_, lean_object* v_bs_1954_){
_start:
{
size_t v_sz_boxed_1955_; size_t v_i_boxed_1956_; lean_object* v_res_1957_; 
v_sz_boxed_1955_ = lean_unbox_usize(v_sz_1952_);
lean_dec(v_sz_1952_);
v_i_boxed_1956_ = lean_unbox_usize(v_i_1953_);
lean_dec(v_i_1953_);
v_res_1957_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__4(v_sz_boxed_1955_, v_i_boxed_1956_, v_bs_1954_);
return v_res_1957_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__1___closed__2(void){
_start:
{
lean_object* v___x_1963_; lean_object* v___x_1964_; 
v___x_1963_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__1___closed__1));
v___x_1964_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_1963_);
return v___x_1964_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__1___closed__3(void){
_start:
{
lean_object* v___x_1965_; lean_object* v___x_1966_; lean_object* v___x_1967_; lean_object* v___x_1968_; 
v___x_1965_ = lean_unsigned_to_nat(0u);
v___x_1966_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__1___closed__2, &l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__1___closed__2_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__1___closed__2);
v___x_1967_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__1___closed__1));
v___x_1968_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_1968_, 0, v___x_1967_);
lean_ctor_set(v___x_1968_, 1, v___x_1966_);
lean_ctor_set(v___x_1968_, 2, v___x_1965_);
lean_ctor_set(v___x_1968_, 3, v___x_1965_);
return v___x_1968_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__1(lean_object* v_s_1969_){
_start:
{
lean_object* v___x_1970_; uint8_t v___x_1971_; uint8_t v___x_1972_; 
v___x_1970_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__1___closed__3, &l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__1___closed__3_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__1___closed__3);
v___x_1971_ = 0;
v___x_1972_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0_spec__0___redArg(v_s_1969_, v___x_1970_, v___x_1971_);
return v___x_1972_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__1___boxed(lean_object* v_s_1973_){
_start:
{
uint8_t v_res_1974_; lean_object* v_r_1975_; 
v_res_1974_ = l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__1(v_s_1973_);
lean_dec_ref(v_s_1973_);
v_r_1975_ = lean_box(v_res_1974_);
return v_r_1975_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__2(lean_object* v_fst_1979_, lean_object* v_as_1980_, size_t v_sz_1981_, size_t v_i_1982_, lean_object* v_b_1983_){
_start:
{
uint8_t v___x_1984_; 
v___x_1984_ = lean_usize_dec_lt(v_i_1982_, v_sz_1981_);
if (v___x_1984_ == 0)
{
lean_inc_ref(v_b_1983_);
return v_b_1983_;
}
else
{
lean_object* v_a_1985_; lean_object* v_rel_1986_; lean_object* v___x_1987_; uint8_t v___x_1988_; 
v_a_1985_ = lean_array_uget_borrowed(v_as_1980_, v_i_1982_);
v_rel_1986_ = lean_ctor_get(v_a_1985_, 0);
v___x_1987_ = lean_box(0);
v___x_1988_ = lean_string_dec_eq(v_rel_1986_, v_fst_1979_);
if (v___x_1988_ == 0)
{
lean_object* v___x_1989_; size_t v___x_1990_; size_t v___x_1991_; 
v___x_1989_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__2___closed__0));
v___x_1990_ = ((size_t)1ULL);
v___x_1991_ = lean_usize_add(v_i_1982_, v___x_1990_);
v_i_1982_ = v___x_1991_;
v_b_1983_ = v___x_1989_;
goto _start;
}
else
{
lean_object* v___x_1993_; lean_object* v___x_1994_; lean_object* v___x_1995_; 
lean_inc(v_a_1985_);
v___x_1993_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1993_, 0, v_a_1985_);
v___x_1994_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1994_, 0, v___x_1993_);
v___x_1995_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1995_, 0, v___x_1994_);
lean_ctor_set(v___x_1995_, 1, v___x_1987_);
return v___x_1995_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__2___boxed(lean_object* v_fst_1996_, lean_object* v_as_1997_, lean_object* v_sz_1998_, lean_object* v_i_1999_, lean_object* v_b_2000_){
_start:
{
size_t v_sz_boxed_2001_; size_t v_i_boxed_2002_; lean_object* v_res_2003_; 
v_sz_boxed_2001_ = lean_unbox_usize(v_sz_1998_);
lean_dec(v_sz_1998_);
v_i_boxed_2002_ = lean_unbox_usize(v_i_1999_);
lean_dec(v_i_1999_);
v_res_2003_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__2(v_fst_1996_, v_as_1997_, v_sz_boxed_2001_, v_i_boxed_2002_, v_b_2000_);
lean_dec_ref(v_b_2000_);
lean_dec_ref(v_as_1997_);
lean_dec_ref(v_fst_1996_);
return v_res_2003_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__3_spec__3(lean_object* v_a_2004_, lean_object* v_as_2005_, size_t v_i_2006_, size_t v_stop_2007_, lean_object* v_b_2008_){
_start:
{
lean_object* v_a_2011_; uint8_t v___x_2015_; 
v___x_2015_ = lean_usize_dec_eq(v_i_2006_, v_stop_2007_);
if (v___x_2015_ == 0)
{
lean_object* v___x_2016_; lean_object* v_fst_2017_; lean_object* v_snd_2018_; lean_object* v_outputs_2021_; lean_object* v___x_2022_; size_t v_sz_2023_; size_t v___x_2024_; lean_object* v___x_2025_; lean_object* v_fst_2026_; 
v___x_2016_ = lean_array_uget_borrowed(v_as_2005_, v_i_2006_);
v_fst_2017_ = lean_ctor_get(v___x_2016_, 0);
v_snd_2018_ = lean_ctor_get(v___x_2016_, 1);
v_outputs_2021_ = lean_ctor_get(v_a_2004_, 6);
v___x_2022_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__2___closed__0));
v_sz_2023_ = lean_array_size(v_outputs_2021_);
v___x_2024_ = ((size_t)0ULL);
v___x_2025_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__2(v_fst_2017_, v_outputs_2021_, v_sz_2023_, v___x_2024_, v___x_2022_);
v_fst_2026_ = lean_ctor_get(v___x_2025_, 0);
lean_inc(v_fst_2026_);
lean_dec_ref(v___x_2025_);
if (lean_obj_tag(v_fst_2026_) == 0)
{
goto v___jp_2019_;
}
else
{
lean_object* v_val_2027_; 
v_val_2027_ = lean_ctor_get(v_fst_2026_, 0);
lean_inc(v_val_2027_);
lean_dec_ref_known(v_fst_2026_, 1);
if (lean_obj_tag(v_val_2027_) == 0)
{
goto v___jp_2019_;
}
else
{
lean_object* v_val_2028_; lean_object* v_digest_2029_; lean_object* v___x_2030_; lean_object* v___x_2031_; 
v_val_2028_ = lean_ctor_get(v_val_2027_, 0);
lean_inc(v_val_2028_);
lean_dec_ref_known(v_val_2027_, 1);
v_digest_2029_ = lean_ctor_get(v_val_2028_, 1);
lean_inc_ref(v_digest_2029_);
lean_dec(v_val_2028_);
lean_inc(v_snd_2018_);
lean_inc(v_fst_2017_);
v___x_2030_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2030_, 0, v_fst_2017_);
lean_ctor_set(v___x_2030_, 1, v_digest_2029_);
lean_ctor_set(v___x_2030_, 2, v_snd_2018_);
v___x_2031_ = lean_array_push(v_b_2008_, v___x_2030_);
v_a_2011_ = v___x_2031_;
goto v___jp_2010_;
}
}
v___jp_2019_:
{
lean_object* v___x_2020_; 
v___x_2020_ = lean_io_remove_file(v_snd_2018_);
lean_dec_ref(v___x_2020_);
v_a_2011_ = v_b_2008_;
goto v___jp_2010_;
}
}
else
{
lean_object* v___x_2032_; 
v___x_2032_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2032_, 0, v_b_2008_);
return v___x_2032_;
}
v___jp_2010_:
{
size_t v___x_2012_; size_t v___x_2013_; 
v___x_2012_ = ((size_t)1ULL);
v___x_2013_ = lean_usize_add(v_i_2006_, v___x_2012_);
v_i_2006_ = v___x_2013_;
v_b_2008_ = v_a_2011_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__3_spec__3___boxed(lean_object* v_a_2033_, lean_object* v_as_2034_, lean_object* v_i_2035_, lean_object* v_stop_2036_, lean_object* v_b_2037_, lean_object* v___y_2038_){
_start:
{
size_t v_i_boxed_2039_; size_t v_stop_boxed_2040_; lean_object* v_res_2041_; 
v_i_boxed_2039_ = lean_unbox_usize(v_i_2035_);
lean_dec(v_i_2035_);
v_stop_boxed_2040_ = lean_unbox_usize(v_stop_2036_);
lean_dec(v_stop_2036_);
v_res_2041_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__3_spec__3(v_a_2033_, v_as_2034_, v_i_boxed_2039_, v_stop_boxed_2040_, v_b_2037_);
lean_dec_ref(v_as_2034_);
lean_dec_ref(v_a_2033_);
return v_res_2041_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__3(lean_object* v_a_2044_, lean_object* v_as_2045_, lean_object* v_start_2046_, lean_object* v_stop_2047_){
_start:
{
lean_object* v___x_2049_; uint8_t v___x_2050_; 
v___x_2049_ = ((lean_object*)(l_Array_filterMapM___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__3___closed__0));
v___x_2050_ = lean_nat_dec_lt(v_start_2046_, v_stop_2047_);
if (v___x_2050_ == 0)
{
lean_object* v___x_2051_; 
v___x_2051_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2051_, 0, v___x_2049_);
return v___x_2051_;
}
else
{
lean_object* v___x_2052_; uint8_t v___x_2053_; 
v___x_2052_ = lean_array_get_size(v_as_2045_);
v___x_2053_ = lean_nat_dec_le(v_stop_2047_, v___x_2052_);
if (v___x_2053_ == 0)
{
uint8_t v___x_2054_; 
v___x_2054_ = lean_nat_dec_lt(v_start_2046_, v___x_2052_);
if (v___x_2054_ == 0)
{
lean_object* v___x_2055_; 
v___x_2055_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2055_, 0, v___x_2049_);
return v___x_2055_;
}
else
{
size_t v___x_2056_; size_t v___x_2057_; lean_object* v___x_2058_; 
v___x_2056_ = lean_usize_of_nat(v_start_2046_);
v___x_2057_ = lean_usize_of_nat(v___x_2052_);
v___x_2058_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__3_spec__3(v_a_2044_, v_as_2045_, v___x_2056_, v___x_2057_, v___x_2049_);
return v___x_2058_;
}
}
else
{
size_t v___x_2059_; size_t v___x_2060_; lean_object* v___x_2061_; 
v___x_2059_ = lean_usize_of_nat(v_start_2046_);
v___x_2060_ = lean_usize_of_nat(v_stop_2047_);
v___x_2061_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__3_spec__3(v_a_2044_, v_as_2045_, v___x_2059_, v___x_2060_, v___x_2049_);
return v___x_2061_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__3___boxed(lean_object* v_a_2062_, lean_object* v_as_2063_, lean_object* v_start_2064_, lean_object* v_stop_2065_, lean_object* v___y_2066_){
_start:
{
lean_object* v_res_2067_; 
v_res_2067_ = l_Array_filterMapM___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__3(v_a_2062_, v_as_2063_, v_start_2064_, v_stop_2065_);
lean_dec(v_stop_2065_);
lean_dec(v_start_2064_);
lean_dec_ref(v_as_2063_);
lean_dec_ref(v_a_2062_);
return v_res_2067_;
}
}
static lean_object* _init_l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__0(void){
_start:
{
uint8_t v___x_2068_; lean_object* v___x_2069_; 
v___x_2068_ = 6;
v___x_2069_ = l_Lake_RemoteExec_ErrorCode_toString(v___x_2068_);
return v___x_2069_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf(lean_object* v_proxy_2075_, lean_object* v_r_2076_, lean_object* v_lost_x3f_2077_){
_start:
{
lean_object* v___y_2080_; lean_object* v_actionLog_2090_; 
v_actionLog_2090_ = lean_ctor_get(v_r_2076_, 1);
lean_inc_ref(v_actionLog_2090_);
if (lean_obj_tag(v_actionLog_2090_) == 0)
{
lean_object* v_output_2091_; uint8_t v_answered_2092_; lean_object* v_a_2093_; lean_object* v___x_2095_; uint8_t v_isShared_2096_; uint8_t v_isSharedCheck_2126_; 
lean_dec_ref(v_proxy_2075_);
v_output_2091_ = lean_ctor_get(v_r_2076_, 0);
lean_inc_ref(v_output_2091_);
v_answered_2092_ = lean_ctor_get_uint8(v_r_2076_, sizeof(void*)*4);
lean_dec_ref(v_r_2076_);
v_a_2093_ = lean_ctor_get(v_actionLog_2090_, 0);
v_isSharedCheck_2126_ = !lean_is_exclusive(v_actionLog_2090_);
if (v_isSharedCheck_2126_ == 0)
{
v___x_2095_ = v_actionLog_2090_;
v_isShared_2096_ = v_isSharedCheck_2126_;
goto v_resetjp_2094_;
}
else
{
lean_inc(v_a_2093_);
lean_dec(v_actionLog_2090_);
v___x_2095_ = lean_box(0);
v_isShared_2096_ = v_isSharedCheck_2126_;
goto v_resetjp_2094_;
}
v_resetjp_2094_:
{
lean_object* v_stderr_2097_; uint8_t v___y_2099_; uint8_t v___y_2114_; 
v_stderr_2097_ = lean_ctor_get(v_output_2091_, 1);
lean_inc_ref(v_stderr_2097_);
lean_dec_ref(v_output_2091_);
if (v_answered_2092_ == 0)
{
uint8_t v___x_2119_; 
lean_inc_ref(v_stderr_2097_);
v___x_2119_ = l_Lake_RemoteExec_proxyGone(v_stderr_2097_);
if (v___x_2119_ == 0)
{
lean_object* v___x_2120_; lean_object* v___x_2121_; lean_object* v___x_2122_; uint8_t v___x_2123_; 
v___x_2120_ = lean_unsigned_to_nat(0u);
v___x_2121_ = lean_string_utf8_byte_size(v_stderr_2097_);
lean_inc_ref(v_stderr_2097_);
v___x_2122_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2122_, 0, v_stderr_2097_);
lean_ctor_set(v___x_2122_, 1, v___x_2120_);
lean_ctor_set(v___x_2122_, 2, v___x_2121_);
v___x_2123_ = l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__0(v___x_2122_);
if (v___x_2123_ == 0)
{
lean_dec_ref_known(v___x_2122_, 3);
v___y_2114_ = v___x_2123_;
goto v___jp_2113_;
}
else
{
uint8_t v___x_2124_; 
v___x_2124_ = l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__1(v___x_2122_);
lean_dec_ref_known(v___x_2122_, 3);
v___y_2114_ = v___x_2124_;
goto v___jp_2113_;
}
}
else
{
v___y_2114_ = v___x_2119_;
goto v___jp_2113_;
}
}
else
{
uint8_t v___x_2125_; 
v___x_2125_ = 0;
v___y_2114_ = v___x_2125_;
goto v___jp_2113_;
}
v___jp_2098_:
{
lean_object* v___x_2100_; lean_object* v___x_2101_; lean_object* v___x_2102_; lean_object* v___x_2103_; lean_object* v___x_2104_; lean_object* v___x_2105_; lean_object* v___x_2106_; lean_object* v___x_2107_; lean_object* v___x_2108_; lean_object* v___x_2110_; 
v___x_2100_ = l_Lake_RemoteExec_ErrorCode_toString(v___y_2099_);
v___x_2101_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___closed__0));
v___x_2102_ = lean_string_append(v_stderr_2097_, v___x_2101_);
v___x_2103_ = lean_string_append(v___x_2102_, v_a_2093_);
lean_dec(v_a_2093_);
v___x_2104_ = lean_unsigned_to_nat(0u);
v___x_2105_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedError_default___closed__1));
v___x_2106_ = lean_box(0);
v___x_2107_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedKill_default___closed__0));
v___x_2108_ = lean_alloc_ctor(0, 9, 1);
lean_ctor_set(v___x_2108_, 0, v___x_2100_);
lean_ctor_set(v___x_2108_, 1, v___x_2103_);
lean_ctor_set(v___x_2108_, 2, v___x_2105_);
lean_ctor_set(v___x_2108_, 3, v___x_2104_);
lean_ctor_set(v___x_2108_, 4, v___x_2106_);
lean_ctor_set(v___x_2108_, 5, v___x_2106_);
lean_ctor_set(v___x_2108_, 6, v___x_2106_);
lean_ctor_set(v___x_2108_, 7, v___x_2105_);
lean_ctor_set(v___x_2108_, 8, v___x_2107_);
lean_ctor_set_uint8(v___x_2108_, sizeof(void*)*9, v___y_2099_);
if (v_isShared_2096_ == 0)
{
lean_ctor_set(v___x_2095_, 0, v___x_2108_);
v___x_2110_ = v___x_2095_;
goto v_reusejp_2109_;
}
else
{
lean_object* v_reuseFailAlloc_2112_; 
v_reuseFailAlloc_2112_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2112_, 0, v___x_2108_);
v___x_2110_ = v_reuseFailAlloc_2112_;
goto v_reusejp_2109_;
}
v_reusejp_2109_:
{
lean_object* v___x_2111_; 
v___x_2111_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2111_, 0, v___x_2110_);
return v___x_2111_;
}
}
v___jp_2113_:
{
uint8_t v___x_2115_; 
lean_inc_ref(v_stderr_2097_);
v___x_2115_ = l_Lake_RemoteExec_callOverdue(v_stderr_2097_);
if (v___x_2115_ == 0)
{
if (v___y_2114_ == 0)
{
uint8_t v___x_2116_; 
v___x_2116_ = 3;
v___y_2099_ = v___x_2116_;
goto v___jp_2098_;
}
else
{
uint8_t v___x_2117_; 
v___x_2117_ = 0;
v___y_2099_ = v___x_2117_;
goto v___jp_2098_;
}
}
else
{
uint8_t v___x_2118_; 
v___x_2118_ = 2;
v___y_2099_ = v___x_2118_;
goto v___jp_2098_;
}
}
}
}
else
{
lean_object* v_a_2127_; lean_object* v___x_2129_; uint8_t v_isShared_2130_; uint8_t v_isSharedCheck_2262_; 
v_a_2127_ = lean_ctor_get(v_actionLog_2090_, 0);
v_isSharedCheck_2262_ = !lean_is_exclusive(v_actionLog_2090_);
if (v_isSharedCheck_2262_ == 0)
{
v___x_2129_ = v_actionLog_2090_;
v_isShared_2130_ = v_isSharedCheck_2262_;
goto v_resetjp_2128_;
}
else
{
lean_inc(v_a_2127_);
lean_dec(v_actionLog_2090_);
v___x_2129_ = lean_box(0);
v_isShared_2130_ = v_isSharedCheck_2262_;
goto v_resetjp_2128_;
}
v_resetjp_2128_:
{
lean_object* v_output_2131_; lean_object* v_missing_2132_; lean_object* v_fetched_2133_; lean_object* v_status_2134_; lean_object* v_message_2135_; lean_object* v_exitCode_2136_; lean_object* v_action_2137_; uint8_t v_cached_2138_; lean_object* v_stdoutDigest_x3f_2139_; lean_object* v_stderrDigest_x3f_2140_; lean_object* v_outputs_2141_; lean_object* v___y_2143_; lean_object* v___y_2144_; uint8_t v___y_2145_; lean_object* v___y_2146_; lean_object* v___y_2147_; uint8_t v_fst_2156_; lean_object* v_snd_2157_; lean_object* v___y_2165_; lean_object* v___y_2172_; lean_object* v___y_2173_; lean_object* v___y_2174_; uint8_t v___y_2175_; lean_object* v___x_2186_; uint8_t v___x_2187_; uint8_t v___y_2189_; lean_object* v___y_2190_; lean_object* v___y_2191_; lean_object* v_memoryKill_2192_; uint8_t v___y_2196_; lean_object* v___y_2197_; lean_object* v___y_2198_; lean_object* v___y_2201_; uint8_t v___y_2202_; uint8_t v___y_2203_; 
v_output_2131_ = lean_ctor_get(v_r_2076_, 0);
lean_inc_ref(v_output_2131_);
v_missing_2132_ = lean_ctor_get(v_r_2076_, 2);
lean_inc_ref(v_missing_2132_);
v_fetched_2133_ = lean_ctor_get(v_r_2076_, 3);
lean_inc_ref(v_fetched_2133_);
lean_dec_ref(v_r_2076_);
v_status_2134_ = lean_ctor_get(v_a_2127_, 0);
v_message_2135_ = lean_ctor_get(v_a_2127_, 1);
v_exitCode_2136_ = lean_ctor_get(v_a_2127_, 2);
lean_inc(v_exitCode_2136_);
v_action_2137_ = lean_ctor_get(v_a_2127_, 3);
lean_inc_ref(v_action_2137_);
v_cached_2138_ = lean_ctor_get_uint8(v_a_2127_, sizeof(void*)*7);
v_stdoutDigest_x3f_2139_ = lean_ctor_get(v_a_2127_, 4);
lean_inc(v_stdoutDigest_x3f_2139_);
v_stderrDigest_x3f_2140_ = lean_ctor_get(v_a_2127_, 5);
lean_inc(v_stderrDigest_x3f_2140_);
v_outputs_2141_ = lean_ctor_get(v_a_2127_, 6);
lean_inc_ref(v_outputs_2141_);
v___x_2186_ = ((lean_object*)(l_Lake_RemoteExec_ErrorCode_toString___closed__2));
v___x_2187_ = lean_string_dec_eq(v_status_2134_, v___x_2186_);
if (v___x_2187_ == 0)
{
uint8_t v___x_2228_; lean_object* v___y_2230_; uint8_t v___y_2231_; uint8_t v___y_2232_; lean_object* v___y_2238_; uint8_t v___y_2239_; lean_object* v___x_2247_; uint8_t v___x_2248_; 
v___x_2228_ = 1;
v___x_2247_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__4));
v___x_2248_ = lean_string_dec_eq(v_status_2134_, v___x_2247_);
if (v___x_2248_ == 0)
{
lean_object* v___x_2249_; uint8_t v___x_2250_; 
v___x_2249_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__2));
v___x_2250_ = lean_string_dec_eq(v_status_2134_, v___x_2249_);
if (v___x_2250_ == 0)
{
lean_object* v___x_2251_; uint8_t v___x_2252_; 
v___x_2251_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__3));
v___x_2252_ = lean_string_dec_eq(v_status_2134_, v___x_2251_);
if (v___x_2252_ == 0)
{
lean_object* v___x_2253_; lean_object* v___x_2254_; uint8_t v___x_2255_; 
lean_inc_ref(v_message_2135_);
lean_dec_ref(v_outputs_2141_);
lean_dec(v_exitCode_2136_);
lean_dec_ref(v_fetched_2133_);
lean_dec(v_a_2127_);
lean_dec_ref(v_proxy_2075_);
v___x_2253_ = lean_string_utf8_byte_size(v_message_2135_);
v___x_2254_ = lean_unsigned_to_nat(0u);
v___x_2255_ = lean_nat_dec_eq(v___x_2253_, v___x_2254_);
if (v___x_2255_ == 0)
{
lean_dec_ref(v_output_2131_);
v___y_2165_ = v_message_2135_;
goto v___jp_2164_;
}
else
{
lean_object* v_stderr_2256_; 
lean_dec_ref(v_message_2135_);
v_stderr_2256_ = lean_ctor_get(v_output_2131_, 1);
lean_inc_ref(v_stderr_2256_);
lean_dec_ref(v_output_2131_);
v___y_2165_ = v_stderr_2256_;
goto v___jp_2164_;
}
}
else
{
lean_dec_ref(v_missing_2132_);
lean_del_object(v___x_2129_);
goto v___jp_2243_;
}
}
else
{
lean_dec_ref(v_missing_2132_);
lean_del_object(v___x_2129_);
goto v___jp_2243_;
}
}
else
{
lean_dec_ref(v_missing_2132_);
lean_del_object(v___x_2129_);
goto v___jp_2243_;
}
v___jp_2229_:
{
lean_object* v___x_2233_; uint8_t v___x_2234_; 
v___x_2233_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__2));
v___x_2234_ = lean_string_dec_eq(v_status_2134_, v___x_2233_);
if (v___x_2234_ == 0)
{
lean_object* v___x_2235_; uint8_t v___x_2236_; 
v___x_2235_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__3));
v___x_2236_ = lean_string_dec_eq(v_status_2134_, v___x_2235_);
if (v___y_2231_ == 0)
{
if (v___x_2236_ == 0)
{
v___y_2201_ = v___y_2230_;
v___y_2202_ = v___y_2231_;
v___y_2203_ = v___y_2232_;
goto v___jp_2200_;
}
else
{
lean_dec_ref(v_outputs_2141_);
lean_dec(v_stderrDigest_x3f_2140_);
lean_dec(v_stdoutDigest_x3f_2139_);
lean_dec_ref(v_action_2137_);
lean_dec(v_exitCode_2136_);
lean_dec_ref(v_fetched_2133_);
lean_dec_ref(v_output_2131_);
lean_dec(v_a_2127_);
lean_dec_ref(v_proxy_2075_);
v___y_2080_ = v___y_2230_;
goto v___jp_2079_;
}
}
else
{
if (v___x_2236_ == 0)
{
lean_dec_ref(v_outputs_2141_);
lean_dec(v_stderrDigest_x3f_2140_);
lean_dec(v_stdoutDigest_x3f_2139_);
lean_dec_ref(v_action_2137_);
lean_dec(v_exitCode_2136_);
lean_dec_ref(v_fetched_2133_);
lean_dec_ref(v_output_2131_);
lean_dec(v_a_2127_);
lean_dec_ref(v_proxy_2075_);
v___y_2080_ = v___y_2230_;
goto v___jp_2079_;
}
else
{
v___y_2201_ = v___y_2230_;
v___y_2202_ = v___y_2231_;
v___y_2203_ = v___x_2236_;
goto v___jp_2200_;
}
}
}
else
{
v___y_2201_ = v___y_2230_;
v___y_2202_ = v___y_2231_;
v___y_2203_ = v___x_2228_;
goto v___jp_2200_;
}
}
v___jp_2237_:
{
uint32_t v_exitCode_2240_; uint32_t v___x_2241_; uint8_t v___x_2242_; 
v_exitCode_2240_ = lean_ctor_get_uint32(v_output_2131_, sizeof(void*)*2);
v___x_2241_ = 0;
v___x_2242_ = lean_uint32_dec_eq(v_exitCode_2240_, v___x_2241_);
if (v___x_2242_ == 0)
{
if (v___y_2239_ == 0)
{
lean_dec_ref(v_outputs_2141_);
lean_dec(v_stderrDigest_x3f_2140_);
lean_dec(v_stdoutDigest_x3f_2139_);
lean_dec_ref(v_action_2137_);
lean_dec(v_exitCode_2136_);
lean_dec_ref(v_fetched_2133_);
lean_dec_ref(v_output_2131_);
lean_dec(v_a_2127_);
lean_dec_ref(v_proxy_2075_);
v___y_2080_ = v___y_2238_;
goto v___jp_2079_;
}
else
{
v___y_2230_ = v___y_2238_;
v___y_2231_ = v___y_2239_;
v___y_2232_ = v___y_2239_;
goto v___jp_2229_;
}
}
else
{
if (v___y_2239_ == 0)
{
v___y_2230_ = v___y_2238_;
v___y_2231_ = v___y_2239_;
v___y_2232_ = v___x_2242_;
goto v___jp_2229_;
}
else
{
lean_dec_ref(v_outputs_2141_);
lean_dec(v_stderrDigest_x3f_2140_);
lean_dec(v_stdoutDigest_x3f_2139_);
lean_dec_ref(v_action_2137_);
lean_dec(v_exitCode_2136_);
lean_dec_ref(v_fetched_2133_);
lean_dec_ref(v_output_2131_);
lean_dec(v_a_2127_);
lean_dec_ref(v_proxy_2075_);
v___y_2080_ = v___y_2238_;
goto v___jp_2079_;
}
}
}
v___jp_2243_:
{
lean_object* v___x_2244_; lean_object* v___x_2245_; uint8_t v___x_2246_; 
v___x_2244_ = lean_unsigned_to_nat(0u);
v___x_2245_ = lean_obj_once(&l_Lake_RemoteExec_instInhabitedRunResult_default___closed__0, &l_Lake_RemoteExec_instInhabitedRunResult_default___closed__0_once, _init_l_Lake_RemoteExec_instInhabitedRunResult_default___closed__0);
v___x_2246_ = lean_int_dec_eq(v_exitCode_2136_, v___x_2245_);
if (v___x_2246_ == 0)
{
v___y_2238_ = v___x_2244_;
v___y_2239_ = v___x_2228_;
goto v___jp_2237_;
}
else
{
v___y_2238_ = v___x_2244_;
v___y_2239_ = v___x_2187_;
goto v___jp_2237_;
}
}
}
else
{
uint8_t v___x_2257_; lean_object* v___x_2258_; lean_object* v___x_2259_; uint8_t v___x_2260_; 
lean_inc_ref(v_message_2135_);
lean_dec_ref(v_outputs_2141_);
lean_dec(v_exitCode_2136_);
lean_dec_ref(v_fetched_2133_);
lean_dec_ref(v_output_2131_);
lean_dec(v_a_2127_);
lean_dec_ref(v_proxy_2075_);
v___x_2257_ = 2;
v___x_2258_ = lean_string_utf8_byte_size(v_message_2135_);
v___x_2259_ = lean_unsigned_to_nat(0u);
v___x_2260_ = lean_nat_dec_eq(v___x_2258_, v___x_2259_);
if (v___x_2260_ == 0)
{
v_fst_2156_ = v___x_2257_;
v_snd_2157_ = v_message_2135_;
goto v___jp_2155_;
}
else
{
lean_object* v___x_2261_; 
lean_dec_ref(v_message_2135_);
v___x_2261_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__5));
v_fst_2156_ = v___x_2257_;
v_snd_2157_ = v___x_2261_;
goto v___jp_2155_;
}
}
v___jp_2142_:
{
lean_object* v___x_2148_; lean_object* v___x_2149_; lean_object* v___x_2150_; lean_object* v___x_2152_; 
v___x_2148_ = lean_mk_empty_array_with_capacity(v___y_2143_);
v___x_2149_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedKill_default___closed__0));
v___x_2150_ = lean_alloc_ctor(0, 9, 1);
lean_ctor_set(v___x_2150_, 0, v___y_2146_);
lean_ctor_set(v___x_2150_, 1, v___y_2144_);
lean_ctor_set(v___x_2150_, 2, v_missing_2132_);
lean_ctor_set(v___x_2150_, 3, v___y_2143_);
lean_ctor_set(v___x_2150_, 4, v___y_2147_);
lean_ctor_set(v___x_2150_, 5, v_stdoutDigest_x3f_2139_);
lean_ctor_set(v___x_2150_, 6, v_stderrDigest_x3f_2140_);
lean_ctor_set(v___x_2150_, 7, v___x_2148_);
lean_ctor_set(v___x_2150_, 8, v___x_2149_);
lean_ctor_set_uint8(v___x_2150_, sizeof(void*)*9, v___y_2145_);
if (v_isShared_2130_ == 0)
{
lean_ctor_set_tag(v___x_2129_, 0);
lean_ctor_set(v___x_2129_, 0, v___x_2150_);
v___x_2152_ = v___x_2129_;
goto v_reusejp_2151_;
}
else
{
lean_object* v_reuseFailAlloc_2154_; 
v_reuseFailAlloc_2154_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2154_, 0, v___x_2150_);
v___x_2152_ = v_reuseFailAlloc_2154_;
goto v_reusejp_2151_;
}
v_reusejp_2151_:
{
lean_object* v___x_2153_; 
v___x_2153_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2153_, 0, v___x_2152_);
return v___x_2153_;
}
}
v___jp_2155_:
{
lean_object* v___x_2158_; lean_object* v___x_2159_; lean_object* v___x_2160_; uint8_t v___x_2161_; 
v___x_2158_ = l_Lake_RemoteExec_ErrorCode_toString(v_fst_2156_);
v___x_2159_ = lean_unsigned_to_nat(0u);
v___x_2160_ = lean_string_utf8_byte_size(v_action_2137_);
v___x_2161_ = lean_nat_dec_eq(v___x_2160_, v___x_2159_);
if (v___x_2161_ == 0)
{
lean_object* v___x_2162_; 
v___x_2162_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2162_, 0, v_action_2137_);
v___y_2143_ = v___x_2159_;
v___y_2144_ = v_snd_2157_;
v___y_2145_ = v_fst_2156_;
v___y_2146_ = v___x_2158_;
v___y_2147_ = v___x_2162_;
goto v___jp_2142_;
}
else
{
lean_object* v___x_2163_; 
lean_dec_ref(v_action_2137_);
v___x_2163_ = lean_box(0);
v___y_2143_ = v___x_2159_;
v___y_2144_ = v_snd_2157_;
v___y_2145_ = v_fst_2156_;
v___y_2146_ = v___x_2158_;
v___y_2147_ = v___x_2163_;
goto v___jp_2142_;
}
}
v___jp_2164_:
{
lean_object* v___x_2166_; lean_object* v___x_2167_; uint8_t v___x_2168_; 
v___x_2166_ = lean_array_get_size(v_missing_2132_);
v___x_2167_ = lean_unsigned_to_nat(0u);
v___x_2168_ = lean_nat_dec_eq(v___x_2166_, v___x_2167_);
if (v___x_2168_ == 0)
{
uint8_t v___x_2169_; 
v___x_2169_ = 0;
v_fst_2156_ = v___x_2169_;
v_snd_2157_ = v___y_2165_;
goto v___jp_2155_;
}
else
{
uint8_t v___x_2170_; 
lean_inc_ref(v___y_2165_);
v___x_2170_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode(v___y_2165_);
v_fst_2156_ = v___x_2170_;
v_snd_2157_ = v___y_2165_;
goto v___jp_2155_;
}
}
v___jp_2171_:
{
lean_object* v_stdout_2176_; lean_object* v_stderr_2177_; size_t v_sz_2178_; size_t v___x_2179_; lean_object* v___x_2180_; lean_object* v___x_2181_; lean_object* v___x_2182_; lean_object* v___x_2183_; lean_object* v___x_2184_; lean_object* v___x_2185_; 
v_stdout_2176_ = lean_ctor_get(v_output_2131_, 0);
lean_inc_ref(v_stdout_2176_);
v_stderr_2177_ = lean_ctor_get(v_output_2131_, 1);
lean_inc_ref(v_stderr_2177_);
lean_dec_ref(v_output_2131_);
v_sz_2178_ = lean_array_size(v_outputs_2141_);
v___x_2179_ = ((size_t)0ULL);
v___x_2180_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__4(v_sz_2178_, v___x_2179_, v_outputs_2141_);
v___x_2181_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedKill_default___closed__0));
v___x_2182_ = lean_mk_empty_array_with_capacity(v___y_2173_);
lean_dec(v___y_2173_);
v___x_2183_ = lean_alloc_ctor(0, 11, 1);
lean_ctor_set(v___x_2183_, 0, v_action_2137_);
lean_ctor_set(v___x_2183_, 1, v_exitCode_2136_);
lean_ctor_set(v___x_2183_, 2, v_stdout_2176_);
lean_ctor_set(v___x_2183_, 3, v_stderr_2177_);
lean_ctor_set(v___x_2183_, 4, v_stdoutDigest_x3f_2139_);
lean_ctor_set(v___x_2183_, 5, v_stderrDigest_x3f_2140_);
lean_ctor_set(v___x_2183_, 6, v___x_2180_);
lean_ctor_set(v___x_2183_, 7, v___y_2174_);
lean_ctor_set(v___x_2183_, 8, v___y_2172_);
lean_ctor_set(v___x_2183_, 9, v___x_2181_);
lean_ctor_set(v___x_2183_, 10, v___x_2182_);
lean_ctor_set_uint8(v___x_2183_, sizeof(void*)*11, v___y_2175_);
v___x_2184_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2184_, 0, v___x_2183_);
v___x_2185_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2185_, 0, v___x_2184_);
return v___x_2185_;
}
v___jp_2188_:
{
if (v_cached_2138_ == 0)
{
v___y_2172_ = v_memoryKill_2192_;
v___y_2173_ = v___y_2190_;
v___y_2174_ = v___y_2191_;
v___y_2175_ = v_cached_2138_;
goto v___jp_2171_;
}
else
{
if (lean_obj_tag(v_lost_x3f_2077_) == 0)
{
v___y_2172_ = v_memoryKill_2192_;
v___y_2173_ = v___y_2190_;
v___y_2174_ = v___y_2191_;
v___y_2175_ = v___y_2189_;
goto v___jp_2171_;
}
else
{
lean_object* v_val_2193_; uint8_t v_executed_2194_; 
v_val_2193_ = lean_ctor_get(v_lost_x3f_2077_, 0);
v_executed_2194_ = lean_ctor_get_uint8(v_val_2193_, sizeof(void*)*7 + 1);
if (v_executed_2194_ == 0)
{
v___y_2172_ = v_memoryKill_2192_;
v___y_2173_ = v___y_2190_;
v___y_2174_ = v___y_2191_;
v___y_2175_ = v___y_2189_;
goto v___jp_2171_;
}
else
{
v___y_2172_ = v_memoryKill_2192_;
v___y_2173_ = v___y_2190_;
v___y_2174_ = v___y_2191_;
v___y_2175_ = v___x_2187_;
goto v___jp_2171_;
}
}
}
}
v___jp_2195_:
{
lean_object* v___x_2199_; 
v___x_2199_ = lean_box(0);
v___y_2189_ = v___y_2196_;
v___y_2190_ = v___y_2197_;
v___y_2191_ = v___y_2198_;
v_memoryKill_2192_ = v___x_2199_;
goto v___jp_2188_;
}
v___jp_2200_:
{
lean_object* v___x_2204_; lean_object* v___x_2205_; 
v___x_2204_ = lean_array_get_size(v_fetched_2133_);
v___x_2205_ = l_Array_filterMapM___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__3(v_a_2127_, v_fetched_2133_, v___y_2201_, v___x_2204_);
lean_dec_ref(v_fetched_2133_);
lean_dec(v_a_2127_);
if (lean_obj_tag(v___x_2205_) == 0)
{
if (v___y_2202_ == 0)
{
lean_object* v_a_2206_; 
lean_dec_ref(v_proxy_2075_);
v_a_2206_ = lean_ctor_get(v___x_2205_, 0);
lean_inc(v_a_2206_);
lean_dec_ref_known(v___x_2205_, 1);
v___y_2196_ = v___y_2203_;
v___y_2197_ = v___y_2201_;
v___y_2198_ = v_a_2206_;
goto v___jp_2195_;
}
else
{
if (v_cached_2138_ == 0)
{
lean_object* v_a_2207_; lean_object* v_stderr_2208_; lean_object* v___x_2209_; 
v_a_2207_ = lean_ctor_get(v___x_2205_, 0);
lean_inc(v_a_2207_);
lean_dec_ref_known(v___x_2205_, 1);
v_stderr_2208_ = lean_ctor_get(v_output_2131_, 1);
lean_inc(v_exitCode_2136_);
v___x_2209_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill(v_proxy_2075_, v_exitCode_2136_, v_stderr_2208_);
if (lean_obj_tag(v___x_2209_) == 0)
{
lean_object* v_a_2210_; 
v_a_2210_ = lean_ctor_get(v___x_2209_, 0);
lean_inc(v_a_2210_);
lean_dec_ref_known(v___x_2209_, 1);
v___y_2189_ = v___y_2203_;
v___y_2190_ = v___y_2201_;
v___y_2191_ = v_a_2207_;
v_memoryKill_2192_ = v_a_2210_;
goto v___jp_2188_;
}
else
{
lean_object* v_a_2211_; lean_object* v___x_2213_; uint8_t v_isShared_2214_; uint8_t v_isSharedCheck_2218_; 
lean_dec(v_a_2207_);
lean_dec(v___y_2201_);
lean_dec_ref(v_outputs_2141_);
lean_dec(v_stderrDigest_x3f_2140_);
lean_dec(v_stdoutDigest_x3f_2139_);
lean_dec_ref(v_action_2137_);
lean_dec(v_exitCode_2136_);
lean_dec_ref(v_output_2131_);
v_a_2211_ = lean_ctor_get(v___x_2209_, 0);
v_isSharedCheck_2218_ = !lean_is_exclusive(v___x_2209_);
if (v_isSharedCheck_2218_ == 0)
{
v___x_2213_ = v___x_2209_;
v_isShared_2214_ = v_isSharedCheck_2218_;
goto v_resetjp_2212_;
}
else
{
lean_inc(v_a_2211_);
lean_dec(v___x_2209_);
v___x_2213_ = lean_box(0);
v_isShared_2214_ = v_isSharedCheck_2218_;
goto v_resetjp_2212_;
}
v_resetjp_2212_:
{
lean_object* v___x_2216_; 
if (v_isShared_2214_ == 0)
{
v___x_2216_ = v___x_2213_;
goto v_reusejp_2215_;
}
else
{
lean_object* v_reuseFailAlloc_2217_; 
v_reuseFailAlloc_2217_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2217_, 0, v_a_2211_);
v___x_2216_ = v_reuseFailAlloc_2217_;
goto v_reusejp_2215_;
}
v_reusejp_2215_:
{
return v___x_2216_;
}
}
}
}
else
{
lean_object* v_a_2219_; 
lean_dec_ref(v_proxy_2075_);
v_a_2219_ = lean_ctor_get(v___x_2205_, 0);
lean_inc(v_a_2219_);
lean_dec_ref_known(v___x_2205_, 1);
v___y_2196_ = v___y_2203_;
v___y_2197_ = v___y_2201_;
v___y_2198_ = v_a_2219_;
goto v___jp_2195_;
}
}
}
else
{
lean_object* v_a_2220_; lean_object* v___x_2222_; uint8_t v_isShared_2223_; uint8_t v_isSharedCheck_2227_; 
lean_dec(v___y_2201_);
lean_dec_ref(v_outputs_2141_);
lean_dec(v_stderrDigest_x3f_2140_);
lean_dec(v_stdoutDigest_x3f_2139_);
lean_dec_ref(v_action_2137_);
lean_dec(v_exitCode_2136_);
lean_dec_ref(v_output_2131_);
lean_dec_ref(v_proxy_2075_);
v_a_2220_ = lean_ctor_get(v___x_2205_, 0);
v_isSharedCheck_2227_ = !lean_is_exclusive(v___x_2205_);
if (v_isSharedCheck_2227_ == 0)
{
v___x_2222_ = v___x_2205_;
v_isShared_2223_ = v_isSharedCheck_2227_;
goto v_resetjp_2221_;
}
else
{
lean_inc(v_a_2220_);
lean_dec(v___x_2205_);
v___x_2222_ = lean_box(0);
v_isShared_2223_ = v_isSharedCheck_2227_;
goto v_resetjp_2221_;
}
v_resetjp_2221_:
{
lean_object* v___x_2225_; 
if (v_isShared_2223_ == 0)
{
v___x_2225_ = v___x_2222_;
goto v_reusejp_2224_;
}
else
{
lean_object* v_reuseFailAlloc_2226_; 
v_reuseFailAlloc_2226_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2226_, 0, v_a_2220_);
v___x_2225_ = v_reuseFailAlloc_2226_;
goto v_reusejp_2224_;
}
v_reusejp_2224_:
{
return v___x_2225_;
}
}
}
}
}
}
v___jp_2079_:
{
uint8_t v___x_2081_; lean_object* v___x_2082_; lean_object* v___x_2083_; lean_object* v___x_2084_; lean_object* v___x_2085_; lean_object* v___x_2086_; lean_object* v___x_2087_; lean_object* v___x_2088_; lean_object* v___x_2089_; 
v___x_2081_ = 6;
v___x_2082_ = lean_obj_once(&l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__0, &l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__0_once, _init_l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__0);
v___x_2083_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___closed__1));
v___x_2084_ = lean_mk_empty_array_with_capacity(v___y_2080_);
v___x_2085_ = lean_box(0);
v___x_2086_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedKill_default___closed__0));
lean_inc_ref(v___x_2084_);
v___x_2087_ = lean_alloc_ctor(0, 9, 1);
lean_ctor_set(v___x_2087_, 0, v___x_2082_);
lean_ctor_set(v___x_2087_, 1, v___x_2083_);
lean_ctor_set(v___x_2087_, 2, v___x_2084_);
lean_ctor_set(v___x_2087_, 3, v___y_2080_);
lean_ctor_set(v___x_2087_, 4, v___x_2085_);
lean_ctor_set(v___x_2087_, 5, v___x_2085_);
lean_ctor_set(v___x_2087_, 6, v___x_2085_);
lean_ctor_set(v___x_2087_, 7, v___x_2084_);
lean_ctor_set(v___x_2087_, 8, v___x_2086_);
lean_ctor_set_uint8(v___x_2087_, sizeof(void*)*9, v___x_2081_);
v___x_2088_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2088_, 0, v___x_2087_);
v___x_2089_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2089_, 0, v___x_2088_);
return v___x_2089_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf___boxed(lean_object* v_proxy_2263_, lean_object* v_r_2264_, lean_object* v_lost_x3f_2265_, lean_object* v_a_2266_){
_start:
{
lean_object* v_res_2267_; 
v_res_2267_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf(v_proxy_2263_, v_r_2264_, v_lost_x3f_2265_);
lean_dec(v_lost_x3f_2265_);
return v_res_2267_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_run(lean_object* v_proxy_2270_, lean_object* v_action_2271_){
_start:
{
lean_object* v___y_2274_; lean_object* v_r_2275_; lean_object* v___x_2296_; 
lean_inc_ref(v_action_2271_);
lean_inc_ref(v_proxy_2270_);
v___x_2296_ = l_Lake_RemoteExec_Reclient_run(v_proxy_2270_, v_action_2271_);
if (lean_obj_tag(v___x_2296_) == 0)
{
lean_object* v_a_2297_; lean_object* v_argv_2298_; lean_object* v_env_2299_; lean_object* v_platform_2300_; lean_object* v_timeoutSecs_2301_; lean_object* v_waitSecs_2302_; lean_object* v_inputs_2303_; lean_object* v_inputAliases_2304_; lean_object* v_inputDirs_2305_; lean_object* v_outputs_2306_; lean_object* v_fetched_2307_; uint8_t v_skipCache_2308_; uint8_t v_doNotCache_2309_; lean_object* v_invocationId_2310_; lean_object* v_clientLabel_2311_; lean_object* v_target_2312_; lean_object* v___x_2314_; uint8_t v_isShared_2315_; uint8_t v_isSharedCheck_2347_; 
v_a_2297_ = lean_ctor_get(v___x_2296_, 0);
lean_inc(v_a_2297_);
lean_dec_ref_known(v___x_2296_, 1);
v_argv_2298_ = lean_ctor_get(v_action_2271_, 0);
v_env_2299_ = lean_ctor_get(v_action_2271_, 1);
v_platform_2300_ = lean_ctor_get(v_action_2271_, 2);
v_timeoutSecs_2301_ = lean_ctor_get(v_action_2271_, 3);
v_waitSecs_2302_ = lean_ctor_get(v_action_2271_, 4);
v_inputs_2303_ = lean_ctor_get(v_action_2271_, 5);
v_inputAliases_2304_ = lean_ctor_get(v_action_2271_, 6);
v_inputDirs_2305_ = lean_ctor_get(v_action_2271_, 7);
v_outputs_2306_ = lean_ctor_get(v_action_2271_, 8);
v_fetched_2307_ = lean_ctor_get(v_action_2271_, 9);
v_skipCache_2308_ = lean_ctor_get_uint8(v_action_2271_, sizeof(void*)*13);
v_doNotCache_2309_ = lean_ctor_get_uint8(v_action_2271_, sizeof(void*)*13 + 1);
v_invocationId_2310_ = lean_ctor_get(v_action_2271_, 10);
v_clientLabel_2311_ = lean_ctor_get(v_action_2271_, 11);
v_target_2312_ = lean_ctor_get(v_action_2271_, 12);
v_isSharedCheck_2347_ = !lean_is_exclusive(v_action_2271_);
if (v_isSharedCheck_2347_ == 0)
{
v___x_2314_ = v_action_2271_;
v_isShared_2315_ = v_isSharedCheck_2347_;
goto v_resetjp_2313_;
}
else
{
lean_inc(v_target_2312_);
lean_inc(v_clientLabel_2311_);
lean_inc(v_invocationId_2310_);
lean_inc(v_fetched_2307_);
lean_inc(v_outputs_2306_);
lean_inc(v_inputDirs_2305_);
lean_inc(v_inputAliases_2304_);
lean_inc(v_inputs_2303_);
lean_inc(v_waitSecs_2302_);
lean_inc(v_timeoutSecs_2301_);
lean_inc(v_platform_2300_);
lean_inc(v_env_2299_);
lean_inc(v_argv_2298_);
lean_dec(v_action_2271_);
v___x_2314_ = lean_box(0);
v_isShared_2315_ = v_isSharedCheck_2347_;
goto v_resetjp_2313_;
}
v_resetjp_2313_:
{
lean_object* v___x_2316_; lean_object* v___x_2317_; uint8_t v___x_2318_; 
v___x_2316_ = lean_array_get_size(v_fetched_2307_);
lean_dec_ref(v_fetched_2307_);
v___x_2317_ = lean_unsigned_to_nat(0u);
v___x_2318_ = lean_nat_dec_eq(v___x_2316_, v___x_2317_);
if (v___x_2318_ == 0)
{
lean_object* v_actionLog_2319_; 
v_actionLog_2319_ = lean_ctor_get(v_a_2297_, 1);
lean_inc_ref(v_actionLog_2319_);
if (lean_obj_tag(v_actionLog_2319_) == 0)
{
lean_object* v___x_2320_; 
lean_dec_ref_known(v_actionLog_2319_, 1);
lean_del_object(v___x_2314_);
lean_dec_ref(v_target_2312_);
lean_dec_ref(v_clientLabel_2311_);
lean_dec_ref(v_invocationId_2310_);
lean_dec_ref(v_outputs_2306_);
lean_dec_ref(v_inputDirs_2305_);
lean_dec_ref(v_inputAliases_2304_);
lean_dec_ref(v_inputs_2303_);
lean_dec(v_waitSecs_2302_);
lean_dec(v_timeoutSecs_2301_);
lean_dec_ref(v_platform_2300_);
lean_dec_ref(v_env_2299_);
lean_dec_ref(v_argv_2298_);
v___x_2320_ = lean_box(0);
v___y_2274_ = v___x_2320_;
v_r_2275_ = v_a_2297_;
goto v___jp_2273_;
}
else
{
lean_object* v_a_2321_; lean_object* v___x_2323_; uint8_t v_isShared_2324_; uint8_t v_isSharedCheck_2345_; 
v_a_2321_ = lean_ctor_get(v_actionLog_2319_, 0);
v_isSharedCheck_2345_ = !lean_is_exclusive(v_actionLog_2319_);
if (v_isSharedCheck_2345_ == 0)
{
v___x_2323_ = v_actionLog_2319_;
v_isShared_2324_ = v_isSharedCheck_2345_;
goto v_resetjp_2322_;
}
else
{
lean_inc(v_a_2321_);
lean_dec(v_actionLog_2319_);
v___x_2323_ = lean_box(0);
v_isShared_2324_ = v_isSharedCheck_2345_;
goto v_resetjp_2322_;
}
v_resetjp_2322_:
{
uint8_t v___x_2325_; 
v___x_2325_ = l_Lake_RemoteExec_ReclientLog_lostFetch(v_a_2321_);
if (v___x_2325_ == 0)
{
lean_object* v___x_2326_; 
lean_del_object(v___x_2323_);
lean_dec(v_a_2321_);
lean_del_object(v___x_2314_);
lean_dec_ref(v_target_2312_);
lean_dec_ref(v_clientLabel_2311_);
lean_dec_ref(v_invocationId_2310_);
lean_dec_ref(v_outputs_2306_);
lean_dec_ref(v_inputDirs_2305_);
lean_dec_ref(v_inputAliases_2304_);
lean_dec_ref(v_inputs_2303_);
lean_dec(v_waitSecs_2302_);
lean_dec(v_timeoutSecs_2301_);
lean_dec_ref(v_platform_2300_);
lean_dec_ref(v_env_2299_);
lean_dec_ref(v_argv_2298_);
v___x_2326_ = lean_box(0);
v___y_2274_ = v___x_2326_;
v_r_2275_ = v_a_2297_;
goto v___jp_2273_;
}
else
{
lean_object* v___x_2328_; 
if (v_isShared_2324_ == 0)
{
v___x_2328_ = v___x_2323_;
goto v_reusejp_2327_;
}
else
{
lean_object* v_reuseFailAlloc_2344_; 
v_reuseFailAlloc_2344_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2344_, 0, v_a_2321_);
v___x_2328_ = v_reuseFailAlloc_2344_;
goto v_reusejp_2327_;
}
v_reusejp_2327_:
{
lean_object* v___x_2329_; lean_object* v___x_2330_; lean_object* v___x_2332_; 
v___x_2329_ = l_Lake_RemoteExec_ReclientResult_dropFetched(v_a_2297_);
lean_dec(v_a_2297_);
v___x_2330_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_run___closed__0));
if (v_isShared_2315_ == 0)
{
lean_ctor_set(v___x_2314_, 9, v___x_2330_);
v___x_2332_ = v___x_2314_;
goto v_reusejp_2331_;
}
else
{
lean_object* v_reuseFailAlloc_2343_; 
v_reuseFailAlloc_2343_ = lean_alloc_ctor(0, 13, 2);
lean_ctor_set(v_reuseFailAlloc_2343_, 0, v_argv_2298_);
lean_ctor_set(v_reuseFailAlloc_2343_, 1, v_env_2299_);
lean_ctor_set(v_reuseFailAlloc_2343_, 2, v_platform_2300_);
lean_ctor_set(v_reuseFailAlloc_2343_, 3, v_timeoutSecs_2301_);
lean_ctor_set(v_reuseFailAlloc_2343_, 4, v_waitSecs_2302_);
lean_ctor_set(v_reuseFailAlloc_2343_, 5, v_inputs_2303_);
lean_ctor_set(v_reuseFailAlloc_2343_, 6, v_inputAliases_2304_);
lean_ctor_set(v_reuseFailAlloc_2343_, 7, v_inputDirs_2305_);
lean_ctor_set(v_reuseFailAlloc_2343_, 8, v_outputs_2306_);
lean_ctor_set(v_reuseFailAlloc_2343_, 9, v___x_2330_);
lean_ctor_set(v_reuseFailAlloc_2343_, 10, v_invocationId_2310_);
lean_ctor_set(v_reuseFailAlloc_2343_, 11, v_clientLabel_2311_);
lean_ctor_set(v_reuseFailAlloc_2343_, 12, v_target_2312_);
lean_ctor_set_uint8(v_reuseFailAlloc_2343_, sizeof(void*)*13, v_skipCache_2308_);
lean_ctor_set_uint8(v_reuseFailAlloc_2343_, sizeof(void*)*13 + 1, v_doNotCache_2309_);
v___x_2332_ = v_reuseFailAlloc_2343_;
goto v_reusejp_2331_;
}
v_reusejp_2331_:
{
lean_object* v___x_2333_; 
lean_inc_ref(v_proxy_2270_);
v___x_2333_ = l_Lake_RemoteExec_Reclient_run(v_proxy_2270_, v___x_2332_);
if (lean_obj_tag(v___x_2333_) == 0)
{
lean_object* v_a_2334_; 
v_a_2334_ = lean_ctor_get(v___x_2333_, 0);
lean_inc(v_a_2334_);
lean_dec_ref_known(v___x_2333_, 1);
v___y_2274_ = v___x_2328_;
v_r_2275_ = v_a_2334_;
goto v___jp_2273_;
}
else
{
lean_object* v_a_2335_; lean_object* v___x_2337_; uint8_t v_isShared_2338_; uint8_t v_isSharedCheck_2342_; 
lean_dec_ref(v___x_2328_);
lean_dec_ref(v_proxy_2270_);
v_a_2335_ = lean_ctor_get(v___x_2333_, 0);
v_isSharedCheck_2342_ = !lean_is_exclusive(v___x_2333_);
if (v_isSharedCheck_2342_ == 0)
{
v___x_2337_ = v___x_2333_;
v_isShared_2338_ = v_isSharedCheck_2342_;
goto v_resetjp_2336_;
}
else
{
lean_inc(v_a_2335_);
lean_dec(v___x_2333_);
v___x_2337_ = lean_box(0);
v_isShared_2338_ = v_isSharedCheck_2342_;
goto v_resetjp_2336_;
}
v_resetjp_2336_:
{
lean_object* v___x_2340_; 
if (v_isShared_2338_ == 0)
{
v___x_2340_ = v___x_2337_;
goto v_reusejp_2339_;
}
else
{
lean_object* v_reuseFailAlloc_2341_; 
v_reuseFailAlloc_2341_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2341_, 0, v_a_2335_);
v___x_2340_ = v_reuseFailAlloc_2341_;
goto v_reusejp_2339_;
}
v_reusejp_2339_:
{
return v___x_2340_;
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
lean_object* v___x_2346_; 
lean_del_object(v___x_2314_);
lean_dec_ref(v_target_2312_);
lean_dec_ref(v_clientLabel_2311_);
lean_dec_ref(v_invocationId_2310_);
lean_dec_ref(v_outputs_2306_);
lean_dec_ref(v_inputDirs_2305_);
lean_dec_ref(v_inputAliases_2304_);
lean_dec_ref(v_inputs_2303_);
lean_dec(v_waitSecs_2302_);
lean_dec(v_timeoutSecs_2301_);
lean_dec_ref(v_platform_2300_);
lean_dec_ref(v_env_2299_);
lean_dec_ref(v_argv_2298_);
v___x_2346_ = lean_box(0);
v___y_2274_ = v___x_2346_;
v_r_2275_ = v_a_2297_;
goto v___jp_2273_;
}
}
}
else
{
lean_object* v_a_2348_; lean_object* v___x_2350_; uint8_t v_isShared_2351_; uint8_t v_isSharedCheck_2355_; 
lean_dec_ref(v_action_2271_);
lean_dec_ref(v_proxy_2270_);
v_a_2348_ = lean_ctor_get(v___x_2296_, 0);
v_isSharedCheck_2355_ = !lean_is_exclusive(v___x_2296_);
if (v_isSharedCheck_2355_ == 0)
{
v___x_2350_ = v___x_2296_;
v_isShared_2351_ = v_isSharedCheck_2355_;
goto v_resetjp_2349_;
}
else
{
lean_inc(v_a_2348_);
lean_dec(v___x_2296_);
v___x_2350_ = lean_box(0);
v_isShared_2351_ = v_isSharedCheck_2355_;
goto v_resetjp_2349_;
}
v_resetjp_2349_:
{
lean_object* v___x_2353_; 
if (v_isShared_2351_ == 0)
{
v___x_2353_ = v___x_2350_;
goto v_reusejp_2352_;
}
else
{
lean_object* v_reuseFailAlloc_2354_; 
v_reuseFailAlloc_2354_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2354_, 0, v_a_2348_);
v___x_2353_ = v_reuseFailAlloc_2354_;
goto v_reusejp_2352_;
}
v_reusejp_2352_:
{
return v___x_2353_;
}
}
}
v___jp_2273_:
{
lean_object* v___x_2276_; 
lean_inc_ref(v_r_2275_);
v___x_2276_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf(v_proxy_2270_, v_r_2275_, v___y_2274_);
lean_dec(v___y_2274_);
if (lean_obj_tag(v___x_2276_) == 0)
{
lean_object* v_a_2277_; 
v_a_2277_ = lean_ctor_get(v___x_2276_, 0);
if (lean_obj_tag(v_a_2277_) == 0)
{
lean_object* v___x_2279_; uint8_t v_isShared_2280_; uint8_t v_isSharedCheck_2285_; 
lean_inc_ref(v_a_2277_);
v_isSharedCheck_2285_ = !lean_is_exclusive(v___x_2276_);
if (v_isSharedCheck_2285_ == 0)
{
lean_object* v_unused_2286_; 
v_unused_2286_ = lean_ctor_get(v___x_2276_, 0);
lean_dec(v_unused_2286_);
v___x_2279_ = v___x_2276_;
v_isShared_2280_ = v_isSharedCheck_2285_;
goto v_resetjp_2278_;
}
else
{
lean_dec(v___x_2276_);
v___x_2279_ = lean_box(0);
v_isShared_2280_ = v_isSharedCheck_2285_;
goto v_resetjp_2278_;
}
v_resetjp_2278_:
{
lean_object* v___x_2281_; lean_object* v___x_2283_; 
v___x_2281_ = l_Lake_RemoteExec_ReclientResult_dropFetched(v_r_2275_);
lean_dec_ref(v_r_2275_);
if (v_isShared_2280_ == 0)
{
v___x_2283_ = v___x_2279_;
goto v_reusejp_2282_;
}
else
{
lean_object* v_reuseFailAlloc_2284_; 
v_reuseFailAlloc_2284_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2284_, 0, v_a_2277_);
v___x_2283_ = v_reuseFailAlloc_2284_;
goto v_reusejp_2282_;
}
v_reusejp_2282_:
{
return v___x_2283_;
}
}
}
else
{
lean_dec_ref(v_r_2275_);
return v___x_2276_;
}
}
else
{
lean_object* v_a_2287_; lean_object* v___x_2289_; uint8_t v_isShared_2290_; uint8_t v_isSharedCheck_2295_; 
v_a_2287_ = lean_ctor_get(v___x_2276_, 0);
v_isSharedCheck_2295_ = !lean_is_exclusive(v___x_2276_);
if (v_isSharedCheck_2295_ == 0)
{
v___x_2289_ = v___x_2276_;
v_isShared_2290_ = v_isSharedCheck_2295_;
goto v_resetjp_2288_;
}
else
{
lean_inc(v_a_2287_);
lean_dec(v___x_2276_);
v___x_2289_ = lean_box(0);
v_isShared_2290_ = v_isSharedCheck_2295_;
goto v_resetjp_2288_;
}
v_resetjp_2288_:
{
lean_object* v___x_2291_; lean_object* v___x_2293_; 
v___x_2291_ = l_Lake_RemoteExec_ReclientResult_dropFetched(v_r_2275_);
lean_dec_ref(v_r_2275_);
if (v_isShared_2290_ == 0)
{
v___x_2293_ = v___x_2289_;
goto v_reusejp_2292_;
}
else
{
lean_object* v_reuseFailAlloc_2294_; 
v_reuseFailAlloc_2294_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2294_, 0, v_a_2287_);
v___x_2293_ = v_reuseFailAlloc_2294_;
goto v_reusejp_2292_;
}
v_reusejp_2292_:
{
return v___x_2293_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_run___boxed(lean_object* v_proxy_2356_, lean_object* v_action_2357_, lean_object* v_a_2358_){
_start:
{
lean_object* v_res_2359_; 
v_res_2359_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_run(v_proxy_2356_, v_action_2357_);
return v_res_2359_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_clientIO___redArg(lean_object* v_action_2360_, lean_object* v_failure_2361_){
_start:
{
lean_object* v___x_2363_; 
v___x_2363_ = lean_apply_1(v_action_2360_, lean_box(0));
if (lean_obj_tag(v___x_2363_) == 0)
{
lean_object* v_a_2364_; 
lean_dec_ref(v_failure_2361_);
v_a_2364_ = lean_ctor_get(v___x_2363_, 0);
lean_inc(v_a_2364_);
lean_dec_ref_known(v___x_2363_, 1);
return v_a_2364_;
}
else
{
lean_object* v_a_2365_; lean_object* v___x_2367_; uint8_t v_isShared_2368_; uint8_t v_isSharedCheck_2374_; 
v_a_2365_ = lean_ctor_get(v___x_2363_, 0);
v_isSharedCheck_2374_ = !lean_is_exclusive(v___x_2363_);
if (v_isSharedCheck_2374_ == 0)
{
v___x_2367_ = v___x_2363_;
v_isShared_2368_ = v_isSharedCheck_2374_;
goto v_resetjp_2366_;
}
else
{
lean_inc(v_a_2365_);
lean_dec(v___x_2363_);
v___x_2367_ = lean_box(0);
v_isShared_2368_ = v_isSharedCheck_2374_;
goto v_resetjp_2366_;
}
v_resetjp_2366_:
{
lean_object* v___x_2369_; lean_object* v___x_2370_; lean_object* v___x_2372_; 
v___x_2369_ = lean_io_error_to_string(v_a_2365_);
v___x_2370_ = lean_apply_1(v_failure_2361_, v___x_2369_);
if (v_isShared_2368_ == 0)
{
lean_ctor_set_tag(v___x_2367_, 0);
lean_ctor_set(v___x_2367_, 0, v___x_2370_);
v___x_2372_ = v___x_2367_;
goto v_reusejp_2371_;
}
else
{
lean_object* v_reuseFailAlloc_2373_; 
v_reuseFailAlloc_2373_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2373_, 0, v___x_2370_);
v___x_2372_ = v_reuseFailAlloc_2373_;
goto v_reusejp_2371_;
}
v_reusejp_2371_:
{
return v___x_2372_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_clientIO___redArg___boxed(lean_object* v_action_2375_, lean_object* v_failure_2376_, lean_object* v_a_2377_){
_start:
{
lean_object* v_res_2378_; 
v_res_2378_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_clientIO___redArg(v_action_2375_, v_failure_2376_);
return v_res_2378_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_clientIO(lean_object* v_00_u03b1_2379_, lean_object* v_action_2380_, lean_object* v_failure_2381_){
_start:
{
lean_object* v___x_2383_; 
v___x_2383_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_clientIO___redArg(v_action_2380_, v_failure_2381_);
return v___x_2383_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_clientIO___boxed(lean_object* v_00_u03b1_2384_, lean_object* v_action_2385_, lean_object* v_failure_2386_, lean_object* v_a_2387_){
_start:
{
lean_object* v_res_2388_; 
v_res_2388_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_clientIO(v_00_u03b1_2384_, v_action_2385_, v_failure_2386_);
return v_res_2388_;
}
}
static lean_object* _init_l_Lake_RemoteExec_probe___lam__0___closed__0(void){
_start:
{
uint8_t v___x_2389_; lean_object* v___x_2390_; 
v___x_2389_ = 3;
v___x_2390_ = l_Lake_RemoteExec_ErrorCode_toString(v___x_2389_);
return v___x_2390_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_probe___lam__0(lean_object* v_x_2391_){
_start:
{
uint8_t v___x_2392_; lean_object* v___x_2393_; lean_object* v___x_2394_; lean_object* v___x_2395_; lean_object* v___x_2396_; lean_object* v___x_2397_; lean_object* v___x_2398_; 
v___x_2392_ = 3;
v___x_2393_ = lean_obj_once(&l_Lake_RemoteExec_probe___lam__0___closed__0, &l_Lake_RemoteExec_probe___lam__0___closed__0_once, _init_l_Lake_RemoteExec_probe___lam__0___closed__0);
v___x_2394_ = lean_unsigned_to_nat(0u);
v___x_2395_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedError_default___closed__1));
v___x_2396_ = lean_box(0);
v___x_2397_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedKill_default___closed__0));
v___x_2398_ = lean_alloc_ctor(0, 9, 1);
lean_ctor_set(v___x_2398_, 0, v___x_2393_);
lean_ctor_set(v___x_2398_, 1, v_x_2391_);
lean_ctor_set(v___x_2398_, 2, v___x_2395_);
lean_ctor_set(v___x_2398_, 3, v___x_2394_);
lean_ctor_set(v___x_2398_, 4, v___x_2396_);
lean_ctor_set(v___x_2398_, 5, v___x_2396_);
lean_ctor_set(v___x_2398_, 6, v___x_2396_);
lean_ctor_set(v___x_2398_, 7, v___x_2395_);
lean_ctor_set(v___x_2398_, 8, v___x_2397_);
lean_ctor_set_uint8(v___x_2398_, sizeof(void*)*9, v___x_2392_);
return v___x_2398_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_probe___lam__1(lean_object* v_cfg_2411_){
_start:
{
lean_object* v___x_2413_; 
lean_inc_ref(v_cfg_2411_);
v___x_2413_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start(v_cfg_2411_);
if (lean_obj_tag(v___x_2413_) == 0)
{
lean_object* v_a_2414_; lean_object* v_lean_2415_; lean_object* v_platform_2416_; lean_object* v_leanGithash_2417_; lean_object* v_invocationId_2418_; lean_object* v_clientLabel_2419_; lean_object* v___x_2420_; lean_object* v___x_2421_; lean_object* v___x_2422_; lean_object* v___x_2423_; lean_object* v___x_2424_; lean_object* v___x_2425_; lean_object* v___x_2426_; lean_object* v___x_2427_; lean_object* v___x_2428_; uint8_t v___x_2429_; uint8_t v___x_2430_; lean_object* v___x_2431_; lean_object* v___x_2432_; lean_object* v___x_2433_; 
v_a_2414_ = lean_ctor_get(v___x_2413_, 0);
lean_inc(v_a_2414_);
lean_dec_ref_known(v___x_2413_, 1);
v_lean_2415_ = lean_ctor_get(v_cfg_2411_, 1);
lean_inc_ref(v_lean_2415_);
v_platform_2416_ = lean_ctor_get(v_cfg_2411_, 2);
lean_inc_ref(v_platform_2416_);
v_leanGithash_2417_ = lean_ctor_get(v_cfg_2411_, 3);
lean_inc_ref(v_leanGithash_2417_);
v_invocationId_2418_ = lean_ctor_get(v_cfg_2411_, 4);
lean_inc_ref(v_invocationId_2418_);
v_clientLabel_2419_ = lean_ctor_get(v_cfg_2411_, 5);
lean_inc_ref(v_clientLabel_2419_);
lean_dec_ref(v_cfg_2411_);
v___x_2420_ = ((lean_object*)(l_Lake_RemoteExec_probe___lam__1___closed__0));
v___x_2421_ = lean_unsigned_to_nat(2u);
v___x_2422_ = lean_mk_empty_array_with_capacity(v___x_2421_);
v___x_2423_ = lean_array_push(v___x_2422_, v_lean_2415_);
v___x_2424_ = lean_array_push(v___x_2423_, v___x_2420_);
v___x_2425_ = lean_unsigned_to_nat(0u);
v___x_2426_ = ((lean_object*)(l_Lake_RemoteExec_probe___lam__1___closed__1));
v___x_2427_ = lean_unsigned_to_nat(15u);
v___x_2428_ = lean_unsigned_to_nat(30u);
v___x_2429_ = 1;
v___x_2430_ = 0;
v___x_2431_ = ((lean_object*)(l_Lake_RemoteExec_probe___lam__1___closed__2));
v___x_2432_ = lean_alloc_ctor(0, 13, 2);
lean_ctor_set(v___x_2432_, 0, v___x_2424_);
lean_ctor_set(v___x_2432_, 1, v___x_2426_);
lean_ctor_set(v___x_2432_, 2, v_platform_2416_);
lean_ctor_set(v___x_2432_, 3, v___x_2427_);
lean_ctor_set(v___x_2432_, 4, v___x_2428_);
lean_ctor_set(v___x_2432_, 5, v___x_2426_);
lean_ctor_set(v___x_2432_, 6, v___x_2426_);
lean_ctor_set(v___x_2432_, 7, v___x_2426_);
lean_ctor_set(v___x_2432_, 8, v___x_2426_);
lean_ctor_set(v___x_2432_, 9, v___x_2426_);
lean_ctor_set(v___x_2432_, 10, v_invocationId_2418_);
lean_ctor_set(v___x_2432_, 11, v_clientLabel_2419_);
lean_ctor_set(v___x_2432_, 12, v___x_2431_);
lean_ctor_set_uint8(v___x_2432_, sizeof(void*)*13, v___x_2429_);
lean_ctor_set_uint8(v___x_2432_, sizeof(void*)*13 + 1, v___x_2430_);
v___x_2433_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_run(v_a_2414_, v___x_2432_);
if (lean_obj_tag(v___x_2433_) == 0)
{
lean_object* v_a_2434_; lean_object* v___x_2436_; uint8_t v_isShared_2437_; uint8_t v_isSharedCheck_2488_; 
v_a_2434_ = lean_ctor_get(v___x_2433_, 0);
v_isSharedCheck_2488_ = !lean_is_exclusive(v___x_2433_);
if (v_isSharedCheck_2488_ == 0)
{
v___x_2436_ = v___x_2433_;
v_isShared_2437_ = v_isSharedCheck_2488_;
goto v_resetjp_2435_;
}
else
{
lean_inc(v_a_2434_);
lean_dec(v___x_2433_);
v___x_2436_ = lean_box(0);
v_isShared_2437_ = v_isSharedCheck_2488_;
goto v_resetjp_2435_;
}
v_resetjp_2435_:
{
if (lean_obj_tag(v_a_2434_) == 0)
{
lean_object* v_a_2438_; lean_object* v___x_2440_; uint8_t v_isShared_2441_; uint8_t v_isSharedCheck_2448_; 
lean_dec_ref(v_leanGithash_2417_);
v_a_2438_ = lean_ctor_get(v_a_2434_, 0);
v_isSharedCheck_2448_ = !lean_is_exclusive(v_a_2434_);
if (v_isSharedCheck_2448_ == 0)
{
v___x_2440_ = v_a_2434_;
v_isShared_2441_ = v_isSharedCheck_2448_;
goto v_resetjp_2439_;
}
else
{
lean_inc(v_a_2438_);
lean_dec(v_a_2434_);
v___x_2440_ = lean_box(0);
v_isShared_2441_ = v_isSharedCheck_2448_;
goto v_resetjp_2439_;
}
v_resetjp_2439_:
{
lean_object* v___x_2443_; 
if (v_isShared_2441_ == 0)
{
v___x_2443_ = v___x_2440_;
goto v_reusejp_2442_;
}
else
{
lean_object* v_reuseFailAlloc_2447_; 
v_reuseFailAlloc_2447_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2447_, 0, v_a_2438_);
v___x_2443_ = v_reuseFailAlloc_2447_;
goto v_reusejp_2442_;
}
v_reusejp_2442_:
{
lean_object* v___x_2445_; 
if (v_isShared_2437_ == 0)
{
lean_ctor_set(v___x_2436_, 0, v___x_2443_);
v___x_2445_ = v___x_2436_;
goto v_reusejp_2444_;
}
else
{
lean_object* v_reuseFailAlloc_2446_; 
v_reuseFailAlloc_2446_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2446_, 0, v___x_2443_);
v___x_2445_ = v_reuseFailAlloc_2446_;
goto v_reusejp_2444_;
}
v_reusejp_2444_:
{
return v___x_2445_;
}
}
}
}
else
{
lean_object* v_a_2449_; lean_object* v___x_2451_; uint8_t v_isShared_2452_; uint8_t v_isSharedCheck_2487_; 
v_a_2449_ = lean_ctor_get(v_a_2434_, 0);
v_isSharedCheck_2487_ = !lean_is_exclusive(v_a_2434_);
if (v_isSharedCheck_2487_ == 0)
{
v___x_2451_ = v_a_2434_;
v_isShared_2452_ = v_isSharedCheck_2487_;
goto v_resetjp_2450_;
}
else
{
lean_inc(v_a_2449_);
lean_dec(v_a_2434_);
v___x_2451_ = lean_box(0);
v_isShared_2452_ = v_isSharedCheck_2487_;
goto v_resetjp_2450_;
}
v_resetjp_2450_:
{
lean_object* v_exitCode_2453_; lean_object* v_stdout_2454_; lean_object* v___x_2455_; lean_object* v___x_2456_; lean_object* v___x_2457_; lean_object* v_str_2458_; lean_object* v_startInclusive_2459_; lean_object* v_endExclusive_2460_; lean_object* v___x_2461_; uint8_t v___y_2463_; lean_object* v___x_2482_; uint8_t v___x_2483_; 
v_exitCode_2453_ = lean_ctor_get(v_a_2449_, 1);
lean_inc(v_exitCode_2453_);
v_stdout_2454_ = lean_ctor_get(v_a_2449_, 2);
lean_inc_ref(v_stdout_2454_);
lean_dec(v_a_2449_);
v___x_2455_ = lean_string_utf8_byte_size(v_stdout_2454_);
v___x_2456_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2456_, 0, v_stdout_2454_);
lean_ctor_set(v___x_2456_, 1, v___x_2425_);
lean_ctor_set(v___x_2456_, 2, v___x_2455_);
v___x_2457_ = l_String_Slice_trimAscii(v___x_2456_);
v_str_2458_ = lean_ctor_get(v___x_2457_, 0);
lean_inc_ref(v_str_2458_);
v_startInclusive_2459_ = lean_ctor_get(v___x_2457_, 1);
lean_inc(v_startInclusive_2459_);
v_endExclusive_2460_ = lean_ctor_get(v___x_2457_, 2);
lean_inc(v_endExclusive_2460_);
lean_dec_ref(v___x_2457_);
v___x_2461_ = lean_string_utf8_extract_fast(v_str_2458_, v_startInclusive_2459_, v_endExclusive_2460_);
lean_dec(v_endExclusive_2460_);
lean_dec(v_startInclusive_2459_);
lean_dec_ref(v_str_2458_);
v___x_2482_ = lean_obj_once(&l_Lake_RemoteExec_instInhabitedRunResult_default___closed__0, &l_Lake_RemoteExec_instInhabitedRunResult_default___closed__0_once, _init_l_Lake_RemoteExec_instInhabitedRunResult_default___closed__0);
v___x_2483_ = lean_int_dec_eq(v_exitCode_2453_, v___x_2482_);
lean_dec(v_exitCode_2453_);
if (v___x_2483_ == 0)
{
lean_dec_ref(v_leanGithash_2417_);
v___y_2463_ = v___x_2430_;
goto v___jp_2462_;
}
else
{
lean_object* v___x_2484_; uint8_t v___x_2485_; 
v___x_2484_ = lean_string_utf8_byte_size(v_leanGithash_2417_);
v___x_2485_ = lean_nat_dec_eq(v___x_2484_, v___x_2425_);
if (v___x_2485_ == 0)
{
uint8_t v___x_2486_; 
v___x_2486_ = lean_string_dec_eq(v___x_2461_, v_leanGithash_2417_);
lean_dec_ref(v_leanGithash_2417_);
v___y_2463_ = v___x_2486_;
goto v___jp_2462_;
}
else
{
lean_dec_ref(v_leanGithash_2417_);
v___y_2463_ = v___x_2430_;
goto v___jp_2462_;
}
}
v___jp_2462_:
{
lean_object* v___x_2464_; lean_object* v___x_2465_; lean_object* v___x_2466_; lean_object* v___x_2467_; lean_object* v___x_2468_; lean_object* v___x_2469_; lean_object* v___x_2470_; lean_object* v___x_2471_; lean_object* v___x_2472_; lean_object* v___x_2473_; lean_object* v___x_2474_; lean_object* v___x_2475_; lean_object* v___x_2477_; 
v___x_2464_ = ((lean_object*)(l_Lake_RemoteExec_probe___lam__1___closed__5));
v___x_2465_ = ((lean_object*)(l_Lake_RemoteExec_probe___lam__1___closed__6));
v___x_2466_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2466_, 0, v___x_2461_);
v___x_2467_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2467_, 0, v___x_2465_);
lean_ctor_set(v___x_2467_, 1, v___x_2466_);
v___x_2468_ = ((lean_object*)(l_Lake_RemoteExec_probe___lam__1___closed__7));
v___x_2469_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_2469_, 0, v___y_2463_);
v___x_2470_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2470_, 0, v___x_2468_);
lean_ctor_set(v___x_2470_, 1, v___x_2469_);
v___x_2471_ = lean_box(0);
v___x_2472_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2472_, 0, v___x_2470_);
lean_ctor_set(v___x_2472_, 1, v___x_2471_);
v___x_2473_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2473_, 0, v___x_2467_);
lean_ctor_set(v___x_2473_, 1, v___x_2472_);
v___x_2474_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2474_, 0, v___x_2464_);
lean_ctor_set(v___x_2474_, 1, v___x_2473_);
v___x_2475_ = l_Lean_Json_mkObj(v___x_2474_);
lean_dec_ref_known(v___x_2474_, 2);
if (v_isShared_2452_ == 0)
{
lean_ctor_set(v___x_2451_, 0, v___x_2475_);
v___x_2477_ = v___x_2451_;
goto v_reusejp_2476_;
}
else
{
lean_object* v_reuseFailAlloc_2481_; 
v_reuseFailAlloc_2481_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2481_, 0, v___x_2475_);
v___x_2477_ = v_reuseFailAlloc_2481_;
goto v_reusejp_2476_;
}
v_reusejp_2476_:
{
lean_object* v___x_2479_; 
if (v_isShared_2437_ == 0)
{
lean_ctor_set(v___x_2436_, 0, v___x_2477_);
v___x_2479_ = v___x_2436_;
goto v_reusejp_2478_;
}
else
{
lean_object* v_reuseFailAlloc_2480_; 
v_reuseFailAlloc_2480_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2480_, 0, v___x_2477_);
v___x_2479_ = v_reuseFailAlloc_2480_;
goto v_reusejp_2478_;
}
v_reusejp_2478_:
{
return v___x_2479_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_2489_; lean_object* v___x_2491_; uint8_t v_isShared_2492_; uint8_t v_isSharedCheck_2496_; 
lean_dec_ref(v_leanGithash_2417_);
v_a_2489_ = lean_ctor_get(v___x_2433_, 0);
v_isSharedCheck_2496_ = !lean_is_exclusive(v___x_2433_);
if (v_isSharedCheck_2496_ == 0)
{
v___x_2491_ = v___x_2433_;
v_isShared_2492_ = v_isSharedCheck_2496_;
goto v_resetjp_2490_;
}
else
{
lean_inc(v_a_2489_);
lean_dec(v___x_2433_);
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
v_reuseFailAlloc_2495_ = lean_alloc_ctor(1, 1, 0);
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
}
else
{
lean_object* v_a_2497_; lean_object* v___x_2499_; uint8_t v_isShared_2500_; uint8_t v_isSharedCheck_2504_; 
lean_dec_ref(v_cfg_2411_);
v_a_2497_ = lean_ctor_get(v___x_2413_, 0);
v_isSharedCheck_2504_ = !lean_is_exclusive(v___x_2413_);
if (v_isSharedCheck_2504_ == 0)
{
v___x_2499_ = v___x_2413_;
v_isShared_2500_ = v_isSharedCheck_2504_;
goto v_resetjp_2498_;
}
else
{
lean_inc(v_a_2497_);
lean_dec(v___x_2413_);
v___x_2499_ = lean_box(0);
v_isShared_2500_ = v_isSharedCheck_2504_;
goto v_resetjp_2498_;
}
v_resetjp_2498_:
{
lean_object* v___x_2502_; 
if (v_isShared_2500_ == 0)
{
v___x_2502_ = v___x_2499_;
goto v_reusejp_2501_;
}
else
{
lean_object* v_reuseFailAlloc_2503_; 
v_reuseFailAlloc_2503_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2503_, 0, v_a_2497_);
v___x_2502_ = v_reuseFailAlloc_2503_;
goto v_reusejp_2501_;
}
v_reusejp_2501_:
{
return v___x_2502_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_probe___lam__1___boxed(lean_object* v_cfg_2505_, lean_object* v___y_2506_){
_start:
{
lean_object* v_res_2507_; 
v_res_2507_ = l_Lake_RemoteExec_probe___lam__1(v_cfg_2505_);
return v_res_2507_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_probe(lean_object* v_cfg_2509_){
_start:
{
lean_object* v___f_2511_; lean_object* v___f_2512_; lean_object* v___x_2513_; 
v___f_2511_ = ((lean_object*)(l_Lake_RemoteExec_probe___closed__0));
v___f_2512_ = lean_alloc_closure((void*)(l_Lake_RemoteExec_probe___lam__1___boxed), 2, 1);
lean_closure_set(v___f_2512_, 0, v_cfg_2509_);
v___x_2513_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_clientIO___redArg(v___f_2512_, v___f_2511_);
return v___x_2513_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_probe___boxed(lean_object* v_cfg_2514_, lean_object* v_a_2515_){
_start:
{
lean_object* v_res_2516_; 
v_res_2516_ = l_Lake_RemoteExec_probe(v_cfg_2514_);
return v_res_2516_;
}
}
static lean_object* _init_l_Lake_RemoteExec_otherCompilerExitCode___closed__0(void){
_start:
{
lean_object* v___x_2521_; lean_object* v___x_2522_; 
v___x_2521_ = lean_unsigned_to_nat(79u);
v___x_2522_ = lean_nat_to_int(v___x_2521_);
return v___x_2522_;
}
}
static lean_object* _init_l_Lake_RemoteExec_otherCompilerExitCode(void){
_start:
{
lean_object* v___x_2523_; 
v___x_2523_ = lean_obj_once(&l_Lake_RemoteExec_otherCompilerExitCode___closed__0, &l_Lake_RemoteExec_otherCompilerExitCode___closed__0_once, _init_l_Lake_RemoteExec_otherCompilerExitCode___closed__0);
return v___x_2523_;
}
}
LEAN_EXPORT uint8_t l_List_any___at___00Lake_RemoteExec_RunResult_otherCompiler_spec__0(lean_object* v_x_2525_){
_start:
{
if (lean_obj_tag(v_x_2525_) == 0)
{
uint8_t v___x_2526_; 
v___x_2526_ = 0;
return v___x_2526_;
}
else
{
lean_object* v_head_2527_; lean_object* v_tail_2528_; lean_object* v___x_2529_; lean_object* v___x_2530_; uint8_t v___x_2531_; 
v_head_2527_ = lean_ctor_get(v_x_2525_, 0);
v_tail_2528_ = lean_ctor_get(v_x_2525_, 1);
v___x_2529_ = lean_string_utf8_byte_size(v_head_2527_);
v___x_2530_ = lean_unsigned_to_nat(13u);
v___x_2531_ = lean_nat_dec_le(v___x_2530_, v___x_2529_);
if (v___x_2531_ == 0)
{
v_x_2525_ = v_tail_2528_;
goto _start;
}
else
{
lean_object* v___x_2533_; lean_object* v___x_2534_; uint8_t v___x_2535_; 
v___x_2533_ = ((lean_object*)(l_List_any___at___00Lake_RemoteExec_RunResult_otherCompiler_spec__0___closed__0));
v___x_2534_ = lean_unsigned_to_nat(0u);
v___x_2535_ = lean_string_memcmp(v_head_2527_, v___x_2533_, v___x_2534_, v___x_2534_, v___x_2530_);
if (v___x_2535_ == 0)
{
v_x_2525_ = v_tail_2528_;
goto _start;
}
else
{
return v___x_2535_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00Lake_RemoteExec_RunResult_otherCompiler_spec__0___boxed(lean_object* v_x_2537_){
_start:
{
uint8_t v_res_2538_; lean_object* v_r_2539_; 
v_res_2538_ = l_List_any___at___00Lake_RemoteExec_RunResult_otherCompiler_spec__0(v_x_2537_);
lean_dec(v_x_2537_);
v_r_2539_ = lean_box(v_res_2538_);
return v_r_2539_;
}
}
LEAN_EXPORT uint8_t l_Lake_RemoteExec_RunResult_otherCompiler(lean_object* v_r_2540_){
_start:
{
lean_object* v_exitCode_2541_; lean_object* v_stderr_2542_; lean_object* v___x_2543_; uint8_t v___x_2544_; 
v_exitCode_2541_ = lean_ctor_get(v_r_2540_, 1);
v_stderr_2542_ = lean_ctor_get(v_r_2540_, 3);
v___x_2543_ = l_Lake_RemoteExec_otherCompilerExitCode;
v___x_2544_ = lean_int_dec_eq(v_exitCode_2541_, v___x_2543_);
if (v___x_2544_ == 0)
{
return v___x_2544_;
}
else
{
lean_object* v___x_2545_; lean_object* v___x_2546_; lean_object* v___x_2547_; lean_object* v___x_2548_; uint8_t v___x_2549_; 
v___x_2545_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___closed__0));
v___x_2546_ = lean_unsigned_to_nat(0u);
v___x_2547_ = lean_box(0);
v___x_2548_ = l_String_splitOnAux(v_stderr_2542_, v___x_2545_, v___x_2546_, v___x_2546_, v___x_2546_, v___x_2547_);
v___x_2549_ = l_List_any___at___00Lake_RemoteExec_RunResult_otherCompiler_spec__0(v___x_2548_);
lean_dec(v___x_2548_);
return v___x_2549_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_RunResult_otherCompiler___boxed(lean_object* v_r_2550_){
_start:
{
uint8_t v_res_2551_; lean_object* v_r_2552_; 
v_res_2551_ = l_Lake_RemoteExec_RunResult_otherCompiler(v_r_2550_);
lean_dec_ref(v_r_2550_);
v_r_2552_ = lean_box(v_res_2551_);
return v_r_2552_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_LaunchRecords_names(lean_object* v_r_2553_){
_start:
{
lean_object* v_messages_2554_; lean_object* v_digests_2555_; lean_object* v_hashes_2556_; lean_object* v___x_2557_; lean_object* v___x_2558_; lean_object* v___x_2559_; lean_object* v___x_2560_; lean_object* v___x_2561_; 
v_messages_2554_ = lean_ctor_get(v_r_2553_, 0);
lean_inc_ref(v_messages_2554_);
v_digests_2555_ = lean_ctor_get(v_r_2553_, 1);
lean_inc_ref(v_digests_2555_);
v_hashes_2556_ = lean_ctor_get(v_r_2553_, 2);
lean_inc_ref(v_hashes_2556_);
lean_dec_ref(v_r_2553_);
v___x_2557_ = lean_unsigned_to_nat(3u);
v___x_2558_ = lean_mk_empty_array_with_capacity(v___x_2557_);
v___x_2559_ = lean_array_push(v___x_2558_, v_messages_2554_);
v___x_2560_ = lean_array_push(v___x_2559_, v_digests_2555_);
v___x_2561_ = lean_array_push(v___x_2560_, v_hashes_2556_);
return v___x_2561_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_RemoteExec_decodeOutputHashes_spec__0(lean_object* v_s_2562_, lean_object* v_pos_2563_){
_start:
{
lean_object* v_str_2564_; lean_object* v_startInclusive_2565_; lean_object* v_endExclusive_2566_; lean_object* v___x_2567_; lean_object* v___x_2568_; lean_object* v___x_2569_; uint8_t v_decide_2570_; 
v_str_2564_ = lean_ctor_get(v_s_2562_, 0);
v_startInclusive_2565_ = lean_ctor_get(v_s_2562_, 1);
v_endExclusive_2566_ = lean_ctor_get(v_s_2562_, 2);
v___x_2567_ = lean_nat_add(v_startInclusive_2565_, v_pos_2563_);
v___x_2568_ = lean_unsigned_to_nat(0u);
v___x_2569_ = lean_nat_sub(v_endExclusive_2566_, v___x_2567_);
v_decide_2570_ = lean_nat_dec_eq(v___x_2568_, v___x_2569_);
lean_dec(v___x_2569_);
if (v_decide_2570_ == 0)
{
uint32_t v___x_2571_; uint32_t v___x_2572_; uint8_t v___x_2573_; 
v___x_2571_ = lean_string_utf8_get_fast(v_str_2564_, v___x_2567_);
v___x_2572_ = 48;
v___x_2573_ = lean_uint32_dec_le(v___x_2572_, v___x_2571_);
if (v___x_2573_ == 0)
{
lean_dec(v___x_2567_);
return v_pos_2563_;
}
else
{
uint32_t v___x_2574_; uint8_t v___x_2575_; 
v___x_2574_ = 57;
v___x_2575_ = lean_uint32_dec_le(v___x_2571_, v___x_2574_);
if (v___x_2575_ == 0)
{
lean_dec(v___x_2567_);
return v_pos_2563_;
}
else
{
lean_object* v___x_2576_; lean_object* v___x_2577_; lean_object* v___x_2578_; lean_object* v___x_2579_; lean_object* v___x_2580_; uint8_t v___x_2581_; 
v___x_2576_ = lean_string_utf8_next_fast(v_str_2564_, v___x_2567_);
v___x_2577_ = lean_nat_sub(v___x_2576_, v___x_2567_);
lean_dec(v___x_2567_);
v___x_2578_ = lean_nat_add(v_pos_2563_, v___x_2577_);
lean_dec(v___x_2577_);
v___x_2579_ = lean_unsigned_to_nat(1u);
v___x_2580_ = lean_nat_add(v_pos_2563_, v___x_2579_);
v___x_2581_ = lean_nat_dec_le(v___x_2580_, v___x_2578_);
lean_dec(v___x_2580_);
if (v___x_2581_ == 0)
{
lean_dec(v___x_2578_);
return v_pos_2563_;
}
else
{
lean_dec(v_pos_2563_);
v_pos_2563_ = v___x_2578_;
goto _start;
}
}
}
}
else
{
lean_dec(v___x_2567_);
return v_pos_2563_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_RemoteExec_decodeOutputHashes_spec__0___boxed(lean_object* v_s_2583_, lean_object* v_pos_2584_){
_start:
{
lean_object* v_res_2585_; 
v_res_2585_ = l_String_Slice_Pos_skipWhile___at___00Lake_RemoteExec_decodeOutputHashes_spec__0(v_s_2583_, v_pos_2584_);
lean_dec_ref(v_s_2583_);
return v_res_2585_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_decodeOutputHashes_spec__1___closed__1(void){
_start:
{
lean_object* v___x_2587_; 
v___x_2587_ = lean_cstr_to_nat("18446744073709551616");
return v___x_2587_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_decodeOutputHashes_spec__1(size_t v_sz_2588_, size_t v_i_2589_, lean_object* v_bs_2590_){
_start:
{
uint8_t v___x_2591_; 
v___x_2591_ = lean_usize_dec_lt(v_i_2589_, v_sz_2588_);
if (v___x_2591_ == 0)
{
lean_object* v___x_2592_; 
v___x_2592_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2592_, 0, v_bs_2590_);
return v___x_2592_;
}
else
{
lean_object* v_v_2593_; lean_object* v___x_2594_; lean_object* v___x_2595_; lean_object* v___x_2596_; lean_object* v___x_2597_; 
v_v_2593_ = lean_array_uget_borrowed(v_bs_2590_, v_i_2589_);
v___x_2594_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_decodeOutputHashes_spec__1___closed__0));
v___x_2595_ = lean_unsigned_to_nat(0u);
v___x_2596_ = lean_box(0);
v___x_2597_ = l_String_splitOnAux(v_v_2593_, v___x_2594_, v___x_2595_, v___x_2595_, v___x_2595_, v___x_2596_);
if (lean_obj_tag(v___x_2597_) == 1)
{
lean_object* v_tail_2598_; 
v_tail_2598_ = lean_ctor_get(v___x_2597_, 1);
lean_inc(v_tail_2598_);
if (lean_obj_tag(v_tail_2598_) == 1)
{
lean_object* v_tail_2599_; 
v_tail_2599_ = lean_ctor_get(v_tail_2598_, 1);
lean_inc(v_tail_2599_);
if (lean_obj_tag(v_tail_2599_) == 1)
{
lean_object* v_tail_2600_; 
v_tail_2600_ = lean_ctor_get(v_tail_2599_, 1);
if (lean_obj_tag(v_tail_2600_) == 0)
{
lean_object* v_head_2601_; lean_object* v_head_2602_; lean_object* v___x_2604_; uint8_t v_isShared_2605_; uint8_t v_isSharedCheck_2641_; 
v_head_2601_ = lean_ctor_get(v___x_2597_, 0);
lean_inc(v_head_2601_);
lean_dec_ref_known(v___x_2597_, 2);
v_head_2602_ = lean_ctor_get(v_tail_2598_, 0);
v_isSharedCheck_2641_ = !lean_is_exclusive(v_tail_2598_);
if (v_isSharedCheck_2641_ == 0)
{
lean_object* v_unused_2642_; 
v_unused_2642_ = lean_ctor_get(v_tail_2598_, 1);
lean_dec(v_unused_2642_);
v___x_2604_ = v_tail_2598_;
v_isShared_2605_ = v_isSharedCheck_2641_;
goto v_resetjp_2603_;
}
else
{
lean_inc(v_head_2602_);
lean_dec(v_tail_2598_);
v___x_2604_ = lean_box(0);
v_isShared_2605_ = v_isSharedCheck_2641_;
goto v_resetjp_2603_;
}
v_resetjp_2603_:
{
lean_object* v_head_2606_; lean_object* v___x_2608_; uint8_t v_isShared_2609_; uint8_t v_isSharedCheck_2639_; 
v_head_2606_ = lean_ctor_get(v_tail_2599_, 0);
v_isSharedCheck_2639_ = !lean_is_exclusive(v_tail_2599_);
if (v_isSharedCheck_2639_ == 0)
{
lean_object* v_unused_2640_; 
v_unused_2640_ = lean_ctor_get(v_tail_2599_, 1);
lean_dec(v_unused_2640_);
v___x_2608_ = v_tail_2599_;
v_isShared_2609_ = v_isSharedCheck_2639_;
goto v_resetjp_2607_;
}
else
{
lean_inc(v_head_2606_);
lean_dec(v_tail_2599_);
v___x_2608_ = lean_box(0);
v_isShared_2609_ = v_isSharedCheck_2639_;
goto v_resetjp_2607_;
}
v_resetjp_2607_:
{
lean_object* v___x_2610_; uint8_t v___x_2611_; 
v___x_2610_ = lean_string_utf8_byte_size(v_head_2606_);
v___x_2611_ = lean_nat_dec_eq(v___x_2610_, v___x_2595_);
if (v___x_2611_ == 0)
{
lean_object* v___x_2612_; lean_object* v___x_2613_; uint8_t v_decide_2614_; 
v___x_2612_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2612_, 0, v_head_2606_);
lean_ctor_set(v___x_2612_, 1, v___x_2595_);
lean_ctor_set(v___x_2612_, 2, v___x_2610_);
v___x_2613_ = l_String_Slice_Pos_skipWhile___at___00Lake_RemoteExec_decodeOutputHashes_spec__0(v___x_2612_, v___x_2595_);
v_decide_2614_ = lean_nat_dec_eq(v___x_2613_, v___x_2610_);
lean_dec(v___x_2613_);
if (v_decide_2614_ == 0)
{
lean_object* v___x_2615_; 
lean_dec_ref_known(v___x_2612_, 3);
lean_del_object(v___x_2608_);
lean_del_object(v___x_2604_);
lean_dec(v_head_2602_);
lean_dec(v_head_2601_);
lean_dec_ref(v_bs_2590_);
v___x_2615_ = lean_box(0);
return v___x_2615_;
}
else
{
lean_object* v___x_2616_; 
v___x_2616_ = l_String_Slice_toNat_x3f(v___x_2612_);
lean_dec_ref_known(v___x_2612_, 3);
if (lean_obj_tag(v___x_2616_) == 0)
{
lean_object* v___x_2617_; 
lean_del_object(v___x_2608_);
lean_del_object(v___x_2604_);
lean_dec(v_head_2602_);
lean_dec(v_head_2601_);
lean_dec_ref(v_bs_2590_);
v___x_2617_ = lean_box(0);
return v___x_2617_;
}
else
{
lean_object* v_val_2618_; lean_object* v___x_2619_; uint8_t v___x_2620_; 
v_val_2618_ = lean_ctor_get(v___x_2616_, 0);
lean_inc(v_val_2618_);
lean_dec_ref_known(v___x_2616_, 1);
v___x_2619_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_decodeOutputHashes_spec__1___closed__1, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_decodeOutputHashes_spec__1___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_decodeOutputHashes_spec__1___closed__1);
v___x_2620_ = lean_nat_dec_lt(v_val_2618_, v___x_2619_);
if (v___x_2620_ == 0)
{
lean_object* v___x_2621_; 
lean_dec(v_val_2618_);
lean_del_object(v___x_2608_);
lean_del_object(v___x_2604_);
lean_dec(v_head_2602_);
lean_dec(v_head_2601_);
lean_dec_ref(v_bs_2590_);
v___x_2621_ = lean_box(0);
return v___x_2621_;
}
else
{
lean_object* v___x_2622_; 
v___x_2622_ = l_Lake_RemoteExec_Digest_ofString_x3f(v_head_2602_);
lean_dec(v_head_2602_);
if (lean_obj_tag(v___x_2622_) == 0)
{
lean_object* v___x_2623_; 
lean_dec(v_val_2618_);
lean_del_object(v___x_2608_);
lean_del_object(v___x_2604_);
lean_dec(v_head_2601_);
lean_dec_ref(v_bs_2590_);
v___x_2623_ = lean_box(0);
return v___x_2623_;
}
else
{
lean_object* v_val_2624_; lean_object* v_bs_x27_2625_; uint64_t v___x_2626_; lean_object* v___x_2627_; lean_object* v___x_2629_; 
v_val_2624_ = lean_ctor_get(v___x_2622_, 0);
lean_inc(v_val_2624_);
lean_dec_ref_known(v___x_2622_, 1);
v_bs_x27_2625_ = lean_array_uset(v_bs_2590_, v_i_2589_, v___x_2595_);
v___x_2626_ = lean_uint64_of_nat(v_val_2618_);
lean_dec(v_val_2618_);
v___x_2627_ = lean_box_uint64(v___x_2626_);
if (v_isShared_2609_ == 0)
{
lean_ctor_set_tag(v___x_2608_, 0);
lean_ctor_set(v___x_2608_, 1, v___x_2627_);
lean_ctor_set(v___x_2608_, 0, v_val_2624_);
v___x_2629_ = v___x_2608_;
goto v_reusejp_2628_;
}
else
{
lean_object* v_reuseFailAlloc_2637_; 
v_reuseFailAlloc_2637_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2637_, 0, v_val_2624_);
lean_ctor_set(v_reuseFailAlloc_2637_, 1, v___x_2627_);
v___x_2629_ = v_reuseFailAlloc_2637_;
goto v_reusejp_2628_;
}
v_reusejp_2628_:
{
lean_object* v___x_2631_; 
if (v_isShared_2605_ == 0)
{
lean_ctor_set_tag(v___x_2604_, 0);
lean_ctor_set(v___x_2604_, 1, v___x_2629_);
lean_ctor_set(v___x_2604_, 0, v_head_2601_);
v___x_2631_ = v___x_2604_;
goto v_reusejp_2630_;
}
else
{
lean_object* v_reuseFailAlloc_2636_; 
v_reuseFailAlloc_2636_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2636_, 0, v_head_2601_);
lean_ctor_set(v_reuseFailAlloc_2636_, 1, v___x_2629_);
v___x_2631_ = v_reuseFailAlloc_2636_;
goto v_reusejp_2630_;
}
v_reusejp_2630_:
{
size_t v___x_2632_; size_t v___x_2633_; lean_object* v___x_2634_; 
v___x_2632_ = ((size_t)1ULL);
v___x_2633_ = lean_usize_add(v_i_2589_, v___x_2632_);
v___x_2634_ = lean_array_uset(v_bs_x27_2625_, v_i_2589_, v___x_2631_);
v_i_2589_ = v___x_2633_;
v_bs_2590_ = v___x_2634_;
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
lean_object* v___x_2638_; 
lean_del_object(v___x_2608_);
lean_dec(v_head_2606_);
lean_del_object(v___x_2604_);
lean_dec(v_head_2602_);
lean_dec(v_head_2601_);
lean_dec_ref(v_bs_2590_);
v___x_2638_ = lean_box(0);
return v___x_2638_;
}
}
}
}
else
{
lean_object* v___x_2643_; 
lean_dec_ref_known(v_tail_2599_, 2);
lean_dec_ref_known(v_tail_2598_, 2);
lean_dec_ref_known(v___x_2597_, 2);
lean_dec_ref(v_bs_2590_);
v___x_2643_ = lean_box(0);
return v___x_2643_;
}
}
else
{
lean_object* v___x_2644_; 
lean_dec_ref_known(v_tail_2598_, 2);
lean_dec(v_tail_2599_);
lean_dec_ref_known(v___x_2597_, 2);
lean_dec_ref(v_bs_2590_);
v___x_2644_ = lean_box(0);
return v___x_2644_;
}
}
else
{
lean_object* v___x_2645_; 
lean_dec(v_tail_2598_);
lean_dec_ref_known(v___x_2597_, 2);
lean_dec_ref(v_bs_2590_);
v___x_2645_ = lean_box(0);
return v___x_2645_;
}
}
else
{
lean_object* v___x_2646_; 
lean_dec(v___x_2597_);
lean_dec_ref(v_bs_2590_);
v___x_2646_ = lean_box(0);
return v___x_2646_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_decodeOutputHashes_spec__1___boxed(lean_object* v_sz_2647_, lean_object* v_i_2648_, lean_object* v_bs_2649_){
_start:
{
size_t v_sz_boxed_2650_; size_t v_i_boxed_2651_; lean_object* v_res_2652_; 
v_sz_boxed_2650_ = lean_unbox_usize(v_sz_2647_);
lean_dec(v_sz_2647_);
v_i_boxed_2651_ = lean_unbox_usize(v_i_2648_);
lean_dec(v_i_2648_);
v_res_2652_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_decodeOutputHashes_spec__1(v_sz_boxed_2650_, v_i_boxed_2651_, v_bs_2649_);
return v_res_2652_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_decodeOutputHashes(lean_object* v_bytes_2656_){
_start:
{
uint8_t v___x_2659_; 
v___x_2659_ = lean_string_validate_utf8(v_bytes_2656_);
if (v___x_2659_ == 0)
{
lean_dec_ref(v_bytes_2656_);
goto v___jp_2657_;
}
else
{
lean_object* v___x_2660_; lean_object* v___x_2661_; lean_object* v___x_2662_; lean_object* v___x_2663_; lean_object* v___x_2664_; 
v___x_2660_ = lean_string_from_utf8_unchecked(v_bytes_2656_);
v___x_2661_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readMemoryKill___closed__0));
v___x_2662_ = lean_unsigned_to_nat(0u);
v___x_2663_ = lean_box(0);
v___x_2664_ = l_String_splitOnAux(v___x_2660_, v___x_2661_, v___x_2662_, v___x_2662_, v___x_2662_, v___x_2663_);
lean_dec_ref(v___x_2660_);
if (lean_obj_tag(v___x_2664_) == 1)
{
lean_object* v_head_2665_; lean_object* v_tail_2666_; lean_object* v___x_2667_; uint8_t v___x_2668_; 
v_head_2665_ = lean_ctor_get(v___x_2664_, 0);
lean_inc(v_head_2665_);
v_tail_2666_ = lean_ctor_get(v___x_2664_, 1);
lean_inc(v_tail_2666_);
lean_dec_ref_known(v___x_2664_, 2);
v___x_2667_ = ((lean_object*)(l_Lake_RemoteExec_decodeOutputHashes___closed__1));
v___x_2668_ = lean_string_dec_eq(v_head_2665_, v___x_2667_);
lean_dec(v_head_2665_);
if (v___x_2668_ == 0)
{
lean_dec(v_tail_2666_);
goto v___jp_2657_;
}
else
{
lean_object* v___x_2669_; 
v___x_2669_ = l_List_getLast_x3f___redArg(v_tail_2666_);
if (lean_obj_tag(v___x_2669_) == 0)
{
lean_dec(v_tail_2666_);
goto v___jp_2657_;
}
else
{
lean_object* v_val_2670_; lean_object* v___x_2671_; uint8_t v___x_2672_; 
v_val_2670_ = lean_ctor_get(v___x_2669_, 0);
lean_inc(v_val_2670_);
lean_dec_ref_known(v___x_2669_, 1);
v___x_2671_ = lean_string_utf8_byte_size(v_val_2670_);
lean_dec(v_val_2670_);
v___x_2672_ = lean_nat_dec_eq(v___x_2671_, v___x_2662_);
if (v___x_2672_ == 0)
{
lean_dec(v_tail_2666_);
goto v___jp_2657_;
}
else
{
lean_object* v___x_2673_; lean_object* v___x_2674_; lean_object* v___x_2675_; lean_object* v___x_2676_; size_t v_sz_2677_; size_t v___x_2678_; lean_object* v___x_2679_; 
v___x_2673_ = lean_array_mk(v_tail_2666_);
v___x_2674_ = lean_array_pop(v___x_2673_);
v___x_2675_ = lean_array_to_list(v___x_2674_);
v___x_2676_ = lean_array_mk(v___x_2675_);
v_sz_2677_ = lean_array_size(v___x_2676_);
v___x_2678_ = ((size_t)0ULL);
v___x_2679_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_decodeOutputHashes_spec__1(v_sz_2677_, v___x_2678_, v___x_2676_);
if (lean_obj_tag(v___x_2679_) == 0)
{
goto v___jp_2657_;
}
else
{
lean_object* v_val_2680_; 
v_val_2680_ = lean_ctor_get(v___x_2679_, 0);
lean_inc(v_val_2680_);
lean_dec_ref_known(v___x_2679_, 1);
return v_val_2680_;
}
}
}
}
}
else
{
lean_dec(v___x_2664_);
goto v___jp_2657_;
}
}
v___jp_2657_:
{
lean_object* v___x_2658_; 
v___x_2658_ = ((lean_object*)(l_Lake_RemoteExec_decodeOutputHashes___closed__0));
return v___x_2658_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_launch___lam__0(lean_object* v_00___2681_){
_start:
{
lean_object* v___x_2682_; 
v___x_2682_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_run___closed__0));
return v___x_2682_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_launch_spec__0(size_t v_sz_2684_, size_t v_i_2685_, lean_object* v_bs_2686_){
_start:
{
uint8_t v___x_2687_; 
v___x_2687_ = lean_usize_dec_lt(v_i_2685_, v_sz_2684_);
if (v___x_2687_ == 0)
{
return v_bs_2686_;
}
else
{
lean_object* v_v_2688_; lean_object* v_fst_2689_; lean_object* v_snd_2690_; lean_object* v___x_2691_; lean_object* v_bs_x27_2692_; lean_object* v___x_2693_; lean_object* v___x_2694_; lean_object* v___x_2695_; size_t v___x_2696_; size_t v___x_2697_; lean_object* v___x_2698_; 
v_v_2688_ = lean_array_uget_borrowed(v_bs_2686_, v_i_2685_);
v_fst_2689_ = lean_ctor_get(v_v_2688_, 0);
lean_inc(v_fst_2689_);
v_snd_2690_ = lean_ctor_get(v_v_2688_, 1);
lean_inc(v_snd_2690_);
v___x_2691_ = lean_unsigned_to_nat(0u);
v_bs_x27_2692_ = lean_array_uset(v_bs_2686_, v_i_2685_, v___x_2691_);
v___x_2693_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_launch_spec__0___closed__0));
v___x_2694_ = lean_string_append(v_fst_2689_, v___x_2693_);
v___x_2695_ = lean_string_append(v___x_2694_, v_snd_2690_);
lean_dec(v_snd_2690_);
v___x_2696_ = ((size_t)1ULL);
v___x_2697_ = lean_usize_add(v_i_2685_, v___x_2696_);
v___x_2698_ = lean_array_uset(v_bs_x27_2692_, v_i_2685_, v___x_2695_);
v_i_2685_ = v___x_2697_;
v_bs_2686_ = v___x_2698_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_launch_spec__0___boxed(lean_object* v_sz_2700_, lean_object* v_i_2701_, lean_object* v_bs_2702_){
_start:
{
size_t v_sz_boxed_2703_; size_t v_i_boxed_2704_; lean_object* v_res_2705_; 
v_sz_boxed_2703_ = lean_unbox_usize(v_sz_2700_);
lean_dec(v_sz_2700_);
v_i_boxed_2704_ = lean_unbox_usize(v_i_2701_);
lean_dec(v_i_2701_);
v_res_2705_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_launch_spec__0(v_sz_boxed_2703_, v_i_boxed_2704_, v_bs_2702_);
return v_res_2705_;
}
}
static lean_object* _init_l_Lake_RemoteExec_launch___closed__3(void){
_start:
{
lean_object* v___x_2715_; lean_object* v___x_2716_; 
v___x_2715_ = lean_box(0);
v___x_2716_ = l_Lake_RemoteExec_launch___lam__0(v___x_2715_);
return v___x_2716_;
}
}
static lean_object* _init_l_Lake_RemoteExec_launch___closed__6(void){
_start:
{
lean_object* v___x_2719_; lean_object* v___x_2720_; lean_object* v___x_2721_; lean_object* v___x_2722_; 
v___x_2719_ = ((lean_object*)(l_Lake_RemoteExec_launch___closed__4));
v___x_2720_ = lean_unsigned_to_nat(5u);
v___x_2721_ = lean_mk_empty_array_with_capacity(v___x_2720_);
v___x_2722_ = lean_array_push(v___x_2721_, v___x_2719_);
return v___x_2722_;
}
}
static lean_object* _init_l_Lake_RemoteExec_launch___closed__7(void){
_start:
{
lean_object* v___x_2723_; lean_object* v___x_2724_; lean_object* v___x_2725_; lean_object* v___x_2726_; 
v___x_2723_ = ((lean_object*)(l_Lake_RemoteExec_requireCompilerArg___closed__0));
v___x_2724_ = lean_unsigned_to_nat(2u);
v___x_2725_ = lean_mk_empty_array_with_capacity(v___x_2724_);
v___x_2726_ = lean_array_push(v___x_2725_, v___x_2723_);
return v___x_2726_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_launch(lean_object* v_env_2727_, lean_object* v_records_x3f_2728_, lean_object* v_argv_2729_, lean_object* v_compiler_x3f_2730_){
_start:
{
lean_object* v___y_2732_; lean_object* v___y_2733_; lean_object* v___x_2738_; size_t v_sz_2739_; size_t v___x_2740_; lean_object* v___x_2741_; lean_object* v___x_2742_; lean_object* v___y_2744_; 
v___x_2738_ = ((lean_object*)(l_Lake_RemoteExec_launch___closed__2));
v_sz_2739_ = lean_array_size(v_env_2727_);
v___x_2740_ = ((size_t)0ULL);
v___x_2741_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_launch_spec__0(v_sz_2739_, v___x_2740_, v_env_2727_);
v___x_2742_ = l_Array_append___redArg(v___x_2738_, v___x_2741_);
lean_dec_ref(v___x_2741_);
if (lean_obj_tag(v_compiler_x3f_2730_) == 0)
{
lean_object* v___x_2757_; 
v___x_2757_ = lean_obj_once(&l_Lake_RemoteExec_launch___closed__3, &l_Lake_RemoteExec_launch___closed__3_once, _init_l_Lake_RemoteExec_launch___closed__3);
v___y_2744_ = v___x_2757_;
goto v___jp_2743_;
}
else
{
lean_object* v_val_2758_; lean_object* v___x_2759_; lean_object* v___x_2760_; 
v_val_2758_ = lean_ctor_get(v_compiler_x3f_2730_, 0);
lean_inc(v_val_2758_);
lean_dec_ref_known(v_compiler_x3f_2730_, 1);
v___x_2759_ = lean_obj_once(&l_Lake_RemoteExec_launch___closed__7, &l_Lake_RemoteExec_launch___closed__7_once, _init_l_Lake_RemoteExec_launch___closed__7);
v___x_2760_ = lean_array_push(v___x_2759_, v_val_2758_);
v___y_2744_ = v___x_2760_;
goto v___jp_2743_;
}
v___jp_2731_:
{
lean_object* v___x_2734_; lean_object* v___x_2735_; lean_object* v___x_2736_; lean_object* v___x_2737_; 
v___x_2734_ = l_Array_append___redArg(v___y_2732_, v___y_2733_);
lean_dec_ref(v___y_2733_);
v___x_2735_ = ((lean_object*)(l_Lake_RemoteExec_launch___closed__1));
v___x_2736_ = l_Array_append___redArg(v___x_2734_, v___x_2735_);
v___x_2737_ = l_Array_append___redArg(v___x_2736_, v_argv_2729_);
return v___x_2737_;
}
v___jp_2743_:
{
lean_object* v___x_2745_; 
v___x_2745_ = l_Array_append___redArg(v___x_2742_, v___y_2744_);
lean_dec_ref(v___y_2744_);
if (lean_obj_tag(v_records_x3f_2728_) == 0)
{
lean_object* v___x_2746_; 
v___x_2746_ = lean_obj_once(&l_Lake_RemoteExec_launch___closed__3, &l_Lake_RemoteExec_launch___closed__3_once, _init_l_Lake_RemoteExec_launch___closed__3);
v___y_2732_ = v___x_2745_;
v___y_2733_ = v___x_2746_;
goto v___jp_2731_;
}
else
{
lean_object* v_val_2747_; lean_object* v_messages_2748_; lean_object* v_digests_2749_; lean_object* v_hashes_2750_; lean_object* v___x_2751_; lean_object* v___x_2752_; lean_object* v___x_2753_; lean_object* v___x_2754_; lean_object* v___x_2755_; lean_object* v___x_2756_; 
v_val_2747_ = lean_ctor_get(v_records_x3f_2728_, 0);
lean_inc(v_val_2747_);
lean_dec_ref_known(v_records_x3f_2728_, 1);
v_messages_2748_ = lean_ctor_get(v_val_2747_, 0);
lean_inc_ref(v_messages_2748_);
v_digests_2749_ = lean_ctor_get(v_val_2747_, 1);
lean_inc_ref(v_digests_2749_);
v_hashes_2750_ = lean_ctor_get(v_val_2747_, 2);
lean_inc_ref(v_hashes_2750_);
lean_dec(v_val_2747_);
v___x_2751_ = ((lean_object*)(l_Lake_RemoteExec_launch___closed__5));
v___x_2752_ = lean_obj_once(&l_Lake_RemoteExec_launch___closed__6, &l_Lake_RemoteExec_launch___closed__6_once, _init_l_Lake_RemoteExec_launch___closed__6);
v___x_2753_ = lean_array_push(v___x_2752_, v_messages_2748_);
v___x_2754_ = lean_array_push(v___x_2753_, v_digests_2749_);
v___x_2755_ = lean_array_push(v___x_2754_, v___x_2751_);
v___x_2756_ = lean_array_push(v___x_2755_, v_hashes_2750_);
v___y_2732_ = v___x_2745_;
v___y_2733_ = v___x_2756_;
goto v___jp_2731_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_launch___boxed(lean_object* v_env_2761_, lean_object* v_records_x3f_2762_, lean_object* v_argv_2763_, lean_object* v_compiler_x3f_2764_){
_start:
{
lean_object* v_res_2765_; 
v_res_2765_ = l_Lake_RemoteExec_launch(v_env_2761_, v_records_x3f_2762_, v_argv_2763_, v_compiler_x3f_2764_);
lean_dec_ref(v_argv_2763_);
return v_res_2765_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs_spec__0_spec__0(lean_object* v_init_2766_, lean_object* v_x_2767_){
_start:
{
if (lean_obj_tag(v_x_2767_) == 0)
{
lean_object* v_k_2768_; lean_object* v_v_2769_; lean_object* v_l_2770_; lean_object* v_r_2771_; lean_object* v___x_2772_; lean_object* v___x_2773_; lean_object* v___x_2774_; 
v_k_2768_ = lean_ctor_get(v_x_2767_, 1);
v_v_2769_ = lean_ctor_get(v_x_2767_, 2);
v_l_2770_ = lean_ctor_get(v_x_2767_, 3);
v_r_2771_ = lean_ctor_get(v_x_2767_, 4);
v___x_2772_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs_spec__0_spec__0(v_init_2766_, v_l_2770_);
lean_inc(v_v_2769_);
lean_inc(v_k_2768_);
v___x_2773_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2773_, 0, v_k_2768_);
lean_ctor_set(v___x_2773_, 1, v_v_2769_);
v___x_2774_ = lean_array_push(v___x_2772_, v___x_2773_);
v_init_2766_ = v___x_2774_;
v_x_2767_ = v_r_2771_;
goto _start;
}
else
{
return v_init_2766_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs_spec__0_spec__0___boxed(lean_object* v_init_2776_, lean_object* v_x_2777_){
_start:
{
lean_object* v_res_2778_; 
v_res_2778_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs_spec__0_spec__0(v_init_2776_, v_x_2777_);
lean_dec(v_x_2777_);
return v_res_2778_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs_spec__1(size_t v_sz_2779_, size_t v_i_2780_, lean_object* v_bs_2781_){
_start:
{
uint8_t v___x_2782_; 
v___x_2782_ = lean_usize_dec_lt(v_i_2780_, v_sz_2779_);
if (v___x_2782_ == 0)
{
lean_object* v___x_2783_; 
v___x_2783_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2783_, 0, v_bs_2781_);
return v___x_2783_;
}
else
{
lean_object* v_v_2784_; lean_object* v_fst_2785_; lean_object* v_snd_2786_; lean_object* v___x_2788_; uint8_t v_isShared_2789_; uint8_t v_isSharedCheck_2809_; 
v_v_2784_ = lean_array_uget(v_bs_2781_, v_i_2780_);
v_fst_2785_ = lean_ctor_get(v_v_2784_, 0);
v_snd_2786_ = lean_ctor_get(v_v_2784_, 1);
v_isSharedCheck_2809_ = !lean_is_exclusive(v_v_2784_);
if (v_isSharedCheck_2809_ == 0)
{
v___x_2788_ = v_v_2784_;
v_isShared_2789_ = v_isSharedCheck_2809_;
goto v_resetjp_2787_;
}
else
{
lean_inc(v_snd_2786_);
lean_inc(v_fst_2785_);
lean_dec(v_v_2784_);
v___x_2788_ = lean_box(0);
v_isShared_2789_ = v_isSharedCheck_2809_;
goto v_resetjp_2787_;
}
v_resetjp_2787_:
{
lean_object* v___x_2790_; 
v___x_2790_ = l_Lean_Json_getStr_x3f(v_snd_2786_);
if (lean_obj_tag(v___x_2790_) == 0)
{
lean_object* v_a_2791_; lean_object* v___x_2793_; uint8_t v_isShared_2794_; uint8_t v_isSharedCheck_2798_; 
lean_del_object(v___x_2788_);
lean_dec(v_fst_2785_);
lean_dec_ref(v_bs_2781_);
v_a_2791_ = lean_ctor_get(v___x_2790_, 0);
v_isSharedCheck_2798_ = !lean_is_exclusive(v___x_2790_);
if (v_isSharedCheck_2798_ == 0)
{
v___x_2793_ = v___x_2790_;
v_isShared_2794_ = v_isSharedCheck_2798_;
goto v_resetjp_2792_;
}
else
{
lean_inc(v_a_2791_);
lean_dec(v___x_2790_);
v___x_2793_ = lean_box(0);
v_isShared_2794_ = v_isSharedCheck_2798_;
goto v_resetjp_2792_;
}
v_resetjp_2792_:
{
lean_object* v___x_2796_; 
if (v_isShared_2794_ == 0)
{
v___x_2796_ = v___x_2793_;
goto v_reusejp_2795_;
}
else
{
lean_object* v_reuseFailAlloc_2797_; 
v_reuseFailAlloc_2797_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2797_, 0, v_a_2791_);
v___x_2796_ = v_reuseFailAlloc_2797_;
goto v_reusejp_2795_;
}
v_reusejp_2795_:
{
return v___x_2796_;
}
}
}
else
{
lean_object* v_a_2799_; lean_object* v___x_2800_; lean_object* v_bs_x27_2801_; lean_object* v___x_2803_; 
v_a_2799_ = lean_ctor_get(v___x_2790_, 0);
lean_inc(v_a_2799_);
lean_dec_ref_known(v___x_2790_, 1);
v___x_2800_ = lean_unsigned_to_nat(0u);
v_bs_x27_2801_ = lean_array_uset(v_bs_2781_, v_i_2780_, v___x_2800_);
if (v_isShared_2789_ == 0)
{
lean_ctor_set(v___x_2788_, 1, v_a_2799_);
v___x_2803_ = v___x_2788_;
goto v_reusejp_2802_;
}
else
{
lean_object* v_reuseFailAlloc_2808_; 
v_reuseFailAlloc_2808_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2808_, 0, v_fst_2785_);
lean_ctor_set(v_reuseFailAlloc_2808_, 1, v_a_2799_);
v___x_2803_ = v_reuseFailAlloc_2808_;
goto v_reusejp_2802_;
}
v_reusejp_2802_:
{
size_t v___x_2804_; size_t v___x_2805_; lean_object* v___x_2806_; 
v___x_2804_ = ((size_t)1ULL);
v___x_2805_ = lean_usize_add(v_i_2780_, v___x_2804_);
v___x_2806_ = lean_array_uset(v_bs_x27_2801_, v_i_2780_, v___x_2803_);
v_i_2780_ = v___x_2805_;
v_bs_2781_ = v___x_2806_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs_spec__1___boxed(lean_object* v_sz_2810_, lean_object* v_i_2811_, lean_object* v_bs_2812_){
_start:
{
size_t v_sz_boxed_2813_; size_t v_i_boxed_2814_; lean_object* v_res_2815_; 
v_sz_boxed_2813_ = lean_unbox_usize(v_sz_2810_);
lean_dec(v_sz_2810_);
v_i_boxed_2814_ = lean_unbox_usize(v_i_2811_);
lean_dec(v_i_2811_);
v_res_2815_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs_spec__1(v_sz_boxed_2813_, v_i_boxed_2814_, v_bs_2812_);
return v_res_2815_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs(lean_object* v_o_2818_, lean_object* v_name_2819_){
_start:
{
lean_object* v___x_2820_; 
v___x_2820_ = l_Lake_JsonObject_getJson_x3f(v_o_2818_, v_name_2819_);
if (lean_obj_tag(v___x_2820_) == 0)
{
lean_object* v___x_2821_; lean_object* v___x_2822_; lean_object* v___x_2823_; 
v___x_2821_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs___closed__0));
v___x_2822_ = lean_string_append(v___x_2821_, v_name_2819_);
lean_dec_ref(v_name_2819_);
v___x_2823_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2823_, 0, v___x_2822_);
return v___x_2823_;
}
else
{
lean_object* v_val_2824_; lean_object* v___x_2825_; 
v_val_2824_ = lean_ctor_get(v___x_2820_, 0);
lean_inc(v_val_2824_);
lean_dec_ref_known(v___x_2820_, 1);
v___x_2825_ = l_Lean_Json_getObj_x3f(v_val_2824_);
if (lean_obj_tag(v___x_2825_) == 0)
{
lean_object* v_a_2826_; lean_object* v___x_2828_; uint8_t v_isShared_2829_; uint8_t v_isSharedCheck_2836_; 
v_a_2826_ = lean_ctor_get(v___x_2825_, 0);
v_isSharedCheck_2836_ = !lean_is_exclusive(v___x_2825_);
if (v_isSharedCheck_2836_ == 0)
{
v___x_2828_ = v___x_2825_;
v_isShared_2829_ = v_isSharedCheck_2836_;
goto v_resetjp_2827_;
}
else
{
lean_inc(v_a_2826_);
lean_dec(v___x_2825_);
v___x_2828_ = lean_box(0);
v_isShared_2829_ = v_isSharedCheck_2836_;
goto v_resetjp_2827_;
}
v_resetjp_2827_:
{
lean_object* v___x_2830_; lean_object* v___x_2831_; lean_object* v___x_2832_; lean_object* v___x_2834_; 
v___x_2830_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs___closed__1));
v___x_2831_ = lean_string_append(v_name_2819_, v___x_2830_);
v___x_2832_ = lean_string_append(v___x_2831_, v_a_2826_);
lean_dec(v_a_2826_);
if (v_isShared_2829_ == 0)
{
lean_ctor_set(v___x_2828_, 0, v___x_2832_);
v___x_2834_ = v___x_2828_;
goto v_reusejp_2833_;
}
else
{
lean_object* v_reuseFailAlloc_2835_; 
v_reuseFailAlloc_2835_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2835_, 0, v___x_2832_);
v___x_2834_ = v_reuseFailAlloc_2835_;
goto v_reusejp_2833_;
}
v_reusejp_2833_:
{
return v___x_2834_;
}
}
}
else
{
lean_object* v_a_2837_; lean_object* v___y_2839_; 
lean_dec_ref(v_name_2819_);
v_a_2837_ = lean_ctor_get(v___x_2825_, 0);
lean_inc(v_a_2837_);
lean_dec_ref_known(v___x_2825_, 1);
if (lean_obj_tag(v_a_2837_) == 0)
{
lean_object* v_size_2845_; 
v_size_2845_ = lean_ctor_get(v_a_2837_, 0);
lean_inc(v_size_2845_);
v___y_2839_ = v_size_2845_;
goto v___jp_2838_;
}
else
{
lean_object* v___x_2846_; 
v___x_2846_ = lean_unsigned_to_nat(0u);
v___y_2839_ = v___x_2846_;
goto v___jp_2838_;
}
v___jp_2838_:
{
lean_object* v___x_2840_; lean_object* v___x_2841_; size_t v_sz_2842_; size_t v___x_2843_; lean_object* v___x_2844_; 
v___x_2840_ = lean_mk_empty_array_with_capacity(v___y_2839_);
lean_dec(v___y_2839_);
v___x_2841_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs_spec__0_spec__0(v___x_2840_, v_a_2837_);
lean_dec(v_a_2837_);
v_sz_2842_ = lean_array_size(v___x_2841_);
v___x_2843_ = ((size_t)0ULL);
v___x_2844_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs_spec__1(v_sz_2842_, v___x_2843_, v___x_2841_);
return v___x_2844_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs___boxed(lean_object* v_o_2847_, lean_object* v_name_2848_){
_start:
{
lean_object* v_res_2849_; 
v_res_2849_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs(v_o_2847_, v_name_2848_);
lean_dec(v_o_2847_);
return v_res_2849_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs_spec__0(lean_object* v_init_2850_, lean_object* v_t_2851_){
_start:
{
lean_object* v___x_2852_; 
v___x_2852_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs_spec__0_spec__0(v_init_2850_, v_t_2851_);
return v___x_2852_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs_spec__0___boxed(lean_object* v_init_2853_, lean_object* v_t_2854_){
_start:
{
lean_object* v_res_2855_; 
v_res_2855_ = l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs_spec__0(v_init_2853_, v_t_2854_);
lean_dec(v_t_2854_);
return v_res_2855_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__0(lean_object* v_x_2858_){
_start:
{
if (lean_obj_tag(v_x_2858_) == 0)
{
lean_object* v___x_2859_; 
v___x_2859_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__0___closed__0));
return v___x_2859_;
}
else
{
lean_object* v___x_2860_; 
v___x_2860_ = l_Lean_Json_getBool_x3f(v_x_2858_);
if (lean_obj_tag(v___x_2860_) == 0)
{
lean_object* v_a_2861_; lean_object* v___x_2863_; uint8_t v_isShared_2864_; uint8_t v_isSharedCheck_2868_; 
v_a_2861_ = lean_ctor_get(v___x_2860_, 0);
v_isSharedCheck_2868_ = !lean_is_exclusive(v___x_2860_);
if (v_isSharedCheck_2868_ == 0)
{
v___x_2863_ = v___x_2860_;
v_isShared_2864_ = v_isSharedCheck_2868_;
goto v_resetjp_2862_;
}
else
{
lean_inc(v_a_2861_);
lean_dec(v___x_2860_);
v___x_2863_ = lean_box(0);
v_isShared_2864_ = v_isSharedCheck_2868_;
goto v_resetjp_2862_;
}
v_resetjp_2862_:
{
lean_object* v___x_2866_; 
if (v_isShared_2864_ == 0)
{
v___x_2866_ = v___x_2863_;
goto v_reusejp_2865_;
}
else
{
lean_object* v_reuseFailAlloc_2867_; 
v_reuseFailAlloc_2867_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2867_, 0, v_a_2861_);
v___x_2866_ = v_reuseFailAlloc_2867_;
goto v_reusejp_2865_;
}
v_reusejp_2865_:
{
return v___x_2866_;
}
}
}
else
{
lean_object* v_a_2869_; lean_object* v___x_2871_; uint8_t v_isShared_2872_; uint8_t v_isSharedCheck_2877_; 
v_a_2869_ = lean_ctor_get(v___x_2860_, 0);
v_isSharedCheck_2877_ = !lean_is_exclusive(v___x_2860_);
if (v_isSharedCheck_2877_ == 0)
{
v___x_2871_ = v___x_2860_;
v_isShared_2872_ = v_isSharedCheck_2877_;
goto v_resetjp_2870_;
}
else
{
lean_inc(v_a_2869_);
lean_dec(v___x_2860_);
v___x_2871_ = lean_box(0);
v_isShared_2872_ = v_isSharedCheck_2877_;
goto v_resetjp_2870_;
}
v_resetjp_2870_:
{
lean_object* v___x_2873_; lean_object* v___x_2875_; 
v___x_2873_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2873_, 0, v_a_2869_);
if (v_isShared_2872_ == 0)
{
lean_ctor_set(v___x_2871_, 0, v___x_2873_);
v___x_2875_ = v___x_2871_;
goto v_reusejp_2874_;
}
else
{
lean_object* v_reuseFailAlloc_2876_; 
v_reuseFailAlloc_2876_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2876_, 0, v___x_2873_);
v___x_2875_ = v_reuseFailAlloc_2876_;
goto v_reusejp_2874_;
}
v_reusejp_2874_:
{
return v___x_2875_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__0___boxed(lean_object* v_x_2878_){
_start:
{
lean_object* v_res_2879_; 
v_res_2879_ = l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__0(v_x_2878_);
lean_dec(v_x_2878_);
return v_res_2879_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__1(lean_object* v_x_2884_){
_start:
{
if (lean_obj_tag(v_x_2884_) == 0)
{
lean_object* v___x_2885_; 
v___x_2885_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__1___closed__0));
return v___x_2885_;
}
else
{
lean_object* v___x_2886_; 
v___x_2886_ = l_Lean_Json_getStr_x3f(v_x_2884_);
if (lean_obj_tag(v___x_2886_) == 0)
{
lean_object* v_a_2887_; lean_object* v___x_2889_; uint8_t v_isShared_2890_; uint8_t v_isSharedCheck_2894_; 
v_a_2887_ = lean_ctor_get(v___x_2886_, 0);
v_isSharedCheck_2894_ = !lean_is_exclusive(v___x_2886_);
if (v_isSharedCheck_2894_ == 0)
{
v___x_2889_ = v___x_2886_;
v_isShared_2890_ = v_isSharedCheck_2894_;
goto v_resetjp_2888_;
}
else
{
lean_inc(v_a_2887_);
lean_dec(v___x_2886_);
v___x_2889_ = lean_box(0);
v_isShared_2890_ = v_isSharedCheck_2894_;
goto v_resetjp_2888_;
}
v_resetjp_2888_:
{
lean_object* v___x_2892_; 
if (v_isShared_2890_ == 0)
{
v___x_2892_ = v___x_2889_;
goto v_reusejp_2891_;
}
else
{
lean_object* v_reuseFailAlloc_2893_; 
v_reuseFailAlloc_2893_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2893_, 0, v_a_2887_);
v___x_2892_ = v_reuseFailAlloc_2893_;
goto v_reusejp_2891_;
}
v_reusejp_2891_:
{
return v___x_2892_;
}
}
}
else
{
lean_object* v_a_2895_; lean_object* v___x_2897_; uint8_t v_isShared_2898_; uint8_t v_isSharedCheck_2910_; 
v_a_2895_ = lean_ctor_get(v___x_2886_, 0);
v_isSharedCheck_2910_ = !lean_is_exclusive(v___x_2886_);
if (v_isSharedCheck_2910_ == 0)
{
v___x_2897_ = v___x_2886_;
v_isShared_2898_ = v_isSharedCheck_2910_;
goto v_resetjp_2896_;
}
else
{
lean_inc(v_a_2895_);
lean_dec(v___x_2886_);
v___x_2897_ = lean_box(0);
v_isShared_2898_ = v_isSharedCheck_2910_;
goto v_resetjp_2896_;
}
v_resetjp_2896_:
{
lean_object* v___x_2899_; 
v___x_2899_ = l_Lake_RemoteExec_Digest_ofString_x3f(v_a_2895_);
if (lean_obj_tag(v___x_2899_) == 0)
{
lean_object* v___x_2900_; lean_object* v___x_2901_; lean_object* v___x_2902_; lean_object* v___x_2903_; lean_object* v___x_2905_; 
v___x_2900_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__1___closed__1));
v___x_2901_ = lean_string_append(v___x_2900_, v_a_2895_);
lean_dec(v_a_2895_);
v___x_2902_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__1___closed__2));
v___x_2903_ = lean_string_append(v___x_2901_, v___x_2902_);
if (v_isShared_2898_ == 0)
{
lean_ctor_set_tag(v___x_2897_, 0);
lean_ctor_set(v___x_2897_, 0, v___x_2903_);
v___x_2905_ = v___x_2897_;
goto v_reusejp_2904_;
}
else
{
lean_object* v_reuseFailAlloc_2906_; 
v_reuseFailAlloc_2906_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2906_, 0, v___x_2903_);
v___x_2905_ = v_reuseFailAlloc_2906_;
goto v_reusejp_2904_;
}
v_reusejp_2904_:
{
return v___x_2905_;
}
}
else
{
lean_object* v___x_2908_; 
lean_dec(v_a_2895_);
if (v_isShared_2898_ == 0)
{
lean_ctor_set(v___x_2897_, 0, v___x_2899_);
v___x_2908_ = v___x_2897_;
goto v_reusejp_2907_;
}
else
{
lean_object* v_reuseFailAlloc_2909_; 
v_reuseFailAlloc_2909_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2909_, 0, v___x_2899_);
v___x_2908_ = v_reuseFailAlloc_2909_;
goto v_reusejp_2907_;
}
v_reusejp_2907_:
{
return v___x_2908_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__6(lean_object* v_a_2911_, lean_object* v_a_2912_){
_start:
{
if (lean_obj_tag(v_a_2911_) == 0)
{
lean_object* v___x_2913_; 
v___x_2913_ = l_List_reverse___redArg(v_a_2912_);
return v___x_2913_;
}
else
{
lean_object* v_head_2914_; lean_object* v_tail_2915_; lean_object* v___x_2917_; uint8_t v_isShared_2918_; uint8_t v_isSharedCheck_2928_; 
v_head_2914_ = lean_ctor_get(v_a_2911_, 0);
v_tail_2915_ = lean_ctor_get(v_a_2911_, 1);
v_isSharedCheck_2928_ = !lean_is_exclusive(v_a_2911_);
if (v_isSharedCheck_2928_ == 0)
{
v___x_2917_ = v_a_2911_;
v_isShared_2918_ = v_isSharedCheck_2928_;
goto v_resetjp_2916_;
}
else
{
lean_inc(v_tail_2915_);
lean_inc(v_head_2914_);
lean_dec(v_a_2911_);
v___x_2917_ = lean_box(0);
v_isShared_2918_ = v_isSharedCheck_2928_;
goto v_resetjp_2916_;
}
v_resetjp_2916_:
{
lean_object* v_fst_2919_; lean_object* v_snd_2920_; lean_object* v___x_2921_; lean_object* v___x_2922_; lean_object* v___x_2923_; lean_object* v___x_2925_; 
v_fst_2919_ = lean_ctor_get(v_head_2914_, 0);
lean_inc(v_fst_2919_);
v_snd_2920_ = lean_ctor_get(v_head_2914_, 1);
lean_inc(v_snd_2920_);
lean_dec(v_head_2914_);
v___x_2921_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_launch_spec__0___closed__0));
v___x_2922_ = lean_string_append(v_fst_2919_, v___x_2921_);
v___x_2923_ = lean_string_append(v___x_2922_, v_snd_2920_);
lean_dec(v_snd_2920_);
if (v_isShared_2918_ == 0)
{
lean_ctor_set(v___x_2917_, 1, v_a_2912_);
lean_ctor_set(v___x_2917_, 0, v___x_2923_);
v___x_2925_ = v___x_2917_;
goto v_reusejp_2924_;
}
else
{
lean_object* v_reuseFailAlloc_2927_; 
v_reuseFailAlloc_2927_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2927_, 0, v___x_2923_);
lean_ctor_set(v_reuseFailAlloc_2927_, 1, v_a_2912_);
v___x_2925_ = v_reuseFailAlloc_2927_;
goto v_reusejp_2924_;
}
v_reusejp_2924_:
{
v_a_2911_ = v_tail_2915_;
v_a_2912_ = v___x_2925_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Prod_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__8_spec__10_spec__11(lean_object* v_x_2930_){
_start:
{
lean_object* v_j_2932_; 
if (lean_obj_tag(v_x_2930_) == 4)
{
lean_object* v_elems_2940_; lean_object* v___x_2941_; lean_object* v___x_2942_; uint8_t v___x_2943_; 
v_elems_2940_ = lean_ctor_get(v_x_2930_, 0);
v___x_2941_ = lean_array_get_size(v_elems_2940_);
v___x_2942_ = lean_unsigned_to_nat(2u);
v___x_2943_ = lean_nat_dec_eq(v___x_2941_, v___x_2942_);
if (v___x_2943_ == 0)
{
v_j_2932_ = v_x_2930_;
goto v___jp_2931_;
}
else
{
lean_object* v___x_2944_; lean_object* v___x_2945_; lean_object* v___x_2946_; 
lean_inc_ref(v_elems_2940_);
lean_dec_ref_known(v_x_2930_, 1);
v___x_2944_ = lean_unsigned_to_nat(0u);
v___x_2945_ = lean_array_fget_borrowed(v_elems_2940_, v___x_2944_);
lean_inc(v___x_2945_);
v___x_2946_ = l_Lean_Json_getStr_x3f(v___x_2945_);
if (lean_obj_tag(v___x_2946_) == 0)
{
lean_object* v_a_2947_; lean_object* v___x_2949_; uint8_t v_isShared_2950_; uint8_t v_isSharedCheck_2954_; 
lean_dec_ref(v_elems_2940_);
v_a_2947_ = lean_ctor_get(v___x_2946_, 0);
v_isSharedCheck_2954_ = !lean_is_exclusive(v___x_2946_);
if (v_isSharedCheck_2954_ == 0)
{
v___x_2949_ = v___x_2946_;
v_isShared_2950_ = v_isSharedCheck_2954_;
goto v_resetjp_2948_;
}
else
{
lean_inc(v_a_2947_);
lean_dec(v___x_2946_);
v___x_2949_ = lean_box(0);
v_isShared_2950_ = v_isSharedCheck_2954_;
goto v_resetjp_2948_;
}
v_resetjp_2948_:
{
lean_object* v___x_2952_; 
if (v_isShared_2950_ == 0)
{
v___x_2952_ = v___x_2949_;
goto v_reusejp_2951_;
}
else
{
lean_object* v_reuseFailAlloc_2953_; 
v_reuseFailAlloc_2953_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2953_, 0, v_a_2947_);
v___x_2952_ = v_reuseFailAlloc_2953_;
goto v_reusejp_2951_;
}
v_reusejp_2951_:
{
return v___x_2952_;
}
}
}
else
{
lean_object* v_a_2955_; lean_object* v___x_2956_; lean_object* v___x_2957_; lean_object* v___x_2958_; 
v_a_2955_ = lean_ctor_get(v___x_2946_, 0);
lean_inc(v_a_2955_);
lean_dec_ref_known(v___x_2946_, 1);
v___x_2956_ = lean_unsigned_to_nat(1u);
v___x_2957_ = lean_array_fget(v_elems_2940_, v___x_2956_);
lean_dec_ref(v_elems_2940_);
v___x_2958_ = l_Lean_Json_getStr_x3f(v___x_2957_);
if (lean_obj_tag(v___x_2958_) == 0)
{
lean_object* v_a_2959_; lean_object* v___x_2961_; uint8_t v_isShared_2962_; uint8_t v_isSharedCheck_2966_; 
lean_dec(v_a_2955_);
v_a_2959_ = lean_ctor_get(v___x_2958_, 0);
v_isSharedCheck_2966_ = !lean_is_exclusive(v___x_2958_);
if (v_isSharedCheck_2966_ == 0)
{
v___x_2961_ = v___x_2958_;
v_isShared_2962_ = v_isSharedCheck_2966_;
goto v_resetjp_2960_;
}
else
{
lean_inc(v_a_2959_);
lean_dec(v___x_2958_);
v___x_2961_ = lean_box(0);
v_isShared_2962_ = v_isSharedCheck_2966_;
goto v_resetjp_2960_;
}
v_resetjp_2960_:
{
lean_object* v___x_2964_; 
if (v_isShared_2962_ == 0)
{
v___x_2964_ = v___x_2961_;
goto v_reusejp_2963_;
}
else
{
lean_object* v_reuseFailAlloc_2965_; 
v_reuseFailAlloc_2965_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2965_, 0, v_a_2959_);
v___x_2964_ = v_reuseFailAlloc_2965_;
goto v_reusejp_2963_;
}
v_reusejp_2963_:
{
return v___x_2964_;
}
}
}
else
{
lean_object* v_a_2967_; lean_object* v___x_2969_; uint8_t v_isShared_2970_; uint8_t v_isSharedCheck_2975_; 
v_a_2967_ = lean_ctor_get(v___x_2958_, 0);
v_isSharedCheck_2975_ = !lean_is_exclusive(v___x_2958_);
if (v_isSharedCheck_2975_ == 0)
{
v___x_2969_ = v___x_2958_;
v_isShared_2970_ = v_isSharedCheck_2975_;
goto v_resetjp_2968_;
}
else
{
lean_inc(v_a_2967_);
lean_dec(v___x_2958_);
v___x_2969_ = lean_box(0);
v_isShared_2970_ = v_isSharedCheck_2975_;
goto v_resetjp_2968_;
}
v_resetjp_2968_:
{
lean_object* v___x_2971_; lean_object* v___x_2973_; 
v___x_2971_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2971_, 0, v_a_2955_);
lean_ctor_set(v___x_2971_, 1, v_a_2967_);
if (v_isShared_2970_ == 0)
{
lean_ctor_set(v___x_2969_, 0, v___x_2971_);
v___x_2973_ = v___x_2969_;
goto v_reusejp_2972_;
}
else
{
lean_object* v_reuseFailAlloc_2974_; 
v_reuseFailAlloc_2974_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2974_, 0, v___x_2971_);
v___x_2973_ = v_reuseFailAlloc_2974_;
goto v_reusejp_2972_;
}
v_reusejp_2972_:
{
return v___x_2973_;
}
}
}
}
}
}
else
{
v_j_2932_ = v_x_2930_;
goto v___jp_2931_;
}
v___jp_2931_:
{
lean_object* v___x_2933_; lean_object* v___x_2934_; lean_object* v___x_2935_; lean_object* v___x_2936_; lean_object* v___x_2937_; lean_object* v___x_2938_; lean_object* v___x_2939_; 
v___x_2933_ = ((lean_object*)(l_Lean_Prod_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__8_spec__10_spec__11___closed__0));
v___x_2934_ = lean_unsigned_to_nat(80u);
v___x_2935_ = l_Lean_Json_pretty(v_j_2932_, v___x_2934_);
v___x_2936_ = lean_string_append(v___x_2933_, v___x_2935_);
lean_dec_ref(v___x_2935_);
v___x_2937_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__1___closed__2));
v___x_2938_ = lean_string_append(v___x_2936_, v___x_2937_);
v___x_2939_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2939_, 0, v___x_2938_);
return v___x_2939_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__8_spec__10_spec__12(size_t v_sz_2976_, size_t v_i_2977_, lean_object* v_bs_2978_){
_start:
{
uint8_t v___x_2979_; 
v___x_2979_ = lean_usize_dec_lt(v_i_2977_, v_sz_2976_);
if (v___x_2979_ == 0)
{
lean_object* v___x_2980_; 
v___x_2980_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2980_, 0, v_bs_2978_);
return v___x_2980_;
}
else
{
lean_object* v_v_2981_; lean_object* v___x_2982_; 
v_v_2981_ = lean_array_uget_borrowed(v_bs_2978_, v_i_2977_);
lean_inc(v_v_2981_);
v___x_2982_ = l_Lean_Prod_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__8_spec__10_spec__11(v_v_2981_);
if (lean_obj_tag(v___x_2982_) == 0)
{
lean_object* v_a_2983_; lean_object* v___x_2985_; uint8_t v_isShared_2986_; uint8_t v_isSharedCheck_2990_; 
lean_dec_ref(v_bs_2978_);
v_a_2983_ = lean_ctor_get(v___x_2982_, 0);
v_isSharedCheck_2990_ = !lean_is_exclusive(v___x_2982_);
if (v_isSharedCheck_2990_ == 0)
{
v___x_2985_ = v___x_2982_;
v_isShared_2986_ = v_isSharedCheck_2990_;
goto v_resetjp_2984_;
}
else
{
lean_inc(v_a_2983_);
lean_dec(v___x_2982_);
v___x_2985_ = lean_box(0);
v_isShared_2986_ = v_isSharedCheck_2990_;
goto v_resetjp_2984_;
}
v_resetjp_2984_:
{
lean_object* v___x_2988_; 
if (v_isShared_2986_ == 0)
{
v___x_2988_ = v___x_2985_;
goto v_reusejp_2987_;
}
else
{
lean_object* v_reuseFailAlloc_2989_; 
v_reuseFailAlloc_2989_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2989_, 0, v_a_2983_);
v___x_2988_ = v_reuseFailAlloc_2989_;
goto v_reusejp_2987_;
}
v_reusejp_2987_:
{
return v___x_2988_;
}
}
}
else
{
lean_object* v_a_2991_; lean_object* v___x_2992_; lean_object* v_bs_x27_2993_; size_t v___x_2994_; size_t v___x_2995_; lean_object* v___x_2996_; 
v_a_2991_ = lean_ctor_get(v___x_2982_, 0);
lean_inc(v_a_2991_);
lean_dec_ref_known(v___x_2982_, 1);
v___x_2992_ = lean_unsigned_to_nat(0u);
v_bs_x27_2993_ = lean_array_uset(v_bs_2978_, v_i_2977_, v___x_2992_);
v___x_2994_ = ((size_t)1ULL);
v___x_2995_ = lean_usize_add(v_i_2977_, v___x_2994_);
v___x_2996_ = lean_array_uset(v_bs_x27_2993_, v_i_2977_, v_a_2991_);
v_i_2977_ = v___x_2995_;
v_bs_2978_ = v___x_2996_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__8_spec__10_spec__12___boxed(lean_object* v_sz_2998_, lean_object* v_i_2999_, lean_object* v_bs_3000_){
_start:
{
size_t v_sz_boxed_3001_; size_t v_i_boxed_3002_; lean_object* v_res_3003_; 
v_sz_boxed_3001_ = lean_unbox_usize(v_sz_2998_);
lean_dec(v_sz_2998_);
v_i_boxed_3002_ = lean_unbox_usize(v_i_2999_);
lean_dec(v_i_2999_);
v_res_3003_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__8_spec__10_spec__12(v_sz_boxed_3001_, v_i_boxed_3002_, v_bs_3000_);
return v_res_3003_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__8_spec__10(lean_object* v_x_3005_){
_start:
{
if (lean_obj_tag(v_x_3005_) == 4)
{
lean_object* v_elems_3006_; size_t v_sz_3007_; size_t v___x_3008_; lean_object* v___x_3009_; 
v_elems_3006_ = lean_ctor_get(v_x_3005_, 0);
lean_inc_ref(v_elems_3006_);
lean_dec_ref_known(v_x_3005_, 1);
v_sz_3007_ = lean_array_size(v_elems_3006_);
v___x_3008_ = ((size_t)0ULL);
v___x_3009_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__8_spec__10_spec__12(v_sz_3007_, v___x_3008_, v_elems_3006_);
return v___x_3009_;
}
else
{
lean_object* v___x_3010_; lean_object* v___x_3011_; lean_object* v___x_3012_; lean_object* v___x_3013_; lean_object* v___x_3014_; lean_object* v___x_3015_; lean_object* v___x_3016_; 
v___x_3010_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__8_spec__10___closed__0));
v___x_3011_ = lean_unsigned_to_nat(80u);
v___x_3012_ = l_Lean_Json_pretty(v_x_3005_, v___x_3011_);
v___x_3013_ = lean_string_append(v___x_3010_, v___x_3012_);
lean_dec_ref(v___x_3012_);
v___x_3014_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__1___closed__2));
v___x_3015_ = lean_string_append(v___x_3013_, v___x_3014_);
v___x_3016_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3016_, 0, v___x_3015_);
return v___x_3016_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__8(lean_object* v_x_3019_){
_start:
{
if (lean_obj_tag(v_x_3019_) == 0)
{
lean_object* v___x_3020_; 
v___x_3020_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__8___closed__0));
return v___x_3020_;
}
else
{
lean_object* v___x_3021_; 
v___x_3021_ = l_Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__8_spec__10(v_x_3019_);
if (lean_obj_tag(v___x_3021_) == 0)
{
lean_object* v_a_3022_; lean_object* v___x_3024_; uint8_t v_isShared_3025_; uint8_t v_isSharedCheck_3029_; 
v_a_3022_ = lean_ctor_get(v___x_3021_, 0);
v_isSharedCheck_3029_ = !lean_is_exclusive(v___x_3021_);
if (v_isSharedCheck_3029_ == 0)
{
v___x_3024_ = v___x_3021_;
v_isShared_3025_ = v_isSharedCheck_3029_;
goto v_resetjp_3023_;
}
else
{
lean_inc(v_a_3022_);
lean_dec(v___x_3021_);
v___x_3024_ = lean_box(0);
v_isShared_3025_ = v_isSharedCheck_3029_;
goto v_resetjp_3023_;
}
v_resetjp_3023_:
{
lean_object* v___x_3027_; 
if (v_isShared_3025_ == 0)
{
v___x_3027_ = v___x_3024_;
goto v_reusejp_3026_;
}
else
{
lean_object* v_reuseFailAlloc_3028_; 
v_reuseFailAlloc_3028_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3028_, 0, v_a_3022_);
v___x_3027_ = v_reuseFailAlloc_3028_;
goto v_reusejp_3026_;
}
v_reusejp_3026_:
{
return v___x_3027_;
}
}
}
else
{
lean_object* v_a_3030_; lean_object* v___x_3032_; uint8_t v_isShared_3033_; uint8_t v_isSharedCheck_3038_; 
v_a_3030_ = lean_ctor_get(v___x_3021_, 0);
v_isSharedCheck_3038_ = !lean_is_exclusive(v___x_3021_);
if (v_isSharedCheck_3038_ == 0)
{
v___x_3032_ = v___x_3021_;
v_isShared_3033_ = v_isSharedCheck_3038_;
goto v_resetjp_3031_;
}
else
{
lean_inc(v_a_3030_);
lean_dec(v___x_3021_);
v___x_3032_ = lean_box(0);
v_isShared_3033_ = v_isSharedCheck_3038_;
goto v_resetjp_3031_;
}
v_resetjp_3031_:
{
lean_object* v___x_3034_; lean_object* v___x_3036_; 
v___x_3034_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3034_, 0, v_a_3030_);
if (v_isShared_3033_ == 0)
{
lean_ctor_set(v___x_3032_, 0, v___x_3034_);
v___x_3036_ = v___x_3032_;
goto v_reusejp_3035_;
}
else
{
lean_object* v_reuseFailAlloc_3037_; 
v_reuseFailAlloc_3037_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3037_, 0, v___x_3034_);
v___x_3036_ = v_reuseFailAlloc_3037_;
goto v_reusejp_3035_;
}
v_reusejp_3035_:
{
return v___x_3036_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2_spec__2(size_t v_sz_3039_, size_t v_i_3040_, lean_object* v_bs_3041_){
_start:
{
uint8_t v___x_3042_; 
v___x_3042_ = lean_usize_dec_lt(v_i_3040_, v_sz_3039_);
if (v___x_3042_ == 0)
{
lean_object* v___x_3043_; 
v___x_3043_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3043_, 0, v_bs_3041_);
return v___x_3043_;
}
else
{
lean_object* v_v_3044_; lean_object* v___x_3045_; 
v_v_3044_ = lean_array_uget_borrowed(v_bs_3041_, v_i_3040_);
lean_inc(v_v_3044_);
v___x_3045_ = l_Lean_Json_getObj_x3f(v_v_3044_);
if (lean_obj_tag(v___x_3045_) == 0)
{
lean_object* v_a_3046_; lean_object* v___x_3048_; uint8_t v_isShared_3049_; uint8_t v_isSharedCheck_3053_; 
lean_dec_ref(v_bs_3041_);
v_a_3046_ = lean_ctor_get(v___x_3045_, 0);
v_isSharedCheck_3053_ = !lean_is_exclusive(v___x_3045_);
if (v_isSharedCheck_3053_ == 0)
{
v___x_3048_ = v___x_3045_;
v_isShared_3049_ = v_isSharedCheck_3053_;
goto v_resetjp_3047_;
}
else
{
lean_inc(v_a_3046_);
lean_dec(v___x_3045_);
v___x_3048_ = lean_box(0);
v_isShared_3049_ = v_isSharedCheck_3053_;
goto v_resetjp_3047_;
}
v_resetjp_3047_:
{
lean_object* v___x_3051_; 
if (v_isShared_3049_ == 0)
{
v___x_3051_ = v___x_3048_;
goto v_reusejp_3050_;
}
else
{
lean_object* v_reuseFailAlloc_3052_; 
v_reuseFailAlloc_3052_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3052_, 0, v_a_3046_);
v___x_3051_ = v_reuseFailAlloc_3052_;
goto v_reusejp_3050_;
}
v_reusejp_3050_:
{
return v___x_3051_;
}
}
}
else
{
lean_object* v_a_3054_; lean_object* v___x_3055_; lean_object* v_bs_x27_3056_; size_t v___x_3057_; size_t v___x_3058_; lean_object* v___x_3059_; 
v_a_3054_ = lean_ctor_get(v___x_3045_, 0);
lean_inc(v_a_3054_);
lean_dec_ref_known(v___x_3045_, 1);
v___x_3055_ = lean_unsigned_to_nat(0u);
v_bs_x27_3056_ = lean_array_uset(v_bs_3041_, v_i_3040_, v___x_3055_);
v___x_3057_ = ((size_t)1ULL);
v___x_3058_ = lean_usize_add(v_i_3040_, v___x_3057_);
v___x_3059_ = lean_array_uset(v_bs_x27_3056_, v_i_3040_, v_a_3054_);
v_i_3040_ = v___x_3058_;
v_bs_3041_ = v___x_3059_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2_spec__2___boxed(lean_object* v_sz_3061_, lean_object* v_i_3062_, lean_object* v_bs_3063_){
_start:
{
size_t v_sz_boxed_3064_; size_t v_i_boxed_3065_; lean_object* v_res_3066_; 
v_sz_boxed_3064_ = lean_unbox_usize(v_sz_3061_);
lean_dec(v_sz_3061_);
v_i_boxed_3065_ = lean_unbox_usize(v_i_3062_);
lean_dec(v_i_3062_);
v_res_3066_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2_spec__2(v_sz_boxed_3064_, v_i_boxed_3065_, v_bs_3063_);
return v_res_3066_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2(lean_object* v_x_3067_){
_start:
{
if (lean_obj_tag(v_x_3067_) == 4)
{
lean_object* v_elems_3068_; size_t v_sz_3069_; size_t v___x_3070_; lean_object* v___x_3071_; 
v_elems_3068_ = lean_ctor_get(v_x_3067_, 0);
lean_inc_ref(v_elems_3068_);
lean_dec_ref_known(v_x_3067_, 1);
v_sz_3069_ = lean_array_size(v_elems_3068_);
v___x_3070_ = ((size_t)0ULL);
v___x_3071_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2_spec__2(v_sz_3069_, v___x_3070_, v_elems_3068_);
return v___x_3071_;
}
else
{
lean_object* v___x_3072_; lean_object* v___x_3073_; lean_object* v___x_3074_; lean_object* v___x_3075_; lean_object* v___x_3076_; lean_object* v___x_3077_; lean_object* v___x_3078_; 
v___x_3072_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__8_spec__10___closed__0));
v___x_3073_ = lean_unsigned_to_nat(80u);
v___x_3074_ = l_Lean_Json_pretty(v_x_3067_, v___x_3073_);
v___x_3075_ = lean_string_append(v___x_3072_, v___x_3074_);
lean_dec_ref(v___x_3074_);
v___x_3076_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__1___closed__2));
v___x_3077_ = lean_string_append(v___x_3075_, v___x_3076_);
v___x_3078_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3078_, 0, v___x_3077_);
return v___x_3078_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3(size_t v_sz_3092_, size_t v_i_3093_, lean_object* v_bs_3094_){
_start:
{
uint8_t v___x_3095_; 
v___x_3095_ = lean_usize_dec_lt(v_i_3093_, v_sz_3092_);
if (v___x_3095_ == 0)
{
lean_object* v___x_3096_; 
v___x_3096_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3096_, 0, v_bs_3094_);
return v___x_3096_;
}
else
{
lean_object* v_v_3097_; lean_object* v___x_3098_; lean_object* v___x_3099_; 
v_v_3097_ = lean_array_uget(v_bs_3094_, v_i_3093_);
v___x_3098_ = ((lean_object*)(l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__1));
v___x_3099_ = l_Lake_JsonObject_getJson_x3f(v_v_3097_, v___x_3098_);
if (lean_obj_tag(v___x_3099_) == 0)
{
lean_object* v___x_3100_; 
lean_dec(v_v_3097_);
lean_dec_ref(v_bs_3094_);
v___x_3100_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__1));
return v___x_3100_;
}
else
{
lean_object* v_val_3101_; lean_object* v___x_3102_; 
v_val_3101_ = lean_ctor_get(v___x_3099_, 0);
lean_inc(v_val_3101_);
lean_dec_ref_known(v___x_3099_, 1);
v___x_3102_ = l_Lean_Json_getStr_x3f(v_val_3101_);
if (lean_obj_tag(v___x_3102_) == 0)
{
lean_object* v_a_3103_; lean_object* v___x_3105_; uint8_t v_isShared_3106_; uint8_t v_isSharedCheck_3112_; 
lean_dec(v_v_3097_);
lean_dec_ref(v_bs_3094_);
v_a_3103_ = lean_ctor_get(v___x_3102_, 0);
v_isSharedCheck_3112_ = !lean_is_exclusive(v___x_3102_);
if (v_isSharedCheck_3112_ == 0)
{
v___x_3105_ = v___x_3102_;
v_isShared_3106_ = v_isSharedCheck_3112_;
goto v_resetjp_3104_;
}
else
{
lean_inc(v_a_3103_);
lean_dec(v___x_3102_);
v___x_3105_ = lean_box(0);
v_isShared_3106_ = v_isSharedCheck_3112_;
goto v_resetjp_3104_;
}
v_resetjp_3104_:
{
lean_object* v___x_3107_; lean_object* v___x_3108_; lean_object* v___x_3110_; 
v___x_3107_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__2));
v___x_3108_ = lean_string_append(v___x_3107_, v_a_3103_);
lean_dec(v_a_3103_);
if (v_isShared_3106_ == 0)
{
lean_ctor_set(v___x_3105_, 0, v___x_3108_);
v___x_3110_ = v___x_3105_;
goto v_reusejp_3109_;
}
else
{
lean_object* v_reuseFailAlloc_3111_; 
v_reuseFailAlloc_3111_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3111_, 0, v___x_3108_);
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
lean_object* v_a_3113_; lean_object* v___x_3114_; lean_object* v_bs_x27_3115_; lean_object* v_body_3117_; lean_object* v___y_3124_; lean_object* v___y_3125_; lean_object* v_a_3126_; lean_object* v___y_3129_; lean_object* v_a_3130_; lean_object* v___x_3180_; lean_object* v___x_3181_; 
v_a_3113_ = lean_ctor_get(v___x_3102_, 0);
lean_inc(v_a_3113_);
lean_dec_ref_known(v___x_3102_, 1);
v___x_3114_ = lean_unsigned_to_nat(0u);
v_bs_x27_3115_ = lean_array_uset(v_bs_3094_, v_i_3093_, v___x_3114_);
v___x_3180_ = ((lean_object*)(l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__10));
v___x_3181_ = l_Lake_JsonObject_getJson_x3f(v_v_3097_, v___x_3180_);
if (lean_obj_tag(v___x_3181_) == 0)
{
goto v___jp_3147_;
}
else
{
lean_object* v_val_3182_; lean_object* v___x_3183_; 
v_val_3182_ = lean_ctor_get(v___x_3181_, 0);
lean_inc(v_val_3182_);
lean_dec_ref_known(v___x_3181_, 1);
v___x_3183_ = l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__1(v_val_3182_);
if (lean_obj_tag(v___x_3183_) == 0)
{
lean_object* v_a_3184_; lean_object* v___x_3186_; uint8_t v_isShared_3187_; uint8_t v_isSharedCheck_3193_; 
lean_dec_ref(v_bs_x27_3115_);
lean_dec(v_a_3113_);
lean_dec(v_v_3097_);
v_a_3184_ = lean_ctor_get(v___x_3183_, 0);
v_isSharedCheck_3193_ = !lean_is_exclusive(v___x_3183_);
if (v_isSharedCheck_3193_ == 0)
{
v___x_3186_ = v___x_3183_;
v_isShared_3187_ = v_isSharedCheck_3193_;
goto v_resetjp_3185_;
}
else
{
lean_inc(v_a_3184_);
lean_dec(v___x_3183_);
v___x_3186_ = lean_box(0);
v_isShared_3187_ = v_isSharedCheck_3193_;
goto v_resetjp_3185_;
}
v_resetjp_3185_:
{
lean_object* v___x_3188_; lean_object* v___x_3189_; lean_object* v___x_3191_; 
v___x_3188_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__10));
v___x_3189_ = lean_string_append(v___x_3188_, v_a_3184_);
lean_dec(v_a_3184_);
if (v_isShared_3187_ == 0)
{
lean_ctor_set(v___x_3186_, 0, v___x_3189_);
v___x_3191_ = v___x_3186_;
goto v_reusejp_3190_;
}
else
{
lean_object* v_reuseFailAlloc_3192_; 
v_reuseFailAlloc_3192_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3192_, 0, v___x_3189_);
v___x_3191_ = v_reuseFailAlloc_3192_;
goto v_reusejp_3190_;
}
v_reusejp_3190_:
{
return v___x_3191_;
}
}
}
else
{
lean_object* v_a_3194_; 
v_a_3194_ = lean_ctor_get(v___x_3183_, 0);
lean_inc(v_a_3194_);
lean_dec_ref_known(v___x_3183_, 1);
if (lean_obj_tag(v_a_3194_) == 1)
{
lean_object* v_val_3195_; lean_object* v___x_3197_; uint8_t v_isShared_3198_; uint8_t v_isSharedCheck_3202_; 
lean_dec(v_v_3097_);
v_val_3195_ = lean_ctor_get(v_a_3194_, 0);
v_isSharedCheck_3202_ = !lean_is_exclusive(v_a_3194_);
if (v_isSharedCheck_3202_ == 0)
{
v___x_3197_ = v_a_3194_;
v_isShared_3198_ = v_isSharedCheck_3202_;
goto v_resetjp_3196_;
}
else
{
lean_inc(v_val_3195_);
lean_dec(v_a_3194_);
v___x_3197_ = lean_box(0);
v_isShared_3198_ = v_isSharedCheck_3202_;
goto v_resetjp_3196_;
}
v_resetjp_3196_:
{
lean_object* v___x_3200_; 
if (v_isShared_3198_ == 0)
{
lean_ctor_set_tag(v___x_3197_, 2);
v___x_3200_ = v___x_3197_;
goto v_reusejp_3199_;
}
else
{
lean_object* v_reuseFailAlloc_3201_; 
v_reuseFailAlloc_3201_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3201_, 0, v_val_3195_);
v___x_3200_ = v_reuseFailAlloc_3201_;
goto v_reusejp_3199_;
}
v_reusejp_3199_:
{
v_body_3117_ = v___x_3200_;
goto v___jp_3116_;
}
}
}
else
{
lean_dec(v_a_3194_);
goto v___jp_3147_;
}
}
}
v___jp_3116_:
{
lean_object* v___x_3118_; size_t v___x_3119_; size_t v___x_3120_; lean_object* v___x_3121_; 
v___x_3118_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3118_, 0, v_a_3113_);
lean_ctor_set(v___x_3118_, 1, v_body_3117_);
v___x_3119_ = ((size_t)1ULL);
v___x_3120_ = lean_usize_add(v_i_3093_, v___x_3119_);
v___x_3121_ = lean_array_uset(v_bs_x27_3115_, v_i_3093_, v___x_3118_);
v_i_3093_ = v___x_3120_;
v_bs_3094_ = v___x_3121_;
goto _start;
}
v___jp_3123_:
{
lean_object* v___x_3127_; 
v___x_3127_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3127_, 0, v___y_3124_);
lean_ctor_set(v___x_3127_, 1, v___y_3125_);
lean_ctor_set(v___x_3127_, 2, v_a_3126_);
v_body_3117_ = v___x_3127_;
goto v___jp_3116_;
}
v___jp_3128_:
{
lean_object* v___x_3131_; lean_object* v___x_3132_; 
v___x_3131_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__3));
v___x_3132_ = l_Lake_JsonObject_getJson_x3f(v_v_3097_, v___x_3131_);
lean_dec(v_v_3097_);
if (lean_obj_tag(v___x_3132_) == 0)
{
lean_object* v___x_3133_; 
v___x_3133_ = lean_box(0);
v___y_3124_ = v___y_3129_;
v___y_3125_ = v_a_3130_;
v_a_3126_ = v___x_3133_;
goto v___jp_3123_;
}
else
{
lean_object* v_val_3134_; lean_object* v___x_3135_; 
v_val_3134_ = lean_ctor_get(v___x_3132_, 0);
lean_inc(v_val_3134_);
lean_dec_ref_known(v___x_3132_, 1);
v___x_3135_ = l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__1(v_val_3134_);
if (lean_obj_tag(v___x_3135_) == 0)
{
lean_object* v_a_3136_; lean_object* v___x_3138_; uint8_t v_isShared_3139_; uint8_t v_isSharedCheck_3145_; 
lean_dec(v_a_3130_);
lean_dec_ref(v___y_3129_);
lean_dec_ref(v_bs_x27_3115_);
lean_dec(v_a_3113_);
v_a_3136_ = lean_ctor_get(v___x_3135_, 0);
v_isSharedCheck_3145_ = !lean_is_exclusive(v___x_3135_);
if (v_isSharedCheck_3145_ == 0)
{
v___x_3138_ = v___x_3135_;
v_isShared_3139_ = v_isSharedCheck_3145_;
goto v_resetjp_3137_;
}
else
{
lean_inc(v_a_3136_);
lean_dec(v___x_3135_);
v___x_3138_ = lean_box(0);
v_isShared_3139_ = v_isSharedCheck_3145_;
goto v_resetjp_3137_;
}
v_resetjp_3137_:
{
lean_object* v___x_3140_; lean_object* v___x_3141_; lean_object* v___x_3143_; 
v___x_3140_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__4));
v___x_3141_ = lean_string_append(v___x_3140_, v_a_3136_);
lean_dec(v_a_3136_);
if (v_isShared_3139_ == 0)
{
lean_ctor_set(v___x_3138_, 0, v___x_3141_);
v___x_3143_ = v___x_3138_;
goto v_reusejp_3142_;
}
else
{
lean_object* v_reuseFailAlloc_3144_; 
v_reuseFailAlloc_3144_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3144_, 0, v___x_3141_);
v___x_3143_ = v_reuseFailAlloc_3144_;
goto v_reusejp_3142_;
}
v_reusejp_3142_:
{
return v___x_3143_;
}
}
}
else
{
lean_object* v_a_3146_; 
v_a_3146_ = lean_ctor_get(v___x_3135_, 0);
lean_inc(v_a_3146_);
lean_dec_ref_known(v___x_3135_, 1);
v___y_3124_ = v___y_3129_;
v___y_3125_ = v_a_3130_;
v_a_3126_ = v_a_3146_;
goto v___jp_3123_;
}
}
}
v___jp_3147_:
{
lean_object* v___x_3148_; lean_object* v___x_3149_; 
v___x_3148_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__5));
v___x_3149_ = l_Lake_JsonObject_getJson_x3f(v_v_3097_, v___x_3148_);
if (lean_obj_tag(v___x_3149_) == 0)
{
lean_object* v___x_3150_; 
lean_dec_ref(v_bs_x27_3115_);
lean_dec(v_a_3113_);
lean_dec(v_v_3097_);
v___x_3150_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__7));
return v___x_3150_;
}
else
{
lean_object* v_val_3151_; lean_object* v___x_3152_; 
v_val_3151_ = lean_ctor_get(v___x_3149_, 0);
lean_inc(v_val_3151_);
lean_dec_ref_known(v___x_3149_, 1);
v___x_3152_ = l_Lean_Json_getStr_x3f(v_val_3151_);
if (lean_obj_tag(v___x_3152_) == 0)
{
lean_object* v_a_3153_; lean_object* v___x_3155_; uint8_t v_isShared_3156_; uint8_t v_isSharedCheck_3162_; 
lean_dec_ref(v_bs_x27_3115_);
lean_dec(v_a_3113_);
lean_dec(v_v_3097_);
v_a_3153_ = lean_ctor_get(v___x_3152_, 0);
v_isSharedCheck_3162_ = !lean_is_exclusive(v___x_3152_);
if (v_isSharedCheck_3162_ == 0)
{
v___x_3155_ = v___x_3152_;
v_isShared_3156_ = v_isSharedCheck_3162_;
goto v_resetjp_3154_;
}
else
{
lean_inc(v_a_3153_);
lean_dec(v___x_3152_);
v___x_3155_ = lean_box(0);
v_isShared_3156_ = v_isSharedCheck_3162_;
goto v_resetjp_3154_;
}
v_resetjp_3154_:
{
lean_object* v___x_3157_; lean_object* v___x_3158_; lean_object* v___x_3160_; 
v___x_3157_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__8));
v___x_3158_ = lean_string_append(v___x_3157_, v_a_3153_);
lean_dec(v_a_3153_);
if (v_isShared_3156_ == 0)
{
lean_ctor_set(v___x_3155_, 0, v___x_3158_);
v___x_3160_ = v___x_3155_;
goto v_reusejp_3159_;
}
else
{
lean_object* v_reuseFailAlloc_3161_; 
v_reuseFailAlloc_3161_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3161_, 0, v___x_3158_);
v___x_3160_ = v_reuseFailAlloc_3161_;
goto v_reusejp_3159_;
}
v_reusejp_3159_:
{
return v___x_3160_;
}
}
}
else
{
lean_object* v_a_3163_; lean_object* v___x_3164_; lean_object* v___x_3165_; 
v_a_3163_ = lean_ctor_get(v___x_3152_, 0);
lean_inc(v_a_3163_);
lean_dec_ref_known(v___x_3152_, 1);
v___x_3164_ = ((lean_object*)(l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__13));
v___x_3165_ = l_Lake_JsonObject_getJson_x3f(v_v_3097_, v___x_3164_);
if (lean_obj_tag(v___x_3165_) == 0)
{
lean_object* v___x_3166_; 
v___x_3166_ = lean_box(0);
v___y_3129_ = v_a_3163_;
v_a_3130_ = v___x_3166_;
goto v___jp_3128_;
}
else
{
lean_object* v_val_3167_; lean_object* v___x_3168_; 
v_val_3167_ = lean_ctor_get(v___x_3165_, 0);
lean_inc(v_val_3167_);
lean_dec_ref_known(v___x_3165_, 1);
v___x_3168_ = l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__0(v_val_3167_);
lean_dec(v_val_3167_);
if (lean_obj_tag(v___x_3168_) == 0)
{
lean_object* v_a_3169_; lean_object* v___x_3171_; uint8_t v_isShared_3172_; uint8_t v_isSharedCheck_3178_; 
lean_dec(v_a_3163_);
lean_dec_ref(v_bs_x27_3115_);
lean_dec(v_a_3113_);
lean_dec(v_v_3097_);
v_a_3169_ = lean_ctor_get(v___x_3168_, 0);
v_isSharedCheck_3178_ = !lean_is_exclusive(v___x_3168_);
if (v_isSharedCheck_3178_ == 0)
{
v___x_3171_ = v___x_3168_;
v_isShared_3172_ = v_isSharedCheck_3178_;
goto v_resetjp_3170_;
}
else
{
lean_inc(v_a_3169_);
lean_dec(v___x_3168_);
v___x_3171_ = lean_box(0);
v_isShared_3172_ = v_isSharedCheck_3178_;
goto v_resetjp_3170_;
}
v_resetjp_3170_:
{
lean_object* v___x_3173_; lean_object* v___x_3174_; lean_object* v___x_3176_; 
v___x_3173_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__9));
v___x_3174_ = lean_string_append(v___x_3173_, v_a_3169_);
lean_dec(v_a_3169_);
if (v_isShared_3172_ == 0)
{
lean_ctor_set(v___x_3171_, 0, v___x_3174_);
v___x_3176_ = v___x_3171_;
goto v_reusejp_3175_;
}
else
{
lean_object* v_reuseFailAlloc_3177_; 
v_reuseFailAlloc_3177_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3177_, 0, v___x_3174_);
v___x_3176_ = v_reuseFailAlloc_3177_;
goto v_reusejp_3175_;
}
v_reusejp_3175_:
{
return v___x_3176_;
}
}
}
else
{
lean_object* v_a_3179_; 
v_a_3179_ = lean_ctor_get(v___x_3168_, 0);
lean_inc(v_a_3179_);
lean_dec_ref_known(v___x_3168_, 1);
v___y_3129_ = v_a_3163_;
v_a_3130_ = v_a_3179_;
goto v___jp_3128_;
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
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___boxed(lean_object* v_sz_3203_, lean_object* v_i_3204_, lean_object* v_bs_3205_){
_start:
{
size_t v_sz_boxed_3206_; size_t v_i_boxed_3207_; lean_object* v_res_3208_; 
v_sz_boxed_3206_ = lean_unbox_usize(v_sz_3203_);
lean_dec(v_sz_3203_);
v_i_boxed_3207_ = lean_unbox_usize(v_i_3204_);
lean_dec(v_i_3204_);
v_res_3208_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3(v_sz_boxed_3206_, v_i_boxed_3207_, v_bs_3205_);
return v_res_3208_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__4(size_t v_sz_3214_, size_t v_i_3215_, lean_object* v_bs_3216_){
_start:
{
uint8_t v___x_3217_; 
v___x_3217_ = lean_usize_dec_lt(v_i_3215_, v_sz_3214_);
if (v___x_3217_ == 0)
{
lean_object* v___x_3218_; 
v___x_3218_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3218_, 0, v_bs_3216_);
return v___x_3218_;
}
else
{
lean_object* v_v_3219_; lean_object* v___x_3220_; lean_object* v___x_3221_; 
v_v_3219_ = lean_array_uget(v_bs_3216_, v_i_3215_);
v___x_3220_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__4___closed__0));
v___x_3221_ = l_Lake_JsonObject_getJson_x3f(v_v_3219_, v___x_3220_);
if (lean_obj_tag(v___x_3221_) == 0)
{
lean_object* v___x_3222_; 
lean_dec(v_v_3219_);
lean_dec_ref(v_bs_3216_);
v___x_3222_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__4___closed__2));
return v___x_3222_;
}
else
{
lean_object* v_val_3223_; lean_object* v___x_3224_; 
v_val_3223_ = lean_ctor_get(v___x_3221_, 0);
lean_inc(v_val_3223_);
lean_dec_ref_known(v___x_3221_, 1);
v___x_3224_ = l_Lean_Json_getStr_x3f(v_val_3223_);
if (lean_obj_tag(v___x_3224_) == 0)
{
lean_object* v_a_3225_; lean_object* v___x_3227_; uint8_t v_isShared_3228_; uint8_t v_isSharedCheck_3234_; 
lean_dec(v_v_3219_);
lean_dec_ref(v_bs_3216_);
v_a_3225_ = lean_ctor_get(v___x_3224_, 0);
v_isSharedCheck_3234_ = !lean_is_exclusive(v___x_3224_);
if (v_isSharedCheck_3234_ == 0)
{
v___x_3227_ = v___x_3224_;
v_isShared_3228_ = v_isSharedCheck_3234_;
goto v_resetjp_3226_;
}
else
{
lean_inc(v_a_3225_);
lean_dec(v___x_3224_);
v___x_3227_ = lean_box(0);
v_isShared_3228_ = v_isSharedCheck_3234_;
goto v_resetjp_3226_;
}
v_resetjp_3226_:
{
lean_object* v___x_3229_; lean_object* v___x_3230_; lean_object* v___x_3232_; 
v___x_3229_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__4___closed__3));
v___x_3230_ = lean_string_append(v___x_3229_, v_a_3225_);
lean_dec(v_a_3225_);
if (v_isShared_3228_ == 0)
{
lean_ctor_set(v___x_3227_, 0, v___x_3230_);
v___x_3232_ = v___x_3227_;
goto v_reusejp_3231_;
}
else
{
lean_object* v_reuseFailAlloc_3233_; 
v_reuseFailAlloc_3233_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3233_, 0, v___x_3230_);
v___x_3232_ = v_reuseFailAlloc_3233_;
goto v_reusejp_3231_;
}
v_reusejp_3231_:
{
return v___x_3232_;
}
}
}
else
{
lean_object* v_a_3235_; lean_object* v___x_3236_; lean_object* v___x_3237_; 
v_a_3235_ = lean_ctor_get(v___x_3224_, 0);
lean_inc(v_a_3235_);
lean_dec_ref_known(v___x_3224_, 1);
v___x_3236_ = ((lean_object*)(l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__1));
v___x_3237_ = l_Lake_JsonObject_getJson_x3f(v_v_3219_, v___x_3236_);
if (lean_obj_tag(v___x_3237_) == 0)
{
lean_object* v___x_3238_; 
lean_dec(v_a_3235_);
lean_dec(v_v_3219_);
lean_dec_ref(v_bs_3216_);
v___x_3238_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__1));
return v___x_3238_;
}
else
{
lean_object* v_val_3239_; lean_object* v___x_3240_; 
v_val_3239_ = lean_ctor_get(v___x_3237_, 0);
lean_inc(v_val_3239_);
lean_dec_ref_known(v___x_3237_, 1);
v___x_3240_ = l_Lean_Json_getStr_x3f(v_val_3239_);
if (lean_obj_tag(v___x_3240_) == 0)
{
lean_object* v_a_3241_; lean_object* v___x_3243_; uint8_t v_isShared_3244_; uint8_t v_isSharedCheck_3250_; 
lean_dec(v_a_3235_);
lean_dec(v_v_3219_);
lean_dec_ref(v_bs_3216_);
v_a_3241_ = lean_ctor_get(v___x_3240_, 0);
v_isSharedCheck_3250_ = !lean_is_exclusive(v___x_3240_);
if (v_isSharedCheck_3250_ == 0)
{
v___x_3243_ = v___x_3240_;
v_isShared_3244_ = v_isSharedCheck_3250_;
goto v_resetjp_3242_;
}
else
{
lean_inc(v_a_3241_);
lean_dec(v___x_3240_);
v___x_3243_ = lean_box(0);
v_isShared_3244_ = v_isSharedCheck_3250_;
goto v_resetjp_3242_;
}
v_resetjp_3242_:
{
lean_object* v___x_3245_; lean_object* v___x_3246_; lean_object* v___x_3248_; 
v___x_3245_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__2));
v___x_3246_ = lean_string_append(v___x_3245_, v_a_3241_);
lean_dec(v_a_3241_);
if (v_isShared_3244_ == 0)
{
lean_ctor_set(v___x_3243_, 0, v___x_3246_);
v___x_3248_ = v___x_3243_;
goto v_reusejp_3247_;
}
else
{
lean_object* v_reuseFailAlloc_3249_; 
v_reuseFailAlloc_3249_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3249_, 0, v___x_3246_);
v___x_3248_ = v_reuseFailAlloc_3249_;
goto v_reusejp_3247_;
}
v_reusejp_3247_:
{
return v___x_3248_;
}
}
}
else
{
lean_object* v_a_3251_; lean_object* v___x_3252_; lean_object* v_bs_x27_3253_; uint8_t v_a_3255_; lean_object* v___x_3265_; lean_object* v___x_3266_; 
v_a_3251_ = lean_ctor_get(v___x_3240_, 0);
lean_inc(v_a_3251_);
lean_dec_ref_known(v___x_3240_, 1);
v___x_3252_ = lean_unsigned_to_nat(0u);
v_bs_x27_3253_ = lean_array_uset(v_bs_3216_, v_i_3215_, v___x_3252_);
v___x_3265_ = ((lean_object*)(l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__13));
v___x_3266_ = l_Lake_JsonObject_getJson_x3f(v_v_3219_, v___x_3265_);
lean_dec(v_v_3219_);
if (lean_obj_tag(v___x_3266_) == 0)
{
goto v___jp_3263_;
}
else
{
lean_object* v_val_3267_; lean_object* v___x_3268_; 
v_val_3267_ = lean_ctor_get(v___x_3266_, 0);
lean_inc(v_val_3267_);
lean_dec_ref_known(v___x_3266_, 1);
v___x_3268_ = l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__0(v_val_3267_);
lean_dec(v_val_3267_);
if (lean_obj_tag(v___x_3268_) == 0)
{
lean_object* v_a_3269_; lean_object* v___x_3271_; uint8_t v_isShared_3272_; uint8_t v_isSharedCheck_3278_; 
lean_dec_ref(v_bs_x27_3253_);
lean_dec(v_a_3251_);
lean_dec(v_a_3235_);
v_a_3269_ = lean_ctor_get(v___x_3268_, 0);
v_isSharedCheck_3278_ = !lean_is_exclusive(v___x_3268_);
if (v_isSharedCheck_3278_ == 0)
{
v___x_3271_ = v___x_3268_;
v_isShared_3272_ = v_isSharedCheck_3278_;
goto v_resetjp_3270_;
}
else
{
lean_inc(v_a_3269_);
lean_dec(v___x_3268_);
v___x_3271_ = lean_box(0);
v_isShared_3272_ = v_isSharedCheck_3278_;
goto v_resetjp_3270_;
}
v_resetjp_3270_:
{
lean_object* v___x_3273_; lean_object* v___x_3274_; lean_object* v___x_3276_; 
v___x_3273_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3___closed__9));
v___x_3274_ = lean_string_append(v___x_3273_, v_a_3269_);
lean_dec(v_a_3269_);
if (v_isShared_3272_ == 0)
{
lean_ctor_set(v___x_3271_, 0, v___x_3274_);
v___x_3276_ = v___x_3271_;
goto v_reusejp_3275_;
}
else
{
lean_object* v_reuseFailAlloc_3277_; 
v_reuseFailAlloc_3277_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3277_, 0, v___x_3274_);
v___x_3276_ = v_reuseFailAlloc_3277_;
goto v_reusejp_3275_;
}
v_reusejp_3275_:
{
return v___x_3276_;
}
}
}
else
{
lean_object* v_a_3279_; 
v_a_3279_ = lean_ctor_get(v___x_3268_, 0);
lean_inc(v_a_3279_);
lean_dec_ref_known(v___x_3268_, 1);
if (lean_obj_tag(v_a_3279_) == 0)
{
goto v___jp_3263_;
}
else
{
lean_object* v_val_3280_; uint8_t v___x_3281_; 
v_val_3280_ = lean_ctor_get(v_a_3279_, 0);
lean_inc(v_val_3280_);
lean_dec_ref_known(v_a_3279_, 1);
v___x_3281_ = lean_unbox(v_val_3280_);
lean_dec(v_val_3280_);
v_a_3255_ = v___x_3281_;
goto v___jp_3254_;
}
}
}
v___jp_3254_:
{
lean_object* v___x_3256_; lean_object* v___x_3257_; lean_object* v___x_3258_; size_t v___x_3259_; size_t v___x_3260_; lean_object* v___x_3261_; 
v___x_3256_ = lean_string_to_utf8(v_a_3235_);
v___x_3257_ = lean_alloc_ctor(1, 1, 1);
lean_ctor_set(v___x_3257_, 0, v___x_3256_);
lean_ctor_set_uint8(v___x_3257_, sizeof(void*)*1, v_a_3255_);
v___x_3258_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3258_, 0, v_a_3251_);
lean_ctor_set(v___x_3258_, 1, v___x_3257_);
v___x_3259_ = ((size_t)1ULL);
v___x_3260_ = lean_usize_add(v_i_3215_, v___x_3259_);
v___x_3261_ = lean_array_uset(v_bs_x27_3253_, v_i_3215_, v___x_3258_);
v_i_3215_ = v___x_3260_;
v_bs_3216_ = v___x_3261_;
goto _start;
}
v___jp_3263_:
{
uint8_t v___x_3264_; 
v___x_3264_ = 0;
v_a_3255_ = v___x_3264_;
goto v___jp_3254_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__4___boxed(lean_object* v_sz_3282_, lean_object* v_i_3283_, lean_object* v_bs_3284_){
_start:
{
size_t v_sz_boxed_3285_; size_t v_i_boxed_3286_; lean_object* v_res_3287_; 
v_sz_boxed_3285_ = lean_unbox_usize(v_sz_3282_);
lean_dec(v_sz_3282_);
v_i_boxed_3286_ = lean_unbox_usize(v_i_3283_);
lean_dec(v_i_3283_);
v_res_3287_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__4(v_sz_boxed_3285_, v_i_boxed_3286_, v_bs_3284_);
return v_res_3287_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__5_spec__6(size_t v_sz_3288_, size_t v_i_3289_, lean_object* v_bs_3290_){
_start:
{
uint8_t v___x_3291_; 
v___x_3291_ = lean_usize_dec_lt(v_i_3289_, v_sz_3288_);
if (v___x_3291_ == 0)
{
lean_object* v___x_3292_; 
v___x_3292_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3292_, 0, v_bs_3290_);
return v___x_3292_;
}
else
{
lean_object* v_v_3293_; lean_object* v___x_3294_; 
v_v_3293_ = lean_array_uget_borrowed(v_bs_3290_, v_i_3289_);
lean_inc(v_v_3293_);
v___x_3294_ = l_Lean_Json_getStr_x3f(v_v_3293_);
if (lean_obj_tag(v___x_3294_) == 0)
{
lean_object* v_a_3295_; lean_object* v___x_3297_; uint8_t v_isShared_3298_; uint8_t v_isSharedCheck_3302_; 
lean_dec_ref(v_bs_3290_);
v_a_3295_ = lean_ctor_get(v___x_3294_, 0);
v_isSharedCheck_3302_ = !lean_is_exclusive(v___x_3294_);
if (v_isSharedCheck_3302_ == 0)
{
v___x_3297_ = v___x_3294_;
v_isShared_3298_ = v_isSharedCheck_3302_;
goto v_resetjp_3296_;
}
else
{
lean_inc(v_a_3295_);
lean_dec(v___x_3294_);
v___x_3297_ = lean_box(0);
v_isShared_3298_ = v_isSharedCheck_3302_;
goto v_resetjp_3296_;
}
v_resetjp_3296_:
{
lean_object* v___x_3300_; 
if (v_isShared_3298_ == 0)
{
v___x_3300_ = v___x_3297_;
goto v_reusejp_3299_;
}
else
{
lean_object* v_reuseFailAlloc_3301_; 
v_reuseFailAlloc_3301_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3301_, 0, v_a_3295_);
v___x_3300_ = v_reuseFailAlloc_3301_;
goto v_reusejp_3299_;
}
v_reusejp_3299_:
{
return v___x_3300_;
}
}
}
else
{
lean_object* v_a_3303_; lean_object* v___x_3304_; lean_object* v_bs_x27_3305_; size_t v___x_3306_; size_t v___x_3307_; lean_object* v___x_3308_; 
v_a_3303_ = lean_ctor_get(v___x_3294_, 0);
lean_inc(v_a_3303_);
lean_dec_ref_known(v___x_3294_, 1);
v___x_3304_ = lean_unsigned_to_nat(0u);
v_bs_x27_3305_ = lean_array_uset(v_bs_3290_, v_i_3289_, v___x_3304_);
v___x_3306_ = ((size_t)1ULL);
v___x_3307_ = lean_usize_add(v_i_3289_, v___x_3306_);
v___x_3308_ = lean_array_uset(v_bs_x27_3305_, v_i_3289_, v_a_3303_);
v_i_3289_ = v___x_3307_;
v_bs_3290_ = v___x_3308_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__5_spec__6___boxed(lean_object* v_sz_3310_, lean_object* v_i_3311_, lean_object* v_bs_3312_){
_start:
{
size_t v_sz_boxed_3313_; size_t v_i_boxed_3314_; lean_object* v_res_3315_; 
v_sz_boxed_3313_ = lean_unbox_usize(v_sz_3310_);
lean_dec(v_sz_3310_);
v_i_boxed_3314_ = lean_unbox_usize(v_i_3311_);
lean_dec(v_i_3311_);
v_res_3315_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__5_spec__6(v_sz_boxed_3313_, v_i_boxed_3314_, v_bs_3312_);
return v_res_3315_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__5(lean_object* v_x_3316_){
_start:
{
if (lean_obj_tag(v_x_3316_) == 4)
{
lean_object* v_elems_3317_; size_t v_sz_3318_; size_t v___x_3319_; lean_object* v___x_3320_; 
v_elems_3317_ = lean_ctor_get(v_x_3316_, 0);
lean_inc_ref(v_elems_3317_);
lean_dec_ref_known(v_x_3316_, 1);
v_sz_3318_ = lean_array_size(v_elems_3317_);
v___x_3319_ = ((size_t)0ULL);
v___x_3320_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__5_spec__6(v_sz_3318_, v___x_3319_, v_elems_3317_);
return v___x_3320_;
}
else
{
lean_object* v___x_3321_; lean_object* v___x_3322_; lean_object* v___x_3323_; lean_object* v___x_3324_; lean_object* v___x_3325_; lean_object* v___x_3326_; lean_object* v___x_3327_; 
v___x_3321_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__8_spec__10___closed__0));
v___x_3322_ = lean_unsigned_to_nat(80u);
v___x_3323_ = l_Lean_Json_pretty(v_x_3316_, v___x_3322_);
v___x_3324_ = lean_string_append(v___x_3321_, v___x_3323_);
lean_dec_ref(v___x_3323_);
v___x_3325_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__1___closed__2));
v___x_3326_ = lean_string_append(v___x_3324_, v___x_3325_);
v___x_3327_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3327_, 0, v___x_3326_);
return v___x_3327_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__7(lean_object* v_x_3330_){
_start:
{
if (lean_obj_tag(v_x_3330_) == 0)
{
lean_object* v___x_3331_; 
v___x_3331_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__7___closed__0));
return v___x_3331_;
}
else
{
lean_object* v___x_3332_; 
v___x_3332_ = l_Lean_Array_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__5(v_x_3330_);
if (lean_obj_tag(v___x_3332_) == 0)
{
lean_object* v_a_3333_; lean_object* v___x_3335_; uint8_t v_isShared_3336_; uint8_t v_isSharedCheck_3340_; 
v_a_3333_ = lean_ctor_get(v___x_3332_, 0);
v_isSharedCheck_3340_ = !lean_is_exclusive(v___x_3332_);
if (v_isSharedCheck_3340_ == 0)
{
v___x_3335_ = v___x_3332_;
v_isShared_3336_ = v_isSharedCheck_3340_;
goto v_resetjp_3334_;
}
else
{
lean_inc(v_a_3333_);
lean_dec(v___x_3332_);
v___x_3335_ = lean_box(0);
v_isShared_3336_ = v_isSharedCheck_3340_;
goto v_resetjp_3334_;
}
v_resetjp_3334_:
{
lean_object* v___x_3338_; 
if (v_isShared_3336_ == 0)
{
v___x_3338_ = v___x_3335_;
goto v_reusejp_3337_;
}
else
{
lean_object* v_reuseFailAlloc_3339_; 
v_reuseFailAlloc_3339_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3339_, 0, v_a_3333_);
v___x_3338_ = v_reuseFailAlloc_3339_;
goto v_reusejp_3337_;
}
v_reusejp_3337_:
{
return v___x_3338_;
}
}
}
else
{
lean_object* v_a_3341_; lean_object* v___x_3343_; uint8_t v_isShared_3344_; uint8_t v_isSharedCheck_3349_; 
v_a_3341_ = lean_ctor_get(v___x_3332_, 0);
v_isSharedCheck_3349_ = !lean_is_exclusive(v___x_3332_);
if (v_isSharedCheck_3349_ == 0)
{
v___x_3343_ = v___x_3332_;
v_isShared_3344_ = v_isSharedCheck_3349_;
goto v_resetjp_3342_;
}
else
{
lean_inc(v_a_3341_);
lean_dec(v___x_3332_);
v___x_3343_ = lean_box(0);
v_isShared_3344_ = v_isSharedCheck_3349_;
goto v_resetjp_3342_;
}
v_resetjp_3342_:
{
lean_object* v___x_3345_; lean_object* v___x_3347_; 
v___x_3345_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3345_, 0, v_a_3341_);
if (v_isShared_3344_ == 0)
{
lean_ctor_set(v___x_3343_, 0, v___x_3345_);
v___x_3347_ = v___x_3343_;
goto v_reusejp_3346_;
}
else
{
lean_object* v_reuseFailAlloc_3348_; 
v_reuseFailAlloc_3348_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3348_, 0, v___x_3345_);
v___x_3347_ = v_reuseFailAlloc_3348_;
goto v_reusejp_3346_;
}
v_reusejp_3346_:
{
return v___x_3347_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction(lean_object* v_cfg_3395_, lean_object* v_data_3396_){
_start:
{
lean_object* v___x_3397_; 
v___x_3397_ = l_Lean_Json_getObj_x3f(v_data_3396_);
if (lean_obj_tag(v___x_3397_) == 0)
{
lean_object* v_a_3398_; lean_object* v___x_3400_; uint8_t v_isShared_3401_; uint8_t v_isSharedCheck_3405_; 
v_a_3398_ = lean_ctor_get(v___x_3397_, 0);
v_isSharedCheck_3405_ = !lean_is_exclusive(v___x_3397_);
if (v_isSharedCheck_3405_ == 0)
{
v___x_3400_ = v___x_3397_;
v_isShared_3401_ = v_isSharedCheck_3405_;
goto v_resetjp_3399_;
}
else
{
lean_inc(v_a_3398_);
lean_dec(v___x_3397_);
v___x_3400_ = lean_box(0);
v_isShared_3401_ = v_isSharedCheck_3405_;
goto v_resetjp_3399_;
}
v_resetjp_3399_:
{
lean_object* v___x_3403_; 
if (v_isShared_3401_ == 0)
{
v___x_3403_ = v___x_3400_;
goto v_reusejp_3402_;
}
else
{
lean_object* v_reuseFailAlloc_3404_; 
v_reuseFailAlloc_3404_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3404_, 0, v_a_3398_);
v___x_3403_ = v_reuseFailAlloc_3404_;
goto v_reusejp_3402_;
}
v_reusejp_3402_:
{
return v___x_3403_;
}
}
}
else
{
lean_object* v_a_3406_; lean_object* v___x_3407_; lean_object* v___x_3408_; 
v_a_3406_ = lean_ctor_get(v___x_3397_, 0);
lean_inc(v_a_3406_);
lean_dec_ref_known(v___x_3397_, 1);
v___x_3407_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__0));
v___x_3408_ = l_Lake_JsonObject_getJson_x3f(v_a_3406_, v___x_3407_);
if (lean_obj_tag(v___x_3408_) == 0)
{
lean_object* v___x_3409_; 
lean_dec(v_a_3406_);
v___x_3409_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__2));
return v___x_3409_;
}
else
{
lean_object* v_val_3410_; lean_object* v___x_3411_; 
v_val_3410_ = lean_ctor_get(v___x_3408_, 0);
lean_inc(v_val_3410_);
lean_dec_ref_known(v___x_3408_, 1);
v___x_3411_ = l_Lean_Array_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2(v_val_3410_);
if (lean_obj_tag(v___x_3411_) == 0)
{
lean_object* v_a_3412_; lean_object* v___x_3414_; uint8_t v_isShared_3415_; uint8_t v_isSharedCheck_3421_; 
lean_dec(v_a_3406_);
v_a_3412_ = lean_ctor_get(v___x_3411_, 0);
v_isSharedCheck_3421_ = !lean_is_exclusive(v___x_3411_);
if (v_isSharedCheck_3421_ == 0)
{
v___x_3414_ = v___x_3411_;
v_isShared_3415_ = v_isSharedCheck_3421_;
goto v_resetjp_3413_;
}
else
{
lean_inc(v_a_3412_);
lean_dec(v___x_3411_);
v___x_3414_ = lean_box(0);
v_isShared_3415_ = v_isSharedCheck_3421_;
goto v_resetjp_3413_;
}
v_resetjp_3413_:
{
lean_object* v___x_3416_; lean_object* v___x_3417_; lean_object* v___x_3419_; 
v___x_3416_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__3));
v___x_3417_ = lean_string_append(v___x_3416_, v_a_3412_);
lean_dec(v_a_3412_);
if (v_isShared_3415_ == 0)
{
lean_ctor_set(v___x_3414_, 0, v___x_3417_);
v___x_3419_ = v___x_3414_;
goto v_reusejp_3418_;
}
else
{
lean_object* v_reuseFailAlloc_3420_; 
v_reuseFailAlloc_3420_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3420_, 0, v___x_3417_);
v___x_3419_ = v_reuseFailAlloc_3420_;
goto v_reusejp_3418_;
}
v_reusejp_3418_:
{
return v___x_3419_;
}
}
}
else
{
lean_object* v_a_3422_; size_t v_sz_3423_; size_t v___x_3424_; lean_object* v___x_3425_; 
v_a_3422_ = lean_ctor_get(v___x_3411_, 0);
lean_inc(v_a_3422_);
lean_dec_ref_known(v___x_3411_, 1);
v_sz_3423_ = lean_array_size(v_a_3422_);
v___x_3424_ = ((size_t)0ULL);
v___x_3425_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__3(v_sz_3423_, v___x_3424_, v_a_3422_);
if (lean_obj_tag(v___x_3425_) == 0)
{
lean_object* v_a_3426_; lean_object* v___x_3428_; uint8_t v_isShared_3429_; uint8_t v_isSharedCheck_3433_; 
lean_dec(v_a_3406_);
v_a_3426_ = lean_ctor_get(v___x_3425_, 0);
v_isSharedCheck_3433_ = !lean_is_exclusive(v___x_3425_);
if (v_isSharedCheck_3433_ == 0)
{
v___x_3428_ = v___x_3425_;
v_isShared_3429_ = v_isSharedCheck_3433_;
goto v_resetjp_3427_;
}
else
{
lean_inc(v_a_3426_);
lean_dec(v___x_3425_);
v___x_3428_ = lean_box(0);
v_isShared_3429_ = v_isSharedCheck_3433_;
goto v_resetjp_3427_;
}
v_resetjp_3427_:
{
lean_object* v___x_3431_; 
if (v_isShared_3429_ == 0)
{
v___x_3431_ = v___x_3428_;
goto v_reusejp_3430_;
}
else
{
lean_object* v_reuseFailAlloc_3432_; 
v_reuseFailAlloc_3432_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3432_, 0, v_a_3426_);
v___x_3431_ = v_reuseFailAlloc_3432_;
goto v_reusejp_3430_;
}
v_reusejp_3430_:
{
return v___x_3431_;
}
}
}
else
{
lean_object* v_a_3434_; lean_object* v___x_3435_; lean_object* v___x_3436_; 
v_a_3434_ = lean_ctor_get(v___x_3425_, 0);
lean_inc(v_a_3434_);
lean_dec_ref_known(v___x_3425_, 1);
v___x_3435_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__4));
v___x_3436_ = l_Lake_JsonObject_getJson_x3f(v_a_3406_, v___x_3435_);
if (lean_obj_tag(v___x_3436_) == 0)
{
lean_object* v___x_3437_; 
lean_dec(v_a_3434_);
lean_dec(v_a_3406_);
v___x_3437_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__6));
return v___x_3437_;
}
else
{
lean_object* v_val_3438_; lean_object* v___x_3439_; 
v_val_3438_ = lean_ctor_get(v___x_3436_, 0);
lean_inc(v_val_3438_);
lean_dec_ref_known(v___x_3436_, 1);
v___x_3439_ = l_Lean_Array_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__2(v_val_3438_);
if (lean_obj_tag(v___x_3439_) == 0)
{
lean_object* v_a_3440_; lean_object* v___x_3442_; uint8_t v_isShared_3443_; uint8_t v_isSharedCheck_3449_; 
lean_dec(v_a_3434_);
lean_dec(v_a_3406_);
v_a_3440_ = lean_ctor_get(v___x_3439_, 0);
v_isSharedCheck_3449_ = !lean_is_exclusive(v___x_3439_);
if (v_isSharedCheck_3449_ == 0)
{
v___x_3442_ = v___x_3439_;
v_isShared_3443_ = v_isSharedCheck_3449_;
goto v_resetjp_3441_;
}
else
{
lean_inc(v_a_3440_);
lean_dec(v___x_3439_);
v___x_3442_ = lean_box(0);
v_isShared_3443_ = v_isSharedCheck_3449_;
goto v_resetjp_3441_;
}
v_resetjp_3441_:
{
lean_object* v___x_3444_; lean_object* v___x_3445_; lean_object* v___x_3447_; 
v___x_3444_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__7));
v___x_3445_ = lean_string_append(v___x_3444_, v_a_3440_);
lean_dec(v_a_3440_);
if (v_isShared_3443_ == 0)
{
lean_ctor_set(v___x_3442_, 0, v___x_3445_);
v___x_3447_ = v___x_3442_;
goto v_reusejp_3446_;
}
else
{
lean_object* v_reuseFailAlloc_3448_; 
v_reuseFailAlloc_3448_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3448_, 0, v___x_3445_);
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
lean_object* v_a_3450_; size_t v_sz_3451_; lean_object* v___x_3452_; 
v_a_3450_ = lean_ctor_get(v___x_3439_, 0);
lean_inc(v_a_3450_);
lean_dec_ref_known(v___x_3439_, 1);
v_sz_3451_ = lean_array_size(v_a_3450_);
v___x_3452_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__4(v_sz_3451_, v___x_3424_, v_a_3450_);
if (lean_obj_tag(v___x_3452_) == 0)
{
lean_object* v_a_3453_; lean_object* v___x_3455_; uint8_t v_isShared_3456_; uint8_t v_isSharedCheck_3460_; 
lean_dec(v_a_3434_);
lean_dec(v_a_3406_);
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
v___x_3462_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__8));
v___x_3463_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs(v_a_3406_, v___x_3462_);
if (lean_obj_tag(v___x_3463_) == 0)
{
lean_object* v_a_3464_; lean_object* v___x_3466_; uint8_t v_isShared_3467_; uint8_t v_isSharedCheck_3471_; 
lean_dec(v_a_3461_);
lean_dec(v_a_3434_);
lean_dec(v_a_3406_);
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
v___x_3473_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__9));
v___x_3474_ = l_Lake_JsonObject_getJson_x3f(v_a_3406_, v___x_3473_);
if (lean_obj_tag(v___x_3474_) == 0)
{
lean_object* v___x_3475_; 
lean_dec(v_a_3472_);
lean_dec(v_a_3461_);
lean_dec(v_a_3434_);
lean_dec(v_a_3406_);
v___x_3475_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__11));
return v___x_3475_;
}
else
{
lean_object* v_val_3476_; lean_object* v___x_3477_; 
v_val_3476_ = lean_ctor_get(v___x_3474_, 0);
lean_inc(v_val_3476_);
lean_dec_ref_known(v___x_3474_, 1);
v___x_3477_ = l_Lean_Array_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__5(v_val_3476_);
if (lean_obj_tag(v___x_3477_) == 0)
{
lean_object* v_a_3478_; lean_object* v___x_3480_; uint8_t v_isShared_3481_; uint8_t v_isSharedCheck_3487_; 
lean_dec(v_a_3472_);
lean_dec(v_a_3461_);
lean_dec(v_a_3434_);
lean_dec(v_a_3406_);
v_a_3478_ = lean_ctor_get(v___x_3477_, 0);
v_isSharedCheck_3487_ = !lean_is_exclusive(v___x_3477_);
if (v_isSharedCheck_3487_ == 0)
{
v___x_3480_ = v___x_3477_;
v_isShared_3481_ = v_isSharedCheck_3487_;
goto v_resetjp_3479_;
}
else
{
lean_inc(v_a_3478_);
lean_dec(v___x_3477_);
v___x_3480_ = lean_box(0);
v_isShared_3481_ = v_isSharedCheck_3487_;
goto v_resetjp_3479_;
}
v_resetjp_3479_:
{
lean_object* v___x_3482_; lean_object* v___x_3483_; lean_object* v___x_3485_; 
v___x_3482_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__12));
v___x_3483_ = lean_string_append(v___x_3482_, v_a_3478_);
lean_dec(v_a_3478_);
if (v_isShared_3481_ == 0)
{
lean_ctor_set(v___x_3480_, 0, v___x_3483_);
v___x_3485_ = v___x_3480_;
goto v_reusejp_3484_;
}
else
{
lean_object* v_reuseFailAlloc_3486_; 
v_reuseFailAlloc_3486_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3486_, 0, v___x_3483_);
v___x_3485_ = v_reuseFailAlloc_3486_;
goto v_reusejp_3484_;
}
v_reusejp_3484_:
{
return v___x_3485_;
}
}
}
else
{
lean_object* v_a_3488_; lean_object* v___x_3489_; lean_object* v___x_3490_; 
v_a_3488_ = lean_ctor_get(v___x_3477_, 0);
lean_inc(v_a_3488_);
lean_dec_ref_known(v___x_3477_, 1);
v___x_3489_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__13));
v___x_3490_ = l_Lake_JsonObject_getJson_x3f(v_a_3406_, v___x_3489_);
if (lean_obj_tag(v___x_3490_) == 0)
{
lean_object* v___x_3491_; 
lean_dec(v_a_3488_);
lean_dec(v_a_3472_);
lean_dec(v_a_3461_);
lean_dec(v_a_3434_);
lean_dec(v_a_3406_);
v___x_3491_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__15));
return v___x_3491_;
}
else
{
lean_object* v_val_3492_; lean_object* v___x_3493_; 
v_val_3492_ = lean_ctor_get(v___x_3490_, 0);
lean_inc(v_val_3492_);
lean_dec_ref_known(v___x_3490_, 1);
v___x_3493_ = l_Lean_Array_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__5(v_val_3492_);
if (lean_obj_tag(v___x_3493_) == 0)
{
lean_object* v_a_3494_; lean_object* v___x_3496_; uint8_t v_isShared_3497_; uint8_t v_isSharedCheck_3503_; 
lean_dec(v_a_3488_);
lean_dec(v_a_3472_);
lean_dec(v_a_3461_);
lean_dec(v_a_3434_);
lean_dec(v_a_3406_);
v_a_3494_ = lean_ctor_get(v___x_3493_, 0);
v_isSharedCheck_3503_ = !lean_is_exclusive(v___x_3493_);
if (v_isSharedCheck_3503_ == 0)
{
v___x_3496_ = v___x_3493_;
v_isShared_3497_ = v_isSharedCheck_3503_;
goto v_resetjp_3495_;
}
else
{
lean_inc(v_a_3494_);
lean_dec(v___x_3493_);
v___x_3496_ = lean_box(0);
v_isShared_3497_ = v_isSharedCheck_3503_;
goto v_resetjp_3495_;
}
v_resetjp_3495_:
{
lean_object* v___x_3498_; lean_object* v___x_3499_; lean_object* v___x_3501_; 
v___x_3498_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__16));
v___x_3499_ = lean_string_append(v___x_3498_, v_a_3494_);
lean_dec(v_a_3494_);
if (v_isShared_3497_ == 0)
{
lean_ctor_set(v___x_3496_, 0, v___x_3499_);
v___x_3501_ = v___x_3496_;
goto v_reusejp_3500_;
}
else
{
lean_object* v_reuseFailAlloc_3502_; 
v_reuseFailAlloc_3502_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3502_, 0, v___x_3499_);
v___x_3501_ = v_reuseFailAlloc_3502_;
goto v_reusejp_3500_;
}
v_reusejp_3500_:
{
return v___x_3501_;
}
}
}
else
{
lean_object* v_a_3504_; lean_object* v___x_3505_; lean_object* v___x_3506_; 
v_a_3504_ = lean_ctor_get(v___x_3493_, 0);
lean_inc(v_a_3504_);
lean_dec_ref_known(v___x_3493_, 1);
v___x_3505_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__17));
v___x_3506_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs(v_a_3406_, v___x_3505_);
if (lean_obj_tag(v___x_3506_) == 0)
{
lean_object* v_a_3507_; lean_object* v___x_3509_; uint8_t v_isShared_3510_; uint8_t v_isSharedCheck_3514_; 
lean_dec(v_a_3504_);
lean_dec(v_a_3488_);
lean_dec(v_a_3472_);
lean_dec(v_a_3461_);
lean_dec(v_a_3434_);
lean_dec(v_a_3406_);
v_a_3507_ = lean_ctor_get(v___x_3506_, 0);
v_isSharedCheck_3514_ = !lean_is_exclusive(v___x_3506_);
if (v_isSharedCheck_3514_ == 0)
{
v___x_3509_ = v___x_3506_;
v_isShared_3510_ = v_isSharedCheck_3514_;
goto v_resetjp_3508_;
}
else
{
lean_inc(v_a_3507_);
lean_dec(v___x_3506_);
v___x_3509_ = lean_box(0);
v_isShared_3510_ = v_isSharedCheck_3514_;
goto v_resetjp_3508_;
}
v_resetjp_3508_:
{
lean_object* v___x_3512_; 
if (v_isShared_3510_ == 0)
{
v___x_3512_ = v___x_3509_;
goto v_reusejp_3511_;
}
else
{
lean_object* v_reuseFailAlloc_3513_; 
v_reuseFailAlloc_3513_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3513_, 0, v_a_3507_);
v___x_3512_ = v_reuseFailAlloc_3513_;
goto v_reusejp_3511_;
}
v_reusejp_3511_:
{
return v___x_3512_;
}
}
}
else
{
lean_object* v_a_3515_; lean_object* v___x_3516_; lean_object* v___x_3517_; 
v_a_3515_ = lean_ctor_get(v___x_3506_, 0);
lean_inc(v_a_3515_);
lean_dec_ref_known(v___x_3506_, 1);
v___x_3516_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__18));
v___x_3517_ = l_Lake_JsonObject_getJson_x3f(v_a_3406_, v___x_3516_);
if (lean_obj_tag(v___x_3517_) == 0)
{
lean_object* v___x_3518_; 
lean_dec(v_a_3515_);
lean_dec(v_a_3504_);
lean_dec(v_a_3488_);
lean_dec(v_a_3472_);
lean_dec(v_a_3461_);
lean_dec(v_a_3434_);
lean_dec(v_a_3406_);
v___x_3518_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__20));
return v___x_3518_;
}
else
{
lean_object* v_val_3519_; lean_object* v___x_3520_; 
v_val_3519_ = lean_ctor_get(v___x_3517_, 0);
lean_inc(v_val_3519_);
lean_dec_ref_known(v___x_3517_, 1);
v___x_3520_ = l_Lean_Json_getNat_x3f(v_val_3519_);
if (lean_obj_tag(v___x_3520_) == 0)
{
lean_object* v_a_3521_; lean_object* v___x_3523_; uint8_t v_isShared_3524_; uint8_t v_isSharedCheck_3530_; 
lean_dec(v_a_3515_);
lean_dec(v_a_3504_);
lean_dec(v_a_3488_);
lean_dec(v_a_3472_);
lean_dec(v_a_3461_);
lean_dec(v_a_3434_);
lean_dec(v_a_3406_);
v_a_3521_ = lean_ctor_get(v___x_3520_, 0);
v_isSharedCheck_3530_ = !lean_is_exclusive(v___x_3520_);
if (v_isSharedCheck_3530_ == 0)
{
v___x_3523_ = v___x_3520_;
v_isShared_3524_ = v_isSharedCheck_3530_;
goto v_resetjp_3522_;
}
else
{
lean_inc(v_a_3521_);
lean_dec(v___x_3520_);
v___x_3523_ = lean_box(0);
v_isShared_3524_ = v_isSharedCheck_3530_;
goto v_resetjp_3522_;
}
v_resetjp_3522_:
{
lean_object* v___x_3525_; lean_object* v___x_3526_; lean_object* v___x_3528_; 
v___x_3525_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__21));
v___x_3526_ = lean_string_append(v___x_3525_, v_a_3521_);
lean_dec(v_a_3521_);
if (v_isShared_3524_ == 0)
{
lean_ctor_set(v___x_3523_, 0, v___x_3526_);
v___x_3528_ = v___x_3523_;
goto v_reusejp_3527_;
}
else
{
lean_object* v_reuseFailAlloc_3529_; 
v_reuseFailAlloc_3529_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3529_, 0, v___x_3526_);
v___x_3528_ = v_reuseFailAlloc_3529_;
goto v_reusejp_3527_;
}
v_reusejp_3527_:
{
return v___x_3528_;
}
}
}
else
{
lean_object* v_a_3531_; lean_object* v___x_3533_; uint8_t v_isShared_3534_; uint8_t v_isSharedCheck_3691_; 
v_a_3531_ = lean_ctor_get(v___x_3520_, 0);
v_isSharedCheck_3691_ = !lean_is_exclusive(v___x_3520_);
if (v_isSharedCheck_3691_ == 0)
{
v___x_3533_ = v___x_3520_;
v_isShared_3534_ = v_isSharedCheck_3691_;
goto v_resetjp_3532_;
}
else
{
lean_inc(v_a_3531_);
lean_dec(v___x_3520_);
v___x_3533_ = lean_box(0);
v_isShared_3534_ = v_isSharedCheck_3691_;
goto v_resetjp_3532_;
}
v_resetjp_3532_:
{
lean_object* v___y_3536_; lean_object* v___y_3537_; lean_object* v___y_3538_; lean_object* v___y_3539_; lean_object* v___y_3540_; uint8_t v___y_3541_; lean_object* v___y_3542_; lean_object* v___y_3543_; uint8_t v___y_3544_; uint8_t v___y_3552_; lean_object* v___y_3553_; lean_object* v___y_3554_; lean_object* v___y_3555_; uint8_t v_a_3556_; uint8_t v___y_3582_; lean_object* v___y_3583_; lean_object* v___y_3584_; lean_object* v___y_3585_; lean_object* v___y_3588_; lean_object* v___y_3589_; lean_object* v___y_3590_; uint8_t v_a_3591_; lean_object* v___y_3610_; lean_object* v___y_3611_; lean_object* v___y_3612_; lean_object* v___y_3615_; lean_object* v___y_3616_; lean_object* v_a_3617_; lean_object* v___y_3636_; lean_object* v___y_3637_; lean_object* v_a_3640_; lean_object* v___x_3675_; lean_object* v___x_3676_; 
v___x_3675_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__36));
v___x_3676_ = l_Lake_JsonObject_getJson_x3f(v_a_3406_, v___x_3675_);
if (lean_obj_tag(v___x_3676_) == 0)
{
goto v___jp_3673_;
}
else
{
lean_object* v_val_3677_; lean_object* v___x_3678_; 
v_val_3677_ = lean_ctor_get(v___x_3676_, 0);
lean_inc(v_val_3677_);
lean_dec_ref_known(v___x_3676_, 1);
v___x_3678_ = l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__8(v_val_3677_);
if (lean_obj_tag(v___x_3678_) == 0)
{
lean_object* v_a_3679_; lean_object* v___x_3681_; uint8_t v_isShared_3682_; uint8_t v_isSharedCheck_3688_; 
lean_del_object(v___x_3533_);
lean_dec(v_a_3531_);
lean_dec(v_a_3515_);
lean_dec(v_a_3504_);
lean_dec(v_a_3488_);
lean_dec(v_a_3472_);
lean_dec(v_a_3461_);
lean_dec(v_a_3434_);
lean_dec(v_a_3406_);
v_a_3679_ = lean_ctor_get(v___x_3678_, 0);
v_isSharedCheck_3688_ = !lean_is_exclusive(v___x_3678_);
if (v_isSharedCheck_3688_ == 0)
{
v___x_3681_ = v___x_3678_;
v_isShared_3682_ = v_isSharedCheck_3688_;
goto v_resetjp_3680_;
}
else
{
lean_inc(v_a_3679_);
lean_dec(v___x_3678_);
v___x_3681_ = lean_box(0);
v_isShared_3682_ = v_isSharedCheck_3688_;
goto v_resetjp_3680_;
}
v_resetjp_3680_:
{
lean_object* v___x_3683_; lean_object* v___x_3684_; lean_object* v___x_3686_; 
v___x_3683_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__37));
v___x_3684_ = lean_string_append(v___x_3683_, v_a_3679_);
lean_dec(v_a_3679_);
if (v_isShared_3682_ == 0)
{
lean_ctor_set(v___x_3681_, 0, v___x_3684_);
v___x_3686_ = v___x_3681_;
goto v_reusejp_3685_;
}
else
{
lean_object* v_reuseFailAlloc_3687_; 
v_reuseFailAlloc_3687_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3687_, 0, v___x_3684_);
v___x_3686_ = v_reuseFailAlloc_3687_;
goto v_reusejp_3685_;
}
v_reusejp_3685_:
{
return v___x_3686_;
}
}
}
else
{
lean_object* v_a_3689_; 
v_a_3689_ = lean_ctor_get(v___x_3678_, 0);
lean_inc(v_a_3689_);
lean_dec_ref_known(v___x_3678_, 1);
if (lean_obj_tag(v_a_3689_) == 0)
{
goto v___jp_3673_;
}
else
{
lean_object* v_val_3690_; 
v_val_3690_ = lean_ctor_get(v_a_3689_, 0);
lean_inc(v_val_3690_);
lean_dec_ref_known(v_a_3689_, 1);
v_a_3640_ = v_val_3690_;
goto v___jp_3639_;
}
}
}
v___jp_3535_:
{
lean_object* v_invocationId_3545_; lean_object* v_clientLabel_3546_; lean_object* v___x_3547_; lean_object* v___x_3549_; 
v_invocationId_3545_ = lean_ctor_get(v_cfg_3395_, 4);
v_clientLabel_3546_ = lean_ctor_get(v_cfg_3395_, 5);
lean_inc_ref(v_clientLabel_3546_);
lean_inc_ref(v_invocationId_3545_);
v___x_3547_ = lean_alloc_ctor(0, 13, 2);
lean_ctor_set(v___x_3547_, 0, v_a_3504_);
lean_ctor_set(v___x_3547_, 1, v_a_3515_);
lean_ctor_set(v___x_3547_, 2, v___y_3536_);
lean_ctor_set(v___x_3547_, 3, v_a_3531_);
lean_ctor_set(v___x_3547_, 4, v___y_3538_);
lean_ctor_set(v___x_3547_, 5, v___y_3537_);
lean_ctor_set(v___x_3547_, 6, v___y_3540_);
lean_ctor_set(v___x_3547_, 7, v_a_3488_);
lean_ctor_set(v___x_3547_, 8, v___y_3542_);
lean_ctor_set(v___x_3547_, 9, v___y_3543_);
lean_ctor_set(v___x_3547_, 10, v_invocationId_3545_);
lean_ctor_set(v___x_3547_, 11, v_clientLabel_3546_);
lean_ctor_set(v___x_3547_, 12, v___y_3539_);
lean_ctor_set_uint8(v___x_3547_, sizeof(void*)*13, v___y_3544_);
lean_ctor_set_uint8(v___x_3547_, sizeof(void*)*13 + 1, v___y_3541_);
if (v_isShared_3534_ == 0)
{
lean_ctor_set(v___x_3533_, 0, v___x_3547_);
v___x_3549_ = v___x_3533_;
goto v_reusejp_3548_;
}
else
{
lean_object* v_reuseFailAlloc_3550_; 
v_reuseFailAlloc_3550_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3550_, 0, v___x_3547_);
v___x_3549_ = v_reuseFailAlloc_3550_;
goto v_reusejp_3548_;
}
v_reusejp_3548_:
{
return v___x_3549_;
}
}
v___jp_3551_:
{
lean_object* v___x_3557_; lean_object* v___x_3558_; 
v___x_3557_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__22));
v___x_3558_ = l_Lake_JsonObject_getJson_x3f(v_a_3406_, v___x_3557_);
lean_dec(v_a_3406_);
if (lean_obj_tag(v___x_3558_) == 0)
{
lean_object* v___x_3559_; 
lean_dec_ref(v___y_3555_);
lean_dec_ref(v___y_3554_);
lean_dec_ref(v___y_3553_);
lean_del_object(v___x_3533_);
lean_dec(v_a_3531_);
lean_dec(v_a_3515_);
lean_dec(v_a_3504_);
lean_dec(v_a_3488_);
lean_dec(v_a_3472_);
lean_dec(v_a_3461_);
lean_dec(v_a_3434_);
v___x_3559_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__24));
return v___x_3559_;
}
else
{
lean_object* v_val_3560_; lean_object* v___x_3561_; 
v_val_3560_ = lean_ctor_get(v___x_3558_, 0);
lean_inc(v_val_3560_);
lean_dec_ref_known(v___x_3558_, 1);
v___x_3561_ = l_Lean_Json_getStr_x3f(v_val_3560_);
if (lean_obj_tag(v___x_3561_) == 0)
{
lean_object* v_a_3562_; lean_object* v___x_3564_; uint8_t v_isShared_3565_; uint8_t v_isSharedCheck_3571_; 
lean_dec_ref(v___y_3555_);
lean_dec_ref(v___y_3554_);
lean_dec_ref(v___y_3553_);
lean_del_object(v___x_3533_);
lean_dec(v_a_3531_);
lean_dec(v_a_3515_);
lean_dec(v_a_3504_);
lean_dec(v_a_3488_);
lean_dec(v_a_3472_);
lean_dec(v_a_3461_);
lean_dec(v_a_3434_);
v_a_3562_ = lean_ctor_get(v___x_3561_, 0);
v_isSharedCheck_3571_ = !lean_is_exclusive(v___x_3561_);
if (v_isSharedCheck_3571_ == 0)
{
v___x_3564_ = v___x_3561_;
v_isShared_3565_ = v_isSharedCheck_3571_;
goto v_resetjp_3563_;
}
else
{
lean_inc(v_a_3562_);
lean_dec(v___x_3561_);
v___x_3564_ = lean_box(0);
v_isShared_3565_ = v_isSharedCheck_3571_;
goto v_resetjp_3563_;
}
v_resetjp_3563_:
{
lean_object* v___x_3566_; lean_object* v___x_3567_; lean_object* v___x_3569_; 
v___x_3566_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__25));
v___x_3567_ = lean_string_append(v___x_3566_, v_a_3562_);
lean_dec(v_a_3562_);
if (v_isShared_3565_ == 0)
{
lean_ctor_set(v___x_3564_, 0, v___x_3567_);
v___x_3569_ = v___x_3564_;
goto v_reusejp_3568_;
}
else
{
lean_object* v_reuseFailAlloc_3570_; 
v_reuseFailAlloc_3570_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3570_, 0, v___x_3567_);
v___x_3569_ = v_reuseFailAlloc_3570_;
goto v_reusejp_3568_;
}
v_reusejp_3568_:
{
return v___x_3569_;
}
}
}
else
{
lean_object* v_a_3572_; uint8_t v_skipCache_3573_; lean_object* v___x_3574_; lean_object* v___x_3575_; lean_object* v___x_3576_; lean_object* v___x_3577_; lean_object* v___x_3578_; lean_object* v___x_3579_; lean_object* v___x_3580_; 
v_a_3572_ = lean_ctor_get(v___x_3561_, 0);
lean_inc(v_a_3572_);
lean_dec_ref_known(v___x_3561_, 1);
v_skipCache_3573_ = lean_ctor_get_uint8(v_cfg_3395_, sizeof(void*)*8);
v___x_3574_ = ((lean_object*)(l_Lake_RemoteExec_instReprOutputFile_repr___redArg___closed__8));
v___x_3575_ = lean_array_to_list(v_a_3472_);
v___x_3576_ = lean_box(0);
v___x_3577_ = l_List_mapTR_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__6(v___x_3575_, v___x_3576_);
v___x_3578_ = l_String_intercalate(v___x_3574_, v___x_3577_);
v___x_3579_ = lean_unsigned_to_nat(30u);
v___x_3580_ = l_Array_append___redArg(v_a_3434_, v_a_3461_);
lean_dec(v_a_3461_);
if (v_skipCache_3573_ == 0)
{
v___y_3536_ = v___x_3578_;
v___y_3537_ = v___x_3580_;
v___y_3538_ = v___x_3579_;
v___y_3539_ = v_a_3572_;
v___y_3540_ = v___y_3553_;
v___y_3541_ = v_a_3556_;
v___y_3542_ = v___y_3554_;
v___y_3543_ = v___y_3555_;
v___y_3544_ = v___y_3552_;
goto v___jp_3535_;
}
else
{
v___y_3536_ = v___x_3578_;
v___y_3537_ = v___x_3580_;
v___y_3538_ = v___x_3579_;
v___y_3539_ = v_a_3572_;
v___y_3540_ = v___y_3553_;
v___y_3541_ = v_a_3556_;
v___y_3542_ = v___y_3554_;
v___y_3543_ = v___y_3555_;
v___y_3544_ = v_skipCache_3573_;
goto v___jp_3535_;
}
}
}
}
v___jp_3581_:
{
uint8_t v___x_3586_; 
v___x_3586_ = 0;
v___y_3552_ = v___y_3582_;
v___y_3553_ = v___y_3583_;
v___y_3554_ = v___y_3584_;
v___y_3555_ = v___y_3585_;
v_a_3556_ = v___x_3586_;
goto v___jp_3551_;
}
v___jp_3587_:
{
lean_object* v___x_3592_; lean_object* v___x_3593_; 
v___x_3592_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__26));
v___x_3593_ = l_Lake_JsonObject_getJson_x3f(v_a_3406_, v___x_3592_);
if (lean_obj_tag(v___x_3593_) == 0)
{
v___y_3582_ = v_a_3591_;
v___y_3583_ = v___y_3588_;
v___y_3584_ = v___y_3589_;
v___y_3585_ = v___y_3590_;
goto v___jp_3581_;
}
else
{
lean_object* v_val_3594_; lean_object* v___x_3595_; 
v_val_3594_ = lean_ctor_get(v___x_3593_, 0);
lean_inc(v_val_3594_);
lean_dec_ref_known(v___x_3593_, 1);
v___x_3595_ = l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__0(v_val_3594_);
lean_dec(v_val_3594_);
if (lean_obj_tag(v___x_3595_) == 0)
{
lean_object* v_a_3596_; lean_object* v___x_3598_; uint8_t v_isShared_3599_; uint8_t v_isSharedCheck_3605_; 
lean_dec_ref(v___y_3590_);
lean_dec_ref(v___y_3589_);
lean_dec_ref(v___y_3588_);
lean_del_object(v___x_3533_);
lean_dec(v_a_3531_);
lean_dec(v_a_3515_);
lean_dec(v_a_3504_);
lean_dec(v_a_3488_);
lean_dec(v_a_3472_);
lean_dec(v_a_3461_);
lean_dec(v_a_3434_);
lean_dec(v_a_3406_);
v_a_3596_ = lean_ctor_get(v___x_3595_, 0);
v_isSharedCheck_3605_ = !lean_is_exclusive(v___x_3595_);
if (v_isSharedCheck_3605_ == 0)
{
v___x_3598_ = v___x_3595_;
v_isShared_3599_ = v_isSharedCheck_3605_;
goto v_resetjp_3597_;
}
else
{
lean_inc(v_a_3596_);
lean_dec(v___x_3595_);
v___x_3598_ = lean_box(0);
v_isShared_3599_ = v_isSharedCheck_3605_;
goto v_resetjp_3597_;
}
v_resetjp_3597_:
{
lean_object* v___x_3600_; lean_object* v___x_3601_; lean_object* v___x_3603_; 
v___x_3600_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__27));
v___x_3601_ = lean_string_append(v___x_3600_, v_a_3596_);
lean_dec(v_a_3596_);
if (v_isShared_3599_ == 0)
{
lean_ctor_set(v___x_3598_, 0, v___x_3601_);
v___x_3603_ = v___x_3598_;
goto v_reusejp_3602_;
}
else
{
lean_object* v_reuseFailAlloc_3604_; 
v_reuseFailAlloc_3604_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3604_, 0, v___x_3601_);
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
lean_object* v_a_3606_; 
v_a_3606_ = lean_ctor_get(v___x_3595_, 0);
lean_inc(v_a_3606_);
lean_dec_ref_known(v___x_3595_, 1);
if (lean_obj_tag(v_a_3606_) == 0)
{
v___y_3582_ = v_a_3591_;
v___y_3583_ = v___y_3588_;
v___y_3584_ = v___y_3589_;
v___y_3585_ = v___y_3590_;
goto v___jp_3581_;
}
else
{
lean_object* v_val_3607_; uint8_t v___x_3608_; 
v_val_3607_ = lean_ctor_get(v_a_3606_, 0);
lean_inc(v_val_3607_);
lean_dec_ref_known(v_a_3606_, 1);
v___x_3608_ = lean_unbox(v_val_3607_);
lean_dec(v_val_3607_);
v___y_3552_ = v_a_3591_;
v___y_3553_ = v___y_3588_;
v___y_3554_ = v___y_3589_;
v___y_3555_ = v___y_3590_;
v_a_3556_ = v___x_3608_;
goto v___jp_3551_;
}
}
}
}
v___jp_3609_:
{
uint8_t v___x_3613_; 
v___x_3613_ = 0;
v___y_3588_ = v___y_3610_;
v___y_3589_ = v___y_3611_;
v___y_3590_ = v___y_3612_;
v_a_3591_ = v___x_3613_;
goto v___jp_3587_;
}
v___jp_3614_:
{
lean_object* v___x_3618_; lean_object* v___x_3619_; 
v___x_3618_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__28));
v___x_3619_ = l_Lake_JsonObject_getJson_x3f(v_a_3406_, v___x_3618_);
if (lean_obj_tag(v___x_3619_) == 0)
{
v___y_3610_ = v___y_3615_;
v___y_3611_ = v___y_3616_;
v___y_3612_ = v_a_3617_;
goto v___jp_3609_;
}
else
{
lean_object* v_val_3620_; lean_object* v___x_3621_; 
v_val_3620_ = lean_ctor_get(v___x_3619_, 0);
lean_inc(v_val_3620_);
lean_dec_ref_known(v___x_3619_, 1);
v___x_3621_ = l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__0(v_val_3620_);
lean_dec(v_val_3620_);
if (lean_obj_tag(v___x_3621_) == 0)
{
lean_object* v_a_3622_; lean_object* v___x_3624_; uint8_t v_isShared_3625_; uint8_t v_isSharedCheck_3631_; 
lean_dec_ref(v_a_3617_);
lean_dec_ref(v___y_3616_);
lean_dec_ref(v___y_3615_);
lean_del_object(v___x_3533_);
lean_dec(v_a_3531_);
lean_dec(v_a_3515_);
lean_dec(v_a_3504_);
lean_dec(v_a_3488_);
lean_dec(v_a_3472_);
lean_dec(v_a_3461_);
lean_dec(v_a_3434_);
lean_dec(v_a_3406_);
v_a_3622_ = lean_ctor_get(v___x_3621_, 0);
v_isSharedCheck_3631_ = !lean_is_exclusive(v___x_3621_);
if (v_isSharedCheck_3631_ == 0)
{
v___x_3624_ = v___x_3621_;
v_isShared_3625_ = v_isSharedCheck_3631_;
goto v_resetjp_3623_;
}
else
{
lean_inc(v_a_3622_);
lean_dec(v___x_3621_);
v___x_3624_ = lean_box(0);
v_isShared_3625_ = v_isSharedCheck_3631_;
goto v_resetjp_3623_;
}
v_resetjp_3623_:
{
lean_object* v___x_3626_; lean_object* v___x_3627_; lean_object* v___x_3629_; 
v___x_3626_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__29));
v___x_3627_ = lean_string_append(v___x_3626_, v_a_3622_);
lean_dec(v_a_3622_);
if (v_isShared_3625_ == 0)
{
lean_ctor_set(v___x_3624_, 0, v___x_3627_);
v___x_3629_ = v___x_3624_;
goto v_reusejp_3628_;
}
else
{
lean_object* v_reuseFailAlloc_3630_; 
v_reuseFailAlloc_3630_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3630_, 0, v___x_3627_);
v___x_3629_ = v_reuseFailAlloc_3630_;
goto v_reusejp_3628_;
}
v_reusejp_3628_:
{
return v___x_3629_;
}
}
}
else
{
lean_object* v_a_3632_; 
v_a_3632_ = lean_ctor_get(v___x_3621_, 0);
lean_inc(v_a_3632_);
lean_dec_ref_known(v___x_3621_, 1);
if (lean_obj_tag(v_a_3632_) == 0)
{
v___y_3610_ = v___y_3615_;
v___y_3611_ = v___y_3616_;
v___y_3612_ = v_a_3617_;
goto v___jp_3609_;
}
else
{
lean_object* v_val_3633_; uint8_t v___x_3634_; 
v_val_3633_ = lean_ctor_get(v_a_3632_, 0);
lean_inc(v_val_3633_);
lean_dec_ref_known(v_a_3632_, 1);
v___x_3634_ = lean_unbox(v_val_3633_);
lean_dec(v_val_3633_);
v___y_3588_ = v___y_3615_;
v___y_3589_ = v___y_3616_;
v___y_3590_ = v_a_3617_;
v_a_3591_ = v___x_3634_;
goto v___jp_3587_;
}
}
}
}
v___jp_3635_:
{
lean_object* v___x_3638_; 
v___x_3638_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_run___closed__0));
v___y_3615_ = v___y_3636_;
v___y_3616_ = v___y_3637_;
v_a_3617_ = v___x_3638_;
goto v___jp_3614_;
}
v___jp_3639_:
{
lean_object* v___x_3641_; lean_object* v___x_3642_; 
v___x_3641_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__30));
v___x_3642_ = l_Lake_JsonObject_getJson_x3f(v_a_3406_, v___x_3641_);
if (lean_obj_tag(v___x_3642_) == 0)
{
lean_object* v___x_3643_; 
lean_dec_ref(v_a_3640_);
lean_del_object(v___x_3533_);
lean_dec(v_a_3531_);
lean_dec(v_a_3515_);
lean_dec(v_a_3504_);
lean_dec(v_a_3488_);
lean_dec(v_a_3472_);
lean_dec(v_a_3461_);
lean_dec(v_a_3434_);
lean_dec(v_a_3406_);
v___x_3643_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__32));
return v___x_3643_;
}
else
{
lean_object* v_val_3644_; lean_object* v___x_3645_; 
v_val_3644_ = lean_ctor_get(v___x_3642_, 0);
lean_inc(v_val_3644_);
lean_dec_ref_known(v___x_3642_, 1);
v___x_3645_ = l_Lean_Array_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__5(v_val_3644_);
if (lean_obj_tag(v___x_3645_) == 0)
{
lean_object* v_a_3646_; lean_object* v___x_3648_; uint8_t v_isShared_3649_; uint8_t v_isSharedCheck_3655_; 
lean_dec_ref(v_a_3640_);
lean_del_object(v___x_3533_);
lean_dec(v_a_3531_);
lean_dec(v_a_3515_);
lean_dec(v_a_3504_);
lean_dec(v_a_3488_);
lean_dec(v_a_3472_);
lean_dec(v_a_3461_);
lean_dec(v_a_3434_);
lean_dec(v_a_3406_);
v_a_3646_ = lean_ctor_get(v___x_3645_, 0);
v_isSharedCheck_3655_ = !lean_is_exclusive(v___x_3645_);
if (v_isSharedCheck_3655_ == 0)
{
v___x_3648_ = v___x_3645_;
v_isShared_3649_ = v_isSharedCheck_3655_;
goto v_resetjp_3647_;
}
else
{
lean_inc(v_a_3646_);
lean_dec(v___x_3645_);
v___x_3648_ = lean_box(0);
v_isShared_3649_ = v_isSharedCheck_3655_;
goto v_resetjp_3647_;
}
v_resetjp_3647_:
{
lean_object* v___x_3650_; lean_object* v___x_3651_; lean_object* v___x_3653_; 
v___x_3650_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__33));
v___x_3651_ = lean_string_append(v___x_3650_, v_a_3646_);
lean_dec(v_a_3646_);
if (v_isShared_3649_ == 0)
{
lean_ctor_set(v___x_3648_, 0, v___x_3651_);
v___x_3653_ = v___x_3648_;
goto v_reusejp_3652_;
}
else
{
lean_object* v_reuseFailAlloc_3654_; 
v_reuseFailAlloc_3654_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3654_, 0, v___x_3651_);
v___x_3653_ = v_reuseFailAlloc_3654_;
goto v_reusejp_3652_;
}
v_reusejp_3652_:
{
return v___x_3653_;
}
}
}
else
{
lean_object* v_a_3656_; lean_object* v___x_3657_; lean_object* v___x_3658_; 
v_a_3656_ = lean_ctor_get(v___x_3645_, 0);
lean_inc(v_a_3656_);
lean_dec_ref_known(v___x_3645_, 1);
v___x_3657_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__34));
v___x_3658_ = l_Lake_JsonObject_getJson_x3f(v_a_3406_, v___x_3657_);
if (lean_obj_tag(v___x_3658_) == 0)
{
v___y_3636_ = v_a_3640_;
v___y_3637_ = v_a_3656_;
goto v___jp_3635_;
}
else
{
lean_object* v_val_3659_; lean_object* v___x_3660_; 
v_val_3659_ = lean_ctor_get(v___x_3658_, 0);
lean_inc(v_val_3659_);
lean_dec_ref_known(v___x_3658_, 1);
v___x_3660_ = l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__7(v_val_3659_);
if (lean_obj_tag(v___x_3660_) == 0)
{
lean_object* v_a_3661_; lean_object* v___x_3663_; uint8_t v_isShared_3664_; uint8_t v_isSharedCheck_3670_; 
lean_dec(v_a_3656_);
lean_dec_ref(v_a_3640_);
lean_del_object(v___x_3533_);
lean_dec(v_a_3531_);
lean_dec(v_a_3515_);
lean_dec(v_a_3504_);
lean_dec(v_a_3488_);
lean_dec(v_a_3472_);
lean_dec(v_a_3461_);
lean_dec(v_a_3434_);
lean_dec(v_a_3406_);
v_a_3661_ = lean_ctor_get(v___x_3660_, 0);
v_isSharedCheck_3670_ = !lean_is_exclusive(v___x_3660_);
if (v_isSharedCheck_3670_ == 0)
{
v___x_3663_ = v___x_3660_;
v_isShared_3664_ = v_isSharedCheck_3670_;
goto v_resetjp_3662_;
}
else
{
lean_inc(v_a_3661_);
lean_dec(v___x_3660_);
v___x_3663_ = lean_box(0);
v_isShared_3664_ = v_isSharedCheck_3670_;
goto v_resetjp_3662_;
}
v_resetjp_3662_:
{
lean_object* v___x_3665_; lean_object* v___x_3666_; lean_object* v___x_3668_; 
v___x_3665_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__35));
v___x_3666_ = lean_string_append(v___x_3665_, v_a_3661_);
lean_dec(v_a_3661_);
if (v_isShared_3664_ == 0)
{
lean_ctor_set(v___x_3663_, 0, v___x_3666_);
v___x_3668_ = v___x_3663_;
goto v_reusejp_3667_;
}
else
{
lean_object* v_reuseFailAlloc_3669_; 
v_reuseFailAlloc_3669_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3669_, 0, v___x_3666_);
v___x_3668_ = v_reuseFailAlloc_3669_;
goto v_reusejp_3667_;
}
v_reusejp_3667_:
{
return v___x_3668_;
}
}
}
else
{
lean_object* v_a_3671_; 
v_a_3671_ = lean_ctor_get(v___x_3660_, 0);
lean_inc(v_a_3671_);
lean_dec_ref_known(v___x_3660_, 1);
if (lean_obj_tag(v_a_3671_) == 0)
{
v___y_3636_ = v_a_3640_;
v___y_3637_ = v_a_3656_;
goto v___jp_3635_;
}
else
{
lean_object* v_val_3672_; 
v_val_3672_ = lean_ctor_get(v_a_3671_, 0);
lean_inc(v_val_3672_);
lean_dec_ref_known(v_a_3671_, 1);
v___y_3615_ = v_a_3640_;
v___y_3616_ = v_a_3656_;
v_a_3617_ = v_val_3672_;
goto v___jp_3614_;
}
}
}
}
}
}
v___jp_3673_:
{
lean_object* v___x_3674_; 
v___x_3674_ = ((lean_object*)(l_Lake_RemoteExec_probe___lam__1___closed__1));
v_a_3640_ = v___x_3674_;
goto v___jp_3639_;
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
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___boxed(lean_object* v_cfg_3692_, lean_object* v_data_3693_){
_start:
{
lean_object* v_res_3694_; 
v_res_3694_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction(v_cfg_3692_, v_data_3693_);
lean_dec_ref(v_cfg_3692_);
return v_res_3694_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce___lam__0(lean_object* v_x_3696_){
_start:
{
uint8_t v___x_3697_; lean_object* v___x_3698_; lean_object* v___x_3699_; lean_object* v___x_3700_; lean_object* v___x_3701_; lean_object* v___x_3702_; lean_object* v___x_3703_; 
v___x_3697_ = 6;
v___x_3698_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce___lam__0___closed__0));
v___x_3699_ = lean_unsigned_to_nat(0u);
v___x_3700_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedError_default___closed__1));
v___x_3701_ = lean_box(0);
v___x_3702_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedKill_default___closed__0));
v___x_3703_ = lean_alloc_ctor(0, 9, 1);
lean_ctor_set(v___x_3703_, 0, v___x_3698_);
lean_ctor_set(v___x_3703_, 1, v_x_3696_);
lean_ctor_set(v___x_3703_, 2, v___x_3700_);
lean_ctor_set(v___x_3703_, 3, v___x_3699_);
lean_ctor_set(v___x_3703_, 4, v___x_3701_);
lean_ctor_set(v___x_3703_, 5, v___x_3701_);
lean_ctor_set(v___x_3703_, 6, v___x_3701_);
lean_ctor_set(v___x_3703_, 7, v___x_3700_);
lean_ctor_set(v___x_3703_, 8, v___x_3702_);
lean_ctor_set_uint8(v___x_3703_, sizeof(void*)*9, v___x_3697_);
return v___x_3703_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__0_spec__0(lean_object* v_a_3704_, lean_object* v_as_3705_, size_t v_i_3706_, size_t v_stop_3707_){
_start:
{
uint8_t v___x_3708_; 
v___x_3708_ = lean_usize_dec_eq(v_i_3706_, v_stop_3707_);
if (v___x_3708_ == 0)
{
lean_object* v___x_3709_; uint8_t v___x_3710_; 
v___x_3709_ = lean_array_uget_borrowed(v_as_3705_, v_i_3706_);
v___x_3710_ = lean_string_dec_eq(v_a_3704_, v___x_3709_);
if (v___x_3710_ == 0)
{
size_t v___x_3711_; size_t v___x_3712_; 
v___x_3711_ = ((size_t)1ULL);
v___x_3712_ = lean_usize_add(v_i_3706_, v___x_3711_);
v_i_3706_ = v___x_3712_;
goto _start;
}
else
{
return v___x_3710_;
}
}
else
{
uint8_t v___x_3714_; 
v___x_3714_ = 0;
return v___x_3714_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__0_spec__0___boxed(lean_object* v_a_3715_, lean_object* v_as_3716_, lean_object* v_i_3717_, lean_object* v_stop_3718_){
_start:
{
size_t v_i_boxed_3719_; size_t v_stop_boxed_3720_; uint8_t v_res_3721_; lean_object* v_r_3722_; 
v_i_boxed_3719_ = lean_unbox_usize(v_i_3717_);
lean_dec(v_i_3717_);
v_stop_boxed_3720_ = lean_unbox_usize(v_stop_3718_);
lean_dec(v_stop_3718_);
v_res_3721_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__0_spec__0(v_a_3715_, v_as_3716_, v_i_boxed_3719_, v_stop_boxed_3720_);
lean_dec_ref(v_as_3716_);
lean_dec_ref(v_a_3715_);
v_r_3722_ = lean_box(v_res_3721_);
return v_r_3722_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__0(lean_object* v_as_3723_, lean_object* v_a_3724_){
_start:
{
lean_object* v___x_3725_; lean_object* v___x_3726_; uint8_t v___x_3727_; 
v___x_3725_ = lean_unsigned_to_nat(0u);
v___x_3726_ = lean_array_get_size(v_as_3723_);
v___x_3727_ = lean_nat_dec_lt(v___x_3725_, v___x_3726_);
if (v___x_3727_ == 0)
{
return v___x_3727_;
}
else
{
size_t v___x_3728_; size_t v___x_3729_; uint8_t v___x_3730_; 
v___x_3728_ = ((size_t)0ULL);
v___x_3729_ = lean_usize_of_nat(v___x_3726_);
v___x_3730_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__0_spec__0(v_a_3724_, v_as_3723_, v___x_3728_, v___x_3729_);
return v___x_3730_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__0___boxed(lean_object* v_as_3731_, lean_object* v_a_3732_){
_start:
{
uint8_t v_res_3733_; lean_object* v_r_3734_; 
v_res_3733_ = l_Array_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__0(v_as_3731_, v_a_3732_);
lean_dec_ref(v_a_3732_);
lean_dec_ref(v_as_3731_);
v_r_3734_ = lean_box(v_res_3733_);
return v_r_3734_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__3(lean_object* v_snd_3735_, lean_object* v_as_3736_, size_t v_i_3737_, size_t v_stop_3738_, lean_object* v_b_3739_){
_start:
{
lean_object* v___y_3741_; uint8_t v___x_3745_; 
v___x_3745_ = lean_usize_dec_eq(v_i_3737_, v_stop_3738_);
if (v___x_3745_ == 0)
{
lean_object* v___x_3746_; lean_object* v_rel_3747_; uint8_t v___x_3748_; 
v___x_3746_ = lean_array_uget_borrowed(v_as_3736_, v_i_3737_);
v_rel_3747_ = lean_ctor_get(v___x_3746_, 0);
v___x_3748_ = l_Array_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__0(v_snd_3735_, v_rel_3747_);
if (v___x_3748_ == 0)
{
lean_object* v___x_3749_; 
lean_inc(v___x_3746_);
v___x_3749_ = lean_array_push(v_b_3739_, v___x_3746_);
v___y_3741_ = v___x_3749_;
goto v___jp_3740_;
}
else
{
v___y_3741_ = v_b_3739_;
goto v___jp_3740_;
}
}
else
{
return v_b_3739_;
}
v___jp_3740_:
{
size_t v___x_3742_; size_t v___x_3743_; 
v___x_3742_ = ((size_t)1ULL);
v___x_3743_ = lean_usize_add(v_i_3737_, v___x_3742_);
v_i_3737_ = v___x_3743_;
v_b_3739_ = v___y_3741_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__3___boxed(lean_object* v_snd_3750_, lean_object* v_as_3751_, lean_object* v_i_3752_, lean_object* v_stop_3753_, lean_object* v_b_3754_){
_start:
{
size_t v_i_boxed_3755_; size_t v_stop_boxed_3756_; lean_object* v_res_3757_; 
v_i_boxed_3755_ = lean_unbox_usize(v_i_3752_);
lean_dec(v_i_3752_);
v_stop_boxed_3756_ = lean_unbox_usize(v_stop_3753_);
lean_dec(v_stop_3753_);
v_res_3757_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__3(v_snd_3750_, v_as_3751_, v_i_boxed_3755_, v_stop_boxed_3756_, v_b_3754_);
lean_dec_ref(v_as_3751_);
lean_dec_ref(v_snd_3750_);
return v_res_3757_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__1(lean_object* v_a_3761_, lean_object* v_snd_3762_, lean_object* v_as_3763_, size_t v_sz_3764_, size_t v_i_3765_, lean_object* v_b_3766_){
_start:
{
lean_object* v_a_3768_; uint8_t v___x_3772_; 
v___x_3772_ = lean_usize_dec_lt(v_i_3765_, v_sz_3764_);
if (v___x_3772_ == 0)
{
lean_inc_ref(v_b_3766_);
return v_b_3766_;
}
else
{
lean_object* v_a_3773_; lean_object* v_rel_3774_; lean_object* v_digest_3775_; lean_object* v_digest_3776_; lean_object* v___x_3777_; lean_object* v___x_3778_; uint8_t v___x_3779_; 
v_a_3773_ = lean_array_uget_borrowed(v_as_3763_, v_i_3765_);
v_rel_3774_ = lean_ctor_get(v_a_3773_, 0);
v_digest_3775_ = lean_ctor_get(v_a_3773_, 1);
v_digest_3776_ = lean_ctor_get(v_a_3761_, 1);
v___x_3777_ = lean_box(0);
v___x_3778_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__1___closed__0));
v___x_3779_ = l_Lake_RemoteExec_instBEqDigest_beq(v_digest_3775_, v_digest_3776_);
if (v___x_3779_ == 0)
{
v_a_3768_ = v___x_3778_;
goto v___jp_3767_;
}
else
{
uint8_t v___x_3780_; 
v___x_3780_ = l_Array_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__0(v_snd_3762_, v_rel_3774_);
if (v___x_3780_ == 0)
{
lean_object* v___x_3781_; lean_object* v___x_3782_; lean_object* v___x_3783_; 
lean_inc(v_a_3773_);
v___x_3781_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3781_, 0, v_a_3773_);
v___x_3782_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3782_, 0, v___x_3781_);
v___x_3783_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3783_, 0, v___x_3782_);
lean_ctor_set(v___x_3783_, 1, v___x_3777_);
return v___x_3783_;
}
else
{
v_a_3768_ = v___x_3778_;
goto v___jp_3767_;
}
}
}
v___jp_3767_:
{
size_t v___x_3769_; size_t v___x_3770_; 
v___x_3769_ = ((size_t)1ULL);
v___x_3770_ = lean_usize_add(v_i_3765_, v___x_3769_);
v_i_3765_ = v___x_3770_;
v_b_3766_ = v_a_3768_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__1___boxed(lean_object* v_a_3784_, lean_object* v_snd_3785_, lean_object* v_as_3786_, lean_object* v_sz_3787_, lean_object* v_i_3788_, lean_object* v_b_3789_){
_start:
{
size_t v_sz_boxed_3790_; size_t v_i_boxed_3791_; lean_object* v_res_3792_; 
v_sz_boxed_3790_ = lean_unbox_usize(v_sz_3787_);
lean_dec(v_sz_3787_);
v_i_boxed_3791_ = lean_unbox_usize(v_i_3788_);
lean_dec(v_i_3788_);
v_res_3792_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__1(v_a_3784_, v_snd_3785_, v_as_3786_, v_sz_boxed_3790_, v_i_boxed_3791_, v_b_3789_);
lean_dec_ref(v_b_3789_);
lean_dec_ref(v_as_3786_);
lean_dec_ref(v_snd_3785_);
lean_dec_ref(v_a_3784_);
return v_res_3792_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__2(lean_object* v_snd_3796_, lean_object* v___x_3797_, lean_object* v_a_3798_, lean_object* v_as_3799_, size_t v_sz_3800_, size_t v_i_3801_, lean_object* v_b_3802_){
_start:
{
lean_object* v_a_3804_; uint8_t v___x_3808_; 
v___x_3808_ = lean_usize_dec_lt(v_i_3801_, v_sz_3800_);
if (v___x_3808_ == 0)
{
lean_object* v___x_3809_; 
v___x_3809_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3809_, 0, v_b_3802_);
return v___x_3809_;
}
else
{
lean_object* v_a_3810_; lean_object* v_rel_3811_; lean_object* v_digest_3812_; lean_object* v___x_3813_; uint8_t v___x_3814_; 
v_a_3810_ = lean_array_uget_borrowed(v_as_3799_, v_i_3801_);
v_rel_3811_ = lean_ctor_get(v_a_3810_, 0);
v_digest_3812_ = lean_ctor_get(v_a_3810_, 1);
v___x_3813_ = lean_box(0);
v___x_3814_ = l_Array_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__0(v_snd_3796_, v_rel_3811_);
if (v___x_3814_ == 0)
{
v_a_3804_ = v___x_3813_;
goto v___jp_3803_;
}
else
{
lean_object* v___x_3815_; lean_object* v___x_3816_; size_t v_sz_3817_; size_t v___x_3818_; lean_object* v___x_3819_; lean_object* v_fst_3820_; 
v___x_3815_ = lean_box(0);
v___x_3816_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__1___closed__0));
v_sz_3817_ = lean_array_size(v___x_3797_);
v___x_3818_ = ((size_t)0ULL);
v___x_3819_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__1(v_a_3810_, v_snd_3796_, v___x_3797_, v_sz_3817_, v___x_3818_, v___x_3816_);
v_fst_3820_ = lean_ctor_get(v___x_3819_, 0);
lean_inc(v_fst_3820_);
lean_dec_ref(v___x_3819_);
if (lean_obj_tag(v_fst_3820_) == 0)
{
v_a_3804_ = v___x_3813_;
goto v___jp_3803_;
}
else
{
lean_object* v_val_3821_; lean_object* v___x_3823_; uint8_t v_isShared_3824_; uint8_t v_isSharedCheck_3853_; 
v_val_3821_ = lean_ctor_get(v_fst_3820_, 0);
v_isSharedCheck_3853_ = !lean_is_exclusive(v_fst_3820_);
if (v_isSharedCheck_3853_ == 0)
{
v___x_3823_ = v_fst_3820_;
v_isShared_3824_ = v_isSharedCheck_3853_;
goto v_resetjp_3822_;
}
else
{
lean_inc(v_val_3821_);
lean_dec(v_fst_3820_);
v___x_3823_ = lean_box(0);
v_isShared_3824_ = v_isSharedCheck_3853_;
goto v_resetjp_3822_;
}
v_resetjp_3822_:
{
if (lean_obj_tag(v_val_3821_) == 1)
{
lean_object* v_val_3825_; lean_object* v___x_3827_; uint8_t v_isShared_3828_; uint8_t v_isSharedCheck_3852_; 
v_val_3825_ = lean_ctor_get(v_val_3821_, 0);
v_isSharedCheck_3852_ = !lean_is_exclusive(v_val_3821_);
if (v_isSharedCheck_3852_ == 0)
{
v___x_3827_ = v_val_3821_;
v_isShared_3828_ = v_isSharedCheck_3852_;
goto v_resetjp_3826_;
}
else
{
lean_inc(v_val_3825_);
lean_dec(v_val_3821_);
v___x_3827_ = lean_box(0);
v_isShared_3828_ = v_isSharedCheck_3852_;
goto v_resetjp_3826_;
}
v_resetjp_3826_:
{
lean_object* v_rel_3829_; lean_object* v_action_3830_; lean_object* v___x_3831_; lean_object* v___x_3832_; lean_object* v___x_3833_; lean_object* v___x_3834_; lean_object* v___x_3835_; lean_object* v___x_3836_; lean_object* v___x_3837_; lean_object* v___x_3838_; lean_object* v___x_3839_; uint8_t v___x_3840_; lean_object* v___x_3841_; lean_object* v___x_3842_; lean_object* v___x_3843_; lean_object* v___x_3845_; 
v_rel_3829_ = lean_ctor_get(v_val_3825_, 0);
lean_inc_ref(v_rel_3829_);
lean_dec(v_val_3825_);
v_action_3830_ = lean_ctor_get(v_a_3798_, 0);
v___x_3831_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__2___closed__0));
v___x_3832_ = lean_string_append(v___x_3831_, v_rel_3811_);
v___x_3833_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__2___closed__1));
v___x_3834_ = lean_string_append(v___x_3832_, v___x_3833_);
v___x_3835_ = lean_string_append(v___x_3834_, v_rel_3829_);
lean_dec_ref(v_rel_3829_);
v___x_3836_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__2___closed__2));
v___x_3837_ = lean_string_append(v___x_3835_, v___x_3836_);
lean_inc_ref(v_digest_3812_);
v___x_3838_ = l_Lake_RemoteExec_Digest_toString(v_digest_3812_);
v___x_3839_ = lean_string_append(v___x_3837_, v___x_3838_);
lean_dec_ref(v___x_3838_);
v___x_3840_ = 3;
v___x_3841_ = lean_obj_once(&l_Lake_RemoteExec_probe___lam__0___closed__0, &l_Lake_RemoteExec_probe___lam__0___closed__0_once, _init_l_Lake_RemoteExec_probe___lam__0___closed__0);
v___x_3842_ = lean_unsigned_to_nat(0u);
v___x_3843_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedError_default___closed__1));
lean_inc_ref(v_action_3830_);
if (v_isShared_3828_ == 0)
{
lean_ctor_set(v___x_3827_, 0, v_action_3830_);
v___x_3845_ = v___x_3827_;
goto v_reusejp_3844_;
}
else
{
lean_object* v_reuseFailAlloc_3851_; 
v_reuseFailAlloc_3851_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3851_, 0, v_action_3830_);
v___x_3845_ = v_reuseFailAlloc_3851_;
goto v_reusejp_3844_;
}
v_reusejp_3844_:
{
lean_object* v___x_3846_; lean_object* v___x_3847_; lean_object* v___x_3849_; 
v___x_3846_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedKill_default___closed__0));
v___x_3847_ = lean_alloc_ctor(0, 9, 1);
lean_ctor_set(v___x_3847_, 0, v___x_3841_);
lean_ctor_set(v___x_3847_, 1, v___x_3839_);
lean_ctor_set(v___x_3847_, 2, v___x_3843_);
lean_ctor_set(v___x_3847_, 3, v___x_3842_);
lean_ctor_set(v___x_3847_, 4, v___x_3845_);
lean_ctor_set(v___x_3847_, 5, v___x_3815_);
lean_ctor_set(v___x_3847_, 6, v___x_3815_);
lean_ctor_set(v___x_3847_, 7, v___x_3843_);
lean_ctor_set(v___x_3847_, 8, v___x_3846_);
lean_ctor_set_uint8(v___x_3847_, sizeof(void*)*9, v___x_3840_);
if (v_isShared_3824_ == 0)
{
lean_ctor_set_tag(v___x_3823_, 0);
lean_ctor_set(v___x_3823_, 0, v___x_3847_);
v___x_3849_ = v___x_3823_;
goto v_reusejp_3848_;
}
else
{
lean_object* v_reuseFailAlloc_3850_; 
v_reuseFailAlloc_3850_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3850_, 0, v___x_3847_);
v___x_3849_ = v_reuseFailAlloc_3850_;
goto v_reusejp_3848_;
}
v_reusejp_3848_:
{
return v___x_3849_;
}
}
}
}
else
{
lean_del_object(v___x_3823_);
lean_dec(v_val_3821_);
v_a_3804_ = v___x_3813_;
goto v___jp_3803_;
}
}
}
}
}
v___jp_3803_:
{
size_t v___x_3805_; size_t v___x_3806_; 
v___x_3805_ = ((size_t)1ULL);
v___x_3806_ = lean_usize_add(v_i_3801_, v___x_3805_);
v_i_3801_ = v___x_3806_;
v_b_3802_ = v_a_3804_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__2___boxed(lean_object* v_snd_3854_, lean_object* v___x_3855_, lean_object* v_a_3856_, lean_object* v_as_3857_, lean_object* v_sz_3858_, lean_object* v_i_3859_, lean_object* v_b_3860_){
_start:
{
size_t v_sz_boxed_3861_; size_t v_i_boxed_3862_; lean_object* v_res_3863_; 
v_sz_boxed_3861_ = lean_unbox_usize(v_sz_3858_);
lean_dec(v_sz_3858_);
v_i_boxed_3862_ = lean_unbox_usize(v_i_3859_);
lean_dec(v_i_3859_);
v_res_3863_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__2(v_snd_3854_, v___x_3855_, v_a_3856_, v_as_3857_, v_sz_boxed_3861_, v_i_boxed_3862_, v_b_3860_);
lean_dec_ref(v_as_3857_);
lean_dec_ref(v_a_3856_);
lean_dec_ref(v___x_3855_);
lean_dec_ref(v_snd_3854_);
return v_res_3863_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce___lam__1(lean_object* v___y_3865_, lean_object* v_cfg_3866_){
_start:
{
if (lean_obj_tag(v___y_3865_) == 0)
{
lean_object* v_a_3868_; lean_object* v___x_3870_; uint8_t v_isShared_3871_; uint8_t v_isSharedCheck_3885_; 
lean_dec_ref(v_cfg_3866_);
v_a_3868_ = lean_ctor_get(v___y_3865_, 0);
v_isSharedCheck_3885_ = !lean_is_exclusive(v___y_3865_);
if (v_isSharedCheck_3885_ == 0)
{
v___x_3870_ = v___y_3865_;
v_isShared_3871_ = v_isSharedCheck_3885_;
goto v_resetjp_3869_;
}
else
{
lean_inc(v_a_3868_);
lean_dec(v___y_3865_);
v___x_3870_ = lean_box(0);
v_isShared_3871_ = v_isSharedCheck_3885_;
goto v_resetjp_3869_;
}
v_resetjp_3869_:
{
uint8_t v___x_3872_; lean_object* v___x_3873_; lean_object* v___x_3874_; lean_object* v___x_3875_; lean_object* v___x_3876_; lean_object* v___x_3877_; lean_object* v___x_3878_; lean_object* v___x_3879_; lean_object* v___x_3880_; lean_object* v___x_3882_; 
v___x_3872_ = 3;
v___x_3873_ = lean_obj_once(&l_Lake_RemoteExec_probe___lam__0___closed__0, &l_Lake_RemoteExec_probe___lam__0___closed__0_once, _init_l_Lake_RemoteExec_probe___lam__0___closed__0);
v___x_3874_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce___lam__1___closed__0));
v___x_3875_ = lean_string_append(v___x_3874_, v_a_3868_);
lean_dec(v_a_3868_);
v___x_3876_ = lean_unsigned_to_nat(0u);
v___x_3877_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedError_default___closed__1));
v___x_3878_ = lean_box(0);
v___x_3879_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedKill_default___closed__0));
v___x_3880_ = lean_alloc_ctor(0, 9, 1);
lean_ctor_set(v___x_3880_, 0, v___x_3873_);
lean_ctor_set(v___x_3880_, 1, v___x_3875_);
lean_ctor_set(v___x_3880_, 2, v___x_3877_);
lean_ctor_set(v___x_3880_, 3, v___x_3876_);
lean_ctor_set(v___x_3880_, 4, v___x_3878_);
lean_ctor_set(v___x_3880_, 5, v___x_3878_);
lean_ctor_set(v___x_3880_, 6, v___x_3878_);
lean_ctor_set(v___x_3880_, 7, v___x_3877_);
lean_ctor_set(v___x_3880_, 8, v___x_3879_);
lean_ctor_set_uint8(v___x_3880_, sizeof(void*)*9, v___x_3872_);
if (v_isShared_3871_ == 0)
{
lean_ctor_set(v___x_3870_, 0, v___x_3880_);
v___x_3882_ = v___x_3870_;
goto v_reusejp_3881_;
}
else
{
lean_object* v_reuseFailAlloc_3884_; 
v_reuseFailAlloc_3884_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3884_, 0, v___x_3880_);
v___x_3882_ = v_reuseFailAlloc_3884_;
goto v_reusejp_3881_;
}
v_reusejp_3881_:
{
lean_object* v___x_3883_; 
v___x_3883_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3883_, 0, v___x_3882_);
return v___x_3883_;
}
}
}
else
{
lean_object* v_a_3886_; lean_object* v___x_3888_; uint8_t v_isShared_3889_; uint8_t v_isSharedCheck_3958_; 
v_a_3886_ = lean_ctor_get(v___y_3865_, 0);
v_isSharedCheck_3958_ = !lean_is_exclusive(v___y_3865_);
if (v_isSharedCheck_3958_ == 0)
{
v___x_3888_ = v___y_3865_;
v_isShared_3889_ = v_isSharedCheck_3958_;
goto v_resetjp_3887_;
}
else
{
lean_inc(v_a_3886_);
lean_dec(v___y_3865_);
v___x_3888_ = lean_box(0);
v_isShared_3889_ = v_isSharedCheck_3958_;
goto v_resetjp_3887_;
}
v_resetjp_3887_:
{
lean_object* v_fst_3890_; lean_object* v_snd_3891_; lean_object* v___x_3892_; 
v_fst_3890_ = lean_ctor_get(v_a_3886_, 0);
lean_inc(v_fst_3890_);
v_snd_3891_ = lean_ctor_get(v_a_3886_, 1);
lean_inc(v_snd_3891_);
lean_dec(v_a_3886_);
v___x_3892_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start(v_cfg_3866_);
if (lean_obj_tag(v___x_3892_) == 0)
{
lean_object* v_a_3893_; lean_object* v___x_3894_; 
v_a_3893_ = lean_ctor_get(v___x_3892_, 0);
lean_inc(v_a_3893_);
lean_dec_ref_known(v___x_3892_, 1);
v___x_3894_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_run(v_a_3893_, v_fst_3890_);
if (lean_obj_tag(v___x_3894_) == 0)
{
lean_object* v_a_3895_; lean_object* v___x_3897_; uint8_t v_isShared_3898_; uint8_t v_isSharedCheck_3949_; 
v_a_3895_ = lean_ctor_get(v___x_3894_, 0);
v_isSharedCheck_3949_ = !lean_is_exclusive(v___x_3894_);
if (v_isSharedCheck_3949_ == 0)
{
v___x_3897_ = v___x_3894_;
v_isShared_3898_ = v_isSharedCheck_3949_;
goto v_resetjp_3896_;
}
else
{
lean_inc(v_a_3895_);
lean_dec(v___x_3894_);
v___x_3897_ = lean_box(0);
v_isShared_3898_ = v_isSharedCheck_3949_;
goto v_resetjp_3896_;
}
v_resetjp_3896_:
{
lean_object* v___y_3900_; 
if (lean_obj_tag(v_a_3895_) == 0)
{
lean_dec(v_snd_3891_);
lean_del_object(v___x_3888_);
lean_inc_ref(v_a_3895_);
v___y_3900_ = v_a_3895_;
goto v___jp_3899_;
}
else
{
lean_object* v_a_3912_; lean_object* v_action_3913_; uint8_t v_cached_3914_; lean_object* v_exitCode_3915_; lean_object* v_stdout_3916_; lean_object* v_stderr_3917_; lean_object* v_stdoutDigest_x3f_3918_; lean_object* v_stderrDigest_x3f_3919_; lean_object* v_outputs_3920_; lean_object* v_fetched_3921_; lean_object* v_memoryKill_3922_; lean_object* v_memory_3923_; lean_object* v_kills_3924_; lean_object* v___y_3926_; lean_object* v___x_3931_; size_t v_sz_3932_; size_t v___x_3933_; lean_object* v___x_3934_; 
v_a_3912_ = lean_ctor_get(v_a_3895_, 0);
v_action_3913_ = lean_ctor_get(v_a_3912_, 0);
v_cached_3914_ = lean_ctor_get_uint8(v_a_3912_, sizeof(void*)*11);
v_exitCode_3915_ = lean_ctor_get(v_a_3912_, 1);
v_stdout_3916_ = lean_ctor_get(v_a_3912_, 2);
v_stderr_3917_ = lean_ctor_get(v_a_3912_, 3);
v_stdoutDigest_x3f_3918_ = lean_ctor_get(v_a_3912_, 4);
v_stderrDigest_x3f_3919_ = lean_ctor_get(v_a_3912_, 5);
v_outputs_3920_ = lean_ctor_get(v_a_3912_, 6);
v_fetched_3921_ = lean_ctor_get(v_a_3912_, 7);
v_memoryKill_3922_ = lean_ctor_get(v_a_3912_, 8);
v_memory_3923_ = lean_ctor_get(v_a_3912_, 9);
v_kills_3924_ = lean_ctor_get(v_a_3912_, 10);
v___x_3931_ = lean_box(0);
v_sz_3932_ = lean_array_size(v_outputs_3920_);
v___x_3933_ = ((size_t)0ULL);
v___x_3934_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__2(v_snd_3891_, v_outputs_3920_, v_a_3912_, v_outputs_3920_, v_sz_3932_, v___x_3933_, v___x_3931_);
if (lean_obj_tag(v___x_3934_) == 0)
{
lean_object* v_a_3935_; lean_object* v___x_3937_; uint8_t v_isShared_3938_; uint8_t v_isSharedCheck_3942_; 
lean_dec(v_snd_3891_);
lean_del_object(v___x_3888_);
v_a_3935_ = lean_ctor_get(v___x_3934_, 0);
v_isSharedCheck_3942_ = !lean_is_exclusive(v___x_3934_);
if (v_isSharedCheck_3942_ == 0)
{
v___x_3937_ = v___x_3934_;
v_isShared_3938_ = v_isSharedCheck_3942_;
goto v_resetjp_3936_;
}
else
{
lean_inc(v_a_3935_);
lean_dec(v___x_3934_);
v___x_3937_ = lean_box(0);
v_isShared_3938_ = v_isSharedCheck_3942_;
goto v_resetjp_3936_;
}
v_resetjp_3936_:
{
lean_object* v___x_3940_; 
if (v_isShared_3938_ == 0)
{
v___x_3940_ = v___x_3937_;
goto v_reusejp_3939_;
}
else
{
lean_object* v_reuseFailAlloc_3941_; 
v_reuseFailAlloc_3941_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3941_, 0, v_a_3935_);
v___x_3940_ = v_reuseFailAlloc_3941_;
goto v_reusejp_3939_;
}
v_reusejp_3939_:
{
v___y_3900_ = v___x_3940_;
goto v___jp_3899_;
}
}
}
else
{
lean_object* v___x_3943_; lean_object* v___x_3944_; lean_object* v___x_3945_; uint8_t v___x_3946_; 
lean_dec_ref_known(v___x_3934_, 1);
v___x_3943_ = lean_unsigned_to_nat(0u);
v___x_3944_ = lean_array_get_size(v_outputs_3920_);
v___x_3945_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedRunResult_default___closed__1));
v___x_3946_ = lean_nat_dec_lt(v___x_3943_, v___x_3944_);
if (v___x_3946_ == 0)
{
lean_dec(v_snd_3891_);
v___y_3926_ = v___x_3945_;
goto v___jp_3925_;
}
else
{
size_t v___x_3947_; lean_object* v___x_3948_; 
v___x_3947_ = lean_usize_of_nat(v___x_3944_);
v___x_3948_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce_spec__3(v_snd_3891_, v_outputs_3920_, v___x_3933_, v___x_3947_, v___x_3945_);
lean_dec(v_snd_3891_);
v___y_3926_ = v___x_3948_;
goto v___jp_3925_;
}
}
v___jp_3925_:
{
lean_object* v___x_3927_; lean_object* v___x_3929_; 
lean_inc_ref(v_kills_3924_);
lean_inc_ref(v_memory_3923_);
lean_inc(v_memoryKill_3922_);
lean_inc_ref(v_fetched_3921_);
lean_inc(v_stderrDigest_x3f_3919_);
lean_inc(v_stdoutDigest_x3f_3918_);
lean_inc_ref(v_stderr_3917_);
lean_inc_ref(v_stdout_3916_);
lean_inc(v_exitCode_3915_);
lean_inc_ref(v_action_3913_);
v___x_3927_ = lean_alloc_ctor(0, 11, 1);
lean_ctor_set(v___x_3927_, 0, v_action_3913_);
lean_ctor_set(v___x_3927_, 1, v_exitCode_3915_);
lean_ctor_set(v___x_3927_, 2, v_stdout_3916_);
lean_ctor_set(v___x_3927_, 3, v_stderr_3917_);
lean_ctor_set(v___x_3927_, 4, v_stdoutDigest_x3f_3918_);
lean_ctor_set(v___x_3927_, 5, v_stderrDigest_x3f_3919_);
lean_ctor_set(v___x_3927_, 6, v___y_3926_);
lean_ctor_set(v___x_3927_, 7, v_fetched_3921_);
lean_ctor_set(v___x_3927_, 8, v_memoryKill_3922_);
lean_ctor_set(v___x_3927_, 9, v_memory_3923_);
lean_ctor_set(v___x_3927_, 10, v_kills_3924_);
lean_ctor_set_uint8(v___x_3927_, sizeof(void*)*11, v_cached_3914_);
if (v_isShared_3889_ == 0)
{
lean_ctor_set(v___x_3888_, 0, v___x_3927_);
v___x_3929_ = v___x_3888_;
goto v_reusejp_3928_;
}
else
{
lean_object* v_reuseFailAlloc_3930_; 
v_reuseFailAlloc_3930_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3930_, 0, v___x_3927_);
v___x_3929_ = v_reuseFailAlloc_3930_;
goto v_reusejp_3928_;
}
v_reusejp_3928_:
{
v___y_3900_ = v___x_3929_;
goto v___jp_3899_;
}
}
}
v___jp_3899_:
{
if (lean_obj_tag(v_a_3895_) == 1)
{
if (lean_obj_tag(v___y_3900_) == 0)
{
lean_object* v_a_3901_; lean_object* v___x_3902_; lean_object* v___x_3904_; 
v_a_3901_ = lean_ctor_get(v_a_3895_, 0);
lean_inc(v_a_3901_);
lean_dec_ref_known(v_a_3895_, 1);
v___x_3902_ = l_Lake_RemoteExec_RunResult_dropFetched(v_a_3901_);
lean_dec(v_a_3901_);
if (v_isShared_3898_ == 0)
{
lean_ctor_set(v___x_3897_, 0, v___y_3900_);
v___x_3904_ = v___x_3897_;
goto v_reusejp_3903_;
}
else
{
lean_object* v_reuseFailAlloc_3905_; 
v_reuseFailAlloc_3905_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3905_, 0, v___y_3900_);
v___x_3904_ = v_reuseFailAlloc_3905_;
goto v_reusejp_3903_;
}
v_reusejp_3903_:
{
return v___x_3904_;
}
}
else
{
lean_object* v___x_3907_; 
lean_dec_ref_known(v_a_3895_, 1);
if (v_isShared_3898_ == 0)
{
lean_ctor_set(v___x_3897_, 0, v___y_3900_);
v___x_3907_ = v___x_3897_;
goto v_reusejp_3906_;
}
else
{
lean_object* v_reuseFailAlloc_3908_; 
v_reuseFailAlloc_3908_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3908_, 0, v___y_3900_);
v___x_3907_ = v_reuseFailAlloc_3908_;
goto v_reusejp_3906_;
}
v_reusejp_3906_:
{
return v___x_3907_;
}
}
}
else
{
lean_object* v___x_3910_; 
lean_dec(v_a_3895_);
if (v_isShared_3898_ == 0)
{
lean_ctor_set(v___x_3897_, 0, v___y_3900_);
v___x_3910_ = v___x_3897_;
goto v_reusejp_3909_;
}
else
{
lean_object* v_reuseFailAlloc_3911_; 
v_reuseFailAlloc_3911_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3911_, 0, v___y_3900_);
v___x_3910_ = v_reuseFailAlloc_3911_;
goto v_reusejp_3909_;
}
v_reusejp_3909_:
{
return v___x_3910_;
}
}
}
}
}
else
{
lean_dec(v_snd_3891_);
lean_del_object(v___x_3888_);
return v___x_3894_;
}
}
else
{
lean_object* v_a_3950_; lean_object* v___x_3952_; uint8_t v_isShared_3953_; uint8_t v_isSharedCheck_3957_; 
lean_dec(v_snd_3891_);
lean_dec(v_fst_3890_);
lean_del_object(v___x_3888_);
v_a_3950_ = lean_ctor_get(v___x_3892_, 0);
v_isSharedCheck_3957_ = !lean_is_exclusive(v___x_3892_);
if (v_isSharedCheck_3957_ == 0)
{
v___x_3952_ = v___x_3892_;
v_isShared_3953_ = v_isSharedCheck_3957_;
goto v_resetjp_3951_;
}
else
{
lean_inc(v_a_3950_);
lean_dec(v___x_3892_);
v___x_3952_ = lean_box(0);
v_isShared_3953_ = v_isSharedCheck_3957_;
goto v_resetjp_3951_;
}
v_resetjp_3951_:
{
lean_object* v___x_3955_; 
if (v_isShared_3953_ == 0)
{
v___x_3955_ = v___x_3952_;
goto v_reusejp_3954_;
}
else
{
lean_object* v_reuseFailAlloc_3956_; 
v_reuseFailAlloc_3956_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3956_, 0, v_a_3950_);
v___x_3955_ = v_reuseFailAlloc_3956_;
goto v_reusejp_3954_;
}
v_reusejp_3954_:
{
return v___x_3955_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce___lam__1___boxed(lean_object* v___y_3959_, lean_object* v_cfg_3960_, lean_object* v___y_3961_){
_start:
{
lean_object* v_res_3962_; 
v_res_3962_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce___lam__1(v___y_3959_, v_cfg_3960_);
return v_res_3962_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce(lean_object* v_cfg_3966_, lean_object* v_params_3967_){
_start:
{
lean_object* v___f_3969_; lean_object* v___y_3971_; lean_object* v___x_3974_; 
v___f_3969_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce___closed__0));
lean_inc(v_params_3967_);
v___x_3974_ = l_Lean_Json_getObj_x3f(v_params_3967_);
if (lean_obj_tag(v___x_3974_) == 0)
{
lean_object* v_a_3975_; lean_object* v___x_3977_; uint8_t v_isShared_3978_; uint8_t v_isSharedCheck_3982_; 
lean_dec(v_params_3967_);
v_a_3975_ = lean_ctor_get(v___x_3974_, 0);
v_isSharedCheck_3982_ = !lean_is_exclusive(v___x_3974_);
if (v_isSharedCheck_3982_ == 0)
{
v___x_3977_ = v___x_3974_;
v_isShared_3978_ = v_isSharedCheck_3982_;
goto v_resetjp_3976_;
}
else
{
lean_inc(v_a_3975_);
lean_dec(v___x_3974_);
v___x_3977_ = lean_box(0);
v_isShared_3978_ = v_isSharedCheck_3982_;
goto v_resetjp_3976_;
}
v_resetjp_3976_:
{
lean_object* v___x_3980_; 
if (v_isShared_3978_ == 0)
{
v___x_3980_ = v___x_3977_;
goto v_reusejp_3979_;
}
else
{
lean_object* v_reuseFailAlloc_3981_; 
v_reuseFailAlloc_3981_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3981_, 0, v_a_3975_);
v___x_3980_ = v_reuseFailAlloc_3981_;
goto v_reusejp_3979_;
}
v_reusejp_3979_:
{
v___y_3971_ = v___x_3980_;
goto v___jp_3970_;
}
}
}
else
{
lean_object* v_a_3983_; lean_object* v___x_3984_; 
v_a_3983_ = lean_ctor_get(v___x_3974_, 0);
lean_inc(v_a_3983_);
lean_dec_ref_known(v___x_3974_, 1);
v___x_3984_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction(v_cfg_3966_, v_params_3967_);
if (lean_obj_tag(v___x_3984_) == 0)
{
lean_object* v_a_3985_; lean_object* v___x_3987_; uint8_t v_isShared_3988_; uint8_t v_isSharedCheck_3992_; 
lean_dec(v_a_3983_);
v_a_3985_ = lean_ctor_get(v___x_3984_, 0);
v_isSharedCheck_3992_ = !lean_is_exclusive(v___x_3984_);
if (v_isSharedCheck_3992_ == 0)
{
v___x_3987_ = v___x_3984_;
v_isShared_3988_ = v_isSharedCheck_3992_;
goto v_resetjp_3986_;
}
else
{
lean_inc(v_a_3985_);
lean_dec(v___x_3984_);
v___x_3987_ = lean_box(0);
v_isShared_3988_ = v_isSharedCheck_3992_;
goto v_resetjp_3986_;
}
v_resetjp_3986_:
{
lean_object* v___x_3990_; 
if (v_isShared_3988_ == 0)
{
v___x_3990_ = v___x_3987_;
goto v_reusejp_3989_;
}
else
{
lean_object* v_reuseFailAlloc_3991_; 
v_reuseFailAlloc_3991_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3991_, 0, v_a_3985_);
v___x_3990_ = v_reuseFailAlloc_3991_;
goto v_reusejp_3989_;
}
v_reusejp_3989_:
{
v___y_3971_ = v___x_3990_;
goto v___jp_3970_;
}
}
}
else
{
lean_object* v_a_3993_; lean_object* v___x_3995_; uint8_t v_isShared_3996_; uint8_t v_isSharedCheck_4021_; 
v_a_3993_ = lean_ctor_get(v___x_3984_, 0);
v_isSharedCheck_4021_ = !lean_is_exclusive(v___x_3984_);
if (v_isSharedCheck_4021_ == 0)
{
v___x_3995_ = v___x_3984_;
v_isShared_3996_ = v_isSharedCheck_4021_;
goto v_resetjp_3994_;
}
else
{
lean_inc(v_a_3993_);
lean_dec(v___x_3984_);
v___x_3995_ = lean_box(0);
v_isShared_3996_ = v_isSharedCheck_4021_;
goto v_resetjp_3994_;
}
v_resetjp_3994_:
{
lean_object* v_a_3998_; lean_object* v___x_4005_; lean_object* v___x_4006_; 
v___x_4005_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce___closed__1));
v___x_4006_ = l_Lake_JsonObject_getJson_x3f(v_a_3983_, v___x_4005_);
lean_dec(v_a_3983_);
if (lean_obj_tag(v___x_4006_) == 0)
{
goto v___jp_4003_;
}
else
{
lean_object* v_val_4007_; lean_object* v___x_4008_; 
v_val_4007_ = lean_ctor_get(v___x_4006_, 0);
lean_inc(v_val_4007_);
lean_dec_ref_known(v___x_4006_, 1);
v___x_4008_ = l_Lean_Option_fromJson_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction_spec__7(v_val_4007_);
if (lean_obj_tag(v___x_4008_) == 0)
{
lean_object* v_a_4009_; lean_object* v___x_4011_; uint8_t v_isShared_4012_; uint8_t v_isSharedCheck_4018_; 
lean_del_object(v___x_3995_);
lean_dec(v_a_3993_);
v_a_4009_ = lean_ctor_get(v___x_4008_, 0);
v_isSharedCheck_4018_ = !lean_is_exclusive(v___x_4008_);
if (v_isSharedCheck_4018_ == 0)
{
v___x_4011_ = v___x_4008_;
v_isShared_4012_ = v_isSharedCheck_4018_;
goto v_resetjp_4010_;
}
else
{
lean_inc(v_a_4009_);
lean_dec(v___x_4008_);
v___x_4011_ = lean_box(0);
v_isShared_4012_ = v_isSharedCheck_4018_;
goto v_resetjp_4010_;
}
v_resetjp_4010_:
{
lean_object* v___x_4013_; lean_object* v___x_4014_; lean_object* v___x_4016_; 
v___x_4013_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce___closed__2));
v___x_4014_ = lean_string_append(v___x_4013_, v_a_4009_);
lean_dec(v_a_4009_);
if (v_isShared_4012_ == 0)
{
lean_ctor_set(v___x_4011_, 0, v___x_4014_);
v___x_4016_ = v___x_4011_;
goto v_reusejp_4015_;
}
else
{
lean_object* v_reuseFailAlloc_4017_; 
v_reuseFailAlloc_4017_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4017_, 0, v___x_4014_);
v___x_4016_ = v_reuseFailAlloc_4017_;
goto v_reusejp_4015_;
}
v_reusejp_4015_:
{
v___y_3971_ = v___x_4016_;
goto v___jp_3970_;
}
}
}
else
{
lean_object* v_a_4019_; 
v_a_4019_ = lean_ctor_get(v___x_4008_, 0);
lean_inc(v_a_4019_);
lean_dec_ref_known(v___x_4008_, 1);
if (lean_obj_tag(v_a_4019_) == 0)
{
goto v___jp_4003_;
}
else
{
lean_object* v_val_4020_; 
v_val_4020_ = lean_ctor_get(v_a_4019_, 0);
lean_inc(v_val_4020_);
lean_dec_ref_known(v_a_4019_, 1);
v_a_3998_ = v_val_4020_;
goto v___jp_3997_;
}
}
}
v___jp_3997_:
{
lean_object* v___x_3999_; lean_object* v___x_4001_; 
v___x_3999_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3999_, 0, v_a_3993_);
lean_ctor_set(v___x_3999_, 1, v_a_3998_);
if (v_isShared_3996_ == 0)
{
lean_ctor_set(v___x_3995_, 0, v___x_3999_);
v___x_4001_ = v___x_3995_;
goto v_reusejp_4000_;
}
else
{
lean_object* v_reuseFailAlloc_4002_; 
v_reuseFailAlloc_4002_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4002_, 0, v___x_3999_);
v___x_4001_ = v_reuseFailAlloc_4002_;
goto v_reusejp_4000_;
}
v_reusejp_4000_:
{
v___y_3971_ = v___x_4001_;
goto v___jp_3970_;
}
}
v___jp_4003_:
{
lean_object* v___x_4004_; 
v___x_4004_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_run___closed__0));
v_a_3998_ = v___x_4004_;
goto v___jp_3997_;
}
}
}
}
v___jp_3970_:
{
lean_object* v___y_3972_; lean_object* v___x_3973_; 
v___y_3972_ = lean_alloc_closure((void*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce___lam__1___boxed), 3, 2);
lean_closure_set(v___y_3972_, 0, v___y_3971_);
lean_closure_set(v___y_3972_, 1, v_cfg_3966_);
v___x_3973_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_clientIO___redArg(v___y_3972_, v___f_3969_);
return v___x_3973_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce___boxed(lean_object* v_cfg_4022_, lean_object* v_params_4023_, lean_object* v_a_4024_){
_start:
{
lean_object* v_res_4025_; 
v_res_4025_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce(v_cfg_4022_, v_params_4023_);
return v_res_4025_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__3(lean_object* v_j_4026_, lean_object* v_k_4027_){
_start:
{
lean_object* v___x_4028_; lean_object* v___x_4029_; 
v___x_4028_ = l_Lean_Json_getObjValD(v_j_4026_, v_k_4027_);
v___x_4029_ = l_Lean_Json_getStr_x3f(v___x_4028_);
return v___x_4029_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__3___boxed(lean_object* v_j_4030_, lean_object* v_k_4031_){
_start:
{
lean_object* v_res_4032_; 
v_res_4032_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__3(v_j_4030_, v_k_4031_);
lean_dec_ref(v_k_4031_);
return v_res_4032_;
}
}
LEAN_EXPORT lean_object* l_List_findIdx_go___at___00List_idxOf___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__0_spec__0(lean_object* v_a_4033_, lean_object* v_a_4034_, lean_object* v_a_4035_){
_start:
{
if (lean_obj_tag(v_a_4034_) == 0)
{
return v_a_4035_;
}
else
{
lean_object* v_head_4036_; lean_object* v_tail_4037_; uint8_t v___x_4038_; 
v_head_4036_ = lean_ctor_get(v_a_4034_, 0);
v_tail_4037_ = lean_ctor_get(v_a_4034_, 1);
v___x_4038_ = lean_string_dec_eq(v_head_4036_, v_a_4033_);
if (v___x_4038_ == 0)
{
lean_object* v___x_4039_; lean_object* v___x_4040_; 
v___x_4039_ = lean_unsigned_to_nat(1u);
v___x_4040_ = lean_nat_add(v_a_4035_, v___x_4039_);
lean_dec(v_a_4035_);
v_a_4034_ = v_tail_4037_;
v_a_4035_ = v___x_4040_;
goto _start;
}
else
{
return v_a_4035_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_findIdx_go___at___00List_idxOf___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__0_spec__0___boxed(lean_object* v_a_4042_, lean_object* v_a_4043_, lean_object* v_a_4044_){
_start:
{
lean_object* v_res_4045_; 
v_res_4045_ = l_List_findIdx_go___at___00List_idxOf___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__0_spec__0(v_a_4042_, v_a_4043_, v_a_4044_);
lean_dec(v_a_4043_);
lean_dec_ref(v_a_4042_);
return v_res_4045_;
}
}
LEAN_EXPORT lean_object* l_List_idxOf___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__0(lean_object* v_a_4046_, lean_object* v_l_4047_){
_start:
{
lean_object* v___x_4048_; lean_object* v___x_4049_; 
v___x_4048_ = lean_unsigned_to_nat(0u);
v___x_4049_ = l_List_findIdx_go___at___00List_idxOf___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__0_spec__0(v_a_4046_, v_l_4047_, v___x_4048_);
return v___x_4049_;
}
}
LEAN_EXPORT lean_object* l_List_idxOf___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__0___boxed(lean_object* v_a_4050_, lean_object* v_l_4051_){
_start:
{
lean_object* v_res_4052_; 
v_res_4052_ = l_List_idxOf___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__0(v_a_4050_, v_l_4051_);
lean_dec(v_l_4051_);
lean_dec_ref(v_a_4050_);
return v_res_4052_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__2(lean_object* v___y_4054_, lean_object* v_params_4055_, lean_object* v_a_4056_, lean_object* v_a_4057_){
_start:
{
if (lean_obj_tag(v_a_4056_) == 0)
{
lean_object* v___x_4058_; 
lean_dec(v_params_4055_);
lean_dec(v___y_4054_);
v___x_4058_ = l_List_reverse___redArg(v_a_4057_);
return v___x_4058_;
}
else
{
lean_object* v_head_4059_; lean_object* v_tail_4060_; lean_object* v___x_4062_; uint8_t v_isShared_4063_; uint8_t v_isSharedCheck_4074_; 
v_head_4059_ = lean_ctor_get(v_a_4056_, 0);
v_tail_4060_ = lean_ctor_get(v_a_4056_, 1);
v_isSharedCheck_4074_ = !lean_is_exclusive(v_a_4056_);
if (v_isSharedCheck_4074_ == 0)
{
v___x_4062_ = v_a_4056_;
v_isShared_4063_ = v_isSharedCheck_4074_;
goto v_resetjp_4061_;
}
else
{
lean_inc(v_tail_4060_);
lean_inc(v_head_4059_);
lean_dec(v_a_4056_);
v___x_4062_ = lean_box(0);
v_isShared_4063_ = v_isSharedCheck_4074_;
goto v_resetjp_4061_;
}
v_resetjp_4061_:
{
lean_object* v___x_4064_; lean_object* v___x_4065_; lean_object* v___x_4066_; lean_object* v___x_4067_; lean_object* v___x_4068_; lean_object* v___x_4069_; lean_object* v___x_4071_; 
v___x_4064_ = ((lean_object*)(l_List_mapTR_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__2___closed__0));
v___x_4065_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__8));
lean_inc(v_head_4059_);
v___x_4066_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4066_, 0, v_head_4059_);
lean_inc(v___y_4054_);
v___x_4067_ = l_Lean_Json_setObjVal_x21(v___y_4054_, v___x_4064_, v___x_4066_);
lean_inc(v_params_4055_);
v___x_4068_ = l_Lean_Json_setObjVal_x21(v_params_4055_, v___x_4065_, v___x_4067_);
v___x_4069_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4069_, 0, v_head_4059_);
lean_ctor_set(v___x_4069_, 1, v___x_4068_);
if (v_isShared_4063_ == 0)
{
lean_ctor_set(v___x_4062_, 1, v_a_4057_);
lean_ctor_set(v___x_4062_, 0, v___x_4069_);
v___x_4071_ = v___x_4062_;
goto v_reusejp_4070_;
}
else
{
lean_object* v_reuseFailAlloc_4073_; 
v_reuseFailAlloc_4073_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4073_, 0, v___x_4069_);
lean_ctor_set(v_reuseFailAlloc_4073_, 1, v_a_4057_);
v___x_4071_ = v_reuseFailAlloc_4073_;
goto v_reusejp_4070_;
}
v_reusejp_4070_:
{
v_a_4056_ = v_tail_4060_;
v_a_4057_ = v___x_4071_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_dropWhile___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__1(lean_object* v___y_4075_, lean_object* v_x_4076_){
_start:
{
if (lean_obj_tag(v_x_4076_) == 0)
{
return v_x_4076_;
}
else
{
lean_object* v_head_4077_; lean_object* v_tail_4078_; uint8_t v___x_4079_; 
v_head_4077_ = lean_ctor_get(v_x_4076_, 0);
v_tail_4078_ = lean_ctor_get(v_x_4076_, 1);
v___x_4079_ = lean_string_dec_eq(v_head_4077_, v___y_4075_);
if (v___x_4079_ == 0)
{
v_x_4076_ = v_tail_4078_;
goto _start;
}
else
{
lean_inc_ref(v_x_4076_);
return v_x_4076_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_dropWhile___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__1___boxed(lean_object* v___y_4081_, lean_object* v_x_4082_){
_start:
{
lean_object* v_res_4083_; 
v_res_4083_ = l_List_dropWhile___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__1(v___y_4081_, v_x_4082_);
lean_dec(v_x_4082_);
lean_dec_ref(v___y_4081_);
return v_res_4083_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests(lean_object* v_max_4105_, lean_object* v_params_4106_){
_start:
{
lean_object* v___y_4108_; lean_object* v___y_4109_; lean_object* v___y_4110_; lean_object* v___y_4123_; lean_object* v___y_4124_; lean_object* v___y_4127_; lean_object* v___y_4128_; lean_object* v___y_4139_; lean_object* v___x_4144_; lean_object* v___x_4145_; 
v___x_4144_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction___closed__8));
lean_inc(v_params_4106_);
v___x_4145_ = l_Lean_Json_getObjVal_x3f(v_params_4106_, v___x_4144_);
if (lean_obj_tag(v___x_4145_) == 0)
{
lean_object* v___x_4146_; 
lean_dec_ref_known(v___x_4145_, 1);
v___x_4146_ = lean_box(0);
v___y_4139_ = v___x_4146_;
goto v___jp_4138_;
}
else
{
lean_object* v_a_4147_; 
v_a_4147_ = lean_ctor_get(v___x_4145_, 0);
lean_inc(v_a_4147_);
lean_dec_ref_known(v___x_4145_, 1);
v___y_4139_ = v_a_4147_;
goto v___jp_4138_;
}
v___jp_4107_:
{
lean_object* v___x_4111_; lean_object* v___x_4112_; lean_object* v___x_4113_; lean_object* v___x_4114_; lean_object* v_allowed_4115_; lean_object* v___x_4116_; lean_object* v___x_4117_; lean_object* v___x_4118_; lean_object* v___x_4119_; lean_object* v___x_4120_; lean_object* v___x_4121_; 
v___x_4111_ = l_List_idxOf___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__0(v_max_4105_, v___y_4110_);
v___x_4112_ = lean_unsigned_to_nat(1u);
v___x_4113_ = lean_nat_add(v___x_4111_, v___x_4112_);
lean_dec(v___x_4111_);
v___x_4114_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_run___closed__0));
lean_inc(v___y_4110_);
v_allowed_4115_ = l___private_Init_Data_List_Impl_0__List_takeTR_go(lean_box(0), v___y_4110_, v___y_4110_, v___x_4113_, v___x_4114_);
lean_inc(v_params_4106_);
lean_inc_ref(v___y_4108_);
v___x_4116_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4116_, 0, v___y_4108_);
lean_ctor_set(v___x_4116_, 1, v_params_4106_);
v___x_4117_ = l_List_dropWhile___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__1(v___y_4108_, v_allowed_4115_);
lean_dec(v_allowed_4115_);
lean_dec_ref(v___y_4108_);
v___x_4118_ = l_List_drop___redArg(v___x_4112_, v___x_4117_);
lean_dec(v___x_4117_);
v___x_4119_ = lean_box(0);
v___x_4120_ = l_List_mapTR_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__2(v___y_4109_, v_params_4106_, v___x_4118_, v___x_4119_);
v___x_4121_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4121_, 0, v___x_4116_);
lean_ctor_set(v___x_4121_, 1, v___x_4120_);
return v___x_4121_;
}
v___jp_4122_:
{
lean_object* v___x_4125_; 
v___x_4125_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__3));
v___y_4108_ = v___y_4123_;
v___y_4109_ = v___y_4124_;
v___y_4110_ = v___x_4125_;
goto v___jp_4107_;
}
v___jp_4126_:
{
lean_object* v___x_4129_; lean_object* v___x_4130_; 
v___x_4129_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__4));
lean_inc(v_params_4106_);
v___x_4130_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__3(v_params_4106_, v___x_4129_);
if (lean_obj_tag(v___x_4130_) == 0)
{
lean_dec_ref_known(v___x_4130_, 1);
v___y_4123_ = v___y_4128_;
v___y_4124_ = v___y_4127_;
goto v___jp_4122_;
}
else
{
lean_object* v_a_4131_; lean_object* v___x_4132_; uint8_t v___x_4133_; 
v_a_4131_ = lean_ctor_get(v___x_4130_, 0);
lean_inc(v_a_4131_);
lean_dec_ref_known(v___x_4130_, 1);
v___x_4132_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__5));
v___x_4133_ = lean_string_dec_eq(v_a_4131_, v___x_4132_);
if (v___x_4133_ == 0)
{
lean_object* v___x_4134_; uint8_t v___x_4135_; 
v___x_4134_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__6));
v___x_4135_ = lean_string_dec_eq(v_a_4131_, v___x_4134_);
lean_dec(v_a_4131_);
if (v___x_4135_ == 0)
{
v___y_4123_ = v___y_4128_;
v___y_4124_ = v___y_4127_;
goto v___jp_4122_;
}
else
{
lean_object* v___x_4136_; 
v___x_4136_ = lean_box(0);
v___y_4108_ = v___y_4128_;
v___y_4109_ = v___y_4127_;
v___y_4110_ = v___x_4136_;
goto v___jp_4107_;
}
}
else
{
lean_object* v___x_4137_; 
lean_dec(v_a_4131_);
v___x_4137_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__10));
v___y_4108_ = v___y_4128_;
v___y_4109_ = v___y_4127_;
v___y_4110_ = v___x_4137_;
goto v___jp_4107_;
}
}
}
v___jp_4138_:
{
lean_object* v___x_4140_; lean_object* v___x_4141_; 
v___x_4140_ = ((lean_object*)(l_List_mapTR_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__2___closed__0));
lean_inc(v___y_4139_);
v___x_4141_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__3(v___y_4139_, v___x_4140_);
if (lean_obj_tag(v___x_4141_) == 0)
{
lean_object* v___x_4142_; 
lean_dec_ref_known(v___x_4141_, 1);
v___x_4142_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedKill_default___closed__0));
v___y_4127_ = v___y_4139_;
v___y_4128_ = v___x_4142_;
goto v___jp_4126_;
}
else
{
lean_object* v_a_4143_; 
v_a_4143_ = lean_ctor_get(v___x_4141_, 0);
lean_inc(v_a_4143_);
lean_dec_ref_known(v___x_4141_, 1);
v___y_4127_ = v___y_4139_;
v___y_4128_ = v_a_4143_;
goto v___jp_4126_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___boxed(lean_object* v_max_4148_, lean_object* v_params_4149_){
_start:
{
lean_object* v_res_4150_; 
v_res_4150_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests(v_max_4148_, v_params_4149_);
lean_dec_ref(v_max_4148_);
return v_res_4150_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers_spec__0___closed__2(void){
_start:
{
lean_object* v___x_4156_; lean_object* v___x_4157_; 
v___x_4156_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers_spec__0___closed__1));
v___x_4157_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_4156_);
return v___x_4157_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers_spec__0___closed__3(void){
_start:
{
lean_object* v___x_4158_; lean_object* v___x_4159_; lean_object* v___x_4160_; lean_object* v___x_4161_; 
v___x_4158_ = lean_unsigned_to_nat(0u);
v___x_4159_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers_spec__0___closed__2, &l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers_spec__0___closed__2_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers_spec__0___closed__2);
v___x_4160_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers_spec__0___closed__1));
v___x_4161_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_4161_, 0, v___x_4160_);
lean_ctor_set(v___x_4161_, 1, v___x_4159_);
lean_ctor_set(v___x_4161_, 2, v___x_4158_);
lean_ctor_set(v___x_4161_, 3, v___x_4158_);
return v___x_4161_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers_spec__0(lean_object* v_s_4162_){
_start:
{
lean_object* v___x_4163_; uint8_t v___x_4164_; uint8_t v___x_4165_; 
v___x_4163_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers_spec__0___closed__3, &l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers_spec__0___closed__3_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers_spec__0___closed__3);
v___x_4164_ = 0;
v___x_4165_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0_spec__0___redArg(v_s_4162_, v___x_4163_, v___x_4164_);
return v___x_4165_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers_spec__0___boxed(lean_object* v_s_4166_){
_start:
{
uint8_t v_res_4167_; lean_object* v_r_4168_; 
v_res_4167_ = l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers_spec__0(v_s_4166_);
lean_dec_ref(v_s_4166_);
v_r_4168_ = lean_box(v_res_4167_);
return v_r_4168_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers(lean_object* v_e_4169_){
_start:
{
lean_object* v_message_4170_; lean_object* v___x_4171_; lean_object* v___x_4172_; lean_object* v___x_4173_; uint8_t v___x_4174_; 
v_message_4170_ = lean_ctor_get(v_e_4169_, 1);
v___x_4171_ = lean_unsigned_to_nat(0u);
v___x_4172_ = lean_string_utf8_byte_size(v_message_4170_);
lean_inc_ref(v_message_4170_);
v___x_4173_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4173_, 0, v_message_4170_);
lean_ctor_set(v___x_4173_, 1, v___x_4171_);
lean_ctor_set(v___x_4173_, 2, v___x_4172_);
v___x_4174_ = l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers_spec__0(v___x_4173_);
lean_dec_ref_known(v___x_4173_, 3);
return v___x_4174_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers___boxed(lean_object* v_e_4175_){
_start:
{
uint8_t v_res_4176_; lean_object* v_r_4177_; 
v_res_4176_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers(v_e_4175_);
lean_dec_ref(v_e_4175_);
v_r_4177_ = lean_box(v_res_4176_);
return v_r_4177_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_ctorIdx___impl(lean_object* v_x_4178_){
_start:
{
lean_object* v___x_4179_; 
v___x_4179_ = lean_obj_tag_nat(v_x_4178_);
return v___x_4179_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_ctorIdx___impl___boxed(lean_object* v_x_4180_){
_start:
{
lean_object* v_res_4181_; 
v_res_4181_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_ctorIdx___impl(v_x_4180_);
lean_dec(v_x_4180_);
return v_res_4181_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_ctorElim___redArg(lean_object* v_t_4182_, lean_object* v_k_4183_){
_start:
{
if (lean_obj_tag(v_t_4182_) == 0)
{
return v_k_4183_;
}
else
{
lean_object* v_why_4184_; lean_object* v___x_4185_; 
v_why_4184_ = lean_ctor_get(v_t_4182_, 0);
lean_inc_ref(v_why_4184_);
lean_dec(v_t_4182_);
v___x_4185_ = lean_apply_1(v_k_4183_, v_why_4184_);
return v___x_4185_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_ctorElim(lean_object* v_motive_4186_, lean_object* v_ctorIdx_4187_, lean_object* v_t_4188_, lean_object* v_h_4189_, lean_object* v_k_4190_){
_start:
{
lean_object* v___x_4191_; 
v___x_4191_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_ctorElim___redArg(v_t_4188_, v_k_4190_);
return v___x_4191_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_ctorElim___boxed(lean_object* v_motive_4192_, lean_object* v_ctorIdx_4193_, lean_object* v_t_4194_, lean_object* v_h_4195_, lean_object* v_k_4196_){
_start:
{
lean_object* v_res_4197_; 
v_res_4197_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_ctorElim(v_motive_4192_, v_ctorIdx_4193_, v_t_4194_, v_h_4195_, v_k_4196_);
lean_dec(v_ctorIdx_4193_);
return v_res_4197_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_answer_elim___redArg(lean_object* v_t_4198_, lean_object* v_answer_4199_){
_start:
{
lean_object* v___x_4200_; 
v___x_4200_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_ctorElim___redArg(v_t_4198_, v_answer_4199_);
return v___x_4200_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_answer_elim(lean_object* v_motive_4201_, lean_object* v_t_4202_, lean_object* v_h_4203_, lean_object* v_answer_4204_){
_start:
{
lean_object* v___x_4205_; 
v___x_4205_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_ctorElim___redArg(v_t_4202_, v_answer_4204_);
return v___x_4205_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_none_elim___redArg(lean_object* v_t_4206_, lean_object* v_none_4207_){
_start:
{
lean_object* v___x_4208_; 
v___x_4208_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_ctorElim___redArg(v_t_4206_, v_none_4207_);
return v___x_4208_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_none_elim(lean_object* v_motive_4209_, lean_object* v_t_4210_, lean_object* v_h_4211_, lean_object* v_none_4212_){
_start:
{
lean_object* v___x_4213_; 
v___x_4213_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_ctorElim___redArg(v_t_4210_, v_none_4212_);
return v___x_4213_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_unavailable_elim___redArg(lean_object* v_t_4214_, lean_object* v_unavailable_4215_){
_start:
{
lean_object* v___x_4216_; 
v___x_4216_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_ctorElim___redArg(v_t_4214_, v_unavailable_4215_);
return v___x_4216_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_unavailable_elim(lean_object* v_motive_4217_, lean_object* v_t_4218_, lean_object* v_h_4219_, lean_object* v_unavailable_4220_){
_start:
{
lean_object* v___x_4221_; 
v___x_4221_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Workers_ctorElim___redArg(v_t_4218_, v_unavailable_4220_);
return v___x_4221_;
}
}
static lean_object* _init_l_Lake_RemoteExec_instInhabitedWorkers_default(void){
_start:
{
lean_object* v___x_4222_; 
v___x_4222_ = lean_box(0);
return v___x_4222_;
}
}
static lean_object* _init_l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_instInhabitedWorkers(void){
_start:
{
lean_object* v___x_4223_; 
v___x_4223_ = lean_box(0);
return v___x_4223_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_initFn_00___x40_Lake_Util_RemoteExec_2139316240____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_4227_; lean_object* v___x_4228_; lean_object* v___x_4229_; 
v___x_4227_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_initFn___closed__0_00___x40_Lake_Util_RemoteExec_2139316240____hygCtx___hyg_2_));
v___x_4228_ = l_Std_Mutex_new___redArg(v___x_4227_);
v___x_4229_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4229_, 0, v___x_4228_);
return v___x_4229_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_initFn_00___x40_Lake_Util_RemoteExec_2139316240____hygCtx___hyg_2____boxed(lean_object* v_a_4230_){
_start:
{
lean_object* v_res_4231_; 
v_res_4231_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_initFn_00___x40_Lake_Util_RemoteExec_2139316240____hygCtx___hyg_2_();
return v_res_4231_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__1___redArg(lean_object* v_e_4232_){
_start:
{
if (lean_obj_tag(v_e_4232_) == 0)
{
lean_object* v_a_4234_; lean_object* v___x_4236_; uint8_t v_isShared_4237_; uint8_t v_isSharedCheck_4242_; 
v_a_4234_ = lean_ctor_get(v_e_4232_, 0);
v_isSharedCheck_4242_ = !lean_is_exclusive(v_e_4232_);
if (v_isSharedCheck_4242_ == 0)
{
v___x_4236_ = v_e_4232_;
v_isShared_4237_ = v_isSharedCheck_4242_;
goto v_resetjp_4235_;
}
else
{
lean_inc(v_a_4234_);
lean_dec(v_e_4232_);
v___x_4236_ = lean_box(0);
v_isShared_4237_ = v_isSharedCheck_4242_;
goto v_resetjp_4235_;
}
v_resetjp_4235_:
{
lean_object* v___x_4238_; lean_object* v___x_4240_; 
v___x_4238_ = lean_mk_io_user_error(v_a_4234_);
if (v_isShared_4237_ == 0)
{
lean_ctor_set_tag(v___x_4236_, 1);
lean_ctor_set(v___x_4236_, 0, v___x_4238_);
v___x_4240_ = v___x_4236_;
goto v_reusejp_4239_;
}
else
{
lean_object* v_reuseFailAlloc_4241_; 
v_reuseFailAlloc_4241_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4241_, 0, v___x_4238_);
v___x_4240_ = v_reuseFailAlloc_4241_;
goto v_reusejp_4239_;
}
v_reusejp_4239_:
{
return v___x_4240_;
}
}
}
else
{
lean_object* v_a_4243_; lean_object* v___x_4245_; uint8_t v_isShared_4246_; uint8_t v_isSharedCheck_4250_; 
v_a_4243_ = lean_ctor_get(v_e_4232_, 0);
v_isSharedCheck_4250_ = !lean_is_exclusive(v_e_4232_);
if (v_isSharedCheck_4250_ == 0)
{
v___x_4245_ = v_e_4232_;
v_isShared_4246_ = v_isSharedCheck_4250_;
goto v_resetjp_4244_;
}
else
{
lean_inc(v_a_4243_);
lean_dec(v_e_4232_);
v___x_4245_ = lean_box(0);
v_isShared_4246_ = v_isSharedCheck_4250_;
goto v_resetjp_4244_;
}
v_resetjp_4244_:
{
lean_object* v___x_4248_; 
if (v_isShared_4246_ == 0)
{
lean_ctor_set_tag(v___x_4245_, 0);
v___x_4248_ = v___x_4245_;
goto v_reusejp_4247_;
}
else
{
lean_object* v_reuseFailAlloc_4249_; 
v_reuseFailAlloc_4249_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4249_, 0, v_a_4243_);
v___x_4248_ = v_reuseFailAlloc_4249_;
goto v_reusejp_4247_;
}
v_reusejp_4247_:
{
return v___x_4248_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__1___redArg___boxed(lean_object* v_e_4251_, lean_object* v_a_4252_){
_start:
{
lean_object* v_res_4253_; 
v_res_4253_ = l_IO_ofExcept___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__1___redArg(v_e_4251_);
return v_res_4253_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__1(lean_object* v_00_u03b1_4254_, lean_object* v_e_4255_){
_start:
{
lean_object* v___x_4257_; 
v___x_4257_ = l_IO_ofExcept___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__1___redArg(v_e_4255_);
return v___x_4257_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__1___boxed(lean_object* v_00_u03b1_4258_, lean_object* v_e_4259_, lean_object* v_a_4260_){
_start:
{
lean_object* v_res_4261_; 
v_res_4261_ = l_IO_ofExcept___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__1(v_00_u03b1_4258_, v_e_4259_);
return v_res_4261_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__0(lean_object* v_memory_4262_, lean_object* v_as_4263_, size_t v_i_4264_, size_t v_stop_4265_, lean_object* v_b_4266_){
_start:
{
lean_object* v___y_4268_; uint8_t v___x_4272_; 
v___x_4272_ = lean_usize_dec_eq(v_i_4264_, v_stop_4265_);
if (v___x_4272_ == 0)
{
lean_object* v___x_4273_; lean_object* v_fst_4274_; uint8_t v___x_4275_; 
v___x_4273_ = lean_array_uget_borrowed(v_as_4263_, v_i_4264_);
v_fst_4274_ = lean_ctor_get(v___x_4273_, 0);
v___x_4275_ = lean_string_dec_eq(v_fst_4274_, v_memory_4262_);
if (v___x_4275_ == 0)
{
lean_object* v___x_4276_; 
lean_inc(v___x_4273_);
v___x_4276_ = lean_array_push(v_b_4266_, v___x_4273_);
v___y_4268_ = v___x_4276_;
goto v___jp_4267_;
}
else
{
v___y_4268_ = v_b_4266_;
goto v___jp_4267_;
}
}
else
{
return v_b_4266_;
}
v___jp_4267_:
{
size_t v___x_4269_; size_t v___x_4270_; 
v___x_4269_ = ((size_t)1ULL);
v___x_4270_ = lean_usize_add(v_i_4264_, v___x_4269_);
v_i_4264_ = v___x_4270_;
v_b_4266_ = v___y_4268_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__0___boxed(lean_object* v_memory_4277_, lean_object* v_as_4278_, lean_object* v_i_4279_, lean_object* v_stop_4280_, lean_object* v_b_4281_){
_start:
{
size_t v_i_boxed_4282_; size_t v_stop_boxed_4283_; lean_object* v_res_4284_; 
v_i_boxed_4282_ = lean_unbox_usize(v_i_4279_);
lean_dec(v_i_4279_);
v_stop_boxed_4283_ = lean_unbox_usize(v_stop_4280_);
lean_dec(v_stop_4280_);
v_res_4284_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__0(v_memory_4277_, v_as_4278_, v_i_boxed_4282_, v_stop_boxed_4283_, v_b_4281_);
lean_dec_ref(v_as_4278_);
lean_dec_ref(v_memory_4277_);
return v_res_4284_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__0(lean_object* v_memory_4285_, lean_object* v___y_4286_){
_start:
{
lean_object* v___x_4288_; lean_object* v___x_4289_; lean_object* v___y_4291_; lean_object* v___x_4293_; lean_object* v___x_4294_; lean_object* v___x_4295_; uint8_t v___x_4296_; 
v___x_4288_ = lean_st_ref_take(v___y_4286_);
v___x_4289_ = lean_box(0);
v___x_4293_ = lean_unsigned_to_nat(0u);
v___x_4294_ = lean_array_get_size(v___x_4288_);
v___x_4295_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_initFn___closed__0_00___x40_Lake_Util_RemoteExec_2139316240____hygCtx___hyg_2_));
v___x_4296_ = lean_nat_dec_lt(v___x_4293_, v___x_4294_);
if (v___x_4296_ == 0)
{
lean_dec(v___x_4288_);
v___y_4291_ = v___x_4295_;
goto v___jp_4290_;
}
else
{
size_t v___x_4297_; size_t v___x_4298_; lean_object* v___x_4299_; 
v___x_4297_ = ((size_t)0ULL);
v___x_4298_ = lean_usize_of_nat(v___x_4294_);
v___x_4299_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__0(v_memory_4285_, v___x_4288_, v___x_4297_, v___x_4298_, v___x_4295_);
lean_dec(v___x_4288_);
v___y_4291_ = v___x_4299_;
goto v___jp_4290_;
}
v___jp_4290_:
{
lean_object* v___x_4292_; 
v___x_4292_ = lean_st_ref_put(v___y_4286_, v___y_4291_);
return v___x_4289_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__0___boxed(lean_object* v_memory_4300_, lean_object* v___y_4301_, lean_object* v___y_4302_){
_start:
{
lean_object* v_res_4303_; 
v_res_4303_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__0(v_memory_4300_, v___y_4301_);
lean_dec(v___y_4301_);
lean_dec_ref(v_memory_4300_);
return v_res_4303_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__2(lean_object* v___x_4305_, lean_object* v_cfg_4306_, lean_object* v_lean_4307_, lean_object* v_memory_4308_, lean_object* v_workerWaitSecs_4309_){
_start:
{
lean_object* v___x_4311_; 
v___x_4311_ = l_IO_ofExcept___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__1___redArg(v___x_4305_);
if (lean_obj_tag(v___x_4311_) == 0)
{
lean_object* v_a_4312_; lean_object* v___x_4313_; 
v_a_4312_ = lean_ctor_get(v___x_4311_, 0);
lean_inc(v_a_4312_);
lean_dec_ref_known(v___x_4311_, 1);
v___x_4313_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start(v_cfg_4306_);
if (lean_obj_tag(v___x_4313_) == 0)
{
lean_object* v_a_4314_; lean_object* v_platform_4315_; uint8_t v_doNotCache_4316_; lean_object* v_invocationId_4317_; lean_object* v_clientLabel_4318_; lean_object* v___x_4320_; uint8_t v_isShared_4321_; uint8_t v_isSharedCheck_4336_; 
v_a_4314_ = lean_ctor_get(v___x_4313_, 0);
lean_inc(v_a_4314_);
lean_dec_ref_known(v___x_4313_, 1);
v_platform_4315_ = lean_ctor_get(v_a_4312_, 2);
v_doNotCache_4316_ = lean_ctor_get_uint8(v_a_4312_, sizeof(void*)*13 + 1);
v_invocationId_4317_ = lean_ctor_get(v_a_4312_, 10);
v_clientLabel_4318_ = lean_ctor_get(v_a_4312_, 11);
v_isSharedCheck_4336_ = !lean_is_exclusive(v_a_4312_);
if (v_isSharedCheck_4336_ == 0)
{
lean_object* v_unused_4337_; lean_object* v_unused_4338_; lean_object* v_unused_4339_; lean_object* v_unused_4340_; lean_object* v_unused_4341_; lean_object* v_unused_4342_; lean_object* v_unused_4343_; lean_object* v_unused_4344_; lean_object* v_unused_4345_; lean_object* v_unused_4346_; 
v_unused_4337_ = lean_ctor_get(v_a_4312_, 12);
lean_dec(v_unused_4337_);
v_unused_4338_ = lean_ctor_get(v_a_4312_, 9);
lean_dec(v_unused_4338_);
v_unused_4339_ = lean_ctor_get(v_a_4312_, 8);
lean_dec(v_unused_4339_);
v_unused_4340_ = lean_ctor_get(v_a_4312_, 7);
lean_dec(v_unused_4340_);
v_unused_4341_ = lean_ctor_get(v_a_4312_, 6);
lean_dec(v_unused_4341_);
v_unused_4342_ = lean_ctor_get(v_a_4312_, 5);
lean_dec(v_unused_4342_);
v_unused_4343_ = lean_ctor_get(v_a_4312_, 4);
lean_dec(v_unused_4343_);
v_unused_4344_ = lean_ctor_get(v_a_4312_, 3);
lean_dec(v_unused_4344_);
v_unused_4345_ = lean_ctor_get(v_a_4312_, 1);
lean_dec(v_unused_4345_);
v_unused_4346_ = lean_ctor_get(v_a_4312_, 0);
lean_dec(v_unused_4346_);
v___x_4320_ = v_a_4312_;
v_isShared_4321_ = v_isSharedCheck_4336_;
goto v_resetjp_4319_;
}
else
{
lean_inc(v_clientLabel_4318_);
lean_inc(v_invocationId_4317_);
lean_inc(v_platform_4315_);
lean_dec(v_a_4312_);
v___x_4320_ = lean_box(0);
v_isShared_4321_ = v_isSharedCheck_4336_;
goto v_resetjp_4319_;
}
v_resetjp_4319_:
{
lean_object* v___x_4322_; lean_object* v___x_4323_; lean_object* v___x_4324_; lean_object* v___x_4325_; lean_object* v___x_4326_; lean_object* v___x_4327_; lean_object* v___x_4328_; uint8_t v___x_4329_; lean_object* v___x_4330_; lean_object* v___x_4331_; lean_object* v___x_4333_; 
v___x_4322_ = ((lean_object*)(l_Lake_RemoteExec_probe___lam__1___closed__0));
v___x_4323_ = lean_unsigned_to_nat(2u);
v___x_4324_ = lean_mk_empty_array_with_capacity(v___x_4323_);
v___x_4325_ = lean_array_push(v___x_4324_, v_lean_4307_);
v___x_4326_ = lean_array_push(v___x_4325_, v___x_4322_);
v___x_4327_ = ((lean_object*)(l_Lake_RemoteExec_probe___lam__1___closed__1));
v___x_4328_ = lean_unsigned_to_nat(15u);
v___x_4329_ = 1;
v___x_4330_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__2___closed__0));
v___x_4331_ = lean_string_append(v___x_4330_, v_memory_4308_);
if (v_isShared_4321_ == 0)
{
lean_ctor_set(v___x_4320_, 12, v___x_4331_);
lean_ctor_set(v___x_4320_, 9, v___x_4327_);
lean_ctor_set(v___x_4320_, 8, v___x_4327_);
lean_ctor_set(v___x_4320_, 7, v___x_4327_);
lean_ctor_set(v___x_4320_, 6, v___x_4327_);
lean_ctor_set(v___x_4320_, 5, v___x_4327_);
lean_ctor_set(v___x_4320_, 4, v_workerWaitSecs_4309_);
lean_ctor_set(v___x_4320_, 3, v___x_4328_);
lean_ctor_set(v___x_4320_, 1, v___x_4327_);
lean_ctor_set(v___x_4320_, 0, v___x_4326_);
v___x_4333_ = v___x_4320_;
goto v_reusejp_4332_;
}
else
{
lean_object* v_reuseFailAlloc_4335_; 
v_reuseFailAlloc_4335_ = lean_alloc_ctor(0, 13, 2);
lean_ctor_set(v_reuseFailAlloc_4335_, 0, v___x_4326_);
lean_ctor_set(v_reuseFailAlloc_4335_, 1, v___x_4327_);
lean_ctor_set(v_reuseFailAlloc_4335_, 2, v_platform_4315_);
lean_ctor_set(v_reuseFailAlloc_4335_, 3, v___x_4328_);
lean_ctor_set(v_reuseFailAlloc_4335_, 4, v_workerWaitSecs_4309_);
lean_ctor_set(v_reuseFailAlloc_4335_, 5, v___x_4327_);
lean_ctor_set(v_reuseFailAlloc_4335_, 6, v___x_4327_);
lean_ctor_set(v_reuseFailAlloc_4335_, 7, v___x_4327_);
lean_ctor_set(v_reuseFailAlloc_4335_, 8, v___x_4327_);
lean_ctor_set(v_reuseFailAlloc_4335_, 9, v___x_4327_);
lean_ctor_set(v_reuseFailAlloc_4335_, 10, v_invocationId_4317_);
lean_ctor_set(v_reuseFailAlloc_4335_, 11, v_clientLabel_4318_);
lean_ctor_set(v_reuseFailAlloc_4335_, 12, v___x_4331_);
lean_ctor_set_uint8(v_reuseFailAlloc_4335_, sizeof(void*)*13 + 1, v_doNotCache_4316_);
v___x_4333_ = v_reuseFailAlloc_4335_;
goto v_reusejp_4332_;
}
v_reusejp_4332_:
{
lean_object* v___x_4334_; 
lean_ctor_set_uint8(v___x_4333_, sizeof(void*)*13, v___x_4329_);
v___x_4334_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_run(v_a_4314_, v___x_4333_);
return v___x_4334_;
}
}
}
else
{
lean_object* v_a_4347_; lean_object* v___x_4349_; uint8_t v_isShared_4350_; uint8_t v_isSharedCheck_4354_; 
lean_dec(v_a_4312_);
lean_dec(v_workerWaitSecs_4309_);
lean_dec_ref(v_lean_4307_);
v_a_4347_ = lean_ctor_get(v___x_4313_, 0);
v_isSharedCheck_4354_ = !lean_is_exclusive(v___x_4313_);
if (v_isSharedCheck_4354_ == 0)
{
v___x_4349_ = v___x_4313_;
v_isShared_4350_ = v_isSharedCheck_4354_;
goto v_resetjp_4348_;
}
else
{
lean_inc(v_a_4347_);
lean_dec(v___x_4313_);
v___x_4349_ = lean_box(0);
v_isShared_4350_ = v_isSharedCheck_4354_;
goto v_resetjp_4348_;
}
v_resetjp_4348_:
{
lean_object* v___x_4352_; 
if (v_isShared_4350_ == 0)
{
v___x_4352_ = v___x_4349_;
goto v_reusejp_4351_;
}
else
{
lean_object* v_reuseFailAlloc_4353_; 
v_reuseFailAlloc_4353_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4353_, 0, v_a_4347_);
v___x_4352_ = v_reuseFailAlloc_4353_;
goto v_reusejp_4351_;
}
v_reusejp_4351_:
{
return v___x_4352_;
}
}
}
}
else
{
lean_object* v_a_4355_; lean_object* v___x_4357_; uint8_t v_isShared_4358_; uint8_t v_isSharedCheck_4362_; 
lean_dec(v_workerWaitSecs_4309_);
lean_dec_ref(v_lean_4307_);
lean_dec_ref(v_cfg_4306_);
v_a_4355_ = lean_ctor_get(v___x_4311_, 0);
v_isSharedCheck_4362_ = !lean_is_exclusive(v___x_4311_);
if (v_isSharedCheck_4362_ == 0)
{
v___x_4357_ = v___x_4311_;
v_isShared_4358_ = v_isSharedCheck_4362_;
goto v_resetjp_4356_;
}
else
{
lean_inc(v_a_4355_);
lean_dec(v___x_4311_);
v___x_4357_ = lean_box(0);
v_isShared_4358_ = v_isSharedCheck_4362_;
goto v_resetjp_4356_;
}
v_resetjp_4356_:
{
lean_object* v___x_4360_; 
if (v_isShared_4358_ == 0)
{
v___x_4360_ = v___x_4357_;
goto v_reusejp_4359_;
}
else
{
lean_object* v_reuseFailAlloc_4361_; 
v_reuseFailAlloc_4361_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4361_, 0, v_a_4355_);
v___x_4360_ = v_reuseFailAlloc_4361_;
goto v_reusejp_4359_;
}
v_reusejp_4359_:
{
return v___x_4360_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__2___boxed(lean_object* v___x_4363_, lean_object* v_cfg_4364_, lean_object* v_lean_4365_, lean_object* v_memory_4366_, lean_object* v_workerWaitSecs_4367_, lean_object* v___y_4368_){
_start:
{
lean_object* v_res_4369_; 
v_res_4369_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__2(v___x_4363_, v_cfg_4364_, v_lean_4365_, v_memory_4366_, v_workerWaitSecs_4367_);
lean_dec_ref(v_memory_4366_);
return v_res_4369_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__3___closed__2(void){
_start:
{
lean_object* v___x_4375_; lean_object* v___x_4376_; 
v___x_4375_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__3___closed__1));
v___x_4376_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_4375_);
return v___x_4376_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__3___closed__3(void){
_start:
{
lean_object* v___x_4377_; lean_object* v___x_4378_; lean_object* v___x_4379_; lean_object* v___x_4380_; 
v___x_4377_ = lean_unsigned_to_nat(0u);
v___x_4378_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__3___closed__2, &l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__3___closed__2_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__3___closed__2);
v___x_4379_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__3___closed__1));
v___x_4380_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_4380_, 0, v___x_4379_);
lean_ctor_set(v___x_4380_, 1, v___x_4378_);
lean_ctor_set(v___x_4380_, 2, v___x_4377_);
lean_ctor_set(v___x_4380_, 3, v___x_4377_);
return v___x_4380_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__3(lean_object* v_s_4381_){
_start:
{
lean_object* v___x_4382_; uint8_t v___x_4383_; uint8_t v___x_4384_; 
v___x_4382_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__3___closed__3, &l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__3___closed__3_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__3___closed__3);
v___x_4383_ = 0;
v___x_4384_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0_spec__0___redArg(v_s_4381_, v___x_4382_, v___x_4383_);
return v___x_4384_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__3___boxed(lean_object* v_s_4385_){
_start:
{
uint8_t v_res_4386_; lean_object* v_r_4387_; 
v_res_4386_ = l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__3(v_s_4385_);
lean_dec_ref(v_s_4385_);
v_r_4387_ = lean_box(v_res_4386_);
return v_r_4387_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__0(void){
_start:
{
lean_object* v___x_4388_; lean_object* v___x_4389_; 
v___x_4388_ = l_Lake_RemoteExec_noActionLog;
v___x_4389_ = lean_string_utf8_byte_size(v___x_4388_);
return v___x_4389_;
}
}
static uint8_t _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__1(void){
_start:
{
lean_object* v___x_4390_; lean_object* v___x_4391_; uint8_t v___x_4392_; 
v___x_4390_ = lean_unsigned_to_nat(0u);
v___x_4391_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__0, &l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__0_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__0);
v___x_4392_ = lean_nat_dec_eq(v___x_4391_, v___x_4390_);
return v___x_4392_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__2(void){
_start:
{
lean_object* v___x_4393_; lean_object* v___x_4394_; lean_object* v___x_4395_; lean_object* v___x_4396_; 
v___x_4393_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__0, &l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__0_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__0);
v___x_4394_ = lean_unsigned_to_nat(0u);
v___x_4395_ = l_Lake_RemoteExec_noActionLog;
v___x_4396_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4396_, 0, v___x_4395_);
lean_ctor_set(v___x_4396_, 1, v___x_4394_);
lean_ctor_set(v___x_4396_, 2, v___x_4393_);
return v___x_4396_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__3(void){
_start:
{
lean_object* v___x_4397_; lean_object* v___x_4398_; 
v___x_4397_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__2, &l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__2_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__2);
v___x_4398_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_4397_);
return v___x_4398_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__4(void){
_start:
{
lean_object* v___x_4399_; lean_object* v___x_4400_; lean_object* v___x_4401_; lean_object* v___x_4402_; 
v___x_4399_ = lean_unsigned_to_nat(0u);
v___x_4400_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__3, &l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__3_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__3);
v___x_4401_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__2, &l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__2_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__2);
v___x_4402_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_4402_, 0, v___x_4401_);
lean_ctor_set(v___x_4402_, 1, v___x_4400_);
lean_ctor_set(v___x_4402_, 2, v___x_4399_);
lean_ctor_set(v___x_4402_, 3, v___x_4399_);
return v___x_4402_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2(lean_object* v_s_4405_){
_start:
{
lean_object* v___y_4407_; uint8_t v___x_4410_; 
v___x_4410_ = lean_uint8_once(&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__1, &l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__1_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__1);
if (v___x_4410_ == 0)
{
lean_object* v___x_4411_; 
v___x_4411_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__4, &l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__4_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__4);
v___y_4407_ = v___x_4411_;
goto v___jp_4406_;
}
else
{
lean_object* v___x_4412_; 
v___x_4412_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___closed__5));
v___y_4407_ = v___x_4412_;
goto v___jp_4406_;
}
v___jp_4406_:
{
uint8_t v___x_4408_; uint8_t v___x_4409_; 
v___x_4408_ = 0;
lean_inc(v___y_4407_);
v___x_4409_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode_spec__0_spec__0___redArg(v_s_4405_, v___y_4407_, v___x_4408_);
return v___x_4409_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2___boxed(lean_object* v_s_4413_){
_start:
{
uint8_t v_res_4414_; lean_object* v_r_4415_; 
v_res_4414_ = l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2(v_s_4413_);
lean_dec_ref(v_s_4413_);
v_r_4415_ = lean_box(v_res_4414_);
return v_r_4415_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__1(lean_object* v___x_4421_, lean_object* v_cfg_4422_, lean_object* v_request_4423_, lean_object* v_lean_4424_, lean_object* v_memory_4425_, lean_object* v_workerWaitSecs_4426_, lean_object* v___f_4427_, lean_object* v___x_4428_, lean_object* v___x_4429_){
_start:
{
lean_object* v___x_4431_; lean_object* v___x_4432_; lean_object* v___f_4433_; lean_object* v___x_4434_; 
v___x_4431_ = l_Lake_eprintInfoProcess(v___x_4421_);
v___x_4432_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_makeAction(v_cfg_4422_, v_request_4423_);
lean_inc_ref(v_memory_4425_);
v___f_4433_ = lean_alloc_closure((void*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__2___boxed), 6, 5);
lean_closure_set(v___f_4433_, 0, v___x_4432_);
lean_closure_set(v___f_4433_, 1, v_cfg_4422_);
lean_closure_set(v___f_4433_, 2, v_lean_4424_);
lean_closure_set(v___f_4433_, 3, v_memory_4425_);
lean_closure_set(v___f_4433_, 4, v_workerWaitSecs_4426_);
v___x_4434_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_clientIO___redArg(v___f_4433_, v___f_4427_);
if (lean_obj_tag(v___x_4434_) == 0)
{
lean_object* v_a_4435_; lean_object* v___x_4437_; uint8_t v_isShared_4438_; uint8_t v_isSharedCheck_4487_; 
v_a_4435_ = lean_ctor_get(v___x_4434_, 0);
v_isSharedCheck_4487_ = !lean_is_exclusive(v___x_4434_);
if (v_isSharedCheck_4487_ == 0)
{
v___x_4437_ = v___x_4434_;
v_isShared_4438_ = v_isSharedCheck_4487_;
goto v_resetjp_4436_;
}
else
{
lean_inc(v_a_4435_);
lean_dec(v___x_4434_);
v___x_4437_ = lean_box(0);
v_isShared_4438_ = v_isSharedCheck_4487_;
goto v_resetjp_4436_;
}
v_resetjp_4436_:
{
uint8_t v_code_4443_; lean_object* v_codeText_4444_; lean_object* v_message_4445_; lean_object* v___x_4446_; uint8_t v___x_4447_; 
v_code_4443_ = lean_ctor_get_uint8(v_a_4435_, sizeof(void*)*9);
v_codeText_4444_ = lean_ctor_get(v_a_4435_, 0);
v_message_4445_ = lean_ctor_get(v_a_4435_, 1);
v___x_4446_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce___lam__0___closed__0));
v___x_4447_ = lean_string_dec_eq(v_codeText_4444_, v___x_4446_);
if (v___x_4447_ == 0)
{
lean_object* v___x_4448_; lean_object* v___x_4449_; lean_object* v___x_4450_; uint8_t v___x_4451_; 
v___x_4448_ = lean_unsigned_to_nat(0u);
v___x_4449_ = lean_string_utf8_byte_size(v_message_4445_);
lean_inc_ref(v_message_4445_);
v___x_4450_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4450_, 0, v_message_4445_);
lean_ctor_set(v___x_4450_, 1, v___x_4448_);
lean_ctor_set(v___x_4450_, 2, v___x_4449_);
v___x_4451_ = l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__2(v___x_4450_);
if (v___x_4451_ == 0)
{
uint8_t v___x_4452_; 
lean_del_object(v___x_4437_);
v___x_4452_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_Error_noWorkers(v_a_4435_);
if (v___x_4452_ == 0)
{
switch(v_code_4443_)
{
case 0:
{
lean_object* v___x_4453_; 
lean_dec_ref_known(v___x_4450_, 3);
lean_dec_ref(v_memory_4425_);
v___x_4453_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4453_, 0, v_a_4435_);
return v___x_4453_;
}
case 2:
{
uint8_t v___x_4454_; 
lean_inc_ref(v_message_4445_);
v___x_4454_ = l_Lake_RemoteExec_callOverdue(v_message_4445_);
if (v___x_4454_ == 0)
{
uint8_t v___x_4455_; 
lean_dec(v_a_4435_);
v___x_4455_ = l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__3(v___x_4450_);
lean_dec_ref_known(v___x_4450_, 3);
if (v___x_4455_ == 0)
{
lean_object* v___x_4456_; 
lean_dec_ref(v_memory_4425_);
v___x_4456_ = lean_box(0);
return v___x_4456_;
}
else
{
lean_object* v___x_4457_; lean_object* v___x_4458_; lean_object* v___x_4459_; lean_object* v___x_4460_; lean_object* v___x_4461_; lean_object* v___x_4462_; lean_object* v___x_4463_; 
v___x_4457_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__1___closed__0));
v___x_4458_ = lean_string_append(v___x_4457_, v_memory_4425_);
lean_dec_ref(v_memory_4425_);
v___x_4459_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__1___closed__1));
v___x_4460_ = lean_string_append(v___x_4458_, v___x_4459_);
v___x_4461_ = lean_string_append(v___x_4460_, v___x_4428_);
v___x_4462_ = lean_string_append(v___x_4461_, v___x_4429_);
v___x_4463_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4463_, 0, v___x_4462_);
return v___x_4463_;
}
}
else
{
lean_object* v___x_4464_; 
lean_dec_ref_known(v___x_4450_, 3);
lean_dec_ref(v_memory_4425_);
v___x_4464_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4464_, 0, v_a_4435_);
return v___x_4464_;
}
}
default: 
{
lean_object* v___x_4465_; lean_object* v_str_4466_; lean_object* v_startInclusive_4467_; lean_object* v_endExclusive_4468_; lean_object* v___x_4469_; lean_object* v___x_4470_; lean_object* v___x_4471_; lean_object* v___x_4472_; lean_object* v___x_4473_; lean_object* v___x_4474_; lean_object* v___x_4475_; 
lean_dec(v_a_4435_);
v___x_4465_ = l_String_Slice_trimAscii(v___x_4450_);
v_str_4466_ = lean_ctor_get(v___x_4465_, 0);
lean_inc_ref(v_str_4466_);
v_startInclusive_4467_ = lean_ctor_get(v___x_4465_, 1);
lean_inc(v_startInclusive_4467_);
v_endExclusive_4468_ = lean_ctor_get(v___x_4465_, 2);
lean_inc(v_endExclusive_4468_);
lean_dec_ref(v___x_4465_);
v___x_4469_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__1___closed__2));
v___x_4470_ = lean_string_append(v___x_4469_, v_memory_4425_);
lean_dec_ref(v_memory_4425_);
v___x_4471_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_readPairs___closed__1));
v___x_4472_ = lean_string_append(v___x_4470_, v___x_4471_);
v___x_4473_ = lean_string_utf8_extract_fast(v_str_4466_, v_startInclusive_4467_, v_endExclusive_4468_);
lean_dec(v_endExclusive_4468_);
lean_dec(v_startInclusive_4467_);
lean_dec_ref(v_str_4466_);
v___x_4474_ = lean_string_append(v___x_4472_, v___x_4473_);
lean_dec_ref(v___x_4473_);
v___x_4475_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4475_, 0, v___x_4474_);
return v___x_4475_;
}
}
}
else
{
lean_object* v___x_4476_; lean_object* v_str_4477_; lean_object* v_startInclusive_4478_; lean_object* v_endExclusive_4479_; lean_object* v___x_4480_; lean_object* v___x_4481_; lean_object* v___x_4482_; lean_object* v___x_4483_; lean_object* v___x_4484_; lean_object* v___x_4485_; lean_object* v___x_4486_; 
lean_dec(v_a_4435_);
v___x_4476_ = l_String_Slice_trimAscii(v___x_4450_);
v_str_4477_ = lean_ctor_get(v___x_4476_, 0);
lean_inc_ref(v_str_4477_);
v_startInclusive_4478_ = lean_ctor_get(v___x_4476_, 1);
lean_inc(v_startInclusive_4478_);
v_endExclusive_4479_ = lean_ctor_get(v___x_4476_, 2);
lean_inc(v_endExclusive_4479_);
lean_dec_ref(v___x_4476_);
v___x_4480_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__1___closed__3));
v___x_4481_ = lean_string_append(v___x_4480_, v_memory_4425_);
lean_dec_ref(v_memory_4425_);
v___x_4482_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__1___closed__4));
v___x_4483_ = lean_string_append(v___x_4481_, v___x_4482_);
v___x_4484_ = lean_string_utf8_extract_fast(v_str_4477_, v_startInclusive_4478_, v_endExclusive_4479_);
lean_dec(v_endExclusive_4479_);
lean_dec(v_startInclusive_4478_);
lean_dec_ref(v_str_4477_);
v___x_4485_ = lean_string_append(v___x_4483_, v___x_4484_);
lean_dec_ref(v___x_4484_);
v___x_4486_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4486_, 0, v___x_4485_);
return v___x_4486_;
}
}
else
{
lean_dec_ref_known(v___x_4450_, 3);
lean_dec_ref(v_memory_4425_);
goto v___jp_4439_;
}
}
else
{
lean_dec_ref(v_memory_4425_);
goto v___jp_4439_;
}
v___jp_4439_:
{
lean_object* v___x_4441_; 
if (v_isShared_4438_ == 0)
{
lean_ctor_set_tag(v___x_4437_, 2);
v___x_4441_ = v___x_4437_;
goto v_reusejp_4440_;
}
else
{
lean_object* v_reuseFailAlloc_4442_; 
v_reuseFailAlloc_4442_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4442_, 0, v_a_4435_);
v___x_4441_ = v_reuseFailAlloc_4442_;
goto v_reusejp_4440_;
}
v_reusejp_4440_:
{
return v___x_4441_;
}
}
}
}
else
{
lean_object* v___x_4488_; 
lean_dec_ref_known(v___x_4434_, 1);
lean_dec_ref(v_memory_4425_);
v___x_4488_ = lean_box(0);
return v___x_4488_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__1___boxed(lean_object* v___x_4489_, lean_object* v_cfg_4490_, lean_object* v_request_4491_, lean_object* v_lean_4492_, lean_object* v_memory_4493_, lean_object* v_workerWaitSecs_4494_, lean_object* v___f_4495_, lean_object* v___x_4496_, lean_object* v___x_4497_, lean_object* v___y_4498_){
_start:
{
lean_object* v_res_4499_; 
v_res_4499_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__1(v___x_4489_, v_cfg_4490_, v_request_4491_, v_lean_4492_, v_memory_4493_, v_workerWaitSecs_4494_, v___f_4495_, v___x_4496_, v___x_4497_);
lean_dec_ref(v___x_4497_);
lean_dec_ref(v___x_4496_);
lean_dec_ref(v___x_4489_);
return v_res_4499_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__4(lean_object* v_memory_4503_, lean_object* v_as_4504_, size_t v_sz_4505_, size_t v_i_4506_, lean_object* v_b_4507_){
_start:
{
uint8_t v___x_4508_; 
v___x_4508_ = lean_usize_dec_lt(v_i_4506_, v_sz_4505_);
if (v___x_4508_ == 0)
{
lean_inc_ref(v_b_4507_);
return v_b_4507_;
}
else
{
lean_object* v_a_4509_; lean_object* v_fst_4510_; lean_object* v___x_4511_; uint8_t v___x_4512_; 
v_a_4509_ = lean_array_uget_borrowed(v_as_4504_, v_i_4506_);
v_fst_4510_ = lean_ctor_get(v_a_4509_, 0);
v___x_4511_ = lean_box(0);
v___x_4512_ = lean_string_dec_eq(v_fst_4510_, v_memory_4503_);
if (v___x_4512_ == 0)
{
lean_object* v___x_4513_; size_t v___x_4514_; size_t v___x_4515_; 
v___x_4513_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__4___closed__0));
v___x_4514_ = ((size_t)1ULL);
v___x_4515_ = lean_usize_add(v_i_4506_, v___x_4514_);
v_i_4506_ = v___x_4515_;
v_b_4507_ = v___x_4513_;
goto _start;
}
else
{
lean_object* v___x_4517_; lean_object* v___x_4518_; lean_object* v___x_4519_; 
lean_inc(v_a_4509_);
v___x_4517_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4517_, 0, v_a_4509_);
v___x_4518_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4518_, 0, v___x_4517_);
v___x_4519_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4519_, 0, v___x_4518_);
lean_ctor_set(v___x_4519_, 1, v___x_4511_);
return v___x_4519_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__4___boxed(lean_object* v_memory_4520_, lean_object* v_as_4521_, lean_object* v_sz_4522_, lean_object* v_i_4523_, lean_object* v_b_4524_){
_start:
{
size_t v_sz_boxed_4525_; size_t v_i_boxed_4526_; lean_object* v_res_4527_; 
v_sz_boxed_4525_ = lean_unbox_usize(v_sz_4522_);
lean_dec(v_sz_4522_);
v_i_boxed_4526_ = lean_unbox_usize(v_i_4523_);
lean_dec(v_i_4523_);
v_res_4527_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__4(v_memory_4520_, v_as_4521_, v_sz_boxed_4525_, v_i_boxed_4526_, v_b_4524_);
lean_dec_ref(v_b_4524_);
lean_dec_ref(v_as_4521_);
lean_dec_ref(v_memory_4520_);
return v_res_4527_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__3(lean_object* v_memory_4528_, lean_object* v_ask_4529_, lean_object* v___y_4530_){
_start:
{
lean_object* v___x_4532_; lean_object* v___x_4540_; size_t v_sz_4541_; size_t v___x_4542_; lean_object* v___x_4543_; lean_object* v_fst_4544_; 
v___x_4532_ = lean_st_ref_get(v___y_4530_);
v___x_4540_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__4___closed__0));
v_sz_4541_ = lean_array_size(v___x_4532_);
v___x_4542_ = ((size_t)0ULL);
v___x_4543_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__4(v_memory_4528_, v___x_4532_, v_sz_4541_, v___x_4542_, v___x_4540_);
lean_dec(v___x_4532_);
v_fst_4544_ = lean_ctor_get(v___x_4543_, 0);
lean_inc(v_fst_4544_);
lean_dec_ref(v___x_4543_);
if (lean_obj_tag(v_fst_4544_) == 0)
{
goto v___jp_4533_;
}
else
{
lean_object* v_val_4545_; 
v_val_4545_ = lean_ctor_get(v_fst_4544_, 0);
lean_inc(v_val_4545_);
lean_dec_ref_known(v_fst_4544_, 1);
if (lean_obj_tag(v_val_4545_) == 1)
{
lean_object* v_val_4546_; lean_object* v_snd_4547_; 
lean_dec_ref(v_ask_4529_);
lean_dec_ref(v_memory_4528_);
v_val_4546_ = lean_ctor_get(v_val_4545_, 0);
lean_inc(v_val_4546_);
lean_dec_ref_known(v_val_4545_, 1);
v_snd_4547_ = lean_ctor_get(v_val_4546_, 1);
lean_inc(v_snd_4547_);
lean_dec(v_val_4546_);
return v_snd_4547_;
}
else
{
lean_dec(v_val_4545_);
goto v___jp_4533_;
}
}
v___jp_4533_:
{
lean_object* v___x_4534_; lean_object* v___x_4535_; lean_object* v___x_4536_; lean_object* v___x_4537_; lean_object* v___x_4538_; lean_object* v___x_4539_; 
v___x_4534_ = lean_unsigned_to_nat(9u);
v___x_4535_ = lean_io_as_task(v_ask_4529_, v___x_4534_);
v___x_4536_ = lean_st_ref_take(v___y_4530_);
lean_inc_ref(v___x_4535_);
v___x_4537_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4537_, 0, v_memory_4528_);
lean_ctor_set(v___x_4537_, 1, v___x_4535_);
v___x_4538_ = lean_array_push(v___x_4536_, v___x_4537_);
v___x_4539_ = lean_st_ref_put(v___y_4530_, v___x_4538_);
return v___x_4535_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__3___boxed(lean_object* v_memory_4548_, lean_object* v_ask_4549_, lean_object* v___y_4550_, lean_object* v___y_4551_){
_start:
{
lean_object* v_res_4552_; 
v_res_4552_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__3(v_memory_4548_, v_ask_4549_, v___y_4550_);
lean_dec(v___y_4550_);
return v_res_4552_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers(lean_object* v_cfg_4556_, lean_object* v_memory_4557_, lean_object* v_request_4558_){
_start:
{
lean_object* v_lean_4560_; lean_object* v_workerWaitSecs_4561_; lean_object* v___f_4562_; lean_object* v___f_4563_; lean_object* v___x_4564_; lean_object* v___x_4565_; lean_object* v___x_4566_; lean_object* v___x_4567_; lean_object* v___x_4568_; lean_object* v___x_4569_; lean_object* v___x_4570_; lean_object* v___x_4571_; lean_object* v_ask_4572_; lean_object* v___f_4573_; lean_object* v___x_4574_; lean_object* v___x_4575_; lean_object* v___x_4576_; 
v_lean_4560_ = lean_ctor_get(v_cfg_4556_, 1);
lean_inc_ref(v_lean_4560_);
v_workerWaitSecs_4561_ = lean_ctor_get(v_cfg_4556_, 7);
lean_inc_n(v_workerWaitSecs_4561_, 2);
lean_inc_ref_n(v_memory_4557_, 2);
v___f_4562_ = lean_alloc_closure((void*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__0___boxed), 3, 1);
lean_closure_set(v___f_4562_, 0, v_memory_4557_);
v___f_4563_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce___closed__0));
v___x_4564_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___closed__0));
v___x_4565_ = lean_string_append(v___x_4564_, v_memory_4557_);
v___x_4566_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___closed__1));
v___x_4567_ = lean_string_append(v___x_4565_, v___x_4566_);
v___x_4568_ = l_Nat_reprFast(v_workerWaitSecs_4561_);
v___x_4569_ = lean_string_append(v___x_4567_, v___x_4568_);
v___x_4570_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___closed__2));
v___x_4571_ = lean_string_append(v___x_4569_, v___x_4570_);
v_ask_4572_ = lean_alloc_closure((void*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__1___boxed), 10, 9);
lean_closure_set(v_ask_4572_, 0, v___x_4571_);
lean_closure_set(v_ask_4572_, 1, v_cfg_4556_);
lean_closure_set(v_ask_4572_, 2, v_request_4558_);
lean_closure_set(v_ask_4572_, 3, v_lean_4560_);
lean_closure_set(v_ask_4572_, 4, v_memory_4557_);
lean_closure_set(v_ask_4572_, 5, v_workerWaitSecs_4561_);
lean_closure_set(v_ask_4572_, 6, v___f_4563_);
lean_closure_set(v_ask_4572_, 7, v___x_4568_);
lean_closure_set(v_ask_4572_, 8, v___x_4570_);
v___f_4573_ = lean_alloc_closure((void*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___lam__3___boxed), 4, 2);
lean_closure_set(v___f_4573_, 0, v_memory_4557_);
lean_closure_set(v___f_4573_, 1, v_ask_4572_);
v___x_4574_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_workersRef;
v___x_4575_ = l_Std_Mutex_atomically___at___00Lake_RemoteExec_shutdown_spec__1___redArg(v___x_4574_, v___f_4573_);
v___x_4576_ = lean_io_wait(v___x_4575_);
if (lean_obj_tag(v___x_4576_) == 2)
{
lean_object* v___x_4577_; 
v___x_4577_ = l_Std_Mutex_atomically___at___00Lake_RemoteExec_shutdown_spec__1___redArg(v___x_4574_, v___f_4562_);
lean_dec(v___x_4577_);
return v___x_4576_;
}
else
{
lean_dec_ref(v___f_4562_);
return v___x_4576_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers___boxed(lean_object* v_cfg_4578_, lean_object* v_memory_4579_, lean_object* v_request_4580_, lean_object* v_a_4581_){
_start:
{
lean_object* v_res_4582_; 
v_res_4582_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers(v_cfg_4578_, v_memory_4579_, v_request_4580_);
return v_res_4582_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_outOfMemory(lean_object* v_params_4589_, lean_object* v_killed_4590_, lean_object* v_why_4591_){
_start:
{
lean_object* v___y_4593_; lean_object* v___y_4594_; lean_object* v___y_4595_; lean_object* v___y_4596_; uint8_t v___y_4597_; lean_object* v___y_4598_; lean_object* v___y_4599_; lean_object* v___y_4600_; lean_object* v___y_4601_; lean_object* v___y_4612_; lean_object* v___y_4613_; lean_object* v___y_4614_; lean_object* v___y_4615_; uint8_t v___y_4616_; lean_object* v___y_4617_; lean_object* v___y_4618_; lean_object* v___y_4619_; lean_object* v___y_4628_; lean_object* v___x_4647_; lean_object* v___x_4648_; 
v___x_4647_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__4));
v___x_4648_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests_spec__3(v_params_4589_, v___x_4647_);
if (lean_obj_tag(v___x_4648_) == 0)
{
lean_object* v___x_4649_; 
lean_dec_ref_known(v___x_4648_, 1);
v___x_4649_ = lean_box(0);
v___y_4628_ = v___x_4649_;
goto v___jp_4627_;
}
else
{
lean_object* v_a_4650_; lean_object* v___x_4652_; uint8_t v_isShared_4653_; uint8_t v_isSharedCheck_4657_; 
v_a_4650_ = lean_ctor_get(v___x_4648_, 0);
v_isSharedCheck_4657_ = !lean_is_exclusive(v___x_4648_);
if (v_isSharedCheck_4657_ == 0)
{
v___x_4652_ = v___x_4648_;
v_isShared_4653_ = v_isSharedCheck_4657_;
goto v_resetjp_4651_;
}
else
{
lean_inc(v_a_4650_);
lean_dec(v___x_4648_);
v___x_4652_ = lean_box(0);
v_isShared_4653_ = v_isSharedCheck_4657_;
goto v_resetjp_4651_;
}
v_resetjp_4651_:
{
lean_object* v___x_4655_; 
if (v_isShared_4653_ == 0)
{
v___x_4655_ = v___x_4652_;
goto v_reusejp_4654_;
}
else
{
lean_object* v_reuseFailAlloc_4656_; 
v_reuseFailAlloc_4656_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4656_, 0, v_a_4650_);
v___x_4655_ = v_reuseFailAlloc_4656_;
goto v_reusejp_4654_;
}
v_reusejp_4654_:
{
v___y_4628_ = v___x_4655_;
goto v___jp_4627_;
}
}
}
v___jp_4592_:
{
lean_object* v___x_4602_; lean_object* v___x_4603_; lean_object* v___x_4604_; uint8_t v___x_4605_; 
v___x_4602_ = lean_array_get_size(v___y_4599_);
v___x_4603_ = lean_unsigned_to_nat(1u);
v___x_4604_ = lean_nat_sub(v___x_4602_, v___x_4603_);
v___x_4605_ = lean_nat_dec_lt(v___x_4604_, v___x_4602_);
if (v___x_4605_ == 0)
{
lean_object* v___x_4606_; lean_object* v___x_4607_; 
lean_dec(v___x_4604_);
v___x_4606_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedKill_default___closed__0));
lean_inc_ref(v___y_4598_);
lean_inc_ref(v___y_4595_);
v___x_4607_ = lean_alloc_ctor(0, 9, 1);
lean_ctor_set(v___x_4607_, 0, v___y_4595_);
lean_ctor_set(v___x_4607_, 1, v___y_4600_);
lean_ctor_set(v___x_4607_, 2, v___y_4598_);
lean_ctor_set(v___x_4607_, 3, v___y_4594_);
lean_ctor_set(v___x_4607_, 4, v___y_4601_);
lean_ctor_set(v___x_4607_, 5, v___y_4593_);
lean_ctor_set(v___x_4607_, 6, v___y_4596_);
lean_ctor_set(v___x_4607_, 7, v___y_4599_);
lean_ctor_set(v___x_4607_, 8, v___x_4606_);
lean_ctor_set_uint8(v___x_4607_, sizeof(void*)*9, v___y_4597_);
return v___x_4607_;
}
else
{
lean_object* v___x_4608_; lean_object* v_memory_4609_; lean_object* v___x_4610_; 
v___x_4608_ = lean_array_fget_borrowed(v___y_4599_, v___x_4604_);
lean_dec(v___x_4604_);
v_memory_4609_ = lean_ctor_get(v___x_4608_, 0);
lean_inc_ref(v_memory_4609_);
lean_inc_ref(v___y_4598_);
lean_inc_ref(v___y_4595_);
v___x_4610_ = lean_alloc_ctor(0, 9, 1);
lean_ctor_set(v___x_4610_, 0, v___y_4595_);
lean_ctor_set(v___x_4610_, 1, v___y_4600_);
lean_ctor_set(v___x_4610_, 2, v___y_4598_);
lean_ctor_set(v___x_4610_, 3, v___y_4594_);
lean_ctor_set(v___x_4610_, 4, v___y_4601_);
lean_ctor_set(v___x_4610_, 5, v___y_4593_);
lean_ctor_set(v___x_4610_, 6, v___y_4596_);
lean_ctor_set(v___x_4610_, 7, v___y_4599_);
lean_ctor_set(v___x_4610_, 8, v_memory_4609_);
lean_ctor_set_uint8(v___x_4610_, sizeof(void*)*9, v___y_4597_);
return v___x_4610_;
}
}
v___jp_4611_:
{
lean_object* v___x_4620_; lean_object* v___x_4621_; lean_object* v___x_4622_; lean_object* v___x_4623_; uint8_t v___x_4624_; 
v___x_4620_ = lean_string_append(v___y_4615_, v___y_4619_);
v___x_4621_ = lean_unsigned_to_nat(0u);
v___x_4622_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedError_default___closed__1));
v___x_4623_ = lean_string_utf8_byte_size(v___y_4614_);
v___x_4624_ = lean_nat_dec_eq(v___x_4623_, v___x_4621_);
if (v___x_4624_ == 0)
{
lean_object* v___x_4625_; 
v___x_4625_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4625_, 0, v___y_4614_);
v___y_4593_ = v___y_4612_;
v___y_4594_ = v___x_4621_;
v___y_4595_ = v___y_4613_;
v___y_4596_ = v___y_4617_;
v___y_4597_ = v___y_4616_;
v___y_4598_ = v___x_4622_;
v___y_4599_ = v___y_4618_;
v___y_4600_ = v___x_4620_;
v___y_4601_ = v___x_4625_;
goto v___jp_4592_;
}
else
{
lean_object* v___x_4626_; 
lean_dec_ref(v___y_4614_);
v___x_4626_ = lean_box(0);
v___y_4593_ = v___y_4612_;
v___y_4594_ = v___x_4621_;
v___y_4595_ = v___y_4613_;
v___y_4596_ = v___y_4617_;
v___y_4597_ = v___y_4616_;
v___y_4598_ = v___x_4622_;
v___y_4599_ = v___y_4618_;
v___y_4600_ = v___x_4620_;
v___y_4601_ = v___x_4626_;
goto v___jp_4592_;
}
}
v___jp_4627_:
{
lean_object* v_action_4629_; lean_object* v_stdoutDigest_x3f_4630_; lean_object* v_stderrDigest_x3f_4631_; lean_object* v_kills_4632_; lean_object* v___x_4633_; uint8_t v_isModule_4634_; uint8_t v___x_4635_; lean_object* v___x_4636_; lean_object* v___x_4637_; lean_object* v___x_4638_; lean_object* v___x_4639_; lean_object* v___x_4640_; lean_object* v___x_4641_; lean_object* v___x_4642_; lean_object* v___x_4643_; lean_object* v___x_4644_; 
v_action_4629_ = lean_ctor_get(v_killed_4590_, 0);
lean_inc_ref(v_action_4629_);
v_stdoutDigest_x3f_4630_ = lean_ctor_get(v_killed_4590_, 4);
lean_inc(v_stdoutDigest_x3f_4630_);
v_stderrDigest_x3f_4631_ = lean_ctor_get(v_killed_4590_, 5);
lean_inc(v_stderrDigest_x3f_4631_);
v_kills_4632_ = lean_ctor_get(v_killed_4590_, 10);
lean_inc_ref_n(v_kills_4632_, 2);
lean_dec_ref(v_killed_4590_);
v___x_4633_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_outOfMemory___closed__0));
v_isModule_4634_ = l_instBEqOption_beq___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__2(v___y_4628_, v___x_4633_);
lean_dec(v___y_4628_);
v___x_4635_ = 6;
v___x_4636_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_outOfMemory___closed__1));
v___x_4637_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_outOfMemory___closed__2));
v___x_4638_ = l_Lake_RemoteExec_describeKills(v_kills_4632_);
v___x_4639_ = lean_string_append(v___x_4637_, v___x_4638_);
lean_dec_ref(v___x_4638_);
v___x_4640_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_outOfMemory___closed__3));
v___x_4641_ = lean_string_append(v___x_4639_, v___x_4640_);
v___x_4642_ = lean_string_append(v___x_4641_, v_why_4591_);
v___x_4643_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_describeKills_spec__0___closed__1));
v___x_4644_ = lean_string_append(v___x_4642_, v___x_4643_);
if (v_isModule_4634_ == 0)
{
lean_object* v___x_4645_; 
v___x_4645_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedKill_default___closed__0));
v___y_4612_ = v_stdoutDigest_x3f_4630_;
v___y_4613_ = v___x_4636_;
v___y_4614_ = v_action_4629_;
v___y_4615_ = v___x_4644_;
v___y_4616_ = v___x_4635_;
v___y_4617_ = v_stderrDigest_x3f_4631_;
v___y_4618_ = v_kills_4632_;
v___y_4619_ = v___x_4645_;
goto v___jp_4611_;
}
else
{
lean_object* v___x_4646_; 
v___x_4646_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_outOfMemory___closed__4));
v___y_4612_ = v_stdoutDigest_x3f_4630_;
v___y_4613_ = v___x_4636_;
v___y_4614_ = v_action_4629_;
v___y_4615_ = v___x_4644_;
v___y_4616_ = v___x_4635_;
v___y_4617_ = v_stderrDigest_x3f_4631_;
v___y_4618_ = v_kills_4632_;
v___y_4619_ = v___x_4646_;
goto v___jp_4611_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_outOfMemory___boxed(lean_object* v_params_4658_, lean_object* v_killed_4659_, lean_object* v_why_4660_){
_start:
{
lean_object* v_res_4661_; 
v_res_4661_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_outOfMemory(v_params_4658_, v_killed_4659_, v_why_4660_);
lean_dec_ref(v_why_4660_);
return v_res_4661_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeFrom(lean_object* v_cfg_4668_, lean_object* v_params_4669_, lean_object* v_killed_4670_, lean_object* v_x_4671_){
_start:
{
lean_object* v___y_4674_; 
if (lean_obj_tag(v_x_4671_) == 0)
{
lean_object* v_maxMemory_4677_; lean_object* v___x_4678_; lean_object* v___x_4679_; lean_object* v___x_4680_; lean_object* v___x_4681_; lean_object* v___x_4682_; uint8_t v_limited_4683_; 
v_maxMemory_4677_ = lean_ctor_get(v_cfg_4668_, 6);
lean_inc_ref(v_maxMemory_4677_);
lean_dec_ref(v_cfg_4668_);
lean_inc_n(v_params_4669_, 2);
v___x_4678_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests(v_maxMemory_4677_, v_params_4669_);
v___x_4679_ = l_List_lengthTR___redArg(v___x_4678_);
lean_dec(v___x_4678_);
v___x_4680_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests___closed__7));
v___x_4681_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests(v___x_4680_, v_params_4669_);
v___x_4682_ = l_List_lengthTR___redArg(v___x_4681_);
lean_dec(v___x_4681_);
v_limited_4683_ = lean_nat_dec_lt(v___x_4679_, v___x_4682_);
lean_dec(v___x_4682_);
lean_dec(v___x_4679_);
if (v_limited_4683_ == 0)
{
lean_object* v___x_4684_; 
lean_dec_ref(v_maxMemory_4677_);
v___x_4684_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeFrom___closed__0));
v___y_4674_ = v___x_4684_;
goto v___jp_4673_;
}
else
{
lean_object* v___x_4685_; lean_object* v___x_4686_; lean_object* v___x_4687_; lean_object* v___x_4688_; 
v___x_4685_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeFrom___closed__1));
v___x_4686_ = lean_string_append(v___x_4685_, v_maxMemory_4677_);
lean_dec_ref(v_maxMemory_4677_);
v___x_4687_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeFrom___closed__2));
v___x_4688_ = lean_string_append(v___x_4686_, v___x_4687_);
v___y_4674_ = v___x_4688_;
goto v___jp_4673_;
}
}
else
{
lean_object* v_head_4689_; lean_object* v_tail_4690_; lean_object* v_fst_4691_; lean_object* v_snd_4692_; lean_object* v___x_4694_; uint8_t v_isShared_4695_; uint8_t v_isSharedCheck_4828_; 
v_head_4689_ = lean_ctor_get(v_x_4671_, 0);
lean_inc(v_head_4689_);
v_tail_4690_ = lean_ctor_get(v_x_4671_, 1);
lean_inc(v_tail_4690_);
lean_dec_ref_known(v_x_4671_, 2);
v_fst_4691_ = lean_ctor_get(v_head_4689_, 0);
v_snd_4692_ = lean_ctor_get(v_head_4689_, 1);
v_isSharedCheck_4828_ = !lean_is_exclusive(v_head_4689_);
if (v_isSharedCheck_4828_ == 0)
{
v___x_4694_ = v_head_4689_;
v_isShared_4695_ = v_isSharedCheck_4828_;
goto v_resetjp_4693_;
}
else
{
lean_inc(v_snd_4692_);
lean_inc(v_fst_4691_);
lean_dec(v_head_4689_);
v___x_4694_ = lean_box(0);
v_isShared_4695_ = v_isSharedCheck_4828_;
goto v_resetjp_4693_;
}
v_resetjp_4693_:
{
lean_object* v___y_4697_; lean_object* v___y_4698_; lean_object* v___y_4699_; uint8_t v___y_4700_; lean_object* v___y_4701_; lean_object* v___y_4702_; lean_object* v___y_4703_; lean_object* v___y_4704_; lean_object* v___y_4705_; lean_object* v___y_4706_; lean_object* v_kills_4719_; lean_object* v_ran_4721_; lean_object* v_a_4722_; lean_object* v_ran_4740_; lean_object* v___x_4805_; lean_object* v___x_4806_; uint8_t v___x_4807_; 
v_kills_4719_ = lean_ctor_get(v_killed_4670_, 10);
v___x_4805_ = lean_array_get_size(v_kills_4719_);
v___x_4806_ = lean_unsigned_to_nat(0u);
v___x_4807_ = lean_nat_dec_eq(v___x_4805_, v___x_4806_);
if (v___x_4807_ == 0)
{
lean_object* v___x_4808_; 
lean_inc(v_snd_4692_);
lean_inc(v_fst_4691_);
lean_inc_ref(v_cfg_4668_);
v___x_4808_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers(v_cfg_4668_, v_fst_4691_, v_snd_4692_);
switch(lean_obj_tag(v___x_4808_))
{
case 0:
{
lean_object* v___x_4809_; 
lean_inc_ref(v_kills_4719_);
lean_dec_ref(v_killed_4670_);
lean_inc_ref(v_cfg_4668_);
v___x_4809_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce(v_cfg_4668_, v_snd_4692_);
v_ran_4740_ = v___x_4809_;
goto v___jp_4739_;
}
case 1:
{
lean_object* v_why_4810_; lean_object* v___x_4812_; uint8_t v_isShared_4813_; uint8_t v_isSharedCheck_4818_; 
lean_del_object(v___x_4694_);
lean_dec(v_snd_4692_);
lean_dec(v_fst_4691_);
lean_dec(v_tail_4690_);
lean_dec_ref(v_cfg_4668_);
v_why_4810_ = lean_ctor_get(v___x_4808_, 0);
v_isSharedCheck_4818_ = !lean_is_exclusive(v___x_4808_);
if (v_isSharedCheck_4818_ == 0)
{
v___x_4812_ = v___x_4808_;
v_isShared_4813_ = v_isSharedCheck_4818_;
goto v_resetjp_4811_;
}
else
{
lean_inc(v_why_4810_);
lean_dec(v___x_4808_);
v___x_4812_ = lean_box(0);
v_isShared_4813_ = v_isSharedCheck_4818_;
goto v_resetjp_4811_;
}
v_resetjp_4811_:
{
lean_object* v___x_4814_; lean_object* v___x_4816_; 
v___x_4814_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_outOfMemory(v_params_4669_, v_killed_4670_, v_why_4810_);
lean_dec_ref(v_why_4810_);
if (v_isShared_4813_ == 0)
{
lean_ctor_set_tag(v___x_4812_, 0);
lean_ctor_set(v___x_4812_, 0, v___x_4814_);
v___x_4816_ = v___x_4812_;
goto v_reusejp_4815_;
}
else
{
lean_object* v_reuseFailAlloc_4817_; 
v_reuseFailAlloc_4817_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4817_, 0, v___x_4814_);
v___x_4816_ = v_reuseFailAlloc_4817_;
goto v_reusejp_4815_;
}
v_reusejp_4815_:
{
return v___x_4816_;
}
}
}
default: 
{
lean_object* v_e_4819_; lean_object* v___x_4821_; uint8_t v_isShared_4822_; uint8_t v_isSharedCheck_4826_; 
lean_inc_ref(v_kills_4719_);
lean_del_object(v___x_4694_);
lean_dec(v_snd_4692_);
lean_dec(v_tail_4690_);
lean_dec_ref(v_killed_4670_);
lean_dec(v_params_4669_);
lean_dec_ref(v_cfg_4668_);
v_e_4819_ = lean_ctor_get(v___x_4808_, 0);
v_isSharedCheck_4826_ = !lean_is_exclusive(v___x_4808_);
if (v_isSharedCheck_4826_ == 0)
{
v___x_4821_ = v___x_4808_;
v_isShared_4822_ = v_isSharedCheck_4826_;
goto v_resetjp_4820_;
}
else
{
lean_inc(v_e_4819_);
lean_dec(v___x_4808_);
v___x_4821_ = lean_box(0);
v_isShared_4822_ = v_isSharedCheck_4826_;
goto v_resetjp_4820_;
}
v_resetjp_4820_:
{
lean_object* v___x_4824_; 
lean_inc_ref(v_e_4819_);
if (v_isShared_4822_ == 0)
{
lean_ctor_set_tag(v___x_4821_, 0);
v___x_4824_ = v___x_4821_;
goto v_reusejp_4823_;
}
else
{
lean_object* v_reuseFailAlloc_4825_; 
v_reuseFailAlloc_4825_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4825_, 0, v_e_4819_);
v___x_4824_ = v_reuseFailAlloc_4825_;
goto v_reusejp_4823_;
}
v_reusejp_4823_:
{
v_ran_4721_ = v___x_4824_;
v_a_4722_ = v_e_4819_;
goto v___jp_4720_;
}
}
}
}
}
else
{
lean_object* v___x_4827_; 
lean_inc_ref(v_kills_4719_);
lean_dec_ref(v_killed_4670_);
lean_inc_ref(v_cfg_4668_);
v___x_4827_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeOnce(v_cfg_4668_, v_snd_4692_);
v_ran_4740_ = v___x_4827_;
goto v___jp_4739_;
}
v___jp_4696_:
{
lean_object* v___x_4707_; lean_object* v___x_4708_; lean_object* v___x_4709_; lean_object* v___x_4710_; lean_object* v___x_4711_; lean_object* v___x_4712_; lean_object* v___x_4713_; lean_object* v___x_4714_; lean_object* v___x_4715_; lean_object* v___x_4716_; lean_object* v___x_4717_; lean_object* v___x_4718_; 
v___x_4707_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_outOfMemory___closed__2));
lean_inc_ref(v___y_4698_);
v___x_4708_ = l_Lake_RemoteExec_describeKills(v___y_4698_);
v___x_4709_ = lean_string_append(v___x_4707_, v___x_4708_);
lean_dec_ref(v___x_4708_);
v___x_4710_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeFrom___closed__3));
v___x_4711_ = lean_string_append(v___x_4709_, v___x_4710_);
v___x_4712_ = lean_string_append(v___x_4711_, v_fst_4691_);
v___x_4713_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeFrom___closed__4));
v___x_4714_ = lean_string_append(v___x_4712_, v___x_4713_);
v___x_4715_ = lean_string_append(v___x_4714_, v___y_4704_);
lean_dec_ref(v___y_4704_);
v___x_4716_ = lean_string_append(v___x_4715_, v___y_4706_);
v___x_4717_ = lean_alloc_ctor(0, 9, 1);
lean_ctor_set(v___x_4717_, 0, v___y_4705_);
lean_ctor_set(v___x_4717_, 1, v___x_4716_);
lean_ctor_set(v___x_4717_, 2, v___y_4701_);
lean_ctor_set(v___x_4717_, 3, v___y_4697_);
lean_ctor_set(v___x_4717_, 4, v___y_4703_);
lean_ctor_set(v___x_4717_, 5, v___y_4702_);
lean_ctor_set(v___x_4717_, 6, v___y_4699_);
lean_ctor_set(v___x_4717_, 7, v___y_4698_);
lean_ctor_set(v___x_4717_, 8, v_fst_4691_);
lean_ctor_set_uint8(v___x_4717_, sizeof(void*)*9, v___y_4700_);
v___x_4718_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4718_, 0, v___x_4717_);
return v___x_4718_;
}
v___jp_4720_:
{
lean_object* v___x_4723_; lean_object* v___x_4724_; uint8_t v___x_4725_; 
v___x_4723_ = lean_array_get_size(v_kills_4719_);
v___x_4724_ = lean_unsigned_to_nat(0u);
v___x_4725_ = lean_nat_dec_eq(v___x_4723_, v___x_4724_);
if (v___x_4725_ == 0)
{
uint8_t v_code_4726_; lean_object* v_codeText_4727_; lean_object* v_message_4728_; lean_object* v_missing_4729_; lean_object* v_materialized_4730_; lean_object* v_action_x3f_4731_; lean_object* v_stdoutDigest_x3f_4732_; lean_object* v_stderrDigest_x3f_4733_; lean_object* v___x_4734_; lean_object* v___x_4735_; uint8_t v___x_4736_; 
lean_dec_ref(v_ran_4721_);
v_code_4726_ = lean_ctor_get_uint8(v_a_4722_, sizeof(void*)*9);
v_codeText_4727_ = lean_ctor_get(v_a_4722_, 0);
lean_inc_ref(v_codeText_4727_);
v_message_4728_ = lean_ctor_get(v_a_4722_, 1);
lean_inc_ref_n(v_message_4728_, 2);
v_missing_4729_ = lean_ctor_get(v_a_4722_, 2);
lean_inc_ref(v_missing_4729_);
v_materialized_4730_ = lean_ctor_get(v_a_4722_, 3);
lean_inc(v_materialized_4730_);
v_action_x3f_4731_ = lean_ctor_get(v_a_4722_, 4);
lean_inc(v_action_x3f_4731_);
v_stdoutDigest_x3f_4732_ = lean_ctor_get(v_a_4722_, 5);
lean_inc(v_stdoutDigest_x3f_4732_);
v_stderrDigest_x3f_4733_ = lean_ctor_get(v_a_4722_, 6);
lean_inc(v_stderrDigest_x3f_4733_);
lean_dec_ref(v_a_4722_);
v___x_4734_ = lean_string_utf8_byte_size(v_message_4728_);
v___x_4735_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4735_, 0, v_message_4728_);
lean_ctor_set(v___x_4735_, 1, v___x_4724_);
lean_ctor_set(v___x_4735_, 2, v___x_4734_);
v___x_4736_ = l_String_Slice_contains___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers_spec__3(v___x_4735_);
lean_dec_ref_known(v___x_4735_, 3);
if (v___x_4736_ == 0)
{
lean_object* v___x_4737_; 
v___x_4737_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedKill_default___closed__0));
v___y_4697_ = v_materialized_4730_;
v___y_4698_ = v_kills_4719_;
v___y_4699_ = v_stderrDigest_x3f_4733_;
v___y_4700_ = v_code_4726_;
v___y_4701_ = v_missing_4729_;
v___y_4702_ = v_stdoutDigest_x3f_4732_;
v___y_4703_ = v_action_x3f_4731_;
v___y_4704_ = v_message_4728_;
v___y_4705_ = v_codeText_4727_;
v___y_4706_ = v___x_4737_;
goto v___jp_4696_;
}
else
{
lean_object* v___x_4738_; 
v___x_4738_ = ((lean_object*)(l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeFrom___closed__5));
v___y_4697_ = v_materialized_4730_;
v___y_4698_ = v_kills_4719_;
v___y_4699_ = v_stderrDigest_x3f_4733_;
v___y_4700_ = v_code_4726_;
v___y_4701_ = v_missing_4729_;
v___y_4702_ = v_stdoutDigest_x3f_4732_;
v___y_4703_ = v_action_x3f_4731_;
v___y_4704_ = v_message_4728_;
v___y_4705_ = v_codeText_4727_;
v___y_4706_ = v___x_4738_;
goto v___jp_4696_;
}
}
else
{
lean_dec_ref(v_a_4722_);
lean_dec_ref(v_kills_4719_);
lean_dec(v_fst_4691_);
return v_ran_4721_;
}
}
v___jp_4739_:
{
if (lean_obj_tag(v_ran_4740_) == 0)
{
lean_object* v_a_4741_; 
lean_del_object(v___x_4694_);
lean_dec(v_tail_4690_);
lean_dec(v_params_4669_);
lean_dec_ref(v_cfg_4668_);
v_a_4741_ = lean_ctor_get(v_ran_4740_, 0);
lean_inc(v_a_4741_);
v_ran_4721_ = v_ran_4740_;
v_a_4722_ = v_a_4741_;
goto v___jp_4720_;
}
else
{
lean_object* v_a_4742_; lean_object* v___x_4744_; uint8_t v_isShared_4745_; uint8_t v_isSharedCheck_4804_; 
v_a_4742_ = lean_ctor_get(v_ran_4740_, 0);
v_isSharedCheck_4804_ = !lean_is_exclusive(v_ran_4740_);
if (v_isSharedCheck_4804_ == 0)
{
v___x_4744_ = v_ran_4740_;
v_isShared_4745_ = v_isSharedCheck_4804_;
goto v_resetjp_4743_;
}
else
{
lean_inc(v_a_4742_);
lean_dec(v_ran_4740_);
v___x_4744_ = lean_box(0);
v_isShared_4745_ = v_isSharedCheck_4804_;
goto v_resetjp_4743_;
}
v_resetjp_4743_:
{
lean_object* v_memoryKill_4746_; 
v_memoryKill_4746_ = lean_ctor_get(v_a_4742_, 8);
lean_inc(v_memoryKill_4746_);
if (lean_obj_tag(v_memoryKill_4746_) == 1)
{
lean_object* v_action_4747_; uint8_t v_cached_4748_; lean_object* v_exitCode_4749_; lean_object* v_stdout_4750_; lean_object* v_stderr_4751_; lean_object* v_stdoutDigest_x3f_4752_; lean_object* v_stderrDigest_x3f_4753_; lean_object* v_outputs_4754_; lean_object* v_memory_4755_; lean_object* v_peak_x3f_4756_; lean_object* v___x_4757_; lean_object* v___x_4759_; uint8_t v_isShared_4760_; uint8_t v_isSharedCheck_4770_; 
lean_del_object(v___x_4744_);
v_action_4747_ = lean_ctor_get(v_a_4742_, 0);
lean_inc_ref(v_action_4747_);
v_cached_4748_ = lean_ctor_get_uint8(v_a_4742_, sizeof(void*)*11);
v_exitCode_4749_ = lean_ctor_get(v_a_4742_, 1);
lean_inc(v_exitCode_4749_);
v_stdout_4750_ = lean_ctor_get(v_a_4742_, 2);
lean_inc_ref(v_stdout_4750_);
v_stderr_4751_ = lean_ctor_get(v_a_4742_, 3);
lean_inc_ref(v_stderr_4751_);
v_stdoutDigest_x3f_4752_ = lean_ctor_get(v_a_4742_, 4);
lean_inc(v_stdoutDigest_x3f_4752_);
v_stderrDigest_x3f_4753_ = lean_ctor_get(v_a_4742_, 5);
lean_inc(v_stderrDigest_x3f_4753_);
v_outputs_4754_ = lean_ctor_get(v_a_4742_, 6);
lean_inc_ref(v_outputs_4754_);
v_memory_4755_ = lean_ctor_get(v_a_4742_, 9);
lean_inc_ref(v_memory_4755_);
v_peak_x3f_4756_ = lean_ctor_get(v_memoryKill_4746_, 0);
v___x_4757_ = l_Lake_RemoteExec_RunResult_dropFetched(v_a_4742_);
v_isSharedCheck_4770_ = !lean_is_exclusive(v_a_4742_);
if (v_isSharedCheck_4770_ == 0)
{
lean_object* v_unused_4771_; lean_object* v_unused_4772_; lean_object* v_unused_4773_; lean_object* v_unused_4774_; lean_object* v_unused_4775_; lean_object* v_unused_4776_; lean_object* v_unused_4777_; lean_object* v_unused_4778_; lean_object* v_unused_4779_; lean_object* v_unused_4780_; lean_object* v_unused_4781_; 
v_unused_4771_ = lean_ctor_get(v_a_4742_, 10);
lean_dec(v_unused_4771_);
v_unused_4772_ = lean_ctor_get(v_a_4742_, 9);
lean_dec(v_unused_4772_);
v_unused_4773_ = lean_ctor_get(v_a_4742_, 8);
lean_dec(v_unused_4773_);
v_unused_4774_ = lean_ctor_get(v_a_4742_, 7);
lean_dec(v_unused_4774_);
v_unused_4775_ = lean_ctor_get(v_a_4742_, 6);
lean_dec(v_unused_4775_);
v_unused_4776_ = lean_ctor_get(v_a_4742_, 5);
lean_dec(v_unused_4776_);
v_unused_4777_ = lean_ctor_get(v_a_4742_, 4);
lean_dec(v_unused_4777_);
v_unused_4778_ = lean_ctor_get(v_a_4742_, 3);
lean_dec(v_unused_4778_);
v_unused_4779_ = lean_ctor_get(v_a_4742_, 2);
lean_dec(v_unused_4779_);
v_unused_4780_ = lean_ctor_get(v_a_4742_, 1);
lean_dec(v_unused_4780_);
v_unused_4781_ = lean_ctor_get(v_a_4742_, 0);
lean_dec(v_unused_4781_);
v___x_4759_ = v_a_4742_;
v_isShared_4760_ = v_isSharedCheck_4770_;
goto v_resetjp_4758_;
}
else
{
lean_dec(v_a_4742_);
v___x_4759_ = lean_box(0);
v_isShared_4760_ = v_isSharedCheck_4770_;
goto v_resetjp_4758_;
}
v_resetjp_4758_:
{
lean_object* v___x_4761_; lean_object* v___x_4763_; 
v___x_4761_ = ((lean_object*)(l_Array_filterMapM___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_answerOf_spec__3___closed__0));
lean_inc(v_peak_x3f_4756_);
if (v_isShared_4695_ == 0)
{
lean_ctor_set(v___x_4694_, 1, v_peak_x3f_4756_);
v___x_4763_ = v___x_4694_;
goto v_reusejp_4762_;
}
else
{
lean_object* v_reuseFailAlloc_4769_; 
v_reuseFailAlloc_4769_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4769_, 0, v_fst_4691_);
lean_ctor_set(v_reuseFailAlloc_4769_, 1, v_peak_x3f_4756_);
v___x_4763_ = v_reuseFailAlloc_4769_;
goto v_reusejp_4762_;
}
v_reusejp_4762_:
{
lean_object* v___x_4764_; lean_object* v___x_4766_; 
v___x_4764_ = lean_array_push(v_kills_4719_, v___x_4763_);
if (v_isShared_4760_ == 0)
{
lean_ctor_set(v___x_4759_, 10, v___x_4764_);
lean_ctor_set(v___x_4759_, 7, v___x_4761_);
v___x_4766_ = v___x_4759_;
goto v_reusejp_4765_;
}
else
{
lean_object* v_reuseFailAlloc_4768_; 
v_reuseFailAlloc_4768_ = lean_alloc_ctor(0, 11, 1);
lean_ctor_set(v_reuseFailAlloc_4768_, 0, v_action_4747_);
lean_ctor_set(v_reuseFailAlloc_4768_, 1, v_exitCode_4749_);
lean_ctor_set(v_reuseFailAlloc_4768_, 2, v_stdout_4750_);
lean_ctor_set(v_reuseFailAlloc_4768_, 3, v_stderr_4751_);
lean_ctor_set(v_reuseFailAlloc_4768_, 4, v_stdoutDigest_x3f_4752_);
lean_ctor_set(v_reuseFailAlloc_4768_, 5, v_stderrDigest_x3f_4753_);
lean_ctor_set(v_reuseFailAlloc_4768_, 6, v_outputs_4754_);
lean_ctor_set(v_reuseFailAlloc_4768_, 7, v___x_4761_);
lean_ctor_set(v_reuseFailAlloc_4768_, 8, v_memoryKill_4746_);
lean_ctor_set(v_reuseFailAlloc_4768_, 9, v_memory_4755_);
lean_ctor_set(v_reuseFailAlloc_4768_, 10, v___x_4764_);
lean_ctor_set_uint8(v_reuseFailAlloc_4768_, sizeof(void*)*11, v_cached_4748_);
v___x_4766_ = v_reuseFailAlloc_4768_;
goto v_reusejp_4765_;
}
v_reusejp_4765_:
{
v_killed_4670_ = v___x_4766_;
v_x_4671_ = v_tail_4690_;
goto _start;
}
}
}
}
else
{
lean_object* v_action_4782_; uint8_t v_cached_4783_; lean_object* v_exitCode_4784_; lean_object* v_stdout_4785_; lean_object* v_stderr_4786_; lean_object* v_stdoutDigest_x3f_4787_; lean_object* v_stderrDigest_x3f_4788_; lean_object* v_outputs_4789_; lean_object* v_fetched_4790_; lean_object* v___x_4792_; uint8_t v_isShared_4793_; uint8_t v_isSharedCheck_4800_; 
lean_del_object(v___x_4694_);
lean_dec(v_tail_4690_);
lean_dec(v_params_4669_);
lean_dec_ref(v_cfg_4668_);
v_action_4782_ = lean_ctor_get(v_a_4742_, 0);
v_cached_4783_ = lean_ctor_get_uint8(v_a_4742_, sizeof(void*)*11);
v_exitCode_4784_ = lean_ctor_get(v_a_4742_, 1);
v_stdout_4785_ = lean_ctor_get(v_a_4742_, 2);
v_stderr_4786_ = lean_ctor_get(v_a_4742_, 3);
v_stdoutDigest_x3f_4787_ = lean_ctor_get(v_a_4742_, 4);
v_stderrDigest_x3f_4788_ = lean_ctor_get(v_a_4742_, 5);
v_outputs_4789_ = lean_ctor_get(v_a_4742_, 6);
v_fetched_4790_ = lean_ctor_get(v_a_4742_, 7);
v_isSharedCheck_4800_ = !lean_is_exclusive(v_a_4742_);
if (v_isSharedCheck_4800_ == 0)
{
lean_object* v_unused_4801_; lean_object* v_unused_4802_; lean_object* v_unused_4803_; 
v_unused_4801_ = lean_ctor_get(v_a_4742_, 10);
lean_dec(v_unused_4801_);
v_unused_4802_ = lean_ctor_get(v_a_4742_, 9);
lean_dec(v_unused_4802_);
v_unused_4803_ = lean_ctor_get(v_a_4742_, 8);
lean_dec(v_unused_4803_);
v___x_4792_ = v_a_4742_;
v_isShared_4793_ = v_isSharedCheck_4800_;
goto v_resetjp_4791_;
}
else
{
lean_inc(v_fetched_4790_);
lean_inc(v_outputs_4789_);
lean_inc(v_stderrDigest_x3f_4788_);
lean_inc(v_stdoutDigest_x3f_4787_);
lean_inc(v_stderr_4786_);
lean_inc(v_stdout_4785_);
lean_inc(v_exitCode_4784_);
lean_inc(v_action_4782_);
lean_dec(v_a_4742_);
v___x_4792_ = lean_box(0);
v_isShared_4793_ = v_isSharedCheck_4800_;
goto v_resetjp_4791_;
}
v_resetjp_4791_:
{
lean_object* v___x_4795_; 
if (v_isShared_4793_ == 0)
{
lean_ctor_set(v___x_4792_, 10, v_kills_4719_);
lean_ctor_set(v___x_4792_, 9, v_fst_4691_);
v___x_4795_ = v___x_4792_;
goto v_reusejp_4794_;
}
else
{
lean_object* v_reuseFailAlloc_4799_; 
v_reuseFailAlloc_4799_ = lean_alloc_ctor(0, 11, 1);
lean_ctor_set(v_reuseFailAlloc_4799_, 0, v_action_4782_);
lean_ctor_set(v_reuseFailAlloc_4799_, 1, v_exitCode_4784_);
lean_ctor_set(v_reuseFailAlloc_4799_, 2, v_stdout_4785_);
lean_ctor_set(v_reuseFailAlloc_4799_, 3, v_stderr_4786_);
lean_ctor_set(v_reuseFailAlloc_4799_, 4, v_stdoutDigest_x3f_4787_);
lean_ctor_set(v_reuseFailAlloc_4799_, 5, v_stderrDigest_x3f_4788_);
lean_ctor_set(v_reuseFailAlloc_4799_, 6, v_outputs_4789_);
lean_ctor_set(v_reuseFailAlloc_4799_, 7, v_fetched_4790_);
lean_ctor_set(v_reuseFailAlloc_4799_, 8, v_memoryKill_4746_);
lean_ctor_set(v_reuseFailAlloc_4799_, 9, v_fst_4691_);
lean_ctor_set(v_reuseFailAlloc_4799_, 10, v_kills_4719_);
lean_ctor_set_uint8(v_reuseFailAlloc_4799_, sizeof(void*)*11, v_cached_4783_);
v___x_4795_ = v_reuseFailAlloc_4799_;
goto v_reusejp_4794_;
}
v_reusejp_4794_:
{
lean_object* v___x_4797_; 
if (v_isShared_4745_ == 0)
{
lean_ctor_set(v___x_4744_, 0, v___x_4795_);
v___x_4797_ = v___x_4744_;
goto v_reusejp_4796_;
}
else
{
lean_object* v_reuseFailAlloc_4798_; 
v_reuseFailAlloc_4798_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4798_, 0, v___x_4795_);
v___x_4797_ = v_reuseFailAlloc_4798_;
goto v_reusejp_4796_;
}
v_reusejp_4796_:
{
return v___x_4797_;
}
}
}
}
}
}
}
}
}
v___jp_4673_:
{
lean_object* v___x_4675_; lean_object* v___x_4676_; 
v___x_4675_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_outOfMemory(v_params_4669_, v_killed_4670_, v___y_4674_);
lean_dec_ref(v___y_4674_);
v___x_4676_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4676_, 0, v___x_4675_);
return v___x_4676_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeFrom___boxed(lean_object* v_cfg_4829_, lean_object* v_params_4830_, lean_object* v_killed_4831_, lean_object* v_x_4832_, lean_object* v_a_4833_){
_start:
{
lean_object* v_res_4834_; 
v_res_4834_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeFrom(v_cfg_4829_, v_params_4830_, v_killed_4831_, v_x_4832_);
return v_res_4834_;
}
}
LEAN_EXPORT lean_object* l_List_dropWhile___at___00Lake_RemoteExec_execute_spec__0(lean_object* v_memory_x3f_4835_, lean_object* v_x_4836_){
_start:
{
if (lean_obj_tag(v_x_4836_) == 0)
{
return v_x_4836_;
}
else
{
lean_object* v_head_4837_; lean_object* v_tail_4838_; lean_object* v_fst_4839_; lean_object* v___x_4840_; uint8_t v___x_4841_; 
v_head_4837_ = lean_ctor_get(v_x_4836_, 0);
v_tail_4838_ = lean_ctor_get(v_x_4836_, 1);
v_fst_4839_ = lean_ctor_get(v_head_4837_, 0);
lean_inc(v_fst_4839_);
v___x_4840_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4840_, 0, v_fst_4839_);
v___x_4841_ = l_instBEqOption_beq___at___00__private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryKillOf_x3f_spec__2(v___x_4840_, v_memory_x3f_4835_);
lean_dec_ref_known(v___x_4840_, 1);
if (v___x_4841_ == 0)
{
v_x_4836_ = v_tail_4838_;
goto _start;
}
else
{
lean_inc_ref(v_x_4836_);
return v_x_4836_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_dropWhile___at___00Lake_RemoteExec_execute_spec__0___boxed(lean_object* v_memory_x3f_4843_, lean_object* v_x_4844_){
_start:
{
lean_object* v_res_4845_; 
v_res_4845_ = l_List_dropWhile___at___00Lake_RemoteExec_execute_spec__0(v_memory_x3f_4843_, v_x_4844_);
lean_dec(v_x_4844_);
lean_dec(v_memory_x3f_4843_);
return v_res_4845_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_execute(lean_object* v_cfg_4846_, lean_object* v_params_4847_, lean_object* v_memory_x3f_4848_){
_start:
{
lean_object* v_maxMemory_4850_; lean_object* v_requests_4851_; lean_object* v___x_4855_; lean_object* v___x_4856_; lean_object* v___x_4857_; 
v_maxMemory_4850_ = lean_ctor_get(v_cfg_4846_, 6);
lean_inc(v_params_4847_);
v_requests_4851_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_memoryRequests(v_maxMemory_4850_, v_params_4847_);
v___x_4855_ = lean_unsigned_to_nat(1u);
v___x_4856_ = l_List_drop___redArg(v___x_4855_, v_requests_4851_);
v___x_4857_ = l_List_dropWhile___at___00Lake_RemoteExec_execute_spec__0(v_memory_x3f_4848_, v___x_4856_);
lean_dec(v___x_4856_);
if (lean_obj_tag(v___x_4857_) == 1)
{
lean_object* v_head_4858_; lean_object* v_fst_4859_; lean_object* v_snd_4860_; lean_object* v___x_4861_; 
v_head_4858_ = lean_ctor_get(v___x_4857_, 0);
v_fst_4859_ = lean_ctor_get(v_head_4858_, 0);
v_snd_4860_ = lean_ctor_get(v_head_4858_, 1);
lean_inc(v_snd_4860_);
lean_inc(v_fst_4859_);
lean_inc_ref(v_cfg_4846_);
v___x_4861_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_askWorkers(v_cfg_4846_, v_fst_4859_, v_snd_4860_);
switch(lean_obj_tag(v___x_4861_))
{
case 0:
{
lean_object* v___x_4862_; lean_object* v___x_4863_; 
lean_dec(v_requests_4851_);
v___x_4862_ = lean_obj_once(&l_Lake_RemoteExec_instInhabitedRunResult_default___closed__2, &l_Lake_RemoteExec_instInhabitedRunResult_default___closed__2_once, _init_l_Lake_RemoteExec_instInhabitedRunResult_default___closed__2);
v___x_4863_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeFrom(v_cfg_4846_, v_params_4847_, v___x_4862_, v___x_4857_);
return v___x_4863_;
}
case 1:
{
lean_dec_ref_known(v___x_4861_, 1);
lean_dec_ref_known(v___x_4857_, 2);
goto v___jp_4852_;
}
default: 
{
lean_object* v_e_4864_; lean_object* v___x_4866_; uint8_t v_isShared_4867_; uint8_t v_isSharedCheck_4871_; 
lean_dec_ref_known(v___x_4857_, 2);
lean_dec(v_requests_4851_);
lean_dec(v_params_4847_);
lean_dec_ref(v_cfg_4846_);
v_e_4864_ = lean_ctor_get(v___x_4861_, 0);
v_isSharedCheck_4871_ = !lean_is_exclusive(v___x_4861_);
if (v_isSharedCheck_4871_ == 0)
{
v___x_4866_ = v___x_4861_;
v_isShared_4867_ = v_isSharedCheck_4871_;
goto v_resetjp_4865_;
}
else
{
lean_inc(v_e_4864_);
lean_dec(v___x_4861_);
v___x_4866_ = lean_box(0);
v_isShared_4867_ = v_isSharedCheck_4871_;
goto v_resetjp_4865_;
}
v_resetjp_4865_:
{
lean_object* v___x_4869_; 
if (v_isShared_4867_ == 0)
{
lean_ctor_set_tag(v___x_4866_, 0);
v___x_4869_ = v___x_4866_;
goto v_reusejp_4868_;
}
else
{
lean_object* v_reuseFailAlloc_4870_; 
v_reuseFailAlloc_4870_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4870_, 0, v_e_4864_);
v___x_4869_ = v_reuseFailAlloc_4870_;
goto v_reusejp_4868_;
}
v_reusejp_4868_:
{
return v___x_4869_;
}
}
}
}
}
else
{
lean_dec(v___x_4857_);
goto v___jp_4852_;
}
v___jp_4852_:
{
lean_object* v___x_4853_; lean_object* v___x_4854_; 
v___x_4853_ = lean_obj_once(&l_Lake_RemoteExec_instInhabitedRunResult_default___closed__2, &l_Lake_RemoteExec_instInhabitedRunResult_default___closed__2_once, _init_l_Lake_RemoteExec_instInhabitedRunResult_default___closed__2);
v___x_4854_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_executeFrom(v_cfg_4846_, v_params_4847_, v___x_4853_, v_requests_4851_);
return v___x_4854_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_execute___boxed(lean_object* v_cfg_4872_, lean_object* v_params_4873_, lean_object* v_memory_x3f_4874_, lean_object* v_a_4875_){
_start:
{
lean_object* v_res_4876_; 
v_res_4876_ = l_Lake_RemoteExec_execute(v_cfg_4872_, v_params_4873_, v_memory_x3f_4874_);
lean_dec(v_memory_x3f_4874_);
return v_res_4876_;
}
}
static uint32_t _init_l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_refetchDelayMs(void){
_start:
{
uint32_t v___x_4877_; 
v___x_4877_ = 1000;
return v___x_4877_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_materialize_spec__2(lean_object* v_fst_4881_, lean_object* v_as_4882_, size_t v_sz_4883_, size_t v_i_4884_, lean_object* v_b_4885_){
_start:
{
uint8_t v___x_4886_; 
v___x_4886_ = lean_usize_dec_lt(v_i_4884_, v_sz_4883_);
if (v___x_4886_ == 0)
{
lean_inc_ref(v_b_4885_);
return v_b_4885_;
}
else
{
lean_object* v_a_4887_; lean_object* v_fst_4888_; lean_object* v___x_4889_; uint8_t v___x_4890_; 
v_a_4887_ = lean_array_uget_borrowed(v_as_4882_, v_i_4884_);
v_fst_4888_ = lean_ctor_get(v_a_4887_, 0);
v___x_4889_ = lean_box(0);
v___x_4890_ = l_Lake_RemoteExec_instBEqDigest_beq(v_fst_4888_, v_fst_4881_);
if (v___x_4890_ == 0)
{
lean_object* v___x_4891_; size_t v___x_4892_; size_t v___x_4893_; 
v___x_4891_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_materialize_spec__2___closed__0));
v___x_4892_ = ((size_t)1ULL);
v___x_4893_ = lean_usize_add(v_i_4884_, v___x_4892_);
v_i_4884_ = v___x_4893_;
v_b_4885_ = v___x_4891_;
goto _start;
}
else
{
lean_object* v___x_4895_; lean_object* v___x_4896_; lean_object* v___x_4897_; 
lean_inc(v_a_4887_);
v___x_4895_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4895_, 0, v_a_4887_);
v___x_4896_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4896_, 0, v___x_4895_);
v___x_4897_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4897_, 0, v___x_4896_);
lean_ctor_set(v___x_4897_, 1, v___x_4889_);
return v___x_4897_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_materialize_spec__2___boxed(lean_object* v_fst_4898_, lean_object* v_as_4899_, lean_object* v_sz_4900_, lean_object* v_i_4901_, lean_object* v_b_4902_){
_start:
{
size_t v_sz_boxed_4903_; size_t v_i_boxed_4904_; lean_object* v_res_4905_; 
v_sz_boxed_4903_ = lean_unbox_usize(v_sz_4900_);
lean_dec(v_sz_4900_);
v_i_boxed_4904_ = lean_unbox_usize(v_i_4901_);
lean_dec(v_i_4901_);
v_res_4905_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_materialize_spec__2(v_fst_4898_, v_as_4899_, v_sz_boxed_4903_, v_i_boxed_4904_, v_b_4902_);
lean_dec_ref(v_b_4902_);
lean_dec_ref(v_as_4899_);
lean_dec_ref(v_fst_4898_);
return v_res_4905_;
}
}
LEAN_EXPORT uint8_t l_List_elem___at___00Lake_RemoteExec_materialize_spec__0(uint8_t v_a_4906_, lean_object* v_x_4907_){
_start:
{
if (lean_obj_tag(v_x_4907_) == 0)
{
uint8_t v___x_4908_; 
v___x_4908_ = 0;
return v___x_4908_;
}
else
{
lean_object* v_head_4909_; lean_object* v_tail_4910_; lean_object* v___x_4911_; lean_object* v___x_4912_; lean_object* v___x_4913_; uint8_t v___x_4914_; 
v_head_4909_ = lean_ctor_get(v_x_4907_, 0);
v_tail_4910_ = lean_ctor_get(v_x_4907_, 1);
v___x_4911_ = lean_box(v_a_4906_);
v___x_4912_ = lean_obj_tag_nat(v___x_4911_);
lean_dec(v___x_4911_);
v___x_4913_ = lean_obj_tag_nat(v_head_4909_);
v___x_4914_ = lean_nat_dec_eq(v___x_4912_, v___x_4913_);
if (v___x_4914_ == 0)
{
v_x_4907_ = v_tail_4910_;
goto _start;
}
else
{
return v___x_4914_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_elem___at___00Lake_RemoteExec_materialize_spec__0___boxed(lean_object* v_a_4916_, lean_object* v_x_4917_){
_start:
{
uint8_t v_a_boxed_4918_; uint8_t v_res_4919_; lean_object* v_r_4920_; 
v_a_boxed_4918_ = lean_unbox(v_a_4916_);
v_res_4919_ = l_List_elem___at___00Lake_RemoteExec_materialize_spec__0(v_a_boxed_4918_, v_x_4917_);
lean_dec(v_x_4917_);
v_r_4920_ = lean_box(v_res_4919_);
return v_r_4920_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lake_RemoteExec_materialize_spec__1(lean_object* v_fst_4921_, lean_object* v_as_4922_, lean_object* v_j_4923_){
_start:
{
lean_object* v___x_4924_; uint8_t v___x_4925_; 
v___x_4924_ = lean_array_get_size(v_as_4922_);
v___x_4925_ = lean_nat_dec_lt(v_j_4923_, v___x_4924_);
if (v___x_4925_ == 0)
{
lean_object* v___x_4926_; 
lean_dec(v_j_4923_);
v___x_4926_ = lean_box(0);
return v___x_4926_;
}
else
{
lean_object* v___x_4927_; lean_object* v_digest_4928_; uint8_t v___x_4929_; 
v___x_4927_ = lean_array_fget_borrowed(v_as_4922_, v_j_4923_);
v_digest_4928_ = lean_ctor_get(v___x_4927_, 1);
v___x_4929_ = l_Lake_RemoteExec_instBEqDigest_beq(v_digest_4928_, v_fst_4921_);
if (v___x_4929_ == 0)
{
lean_object* v___x_4930_; lean_object* v___x_4931_; 
v___x_4930_ = lean_unsigned_to_nat(1u);
v___x_4931_ = lean_nat_add(v_j_4923_, v___x_4930_);
lean_dec(v_j_4923_);
v_j_4923_ = v___x_4931_;
goto _start;
}
else
{
lean_object* v___x_4933_; 
v___x_4933_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4933_, 0, v_j_4923_);
return v___x_4933_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lake_RemoteExec_materialize_spec__1___boxed(lean_object* v_fst_4934_, lean_object* v_as_4935_, lean_object* v_j_4936_){
_start:
{
lean_object* v_res_4937_; 
v_res_4937_ = l_Array_findIdx_x3f_loop___at___00Lake_RemoteExec_materialize_spec__1(v_fst_4934_, v_as_4935_, v_j_4936_);
lean_dec_ref(v_as_4935_);
lean_dec_ref(v_fst_4934_);
return v_res_4937_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_materialize_spec__3(lean_object* v_a_4951_, lean_object* v_as_4952_, size_t v_sz_4953_, size_t v_i_4954_, lean_object* v_b_4955_){
_start:
{
uint8_t v___x_4957_; 
v___x_4957_ = lean_usize_dec_lt(v_i_4954_, v_sz_4953_);
if (v___x_4957_ == 0)
{
lean_object* v___x_4958_; 
lean_dec_ref(v_a_4951_);
v___x_4958_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4958_, 0, v_b_4955_);
return v___x_4958_;
}
else
{
lean_object* v_a_4959_; lean_object* v_snd_4960_; lean_object* v_snd_4961_; lean_object* v___x_4963_; uint8_t v_isShared_4964_; uint8_t v_isSharedCheck_5133_; 
v_a_4959_ = lean_array_uget(v_as_4952_, v_i_4954_);
v_snd_4960_ = lean_ctor_get(v_a_4959_, 1);
lean_inc(v_snd_4960_);
v_snd_4961_ = lean_ctor_get(v_b_4955_, 1);
v_isSharedCheck_5133_ = !lean_is_exclusive(v_b_4955_);
if (v_isSharedCheck_5133_ == 0)
{
lean_object* v_unused_5134_; 
v_unused_5134_ = lean_ctor_get(v_b_4955_, 0);
lean_dec(v_unused_5134_);
v___x_4963_ = v_b_4955_;
v_isShared_4964_ = v_isSharedCheck_5133_;
goto v_resetjp_4962_;
}
else
{
lean_inc(v_snd_4961_);
lean_dec(v_b_4955_);
v___x_4963_ = lean_box(0);
v_isShared_4964_ = v_isSharedCheck_5133_;
goto v_resetjp_4962_;
}
v_resetjp_4962_:
{
lean_object* v_snd_4965_; lean_object* v_snd_4966_; lean_object* v_fst_4967_; lean_object* v___x_4969_; uint8_t v_isShared_4970_; uint8_t v_isSharedCheck_5131_; 
v_snd_4965_ = lean_ctor_get(v_snd_4961_, 1);
lean_inc(v_snd_4965_);
v_snd_4966_ = lean_ctor_get(v_snd_4965_, 1);
lean_inc(v_snd_4966_);
v_fst_4967_ = lean_ctor_get(v_a_4959_, 0);
v_isSharedCheck_5131_ = !lean_is_exclusive(v_a_4959_);
if (v_isSharedCheck_5131_ == 0)
{
lean_object* v_unused_5132_; 
v_unused_5132_ = lean_ctor_get(v_a_4959_, 1);
lean_dec(v_unused_5132_);
v___x_4969_ = v_a_4959_;
v_isShared_4970_ = v_isSharedCheck_5131_;
goto v_resetjp_4968_;
}
else
{
lean_inc(v_fst_4967_);
lean_dec(v_a_4959_);
v___x_4969_ = lean_box(0);
v_isShared_4970_ = v_isSharedCheck_5131_;
goto v_resetjp_4968_;
}
v_resetjp_4968_:
{
lean_object* v_fst_4971_; lean_object* v_snd_4972_; lean_object* v___x_4974_; uint8_t v_isShared_4975_; uint8_t v_isSharedCheck_5130_; 
v_fst_4971_ = lean_ctor_get(v_snd_4960_, 0);
v_snd_4972_ = lean_ctor_get(v_snd_4960_, 1);
v_isSharedCheck_5130_ = !lean_is_exclusive(v_snd_4960_);
if (v_isSharedCheck_5130_ == 0)
{
v___x_4974_ = v_snd_4960_;
v_isShared_4975_ = v_isSharedCheck_5130_;
goto v_resetjp_4973_;
}
else
{
lean_inc(v_snd_4972_);
lean_inc(v_fst_4971_);
lean_dec(v_snd_4960_);
v___x_4974_ = lean_box(0);
v_isShared_4975_ = v_isSharedCheck_5130_;
goto v_resetjp_4973_;
}
v_resetjp_4973_:
{
lean_object* v_fst_4976_; lean_object* v___x_4978_; uint8_t v_isShared_4979_; uint8_t v_isSharedCheck_5128_; 
v_fst_4976_ = lean_ctor_get(v_snd_4961_, 0);
v_isSharedCheck_5128_ = !lean_is_exclusive(v_snd_4961_);
if (v_isSharedCheck_5128_ == 0)
{
lean_object* v_unused_5129_; 
v_unused_5129_ = lean_ctor_get(v_snd_4961_, 1);
lean_dec(v_unused_5129_);
v___x_4978_ = v_snd_4961_;
v_isShared_4979_ = v_isSharedCheck_5128_;
goto v_resetjp_4977_;
}
else
{
lean_inc(v_fst_4976_);
lean_dec(v_snd_4961_);
v___x_4978_ = lean_box(0);
v_isShared_4979_ = v_isSharedCheck_5128_;
goto v_resetjp_4977_;
}
v_resetjp_4977_:
{
lean_object* v_fst_4980_; lean_object* v___x_4982_; uint8_t v_isShared_4983_; uint8_t v_isSharedCheck_5126_; 
v_fst_4980_ = lean_ctor_get(v_snd_4965_, 0);
v_isSharedCheck_5126_ = !lean_is_exclusive(v_snd_4965_);
if (v_isSharedCheck_5126_ == 0)
{
lean_object* v_unused_5127_; 
v_unused_5127_ = lean_ctor_get(v_snd_4965_, 1);
lean_dec(v_unused_5127_);
v___x_4982_ = v_snd_4965_;
v_isShared_4983_ = v_isSharedCheck_5126_;
goto v_resetjp_4981_;
}
else
{
lean_inc(v_fst_4980_);
lean_dec(v_snd_4965_);
v___x_4982_ = lean_box(0);
v_isShared_4983_ = v_isSharedCheck_5126_;
goto v_resetjp_4981_;
}
v_resetjp_4981_:
{
lean_object* v_fst_4984_; lean_object* v_snd_4985_; lean_object* v___x_4987_; uint8_t v_isShared_4988_; uint8_t v_isSharedCheck_5125_; 
v_fst_4984_ = lean_ctor_get(v_snd_4966_, 0);
v_snd_4985_ = lean_ctor_get(v_snd_4966_, 1);
v_isSharedCheck_5125_ = !lean_is_exclusive(v_snd_4966_);
if (v_isSharedCheck_5125_ == 0)
{
v___x_4987_ = v_snd_4966_;
v_isShared_4988_ = v_isSharedCheck_5125_;
goto v_resetjp_4986_;
}
else
{
lean_inc(v_snd_4985_);
lean_inc(v_fst_4984_);
lean_dec(v_snd_4966_);
v___x_4987_ = lean_box(0);
v_isShared_4988_ = v_isSharedCheck_5125_;
goto v_resetjp_4986_;
}
v_resetjp_4986_:
{
lean_object* v___y_4990_; uint8_t v___y_4991_; lean_object* v___y_4992_; lean_object* v___y_4993_; lean_object* v___y_5015_; lean_object* v_a_5016_; lean_object* v___x_5025_; lean_object* v___y_5027_; lean_object* v___y_5054_; lean_object* v_answer_5055_; lean_object* v_left_5058_; lean_object* v___x_5087_; lean_object* v___x_5088_; 
v___x_5025_ = lean_box(0);
v___x_5087_ = lean_unsigned_to_nat(0u);
v___x_5088_ = l_Array_findIdx_x3f_loop___at___00Lake_RemoteExec_materialize_spec__1(v_fst_4967_, v_fst_4984_, v___x_5087_);
if (lean_obj_tag(v___x_5088_) == 1)
{
lean_object* v_val_5089_; lean_object* v___x_5090_; lean_object* v___x_5091_; lean_object* v_file_5092_; uint8_t v___x_5093_; lean_object* v___x_5094_; uint8_t v___x_5095_; lean_object* v___x_5096_; 
v_val_5089_ = lean_ctor_get(v___x_5088_, 0);
lean_inc(v_val_5089_);
lean_dec_ref_known(v___x_5088_, 1);
v___x_5090_ = l_Lake_RemoteExec_instInhabitedFetchedOutput_default;
v___x_5091_ = lean_array_get_borrowed(v___x_5090_, v_fst_4984_, v_val_5089_);
v_file_5092_ = lean_ctor_get(v___x_5091_, 2);
lean_inc_ref(v_file_5092_);
v___x_5093_ = 0;
v___x_5094_ = l_Array_eraseIdxIfInBounds___redArg(v_fst_4984_, v_val_5089_);
v___x_5095_ = lean_unbox(v_snd_4972_);
lean_inc(v_fst_4971_);
lean_inc(v_fst_4967_);
lean_inc_ref(v_a_4951_);
v___x_5096_ = l_Lake_RemoteExec_Reclient_placeFetched(v_a_4951_, v_fst_4967_, v_file_5092_, v_fst_4971_, v___x_5095_, v___x_5093_);
if (lean_obj_tag(v___x_5096_) == 0)
{
lean_object* v_a_5097_; 
v_a_5097_ = lean_ctor_get(v___x_5096_, 0);
lean_inc(v_a_5097_);
lean_dec_ref_known(v___x_5096_, 1);
if (lean_obj_tag(v_a_5097_) == 1)
{
lean_dec_ref_known(v_a_5097_, 1);
lean_del_object(v___x_4987_);
lean_del_object(v___x_4982_);
lean_del_object(v___x_4978_);
lean_dec(v_snd_4972_);
lean_del_object(v___x_4963_);
v___y_5027_ = v___x_5094_;
goto v___jp_5026_;
}
else
{
lean_dec(v_a_5097_);
v_left_5058_ = v___x_5094_;
goto v___jp_5057_;
}
}
else
{
lean_object* v_a_5098_; lean_object* v___x_5100_; uint8_t v_isShared_5101_; uint8_t v_isSharedCheck_5105_; 
lean_dec_ref(v___x_5094_);
lean_del_object(v___x_4987_);
lean_dec(v_snd_4985_);
lean_del_object(v___x_4982_);
lean_dec(v_fst_4980_);
lean_del_object(v___x_4978_);
lean_dec(v_fst_4976_);
lean_del_object(v___x_4974_);
lean_dec(v_snd_4972_);
lean_dec(v_fst_4971_);
lean_del_object(v___x_4969_);
lean_dec(v_fst_4967_);
lean_del_object(v___x_4963_);
lean_dec_ref(v_a_4951_);
v_a_5098_ = lean_ctor_get(v___x_5096_, 0);
v_isSharedCheck_5105_ = !lean_is_exclusive(v___x_5096_);
if (v_isSharedCheck_5105_ == 0)
{
v___x_5100_ = v___x_5096_;
v_isShared_5101_ = v_isSharedCheck_5105_;
goto v_resetjp_5099_;
}
else
{
lean_inc(v_a_5098_);
lean_dec(v___x_5096_);
v___x_5100_ = lean_box(0);
v_isShared_5101_ = v_isSharedCheck_5105_;
goto v_resetjp_5099_;
}
v_resetjp_5099_:
{
lean_object* v___x_5103_; 
if (v_isShared_5101_ == 0)
{
v___x_5103_ = v___x_5100_;
goto v_reusejp_5102_;
}
else
{
lean_object* v_reuseFailAlloc_5104_; 
v_reuseFailAlloc_5104_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5104_, 0, v_a_5098_);
v___x_5103_ = v_reuseFailAlloc_5104_;
goto v_reusejp_5102_;
}
v_reusejp_5102_:
{
return v___x_5103_;
}
}
}
}
else
{
lean_object* v___x_5106_; size_t v_sz_5107_; size_t v___x_5108_; lean_object* v___x_5109_; lean_object* v_fst_5110_; 
lean_dec(v___x_5088_);
v___x_5106_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_materialize_spec__3___closed__3));
v_sz_5107_ = lean_array_size(v_snd_4985_);
v___x_5108_ = ((size_t)0ULL);
v___x_5109_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_materialize_spec__2(v_fst_4967_, v_snd_4985_, v_sz_5107_, v___x_5108_, v___x_5106_);
v_fst_5110_ = lean_ctor_get(v___x_5109_, 0);
lean_inc(v_fst_5110_);
lean_dec_ref(v___x_5109_);
if (lean_obj_tag(v_fst_5110_) == 0)
{
v_left_5058_ = v_fst_4984_;
goto v___jp_5057_;
}
else
{
lean_object* v_val_5111_; 
v_val_5111_ = lean_ctor_get(v_fst_5110_, 0);
lean_inc(v_val_5111_);
lean_dec_ref_known(v_fst_5110_, 1);
if (lean_obj_tag(v_val_5111_) == 1)
{
lean_object* v_val_5112_; lean_object* v_snd_5113_; uint8_t v___x_5114_; lean_object* v___x_5115_; 
v_val_5112_ = lean_ctor_get(v_val_5111_, 0);
lean_inc(v_val_5112_);
lean_dec_ref_known(v_val_5111_, 1);
v_snd_5113_ = lean_ctor_get(v_val_5112_, 1);
lean_inc(v_snd_5113_);
lean_dec(v_val_5112_);
v___x_5114_ = lean_unbox(v_snd_4972_);
lean_inc(v_fst_4971_);
lean_inc(v_fst_4967_);
lean_inc_ref(v_a_4951_);
v___x_5115_ = l_Lake_RemoteExec_Reclient_placeFetched(v_a_4951_, v_fst_4967_, v_snd_5113_, v_fst_4971_, v___x_5114_, v___x_4957_);
if (lean_obj_tag(v___x_5115_) == 0)
{
lean_object* v_a_5116_; 
v_a_5116_ = lean_ctor_get(v___x_5115_, 0);
lean_inc(v_a_5116_);
lean_dec_ref_known(v___x_5115_, 1);
if (lean_obj_tag(v_a_5116_) == 1)
{
lean_dec_ref_known(v_a_5116_, 1);
lean_del_object(v___x_4987_);
lean_del_object(v___x_4982_);
lean_del_object(v___x_4978_);
lean_dec(v_snd_4972_);
lean_del_object(v___x_4963_);
v___y_5027_ = v_fst_4984_;
goto v___jp_5026_;
}
else
{
lean_dec(v_a_5116_);
v_left_5058_ = v_fst_4984_;
goto v___jp_5057_;
}
}
else
{
lean_object* v_a_5117_; lean_object* v___x_5119_; uint8_t v_isShared_5120_; uint8_t v_isSharedCheck_5124_; 
lean_del_object(v___x_4987_);
lean_dec(v_snd_4985_);
lean_dec(v_fst_4984_);
lean_del_object(v___x_4982_);
lean_dec(v_fst_4980_);
lean_del_object(v___x_4978_);
lean_dec(v_fst_4976_);
lean_del_object(v___x_4974_);
lean_dec(v_snd_4972_);
lean_dec(v_fst_4971_);
lean_del_object(v___x_4969_);
lean_dec(v_fst_4967_);
lean_del_object(v___x_4963_);
lean_dec_ref(v_a_4951_);
v_a_5117_ = lean_ctor_get(v___x_5115_, 0);
v_isSharedCheck_5124_ = !lean_is_exclusive(v___x_5115_);
if (v_isSharedCheck_5124_ == 0)
{
v___x_5119_ = v___x_5115_;
v_isShared_5120_ = v_isSharedCheck_5124_;
goto v_resetjp_5118_;
}
else
{
lean_inc(v_a_5117_);
lean_dec(v___x_5115_);
v___x_5119_ = lean_box(0);
v_isShared_5120_ = v_isSharedCheck_5124_;
goto v_resetjp_5118_;
}
v_resetjp_5118_:
{
lean_object* v___x_5122_; 
if (v_isShared_5120_ == 0)
{
v___x_5122_ = v___x_5119_;
goto v_reusejp_5121_;
}
else
{
lean_object* v_reuseFailAlloc_5123_; 
v_reuseFailAlloc_5123_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5123_, 0, v_a_5117_);
v___x_5122_ = v_reuseFailAlloc_5123_;
goto v_reusejp_5121_;
}
v_reusejp_5121_:
{
return v___x_5122_;
}
}
}
}
else
{
lean_dec(v_val_5111_);
v_left_5058_ = v_fst_4984_;
goto v___jp_5057_;
}
}
}
v___jp_4989_:
{
lean_object* v___x_4994_; lean_object* v___x_4995_; lean_object* v___x_4996_; lean_object* v___x_4997_; lean_object* v___x_4998_; lean_object* v___x_4999_; lean_object* v___x_5000_; lean_object* v___x_5002_; 
v___x_4994_ = l_Lake_RemoteExec_ErrorCode_toString(v___y_4991_);
v___x_4995_ = lean_box(0);
v___x_4996_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_materialize_spec__3___closed__0));
v___x_4997_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedKill_default___closed__0));
lean_inc(v_fst_4976_);
v___x_4998_ = lean_alloc_ctor(0, 9, 1);
lean_ctor_set(v___x_4998_, 0, v___x_4994_);
lean_ctor_set(v___x_4998_, 1, v___y_4990_);
lean_ctor_set(v___x_4998_, 2, v___y_4993_);
lean_ctor_set(v___x_4998_, 3, v_fst_4976_);
lean_ctor_set(v___x_4998_, 4, v___x_4995_);
lean_ctor_set(v___x_4998_, 5, v___x_4995_);
lean_ctor_set(v___x_4998_, 6, v___x_4995_);
lean_ctor_set(v___x_4998_, 7, v___x_4996_);
lean_ctor_set(v___x_4998_, 8, v___x_4997_);
lean_ctor_set_uint8(v___x_4998_, sizeof(void*)*9, v___y_4991_);
v___x_4999_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4999_, 0, v___x_4998_);
v___x_5000_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5000_, 0, v___x_4999_);
if (v_isShared_4988_ == 0)
{
lean_ctor_set(v___x_4987_, 0, v___y_4992_);
v___x_5002_ = v___x_4987_;
goto v_reusejp_5001_;
}
else
{
lean_object* v_reuseFailAlloc_5013_; 
v_reuseFailAlloc_5013_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5013_, 0, v___y_4992_);
lean_ctor_set(v_reuseFailAlloc_5013_, 1, v_snd_4985_);
v___x_5002_ = v_reuseFailAlloc_5013_;
goto v_reusejp_5001_;
}
v_reusejp_5001_:
{
lean_object* v___x_5004_; 
if (v_isShared_4983_ == 0)
{
lean_ctor_set(v___x_4982_, 1, v___x_5002_);
v___x_5004_ = v___x_4982_;
goto v_reusejp_5003_;
}
else
{
lean_object* v_reuseFailAlloc_5012_; 
v_reuseFailAlloc_5012_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5012_, 0, v_fst_4980_);
lean_ctor_set(v_reuseFailAlloc_5012_, 1, v___x_5002_);
v___x_5004_ = v_reuseFailAlloc_5012_;
goto v_reusejp_5003_;
}
v_reusejp_5003_:
{
lean_object* v___x_5006_; 
if (v_isShared_4979_ == 0)
{
lean_ctor_set(v___x_4978_, 1, v___x_5004_);
v___x_5006_ = v___x_4978_;
goto v_reusejp_5005_;
}
else
{
lean_object* v_reuseFailAlloc_5011_; 
v_reuseFailAlloc_5011_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5011_, 0, v_fst_4976_);
lean_ctor_set(v_reuseFailAlloc_5011_, 1, v___x_5004_);
v___x_5006_ = v_reuseFailAlloc_5011_;
goto v_reusejp_5005_;
}
v_reusejp_5005_:
{
lean_object* v___x_5008_; 
if (v_isShared_4964_ == 0)
{
lean_ctor_set(v___x_4963_, 1, v___x_5006_);
lean_ctor_set(v___x_4963_, 0, v___x_5000_);
v___x_5008_ = v___x_4963_;
goto v_reusejp_5007_;
}
else
{
lean_object* v_reuseFailAlloc_5010_; 
v_reuseFailAlloc_5010_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5010_, 0, v___x_5000_);
lean_ctor_set(v_reuseFailAlloc_5010_, 1, v___x_5006_);
v___x_5008_ = v_reuseFailAlloc_5010_;
goto v_reusejp_5007_;
}
v_reusejp_5007_:
{
lean_object* v___x_5009_; 
v___x_5009_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5009_, 0, v___x_5008_);
return v___x_5009_;
}
}
}
}
}
v___jp_5014_:
{
uint8_t v___x_5017_; lean_object* v___x_5018_; lean_object* v___x_5019_; lean_object* v___x_5020_; uint8_t v___x_5021_; 
lean_inc_ref(v_a_5016_);
v___x_5017_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode(v_a_5016_);
v___x_5018_ = lean_box(v___x_5017_);
v___x_5019_ = lean_obj_tag_nat(v___x_5018_);
lean_dec(v___x_5018_);
v___x_5020_ = lean_unsigned_to_nat(1u);
v___x_5021_ = lean_nat_dec_eq(v___x_5019_, v___x_5020_);
if (v___x_5021_ == 0)
{
lean_object* v___x_5022_; 
lean_dec(v_fst_4967_);
v___x_5022_ = ((lean_object*)(l_Lake_RemoteExec_instInhabitedError_default___closed__1));
v___y_4990_ = v_a_5016_;
v___y_4991_ = v___x_5017_;
v___y_4992_ = v___y_5015_;
v___y_4993_ = v___x_5022_;
goto v___jp_4989_;
}
else
{
lean_object* v___x_5023_; lean_object* v___x_5024_; 
v___x_5023_ = lean_mk_empty_array_with_capacity(v___x_5020_);
v___x_5024_ = lean_array_push(v___x_5023_, v_fst_4967_);
v___y_4990_ = v_a_5016_;
v___y_4991_ = v___x_5017_;
v___y_4992_ = v___y_5015_;
v___y_4993_ = v___x_5024_;
goto v___jp_4989_;
}
}
v___jp_5026_:
{
lean_object* v_size_5028_; lean_object* v___x_5030_; 
v_size_5028_ = lean_ctor_get(v_fst_4967_, 1);
lean_inc(v_size_5028_);
lean_inc(v_fst_4967_);
if (v_isShared_4975_ == 0)
{
lean_ctor_set(v___x_4974_, 1, v_fst_4971_);
lean_ctor_set(v___x_4974_, 0, v_fst_4967_);
v___x_5030_ = v___x_4974_;
goto v_reusejp_5029_;
}
else
{
lean_object* v_reuseFailAlloc_5052_; 
v_reuseFailAlloc_5052_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5052_, 0, v_fst_4967_);
lean_ctor_set(v_reuseFailAlloc_5052_, 1, v_fst_4971_);
v___x_5030_ = v_reuseFailAlloc_5052_;
goto v_reusejp_5029_;
}
v_reusejp_5029_:
{
lean_object* v___x_5032_; uint8_t v_isShared_5033_; uint8_t v_isSharedCheck_5049_; 
v_isSharedCheck_5049_ = !lean_is_exclusive(v_fst_4967_);
if (v_isSharedCheck_5049_ == 0)
{
lean_object* v_unused_5050_; lean_object* v_unused_5051_; 
v_unused_5050_ = lean_ctor_get(v_fst_4967_, 1);
lean_dec(v_unused_5050_);
v_unused_5051_ = lean_ctor_get(v_fst_4967_, 0);
lean_dec(v_unused_5051_);
v___x_5032_ = v_fst_4967_;
v_isShared_5033_ = v_isSharedCheck_5049_;
goto v_resetjp_5031_;
}
else
{
lean_dec(v_fst_4967_);
v___x_5032_ = lean_box(0);
v_isShared_5033_ = v_isSharedCheck_5049_;
goto v_resetjp_5031_;
}
v_resetjp_5031_:
{
lean_object* v___x_5034_; lean_object* v___x_5035_; lean_object* v___x_5036_; lean_object* v___x_5037_; lean_object* v___x_5039_; 
v___x_5034_ = lean_array_push(v_snd_4985_, v___x_5030_);
v___x_5035_ = lean_unsigned_to_nat(1u);
v___x_5036_ = lean_nat_add(v_fst_4976_, v___x_5035_);
lean_dec(v_fst_4976_);
v___x_5037_ = lean_nat_add(v_fst_4980_, v_size_5028_);
lean_dec(v_size_5028_);
lean_dec(v_fst_4980_);
if (v_isShared_4970_ == 0)
{
lean_ctor_set(v___x_4969_, 1, v___x_5034_);
lean_ctor_set(v___x_4969_, 0, v___y_5027_);
v___x_5039_ = v___x_4969_;
goto v_reusejp_5038_;
}
else
{
lean_object* v_reuseFailAlloc_5048_; 
v_reuseFailAlloc_5048_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5048_, 0, v___y_5027_);
lean_ctor_set(v_reuseFailAlloc_5048_, 1, v___x_5034_);
v___x_5039_ = v_reuseFailAlloc_5048_;
goto v_reusejp_5038_;
}
v_reusejp_5038_:
{
lean_object* v___x_5041_; 
if (v_isShared_5033_ == 0)
{
lean_ctor_set(v___x_5032_, 1, v___x_5039_);
lean_ctor_set(v___x_5032_, 0, v___x_5037_);
v___x_5041_ = v___x_5032_;
goto v_reusejp_5040_;
}
else
{
lean_object* v_reuseFailAlloc_5047_; 
v_reuseFailAlloc_5047_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5047_, 0, v___x_5037_);
lean_ctor_set(v_reuseFailAlloc_5047_, 1, v___x_5039_);
v___x_5041_ = v_reuseFailAlloc_5047_;
goto v_reusejp_5040_;
}
v_reusejp_5040_:
{
lean_object* v___x_5042_; lean_object* v___x_5043_; size_t v___x_5044_; size_t v___x_5045_; 
v___x_5042_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5042_, 0, v___x_5036_);
lean_ctor_set(v___x_5042_, 1, v___x_5041_);
v___x_5043_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5043_, 0, v___x_5025_);
lean_ctor_set(v___x_5043_, 1, v___x_5042_);
v___x_5044_ = ((size_t)1ULL);
v___x_5045_ = lean_usize_add(v_i_4954_, v___x_5044_);
v_i_4954_ = v___x_5045_;
v_b_4955_ = v___x_5043_;
goto _start;
}
}
}
}
}
v___jp_5053_:
{
if (lean_obj_tag(v_answer_5055_) == 0)
{
lean_object* v_a_5056_; 
lean_del_object(v___x_4974_);
lean_dec(v_fst_4971_);
lean_del_object(v___x_4969_);
lean_dec_ref(v_a_4951_);
v_a_5056_ = lean_ctor_get(v_answer_5055_, 0);
lean_inc(v_a_5056_);
lean_dec_ref_known(v_answer_5055_, 1);
v___y_5015_ = v___y_5054_;
v_a_5016_ = v_a_5056_;
goto v___jp_5014_;
}
else
{
lean_dec_ref(v_answer_5055_);
lean_del_object(v___x_4987_);
lean_del_object(v___x_4982_);
lean_del_object(v___x_4978_);
lean_del_object(v___x_4963_);
v___y_5027_ = v___y_5054_;
goto v___jp_5026_;
}
}
v___jp_5057_:
{
uint8_t v___x_5059_; lean_object* v___x_5060_; 
v___x_5059_ = lean_unbox(v_snd_4972_);
lean_inc(v_fst_4971_);
lean_inc(v_fst_4967_);
lean_inc_ref(v_a_4951_);
v___x_5060_ = l_Lake_RemoteExec_Reclient_download(v_a_4951_, v_fst_4967_, v_fst_4971_, v___x_5059_);
if (lean_obj_tag(v___x_5060_) == 0)
{
lean_object* v_a_5061_; 
v_a_5061_ = lean_ctor_get(v___x_5060_, 0);
lean_inc(v_a_5061_);
lean_dec_ref_known(v___x_5060_, 1);
if (lean_obj_tag(v_a_5061_) == 0)
{
lean_object* v_a_5062_; lean_object* v___x_5063_; uint8_t v___x_5064_; uint8_t v___x_5065_; 
v_a_5062_ = lean_ctor_get(v_a_5061_, 0);
lean_inc_n(v_a_5062_, 2);
lean_dec_ref_known(v_a_5061_, 1);
v___x_5063_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_materialize_spec__3___closed__2));
v___x_5064_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_errorCode(v_a_5062_);
v___x_5065_ = l_List_elem___at___00Lake_RemoteExec_materialize_spec__0(v___x_5064_, v___x_5063_);
if (v___x_5065_ == 0)
{
uint32_t v___x_5066_; lean_object* v___x_5067_; uint8_t v___x_5068_; lean_object* v___x_5069_; 
lean_dec(v_a_5062_);
v___x_5066_ = 1000;
v___x_5067_ = l_IO_sleep(v___x_5066_);
v___x_5068_ = lean_unbox(v_snd_4972_);
lean_dec(v_snd_4972_);
lean_inc(v_fst_4971_);
lean_inc(v_fst_4967_);
lean_inc_ref(v_a_4951_);
v___x_5069_ = l_Lake_RemoteExec_Reclient_download(v_a_4951_, v_fst_4967_, v_fst_4971_, v___x_5068_);
if (lean_obj_tag(v___x_5069_) == 0)
{
lean_object* v_a_5070_; 
v_a_5070_ = lean_ctor_get(v___x_5069_, 0);
lean_inc(v_a_5070_);
lean_dec_ref_known(v___x_5069_, 1);
v___y_5054_ = v_left_5058_;
v_answer_5055_ = v_a_5070_;
goto v___jp_5053_;
}
else
{
lean_object* v_a_5071_; lean_object* v___x_5073_; uint8_t v_isShared_5074_; uint8_t v_isSharedCheck_5078_; 
lean_dec_ref(v_left_5058_);
lean_del_object(v___x_4987_);
lean_dec(v_snd_4985_);
lean_del_object(v___x_4982_);
lean_dec(v_fst_4980_);
lean_del_object(v___x_4978_);
lean_dec(v_fst_4976_);
lean_del_object(v___x_4974_);
lean_dec(v_fst_4971_);
lean_del_object(v___x_4969_);
lean_dec(v_fst_4967_);
lean_del_object(v___x_4963_);
lean_dec_ref(v_a_4951_);
v_a_5071_ = lean_ctor_get(v___x_5069_, 0);
v_isSharedCheck_5078_ = !lean_is_exclusive(v___x_5069_);
if (v_isSharedCheck_5078_ == 0)
{
v___x_5073_ = v___x_5069_;
v_isShared_5074_ = v_isSharedCheck_5078_;
goto v_resetjp_5072_;
}
else
{
lean_inc(v_a_5071_);
lean_dec(v___x_5069_);
v___x_5073_ = lean_box(0);
v_isShared_5074_ = v_isSharedCheck_5078_;
goto v_resetjp_5072_;
}
v_resetjp_5072_:
{
lean_object* v___x_5076_; 
if (v_isShared_5074_ == 0)
{
v___x_5076_ = v___x_5073_;
goto v_reusejp_5075_;
}
else
{
lean_object* v_reuseFailAlloc_5077_; 
v_reuseFailAlloc_5077_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5077_, 0, v_a_5071_);
v___x_5076_ = v_reuseFailAlloc_5077_;
goto v_reusejp_5075_;
}
v_reusejp_5075_:
{
return v___x_5076_;
}
}
}
}
else
{
lean_del_object(v___x_4974_);
lean_dec(v_snd_4972_);
lean_dec(v_fst_4971_);
lean_del_object(v___x_4969_);
lean_dec_ref(v_a_4951_);
v___y_5015_ = v_left_5058_;
v_a_5016_ = v_a_5062_;
goto v___jp_5014_;
}
}
else
{
lean_dec(v_snd_4972_);
v___y_5054_ = v_left_5058_;
v_answer_5055_ = v_a_5061_;
goto v___jp_5053_;
}
}
else
{
lean_object* v_a_5079_; lean_object* v___x_5081_; uint8_t v_isShared_5082_; uint8_t v_isSharedCheck_5086_; 
lean_dec_ref(v_left_5058_);
lean_del_object(v___x_4987_);
lean_dec(v_snd_4985_);
lean_del_object(v___x_4982_);
lean_dec(v_fst_4980_);
lean_del_object(v___x_4978_);
lean_dec(v_fst_4976_);
lean_del_object(v___x_4974_);
lean_dec(v_snd_4972_);
lean_dec(v_fst_4971_);
lean_del_object(v___x_4969_);
lean_dec(v_fst_4967_);
lean_del_object(v___x_4963_);
lean_dec_ref(v_a_4951_);
v_a_5079_ = lean_ctor_get(v___x_5060_, 0);
v_isSharedCheck_5086_ = !lean_is_exclusive(v___x_5060_);
if (v_isSharedCheck_5086_ == 0)
{
v___x_5081_ = v___x_5060_;
v_isShared_5082_ = v_isSharedCheck_5086_;
goto v_resetjp_5080_;
}
else
{
lean_inc(v_a_5079_);
lean_dec(v___x_5060_);
v___x_5081_ = lean_box(0);
v_isShared_5082_ = v_isSharedCheck_5086_;
goto v_resetjp_5080_;
}
v_resetjp_5080_:
{
lean_object* v___x_5084_; 
if (v_isShared_5082_ == 0)
{
v___x_5084_ = v___x_5081_;
goto v_reusejp_5083_;
}
else
{
lean_object* v_reuseFailAlloc_5085_; 
v_reuseFailAlloc_5085_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5085_, 0, v_a_5079_);
v___x_5084_ = v_reuseFailAlloc_5085_;
goto v_reusejp_5083_;
}
v_reusejp_5083_:
{
return v___x_5084_;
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
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_materialize_spec__3___boxed(lean_object* v_a_5135_, lean_object* v_as_5136_, lean_object* v_sz_5137_, lean_object* v_i_5138_, lean_object* v_b_5139_, lean_object* v___y_5140_){
_start:
{
size_t v_sz_boxed_5141_; size_t v_i_boxed_5142_; lean_object* v_res_5143_; 
v_sz_boxed_5141_ = lean_unbox_usize(v_sz_5137_);
lean_dec(v_sz_5137_);
v_i_boxed_5142_ = lean_unbox_usize(v_i_5138_);
lean_dec(v_i_5138_);
v_res_5143_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_materialize_spec__3(v_a_5135_, v_as_5136_, v_sz_boxed_5141_, v_i_boxed_5142_, v_b_5139_);
lean_dec_ref(v_as_5136_);
return v_res_5143_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_materialize___lam__1(lean_object* v_cfg_5146_, lean_object* v_fetched_5147_, lean_object* v_files_5148_){
_start:
{
lean_object* v___x_5150_; 
v___x_5150_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_start(v_cfg_5146_);
if (lean_obj_tag(v___x_5150_) == 0)
{
lean_object* v_a_5151_; lean_object* v_written_5152_; lean_object* v_placed_5153_; lean_object* v___x_5154_; lean_object* v___x_5155_; lean_object* v___x_5156_; lean_object* v___x_5157_; lean_object* v___x_5158_; size_t v_sz_5159_; size_t v___x_5160_; lean_object* v___x_5161_; 
v_a_5151_ = lean_ctor_get(v___x_5150_, 0);
lean_inc(v_a_5151_);
lean_dec_ref_known(v___x_5150_, 1);
v_written_5152_ = lean_unsigned_to_nat(0u);
v_placed_5153_ = ((lean_object*)(l_Lake_RemoteExec_materialize___lam__1___closed__0));
v___x_5154_ = lean_box(0);
v___x_5155_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5155_, 0, v_fetched_5147_);
lean_ctor_set(v___x_5155_, 1, v_placed_5153_);
v___x_5156_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5156_, 0, v_written_5152_);
lean_ctor_set(v___x_5156_, 1, v___x_5155_);
v___x_5157_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5157_, 0, v_written_5152_);
lean_ctor_set(v___x_5157_, 1, v___x_5156_);
v___x_5158_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5158_, 0, v___x_5154_);
lean_ctor_set(v___x_5158_, 1, v___x_5157_);
v_sz_5159_ = lean_array_size(v_files_5148_);
v___x_5160_ = ((size_t)0ULL);
v___x_5161_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_materialize_spec__3(v_a_5151_, v_files_5148_, v_sz_5159_, v___x_5160_, v___x_5158_);
if (lean_obj_tag(v___x_5161_) == 0)
{
lean_object* v_a_5162_; lean_object* v___x_5164_; uint8_t v_isShared_5165_; uint8_t v_isSharedCheck_5180_; 
v_a_5162_ = lean_ctor_get(v___x_5161_, 0);
v_isSharedCheck_5180_ = !lean_is_exclusive(v___x_5161_);
if (v_isSharedCheck_5180_ == 0)
{
v___x_5164_ = v___x_5161_;
v_isShared_5165_ = v_isSharedCheck_5180_;
goto v_resetjp_5163_;
}
else
{
lean_inc(v_a_5162_);
lean_dec(v___x_5161_);
v___x_5164_ = lean_box(0);
v_isShared_5165_ = v_isSharedCheck_5180_;
goto v_resetjp_5163_;
}
v_resetjp_5163_:
{
lean_object* v_fst_5166_; 
v_fst_5166_ = lean_ctor_get(v_a_5162_, 0);
if (lean_obj_tag(v_fst_5166_) == 0)
{
lean_object* v_snd_5167_; lean_object* v_snd_5168_; lean_object* v_fst_5169_; lean_object* v_fst_5170_; lean_object* v___x_5171_; lean_object* v___x_5172_; lean_object* v___x_5174_; 
v_snd_5167_ = lean_ctor_get(v_a_5162_, 1);
lean_inc(v_snd_5167_);
lean_dec(v_a_5162_);
v_snd_5168_ = lean_ctor_get(v_snd_5167_, 1);
lean_inc(v_snd_5168_);
v_fst_5169_ = lean_ctor_get(v_snd_5167_, 0);
lean_inc(v_fst_5169_);
lean_dec(v_snd_5167_);
v_fst_5170_ = lean_ctor_get(v_snd_5168_, 0);
lean_inc(v_fst_5170_);
lean_dec(v_snd_5168_);
v___x_5171_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_5171_, 0, v_fst_5169_);
lean_ctor_set(v___x_5171_, 1, v_written_5152_);
lean_ctor_set(v___x_5171_, 2, v_fst_5170_);
v___x_5172_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5172_, 0, v___x_5171_);
if (v_isShared_5165_ == 0)
{
lean_ctor_set(v___x_5164_, 0, v___x_5172_);
v___x_5174_ = v___x_5164_;
goto v_reusejp_5173_;
}
else
{
lean_object* v_reuseFailAlloc_5175_; 
v_reuseFailAlloc_5175_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5175_, 0, v___x_5172_);
v___x_5174_ = v_reuseFailAlloc_5175_;
goto v_reusejp_5173_;
}
v_reusejp_5173_:
{
return v___x_5174_;
}
}
else
{
lean_object* v_val_5176_; lean_object* v___x_5178_; 
lean_inc_ref(v_fst_5166_);
lean_dec(v_a_5162_);
v_val_5176_ = lean_ctor_get(v_fst_5166_, 0);
lean_inc(v_val_5176_);
lean_dec_ref_known(v_fst_5166_, 1);
if (v_isShared_5165_ == 0)
{
lean_ctor_set(v___x_5164_, 0, v_val_5176_);
v___x_5178_ = v___x_5164_;
goto v_reusejp_5177_;
}
else
{
lean_object* v_reuseFailAlloc_5179_; 
v_reuseFailAlloc_5179_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5179_, 0, v_val_5176_);
v___x_5178_ = v_reuseFailAlloc_5179_;
goto v_reusejp_5177_;
}
v_reusejp_5177_:
{
return v___x_5178_;
}
}
}
}
else
{
lean_object* v_a_5181_; lean_object* v___x_5183_; uint8_t v_isShared_5184_; uint8_t v_isSharedCheck_5188_; 
v_a_5181_ = lean_ctor_get(v___x_5161_, 0);
v_isSharedCheck_5188_ = !lean_is_exclusive(v___x_5161_);
if (v_isSharedCheck_5188_ == 0)
{
v___x_5183_ = v___x_5161_;
v_isShared_5184_ = v_isSharedCheck_5188_;
goto v_resetjp_5182_;
}
else
{
lean_inc(v_a_5181_);
lean_dec(v___x_5161_);
v___x_5183_ = lean_box(0);
v_isShared_5184_ = v_isSharedCheck_5188_;
goto v_resetjp_5182_;
}
v_resetjp_5182_:
{
lean_object* v___x_5186_; 
if (v_isShared_5184_ == 0)
{
v___x_5186_ = v___x_5183_;
goto v_reusejp_5185_;
}
else
{
lean_object* v_reuseFailAlloc_5187_; 
v_reuseFailAlloc_5187_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5187_, 0, v_a_5181_);
v___x_5186_ = v_reuseFailAlloc_5187_;
goto v_reusejp_5185_;
}
v_reusejp_5185_:
{
return v___x_5186_;
}
}
}
}
else
{
lean_object* v_a_5189_; lean_object* v___x_5191_; uint8_t v_isShared_5192_; uint8_t v_isSharedCheck_5196_; 
lean_dec_ref(v_fetched_5147_);
v_a_5189_ = lean_ctor_get(v___x_5150_, 0);
v_isSharedCheck_5196_ = !lean_is_exclusive(v___x_5150_);
if (v_isSharedCheck_5196_ == 0)
{
v___x_5191_ = v___x_5150_;
v_isShared_5192_ = v_isSharedCheck_5196_;
goto v_resetjp_5190_;
}
else
{
lean_inc(v_a_5189_);
lean_dec(v___x_5150_);
v___x_5191_ = lean_box(0);
v_isShared_5192_ = v_isSharedCheck_5196_;
goto v_resetjp_5190_;
}
v_resetjp_5190_:
{
lean_object* v___x_5194_; 
if (v_isShared_5192_ == 0)
{
v___x_5194_ = v___x_5191_;
goto v_reusejp_5193_;
}
else
{
lean_object* v_reuseFailAlloc_5195_; 
v_reuseFailAlloc_5195_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5195_, 0, v_a_5189_);
v___x_5194_ = v_reuseFailAlloc_5195_;
goto v_reusejp_5193_;
}
v_reusejp_5193_:
{
return v___x_5194_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_materialize___lam__1___boxed(lean_object* v_cfg_5197_, lean_object* v_fetched_5198_, lean_object* v_files_5199_, lean_object* v___y_5200_){
_start:
{
lean_object* v_res_5201_; 
v_res_5201_ = l_Lake_RemoteExec_materialize___lam__1(v_cfg_5197_, v_fetched_5198_, v_files_5199_);
lean_dec_ref(v_files_5199_);
return v_res_5201_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_materialize(lean_object* v_cfg_5202_, lean_object* v_files_5203_, lean_object* v_fetched_5204_){
_start:
{
lean_object* v___f_5206_; lean_object* v___f_5207_; lean_object* v___x_5208_; 
v___f_5206_ = ((lean_object*)(l_Lake_RemoteExec_probe___closed__0));
v___f_5207_ = lean_alloc_closure((void*)(l_Lake_RemoteExec_materialize___lam__1___boxed), 4, 3);
lean_closure_set(v___f_5207_, 0, v_cfg_5202_);
lean_closure_set(v___f_5207_, 1, v_fetched_5204_);
lean_closure_set(v___f_5207_, 2, v_files_5203_);
v___x_5208_ = l___private_Lake_Util_RemoteExec_0__Lake_RemoteExec_clientIO___redArg(v___f_5207_, v___f_5206_);
return v___x_5208_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_materialize___boxed(lean_object* v_cfg_5209_, lean_object* v_files_5210_, lean_object* v_fetched_5211_, lean_object* v_a_5212_){
_start:
{
lean_object* v_res_5213_; 
v_res_5213_ = l_Lake_RemoteExec_materialize(v_cfg_5209_, v_files_5210_, v_fetched_5211_);
return v_res_5213_;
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
