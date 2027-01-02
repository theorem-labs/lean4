// Lean compiler output
// Module: Lake.Build.Usage.Messages
// Imports: public import Lake.Util.Log public import Lake.Util.Sha256 public import Lake.Build.Usage.Contracts import Lake.Build.Actions import Lake.Build.Usage.Store import Lean.Data.Json.Printer import Lean.Data.Json.Parser import Init.Data.String.Legacy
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
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* l_System_FilePath_join(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_IO_FS_readFile(lean_object*);
lean_object* l_Lean_Json_parse(lean_object*);
lean_object* l_Lean_Json_getObjValD(lean_object*, lean_object*);
lean_object* l_Lean_Json_getNat_x3f(lean_object*);
lean_object* l_Lean_Json_getStr_x3f(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* l_Lean_JsonNumber_fromNat(lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Json_getObjVal_x3f(lean_object*, lean_object*);
lean_object* l_Lake_Sha256_fromJson_x3f(lean_object*);
lean_object* l_IO_FS_readBinFile(lean_object*);
lean_object* lean_byte_array_size(lean_object*);
lean_object* l_Lake_sha256Bytes(lean_object*);
uint8_t l_Lake_instBEqSha256_beq(lean_object*, lean_object*);
lean_object* lean_io_getenv(lean_object*);
lean_object* l_Lake_Usage_writeBinAtomic(lean_object*, lean_object*);
lean_object* l_Lean_Json_mkObj(lean_object*);
lean_object* l_Lake_Usage_Entry_name(lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Json_compress(lean_object*);
lean_object* lean_string_to_utf8(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_splitOnAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Lean_instFromJsonSerialMessage_fromJson(lean_object*);
uint8_t lean_string_validate_utf8(lean_object*);
lean_object* lean_string_from_utf8_unchecked(lean_object*);
lean_object* l_Lean_Name_fromJson_x3f(lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
uint32_t lean_uint32_of_nat(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_String_decEq___boxed(lean_object*, lean_object*);
lean_object* l_List_eraseDupsBy___redArg(lean_object*, lean_object*);
lean_object* lean_array_mk(lean_object*);
uint8_t l_Lake_instOrdLogLevel_ord(uint8_t, uint8_t);
lean_object* l_String_Slice_Pos_nextn(lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
lean_object* l_List_head_x3f___redArg(lean_object*);
lean_object* l_Lake_instToJsonLogEntry_toJson(lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Lake_logLeanOutput(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_messagesDir_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "LAKE_TEST_MESSAGES"};
static const lean_object* l_Lake_Usage_messagesDir_x3f___closed__0 = (const lean_object*)&l_Lake_Usage_messagesDir_x3f___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_messagesDir_x3f();
LEAN_EXPORT lean_object* l_Lake_Usage_messagesDir_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_messagesVersion;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_canonicalMessages_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_canonicalMessages_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_Usage_canonicalMessages_spec__0_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_Usage_canonicalMessages_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lake_Usage_canonicalMessages_spec__0(lean_object*);
static const lean_array_object l_Lake_Usage_canonicalMessages___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_Usage_canonicalMessages___closed__0 = (const lean_object*)&l_Lake_Usage_canonicalMessages___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_canonicalMessages(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_canonicalMessages___boxed(lean_object*);
static const lean_string_object l_Lake_Usage_LeanStreams_messages___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "its standard output is not UTF-8"};
static const lean_object* l_Lake_Usage_LeanStreams_messages___closed__0 = (const lean_object*)&l_Lake_Usage_LeanStreams_messages___closed__0_value;
static const lean_ctor_object l_Lake_Usage_LeanStreams_messages___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Usage_LeanStreams_messages___closed__0_value)}};
static const lean_object* l_Lake_Usage_LeanStreams_messages___closed__1 = (const lean_object*)&l_Lake_Usage_LeanStreams_messages___closed__1_value;
static const lean_string_object l_Lake_Usage_LeanStreams_messages___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "its standard error is not UTF-8"};
static const lean_object* l_Lake_Usage_LeanStreams_messages___closed__2 = (const lean_object*)&l_Lake_Usage_LeanStreams_messages___closed__2_value;
static const lean_ctor_object l_Lake_Usage_LeanStreams_messages___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Usage_LeanStreams_messages___closed__2_value)}};
static const lean_object* l_Lake_Usage_LeanStreams_messages___closed__3 = (const lean_object*)&l_Lake_Usage_LeanStreams_messages___closed__3_value;
LEAN_EXPORT lean_object* l_Lake_Usage_LeanStreams_messages(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_LeanStreams_messages___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterMapTR_go___at___00__private_Lake_Build_Usage_Messages_0__Lake_Usage_LeanStreams_errors_spec__0(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Usage_Messages_0__Lake_Usage_LeanStreams_errors___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_LeanStreams_errors___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Messages_0__Lake_Usage_LeanStreams_errors___closed__0_value;
static const lean_array_object l___private_Lake_Build_Usage_Messages_0__Lake_Usage_LeanStreams_errors___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_LeanStreams_errors___closed__1 = (const lean_object*)&l___private_Lake_Build_Usage_Messages_0__Lake_Usage_LeanStreams_errors___closed__1_value;
static const lean_string_object l___private_Lake_Build_Usage_Messages_0__Lake_Usage_LeanStreams_errors___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_LeanStreams_errors___closed__2 = (const lean_object*)&l___private_Lake_Build_Usage_Messages_0__Lake_Usage_LeanStreams_errors___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_LeanStreams_errors(lean_object*);
static const lean_string_object l___private_Lake_Build_Usage_Messages_0__Lake_Usage_loadFailures___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "error loading library"};
static const lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_loadFailures___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Messages_0__Lake_Usage_loadFailures___closed__0_value;
static const lean_string_object l___private_Lake_Build_Usage_Messages_0__Lake_Usage_loadFailures___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "error loading plugin"};
static const lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_loadFailures___closed__1 = (const lean_object*)&l___private_Lake_Build_Usage_Messages_0__Lake_Usage_loadFailures___closed__1_value;
static const lean_string_object l___private_Lake_Build_Usage_Messages_0__Lake_Usage_loadFailures___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "failed to read file '"};
static const lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_loadFailures___closed__2 = (const lean_object*)&l___private_Lake_Build_Usage_Messages_0__Lake_Usage_loadFailures___closed__2_value;
static const lean_string_object l___private_Lake_Build_Usage_Messages_0__Lake_Usage_loadFailures___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "object file '"};
static const lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_loadFailures___closed__3 = (const lean_object*)&l___private_Lake_Build_Usage_Messages_0__Lake_Usage_loadFailures___closed__3_value;
static const lean_ctor_object l___private_Lake_Build_Usage_Messages_0__Lake_Usage_loadFailures___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Build_Usage_Messages_0__Lake_Usage_loadFailures___closed__3_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_loadFailures___closed__4 = (const lean_object*)&l___private_Lake_Build_Usage_Messages_0__Lake_Usage_loadFailures___closed__4_value;
static const lean_ctor_object l___private_Lake_Build_Usage_Messages_0__Lake_Usage_loadFailures___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Build_Usage_Messages_0__Lake_Usage_loadFailures___closed__2_value),((lean_object*)&l___private_Lake_Build_Usage_Messages_0__Lake_Usage_loadFailures___closed__4_value)}};
static const lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_loadFailures___closed__5 = (const lean_object*)&l___private_Lake_Build_Usage_Messages_0__Lake_Usage_loadFailures___closed__5_value;
static const lean_ctor_object l___private_Lake_Build_Usage_Messages_0__Lake_Usage_loadFailures___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Build_Usage_Messages_0__Lake_Usage_loadFailures___closed__1_value),((lean_object*)&l___private_Lake_Build_Usage_Messages_0__Lake_Usage_loadFailures___closed__5_value)}};
static const lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_loadFailures___closed__6 = (const lean_object*)&l___private_Lake_Build_Usage_Messages_0__Lake_Usage_loadFailures___closed__6_value;
static const lean_ctor_object l___private_Lake_Build_Usage_Messages_0__Lake_Usage_loadFailures___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Build_Usage_Messages_0__Lake_Usage_loadFailures___closed__0_value),((lean_object*)&l___private_Lake_Build_Usage_Messages_0__Lake_Usage_loadFailures___closed__6_value)}};
static const lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_loadFailures___closed__7 = (const lean_object*)&l___private_Lake_Build_Usage_Messages_0__Lake_Usage_loadFailures___closed__7_value;
LEAN_EXPORT const lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_loadFailures = (const lean_object*)&l___private_Lake_Build_Usage_Messages_0__Lake_Usage_loadFailures___closed__7_value;
LEAN_EXPORT uint8_t l_List_any___at___00Lake_Usage_LeanStreams_rejects_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_any___at___00Lake_Usage_LeanStreams_rejects_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_any___at___00Lake_Usage_LeanStreams_rejects_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_any___at___00Lake_Usage_LeanStreams_rejects_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Usage_LeanStreams_rejects(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_LeanStreams_rejects___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Usage_LeanStreams_ending_spec__0_spec__0___redArg(lean_object*, uint8_t, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Usage_LeanStreams_ending_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lake_Usage_LeanStreams_ending_spec__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lake_Usage_LeanStreams_ending_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lake_Usage_LeanStreams_ending_spec__1(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lake_Usage_LeanStreams_ending_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_LeanStreams_ending___lam__0(lean_object*);
static const lean_string_object l_Lake_Usage_LeanStreams_ending___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "exit code "};
static const lean_object* l_Lake_Usage_LeanStreams_ending___closed__0 = (const lean_object*)&l_Lake_Usage_LeanStreams_ending___closed__0_value;
static const lean_string_object l_Lake_Usage_LeanStreams_ending___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l_Lake_Usage_LeanStreams_ending___closed__1 = (const lean_object*)&l_Lake_Usage_LeanStreams_ending___closed__1_value;
static const lean_string_object l_Lake_Usage_LeanStreams_ending___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "it printed nothing"};
static const lean_object* l_Lake_Usage_LeanStreams_ending___closed__2 = (const lean_object*)&l_Lake_Usage_LeanStreams_ending___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_Usage_LeanStreams_ending(lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Usage_LeanStreams_ending_spec__0_spec__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Usage_LeanStreams_ending_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveBlob___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "cas"};
static const lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveBlob___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveBlob___closed__0_value;
static const lean_string_object l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveBlob___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "sha256"};
static const lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveBlob___closed__1 = (const lean_object*)&l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveBlob___closed__1_value;
static const lean_string_object l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveBlob___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "bytes"};
static const lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveBlob___closed__2 = (const lean_object*)&l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveBlob___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveBlob(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveBlob___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Messages_0__Lake_Usage_readBlobRef_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Messages_0__Lake_Usage_readBlobRef_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Messages_0__Lake_Usage_readBlobRef_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Messages_0__Lake_Usage_readBlobRef_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readBlobRef___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "its record names no "};
static const lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readBlobRef___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readBlobRef___closed__0_value;
static const lean_string_object l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readBlobRef___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "its "};
static const lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readBlobRef___closed__1 = (const lean_object*)&l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readBlobRef___closed__1_value;
static const lean_string_object l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readBlobRef___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = " is not the bytes its record names"};
static const lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readBlobRef___closed__2 = (const lean_object*)&l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readBlobRef___closed__2_value;
static const lean_string_object l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readBlobRef___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = " cannot be read: "};
static const lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readBlobRef___closed__3 = (const lean_object*)&l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readBlobRef___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readBlobRef(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readBlobRef___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveRecord___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "v"};
static const lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveRecord___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveRecord___closed__0_value;
static lean_once_cell_t l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveRecord___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveRecord___closed__1;
static lean_once_cell_t l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveRecord___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveRecord___closed__2;
static lean_once_cell_t l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveRecord___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveRecord___closed__3;
static const lean_string_object l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveRecord___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "kind"};
static const lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveRecord___closed__4 = (const lean_object*)&l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveRecord___closed__4_value;
static const lean_string_object l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveRecord___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = ".json"};
static const lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveRecord___closed__5 = (const lean_object*)&l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveRecord___closed__5_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveRecord(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveRecord___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Messages_0__Lake_Usage_readRecord_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Messages_0__Lake_Usage_readRecord_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readRecord___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "it is of another version"};
static const lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readRecord___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readRecord___closed__0_value;
static const lean_ctor_object l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readRecord___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readRecord___closed__0_value)}};
static const lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readRecord___closed__1 = (const lean_object*)&l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readRecord___closed__1_value;
static const lean_string_object l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readRecord___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "it is of another kind"};
static const lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readRecord___closed__2 = (const lean_object*)&l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readRecord___closed__2_value;
static const lean_ctor_object l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readRecord___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readRecord___closed__2_value)}};
static const lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readRecord___closed__3 = (const lean_object*)&l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readRecord___closed__3_value;
static const lean_string_object l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readRecord___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "there is none"};
static const lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readRecord___closed__4 = (const lean_object*)&l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readRecord___closed__4_value;
static const lean_ctor_object l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readRecord___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readRecord___closed__4_value)}};
static const lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readRecord___closed__5 = (const lean_object*)&l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readRecord___closed__5_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readRecord(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readRecord___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_recordAccepted___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "accepted"};
static const lean_object* l_Lake_Usage_recordAccepted___closed__0 = (const lean_object*)&l_Lake_Usage_recordAccepted___closed__0_value;
static const lean_string_object l_Lake_Usage_recordAccepted___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "entry"};
static const lean_object* l_Lake_Usage_recordAccepted___closed__1 = (const lean_object*)&l_Lake_Usage_recordAccepted___closed__1_value;
static const lean_string_object l_Lake_Usage_recordAccepted___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "module"};
static const lean_object* l_Lake_Usage_recordAccepted___closed__2 = (const lean_object*)&l_Lake_Usage_recordAccepted___closed__2_value;
static const lean_string_object l_Lake_Usage_recordAccepted___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "identity"};
static const lean_object* l_Lake_Usage_recordAccepted___closed__3 = (const lean_object*)&l_Lake_Usage_recordAccepted___closed__3_value;
static const lean_string_object l_Lake_Usage_recordAccepted___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "writer"};
static const lean_object* l_Lake_Usage_recordAccepted___closed__4 = (const lean_object*)&l_Lake_Usage_recordAccepted___closed__4_value;
static const lean_string_object l_Lake_Usage_recordAccepted___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "source"};
static const lean_object* l_Lake_Usage_recordAccepted___closed__5 = (const lean_object*)&l_Lake_Usage_recordAccepted___closed__5_value;
static const lean_string_object l_Lake_Usage_recordAccepted___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "exit"};
static const lean_object* l_Lake_Usage_recordAccepted___closed__6 = (const lean_object*)&l_Lake_Usage_recordAccepted___closed__6_value;
static const lean_string_object l_Lake_Usage_recordAccepted___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "stdout"};
static const lean_object* l_Lake_Usage_recordAccepted___closed__7 = (const lean_object*)&l_Lake_Usage_recordAccepted___closed__7_value;
static const lean_string_object l_Lake_Usage_recordAccepted___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "stderr"};
static const lean_object* l_Lake_Usage_recordAccepted___closed__8 = (const lean_object*)&l_Lake_Usage_recordAccepted___closed__8_value;
LEAN_EXPORT lean_object* l_Lake_Usage_recordAccepted(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_recordAccepted___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_recordReplayed___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "replayed"};
static const lean_object* l_Lake_Usage_recordReplayed___closed__0 = (const lean_object*)&l_Lake_Usage_recordReplayed___closed__0_value;
static const lean_string_object l_Lake_Usage_recordReplayed___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "decision"};
static const lean_object* l_Lake_Usage_recordReplayed___closed__1 = (const lean_object*)&l_Lake_Usage_recordReplayed___closed__1_value;
static const lean_string_object l_Lake_Usage_recordReplayed___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "messages"};
static const lean_object* l_Lake_Usage_recordReplayed___closed__2 = (const lean_object*)&l_Lake_Usage_recordReplayed___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_Usage_recordReplayed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_recordReplayed___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_readAccepted_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_readAccepted_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_readAccepted___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "what the compile of its entry "};
static const lean_object* l_Lake_Usage_readAccepted___closed__0 = (const lean_object*)&l_Lake_Usage_readAccepted___closed__0_value;
static const lean_string_object l_Lake_Usage_readAccepted___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = " printed is not proved: "};
static const lean_object* l_Lake_Usage_readAccepted___closed__1 = (const lean_object*)&l_Lake_Usage_readAccepted___closed__1_value;
static const lean_string_object l_Lake_Usage_readAccepted___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "its record is of another entry"};
static const lean_object* l_Lake_Usage_readAccepted___closed__2 = (const lean_object*)&l_Lake_Usage_readAccepted___closed__2_value;
static const lean_string_object l_Lake_Usage_readAccepted___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "its record is of another module"};
static const lean_object* l_Lake_Usage_readAccepted___closed__3 = (const lean_object*)&l_Lake_Usage_readAccepted___closed__3_value;
static const lean_string_object l_Lake_Usage_readAccepted___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "its record is of another compile identity"};
static const lean_object* l_Lake_Usage_readAccepted___closed__4 = (const lean_object*)&l_Lake_Usage_readAccepted___closed__4_value;
static const lean_string_object l_Lake_Usage_readAccepted___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "its record is of another writer"};
static const lean_object* l_Lake_Usage_readAccepted___closed__5 = (const lean_object*)&l_Lake_Usage_readAccepted___closed__5_value;
LEAN_EXPORT lean_object* l_Lake_Usage_readAccepted(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_readAccepted___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_readReplayed___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "what its keep replayed is not proved: "};
static const lean_object* l_Lake_Usage_readReplayed___closed__0 = (const lean_object*)&l_Lake_Usage_readReplayed___closed__0_value;
static const lean_string_object l_Lake_Usage_readReplayed___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "its record is of another decision"};
static const lean_object* l_Lake_Usage_readReplayed___closed__1 = (const lean_object*)&l_Lake_Usage_readReplayed___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_Usage_readReplayed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_readReplayed___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_exitPart(uint32_t);
LEAN_EXPORT lean_object* l_Lake_Usage_exitPart___boxed(lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lake_Usage_MessagesResult_differ_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lake_Usage_MessagesResult_differ_spec__1___boxed(lean_object*, lean_object*);
static const lean_closure_object l_List_eraseDups___at___00Lake_Usage_MessagesResult_differ_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_String_decEq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_List_eraseDups___at___00Lake_Usage_MessagesResult_differ_spec__3___closed__0 = (const lean_object*)&l_List_eraseDups___at___00Lake_Usage_MessagesResult_differ_spec__3___closed__0_value;
LEAN_EXPORT lean_object* l_List_eraseDups___at___00Lake_Usage_MessagesResult_differ_spec__3(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_MessagesResult_differ_spec__2(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_MessagesResult_differ_spec__2___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_MessagesResult_differ_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_MessagesResult_differ_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_MessagesResult_differ_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_MessagesResult_differ_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_MessagesResult_differ_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_MessagesResult_differ_spec__4___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_MessagesResult_differ_spec__4___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_MessagesResult_differ_spec__4(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_MessagesResult_differ_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_Usage_MessagesResult_differ___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_Usage_MessagesResult_differ___closed__0 = (const lean_object*)&l_Lake_Usage_MessagesResult_differ___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_MessagesResult_differ(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_MessagesResult_differ___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_Usage_judgeMessages_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_Usage_judgeMessages_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00Lake_Usage_judgeMessages_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00Lake_Usage_judgeMessages_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_judgeMessages_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_judgeMessages_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_judgeMessages___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "unconfirmed"};
static const lean_object* l_Lake_Usage_judgeMessages___closed__0 = (const lean_object*)&l_Lake_Usage_judgeMessages___closed__0_value;
static const lean_string_object l_Lake_Usage_judgeMessages___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "same"};
static const lean_object* l_Lake_Usage_judgeMessages___closed__1 = (const lean_object*)&l_Lake_Usage_judgeMessages___closed__1_value;
static const lean_ctor_object l_Lake_Usage_judgeMessages___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Usage_judgeMessages___closed__1_value),((lean_object*)&l_Lake_Usage_MessagesResult_differ___closed__0_value)}};
static const lean_object* l_Lake_Usage_judgeMessages___closed__2 = (const lean_object*)&l_Lake_Usage_judgeMessages___closed__2_value;
static const lean_string_object l_Lake_Usage_judgeMessages___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "nondeterministic"};
static const lean_object* l_Lake_Usage_judgeMessages___closed__3 = (const lean_object*)&l_Lake_Usage_judgeMessages___closed__3_value;
static const lean_string_object l_Lake_Usage_judgeMessages___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "confirmed"};
static const lean_object* l_Lake_Usage_judgeMessages___closed__4 = (const lean_object*)&l_Lake_Usage_judgeMessages___closed__4_value;
LEAN_EXPORT lean_object* l_Lake_Usage_judgeMessages(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_judgeMessages___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_messagesAlone___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "confirmed on messages alone"};
static const lean_object* l_Lake_Usage_messagesAlone___closed__0 = (const lean_object*)&l_Lake_Usage_messagesAlone___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Usage_messagesAlone = (const lean_object*)&l_Lake_Usage_messagesAlone___closed__0_value;
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lake_Usage_messagesClass_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lake_Usage_messagesClass_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_Usage_messagesClass___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l_Lake_Usage_recordReplayed___closed__2_value)}};
static const lean_object* l_Lake_Usage_messagesClass___closed__0 = (const lean_object*)&l_Lake_Usage_messagesClass___closed__0_value;
static lean_once_cell_t l_Lake_Usage_messagesClass___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_messagesClass___closed__1;
LEAN_EXPORT lean_object* l_Lake_Usage_messagesClass(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_messagesClass___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lake_Usage_messagesClass_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lake_Usage_messagesClass_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_messageCauseUnknown___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "message differs, cause not known"};
static const lean_object* l_Lake_Usage_messageCauseUnknown___closed__0 = (const lean_object*)&l_Lake_Usage_messageCauseUnknown___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Usage_messageCauseUnknown = (const lean_object*)&l_Lake_Usage_messageCauseUnknown___closed__0_value;
static const lean_string_object l_Lake_Usage_messagesCause_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 62, .m_capacity = 62, .m_length = 61, .m_data = "its keep replayed what the compile of its entry did not print"};
static const lean_object* l_Lake_Usage_messagesCause_x3f___closed__0 = (const lean_object*)&l_Lake_Usage_messagesCause_x3f___closed__0_value;
static const lean_ctor_object l_Lake_Usage_messagesCause_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Usage_messagesCause_x3f___closed__0_value)}};
static const lean_object* l_Lake_Usage_messagesCause_x3f___closed__1 = (const lean_object*)&l_Lake_Usage_messagesCause_x3f___closed__1_value;
static const lean_ctor_object l_Lake_Usage_messagesCause_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Usage_messageCauseUnknown___closed__0_value)}};
static const lean_object* l_Lake_Usage_messagesCause_x3f___closed__2 = (const lean_object*)&l_Lake_Usage_messagesCause_x3f___closed__2_value;
static const lean_string_object l_Lake_Usage_messagesCause_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "each compile prints something else"};
static const lean_object* l_Lake_Usage_messagesCause_x3f___closed__3 = (const lean_object*)&l_Lake_Usage_messagesCause_x3f___closed__3_value;
static const lean_ctor_object l_Lake_Usage_messagesCause_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Usage_messagesCause_x3f___closed__3_value)}};
static const lean_object* l_Lake_Usage_messagesCause_x3f___closed__4 = (const lean_object*)&l_Lake_Usage_messagesCause_x3f___closed__4_value;
LEAN_EXPORT lean_object* l_Lake_Usage_messagesCause_x3f(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_Usage_messagesCause_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_messagesDir_x3f(){
_start:
{
lean_object* v___x_3_; lean_object* v___x_4_; 
v___x_3_ = ((lean_object*)(l_Lake_Usage_messagesDir_x3f___closed__0));
v___x_4_ = lean_io_getenv(v___x_3_);
if (lean_obj_tag(v___x_4_) == 0)
{
lean_object* v___x_5_; 
v___x_5_ = lean_box(0);
return v___x_5_;
}
else
{
lean_object* v_val_6_; lean_object* v___x_8_; uint8_t v_isShared_9_; uint8_t v_isSharedCheck_17_; 
v_val_6_ = lean_ctor_get(v___x_4_, 0);
v_isSharedCheck_17_ = !lean_is_exclusive(v___x_4_);
if (v_isSharedCheck_17_ == 0)
{
v___x_8_ = v___x_4_;
v_isShared_9_ = v_isSharedCheck_17_;
goto v_resetjp_7_;
}
else
{
lean_inc(v_val_6_);
lean_dec(v___x_4_);
v___x_8_ = lean_box(0);
v_isShared_9_ = v_isSharedCheck_17_;
goto v_resetjp_7_;
}
v_resetjp_7_:
{
lean_object* v___x_10_; lean_object* v___x_11_; uint8_t v___x_12_; 
v___x_10_ = lean_string_utf8_byte_size(v_val_6_);
v___x_11_ = lean_unsigned_to_nat(0u);
v___x_12_ = lean_nat_dec_eq(v___x_10_, v___x_11_);
if (v___x_12_ == 0)
{
lean_object* v___x_14_; 
if (v_isShared_9_ == 0)
{
v___x_14_ = v___x_8_;
goto v_reusejp_13_;
}
else
{
lean_object* v_reuseFailAlloc_15_; 
v_reuseFailAlloc_15_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_15_, 0, v_val_6_);
v___x_14_ = v_reuseFailAlloc_15_;
goto v_reusejp_13_;
}
v_reusejp_13_:
{
return v___x_14_;
}
}
else
{
lean_object* v___x_16_; 
lean_del_object(v___x_8_);
lean_dec(v_val_6_);
v___x_16_ = lean_box(0);
return v___x_16_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_messagesDir_x3f___boxed(lean_object* v_a_18_){
_start:
{
lean_object* v_res_19_; 
v_res_19_ = l_Lake_Usage_messagesDir_x3f();
return v_res_19_;
}
}
static lean_object* _init_l___private_Lake_Build_Usage_Messages_0__Lake_Usage_messagesVersion(void){
_start:
{
lean_object* v___x_20_; 
v___x_20_ = lean_unsigned_to_nat(1u);
return v___x_20_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_canonicalMessages_spec__1(lean_object* v_as_21_, size_t v_i_22_, size_t v_stop_23_, lean_object* v_b_24_){
_start:
{
lean_object* v___y_26_; uint8_t v___x_30_; 
v___x_30_ = lean_usize_dec_eq(v_i_22_, v_stop_23_);
if (v___x_30_ == 0)
{
lean_object* v___x_31_; uint8_t v_level_32_; uint8_t v___x_33_; uint8_t v___x_34_; 
v___x_31_ = lean_array_uget_borrowed(v_as_21_, v_i_22_);
v_level_32_ = lean_ctor_get_uint8(v___x_31_, sizeof(void*)*1);
v___x_33_ = 1;
v___x_34_ = l_Lake_instOrdLogLevel_ord(v___x_33_, v_level_32_);
if (v___x_34_ == 2)
{
v___y_26_ = v_b_24_;
goto v___jp_25_;
}
else
{
lean_object* v___x_35_; 
lean_inc(v___x_31_);
v___x_35_ = lean_array_push(v_b_24_, v___x_31_);
v___y_26_ = v___x_35_;
goto v___jp_25_;
}
}
else
{
return v_b_24_;
}
v___jp_25_:
{
size_t v___x_27_; size_t v___x_28_; 
v___x_27_ = ((size_t)1ULL);
v___x_28_ = lean_usize_add(v_i_22_, v___x_27_);
v_i_22_ = v___x_28_;
v_b_24_ = v___y_26_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_canonicalMessages_spec__1___boxed(lean_object* v_as_36_, lean_object* v_i_37_, lean_object* v_stop_38_, lean_object* v_b_39_){
_start:
{
size_t v_i_boxed_40_; size_t v_stop_boxed_41_; lean_object* v_res_42_; 
v_i_boxed_40_ = lean_unbox_usize(v_i_37_);
lean_dec(v_i_37_);
v_stop_boxed_41_ = lean_unbox_usize(v_stop_38_);
lean_dec(v_stop_38_);
v_res_42_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_canonicalMessages_spec__1(v_as_36_, v_i_boxed_40_, v_stop_boxed_41_, v_b_39_);
lean_dec_ref(v_as_36_);
return v_res_42_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_Usage_canonicalMessages_spec__0_spec__0(size_t v_sz_43_, size_t v_i_44_, lean_object* v_bs_45_){
_start:
{
uint8_t v___x_46_; 
v___x_46_ = lean_usize_dec_lt(v_i_44_, v_sz_43_);
if (v___x_46_ == 0)
{
return v_bs_45_;
}
else
{
lean_object* v_v_47_; lean_object* v___x_48_; lean_object* v_bs_x27_49_; lean_object* v___x_50_; size_t v___x_51_; size_t v___x_52_; lean_object* v___x_53_; 
v_v_47_ = lean_array_uget(v_bs_45_, v_i_44_);
v___x_48_ = lean_unsigned_to_nat(0u);
v_bs_x27_49_ = lean_array_uset(v_bs_45_, v_i_44_, v___x_48_);
v___x_50_ = l_Lake_instToJsonLogEntry_toJson(v_v_47_);
lean_dec(v_v_47_);
v___x_51_ = ((size_t)1ULL);
v___x_52_ = lean_usize_add(v_i_44_, v___x_51_);
v___x_53_ = lean_array_uset(v_bs_x27_49_, v_i_44_, v___x_50_);
v_i_44_ = v___x_52_;
v_bs_45_ = v___x_53_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_Usage_canonicalMessages_spec__0_spec__0___boxed(lean_object* v_sz_55_, lean_object* v_i_56_, lean_object* v_bs_57_){
_start:
{
size_t v_sz_boxed_58_; size_t v_i_boxed_59_; lean_object* v_res_60_; 
v_sz_boxed_58_ = lean_unbox_usize(v_sz_55_);
lean_dec(v_sz_55_);
v_i_boxed_59_ = lean_unbox_usize(v_i_56_);
lean_dec(v_i_56_);
v_res_60_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_Usage_canonicalMessages_spec__0_spec__0(v_sz_boxed_58_, v_i_boxed_59_, v_bs_57_);
return v_res_60_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lake_Usage_canonicalMessages_spec__0(lean_object* v_a_61_){
_start:
{
size_t v_sz_62_; size_t v___x_63_; lean_object* v___x_64_; lean_object* v___x_65_; 
v_sz_62_ = lean_array_size(v_a_61_);
v___x_63_ = ((size_t)0ULL);
v___x_64_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_Usage_canonicalMessages_spec__0_spec__0(v_sz_62_, v___x_63_, v_a_61_);
v___x_65_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_65_, 0, v___x_64_);
return v___x_65_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_canonicalMessages(lean_object* v_log_68_){
_start:
{
lean_object* v___y_70_; lean_object* v___x_74_; lean_object* v___x_75_; lean_object* v___x_76_; uint8_t v___x_77_; 
v___x_74_ = lean_unsigned_to_nat(0u);
v___x_75_ = lean_array_get_size(v_log_68_);
v___x_76_ = ((lean_object*)(l_Lake_Usage_canonicalMessages___closed__0));
v___x_77_ = lean_nat_dec_lt(v___x_74_, v___x_75_);
if (v___x_77_ == 0)
{
v___y_70_ = v___x_76_;
goto v___jp_69_;
}
else
{
size_t v___x_78_; size_t v___x_79_; lean_object* v___x_80_; 
v___x_78_ = ((size_t)0ULL);
v___x_79_ = lean_usize_of_nat(v___x_75_);
v___x_80_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_canonicalMessages_spec__1(v_log_68_, v___x_78_, v___x_79_, v___x_76_);
v___y_70_ = v___x_80_;
goto v___jp_69_;
}
v___jp_69_:
{
lean_object* v___x_71_; lean_object* v___x_72_; lean_object* v___x_73_; 
v___x_71_ = l_Lean_Array_toJson___at___00Lake_Usage_canonicalMessages_spec__0(v___y_70_);
v___x_72_ = l_Lean_Json_compress(v___x_71_);
v___x_73_ = lean_string_to_utf8(v___x_72_);
return v___x_73_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_canonicalMessages___boxed(lean_object* v_log_81_){
_start:
{
lean_object* v_res_82_; 
v_res_82_ = l_Lake_Usage_canonicalMessages(v_log_81_);
lean_dec_ref(v_log_81_);
return v_res_82_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_LeanStreams_messages(lean_object* v_s_89_, lean_object* v_srcName_90_){
_start:
{
lean_object* v_snd_93_; lean_object* v_stdout_96_; lean_object* v_stderr_97_; uint32_t v_exit_98_; uint8_t v___x_99_; 
v_stdout_96_ = lean_ctor_get(v_s_89_, 0);
lean_inc_ref(v_stdout_96_);
v_stderr_97_ = lean_ctor_get(v_s_89_, 1);
lean_inc_ref(v_stderr_97_);
v_exit_98_ = lean_ctor_get_uint32(v_s_89_, sizeof(void*)*2);
lean_dec_ref(v_s_89_);
v___x_99_ = lean_string_validate_utf8(v_stdout_96_);
if (v___x_99_ == 0)
{
lean_object* v___x_100_; 
lean_dec_ref(v_stderr_97_);
lean_dec_ref(v_stdout_96_);
lean_dec_ref(v_srcName_90_);
v___x_100_ = ((lean_object*)(l_Lake_Usage_LeanStreams_messages___closed__1));
return v___x_100_;
}
else
{
uint8_t v___x_101_; 
v___x_101_ = lean_string_validate_utf8(v_stderr_97_);
if (v___x_101_ == 0)
{
lean_object* v___x_102_; 
lean_dec_ref(v_stderr_97_);
lean_dec_ref(v_stdout_96_);
lean_dec_ref(v_srcName_90_);
v___x_102_ = ((lean_object*)(l_Lake_Usage_LeanStreams_messages___closed__3));
return v___x_102_;
}
else
{
lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; lean_object* v_a_109_; 
v___x_103_ = lean_string_from_utf8_unchecked(v_stdout_96_);
v___x_104_ = lean_string_from_utf8_unchecked(v_stderr_97_);
v___x_105_ = lean_uint32_to_nat(v_exit_98_);
v___x_106_ = lean_nat_to_int(v___x_105_);
v___x_107_ = ((lean_object*)(l_Lake_Usage_canonicalMessages___closed__0));
v___x_108_ = l_Lake_logLeanOutput(v___x_103_, v___x_104_, v___x_106_, v_srcName_90_, v___x_107_);
lean_dec(v___x_106_);
v_a_109_ = lean_ctor_get(v___x_108_, 1);
lean_inc(v_a_109_);
lean_dec_ref(v___x_108_);
v_snd_93_ = v_a_109_;
goto v___jp_92_;
}
}
v___jp_92_:
{
lean_object* v___x_94_; lean_object* v___x_95_; 
v___x_94_ = l_Lake_Usage_canonicalMessages(v_snd_93_);
lean_dec_ref(v_snd_93_);
v___x_95_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_95_, 0, v___x_94_);
return v___x_95_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_LeanStreams_messages___boxed(lean_object* v_s_110_, lean_object* v_srcName_111_, lean_object* v_a_112_){
_start:
{
lean_object* v_res_113_; 
v_res_113_ = l_Lake_Usage_LeanStreams_messages(v_s_110_, v_srcName_111_);
return v_res_113_;
}
}
LEAN_EXPORT lean_object* l_List_filterMapTR_go___at___00__private_Lake_Build_Usage_Messages_0__Lake_Usage_LeanStreams_errors_spec__0(lean_object* v_a_114_, lean_object* v_a_115_){
_start:
{
if (lean_obj_tag(v_a_114_) == 0)
{
lean_object* v___x_116_; 
v___x_116_ = lean_array_to_list(v_a_115_);
return v___x_116_;
}
else
{
lean_object* v_head_117_; lean_object* v_tail_118_; lean_object* v___x_119_; 
v_head_117_ = lean_ctor_get(v_a_114_, 0);
lean_inc(v_head_117_);
v_tail_118_ = lean_ctor_get(v_a_114_, 1);
lean_inc(v_tail_118_);
lean_dec_ref_known(v_a_114_, 2);
v___x_119_ = l_Lean_Json_parse(v_head_117_);
if (lean_obj_tag(v___x_119_) == 0)
{
lean_dec_ref_known(v___x_119_, 1);
v_a_114_ = v_tail_118_;
goto _start;
}
else
{
lean_object* v_a_121_; lean_object* v___x_122_; 
v_a_121_ = lean_ctor_get(v___x_119_, 0);
lean_inc(v_a_121_);
lean_dec_ref_known(v___x_119_, 1);
v___x_122_ = l_Lean_instFromJsonSerialMessage_fromJson(v_a_121_);
if (lean_obj_tag(v___x_122_) == 0)
{
lean_dec_ref_known(v___x_122_, 1);
v_a_114_ = v_tail_118_;
goto _start;
}
else
{
lean_object* v_a_124_; lean_object* v_toBaseMessage_125_; uint8_t v_severity_126_; 
v_a_124_ = lean_ctor_get(v___x_122_, 0);
lean_inc(v_a_124_);
lean_dec_ref_known(v___x_122_, 1);
v_toBaseMessage_125_ = lean_ctor_get(v_a_124_, 0);
v_severity_126_ = lean_ctor_get_uint8(v_toBaseMessage_125_, sizeof(void*)*5 + 1);
if (v_severity_126_ == 2)
{
lean_object* v___x_127_; 
v___x_127_ = lean_array_push(v_a_115_, v_a_124_);
v_a_114_ = v_tail_118_;
v_a_115_ = v___x_127_;
goto _start;
}
else
{
lean_dec(v_a_124_);
v_a_114_ = v_tail_118_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_LeanStreams_errors(lean_object* v_s_134_){
_start:
{
lean_object* v___y_136_; lean_object* v_stdout_143_; uint8_t v___x_144_; 
v_stdout_143_ = lean_ctor_get(v_s_134_, 0);
lean_inc_ref(v_stdout_143_);
lean_dec_ref(v_s_134_);
v___x_144_ = lean_string_validate_utf8(v_stdout_143_);
if (v___x_144_ == 0)
{
lean_object* v___x_145_; 
lean_dec_ref(v_stdout_143_);
v___x_145_ = ((lean_object*)(l___private_Lake_Build_Usage_Messages_0__Lake_Usage_LeanStreams_errors___closed__2));
v___y_136_ = v___x_145_;
goto v___jp_135_;
}
else
{
lean_object* v___x_146_; 
v___x_146_ = lean_string_from_utf8_unchecked(v_stdout_143_);
v___y_136_ = v___x_146_;
goto v___jp_135_;
}
v___jp_135_:
{
lean_object* v___x_137_; lean_object* v___x_138_; lean_object* v___x_139_; lean_object* v___x_140_; lean_object* v___x_141_; lean_object* v___x_142_; 
v___x_137_ = ((lean_object*)(l___private_Lake_Build_Usage_Messages_0__Lake_Usage_LeanStreams_errors___closed__0));
v___x_138_ = lean_unsigned_to_nat(0u);
v___x_139_ = lean_box(0);
v___x_140_ = l_String_splitOnAux(v___y_136_, v___x_137_, v___x_138_, v___x_138_, v___x_138_, v___x_139_);
lean_dec_ref(v___y_136_);
v___x_141_ = ((lean_object*)(l___private_Lake_Build_Usage_Messages_0__Lake_Usage_LeanStreams_errors___closed__1));
v___x_142_ = l_List_filterMapTR_go___at___00__private_Lake_Build_Usage_Messages_0__Lake_Usage_LeanStreams_errors_spec__0(v___x_140_, v___x_141_);
return v___x_142_;
}
}
}
LEAN_EXPORT uint8_t l_List_any___at___00Lake_Usage_LeanStreams_rejects_spec__0(lean_object* v_m_164_, lean_object* v_x_165_){
_start:
{
if (lean_obj_tag(v_x_165_) == 0)
{
uint8_t v___x_166_; 
v___x_166_ = 0;
return v___x_166_;
}
else
{
lean_object* v_toBaseMessage_167_; lean_object* v_head_168_; lean_object* v_tail_169_; lean_object* v_data_170_; lean_object* v___x_171_; lean_object* v___x_172_; uint8_t v___x_173_; 
v_toBaseMessage_167_ = lean_ctor_get(v_m_164_, 0);
v_head_168_ = lean_ctor_get(v_x_165_, 0);
v_tail_169_ = lean_ctor_get(v_x_165_, 1);
v_data_170_ = lean_ctor_get(v_toBaseMessage_167_, 4);
v___x_171_ = lean_string_utf8_byte_size(v_data_170_);
v___x_172_ = lean_string_utf8_byte_size(v_head_168_);
v___x_173_ = lean_nat_dec_le(v___x_172_, v___x_171_);
if (v___x_173_ == 0)
{
v_x_165_ = v_tail_169_;
goto _start;
}
else
{
lean_object* v___x_175_; uint8_t v___x_176_; 
v___x_175_ = lean_unsigned_to_nat(0u);
v___x_176_ = lean_string_memcmp(v_data_170_, v_head_168_, v___x_175_, v___x_175_, v___x_172_);
if (v___x_176_ == 0)
{
v_x_165_ = v_tail_169_;
goto _start;
}
else
{
return v___x_176_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00Lake_Usage_LeanStreams_rejects_spec__0___boxed(lean_object* v_m_178_, lean_object* v_x_179_){
_start:
{
uint8_t v_res_180_; lean_object* v_r_181_; 
v_res_180_ = l_List_any___at___00Lake_Usage_LeanStreams_rejects_spec__0(v_m_178_, v_x_179_);
lean_dec(v_x_179_);
lean_dec_ref(v_m_178_);
v_r_181_ = lean_box(v_res_180_);
return v_r_181_;
}
}
LEAN_EXPORT uint8_t l_List_any___at___00Lake_Usage_LeanStreams_rejects_spec__1(lean_object* v_srcName_182_, lean_object* v_x_183_){
_start:
{
if (lean_obj_tag(v_x_183_) == 0)
{
uint8_t v___x_184_; 
v___x_184_ = 0;
return v___x_184_;
}
else
{
lean_object* v_head_185_; lean_object* v_toBaseMessage_186_; lean_object* v_tail_187_; lean_object* v_fileName_188_; lean_object* v_endPos_189_; uint8_t v___x_190_; 
v_head_185_ = lean_ctor_get(v_x_183_, 0);
v_toBaseMessage_186_ = lean_ctor_get(v_head_185_, 0);
v_tail_187_ = lean_ctor_get(v_x_183_, 1);
v_fileName_188_ = lean_ctor_get(v_toBaseMessage_186_, 0);
v_endPos_189_ = lean_ctor_get(v_toBaseMessage_186_, 2);
v___x_190_ = lean_string_dec_eq(v_fileName_188_, v_srcName_182_);
if (v___x_190_ == 0)
{
v_x_183_ = v_tail_187_;
goto _start;
}
else
{
if (lean_obj_tag(v_endPos_189_) == 0)
{
lean_object* v___x_192_; uint8_t v___x_193_; 
v___x_192_ = ((lean_object*)(l___private_Lake_Build_Usage_Messages_0__Lake_Usage_loadFailures));
v___x_193_ = l_List_any___at___00Lake_Usage_LeanStreams_rejects_spec__0(v_head_185_, v___x_192_);
if (v___x_193_ == 0)
{
return v___x_190_;
}
else
{
v_x_183_ = v_tail_187_;
goto _start;
}
}
else
{
return v___x_190_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00Lake_Usage_LeanStreams_rejects_spec__1___boxed(lean_object* v_srcName_195_, lean_object* v_x_196_){
_start:
{
uint8_t v_res_197_; lean_object* v_r_198_; 
v_res_197_ = l_List_any___at___00Lake_Usage_LeanStreams_rejects_spec__1(v_srcName_195_, v_x_196_);
lean_dec(v_x_196_);
lean_dec_ref(v_srcName_195_);
v_r_198_ = lean_box(v_res_197_);
return v_r_198_;
}
}
LEAN_EXPORT uint8_t l_Lake_Usage_LeanStreams_rejects(lean_object* v_s_199_, lean_object* v_srcName_200_){
_start:
{
lean_object* v___x_201_; uint8_t v___x_202_; 
v___x_201_ = l___private_Lake_Build_Usage_Messages_0__Lake_Usage_LeanStreams_errors(v_s_199_);
v___x_202_ = l_List_any___at___00Lake_Usage_LeanStreams_rejects_spec__1(v_srcName_200_, v___x_201_);
lean_dec(v___x_201_);
return v___x_202_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_LeanStreams_rejects___boxed(lean_object* v_s_203_, lean_object* v_srcName_204_){
_start:
{
uint8_t v_res_205_; lean_object* v_r_206_; 
v_res_205_ = l_Lake_Usage_LeanStreams_rejects(v_s_203_, v_srcName_204_);
lean_dec_ref(v_srcName_204_);
v_r_206_ = lean_box(v_res_205_);
return v_r_206_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Usage_LeanStreams_ending_spec__0_spec__0___redArg(lean_object* v_s_207_, uint8_t v___x_208_, lean_object* v_a_209_, uint8_t v_b_210_){
_start:
{
lean_object* v_str_211_; lean_object* v_startInclusive_212_; lean_object* v_endExclusive_213_; lean_object* v___x_214_; uint8_t v_decide_215_; 
v_str_211_ = lean_ctor_get(v_s_207_, 0);
v_startInclusive_212_ = lean_ctor_get(v_s_207_, 1);
v_endExclusive_213_ = lean_ctor_get(v_s_207_, 2);
v___x_214_ = lean_nat_sub(v_endExclusive_213_, v_startInclusive_212_);
v_decide_215_ = lean_nat_dec_eq(v_a_209_, v___x_214_);
lean_dec(v___x_214_);
if (v_decide_215_ == 0)
{
lean_object* v___x_216_; uint32_t v___x_221_; uint32_t v___x_222_; uint8_t v___x_223_; 
v___x_216_ = lean_nat_add(v_startInclusive_212_, v_a_209_);
lean_dec(v_a_209_);
v___x_221_ = lean_string_utf8_get_fast(v_str_211_, v___x_216_);
v___x_222_ = 32;
v___x_223_ = lean_uint32_dec_eq(v___x_221_, v___x_222_);
if (v___x_223_ == 0)
{
uint32_t v___x_224_; uint8_t v___x_225_; 
v___x_224_ = 9;
v___x_225_ = lean_uint32_dec_eq(v___x_221_, v___x_224_);
if (v___x_225_ == 0)
{
uint32_t v___x_226_; uint8_t v___x_227_; 
v___x_226_ = 13;
v___x_227_ = lean_uint32_dec_eq(v___x_221_, v___x_226_);
if (v___x_227_ == 0)
{
uint32_t v___x_228_; uint8_t v___x_229_; 
v___x_228_ = 10;
v___x_229_ = lean_uint32_dec_eq(v___x_221_, v___x_228_);
if (v___x_229_ == 0)
{
if (v___x_208_ == 0)
{
goto v___jp_217_;
}
else
{
lean_dec(v___x_216_);
return v___x_208_;
}
}
else
{
goto v___jp_217_;
}
}
else
{
goto v___jp_217_;
}
}
else
{
goto v___jp_217_;
}
}
else
{
goto v___jp_217_;
}
v___jp_217_:
{
lean_object* v___x_218_; lean_object* v___x_219_; 
v___x_218_ = lean_string_utf8_next_fast(v_str_211_, v___x_216_);
lean_dec(v___x_216_);
v___x_219_ = lean_nat_sub(v___x_218_, v_startInclusive_212_);
v_a_209_ = v___x_219_;
v_b_210_ = v_decide_215_;
goto _start;
}
}
else
{
lean_dec(v_a_209_);
return v_b_210_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Usage_LeanStreams_ending_spec__0_spec__0___redArg___boxed(lean_object* v_s_230_, lean_object* v___x_231_, lean_object* v_a_232_, lean_object* v_b_233_){
_start:
{
uint8_t v___x_1636__boxed_234_; uint8_t v_b_boxed_235_; uint8_t v_res_236_; lean_object* v_r_237_; 
v___x_1636__boxed_234_ = lean_unbox(v___x_231_);
v_b_boxed_235_ = lean_unbox(v_b_233_);
v_res_236_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Usage_LeanStreams_ending_spec__0_spec__0___redArg(v_s_230_, v___x_1636__boxed_234_, v_a_232_, v_b_boxed_235_);
lean_dec_ref(v_s_230_);
v_r_237_ = lean_box(v_res_236_);
return v_r_237_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lake_Usage_LeanStreams_ending_spec__0(uint8_t v___x_238_, lean_object* v_s_239_){
_start:
{
lean_object* v_searcher_240_; uint8_t v___x_241_; uint8_t v___x_242_; 
v_searcher_240_ = lean_unsigned_to_nat(0u);
v___x_241_ = 0;
v___x_242_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Usage_LeanStreams_ending_spec__0_spec__0___redArg(v_s_239_, v___x_238_, v_searcher_240_, v___x_241_);
return v___x_242_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lake_Usage_LeanStreams_ending_spec__0___boxed(lean_object* v___x_243_, lean_object* v_s_244_){
_start:
{
uint8_t v___x_1671__boxed_245_; uint8_t v_res_246_; lean_object* v_r_247_; 
v___x_1671__boxed_245_ = lean_unbox(v___x_243_);
v_res_246_ = l_String_Slice_contains___at___00Lake_Usage_LeanStreams_ending_spec__0(v___x_1671__boxed_245_, v_s_244_);
lean_dec_ref(v_s_244_);
v_r_247_ = lean_box(v_res_246_);
return v_r_247_;
}
}
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lake_Usage_LeanStreams_ending_spec__1(uint8_t v___x_248_, lean_object* v_x_249_){
_start:
{
if (lean_obj_tag(v_x_249_) == 0)
{
lean_object* v___x_250_; 
v___x_250_ = lean_box(0);
return v___x_250_;
}
else
{
lean_object* v_head_251_; lean_object* v_tail_252_; lean_object* v___x_253_; lean_object* v___x_254_; lean_object* v___x_255_; uint8_t v___x_256_; 
v_head_251_ = lean_ctor_get(v_x_249_, 0);
v_tail_252_ = lean_ctor_get(v_x_249_, 1);
v___x_253_ = lean_unsigned_to_nat(0u);
v___x_254_ = lean_string_utf8_byte_size(v_head_251_);
lean_inc(v_head_251_);
v___x_255_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_255_, 0, v_head_251_);
lean_ctor_set(v___x_255_, 1, v___x_253_);
lean_ctor_set(v___x_255_, 2, v___x_254_);
v___x_256_ = l_String_Slice_contains___at___00Lake_Usage_LeanStreams_ending_spec__0(v___x_248_, v___x_255_);
lean_dec_ref_known(v___x_255_, 3);
if (v___x_256_ == 0)
{
v_x_249_ = v_tail_252_;
goto _start;
}
else
{
lean_object* v___x_258_; 
lean_inc(v_head_251_);
v___x_258_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_258_, 0, v_head_251_);
return v___x_258_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lake_Usage_LeanStreams_ending_spec__1___boxed(lean_object* v___x_259_, lean_object* v_x_260_){
_start:
{
uint8_t v___x_1678__boxed_261_; lean_object* v_res_262_; 
v___x_1678__boxed_261_ = lean_unbox(v___x_259_);
v_res_262_ = l_List_find_x3f___at___00Lake_Usage_LeanStreams_ending_spec__1(v___x_1678__boxed_261_, v_x_260_);
lean_dec(v_x_260_);
return v_res_262_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_LeanStreams_ending___lam__0(lean_object* v_bytes_263_){
_start:
{
uint8_t v___x_264_; 
v___x_264_ = lean_string_validate_utf8(v_bytes_263_);
if (v___x_264_ == 0)
{
lean_object* v___x_265_; 
lean_dec_ref(v_bytes_263_);
v___x_265_ = lean_box(0);
return v___x_265_;
}
else
{
lean_object* v___x_266_; lean_object* v___x_267_; lean_object* v___x_268_; lean_object* v___x_269_; lean_object* v___x_270_; lean_object* v___x_271_; 
v___x_266_ = lean_string_from_utf8_unchecked(v_bytes_263_);
v___x_267_ = ((lean_object*)(l___private_Lake_Build_Usage_Messages_0__Lake_Usage_LeanStreams_errors___closed__0));
v___x_268_ = lean_unsigned_to_nat(0u);
v___x_269_ = lean_box(0);
v___x_270_ = l_String_splitOnAux(v___x_266_, v___x_267_, v___x_268_, v___x_268_, v___x_268_, v___x_269_);
lean_dec_ref(v___x_266_);
v___x_271_ = l_List_find_x3f___at___00Lake_Usage_LeanStreams_ending_spec__1(v___x_264_, v___x_270_);
lean_dec(v___x_270_);
return v___x_271_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_LeanStreams_ending(lean_object* v_s_275_){
_start:
{
lean_object* v_stdout_276_; lean_object* v_stderr_277_; uint32_t v_exit_278_; lean_object* v___y_280_; lean_object* v___x_299_; 
v_stdout_276_ = lean_ctor_get(v_s_275_, 0);
lean_inc_ref(v_stdout_276_);
v_stderr_277_ = lean_ctor_get(v_s_275_, 1);
v_exit_278_ = lean_ctor_get_uint32(v_s_275_, sizeof(void*)*2);
lean_inc_ref(v_stderr_277_);
v___x_299_ = l_Lake_Usage_LeanStreams_ending___lam__0(v_stderr_277_);
if (lean_obj_tag(v___x_299_) == 0)
{
lean_object* v___x_300_; lean_object* v___x_301_; 
v___x_300_ = l___private_Lake_Build_Usage_Messages_0__Lake_Usage_LeanStreams_errors(v_s_275_);
v___x_301_ = l_List_head_x3f___redArg(v___x_300_);
lean_dec(v___x_300_);
if (lean_obj_tag(v___x_301_) == 0)
{
goto v___jp_295_;
}
else
{
lean_object* v_val_302_; lean_object* v_toBaseMessage_303_; lean_object* v_data_304_; lean_object* v___x_305_; lean_object* v___x_306_; 
v_val_302_ = lean_ctor_get(v___x_301_, 0);
lean_inc(v_val_302_);
lean_dec_ref_known(v___x_301_, 1);
v_toBaseMessage_303_ = lean_ctor_get(v_val_302_, 0);
lean_inc_ref(v_toBaseMessage_303_);
lean_dec(v_val_302_);
v_data_304_ = lean_ctor_get(v_toBaseMessage_303_, 4);
lean_inc(v_data_304_);
lean_dec_ref(v_toBaseMessage_303_);
v___x_305_ = lean_string_to_utf8(v_data_304_);
v___x_306_ = l_Lake_Usage_LeanStreams_ending___lam__0(v___x_305_);
if (lean_obj_tag(v___x_306_) == 0)
{
goto v___jp_295_;
}
else
{
lean_object* v_val_307_; 
lean_dec_ref(v_stdout_276_);
v_val_307_ = lean_ctor_get(v___x_306_, 0);
lean_inc(v_val_307_);
lean_dec_ref_known(v___x_306_, 1);
v___y_280_ = v_val_307_;
goto v___jp_279_;
}
}
}
else
{
lean_object* v_val_308_; 
lean_dec_ref(v_stdout_276_);
lean_dec_ref(v_s_275_);
v_val_308_ = lean_ctor_get(v___x_299_, 0);
lean_inc(v_val_308_);
lean_dec_ref_known(v___x_299_, 1);
v___y_280_ = v_val_308_;
goto v___jp_279_;
}
v___jp_279_:
{
lean_object* v___x_281_; lean_object* v___x_282_; lean_object* v___x_283_; lean_object* v___x_284_; lean_object* v___x_285_; lean_object* v___x_286_; lean_object* v___x_287_; lean_object* v___x_288_; lean_object* v___x_289_; lean_object* v___x_290_; lean_object* v___x_291_; lean_object* v___x_292_; lean_object* v___x_293_; lean_object* v___x_294_; 
v___x_281_ = ((lean_object*)(l_Lake_Usage_LeanStreams_ending___closed__0));
v___x_282_ = lean_uint32_to_nat(v_exit_278_);
v___x_283_ = l_Nat_reprFast(v___x_282_);
v___x_284_ = lean_string_append(v___x_281_, v___x_283_);
lean_dec_ref(v___x_283_);
v___x_285_ = ((lean_object*)(l_Lake_Usage_LeanStreams_ending___closed__1));
v___x_286_ = lean_string_append(v___x_284_, v___x_285_);
v___x_287_ = lean_unsigned_to_nat(240u);
v___x_288_ = lean_unsigned_to_nat(0u);
v___x_289_ = lean_string_utf8_byte_size(v___y_280_);
lean_inc_ref(v___y_280_);
v___x_290_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_290_, 0, v___y_280_);
lean_ctor_set(v___x_290_, 1, v___x_288_);
lean_ctor_set(v___x_290_, 2, v___x_289_);
v___x_291_ = l_String_Slice_Pos_nextn(v___x_290_, v___x_288_, v___x_287_);
lean_dec_ref_known(v___x_290_, 3);
v___x_292_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_292_, 0, v___y_280_);
lean_ctor_set(v___x_292_, 1, v___x_288_);
lean_ctor_set(v___x_292_, 2, v___x_291_);
v___x_293_ = l_String_Slice_toString(v___x_292_);
lean_dec_ref_known(v___x_292_, 3);
v___x_294_ = lean_string_append(v___x_286_, v___x_293_);
lean_dec_ref(v___x_293_);
return v___x_294_;
}
v___jp_295_:
{
lean_object* v___x_296_; 
v___x_296_ = l_Lake_Usage_LeanStreams_ending___lam__0(v_stdout_276_);
if (lean_obj_tag(v___x_296_) == 0)
{
lean_object* v___x_297_; 
v___x_297_ = ((lean_object*)(l_Lake_Usage_LeanStreams_ending___closed__2));
v___y_280_ = v___x_297_;
goto v___jp_279_;
}
else
{
lean_object* v_val_298_; 
v_val_298_ = lean_ctor_get(v___x_296_, 0);
lean_inc(v_val_298_);
lean_dec_ref_known(v___x_296_, 1);
v___y_280_ = v_val_298_;
goto v___jp_279_;
}
}
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Usage_LeanStreams_ending_spec__0_spec__0(lean_object* v_s_309_, uint8_t v___x_310_, lean_object* v_inst_311_, lean_object* v_R_312_, lean_object* v_a_313_, uint8_t v_b_314_, lean_object* v_c_315_){
_start:
{
uint8_t v___x_316_; 
v___x_316_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Usage_LeanStreams_ending_spec__0_spec__0___redArg(v_s_309_, v___x_310_, v_a_313_, v_b_314_);
return v___x_316_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Usage_LeanStreams_ending_spec__0_spec__0___boxed(lean_object* v_s_317_, lean_object* v___x_318_, lean_object* v_inst_319_, lean_object* v_R_320_, lean_object* v_a_321_, lean_object* v_b_322_, lean_object* v_c_323_){
_start:
{
uint8_t v___x_1784__boxed_324_; uint8_t v_b_boxed_325_; uint8_t v_res_326_; lean_object* v_r_327_; 
v___x_1784__boxed_324_ = lean_unbox(v___x_318_);
v_b_boxed_325_ = lean_unbox(v_b_322_);
v_res_326_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Usage_LeanStreams_ending_spec__0_spec__0(v_s_317_, v___x_1784__boxed_324_, v_inst_319_, v_R_320_, v_a_321_, v_b_boxed_325_, v_c_323_);
lean_dec_ref(v_s_317_);
v_r_327_ = lean_box(v_res_326_);
return v_r_327_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveBlob(lean_object* v_dir_331_, lean_object* v_bytes_332_){
_start:
{
lean_object* v_h_334_; lean_object* v___x_335_; lean_object* v___x_336_; lean_object* v___x_337_; lean_object* v___x_338_; 
v_h_334_ = l_Lake_sha256Bytes(v_bytes_332_);
v___x_335_ = ((lean_object*)(l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveBlob___closed__0));
v___x_336_ = l_System_FilePath_join(v_dir_331_, v___x_335_);
lean_inc_ref(v_h_334_);
v___x_337_ = l_System_FilePath_join(v___x_336_, v_h_334_);
v___x_338_ = l_Lake_Usage_writeBinAtomic(v___x_337_, v_bytes_332_);
if (lean_obj_tag(v___x_338_) == 0)
{
lean_object* v___x_340_; uint8_t v_isShared_341_; uint8_t v_isSharedCheck_357_; 
v_isSharedCheck_357_ = !lean_is_exclusive(v___x_338_);
if (v_isSharedCheck_357_ == 0)
{
lean_object* v_unused_358_; 
v_unused_358_ = lean_ctor_get(v___x_338_, 0);
lean_dec(v_unused_358_);
v___x_340_ = v___x_338_;
v_isShared_341_ = v_isSharedCheck_357_;
goto v_resetjp_339_;
}
else
{
lean_dec(v___x_338_);
v___x_340_ = lean_box(0);
v_isShared_341_ = v_isSharedCheck_357_;
goto v_resetjp_339_;
}
v_resetjp_339_:
{
lean_object* v___x_342_; lean_object* v___x_343_; lean_object* v___x_344_; lean_object* v___x_345_; lean_object* v___x_346_; lean_object* v___x_347_; lean_object* v___x_348_; lean_object* v___x_349_; lean_object* v___x_350_; lean_object* v___x_351_; lean_object* v___x_352_; lean_object* v___x_353_; lean_object* v___x_355_; 
v___x_342_ = ((lean_object*)(l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveBlob___closed__1));
v___x_343_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_343_, 0, v_h_334_);
v___x_344_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_344_, 0, v___x_342_);
lean_ctor_set(v___x_344_, 1, v___x_343_);
v___x_345_ = ((lean_object*)(l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveBlob___closed__2));
v___x_346_ = lean_byte_array_size(v_bytes_332_);
v___x_347_ = l_Lean_JsonNumber_fromNat(v___x_346_);
v___x_348_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_348_, 0, v___x_347_);
v___x_349_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_349_, 0, v___x_345_);
lean_ctor_set(v___x_349_, 1, v___x_348_);
v___x_350_ = lean_box(0);
v___x_351_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_351_, 0, v___x_349_);
lean_ctor_set(v___x_351_, 1, v___x_350_);
v___x_352_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_352_, 0, v___x_344_);
lean_ctor_set(v___x_352_, 1, v___x_351_);
v___x_353_ = l_Lean_Json_mkObj(v___x_352_);
lean_dec_ref_known(v___x_352_, 2);
if (v_isShared_341_ == 0)
{
lean_ctor_set(v___x_340_, 0, v___x_353_);
v___x_355_ = v___x_340_;
goto v_reusejp_354_;
}
else
{
lean_object* v_reuseFailAlloc_356_; 
v_reuseFailAlloc_356_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_356_, 0, v___x_353_);
v___x_355_ = v_reuseFailAlloc_356_;
goto v_reusejp_354_;
}
v_reusejp_354_:
{
return v___x_355_;
}
}
}
else
{
lean_object* v_a_359_; lean_object* v___x_361_; uint8_t v_isShared_362_; uint8_t v_isSharedCheck_366_; 
lean_dec_ref(v_h_334_);
v_a_359_ = lean_ctor_get(v___x_338_, 0);
v_isSharedCheck_366_ = !lean_is_exclusive(v___x_338_);
if (v_isSharedCheck_366_ == 0)
{
v___x_361_ = v___x_338_;
v_isShared_362_ = v_isSharedCheck_366_;
goto v_resetjp_360_;
}
else
{
lean_inc(v_a_359_);
lean_dec(v___x_338_);
v___x_361_ = lean_box(0);
v_isShared_362_ = v_isSharedCheck_366_;
goto v_resetjp_360_;
}
v_resetjp_360_:
{
lean_object* v___x_364_; 
if (v_isShared_362_ == 0)
{
v___x_364_ = v___x_361_;
goto v_reusejp_363_;
}
else
{
lean_object* v_reuseFailAlloc_365_; 
v_reuseFailAlloc_365_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_365_, 0, v_a_359_);
v___x_364_ = v_reuseFailAlloc_365_;
goto v_reusejp_363_;
}
v_reusejp_363_:
{
return v___x_364_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveBlob___boxed(lean_object* v_dir_367_, lean_object* v_bytes_368_, lean_object* v_a_369_){
_start:
{
lean_object* v_res_370_; 
v_res_370_ = l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveBlob(v_dir_367_, v_bytes_368_);
lean_dec_ref(v_bytes_368_);
return v_res_370_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Messages_0__Lake_Usage_readBlobRef_spec__0(lean_object* v_j_371_, lean_object* v_k_372_){
_start:
{
lean_object* v___x_373_; lean_object* v___x_374_; 
v___x_373_ = l_Lean_Json_getObjValD(v_j_371_, v_k_372_);
v___x_374_ = l_Lake_Sha256_fromJson_x3f(v___x_373_);
return v___x_374_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Messages_0__Lake_Usage_readBlobRef_spec__0___boxed(lean_object* v_j_375_, lean_object* v_k_376_){
_start:
{
lean_object* v_res_377_; 
v_res_377_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Messages_0__Lake_Usage_readBlobRef_spec__0(v_j_375_, v_k_376_);
lean_dec_ref(v_k_376_);
return v_res_377_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Messages_0__Lake_Usage_readBlobRef_spec__1(lean_object* v_j_378_, lean_object* v_k_379_){
_start:
{
lean_object* v___x_380_; lean_object* v___x_381_; 
v___x_380_ = l_Lean_Json_getObjValD(v_j_378_, v_k_379_);
v___x_381_ = l_Lean_Json_getNat_x3f(v___x_380_);
return v___x_381_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Messages_0__Lake_Usage_readBlobRef_spec__1___boxed(lean_object* v_j_382_, lean_object* v_k_383_){
_start:
{
lean_object* v_res_384_; 
v_res_384_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Messages_0__Lake_Usage_readBlobRef_spec__1(v_j_382_, v_k_383_);
lean_dec_ref(v_k_383_);
return v_res_384_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readBlobRef(lean_object* v_dir_389_, lean_object* v_j_390_, lean_object* v_key_391_){
_start:
{
lean_object* v_a_394_; lean_object* v___x_402_; 
v___x_402_ = l_Lean_Json_getObjVal_x3f(v_j_390_, v_key_391_);
if (lean_obj_tag(v___x_402_) == 0)
{
lean_object* v_a_403_; 
lean_dec_ref(v_dir_389_);
v_a_403_ = lean_ctor_get(v___x_402_, 0);
lean_inc(v_a_403_);
lean_dec_ref_known(v___x_402_, 1);
v_a_394_ = v_a_403_;
goto v___jp_393_;
}
else
{
lean_object* v_a_404_; lean_object* v___x_406_; uint8_t v_isShared_407_; uint8_t v_isSharedCheck_471_; 
v_a_404_ = lean_ctor_get(v___x_402_, 0);
v_isSharedCheck_471_ = !lean_is_exclusive(v___x_402_);
if (v_isSharedCheck_471_ == 0)
{
v___x_406_ = v___x_402_;
v_isShared_407_ = v_isSharedCheck_471_;
goto v_resetjp_405_;
}
else
{
lean_inc(v_a_404_);
lean_dec(v___x_402_);
v___x_406_ = lean_box(0);
v_isShared_407_ = v_isSharedCheck_471_;
goto v_resetjp_405_;
}
v_resetjp_405_:
{
lean_object* v___x_408_; lean_object* v___x_409_; 
v___x_408_ = ((lean_object*)(l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveBlob___closed__1));
lean_inc(v_a_404_);
v___x_409_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Messages_0__Lake_Usage_readBlobRef_spec__0(v_a_404_, v___x_408_);
if (lean_obj_tag(v___x_409_) == 0)
{
lean_object* v_a_410_; 
lean_del_object(v___x_406_);
lean_dec(v_a_404_);
lean_dec_ref(v_dir_389_);
v_a_410_ = lean_ctor_get(v___x_409_, 0);
lean_inc(v_a_410_);
lean_dec_ref_known(v___x_409_, 1);
v_a_394_ = v_a_410_;
goto v___jp_393_;
}
else
{
lean_object* v_a_411_; lean_object* v___x_413_; uint8_t v_isShared_414_; uint8_t v_isSharedCheck_470_; 
v_a_411_ = lean_ctor_get(v___x_409_, 0);
v_isSharedCheck_470_ = !lean_is_exclusive(v___x_409_);
if (v_isSharedCheck_470_ == 0)
{
v___x_413_ = v___x_409_;
v_isShared_414_ = v_isSharedCheck_470_;
goto v_resetjp_412_;
}
else
{
lean_inc(v_a_411_);
lean_dec(v___x_409_);
v___x_413_ = lean_box(0);
v_isShared_414_ = v_isSharedCheck_470_;
goto v_resetjp_412_;
}
v_resetjp_412_:
{
lean_object* v___x_415_; lean_object* v___x_416_; 
v___x_415_ = ((lean_object*)(l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveBlob___closed__2));
v___x_416_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Messages_0__Lake_Usage_readBlobRef_spec__1(v_a_404_, v___x_415_);
if (lean_obj_tag(v___x_416_) == 0)
{
lean_object* v_a_417_; 
lean_del_object(v___x_413_);
lean_dec(v_a_411_);
lean_del_object(v___x_406_);
lean_dec_ref(v_dir_389_);
v_a_417_ = lean_ctor_get(v___x_416_, 0);
lean_inc(v_a_417_);
lean_dec_ref_known(v___x_416_, 1);
v_a_394_ = v_a_417_;
goto v___jp_393_;
}
else
{
lean_object* v_a_418_; lean_object* v___x_420_; uint8_t v_isShared_421_; uint8_t v_isSharedCheck_469_; 
v_a_418_ = lean_ctor_get(v___x_416_, 0);
v_isSharedCheck_469_ = !lean_is_exclusive(v___x_416_);
if (v_isSharedCheck_469_ == 0)
{
v___x_420_ = v___x_416_;
v_isShared_421_ = v_isSharedCheck_469_;
goto v_resetjp_419_;
}
else
{
lean_inc(v_a_418_);
lean_dec(v___x_416_);
v___x_420_ = lean_box(0);
v_isShared_421_ = v_isSharedCheck_469_;
goto v_resetjp_419_;
}
v_resetjp_419_:
{
lean_object* v___x_422_; lean_object* v___x_423_; lean_object* v___x_424_; lean_object* v___x_425_; 
v___x_422_ = ((lean_object*)(l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveBlob___closed__0));
v___x_423_ = l_System_FilePath_join(v_dir_389_, v___x_422_);
lean_inc(v_a_411_);
v___x_424_ = l_System_FilePath_join(v___x_423_, v_a_411_);
v___x_425_ = l_IO_FS_readBinFile(v___x_424_);
lean_dec_ref(v___x_424_);
if (lean_obj_tag(v___x_425_) == 0)
{
lean_object* v_a_426_; lean_object* v___x_428_; uint8_t v_isShared_429_; uint8_t v_isSharedCheck_451_; 
v_a_426_ = lean_ctor_get(v___x_425_, 0);
v_isSharedCheck_451_ = !lean_is_exclusive(v___x_425_);
if (v_isSharedCheck_451_ == 0)
{
v___x_428_ = v___x_425_;
v_isShared_429_ = v_isSharedCheck_451_;
goto v_resetjp_427_;
}
else
{
lean_inc(v_a_426_);
lean_dec(v___x_425_);
v___x_428_ = lean_box(0);
v_isShared_429_ = v_isSharedCheck_451_;
goto v_resetjp_427_;
}
v_resetjp_427_:
{
lean_object* v___x_441_; uint8_t v___x_442_; 
v___x_441_ = lean_byte_array_size(v_a_426_);
v___x_442_ = lean_nat_dec_eq(v___x_441_, v_a_418_);
lean_dec(v_a_418_);
if (v___x_442_ == 0)
{
lean_dec(v_a_426_);
lean_del_object(v___x_413_);
lean_dec(v_a_411_);
lean_del_object(v___x_406_);
goto v___jp_430_;
}
else
{
lean_object* v___x_443_; uint8_t v___x_444_; 
v___x_443_ = l_Lake_sha256Bytes(v_a_426_);
v___x_444_ = l_Lake_instBEqSha256_beq(v___x_443_, v_a_411_);
lean_dec(v_a_411_);
lean_dec_ref(v___x_443_);
if (v___x_444_ == 0)
{
lean_dec(v_a_426_);
lean_del_object(v___x_413_);
lean_del_object(v___x_406_);
goto v___jp_430_;
}
else
{
lean_object* v___x_446_; 
lean_del_object(v___x_428_);
lean_del_object(v___x_420_);
if (v_isShared_414_ == 0)
{
lean_ctor_set(v___x_413_, 0, v_a_426_);
v___x_446_ = v___x_413_;
goto v_reusejp_445_;
}
else
{
lean_object* v_reuseFailAlloc_450_; 
v_reuseFailAlloc_450_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_450_, 0, v_a_426_);
v___x_446_ = v_reuseFailAlloc_450_;
goto v_reusejp_445_;
}
v_reusejp_445_:
{
lean_object* v___x_448_; 
if (v_isShared_407_ == 0)
{
lean_ctor_set_tag(v___x_406_, 0);
lean_ctor_set(v___x_406_, 0, v___x_446_);
v___x_448_ = v___x_406_;
goto v_reusejp_447_;
}
else
{
lean_object* v_reuseFailAlloc_449_; 
v_reuseFailAlloc_449_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_449_, 0, v___x_446_);
v___x_448_ = v_reuseFailAlloc_449_;
goto v_reusejp_447_;
}
v_reusejp_447_:
{
return v___x_448_;
}
}
}
}
v___jp_430_:
{
lean_object* v___x_431_; lean_object* v___x_432_; lean_object* v___x_433_; lean_object* v___x_434_; lean_object* v___x_436_; 
v___x_431_ = ((lean_object*)(l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readBlobRef___closed__1));
v___x_432_ = lean_string_append(v___x_431_, v_key_391_);
v___x_433_ = ((lean_object*)(l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readBlobRef___closed__2));
v___x_434_ = lean_string_append(v___x_432_, v___x_433_);
if (v_isShared_421_ == 0)
{
lean_ctor_set_tag(v___x_420_, 0);
lean_ctor_set(v___x_420_, 0, v___x_434_);
v___x_436_ = v___x_420_;
goto v_reusejp_435_;
}
else
{
lean_object* v_reuseFailAlloc_440_; 
v_reuseFailAlloc_440_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_440_, 0, v___x_434_);
v___x_436_ = v_reuseFailAlloc_440_;
goto v_reusejp_435_;
}
v_reusejp_435_:
{
lean_object* v___x_438_; 
if (v_isShared_429_ == 0)
{
lean_ctor_set(v___x_428_, 0, v___x_436_);
v___x_438_ = v___x_428_;
goto v_reusejp_437_;
}
else
{
lean_object* v_reuseFailAlloc_439_; 
v_reuseFailAlloc_439_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_439_, 0, v___x_436_);
v___x_438_ = v_reuseFailAlloc_439_;
goto v_reusejp_437_;
}
v_reusejp_437_:
{
return v___x_438_;
}
}
}
}
}
else
{
lean_object* v_a_452_; lean_object* v___x_454_; uint8_t v_isShared_455_; uint8_t v_isSharedCheck_468_; 
lean_dec(v_a_418_);
lean_del_object(v___x_413_);
lean_dec(v_a_411_);
lean_del_object(v___x_406_);
v_a_452_ = lean_ctor_get(v___x_425_, 0);
v_isSharedCheck_468_ = !lean_is_exclusive(v___x_425_);
if (v_isSharedCheck_468_ == 0)
{
v___x_454_ = v___x_425_;
v_isShared_455_ = v_isSharedCheck_468_;
goto v_resetjp_453_;
}
else
{
lean_inc(v_a_452_);
lean_dec(v___x_425_);
v___x_454_ = lean_box(0);
v_isShared_455_ = v_isSharedCheck_468_;
goto v_resetjp_453_;
}
v_resetjp_453_:
{
lean_object* v___x_456_; lean_object* v___x_457_; lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v___x_460_; lean_object* v___x_461_; lean_object* v___x_463_; 
v___x_456_ = ((lean_object*)(l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readBlobRef___closed__1));
v___x_457_ = lean_string_append(v___x_456_, v_key_391_);
v___x_458_ = ((lean_object*)(l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readBlobRef___closed__3));
v___x_459_ = lean_string_append(v___x_457_, v___x_458_);
v___x_460_ = lean_io_error_to_string(v_a_452_);
v___x_461_ = lean_string_append(v___x_459_, v___x_460_);
lean_dec_ref(v___x_460_);
if (v_isShared_421_ == 0)
{
lean_ctor_set_tag(v___x_420_, 0);
lean_ctor_set(v___x_420_, 0, v___x_461_);
v___x_463_ = v___x_420_;
goto v_reusejp_462_;
}
else
{
lean_object* v_reuseFailAlloc_467_; 
v_reuseFailAlloc_467_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_467_, 0, v___x_461_);
v___x_463_ = v_reuseFailAlloc_467_;
goto v_reusejp_462_;
}
v_reusejp_462_:
{
lean_object* v___x_465_; 
if (v_isShared_455_ == 0)
{
lean_ctor_set_tag(v___x_454_, 0);
lean_ctor_set(v___x_454_, 0, v___x_463_);
v___x_465_ = v___x_454_;
goto v_reusejp_464_;
}
else
{
lean_object* v_reuseFailAlloc_466_; 
v_reuseFailAlloc_466_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_466_, 0, v___x_463_);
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
}
}
}
}
}
}
v___jp_393_:
{
lean_object* v___x_395_; lean_object* v___x_396_; lean_object* v___x_397_; lean_object* v___x_398_; lean_object* v___x_399_; lean_object* v___x_400_; lean_object* v___x_401_; 
v___x_395_ = ((lean_object*)(l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readBlobRef___closed__0));
v___x_396_ = lean_string_append(v___x_395_, v_key_391_);
v___x_397_ = ((lean_object*)(l_Lake_Usage_LeanStreams_ending___closed__1));
v___x_398_ = lean_string_append(v___x_396_, v___x_397_);
v___x_399_ = lean_string_append(v___x_398_, v_a_394_);
lean_dec_ref(v_a_394_);
v___x_400_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_400_, 0, v___x_399_);
v___x_401_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_401_, 0, v___x_400_);
return v___x_401_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readBlobRef___boxed(lean_object* v_dir_472_, lean_object* v_j_473_, lean_object* v_key_474_, lean_object* v_a_475_){
_start:
{
lean_object* v_res_476_; 
v_res_476_ = l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readBlobRef(v_dir_472_, v_j_473_, v_key_474_);
lean_dec_ref(v_key_474_);
return v_res_476_;
}
}
static lean_object* _init_l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveRecord___closed__1(void){
_start:
{
lean_object* v___x_478_; lean_object* v___x_479_; 
v___x_478_ = lean_unsigned_to_nat(1u);
v___x_479_ = l_Lean_JsonNumber_fromNat(v___x_478_);
return v___x_479_;
}
}
static lean_object* _init_l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveRecord___closed__2(void){
_start:
{
lean_object* v___x_480_; lean_object* v___x_481_; 
v___x_480_ = lean_obj_once(&l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveRecord___closed__1, &l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveRecord___closed__1_once, _init_l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveRecord___closed__1);
v___x_481_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_481_, 0, v___x_480_);
return v___x_481_;
}
}
static lean_object* _init_l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveRecord___closed__3(void){
_start:
{
lean_object* v___x_482_; lean_object* v___x_483_; lean_object* v___x_484_; 
v___x_482_ = lean_obj_once(&l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveRecord___closed__2, &l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveRecord___closed__2_once, _init_l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveRecord___closed__2);
v___x_483_ = ((lean_object*)(l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveRecord___closed__0));
v___x_484_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_484_, 0, v___x_483_);
lean_ctor_set(v___x_484_, 1, v___x_482_);
return v___x_484_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveRecord(lean_object* v_dir_487_, lean_object* v_kind_488_, lean_object* v_name_489_, lean_object* v_fields_490_){
_start:
{
lean_object* v___x_492_; lean_object* v___x_493_; lean_object* v___x_494_; lean_object* v___x_495_; lean_object* v___x_496_; lean_object* v___x_497_; lean_object* v___x_498_; lean_object* v___x_499_; lean_object* v_j_500_; lean_object* v___x_501_; lean_object* v___x_502_; lean_object* v___x_503_; lean_object* v___x_504_; lean_object* v___x_505_; lean_object* v___x_506_; lean_object* v___x_507_; 
v___x_492_ = lean_obj_once(&l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveRecord___closed__3, &l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveRecord___closed__3_once, _init_l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveRecord___closed__3);
v___x_493_ = ((lean_object*)(l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveRecord___closed__4));
lean_inc_ref(v_kind_488_);
v___x_494_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_494_, 0, v_kind_488_);
v___x_495_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_495_, 0, v___x_493_);
lean_ctor_set(v___x_495_, 1, v___x_494_);
v___x_496_ = lean_box(0);
v___x_497_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_497_, 0, v___x_495_);
lean_ctor_set(v___x_497_, 1, v___x_496_);
v___x_498_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_498_, 0, v___x_492_);
lean_ctor_set(v___x_498_, 1, v___x_497_);
v___x_499_ = l_List_appendTR___redArg(v___x_498_, v_fields_490_);
v_j_500_ = l_Lean_Json_mkObj(v___x_499_);
lean_dec(v___x_499_);
v___x_501_ = l_System_FilePath_join(v_dir_487_, v_kind_488_);
v___x_502_ = ((lean_object*)(l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveRecord___closed__5));
v___x_503_ = lean_string_append(v_name_489_, v___x_502_);
v___x_504_ = l_System_FilePath_join(v___x_501_, v___x_503_);
v___x_505_ = l_Lean_Json_compress(v_j_500_);
v___x_506_ = lean_string_to_utf8(v___x_505_);
v___x_507_ = l_Lake_Usage_writeBinAtomic(v___x_504_, v___x_506_);
lean_dec_ref(v___x_506_);
return v___x_507_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveRecord___boxed(lean_object* v_dir_508_, lean_object* v_kind_509_, lean_object* v_name_510_, lean_object* v_fields_511_, lean_object* v_a_512_){
_start:
{
lean_object* v_res_513_; 
v_res_513_ = l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveRecord(v_dir_508_, v_kind_509_, v_name_510_, v_fields_511_);
return v_res_513_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Messages_0__Lake_Usage_readRecord_spec__0(lean_object* v_j_514_, lean_object* v_k_515_){
_start:
{
lean_object* v___x_516_; lean_object* v___x_517_; 
v___x_516_ = l_Lean_Json_getObjValD(v_j_514_, v_k_515_);
v___x_517_ = l_Lean_Json_getStr_x3f(v___x_516_);
return v___x_517_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Messages_0__Lake_Usage_readRecord_spec__0___boxed(lean_object* v_j_518_, lean_object* v_k_519_){
_start:
{
lean_object* v_res_520_; 
v_res_520_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Messages_0__Lake_Usage_readRecord_spec__0(v_j_518_, v_k_519_);
lean_dec_ref(v_k_519_);
return v_res_520_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readRecord(lean_object* v_dir_530_, lean_object* v_kind_531_, lean_object* v_name_532_){
_start:
{
lean_object* v___x_534_; lean_object* v___x_535_; lean_object* v___x_536_; lean_object* v___x_537_; lean_object* v___x_538_; 
lean_inc_ref(v_kind_531_);
v___x_534_ = l_System_FilePath_join(v_dir_530_, v_kind_531_);
v___x_535_ = ((lean_object*)(l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveRecord___closed__5));
v___x_536_ = lean_string_append(v_name_532_, v___x_535_);
v___x_537_ = l_System_FilePath_join(v___x_534_, v___x_536_);
v___x_538_ = l_IO_FS_readFile(v___x_537_);
lean_dec_ref(v___x_537_);
if (lean_obj_tag(v___x_538_) == 0)
{
lean_object* v_a_539_; lean_object* v___x_541_; uint8_t v_isShared_542_; uint8_t v_isSharedCheck_590_; 
v_a_539_ = lean_ctor_get(v___x_538_, 0);
v_isSharedCheck_590_ = !lean_is_exclusive(v___x_538_);
if (v_isSharedCheck_590_ == 0)
{
v___x_541_ = v___x_538_;
v_isShared_542_ = v_isSharedCheck_590_;
goto v_resetjp_540_;
}
else
{
lean_inc(v_a_539_);
lean_dec(v___x_538_);
v___x_541_ = lean_box(0);
v_isShared_542_ = v_isSharedCheck_590_;
goto v_resetjp_540_;
}
v_resetjp_540_:
{
lean_object* v___x_543_; 
v___x_543_ = l_Lean_Json_parse(v_a_539_);
if (lean_obj_tag(v___x_543_) == 0)
{
lean_object* v___x_545_; 
lean_dec_ref(v_kind_531_);
if (v_isShared_542_ == 0)
{
lean_ctor_set(v___x_541_, 0, v___x_543_);
v___x_545_ = v___x_541_;
goto v_reusejp_544_;
}
else
{
lean_object* v_reuseFailAlloc_546_; 
v_reuseFailAlloc_546_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_546_, 0, v___x_543_);
v___x_545_ = v_reuseFailAlloc_546_;
goto v_reusejp_544_;
}
v_reusejp_544_:
{
return v___x_545_;
}
}
else
{
lean_object* v_a_547_; lean_object* v___x_548_; lean_object* v___x_549_; 
v_a_547_ = lean_ctor_get(v___x_543_, 0);
v___x_548_ = ((lean_object*)(l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveRecord___closed__0));
lean_inc(v_a_547_);
v___x_549_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Messages_0__Lake_Usage_readBlobRef_spec__1(v_a_547_, v___x_548_);
if (lean_obj_tag(v___x_549_) == 0)
{
lean_object* v_a_550_; lean_object* v___x_552_; uint8_t v_isShared_553_; uint8_t v_isSharedCheck_560_; 
lean_dec_ref_known(v___x_543_, 1);
lean_dec_ref(v_kind_531_);
v_a_550_ = lean_ctor_get(v___x_549_, 0);
v_isSharedCheck_560_ = !lean_is_exclusive(v___x_549_);
if (v_isSharedCheck_560_ == 0)
{
v___x_552_ = v___x_549_;
v_isShared_553_ = v_isSharedCheck_560_;
goto v_resetjp_551_;
}
else
{
lean_inc(v_a_550_);
lean_dec(v___x_549_);
v___x_552_ = lean_box(0);
v_isShared_553_ = v_isSharedCheck_560_;
goto v_resetjp_551_;
}
v_resetjp_551_:
{
lean_object* v___x_555_; 
if (v_isShared_553_ == 0)
{
v___x_555_ = v___x_552_;
goto v_reusejp_554_;
}
else
{
lean_object* v_reuseFailAlloc_559_; 
v_reuseFailAlloc_559_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_559_, 0, v_a_550_);
v___x_555_ = v_reuseFailAlloc_559_;
goto v_reusejp_554_;
}
v_reusejp_554_:
{
lean_object* v___x_557_; 
if (v_isShared_542_ == 0)
{
lean_ctor_set(v___x_541_, 0, v___x_555_);
v___x_557_ = v___x_541_;
goto v_reusejp_556_;
}
else
{
lean_object* v_reuseFailAlloc_558_; 
v_reuseFailAlloc_558_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_558_, 0, v___x_555_);
v___x_557_ = v_reuseFailAlloc_558_;
goto v_reusejp_556_;
}
v_reusejp_556_:
{
return v___x_557_;
}
}
}
}
else
{
lean_object* v_a_561_; lean_object* v___x_562_; uint8_t v___x_563_; 
v_a_561_ = lean_ctor_get(v___x_549_, 0);
lean_inc(v_a_561_);
lean_dec_ref_known(v___x_549_, 1);
v___x_562_ = lean_unsigned_to_nat(1u);
v___x_563_ = lean_nat_dec_eq(v_a_561_, v___x_562_);
lean_dec(v_a_561_);
if (v___x_563_ == 0)
{
lean_object* v___x_564_; lean_object* v___x_566_; 
lean_dec_ref_known(v___x_543_, 1);
lean_dec_ref(v_kind_531_);
v___x_564_ = ((lean_object*)(l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readRecord___closed__1));
if (v_isShared_542_ == 0)
{
lean_ctor_set(v___x_541_, 0, v___x_564_);
v___x_566_ = v___x_541_;
goto v_reusejp_565_;
}
else
{
lean_object* v_reuseFailAlloc_567_; 
v_reuseFailAlloc_567_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_567_, 0, v___x_564_);
v___x_566_ = v_reuseFailAlloc_567_;
goto v_reusejp_565_;
}
v_reusejp_565_:
{
return v___x_566_;
}
}
else
{
lean_object* v___x_568_; lean_object* v___x_569_; 
v___x_568_ = ((lean_object*)(l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveRecord___closed__4));
lean_inc(v_a_547_);
v___x_569_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Messages_0__Lake_Usage_readRecord_spec__0(v_a_547_, v___x_568_);
if (lean_obj_tag(v___x_569_) == 0)
{
lean_object* v_a_570_; lean_object* v___x_572_; uint8_t v_isShared_573_; uint8_t v_isSharedCheck_580_; 
lean_dec_ref_known(v___x_543_, 1);
lean_dec_ref(v_kind_531_);
v_a_570_ = lean_ctor_get(v___x_569_, 0);
v_isSharedCheck_580_ = !lean_is_exclusive(v___x_569_);
if (v_isSharedCheck_580_ == 0)
{
v___x_572_ = v___x_569_;
v_isShared_573_ = v_isSharedCheck_580_;
goto v_resetjp_571_;
}
else
{
lean_inc(v_a_570_);
lean_dec(v___x_569_);
v___x_572_ = lean_box(0);
v_isShared_573_ = v_isSharedCheck_580_;
goto v_resetjp_571_;
}
v_resetjp_571_:
{
lean_object* v___x_575_; 
if (v_isShared_573_ == 0)
{
v___x_575_ = v___x_572_;
goto v_reusejp_574_;
}
else
{
lean_object* v_reuseFailAlloc_579_; 
v_reuseFailAlloc_579_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_579_, 0, v_a_570_);
v___x_575_ = v_reuseFailAlloc_579_;
goto v_reusejp_574_;
}
v_reusejp_574_:
{
lean_object* v___x_577_; 
if (v_isShared_542_ == 0)
{
lean_ctor_set(v___x_541_, 0, v___x_575_);
v___x_577_ = v___x_541_;
goto v_reusejp_576_;
}
else
{
lean_object* v_reuseFailAlloc_578_; 
v_reuseFailAlloc_578_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_578_, 0, v___x_575_);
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
else
{
lean_object* v_a_581_; uint8_t v___x_582_; 
v_a_581_ = lean_ctor_get(v___x_569_, 0);
lean_inc(v_a_581_);
lean_dec_ref_known(v___x_569_, 1);
v___x_582_ = lean_string_dec_eq(v_a_581_, v_kind_531_);
lean_dec_ref(v_kind_531_);
lean_dec(v_a_581_);
if (v___x_582_ == 0)
{
lean_object* v___x_583_; lean_object* v___x_585_; 
lean_dec_ref_known(v___x_543_, 1);
v___x_583_ = ((lean_object*)(l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readRecord___closed__3));
if (v_isShared_542_ == 0)
{
lean_ctor_set(v___x_541_, 0, v___x_583_);
v___x_585_ = v___x_541_;
goto v_reusejp_584_;
}
else
{
lean_object* v_reuseFailAlloc_586_; 
v_reuseFailAlloc_586_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_586_, 0, v___x_583_);
v___x_585_ = v_reuseFailAlloc_586_;
goto v_reusejp_584_;
}
v_reusejp_584_:
{
return v___x_585_;
}
}
else
{
lean_object* v___x_588_; 
if (v_isShared_542_ == 0)
{
lean_ctor_set(v___x_541_, 0, v___x_543_);
v___x_588_ = v___x_541_;
goto v_reusejp_587_;
}
else
{
lean_object* v_reuseFailAlloc_589_; 
v_reuseFailAlloc_589_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_589_, 0, v___x_543_);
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
}
}
else
{
lean_object* v_a_591_; lean_object* v___x_593_; uint8_t v_isShared_594_; uint8_t v_isSharedCheck_604_; 
lean_dec_ref(v_kind_531_);
v_a_591_ = lean_ctor_get(v___x_538_, 0);
v_isSharedCheck_604_ = !lean_is_exclusive(v___x_538_);
if (v_isSharedCheck_604_ == 0)
{
v___x_593_ = v___x_538_;
v_isShared_594_ = v_isSharedCheck_604_;
goto v_resetjp_592_;
}
else
{
lean_inc(v_a_591_);
lean_dec(v___x_538_);
v___x_593_ = lean_box(0);
v_isShared_594_ = v_isSharedCheck_604_;
goto v_resetjp_592_;
}
v_resetjp_592_:
{
if (lean_obj_tag(v_a_591_) == 11)
{
lean_object* v___x_595_; lean_object* v___x_597_; 
lean_dec_ref_known(v_a_591_, 2);
v___x_595_ = ((lean_object*)(l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readRecord___closed__5));
if (v_isShared_594_ == 0)
{
lean_ctor_set_tag(v___x_593_, 0);
lean_ctor_set(v___x_593_, 0, v___x_595_);
v___x_597_ = v___x_593_;
goto v_reusejp_596_;
}
else
{
lean_object* v_reuseFailAlloc_598_; 
v_reuseFailAlloc_598_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_598_, 0, v___x_595_);
v___x_597_ = v_reuseFailAlloc_598_;
goto v_reusejp_596_;
}
v_reusejp_596_:
{
return v___x_597_;
}
}
else
{
lean_object* v___x_599_; lean_object* v___x_600_; lean_object* v___x_602_; 
v___x_599_ = lean_io_error_to_string(v_a_591_);
v___x_600_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_600_, 0, v___x_599_);
if (v_isShared_594_ == 0)
{
lean_ctor_set_tag(v___x_593_, 0);
lean_ctor_set(v___x_593_, 0, v___x_600_);
v___x_602_ = v___x_593_;
goto v_reusejp_601_;
}
else
{
lean_object* v_reuseFailAlloc_603_; 
v_reuseFailAlloc_603_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_603_, 0, v___x_600_);
v___x_602_ = v_reuseFailAlloc_603_;
goto v_reusejp_601_;
}
v_reusejp_601_:
{
return v___x_602_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readRecord___boxed(lean_object* v_dir_605_, lean_object* v_kind_606_, lean_object* v_name_607_, lean_object* v_a_608_){
_start:
{
lean_object* v_res_609_; 
v_res_609_ = l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readRecord(v_dir_605_, v_kind_606_, v_name_607_);
return v_res_609_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_recordAccepted(lean_object* v_entry_619_, lean_object* v_srcName_620_, lean_object* v_s_621_){
_start:
{
lean_object* v___x_623_; 
v___x_623_ = l_Lake_Usage_messagesDir_x3f();
if (lean_obj_tag(v___x_623_) == 1)
{
lean_object* v_val_624_; lean_object* v___x_626_; uint8_t v_isShared_627_; uint8_t v_isSharedCheck_691_; 
v_val_624_ = lean_ctor_get(v___x_623_, 0);
v_isSharedCheck_691_ = !lean_is_exclusive(v___x_623_);
if (v_isSharedCheck_691_ == 0)
{
v___x_626_ = v___x_623_;
v_isShared_627_ = v_isSharedCheck_691_;
goto v_resetjp_625_;
}
else
{
lean_inc(v_val_624_);
lean_dec(v___x_623_);
v___x_626_ = lean_box(0);
v_isShared_627_ = v_isSharedCheck_691_;
goto v_resetjp_625_;
}
v_resetjp_625_:
{
lean_object* v_stdout_628_; lean_object* v_stderr_629_; uint32_t v_exit_630_; lean_object* v___x_631_; lean_object* v___x_632_; 
v_stdout_628_ = lean_ctor_get(v_s_621_, 0);
v_stderr_629_ = lean_ctor_get(v_s_621_, 1);
v_exit_630_ = lean_ctor_get_uint32(v_s_621_, sizeof(void*)*2);
v___x_631_ = lean_box(0);
lean_inc(v_val_624_);
v___x_632_ = l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveBlob(v_val_624_, v_stdout_628_);
if (lean_obj_tag(v___x_632_) == 0)
{
lean_object* v_a_633_; lean_object* v___x_635_; uint8_t v_isShared_636_; uint8_t v_isSharedCheck_690_; 
v_a_633_ = lean_ctor_get(v___x_632_, 0);
v_isSharedCheck_690_ = !lean_is_exclusive(v___x_632_);
if (v_isSharedCheck_690_ == 0)
{
v___x_635_ = v___x_632_;
v_isShared_636_ = v_isSharedCheck_690_;
goto v_resetjp_634_;
}
else
{
lean_inc(v_a_633_);
lean_dec(v___x_632_);
v___x_635_ = lean_box(0);
v_isShared_636_ = v_isSharedCheck_690_;
goto v_resetjp_634_;
}
v_resetjp_634_:
{
lean_object* v___x_637_; 
lean_inc(v_val_624_);
v___x_637_ = l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveBlob(v_val_624_, v_stderr_629_);
if (lean_obj_tag(v___x_637_) == 0)
{
lean_object* v_a_638_; lean_object* v___x_640_; uint8_t v_isShared_641_; uint8_t v_isSharedCheck_689_; 
v_a_638_ = lean_ctor_get(v___x_637_, 0);
v_isSharedCheck_689_ = !lean_is_exclusive(v___x_637_);
if (v_isSharedCheck_689_ == 0)
{
v___x_640_ = v___x_637_;
v_isShared_641_ = v_isSharedCheck_689_;
goto v_resetjp_639_;
}
else
{
lean_inc(v_a_638_);
lean_dec(v___x_637_);
v___x_640_ = lean_box(0);
v_isShared_641_ = v_isSharedCheck_689_;
goto v_resetjp_639_;
}
v_resetjp_639_:
{
lean_object* v_module_642_; lean_object* v_identity_643_; lean_object* v_writer_644_; lean_object* v___x_645_; lean_object* v___x_646_; lean_object* v___x_647_; lean_object* v___x_649_; 
v_module_642_ = lean_ctor_get(v_entry_619_, 0);
lean_inc(v_module_642_);
v_identity_643_ = lean_ctor_get(v_entry_619_, 1);
lean_inc_ref(v_identity_643_);
v_writer_644_ = lean_ctor_get(v_entry_619_, 13);
lean_inc_ref(v_writer_644_);
v___x_645_ = ((lean_object*)(l_Lake_Usage_recordAccepted___closed__0));
v___x_646_ = l_Lake_Usage_Entry_name(v_entry_619_);
v___x_647_ = ((lean_object*)(l_Lake_Usage_recordAccepted___closed__1));
lean_inc_ref(v___x_646_);
if (v_isShared_641_ == 0)
{
lean_ctor_set_tag(v___x_640_, 3);
lean_ctor_set(v___x_640_, 0, v___x_646_);
v___x_649_ = v___x_640_;
goto v_reusejp_648_;
}
else
{
lean_object* v_reuseFailAlloc_688_; 
v_reuseFailAlloc_688_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_688_, 0, v___x_646_);
v___x_649_ = v_reuseFailAlloc_688_;
goto v_reusejp_648_;
}
v_reusejp_648_:
{
lean_object* v___x_650_; lean_object* v___x_651_; uint8_t v___x_652_; lean_object* v___x_653_; lean_object* v___x_655_; 
v___x_650_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_650_, 0, v___x_647_);
lean_ctor_set(v___x_650_, 1, v___x_649_);
v___x_651_ = ((lean_object*)(l_Lake_Usage_recordAccepted___closed__2));
v___x_652_ = 1;
v___x_653_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_642_, v___x_652_);
if (v_isShared_636_ == 0)
{
lean_ctor_set_tag(v___x_635_, 3);
lean_ctor_set(v___x_635_, 0, v___x_653_);
v___x_655_ = v___x_635_;
goto v_reusejp_654_;
}
else
{
lean_object* v_reuseFailAlloc_687_; 
v_reuseFailAlloc_687_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_687_, 0, v___x_653_);
v___x_655_ = v_reuseFailAlloc_687_;
goto v_reusejp_654_;
}
v_reusejp_654_:
{
lean_object* v___x_656_; lean_object* v___x_657_; lean_object* v___x_659_; 
v___x_656_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_656_, 0, v___x_651_);
lean_ctor_set(v___x_656_, 1, v___x_655_);
v___x_657_ = ((lean_object*)(l_Lake_Usage_recordAccepted___closed__3));
if (v_isShared_627_ == 0)
{
lean_ctor_set_tag(v___x_626_, 3);
lean_ctor_set(v___x_626_, 0, v_identity_643_);
v___x_659_ = v___x_626_;
goto v_reusejp_658_;
}
else
{
lean_object* v_reuseFailAlloc_686_; 
v_reuseFailAlloc_686_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_686_, 0, v_identity_643_);
v___x_659_ = v_reuseFailAlloc_686_;
goto v_reusejp_658_;
}
v_reusejp_658_:
{
lean_object* v___x_660_; lean_object* v___x_661_; lean_object* v___x_662_; lean_object* v___x_663_; lean_object* v___x_664_; lean_object* v___x_665_; lean_object* v___x_666_; lean_object* v___x_667_; lean_object* v___x_668_; lean_object* v___x_669_; lean_object* v___x_670_; lean_object* v___x_671_; lean_object* v___x_672_; lean_object* v___x_673_; lean_object* v___x_674_; lean_object* v___x_675_; lean_object* v___x_676_; lean_object* v___x_677_; lean_object* v___x_678_; lean_object* v___x_679_; lean_object* v___x_680_; lean_object* v___x_681_; lean_object* v___x_682_; lean_object* v___x_683_; lean_object* v___x_684_; lean_object* v___x_685_; 
v___x_660_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_660_, 0, v___x_657_);
lean_ctor_set(v___x_660_, 1, v___x_659_);
v___x_661_ = ((lean_object*)(l_Lake_Usage_recordAccepted___closed__4));
v___x_662_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_662_, 0, v_writer_644_);
v___x_663_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_663_, 0, v___x_661_);
lean_ctor_set(v___x_663_, 1, v___x_662_);
v___x_664_ = ((lean_object*)(l_Lake_Usage_recordAccepted___closed__5));
v___x_665_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_665_, 0, v_srcName_620_);
v___x_666_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_666_, 0, v___x_664_);
lean_ctor_set(v___x_666_, 1, v___x_665_);
v___x_667_ = ((lean_object*)(l_Lake_Usage_recordAccepted___closed__6));
v___x_668_ = lean_uint32_to_nat(v_exit_630_);
v___x_669_ = l_Lean_JsonNumber_fromNat(v___x_668_);
v___x_670_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_670_, 0, v___x_669_);
v___x_671_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_671_, 0, v___x_667_);
lean_ctor_set(v___x_671_, 1, v___x_670_);
v___x_672_ = ((lean_object*)(l_Lake_Usage_recordAccepted___closed__7));
v___x_673_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_673_, 0, v___x_672_);
lean_ctor_set(v___x_673_, 1, v_a_633_);
v___x_674_ = ((lean_object*)(l_Lake_Usage_recordAccepted___closed__8));
v___x_675_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_675_, 0, v___x_674_);
lean_ctor_set(v___x_675_, 1, v_a_638_);
v___x_676_ = lean_box(0);
v___x_677_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_677_, 0, v___x_675_);
lean_ctor_set(v___x_677_, 1, v___x_676_);
v___x_678_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_678_, 0, v___x_673_);
lean_ctor_set(v___x_678_, 1, v___x_677_);
v___x_679_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_679_, 0, v___x_671_);
lean_ctor_set(v___x_679_, 1, v___x_678_);
v___x_680_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_680_, 0, v___x_666_);
lean_ctor_set(v___x_680_, 1, v___x_679_);
v___x_681_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_681_, 0, v___x_663_);
lean_ctor_set(v___x_681_, 1, v___x_680_);
v___x_682_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_682_, 0, v___x_660_);
lean_ctor_set(v___x_682_, 1, v___x_681_);
v___x_683_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_683_, 0, v___x_656_);
lean_ctor_set(v___x_683_, 1, v___x_682_);
v___x_684_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_684_, 0, v___x_650_);
lean_ctor_set(v___x_684_, 1, v___x_683_);
v___x_685_ = l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveRecord(v_val_624_, v___x_645_, v___x_646_, v___x_684_);
lean_dec_ref(v___x_685_);
return v___x_631_;
}
}
}
}
}
else
{
lean_dec_ref_known(v___x_637_, 1);
lean_del_object(v___x_635_);
lean_dec(v_a_633_);
lean_del_object(v___x_626_);
lean_dec(v_val_624_);
lean_dec_ref(v_srcName_620_);
lean_dec_ref(v_entry_619_);
return v___x_631_;
}
}
}
else
{
lean_dec_ref_known(v___x_632_, 1);
lean_del_object(v___x_626_);
lean_dec(v_val_624_);
lean_dec_ref(v_srcName_620_);
lean_dec_ref(v_entry_619_);
return v___x_631_;
}
}
}
else
{
lean_object* v___x_692_; 
lean_dec(v___x_623_);
lean_dec_ref(v_srcName_620_);
lean_dec_ref(v_entry_619_);
v___x_692_ = lean_box(0);
return v___x_692_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_recordAccepted___boxed(lean_object* v_entry_693_, lean_object* v_srcName_694_, lean_object* v_s_695_, lean_object* v_a_696_){
_start:
{
lean_object* v_res_697_; 
v_res_697_ = l_Lake_Usage_recordAccepted(v_entry_693_, v_srcName_694_, v_s_695_);
lean_dec_ref(v_s_695_);
return v_res_697_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_recordReplayed(lean_object* v_line_701_, lean_object* v_module_702_, lean_object* v_entry_703_, lean_object* v_log_704_){
_start:
{
lean_object* v___x_706_; 
v___x_706_ = l_Lake_Usage_messagesDir_x3f();
if (lean_obj_tag(v___x_706_) == 1)
{
lean_object* v_val_707_; lean_object* v___x_709_; uint8_t v_isShared_710_; uint8_t v_isSharedCheck_745_; 
v_val_707_ = lean_ctor_get(v___x_706_, 0);
v_isSharedCheck_745_ = !lean_is_exclusive(v___x_706_);
if (v_isSharedCheck_745_ == 0)
{
v___x_709_ = v___x_706_;
v_isShared_710_ = v_isSharedCheck_745_;
goto v_resetjp_708_;
}
else
{
lean_inc(v_val_707_);
lean_dec(v___x_706_);
v___x_709_ = lean_box(0);
v_isShared_710_ = v_isSharedCheck_745_;
goto v_resetjp_708_;
}
v_resetjp_708_:
{
lean_object* v___x_711_; lean_object* v___x_712_; lean_object* v___x_713_; lean_object* v___x_714_; lean_object* v___x_715_; 
v___x_711_ = lean_string_to_utf8(v_line_701_);
v___x_712_ = l_Lake_sha256Bytes(v___x_711_);
lean_dec_ref(v___x_711_);
v___x_713_ = l_Lake_Usage_canonicalMessages(v_log_704_);
v___x_714_ = lean_box(0);
lean_inc(v_val_707_);
v___x_715_ = l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveBlob(v_val_707_, v___x_713_);
lean_dec_ref(v___x_713_);
if (lean_obj_tag(v___x_715_) == 0)
{
lean_object* v_a_716_; lean_object* v___x_718_; uint8_t v_isShared_719_; uint8_t v_isSharedCheck_744_; 
v_a_716_ = lean_ctor_get(v___x_715_, 0);
v_isSharedCheck_744_ = !lean_is_exclusive(v___x_715_);
if (v_isSharedCheck_744_ == 0)
{
v___x_718_ = v___x_715_;
v_isShared_719_ = v_isSharedCheck_744_;
goto v_resetjp_717_;
}
else
{
lean_inc(v_a_716_);
lean_dec(v___x_715_);
v___x_718_ = lean_box(0);
v_isShared_719_ = v_isSharedCheck_744_;
goto v_resetjp_717_;
}
v_resetjp_717_:
{
lean_object* v___x_720_; lean_object* v___x_721_; lean_object* v___x_723_; 
v___x_720_ = ((lean_object*)(l_Lake_Usage_recordReplayed___closed__0));
v___x_721_ = ((lean_object*)(l_Lake_Usage_recordReplayed___closed__1));
lean_inc_ref(v___x_712_);
if (v_isShared_719_ == 0)
{
lean_ctor_set_tag(v___x_718_, 3);
lean_ctor_set(v___x_718_, 0, v___x_712_);
v___x_723_ = v___x_718_;
goto v_reusejp_722_;
}
else
{
lean_object* v_reuseFailAlloc_743_; 
v_reuseFailAlloc_743_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_743_, 0, v___x_712_);
v___x_723_ = v_reuseFailAlloc_743_;
goto v_reusejp_722_;
}
v_reusejp_722_:
{
lean_object* v___x_724_; lean_object* v___x_725_; lean_object* v___x_727_; 
v___x_724_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_724_, 0, v___x_721_);
lean_ctor_set(v___x_724_, 1, v___x_723_);
v___x_725_ = ((lean_object*)(l_Lake_Usage_recordAccepted___closed__1));
if (v_isShared_710_ == 0)
{
lean_ctor_set_tag(v___x_709_, 3);
lean_ctor_set(v___x_709_, 0, v_entry_703_);
v___x_727_ = v___x_709_;
goto v_reusejp_726_;
}
else
{
lean_object* v_reuseFailAlloc_742_; 
v_reuseFailAlloc_742_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_742_, 0, v_entry_703_);
v___x_727_ = v_reuseFailAlloc_742_;
goto v_reusejp_726_;
}
v_reusejp_726_:
{
lean_object* v___x_728_; lean_object* v___x_729_; uint8_t v___x_730_; lean_object* v___x_731_; lean_object* v___x_732_; lean_object* v___x_733_; lean_object* v___x_734_; lean_object* v___x_735_; lean_object* v___x_736_; lean_object* v___x_737_; lean_object* v___x_738_; lean_object* v___x_739_; lean_object* v___x_740_; lean_object* v___x_741_; 
v___x_728_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_728_, 0, v___x_725_);
lean_ctor_set(v___x_728_, 1, v___x_727_);
v___x_729_ = ((lean_object*)(l_Lake_Usage_recordAccepted___closed__2));
v___x_730_ = 1;
v___x_731_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_702_, v___x_730_);
v___x_732_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_732_, 0, v___x_731_);
v___x_733_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_733_, 0, v___x_729_);
lean_ctor_set(v___x_733_, 1, v___x_732_);
v___x_734_ = ((lean_object*)(l_Lake_Usage_recordReplayed___closed__2));
v___x_735_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_735_, 0, v___x_734_);
lean_ctor_set(v___x_735_, 1, v_a_716_);
v___x_736_ = lean_box(0);
v___x_737_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_737_, 0, v___x_735_);
lean_ctor_set(v___x_737_, 1, v___x_736_);
v___x_738_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_738_, 0, v___x_733_);
lean_ctor_set(v___x_738_, 1, v___x_737_);
v___x_739_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_739_, 0, v___x_728_);
lean_ctor_set(v___x_739_, 1, v___x_738_);
v___x_740_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_740_, 0, v___x_724_);
lean_ctor_set(v___x_740_, 1, v___x_739_);
v___x_741_ = l___private_Lake_Build_Usage_Messages_0__Lake_Usage_saveRecord(v_val_707_, v___x_720_, v___x_712_, v___x_740_);
lean_dec_ref(v___x_741_);
return v___x_714_;
}
}
}
}
else
{
lean_dec_ref_known(v___x_715_, 1);
lean_dec_ref(v___x_712_);
lean_del_object(v___x_709_);
lean_dec(v_val_707_);
lean_dec_ref(v_entry_703_);
lean_dec(v_module_702_);
return v___x_714_;
}
}
}
else
{
lean_object* v___x_746_; 
lean_dec(v___x_706_);
lean_dec_ref(v_entry_703_);
lean_dec(v_module_702_);
lean_dec_ref(v_line_701_);
v___x_746_ = lean_box(0);
return v___x_746_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_recordReplayed___boxed(lean_object* v_line_747_, lean_object* v_module_748_, lean_object* v_entry_749_, lean_object* v_log_750_, lean_object* v_a_751_){
_start:
{
lean_object* v_res_752_; 
v_res_752_ = l_Lake_Usage_recordReplayed(v_line_747_, v_module_748_, v_entry_749_, v_log_750_);
lean_dec_ref(v_log_750_);
return v_res_752_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_readAccepted_spec__0(lean_object* v_j_753_, lean_object* v_k_754_){
_start:
{
lean_object* v___x_755_; lean_object* v___x_756_; 
v___x_755_ = l_Lean_Json_getObjValD(v_j_753_, v_k_754_);
v___x_756_ = l_Lean_Name_fromJson_x3f(v___x_755_);
return v___x_756_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_readAccepted_spec__0___boxed(lean_object* v_j_757_, lean_object* v_k_758_){
_start:
{
lean_object* v_res_759_; 
v_res_759_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_readAccepted_spec__0(v_j_757_, v_k_758_);
lean_dec_ref(v_k_758_);
return v_res_759_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_readAccepted(lean_object* v_dir_766_, lean_object* v_name_767_, lean_object* v_entry_768_){
_start:
{
lean_object* v___x_770_; lean_object* v___x_771_; lean_object* v___x_772_; lean_object* v_what_773_; lean_object* v___x_774_; lean_object* v___x_775_; lean_object* v_a_776_; lean_object* v___x_778_; uint8_t v_isShared_779_; uint8_t v_isSharedCheck_887_; 
v___x_770_ = ((lean_object*)(l_Lake_Usage_readAccepted___closed__0));
v___x_771_ = lean_string_append(v___x_770_, v_name_767_);
v___x_772_ = ((lean_object*)(l_Lake_Usage_readAccepted___closed__1));
v_what_773_ = lean_string_append(v___x_771_, v___x_772_);
v___x_774_ = ((lean_object*)(l_Lake_Usage_recordAccepted___closed__0));
lean_inc_ref(v_name_767_);
lean_inc_ref(v_dir_766_);
v___x_775_ = l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readRecord(v_dir_766_, v___x_774_, v_name_767_);
v_a_776_ = lean_ctor_get(v___x_775_, 0);
v_isSharedCheck_887_ = !lean_is_exclusive(v___x_775_);
if (v_isSharedCheck_887_ == 0)
{
v___x_778_ = v___x_775_;
v_isShared_779_ = v_isSharedCheck_887_;
goto v_resetjp_777_;
}
else
{
lean_inc(v_a_776_);
lean_dec(v___x_775_);
v___x_778_ = lean_box(0);
v_isShared_779_ = v_isSharedCheck_887_;
goto v_resetjp_777_;
}
v_resetjp_777_:
{
lean_object* v_a_781_; 
if (lean_obj_tag(v_a_776_) == 0)
{
lean_object* v_a_787_; lean_object* v___x_789_; uint8_t v_isShared_790_; uint8_t v_isSharedCheck_796_; 
lean_del_object(v___x_778_);
lean_dec_ref(v_name_767_);
lean_dec_ref(v_dir_766_);
v_a_787_ = lean_ctor_get(v_a_776_, 0);
v_isSharedCheck_796_ = !lean_is_exclusive(v_a_776_);
if (v_isSharedCheck_796_ == 0)
{
v___x_789_ = v_a_776_;
v_isShared_790_ = v_isSharedCheck_796_;
goto v_resetjp_788_;
}
else
{
lean_inc(v_a_787_);
lean_dec(v_a_776_);
v___x_789_ = lean_box(0);
v_isShared_790_ = v_isSharedCheck_796_;
goto v_resetjp_788_;
}
v_resetjp_788_:
{
lean_object* v___x_791_; lean_object* v___x_793_; 
v___x_791_ = lean_string_append(v_what_773_, v_a_787_);
lean_dec(v_a_787_);
if (v_isShared_790_ == 0)
{
lean_ctor_set(v___x_789_, 0, v___x_791_);
v___x_793_ = v___x_789_;
goto v_reusejp_792_;
}
else
{
lean_object* v_reuseFailAlloc_795_; 
v_reuseFailAlloc_795_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_795_, 0, v___x_791_);
v___x_793_ = v_reuseFailAlloc_795_;
goto v_reusejp_792_;
}
v_reusejp_792_:
{
lean_object* v___x_794_; 
v___x_794_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_794_, 0, v___x_793_);
return v___x_794_;
}
}
}
else
{
lean_object* v_a_797_; lean_object* v___x_798_; lean_object* v___x_799_; 
v_a_797_ = lean_ctor_get(v_a_776_, 0);
lean_inc_n(v_a_797_, 2);
lean_dec_ref_known(v_a_776_, 1);
v___x_798_ = ((lean_object*)(l_Lake_Usage_recordAccepted___closed__1));
v___x_799_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Messages_0__Lake_Usage_readBlobRef_spec__0(v_a_797_, v___x_798_);
if (lean_obj_tag(v___x_799_) == 0)
{
lean_object* v_a_800_; 
lean_dec(v_a_797_);
lean_dec_ref(v_name_767_);
lean_dec_ref(v_dir_766_);
v_a_800_ = lean_ctor_get(v___x_799_, 0);
lean_inc(v_a_800_);
lean_dec_ref_known(v___x_799_, 1);
v_a_781_ = v_a_800_;
goto v___jp_780_;
}
else
{
lean_object* v_a_801_; uint8_t v___x_802_; 
v_a_801_ = lean_ctor_get(v___x_799_, 0);
lean_inc(v_a_801_);
lean_dec_ref_known(v___x_799_, 1);
v___x_802_ = l_Lake_instBEqSha256_beq(v_a_801_, v_name_767_);
lean_dec_ref(v_name_767_);
lean_dec(v_a_801_);
if (v___x_802_ == 0)
{
lean_object* v___x_803_; 
lean_dec(v_a_797_);
lean_dec_ref(v_dir_766_);
v___x_803_ = ((lean_object*)(l_Lake_Usage_readAccepted___closed__2));
v_a_781_ = v___x_803_;
goto v___jp_780_;
}
else
{
lean_object* v___x_804_; lean_object* v___x_805_; 
v___x_804_ = ((lean_object*)(l_Lake_Usage_recordAccepted___closed__2));
lean_inc(v_a_797_);
v___x_805_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_readAccepted_spec__0(v_a_797_, v___x_804_);
if (lean_obj_tag(v___x_805_) == 0)
{
lean_object* v_a_806_; 
lean_dec(v_a_797_);
lean_dec_ref(v_dir_766_);
v_a_806_ = lean_ctor_get(v___x_805_, 0);
lean_inc(v_a_806_);
lean_dec_ref_known(v___x_805_, 1);
v_a_781_ = v_a_806_;
goto v___jp_780_;
}
else
{
lean_object* v_a_807_; lean_object* v_module_808_; lean_object* v_identity_809_; lean_object* v_writer_810_; uint8_t v___x_811_; 
v_a_807_ = lean_ctor_get(v___x_805_, 0);
lean_inc(v_a_807_);
lean_dec_ref_known(v___x_805_, 1);
v_module_808_ = lean_ctor_get(v_entry_768_, 0);
v_identity_809_ = lean_ctor_get(v_entry_768_, 1);
v_writer_810_ = lean_ctor_get(v_entry_768_, 13);
v___x_811_ = lean_name_eq(v_a_807_, v_module_808_);
lean_dec(v_a_807_);
if (v___x_811_ == 0)
{
lean_object* v___x_812_; 
lean_dec(v_a_797_);
lean_dec_ref(v_dir_766_);
v___x_812_ = ((lean_object*)(l_Lake_Usage_readAccepted___closed__3));
v_a_781_ = v___x_812_;
goto v___jp_780_;
}
else
{
lean_object* v___x_813_; lean_object* v___x_814_; 
v___x_813_ = ((lean_object*)(l_Lake_Usage_recordAccepted___closed__3));
lean_inc(v_a_797_);
v___x_814_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Messages_0__Lake_Usage_readBlobRef_spec__0(v_a_797_, v___x_813_);
if (lean_obj_tag(v___x_814_) == 0)
{
lean_object* v_a_815_; 
lean_dec(v_a_797_);
lean_dec_ref(v_dir_766_);
v_a_815_ = lean_ctor_get(v___x_814_, 0);
lean_inc(v_a_815_);
lean_dec_ref_known(v___x_814_, 1);
v_a_781_ = v_a_815_;
goto v___jp_780_;
}
else
{
lean_object* v_a_816_; uint8_t v___x_817_; 
v_a_816_ = lean_ctor_get(v___x_814_, 0);
lean_inc(v_a_816_);
lean_dec_ref_known(v___x_814_, 1);
v___x_817_ = l_Lake_instBEqSha256_beq(v_a_816_, v_identity_809_);
lean_dec(v_a_816_);
if (v___x_817_ == 0)
{
lean_object* v___x_818_; 
lean_dec(v_a_797_);
lean_dec_ref(v_dir_766_);
v___x_818_ = ((lean_object*)(l_Lake_Usage_readAccepted___closed__4));
v_a_781_ = v___x_818_;
goto v___jp_780_;
}
else
{
lean_object* v___x_819_; lean_object* v___x_820_; 
v___x_819_ = ((lean_object*)(l_Lake_Usage_recordAccepted___closed__4));
lean_inc(v_a_797_);
v___x_820_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Messages_0__Lake_Usage_readRecord_spec__0(v_a_797_, v___x_819_);
if (lean_obj_tag(v___x_820_) == 0)
{
lean_object* v_a_821_; 
lean_dec(v_a_797_);
lean_dec_ref(v_dir_766_);
v_a_821_ = lean_ctor_get(v___x_820_, 0);
lean_inc(v_a_821_);
lean_dec_ref_known(v___x_820_, 1);
v_a_781_ = v_a_821_;
goto v___jp_780_;
}
else
{
lean_object* v_a_822_; uint8_t v___x_823_; 
v_a_822_ = lean_ctor_get(v___x_820_, 0);
lean_inc(v_a_822_);
lean_dec_ref_known(v___x_820_, 1);
v___x_823_ = lean_string_dec_eq(v_a_822_, v_writer_810_);
lean_dec(v_a_822_);
if (v___x_823_ == 0)
{
lean_object* v___x_824_; 
lean_dec(v_a_797_);
lean_dec_ref(v_dir_766_);
v___x_824_ = ((lean_object*)(l_Lake_Usage_readAccepted___closed__5));
v_a_781_ = v___x_824_;
goto v___jp_780_;
}
else
{
lean_object* v___x_825_; lean_object* v___x_826_; 
v___x_825_ = ((lean_object*)(l_Lake_Usage_recordAccepted___closed__6));
lean_inc(v_a_797_);
v___x_826_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Messages_0__Lake_Usage_readBlobRef_spec__1(v_a_797_, v___x_825_);
if (lean_obj_tag(v___x_826_) == 0)
{
lean_object* v_a_827_; 
lean_dec(v_a_797_);
lean_dec_ref(v_dir_766_);
v_a_827_ = lean_ctor_get(v___x_826_, 0);
lean_inc(v_a_827_);
lean_dec_ref_known(v___x_826_, 1);
v_a_781_ = v_a_827_;
goto v___jp_780_;
}
else
{
lean_object* v_a_828_; lean_object* v___x_829_; lean_object* v___x_830_; 
v_a_828_ = lean_ctor_get(v___x_826_, 0);
lean_inc(v_a_828_);
lean_dec_ref_known(v___x_826_, 1);
v___x_829_ = ((lean_object*)(l_Lake_Usage_recordAccepted___closed__5));
lean_inc(v_a_797_);
v___x_830_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Messages_0__Lake_Usage_readRecord_spec__0(v_a_797_, v___x_829_);
if (lean_obj_tag(v___x_830_) == 0)
{
lean_object* v_a_831_; 
lean_dec(v_a_828_);
lean_dec(v_a_797_);
lean_dec_ref(v_dir_766_);
v_a_831_ = lean_ctor_get(v___x_830_, 0);
lean_inc(v_a_831_);
lean_dec_ref_known(v___x_830_, 1);
v_a_781_ = v_a_831_;
goto v___jp_780_;
}
else
{
lean_object* v_a_832_; uint32_t v___x_833_; lean_object* v___x_834_; lean_object* v___x_835_; lean_object* v_a_836_; lean_object* v___x_837_; lean_object* v___x_838_; 
lean_del_object(v___x_778_);
v_a_832_ = lean_ctor_get(v___x_830_, 0);
lean_inc(v_a_832_);
lean_dec_ref_known(v___x_830_, 1);
v___x_833_ = lean_uint32_of_nat(v_a_828_);
lean_dec(v_a_828_);
v___x_834_ = ((lean_object*)(l_Lake_Usage_recordAccepted___closed__7));
lean_inc(v_a_797_);
lean_inc_ref(v_dir_766_);
v___x_835_ = l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readBlobRef(v_dir_766_, v_a_797_, v___x_834_);
v_a_836_ = lean_ctor_get(v___x_835_, 0);
lean_inc(v_a_836_);
lean_dec_ref(v___x_835_);
v___x_837_ = ((lean_object*)(l_Lake_Usage_recordAccepted___closed__8));
v___x_838_ = l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readBlobRef(v_dir_766_, v_a_797_, v___x_837_);
if (lean_obj_tag(v_a_836_) == 0)
{
lean_object* v___x_840_; uint8_t v_isShared_841_; uint8_t v_isSharedCheck_854_; 
lean_dec(v_a_832_);
v_isSharedCheck_854_ = !lean_is_exclusive(v___x_838_);
if (v_isSharedCheck_854_ == 0)
{
lean_object* v_unused_855_; 
v_unused_855_ = lean_ctor_get(v___x_838_, 0);
lean_dec(v_unused_855_);
v___x_840_ = v___x_838_;
v_isShared_841_ = v_isSharedCheck_854_;
goto v_resetjp_839_;
}
else
{
lean_dec(v___x_838_);
v___x_840_ = lean_box(0);
v_isShared_841_ = v_isSharedCheck_854_;
goto v_resetjp_839_;
}
v_resetjp_839_:
{
lean_object* v_a_842_; lean_object* v___x_844_; uint8_t v_isShared_845_; uint8_t v_isSharedCheck_853_; 
v_a_842_ = lean_ctor_get(v_a_836_, 0);
v_isSharedCheck_853_ = !lean_is_exclusive(v_a_836_);
if (v_isSharedCheck_853_ == 0)
{
v___x_844_ = v_a_836_;
v_isShared_845_ = v_isSharedCheck_853_;
goto v_resetjp_843_;
}
else
{
lean_inc(v_a_842_);
lean_dec(v_a_836_);
v___x_844_ = lean_box(0);
v_isShared_845_ = v_isSharedCheck_853_;
goto v_resetjp_843_;
}
v_resetjp_843_:
{
lean_object* v___x_846_; lean_object* v___x_848_; 
v___x_846_ = lean_string_append(v_what_773_, v_a_842_);
lean_dec(v_a_842_);
if (v_isShared_845_ == 0)
{
lean_ctor_set(v___x_844_, 0, v___x_846_);
v___x_848_ = v___x_844_;
goto v_reusejp_847_;
}
else
{
lean_object* v_reuseFailAlloc_852_; 
v_reuseFailAlloc_852_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_852_, 0, v___x_846_);
v___x_848_ = v_reuseFailAlloc_852_;
goto v_reusejp_847_;
}
v_reusejp_847_:
{
lean_object* v___x_850_; 
if (v_isShared_841_ == 0)
{
lean_ctor_set(v___x_840_, 0, v___x_848_);
v___x_850_ = v___x_840_;
goto v_reusejp_849_;
}
else
{
lean_object* v_reuseFailAlloc_851_; 
v_reuseFailAlloc_851_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_851_, 0, v___x_848_);
v___x_850_ = v_reuseFailAlloc_851_;
goto v_reusejp_849_;
}
v_reusejp_849_:
{
return v___x_850_;
}
}
}
}
}
else
{
lean_object* v_a_856_; lean_object* v___x_858_; uint8_t v_isShared_859_; uint8_t v_isSharedCheck_886_; 
v_a_856_ = lean_ctor_get(v___x_838_, 0);
v_isSharedCheck_886_ = !lean_is_exclusive(v___x_838_);
if (v_isSharedCheck_886_ == 0)
{
v___x_858_ = v___x_838_;
v_isShared_859_ = v_isSharedCheck_886_;
goto v_resetjp_857_;
}
else
{
lean_inc(v_a_856_);
lean_dec(v___x_838_);
v___x_858_ = lean_box(0);
v_isShared_859_ = v_isSharedCheck_886_;
goto v_resetjp_857_;
}
v_resetjp_857_:
{
if (lean_obj_tag(v_a_856_) == 0)
{
lean_object* v_a_860_; lean_object* v___x_862_; uint8_t v_isShared_863_; uint8_t v_isSharedCheck_871_; 
lean_dec_ref_known(v_a_836_, 1);
lean_dec(v_a_832_);
v_a_860_ = lean_ctor_get(v_a_856_, 0);
v_isSharedCheck_871_ = !lean_is_exclusive(v_a_856_);
if (v_isSharedCheck_871_ == 0)
{
v___x_862_ = v_a_856_;
v_isShared_863_ = v_isSharedCheck_871_;
goto v_resetjp_861_;
}
else
{
lean_inc(v_a_860_);
lean_dec(v_a_856_);
v___x_862_ = lean_box(0);
v_isShared_863_ = v_isSharedCheck_871_;
goto v_resetjp_861_;
}
v_resetjp_861_:
{
lean_object* v___x_864_; lean_object* v___x_866_; 
v___x_864_ = lean_string_append(v_what_773_, v_a_860_);
lean_dec(v_a_860_);
if (v_isShared_863_ == 0)
{
lean_ctor_set(v___x_862_, 0, v___x_864_);
v___x_866_ = v___x_862_;
goto v_reusejp_865_;
}
else
{
lean_object* v_reuseFailAlloc_870_; 
v_reuseFailAlloc_870_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_870_, 0, v___x_864_);
v___x_866_ = v_reuseFailAlloc_870_;
goto v_reusejp_865_;
}
v_reusejp_865_:
{
lean_object* v___x_868_; 
if (v_isShared_859_ == 0)
{
lean_ctor_set(v___x_858_, 0, v___x_866_);
v___x_868_ = v___x_858_;
goto v_reusejp_867_;
}
else
{
lean_object* v_reuseFailAlloc_869_; 
v_reuseFailAlloc_869_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_869_, 0, v___x_866_);
v___x_868_ = v_reuseFailAlloc_869_;
goto v_reusejp_867_;
}
v_reusejp_867_:
{
return v___x_868_;
}
}
}
}
else
{
lean_object* v_a_872_; lean_object* v_a_873_; lean_object* v___x_875_; uint8_t v_isShared_876_; uint8_t v_isSharedCheck_885_; 
lean_dec_ref(v_what_773_);
v_a_872_ = lean_ctor_get(v_a_836_, 0);
lean_inc(v_a_872_);
lean_dec_ref_known(v_a_836_, 1);
v_a_873_ = lean_ctor_get(v_a_856_, 0);
v_isSharedCheck_885_ = !lean_is_exclusive(v_a_856_);
if (v_isSharedCheck_885_ == 0)
{
v___x_875_ = v_a_856_;
v_isShared_876_ = v_isSharedCheck_885_;
goto v_resetjp_874_;
}
else
{
lean_inc(v_a_873_);
lean_dec(v_a_856_);
v___x_875_ = lean_box(0);
v_isShared_876_ = v_isSharedCheck_885_;
goto v_resetjp_874_;
}
v_resetjp_874_:
{
lean_object* v___x_877_; lean_object* v___x_878_; lean_object* v___x_880_; 
v___x_877_ = lean_alloc_ctor(0, 2, 4);
lean_ctor_set(v___x_877_, 0, v_a_872_);
lean_ctor_set(v___x_877_, 1, v_a_873_);
lean_ctor_set_uint32(v___x_877_, sizeof(void*)*2, v___x_833_);
v___x_878_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_878_, 0, v___x_877_);
lean_ctor_set(v___x_878_, 1, v_a_832_);
if (v_isShared_876_ == 0)
{
lean_ctor_set(v___x_875_, 0, v___x_878_);
v___x_880_ = v___x_875_;
goto v_reusejp_879_;
}
else
{
lean_object* v_reuseFailAlloc_884_; 
v_reuseFailAlloc_884_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_884_, 0, v___x_878_);
v___x_880_ = v_reuseFailAlloc_884_;
goto v_reusejp_879_;
}
v_reusejp_879_:
{
lean_object* v___x_882_; 
if (v_isShared_859_ == 0)
{
lean_ctor_set(v___x_858_, 0, v___x_880_);
v___x_882_ = v___x_858_;
goto v_reusejp_881_;
}
else
{
lean_object* v_reuseFailAlloc_883_; 
v_reuseFailAlloc_883_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_883_, 0, v___x_880_);
v___x_882_ = v_reuseFailAlloc_883_;
goto v_reusejp_881_;
}
v_reusejp_881_:
{
return v___x_882_;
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
v___jp_780_:
{
lean_object* v___x_782_; lean_object* v___x_783_; lean_object* v___x_785_; 
v___x_782_ = lean_string_append(v_what_773_, v_a_781_);
lean_dec_ref(v_a_781_);
v___x_783_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_783_, 0, v___x_782_);
if (v_isShared_779_ == 0)
{
lean_ctor_set(v___x_778_, 0, v___x_783_);
v___x_785_ = v___x_778_;
goto v_reusejp_784_;
}
else
{
lean_object* v_reuseFailAlloc_786_; 
v_reuseFailAlloc_786_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_786_, 0, v___x_783_);
v___x_785_ = v_reuseFailAlloc_786_;
goto v_reusejp_784_;
}
v_reusejp_784_:
{
return v___x_785_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_readAccepted___boxed(lean_object* v_dir_888_, lean_object* v_name_889_, lean_object* v_entry_890_, lean_object* v_a_891_){
_start:
{
lean_object* v_res_892_; 
v_res_892_ = l_Lake_Usage_readAccepted(v_dir_888_, v_name_889_, v_entry_890_);
lean_dec_ref(v_entry_890_);
return v_res_892_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_readReplayed(lean_object* v_dir_895_, lean_object* v_line_896_, lean_object* v_module_897_, lean_object* v_entry_898_){
_start:
{
lean_object* v_what_900_; lean_object* v_e_902_; lean_object* v___x_906_; lean_object* v___x_907_; lean_object* v_a_908_; lean_object* v___x_910_; uint8_t v_isShared_911_; uint8_t v_isSharedCheck_947_; 
v_what_900_ = ((lean_object*)(l_Lake_Usage_readReplayed___closed__0));
v___x_906_ = ((lean_object*)(l_Lake_Usage_recordReplayed___closed__0));
lean_inc_ref(v_line_896_);
lean_inc_ref(v_dir_895_);
v___x_907_ = l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readRecord(v_dir_895_, v___x_906_, v_line_896_);
v_a_908_ = lean_ctor_get(v___x_907_, 0);
v_isSharedCheck_947_ = !lean_is_exclusive(v___x_907_);
if (v_isSharedCheck_947_ == 0)
{
v___x_910_ = v___x_907_;
v_isShared_911_ = v_isSharedCheck_947_;
goto v_resetjp_909_;
}
else
{
lean_inc(v_a_908_);
lean_dec(v___x_907_);
v___x_910_ = lean_box(0);
v_isShared_911_ = v_isSharedCheck_947_;
goto v_resetjp_909_;
}
v___jp_901_:
{
lean_object* v___x_903_; lean_object* v___x_904_; lean_object* v___x_905_; 
v___x_903_ = lean_string_append(v_what_900_, v_e_902_);
lean_dec_ref(v_e_902_);
v___x_904_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_904_, 0, v___x_903_);
v___x_905_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_905_, 0, v___x_904_);
return v___x_905_;
}
v_resetjp_909_:
{
if (lean_obj_tag(v_a_908_) == 0)
{
lean_object* v_a_912_; lean_object* v___x_914_; uint8_t v_isShared_915_; uint8_t v_isSharedCheck_923_; 
lean_dec_ref(v_line_896_);
lean_dec_ref(v_dir_895_);
v_a_912_ = lean_ctor_get(v_a_908_, 0);
v_isSharedCheck_923_ = !lean_is_exclusive(v_a_908_);
if (v_isSharedCheck_923_ == 0)
{
v___x_914_ = v_a_908_;
v_isShared_915_ = v_isSharedCheck_923_;
goto v_resetjp_913_;
}
else
{
lean_inc(v_a_912_);
lean_dec(v_a_908_);
v___x_914_ = lean_box(0);
v_isShared_915_ = v_isSharedCheck_923_;
goto v_resetjp_913_;
}
v_resetjp_913_:
{
lean_object* v___x_916_; lean_object* v___x_918_; 
v___x_916_ = lean_string_append(v_what_900_, v_a_912_);
lean_dec(v_a_912_);
if (v_isShared_915_ == 0)
{
lean_ctor_set(v___x_914_, 0, v___x_916_);
v___x_918_ = v___x_914_;
goto v_reusejp_917_;
}
else
{
lean_object* v_reuseFailAlloc_922_; 
v_reuseFailAlloc_922_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_922_, 0, v___x_916_);
v___x_918_ = v_reuseFailAlloc_922_;
goto v_reusejp_917_;
}
v_reusejp_917_:
{
lean_object* v___x_920_; 
if (v_isShared_911_ == 0)
{
lean_ctor_set(v___x_910_, 0, v___x_918_);
v___x_920_ = v___x_910_;
goto v_reusejp_919_;
}
else
{
lean_object* v_reuseFailAlloc_921_; 
v_reuseFailAlloc_921_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_921_, 0, v___x_918_);
v___x_920_ = v_reuseFailAlloc_921_;
goto v_reusejp_919_;
}
v_reusejp_919_:
{
return v___x_920_;
}
}
}
}
else
{
lean_object* v_a_924_; lean_object* v___x_925_; lean_object* v___x_926_; 
lean_del_object(v___x_910_);
v_a_924_ = lean_ctor_get(v_a_908_, 0);
lean_inc_n(v_a_924_, 2);
lean_dec_ref_known(v_a_908_, 1);
v___x_925_ = ((lean_object*)(l_Lake_Usage_recordReplayed___closed__1));
v___x_926_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Messages_0__Lake_Usage_readBlobRef_spec__0(v_a_924_, v___x_925_);
if (lean_obj_tag(v___x_926_) == 0)
{
lean_object* v_a_927_; 
lean_dec(v_a_924_);
lean_dec_ref(v_line_896_);
lean_dec_ref(v_dir_895_);
v_a_927_ = lean_ctor_get(v___x_926_, 0);
lean_inc(v_a_927_);
lean_dec_ref_known(v___x_926_, 1);
v_e_902_ = v_a_927_;
goto v___jp_901_;
}
else
{
lean_object* v_a_928_; uint8_t v___x_929_; 
v_a_928_ = lean_ctor_get(v___x_926_, 0);
lean_inc(v_a_928_);
lean_dec_ref_known(v___x_926_, 1);
v___x_929_ = l_Lake_instBEqSha256_beq(v_a_928_, v_line_896_);
lean_dec_ref(v_line_896_);
lean_dec(v_a_928_);
if (v___x_929_ == 0)
{
lean_object* v___x_930_; 
lean_dec(v_a_924_);
lean_dec_ref(v_dir_895_);
v___x_930_ = ((lean_object*)(l_Lake_Usage_readReplayed___closed__1));
v_e_902_ = v___x_930_;
goto v___jp_901_;
}
else
{
lean_object* v___x_931_; lean_object* v___x_932_; 
v___x_931_ = ((lean_object*)(l_Lake_Usage_recordAccepted___closed__1));
lean_inc(v_a_924_);
v___x_932_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Messages_0__Lake_Usage_readBlobRef_spec__0(v_a_924_, v___x_931_);
if (lean_obj_tag(v___x_932_) == 0)
{
lean_object* v_a_933_; 
lean_dec(v_a_924_);
lean_dec_ref(v_dir_895_);
v_a_933_ = lean_ctor_get(v___x_932_, 0);
lean_inc(v_a_933_);
lean_dec_ref_known(v___x_932_, 1);
v_e_902_ = v_a_933_;
goto v___jp_901_;
}
else
{
lean_object* v_a_934_; uint8_t v___x_935_; 
v_a_934_ = lean_ctor_get(v___x_932_, 0);
lean_inc(v_a_934_);
lean_dec_ref_known(v___x_932_, 1);
v___x_935_ = l_Lake_instBEqSha256_beq(v_a_934_, v_entry_898_);
lean_dec(v_a_934_);
if (v___x_935_ == 0)
{
lean_object* v___x_936_; 
lean_dec(v_a_924_);
lean_dec_ref(v_dir_895_);
v___x_936_ = ((lean_object*)(l_Lake_Usage_readAccepted___closed__2));
v_e_902_ = v___x_936_;
goto v___jp_901_;
}
else
{
lean_object* v___x_937_; lean_object* v___x_938_; 
v___x_937_ = ((lean_object*)(l_Lake_Usage_recordAccepted___closed__2));
lean_inc(v_a_924_);
v___x_938_ = l_Lean_Json_getObjValAs_x3f___at___00Lake_Usage_readAccepted_spec__0(v_a_924_, v___x_937_);
if (lean_obj_tag(v___x_938_) == 0)
{
lean_object* v_a_939_; 
lean_dec(v_a_924_);
lean_dec_ref(v_dir_895_);
v_a_939_ = lean_ctor_get(v___x_938_, 0);
lean_inc(v_a_939_);
lean_dec_ref_known(v___x_938_, 1);
v_e_902_ = v_a_939_;
goto v___jp_901_;
}
else
{
lean_object* v_a_940_; uint8_t v___x_941_; 
v_a_940_ = lean_ctor_get(v___x_938_, 0);
lean_inc(v_a_940_);
lean_dec_ref_known(v___x_938_, 1);
v___x_941_ = lean_name_eq(v_a_940_, v_module_897_);
lean_dec(v_a_940_);
if (v___x_941_ == 0)
{
lean_object* v___x_942_; 
lean_dec(v_a_924_);
lean_dec_ref(v_dir_895_);
v___x_942_ = ((lean_object*)(l_Lake_Usage_readAccepted___closed__3));
v_e_902_ = v___x_942_;
goto v___jp_901_;
}
else
{
lean_object* v___x_943_; lean_object* v___x_944_; lean_object* v_a_945_; 
v___x_943_ = ((lean_object*)(l_Lake_Usage_recordReplayed___closed__2));
v___x_944_ = l___private_Lake_Build_Usage_Messages_0__Lake_Usage_readBlobRef(v_dir_895_, v_a_924_, v___x_943_);
v_a_945_ = lean_ctor_get(v___x_944_, 0);
if (lean_obj_tag(v_a_945_) == 0)
{
lean_object* v_a_946_; 
lean_inc_ref(v_a_945_);
lean_dec_ref(v___x_944_);
v_a_946_ = lean_ctor_get(v_a_945_, 0);
lean_inc(v_a_946_);
lean_dec_ref_known(v_a_945_, 1);
v_e_902_ = v_a_946_;
goto v___jp_901_;
}
else
{
return v___x_944_;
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
LEAN_EXPORT lean_object* l_Lake_Usage_readReplayed___boxed(lean_object* v_dir_948_, lean_object* v_line_949_, lean_object* v_module_950_, lean_object* v_entry_951_, lean_object* v_a_952_){
_start:
{
lean_object* v_res_953_; 
v_res_953_ = l_Lake_Usage_readReplayed(v_dir_948_, v_line_949_, v_module_950_, v_entry_951_);
lean_dec_ref(v_entry_951_);
lean_dec(v_module_950_);
return v_res_953_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_exitPart(uint32_t v_code_954_){
_start:
{
lean_object* v___x_955_; lean_object* v___x_956_; lean_object* v___x_957_; lean_object* v___x_958_; lean_object* v___x_959_; lean_object* v___x_960_; lean_object* v___x_961_; 
v___x_955_ = ((lean_object*)(l_Lake_Usage_recordAccepted___closed__6));
v___x_956_ = lean_uint32_to_nat(v_code_954_);
v___x_957_ = l_Nat_reprFast(v___x_956_);
v___x_958_ = lean_string_to_utf8(v___x_957_);
v___x_959_ = l_Lake_sha256Bytes(v___x_958_);
lean_dec_ref(v___x_958_);
v___x_960_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_960_, 0, v___x_959_);
v___x_961_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_961_, 0, v___x_955_);
lean_ctor_set(v___x_961_, 1, v___x_960_);
return v___x_961_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_exitPart___boxed(lean_object* v_code_962_){
_start:
{
uint32_t v_code_boxed_963_; lean_object* v_res_964_; 
v_code_boxed_963_ = lean_unbox_uint32(v_code_962_);
lean_dec(v_code_962_);
v_res_964_ = l_Lake_Usage_exitPart(v_code_boxed_963_);
return v_res_964_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lake_Usage_MessagesResult_differ_spec__1(lean_object* v_x_965_, lean_object* v_x_966_){
_start:
{
if (lean_obj_tag(v_x_965_) == 0)
{
if (lean_obj_tag(v_x_966_) == 0)
{
uint8_t v___x_967_; 
v___x_967_ = 1;
return v___x_967_;
}
else
{
uint8_t v___x_968_; 
v___x_968_ = 0;
return v___x_968_;
}
}
else
{
if (lean_obj_tag(v_x_966_) == 0)
{
uint8_t v___x_969_; 
v___x_969_ = 0;
return v___x_969_;
}
else
{
lean_object* v_val_970_; lean_object* v_val_971_; uint8_t v___x_972_; 
v_val_970_ = lean_ctor_get(v_x_965_, 0);
v_val_971_ = lean_ctor_get(v_x_966_, 0);
v___x_972_ = l_Lake_instBEqSha256_beq(v_val_970_, v_val_971_);
return v___x_972_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lake_Usage_MessagesResult_differ_spec__1___boxed(lean_object* v_x_973_, lean_object* v_x_974_){
_start:
{
uint8_t v_res_975_; lean_object* v_r_976_; 
v_res_975_ = l_instBEqOption_beq___at___00Lake_Usage_MessagesResult_differ_spec__1(v_x_973_, v_x_974_);
lean_dec(v_x_974_);
lean_dec(v_x_973_);
v_r_976_ = lean_box(v_res_975_);
return v_r_976_;
}
}
LEAN_EXPORT lean_object* l_List_eraseDups___at___00Lake_Usage_MessagesResult_differ_spec__3(lean_object* v_as_978_){
_start:
{
lean_object* v___f_979_; lean_object* v___x_980_; 
v___f_979_ = ((lean_object*)(l_List_eraseDups___at___00Lake_Usage_MessagesResult_differ_spec__3___closed__0));
v___x_980_ = l_List_eraseDupsBy___redArg(v___f_979_, v_as_978_);
return v___x_980_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_MessagesResult_differ_spec__2(size_t v_sz_981_, size_t v_i_982_, lean_object* v_bs_983_){
_start:
{
uint8_t v___x_984_; 
v___x_984_ = lean_usize_dec_lt(v_i_982_, v_sz_981_);
if (v___x_984_ == 0)
{
return v_bs_983_;
}
else
{
lean_object* v_v_985_; lean_object* v_fst_986_; lean_object* v___x_987_; lean_object* v_bs_x27_988_; size_t v___x_989_; size_t v___x_990_; lean_object* v___x_991_; 
v_v_985_ = lean_array_uget_borrowed(v_bs_983_, v_i_982_);
v_fst_986_ = lean_ctor_get(v_v_985_, 0);
lean_inc(v_fst_986_);
v___x_987_ = lean_unsigned_to_nat(0u);
v_bs_x27_988_ = lean_array_uset(v_bs_983_, v_i_982_, v___x_987_);
v___x_989_ = ((size_t)1ULL);
v___x_990_ = lean_usize_add(v_i_982_, v___x_989_);
v___x_991_ = lean_array_uset(v_bs_x27_988_, v_i_982_, v_fst_986_);
v_i_982_ = v___x_990_;
v_bs_983_ = v___x_991_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_MessagesResult_differ_spec__2___boxed(lean_object* v_sz_993_, lean_object* v_i_994_, lean_object* v_bs_995_){
_start:
{
size_t v_sz_boxed_996_; size_t v_i_boxed_997_; lean_object* v_res_998_; 
v_sz_boxed_996_ = lean_unbox_usize(v_sz_993_);
lean_dec(v_sz_993_);
v_i_boxed_997_ = lean_unbox_usize(v_i_994_);
lean_dec(v_i_994_);
v_res_998_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_MessagesResult_differ_spec__2(v_sz_boxed_996_, v_i_boxed_997_, v_bs_995_);
return v_res_998_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_MessagesResult_differ_spec__0(lean_object* v_p_1002_, lean_object* v_as_1003_, size_t v_sz_1004_, size_t v_i_1005_, lean_object* v_b_1006_){
_start:
{
uint8_t v___x_1007_; 
v___x_1007_ = lean_usize_dec_lt(v_i_1005_, v_sz_1004_);
if (v___x_1007_ == 0)
{
lean_inc_ref(v_b_1006_);
return v_b_1006_;
}
else
{
lean_object* v_a_1008_; lean_object* v_fst_1009_; lean_object* v_snd_1010_; lean_object* v___x_1012_; uint8_t v_isShared_1013_; uint8_t v_isSharedCheck_1025_; 
v_a_1008_ = lean_array_uget(v_as_1003_, v_i_1005_);
v_fst_1009_ = lean_ctor_get(v_a_1008_, 0);
v_snd_1010_ = lean_ctor_get(v_a_1008_, 1);
v_isSharedCheck_1025_ = !lean_is_exclusive(v_a_1008_);
if (v_isSharedCheck_1025_ == 0)
{
v___x_1012_ = v_a_1008_;
v_isShared_1013_ = v_isSharedCheck_1025_;
goto v_resetjp_1011_;
}
else
{
lean_inc(v_snd_1010_);
lean_inc(v_fst_1009_);
lean_dec(v_a_1008_);
v___x_1012_ = lean_box(0);
v_isShared_1013_ = v_isSharedCheck_1025_;
goto v_resetjp_1011_;
}
v_resetjp_1011_:
{
lean_object* v___x_1014_; uint8_t v___x_1015_; 
v___x_1014_ = lean_box(0);
v___x_1015_ = lean_string_dec_eq(v_fst_1009_, v_p_1002_);
lean_dec(v_fst_1009_);
if (v___x_1015_ == 0)
{
lean_object* v___x_1016_; size_t v___x_1017_; size_t v___x_1018_; 
lean_del_object(v___x_1012_);
lean_dec(v_snd_1010_);
v___x_1016_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_MessagesResult_differ_spec__0___closed__0));
v___x_1017_ = ((size_t)1ULL);
v___x_1018_ = lean_usize_add(v_i_1005_, v___x_1017_);
v_i_1005_ = v___x_1018_;
v_b_1006_ = v___x_1016_;
goto _start;
}
else
{
lean_object* v___x_1020_; lean_object* v___x_1021_; lean_object* v___x_1023_; 
v___x_1020_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1020_, 0, v_snd_1010_);
v___x_1021_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1021_, 0, v___x_1020_);
if (v_isShared_1013_ == 0)
{
lean_ctor_set(v___x_1012_, 1, v___x_1014_);
lean_ctor_set(v___x_1012_, 0, v___x_1021_);
v___x_1023_ = v___x_1012_;
goto v_reusejp_1022_;
}
else
{
lean_object* v_reuseFailAlloc_1024_; 
v_reuseFailAlloc_1024_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1024_, 0, v___x_1021_);
lean_ctor_set(v_reuseFailAlloc_1024_, 1, v___x_1014_);
v___x_1023_ = v_reuseFailAlloc_1024_;
goto v_reusejp_1022_;
}
v_reusejp_1022_:
{
return v___x_1023_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_MessagesResult_differ_spec__0___boxed(lean_object* v_p_1026_, lean_object* v_as_1027_, lean_object* v_sz_1028_, lean_object* v_i_1029_, lean_object* v_b_1030_){
_start:
{
size_t v_sz_boxed_1031_; size_t v_i_boxed_1032_; lean_object* v_res_1033_; 
v_sz_boxed_1031_ = lean_unbox_usize(v_sz_1028_);
lean_dec(v_sz_1028_);
v_i_boxed_1032_ = lean_unbox_usize(v_i_1029_);
lean_dec(v_i_1029_);
v_res_1033_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_MessagesResult_differ_spec__0(v_p_1026_, v_as_1027_, v_sz_boxed_1031_, v_i_boxed_1032_, v_b_1030_);
lean_dec_ref(v_b_1030_);
lean_dec_ref(v_as_1027_);
lean_dec_ref(v_p_1026_);
return v_res_1033_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_MessagesResult_differ_spec__4___lam__0(lean_object* v_r_1034_, lean_object* v_p_1035_){
_start:
{
lean_object* v___x_1036_; lean_object* v___x_1037_; size_t v_sz_1038_; size_t v___x_1039_; lean_object* v___x_1040_; lean_object* v_fst_1041_; 
v___x_1036_ = lean_box(0);
v___x_1037_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_MessagesResult_differ_spec__0___closed__0));
v_sz_1038_ = lean_array_size(v_r_1034_);
v___x_1039_ = ((size_t)0ULL);
v___x_1040_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_MessagesResult_differ_spec__0(v_p_1035_, v_r_1034_, v_sz_1038_, v___x_1039_, v___x_1037_);
v_fst_1041_ = lean_ctor_get(v___x_1040_, 0);
lean_inc(v_fst_1041_);
lean_dec_ref(v___x_1040_);
if (lean_obj_tag(v_fst_1041_) == 0)
{
return v___x_1036_;
}
else
{
lean_object* v_val_1042_; 
v_val_1042_ = lean_ctor_get(v_fst_1041_, 0);
lean_inc(v_val_1042_);
lean_dec_ref_known(v_fst_1041_, 1);
if (lean_obj_tag(v_val_1042_) == 0)
{
return v___x_1036_;
}
else
{
lean_object* v_val_1043_; 
v_val_1043_ = lean_ctor_get(v_val_1042_, 0);
lean_inc(v_val_1043_);
lean_dec_ref_known(v_val_1042_, 1);
return v_val_1043_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_MessagesResult_differ_spec__4___lam__0___boxed(lean_object* v_r_1044_, lean_object* v_p_1045_){
_start:
{
lean_object* v_res_1046_; 
v_res_1046_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_MessagesResult_differ_spec__4___lam__0(v_r_1044_, v_p_1045_);
lean_dec_ref(v_p_1045_);
lean_dec_ref(v_r_1044_);
return v_res_1046_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_MessagesResult_differ_spec__4(lean_object* v_a_1047_, lean_object* v_b_1048_, lean_object* v_as_1049_, size_t v_i_1050_, size_t v_stop_1051_, lean_object* v_b_1052_){
_start:
{
lean_object* v___y_1054_; uint8_t v___x_1058_; 
v___x_1058_ = lean_usize_dec_eq(v_i_1050_, v_stop_1051_);
if (v___x_1058_ == 0)
{
lean_object* v___x_1059_; lean_object* v___x_1060_; lean_object* v___x_1061_; uint8_t v___x_1062_; 
v___x_1059_ = lean_array_uget_borrowed(v_as_1049_, v_i_1050_);
v___x_1060_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_MessagesResult_differ_spec__4___lam__0(v_a_1047_, v___x_1059_);
v___x_1061_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_MessagesResult_differ_spec__4___lam__0(v_b_1048_, v___x_1059_);
v___x_1062_ = l_instBEqOption_beq___at___00Lake_Usage_MessagesResult_differ_spec__1(v___x_1060_, v___x_1061_);
lean_dec(v___x_1061_);
lean_dec(v___x_1060_);
if (v___x_1062_ == 0)
{
lean_object* v___x_1063_; 
lean_inc(v___x_1059_);
v___x_1063_ = lean_array_push(v_b_1052_, v___x_1059_);
v___y_1054_ = v___x_1063_;
goto v___jp_1053_;
}
else
{
v___y_1054_ = v_b_1052_;
goto v___jp_1053_;
}
}
else
{
return v_b_1052_;
}
v___jp_1053_:
{
size_t v___x_1055_; size_t v___x_1056_; 
v___x_1055_ = ((size_t)1ULL);
v___x_1056_ = lean_usize_add(v_i_1050_, v___x_1055_);
v_i_1050_ = v___x_1056_;
v_b_1052_ = v___y_1054_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_MessagesResult_differ_spec__4___boxed(lean_object* v_a_1064_, lean_object* v_b_1065_, lean_object* v_as_1066_, lean_object* v_i_1067_, lean_object* v_stop_1068_, lean_object* v_b_1069_){
_start:
{
size_t v_i_boxed_1070_; size_t v_stop_boxed_1071_; lean_object* v_res_1072_; 
v_i_boxed_1070_ = lean_unbox_usize(v_i_1067_);
lean_dec(v_i_1067_);
v_stop_boxed_1071_ = lean_unbox_usize(v_stop_1068_);
lean_dec(v_stop_1068_);
v_res_1072_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_MessagesResult_differ_spec__4(v_a_1064_, v_b_1065_, v_as_1066_, v_i_boxed_1070_, v_stop_boxed_1071_, v_b_1069_);
lean_dec_ref(v_as_1066_);
lean_dec_ref(v_b_1065_);
lean_dec_ref(v_a_1064_);
return v_res_1072_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_MessagesResult_differ(lean_object* v_a_1075_, lean_object* v_b_1076_){
_start:
{
lean_object* v___x_1077_; size_t v_sz_1078_; size_t v___x_1079_; lean_object* v___x_1080_; lean_object* v___x_1081_; lean_object* v___x_1082_; lean_object* v_names_1083_; lean_object* v___x_1084_; lean_object* v___x_1085_; lean_object* v___x_1086_; uint8_t v___x_1087_; 
lean_inc_ref(v_a_1075_);
v___x_1077_ = l_Array_append___redArg(v_a_1075_, v_b_1076_);
v_sz_1078_ = lean_array_size(v___x_1077_);
v___x_1079_ = ((size_t)0ULL);
v___x_1080_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_MessagesResult_differ_spec__2(v_sz_1078_, v___x_1079_, v___x_1077_);
v___x_1081_ = lean_array_to_list(v___x_1080_);
v___x_1082_ = l_List_eraseDups___at___00Lake_Usage_MessagesResult_differ_spec__3(v___x_1081_);
v_names_1083_ = lean_array_mk(v___x_1082_);
v___x_1084_ = lean_unsigned_to_nat(0u);
v___x_1085_ = lean_array_get_size(v_names_1083_);
v___x_1086_ = ((lean_object*)(l_Lake_Usage_MessagesResult_differ___closed__0));
v___x_1087_ = lean_nat_dec_lt(v___x_1084_, v___x_1085_);
if (v___x_1087_ == 0)
{
lean_dec_ref(v_names_1083_);
lean_dec_ref(v_a_1075_);
return v___x_1086_;
}
else
{
size_t v___x_1088_; lean_object* v___x_1089_; 
v___x_1088_ = lean_usize_of_nat(v___x_1085_);
v___x_1089_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_MessagesResult_differ_spec__4(v_a_1075_, v_b_1076_, v_names_1083_, v___x_1079_, v___x_1088_, v___x_1086_);
lean_dec_ref(v_names_1083_);
lean_dec_ref(v_a_1075_);
return v___x_1089_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_MessagesResult_differ___boxed(lean_object* v_a_1090_, lean_object* v_b_1091_){
_start:
{
lean_object* v_res_1092_; 
v_res_1092_ = l_Lake_Usage_MessagesResult_differ(v_a_1090_, v_b_1091_);
lean_dec_ref(v_b_1091_);
return v_res_1092_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_Usage_judgeMessages_spec__0_spec__0(lean_object* v_a_1093_, lean_object* v_as_1094_, size_t v_i_1095_, size_t v_stop_1096_){
_start:
{
uint8_t v___x_1097_; 
v___x_1097_ = lean_usize_dec_eq(v_i_1095_, v_stop_1096_);
if (v___x_1097_ == 0)
{
lean_object* v___x_1098_; uint8_t v___x_1099_; 
v___x_1098_ = lean_array_uget_borrowed(v_as_1094_, v_i_1095_);
v___x_1099_ = lean_string_dec_eq(v_a_1093_, v___x_1098_);
if (v___x_1099_ == 0)
{
size_t v___x_1100_; size_t v___x_1101_; 
v___x_1100_ = ((size_t)1ULL);
v___x_1101_ = lean_usize_add(v_i_1095_, v___x_1100_);
v_i_1095_ = v___x_1101_;
goto _start;
}
else
{
return v___x_1099_;
}
}
else
{
uint8_t v___x_1103_; 
v___x_1103_ = 0;
return v___x_1103_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_Usage_judgeMessages_spec__0_spec__0___boxed(lean_object* v_a_1104_, lean_object* v_as_1105_, lean_object* v_i_1106_, lean_object* v_stop_1107_){
_start:
{
size_t v_i_boxed_1108_; size_t v_stop_boxed_1109_; uint8_t v_res_1110_; lean_object* v_r_1111_; 
v_i_boxed_1108_ = lean_unbox_usize(v_i_1106_);
lean_dec(v_i_1106_);
v_stop_boxed_1109_ = lean_unbox_usize(v_stop_1107_);
lean_dec(v_stop_1107_);
v_res_1110_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_Usage_judgeMessages_spec__0_spec__0(v_a_1104_, v_as_1105_, v_i_boxed_1108_, v_stop_boxed_1109_);
lean_dec_ref(v_as_1105_);
lean_dec_ref(v_a_1104_);
v_r_1111_ = lean_box(v_res_1110_);
return v_r_1111_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00Lake_Usage_judgeMessages_spec__0(lean_object* v_as_1112_, lean_object* v_a_1113_){
_start:
{
lean_object* v___x_1114_; lean_object* v___x_1115_; uint8_t v___x_1116_; 
v___x_1114_ = lean_unsigned_to_nat(0u);
v___x_1115_ = lean_array_get_size(v_as_1112_);
v___x_1116_ = lean_nat_dec_lt(v___x_1114_, v___x_1115_);
if (v___x_1116_ == 0)
{
return v___x_1116_;
}
else
{
size_t v___x_1117_; size_t v___x_1118_; uint8_t v___x_1119_; 
v___x_1117_ = ((size_t)0ULL);
v___x_1118_ = lean_usize_of_nat(v___x_1115_);
v___x_1119_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_Usage_judgeMessages_spec__0_spec__0(v_a_1113_, v_as_1112_, v___x_1117_, v___x_1118_);
return v___x_1119_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00Lake_Usage_judgeMessages_spec__0___boxed(lean_object* v_as_1120_, lean_object* v_a_1121_){
_start:
{
uint8_t v_res_1122_; lean_object* v_r_1123_; 
v_res_1122_ = l_Array_contains___at___00Lake_Usage_judgeMessages_spec__0(v_as_1120_, v_a_1121_);
lean_dec_ref(v_a_1121_);
lean_dec_ref(v_as_1120_);
v_r_1123_ = lean_box(v_res_1122_);
return v_r_1123_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_judgeMessages_spec__1(lean_object* v_d1_1124_, lean_object* v_as_1125_, size_t v_i_1126_, size_t v_stop_1127_, lean_object* v_b_1128_){
_start:
{
lean_object* v___y_1130_; uint8_t v___x_1134_; 
v___x_1134_ = lean_usize_dec_eq(v_i_1126_, v_stop_1127_);
if (v___x_1134_ == 0)
{
lean_object* v___x_1135_; uint8_t v___x_1136_; 
v___x_1135_ = lean_array_uget_borrowed(v_as_1125_, v_i_1126_);
v___x_1136_ = l_Array_contains___at___00Lake_Usage_judgeMessages_spec__0(v_d1_1124_, v___x_1135_);
if (v___x_1136_ == 0)
{
v___y_1130_ = v_b_1128_;
goto v___jp_1129_;
}
else
{
lean_object* v___x_1137_; 
lean_inc(v___x_1135_);
v___x_1137_ = lean_array_push(v_b_1128_, v___x_1135_);
v___y_1130_ = v___x_1137_;
goto v___jp_1129_;
}
}
else
{
return v_b_1128_;
}
v___jp_1129_:
{
size_t v___x_1131_; size_t v___x_1132_; 
v___x_1131_ = ((size_t)1ULL);
v___x_1132_ = lean_usize_add(v_i_1126_, v___x_1131_);
v_i_1126_ = v___x_1132_;
v_b_1128_ = v___y_1130_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_judgeMessages_spec__1___boxed(lean_object* v_d1_1138_, lean_object* v_as_1139_, lean_object* v_i_1140_, lean_object* v_stop_1141_, lean_object* v_b_1142_){
_start:
{
size_t v_i_boxed_1143_; size_t v_stop_boxed_1144_; lean_object* v_res_1145_; 
v_i_boxed_1143_ = lean_unbox_usize(v_i_1140_);
lean_dec(v_i_1140_);
v_stop_boxed_1144_ = lean_unbox_usize(v_stop_1141_);
lean_dec(v_stop_1141_);
v_res_1145_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_judgeMessages_spec__1(v_d1_1138_, v_as_1139_, v_i_boxed_1143_, v_stop_boxed_1144_, v_b_1142_);
lean_dec_ref(v_as_1139_);
lean_dec_ref(v_d1_1138_);
return v_res_1145_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_judgeMessages(lean_object* v_kept_1153_, lean_object* v_first_1154_, lean_object* v_more_x3f_1155_){
_start:
{
lean_object* v_d1_1156_; 
lean_inc_ref(v_kept_1153_);
v_d1_1156_ = l_Lake_Usage_MessagesResult_differ(v_kept_1153_, v_first_1154_);
if (lean_obj_tag(v_more_x3f_1155_) == 0)
{
lean_object* v___x_1157_; lean_object* v___x_1158_; uint8_t v___x_1159_; 
lean_dec_ref(v_kept_1153_);
v___x_1157_ = lean_array_get_size(v_d1_1156_);
v___x_1158_ = lean_unsigned_to_nat(0u);
v___x_1159_ = lean_nat_dec_eq(v___x_1157_, v___x_1158_);
if (v___x_1159_ == 0)
{
lean_object* v___x_1160_; lean_object* v___x_1161_; 
v___x_1160_ = ((lean_object*)(l_Lake_Usage_judgeMessages___closed__0));
v___x_1161_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1161_, 0, v___x_1160_);
lean_ctor_set(v___x_1161_, 1, v_d1_1156_);
return v___x_1161_;
}
else
{
lean_object* v___x_1162_; 
lean_dec_ref(v_d1_1156_);
v___x_1162_ = ((lean_object*)(l_Lake_Usage_judgeMessages___closed__2));
return v___x_1162_;
}
}
else
{
lean_object* v_val_1163_; lean_object* v_fst_1164_; lean_object* v_snd_1165_; lean_object* v___x_1167_; uint8_t v_isShared_1168_; uint8_t v_isSharedCheck_1197_; 
v_val_1163_ = lean_ctor_get(v_more_x3f_1155_, 0);
lean_inc(v_val_1163_);
lean_dec_ref_known(v_more_x3f_1155_, 1);
v_fst_1164_ = lean_ctor_get(v_val_1163_, 0);
v_snd_1165_ = lean_ctor_get(v_val_1163_, 1);
v_isSharedCheck_1197_ = !lean_is_exclusive(v_val_1163_);
if (v_isSharedCheck_1197_ == 0)
{
v___x_1167_ = v_val_1163_;
v_isShared_1168_ = v_isSharedCheck_1197_;
goto v_resetjp_1166_;
}
else
{
lean_inc(v_snd_1165_);
lean_inc(v_fst_1164_);
lean_dec(v_val_1163_);
v___x_1167_ = lean_box(0);
v_isShared_1168_ = v_isSharedCheck_1197_;
goto v_resetjp_1166_;
}
v_resetjp_1166_:
{
lean_object* v_between_1169_; lean_object* v_again_1170_; lean_object* v___y_1182_; lean_object* v___x_1190_; lean_object* v___x_1191_; lean_object* v___x_1192_; uint8_t v___x_1193_; 
lean_inc(v_fst_1164_);
v_between_1169_ = l_Lake_Usage_MessagesResult_differ(v_fst_1164_, v_snd_1165_);
lean_dec(v_snd_1165_);
v_again_1170_ = l_Lake_Usage_MessagesResult_differ(v_kept_1153_, v_fst_1164_);
lean_dec(v_fst_1164_);
v___x_1190_ = lean_unsigned_to_nat(0u);
v___x_1191_ = lean_array_get_size(v_again_1170_);
v___x_1192_ = ((lean_object*)(l_Lake_Usage_MessagesResult_differ___closed__0));
v___x_1193_ = lean_nat_dec_lt(v___x_1190_, v___x_1191_);
if (v___x_1193_ == 0)
{
v___y_1182_ = v___x_1192_;
goto v___jp_1181_;
}
else
{
size_t v___x_1194_; size_t v___x_1195_; lean_object* v___x_1196_; 
v___x_1194_ = ((size_t)0ULL);
v___x_1195_ = lean_usize_of_nat(v___x_1191_);
v___x_1196_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_judgeMessages_spec__1(v_d1_1156_, v_again_1170_, v___x_1194_, v___x_1195_, v___x_1192_);
v___y_1182_ = v___x_1196_;
goto v___jp_1181_;
}
v___jp_1171_:
{
lean_object* v___x_1172_; lean_object* v___x_1173_; lean_object* v___x_1174_; lean_object* v___x_1175_; lean_object* v___x_1176_; lean_object* v___x_1177_; lean_object* v___x_1179_; 
v___x_1172_ = ((lean_object*)(l_Lake_Usage_judgeMessages___closed__3));
v___x_1173_ = l_Array_append___redArg(v_d1_1156_, v_between_1169_);
lean_dec_ref(v_between_1169_);
v___x_1174_ = l_Array_append___redArg(v___x_1173_, v_again_1170_);
lean_dec_ref(v_again_1170_);
v___x_1175_ = lean_array_to_list(v___x_1174_);
v___x_1176_ = l_List_eraseDups___at___00Lake_Usage_MessagesResult_differ_spec__3(v___x_1175_);
v___x_1177_ = lean_array_mk(v___x_1176_);
if (v_isShared_1168_ == 0)
{
lean_ctor_set(v___x_1167_, 1, v___x_1177_);
lean_ctor_set(v___x_1167_, 0, v___x_1172_);
v___x_1179_ = v___x_1167_;
goto v_reusejp_1178_;
}
else
{
lean_object* v_reuseFailAlloc_1180_; 
v_reuseFailAlloc_1180_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1180_, 0, v___x_1172_);
lean_ctor_set(v_reuseFailAlloc_1180_, 1, v___x_1177_);
v___x_1179_ = v_reuseFailAlloc_1180_;
goto v_reusejp_1178_;
}
v_reusejp_1178_:
{
return v___x_1179_;
}
}
v___jp_1181_:
{
lean_object* v___x_1183_; lean_object* v___x_1184_; uint8_t v___x_1185_; 
v___x_1183_ = lean_array_get_size(v_between_1169_);
v___x_1184_ = lean_unsigned_to_nat(0u);
v___x_1185_ = lean_nat_dec_eq(v___x_1183_, v___x_1184_);
if (v___x_1185_ == 0)
{
lean_dec_ref(v___y_1182_);
goto v___jp_1171_;
}
else
{
lean_object* v___x_1186_; uint8_t v___x_1187_; 
v___x_1186_ = lean_array_get_size(v___y_1182_);
v___x_1187_ = lean_nat_dec_eq(v___x_1186_, v___x_1184_);
if (v___x_1187_ == 0)
{
lean_object* v___x_1188_; lean_object* v___x_1189_; 
lean_dec_ref(v_again_1170_);
lean_dec_ref(v_between_1169_);
lean_del_object(v___x_1167_);
lean_dec_ref(v_d1_1156_);
v___x_1188_ = ((lean_object*)(l_Lake_Usage_judgeMessages___closed__4));
v___x_1189_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1189_, 0, v___x_1188_);
lean_ctor_set(v___x_1189_, 1, v___y_1182_);
return v___x_1189_;
}
else
{
lean_dec_ref(v___y_1182_);
goto v___jp_1171_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_judgeMessages___boxed(lean_object* v_kept_1198_, lean_object* v_first_1199_, lean_object* v_more_x3f_1200_){
_start:
{
lean_object* v_res_1201_; 
v_res_1201_ = l_Lake_Usage_judgeMessages(v_kept_1198_, v_first_1199_, v_more_x3f_1200_);
lean_dec_ref(v_first_1199_);
return v_res_1201_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lake_Usage_messagesClass_spec__0___redArg(lean_object* v_xs_1204_, lean_object* v_ys_1205_, lean_object* v_x_1206_){
_start:
{
lean_object* v_zero_1207_; uint8_t v_isZero_1208_; 
v_zero_1207_ = lean_unsigned_to_nat(0u);
v_isZero_1208_ = lean_nat_dec_eq(v_x_1206_, v_zero_1207_);
if (v_isZero_1208_ == 1)
{
lean_dec(v_x_1206_);
return v_isZero_1208_;
}
else
{
lean_object* v_one_1209_; lean_object* v_n_1210_; lean_object* v___x_1211_; lean_object* v___x_1212_; uint8_t v___x_1213_; 
v_one_1209_ = lean_unsigned_to_nat(1u);
v_n_1210_ = lean_nat_sub(v_x_1206_, v_one_1209_);
lean_dec(v_x_1206_);
v___x_1211_ = lean_array_fget_borrowed(v_xs_1204_, v_n_1210_);
v___x_1212_ = lean_array_fget_borrowed(v_ys_1205_, v_n_1210_);
v___x_1213_ = lean_string_dec_eq(v___x_1211_, v___x_1212_);
if (v___x_1213_ == 0)
{
lean_dec(v_n_1210_);
return v___x_1213_;
}
else
{
v_x_1206_ = v_n_1210_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lake_Usage_messagesClass_spec__0___redArg___boxed(lean_object* v_xs_1215_, lean_object* v_ys_1216_, lean_object* v_x_1217_){
_start:
{
uint8_t v_res_1218_; lean_object* v_r_1219_; 
v_res_1218_ = l_Array_isEqvAux___at___00Lake_Usage_messagesClass_spec__0___redArg(v_xs_1215_, v_ys_1216_, v_x_1217_);
lean_dec_ref(v_ys_1216_);
lean_dec_ref(v_xs_1215_);
v_r_1219_ = lean_box(v_res_1218_);
return v_r_1219_;
}
}
static lean_object* _init_l_Lake_Usage_messagesClass___closed__1(void){
_start:
{
lean_object* v___x_1224_; lean_object* v___x_1225_; 
v___x_1224_ = ((lean_object*)(l_Lake_Usage_messagesClass___closed__0));
v___x_1225_ = lean_array_get_size(v___x_1224_);
return v___x_1225_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_messagesClass(lean_object* v_verdict_1226_, lean_object* v_parts_1227_){
_start:
{
lean_object* v___x_1228_; uint8_t v___x_1229_; 
v___x_1228_ = ((lean_object*)(l_Lake_Usage_judgeMessages___closed__4));
v___x_1229_ = lean_string_dec_eq(v_verdict_1226_, v___x_1228_);
if (v___x_1229_ == 0)
{
lean_inc_ref(v_verdict_1226_);
return v_verdict_1226_;
}
else
{
lean_object* v___x_1230_; lean_object* v___x_1231_; lean_object* v___x_1232_; uint8_t v___x_1233_; 
v___x_1230_ = ((lean_object*)(l_Lake_Usage_messagesClass___closed__0));
v___x_1231_ = lean_array_get_size(v_parts_1227_);
v___x_1232_ = lean_obj_once(&l_Lake_Usage_messagesClass___closed__1, &l_Lake_Usage_messagesClass___closed__1_once, _init_l_Lake_Usage_messagesClass___closed__1);
v___x_1233_ = lean_nat_dec_eq(v___x_1231_, v___x_1232_);
if (v___x_1233_ == 0)
{
lean_inc_ref(v_verdict_1226_);
return v_verdict_1226_;
}
else
{
uint8_t v___x_1234_; 
v___x_1234_ = l_Array_isEqvAux___at___00Lake_Usage_messagesClass_spec__0___redArg(v_parts_1227_, v___x_1230_, v___x_1231_);
if (v___x_1234_ == 0)
{
lean_inc_ref(v_verdict_1226_);
return v_verdict_1226_;
}
else
{
lean_object* v___x_1235_; 
v___x_1235_ = ((lean_object*)(l_Lake_Usage_messagesAlone___closed__0));
return v___x_1235_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_messagesClass___boxed(lean_object* v_verdict_1236_, lean_object* v_parts_1237_){
_start:
{
lean_object* v_res_1238_; 
v_res_1238_ = l_Lake_Usage_messagesClass(v_verdict_1236_, v_parts_1237_);
lean_dec_ref(v_parts_1237_);
lean_dec_ref(v_verdict_1236_);
return v_res_1238_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lake_Usage_messagesClass_spec__0(lean_object* v_xs_1239_, lean_object* v_ys_1240_, lean_object* v_hsz_1241_, lean_object* v_x_1242_, lean_object* v_x_1243_){
_start:
{
uint8_t v___x_1244_; 
v___x_1244_ = l_Array_isEqvAux___at___00Lake_Usage_messagesClass_spec__0___redArg(v_xs_1239_, v_ys_1240_, v_x_1242_);
return v___x_1244_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lake_Usage_messagesClass_spec__0___boxed(lean_object* v_xs_1245_, lean_object* v_ys_1246_, lean_object* v_hsz_1247_, lean_object* v_x_1248_, lean_object* v_x_1249_){
_start:
{
uint8_t v_res_1250_; lean_object* v_r_1251_; 
v_res_1250_ = l_Array_isEqvAux___at___00Lake_Usage_messagesClass_spec__0(v_xs_1245_, v_ys_1246_, v_hsz_1247_, v_x_1248_, v_x_1249_);
lean_dec_ref(v_ys_1246_);
lean_dec_ref(v_xs_1245_);
v_r_1251_ = lean_box(v_res_1250_);
return v_r_1251_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_messagesCause_x3f(lean_object* v_verdict_1262_, lean_object* v_parts_1263_, uint8_t v_replayProved_1264_){
_start:
{
lean_object* v___x_1265_; uint8_t v___x_1266_; 
v___x_1265_ = ((lean_object*)(l_Lake_Usage_recordReplayed___closed__2));
v___x_1266_ = l_Array_contains___at___00Lake_Usage_judgeMessages_spec__0(v_parts_1263_, v___x_1265_);
if (v___x_1266_ == 0)
{
lean_object* v___x_1267_; 
v___x_1267_ = lean_box(0);
return v___x_1267_;
}
else
{
if (v_replayProved_1264_ == 0)
{
lean_object* v___x_1268_; 
v___x_1268_ = ((lean_object*)(l_Lake_Usage_messagesCause_x3f___closed__1));
return v___x_1268_;
}
else
{
lean_object* v___x_1269_; uint8_t v___x_1270_; 
v___x_1269_ = ((lean_object*)(l_Lake_Usage_judgeMessages___closed__3));
v___x_1270_ = lean_string_dec_eq(v_verdict_1262_, v___x_1269_);
if (v___x_1270_ == 0)
{
lean_object* v___x_1271_; 
v___x_1271_ = ((lean_object*)(l_Lake_Usage_messagesCause_x3f___closed__2));
return v___x_1271_;
}
else
{
lean_object* v___x_1272_; 
v___x_1272_ = ((lean_object*)(l_Lake_Usage_messagesCause_x3f___closed__4));
return v___x_1272_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_messagesCause_x3f___boxed(lean_object* v_verdict_1273_, lean_object* v_parts_1274_, lean_object* v_replayProved_1275_){
_start:
{
uint8_t v_replayProved_boxed_1276_; lean_object* v_res_1277_; 
v_replayProved_boxed_1276_ = lean_unbox(v_replayProved_1275_);
v_res_1277_ = l_Lake_Usage_messagesCause_x3f(v_verdict_1273_, v_parts_1274_, v_replayProved_boxed_1276_);
lean_dec_ref(v_parts_1274_);
lean_dec_ref(v_verdict_1273_);
return v_res_1277_;
}
}
lean_object* runtime_initialize_Lake_Util_Log(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Sha256(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Usage_Contracts(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Actions(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Usage_Store(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Json_Printer(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Json_Parser(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Legacy(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_Usage_Messages(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Util_Log(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Sha256(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Usage_Contracts(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Actions(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Usage_Store(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Json_Printer(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Json_Parser(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Legacy(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l___private_Lake_Build_Usage_Messages_0__Lake_Usage_messagesVersion = _init_l___private_Lake_Build_Usage_Messages_0__Lake_Usage_messagesVersion();
lean_mark_persistent(l___private_Lake_Build_Usage_Messages_0__Lake_Usage_messagesVersion);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_Usage_Messages(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Util_Log(uint8_t builtin);
lean_object* initialize_Lake_Util_Sha256(uint8_t builtin);
lean_object* initialize_Lake_Build_Usage_Contracts(uint8_t builtin);
lean_object* initialize_Lake_Build_Actions(uint8_t builtin);
lean_object* initialize_Lake_Build_Usage_Store(uint8_t builtin);
lean_object* initialize_Lean_Data_Json_Printer(uint8_t builtin);
lean_object* initialize_Lean_Data_Json_Parser(uint8_t builtin);
lean_object* initialize_Init_Data_String_Legacy(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_Usage_Messages(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Util_Log(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Sha256(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Usage_Contracts(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Actions(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Usage_Store(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Json_Printer(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Json_Parser(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Legacy(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Usage_Messages(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_Usage_Messages(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_Usage_Messages(builtin);
}
#ifdef __cplusplus
}
#endif
