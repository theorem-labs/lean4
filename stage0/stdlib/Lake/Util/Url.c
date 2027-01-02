// Lean compiler output
// Module: Lake.Util.Url
// Imports: public import Lake.Util.Log import Lake.Util.JsonObject import Lake.Util.Proc public import Lake.Util.CacheToken import Init.Data.String.TakeDrop import Init.Data.String.Search import Init.Data.String.Modify import Init.TacticsExtra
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
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_string_utf8_set(lean_object*, lean_object*, uint32_t);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
uint32_t lean_uint32_add(uint32_t, uint32_t);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_pos_x21(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_Json_parse(lean_object*);
lean_object* l_Lean_Json_getObj_x3f(lean_object*);
lean_object* l_Lake_JsonObject_getJson_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Float_fromJson_x3f(lean_object*);
double lean_float_of_nat(lean_object*);
uint8_t lean_float_decLt(double, double);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint32_t lean_uint32_shift_right(uint32_t, uint32_t);
uint8_t lean_uint32_to_uint8(uint32_t);
uint8_t lean_uint8_land(uint8_t, uint8_t);
uint8_t lean_uint8_lor(uint8_t, uint8_t);
lean_object* lean_string_push(lean_object*, uint32_t);
uint8_t lean_uint8_shift_right(uint8_t, uint8_t);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
lean_object* lean_array_get_size(lean_object*);
lean_object* l_Lean_Json_getNat_x3f(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lake_CacheToken_curlHeaderLine(lean_object*);
lean_object* l_IO_FS_Handle_putStrLn(lean_object*, lean_object*);
lean_object* lean_io_prim_handle_flush(lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* lean_io_create_tempfile();
lean_object* lean_io_remove_file(lean_object*);
lean_object* l_Lake_CacheToken_renew(lean_object*, lean_object*);
lean_object* l_Lake_CacheToken_refused(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
extern lean_object* l_Lake_CacheToken_cmdVar;
lean_object* l_Lake_CacheToken_get_x3f(lean_object*);
lean_object* l_Lake_captureProc_x27(lean_object*, lean_object*);
lean_object* lean_io_getenv(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l_IO_FS_readFile(lean_object*);
lean_object* l_String_Slice_trimAscii(lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_CacheToken_renew___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_CacheToken_refused___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint32_t l_Lake_hexEncodeByte(uint8_t);
LEAN_EXPORT lean_object* l_Lake_hexEncodeByte___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_uriEscapeByte(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_uriEscapeByte___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_foldlUtf8M___redArg___lam__0(uint32_t, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_foldlUtf8M___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_foldlUtf8M___redArg___lam__1(uint32_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_foldlUtf8M___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_foldlUtf8M___redArg___lam__2(uint32_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_foldlUtf8M___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_foldlUtf8M___redArg___lam__4(uint32_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_foldlUtf8M___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_foldlUtf8M___redArg___lam__3(uint32_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_foldlUtf8M___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_foldlUtf8M___redArg(lean_object*, uint32_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_foldlUtf8M___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_foldlUtf8M(lean_object*, lean_object*, lean_object*, uint32_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_foldlUtf8M___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_foldlUtf8___redArg___lam__0(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_foldlUtf8___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_foldlUtf8___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_foldlUtf8___redArg___closed__0 = (const lean_object*)&l_Lake_foldlUtf8___redArg___closed__0_value;
static const lean_closure_object l_Lake_foldlUtf8___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_foldlUtf8___redArg___closed__1 = (const lean_object*)&l_Lake_foldlUtf8___redArg___closed__1_value;
static const lean_closure_object l_Lake_foldlUtf8___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_foldlUtf8___redArg___closed__2 = (const lean_object*)&l_Lake_foldlUtf8___redArg___closed__2_value;
static const lean_closure_object l_Lake_foldlUtf8___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_foldlUtf8___redArg___closed__3 = (const lean_object*)&l_Lake_foldlUtf8___redArg___closed__3_value;
static const lean_closure_object l_Lake_foldlUtf8___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_foldlUtf8___redArg___closed__4 = (const lean_object*)&l_Lake_foldlUtf8___redArg___closed__4_value;
static const lean_closure_object l_Lake_foldlUtf8___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_foldlUtf8___redArg___closed__5 = (const lean_object*)&l_Lake_foldlUtf8___redArg___closed__5_value;
static const lean_closure_object l_Lake_foldlUtf8___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_foldlUtf8___redArg___closed__6 = (const lean_object*)&l_Lake_foldlUtf8___redArg___closed__6_value;
static const lean_ctor_object l_Lake_foldlUtf8___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_foldlUtf8___redArg___closed__0_value),((lean_object*)&l_Lake_foldlUtf8___redArg___closed__1_value)}};
static const lean_object* l_Lake_foldlUtf8___redArg___closed__7 = (const lean_object*)&l_Lake_foldlUtf8___redArg___closed__7_value;
static const lean_ctor_object l_Lake_foldlUtf8___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_foldlUtf8___redArg___closed__7_value),((lean_object*)&l_Lake_foldlUtf8___redArg___closed__2_value),((lean_object*)&l_Lake_foldlUtf8___redArg___closed__3_value),((lean_object*)&l_Lake_foldlUtf8___redArg___closed__4_value),((lean_object*)&l_Lake_foldlUtf8___redArg___closed__5_value)}};
static const lean_object* l_Lake_foldlUtf8___redArg___closed__8 = (const lean_object*)&l_Lake_foldlUtf8___redArg___closed__8_value;
static const lean_ctor_object l_Lake_foldlUtf8___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_foldlUtf8___redArg___closed__8_value),((lean_object*)&l_Lake_foldlUtf8___redArg___closed__6_value)}};
static const lean_object* l_Lake_foldlUtf8___redArg___closed__9 = (const lean_object*)&l_Lake_foldlUtf8___redArg___closed__9_value;
LEAN_EXPORT lean_object* l_Lake_foldlUtf8___redArg(uint32_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_foldlUtf8___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_foldlUtf8(lean_object*, uint32_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_foldlUtf8___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_foldlUtf8M___at___00Lake_uriEscapeChar_spec__0(uint32_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_foldlUtf8M___at___00Lake_uriEscapeChar_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_uriEscapeChar(uint32_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_uriEscapeChar___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_isUriUnreservedMark(uint32_t);
LEAN_EXPORT lean_object* l_Lake_isUriUnreservedMark___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_uriEncodeChar(uint32_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_uriEncodeChar___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_uriEncode_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_uriEncode_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_uriEncode(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_uriEncode___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_uriEncode_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_uriEncode_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Internal_getCurl___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "CURL"};
static const lean_object* l_Lake_Internal_getCurl___closed__0 = (const lean_object*)&l_Lake_Internal_getCurl___closed__0_value;
static const lean_string_object l_Lake_Internal_getCurl___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "curl"};
static const lean_object* l_Lake_Internal_getCurl___closed__1 = (const lean_object*)&l_Lake_Internal_getCurl___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_Internal_getCurl();
LEAN_EXPORT lean_object* l_Lake_Internal_getCurl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_transferConnectSecs;
static const lean_string_object l_Lake_transferTimeoutArgs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "--connect-timeout"};
static const lean_object* l_Lake_transferTimeoutArgs___closed__0 = (const lean_object*)&l_Lake_transferTimeoutArgs___closed__0_value;
static const lean_string_object l_Lake_transferTimeoutArgs___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "3"};
static const lean_object* l_Lake_transferTimeoutArgs___closed__1 = (const lean_object*)&l_Lake_transferTimeoutArgs___closed__1_value;
static const lean_string_object l_Lake_transferTimeoutArgs___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "--speed-limit"};
static const lean_object* l_Lake_transferTimeoutArgs___closed__2 = (const lean_object*)&l_Lake_transferTimeoutArgs___closed__2_value;
static const lean_string_object l_Lake_transferTimeoutArgs___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "1024"};
static const lean_object* l_Lake_transferTimeoutArgs___closed__3 = (const lean_object*)&l_Lake_transferTimeoutArgs___closed__3_value;
static const lean_string_object l_Lake_transferTimeoutArgs___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "--speed-time"};
static const lean_object* l_Lake_transferTimeoutArgs___closed__4 = (const lean_object*)&l_Lake_transferTimeoutArgs___closed__4_value;
static lean_once_cell_t l_Lake_transferTimeoutArgs___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_transferTimeoutArgs___closed__5;
static lean_once_cell_t l_Lake_transferTimeoutArgs___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_transferTimeoutArgs___closed__6;
static lean_once_cell_t l_Lake_transferTimeoutArgs___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_transferTimeoutArgs___closed__7;
static lean_once_cell_t l_Lake_transferTimeoutArgs___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_transferTimeoutArgs___closed__8;
static lean_once_cell_t l_Lake_transferTimeoutArgs___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_transferTimeoutArgs___closed__9;
LEAN_EXPORT lean_object* l_Lake_transferTimeoutArgs(lean_object*);
LEAN_EXPORT lean_object* l_Lake_transferMaxSecs(lean_object*);
LEAN_EXPORT lean_object* l_Lake_transferMaxSecs___boxed(lean_object*);
static const lean_string_object l_Lake_transferRetryArgs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "--retry"};
static const lean_object* l_Lake_transferRetryArgs___closed__0 = (const lean_object*)&l_Lake_transferRetryArgs___closed__0_value;
static const lean_string_object l_Lake_transferRetryArgs___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "--retry-max-time"};
static const lean_object* l_Lake_transferRetryArgs___closed__1 = (const lean_object*)&l_Lake_transferRetryArgs___closed__1_value;
static lean_once_cell_t l_Lake_transferRetryArgs___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_transferRetryArgs___closed__2;
static const lean_array_object l_Lake_transferRetryArgs___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_transferRetryArgs___closed__3 = (const lean_object*)&l_Lake_transferRetryArgs___closed__3_value;
LEAN_EXPORT lean_object* l_Lake_transferRetryArgs(lean_object*, lean_object*);
static const lean_string_object l_Lake_TransferLimits_args___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "--max-filesize"};
static const lean_object* l_Lake_TransferLimits_args___closed__0 = (const lean_object*)&l_Lake_TransferLimits_args___closed__0_value;
static const lean_string_object l_Lake_TransferLimits_args___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "--max-time"};
static const lean_object* l_Lake_TransferLimits_args___closed__1 = (const lean_object*)&l_Lake_TransferLimits_args___closed__1_value;
static lean_once_cell_t l_Lake_TransferLimits_args___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_TransferLimits_args___closed__2;
LEAN_EXPORT lean_object* l_Lake_TransferLimits_args(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_isTransientFailure(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_isTransientFailure___boxed(lean_object*, lean_object*);
static const lean_string_object l_String_dropPrefix_x3f___at___00Lake_urlOrigin_x3f_spec__3___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "https://"};
static const lean_object* l_String_dropPrefix_x3f___at___00Lake_urlOrigin_x3f_spec__3___redArg___closed__0 = (const lean_object*)&l_String_dropPrefix_x3f___at___00Lake_urlOrigin_x3f_spec__3___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_urlOrigin_x3f_spec__3___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_urlOrigin_x3f_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_urlOrigin_x3f_spec__3___boxed(lean_object*, lean_object*);
static const lean_string_object l_String_dropPrefix_x3f___at___00Lake_urlOrigin_x3f_spec__4___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "http://"};
static const lean_object* l_String_dropPrefix_x3f___at___00Lake_urlOrigin_x3f_spec__4___redArg___closed__0 = (const lean_object*)&l_String_dropPrefix_x3f___at___00Lake_urlOrigin_x3f_spec__4___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_urlOrigin_x3f_spec__4___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_urlOrigin_x3f_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_urlOrigin_x3f_spec__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_urlOrigin_x3f_spec__1_spec__1___redArg(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_urlOrigin_x3f_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lake_urlOrigin_x3f_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lake_urlOrigin_x3f_spec__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_urlOrigin_x3f_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_urlOrigin_x3f_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_mapAux___at___00Lake_urlOrigin_x3f_spec__2(lean_object*, lean_object*);
static const lean_string_object l_Lake_urlOrigin_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "://"};
static const lean_object* l_Lake_urlOrigin_x3f___closed__0 = (const lean_object*)&l_Lake_urlOrigin_x3f___closed__0_value;
static const lean_string_object l_Lake_urlOrigin_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "https"};
static const lean_object* l_Lake_urlOrigin_x3f___closed__1 = (const lean_object*)&l_Lake_urlOrigin_x3f___closed__1_value;
static const lean_string_object l_Lake_urlOrigin_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "http"};
static const lean_object* l_Lake_urlOrigin_x3f___closed__2 = (const lean_object*)&l_Lake_urlOrigin_x3f___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_urlOrigin_x3f(lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_urlOrigin_x3f_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_urlOrigin_x3f_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_parallelConnectArgs_spec__0(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_parallelConnectArgs_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_parallelConnectArgs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "--parallel-immediate"};
static const lean_object* l_Lake_parallelConnectArgs___closed__0 = (const lean_object*)&l_Lake_parallelConnectArgs___closed__0_value;
static const lean_array_object l_Lake_parallelConnectArgs___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l_Lake_parallelConnectArgs___closed__0_value)}};
static const lean_object* l_Lake_parallelConnectArgs___closed__1 = (const lean_object*)&l_Lake_parallelConnectArgs___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_parallelConnectArgs(lean_object*);
LEAN_EXPORT lean_object* l_Lake_parallelConnectArgs___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_isCredentialSafe_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_isCredentialSafe_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_isCredentialSafe_spec__1(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_isCredentialSafe_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_isCredentialSafe_spec__2(uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_isCredentialSafe_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_isCredentialSafe___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "localhost"};
static const lean_object* l_Lake_isCredentialSafe___closed__0 = (const lean_object*)&l_Lake_isCredentialSafe___closed__0_value;
static const lean_string_object l_Lake_isCredentialSafe___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "[::1]"};
static const lean_object* l_Lake_isCredentialSafe___closed__1 = (const lean_object*)&l_Lake_isCredentialSafe___closed__1_value;
static const lean_string_object l_Lake_isCredentialSafe___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "127."};
static const lean_object* l_Lake_isCredentialSafe___closed__2 = (const lean_object*)&l_Lake_isCredentialSafe___closed__2_value;
static const lean_string_object l_Lake_isCredentialSafe___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l_Lake_isCredentialSafe___closed__3 = (const lean_object*)&l_Lake_isCredentialSafe___closed__3_value;
static const lean_string_object l_Lake_isCredentialSafe___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_Lake_isCredentialSafe___closed__4 = (const lean_object*)&l_Lake_isCredentialSafe___closed__4_value;
LEAN_EXPORT uint8_t l_Lake_isCredentialSafe(lean_object*);
LEAN_EXPORT lean_object* l_Lake_isCredentialSafe___boxed(lean_object*);
static const lean_string_object l_Lake_cacheTokenFor_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "refusing to send the token of `"};
static const lean_object* l_Lake_cacheTokenFor_x3f___closed__0 = (const lean_object*)&l_Lake_cacheTokenFor_x3f___closed__0_value;
static lean_once_cell_t l_Lake_cacheTokenFor_x3f___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_cacheTokenFor_x3f___closed__1;
static const lean_string_object l_Lake_cacheTokenFor_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "` to "};
static const lean_object* l_Lake_cacheTokenFor_x3f___closed__2 = (const lean_object*)&l_Lake_cacheTokenFor_x3f___closed__2_value;
static lean_once_cell_t l_Lake_cacheTokenFor_x3f___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_cacheTokenFor_x3f___closed__3;
static const lean_string_object l_Lake_cacheTokenFor_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 139, .m_capacity = 139, .m_length = 138, .m_data = " over unencrypted HTTP; the artifact and usage endpoints of the service that `LAKE_REMOTE_CACHE` names must use HTTPS (or a loopback host)"};
static const lean_object* l_Lake_cacheTokenFor_x3f___closed__4 = (const lean_object*)&l_Lake_cacheTokenFor_x3f___closed__4_value;
LEAN_EXPORT lean_object* l_Lake_cacheTokenFor_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_cacheTokenFor_x3f___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_curlLeadArgs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-q"};
static const lean_object* l_Lake_curlLeadArgs___closed__0 = (const lean_object*)&l_Lake_curlLeadArgs___closed__0_value;
static const lean_array_object l_Lake_curlLeadArgs___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l_Lake_curlLeadArgs___closed__0_value)}};
static const lean_object* l_Lake_curlLeadArgs___closed__1 = (const lean_object*)&l_Lake_curlLeadArgs___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_curlLeadArgs(lean_object*);
LEAN_EXPORT lean_object* l_Lake_curlLeadArgs___boxed(lean_object*);
static const lean_string_object l_Lake_curlFollowArgs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-L"};
static const lean_object* l_Lake_curlFollowArgs___closed__0 = (const lean_object*)&l_Lake_curlFollowArgs___closed__0_value;
static const lean_array_object l_Lake_curlFollowArgs___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l_Lake_curlFollowArgs___closed__0_value)}};
static const lean_object* l_Lake_curlFollowArgs___closed__1 = (const lean_object*)&l_Lake_curlFollowArgs___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_curlFollowArgs(lean_object*);
LEAN_EXPORT lean_object* l_Lake_curlFollowArgs___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_retryWithNewToken___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_retryWithNewToken___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_retryWithNewToken___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_retryWithNewToken___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_retryWithNewToken(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_retryWithNewToken___at___00Lake_withCacheToken_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_retryWithNewToken___at___00Lake_withCacheToken_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_retryWithNewToken___at___00Lake_withCacheToken_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_retryWithNewToken___at___00Lake_withCacheToken_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withCacheToken___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withCacheToken___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withCacheToken___redArg(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withCacheToken___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withCacheToken(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withCacheToken___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00Lake_withCacheTokenRequest_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00Lake_withCacheTokenRequest_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00Lake_withCacheTokenRequest_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00Lake_withCacheTokenRequest_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withCacheTokenRequest___redArg___lam__0(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withCacheTokenRequest___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_withCacheTokenRequest___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "--config"};
static const lean_object* l_Lake_withCacheTokenRequest___redArg___lam__1___closed__0 = (const lean_object*)&l_Lake_withCacheTokenRequest___redArg___lam__1___closed__0_value;
static lean_once_cell_t l_Lake_withCacheTokenRequest___redArg___lam__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_withCacheTokenRequest___redArg___lam__1___closed__1;
LEAN_EXPORT lean_object* l_Lake_withCacheTokenRequest___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withCacheTokenRequest___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withCacheTokenRequest___redArg___lam__2(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withCacheTokenRequest___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withCacheTokenRequest___redArg(lean_object*, uint8_t, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withCacheTokenRequest___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withCacheTokenRequest(lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_withCacheTokenRequest___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Option_fromJson_x3f___at___00Lake_curlResponseCode_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Option_fromJson_x3f___at___00Lake_curlResponseCode_spec__0___closed__0 = (const lean_object*)&l_Lean_Option_fromJson_x3f___at___00Lake_curlResponseCode_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lake_curlResponseCode_spec__0(lean_object*);
static const lean_string_object l_Lake_curlResponseCode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "curl produced invalid JSON output: "};
static const lean_object* l_Lake_curlResponseCode___closed__0 = (const lean_object*)&l_Lake_curlResponseCode___closed__0_value;
static const lean_string_object l_Lake_curlResponseCode___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "; received:\n"};
static const lean_object* l_Lake_curlResponseCode___closed__1 = (const lean_object*)&l_Lake_curlResponseCode___closed__1_value;
static const lean_string_object l_Lake_curlResponseCode___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 68, .m_capacity = 68, .m_length = 67, .m_data = "curl's JSON output did not contain a response code; JSON received:\n"};
static const lean_object* l_Lake_curlResponseCode___closed__2 = (const lean_object*)&l_Lake_curlResponseCode___closed__2_value;
static const lean_string_object l_Lake_curlResponseCode___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "response_code"};
static const lean_object* l_Lake_curlResponseCode___closed__3 = (const lean_object*)&l_Lake_curlResponseCode___closed__3_value;
static const lean_string_object l_Lake_curlResponseCode___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "http_code"};
static const lean_object* l_Lake_curlResponseCode___closed__4 = (const lean_object*)&l_Lake_curlResponseCode___closed__4_value;
static const lean_string_object l_Lake_curlResponseCode___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "http_code: "};
static const lean_object* l_Lake_curlResponseCode___closed__5 = (const lean_object*)&l_Lake_curlResponseCode___closed__5_value;
static const lean_string_object l_Lake_curlResponseCode___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 61, .m_capacity = 61, .m_length = 60, .m_data = "curl's JSON output contained an invalid JSON response code: "};
static const lean_object* l_Lake_curlResponseCode___closed__6 = (const lean_object*)&l_Lake_curlResponseCode___closed__6_value;
static const lean_string_object l_Lake_curlResponseCode___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "; JSON received:\n"};
static const lean_object* l_Lake_curlResponseCode___closed__7 = (const lean_object*)&l_Lake_curlResponseCode___closed__7_value;
LEAN_EXPORT lean_object* l_Lake_curlResponseCode(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_curlResponseCode___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Option_fromJson_x3f___at___00Lake_curlSentRequest_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Option_fromJson_x3f___at___00Lake_curlSentRequest_spec__0___closed__0 = (const lean_object*)&l_Lean_Option_fromJson_x3f___at___00Lake_curlSentRequest_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lake_curlSentRequest_spec__0(lean_object*);
static const lean_string_object l_Lake_curlSentRequest___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "time_pretransfer"};
static const lean_object* l_Lake_curlSentRequest___closed__0 = (const lean_object*)&l_Lake_curlSentRequest___closed__0_value;
static lean_once_cell_t l_Lake_curlSentRequest___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static double l_Lake_curlSentRequest___closed__1;
LEAN_EXPORT uint8_t l_Lake_curlSentRequest(lean_object*);
LEAN_EXPORT lean_object* l_Lake_curlSentRequest___boxed(lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_getUrl_x3f_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-H"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_getUrl_x3f_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_getUrl_x3f_spec__0___closed__0_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_getUrl_x3f_spec__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_getUrl_x3f_spec__0___closed__1;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_getUrl_x3f_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_getUrl_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lake_getUrl_x3f___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(1, 1, 1, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_getUrl_x3f___lam__0___closed__0 = (const lean_object*)&l_Lake_getUrl_x3f___lam__0___closed__0_value;
static const lean_array_object l_Lake_getUrl_x3f___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_getUrl_x3f___lam__0___closed__1 = (const lean_object*)&l_Lake_getUrl_x3f___lam__0___closed__1_value;
static const lean_string_object l_Lake_getUrl_x3f___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-s"};
static const lean_object* l_Lake_getUrl_x3f___lam__0___closed__2 = (const lean_object*)&l_Lake_getUrl_x3f___lam__0___closed__2_value;
static const lean_string_object l_Lake_getUrl_x3f___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-w"};
static const lean_object* l_Lake_getUrl_x3f___lam__0___closed__3 = (const lean_object*)&l_Lake_getUrl_x3f___lam__0___closed__3_value;
static const lean_string_object l_Lake_getUrl_x3f___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "%{stderr}%{json}\n"};
static const lean_object* l_Lake_getUrl_x3f___lam__0___closed__4 = (const lean_object*)&l_Lake_getUrl_x3f___lam__0___closed__4_value;
static const lean_string_object l_Lake_getUrl_x3f___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-o"};
static const lean_object* l_Lake_getUrl_x3f___lam__0___closed__5 = (const lean_object*)&l_Lake_getUrl_x3f___lam__0___closed__5_value;
static lean_once_cell_t l_Lake_getUrl_x3f___lam__0___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_getUrl_x3f___lam__0___closed__6;
static lean_once_cell_t l_Lake_getUrl_x3f___lam__0___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_getUrl_x3f___lam__0___closed__7;
static lean_once_cell_t l_Lake_getUrl_x3f___lam__0___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_getUrl_x3f___lam__0___closed__8;
static lean_once_cell_t l_Lake_getUrl_x3f___lam__0___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_getUrl_x3f___lam__0___closed__9;
LEAN_EXPORT lean_object* l_Lake_getUrl_x3f___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getUrl_x3f___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_getUrl_x3f___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "failed to GET URL, error "};
static const lean_object* l_Lake_getUrl_x3f___lam__1___closed__0 = (const lean_object*)&l_Lake_getUrl_x3f___lam__1___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_getUrl_x3f___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getUrl_x3f___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getUrl_x3f(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getUrl_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_getUrl___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*4, .m_other = 0, .m_tag = 246}, .m_size = 4, .m_capacity = 4, .m_data = {((lean_object*)&l_Lake_getUrl_x3f___lam__0___closed__2_value),((lean_object*)&l_Lake_curlFollowArgs___closed__0_value),((lean_object*)&l_Lake_transferRetryArgs___closed__0_value),((lean_object*)&l_Lake_transferTimeoutArgs___closed__1_value)}};
static const lean_object* l_Lake_getUrl___closed__0 = (const lean_object*)&l_Lake_getUrl___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_getUrl(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getUrl___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint32_t l_Lake_hexEncodeByte(uint8_t v_b_1_){
_start:
{
uint8_t v___x_2_; uint8_t v___x_3_; 
v___x_2_ = 0;
v___x_3_ = lean_uint8_dec_eq(v_b_1_, v___x_2_);
if (v___x_3_ == 0)
{
uint8_t v___x_4_; uint8_t v___x_5_; 
v___x_4_ = 1;
v___x_5_ = lean_uint8_dec_eq(v_b_1_, v___x_4_);
if (v___x_5_ == 0)
{
uint8_t v___x_6_; uint8_t v___x_7_; 
v___x_6_ = 2;
v___x_7_ = lean_uint8_dec_eq(v_b_1_, v___x_6_);
if (v___x_7_ == 0)
{
uint8_t v___x_8_; uint8_t v___x_9_; 
v___x_8_ = 3;
v___x_9_ = lean_uint8_dec_eq(v_b_1_, v___x_8_);
if (v___x_9_ == 0)
{
uint8_t v___x_10_; uint8_t v___x_11_; 
v___x_10_ = 4;
v___x_11_ = lean_uint8_dec_eq(v_b_1_, v___x_10_);
if (v___x_11_ == 0)
{
uint8_t v___x_12_; uint8_t v___x_13_; 
v___x_12_ = 5;
v___x_13_ = lean_uint8_dec_eq(v_b_1_, v___x_12_);
if (v___x_13_ == 0)
{
uint8_t v___x_14_; uint8_t v___x_15_; 
v___x_14_ = 6;
v___x_15_ = lean_uint8_dec_eq(v_b_1_, v___x_14_);
if (v___x_15_ == 0)
{
uint8_t v___x_16_; uint8_t v___x_17_; 
v___x_16_ = 7;
v___x_17_ = lean_uint8_dec_eq(v_b_1_, v___x_16_);
if (v___x_17_ == 0)
{
uint8_t v___x_18_; uint8_t v___x_19_; 
v___x_18_ = 8;
v___x_19_ = lean_uint8_dec_eq(v_b_1_, v___x_18_);
if (v___x_19_ == 0)
{
uint8_t v___x_20_; uint8_t v___x_21_; 
v___x_20_ = 9;
v___x_21_ = lean_uint8_dec_eq(v_b_1_, v___x_20_);
if (v___x_21_ == 0)
{
uint8_t v___x_22_; uint8_t v___x_23_; 
v___x_22_ = 10;
v___x_23_ = lean_uint8_dec_eq(v_b_1_, v___x_22_);
if (v___x_23_ == 0)
{
uint8_t v___x_24_; uint8_t v___x_25_; 
v___x_24_ = 11;
v___x_25_ = lean_uint8_dec_eq(v_b_1_, v___x_24_);
if (v___x_25_ == 0)
{
uint8_t v___x_26_; uint8_t v___x_27_; 
v___x_26_ = 12;
v___x_27_ = lean_uint8_dec_eq(v_b_1_, v___x_26_);
if (v___x_27_ == 0)
{
uint8_t v___x_28_; uint8_t v___x_29_; 
v___x_28_ = 13;
v___x_29_ = lean_uint8_dec_eq(v_b_1_, v___x_28_);
if (v___x_29_ == 0)
{
uint8_t v___x_30_; uint8_t v___x_31_; 
v___x_30_ = 14;
v___x_31_ = lean_uint8_dec_eq(v_b_1_, v___x_30_);
if (v___x_31_ == 0)
{
uint8_t v___x_32_; uint8_t v___x_33_; 
v___x_32_ = 15;
v___x_33_ = lean_uint8_dec_eq(v_b_1_, v___x_32_);
if (v___x_33_ == 0)
{
uint32_t v___x_34_; 
v___x_34_ = 42;
return v___x_34_;
}
else
{
uint32_t v___x_35_; 
v___x_35_ = 70;
return v___x_35_;
}
}
else
{
uint32_t v___x_36_; 
v___x_36_ = 69;
return v___x_36_;
}
}
else
{
uint32_t v___x_37_; 
v___x_37_ = 68;
return v___x_37_;
}
}
else
{
uint32_t v___x_38_; 
v___x_38_ = 67;
return v___x_38_;
}
}
else
{
uint32_t v___x_39_; 
v___x_39_ = 66;
return v___x_39_;
}
}
else
{
uint32_t v___x_40_; 
v___x_40_ = 65;
return v___x_40_;
}
}
else
{
uint32_t v___x_41_; 
v___x_41_ = 57;
return v___x_41_;
}
}
else
{
uint32_t v___x_42_; 
v___x_42_ = 56;
return v___x_42_;
}
}
else
{
uint32_t v___x_43_; 
v___x_43_ = 55;
return v___x_43_;
}
}
else
{
uint32_t v___x_44_; 
v___x_44_ = 54;
return v___x_44_;
}
}
else
{
uint32_t v___x_45_; 
v___x_45_ = 53;
return v___x_45_;
}
}
else
{
uint32_t v___x_46_; 
v___x_46_ = 52;
return v___x_46_;
}
}
else
{
uint32_t v___x_47_; 
v___x_47_ = 51;
return v___x_47_;
}
}
else
{
uint32_t v___x_48_; 
v___x_48_ = 50;
return v___x_48_;
}
}
else
{
uint32_t v___x_49_; 
v___x_49_ = 49;
return v___x_49_;
}
}
else
{
uint32_t v___x_50_; 
v___x_50_ = 48;
return v___x_50_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_hexEncodeByte___boxed(lean_object* v_b_51_){
_start:
{
uint8_t v_b_boxed_52_; uint32_t v_res_53_; lean_object* v_r_54_; 
v_b_boxed_52_ = lean_unbox(v_b_51_);
v_res_53_ = l_Lake_hexEncodeByte(v_b_boxed_52_);
v_r_54_ = lean_box_uint32(v_res_53_);
return v_r_54_;
}
}
LEAN_EXPORT lean_object* l_Lake_uriEscapeByte(uint8_t v_b_55_, lean_object* v_s_56_){
_start:
{
uint32_t v___x_57_; lean_object* v___x_58_; uint8_t v___x_59_; uint8_t v___x_60_; uint32_t v___x_61_; lean_object* v___x_62_; uint8_t v___x_63_; uint8_t v___x_64_; uint32_t v___x_65_; lean_object* v___x_66_; 
v___x_57_ = 37;
v___x_58_ = lean_string_push(v_s_56_, v___x_57_);
v___x_59_ = 4;
v___x_60_ = lean_uint8_shift_right(v_b_55_, v___x_59_);
v___x_61_ = l_Lake_hexEncodeByte(v___x_60_);
v___x_62_ = lean_string_push(v___x_58_, v___x_61_);
v___x_63_ = 15;
v___x_64_ = lean_uint8_land(v_b_55_, v___x_63_);
v___x_65_ = l_Lake_hexEncodeByte(v___x_64_);
v___x_66_ = lean_string_push(v___x_62_, v___x_65_);
return v___x_66_;
}
}
LEAN_EXPORT lean_object* l_Lake_uriEscapeByte___boxed(lean_object* v_b_67_, lean_object* v_s_68_){
_start:
{
uint8_t v_b_boxed_69_; lean_object* v_res_70_; 
v_b_boxed_69_ = lean_unbox(v_b_67_);
v_res_70_ = l_Lake_uriEscapeByte(v_b_boxed_69_, v_s_68_);
return v_res_70_;
}
}
LEAN_EXPORT lean_object* l_Lake_foldlUtf8M___redArg___lam__0(uint32_t v_c_71_, uint8_t v___x_72_, uint8_t v___x_73_, lean_object* v_f_74_, lean_object* v_s_75_){
_start:
{
uint8_t v___x_76_; uint8_t v___x_77_; uint8_t v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; 
v___x_76_ = lean_uint32_to_uint8(v_c_71_);
v___x_77_ = lean_uint8_land(v___x_76_, v___x_72_);
v___x_78_ = lean_uint8_lor(v___x_77_, v___x_73_);
v___x_79_ = lean_box(v___x_78_);
v___x_80_ = lean_apply_2(v_f_74_, v_s_75_, v___x_79_);
return v___x_80_;
}
}
LEAN_EXPORT lean_object* l_Lake_foldlUtf8M___redArg___lam__0___boxed(lean_object* v_c_81_, lean_object* v___x_82_, lean_object* v___x_83_, lean_object* v_f_84_, lean_object* v_s_85_){
_start:
{
uint32_t v_c_boxed_86_; uint8_t v___x_390__boxed_87_; uint8_t v___x_391__boxed_88_; lean_object* v_res_89_; 
v_c_boxed_86_ = lean_unbox_uint32(v_c_81_);
lean_dec(v_c_81_);
v___x_390__boxed_87_ = lean_unbox(v___x_82_);
v___x_391__boxed_88_ = lean_unbox(v___x_83_);
v_res_89_ = l_Lake_foldlUtf8M___redArg___lam__0(v_c_boxed_86_, v___x_390__boxed_87_, v___x_391__boxed_88_, v_f_84_, v_s_85_);
return v_res_89_;
}
}
LEAN_EXPORT lean_object* l_Lake_foldlUtf8M___redArg___lam__1(uint32_t v_c_90_, uint8_t v___x_91_, uint8_t v___x_92_, lean_object* v_f_93_, lean_object* v_toBind_94_, lean_object* v___f_95_, lean_object* v_s_96_){
_start:
{
uint32_t v___x_97_; uint32_t v___x_98_; uint8_t v___x_99_; uint8_t v___x_100_; uint8_t v___x_101_; lean_object* v___x_102_; lean_object* v___x_103_; lean_object* v___x_104_; 
v___x_97_ = 6;
v___x_98_ = lean_uint32_shift_right(v_c_90_, v___x_97_);
v___x_99_ = lean_uint32_to_uint8(v___x_98_);
v___x_100_ = lean_uint8_land(v___x_99_, v___x_91_);
v___x_101_ = lean_uint8_lor(v___x_100_, v___x_92_);
v___x_102_ = lean_box(v___x_101_);
v___x_103_ = lean_apply_2(v_f_93_, v_s_96_, v___x_102_);
v___x_104_ = lean_apply_4(v_toBind_94_, lean_box(0), lean_box(0), v___x_103_, v___f_95_);
return v___x_104_;
}
}
LEAN_EXPORT lean_object* l_Lake_foldlUtf8M___redArg___lam__1___boxed(lean_object* v_c_105_, lean_object* v___x_106_, lean_object* v___x_107_, lean_object* v_f_108_, lean_object* v_toBind_109_, lean_object* v___f_110_, lean_object* v_s_111_){
_start:
{
uint32_t v_c_boxed_112_; uint8_t v___x_406__boxed_113_; uint8_t v___x_407__boxed_114_; lean_object* v_res_115_; 
v_c_boxed_112_ = lean_unbox_uint32(v_c_105_);
lean_dec(v_c_105_);
v___x_406__boxed_113_ = lean_unbox(v___x_106_);
v___x_407__boxed_114_ = lean_unbox(v___x_107_);
v_res_115_ = l_Lake_foldlUtf8M___redArg___lam__1(v_c_boxed_112_, v___x_406__boxed_113_, v___x_407__boxed_114_, v_f_108_, v_toBind_109_, v___f_110_, v_s_111_);
return v_res_115_;
}
}
LEAN_EXPORT lean_object* l_Lake_foldlUtf8M___redArg___lam__2(uint32_t v_c_116_, lean_object* v_f_117_, lean_object* v_toBind_118_, lean_object* v_s_119_){
_start:
{
uint32_t v___x_120_; uint32_t v___x_121_; uint8_t v___x_122_; uint8_t v___x_123_; uint8_t v___x_124_; uint8_t v___x_125_; lean_object* v___x_126_; lean_object* v___x_127_; lean_object* v___x_128_; lean_object* v___f_129_; lean_object* v___x_130_; lean_object* v___x_131_; lean_object* v___x_132_; lean_object* v___f_133_; uint8_t v___x_134_; lean_object* v___x_135_; lean_object* v___x_136_; lean_object* v___x_137_; 
v___x_120_ = 12;
v___x_121_ = lean_uint32_shift_right(v_c_116_, v___x_120_);
v___x_122_ = lean_uint32_to_uint8(v___x_121_);
v___x_123_ = 63;
v___x_124_ = lean_uint8_land(v___x_122_, v___x_123_);
v___x_125_ = 128;
v___x_126_ = lean_box_uint32(v_c_116_);
v___x_127_ = lean_box(v___x_123_);
v___x_128_ = lean_box(v___x_125_);
lean_inc_n(v_f_117_, 2);
v___f_129_ = lean_alloc_closure((void*)(l_Lake_foldlUtf8M___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_129_, 0, v___x_126_);
lean_closure_set(v___f_129_, 1, v___x_127_);
lean_closure_set(v___f_129_, 2, v___x_128_);
lean_closure_set(v___f_129_, 3, v_f_117_);
v___x_130_ = lean_box_uint32(v_c_116_);
v___x_131_ = lean_box(v___x_123_);
v___x_132_ = lean_box(v___x_125_);
lean_inc(v_toBind_118_);
v___f_133_ = lean_alloc_closure((void*)(l_Lake_foldlUtf8M___redArg___lam__1___boxed), 7, 6);
lean_closure_set(v___f_133_, 0, v___x_130_);
lean_closure_set(v___f_133_, 1, v___x_131_);
lean_closure_set(v___f_133_, 2, v___x_132_);
lean_closure_set(v___f_133_, 3, v_f_117_);
lean_closure_set(v___f_133_, 4, v_toBind_118_);
lean_closure_set(v___f_133_, 5, v___f_129_);
v___x_134_ = lean_uint8_lor(v___x_124_, v___x_125_);
v___x_135_ = lean_box(v___x_134_);
v___x_136_ = lean_apply_2(v_f_117_, v_s_119_, v___x_135_);
v___x_137_ = lean_apply_4(v_toBind_118_, lean_box(0), lean_box(0), v___x_136_, v___f_133_);
return v___x_137_;
}
}
LEAN_EXPORT lean_object* l_Lake_foldlUtf8M___redArg___lam__2___boxed(lean_object* v_c_138_, lean_object* v_f_139_, lean_object* v_toBind_140_, lean_object* v_s_141_){
_start:
{
uint32_t v_c_boxed_142_; lean_object* v_res_143_; 
v_c_boxed_142_ = lean_unbox_uint32(v_c_138_);
lean_dec(v_c_138_);
v_res_143_ = l_Lake_foldlUtf8M___redArg___lam__2(v_c_boxed_142_, v_f_139_, v_toBind_140_, v_s_141_);
return v_res_143_;
}
}
LEAN_EXPORT lean_object* l_Lake_foldlUtf8M___redArg___lam__4(uint32_t v_c_144_, lean_object* v_f_145_, lean_object* v_toBind_146_, lean_object* v_s_147_){
_start:
{
uint32_t v___x_148_; uint32_t v___x_149_; uint8_t v___x_150_; uint8_t v___x_151_; uint8_t v___x_152_; uint8_t v___x_153_; lean_object* v___x_154_; lean_object* v___x_155_; lean_object* v___x_156_; lean_object* v___f_157_; uint8_t v___x_158_; lean_object* v___x_159_; lean_object* v___x_160_; lean_object* v___x_161_; 
v___x_148_ = 6;
v___x_149_ = lean_uint32_shift_right(v_c_144_, v___x_148_);
v___x_150_ = lean_uint32_to_uint8(v___x_149_);
v___x_151_ = 63;
v___x_152_ = lean_uint8_land(v___x_150_, v___x_151_);
v___x_153_ = 128;
v___x_154_ = lean_box_uint32(v_c_144_);
v___x_155_ = lean_box(v___x_151_);
v___x_156_ = lean_box(v___x_153_);
lean_inc(v_f_145_);
v___f_157_ = lean_alloc_closure((void*)(l_Lake_foldlUtf8M___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_157_, 0, v___x_154_);
lean_closure_set(v___f_157_, 1, v___x_155_);
lean_closure_set(v___f_157_, 2, v___x_156_);
lean_closure_set(v___f_157_, 3, v_f_145_);
v___x_158_ = lean_uint8_lor(v___x_152_, v___x_153_);
v___x_159_ = lean_box(v___x_158_);
v___x_160_ = lean_apply_2(v_f_145_, v_s_147_, v___x_159_);
v___x_161_ = lean_apply_4(v_toBind_146_, lean_box(0), lean_box(0), v___x_160_, v___f_157_);
return v___x_161_;
}
}
LEAN_EXPORT lean_object* l_Lake_foldlUtf8M___redArg___lam__4___boxed(lean_object* v_c_162_, lean_object* v_f_163_, lean_object* v_toBind_164_, lean_object* v_s_165_){
_start:
{
uint32_t v_c_boxed_166_; lean_object* v_res_167_; 
v_c_boxed_166_ = lean_unbox_uint32(v_c_162_);
lean_dec(v_c_162_);
v_res_167_ = l_Lake_foldlUtf8M___redArg___lam__4(v_c_boxed_166_, v_f_163_, v_toBind_164_, v_s_165_);
return v_res_167_;
}
}
LEAN_EXPORT lean_object* l_Lake_foldlUtf8M___redArg___lam__3(uint32_t v_c_168_, lean_object* v_f_169_, lean_object* v_s_170_){
_start:
{
uint8_t v___x_171_; uint8_t v___x_172_; uint8_t v___x_173_; uint8_t v___x_174_; uint8_t v___x_175_; lean_object* v___x_176_; lean_object* v___x_177_; 
v___x_171_ = lean_uint32_to_uint8(v_c_168_);
v___x_172_ = 63;
v___x_173_ = lean_uint8_land(v___x_171_, v___x_172_);
v___x_174_ = 128;
v___x_175_ = lean_uint8_lor(v___x_173_, v___x_174_);
v___x_176_ = lean_box(v___x_175_);
v___x_177_ = lean_apply_2(v_f_169_, v_s_170_, v___x_176_);
return v___x_177_;
}
}
LEAN_EXPORT lean_object* l_Lake_foldlUtf8M___redArg___lam__3___boxed(lean_object* v_c_178_, lean_object* v_f_179_, lean_object* v_s_180_){
_start:
{
uint32_t v_c_boxed_181_; lean_object* v_res_182_; 
v_c_boxed_181_ = lean_unbox_uint32(v_c_178_);
lean_dec(v_c_178_);
v_res_182_ = l_Lake_foldlUtf8M___redArg___lam__3(v_c_boxed_181_, v_f_179_, v_s_180_);
return v_res_182_;
}
}
LEAN_EXPORT lean_object* l_Lake_foldlUtf8M___redArg(lean_object* v_inst_183_, uint32_t v_c_184_, lean_object* v_f_185_, lean_object* v_init_186_){
_start:
{
lean_object* v_toBind_187_; uint32_t v___x_188_; uint8_t v___x_189_; 
v_toBind_187_ = lean_ctor_get(v_inst_183_, 1);
lean_inc(v_toBind_187_);
lean_dec_ref(v_inst_183_);
v___x_188_ = 127;
v___x_189_ = lean_uint32_dec_le(v_c_184_, v___x_188_);
if (v___x_189_ == 0)
{
uint32_t v___x_190_; uint8_t v___x_191_; 
v___x_190_ = 2047;
v___x_191_ = lean_uint32_dec_le(v_c_184_, v___x_190_);
if (v___x_191_ == 0)
{
uint32_t v___x_192_; uint8_t v___x_193_; 
v___x_192_ = 65535;
v___x_193_ = lean_uint32_dec_le(v_c_184_, v___x_192_);
if (v___x_193_ == 0)
{
lean_object* v___x_194_; lean_object* v___f_195_; uint32_t v___x_196_; uint32_t v___x_197_; uint8_t v___x_198_; uint8_t v___x_199_; uint8_t v___x_200_; uint8_t v___x_201_; uint8_t v___x_202_; lean_object* v___x_203_; lean_object* v___x_204_; lean_object* v___x_205_; 
v___x_194_ = lean_box_uint32(v_c_184_);
lean_inc(v_toBind_187_);
lean_inc(v_f_185_);
v___f_195_ = lean_alloc_closure((void*)(l_Lake_foldlUtf8M___redArg___lam__2___boxed), 4, 3);
lean_closure_set(v___f_195_, 0, v___x_194_);
lean_closure_set(v___f_195_, 1, v_f_185_);
lean_closure_set(v___f_195_, 2, v_toBind_187_);
v___x_196_ = 18;
v___x_197_ = lean_uint32_shift_right(v_c_184_, v___x_196_);
v___x_198_ = lean_uint32_to_uint8(v___x_197_);
v___x_199_ = 7;
v___x_200_ = lean_uint8_land(v___x_198_, v___x_199_);
v___x_201_ = 240;
v___x_202_ = lean_uint8_lor(v___x_200_, v___x_201_);
v___x_203_ = lean_box(v___x_202_);
v___x_204_ = lean_apply_2(v_f_185_, v_init_186_, v___x_203_);
v___x_205_ = lean_apply_4(v_toBind_187_, lean_box(0), lean_box(0), v___x_204_, v___f_195_);
return v___x_205_;
}
else
{
lean_object* v___x_206_; lean_object* v___f_207_; uint32_t v___x_208_; uint32_t v___x_209_; uint8_t v___x_210_; uint8_t v___x_211_; uint8_t v___x_212_; uint8_t v___x_213_; uint8_t v___x_214_; lean_object* v___x_215_; lean_object* v___x_216_; lean_object* v___x_217_; 
v___x_206_ = lean_box_uint32(v_c_184_);
lean_inc(v_toBind_187_);
lean_inc(v_f_185_);
v___f_207_ = lean_alloc_closure((void*)(l_Lake_foldlUtf8M___redArg___lam__4___boxed), 4, 3);
lean_closure_set(v___f_207_, 0, v___x_206_);
lean_closure_set(v___f_207_, 1, v_f_185_);
lean_closure_set(v___f_207_, 2, v_toBind_187_);
v___x_208_ = 12;
v___x_209_ = lean_uint32_shift_right(v_c_184_, v___x_208_);
v___x_210_ = lean_uint32_to_uint8(v___x_209_);
v___x_211_ = 15;
v___x_212_ = lean_uint8_land(v___x_210_, v___x_211_);
v___x_213_ = 224;
v___x_214_ = lean_uint8_lor(v___x_212_, v___x_213_);
v___x_215_ = lean_box(v___x_214_);
v___x_216_ = lean_apply_2(v_f_185_, v_init_186_, v___x_215_);
v___x_217_ = lean_apply_4(v_toBind_187_, lean_box(0), lean_box(0), v___x_216_, v___f_207_);
return v___x_217_;
}
}
else
{
lean_object* v___x_218_; lean_object* v___f_219_; uint32_t v___x_220_; uint32_t v___x_221_; uint8_t v___x_222_; uint8_t v___x_223_; uint8_t v___x_224_; uint8_t v___x_225_; uint8_t v___x_226_; lean_object* v___x_227_; lean_object* v___x_228_; lean_object* v___x_229_; 
v___x_218_ = lean_box_uint32(v_c_184_);
lean_inc(v_f_185_);
v___f_219_ = lean_alloc_closure((void*)(l_Lake_foldlUtf8M___redArg___lam__3___boxed), 3, 2);
lean_closure_set(v___f_219_, 0, v___x_218_);
lean_closure_set(v___f_219_, 1, v_f_185_);
v___x_220_ = 6;
v___x_221_ = lean_uint32_shift_right(v_c_184_, v___x_220_);
v___x_222_ = lean_uint32_to_uint8(v___x_221_);
v___x_223_ = 31;
v___x_224_ = lean_uint8_land(v___x_222_, v___x_223_);
v___x_225_ = 192;
v___x_226_ = lean_uint8_lor(v___x_224_, v___x_225_);
v___x_227_ = lean_box(v___x_226_);
v___x_228_ = lean_apply_2(v_f_185_, v_init_186_, v___x_227_);
v___x_229_ = lean_apply_4(v_toBind_187_, lean_box(0), lean_box(0), v___x_228_, v___f_219_);
return v___x_229_;
}
}
else
{
uint8_t v___x_230_; lean_object* v___x_231_; lean_object* v___x_232_; 
lean_dec(v_toBind_187_);
v___x_230_ = lean_uint32_to_uint8(v_c_184_);
v___x_231_ = lean_box(v___x_230_);
v___x_232_ = lean_apply_2(v_f_185_, v_init_186_, v___x_231_);
return v___x_232_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_foldlUtf8M___redArg___boxed(lean_object* v_inst_233_, lean_object* v_c_234_, lean_object* v_f_235_, lean_object* v_init_236_){
_start:
{
uint32_t v_c_boxed_237_; lean_object* v_res_238_; 
v_c_boxed_237_ = lean_unbox_uint32(v_c_234_);
lean_dec(v_c_234_);
v_res_238_ = l_Lake_foldlUtf8M___redArg(v_inst_233_, v_c_boxed_237_, v_f_235_, v_init_236_);
return v_res_238_;
}
}
LEAN_EXPORT lean_object* l_Lake_foldlUtf8M(lean_object* v_m_239_, lean_object* v_00_u03c3_240_, lean_object* v_inst_241_, uint32_t v_c_242_, lean_object* v_f_243_, lean_object* v_init_244_){
_start:
{
lean_object* v___x_245_; 
v___x_245_ = l_Lake_foldlUtf8M___redArg(v_inst_241_, v_c_242_, v_f_243_, v_init_244_);
return v___x_245_;
}
}
LEAN_EXPORT lean_object* l_Lake_foldlUtf8M___boxed(lean_object* v_m_246_, lean_object* v_00_u03c3_247_, lean_object* v_inst_248_, lean_object* v_c_249_, lean_object* v_f_250_, lean_object* v_init_251_){
_start:
{
uint32_t v_c_boxed_252_; lean_object* v_res_253_; 
v_c_boxed_252_ = lean_unbox_uint32(v_c_249_);
lean_dec(v_c_249_);
v_res_253_ = l_Lake_foldlUtf8M(v_m_246_, v_00_u03c3_247_, v_inst_248_, v_c_boxed_252_, v_f_250_, v_init_251_);
return v_res_253_;
}
}
LEAN_EXPORT lean_object* l_Lake_foldlUtf8___redArg___lam__0(lean_object* v_f_254_, lean_object* v_x1_255_, uint8_t v_x2_256_){
_start:
{
lean_object* v___x_257_; lean_object* v___x_258_; 
v___x_257_ = lean_box(v_x2_256_);
v___x_258_ = lean_apply_2(v_f_254_, v_x1_255_, v___x_257_);
return v___x_258_;
}
}
LEAN_EXPORT lean_object* l_Lake_foldlUtf8___redArg___lam__0___boxed(lean_object* v_f_259_, lean_object* v_x1_260_, lean_object* v_x2_261_){
_start:
{
uint8_t v_x2_84__boxed_262_; lean_object* v_res_263_; 
v_x2_84__boxed_262_ = lean_unbox(v_x2_261_);
v_res_263_ = l_Lake_foldlUtf8___redArg___lam__0(v_f_259_, v_x1_260_, v_x2_84__boxed_262_);
return v_res_263_;
}
}
LEAN_EXPORT lean_object* l_Lake_foldlUtf8___redArg(uint32_t v_c_283_, lean_object* v_f_284_, lean_object* v_init_285_){
_start:
{
lean_object* v___f_286_; lean_object* v___x_287_; lean_object* v___x_288_; 
v___f_286_ = lean_alloc_closure((void*)(l_Lake_foldlUtf8___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_286_, 0, v_f_284_);
v___x_287_ = ((lean_object*)(l_Lake_foldlUtf8___redArg___closed__9));
v___x_288_ = l_Lake_foldlUtf8M___redArg(v___x_287_, v_c_283_, v___f_286_, v_init_285_);
return v___x_288_;
}
}
LEAN_EXPORT lean_object* l_Lake_foldlUtf8___redArg___boxed(lean_object* v_c_289_, lean_object* v_f_290_, lean_object* v_init_291_){
_start:
{
uint32_t v_c_boxed_292_; lean_object* v_res_293_; 
v_c_boxed_292_ = lean_unbox_uint32(v_c_289_);
lean_dec(v_c_289_);
v_res_293_ = l_Lake_foldlUtf8___redArg(v_c_boxed_292_, v_f_290_, v_init_291_);
return v_res_293_;
}
}
LEAN_EXPORT lean_object* l_Lake_foldlUtf8(lean_object* v_00_u03c3_294_, uint32_t v_c_295_, lean_object* v_f_296_, lean_object* v_init_297_){
_start:
{
lean_object* v___f_298_; lean_object* v___x_299_; lean_object* v___x_300_; 
v___f_298_ = lean_alloc_closure((void*)(l_Lake_foldlUtf8___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_298_, 0, v_f_296_);
v___x_299_ = ((lean_object*)(l_Lake_foldlUtf8___redArg___closed__9));
v___x_300_ = l_Lake_foldlUtf8M___redArg(v___x_299_, v_c_295_, v___f_298_, v_init_297_);
return v___x_300_;
}
}
LEAN_EXPORT lean_object* l_Lake_foldlUtf8___boxed(lean_object* v_00_u03c3_301_, lean_object* v_c_302_, lean_object* v_f_303_, lean_object* v_init_304_){
_start:
{
uint32_t v_c_boxed_305_; lean_object* v_res_306_; 
v_c_boxed_305_ = lean_unbox_uint32(v_c_302_);
lean_dec(v_c_302_);
v_res_306_ = l_Lake_foldlUtf8(v_00_u03c3_301_, v_c_boxed_305_, v_f_303_, v_init_304_);
return v_res_306_;
}
}
LEAN_EXPORT lean_object* l_Lake_foldlUtf8M___at___00Lake_uriEscapeChar_spec__0(uint32_t v_c_307_, lean_object* v_init_308_){
_start:
{
uint32_t v___x_309_; uint8_t v___x_310_; 
v___x_309_ = 127;
v___x_310_ = lean_uint32_dec_le(v_c_307_, v___x_309_);
if (v___x_310_ == 0)
{
uint32_t v___x_311_; uint8_t v___x_312_; 
v___x_311_ = 2047;
v___x_312_ = lean_uint32_dec_le(v_c_307_, v___x_311_);
if (v___x_312_ == 0)
{
uint32_t v___x_313_; uint8_t v___x_314_; 
v___x_313_ = 65535;
v___x_314_ = lean_uint32_dec_le(v_c_307_, v___x_313_);
if (v___x_314_ == 0)
{
uint32_t v___x_315_; uint32_t v___x_316_; uint8_t v___x_317_; uint8_t v___x_318_; uint8_t v___x_319_; uint8_t v___x_320_; uint8_t v___x_321_; lean_object* v___x_322_; uint32_t v___x_323_; uint32_t v___x_324_; uint8_t v___x_325_; uint8_t v___x_326_; uint8_t v___x_327_; uint8_t v___x_328_; uint8_t v___x_329_; lean_object* v___x_330_; uint32_t v___x_331_; uint32_t v___x_332_; uint8_t v___x_333_; uint8_t v___x_334_; uint8_t v___x_335_; lean_object* v___x_336_; uint8_t v___x_337_; uint8_t v___x_338_; uint8_t v___x_339_; lean_object* v___x_340_; 
v___x_315_ = 18;
v___x_316_ = lean_uint32_shift_right(v_c_307_, v___x_315_);
v___x_317_ = lean_uint32_to_uint8(v___x_316_);
v___x_318_ = 7;
v___x_319_ = lean_uint8_land(v___x_317_, v___x_318_);
v___x_320_ = 240;
v___x_321_ = lean_uint8_lor(v___x_319_, v___x_320_);
v___x_322_ = l_Lake_uriEscapeByte(v___x_321_, v_init_308_);
v___x_323_ = 12;
v___x_324_ = lean_uint32_shift_right(v_c_307_, v___x_323_);
v___x_325_ = lean_uint32_to_uint8(v___x_324_);
v___x_326_ = 63;
v___x_327_ = lean_uint8_land(v___x_325_, v___x_326_);
v___x_328_ = 128;
v___x_329_ = lean_uint8_lor(v___x_327_, v___x_328_);
v___x_330_ = l_Lake_uriEscapeByte(v___x_329_, v___x_322_);
v___x_331_ = 6;
v___x_332_ = lean_uint32_shift_right(v_c_307_, v___x_331_);
v___x_333_ = lean_uint32_to_uint8(v___x_332_);
v___x_334_ = lean_uint8_land(v___x_333_, v___x_326_);
v___x_335_ = lean_uint8_lor(v___x_334_, v___x_328_);
v___x_336_ = l_Lake_uriEscapeByte(v___x_335_, v___x_330_);
v___x_337_ = lean_uint32_to_uint8(v_c_307_);
v___x_338_ = lean_uint8_land(v___x_337_, v___x_326_);
v___x_339_ = lean_uint8_lor(v___x_338_, v___x_328_);
v___x_340_ = l_Lake_uriEscapeByte(v___x_339_, v___x_336_);
return v___x_340_;
}
else
{
uint32_t v___x_341_; uint32_t v___x_342_; uint8_t v___x_343_; uint8_t v___x_344_; uint8_t v___x_345_; uint8_t v___x_346_; uint8_t v___x_347_; lean_object* v___x_348_; uint32_t v___x_349_; uint32_t v___x_350_; uint8_t v___x_351_; uint8_t v___x_352_; uint8_t v___x_353_; uint8_t v___x_354_; uint8_t v___x_355_; lean_object* v___x_356_; uint8_t v___x_357_; uint8_t v___x_358_; uint8_t v___x_359_; lean_object* v___x_360_; 
v___x_341_ = 12;
v___x_342_ = lean_uint32_shift_right(v_c_307_, v___x_341_);
v___x_343_ = lean_uint32_to_uint8(v___x_342_);
v___x_344_ = 15;
v___x_345_ = lean_uint8_land(v___x_343_, v___x_344_);
v___x_346_ = 224;
v___x_347_ = lean_uint8_lor(v___x_345_, v___x_346_);
v___x_348_ = l_Lake_uriEscapeByte(v___x_347_, v_init_308_);
v___x_349_ = 6;
v___x_350_ = lean_uint32_shift_right(v_c_307_, v___x_349_);
v___x_351_ = lean_uint32_to_uint8(v___x_350_);
v___x_352_ = 63;
v___x_353_ = lean_uint8_land(v___x_351_, v___x_352_);
v___x_354_ = 128;
v___x_355_ = lean_uint8_lor(v___x_353_, v___x_354_);
v___x_356_ = l_Lake_uriEscapeByte(v___x_355_, v___x_348_);
v___x_357_ = lean_uint32_to_uint8(v_c_307_);
v___x_358_ = lean_uint8_land(v___x_357_, v___x_352_);
v___x_359_ = lean_uint8_lor(v___x_358_, v___x_354_);
v___x_360_ = l_Lake_uriEscapeByte(v___x_359_, v___x_356_);
return v___x_360_;
}
}
else
{
uint32_t v___x_361_; uint32_t v___x_362_; uint8_t v___x_363_; uint8_t v___x_364_; uint8_t v___x_365_; uint8_t v___x_366_; uint8_t v___x_367_; lean_object* v___x_368_; uint8_t v___x_369_; uint8_t v___x_370_; uint8_t v___x_371_; uint8_t v___x_372_; uint8_t v___x_373_; lean_object* v___x_374_; 
v___x_361_ = 6;
v___x_362_ = lean_uint32_shift_right(v_c_307_, v___x_361_);
v___x_363_ = lean_uint32_to_uint8(v___x_362_);
v___x_364_ = 31;
v___x_365_ = lean_uint8_land(v___x_363_, v___x_364_);
v___x_366_ = 192;
v___x_367_ = lean_uint8_lor(v___x_365_, v___x_366_);
v___x_368_ = l_Lake_uriEscapeByte(v___x_367_, v_init_308_);
v___x_369_ = lean_uint32_to_uint8(v_c_307_);
v___x_370_ = 63;
v___x_371_ = lean_uint8_land(v___x_369_, v___x_370_);
v___x_372_ = 128;
v___x_373_ = lean_uint8_lor(v___x_371_, v___x_372_);
v___x_374_ = l_Lake_uriEscapeByte(v___x_373_, v___x_368_);
return v___x_374_;
}
}
else
{
uint8_t v___x_375_; lean_object* v___x_376_; 
v___x_375_ = lean_uint32_to_uint8(v_c_307_);
v___x_376_ = l_Lake_uriEscapeByte(v___x_375_, v_init_308_);
return v___x_376_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_foldlUtf8M___at___00Lake_uriEscapeChar_spec__0___boxed(lean_object* v_c_377_, lean_object* v_init_378_){
_start:
{
uint32_t v_c_boxed_379_; lean_object* v_res_380_; 
v_c_boxed_379_ = lean_unbox_uint32(v_c_377_);
lean_dec(v_c_377_);
v_res_380_ = l_Lake_foldlUtf8M___at___00Lake_uriEscapeChar_spec__0(v_c_boxed_379_, v_init_378_);
return v_res_380_;
}
}
LEAN_EXPORT lean_object* l_Lake_uriEscapeChar(uint32_t v_c_381_, lean_object* v_s_382_){
_start:
{
lean_object* v___x_383_; 
v___x_383_ = l_Lake_foldlUtf8M___at___00Lake_uriEscapeChar_spec__0(v_c_381_, v_s_382_);
return v___x_383_;
}
}
LEAN_EXPORT lean_object* l_Lake_uriEscapeChar___boxed(lean_object* v_c_384_, lean_object* v_s_385_){
_start:
{
uint32_t v_c_boxed_386_; lean_object* v_res_387_; 
v_c_boxed_386_ = lean_unbox_uint32(v_c_384_);
lean_dec(v_c_384_);
v_res_387_ = l_Lake_uriEscapeChar(v_c_boxed_386_, v_s_385_);
return v_res_387_;
}
}
LEAN_EXPORT uint8_t l_Lake_isUriUnreservedMark(uint32_t v_c_388_){
_start:
{
uint32_t v___x_389_; uint8_t v___x_390_; 
v___x_389_ = 45;
v___x_390_ = lean_uint32_dec_eq(v_c_388_, v___x_389_);
if (v___x_390_ == 0)
{
uint32_t v___x_391_; uint8_t v___x_392_; 
v___x_391_ = 95;
v___x_392_ = lean_uint32_dec_eq(v_c_388_, v___x_391_);
if (v___x_392_ == 0)
{
uint32_t v___x_393_; uint8_t v___x_394_; 
v___x_393_ = 46;
v___x_394_ = lean_uint32_dec_eq(v_c_388_, v___x_393_);
if (v___x_394_ == 0)
{
uint32_t v___x_395_; uint8_t v___x_396_; 
v___x_395_ = 126;
v___x_396_ = lean_uint32_dec_eq(v_c_388_, v___x_395_);
return v___x_396_;
}
else
{
return v___x_394_;
}
}
else
{
return v___x_392_;
}
}
else
{
return v___x_390_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_isUriUnreservedMark___boxed(lean_object* v_c_397_){
_start:
{
uint32_t v_c_boxed_398_; uint8_t v_res_399_; lean_object* v_r_400_; 
v_c_boxed_398_ = lean_unbox_uint32(v_c_397_);
lean_dec(v_c_397_);
v_res_399_ = l_Lake_isUriUnreservedMark(v_c_boxed_398_);
v_r_400_ = lean_box(v_res_399_);
return v_r_400_;
}
}
LEAN_EXPORT lean_object* l_Lake_uriEncodeChar(uint32_t v_c_401_, lean_object* v_s_402_){
_start:
{
uint32_t v___x_419_; uint8_t v___x_420_; 
v___x_419_ = 65;
v___x_420_ = lean_uint32_dec_le(v___x_419_, v_c_401_);
if (v___x_420_ == 0)
{
goto v___jp_413_;
}
else
{
uint32_t v___x_421_; uint8_t v___x_422_; 
v___x_421_ = 90;
v___x_422_ = lean_uint32_dec_le(v_c_401_, v___x_421_);
if (v___x_422_ == 0)
{
goto v___jp_413_;
}
else
{
lean_object* v___x_423_; 
v___x_423_ = lean_string_push(v_s_402_, v_c_401_);
return v___x_423_;
}
}
v___jp_403_:
{
uint8_t v___x_404_; 
v___x_404_ = l_Lake_isUriUnreservedMark(v_c_401_);
if (v___x_404_ == 0)
{
lean_object* v___x_405_; 
v___x_405_ = l_Lake_foldlUtf8M___at___00Lake_uriEscapeChar_spec__0(v_c_401_, v_s_402_);
return v___x_405_;
}
else
{
lean_object* v___x_406_; 
v___x_406_ = lean_string_push(v_s_402_, v_c_401_);
return v___x_406_;
}
}
v___jp_407_:
{
uint32_t v___x_408_; uint8_t v___x_409_; 
v___x_408_ = 48;
v___x_409_ = lean_uint32_dec_le(v___x_408_, v_c_401_);
if (v___x_409_ == 0)
{
goto v___jp_403_;
}
else
{
uint32_t v___x_410_; uint8_t v___x_411_; 
v___x_410_ = 57;
v___x_411_ = lean_uint32_dec_le(v_c_401_, v___x_410_);
if (v___x_411_ == 0)
{
goto v___jp_403_;
}
else
{
lean_object* v___x_412_; 
v___x_412_ = lean_string_push(v_s_402_, v_c_401_);
return v___x_412_;
}
}
}
v___jp_413_:
{
uint32_t v___x_414_; uint8_t v___x_415_; 
v___x_414_ = 97;
v___x_415_ = lean_uint32_dec_le(v___x_414_, v_c_401_);
if (v___x_415_ == 0)
{
goto v___jp_407_;
}
else
{
uint32_t v___x_416_; uint8_t v___x_417_; 
v___x_416_ = 122;
v___x_417_ = lean_uint32_dec_le(v_c_401_, v___x_416_);
if (v___x_417_ == 0)
{
goto v___jp_407_;
}
else
{
lean_object* v___x_418_; 
v___x_418_ = lean_string_push(v_s_402_, v_c_401_);
return v___x_418_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_uriEncodeChar___boxed(lean_object* v_c_424_, lean_object* v_s_425_){
_start:
{
uint32_t v_c_boxed_426_; lean_object* v_res_427_; 
v_c_boxed_426_ = lean_unbox_uint32(v_c_424_);
lean_dec(v_c_424_);
v_res_427_ = l_Lake_uriEncodeChar(v_c_boxed_426_, v_s_425_);
return v_res_427_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_uriEncode_spec__0___redArg(lean_object* v___x_428_, lean_object* v_s_429_, lean_object* v_a_430_, lean_object* v_b_431_){
_start:
{
uint8_t v_decide_432_; 
v_decide_432_ = lean_nat_dec_eq(v_a_430_, v___x_428_);
if (v_decide_432_ == 0)
{
uint32_t v___x_433_; lean_object* v___x_434_; lean_object* v___x_435_; 
v___x_433_ = lean_string_utf8_get_fast(v_s_429_, v_a_430_);
v___x_434_ = lean_string_utf8_next_fast(v_s_429_, v_a_430_);
lean_dec(v_a_430_);
v___x_435_ = l_Lake_uriEncodeChar(v___x_433_, v_b_431_);
v_a_430_ = v___x_434_;
v_b_431_ = v___x_435_;
goto _start;
}
else
{
lean_dec(v_a_430_);
return v_b_431_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_uriEncode_spec__0___redArg___boxed(lean_object* v___x_437_, lean_object* v_s_438_, lean_object* v_a_439_, lean_object* v_b_440_){
_start:
{
lean_object* v_res_441_; 
v_res_441_ = l_WellFounded_opaqueFix_u2083___at___00Lake_uriEncode_spec__0___redArg(v___x_437_, v_s_438_, v_a_439_, v_b_440_);
lean_dec_ref(v_s_438_);
lean_dec(v___x_437_);
return v_res_441_;
}
}
LEAN_EXPORT lean_object* l_Lake_uriEncode(lean_object* v_s_442_, lean_object* v_init_443_){
_start:
{
lean_object* v___x_444_; lean_object* v___x_445_; lean_object* v___x_446_; 
v___x_444_ = lean_string_utf8_byte_size(v_s_442_);
v___x_445_ = lean_unsigned_to_nat(0u);
v___x_446_ = l_WellFounded_opaqueFix_u2083___at___00Lake_uriEncode_spec__0___redArg(v___x_444_, v_s_442_, v___x_445_, v_init_443_);
return v___x_446_;
}
}
LEAN_EXPORT lean_object* l_Lake_uriEncode___boxed(lean_object* v_s_447_, lean_object* v_init_448_){
_start:
{
lean_object* v_res_449_; 
v_res_449_ = l_Lake_uriEncode(v_s_447_, v_init_448_);
lean_dec_ref(v_s_447_);
return v_res_449_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_uriEncode_spec__0(lean_object* v___x_450_, lean_object* v___x_451_, lean_object* v_s_452_, lean_object* v_inst_453_, lean_object* v_R_454_, lean_object* v_a_455_, lean_object* v_b_456_, lean_object* v_c_457_){
_start:
{
lean_object* v___x_458_; 
v___x_458_ = l_WellFounded_opaqueFix_u2083___at___00Lake_uriEncode_spec__0___redArg(v___x_451_, v_s_452_, v_a_455_, v_b_456_);
return v___x_458_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_uriEncode_spec__0___boxed(lean_object* v___x_459_, lean_object* v___x_460_, lean_object* v_s_461_, lean_object* v_inst_462_, lean_object* v_R_463_, lean_object* v_a_464_, lean_object* v_b_465_, lean_object* v_c_466_){
_start:
{
lean_object* v_res_467_; 
v_res_467_ = l_WellFounded_opaqueFix_u2083___at___00Lake_uriEncode_spec__0(v___x_459_, v___x_460_, v_s_461_, v_inst_462_, v_R_463_, v_a_464_, v_b_465_, v_c_466_);
lean_dec_ref(v_s_461_);
lean_dec(v___x_460_);
lean_dec_ref(v___x_459_);
return v_res_467_;
}
}
LEAN_EXPORT lean_object* l_Lake_Internal_getCurl(){
_start:
{
lean_object* v___x_471_; lean_object* v___x_472_; 
v___x_471_ = ((lean_object*)(l_Lake_Internal_getCurl___closed__0));
v___x_472_ = lean_io_getenv(v___x_471_);
if (lean_obj_tag(v___x_472_) == 0)
{
lean_object* v___x_473_; 
v___x_473_ = ((lean_object*)(l_Lake_Internal_getCurl___closed__1));
return v___x_473_;
}
else
{
lean_object* v_val_474_; 
v_val_474_ = lean_ctor_get(v___x_472_, 0);
lean_inc(v_val_474_);
lean_dec_ref_known(v___x_472_, 1);
return v_val_474_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Internal_getCurl___boxed(lean_object* v_a_475_){
_start:
{
lean_object* v_res_476_; 
v_res_476_ = l_Lake_Internal_getCurl();
return v_res_476_;
}
}
static lean_object* _init_l_Lake_transferConnectSecs(void){
_start:
{
lean_object* v___x_477_; 
v___x_477_ = lean_unsigned_to_nat(3u);
return v___x_477_;
}
}
static lean_object* _init_l_Lake_transferTimeoutArgs___closed__5(void){
_start:
{
lean_object* v___x_483_; lean_object* v___x_484_; lean_object* v___x_485_; lean_object* v___x_486_; 
v___x_483_ = ((lean_object*)(l_Lake_transferTimeoutArgs___closed__0));
v___x_484_ = lean_unsigned_to_nat(6u);
v___x_485_ = lean_mk_empty_array_with_capacity(v___x_484_);
v___x_486_ = lean_array_push(v___x_485_, v___x_483_);
return v___x_486_;
}
}
static lean_object* _init_l_Lake_transferTimeoutArgs___closed__6(void){
_start:
{
lean_object* v___x_487_; lean_object* v___x_488_; lean_object* v___x_489_; 
v___x_487_ = ((lean_object*)(l_Lake_transferTimeoutArgs___closed__1));
v___x_488_ = lean_obj_once(&l_Lake_transferTimeoutArgs___closed__5, &l_Lake_transferTimeoutArgs___closed__5_once, _init_l_Lake_transferTimeoutArgs___closed__5);
v___x_489_ = lean_array_push(v___x_488_, v___x_487_);
return v___x_489_;
}
}
static lean_object* _init_l_Lake_transferTimeoutArgs___closed__7(void){
_start:
{
lean_object* v___x_490_; lean_object* v___x_491_; lean_object* v___x_492_; 
v___x_490_ = ((lean_object*)(l_Lake_transferTimeoutArgs___closed__2));
v___x_491_ = lean_obj_once(&l_Lake_transferTimeoutArgs___closed__6, &l_Lake_transferTimeoutArgs___closed__6_once, _init_l_Lake_transferTimeoutArgs___closed__6);
v___x_492_ = lean_array_push(v___x_491_, v___x_490_);
return v___x_492_;
}
}
static lean_object* _init_l_Lake_transferTimeoutArgs___closed__8(void){
_start:
{
lean_object* v___x_493_; lean_object* v___x_494_; lean_object* v___x_495_; 
v___x_493_ = ((lean_object*)(l_Lake_transferTimeoutArgs___closed__3));
v___x_494_ = lean_obj_once(&l_Lake_transferTimeoutArgs___closed__7, &l_Lake_transferTimeoutArgs___closed__7_once, _init_l_Lake_transferTimeoutArgs___closed__7);
v___x_495_ = lean_array_push(v___x_494_, v___x_493_);
return v___x_495_;
}
}
static lean_object* _init_l_Lake_transferTimeoutArgs___closed__9(void){
_start:
{
lean_object* v___x_496_; lean_object* v___x_497_; lean_object* v___x_498_; 
v___x_496_ = ((lean_object*)(l_Lake_transferTimeoutArgs___closed__4));
v___x_497_ = lean_obj_once(&l_Lake_transferTimeoutArgs___closed__8, &l_Lake_transferTimeoutArgs___closed__8_once, _init_l_Lake_transferTimeoutArgs___closed__8);
v___x_498_ = lean_array_push(v___x_497_, v___x_496_);
return v___x_498_;
}
}
LEAN_EXPORT lean_object* l_Lake_transferTimeoutArgs(lean_object* v_stallSecs_499_){
_start:
{
lean_object* v___x_500_; lean_object* v___x_501_; lean_object* v___x_502_; 
v___x_500_ = l_Nat_reprFast(v_stallSecs_499_);
v___x_501_ = lean_obj_once(&l_Lake_transferTimeoutArgs___closed__9, &l_Lake_transferTimeoutArgs___closed__9_once, _init_l_Lake_transferTimeoutArgs___closed__9);
v___x_502_ = lean_array_push(v___x_501_, v___x_500_);
return v___x_502_;
}
}
LEAN_EXPORT lean_object* l_Lake_transferMaxSecs(lean_object* v_bytes_503_){
_start:
{
lean_object* v___x_504_; lean_object* v___x_505_; lean_object* v___x_506_; lean_object* v___x_507_; 
v___x_504_ = lean_unsigned_to_nat(60u);
v___x_505_ = lean_unsigned_to_nat(20u);
v___x_506_ = lean_nat_shiftr(v_bytes_503_, v___x_505_);
v___x_507_ = lean_nat_add(v___x_504_, v___x_506_);
lean_dec(v___x_506_);
return v___x_507_;
}
}
LEAN_EXPORT lean_object* l_Lake_transferMaxSecs___boxed(lean_object* v_bytes_508_){
_start:
{
lean_object* v_res_509_; 
v_res_509_ = l_Lake_transferMaxSecs(v_bytes_508_);
lean_dec(v_bytes_508_);
return v_res_509_;
}
}
static lean_object* _init_l_Lake_transferRetryArgs___closed__2(void){
_start:
{
lean_object* v___x_512_; lean_object* v___x_513_; lean_object* v___x_514_; lean_object* v___x_515_; 
v___x_512_ = ((lean_object*)(l_Lake_transferRetryArgs___closed__0));
v___x_513_ = lean_unsigned_to_nat(4u);
v___x_514_ = lean_mk_empty_array_with_capacity(v___x_513_);
v___x_515_ = lean_array_push(v___x_514_, v___x_512_);
return v___x_515_;
}
}
LEAN_EXPORT lean_object* l_Lake_transferRetryArgs(lean_object* v_retries_518_, lean_object* v_retryMaxSecs_519_){
_start:
{
lean_object* v___x_520_; uint8_t v___x_521_; 
v___x_520_ = lean_unsigned_to_nat(0u);
v___x_521_ = lean_nat_dec_eq(v_retries_518_, v___x_520_);
if (v___x_521_ == 0)
{
lean_object* v___x_522_; lean_object* v___x_523_; lean_object* v___x_524_; lean_object* v___x_525_; lean_object* v___x_526_; lean_object* v___x_527_; lean_object* v___x_528_; 
v___x_522_ = l_Nat_reprFast(v_retries_518_);
v___x_523_ = ((lean_object*)(l_Lake_transferRetryArgs___closed__1));
v___x_524_ = l_Nat_reprFast(v_retryMaxSecs_519_);
v___x_525_ = lean_obj_once(&l_Lake_transferRetryArgs___closed__2, &l_Lake_transferRetryArgs___closed__2_once, _init_l_Lake_transferRetryArgs___closed__2);
v___x_526_ = lean_array_push(v___x_525_, v___x_522_);
v___x_527_ = lean_array_push(v___x_526_, v___x_523_);
v___x_528_ = lean_array_push(v___x_527_, v___x_524_);
return v___x_528_;
}
else
{
lean_object* v___x_529_; 
lean_dec(v_retryMaxSecs_519_);
lean_dec(v_retries_518_);
v___x_529_ = ((lean_object*)(l_Lake_transferRetryArgs___closed__3));
return v___x_529_;
}
}
}
static lean_object* _init_l_Lake_TransferLimits_args___closed__2(void){
_start:
{
lean_object* v___x_532_; lean_object* v___x_533_; lean_object* v___x_534_; lean_object* v___x_535_; 
v___x_532_ = ((lean_object*)(l_Lake_TransferLimits_args___closed__0));
v___x_533_ = lean_unsigned_to_nat(4u);
v___x_534_ = lean_mk_empty_array_with_capacity(v___x_533_);
v___x_535_ = lean_array_push(v___x_534_, v___x_532_);
return v___x_535_;
}
}
LEAN_EXPORT lean_object* l_Lake_TransferLimits_args(lean_object* v_limits_536_, lean_object* v_maxBytes_x3f_537_){
_start:
{
lean_object* v_stallSecs_538_; lean_object* v_retries_539_; lean_object* v_retryMaxSecs_540_; lean_object* v___x_541_; lean_object* v___x_542_; lean_object* v_args_543_; 
v_stallSecs_538_ = lean_ctor_get(v_limits_536_, 0);
lean_inc(v_stallSecs_538_);
v_retries_539_ = lean_ctor_get(v_limits_536_, 1);
lean_inc(v_retries_539_);
v_retryMaxSecs_540_ = lean_ctor_get(v_limits_536_, 2);
lean_inc(v_retryMaxSecs_540_);
lean_dec_ref(v_limits_536_);
v___x_541_ = l_Lake_transferTimeoutArgs(v_stallSecs_538_);
v___x_542_ = l_Lake_transferRetryArgs(v_retries_539_, v_retryMaxSecs_540_);
v_args_543_ = l_Array_append___redArg(v___x_541_, v___x_542_);
lean_dec_ref(v___x_542_);
if (lean_obj_tag(v_maxBytes_x3f_537_) == 0)
{
return v_args_543_;
}
else
{
lean_object* v_val_544_; lean_object* v___x_545_; lean_object* v___x_546_; lean_object* v___x_547_; lean_object* v___x_548_; lean_object* v___x_549_; lean_object* v___x_550_; lean_object* v___x_551_; lean_object* v___x_552_; lean_object* v___x_553_; 
v_val_544_ = lean_ctor_get(v_maxBytes_x3f_537_, 0);
lean_inc_n(v_val_544_, 2);
lean_dec_ref_known(v_maxBytes_x3f_537_, 1);
v___x_545_ = l_Nat_reprFast(v_val_544_);
v___x_546_ = ((lean_object*)(l_Lake_TransferLimits_args___closed__1));
v___x_547_ = l_Lake_transferMaxSecs(v_val_544_);
lean_dec(v_val_544_);
v___x_548_ = l_Nat_reprFast(v___x_547_);
v___x_549_ = lean_obj_once(&l_Lake_TransferLimits_args___closed__2, &l_Lake_TransferLimits_args___closed__2_once, _init_l_Lake_TransferLimits_args___closed__2);
v___x_550_ = lean_array_push(v___x_549_, v___x_545_);
v___x_551_ = lean_array_push(v___x_550_, v___x_546_);
v___x_552_ = lean_array_push(v___x_551_, v___x_548_);
v___x_553_ = l_Array_append___redArg(v_args_543_, v___x_552_);
lean_dec_ref(v___x_552_);
return v___x_553_;
}
}
}
LEAN_EXPORT uint8_t l_Lake_isTransientFailure(lean_object* v_exitCode_554_, lean_object* v_code_555_){
_start:
{
lean_object* v___x_556_; uint8_t v___x_557_; uint8_t v___x_558_; 
v___x_556_ = lean_unsigned_to_nat(0u);
v___x_557_ = lean_nat_dec_eq(v_exitCode_554_, v___x_556_);
v___x_558_ = 1;
if (v___x_557_ == 0)
{
lean_object* v___x_559_; uint8_t v___x_560_; 
v___x_559_ = lean_unsigned_to_nat(5u);
v___x_560_ = lean_nat_dec_eq(v_exitCode_554_, v___x_559_);
if (v___x_560_ == 0)
{
lean_object* v___x_561_; uint8_t v___x_562_; 
v___x_561_ = lean_unsigned_to_nat(6u);
v___x_562_ = lean_nat_dec_eq(v_exitCode_554_, v___x_561_);
if (v___x_562_ == 0)
{
lean_object* v___x_563_; uint8_t v___x_564_; 
v___x_563_ = lean_unsigned_to_nat(28u);
v___x_564_ = lean_nat_dec_eq(v_exitCode_554_, v___x_563_);
if (v___x_564_ == 0)
{
return v___x_557_;
}
else
{
return v___x_558_;
}
}
else
{
return v___x_558_;
}
}
else
{
return v___x_558_;
}
}
else
{
lean_object* v___x_565_; uint8_t v___x_566_; 
v___x_565_ = lean_unsigned_to_nat(408u);
v___x_566_ = lean_nat_dec_eq(v_code_555_, v___x_565_);
if (v___x_566_ == 0)
{
lean_object* v___x_567_; uint8_t v___x_568_; 
v___x_567_ = lean_unsigned_to_nat(429u);
v___x_568_ = lean_nat_dec_eq(v_code_555_, v___x_567_);
if (v___x_568_ == 0)
{
lean_object* v___x_569_; uint8_t v___x_570_; 
v___x_569_ = lean_unsigned_to_nat(500u);
v___x_570_ = lean_nat_dec_eq(v_code_555_, v___x_569_);
if (v___x_570_ == 0)
{
lean_object* v___x_571_; uint8_t v___x_572_; 
v___x_571_ = lean_unsigned_to_nat(502u);
v___x_572_ = lean_nat_dec_eq(v_code_555_, v___x_571_);
if (v___x_572_ == 0)
{
lean_object* v___x_573_; uint8_t v___x_574_; 
v___x_573_ = lean_unsigned_to_nat(503u);
v___x_574_ = lean_nat_dec_eq(v_code_555_, v___x_573_);
if (v___x_574_ == 0)
{
lean_object* v___x_575_; uint8_t v___x_576_; 
v___x_575_ = lean_unsigned_to_nat(504u);
v___x_576_ = lean_nat_dec_eq(v_code_555_, v___x_575_);
if (v___x_576_ == 0)
{
lean_object* v___x_577_; uint8_t v___x_578_; 
v___x_577_ = lean_unsigned_to_nat(522u);
v___x_578_ = lean_nat_dec_eq(v_code_555_, v___x_577_);
if (v___x_578_ == 0)
{
lean_object* v___x_579_; uint8_t v___x_580_; 
v___x_579_ = lean_unsigned_to_nat(524u);
v___x_580_ = lean_nat_dec_eq(v_code_555_, v___x_579_);
if (v___x_580_ == 0)
{
return v___x_580_;
}
else
{
return v___x_558_;
}
}
else
{
return v___x_558_;
}
}
else
{
return v___x_558_;
}
}
else
{
return v___x_558_;
}
}
else
{
return v___x_558_;
}
}
else
{
return v___x_558_;
}
}
else
{
return v___x_558_;
}
}
else
{
return v___x_558_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_isTransientFailure___boxed(lean_object* v_exitCode_581_, lean_object* v_code_582_){
_start:
{
uint8_t v_res_583_; lean_object* v_r_584_; 
v_res_583_ = l_Lake_isTransientFailure(v_exitCode_581_, v_code_582_);
lean_dec(v_code_582_);
lean_dec(v_exitCode_581_);
v_r_584_ = lean_box(v_res_583_);
return v_r_584_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_urlOrigin_x3f_spec__3___redArg(lean_object* v_s_586_){
_start:
{
lean_object* v___x_587_; lean_object* v___x_588_; uint8_t v___x_589_; 
v___x_587_ = lean_string_utf8_byte_size(v_s_586_);
v___x_588_ = lean_unsigned_to_nat(8u);
v___x_589_ = lean_nat_dec_le(v___x_588_, v___x_587_);
if (v___x_589_ == 0)
{
lean_object* v___x_590_; 
lean_dec_ref(v_s_586_);
v___x_590_ = lean_box(0);
return v___x_590_;
}
else
{
lean_object* v___x_591_; lean_object* v___x_592_; uint8_t v___x_593_; 
v___x_591_ = ((lean_object*)(l_String_dropPrefix_x3f___at___00Lake_urlOrigin_x3f_spec__3___redArg___closed__0));
v___x_592_ = lean_unsigned_to_nat(0u);
v___x_593_ = lean_string_memcmp(v_s_586_, v___x_591_, v___x_592_, v___x_592_, v___x_588_);
if (v___x_593_ == 0)
{
lean_object* v___x_594_; 
lean_dec_ref(v_s_586_);
v___x_594_ = lean_box(0);
return v___x_594_;
}
else
{
lean_object* v___x_595_; lean_object* v___x_596_; lean_object* v___x_597_; lean_object* v___x_598_; 
lean_inc_ref(v_s_586_);
v___x_595_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_595_, 0, v_s_586_);
lean_ctor_set(v___x_595_, 1, v___x_592_);
lean_ctor_set(v___x_595_, 2, v___x_587_);
v___x_596_ = l_String_Slice_pos_x21(v___x_595_, v___x_588_);
lean_dec_ref_known(v___x_595_, 3);
v___x_597_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_597_, 0, v_s_586_);
lean_ctor_set(v___x_597_, 1, v___x_596_);
lean_ctor_set(v___x_597_, 2, v___x_587_);
v___x_598_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_598_, 0, v___x_597_);
return v___x_598_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_urlOrigin_x3f_spec__3(lean_object* v_s_599_, lean_object* v_pat_600_){
_start:
{
lean_object* v___x_601_; 
v___x_601_ = l_String_dropPrefix_x3f___at___00Lake_urlOrigin_x3f_spec__3___redArg(v_s_599_);
return v___x_601_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_urlOrigin_x3f_spec__3___boxed(lean_object* v_s_602_, lean_object* v_pat_603_){
_start:
{
lean_object* v_res_604_; 
v_res_604_ = l_String_dropPrefix_x3f___at___00Lake_urlOrigin_x3f_spec__3(v_s_602_, v_pat_603_);
lean_dec_ref(v_pat_603_);
return v_res_604_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_urlOrigin_x3f_spec__4___redArg(lean_object* v_s_606_){
_start:
{
lean_object* v___x_607_; lean_object* v___x_608_; uint8_t v___x_609_; 
v___x_607_ = lean_string_utf8_byte_size(v_s_606_);
v___x_608_ = lean_unsigned_to_nat(7u);
v___x_609_ = lean_nat_dec_le(v___x_608_, v___x_607_);
if (v___x_609_ == 0)
{
lean_object* v___x_610_; 
lean_dec_ref(v_s_606_);
v___x_610_ = lean_box(0);
return v___x_610_;
}
else
{
lean_object* v___x_611_; lean_object* v___x_612_; uint8_t v___x_613_; 
v___x_611_ = ((lean_object*)(l_String_dropPrefix_x3f___at___00Lake_urlOrigin_x3f_spec__4___redArg___closed__0));
v___x_612_ = lean_unsigned_to_nat(0u);
v___x_613_ = lean_string_memcmp(v_s_606_, v___x_611_, v___x_612_, v___x_612_, v___x_608_);
if (v___x_613_ == 0)
{
lean_object* v___x_614_; 
lean_dec_ref(v_s_606_);
v___x_614_ = lean_box(0);
return v___x_614_;
}
else
{
lean_object* v___x_615_; lean_object* v___x_616_; lean_object* v___x_617_; lean_object* v___x_618_; 
lean_inc_ref(v_s_606_);
v___x_615_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_615_, 0, v_s_606_);
lean_ctor_set(v___x_615_, 1, v___x_612_);
lean_ctor_set(v___x_615_, 2, v___x_607_);
v___x_616_ = l_String_Slice_pos_x21(v___x_615_, v___x_608_);
lean_dec_ref_known(v___x_615_, 3);
v___x_617_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_617_, 0, v_s_606_);
lean_ctor_set(v___x_617_, 1, v___x_616_);
lean_ctor_set(v___x_617_, 2, v___x_607_);
v___x_618_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_618_, 0, v___x_617_);
return v___x_618_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_urlOrigin_x3f_spec__4(lean_object* v_s_619_, lean_object* v_pat_620_){
_start:
{
lean_object* v___x_621_; 
v___x_621_ = l_String_dropPrefix_x3f___at___00Lake_urlOrigin_x3f_spec__4___redArg(v_s_619_);
return v___x_621_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_urlOrigin_x3f_spec__4___boxed(lean_object* v_s_622_, lean_object* v_pat_623_){
_start:
{
lean_object* v_res_624_; 
v_res_624_ = l_String_dropPrefix_x3f___at___00Lake_urlOrigin_x3f_spec__4(v_s_622_, v_pat_623_);
lean_dec_ref(v_pat_623_);
return v_res_624_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_urlOrigin_x3f_spec__1_spec__1___redArg(lean_object* v_s_625_, lean_object* v_a_626_, uint8_t v_b_627_){
_start:
{
lean_object* v_str_628_; lean_object* v_startInclusive_629_; lean_object* v_endExclusive_630_; lean_object* v___x_631_; uint8_t v_decide_632_; 
v_str_628_ = lean_ctor_get(v_s_625_, 0);
v_startInclusive_629_ = lean_ctor_get(v_s_625_, 1);
v_endExclusive_630_ = lean_ctor_get(v_s_625_, 2);
v___x_631_ = lean_nat_sub(v_endExclusive_630_, v_startInclusive_629_);
v_decide_632_ = lean_nat_dec_eq(v_a_626_, v___x_631_);
lean_dec(v___x_631_);
if (v_decide_632_ == 0)
{
lean_object* v___x_633_; uint32_t v___x_634_; uint32_t v___x_635_; uint8_t v___x_636_; 
v___x_633_ = lean_nat_add(v_startInclusive_629_, v_a_626_);
lean_dec(v_a_626_);
v___x_634_ = lean_string_utf8_get_fast(v_str_628_, v___x_633_);
v___x_635_ = 64;
v___x_636_ = lean_uint32_dec_eq(v___x_634_, v___x_635_);
if (v___x_636_ == 0)
{
uint32_t v___x_637_; uint8_t v___x_638_; 
v___x_637_ = 92;
v___x_638_ = lean_uint32_dec_eq(v___x_634_, v___x_637_);
if (v___x_638_ == 0)
{
lean_object* v___x_639_; lean_object* v___x_640_; 
v___x_639_ = lean_string_utf8_next_fast(v_str_628_, v___x_633_);
lean_dec(v___x_633_);
v___x_640_ = lean_nat_sub(v___x_639_, v_startInclusive_629_);
v_a_626_ = v___x_640_;
v_b_627_ = v___x_638_;
goto _start;
}
else
{
lean_dec(v___x_633_);
return v___x_638_;
}
}
else
{
lean_dec(v___x_633_);
return v___x_636_;
}
}
else
{
lean_dec(v_a_626_);
return v_b_627_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_urlOrigin_x3f_spec__1_spec__1___redArg___boxed(lean_object* v_s_642_, lean_object* v_a_643_, lean_object* v_b_644_){
_start:
{
uint8_t v_b_boxed_645_; uint8_t v_res_646_; lean_object* v_r_647_; 
v_b_boxed_645_ = lean_unbox(v_b_644_);
v_res_646_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_urlOrigin_x3f_spec__1_spec__1___redArg(v_s_642_, v_a_643_, v_b_boxed_645_);
lean_dec_ref(v_s_642_);
v_r_647_ = lean_box(v_res_646_);
return v_r_647_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lake_urlOrigin_x3f_spec__1(lean_object* v_s_648_){
_start:
{
lean_object* v_searcher_649_; uint8_t v___x_650_; uint8_t v___x_651_; 
v_searcher_649_ = lean_unsigned_to_nat(0u);
v___x_650_ = 0;
v___x_651_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_urlOrigin_x3f_spec__1_spec__1___redArg(v_s_648_, v_searcher_649_, v___x_650_);
return v___x_651_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lake_urlOrigin_x3f_spec__1___boxed(lean_object* v_s_652_){
_start:
{
uint8_t v_res_653_; lean_object* v_r_654_; 
v_res_653_ = l_String_Slice_contains___at___00Lake_urlOrigin_x3f_spec__1(v_s_652_);
lean_dec_ref(v_s_652_);
v_r_654_ = lean_box(v_res_653_);
return v_r_654_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_urlOrigin_x3f_spec__0(lean_object* v_s_655_, lean_object* v_pos_656_){
_start:
{
lean_object* v_str_657_; lean_object* v_startInclusive_658_; lean_object* v_endExclusive_659_; lean_object* v___x_660_; lean_object* v___x_661_; lean_object* v___x_662_; uint8_t v_decide_663_; 
v_str_657_ = lean_ctor_get(v_s_655_, 0);
v_startInclusive_658_ = lean_ctor_get(v_s_655_, 1);
v_endExclusive_659_ = lean_ctor_get(v_s_655_, 2);
v___x_660_ = lean_nat_add(v_startInclusive_658_, v_pos_656_);
v___x_661_ = lean_unsigned_to_nat(0u);
v___x_662_ = lean_nat_sub(v_endExclusive_659_, v___x_660_);
v_decide_663_ = lean_nat_dec_eq(v___x_661_, v___x_662_);
lean_dec(v___x_662_);
if (v_decide_663_ == 0)
{
uint32_t v___x_664_; uint32_t v___x_665_; uint8_t v___x_666_; 
v___x_664_ = lean_string_utf8_get_fast(v_str_657_, v___x_660_);
v___x_665_ = 47;
v___x_666_ = lean_uint32_dec_eq(v___x_664_, v___x_665_);
if (v___x_666_ == 0)
{
uint32_t v___x_667_; uint8_t v___x_668_; 
v___x_667_ = 63;
v___x_668_ = lean_uint32_dec_eq(v___x_664_, v___x_667_);
if (v___x_668_ == 0)
{
uint32_t v___x_669_; uint8_t v___x_670_; 
v___x_669_ = 35;
v___x_670_ = lean_uint32_dec_eq(v___x_664_, v___x_669_);
if (v___x_670_ == 0)
{
lean_object* v___x_671_; lean_object* v___x_672_; lean_object* v___x_673_; lean_object* v___x_674_; lean_object* v___x_675_; uint8_t v___x_676_; 
v___x_671_ = lean_string_utf8_next_fast(v_str_657_, v___x_660_);
v___x_672_ = lean_nat_sub(v___x_671_, v___x_660_);
lean_dec(v___x_660_);
v___x_673_ = lean_nat_add(v_pos_656_, v___x_672_);
lean_dec(v___x_672_);
v___x_674_ = lean_unsigned_to_nat(1u);
v___x_675_ = lean_nat_add(v_pos_656_, v___x_674_);
v___x_676_ = lean_nat_dec_le(v___x_675_, v___x_673_);
lean_dec(v___x_675_);
if (v___x_676_ == 0)
{
lean_dec(v___x_673_);
return v_pos_656_;
}
else
{
lean_dec(v_pos_656_);
v_pos_656_ = v___x_673_;
goto _start;
}
}
else
{
lean_dec(v___x_660_);
return v_pos_656_;
}
}
else
{
lean_dec(v___x_660_);
return v_pos_656_;
}
}
else
{
lean_dec(v___x_660_);
return v_pos_656_;
}
}
else
{
lean_dec(v___x_660_);
return v_pos_656_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_urlOrigin_x3f_spec__0___boxed(lean_object* v_s_678_, lean_object* v_pos_679_){
_start:
{
lean_object* v_res_680_; 
v_res_680_ = l_String_Slice_Pos_skipWhile___at___00Lake_urlOrigin_x3f_spec__0(v_s_678_, v_pos_679_);
lean_dec_ref(v_s_678_);
return v_res_680_;
}
}
LEAN_EXPORT lean_object* l_String_mapAux___at___00Lake_urlOrigin_x3f_spec__2(lean_object* v_s_681_, lean_object* v_p_682_){
_start:
{
lean_object* v___y_684_; lean_object* v___y_685_; uint32_t v___y_689_; lean_object* v___x_701_; uint8_t v_decide_702_; 
v___x_701_ = lean_string_utf8_byte_size(v_s_681_);
v_decide_702_ = lean_nat_dec_eq(v_p_682_, v___x_701_);
if (v_decide_702_ == 0)
{
uint32_t v___x_703_; uint32_t v___x_704_; uint8_t v___x_705_; 
v___x_703_ = lean_string_utf8_get_fast(v_s_681_, v_p_682_);
v___x_704_ = 65;
v___x_705_ = lean_uint32_dec_le(v___x_704_, v___x_703_);
if (v___x_705_ == 0)
{
v___y_689_ = v___x_703_;
goto v___jp_688_;
}
else
{
uint32_t v___x_706_; uint8_t v___x_707_; 
v___x_706_ = 90;
v___x_707_ = lean_uint32_dec_le(v___x_703_, v___x_706_);
if (v___x_707_ == 0)
{
v___y_689_ = v___x_703_;
goto v___jp_688_;
}
else
{
uint32_t v___x_708_; uint32_t v___x_709_; 
v___x_708_ = 32;
v___x_709_ = lean_uint32_add(v___x_703_, v___x_708_);
v___y_689_ = v___x_709_;
goto v___jp_688_;
}
}
}
else
{
lean_dec(v_p_682_);
return v_s_681_;
}
v___jp_683_:
{
lean_object* v___x_686_; 
v___x_686_ = lean_nat_add(v_p_682_, v___y_685_);
lean_dec(v_p_682_);
v_s_681_ = v___y_684_;
v_p_682_ = v___x_686_;
goto _start;
}
v___jp_688_:
{
lean_object* v___x_690_; uint32_t v___x_691_; uint8_t v___x_692_; 
lean_inc(v_p_682_);
v___x_690_ = lean_string_utf8_set(v_s_681_, v_p_682_, v___y_689_);
v___x_691_ = 127;
v___x_692_ = lean_uint32_dec_le(v___y_689_, v___x_691_);
if (v___x_692_ == 0)
{
uint32_t v___x_693_; uint8_t v___x_694_; 
v___x_693_ = 2047;
v___x_694_ = lean_uint32_dec_le(v___y_689_, v___x_693_);
if (v___x_694_ == 0)
{
uint32_t v___x_695_; uint8_t v___x_696_; 
v___x_695_ = 65535;
v___x_696_ = lean_uint32_dec_le(v___y_689_, v___x_695_);
if (v___x_696_ == 0)
{
lean_object* v___x_697_; 
v___x_697_ = lean_unsigned_to_nat(4u);
v___y_684_ = v___x_690_;
v___y_685_ = v___x_697_;
goto v___jp_683_;
}
else
{
lean_object* v___x_698_; 
v___x_698_ = lean_unsigned_to_nat(3u);
v___y_684_ = v___x_690_;
v___y_685_ = v___x_698_;
goto v___jp_683_;
}
}
else
{
lean_object* v___x_699_; 
v___x_699_ = lean_unsigned_to_nat(2u);
v___y_684_ = v___x_690_;
v___y_685_ = v___x_699_;
goto v___jp_683_;
}
}
else
{
lean_object* v___x_700_; 
v___x_700_ = lean_unsigned_to_nat(1u);
v___y_684_ = v___x_690_;
v___y_685_ = v___x_700_;
goto v___jp_683_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_urlOrigin_x3f(lean_object* v_url_713_){
_start:
{
lean_object* v_fst_715_; lean_object* v_snd_716_; lean_object* v___x_742_; lean_object* v_url_743_; lean_object* v___x_744_; 
v___x_742_ = lean_unsigned_to_nat(0u);
v_url_743_ = l_String_mapAux___at___00Lake_urlOrigin_x3f_spec__2(v_url_713_, v___x_742_);
lean_inc_ref(v_url_743_);
v___x_744_ = l_String_dropPrefix_x3f___at___00Lake_urlOrigin_x3f_spec__3___redArg(v_url_743_);
if (lean_obj_tag(v___x_744_) == 1)
{
lean_object* v_val_745_; lean_object* v___x_746_; 
lean_dec_ref(v_url_743_);
v_val_745_ = lean_ctor_get(v___x_744_, 0);
lean_inc(v_val_745_);
lean_dec_ref_known(v___x_744_, 1);
v___x_746_ = ((lean_object*)(l_Lake_urlOrigin_x3f___closed__1));
v_fst_715_ = v___x_746_;
v_snd_716_ = v_val_745_;
goto v___jp_714_;
}
else
{
lean_object* v___x_747_; 
lean_dec(v___x_744_);
v___x_747_ = l_String_dropPrefix_x3f___at___00Lake_urlOrigin_x3f_spec__4___redArg(v_url_743_);
if (lean_obj_tag(v___x_747_) == 1)
{
lean_object* v_val_748_; lean_object* v___x_749_; 
v_val_748_ = lean_ctor_get(v___x_747_, 0);
lean_inc(v_val_748_);
lean_dec_ref_known(v___x_747_, 1);
v___x_749_ = ((lean_object*)(l_Lake_urlOrigin_x3f___closed__2));
v_fst_715_ = v___x_749_;
v_snd_716_ = v_val_748_;
goto v___jp_714_;
}
else
{
lean_object* v___x_750_; 
lean_dec(v___x_747_);
v___x_750_ = lean_box(0);
return v___x_750_;
}
}
v___jp_714_:
{
lean_object* v_str_717_; lean_object* v_startInclusive_718_; lean_object* v___x_719_; lean_object* v___x_720_; lean_object* v___x_722_; uint8_t v_isShared_723_; uint8_t v_isSharedCheck_738_; 
v_str_717_ = lean_ctor_get(v_snd_716_, 0);
lean_inc_ref(v_str_717_);
v_startInclusive_718_ = lean_ctor_get(v_snd_716_, 1);
lean_inc(v_startInclusive_718_);
v___x_719_ = lean_unsigned_to_nat(0u);
v___x_720_ = l_String_Slice_Pos_skipWhile___at___00Lake_urlOrigin_x3f_spec__0(v_snd_716_, v___x_719_);
v_isSharedCheck_738_ = !lean_is_exclusive(v_snd_716_);
if (v_isSharedCheck_738_ == 0)
{
lean_object* v_unused_739_; lean_object* v_unused_740_; lean_object* v_unused_741_; 
v_unused_739_ = lean_ctor_get(v_snd_716_, 2);
lean_dec(v_unused_739_);
v_unused_740_ = lean_ctor_get(v_snd_716_, 1);
lean_dec(v_unused_740_);
v_unused_741_ = lean_ctor_get(v_snd_716_, 0);
lean_dec(v_unused_741_);
v___x_722_ = v_snd_716_;
v_isShared_723_ = v_isSharedCheck_738_;
goto v_resetjp_721_;
}
else
{
lean_dec(v_snd_716_);
v___x_722_ = lean_box(0);
v_isShared_723_ = v_isSharedCheck_738_;
goto v_resetjp_721_;
}
v_resetjp_721_:
{
lean_object* v___x_724_; lean_object* v_authority_725_; lean_object* v___x_726_; uint8_t v___x_727_; 
v___x_724_ = lean_nat_add(v_startInclusive_718_, v___x_720_);
lean_dec(v___x_720_);
v_authority_725_ = lean_string_utf8_extract_fast(v_str_717_, v_startInclusive_718_, v___x_724_);
lean_dec(v___x_724_);
lean_dec(v_startInclusive_718_);
lean_dec_ref(v_str_717_);
v___x_726_ = lean_string_utf8_byte_size(v_authority_725_);
v___x_727_ = lean_nat_dec_eq(v___x_726_, v___x_719_);
if (v___x_727_ == 0)
{
lean_object* v___x_729_; 
lean_inc_ref(v_authority_725_);
if (v_isShared_723_ == 0)
{
lean_ctor_set(v___x_722_, 2, v___x_726_);
lean_ctor_set(v___x_722_, 1, v___x_719_);
lean_ctor_set(v___x_722_, 0, v_authority_725_);
v___x_729_ = v___x_722_;
goto v_reusejp_728_;
}
else
{
lean_object* v_reuseFailAlloc_736_; 
v_reuseFailAlloc_736_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_736_, 0, v_authority_725_);
lean_ctor_set(v_reuseFailAlloc_736_, 1, v___x_719_);
lean_ctor_set(v_reuseFailAlloc_736_, 2, v___x_726_);
v___x_729_ = v_reuseFailAlloc_736_;
goto v_reusejp_728_;
}
v_reusejp_728_:
{
uint8_t v___x_730_; 
v___x_730_ = l_String_Slice_contains___at___00Lake_urlOrigin_x3f_spec__1(v___x_729_);
lean_dec_ref(v___x_729_);
if (v___x_730_ == 0)
{
lean_object* v___x_731_; lean_object* v___x_732_; lean_object* v___x_733_; lean_object* v___x_734_; 
v___x_731_ = ((lean_object*)(l_Lake_urlOrigin_x3f___closed__0));
lean_inc_ref(v_fst_715_);
v___x_732_ = lean_string_append(v_fst_715_, v___x_731_);
v___x_733_ = lean_string_append(v___x_732_, v_authority_725_);
lean_dec_ref(v_authority_725_);
v___x_734_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_734_, 0, v___x_733_);
return v___x_734_;
}
else
{
lean_object* v___x_735_; 
lean_dec_ref(v_authority_725_);
v___x_735_ = lean_box(0);
return v___x_735_;
}
}
}
else
{
lean_object* v___x_737_; 
lean_dec_ref(v_authority_725_);
lean_del_object(v___x_722_);
v___x_737_ = lean_box(0);
return v___x_737_;
}
}
}
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_urlOrigin_x3f_spec__1_spec__1(lean_object* v_s_751_, lean_object* v_inst_752_, lean_object* v_R_753_, lean_object* v_a_754_, uint8_t v_b_755_, lean_object* v_c_756_){
_start:
{
uint8_t v___x_757_; 
v___x_757_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_urlOrigin_x3f_spec__1_spec__1___redArg(v_s_751_, v_a_754_, v_b_755_);
return v___x_757_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_urlOrigin_x3f_spec__1_spec__1___boxed(lean_object* v_s_758_, lean_object* v_inst_759_, lean_object* v_R_760_, lean_object* v_a_761_, lean_object* v_b_762_, lean_object* v_c_763_){
_start:
{
uint8_t v_b_boxed_764_; uint8_t v_res_765_; lean_object* v_r_766_; 
v_b_boxed_764_ = lean_unbox(v_b_762_);
v_res_765_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_urlOrigin_x3f_spec__1_spec__1(v_s_758_, v_inst_759_, v_R_760_, v_a_761_, v_b_boxed_764_, v_c_763_);
lean_dec_ref(v_s_758_);
v_r_766_ = lean_box(v_res_765_);
return v_r_766_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_parallelConnectArgs_spec__0(lean_object* v_as_767_, size_t v_i_768_, size_t v_stop_769_){
_start:
{
uint8_t v___x_770_; 
v___x_770_ = lean_usize_dec_eq(v_i_768_, v_stop_769_);
if (v___x_770_ == 0)
{
uint8_t v___x_771_; lean_object* v___x_772_; lean_object* v___x_773_; 
v___x_771_ = 1;
v___x_772_ = lean_array_uget_borrowed(v_as_767_, v_i_768_);
lean_inc(v___x_772_);
v___x_773_ = l_Lake_urlOrigin_x3f(v___x_772_);
if (lean_obj_tag(v___x_773_) == 0)
{
return v___x_771_;
}
else
{
lean_object* v_val_774_; lean_object* v___x_775_; lean_object* v___x_776_; uint8_t v___x_777_; 
v_val_774_ = lean_ctor_get(v___x_773_, 0);
lean_inc(v_val_774_);
lean_dec_ref_known(v___x_773_, 1);
v___x_775_ = lean_string_utf8_byte_size(v_val_774_);
v___x_776_ = lean_unsigned_to_nat(7u);
v___x_777_ = lean_nat_dec_le(v___x_776_, v___x_775_);
if (v___x_777_ == 0)
{
lean_dec(v_val_774_);
return v___x_771_;
}
else
{
lean_object* v___x_778_; lean_object* v___x_779_; uint8_t v___x_780_; 
v___x_778_ = ((lean_object*)(l_String_dropPrefix_x3f___at___00Lake_urlOrigin_x3f_spec__4___redArg___closed__0));
v___x_779_ = lean_unsigned_to_nat(0u);
v___x_780_ = lean_string_memcmp(v_val_774_, v___x_778_, v___x_779_, v___x_779_, v___x_776_);
lean_dec(v_val_774_);
if (v___x_780_ == 0)
{
return v___x_771_;
}
else
{
size_t v___x_781_; size_t v___x_782_; 
v___x_781_ = ((size_t)1ULL);
v___x_782_ = lean_usize_add(v_i_768_, v___x_781_);
v_i_768_ = v___x_782_;
goto _start;
}
}
}
}
else
{
uint8_t v___x_784_; 
v___x_784_ = 0;
return v___x_784_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_parallelConnectArgs_spec__0___boxed(lean_object* v_as_785_, lean_object* v_i_786_, lean_object* v_stop_787_){
_start:
{
size_t v_i_boxed_788_; size_t v_stop_boxed_789_; uint8_t v_res_790_; lean_object* v_r_791_; 
v_i_boxed_788_ = lean_unbox_usize(v_i_786_);
lean_dec(v_i_786_);
v_stop_boxed_789_ = lean_unbox_usize(v_stop_787_);
lean_dec(v_stop_787_);
v_res_790_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_parallelConnectArgs_spec__0(v_as_785_, v_i_boxed_788_, v_stop_boxed_789_);
lean_dec_ref(v_as_785_);
v_r_791_ = lean_box(v_res_790_);
return v_r_791_;
}
}
LEAN_EXPORT lean_object* l_Lake_parallelConnectArgs(lean_object* v_urls_797_){
_start:
{
lean_object* v___x_800_; lean_object* v___x_801_; uint8_t v___x_802_; 
v___x_800_ = lean_unsigned_to_nat(0u);
v___x_801_ = lean_array_get_size(v_urls_797_);
v___x_802_ = lean_nat_dec_lt(v___x_800_, v___x_801_);
if (v___x_802_ == 0)
{
goto v___jp_798_;
}
else
{
if (v___x_802_ == 0)
{
goto v___jp_798_;
}
else
{
size_t v___x_803_; size_t v___x_804_; uint8_t v___x_805_; 
v___x_803_ = ((size_t)0ULL);
v___x_804_ = lean_usize_of_nat(v___x_801_);
v___x_805_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_parallelConnectArgs_spec__0(v_urls_797_, v___x_803_, v___x_804_);
if (v___x_805_ == 0)
{
goto v___jp_798_;
}
else
{
lean_object* v___x_806_; 
v___x_806_ = ((lean_object*)(l_Lake_transferRetryArgs___closed__3));
return v___x_806_;
}
}
}
v___jp_798_:
{
lean_object* v___x_799_; 
v___x_799_ = ((lean_object*)(l_Lake_parallelConnectArgs___closed__1));
return v___x_799_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_parallelConnectArgs___boxed(lean_object* v_urls_807_){
_start:
{
lean_object* v_res_808_; 
v_res_808_ = l_Lake_parallelConnectArgs(v_urls_807_);
lean_dec_ref(v_urls_807_);
return v_res_808_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_isCredentialSafe_spec__0(lean_object* v_s_809_, lean_object* v_pos_810_){
_start:
{
lean_object* v_str_811_; lean_object* v_startInclusive_812_; lean_object* v_endExclusive_813_; lean_object* v___x_814_; lean_object* v___x_823_; lean_object* v___x_824_; uint8_t v_decide_825_; 
v_str_811_ = lean_ctor_get(v_s_809_, 0);
v_startInclusive_812_ = lean_ctor_get(v_s_809_, 1);
v_endExclusive_813_ = lean_ctor_get(v_s_809_, 2);
v___x_814_ = lean_nat_add(v_startInclusive_812_, v_pos_810_);
v___x_823_ = lean_unsigned_to_nat(0u);
v___x_824_ = lean_nat_sub(v_endExclusive_813_, v___x_814_);
v_decide_825_ = lean_nat_dec_eq(v___x_823_, v___x_824_);
lean_dec(v___x_824_);
if (v_decide_825_ == 0)
{
uint32_t v___x_826_; uint32_t v___x_830_; uint8_t v___x_831_; 
v___x_826_ = lean_string_utf8_get_fast(v_str_811_, v___x_814_);
v___x_830_ = 48;
v___x_831_ = lean_uint32_dec_le(v___x_830_, v___x_826_);
if (v___x_831_ == 0)
{
goto v___jp_827_;
}
else
{
uint32_t v___x_832_; uint8_t v___x_833_; 
v___x_832_ = 57;
v___x_833_ = lean_uint32_dec_le(v___x_826_, v___x_832_);
if (v___x_833_ == 0)
{
goto v___jp_827_;
}
else
{
goto v___jp_815_;
}
}
v___jp_827_:
{
uint32_t v___x_828_; uint8_t v___x_829_; 
v___x_828_ = 46;
v___x_829_ = lean_uint32_dec_eq(v___x_826_, v___x_828_);
if (v___x_829_ == 0)
{
lean_dec(v___x_814_);
return v_pos_810_;
}
else
{
goto v___jp_815_;
}
}
}
else
{
lean_dec(v___x_814_);
return v_pos_810_;
}
v___jp_815_:
{
lean_object* v___x_816_; lean_object* v___x_817_; lean_object* v___x_818_; lean_object* v___x_819_; lean_object* v___x_820_; uint8_t v___x_821_; 
v___x_816_ = lean_string_utf8_next_fast(v_str_811_, v___x_814_);
v___x_817_ = lean_nat_sub(v___x_816_, v___x_814_);
lean_dec(v___x_814_);
v___x_818_ = lean_nat_add(v_pos_810_, v___x_817_);
lean_dec(v___x_817_);
v___x_819_ = lean_unsigned_to_nat(1u);
v___x_820_ = lean_nat_add(v_pos_810_, v___x_819_);
v___x_821_ = lean_nat_dec_le(v___x_820_, v___x_818_);
lean_dec(v___x_820_);
if (v___x_821_ == 0)
{
lean_dec(v___x_818_);
return v_pos_810_;
}
else
{
lean_dec(v_pos_810_);
v_pos_810_ = v___x_818_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_isCredentialSafe_spec__0___boxed(lean_object* v_s_834_, lean_object* v_pos_835_){
_start:
{
lean_object* v_res_836_; 
v_res_836_ = l_String_Slice_Pos_skipWhile___at___00Lake_isCredentialSafe_spec__0(v_s_834_, v_pos_835_);
lean_dec_ref(v_s_834_);
return v_res_836_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_isCredentialSafe_spec__1(uint8_t v___y_837_, lean_object* v_s_838_, lean_object* v_pos_839_){
_start:
{
lean_object* v_str_840_; lean_object* v_startInclusive_841_; lean_object* v_endExclusive_842_; lean_object* v___x_843_; lean_object* v___x_852_; lean_object* v___x_853_; uint8_t v_decide_854_; 
v_str_840_ = lean_ctor_get(v_s_838_, 0);
v_startInclusive_841_ = lean_ctor_get(v_s_838_, 1);
v_endExclusive_842_ = lean_ctor_get(v_s_838_, 2);
v___x_843_ = lean_nat_add(v_startInclusive_841_, v_pos_839_);
v___x_852_ = lean_unsigned_to_nat(0u);
v___x_853_ = lean_nat_sub(v_endExclusive_842_, v___x_843_);
v_decide_854_ = lean_nat_dec_eq(v___x_852_, v___x_853_);
lean_dec(v___x_853_);
if (v_decide_854_ == 0)
{
uint32_t v___x_855_; uint32_t v___x_856_; uint8_t v___x_857_; 
v___x_855_ = lean_string_utf8_get_fast(v_str_840_, v___x_843_);
v___x_856_ = 58;
v___x_857_ = lean_uint32_dec_eq(v___x_855_, v___x_856_);
if (v___x_857_ == 0)
{
goto v___jp_844_;
}
else
{
if (v___y_837_ == 0)
{
lean_dec(v___x_843_);
return v_pos_839_;
}
else
{
goto v___jp_844_;
}
}
}
else
{
lean_dec(v___x_843_);
return v_pos_839_;
}
v___jp_844_:
{
lean_object* v___x_845_; lean_object* v___x_846_; lean_object* v___x_847_; lean_object* v___x_848_; lean_object* v___x_849_; uint8_t v___x_850_; 
v___x_845_ = lean_string_utf8_next_fast(v_str_840_, v___x_843_);
v___x_846_ = lean_nat_sub(v___x_845_, v___x_843_);
lean_dec(v___x_843_);
v___x_847_ = lean_nat_add(v_pos_839_, v___x_846_);
lean_dec(v___x_846_);
v___x_848_ = lean_unsigned_to_nat(1u);
v___x_849_ = lean_nat_add(v_pos_839_, v___x_848_);
v___x_850_ = lean_nat_dec_le(v___x_849_, v___x_847_);
lean_dec(v___x_849_);
if (v___x_850_ == 0)
{
lean_dec(v___x_847_);
return v_pos_839_;
}
else
{
lean_dec(v_pos_839_);
v_pos_839_ = v___x_847_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_isCredentialSafe_spec__1___boxed(lean_object* v___y_858_, lean_object* v_s_859_, lean_object* v_pos_860_){
_start:
{
uint8_t v___y_2046__boxed_861_; lean_object* v_res_862_; 
v___y_2046__boxed_861_ = lean_unbox(v___y_858_);
v_res_862_ = l_String_Slice_Pos_skipWhile___at___00Lake_isCredentialSafe_spec__1(v___y_2046__boxed_861_, v_s_859_, v_pos_860_);
lean_dec_ref(v_s_859_);
return v_res_862_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_isCredentialSafe_spec__2(uint8_t v___y_863_, uint8_t v___y_864_, lean_object* v_s_865_, lean_object* v_pos_866_){
_start:
{
lean_object* v_str_867_; lean_object* v_startInclusive_868_; lean_object* v_endExclusive_869_; lean_object* v___x_870_; uint8_t v___y_872_; lean_object* v___x_880_; lean_object* v___x_881_; uint8_t v_decide_882_; 
v_str_867_ = lean_ctor_get(v_s_865_, 0);
v_startInclusive_868_ = lean_ctor_get(v_s_865_, 1);
v_endExclusive_869_ = lean_ctor_get(v_s_865_, 2);
v___x_870_ = lean_nat_add(v_startInclusive_868_, v_pos_866_);
v___x_880_ = lean_unsigned_to_nat(0u);
v___x_881_ = lean_nat_sub(v_endExclusive_869_, v___x_870_);
v_decide_882_ = lean_nat_dec_eq(v___x_880_, v___x_881_);
lean_dec(v___x_881_);
if (v_decide_882_ == 0)
{
uint32_t v___x_883_; uint32_t v___x_884_; uint8_t v___x_885_; 
v___x_883_ = lean_string_utf8_get_fast(v_str_867_, v___x_870_);
v___x_884_ = 93;
v___x_885_ = lean_uint32_dec_eq(v___x_883_, v___x_884_);
if (v___x_885_ == 0)
{
v___y_872_ = v___y_863_;
goto v___jp_871_;
}
else
{
v___y_872_ = v___y_864_;
goto v___jp_871_;
}
}
else
{
lean_dec(v___x_870_);
return v_pos_866_;
}
v___jp_871_:
{
if (v___y_872_ == 0)
{
lean_dec(v___x_870_);
return v_pos_866_;
}
else
{
lean_object* v___x_873_; lean_object* v___x_874_; lean_object* v___x_875_; lean_object* v___x_876_; lean_object* v___x_877_; uint8_t v___x_878_; 
v___x_873_ = lean_string_utf8_next_fast(v_str_867_, v___x_870_);
v___x_874_ = lean_nat_sub(v___x_873_, v___x_870_);
lean_dec(v___x_870_);
v___x_875_ = lean_nat_add(v_pos_866_, v___x_874_);
lean_dec(v___x_874_);
v___x_876_ = lean_unsigned_to_nat(1u);
v___x_877_ = lean_nat_add(v_pos_866_, v___x_876_);
v___x_878_ = lean_nat_dec_le(v___x_877_, v___x_875_);
lean_dec(v___x_877_);
if (v___x_878_ == 0)
{
lean_dec(v___x_875_);
return v_pos_866_;
}
else
{
lean_dec(v_pos_866_);
v_pos_866_ = v___x_875_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_isCredentialSafe_spec__2___boxed(lean_object* v___y_886_, lean_object* v___y_887_, lean_object* v_s_888_, lean_object* v_pos_889_){
_start:
{
uint8_t v___y_2079__boxed_890_; uint8_t v___y_2080__boxed_891_; lean_object* v_res_892_; 
v___y_2079__boxed_890_ = lean_unbox(v___y_886_);
v___y_2080__boxed_891_ = lean_unbox(v___y_887_);
v_res_892_ = l_String_Slice_Pos_skipWhile___at___00Lake_isCredentialSafe_spec__2(v___y_2079__boxed_890_, v___y_2080__boxed_891_, v_s_888_, v_pos_889_);
lean_dec_ref(v_s_888_);
return v_res_892_;
}
}
LEAN_EXPORT uint8_t l_Lake_isCredentialSafe(lean_object* v_url_898_){
_start:
{
uint8_t v___y_900_; uint8_t v___y_901_; lean_object* v___y_902_; uint8_t v___y_917_; lean_object* v___y_918_; uint8_t v___y_919_; uint8_t v___y_920_; lean_object* v___x_926_; 
v___x_926_ = l_Lake_urlOrigin_x3f(v_url_898_);
if (lean_obj_tag(v___x_926_) == 1)
{
lean_object* v_val_927_; uint8_t v___y_929_; lean_object* v___x_954_; lean_object* v___x_955_; uint8_t v___x_956_; 
v_val_927_ = lean_ctor_get(v___x_926_, 0);
lean_inc(v_val_927_);
lean_dec_ref_known(v___x_926_, 1);
v___x_954_ = lean_string_utf8_byte_size(v_val_927_);
v___x_955_ = lean_unsigned_to_nat(8u);
v___x_956_ = lean_nat_dec_le(v___x_955_, v___x_954_);
if (v___x_956_ == 0)
{
v___y_929_ = v___x_956_;
goto v___jp_928_;
}
else
{
lean_object* v___x_957_; lean_object* v___x_958_; uint8_t v___x_959_; 
v___x_957_ = ((lean_object*)(l_String_dropPrefix_x3f___at___00Lake_urlOrigin_x3f_spec__3___redArg___closed__0));
v___x_958_ = lean_unsigned_to_nat(0u);
v___x_959_ = lean_string_memcmp(v_val_927_, v___x_957_, v___x_958_, v___x_958_, v___x_955_);
if (v___x_959_ == 0)
{
v___y_929_ = v___x_959_;
goto v___jp_928_;
}
else
{
lean_dec(v_val_927_);
return v___x_956_;
}
}
v___jp_928_:
{
lean_object* v___x_930_; 
v___x_930_ = l_String_dropPrefix_x3f___at___00Lake_urlOrigin_x3f_spec__4___redArg(v_val_927_);
if (lean_obj_tag(v___x_930_) == 1)
{
lean_object* v_val_931_; lean_object* v_str_932_; lean_object* v_startInclusive_933_; lean_object* v_endExclusive_934_; lean_object* v___x_936_; uint8_t v_isShared_937_; uint8_t v_isSharedCheck_953_; 
v_val_931_ = lean_ctor_get(v___x_930_, 0);
lean_inc(v_val_931_);
lean_dec_ref_known(v___x_930_, 1);
v_str_932_ = lean_ctor_get(v_val_931_, 0);
v_startInclusive_933_ = lean_ctor_get(v_val_931_, 1);
v_endExclusive_934_ = lean_ctor_get(v_val_931_, 2);
v_isSharedCheck_953_ = !lean_is_exclusive(v_val_931_);
if (v_isSharedCheck_953_ == 0)
{
v___x_936_ = v_val_931_;
v_isShared_937_ = v_isSharedCheck_953_;
goto v_resetjp_935_;
}
else
{
lean_inc(v_endExclusive_934_);
lean_inc(v_startInclusive_933_);
lean_inc(v_str_932_);
lean_dec(v_val_931_);
v___x_936_ = lean_box(0);
v_isShared_937_ = v_isSharedCheck_953_;
goto v_resetjp_935_;
}
v_resetjp_935_:
{
uint8_t v___x_938_; lean_object* v_authority_939_; lean_object* v___x_940_; lean_object* v___x_941_; uint8_t v___x_942_; 
v___x_938_ = 1;
v_authority_939_ = lean_string_utf8_extract_fast(v_str_932_, v_startInclusive_933_, v_endExclusive_934_);
lean_dec(v_endExclusive_934_);
lean_dec(v_startInclusive_933_);
lean_dec_ref(v_str_932_);
v___x_940_ = lean_string_utf8_byte_size(v_authority_939_);
v___x_941_ = lean_unsigned_to_nat(1u);
v___x_942_ = lean_nat_dec_le(v___x_941_, v___x_940_);
if (v___x_942_ == 0)
{
lean_del_object(v___x_936_);
v___y_917_ = v___y_929_;
v___y_918_ = v_authority_939_;
v___y_919_ = v___x_938_;
v___y_920_ = v___x_942_;
goto v___jp_916_;
}
else
{
lean_object* v___x_943_; lean_object* v___x_944_; uint8_t v___x_945_; 
v___x_943_ = ((lean_object*)(l_Lake_isCredentialSafe___closed__3));
v___x_944_ = lean_unsigned_to_nat(0u);
v___x_945_ = lean_string_memcmp(v_authority_939_, v___x_943_, v___x_944_, v___x_944_, v___x_941_);
if (v___x_945_ == 0)
{
lean_del_object(v___x_936_);
v___y_917_ = v___y_929_;
v___y_918_ = v_authority_939_;
v___y_919_ = v___x_938_;
v___y_920_ = v___x_945_;
goto v___jp_916_;
}
else
{
lean_object* v___x_947_; 
lean_inc_ref(v_authority_939_);
if (v_isShared_937_ == 0)
{
lean_ctor_set(v___x_936_, 2, v___x_940_);
lean_ctor_set(v___x_936_, 1, v___x_944_);
lean_ctor_set(v___x_936_, 0, v_authority_939_);
v___x_947_ = v___x_936_;
goto v_reusejp_946_;
}
else
{
lean_object* v_reuseFailAlloc_952_; 
v_reuseFailAlloc_952_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_952_, 0, v_authority_939_);
lean_ctor_set(v_reuseFailAlloc_952_, 1, v___x_944_);
lean_ctor_set(v_reuseFailAlloc_952_, 2, v___x_940_);
v___x_947_ = v_reuseFailAlloc_952_;
goto v_reusejp_946_;
}
v_reusejp_946_:
{
lean_object* v___x_948_; lean_object* v___x_949_; lean_object* v___x_950_; lean_object* v___x_951_; 
v___x_948_ = l_String_Slice_Pos_skipWhile___at___00Lake_isCredentialSafe_spec__2(v___x_945_, v___y_929_, v___x_947_, v___x_944_);
lean_dec_ref(v___x_947_);
v___x_949_ = lean_string_utf8_extract_fast(v_authority_939_, v___x_944_, v___x_948_);
lean_dec(v___x_948_);
lean_dec_ref(v_authority_939_);
v___x_950_ = ((lean_object*)(l_Lake_isCredentialSafe___closed__4));
v___x_951_ = lean_string_append(v___x_949_, v___x_950_);
v___y_900_ = v___y_929_;
v___y_901_ = v___x_938_;
v___y_902_ = v___x_951_;
goto v___jp_899_;
}
}
}
}
}
else
{
lean_dec(v___x_930_);
return v___y_929_;
}
}
}
else
{
uint8_t v___x_960_; 
lean_dec(v___x_926_);
v___x_960_ = 0;
return v___x_960_;
}
v___jp_899_:
{
lean_object* v___x_903_; uint8_t v___x_904_; 
v___x_903_ = ((lean_object*)(l_Lake_isCredentialSafe___closed__0));
v___x_904_ = lean_string_dec_eq(v___y_902_, v___x_903_);
if (v___x_904_ == 0)
{
lean_object* v___x_905_; uint8_t v___x_906_; 
v___x_905_ = ((lean_object*)(l_Lake_isCredentialSafe___closed__1));
v___x_906_ = lean_string_dec_eq(v___y_902_, v___x_905_);
if (v___x_906_ == 0)
{
lean_object* v___x_907_; lean_object* v___x_908_; uint8_t v___x_909_; 
v___x_907_ = lean_string_utf8_byte_size(v___y_902_);
v___x_908_ = lean_unsigned_to_nat(4u);
v___x_909_ = lean_nat_dec_le(v___x_908_, v___x_907_);
if (v___x_909_ == 0)
{
lean_dec_ref(v___y_902_);
return v___y_900_;
}
else
{
lean_object* v___x_910_; lean_object* v___x_911_; uint8_t v___x_912_; 
v___x_910_ = ((lean_object*)(l_Lake_isCredentialSafe___closed__2));
v___x_911_ = lean_unsigned_to_nat(0u);
v___x_912_ = lean_string_memcmp(v___y_902_, v___x_910_, v___x_911_, v___x_911_, v___x_908_);
if (v___x_912_ == 0)
{
lean_dec_ref(v___y_902_);
return v___y_900_;
}
else
{
lean_object* v___x_913_; lean_object* v___x_914_; uint8_t v_decide_915_; 
v___x_913_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_913_, 0, v___y_902_);
lean_ctor_set(v___x_913_, 1, v___x_911_);
lean_ctor_set(v___x_913_, 2, v___x_907_);
v___x_914_ = l_String_Slice_Pos_skipWhile___at___00Lake_isCredentialSafe_spec__0(v___x_913_, v___x_911_);
lean_dec_ref_known(v___x_913_, 3);
v_decide_915_ = lean_nat_dec_eq(v___x_914_, v___x_907_);
lean_dec(v___x_914_);
return v_decide_915_;
}
}
}
else
{
lean_dec_ref(v___y_902_);
return v___y_901_;
}
}
else
{
lean_dec_ref(v___y_902_);
return v___y_901_;
}
}
v___jp_916_:
{
lean_object* v___x_921_; lean_object* v___x_922_; lean_object* v___x_923_; lean_object* v___x_924_; lean_object* v___x_925_; 
v___x_921_ = lean_unsigned_to_nat(0u);
v___x_922_ = lean_string_utf8_byte_size(v___y_918_);
lean_inc_ref(v___y_918_);
v___x_923_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_923_, 0, v___y_918_);
lean_ctor_set(v___x_923_, 1, v___x_921_);
lean_ctor_set(v___x_923_, 2, v___x_922_);
v___x_924_ = l_String_Slice_Pos_skipWhile___at___00Lake_isCredentialSafe_spec__1(v___y_920_, v___x_923_, v___x_921_);
lean_dec_ref_known(v___x_923_, 3);
v___x_925_ = lean_string_utf8_extract_fast(v___y_918_, v___x_921_, v___x_924_);
lean_dec(v___x_924_);
lean_dec_ref(v___y_918_);
v___y_900_ = v___y_917_;
v___y_901_ = v___y_919_;
v___y_902_ = v___x_925_;
goto v___jp_899_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_isCredentialSafe___boxed(lean_object* v_url_961_){
_start:
{
uint8_t v_res_962_; lean_object* v_r_963_; 
v_res_962_ = l_Lake_isCredentialSafe(v_url_961_);
v_r_963_ = lean_box(v_res_962_);
return v_r_963_;
}
}
static lean_object* _init_l_Lake_cacheTokenFor_x3f___closed__1(void){
_start:
{
lean_object* v___x_965_; lean_object* v___x_966_; lean_object* v___x_967_; 
v___x_965_ = l_Lake_CacheToken_cmdVar;
v___x_966_ = ((lean_object*)(l_Lake_cacheTokenFor_x3f___closed__0));
v___x_967_ = lean_string_append(v___x_966_, v___x_965_);
return v___x_967_;
}
}
static lean_object* _init_l_Lake_cacheTokenFor_x3f___closed__3(void){
_start:
{
lean_object* v___x_969_; lean_object* v___x_970_; lean_object* v___x_971_; 
v___x_969_ = ((lean_object*)(l_Lake_cacheTokenFor_x3f___closed__2));
v___x_970_ = lean_obj_once(&l_Lake_cacheTokenFor_x3f___closed__1, &l_Lake_cacheTokenFor_x3f___closed__1_once, _init_l_Lake_cacheTokenFor_x3f___closed__1);
v___x_971_ = lean_string_append(v___x_970_, v___x_969_);
return v___x_971_;
}
}
LEAN_EXPORT lean_object* l_Lake_cacheTokenFor_x3f(lean_object* v_url_973_, lean_object* v_a_974_){
_start:
{
uint8_t v___x_976_; 
lean_inc_ref(v_url_973_);
v___x_976_ = l_Lake_isCredentialSafe(v_url_973_);
if (v___x_976_ == 0)
{
lean_object* v___x_977_; lean_object* v___y_979_; lean_object* v___x_988_; 
v___x_977_ = lean_obj_once(&l_Lake_cacheTokenFor_x3f___closed__3, &l_Lake_cacheTokenFor_x3f___closed__3_once, _init_l_Lake_cacheTokenFor_x3f___closed__3);
lean_inc_ref(v_url_973_);
v___x_988_ = l_Lake_urlOrigin_x3f(v_url_973_);
if (lean_obj_tag(v___x_988_) == 0)
{
v___y_979_ = v_url_973_;
goto v___jp_978_;
}
else
{
lean_object* v_val_989_; 
lean_dec_ref(v_url_973_);
v_val_989_ = lean_ctor_get(v___x_988_, 0);
lean_inc(v_val_989_);
lean_dec_ref_known(v___x_988_, 1);
v___y_979_ = v_val_989_;
goto v___jp_978_;
}
v___jp_978_:
{
lean_object* v___x_980_; lean_object* v___x_981_; lean_object* v___x_982_; uint8_t v___x_983_; lean_object* v___x_984_; lean_object* v___x_985_; lean_object* v___x_986_; lean_object* v___x_987_; 
v___x_980_ = lean_string_append(v___x_977_, v___y_979_);
lean_dec_ref(v___y_979_);
v___x_981_ = ((lean_object*)(l_Lake_cacheTokenFor_x3f___closed__4));
v___x_982_ = lean_string_append(v___x_980_, v___x_981_);
v___x_983_ = 3;
v___x_984_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_984_, 0, v___x_982_);
lean_ctor_set_uint8(v___x_984_, sizeof(void*)*1, v___x_983_);
v___x_985_ = lean_array_get_size(v_a_974_);
v___x_986_ = lean_array_push(v_a_974_, v___x_984_);
v___x_987_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_987_, 0, v___x_985_);
lean_ctor_set(v___x_987_, 1, v___x_986_);
return v___x_987_;
}
}
else
{
lean_object* v___x_990_; 
lean_dec_ref(v_url_973_);
v___x_990_ = l_Lake_CacheToken_get_x3f(v_a_974_);
return v___x_990_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_cacheTokenFor_x3f___boxed(lean_object* v_url_991_, lean_object* v_a_992_, lean_object* v_a_993_){
_start:
{
lean_object* v_res_994_; 
v_res_994_ = l_Lake_cacheTokenFor_x3f(v_url_991_, v_a_992_);
return v_res_994_;
}
}
LEAN_EXPORT lean_object* l_Lake_curlLeadArgs(lean_object* v_token_x3f_1000_){
_start:
{
if (lean_obj_tag(v_token_x3f_1000_) == 0)
{
lean_object* v___x_1001_; 
v___x_1001_ = ((lean_object*)(l_Lake_transferRetryArgs___closed__3));
return v___x_1001_;
}
else
{
lean_object* v___x_1002_; 
v___x_1002_ = ((lean_object*)(l_Lake_curlLeadArgs___closed__1));
return v___x_1002_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_curlLeadArgs___boxed(lean_object* v_token_x3f_1003_){
_start:
{
lean_object* v_res_1004_; 
v_res_1004_ = l_Lake_curlLeadArgs(v_token_x3f_1003_);
lean_dec(v_token_x3f_1003_);
return v_res_1004_;
}
}
LEAN_EXPORT lean_object* l_Lake_curlFollowArgs(lean_object* v_token_x3f_1010_){
_start:
{
if (lean_obj_tag(v_token_x3f_1010_) == 0)
{
lean_object* v___x_1011_; 
v___x_1011_ = ((lean_object*)(l_Lake_curlFollowArgs___closed__1));
return v___x_1011_;
}
else
{
lean_object* v___x_1012_; 
v___x_1012_ = ((lean_object*)(l_Lake_transferRetryArgs___closed__3));
return v___x_1012_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_curlFollowArgs___boxed(lean_object* v_token_x3f_1013_){
_start:
{
lean_object* v_res_1014_; 
v_res_1014_ = l_Lake_curlFollowArgs(v_token_x3f_1013_);
lean_dec(v_token_x3f_1013_);
return v_res_1014_;
}
}
LEAN_EXPORT lean_object* l_Lake_retryWithNewToken___redArg___lam__0(lean_object* v_toPure_1015_, lean_object* v_fst_1016_, lean_object* v_____r_1017_){
_start:
{
lean_object* v___x_1018_; 
v___x_1018_ = lean_apply_2(v_toPure_1015_, lean_box(0), v_fst_1016_);
return v___x_1018_;
}
}
LEAN_EXPORT lean_object* l_Lake_retryWithNewToken___redArg___lam__1(lean_object* v_toPure_1019_, lean_object* v_token_x3f_1020_, lean_object* v_inst_1021_, lean_object* v_toBind_1022_, lean_object* v_____x_1023_){
_start:
{
lean_object* v_snd_1024_; uint8_t v___x_1025_; 
v_snd_1024_ = lean_ctor_get(v_____x_1023_, 1);
v___x_1025_ = lean_unbox(v_snd_1024_);
if (v___x_1025_ == 0)
{
lean_object* v_fst_1026_; lean_object* v___x_1027_; 
lean_dec(v_toBind_1022_);
lean_dec(v_inst_1021_);
lean_dec(v_token_x3f_1020_);
v_fst_1026_ = lean_ctor_get(v_____x_1023_, 0);
lean_inc(v_fst_1026_);
lean_dec_ref(v_____x_1023_);
v___x_1027_ = lean_apply_2(v_toPure_1019_, lean_box(0), v_fst_1026_);
return v___x_1027_;
}
else
{
if (lean_obj_tag(v_token_x3f_1020_) == 1)
{
lean_object* v_fst_1028_; lean_object* v_val_1029_; lean_object* v___f_1030_; lean_object* v___x_1031_; lean_object* v___x_1032_; lean_object* v___x_1033_; 
v_fst_1028_ = lean_ctor_get(v_____x_1023_, 0);
lean_inc(v_fst_1028_);
lean_dec_ref(v_____x_1023_);
v_val_1029_ = lean_ctor_get(v_token_x3f_1020_, 0);
lean_inc(v_val_1029_);
lean_dec_ref_known(v_token_x3f_1020_, 1);
v___f_1030_ = lean_alloc_closure((void*)(l_Lake_retryWithNewToken___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1030_, 0, v_toPure_1019_);
lean_closure_set(v___f_1030_, 1, v_fst_1028_);
v___x_1031_ = lean_alloc_closure((void*)(l_Lake_CacheToken_refused___boxed), 2, 1);
lean_closure_set(v___x_1031_, 0, v_val_1029_);
v___x_1032_ = lean_apply_2(v_inst_1021_, lean_box(0), v___x_1031_);
v___x_1033_ = lean_apply_4(v_toBind_1022_, lean_box(0), lean_box(0), v___x_1032_, v___f_1030_);
return v___x_1033_;
}
else
{
lean_object* v_fst_1034_; lean_object* v___x_1035_; 
lean_dec(v_toBind_1022_);
lean_dec(v_inst_1021_);
lean_dec(v_token_x3f_1020_);
v_fst_1034_ = lean_ctor_get(v_____x_1023_, 0);
lean_inc(v_fst_1034_);
lean_dec_ref(v_____x_1023_);
v___x_1035_ = lean_apply_2(v_toPure_1019_, lean_box(0), v_fst_1034_);
return v___x_1035_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_retryWithNewToken___redArg___lam__2(lean_object* v_toPure_1036_, lean_object* v_inst_1037_, lean_object* v_toBind_1038_, lean_object* v_retry_1039_, lean_object* v_token_x3f_1040_){
_start:
{
lean_object* v___f_1041_; lean_object* v___x_1042_; lean_object* v___x_1043_; 
lean_inc(v_toBind_1038_);
lean_inc(v_token_x3f_1040_);
v___f_1041_ = lean_alloc_closure((void*)(l_Lake_retryWithNewToken___redArg___lam__1), 5, 4);
lean_closure_set(v___f_1041_, 0, v_toPure_1036_);
lean_closure_set(v___f_1041_, 1, v_token_x3f_1040_);
lean_closure_set(v___f_1041_, 2, v_inst_1037_);
lean_closure_set(v___f_1041_, 3, v_toBind_1038_);
v___x_1042_ = lean_apply_1(v_retry_1039_, v_token_x3f_1040_);
v___x_1043_ = lean_apply_4(v_toBind_1038_, lean_box(0), lean_box(0), v___x_1042_, v___f_1041_);
return v___x_1043_;
}
}
LEAN_EXPORT lean_object* l_Lake_retryWithNewToken___redArg(lean_object* v_inst_1044_, lean_object* v_inst_1045_, lean_object* v_inst_1046_, lean_object* v_token_1047_, lean_object* v_retry_1048_){
_start:
{
lean_object* v_toApplicative_1049_; lean_object* v_toBind_1050_; lean_object* v_toPure_1051_; lean_object* v___x_1052_; lean_object* v___x_1053_; lean_object* v___f_1054_; lean_object* v___x_1055_; 
v_toApplicative_1049_ = lean_ctor_get(v_inst_1044_, 0);
lean_inc_ref(v_toApplicative_1049_);
v_toBind_1050_ = lean_ctor_get(v_inst_1044_, 1);
lean_inc_n(v_toBind_1050_, 2);
lean_dec_ref(v_inst_1044_);
v_toPure_1051_ = lean_ctor_get(v_toApplicative_1049_, 1);
lean_inc(v_toPure_1051_);
lean_dec_ref(v_toApplicative_1049_);
v___x_1052_ = lean_alloc_closure((void*)(l_Lake_CacheToken_renew___boxed), 3, 1);
lean_closure_set(v___x_1052_, 0, v_token_1047_);
v___x_1053_ = lean_apply_2(v_inst_1045_, lean_box(0), v___x_1052_);
v___f_1054_ = lean_alloc_closure((void*)(l_Lake_retryWithNewToken___redArg___lam__2), 5, 4);
lean_closure_set(v___f_1054_, 0, v_toPure_1051_);
lean_closure_set(v___f_1054_, 1, v_inst_1046_);
lean_closure_set(v___f_1054_, 2, v_toBind_1050_);
lean_closure_set(v___f_1054_, 3, v_retry_1048_);
v___x_1055_ = lean_apply_4(v_toBind_1050_, lean_box(0), lean_box(0), v___x_1053_, v___f_1054_);
return v___x_1055_;
}
}
LEAN_EXPORT lean_object* l_Lake_retryWithNewToken(lean_object* v_m_1056_, lean_object* v_00_u03b1_1057_, lean_object* v_inst_1058_, lean_object* v_inst_1059_, lean_object* v_inst_1060_, lean_object* v_token_1061_, lean_object* v_retry_1062_){
_start:
{
lean_object* v___x_1063_; 
v___x_1063_ = l_Lake_retryWithNewToken___redArg(v_inst_1058_, v_inst_1059_, v_inst_1060_, v_token_1061_, v_retry_1062_);
return v___x_1063_;
}
}
LEAN_EXPORT lean_object* l_Lake_retryWithNewToken___at___00Lake_withCacheToken_spec__0___redArg(lean_object* v_token_1064_, lean_object* v_retry_1065_, lean_object* v___y_1066_){
_start:
{
lean_object* v___x_1068_; 
v___x_1068_ = l_Lake_CacheToken_renew(v_token_1064_, v___y_1066_);
if (lean_obj_tag(v___x_1068_) == 0)
{
lean_object* v_a_1069_; lean_object* v_a_1070_; lean_object* v___x_1071_; 
v_a_1069_ = lean_ctor_get(v___x_1068_, 0);
lean_inc_n(v_a_1069_, 2);
v_a_1070_ = lean_ctor_get(v___x_1068_, 1);
lean_inc(v_a_1070_);
lean_dec_ref_known(v___x_1068_, 2);
v___x_1071_ = lean_apply_3(v_retry_1065_, v_a_1069_, v_a_1070_, lean_box(0));
if (lean_obj_tag(v___x_1071_) == 0)
{
lean_object* v_a_1072_; lean_object* v_a_1073_; lean_object* v___x_1075_; uint8_t v_isShared_1076_; uint8_t v_isSharedCheck_1087_; 
v_a_1072_ = lean_ctor_get(v___x_1071_, 0);
v_a_1073_ = lean_ctor_get(v___x_1071_, 1);
v_isSharedCheck_1087_ = !lean_is_exclusive(v___x_1071_);
if (v_isSharedCheck_1087_ == 0)
{
v___x_1075_ = v___x_1071_;
v_isShared_1076_ = v_isSharedCheck_1087_;
goto v_resetjp_1074_;
}
else
{
lean_inc(v_a_1073_);
lean_inc(v_a_1072_);
lean_dec(v___x_1071_);
v___x_1075_ = lean_box(0);
v_isShared_1076_ = v_isSharedCheck_1087_;
goto v_resetjp_1074_;
}
v_resetjp_1074_:
{
lean_object* v_fst_1077_; lean_object* v_snd_1078_; lean_object* v___y_1080_; uint8_t v___x_1084_; 
v_fst_1077_ = lean_ctor_get(v_a_1072_, 0);
lean_inc(v_fst_1077_);
v_snd_1078_ = lean_ctor_get(v_a_1072_, 1);
lean_inc(v_snd_1078_);
lean_dec(v_a_1072_);
v___x_1084_ = lean_unbox(v_snd_1078_);
lean_dec(v_snd_1078_);
if (v___x_1084_ == 0)
{
lean_dec(v_a_1069_);
v___y_1080_ = v_a_1073_;
goto v___jp_1079_;
}
else
{
if (lean_obj_tag(v_a_1069_) == 1)
{
lean_object* v_val_1085_; lean_object* v___x_1086_; 
v_val_1085_ = lean_ctor_get(v_a_1069_, 0);
lean_inc(v_val_1085_);
lean_dec_ref_known(v_a_1069_, 1);
v___x_1086_ = l_Lake_CacheToken_refused(v_val_1085_);
v___y_1080_ = v_a_1073_;
goto v___jp_1079_;
}
else
{
lean_dec(v_a_1069_);
v___y_1080_ = v_a_1073_;
goto v___jp_1079_;
}
}
v___jp_1079_:
{
lean_object* v___x_1082_; 
if (v_isShared_1076_ == 0)
{
lean_ctor_set(v___x_1075_, 1, v___y_1080_);
lean_ctor_set(v___x_1075_, 0, v_fst_1077_);
v___x_1082_ = v___x_1075_;
goto v_reusejp_1081_;
}
else
{
lean_object* v_reuseFailAlloc_1083_; 
v_reuseFailAlloc_1083_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1083_, 0, v_fst_1077_);
lean_ctor_set(v_reuseFailAlloc_1083_, 1, v___y_1080_);
v___x_1082_ = v_reuseFailAlloc_1083_;
goto v_reusejp_1081_;
}
v_reusejp_1081_:
{
return v___x_1082_;
}
}
}
}
else
{
lean_object* v_a_1088_; lean_object* v_a_1089_; lean_object* v___x_1091_; uint8_t v_isShared_1092_; uint8_t v_isSharedCheck_1096_; 
lean_dec(v_a_1069_);
v_a_1088_ = lean_ctor_get(v___x_1071_, 0);
v_a_1089_ = lean_ctor_get(v___x_1071_, 1);
v_isSharedCheck_1096_ = !lean_is_exclusive(v___x_1071_);
if (v_isSharedCheck_1096_ == 0)
{
v___x_1091_ = v___x_1071_;
v_isShared_1092_ = v_isSharedCheck_1096_;
goto v_resetjp_1090_;
}
else
{
lean_inc(v_a_1089_);
lean_inc(v_a_1088_);
lean_dec(v___x_1071_);
v___x_1091_ = lean_box(0);
v_isShared_1092_ = v_isSharedCheck_1096_;
goto v_resetjp_1090_;
}
v_resetjp_1090_:
{
lean_object* v___x_1094_; 
if (v_isShared_1092_ == 0)
{
v___x_1094_ = v___x_1091_;
goto v_reusejp_1093_;
}
else
{
lean_object* v_reuseFailAlloc_1095_; 
v_reuseFailAlloc_1095_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1095_, 0, v_a_1088_);
lean_ctor_set(v_reuseFailAlloc_1095_, 1, v_a_1089_);
v___x_1094_ = v_reuseFailAlloc_1095_;
goto v_reusejp_1093_;
}
v_reusejp_1093_:
{
return v___x_1094_;
}
}
}
}
else
{
lean_object* v_a_1097_; lean_object* v_a_1098_; lean_object* v___x_1100_; uint8_t v_isShared_1101_; uint8_t v_isSharedCheck_1105_; 
lean_dec_ref(v_retry_1065_);
v_a_1097_ = lean_ctor_get(v___x_1068_, 0);
v_a_1098_ = lean_ctor_get(v___x_1068_, 1);
v_isSharedCheck_1105_ = !lean_is_exclusive(v___x_1068_);
if (v_isSharedCheck_1105_ == 0)
{
v___x_1100_ = v___x_1068_;
v_isShared_1101_ = v_isSharedCheck_1105_;
goto v_resetjp_1099_;
}
else
{
lean_inc(v_a_1098_);
lean_inc(v_a_1097_);
lean_dec(v___x_1068_);
v___x_1100_ = lean_box(0);
v_isShared_1101_ = v_isSharedCheck_1105_;
goto v_resetjp_1099_;
}
v_resetjp_1099_:
{
lean_object* v___x_1103_; 
if (v_isShared_1101_ == 0)
{
v___x_1103_ = v___x_1100_;
goto v_reusejp_1102_;
}
else
{
lean_object* v_reuseFailAlloc_1104_; 
v_reuseFailAlloc_1104_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1104_, 0, v_a_1097_);
lean_ctor_set(v_reuseFailAlloc_1104_, 1, v_a_1098_);
v___x_1103_ = v_reuseFailAlloc_1104_;
goto v_reusejp_1102_;
}
v_reusejp_1102_:
{
return v___x_1103_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_retryWithNewToken___at___00Lake_withCacheToken_spec__0___redArg___boxed(lean_object* v_token_1106_, lean_object* v_retry_1107_, lean_object* v___y_1108_, lean_object* v___y_1109_){
_start:
{
lean_object* v_res_1110_; 
v_res_1110_ = l_Lake_retryWithNewToken___at___00Lake_withCacheToken_spec__0___redArg(v_token_1106_, v_retry_1107_, v___y_1108_);
return v_res_1110_;
}
}
LEAN_EXPORT lean_object* l_Lake_retryWithNewToken___at___00Lake_withCacheToken_spec__0(lean_object* v_00_u03b1_1111_, lean_object* v_token_1112_, lean_object* v_retry_1113_, lean_object* v___y_1114_){
_start:
{
lean_object* v___x_1116_; 
v___x_1116_ = l_Lake_retryWithNewToken___at___00Lake_withCacheToken_spec__0___redArg(v_token_1112_, v_retry_1113_, v___y_1114_);
return v___x_1116_;
}
}
LEAN_EXPORT lean_object* l_Lake_retryWithNewToken___at___00Lake_withCacheToken_spec__0___boxed(lean_object* v_00_u03b1_1117_, lean_object* v_token_1118_, lean_object* v_retry_1119_, lean_object* v___y_1120_, lean_object* v___y_1121_){
_start:
{
lean_object* v_res_1122_; 
v_res_1122_ = l_Lake_retryWithNewToken___at___00Lake_withCacheToken_spec__0(v_00_u03b1_1117_, v_token_1118_, v_retry_1119_, v___y_1120_);
return v_res_1122_;
}
}
LEAN_EXPORT lean_object* l_Lake_withCacheToken___redArg___lam__0(lean_object* v_send_1123_, lean_object* v___x_1124_, lean_object* v_token_x3f_1125_, lean_object* v___y_1126_){
_start:
{
lean_object* v___x_1128_; 
v___x_1128_ = lean_apply_3(v_send_1123_, v_token_x3f_1125_, v___y_1126_, lean_box(0));
if (lean_obj_tag(v___x_1128_) == 0)
{
lean_object* v_a_1129_; lean_object* v_a_1130_; lean_object* v___x_1132_; uint8_t v_isShared_1133_; uint8_t v_isSharedCheck_1141_; 
v_a_1129_ = lean_ctor_get(v___x_1128_, 0);
v_a_1130_ = lean_ctor_get(v___x_1128_, 1);
v_isSharedCheck_1141_ = !lean_is_exclusive(v___x_1128_);
if (v_isSharedCheck_1141_ == 0)
{
v___x_1132_ = v___x_1128_;
v_isShared_1133_ = v_isSharedCheck_1141_;
goto v_resetjp_1131_;
}
else
{
lean_inc(v_a_1130_);
lean_inc(v_a_1129_);
lean_dec(v___x_1128_);
v___x_1132_ = lean_box(0);
v_isShared_1133_ = v_isSharedCheck_1141_;
goto v_resetjp_1131_;
}
v_resetjp_1131_:
{
lean_object* v_fst_1134_; uint8_t v___x_1135_; lean_object* v___x_1136_; lean_object* v___x_1137_; lean_object* v___x_1139_; 
v_fst_1134_ = lean_ctor_get(v_a_1129_, 0);
v___x_1135_ = lean_nat_dec_eq(v_fst_1134_, v___x_1124_);
v___x_1136_ = lean_box(v___x_1135_);
v___x_1137_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1137_, 0, v_a_1129_);
lean_ctor_set(v___x_1137_, 1, v___x_1136_);
if (v_isShared_1133_ == 0)
{
lean_ctor_set(v___x_1132_, 0, v___x_1137_);
v___x_1139_ = v___x_1132_;
goto v_reusejp_1138_;
}
else
{
lean_object* v_reuseFailAlloc_1140_; 
v_reuseFailAlloc_1140_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1140_, 0, v___x_1137_);
lean_ctor_set(v_reuseFailAlloc_1140_, 1, v_a_1130_);
v___x_1139_ = v_reuseFailAlloc_1140_;
goto v_reusejp_1138_;
}
v_reusejp_1138_:
{
return v___x_1139_;
}
}
}
else
{
lean_object* v_a_1142_; lean_object* v_a_1143_; lean_object* v___x_1145_; uint8_t v_isShared_1146_; uint8_t v_isSharedCheck_1150_; 
v_a_1142_ = lean_ctor_get(v___x_1128_, 0);
v_a_1143_ = lean_ctor_get(v___x_1128_, 1);
v_isSharedCheck_1150_ = !lean_is_exclusive(v___x_1128_);
if (v_isSharedCheck_1150_ == 0)
{
v___x_1145_ = v___x_1128_;
v_isShared_1146_ = v_isSharedCheck_1150_;
goto v_resetjp_1144_;
}
else
{
lean_inc(v_a_1143_);
lean_inc(v_a_1142_);
lean_dec(v___x_1128_);
v___x_1145_ = lean_box(0);
v_isShared_1146_ = v_isSharedCheck_1150_;
goto v_resetjp_1144_;
}
v_resetjp_1144_:
{
lean_object* v___x_1148_; 
if (v_isShared_1146_ == 0)
{
v___x_1148_ = v___x_1145_;
goto v_reusejp_1147_;
}
else
{
lean_object* v_reuseFailAlloc_1149_; 
v_reuseFailAlloc_1149_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1149_, 0, v_a_1142_);
lean_ctor_set(v_reuseFailAlloc_1149_, 1, v_a_1143_);
v___x_1148_ = v_reuseFailAlloc_1149_;
goto v_reusejp_1147_;
}
v_reusejp_1147_:
{
return v___x_1148_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_withCacheToken___redArg___lam__0___boxed(lean_object* v_send_1151_, lean_object* v___x_1152_, lean_object* v_token_x3f_1153_, lean_object* v___y_1154_, lean_object* v___y_1155_){
_start:
{
lean_object* v_res_1156_; 
v_res_1156_ = l_Lake_withCacheToken___redArg___lam__0(v_send_1151_, v___x_1152_, v_token_x3f_1153_, v___y_1154_);
lean_dec(v___x_1152_);
return v_res_1156_;
}
}
LEAN_EXPORT lean_object* l_Lake_withCacheToken___redArg(lean_object* v_url_1157_, uint8_t v_cacheToken_1158_, lean_object* v_send_1159_, lean_object* v_a_1160_){
_start:
{
lean_object* v_token_x3f_1163_; lean_object* v___y_1164_; 
if (v_cacheToken_1158_ == 0)
{
lean_object* v___x_1254_; 
lean_dec_ref(v_url_1157_);
v___x_1254_ = lean_box(0);
v_token_x3f_1163_ = v___x_1254_;
v___y_1164_ = v_a_1160_;
goto v___jp_1162_;
}
else
{
lean_object* v___x_1255_; 
v___x_1255_ = l_Lake_cacheTokenFor_x3f(v_url_1157_, v_a_1160_);
if (lean_obj_tag(v___x_1255_) == 0)
{
lean_object* v_a_1256_; lean_object* v_a_1257_; 
v_a_1256_ = lean_ctor_get(v___x_1255_, 0);
lean_inc(v_a_1256_);
v_a_1257_ = lean_ctor_get(v___x_1255_, 1);
lean_inc(v_a_1257_);
lean_dec_ref_known(v___x_1255_, 2);
v_token_x3f_1163_ = v_a_1256_;
v___y_1164_ = v_a_1257_;
goto v___jp_1162_;
}
else
{
lean_object* v_a_1258_; lean_object* v_a_1259_; lean_object* v___x_1261_; uint8_t v_isShared_1262_; uint8_t v_isSharedCheck_1266_; 
lean_dec_ref(v_send_1159_);
v_a_1258_ = lean_ctor_get(v___x_1255_, 0);
v_a_1259_ = lean_ctor_get(v___x_1255_, 1);
v_isSharedCheck_1266_ = !lean_is_exclusive(v___x_1255_);
if (v_isSharedCheck_1266_ == 0)
{
v___x_1261_ = v___x_1255_;
v_isShared_1262_ = v_isSharedCheck_1266_;
goto v_resetjp_1260_;
}
else
{
lean_inc(v_a_1259_);
lean_inc(v_a_1258_);
lean_dec(v___x_1255_);
v___x_1261_ = lean_box(0);
v_isShared_1262_ = v_isSharedCheck_1266_;
goto v_resetjp_1260_;
}
v_resetjp_1260_:
{
lean_object* v___x_1264_; 
if (v_isShared_1262_ == 0)
{
v___x_1264_ = v___x_1261_;
goto v_reusejp_1263_;
}
else
{
lean_object* v_reuseFailAlloc_1265_; 
v_reuseFailAlloc_1265_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1265_, 0, v_a_1258_);
lean_ctor_set(v_reuseFailAlloc_1265_, 1, v_a_1259_);
v___x_1264_ = v_reuseFailAlloc_1265_;
goto v_reusejp_1263_;
}
v_reusejp_1263_:
{
return v___x_1264_;
}
}
}
}
v___jp_1162_:
{
lean_object* v___x_1165_; 
lean_inc_ref(v_send_1159_);
lean_inc(v_token_x3f_1163_);
v___x_1165_ = lean_apply_3(v_send_1159_, v_token_x3f_1163_, v___y_1164_, lean_box(0));
if (lean_obj_tag(v___x_1165_) == 0)
{
lean_object* v_a_1166_; 
v_a_1166_ = lean_ctor_get(v___x_1165_, 0);
lean_inc(v_a_1166_);
if (lean_obj_tag(v_token_x3f_1163_) == 1)
{
lean_object* v_a_1167_; lean_object* v___x_1169_; uint8_t v_isShared_1170_; uint8_t v_isSharedCheck_1222_; 
v_a_1167_ = lean_ctor_get(v___x_1165_, 1);
v_isSharedCheck_1222_ = !lean_is_exclusive(v___x_1165_);
if (v_isSharedCheck_1222_ == 0)
{
lean_object* v_unused_1223_; 
v_unused_1223_ = lean_ctor_get(v___x_1165_, 0);
lean_dec(v_unused_1223_);
v___x_1169_ = v___x_1165_;
v_isShared_1170_ = v_isSharedCheck_1222_;
goto v_resetjp_1168_;
}
else
{
lean_inc(v_a_1167_);
lean_dec(v___x_1165_);
v___x_1169_ = lean_box(0);
v_isShared_1170_ = v_isSharedCheck_1222_;
goto v_resetjp_1168_;
}
v_resetjp_1168_:
{
lean_object* v_fst_1171_; lean_object* v_snd_1172_; lean_object* v___x_1174_; uint8_t v_isShared_1175_; uint8_t v_isSharedCheck_1221_; 
v_fst_1171_ = lean_ctor_get(v_a_1166_, 0);
v_snd_1172_ = lean_ctor_get(v_a_1166_, 1);
v_isSharedCheck_1221_ = !lean_is_exclusive(v_a_1166_);
if (v_isSharedCheck_1221_ == 0)
{
v___x_1174_ = v_a_1166_;
v_isShared_1175_ = v_isSharedCheck_1221_;
goto v_resetjp_1173_;
}
else
{
lean_inc(v_snd_1172_);
lean_inc(v_fst_1171_);
lean_dec(v_a_1166_);
v___x_1174_ = lean_box(0);
v_isShared_1175_ = v_isSharedCheck_1221_;
goto v_resetjp_1173_;
}
v_resetjp_1173_:
{
lean_object* v_val_1176_; lean_object* v___x_1177_; uint8_t v___x_1178_; 
v_val_1176_ = lean_ctor_get(v_token_x3f_1163_, 0);
lean_inc(v_val_1176_);
lean_dec_ref_known(v_token_x3f_1163_, 1);
v___x_1177_ = lean_unsigned_to_nat(401u);
v___x_1178_ = lean_nat_dec_eq(v_fst_1171_, v___x_1177_);
if (v___x_1178_ == 0)
{
uint8_t v___x_1179_; lean_object* v___x_1180_; lean_object* v___x_1182_; 
lean_dec(v_val_1176_);
lean_dec_ref(v_send_1159_);
v___x_1179_ = 1;
v___x_1180_ = lean_box(v___x_1179_);
if (v_isShared_1175_ == 0)
{
lean_ctor_set(v___x_1174_, 1, v___x_1180_);
lean_ctor_set(v___x_1174_, 0, v_snd_1172_);
v___x_1182_ = v___x_1174_;
goto v_reusejp_1181_;
}
else
{
lean_object* v_reuseFailAlloc_1187_; 
v_reuseFailAlloc_1187_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1187_, 0, v_snd_1172_);
lean_ctor_set(v_reuseFailAlloc_1187_, 1, v___x_1180_);
v___x_1182_ = v_reuseFailAlloc_1187_;
goto v_reusejp_1181_;
}
v_reusejp_1181_:
{
lean_object* v___x_1183_; lean_object* v___x_1185_; 
v___x_1183_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1183_, 0, v_fst_1171_);
lean_ctor_set(v___x_1183_, 1, v___x_1182_);
if (v_isShared_1170_ == 0)
{
lean_ctor_set(v___x_1169_, 0, v___x_1183_);
v___x_1185_ = v___x_1169_;
goto v_reusejp_1184_;
}
else
{
lean_object* v_reuseFailAlloc_1186_; 
v_reuseFailAlloc_1186_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1186_, 0, v___x_1183_);
lean_ctor_set(v_reuseFailAlloc_1186_, 1, v_a_1167_);
v___x_1185_ = v_reuseFailAlloc_1186_;
goto v_reusejp_1184_;
}
v_reusejp_1184_:
{
return v___x_1185_;
}
}
}
else
{
lean_object* v___f_1188_; lean_object* v___x_1189_; 
lean_dec(v_snd_1172_);
lean_dec(v_fst_1171_);
lean_del_object(v___x_1169_);
v___f_1188_ = lean_alloc_closure((void*)(l_Lake_withCacheToken___redArg___lam__0___boxed), 5, 2);
lean_closure_set(v___f_1188_, 0, v_send_1159_);
lean_closure_set(v___f_1188_, 1, v___x_1177_);
v___x_1189_ = l_Lake_retryWithNewToken___at___00Lake_withCacheToken_spec__0___redArg(v_val_1176_, v___f_1188_, v_a_1167_);
if (lean_obj_tag(v___x_1189_) == 0)
{
lean_object* v_a_1190_; lean_object* v_a_1191_; lean_object* v___x_1193_; uint8_t v_isShared_1194_; uint8_t v_isSharedCheck_1211_; 
v_a_1190_ = lean_ctor_get(v___x_1189_, 0);
v_a_1191_ = lean_ctor_get(v___x_1189_, 1);
v_isSharedCheck_1211_ = !lean_is_exclusive(v___x_1189_);
if (v_isSharedCheck_1211_ == 0)
{
v___x_1193_ = v___x_1189_;
v_isShared_1194_ = v_isSharedCheck_1211_;
goto v_resetjp_1192_;
}
else
{
lean_inc(v_a_1191_);
lean_inc(v_a_1190_);
lean_dec(v___x_1189_);
v___x_1193_ = lean_box(0);
v_isShared_1194_ = v_isSharedCheck_1211_;
goto v_resetjp_1192_;
}
v_resetjp_1192_:
{
lean_object* v_fst_1195_; lean_object* v_snd_1196_; lean_object* v___x_1198_; uint8_t v_isShared_1199_; uint8_t v_isSharedCheck_1210_; 
v_fst_1195_ = lean_ctor_get(v_a_1190_, 0);
v_snd_1196_ = lean_ctor_get(v_a_1190_, 1);
v_isSharedCheck_1210_ = !lean_is_exclusive(v_a_1190_);
if (v_isSharedCheck_1210_ == 0)
{
v___x_1198_ = v_a_1190_;
v_isShared_1199_ = v_isSharedCheck_1210_;
goto v_resetjp_1197_;
}
else
{
lean_inc(v_snd_1196_);
lean_inc(v_fst_1195_);
lean_dec(v_a_1190_);
v___x_1198_ = lean_box(0);
v_isShared_1199_ = v_isSharedCheck_1210_;
goto v_resetjp_1197_;
}
v_resetjp_1197_:
{
lean_object* v___x_1200_; lean_object* v___x_1202_; 
v___x_1200_ = lean_box(v___x_1178_);
if (v_isShared_1199_ == 0)
{
lean_ctor_set(v___x_1198_, 1, v___x_1200_);
lean_ctor_set(v___x_1198_, 0, v_snd_1196_);
v___x_1202_ = v___x_1198_;
goto v_reusejp_1201_;
}
else
{
lean_object* v_reuseFailAlloc_1209_; 
v_reuseFailAlloc_1209_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1209_, 0, v_snd_1196_);
lean_ctor_set(v_reuseFailAlloc_1209_, 1, v___x_1200_);
v___x_1202_ = v_reuseFailAlloc_1209_;
goto v_reusejp_1201_;
}
v_reusejp_1201_:
{
lean_object* v___x_1204_; 
if (v_isShared_1175_ == 0)
{
lean_ctor_set(v___x_1174_, 1, v___x_1202_);
lean_ctor_set(v___x_1174_, 0, v_fst_1195_);
v___x_1204_ = v___x_1174_;
goto v_reusejp_1203_;
}
else
{
lean_object* v_reuseFailAlloc_1208_; 
v_reuseFailAlloc_1208_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1208_, 0, v_fst_1195_);
lean_ctor_set(v_reuseFailAlloc_1208_, 1, v___x_1202_);
v___x_1204_ = v_reuseFailAlloc_1208_;
goto v_reusejp_1203_;
}
v_reusejp_1203_:
{
lean_object* v___x_1206_; 
if (v_isShared_1194_ == 0)
{
lean_ctor_set(v___x_1193_, 0, v___x_1204_);
v___x_1206_ = v___x_1193_;
goto v_reusejp_1205_;
}
else
{
lean_object* v_reuseFailAlloc_1207_; 
v_reuseFailAlloc_1207_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1207_, 0, v___x_1204_);
lean_ctor_set(v_reuseFailAlloc_1207_, 1, v_a_1191_);
v___x_1206_ = v_reuseFailAlloc_1207_;
goto v_reusejp_1205_;
}
v_reusejp_1205_:
{
return v___x_1206_;
}
}
}
}
}
}
else
{
lean_object* v_a_1212_; lean_object* v_a_1213_; lean_object* v___x_1215_; uint8_t v_isShared_1216_; uint8_t v_isSharedCheck_1220_; 
lean_del_object(v___x_1174_);
v_a_1212_ = lean_ctor_get(v___x_1189_, 0);
v_a_1213_ = lean_ctor_get(v___x_1189_, 1);
v_isSharedCheck_1220_ = !lean_is_exclusive(v___x_1189_);
if (v_isSharedCheck_1220_ == 0)
{
v___x_1215_ = v___x_1189_;
v_isShared_1216_ = v_isSharedCheck_1220_;
goto v_resetjp_1214_;
}
else
{
lean_inc(v_a_1213_);
lean_inc(v_a_1212_);
lean_dec(v___x_1189_);
v___x_1215_ = lean_box(0);
v_isShared_1216_ = v_isSharedCheck_1220_;
goto v_resetjp_1214_;
}
v_resetjp_1214_:
{
lean_object* v___x_1218_; 
if (v_isShared_1216_ == 0)
{
v___x_1218_ = v___x_1215_;
goto v_reusejp_1217_;
}
else
{
lean_object* v_reuseFailAlloc_1219_; 
v_reuseFailAlloc_1219_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1219_, 0, v_a_1212_);
lean_ctor_set(v_reuseFailAlloc_1219_, 1, v_a_1213_);
v___x_1218_ = v_reuseFailAlloc_1219_;
goto v_reusejp_1217_;
}
v_reusejp_1217_:
{
return v___x_1218_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_1224_; lean_object* v___x_1226_; uint8_t v_isShared_1227_; uint8_t v_isSharedCheck_1243_; 
lean_dec(v_token_x3f_1163_);
lean_dec_ref(v_send_1159_);
v_a_1224_ = lean_ctor_get(v___x_1165_, 1);
v_isSharedCheck_1243_ = !lean_is_exclusive(v___x_1165_);
if (v_isSharedCheck_1243_ == 0)
{
lean_object* v_unused_1244_; 
v_unused_1244_ = lean_ctor_get(v___x_1165_, 0);
lean_dec(v_unused_1244_);
v___x_1226_ = v___x_1165_;
v_isShared_1227_ = v_isSharedCheck_1243_;
goto v_resetjp_1225_;
}
else
{
lean_inc(v_a_1224_);
lean_dec(v___x_1165_);
v___x_1226_ = lean_box(0);
v_isShared_1227_ = v_isSharedCheck_1243_;
goto v_resetjp_1225_;
}
v_resetjp_1225_:
{
lean_object* v_fst_1228_; lean_object* v_snd_1229_; lean_object* v___x_1231_; uint8_t v_isShared_1232_; uint8_t v_isSharedCheck_1242_; 
v_fst_1228_ = lean_ctor_get(v_a_1166_, 0);
v_snd_1229_ = lean_ctor_get(v_a_1166_, 1);
v_isSharedCheck_1242_ = !lean_is_exclusive(v_a_1166_);
if (v_isSharedCheck_1242_ == 0)
{
v___x_1231_ = v_a_1166_;
v_isShared_1232_ = v_isSharedCheck_1242_;
goto v_resetjp_1230_;
}
else
{
lean_inc(v_snd_1229_);
lean_inc(v_fst_1228_);
lean_dec(v_a_1166_);
v___x_1231_ = lean_box(0);
v_isShared_1232_ = v_isSharedCheck_1242_;
goto v_resetjp_1230_;
}
v_resetjp_1230_:
{
uint8_t v___x_1233_; lean_object* v___x_1234_; lean_object* v___x_1236_; 
v___x_1233_ = 0;
v___x_1234_ = lean_box(v___x_1233_);
if (v_isShared_1232_ == 0)
{
lean_ctor_set(v___x_1231_, 1, v___x_1234_);
lean_ctor_set(v___x_1231_, 0, v_snd_1229_);
v___x_1236_ = v___x_1231_;
goto v_reusejp_1235_;
}
else
{
lean_object* v_reuseFailAlloc_1241_; 
v_reuseFailAlloc_1241_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1241_, 0, v_snd_1229_);
lean_ctor_set(v_reuseFailAlloc_1241_, 1, v___x_1234_);
v___x_1236_ = v_reuseFailAlloc_1241_;
goto v_reusejp_1235_;
}
v_reusejp_1235_:
{
lean_object* v___x_1237_; lean_object* v___x_1239_; 
v___x_1237_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1237_, 0, v_fst_1228_);
lean_ctor_set(v___x_1237_, 1, v___x_1236_);
if (v_isShared_1227_ == 0)
{
lean_ctor_set(v___x_1226_, 0, v___x_1237_);
v___x_1239_ = v___x_1226_;
goto v_reusejp_1238_;
}
else
{
lean_object* v_reuseFailAlloc_1240_; 
v_reuseFailAlloc_1240_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1240_, 0, v___x_1237_);
lean_ctor_set(v_reuseFailAlloc_1240_, 1, v_a_1224_);
v___x_1239_ = v_reuseFailAlloc_1240_;
goto v_reusejp_1238_;
}
v_reusejp_1238_:
{
return v___x_1239_;
}
}
}
}
}
}
else
{
lean_object* v_a_1245_; lean_object* v_a_1246_; lean_object* v___x_1248_; uint8_t v_isShared_1249_; uint8_t v_isSharedCheck_1253_; 
lean_dec(v_token_x3f_1163_);
lean_dec_ref(v_send_1159_);
v_a_1245_ = lean_ctor_get(v___x_1165_, 0);
v_a_1246_ = lean_ctor_get(v___x_1165_, 1);
v_isSharedCheck_1253_ = !lean_is_exclusive(v___x_1165_);
if (v_isSharedCheck_1253_ == 0)
{
v___x_1248_ = v___x_1165_;
v_isShared_1249_ = v_isSharedCheck_1253_;
goto v_resetjp_1247_;
}
else
{
lean_inc(v_a_1246_);
lean_inc(v_a_1245_);
lean_dec(v___x_1165_);
v___x_1248_ = lean_box(0);
v_isShared_1249_ = v_isSharedCheck_1253_;
goto v_resetjp_1247_;
}
v_resetjp_1247_:
{
lean_object* v___x_1251_; 
if (v_isShared_1249_ == 0)
{
v___x_1251_ = v___x_1248_;
goto v_reusejp_1250_;
}
else
{
lean_object* v_reuseFailAlloc_1252_; 
v_reuseFailAlloc_1252_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1252_, 0, v_a_1245_);
lean_ctor_set(v_reuseFailAlloc_1252_, 1, v_a_1246_);
v___x_1251_ = v_reuseFailAlloc_1252_;
goto v_reusejp_1250_;
}
v_reusejp_1250_:
{
return v___x_1251_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_withCacheToken___redArg___boxed(lean_object* v_url_1267_, lean_object* v_cacheToken_1268_, lean_object* v_send_1269_, lean_object* v_a_1270_, lean_object* v_a_1271_){
_start:
{
uint8_t v_cacheToken_boxed_1272_; lean_object* v_res_1273_; 
v_cacheToken_boxed_1272_ = lean_unbox(v_cacheToken_1268_);
v_res_1273_ = l_Lake_withCacheToken___redArg(v_url_1267_, v_cacheToken_boxed_1272_, v_send_1269_, v_a_1270_);
return v_res_1273_;
}
}
LEAN_EXPORT lean_object* l_Lake_withCacheToken(lean_object* v_00_u03b1_1274_, lean_object* v_url_1275_, uint8_t v_cacheToken_1276_, lean_object* v_send_1277_, lean_object* v_a_1278_){
_start:
{
lean_object* v___x_1280_; 
v___x_1280_ = l_Lake_withCacheToken___redArg(v_url_1275_, v_cacheToken_1276_, v_send_1277_, v_a_1278_);
return v___x_1280_;
}
}
LEAN_EXPORT lean_object* l_Lake_withCacheToken___boxed(lean_object* v_00_u03b1_1281_, lean_object* v_url_1282_, lean_object* v_cacheToken_1283_, lean_object* v_send_1284_, lean_object* v_a_1285_, lean_object* v_a_1286_){
_start:
{
uint8_t v_cacheToken_boxed_1287_; lean_object* v_res_1288_; 
v_cacheToken_boxed_1287_ = lean_unbox(v_cacheToken_1283_);
v_res_1288_ = l_Lake_withCacheToken(v_00_u03b1_1281_, v_url_1282_, v_cacheToken_boxed_1287_, v_send_1284_, v_a_1285_);
return v_res_1288_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00Lake_withCacheTokenRequest_spec__0___redArg(lean_object* v_f_1289_, lean_object* v___y_1290_){
_start:
{
lean_object* v_a_1293_; lean_object* v_a_1294_; lean_object* v___x_1296_; 
v___x_1296_ = lean_io_create_tempfile();
if (lean_obj_tag(v___x_1296_) == 0)
{
lean_object* v_a_1297_; lean_object* v_fst_1298_; lean_object* v_snd_1299_; lean_object* v___x_1300_; 
v_a_1297_ = lean_ctor_get(v___x_1296_, 0);
lean_inc(v_a_1297_);
lean_dec_ref_known(v___x_1296_, 1);
v_fst_1298_ = lean_ctor_get(v_a_1297_, 0);
lean_inc(v_fst_1298_);
v_snd_1299_ = lean_ctor_get(v_a_1297_, 1);
lean_inc_n(v_snd_1299_, 2);
lean_dec(v_a_1297_);
v___x_1300_ = lean_apply_4(v_f_1289_, v_fst_1298_, v_snd_1299_, v___y_1290_, lean_box(0));
if (lean_obj_tag(v___x_1300_) == 0)
{
lean_object* v_a_1301_; lean_object* v___x_1302_; 
v_a_1301_ = lean_ctor_get(v___x_1300_, 1);
lean_inc(v_a_1301_);
v___x_1302_ = lean_io_remove_file(v_snd_1299_);
lean_dec(v_snd_1299_);
if (lean_obj_tag(v___x_1302_) == 0)
{
lean_dec_ref_known(v___x_1302_, 1);
lean_dec(v_a_1301_);
return v___x_1300_;
}
else
{
lean_object* v_a_1303_; lean_object* v___x_1304_; uint8_t v___x_1305_; lean_object* v___x_1306_; lean_object* v___x_1307_; lean_object* v___x_1308_; 
lean_dec_ref_known(v___x_1300_, 2);
v_a_1303_ = lean_ctor_get(v___x_1302_, 0);
lean_inc(v_a_1303_);
lean_dec_ref_known(v___x_1302_, 1);
v___x_1304_ = lean_io_error_to_string(v_a_1303_);
v___x_1305_ = 3;
v___x_1306_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1306_, 0, v___x_1304_);
lean_ctor_set_uint8(v___x_1306_, sizeof(void*)*1, v___x_1305_);
v___x_1307_ = lean_array_get_size(v_a_1301_);
v___x_1308_ = lean_array_push(v_a_1301_, v___x_1306_);
v_a_1293_ = v___x_1307_;
v_a_1294_ = v___x_1308_;
goto v___jp_1292_;
}
}
else
{
lean_object* v_a_1309_; lean_object* v_a_1310_; lean_object* v___x_1311_; 
v_a_1309_ = lean_ctor_get(v___x_1300_, 0);
lean_inc(v_a_1309_);
v_a_1310_ = lean_ctor_get(v___x_1300_, 1);
lean_inc(v_a_1310_);
lean_dec_ref_known(v___x_1300_, 2);
v___x_1311_ = lean_io_remove_file(v_snd_1299_);
lean_dec(v_snd_1299_);
if (lean_obj_tag(v___x_1311_) == 0)
{
lean_dec_ref_known(v___x_1311_, 1);
v_a_1293_ = v_a_1309_;
v_a_1294_ = v_a_1310_;
goto v___jp_1292_;
}
else
{
lean_object* v_a_1312_; lean_object* v___x_1313_; uint8_t v___x_1314_; lean_object* v___x_1315_; lean_object* v___x_1316_; lean_object* v___x_1317_; 
lean_dec(v_a_1309_);
v_a_1312_ = lean_ctor_get(v___x_1311_, 0);
lean_inc(v_a_1312_);
lean_dec_ref_known(v___x_1311_, 1);
v___x_1313_ = lean_io_error_to_string(v_a_1312_);
v___x_1314_ = 3;
v___x_1315_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1315_, 0, v___x_1313_);
lean_ctor_set_uint8(v___x_1315_, sizeof(void*)*1, v___x_1314_);
v___x_1316_ = lean_array_get_size(v_a_1310_);
v___x_1317_ = lean_array_push(v_a_1310_, v___x_1315_);
v_a_1293_ = v___x_1316_;
v_a_1294_ = v___x_1317_;
goto v___jp_1292_;
}
}
}
else
{
lean_object* v_a_1318_; lean_object* v___x_1319_; uint8_t v___x_1320_; lean_object* v___x_1321_; lean_object* v___x_1322_; lean_object* v___x_1323_; lean_object* v___x_1324_; 
lean_dec_ref(v_f_1289_);
v_a_1318_ = lean_ctor_get(v___x_1296_, 0);
lean_inc(v_a_1318_);
lean_dec_ref_known(v___x_1296_, 1);
v___x_1319_ = lean_io_error_to_string(v_a_1318_);
v___x_1320_ = 3;
v___x_1321_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1321_, 0, v___x_1319_);
lean_ctor_set_uint8(v___x_1321_, sizeof(void*)*1, v___x_1320_);
v___x_1322_ = lean_array_get_size(v___y_1290_);
v___x_1323_ = lean_array_push(v___y_1290_, v___x_1321_);
v___x_1324_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1324_, 0, v___x_1322_);
lean_ctor_set(v___x_1324_, 1, v___x_1323_);
return v___x_1324_;
}
v___jp_1292_:
{
lean_object* v___x_1295_; 
v___x_1295_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1295_, 0, v_a_1293_);
lean_ctor_set(v___x_1295_, 1, v_a_1294_);
return v___x_1295_;
}
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00Lake_withCacheTokenRequest_spec__0___redArg___boxed(lean_object* v_f_1325_, lean_object* v___y_1326_, lean_object* v___y_1327_){
_start:
{
lean_object* v_res_1328_; 
v_res_1328_ = l_IO_FS_withTempFile___at___00Lake_withCacheTokenRequest_spec__0___redArg(v_f_1325_, v___y_1326_);
return v_res_1328_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00Lake_withCacheTokenRequest_spec__0(lean_object* v_00_u03b1_1329_, lean_object* v_f_1330_, lean_object* v___y_1331_){
_start:
{
lean_object* v___x_1333_; 
v___x_1333_ = l_IO_FS_withTempFile___at___00Lake_withCacheTokenRequest_spec__0___redArg(v_f_1330_, v___y_1331_);
return v___x_1333_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00Lake_withCacheTokenRequest_spec__0___boxed(lean_object* v_00_u03b1_1334_, lean_object* v_f_1335_, lean_object* v___y_1336_, lean_object* v___y_1337_){
_start:
{
lean_object* v_res_1338_; 
v_res_1338_ = l_IO_FS_withTempFile___at___00Lake_withCacheTokenRequest_spec__0(v_00_u03b1_1334_, v_f_1335_, v___y_1336_);
return v_res_1338_;
}
}
LEAN_EXPORT lean_object* l_Lake_withCacheTokenRequest___redArg___lam__0(lean_object* v_token_x3f_1339_, lean_object* v_request_1340_, uint8_t v_follow_1341_, lean_object* v_authArgs_1342_, lean_object* v___y_1343_){
_start:
{
lean_object* v___y_1346_; uint8_t v___y_1347_; lean_object* v___y_1354_; 
if (v_follow_1341_ == 0)
{
lean_object* v___x_1357_; 
v___x_1357_ = ((lean_object*)(l_Lake_transferRetryArgs___closed__3));
v___y_1354_ = v___x_1357_;
goto v___jp_1353_;
}
else
{
lean_object* v___x_1358_; 
v___x_1358_ = l_Lake_curlFollowArgs(v_token_x3f_1339_);
v___y_1354_ = v___x_1358_;
goto v___jp_1353_;
}
v___jp_1345_:
{
lean_object* v___x_1348_; lean_object* v___x_1349_; lean_object* v___x_1350_; lean_object* v___x_1351_; lean_object* v___x_1352_; 
v___x_1348_ = l_Lake_curlLeadArgs(v_token_x3f_1339_);
v___x_1349_ = l_Array_append___redArg(v___x_1348_, v_authArgs_1342_);
v___x_1350_ = l_Array_append___redArg(v___x_1349_, v___y_1346_);
lean_dec_ref(v___y_1346_);
v___x_1351_ = lean_box(v___y_1347_);
v___x_1352_ = lean_apply_4(v_request_1340_, v___x_1351_, v___x_1350_, v___y_1343_, lean_box(0));
return v___x_1352_;
}
v___jp_1353_:
{
if (lean_obj_tag(v_token_x3f_1339_) == 0)
{
uint8_t v___x_1355_; 
v___x_1355_ = 0;
v___y_1346_ = v___y_1354_;
v___y_1347_ = v___x_1355_;
goto v___jp_1345_;
}
else
{
uint8_t v___x_1356_; 
v___x_1356_ = 1;
v___y_1346_ = v___y_1354_;
v___y_1347_ = v___x_1356_;
goto v___jp_1345_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_withCacheTokenRequest___redArg___lam__0___boxed(lean_object* v_token_x3f_1359_, lean_object* v_request_1360_, lean_object* v_follow_1361_, lean_object* v_authArgs_1362_, lean_object* v___y_1363_, lean_object* v___y_1364_){
_start:
{
uint8_t v_follow_boxed_1365_; lean_object* v_res_1366_; 
v_follow_boxed_1365_ = lean_unbox(v_follow_1361_);
v_res_1366_ = l_Lake_withCacheTokenRequest___redArg___lam__0(v_token_x3f_1359_, v_request_1360_, v_follow_boxed_1365_, v_authArgs_1362_, v___y_1363_);
lean_dec_ref(v_authArgs_1362_);
lean_dec(v_token_x3f_1359_);
return v_res_1366_;
}
}
static lean_object* _init_l_Lake_withCacheTokenRequest___redArg___lam__1___closed__1(void){
_start:
{
lean_object* v___x_1368_; lean_object* v___x_1369_; lean_object* v___x_1370_; lean_object* v___x_1371_; 
v___x_1368_ = ((lean_object*)(l_Lake_withCacheTokenRequest___redArg___lam__1___closed__0));
v___x_1369_ = lean_unsigned_to_nat(2u);
v___x_1370_ = lean_mk_empty_array_with_capacity(v___x_1369_);
v___x_1371_ = lean_array_push(v___x_1370_, v___x_1368_);
return v___x_1371_;
}
}
LEAN_EXPORT lean_object* l_Lake_withCacheTokenRequest___redArg___lam__1(lean_object* v_val_1372_, lean_object* v___f_1373_, lean_object* v_h_1374_, lean_object* v_path_1375_, lean_object* v___y_1376_){
_start:
{
lean_object* v___x_1378_; lean_object* v___x_1379_; 
v___x_1378_ = l_Lake_CacheToken_curlHeaderLine(v_val_1372_);
v___x_1379_ = l_IO_FS_Handle_putStrLn(v_h_1374_, v___x_1378_);
if (lean_obj_tag(v___x_1379_) == 0)
{
lean_object* v___x_1380_; 
lean_dec_ref_known(v___x_1379_, 1);
v___x_1380_ = lean_io_prim_handle_flush(v_h_1374_);
if (lean_obj_tag(v___x_1380_) == 0)
{
lean_object* v___x_1381_; lean_object* v___x_1382_; lean_object* v___x_1383_; 
lean_dec_ref_known(v___x_1380_, 1);
v___x_1381_ = lean_obj_once(&l_Lake_withCacheTokenRequest___redArg___lam__1___closed__1, &l_Lake_withCacheTokenRequest___redArg___lam__1___closed__1_once, _init_l_Lake_withCacheTokenRequest___redArg___lam__1___closed__1);
v___x_1382_ = lean_array_push(v___x_1381_, v_path_1375_);
v___x_1383_ = lean_apply_3(v___f_1373_, v___x_1382_, v___y_1376_, lean_box(0));
return v___x_1383_;
}
else
{
lean_object* v_a_1384_; lean_object* v___x_1385_; uint8_t v___x_1386_; lean_object* v___x_1387_; lean_object* v___x_1388_; lean_object* v___x_1389_; lean_object* v___x_1390_; 
lean_dec_ref(v_path_1375_);
lean_dec_ref(v___f_1373_);
v_a_1384_ = lean_ctor_get(v___x_1380_, 0);
lean_inc(v_a_1384_);
lean_dec_ref_known(v___x_1380_, 1);
v___x_1385_ = lean_io_error_to_string(v_a_1384_);
v___x_1386_ = 3;
v___x_1387_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1387_, 0, v___x_1385_);
lean_ctor_set_uint8(v___x_1387_, sizeof(void*)*1, v___x_1386_);
v___x_1388_ = lean_array_get_size(v___y_1376_);
v___x_1389_ = lean_array_push(v___y_1376_, v___x_1387_);
v___x_1390_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1390_, 0, v___x_1388_);
lean_ctor_set(v___x_1390_, 1, v___x_1389_);
return v___x_1390_;
}
}
else
{
lean_object* v_a_1391_; lean_object* v___x_1392_; uint8_t v___x_1393_; lean_object* v___x_1394_; lean_object* v___x_1395_; lean_object* v___x_1396_; lean_object* v___x_1397_; 
lean_dec_ref(v_path_1375_);
lean_dec_ref(v___f_1373_);
v_a_1391_ = lean_ctor_get(v___x_1379_, 0);
lean_inc(v_a_1391_);
lean_dec_ref_known(v___x_1379_, 1);
v___x_1392_ = lean_io_error_to_string(v_a_1391_);
v___x_1393_ = 3;
v___x_1394_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1394_, 0, v___x_1392_);
lean_ctor_set_uint8(v___x_1394_, sizeof(void*)*1, v___x_1393_);
v___x_1395_ = lean_array_get_size(v___y_1376_);
v___x_1396_ = lean_array_push(v___y_1376_, v___x_1394_);
v___x_1397_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1397_, 0, v___x_1395_);
lean_ctor_set(v___x_1397_, 1, v___x_1396_);
return v___x_1397_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_withCacheTokenRequest___redArg___lam__1___boxed(lean_object* v_val_1398_, lean_object* v___f_1399_, lean_object* v_h_1400_, lean_object* v_path_1401_, lean_object* v___y_1402_, lean_object* v___y_1403_){
_start:
{
lean_object* v_res_1404_; 
v_res_1404_ = l_Lake_withCacheTokenRequest___redArg___lam__1(v_val_1398_, v___f_1399_, v_h_1400_, v_path_1401_, v___y_1402_);
lean_dec(v_h_1400_);
lean_dec_ref(v_val_1398_);
return v_res_1404_;
}
}
LEAN_EXPORT lean_object* l_Lake_withCacheTokenRequest___redArg___lam__2(lean_object* v_request_1405_, uint8_t v_follow_1406_, lean_object* v_token_x3f_1407_, lean_object* v___y_1408_){
_start:
{
lean_object* v___x_1410_; lean_object* v___f_1411_; 
v___x_1410_ = lean_box(v_follow_1406_);
lean_inc_ref(v_request_1405_);
lean_inc(v_token_x3f_1407_);
v___f_1411_ = lean_alloc_closure((void*)(l_Lake_withCacheTokenRequest___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1411_, 0, v_token_x3f_1407_);
lean_closure_set(v___f_1411_, 1, v_request_1405_);
lean_closure_set(v___f_1411_, 2, v___x_1410_);
if (lean_obj_tag(v_token_x3f_1407_) == 1)
{
lean_object* v_val_1412_; lean_object* v___f_1413_; lean_object* v___x_1414_; 
lean_dec_ref(v_request_1405_);
v_val_1412_ = lean_ctor_get(v_token_x3f_1407_, 0);
lean_inc(v_val_1412_);
lean_dec_ref_known(v_token_x3f_1407_, 1);
v___f_1413_ = lean_alloc_closure((void*)(l_Lake_withCacheTokenRequest___redArg___lam__1___boxed), 6, 2);
lean_closure_set(v___f_1413_, 0, v_val_1412_);
lean_closure_set(v___f_1413_, 1, v___f_1411_);
v___x_1414_ = l_IO_FS_withTempFile___at___00Lake_withCacheTokenRequest_spec__0___redArg(v___f_1413_, v___y_1408_);
return v___x_1414_;
}
else
{
lean_object* v___x_1415_; lean_object* v___x_1416_; 
lean_dec_ref(v___f_1411_);
v___x_1415_ = ((lean_object*)(l_Lake_transferRetryArgs___closed__3));
v___x_1416_ = l_Lake_withCacheTokenRequest___redArg___lam__0(v_token_x3f_1407_, v_request_1405_, v_follow_1406_, v___x_1415_, v___y_1408_);
lean_dec(v_token_x3f_1407_);
return v___x_1416_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_withCacheTokenRequest___redArg___lam__2___boxed(lean_object* v_request_1417_, lean_object* v_follow_1418_, lean_object* v_token_x3f_1419_, lean_object* v___y_1420_, lean_object* v___y_1421_){
_start:
{
uint8_t v_follow_boxed_1422_; lean_object* v_res_1423_; 
v_follow_boxed_1422_ = lean_unbox(v_follow_1418_);
v_res_1423_ = l_Lake_withCacheTokenRequest___redArg___lam__2(v_request_1417_, v_follow_boxed_1422_, v_token_x3f_1419_, v___y_1420_);
return v_res_1423_;
}
}
LEAN_EXPORT lean_object* l_Lake_withCacheTokenRequest___redArg(lean_object* v_url_1424_, uint8_t v_cacheToken_1425_, lean_object* v_request_1426_, uint8_t v_follow_1427_, lean_object* v_a_1428_){
_start:
{
lean_object* v___x_1430_; lean_object* v___f_1431_; lean_object* v___x_1432_; 
v___x_1430_ = lean_box(v_follow_1427_);
v___f_1431_ = lean_alloc_closure((void*)(l_Lake_withCacheTokenRequest___redArg___lam__2___boxed), 5, 2);
lean_closure_set(v___f_1431_, 0, v_request_1426_);
lean_closure_set(v___f_1431_, 1, v___x_1430_);
v___x_1432_ = l_Lake_withCacheToken___redArg(v_url_1424_, v_cacheToken_1425_, v___f_1431_, v_a_1428_);
return v___x_1432_;
}
}
LEAN_EXPORT lean_object* l_Lake_withCacheTokenRequest___redArg___boxed(lean_object* v_url_1433_, lean_object* v_cacheToken_1434_, lean_object* v_request_1435_, lean_object* v_follow_1436_, lean_object* v_a_1437_, lean_object* v_a_1438_){
_start:
{
uint8_t v_cacheToken_boxed_1439_; uint8_t v_follow_boxed_1440_; lean_object* v_res_1441_; 
v_cacheToken_boxed_1439_ = lean_unbox(v_cacheToken_1434_);
v_follow_boxed_1440_ = lean_unbox(v_follow_1436_);
v_res_1441_ = l_Lake_withCacheTokenRequest___redArg(v_url_1433_, v_cacheToken_boxed_1439_, v_request_1435_, v_follow_boxed_1440_, v_a_1437_);
return v_res_1441_;
}
}
LEAN_EXPORT lean_object* l_Lake_withCacheTokenRequest(lean_object* v_00_u03b1_1442_, lean_object* v_url_1443_, uint8_t v_cacheToken_1444_, lean_object* v_request_1445_, uint8_t v_follow_1446_, lean_object* v_a_1447_){
_start:
{
lean_object* v___x_1449_; 
v___x_1449_ = l_Lake_withCacheTokenRequest___redArg(v_url_1443_, v_cacheToken_1444_, v_request_1445_, v_follow_1446_, v_a_1447_);
return v___x_1449_;
}
}
LEAN_EXPORT lean_object* l_Lake_withCacheTokenRequest___boxed(lean_object* v_00_u03b1_1450_, lean_object* v_url_1451_, lean_object* v_cacheToken_1452_, lean_object* v_request_1453_, lean_object* v_follow_1454_, lean_object* v_a_1455_, lean_object* v_a_1456_){
_start:
{
uint8_t v_cacheToken_boxed_1457_; uint8_t v_follow_boxed_1458_; lean_object* v_res_1459_; 
v_cacheToken_boxed_1457_ = lean_unbox(v_cacheToken_1452_);
v_follow_boxed_1458_ = lean_unbox(v_follow_1454_);
v_res_1459_ = l_Lake_withCacheTokenRequest(v_00_u03b1_1450_, v_url_1451_, v_cacheToken_boxed_1457_, v_request_1453_, v_follow_boxed_1458_, v_a_1455_);
return v_res_1459_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lake_curlResponseCode_spec__0(lean_object* v_x_1462_){
_start:
{
if (lean_obj_tag(v_x_1462_) == 0)
{
lean_object* v___x_1463_; 
v___x_1463_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00Lake_curlResponseCode_spec__0___closed__0));
return v___x_1463_;
}
else
{
lean_object* v___x_1464_; 
v___x_1464_ = l_Lean_Json_getNat_x3f(v_x_1462_);
if (lean_obj_tag(v___x_1464_) == 0)
{
lean_object* v_a_1465_; lean_object* v___x_1467_; uint8_t v_isShared_1468_; uint8_t v_isSharedCheck_1472_; 
v_a_1465_ = lean_ctor_get(v___x_1464_, 0);
v_isSharedCheck_1472_ = !lean_is_exclusive(v___x_1464_);
if (v_isSharedCheck_1472_ == 0)
{
v___x_1467_ = v___x_1464_;
v_isShared_1468_ = v_isSharedCheck_1472_;
goto v_resetjp_1466_;
}
else
{
lean_inc(v_a_1465_);
lean_dec(v___x_1464_);
v___x_1467_ = lean_box(0);
v_isShared_1468_ = v_isSharedCheck_1472_;
goto v_resetjp_1466_;
}
v_resetjp_1466_:
{
lean_object* v___x_1470_; 
if (v_isShared_1468_ == 0)
{
v___x_1470_ = v___x_1467_;
goto v_reusejp_1469_;
}
else
{
lean_object* v_reuseFailAlloc_1471_; 
v_reuseFailAlloc_1471_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1471_, 0, v_a_1465_);
v___x_1470_ = v_reuseFailAlloc_1471_;
goto v_reusejp_1469_;
}
v_reusejp_1469_:
{
return v___x_1470_;
}
}
}
else
{
lean_object* v_a_1473_; lean_object* v___x_1475_; uint8_t v_isShared_1476_; uint8_t v_isSharedCheck_1481_; 
v_a_1473_ = lean_ctor_get(v___x_1464_, 0);
v_isSharedCheck_1481_ = !lean_is_exclusive(v___x_1464_);
if (v_isSharedCheck_1481_ == 0)
{
v___x_1475_ = v___x_1464_;
v_isShared_1476_ = v_isSharedCheck_1481_;
goto v_resetjp_1474_;
}
else
{
lean_inc(v_a_1473_);
lean_dec(v___x_1464_);
v___x_1475_ = lean_box(0);
v_isShared_1476_ = v_isSharedCheck_1481_;
goto v_resetjp_1474_;
}
v_resetjp_1474_:
{
lean_object* v___x_1477_; lean_object* v___x_1479_; 
v___x_1477_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1477_, 0, v_a_1473_);
if (v_isShared_1476_ == 0)
{
lean_ctor_set(v___x_1475_, 0, v___x_1477_);
v___x_1479_ = v___x_1475_;
goto v_reusejp_1478_;
}
else
{
lean_object* v_reuseFailAlloc_1480_; 
v_reuseFailAlloc_1480_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1480_, 0, v___x_1477_);
v___x_1479_ = v_reuseFailAlloc_1480_;
goto v_reusejp_1478_;
}
v_reusejp_1478_:
{
return v___x_1479_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_curlResponseCode(lean_object* v_stderr_1490_, lean_object* v_a_1491_){
_start:
{
lean_object* v_a_1494_; lean_object* v_a_1514_; lean_object* v___x_1517_; 
lean_inc_ref(v_stderr_1490_);
v___x_1517_ = l_Lean_Json_parse(v_stderr_1490_);
if (lean_obj_tag(v___x_1517_) == 0)
{
lean_object* v_a_1518_; 
v_a_1518_ = lean_ctor_get(v___x_1517_, 0);
lean_inc(v_a_1518_);
lean_dec_ref_known(v___x_1517_, 1);
v_a_1494_ = v_a_1518_;
goto v___jp_1493_;
}
else
{
lean_object* v_a_1519_; lean_object* v___x_1520_; 
v_a_1519_ = lean_ctor_get(v___x_1517_, 0);
lean_inc(v_a_1519_);
lean_dec_ref_known(v___x_1517_, 1);
v___x_1520_ = l_Lean_Json_getObj_x3f(v_a_1519_);
if (lean_obj_tag(v___x_1520_) == 0)
{
lean_object* v_a_1521_; 
v_a_1521_ = lean_ctor_get(v___x_1520_, 0);
lean_inc(v_a_1521_);
lean_dec_ref_known(v___x_1520_, 1);
v_a_1494_ = v_a_1521_;
goto v___jp_1493_;
}
else
{
lean_object* v_a_1522_; lean_object* v___x_1523_; lean_object* v___x_1524_; 
v_a_1522_ = lean_ctor_get(v___x_1520_, 0);
lean_inc(v_a_1522_);
lean_dec_ref_known(v___x_1520_, 1);
v___x_1523_ = ((lean_object*)(l_Lake_curlResponseCode___closed__3));
v___x_1524_ = l_Lake_JsonObject_getJson_x3f(v_a_1522_, v___x_1523_);
if (lean_obj_tag(v___x_1524_) == 0)
{
lean_dec(v_a_1522_);
goto v___jp_1505_;
}
else
{
lean_object* v_val_1525_; lean_object* v___x_1526_; 
v_val_1525_ = lean_ctor_get(v___x_1524_, 0);
lean_inc(v_val_1525_);
lean_dec_ref_known(v___x_1524_, 1);
v___x_1526_ = l_Lean_Option_fromJson_x3f___at___00Lake_curlResponseCode_spec__0(v_val_1525_);
if (lean_obj_tag(v___x_1526_) == 0)
{
lean_object* v___x_1527_; lean_object* v___x_1528_; 
lean_dec_ref_known(v___x_1526_, 1);
v___x_1527_ = ((lean_object*)(l_Lake_curlResponseCode___closed__4));
v___x_1528_ = l_Lake_JsonObject_getJson_x3f(v_a_1522_, v___x_1527_);
lean_dec(v_a_1522_);
if (lean_obj_tag(v___x_1528_) == 0)
{
goto v___jp_1505_;
}
else
{
lean_object* v_val_1529_; lean_object* v___x_1530_; 
v_val_1529_ = lean_ctor_get(v___x_1528_, 0);
lean_inc(v_val_1529_);
lean_dec_ref_known(v___x_1528_, 1);
v___x_1530_ = l_Lean_Option_fromJson_x3f___at___00Lake_curlResponseCode_spec__0(v_val_1529_);
if (lean_obj_tag(v___x_1530_) == 0)
{
lean_object* v_a_1531_; lean_object* v___x_1532_; lean_object* v___x_1533_; lean_object* v___x_1534_; lean_object* v___x_1535_; lean_object* v___x_1536_; lean_object* v___x_1537_; lean_object* v___x_1538_; uint8_t v___x_1539_; lean_object* v___x_1540_; lean_object* v___x_1541_; lean_object* v___x_1542_; lean_object* v___x_1543_; 
v_a_1531_ = lean_ctor_get(v___x_1530_, 0);
lean_inc(v_a_1531_);
lean_dec_ref_known(v___x_1530_, 1);
v___x_1532_ = ((lean_object*)(l_Lake_curlResponseCode___closed__5));
v___x_1533_ = lean_string_append(v___x_1532_, v_a_1531_);
lean_dec(v_a_1531_);
v___x_1534_ = ((lean_object*)(l_Lake_curlResponseCode___closed__6));
v___x_1535_ = lean_string_append(v___x_1534_, v___x_1533_);
lean_dec_ref(v___x_1533_);
v___x_1536_ = ((lean_object*)(l_Lake_curlResponseCode___closed__7));
v___x_1537_ = lean_string_append(v___x_1535_, v___x_1536_);
v___x_1538_ = lean_string_append(v___x_1537_, v_stderr_1490_);
lean_dec_ref(v_stderr_1490_);
v___x_1539_ = 3;
v___x_1540_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1540_, 0, v___x_1538_);
lean_ctor_set_uint8(v___x_1540_, sizeof(void*)*1, v___x_1539_);
v___x_1541_ = lean_array_get_size(v_a_1491_);
v___x_1542_ = lean_array_push(v_a_1491_, v___x_1540_);
v___x_1543_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1543_, 0, v___x_1541_);
lean_ctor_set(v___x_1543_, 1, v___x_1542_);
return v___x_1543_;
}
else
{
lean_object* v_a_1544_; 
v_a_1544_ = lean_ctor_get(v___x_1530_, 0);
lean_inc(v_a_1544_);
lean_dec_ref_known(v___x_1530_, 1);
v_a_1514_ = v_a_1544_;
goto v___jp_1513_;
}
}
}
else
{
lean_object* v_a_1545_; 
lean_dec(v_a_1522_);
v_a_1545_ = lean_ctor_get(v___x_1526_, 0);
lean_inc(v_a_1545_);
lean_dec_ref_known(v___x_1526_, 1);
v_a_1514_ = v_a_1545_;
goto v___jp_1513_;
}
}
}
}
v___jp_1493_:
{
lean_object* v___x_1495_; lean_object* v___x_1496_; lean_object* v___x_1497_; lean_object* v___x_1498_; lean_object* v___x_1499_; uint8_t v___x_1500_; lean_object* v___x_1501_; lean_object* v___x_1502_; lean_object* v___x_1503_; lean_object* v___x_1504_; 
v___x_1495_ = ((lean_object*)(l_Lake_curlResponseCode___closed__0));
v___x_1496_ = lean_string_append(v___x_1495_, v_a_1494_);
lean_dec_ref(v_a_1494_);
v___x_1497_ = ((lean_object*)(l_Lake_curlResponseCode___closed__1));
v___x_1498_ = lean_string_append(v___x_1496_, v___x_1497_);
v___x_1499_ = lean_string_append(v___x_1498_, v_stderr_1490_);
lean_dec_ref(v_stderr_1490_);
v___x_1500_ = 3;
v___x_1501_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1501_, 0, v___x_1499_);
lean_ctor_set_uint8(v___x_1501_, sizeof(void*)*1, v___x_1500_);
v___x_1502_ = lean_array_get_size(v_a_1491_);
v___x_1503_ = lean_array_push(v_a_1491_, v___x_1501_);
v___x_1504_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1504_, 0, v___x_1502_);
lean_ctor_set(v___x_1504_, 1, v___x_1503_);
return v___x_1504_;
}
v___jp_1505_:
{
lean_object* v___x_1506_; lean_object* v___x_1507_; uint8_t v___x_1508_; lean_object* v___x_1509_; lean_object* v___x_1510_; lean_object* v___x_1511_; lean_object* v___x_1512_; 
v___x_1506_ = ((lean_object*)(l_Lake_curlResponseCode___closed__2));
v___x_1507_ = lean_string_append(v___x_1506_, v_stderr_1490_);
lean_dec_ref(v_stderr_1490_);
v___x_1508_ = 3;
v___x_1509_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1509_, 0, v___x_1507_);
lean_ctor_set_uint8(v___x_1509_, sizeof(void*)*1, v___x_1508_);
v___x_1510_ = lean_array_get_size(v_a_1491_);
v___x_1511_ = lean_array_push(v_a_1491_, v___x_1509_);
v___x_1512_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1512_, 0, v___x_1510_);
lean_ctor_set(v___x_1512_, 1, v___x_1511_);
return v___x_1512_;
}
v___jp_1513_:
{
if (lean_obj_tag(v_a_1514_) == 0)
{
goto v___jp_1505_;
}
else
{
lean_object* v_val_1515_; lean_object* v___x_1516_; 
lean_dec_ref(v_stderr_1490_);
v_val_1515_ = lean_ctor_get(v_a_1514_, 0);
lean_inc(v_val_1515_);
lean_dec_ref_known(v_a_1514_, 1);
v___x_1516_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1516_, 0, v_val_1515_);
lean_ctor_set(v___x_1516_, 1, v_a_1491_);
return v___x_1516_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_curlResponseCode___boxed(lean_object* v_stderr_1546_, lean_object* v_a_1547_, lean_object* v_a_1548_){
_start:
{
lean_object* v_res_1549_; 
v_res_1549_ = l_Lake_curlResponseCode(v_stderr_1546_, v_a_1547_);
return v_res_1549_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_fromJson_x3f___at___00Lake_curlSentRequest_spec__0(lean_object* v_x_1552_){
_start:
{
if (lean_obj_tag(v_x_1552_) == 0)
{
lean_object* v___x_1553_; 
v___x_1553_ = ((lean_object*)(l_Lean_Option_fromJson_x3f___at___00Lake_curlSentRequest_spec__0___closed__0));
return v___x_1553_;
}
else
{
lean_object* v___x_1554_; 
v___x_1554_ = l_Lean_Float_fromJson_x3f(v_x_1552_);
if (lean_obj_tag(v___x_1554_) == 0)
{
lean_object* v_a_1555_; lean_object* v___x_1557_; uint8_t v_isShared_1558_; uint8_t v_isSharedCheck_1562_; 
v_a_1555_ = lean_ctor_get(v___x_1554_, 0);
v_isSharedCheck_1562_ = !lean_is_exclusive(v___x_1554_);
if (v_isSharedCheck_1562_ == 0)
{
v___x_1557_ = v___x_1554_;
v_isShared_1558_ = v_isSharedCheck_1562_;
goto v_resetjp_1556_;
}
else
{
lean_inc(v_a_1555_);
lean_dec(v___x_1554_);
v___x_1557_ = lean_box(0);
v_isShared_1558_ = v_isSharedCheck_1562_;
goto v_resetjp_1556_;
}
v_resetjp_1556_:
{
lean_object* v___x_1560_; 
if (v_isShared_1558_ == 0)
{
v___x_1560_ = v___x_1557_;
goto v_reusejp_1559_;
}
else
{
lean_object* v_reuseFailAlloc_1561_; 
v_reuseFailAlloc_1561_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1561_, 0, v_a_1555_);
v___x_1560_ = v_reuseFailAlloc_1561_;
goto v_reusejp_1559_;
}
v_reusejp_1559_:
{
return v___x_1560_;
}
}
}
else
{
lean_object* v_a_1563_; lean_object* v___x_1565_; uint8_t v_isShared_1566_; uint8_t v_isSharedCheck_1571_; 
v_a_1563_ = lean_ctor_get(v___x_1554_, 0);
v_isSharedCheck_1571_ = !lean_is_exclusive(v___x_1554_);
if (v_isSharedCheck_1571_ == 0)
{
v___x_1565_ = v___x_1554_;
v_isShared_1566_ = v_isSharedCheck_1571_;
goto v_resetjp_1564_;
}
else
{
lean_inc(v_a_1563_);
lean_dec(v___x_1554_);
v___x_1565_ = lean_box(0);
v_isShared_1566_ = v_isSharedCheck_1571_;
goto v_resetjp_1564_;
}
v_resetjp_1564_:
{
lean_object* v___x_1567_; lean_object* v___x_1569_; 
v___x_1567_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1567_, 0, v_a_1563_);
if (v_isShared_1566_ == 0)
{
lean_ctor_set(v___x_1565_, 0, v___x_1567_);
v___x_1569_ = v___x_1565_;
goto v_reusejp_1568_;
}
else
{
lean_object* v_reuseFailAlloc_1570_; 
v_reuseFailAlloc_1570_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1570_, 0, v___x_1567_);
v___x_1569_ = v_reuseFailAlloc_1570_;
goto v_reusejp_1568_;
}
v_reusejp_1568_:
{
return v___x_1569_;
}
}
}
}
}
}
static double _init_l_Lake_curlSentRequest___closed__1(void){
_start:
{
lean_object* v___x_1573_; double v___x_1574_; 
v___x_1573_ = lean_unsigned_to_nat(0u);
v___x_1574_ = lean_float_of_nat(v___x_1573_);
return v___x_1574_;
}
}
LEAN_EXPORT uint8_t l_Lake_curlSentRequest(lean_object* v_stderr_1575_){
_start:
{
lean_object* v___x_1576_; 
v___x_1576_ = l_Lean_Json_parse(v_stderr_1575_);
if (lean_obj_tag(v___x_1576_) == 0)
{
uint8_t v___x_1577_; 
lean_dec_ref_known(v___x_1576_, 1);
v___x_1577_ = 1;
return v___x_1577_;
}
else
{
lean_object* v_a_1578_; lean_object* v___x_1579_; 
v_a_1578_ = lean_ctor_get(v___x_1576_, 0);
lean_inc(v_a_1578_);
lean_dec_ref_known(v___x_1576_, 1);
v___x_1579_ = l_Lean_Json_getObj_x3f(v_a_1578_);
if (lean_obj_tag(v___x_1579_) == 0)
{
uint8_t v___x_1580_; 
lean_dec_ref_known(v___x_1579_, 1);
v___x_1580_ = 1;
return v___x_1580_;
}
else
{
lean_object* v_a_1581_; lean_object* v___x_1582_; lean_object* v___x_1583_; 
v_a_1581_ = lean_ctor_get(v___x_1579_, 0);
lean_inc(v_a_1581_);
lean_dec_ref_known(v___x_1579_, 1);
v___x_1582_ = ((lean_object*)(l_Lake_curlSentRequest___closed__0));
v___x_1583_ = l_Lake_JsonObject_getJson_x3f(v_a_1581_, v___x_1582_);
lean_dec(v_a_1581_);
if (lean_obj_tag(v___x_1583_) == 0)
{
uint8_t v___x_1584_; 
v___x_1584_ = 1;
return v___x_1584_;
}
else
{
lean_object* v_val_1585_; lean_object* v___x_1586_; 
v_val_1585_ = lean_ctor_get(v___x_1583_, 0);
lean_inc(v_val_1585_);
lean_dec_ref_known(v___x_1583_, 1);
v___x_1586_ = l_Lean_Option_fromJson_x3f___at___00Lake_curlSentRequest_spec__0(v_val_1585_);
if (lean_obj_tag(v___x_1586_) == 0)
{
uint8_t v___x_1587_; 
lean_dec_ref_known(v___x_1586_, 1);
v___x_1587_ = 1;
return v___x_1587_;
}
else
{
lean_object* v_a_1588_; 
v_a_1588_ = lean_ctor_get(v___x_1586_, 0);
lean_inc(v_a_1588_);
lean_dec_ref_known(v___x_1586_, 1);
if (lean_obj_tag(v_a_1588_) == 1)
{
lean_object* v_val_1589_; double v___x_1590_; double v___x_1591_; uint8_t v___x_1592_; 
v_val_1589_ = lean_ctor_get(v_a_1588_, 0);
lean_inc(v_val_1589_);
lean_dec_ref_known(v_a_1588_, 1);
v___x_1590_ = lean_float_once(&l_Lake_curlSentRequest___closed__1, &l_Lake_curlSentRequest___closed__1_once, _init_l_Lake_curlSentRequest___closed__1);
v___x_1591_ = lean_unbox_float(v_val_1589_);
lean_dec(v_val_1589_);
v___x_1592_ = lean_float_decLt(v___x_1590_, v___x_1591_);
return v___x_1592_;
}
else
{
uint8_t v___x_1593_; 
lean_dec(v_a_1588_);
v___x_1593_ = 1;
return v___x_1593_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_curlSentRequest___boxed(lean_object* v_stderr_1594_){
_start:
{
uint8_t v_res_1595_; lean_object* v_r_1596_; 
v_res_1595_ = l_Lake_curlSentRequest(v_stderr_1594_);
v_r_1596_ = lean_box(v_res_1595_);
return v_r_1596_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_getUrl_x3f_spec__0___closed__1(void){
_start:
{
lean_object* v___x_1598_; lean_object* v___x_1599_; lean_object* v___x_1600_; lean_object* v___x_1601_; 
v___x_1598_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_getUrl_x3f_spec__0___closed__0));
v___x_1599_ = lean_unsigned_to_nat(2u);
v___x_1600_ = lean_mk_empty_array_with_capacity(v___x_1599_);
v___x_1601_ = lean_array_push(v___x_1600_, v___x_1598_);
return v___x_1601_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_getUrl_x3f_spec__0(lean_object* v_as_1602_, size_t v_i_1603_, size_t v_stop_1604_, lean_object* v_b_1605_){
_start:
{
uint8_t v___x_1606_; 
v___x_1606_ = lean_usize_dec_eq(v_i_1603_, v_stop_1604_);
if (v___x_1606_ == 0)
{
lean_object* v___x_1607_; lean_object* v___x_1608_; lean_object* v___x_1609_; lean_object* v___x_1610_; size_t v___x_1611_; size_t v___x_1612_; 
v___x_1607_ = lean_array_uget_borrowed(v_as_1602_, v_i_1603_);
v___x_1608_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_getUrl_x3f_spec__0___closed__1, &l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_getUrl_x3f_spec__0___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_getUrl_x3f_spec__0___closed__1);
lean_inc(v___x_1607_);
v___x_1609_ = lean_array_push(v___x_1608_, v___x_1607_);
v___x_1610_ = l_Array_append___redArg(v_b_1605_, v___x_1609_);
lean_dec_ref(v___x_1609_);
v___x_1611_ = ((size_t)1ULL);
v___x_1612_ = lean_usize_add(v_i_1603_, v___x_1611_);
v_i_1603_ = v___x_1612_;
v_b_1605_ = v___x_1610_;
goto _start;
}
else
{
return v_b_1605_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_getUrl_x3f_spec__0___boxed(lean_object* v_as_1614_, lean_object* v_i_1615_, lean_object* v_stop_1616_, lean_object* v_b_1617_){
_start:
{
size_t v_i_boxed_1618_; size_t v_stop_boxed_1619_; lean_object* v_res_1620_; 
v_i_boxed_1618_ = lean_unbox_usize(v_i_1615_);
lean_dec(v_i_1615_);
v_stop_boxed_1619_ = lean_unbox_usize(v_stop_1616_);
lean_dec(v_stop_1616_);
v_res_1620_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_getUrl_x3f_spec__0(v_as_1614_, v_i_boxed_1618_, v_stop_boxed_1619_, v_b_1617_);
lean_dec_ref(v_as_1614_);
return v_res_1620_;
}
}
static lean_object* _init_l_Lake_getUrl_x3f___lam__0___closed__6(void){
_start:
{
lean_object* v___x_1629_; lean_object* v___x_1630_; lean_object* v___x_1631_; lean_object* v___x_1632_; 
v___x_1629_ = ((lean_object*)(l_Lake_getUrl_x3f___lam__0___closed__2));
v___x_1630_ = lean_unsigned_to_nat(5u);
v___x_1631_ = lean_mk_empty_array_with_capacity(v___x_1630_);
v___x_1632_ = lean_array_push(v___x_1631_, v___x_1629_);
return v___x_1632_;
}
}
static lean_object* _init_l_Lake_getUrl_x3f___lam__0___closed__7(void){
_start:
{
lean_object* v___x_1633_; lean_object* v___x_1634_; lean_object* v___x_1635_; 
v___x_1633_ = ((lean_object*)(l_Lake_getUrl_x3f___lam__0___closed__3));
v___x_1634_ = lean_obj_once(&l_Lake_getUrl_x3f___lam__0___closed__6, &l_Lake_getUrl_x3f___lam__0___closed__6_once, _init_l_Lake_getUrl_x3f___lam__0___closed__6);
v___x_1635_ = lean_array_push(v___x_1634_, v___x_1633_);
return v___x_1635_;
}
}
static lean_object* _init_l_Lake_getUrl_x3f___lam__0___closed__8(void){
_start:
{
lean_object* v___x_1636_; lean_object* v___x_1637_; lean_object* v___x_1638_; 
v___x_1636_ = ((lean_object*)(l_Lake_getUrl_x3f___lam__0___closed__4));
v___x_1637_ = lean_obj_once(&l_Lake_getUrl_x3f___lam__0___closed__7, &l_Lake_getUrl_x3f___lam__0___closed__7_once, _init_l_Lake_getUrl_x3f___lam__0___closed__7);
v___x_1638_ = lean_array_push(v___x_1637_, v___x_1636_);
return v___x_1638_;
}
}
static lean_object* _init_l_Lake_getUrl_x3f___lam__0___closed__9(void){
_start:
{
lean_object* v___x_1639_; lean_object* v___x_1640_; lean_object* v___x_1641_; 
v___x_1639_ = ((lean_object*)(l_Lake_getUrl_x3f___lam__0___closed__5));
v___x_1640_ = lean_obj_once(&l_Lake_getUrl_x3f___lam__0___closed__8, &l_Lake_getUrl_x3f___lam__0___closed__8_once, _init_l_Lake_getUrl_x3f___lam__0___closed__8);
v___x_1641_ = lean_array_push(v___x_1640_, v___x_1639_);
return v___x_1641_;
}
}
LEAN_EXPORT lean_object* l_Lake_getUrl_x3f___lam__0(lean_object* v_url_1642_, lean_object* v_bodyFile_1643_, lean_object* v_limits_1644_, lean_object* v_maxFileSize_x3f_1645_, lean_object* v_headers_1646_, uint8_t v_x_1647_, lean_object* v_args_1648_, lean_object* v___y_1649_){
_start:
{
lean_object* v___y_1652_; lean_object* v_a_1653_; lean_object* v___y_1696_; lean_object* v___x_1701_; lean_object* v___x_1702_; lean_object* v___x_1703_; lean_object* v___x_1704_; lean_object* v_args_1705_; lean_object* v___x_1706_; lean_object* v___x_1707_; uint8_t v___x_1708_; 
v___x_1701_ = lean_obj_once(&l_Lake_getUrl_x3f___lam__0___closed__9, &l_Lake_getUrl_x3f___lam__0___closed__9_once, _init_l_Lake_getUrl_x3f___lam__0___closed__9);
v___x_1702_ = lean_array_push(v___x_1701_, v_bodyFile_1643_);
v___x_1703_ = l_Array_append___redArg(v_args_1648_, v___x_1702_);
lean_dec_ref(v___x_1702_);
v___x_1704_ = l_Lake_TransferLimits_args(v_limits_1644_, v_maxFileSize_x3f_1645_);
v_args_1705_ = l_Array_append___redArg(v___x_1703_, v___x_1704_);
lean_dec_ref(v___x_1704_);
v___x_1706_ = lean_unsigned_to_nat(0u);
v___x_1707_ = lean_array_get_size(v_headers_1646_);
v___x_1708_ = lean_nat_dec_lt(v___x_1706_, v___x_1707_);
if (v___x_1708_ == 0)
{
v___y_1696_ = v_args_1705_;
goto v___jp_1695_;
}
else
{
size_t v___x_1709_; size_t v___x_1710_; lean_object* v___x_1711_; 
v___x_1709_ = ((size_t)0ULL);
v___x_1710_ = lean_usize_of_nat(v___x_1707_);
v___x_1711_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_getUrl_x3f_spec__0(v_headers_1646_, v___x_1709_, v___x_1710_, v_args_1705_);
v___y_1696_ = v___x_1711_;
goto v___jp_1695_;
}
v___jp_1651_:
{
lean_object* v___x_1654_; lean_object* v___x_1655_; lean_object* v___x_1656_; lean_object* v___x_1657_; uint8_t v___x_1658_; uint8_t v___x_1659_; lean_object* v___x_1660_; lean_object* v___x_1661_; 
v___x_1654_ = ((lean_object*)(l_Lake_getUrl_x3f___lam__0___closed__0));
v___x_1655_ = lean_array_push(v___y_1652_, v_url_1642_);
v___x_1656_ = lean_box(0);
v___x_1657_ = ((lean_object*)(l_Lake_getUrl_x3f___lam__0___closed__1));
v___x_1658_ = 1;
v___x_1659_ = 0;
v___x_1660_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_1660_, 0, v___x_1654_);
lean_ctor_set(v___x_1660_, 1, v_a_1653_);
lean_ctor_set(v___x_1660_, 2, v___x_1655_);
lean_ctor_set(v___x_1660_, 3, v___x_1656_);
lean_ctor_set(v___x_1660_, 4, v___x_1657_);
lean_ctor_set_uint8(v___x_1660_, sizeof(void*)*5, v___x_1658_);
lean_ctor_set_uint8(v___x_1660_, sizeof(void*)*5 + 1, v___x_1659_);
v___x_1661_ = l_Lake_captureProc_x27(v___x_1660_, v___y_1649_);
if (lean_obj_tag(v___x_1661_) == 0)
{
lean_object* v_a_1662_; lean_object* v_a_1663_; lean_object* v_stderr_1664_; lean_object* v___x_1665_; 
v_a_1662_ = lean_ctor_get(v___x_1661_, 0);
lean_inc(v_a_1662_);
v_a_1663_ = lean_ctor_get(v___x_1661_, 1);
lean_inc(v_a_1663_);
lean_dec_ref_known(v___x_1661_, 2);
v_stderr_1664_ = lean_ctor_get(v_a_1662_, 1);
lean_inc_ref(v_stderr_1664_);
lean_dec(v_a_1662_);
v___x_1665_ = l_Lake_curlResponseCode(v_stderr_1664_, v_a_1663_);
if (lean_obj_tag(v___x_1665_) == 0)
{
lean_object* v_a_1666_; lean_object* v_a_1667_; lean_object* v___x_1669_; uint8_t v_isShared_1670_; uint8_t v_isSharedCheck_1676_; 
v_a_1666_ = lean_ctor_get(v___x_1665_, 0);
v_a_1667_ = lean_ctor_get(v___x_1665_, 1);
v_isSharedCheck_1676_ = !lean_is_exclusive(v___x_1665_);
if (v_isSharedCheck_1676_ == 0)
{
v___x_1669_ = v___x_1665_;
v_isShared_1670_ = v_isSharedCheck_1676_;
goto v_resetjp_1668_;
}
else
{
lean_inc(v_a_1667_);
lean_inc(v_a_1666_);
lean_dec(v___x_1665_);
v___x_1669_ = lean_box(0);
v_isShared_1670_ = v_isSharedCheck_1676_;
goto v_resetjp_1668_;
}
v_resetjp_1668_:
{
lean_object* v___x_1671_; lean_object* v___x_1672_; lean_object* v___x_1674_; 
v___x_1671_ = lean_box(0);
v___x_1672_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1672_, 0, v_a_1666_);
lean_ctor_set(v___x_1672_, 1, v___x_1671_);
if (v_isShared_1670_ == 0)
{
lean_ctor_set(v___x_1669_, 0, v___x_1672_);
v___x_1674_ = v___x_1669_;
goto v_reusejp_1673_;
}
else
{
lean_object* v_reuseFailAlloc_1675_; 
v_reuseFailAlloc_1675_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1675_, 0, v___x_1672_);
lean_ctor_set(v_reuseFailAlloc_1675_, 1, v_a_1667_);
v___x_1674_ = v_reuseFailAlloc_1675_;
goto v_reusejp_1673_;
}
v_reusejp_1673_:
{
return v___x_1674_;
}
}
}
else
{
lean_object* v_a_1677_; lean_object* v_a_1678_; lean_object* v___x_1680_; uint8_t v_isShared_1681_; uint8_t v_isSharedCheck_1685_; 
v_a_1677_ = lean_ctor_get(v___x_1665_, 0);
v_a_1678_ = lean_ctor_get(v___x_1665_, 1);
v_isSharedCheck_1685_ = !lean_is_exclusive(v___x_1665_);
if (v_isSharedCheck_1685_ == 0)
{
v___x_1680_ = v___x_1665_;
v_isShared_1681_ = v_isSharedCheck_1685_;
goto v_resetjp_1679_;
}
else
{
lean_inc(v_a_1678_);
lean_inc(v_a_1677_);
lean_dec(v___x_1665_);
v___x_1680_ = lean_box(0);
v_isShared_1681_ = v_isSharedCheck_1685_;
goto v_resetjp_1679_;
}
v_resetjp_1679_:
{
lean_object* v___x_1683_; 
if (v_isShared_1681_ == 0)
{
v___x_1683_ = v___x_1680_;
goto v_reusejp_1682_;
}
else
{
lean_object* v_reuseFailAlloc_1684_; 
v_reuseFailAlloc_1684_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1684_, 0, v_a_1677_);
lean_ctor_set(v_reuseFailAlloc_1684_, 1, v_a_1678_);
v___x_1683_ = v_reuseFailAlloc_1684_;
goto v_reusejp_1682_;
}
v_reusejp_1682_:
{
return v___x_1683_;
}
}
}
}
else
{
lean_object* v_a_1686_; lean_object* v_a_1687_; lean_object* v___x_1689_; uint8_t v_isShared_1690_; uint8_t v_isSharedCheck_1694_; 
v_a_1686_ = lean_ctor_get(v___x_1661_, 0);
v_a_1687_ = lean_ctor_get(v___x_1661_, 1);
v_isSharedCheck_1694_ = !lean_is_exclusive(v___x_1661_);
if (v_isSharedCheck_1694_ == 0)
{
v___x_1689_ = v___x_1661_;
v_isShared_1690_ = v_isSharedCheck_1694_;
goto v_resetjp_1688_;
}
else
{
lean_inc(v_a_1687_);
lean_inc(v_a_1686_);
lean_dec(v___x_1661_);
v___x_1689_ = lean_box(0);
v_isShared_1690_ = v_isSharedCheck_1694_;
goto v_resetjp_1688_;
}
v_resetjp_1688_:
{
lean_object* v___x_1692_; 
if (v_isShared_1690_ == 0)
{
v___x_1692_ = v___x_1689_;
goto v_reusejp_1691_;
}
else
{
lean_object* v_reuseFailAlloc_1693_; 
v_reuseFailAlloc_1693_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1693_, 0, v_a_1686_);
lean_ctor_set(v_reuseFailAlloc_1693_, 1, v_a_1687_);
v___x_1692_ = v_reuseFailAlloc_1693_;
goto v_reusejp_1691_;
}
v_reusejp_1691_:
{
return v___x_1692_;
}
}
}
}
v___jp_1695_:
{
lean_object* v___x_1697_; lean_object* v___x_1698_; 
v___x_1697_ = ((lean_object*)(l_Lake_Internal_getCurl___closed__0));
v___x_1698_ = lean_io_getenv(v___x_1697_);
if (lean_obj_tag(v___x_1698_) == 0)
{
lean_object* v___x_1699_; 
v___x_1699_ = ((lean_object*)(l_Lake_Internal_getCurl___closed__1));
v___y_1652_ = v___y_1696_;
v_a_1653_ = v___x_1699_;
goto v___jp_1651_;
}
else
{
lean_object* v_val_1700_; 
v_val_1700_ = lean_ctor_get(v___x_1698_, 0);
lean_inc(v_val_1700_);
lean_dec_ref_known(v___x_1698_, 1);
v___y_1652_ = v___y_1696_;
v_a_1653_ = v_val_1700_;
goto v___jp_1651_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_getUrl_x3f___lam__0___boxed(lean_object* v_url_1712_, lean_object* v_bodyFile_1713_, lean_object* v_limits_1714_, lean_object* v_maxFileSize_x3f_1715_, lean_object* v_headers_1716_, lean_object* v_x_1717_, lean_object* v_args_1718_, lean_object* v___y_1719_, lean_object* v___y_1720_){
_start:
{
uint8_t v_x_3469__boxed_1721_; lean_object* v_res_1722_; 
v_x_3469__boxed_1721_ = lean_unbox(v_x_1717_);
v_res_1722_ = l_Lake_getUrl_x3f___lam__0(v_url_1712_, v_bodyFile_1713_, v_limits_1714_, v_maxFileSize_x3f_1715_, v_headers_1716_, v_x_3469__boxed_1721_, v_args_1718_, v___y_1719_);
lean_dec_ref(v_headers_1716_);
return v_res_1722_;
}
}
LEAN_EXPORT lean_object* l_Lake_getUrl_x3f___lam__1(lean_object* v_url_1724_, lean_object* v_limits_1725_, lean_object* v_maxFileSize_x3f_1726_, lean_object* v_headers_1727_, uint8_t v_cacheToken_1728_, lean_object* v_x_1729_, lean_object* v_bodyFile_1730_, lean_object* v___y_1731_){
_start:
{
lean_object* v___f_1733_; uint8_t v___x_1734_; lean_object* v___x_1735_; 
lean_inc_ref(v_bodyFile_1730_);
lean_inc_ref(v_url_1724_);
v___f_1733_ = lean_alloc_closure((void*)(l_Lake_getUrl_x3f___lam__0___boxed), 9, 5);
lean_closure_set(v___f_1733_, 0, v_url_1724_);
lean_closure_set(v___f_1733_, 1, v_bodyFile_1730_);
lean_closure_set(v___f_1733_, 2, v_limits_1725_);
lean_closure_set(v___f_1733_, 3, v_maxFileSize_x3f_1726_);
lean_closure_set(v___f_1733_, 4, v_headers_1727_);
v___x_1734_ = 1;
v___x_1735_ = l_Lake_withCacheTokenRequest___redArg(v_url_1724_, v_cacheToken_1728_, v___f_1733_, v___x_1734_, v___y_1731_);
if (lean_obj_tag(v___x_1735_) == 0)
{
lean_object* v_a_1736_; lean_object* v_a_1737_; lean_object* v___x_1739_; uint8_t v_isShared_1740_; uint8_t v_isSharedCheck_1792_; 
v_a_1736_ = lean_ctor_get(v___x_1735_, 0);
v_a_1737_ = lean_ctor_get(v___x_1735_, 1);
v_isSharedCheck_1792_ = !lean_is_exclusive(v___x_1735_);
if (v_isSharedCheck_1792_ == 0)
{
v___x_1739_ = v___x_1735_;
v_isShared_1740_ = v_isSharedCheck_1792_;
goto v_resetjp_1738_;
}
else
{
lean_inc(v_a_1737_);
lean_inc(v_a_1736_);
lean_dec(v___x_1735_);
v___x_1739_ = lean_box(0);
v_isShared_1740_ = v_isSharedCheck_1792_;
goto v_resetjp_1738_;
}
v_resetjp_1738_:
{
lean_object* v_fst_1741_; lean_object* v___x_1742_; 
v_fst_1741_ = lean_ctor_get(v_a_1736_, 0);
lean_inc(v_fst_1741_);
lean_dec(v_a_1736_);
v___x_1742_ = l_IO_FS_readFile(v_bodyFile_1730_);
lean_dec_ref(v_bodyFile_1730_);
if (lean_obj_tag(v___x_1742_) == 0)
{
lean_object* v_a_1743_; lean_object* v___x_1745_; uint8_t v_isShared_1746_; uint8_t v_isSharedCheck_1782_; 
v_a_1743_ = lean_ctor_get(v___x_1742_, 0);
v_isSharedCheck_1782_ = !lean_is_exclusive(v___x_1742_);
if (v_isSharedCheck_1782_ == 0)
{
v___x_1745_ = v___x_1742_;
v_isShared_1746_ = v_isSharedCheck_1782_;
goto v_resetjp_1744_;
}
else
{
lean_inc(v_a_1743_);
lean_dec(v___x_1742_);
v___x_1745_ = lean_box(0);
v_isShared_1746_ = v_isSharedCheck_1782_;
goto v_resetjp_1744_;
}
v_resetjp_1744_:
{
lean_object* v___x_1747_; uint8_t v___x_1748_; 
v___x_1747_ = lean_unsigned_to_nat(200u);
v___x_1748_ = lean_nat_dec_eq(v_fst_1741_, v___x_1747_);
if (v___x_1748_ == 0)
{
lean_object* v___x_1749_; uint8_t v___x_1750_; 
lean_del_object(v___x_1745_);
v___x_1749_ = lean_unsigned_to_nat(404u);
v___x_1750_ = lean_nat_dec_eq(v_fst_1741_, v___x_1749_);
if (v___x_1750_ == 0)
{
lean_object* v___x_1751_; lean_object* v___x_1752_; lean_object* v___x_1753_; lean_object* v___x_1754_; lean_object* v___x_1755_; lean_object* v___x_1756_; uint8_t v___x_1757_; lean_object* v___x_1758_; lean_object* v___x_1759_; lean_object* v___x_1760_; lean_object* v___x_1762_; 
v___x_1751_ = ((lean_object*)(l_Lake_getUrl_x3f___lam__1___closed__0));
v___x_1752_ = l_Nat_reprFast(v_fst_1741_);
v___x_1753_ = lean_string_append(v___x_1751_, v___x_1752_);
lean_dec_ref(v___x_1752_);
v___x_1754_ = ((lean_object*)(l_Lake_curlResponseCode___closed__1));
v___x_1755_ = lean_string_append(v___x_1753_, v___x_1754_);
v___x_1756_ = lean_string_append(v___x_1755_, v_a_1743_);
lean_dec(v_a_1743_);
v___x_1757_ = 3;
v___x_1758_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1758_, 0, v___x_1756_);
lean_ctor_set_uint8(v___x_1758_, sizeof(void*)*1, v___x_1757_);
v___x_1759_ = lean_array_get_size(v_a_1737_);
v___x_1760_ = lean_array_push(v_a_1737_, v___x_1758_);
if (v_isShared_1740_ == 0)
{
lean_ctor_set_tag(v___x_1739_, 1);
lean_ctor_set(v___x_1739_, 1, v___x_1760_);
lean_ctor_set(v___x_1739_, 0, v___x_1759_);
v___x_1762_ = v___x_1739_;
goto v_reusejp_1761_;
}
else
{
lean_object* v_reuseFailAlloc_1763_; 
v_reuseFailAlloc_1763_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1763_, 0, v___x_1759_);
lean_ctor_set(v_reuseFailAlloc_1763_, 1, v___x_1760_);
v___x_1762_ = v_reuseFailAlloc_1763_;
goto v_reusejp_1761_;
}
v_reusejp_1761_:
{
return v___x_1762_;
}
}
else
{
lean_object* v___x_1764_; lean_object* v___x_1766_; 
lean_dec(v_a_1743_);
lean_dec(v_fst_1741_);
v___x_1764_ = lean_box(0);
if (v_isShared_1740_ == 0)
{
lean_ctor_set(v___x_1739_, 0, v___x_1764_);
v___x_1766_ = v___x_1739_;
goto v_reusejp_1765_;
}
else
{
lean_object* v_reuseFailAlloc_1767_; 
v_reuseFailAlloc_1767_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1767_, 0, v___x_1764_);
lean_ctor_set(v_reuseFailAlloc_1767_, 1, v_a_1737_);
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
lean_object* v___x_1768_; lean_object* v___x_1769_; lean_object* v___x_1770_; lean_object* v___x_1771_; lean_object* v_str_1772_; lean_object* v_startInclusive_1773_; lean_object* v_endExclusive_1774_; lean_object* v___x_1775_; lean_object* v___x_1777_; 
lean_dec(v_fst_1741_);
v___x_1768_ = lean_unsigned_to_nat(0u);
v___x_1769_ = lean_string_utf8_byte_size(v_a_1743_);
v___x_1770_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1770_, 0, v_a_1743_);
lean_ctor_set(v___x_1770_, 1, v___x_1768_);
lean_ctor_set(v___x_1770_, 2, v___x_1769_);
v___x_1771_ = l_String_Slice_trimAscii(v___x_1770_);
v_str_1772_ = lean_ctor_get(v___x_1771_, 0);
lean_inc_ref(v_str_1772_);
v_startInclusive_1773_ = lean_ctor_get(v___x_1771_, 1);
lean_inc(v_startInclusive_1773_);
v_endExclusive_1774_ = lean_ctor_get(v___x_1771_, 2);
lean_inc(v_endExclusive_1774_);
lean_dec_ref(v___x_1771_);
v___x_1775_ = lean_string_utf8_extract_fast(v_str_1772_, v_startInclusive_1773_, v_endExclusive_1774_);
lean_dec(v_endExclusive_1774_);
lean_dec(v_startInclusive_1773_);
lean_dec_ref(v_str_1772_);
if (v_isShared_1746_ == 0)
{
lean_ctor_set_tag(v___x_1745_, 1);
lean_ctor_set(v___x_1745_, 0, v___x_1775_);
v___x_1777_ = v___x_1745_;
goto v_reusejp_1776_;
}
else
{
lean_object* v_reuseFailAlloc_1781_; 
v_reuseFailAlloc_1781_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1781_, 0, v___x_1775_);
v___x_1777_ = v_reuseFailAlloc_1781_;
goto v_reusejp_1776_;
}
v_reusejp_1776_:
{
lean_object* v___x_1779_; 
if (v_isShared_1740_ == 0)
{
lean_ctor_set(v___x_1739_, 0, v___x_1777_);
v___x_1779_ = v___x_1739_;
goto v_reusejp_1778_;
}
else
{
lean_object* v_reuseFailAlloc_1780_; 
v_reuseFailAlloc_1780_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1780_, 0, v___x_1777_);
lean_ctor_set(v_reuseFailAlloc_1780_, 1, v_a_1737_);
v___x_1779_ = v_reuseFailAlloc_1780_;
goto v_reusejp_1778_;
}
v_reusejp_1778_:
{
return v___x_1779_;
}
}
}
}
}
else
{
lean_object* v_a_1783_; lean_object* v___x_1784_; uint8_t v___x_1785_; lean_object* v___x_1786_; lean_object* v___x_1787_; lean_object* v___x_1788_; lean_object* v___x_1790_; 
lean_dec(v_fst_1741_);
v_a_1783_ = lean_ctor_get(v___x_1742_, 0);
lean_inc(v_a_1783_);
lean_dec_ref_known(v___x_1742_, 1);
v___x_1784_ = lean_io_error_to_string(v_a_1783_);
v___x_1785_ = 3;
v___x_1786_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1786_, 0, v___x_1784_);
lean_ctor_set_uint8(v___x_1786_, sizeof(void*)*1, v___x_1785_);
v___x_1787_ = lean_array_get_size(v_a_1737_);
v___x_1788_ = lean_array_push(v_a_1737_, v___x_1786_);
if (v_isShared_1740_ == 0)
{
lean_ctor_set_tag(v___x_1739_, 1);
lean_ctor_set(v___x_1739_, 1, v___x_1788_);
lean_ctor_set(v___x_1739_, 0, v___x_1787_);
v___x_1790_ = v___x_1739_;
goto v_reusejp_1789_;
}
else
{
lean_object* v_reuseFailAlloc_1791_; 
v_reuseFailAlloc_1791_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1791_, 0, v___x_1787_);
lean_ctor_set(v_reuseFailAlloc_1791_, 1, v___x_1788_);
v___x_1790_ = v_reuseFailAlloc_1791_;
goto v_reusejp_1789_;
}
v_reusejp_1789_:
{
return v___x_1790_;
}
}
}
}
else
{
lean_object* v_a_1793_; lean_object* v_a_1794_; lean_object* v___x_1796_; uint8_t v_isShared_1797_; uint8_t v_isSharedCheck_1801_; 
lean_dec_ref(v_bodyFile_1730_);
v_a_1793_ = lean_ctor_get(v___x_1735_, 0);
v_a_1794_ = lean_ctor_get(v___x_1735_, 1);
v_isSharedCheck_1801_ = !lean_is_exclusive(v___x_1735_);
if (v_isSharedCheck_1801_ == 0)
{
v___x_1796_ = v___x_1735_;
v_isShared_1797_ = v_isSharedCheck_1801_;
goto v_resetjp_1795_;
}
else
{
lean_inc(v_a_1794_);
lean_inc(v_a_1793_);
lean_dec(v___x_1735_);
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
v_reuseFailAlloc_1800_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1800_, 0, v_a_1793_);
lean_ctor_set(v_reuseFailAlloc_1800_, 1, v_a_1794_);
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
LEAN_EXPORT lean_object* l_Lake_getUrl_x3f___lam__1___boxed(lean_object* v_url_1802_, lean_object* v_limits_1803_, lean_object* v_maxFileSize_x3f_1804_, lean_object* v_headers_1805_, lean_object* v_cacheToken_1806_, lean_object* v_x_1807_, lean_object* v_bodyFile_1808_, lean_object* v___y_1809_, lean_object* v___y_1810_){
_start:
{
uint8_t v_cacheToken_boxed_1811_; lean_object* v_res_1812_; 
v_cacheToken_boxed_1811_ = lean_unbox(v_cacheToken_1806_);
v_res_1812_ = l_Lake_getUrl_x3f___lam__1(v_url_1802_, v_limits_1803_, v_maxFileSize_x3f_1804_, v_headers_1805_, v_cacheToken_boxed_1811_, v_x_1807_, v_bodyFile_1808_, v___y_1809_);
lean_dec(v_x_1807_);
return v_res_1812_;
}
}
LEAN_EXPORT lean_object* l_Lake_getUrl_x3f(lean_object* v_url_1813_, lean_object* v_headers_1814_, uint8_t v_cacheToken_1815_, lean_object* v_maxFileSize_x3f_1816_, lean_object* v_limits_1817_, lean_object* v_a_1818_){
_start:
{
lean_object* v___x_1820_; lean_object* v___f_1821_; lean_object* v___x_1822_; lean_object* v___x_1823_; 
v___x_1820_ = lean_box(v_cacheToken_1815_);
v___f_1821_ = lean_alloc_closure((void*)(l_Lake_getUrl_x3f___lam__1___boxed), 9, 5);
lean_closure_set(v___f_1821_, 0, v_url_1813_);
lean_closure_set(v___f_1821_, 1, v_limits_1817_);
lean_closure_set(v___f_1821_, 2, v_maxFileSize_x3f_1816_);
lean_closure_set(v___f_1821_, 3, v_headers_1814_);
lean_closure_set(v___f_1821_, 4, v___x_1820_);
v___x_1822_ = lean_array_get_size(v_a_1818_);
v___x_1823_ = l_IO_FS_withTempFile___at___00Lake_withCacheTokenRequest_spec__0___redArg(v___f_1821_, v_a_1818_);
if (lean_obj_tag(v___x_1823_) == 0)
{
return v___x_1823_;
}
else
{
lean_object* v_a_1824_; lean_object* v___x_1826_; uint8_t v_isShared_1827_; uint8_t v_isSharedCheck_1831_; 
v_a_1824_ = lean_ctor_get(v___x_1823_, 1);
v_isSharedCheck_1831_ = !lean_is_exclusive(v___x_1823_);
if (v_isSharedCheck_1831_ == 0)
{
lean_object* v_unused_1832_; 
v_unused_1832_ = lean_ctor_get(v___x_1823_, 0);
lean_dec(v_unused_1832_);
v___x_1826_ = v___x_1823_;
v_isShared_1827_ = v_isSharedCheck_1831_;
goto v_resetjp_1825_;
}
else
{
lean_inc(v_a_1824_);
lean_dec(v___x_1823_);
v___x_1826_ = lean_box(0);
v_isShared_1827_ = v_isSharedCheck_1831_;
goto v_resetjp_1825_;
}
v_resetjp_1825_:
{
lean_object* v___x_1829_; 
if (v_isShared_1827_ == 0)
{
lean_ctor_set(v___x_1826_, 0, v___x_1822_);
v___x_1829_ = v___x_1826_;
goto v_reusejp_1828_;
}
else
{
lean_object* v_reuseFailAlloc_1830_; 
v_reuseFailAlloc_1830_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1830_, 0, v___x_1822_);
lean_ctor_set(v_reuseFailAlloc_1830_, 1, v_a_1824_);
v___x_1829_ = v_reuseFailAlloc_1830_;
goto v_reusejp_1828_;
}
v_reusejp_1828_:
{
return v___x_1829_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_getUrl_x3f___boxed(lean_object* v_url_1833_, lean_object* v_headers_1834_, lean_object* v_cacheToken_1835_, lean_object* v_maxFileSize_x3f_1836_, lean_object* v_limits_1837_, lean_object* v_a_1838_, lean_object* v_a_1839_){
_start:
{
uint8_t v_cacheToken_boxed_1840_; lean_object* v_res_1841_; 
v_cacheToken_boxed_1840_ = lean_unbox(v_cacheToken_1835_);
v_res_1841_ = l_Lake_getUrl_x3f(v_url_1833_, v_headers_1834_, v_cacheToken_boxed_1840_, v_maxFileSize_x3f_1836_, v_limits_1837_, v_a_1838_);
return v_res_1841_;
}
}
LEAN_EXPORT lean_object* l_Lake_getUrl(lean_object* v_url_1852_, lean_object* v_headers_1853_, lean_object* v_a_1854_){
_start:
{
lean_object* v___y_1857_; lean_object* v_a_1858_; lean_object* v_a_1859_; lean_object* v___y_1896_; lean_object* v_args_1901_; lean_object* v___x_1902_; lean_object* v___x_1903_; uint8_t v___x_1904_; 
v_args_1901_ = ((lean_object*)(l_Lake_getUrl___closed__0));
v___x_1902_ = lean_unsigned_to_nat(0u);
v___x_1903_ = lean_array_get_size(v_headers_1853_);
v___x_1904_ = lean_nat_dec_lt(v___x_1902_, v___x_1903_);
if (v___x_1904_ == 0)
{
v___y_1896_ = v_args_1901_;
goto v___jp_1895_;
}
else
{
size_t v___x_1905_; size_t v___x_1906_; lean_object* v___x_1907_; 
v___x_1905_ = ((size_t)0ULL);
v___x_1906_ = lean_usize_of_nat(v___x_1903_);
v___x_1907_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_getUrl_x3f_spec__0(v_headers_1853_, v___x_1905_, v___x_1906_, v_args_1901_);
v___y_1896_ = v___x_1907_;
goto v___jp_1895_;
}
v___jp_1856_:
{
lean_object* v___x_1860_; lean_object* v___x_1861_; lean_object* v___x_1862_; lean_object* v___x_1863_; lean_object* v___x_1864_; uint8_t v___x_1865_; uint8_t v___x_1866_; lean_object* v___x_1867_; lean_object* v___x_1868_; 
v___x_1860_ = ((lean_object*)(l_Lake_getUrl_x3f___lam__0___closed__0));
v___x_1861_ = lean_array_push(v___y_1857_, v_url_1852_);
v___x_1862_ = lean_box(0);
v___x_1863_ = lean_unsigned_to_nat(0u);
v___x_1864_ = ((lean_object*)(l_Lake_getUrl_x3f___lam__0___closed__1));
v___x_1865_ = 1;
v___x_1866_ = 0;
v___x_1867_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_1867_, 0, v___x_1860_);
lean_ctor_set(v___x_1867_, 1, v_a_1858_);
lean_ctor_set(v___x_1867_, 2, v___x_1861_);
lean_ctor_set(v___x_1867_, 3, v___x_1862_);
lean_ctor_set(v___x_1867_, 4, v___x_1864_);
lean_ctor_set_uint8(v___x_1867_, sizeof(void*)*5, v___x_1865_);
lean_ctor_set_uint8(v___x_1867_, sizeof(void*)*5 + 1, v___x_1866_);
v___x_1868_ = l_Lake_captureProc_x27(v___x_1867_, v_a_1859_);
if (lean_obj_tag(v___x_1868_) == 0)
{
lean_object* v_a_1869_; lean_object* v_a_1870_; lean_object* v___x_1872_; uint8_t v_isShared_1873_; uint8_t v_isSharedCheck_1885_; 
v_a_1869_ = lean_ctor_get(v___x_1868_, 0);
v_a_1870_ = lean_ctor_get(v___x_1868_, 1);
v_isSharedCheck_1885_ = !lean_is_exclusive(v___x_1868_);
if (v_isSharedCheck_1885_ == 0)
{
v___x_1872_ = v___x_1868_;
v_isShared_1873_ = v_isSharedCheck_1885_;
goto v_resetjp_1871_;
}
else
{
lean_inc(v_a_1870_);
lean_inc(v_a_1869_);
lean_dec(v___x_1868_);
v___x_1872_ = lean_box(0);
v_isShared_1873_ = v_isSharedCheck_1885_;
goto v_resetjp_1871_;
}
v_resetjp_1871_:
{
lean_object* v_stdout_1874_; lean_object* v___x_1875_; lean_object* v___x_1876_; lean_object* v___x_1877_; lean_object* v_str_1878_; lean_object* v_startInclusive_1879_; lean_object* v_endExclusive_1880_; lean_object* v___x_1881_; lean_object* v___x_1883_; 
v_stdout_1874_ = lean_ctor_get(v_a_1869_, 0);
lean_inc_ref(v_stdout_1874_);
lean_dec(v_a_1869_);
v___x_1875_ = lean_string_utf8_byte_size(v_stdout_1874_);
v___x_1876_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1876_, 0, v_stdout_1874_);
lean_ctor_set(v___x_1876_, 1, v___x_1863_);
lean_ctor_set(v___x_1876_, 2, v___x_1875_);
v___x_1877_ = l_String_Slice_trimAscii(v___x_1876_);
v_str_1878_ = lean_ctor_get(v___x_1877_, 0);
lean_inc_ref(v_str_1878_);
v_startInclusive_1879_ = lean_ctor_get(v___x_1877_, 1);
lean_inc(v_startInclusive_1879_);
v_endExclusive_1880_ = lean_ctor_get(v___x_1877_, 2);
lean_inc(v_endExclusive_1880_);
lean_dec_ref(v___x_1877_);
v___x_1881_ = lean_string_utf8_extract_fast(v_str_1878_, v_startInclusive_1879_, v_endExclusive_1880_);
lean_dec(v_endExclusive_1880_);
lean_dec(v_startInclusive_1879_);
lean_dec_ref(v_str_1878_);
if (v_isShared_1873_ == 0)
{
lean_ctor_set(v___x_1872_, 0, v___x_1881_);
v___x_1883_ = v___x_1872_;
goto v_reusejp_1882_;
}
else
{
lean_object* v_reuseFailAlloc_1884_; 
v_reuseFailAlloc_1884_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1884_, 0, v___x_1881_);
lean_ctor_set(v_reuseFailAlloc_1884_, 1, v_a_1870_);
v___x_1883_ = v_reuseFailAlloc_1884_;
goto v_reusejp_1882_;
}
v_reusejp_1882_:
{
return v___x_1883_;
}
}
}
else
{
lean_object* v_a_1886_; lean_object* v_a_1887_; lean_object* v___x_1889_; uint8_t v_isShared_1890_; uint8_t v_isSharedCheck_1894_; 
v_a_1886_ = lean_ctor_get(v___x_1868_, 0);
v_a_1887_ = lean_ctor_get(v___x_1868_, 1);
v_isSharedCheck_1894_ = !lean_is_exclusive(v___x_1868_);
if (v_isSharedCheck_1894_ == 0)
{
v___x_1889_ = v___x_1868_;
v_isShared_1890_ = v_isSharedCheck_1894_;
goto v_resetjp_1888_;
}
else
{
lean_inc(v_a_1887_);
lean_inc(v_a_1886_);
lean_dec(v___x_1868_);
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
v_reuseFailAlloc_1893_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1893_, 0, v_a_1886_);
lean_ctor_set(v_reuseFailAlloc_1893_, 1, v_a_1887_);
v___x_1892_ = v_reuseFailAlloc_1893_;
goto v_reusejp_1891_;
}
v_reusejp_1891_:
{
return v___x_1892_;
}
}
}
}
v___jp_1895_:
{
lean_object* v___x_1897_; lean_object* v___x_1898_; 
v___x_1897_ = ((lean_object*)(l_Lake_Internal_getCurl___closed__0));
v___x_1898_ = lean_io_getenv(v___x_1897_);
if (lean_obj_tag(v___x_1898_) == 0)
{
lean_object* v___x_1899_; 
v___x_1899_ = ((lean_object*)(l_Lake_Internal_getCurl___closed__1));
v___y_1857_ = v___y_1896_;
v_a_1858_ = v___x_1899_;
v_a_1859_ = v_a_1854_;
goto v___jp_1856_;
}
else
{
lean_object* v_val_1900_; 
v_val_1900_ = lean_ctor_get(v___x_1898_, 0);
lean_inc(v_val_1900_);
lean_dec_ref_known(v___x_1898_, 1);
v___y_1857_ = v___y_1896_;
v_a_1858_ = v_val_1900_;
v_a_1859_ = v_a_1854_;
goto v___jp_1856_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_getUrl___boxed(lean_object* v_url_1908_, lean_object* v_headers_1909_, lean_object* v_a_1910_, lean_object* v_a_1911_){
_start:
{
lean_object* v_res_1912_; 
v_res_1912_ = l_Lake_getUrl(v_url_1908_, v_headers_1909_, v_a_1910_);
lean_dec_ref(v_headers_1909_);
return v_res_1912_;
}
}
lean_object* runtime_initialize_Lake_Util_Log(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_JsonObject(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Proc(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_CacheToken(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Modify(uint8_t builtin);
lean_object* runtime_initialize_Init_TacticsExtra(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Util_Url(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Util_Log(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_JsonObject(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Proc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_CacheToken(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Modify(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_TacticsExtra(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_transferConnectSecs = _init_l_Lake_transferConnectSecs();
lean_mark_persistent(l_Lake_transferConnectSecs);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Util_Url(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Util_Log(uint8_t builtin);
lean_object* initialize_Lake_Util_JsonObject(uint8_t builtin);
lean_object* initialize_Lake_Util_Proc(uint8_t builtin);
lean_object* initialize_Lake_Util_CacheToken(uint8_t builtin);
lean_object* initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* initialize_Init_Data_String_Modify(uint8_t builtin);
lean_object* initialize_Init_TacticsExtra(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Util_Url(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Util_Log(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_JsonObject(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Proc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_CacheToken(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Modify(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_TacticsExtra(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Url(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Util_Url(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Util_Url(builtin);
}
#ifdef __cplusplus
}
#endif
