// Lean compiler output
// Module: Lean.Util.ToolchainDigest
// Imports: public import Init public import Std.Data.HashMap.Basic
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
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* l_IO_FS_readFile(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_String_splitOnAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* l_List_get_x3fInternal___redArg(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* l_String_toListImpl(lean_object*);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
lean_object* l_System_FilePath_join(lean_object*, lean_object*);
lean_object* lean_io_metadata(lean_object*);
lean_object* lean_uint64_to_nat(uint64_t);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* l_Int_repr(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l___private_Init_Data_List_Impl_0__List_takeTR_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
lean_object* l_List_drop___redArg(lean_object*, lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* lean_array_pop(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_List_getLast_x21___redArg(lean_object*, lean_object*);
lean_object* l_IO_FS_readBinFile(lean_object*);
lean_object* lean_byte_array_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
uint8_t lean_byte_array_uget(lean_object*, size_t);
uint8_t lean_uint8_shift_right(uint8_t, uint8_t);
lean_object* lean_uint8_to_nat(uint8_t);
uint32_t l_Nat_digitChar(lean_object*);
uint8_t lean_uint8_mod(uint8_t, uint8_t);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_string_validate_utf8(lean_object*);
lean_object* lean_string_from_utf8_unchecked(lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* l_List_head_x3f___redArg(lean_object*);
lean_object* l_List_getLast_x3f___redArg(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint64_t lean_string_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t lean_string_compare(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
uint8_t l_IO_FS_instBEqFileType_beq(uint8_t, uint8_t);
uint8_t l_IO_FS_instOrdSystemTime_ord(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_string_to_utf8(lean_object*);
lean_object* l_String_Slice_trimAscii(lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
extern uint8_t l_System_Platform_isWindows;
uint32_t lean_io_process_get_pid();
lean_object* l_System_FilePath_addExtension(lean_object*, lean_object*);
lean_object* l_IO_FS_writeFile(lean_object*, lean_object*);
lean_object* lean_io_rename(lean_object*, lean_object*);
lean_object* lean_io_remove_file(lean_object*);
lean_object* l_IO_FS_createDirAll(lean_object*);
lean_object* lean_io_realpath(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_string_mk(lean_object*);
static const lean_string_object l_Lean_Toolchain_digestFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "lib/lean/compiler-digest"};
static const lean_object* l_Lean_Toolchain_digestFile___closed__0 = (const lean_object*)&l_Lean_Toolchain_digestFile___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Toolchain_digestFile = (const lean_object*)&l_Lean_Toolchain_digestFile___closed__0_value;
static const lean_string_object l_Lean_Toolchain_manifestFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "lib/lean/compiler-digest.manifest"};
static const lean_object* l_Lean_Toolchain_manifestFile___closed__0 = (const lean_object*)&l_Lean_Toolchain_manifestFile___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Toolchain_manifestFile = (const lean_object*)&l_Lean_Toolchain_manifestFile___closed__0_value;
static const lean_string_object l_Lean_Toolchain_verifiedFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "lib/lean/compiler-digest.verified"};
static const lean_object* l_Lean_Toolchain_verifiedFile___closed__0 = (const lean_object*)&l_Lean_Toolchain_verifiedFile___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Toolchain_verifiedFile = (const lean_object*)&l_Lean_Toolchain_verifiedFile___closed__0_value;
static const lean_string_object l_Lean_Toolchain_manifestHeader___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "lean-compiler-digest-manifest 1"};
static const lean_object* l_Lean_Toolchain_manifestHeader___closed__0 = (const lean_object*)&l_Lean_Toolchain_manifestHeader___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Toolchain_manifestHeader = (const lean_object*)&l_Lean_Toolchain_manifestHeader___closed__0_value;
static const lean_string_object l_Lean_Toolchain_verifiedHeader___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "lean-compiler-digest-verified 2"};
static const lean_object* l_Lean_Toolchain_verifiedHeader___closed__0 = (const lean_object*)&l_Lean_Toolchain_verifiedHeader___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Toolchain_verifiedHeader = (const lean_object*)&l_Lean_Toolchain_verifiedHeader___closed__0_value;
lean_object* lean_toolchain_olean_stamp();
LEAN_EXPORT lean_object* l_Lean_Toolchain_oleanStamp___boxed(lean_object*);
lean_object* lean_toolchain_file_sha256(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Toolchain_fileSha256___boxed(lean_object*, lean_object*);
lean_object* lean_toolchain_file_digests(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Toolchain_fileDigests___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_toolchain_bytes_sha256(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Toolchain_bytesSha256___boxed(lean_object*);
lean_object* lean_toolchain_manifest_exact(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Toolchain_manifestExact_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint32_t l_ByteArray_foldlMUnsafe_fold___at___00Lean_Toolchain_hex_spec__0___lam__0(uint8_t);
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Lean_Toolchain_hex_spec__0___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Lean_Toolchain_hex_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Lean_Toolchain_hex_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Toolchain_hex___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_Toolchain_hex___closed__0 = (const lean_object*)&l_Lean_Toolchain_hex___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Toolchain_hex(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Toolchain_hex___boxed(lean_object*);
LEAN_EXPORT uint8_t l_List_all___at___00Lean_Toolchain_isHex_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_List_all___at___00Lean_Toolchain_isHex_spec__0___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Toolchain_isHex(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Toolchain_isHex___boxed(lean_object*, lean_object*);
static const lean_array_object l_Lean_Toolchain_stampOfDigest___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Toolchain_stampOfDigest___closed__0 = (const lean_object*)&l_Lean_Toolchain_stampOfDigest___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Toolchain_stampOfDigest(lean_object*);
static const lean_array_object l_Lean_Toolchain_instInhabitedManifest_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Toolchain_instInhabitedManifest_default___closed__0 = (const lean_object*)&l_Lean_Toolchain_instInhabitedManifest_default___closed__0_value;
static lean_once_cell_t l_Lean_Toolchain_instInhabitedManifest_default___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Toolchain_instInhabitedManifest_default___closed__1;
static lean_once_cell_t l_Lean_Toolchain_instInhabitedManifest_default___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Toolchain_instInhabitedManifest_default___closed__2;
static lean_once_cell_t l_Lean_Toolchain_instInhabitedManifest_default___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Toolchain_instInhabitedManifest_default___closed__3;
LEAN_EXPORT lean_object* l_Lean_Toolchain_instInhabitedManifest_default;
LEAN_EXPORT lean_object* l_Lean_Toolchain_instInhabitedManifest;
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Toolchain_Manifest_exact_x3f_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Toolchain_Manifest_exact_x3f_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Toolchain_Manifest_exact_x3f_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Toolchain_Manifest_exact_x3f_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Toolchain_Manifest_exact_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Toolchain_Manifest_exact_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Toolchain_Manifest_exact_x3f_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Toolchain_Manifest_exact_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Toolchain_Manifest_exact_x3f_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Toolchain_Manifest_exact_x3f_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Toolchain_Manifest_normalized_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Toolchain_Manifest_normalized_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_Toolchain_Manifest_parse_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_Toolchain_Manifest_parse_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Toolchain_Manifest_parse_spec__1_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Toolchain_Manifest_parse_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Toolchain_Manifest_parse_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Toolchain_Manifest_parse_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Toolchain_Manifest_parse_spec__1_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Toolchain_Manifest_parse_spec__1_spec__2_spec__3_spec__6___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Toolchain_Manifest_parse_spec__1_spec__2_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Toolchain_Manifest_parse_spec__1_spec__2___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Toolchain_Manifest_parse_spec__1___redArg(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "malformed githash line "};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__0_value;
static const lean_string_object l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "malformed digest line "};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__1 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__1_value;
static const lean_string_object l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "malformed line "};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__2 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__2_value;
static const lean_string_object l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\t"};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__3 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__3_value;
static const lean_string_object l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__4 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__4_value;
static const lean_string_object l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "line "};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__5 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__5_value;
static const lean_string_object l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = " is out of order"};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__6 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__6_value;
static const lean_string_object l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "githash"};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__7 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__7_value;
static const lean_string_object l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "digest"};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__8 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__8_value;
static const lean_string_object l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "-"};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__9 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__9_value;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Toolchain_Manifest_parse___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l_Lean_Toolchain_Manifest_parse___closed__0 = (const lean_object*)&l_Lean_Toolchain_Manifest_parse___closed__0_value;
static const lean_ctor_object l_Lean_Toolchain_Manifest_parse___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Toolchain_manifestHeader___closed__0_value)}};
static const lean_object* l_Lean_Toolchain_Manifest_parse___closed__1 = (const lean_object*)&l_Lean_Toolchain_Manifest_parse___closed__1_value;
static const lean_string_object l_Lean_Toolchain_Manifest_parse___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "not a manifest of format 1"};
static const lean_object* l_Lean_Toolchain_Manifest_parse___closed__2 = (const lean_object*)&l_Lean_Toolchain_Manifest_parse___closed__2_value;
static const lean_ctor_object l_Lean_Toolchain_Manifest_parse___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Toolchain_Manifest_parse___closed__2_value)}};
static const lean_object* l_Lean_Toolchain_Manifest_parse___closed__3 = (const lean_object*)&l_Lean_Toolchain_Manifest_parse___closed__3_value;
static const lean_ctor_object l_Lean_Toolchain_Manifest_parse___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Toolchain_hex___closed__0_value)}};
static const lean_object* l_Lean_Toolchain_Manifest_parse___closed__4 = (const lean_object*)&l_Lean_Toolchain_Manifest_parse___closed__4_value;
static const lean_string_object l_Lean_Toolchain_Manifest_parse___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "the manifest does not end in a newline"};
static const lean_object* l_Lean_Toolchain_Manifest_parse___closed__5 = (const lean_object*)&l_Lean_Toolchain_Manifest_parse___closed__5_value;
static const lean_ctor_object l_Lean_Toolchain_Manifest_parse___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Toolchain_Manifest_parse___closed__5_value)}};
static const lean_object* l_Lean_Toolchain_Manifest_parse___closed__6 = (const lean_object*)&l_Lean_Toolchain_Manifest_parse___closed__6_value;
static const lean_array_object l_Lean_Toolchain_Manifest_parse___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Toolchain_Manifest_parse___closed__7 = (const lean_object*)&l_Lean_Toolchain_Manifest_parse___closed__7_value;
static lean_once_cell_t l_Lean_Toolchain_Manifest_parse___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Toolchain_Manifest_parse___closed__8;
static lean_once_cell_t l_Lean_Toolchain_Manifest_parse___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Toolchain_Manifest_parse___closed__9;
static lean_once_cell_t l_Lean_Toolchain_Manifest_parse___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Toolchain_Manifest_parse___closed__10;
static const lean_string_object l_Lean_Toolchain_Manifest_parse___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "no digest line"};
static const lean_object* l_Lean_Toolchain_Manifest_parse___closed__11 = (const lean_object*)&l_Lean_Toolchain_Manifest_parse___closed__11_value;
static const lean_ctor_object l_Lean_Toolchain_Manifest_parse___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Toolchain_Manifest_parse___closed__11_value)}};
static const lean_object* l_Lean_Toolchain_Manifest_parse___closed__12 = (const lean_object*)&l_Lean_Toolchain_Manifest_parse___closed__12_value;
static const lean_string_object l_Lean_Toolchain_Manifest_parse___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "no githash line"};
static const lean_object* l_Lean_Toolchain_Manifest_parse___closed__13 = (const lean_object*)&l_Lean_Toolchain_Manifest_parse___closed__13_value;
static const lean_ctor_object l_Lean_Toolchain_Manifest_parse___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Toolchain_Manifest_parse___closed__13_value)}};
static const lean_object* l_Lean_Toolchain_Manifest_parse___closed__14 = (const lean_object*)&l_Lean_Toolchain_Manifest_parse___closed__14_value;
LEAN_EXPORT lean_object* l_Lean_Toolchain_Manifest_parse(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Toolchain_Manifest_parse___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Toolchain_Manifest_parse_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Toolchain_Manifest_parse_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Toolchain_Manifest_parse_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Toolchain_Manifest_parse_spec__1_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Toolchain_Manifest_parse_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Toolchain_Manifest_parse_spec__1_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Toolchain_Manifest_parse_spec__1_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Toolchain_Manifest_parse_spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Toolchain_Manifest_parse_spec__1_spec__2_spec__3_spec__6(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Toolchain_readManifest___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l_Lean_Toolchain_readManifest___closed__0 = (const lean_object*)&l_Lean_Toolchain_readManifest___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Toolchain_readManifest(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Toolchain_readManifest___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Toolchain_readCompilerDigest___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = " does not hold one line"};
static const lean_object* l_Lean_Toolchain_readCompilerDigest___closed__0 = (const lean_object*)&l_Lean_Toolchain_readCompilerDigest___closed__0_value;
static const lean_string_object l_Lean_Toolchain_readCompilerDigest___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = ": not 64 hex digits"};
static const lean_object* l_Lean_Toolchain_readCompilerDigest___closed__1 = (const lean_object*)&l_Lean_Toolchain_readCompilerDigest___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Toolchain_readCompilerDigest(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Toolchain_readCompilerDigest___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Basic_0__Nat_repeatTR_loop___at___00__private_Lean_Util_ToolchainDigest_0__Lean_Toolchain_stampTime_spec__0(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Util_ToolchainDigest_0__Lean_Toolchain_stampTime___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l___private_Lean_Util_ToolchainDigest_0__Lean_Toolchain_stampTime___closed__0 = (const lean_object*)&l___private_Lean_Util_ToolchainDigest_0__Lean_Toolchain_stampTime___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Util_ToolchainDigest_0__Lean_Toolchain_stampTime(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ToolchainDigest_0__Lean_Toolchain_stampTime___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Toolchain_stampOf(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Toolchain_stampOf___boxed(lean_object*, lean_object*);
static const lean_string_object l_List_any___at___00Lean_Toolchain_isCoreOutputPath_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "lib/lean/"};
static const lean_object* l_List_any___at___00Lean_Toolchain_isCoreOutputPath_spec__0___closed__0 = (const lean_object*)&l_List_any___at___00Lean_Toolchain_isCoreOutputPath_spec__0___closed__0_value;
static const lean_string_object l_List_any___at___00Lean_Toolchain_isCoreOutputPath_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "/"};
static const lean_object* l_List_any___at___00Lean_Toolchain_isCoreOutputPath_spec__0___closed__1 = (const lean_object*)&l_List_any___at___00Lean_Toolchain_isCoreOutputPath_spec__0___closed__1_value;
LEAN_EXPORT uint8_t l_List_any___at___00Lean_Toolchain_isCoreOutputPath_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_any___at___00Lean_Toolchain_isCoreOutputPath_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_any___at___00Lean_Toolchain_isCoreOutputPath_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Init"};
static const lean_object* l_List_any___at___00Lean_Toolchain_isCoreOutputPath_spec__1___closed__0 = (const lean_object*)&l_List_any___at___00Lean_Toolchain_isCoreOutputPath_spec__1___closed__0_value;
static const lean_string_object l_List_any___at___00Lean_Toolchain_isCoreOutputPath_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Std"};
static const lean_object* l_List_any___at___00Lean_Toolchain_isCoreOutputPath_spec__1___closed__1 = (const lean_object*)&l_List_any___at___00Lean_Toolchain_isCoreOutputPath_spec__1___closed__1_value;
static const lean_string_object l_List_any___at___00Lean_Toolchain_isCoreOutputPath_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_List_any___at___00Lean_Toolchain_isCoreOutputPath_spec__1___closed__2 = (const lean_object*)&l_List_any___at___00Lean_Toolchain_isCoreOutputPath_spec__1___closed__2_value;
static const lean_ctor_object l_List_any___at___00Lean_Toolchain_isCoreOutputPath_spec__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_List_any___at___00Lean_Toolchain_isCoreOutputPath_spec__1___closed__2_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_List_any___at___00Lean_Toolchain_isCoreOutputPath_spec__1___closed__3 = (const lean_object*)&l_List_any___at___00Lean_Toolchain_isCoreOutputPath_spec__1___closed__3_value;
static const lean_ctor_object l_List_any___at___00Lean_Toolchain_isCoreOutputPath_spec__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_List_any___at___00Lean_Toolchain_isCoreOutputPath_spec__1___closed__1_value),((lean_object*)&l_List_any___at___00Lean_Toolchain_isCoreOutputPath_spec__1___closed__3_value)}};
static const lean_object* l_List_any___at___00Lean_Toolchain_isCoreOutputPath_spec__1___closed__4 = (const lean_object*)&l_List_any___at___00Lean_Toolchain_isCoreOutputPath_spec__1___closed__4_value;
static const lean_ctor_object l_List_any___at___00Lean_Toolchain_isCoreOutputPath_spec__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_List_any___at___00Lean_Toolchain_isCoreOutputPath_spec__1___closed__0_value),((lean_object*)&l_List_any___at___00Lean_Toolchain_isCoreOutputPath_spec__1___closed__4_value)}};
static const lean_object* l_List_any___at___00Lean_Toolchain_isCoreOutputPath_spec__1___closed__5 = (const lean_object*)&l_List_any___at___00Lean_Toolchain_isCoreOutputPath_spec__1___closed__5_value;
LEAN_EXPORT uint8_t l_List_any___at___00Lean_Toolchain_isCoreOutputPath_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_any___at___00Lean_Toolchain_isCoreOutputPath_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Toolchain_isCoreOutputPath___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = ".olean"};
static const lean_object* l_Lean_Toolchain_isCoreOutputPath___closed__0 = (const lean_object*)&l_Lean_Toolchain_isCoreOutputPath___closed__0_value;
static const lean_string_object l_Lean_Toolchain_isCoreOutputPath___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = ".olean.server"};
static const lean_object* l_Lean_Toolchain_isCoreOutputPath___closed__1 = (const lean_object*)&l_Lean_Toolchain_isCoreOutputPath___closed__1_value;
static const lean_string_object l_Lean_Toolchain_isCoreOutputPath___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = ".olean.private"};
static const lean_object* l_Lean_Toolchain_isCoreOutputPath___closed__2 = (const lean_object*)&l_Lean_Toolchain_isCoreOutputPath___closed__2_value;
static const lean_string_object l_Lean_Toolchain_isCoreOutputPath___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = ".ir"};
static const lean_object* l_Lean_Toolchain_isCoreOutputPath___closed__3 = (const lean_object*)&l_Lean_Toolchain_isCoreOutputPath___closed__3_value;
static const lean_string_object l_Lean_Toolchain_isCoreOutputPath___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = ".ir.sig"};
static const lean_object* l_Lean_Toolchain_isCoreOutputPath___closed__4 = (const lean_object*)&l_Lean_Toolchain_isCoreOutputPath___closed__4_value;
static const lean_ctor_object l_Lean_Toolchain_isCoreOutputPath___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Toolchain_isCoreOutputPath___closed__4_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Toolchain_isCoreOutputPath___closed__5 = (const lean_object*)&l_Lean_Toolchain_isCoreOutputPath___closed__5_value;
static const lean_ctor_object l_Lean_Toolchain_isCoreOutputPath___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Toolchain_isCoreOutputPath___closed__3_value),((lean_object*)&l_Lean_Toolchain_isCoreOutputPath___closed__5_value)}};
static const lean_object* l_Lean_Toolchain_isCoreOutputPath___closed__6 = (const lean_object*)&l_Lean_Toolchain_isCoreOutputPath___closed__6_value;
static const lean_ctor_object l_Lean_Toolchain_isCoreOutputPath___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Toolchain_isCoreOutputPath___closed__2_value),((lean_object*)&l_Lean_Toolchain_isCoreOutputPath___closed__6_value)}};
static const lean_object* l_Lean_Toolchain_isCoreOutputPath___closed__7 = (const lean_object*)&l_Lean_Toolchain_isCoreOutputPath___closed__7_value;
static const lean_ctor_object l_Lean_Toolchain_isCoreOutputPath___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Toolchain_isCoreOutputPath___closed__1_value),((lean_object*)&l_Lean_Toolchain_isCoreOutputPath___closed__7_value)}};
static const lean_object* l_Lean_Toolchain_isCoreOutputPath___closed__8 = (const lean_object*)&l_Lean_Toolchain_isCoreOutputPath___closed__8_value;
static const lean_ctor_object l_Lean_Toolchain_isCoreOutputPath___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Toolchain_isCoreOutputPath___closed__0_value),((lean_object*)&l_Lean_Toolchain_isCoreOutputPath___closed__8_value)}};
static const lean_object* l_Lean_Toolchain_isCoreOutputPath___closed__9 = (const lean_object*)&l_Lean_Toolchain_isCoreOutputPath___closed__9_value;
LEAN_EXPORT uint8_t l_Lean_Toolchain_isCoreOutputPath(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Toolchain_isCoreOutputPath___boxed(lean_object*);
static const lean_string_object l_Lean_Toolchain_digestHeader___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "lean-compiler-digest 1"};
static const lean_object* l_Lean_Toolchain_digestHeader___closed__0 = (const lean_object*)&l_Lean_Toolchain_digestHeader___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Toolchain_digestHeader = (const lean_object*)&l_Lean_Toolchain_digestHeader___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Toolchain_verifiedLines_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "it changed while it was read"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Toolchain_verifiedLines_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Toolchain_verifiedLines_spec__0___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Toolchain_verifiedLines_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 51, .m_capacity = 51, .m_length = 50, .m_data = "its bytes differ from the manifest's exact SHA-256"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Toolchain_verifiedLines_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Toolchain_verifiedLines_spec__0___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Toolchain_verifiedLines_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 59, .m_capacity = 59, .m_length = 58, .m_data = "the manifest leaves this core output out of compilerDigest"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Toolchain_verifiedLines_spec__0___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Toolchain_verifiedLines_spec__0___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Toolchain_verifiedLines_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 67, .m_capacity = 67, .m_length = 66, .m_data = "its normalized bytes differ from the manifest's normalized SHA-256"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Toolchain_verifiedLines_spec__0___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Toolchain_verifiedLines_spec__0___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Toolchain_verifiedLines_spec__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "missing"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Toolchain_verifiedLines_spec__0___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Toolchain_verifiedLines_spec__0___closed__4_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Toolchain_verifiedLines_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Toolchain_verifiedLines_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Toolchain_verifiedLines___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "it is not UTF-8"};
static const lean_object* l_Lean_Toolchain_verifiedLines___closed__0 = (const lean_object*)&l_Lean_Toolchain_verifiedLines___closed__0_value;
static const lean_string_object l_Lean_Toolchain_verifiedLines___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "it does not hold the manifest's digest"};
static const lean_object* l_Lean_Toolchain_verifiedLines___closed__1 = (const lean_object*)&l_Lean_Toolchain_verifiedLines___closed__1_value;
static lean_once_cell_t l_Lean_Toolchain_verifiedLines___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Toolchain_verifiedLines___closed__2;
static const lean_string_object l_Lean_Toolchain_verifiedLines___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "lean-compiler-digest 1\n"};
static const lean_object* l_Lean_Toolchain_verifiedLines___closed__3 = (const lean_object*)&l_Lean_Toolchain_verifiedLines___closed__3_value;
static const lean_string_object l_Lean_Toolchain_verifiedLines___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 68, .m_capacity = 68, .m_length = 67, .m_data = "its digest is not the compilerDigest of the files' normalized bytes"};
static const lean_object* l_Lean_Toolchain_verifiedLines___closed__4 = (const lean_object*)&l_Lean_Toolchain_verifiedLines___closed__4_value;
static const lean_string_object l_Lean_Toolchain_verifiedLines___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "lib"};
static const lean_object* l_Lean_Toolchain_verifiedLines___closed__5 = (const lean_object*)&l_Lean_Toolchain_verifiedLines___closed__5_value;
static const lean_string_object l_Lean_Toolchain_verifiedLines___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lean"};
static const lean_object* l_Lean_Toolchain_verifiedLines___closed__6 = (const lean_object*)&l_Lean_Toolchain_verifiedLines___closed__6_value;
static const lean_string_object l_Lean_Toolchain_verifiedLines___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "usage-slices.json"};
static const lean_object* l_Lean_Toolchain_verifiedLines___closed__7 = (const lean_object*)&l_Lean_Toolchain_verifiedLines___closed__7_value;
static const lean_string_object l_Lean_Toolchain_verifiedLines___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "it holds "};
static const lean_object* l_Lean_Toolchain_verifiedLines___closed__8 = (const lean_object*)&l_Lean_Toolchain_verifiedLines___closed__8_value;
static const lean_string_object l_Lean_Toolchain_verifiedLines___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = ", but bin/lean --usage-slices prints "};
static const lean_object* l_Lean_Toolchain_verifiedLines___closed__9 = (const lean_object*)&l_Lean_Toolchain_verifiedLines___closed__9_value;
static const lean_string_object l_Lean_Toolchain_verifiedLines___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "bin"};
static const lean_object* l_Lean_Toolchain_verifiedLines___closed__10 = (const lean_object*)&l_Lean_Toolchain_verifiedLines___closed__10_value;
static const lean_ctor_object l_Lean_Toolchain_verifiedLines___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(1, 1, 1, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Toolchain_verifiedLines___closed__11 = (const lean_object*)&l_Lean_Toolchain_verifiedLines___closed__11_value;
static const lean_string_object l_Lean_Toolchain_verifiedLines___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "--usage-slices"};
static const lean_object* l_Lean_Toolchain_verifiedLines___closed__12 = (const lean_object*)&l_Lean_Toolchain_verifiedLines___closed__12_value;
static const lean_array_object l_Lean_Toolchain_verifiedLines___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l_Lean_Toolchain_verifiedLines___closed__12_value)}};
static const lean_object* l_Lean_Toolchain_verifiedLines___closed__13 = (const lean_object*)&l_Lean_Toolchain_verifiedLines___closed__13_value;
static const lean_array_object l_Lean_Toolchain_verifiedLines___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Toolchain_verifiedLines___closed__14 = (const lean_object*)&l_Lean_Toolchain_verifiedLines___closed__14_value;
static const lean_string_object l_Lean_Toolchain_verifiedLines___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "`--usage-slices` did not run: "};
static const lean_object* l_Lean_Toolchain_verifiedLines___closed__15 = (const lean_object*)&l_Lean_Toolchain_verifiedLines___closed__15_value;
static const lean_string_object l_Lean_Toolchain_verifiedLines___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "lean.exe"};
static const lean_object* l_Lean_Toolchain_verifiedLines___closed__16 = (const lean_object*)&l_Lean_Toolchain_verifiedLines___closed__16_value;
static const lean_string_object l_Lean_Toolchain_verifiedLines___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "it cannot be read: "};
static const lean_object* l_Lean_Toolchain_verifiedLines___closed__17 = (const lean_object*)&l_Lean_Toolchain_verifiedLines___closed__17_value;
LEAN_EXPORT lean_object* l_Lean_Toolchain_verifiedLines(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Toolchain_verifiedLines___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Toolchain_writeVerified___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "tmp."};
static const lean_object* l_Lean_Toolchain_writeVerified___closed__0 = (const lean_object*)&l_Lean_Toolchain_writeVerified___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Toolchain_writeVerified(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Toolchain_writeVerified___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Toolchain_verify___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Toolchain_verify___closed__0 = (const lean_object*)&l_Lean_Toolchain_verify___closed__0_value;
static const lean_string_object l_Lean_Toolchain_verify___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "could not write it: "};
static const lean_object* l_Lean_Toolchain_verify___closed__1 = (const lean_object*)&l_Lean_Toolchain_verify___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Toolchain_verify(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Toolchain_verify___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_List_forIn_x27_loop___at___00Lean_Toolchain_checkText_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Toolchain_checkText_spec__0___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Toolchain_checkText_spec__0___redArg___closed__0_value;
static const lean_string_object l_List_forIn_x27_loop___at___00Lean_Toolchain_checkText_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "its stamp differs from the one verified"};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Toolchain_checkText_spec__0___redArg___closed__1 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Toolchain_checkText_spec__0___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Toolchain_checkText_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Toolchain_checkText_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Toolchain_checkText___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "not a file of format 2"};
static const lean_object* l_Lean_Toolchain_checkText___closed__0 = (const lean_object*)&l_Lean_Toolchain_checkText___closed__0_value;
static const lean_string_object l_Lean_Toolchain_checkText___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "malformed manifest line "};
static const lean_object* l_Lean_Toolchain_checkText___closed__1 = (const lean_object*)&l_Lean_Toolchain_checkText___closed__1_value;
static const lean_ctor_object l_Lean_Toolchain_checkText___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Toolchain_manifestFile___closed__0_value)}};
static const lean_object* l_Lean_Toolchain_checkText___closed__2 = (const lean_object*)&l_Lean_Toolchain_checkText___closed__2_value;
static const lean_string_object l_Lean_Toolchain_checkText___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 67, .m_capacity = 67, .m_length = 66, .m_data = "its bytes are not the ones its verification read (another SHA-256)"};
static const lean_object* l_Lean_Toolchain_checkText___closed__3 = (const lean_object*)&l_Lean_Toolchain_checkText___closed__3_value;
static const lean_ctor_object l_Lean_Toolchain_checkText___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Toolchain_verifiedHeader___closed__0_value)}};
static const lean_object* l_Lean_Toolchain_checkText___closed__4 = (const lean_object*)&l_Lean_Toolchain_checkText___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_Toolchain_checkText(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Toolchain_checkText___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Toolchain_checkText_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Toolchain_checkText_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Toolchain_admitText(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Toolchain_admitText___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Toolchain_admit(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Toolchain_admit___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_Toolchain_verifiedOfThisCopy_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_Toolchain_verifiedOfThisCopy_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Toolchain_verifiedOfThisCopy(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Toolchain_verifiedOfThisCopy___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ToolchainDigest_0__Lean_Toolchain_manifestShaOf(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ToolchainDigest_0__Lean_Toolchain_manifestShaOf___boxed(lean_object*);
static const lean_ctor_object l_List_forIn_x27_loop___at___00Lean_Toolchain_sameFiles_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Toolchain_sameFiles_spec__0___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Toolchain_sameFiles_spec__0___redArg___closed__0_value;
static const lean_ctor_object l_List_forIn_x27_loop___at___00Lean_Toolchain_sameFiles_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Toolchain_sameFiles_spec__0___redArg___closed__1 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Toolchain_sameFiles_spec__0___redArg___closed__1_value;
static const lean_ctor_object l_List_forIn_x27_loop___at___00Lean_Toolchain_sameFiles_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_List_forIn_x27_loop___at___00Lean_Toolchain_sameFiles_spec__0___redArg___closed__1_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Toolchain_sameFiles_spec__0___redArg___closed__2 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Toolchain_sameFiles_spec__0___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Toolchain_sameFiles_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Toolchain_sameFiles_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Toolchain_sameFiles(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Toolchain_sameFiles___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Toolchain_sameFiles_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Toolchain_sameFiles_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Toolchain_admitPinned_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Toolchain_admitPinned_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Toolchain_admitPinned_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Toolchain_admitPinned_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Toolchain_admitPinned___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Toolchain_admitPinned___closed__0 = (const lean_object*)&l_Lean_Toolchain_admitPinned___closed__0_value;
static const lean_string_object l_Lean_Toolchain_admitPinned___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = ".verified"};
static const lean_object* l_Lean_Toolchain_admitPinned___closed__1 = (const lean_object*)&l_Lean_Toolchain_admitPinned___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Toolchain_admitPinned(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Toolchain_admitPinned___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Toolchain_admitPinned_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Toolchain_admitPinned_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Toolchain_admitPinned_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Toolchain_admitPinned_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Toolchain_admitAgainst___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "its compilerDigest is "};
static const lean_object* l_Lean_Toolchain_admitAgainst___closed__0 = (const lean_object*)&l_Lean_Toolchain_admitAgainst___closed__0_value;
static const lean_string_object l_Lean_Toolchain_admitAgainst___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = ", not "};
static const lean_object* l_Lean_Toolchain_admitAgainst___closed__1 = (const lean_object*)&l_Lean_Toolchain_admitAgainst___closed__1_value;
static const lean_string_object l_Lean_Toolchain_admitAgainst___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = ", which the build admitted"};
static const lean_object* l_Lean_Toolchain_admitAgainst___closed__2 = (const lean_object*)&l_Lean_Toolchain_admitAgainst___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Toolchain_admitAgainst(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Toolchain_admitAgainst___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Toolchain_oleanStamp___boxed(lean_object* v_a_00___x40___internal___hyg_12_){
_start:
{
lean_object* v_res_13_; 
v_res_13_ = lean_toolchain_olean_stamp();
return v_res_13_;
}
}
LEAN_EXPORT lean_object* l_Lean_Toolchain_fileSha256___boxed(lean_object* v_path_16_, lean_object* v_a_00___x40___internal___hyg_17_){
_start:
{
lean_object* v_res_18_; 
v_res_18_ = lean_toolchain_file_sha256(v_path_16_);
lean_dec_ref(v_path_16_);
return v_res_18_;
}
}
LEAN_EXPORT lean_object* l_Lean_Toolchain_fileDigests___boxed(lean_object* v_path_22_, lean_object* v_githash_23_, lean_object* v_a_00___x40___internal___hyg_24_){
_start:
{
lean_object* v_res_25_; 
v_res_25_ = lean_toolchain_file_digests(v_path_22_, v_githash_23_);
lean_dec_ref(v_githash_23_);
lean_dec_ref(v_path_22_);
return v_res_25_;
}
}
LEAN_EXPORT lean_object* l_Lean_Toolchain_bytesSha256___boxed(lean_object* v_bytes_27_){
_start:
{
lean_object* v_res_28_; 
v_res_28_ = lean_toolchain_bytes_sha256(v_bytes_27_);
lean_dec_ref(v_bytes_27_);
return v_res_28_;
}
}
LEAN_EXPORT lean_object* l_Lean_Toolchain_manifestExact_x3f___boxed(lean_object* v_manifest_32_, lean_object* v_rels_33_, lean_object* v_a_00___x40___internal___hyg_34_){
_start:
{
lean_object* v_res_35_; 
v_res_35_ = lean_toolchain_manifest_exact(v_manifest_32_, v_rels_33_);
lean_dec_ref(v_rels_33_);
lean_dec_ref(v_manifest_32_);
return v_res_35_;
}
}
LEAN_EXPORT uint32_t l_ByteArray_foldlMUnsafe_fold___at___00Lean_Toolchain_hex_spec__0___lam__0(uint8_t v_n_36_){
_start:
{
lean_object* v___x_37_; uint32_t v___x_38_; 
v___x_37_ = lean_uint8_to_nat(v_n_36_);
v___x_38_ = l_Nat_digitChar(v___x_37_);
return v___x_38_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Lean_Toolchain_hex_spec__0___lam__0___boxed(lean_object* v_n_39_){
_start:
{
uint8_t v_n_boxed_40_; uint32_t v_res_41_; lean_object* v_r_42_; 
v_n_boxed_40_ = lean_unbox(v_n_39_);
v_res_41_ = l_ByteArray_foldlMUnsafe_fold___at___00Lean_Toolchain_hex_spec__0___lam__0(v_n_boxed_40_);
v_r_42_ = lean_box_uint32(v_res_41_);
return v_r_42_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Lean_Toolchain_hex_spec__0(lean_object* v_as_43_, size_t v_i_44_, size_t v_stop_45_, lean_object* v_b_46_){
_start:
{
uint8_t v___x_47_; 
v___x_47_ = lean_usize_dec_eq(v_i_44_, v_stop_45_);
if (v___x_47_ == 0)
{
uint8_t v___x_48_; uint8_t v___x_49_; uint8_t v___x_50_; uint8_t v___x_51_; uint32_t v___x_52_; lean_object* v___x_53_; uint8_t v___x_54_; uint32_t v___x_55_; lean_object* v___x_56_; size_t v___x_57_; size_t v___x_58_; 
v___x_48_ = lean_byte_array_uget(v_as_43_, v_i_44_);
v___x_49_ = 16;
v___x_50_ = 4;
v___x_51_ = lean_uint8_shift_right(v___x_48_, v___x_50_);
v___x_52_ = l_ByteArray_foldlMUnsafe_fold___at___00Lean_Toolchain_hex_spec__0___lam__0(v___x_51_);
v___x_53_ = lean_string_push(v_b_46_, v___x_52_);
v___x_54_ = lean_uint8_mod(v___x_48_, v___x_49_);
v___x_55_ = l_ByteArray_foldlMUnsafe_fold___at___00Lean_Toolchain_hex_spec__0___lam__0(v___x_54_);
v___x_56_ = lean_string_push(v___x_53_, v___x_55_);
v___x_57_ = ((size_t)1ULL);
v___x_58_ = lean_usize_add(v_i_44_, v___x_57_);
v_i_44_ = v___x_58_;
v_b_46_ = v___x_56_;
goto _start;
}
else
{
return v_b_46_;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00Lean_Toolchain_hex_spec__0___boxed(lean_object* v_as_60_, lean_object* v_i_61_, lean_object* v_stop_62_, lean_object* v_b_63_){
_start:
{
size_t v_i_boxed_64_; size_t v_stop_boxed_65_; lean_object* v_res_66_; 
v_i_boxed_64_ = lean_unbox_usize(v_i_61_);
lean_dec(v_i_61_);
v_stop_boxed_65_ = lean_unbox_usize(v_stop_62_);
lean_dec(v_stop_62_);
v_res_66_ = l_ByteArray_foldlMUnsafe_fold___at___00Lean_Toolchain_hex_spec__0(v_as_60_, v_i_boxed_64_, v_stop_boxed_65_, v_b_63_);
lean_dec_ref(v_as_60_);
return v_res_66_;
}
}
LEAN_EXPORT lean_object* l_Lean_Toolchain_hex(lean_object* v_bytes_68_){
_start:
{
lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; uint8_t v___x_72_; 
v___x_69_ = ((lean_object*)(l_Lean_Toolchain_hex___closed__0));
v___x_70_ = lean_unsigned_to_nat(0u);
v___x_71_ = lean_byte_array_size(v_bytes_68_);
v___x_72_ = lean_nat_dec_lt(v___x_70_, v___x_71_);
if (v___x_72_ == 0)
{
return v___x_69_;
}
else
{
size_t v___x_73_; size_t v___x_74_; lean_object* v___x_75_; 
v___x_73_ = ((size_t)0ULL);
v___x_74_ = lean_usize_of_nat(v___x_71_);
v___x_75_ = l_ByteArray_foldlMUnsafe_fold___at___00Lean_Toolchain_hex_spec__0(v_bytes_68_, v___x_73_, v___x_74_, v___x_69_);
return v___x_75_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Toolchain_hex___boxed(lean_object* v_bytes_76_){
_start:
{
lean_object* v_res_77_; 
v_res_77_ = l_Lean_Toolchain_hex(v_bytes_76_);
lean_dec_ref(v_bytes_76_);
return v_res_77_;
}
}
LEAN_EXPORT uint8_t l_List_all___at___00Lean_Toolchain_isHex_spec__0(lean_object* v_x_78_){
_start:
{
if (lean_obj_tag(v_x_78_) == 0)
{
uint8_t v___x_79_; 
v___x_79_ = 1;
return v___x_79_;
}
else
{
lean_object* v_head_80_; lean_object* v_tail_81_; uint32_t v___x_90_; uint32_t v___x_91_; uint8_t v___x_92_; 
v_head_80_ = lean_ctor_get(v_x_78_, 0);
v_tail_81_ = lean_ctor_get(v_x_78_, 1);
v___x_90_ = 48;
v___x_91_ = lean_unbox_uint32(v_head_80_);
v___x_92_ = lean_uint32_dec_le(v___x_90_, v___x_91_);
if (v___x_92_ == 0)
{
goto v___jp_82_;
}
else
{
uint32_t v___x_93_; uint32_t v___x_94_; uint8_t v___x_95_; 
v___x_93_ = 57;
v___x_94_ = lean_unbox_uint32(v_head_80_);
v___x_95_ = lean_uint32_dec_le(v___x_94_, v___x_93_);
if (v___x_95_ == 0)
{
goto v___jp_82_;
}
else
{
v_x_78_ = v_tail_81_;
goto _start;
}
}
v___jp_82_:
{
uint32_t v___x_83_; uint32_t v___x_84_; uint8_t v___x_85_; 
v___x_83_ = 97;
v___x_84_ = lean_unbox_uint32(v_head_80_);
v___x_85_ = lean_uint32_dec_le(v___x_83_, v___x_84_);
if (v___x_85_ == 0)
{
return v___x_85_;
}
else
{
uint32_t v___x_86_; uint32_t v___x_87_; uint8_t v___x_88_; 
v___x_86_ = 102;
v___x_87_ = lean_unbox_uint32(v_head_80_);
v___x_88_ = lean_uint32_dec_le(v___x_87_, v___x_86_);
if (v___x_88_ == 0)
{
return v___x_88_;
}
else
{
v_x_78_ = v_tail_81_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_all___at___00Lean_Toolchain_isHex_spec__0___boxed(lean_object* v_x_97_){
_start:
{
uint8_t v_res_98_; lean_object* v_r_99_; 
v_res_98_ = l_List_all___at___00Lean_Toolchain_isHex_spec__0(v_x_97_);
lean_dec(v_x_97_);
v_r_99_ = lean_box(v_res_98_);
return v_r_99_;
}
}
LEAN_EXPORT uint8_t l_Lean_Toolchain_isHex(lean_object* v_n_100_, lean_object* v_s_101_){
_start:
{
lean_object* v___x_102_; uint8_t v___x_103_; 
v___x_102_ = lean_string_length(v_s_101_);
v___x_103_ = lean_nat_dec_eq(v___x_102_, v_n_100_);
if (v___x_103_ == 0)
{
lean_dec_ref(v_s_101_);
return v___x_103_;
}
else
{
lean_object* v___x_104_; uint8_t v___x_105_; 
v___x_104_ = l_String_toListImpl(v_s_101_);
v___x_105_ = l_List_all___at___00Lean_Toolchain_isHex_spec__0(v___x_104_);
lean_dec(v___x_104_);
return v___x_105_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Toolchain_isHex___boxed(lean_object* v_n_106_, lean_object* v_s_107_){
_start:
{
uint8_t v_res_108_; lean_object* v_r_109_; 
v_res_108_ = l_Lean_Toolchain_isHex(v_n_106_, v_s_107_);
lean_dec(v_n_106_);
v_r_109_ = lean_box(v_res_108_);
return v_r_109_;
}
}
LEAN_EXPORT lean_object* l_Lean_Toolchain_stampOfDigest(lean_object* v_digest_112_){
_start:
{
lean_object* v___x_113_; lean_object* v___x_114_; lean_object* v___x_115_; lean_object* v___x_116_; lean_object* v___x_117_; 
v___x_113_ = lean_unsigned_to_nat(40u);
v___x_114_ = l_String_toListImpl(v_digest_112_);
v___x_115_ = ((lean_object*)(l_Lean_Toolchain_stampOfDigest___closed__0));
lean_inc(v___x_114_);
v___x_116_ = l___private_Init_Data_List_Impl_0__List_takeTR_go(lean_box(0), v___x_114_, v___x_114_, v___x_113_, v___x_115_);
lean_dec(v___x_114_);
v___x_117_ = lean_string_mk(v___x_116_);
return v___x_117_;
}
}
static lean_object* _init_l_Lean_Toolchain_instInhabitedManifest_default___closed__1(void){
_start:
{
lean_object* v___x_120_; lean_object* v___x_121_; lean_object* v___x_122_; 
v___x_120_ = lean_box(0);
v___x_121_ = lean_unsigned_to_nat(16u);
v___x_122_ = lean_mk_array(v___x_121_, v___x_120_);
return v___x_122_;
}
}
static lean_object* _init_l_Lean_Toolchain_instInhabitedManifest_default___closed__2(void){
_start:
{
lean_object* v___x_123_; lean_object* v___x_124_; lean_object* v___x_125_; 
v___x_123_ = lean_obj_once(&l_Lean_Toolchain_instInhabitedManifest_default___closed__1, &l_Lean_Toolchain_instInhabitedManifest_default___closed__1_once, _init_l_Lean_Toolchain_instInhabitedManifest_default___closed__1);
v___x_124_ = lean_unsigned_to_nat(0u);
v___x_125_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_125_, 0, v___x_124_);
lean_ctor_set(v___x_125_, 1, v___x_123_);
return v___x_125_;
}
}
static lean_object* _init_l_Lean_Toolchain_instInhabitedManifest_default___closed__3(void){
_start:
{
lean_object* v___x_126_; lean_object* v___x_127_; lean_object* v___x_128_; lean_object* v___x_129_; 
v___x_126_ = lean_obj_once(&l_Lean_Toolchain_instInhabitedManifest_default___closed__2, &l_Lean_Toolchain_instInhabitedManifest_default___closed__2_once, _init_l_Lean_Toolchain_instInhabitedManifest_default___closed__2);
v___x_127_ = ((lean_object*)(l_Lean_Toolchain_instInhabitedManifest_default___closed__0));
v___x_128_ = ((lean_object*)(l_Lean_Toolchain_hex___closed__0));
v___x_129_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_129_, 0, v___x_128_);
lean_ctor_set(v___x_129_, 1, v___x_128_);
lean_ctor_set(v___x_129_, 2, v___x_127_);
lean_ctor_set(v___x_129_, 3, v___x_126_);
return v___x_129_;
}
}
static lean_object* _init_l_Lean_Toolchain_instInhabitedManifest_default(void){
_start:
{
lean_object* v___x_130_; 
v___x_130_ = lean_obj_once(&l_Lean_Toolchain_instInhabitedManifest_default___closed__3, &l_Lean_Toolchain_instInhabitedManifest_default___closed__3_once, _init_l_Lean_Toolchain_instInhabitedManifest_default___closed__3);
return v___x_130_;
}
}
static lean_object* _init_l_Lean_Toolchain_instInhabitedManifest(void){
_start:
{
lean_object* v___x_131_; 
v___x_131_ = l_Lean_Toolchain_instInhabitedManifest_default;
return v___x_131_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Toolchain_Manifest_exact_x3f_spec__0_spec__0___redArg(lean_object* v_a_132_, lean_object* v_x_133_){
_start:
{
if (lean_obj_tag(v_x_133_) == 0)
{
lean_object* v___x_134_; 
v___x_134_ = lean_box(0);
return v___x_134_;
}
else
{
lean_object* v_key_135_; lean_object* v_value_136_; lean_object* v_tail_137_; uint8_t v___x_138_; 
v_key_135_ = lean_ctor_get(v_x_133_, 0);
v_value_136_ = lean_ctor_get(v_x_133_, 1);
v_tail_137_ = lean_ctor_get(v_x_133_, 2);
v___x_138_ = lean_string_dec_eq(v_key_135_, v_a_132_);
if (v___x_138_ == 0)
{
v_x_133_ = v_tail_137_;
goto _start;
}
else
{
lean_object* v___x_140_; 
lean_inc(v_value_136_);
v___x_140_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_140_, 0, v_value_136_);
return v___x_140_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Toolchain_Manifest_exact_x3f_spec__0_spec__0___redArg___boxed(lean_object* v_a_141_, lean_object* v_x_142_){
_start:
{
lean_object* v_res_143_; 
v_res_143_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Toolchain_Manifest_exact_x3f_spec__0_spec__0___redArg(v_a_141_, v_x_142_);
lean_dec(v_x_142_);
lean_dec_ref(v_a_141_);
return v_res_143_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Toolchain_Manifest_exact_x3f_spec__0___redArg(lean_object* v_m_144_, lean_object* v_a_145_){
_start:
{
lean_object* v_buckets_146_; lean_object* v___x_147_; uint64_t v___x_148_; uint64_t v___x_149_; uint64_t v___x_150_; uint64_t v_fold_151_; uint64_t v___x_152_; uint64_t v___x_153_; uint64_t v___x_154_; size_t v___x_155_; size_t v___x_156_; size_t v___x_157_; size_t v___x_158_; size_t v___x_159_; lean_object* v___x_160_; lean_object* v___x_161_; 
v_buckets_146_ = lean_ctor_get(v_m_144_, 1);
v___x_147_ = lean_array_get_size(v_buckets_146_);
v___x_148_ = lean_string_hash(v_a_145_);
v___x_149_ = 32ULL;
v___x_150_ = lean_uint64_shift_right(v___x_148_, v___x_149_);
v_fold_151_ = lean_uint64_xor(v___x_148_, v___x_150_);
v___x_152_ = 16ULL;
v___x_153_ = lean_uint64_shift_right(v_fold_151_, v___x_152_);
v___x_154_ = lean_uint64_xor(v_fold_151_, v___x_153_);
v___x_155_ = lean_uint64_to_usize(v___x_154_);
v___x_156_ = lean_usize_of_nat(v___x_147_);
v___x_157_ = ((size_t)1ULL);
v___x_158_ = lean_usize_sub(v___x_156_, v___x_157_);
v___x_159_ = lean_usize_land(v___x_155_, v___x_158_);
v___x_160_ = lean_array_uget_borrowed(v_buckets_146_, v___x_159_);
v___x_161_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Toolchain_Manifest_exact_x3f_spec__0_spec__0___redArg(v_a_145_, v___x_160_);
return v___x_161_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Toolchain_Manifest_exact_x3f_spec__0___redArg___boxed(lean_object* v_m_162_, lean_object* v_a_163_){
_start:
{
lean_object* v_res_164_; 
v_res_164_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Toolchain_Manifest_exact_x3f_spec__0___redArg(v_m_162_, v_a_163_);
lean_dec_ref(v_a_163_);
lean_dec_ref(v_m_162_);
return v_res_164_;
}
}
LEAN_EXPORT lean_object* l_Lean_Toolchain_Manifest_exact_x3f(lean_object* v_m_165_, lean_object* v_rel_166_){
_start:
{
lean_object* v_entries_167_; lean_object* v___x_168_; 
v_entries_167_ = lean_ctor_get(v_m_165_, 3);
v___x_168_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Toolchain_Manifest_exact_x3f_spec__0___redArg(v_entries_167_, v_rel_166_);
if (lean_obj_tag(v___x_168_) == 0)
{
lean_object* v___x_169_; 
v___x_169_ = lean_box(0);
return v___x_169_;
}
else
{
lean_object* v_val_170_; lean_object* v___x_172_; uint8_t v_isShared_173_; uint8_t v_isSharedCheck_178_; 
v_val_170_ = lean_ctor_get(v___x_168_, 0);
v_isSharedCheck_178_ = !lean_is_exclusive(v___x_168_);
if (v_isSharedCheck_178_ == 0)
{
v___x_172_ = v___x_168_;
v_isShared_173_ = v_isSharedCheck_178_;
goto v_resetjp_171_;
}
else
{
lean_inc(v_val_170_);
lean_dec(v___x_168_);
v___x_172_ = lean_box(0);
v_isShared_173_ = v_isSharedCheck_178_;
goto v_resetjp_171_;
}
v_resetjp_171_:
{
lean_object* v_snd_174_; lean_object* v___x_176_; 
v_snd_174_ = lean_ctor_get(v_val_170_, 1);
lean_inc(v_snd_174_);
lean_dec(v_val_170_);
if (v_isShared_173_ == 0)
{
lean_ctor_set(v___x_172_, 0, v_snd_174_);
v___x_176_ = v___x_172_;
goto v_reusejp_175_;
}
else
{
lean_object* v_reuseFailAlloc_177_; 
v_reuseFailAlloc_177_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_177_, 0, v_snd_174_);
v___x_176_ = v_reuseFailAlloc_177_;
goto v_reusejp_175_;
}
v_reusejp_175_:
{
return v___x_176_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Toolchain_Manifest_exact_x3f___boxed(lean_object* v_m_179_, lean_object* v_rel_180_){
_start:
{
lean_object* v_res_181_; 
v_res_181_ = l_Lean_Toolchain_Manifest_exact_x3f(v_m_179_, v_rel_180_);
lean_dec_ref(v_rel_180_);
lean_dec_ref(v_m_179_);
return v_res_181_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Toolchain_Manifest_exact_x3f_spec__0(lean_object* v_00_u03b2_182_, lean_object* v_m_183_, lean_object* v_a_184_){
_start:
{
lean_object* v___x_185_; 
v___x_185_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Toolchain_Manifest_exact_x3f_spec__0___redArg(v_m_183_, v_a_184_);
return v___x_185_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Toolchain_Manifest_exact_x3f_spec__0___boxed(lean_object* v_00_u03b2_186_, lean_object* v_m_187_, lean_object* v_a_188_){
_start:
{
lean_object* v_res_189_; 
v_res_189_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Toolchain_Manifest_exact_x3f_spec__0(v_00_u03b2_186_, v_m_187_, v_a_188_);
lean_dec_ref(v_a_188_);
lean_dec_ref(v_m_187_);
return v_res_189_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Toolchain_Manifest_exact_x3f_spec__0_spec__0(lean_object* v_00_u03b2_190_, lean_object* v_a_191_, lean_object* v_x_192_){
_start:
{
lean_object* v___x_193_; 
v___x_193_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Toolchain_Manifest_exact_x3f_spec__0_spec__0___redArg(v_a_191_, v_x_192_);
return v___x_193_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Toolchain_Manifest_exact_x3f_spec__0_spec__0___boxed(lean_object* v_00_u03b2_194_, lean_object* v_a_195_, lean_object* v_x_196_){
_start:
{
lean_object* v_res_197_; 
v_res_197_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Toolchain_Manifest_exact_x3f_spec__0_spec__0(v_00_u03b2_194_, v_a_195_, v_x_196_);
lean_dec(v_x_196_);
lean_dec_ref(v_a_195_);
return v_res_197_;
}
}
LEAN_EXPORT lean_object* l_Lean_Toolchain_Manifest_normalized_x3f(lean_object* v_m_198_, lean_object* v_rel_199_){
_start:
{
lean_object* v_entries_200_; lean_object* v___x_201_; 
v_entries_200_ = lean_ctor_get(v_m_198_, 3);
v___x_201_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Toolchain_Manifest_exact_x3f_spec__0___redArg(v_entries_200_, v_rel_199_);
if (lean_obj_tag(v___x_201_) == 0)
{
lean_object* v___x_202_; 
v___x_202_ = lean_box(0);
return v___x_202_;
}
else
{
lean_object* v_val_203_; lean_object* v_fst_204_; 
v_val_203_ = lean_ctor_get(v___x_201_, 0);
lean_inc(v_val_203_);
lean_dec_ref_known(v___x_201_, 1);
v_fst_204_ = lean_ctor_get(v_val_203_, 0);
lean_inc(v_fst_204_);
lean_dec(v_val_203_);
return v_fst_204_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Toolchain_Manifest_normalized_x3f___boxed(lean_object* v_m_205_, lean_object* v_rel_206_){
_start:
{
lean_object* v_res_207_; 
v_res_207_ = l_Lean_Toolchain_Manifest_normalized_x3f(v_m_205_, v_rel_206_);
lean_dec_ref(v_rel_206_);
lean_dec_ref(v_m_205_);
return v_res_207_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_Toolchain_Manifest_parse_spec__0(lean_object* v_x_208_, lean_object* v_x_209_){
_start:
{
if (lean_obj_tag(v_x_208_) == 0)
{
if (lean_obj_tag(v_x_209_) == 0)
{
uint8_t v___x_210_; 
v___x_210_ = 1;
return v___x_210_;
}
else
{
uint8_t v___x_211_; 
v___x_211_ = 0;
return v___x_211_;
}
}
else
{
if (lean_obj_tag(v_x_209_) == 0)
{
uint8_t v___x_212_; 
v___x_212_ = 0;
return v___x_212_;
}
else
{
lean_object* v_val_213_; lean_object* v_val_214_; uint8_t v___x_215_; 
v_val_213_ = lean_ctor_get(v_x_208_, 0);
v_val_214_ = lean_ctor_get(v_x_209_, 0);
v___x_215_ = lean_string_dec_eq(v_val_213_, v_val_214_);
return v___x_215_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_Toolchain_Manifest_parse_spec__0___boxed(lean_object* v_x_216_, lean_object* v_x_217_){
_start:
{
uint8_t v_res_218_; lean_object* v_r_219_; 
v_res_218_ = l_instBEqOption_beq___at___00Lean_Toolchain_Manifest_parse_spec__0(v_x_216_, v_x_217_);
lean_dec(v_x_217_);
lean_dec(v_x_216_);
v_r_219_ = lean_box(v_res_218_);
return v_r_219_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Toolchain_Manifest_parse_spec__1_spec__1___redArg(lean_object* v_a_220_, lean_object* v_x_221_){
_start:
{
if (lean_obj_tag(v_x_221_) == 0)
{
uint8_t v___x_222_; 
v___x_222_ = 0;
return v___x_222_;
}
else
{
lean_object* v_key_223_; lean_object* v_tail_224_; uint8_t v___x_225_; 
v_key_223_ = lean_ctor_get(v_x_221_, 0);
v_tail_224_ = lean_ctor_get(v_x_221_, 2);
v___x_225_ = lean_string_dec_eq(v_key_223_, v_a_220_);
if (v___x_225_ == 0)
{
v_x_221_ = v_tail_224_;
goto _start;
}
else
{
return v___x_225_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Toolchain_Manifest_parse_spec__1_spec__1___redArg___boxed(lean_object* v_a_227_, lean_object* v_x_228_){
_start:
{
uint8_t v_res_229_; lean_object* v_r_230_; 
v_res_229_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Toolchain_Manifest_parse_spec__1_spec__1___redArg(v_a_227_, v_x_228_);
lean_dec(v_x_228_);
lean_dec_ref(v_a_227_);
v_r_230_ = lean_box(v_res_229_);
return v_r_230_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Toolchain_Manifest_parse_spec__2___redArg(lean_object* v_m_231_, lean_object* v_a_232_){
_start:
{
lean_object* v_buckets_233_; lean_object* v___x_234_; uint64_t v___x_235_; uint64_t v___x_236_; uint64_t v___x_237_; uint64_t v_fold_238_; uint64_t v___x_239_; uint64_t v___x_240_; uint64_t v___x_241_; size_t v___x_242_; size_t v___x_243_; size_t v___x_244_; size_t v___x_245_; size_t v___x_246_; lean_object* v___x_247_; uint8_t v___x_248_; 
v_buckets_233_ = lean_ctor_get(v_m_231_, 1);
v___x_234_ = lean_array_get_size(v_buckets_233_);
v___x_235_ = lean_string_hash(v_a_232_);
v___x_236_ = 32ULL;
v___x_237_ = lean_uint64_shift_right(v___x_235_, v___x_236_);
v_fold_238_ = lean_uint64_xor(v___x_235_, v___x_237_);
v___x_239_ = 16ULL;
v___x_240_ = lean_uint64_shift_right(v_fold_238_, v___x_239_);
v___x_241_ = lean_uint64_xor(v_fold_238_, v___x_240_);
v___x_242_ = lean_uint64_to_usize(v___x_241_);
v___x_243_ = lean_usize_of_nat(v___x_234_);
v___x_244_ = ((size_t)1ULL);
v___x_245_ = lean_usize_sub(v___x_243_, v___x_244_);
v___x_246_ = lean_usize_land(v___x_242_, v___x_245_);
v___x_247_ = lean_array_uget_borrowed(v_buckets_233_, v___x_246_);
v___x_248_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Toolchain_Manifest_parse_spec__1_spec__1___redArg(v_a_232_, v___x_247_);
return v___x_248_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Toolchain_Manifest_parse_spec__2___redArg___boxed(lean_object* v_m_249_, lean_object* v_a_250_){
_start:
{
uint8_t v_res_251_; lean_object* v_r_252_; 
v_res_251_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Toolchain_Manifest_parse_spec__2___redArg(v_m_249_, v_a_250_);
lean_dec_ref(v_a_250_);
lean_dec_ref(v_m_249_);
v_r_252_ = lean_box(v_res_251_);
return v_r_252_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Toolchain_Manifest_parse_spec__1_spec__3___redArg(lean_object* v_a_253_, lean_object* v_b_254_, lean_object* v_x_255_){
_start:
{
if (lean_obj_tag(v_x_255_) == 0)
{
lean_dec(v_b_254_);
lean_dec_ref(v_a_253_);
return v_x_255_;
}
else
{
lean_object* v_key_256_; lean_object* v_value_257_; lean_object* v_tail_258_; lean_object* v___x_260_; uint8_t v_isShared_261_; uint8_t v_isSharedCheck_270_; 
v_key_256_ = lean_ctor_get(v_x_255_, 0);
v_value_257_ = lean_ctor_get(v_x_255_, 1);
v_tail_258_ = lean_ctor_get(v_x_255_, 2);
v_isSharedCheck_270_ = !lean_is_exclusive(v_x_255_);
if (v_isSharedCheck_270_ == 0)
{
v___x_260_ = v_x_255_;
v_isShared_261_ = v_isSharedCheck_270_;
goto v_resetjp_259_;
}
else
{
lean_inc(v_tail_258_);
lean_inc(v_value_257_);
lean_inc(v_key_256_);
lean_dec(v_x_255_);
v___x_260_ = lean_box(0);
v_isShared_261_ = v_isSharedCheck_270_;
goto v_resetjp_259_;
}
v_resetjp_259_:
{
uint8_t v___x_262_; 
v___x_262_ = lean_string_dec_eq(v_key_256_, v_a_253_);
if (v___x_262_ == 0)
{
lean_object* v___x_263_; lean_object* v___x_265_; 
v___x_263_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Toolchain_Manifest_parse_spec__1_spec__3___redArg(v_a_253_, v_b_254_, v_tail_258_);
if (v_isShared_261_ == 0)
{
lean_ctor_set(v___x_260_, 2, v___x_263_);
v___x_265_ = v___x_260_;
goto v_reusejp_264_;
}
else
{
lean_object* v_reuseFailAlloc_266_; 
v_reuseFailAlloc_266_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_266_, 0, v_key_256_);
lean_ctor_set(v_reuseFailAlloc_266_, 1, v_value_257_);
lean_ctor_set(v_reuseFailAlloc_266_, 2, v___x_263_);
v___x_265_ = v_reuseFailAlloc_266_;
goto v_reusejp_264_;
}
v_reusejp_264_:
{
return v___x_265_;
}
}
else
{
lean_object* v___x_268_; 
lean_dec(v_value_257_);
lean_dec(v_key_256_);
if (v_isShared_261_ == 0)
{
lean_ctor_set(v___x_260_, 1, v_b_254_);
lean_ctor_set(v___x_260_, 0, v_a_253_);
v___x_268_ = v___x_260_;
goto v_reusejp_267_;
}
else
{
lean_object* v_reuseFailAlloc_269_; 
v_reuseFailAlloc_269_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_269_, 0, v_a_253_);
lean_ctor_set(v_reuseFailAlloc_269_, 1, v_b_254_);
lean_ctor_set(v_reuseFailAlloc_269_, 2, v_tail_258_);
v___x_268_ = v_reuseFailAlloc_269_;
goto v_reusejp_267_;
}
v_reusejp_267_:
{
return v___x_268_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Toolchain_Manifest_parse_spec__1_spec__2_spec__3_spec__6___redArg(lean_object* v_x_271_, lean_object* v_x_272_){
_start:
{
if (lean_obj_tag(v_x_272_) == 0)
{
return v_x_271_;
}
else
{
lean_object* v_key_273_; lean_object* v_value_274_; lean_object* v_tail_275_; lean_object* v___x_277_; uint8_t v_isShared_278_; uint8_t v_isSharedCheck_298_; 
v_key_273_ = lean_ctor_get(v_x_272_, 0);
v_value_274_ = lean_ctor_get(v_x_272_, 1);
v_tail_275_ = lean_ctor_get(v_x_272_, 2);
v_isSharedCheck_298_ = !lean_is_exclusive(v_x_272_);
if (v_isSharedCheck_298_ == 0)
{
v___x_277_ = v_x_272_;
v_isShared_278_ = v_isSharedCheck_298_;
goto v_resetjp_276_;
}
else
{
lean_inc(v_tail_275_);
lean_inc(v_value_274_);
lean_inc(v_key_273_);
lean_dec(v_x_272_);
v___x_277_ = lean_box(0);
v_isShared_278_ = v_isSharedCheck_298_;
goto v_resetjp_276_;
}
v_resetjp_276_:
{
lean_object* v___x_279_; uint64_t v___x_280_; uint64_t v___x_281_; uint64_t v___x_282_; uint64_t v_fold_283_; uint64_t v___x_284_; uint64_t v___x_285_; uint64_t v___x_286_; size_t v___x_287_; size_t v___x_288_; size_t v___x_289_; size_t v___x_290_; size_t v___x_291_; lean_object* v___x_292_; lean_object* v___x_294_; 
v___x_279_ = lean_array_get_size(v_x_271_);
v___x_280_ = lean_string_hash(v_key_273_);
v___x_281_ = 32ULL;
v___x_282_ = lean_uint64_shift_right(v___x_280_, v___x_281_);
v_fold_283_ = lean_uint64_xor(v___x_280_, v___x_282_);
v___x_284_ = 16ULL;
v___x_285_ = lean_uint64_shift_right(v_fold_283_, v___x_284_);
v___x_286_ = lean_uint64_xor(v_fold_283_, v___x_285_);
v___x_287_ = lean_uint64_to_usize(v___x_286_);
v___x_288_ = lean_usize_of_nat(v___x_279_);
v___x_289_ = ((size_t)1ULL);
v___x_290_ = lean_usize_sub(v___x_288_, v___x_289_);
v___x_291_ = lean_usize_land(v___x_287_, v___x_290_);
v___x_292_ = lean_array_uget_borrowed(v_x_271_, v___x_291_);
lean_inc(v___x_292_);
if (v_isShared_278_ == 0)
{
lean_ctor_set(v___x_277_, 2, v___x_292_);
v___x_294_ = v___x_277_;
goto v_reusejp_293_;
}
else
{
lean_object* v_reuseFailAlloc_297_; 
v_reuseFailAlloc_297_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_297_, 0, v_key_273_);
lean_ctor_set(v_reuseFailAlloc_297_, 1, v_value_274_);
lean_ctor_set(v_reuseFailAlloc_297_, 2, v___x_292_);
v___x_294_ = v_reuseFailAlloc_297_;
goto v_reusejp_293_;
}
v_reusejp_293_:
{
lean_object* v___x_295_; 
v___x_295_ = lean_array_uset(v_x_271_, v___x_291_, v___x_294_);
v_x_271_ = v___x_295_;
v_x_272_ = v_tail_275_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Toolchain_Manifest_parse_spec__1_spec__2_spec__3___redArg(lean_object* v_i_299_, lean_object* v_source_300_, lean_object* v_target_301_){
_start:
{
lean_object* v___x_302_; uint8_t v___x_303_; 
v___x_302_ = lean_array_get_size(v_source_300_);
v___x_303_ = lean_nat_dec_lt(v_i_299_, v___x_302_);
if (v___x_303_ == 0)
{
lean_dec_ref(v_source_300_);
lean_dec(v_i_299_);
return v_target_301_;
}
else
{
lean_object* v_es_304_; lean_object* v___x_305_; lean_object* v_source_306_; lean_object* v_target_307_; lean_object* v___x_308_; lean_object* v___x_309_; 
v_es_304_ = lean_array_fget(v_source_300_, v_i_299_);
v___x_305_ = lean_box(0);
v_source_306_ = lean_array_fset(v_source_300_, v_i_299_, v___x_305_);
v_target_307_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Toolchain_Manifest_parse_spec__1_spec__2_spec__3_spec__6___redArg(v_target_301_, v_es_304_);
v___x_308_ = lean_unsigned_to_nat(1u);
v___x_309_ = lean_nat_add(v_i_299_, v___x_308_);
lean_dec(v_i_299_);
v_i_299_ = v___x_309_;
v_source_300_ = v_source_306_;
v_target_301_ = v_target_307_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Toolchain_Manifest_parse_spec__1_spec__2___redArg(lean_object* v_data_311_){
_start:
{
lean_object* v___x_312_; lean_object* v___x_313_; lean_object* v_nbuckets_314_; lean_object* v___x_315_; lean_object* v___x_316_; lean_object* v___x_317_; lean_object* v___x_318_; lean_object* v___x_319_; 
v___x_312_ = lean_array_get_size(v_data_311_);
v___x_313_ = lean_unsigned_to_nat(2u);
v_nbuckets_314_ = lean_nat_mul(v___x_312_, v___x_313_);
v___x_315_ = lean_unsigned_to_nat(0u);
v___x_316_ = lean_box(0);
v___x_317_ = lean_mk_array(v_nbuckets_314_, v___x_316_);
v___x_318_ = lean_array_propagate_mark(v_data_311_, v___x_317_);
v___x_319_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Toolchain_Manifest_parse_spec__1_spec__2_spec__3___redArg(v___x_315_, v_data_311_, v___x_318_);
return v___x_319_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Toolchain_Manifest_parse_spec__1___redArg(lean_object* v_m_320_, lean_object* v_a_321_, lean_object* v_b_322_){
_start:
{
lean_object* v_size_323_; lean_object* v_buckets_324_; lean_object* v___x_326_; uint8_t v_isShared_327_; uint8_t v_isSharedCheck_367_; 
v_size_323_ = lean_ctor_get(v_m_320_, 0);
v_buckets_324_ = lean_ctor_get(v_m_320_, 1);
v_isSharedCheck_367_ = !lean_is_exclusive(v_m_320_);
if (v_isSharedCheck_367_ == 0)
{
v___x_326_ = v_m_320_;
v_isShared_327_ = v_isSharedCheck_367_;
goto v_resetjp_325_;
}
else
{
lean_inc(v_buckets_324_);
lean_inc(v_size_323_);
lean_dec(v_m_320_);
v___x_326_ = lean_box(0);
v_isShared_327_ = v_isSharedCheck_367_;
goto v_resetjp_325_;
}
v_resetjp_325_:
{
lean_object* v___x_328_; uint64_t v___x_329_; uint64_t v___x_330_; uint64_t v___x_331_; uint64_t v_fold_332_; uint64_t v___x_333_; uint64_t v___x_334_; uint64_t v___x_335_; size_t v___x_336_; size_t v___x_337_; size_t v___x_338_; size_t v___x_339_; size_t v___x_340_; lean_object* v_bkt_341_; uint8_t v___x_342_; 
v___x_328_ = lean_array_get_size(v_buckets_324_);
v___x_329_ = lean_string_hash(v_a_321_);
v___x_330_ = 32ULL;
v___x_331_ = lean_uint64_shift_right(v___x_329_, v___x_330_);
v_fold_332_ = lean_uint64_xor(v___x_329_, v___x_331_);
v___x_333_ = 16ULL;
v___x_334_ = lean_uint64_shift_right(v_fold_332_, v___x_333_);
v___x_335_ = lean_uint64_xor(v_fold_332_, v___x_334_);
v___x_336_ = lean_uint64_to_usize(v___x_335_);
v___x_337_ = lean_usize_of_nat(v___x_328_);
v___x_338_ = ((size_t)1ULL);
v___x_339_ = lean_usize_sub(v___x_337_, v___x_338_);
v___x_340_ = lean_usize_land(v___x_336_, v___x_339_);
v_bkt_341_ = lean_array_uget_borrowed(v_buckets_324_, v___x_340_);
v___x_342_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Toolchain_Manifest_parse_spec__1_spec__1___redArg(v_a_321_, v_bkt_341_);
if (v___x_342_ == 0)
{
lean_object* v___x_343_; lean_object* v_size_x27_344_; lean_object* v___x_345_; lean_object* v_buckets_x27_346_; lean_object* v___x_347_; lean_object* v___x_348_; lean_object* v___x_349_; lean_object* v___x_350_; lean_object* v___x_351_; uint8_t v___x_352_; 
v___x_343_ = lean_unsigned_to_nat(1u);
v_size_x27_344_ = lean_nat_add(v_size_323_, v___x_343_);
lean_dec(v_size_323_);
lean_inc(v_bkt_341_);
v___x_345_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_345_, 0, v_a_321_);
lean_ctor_set(v___x_345_, 1, v_b_322_);
lean_ctor_set(v___x_345_, 2, v_bkt_341_);
v_buckets_x27_346_ = lean_array_uset(v_buckets_324_, v___x_340_, v___x_345_);
v___x_347_ = lean_unsigned_to_nat(4u);
v___x_348_ = lean_nat_mul(v_size_x27_344_, v___x_347_);
v___x_349_ = lean_unsigned_to_nat(3u);
v___x_350_ = lean_nat_div(v___x_348_, v___x_349_);
lean_dec(v___x_348_);
v___x_351_ = lean_array_get_size(v_buckets_x27_346_);
v___x_352_ = lean_nat_dec_le(v___x_350_, v___x_351_);
lean_dec(v___x_350_);
if (v___x_352_ == 0)
{
lean_object* v_val_353_; lean_object* v___x_355_; 
v_val_353_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Toolchain_Manifest_parse_spec__1_spec__2___redArg(v_buckets_x27_346_);
if (v_isShared_327_ == 0)
{
lean_ctor_set(v___x_326_, 1, v_val_353_);
lean_ctor_set(v___x_326_, 0, v_size_x27_344_);
v___x_355_ = v___x_326_;
goto v_reusejp_354_;
}
else
{
lean_object* v_reuseFailAlloc_356_; 
v_reuseFailAlloc_356_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_356_, 0, v_size_x27_344_);
lean_ctor_set(v_reuseFailAlloc_356_, 1, v_val_353_);
v___x_355_ = v_reuseFailAlloc_356_;
goto v_reusejp_354_;
}
v_reusejp_354_:
{
return v___x_355_;
}
}
else
{
lean_object* v___x_358_; 
if (v_isShared_327_ == 0)
{
lean_ctor_set(v___x_326_, 1, v_buckets_x27_346_);
lean_ctor_set(v___x_326_, 0, v_size_x27_344_);
v___x_358_ = v___x_326_;
goto v_reusejp_357_;
}
else
{
lean_object* v_reuseFailAlloc_359_; 
v_reuseFailAlloc_359_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_359_, 0, v_size_x27_344_);
lean_ctor_set(v_reuseFailAlloc_359_, 1, v_buckets_x27_346_);
v___x_358_ = v_reuseFailAlloc_359_;
goto v_reusejp_357_;
}
v_reusejp_357_:
{
return v___x_358_;
}
}
}
else
{
lean_object* v___x_360_; lean_object* v_buckets_x27_361_; lean_object* v___x_362_; lean_object* v___x_363_; lean_object* v___x_365_; 
lean_inc(v_bkt_341_);
v___x_360_ = lean_box(0);
v_buckets_x27_361_ = lean_array_uset(v_buckets_324_, v___x_340_, v___x_360_);
v___x_362_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Toolchain_Manifest_parse_spec__1_spec__3___redArg(v_a_321_, v_b_322_, v_bkt_341_);
v___x_363_ = lean_array_uset(v_buckets_x27_361_, v___x_340_, v___x_362_);
if (v_isShared_327_ == 0)
{
lean_ctor_set(v___x_326_, 1, v___x_363_);
v___x_365_ = v___x_326_;
goto v_reusejp_364_;
}
else
{
lean_object* v_reuseFailAlloc_366_; 
v_reuseFailAlloc_366_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_366_, 0, v_size_323_);
lean_ctor_set(v_reuseFailAlloc_366_, 1, v___x_363_);
v___x_365_ = v_reuseFailAlloc_366_;
goto v_reusejp_364_;
}
v_reusejp_364_:
{
return v___x_365_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg(lean_object* v_as_x27_378_, lean_object* v_b_379_){
_start:
{
if (lean_obj_tag(v_as_x27_378_) == 0)
{
lean_object* v___x_380_; 
v___x_380_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_380_, 0, v_b_379_);
return v___x_380_;
}
else
{
lean_object* v_head_381_; lean_object* v_tail_382_; lean_object* v_snd_399_; lean_object* v_snd_400_; lean_object* v_fst_401_; lean_object* v___x_403_; uint8_t v_isShared_404_; uint8_t v_isSharedCheck_532_; 
v_head_381_ = lean_ctor_get(v_as_x27_378_, 0);
v_tail_382_ = lean_ctor_get(v_as_x27_378_, 1);
v_snd_399_ = lean_ctor_get(v_b_379_, 1);
lean_inc(v_snd_399_);
v_snd_400_ = lean_ctor_get(v_snd_399_, 1);
lean_inc(v_snd_400_);
v_fst_401_ = lean_ctor_get(v_b_379_, 0);
v_isSharedCheck_532_ = !lean_is_exclusive(v_b_379_);
if (v_isSharedCheck_532_ == 0)
{
lean_object* v_unused_533_; 
v_unused_533_ = lean_ctor_get(v_b_379_, 1);
lean_dec(v_unused_533_);
v___x_403_ = v_b_379_;
v_isShared_404_ = v_isSharedCheck_532_;
goto v_resetjp_402_;
}
else
{
lean_inc(v_fst_401_);
lean_dec(v_b_379_);
v___x_403_ = lean_box(0);
v_isShared_404_ = v_isSharedCheck_532_;
goto v_resetjp_402_;
}
v___jp_383_:
{
lean_object* v___x_384_; lean_object* v___x_385_; lean_object* v___x_386_; 
v___x_384_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__0));
v___x_385_ = lean_string_append(v___x_384_, v_head_381_);
v___x_386_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_386_, 0, v___x_385_);
return v___x_386_;
}
v___jp_387_:
{
lean_object* v___x_388_; lean_object* v___x_389_; lean_object* v___x_390_; 
v___x_388_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__1));
v___x_389_ = lean_string_append(v___x_388_, v_head_381_);
v___x_390_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_390_, 0, v___x_389_);
return v___x_390_;
}
v___jp_391_:
{
lean_object* v___x_392_; lean_object* v___x_393_; lean_object* v___x_394_; 
v___x_392_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__2));
v___x_393_ = lean_string_append(v___x_392_, v_head_381_);
v___x_394_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_394_, 0, v___x_393_);
return v___x_394_;
}
v___jp_395_:
{
lean_object* v___x_396_; lean_object* v___x_397_; lean_object* v___x_398_; 
v___x_396_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__2));
v___x_397_ = lean_string_append(v___x_396_, v_head_381_);
v___x_398_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_398_, 0, v___x_397_);
return v___x_398_;
}
v_resetjp_402_:
{
lean_object* v_fst_405_; lean_object* v___x_407_; uint8_t v_isShared_408_; uint8_t v_isSharedCheck_530_; 
v_fst_405_ = lean_ctor_get(v_snd_399_, 0);
v_isSharedCheck_530_ = !lean_is_exclusive(v_snd_399_);
if (v_isSharedCheck_530_ == 0)
{
lean_object* v_unused_531_; 
v_unused_531_ = lean_ctor_get(v_snd_399_, 1);
lean_dec(v_unused_531_);
v___x_407_ = v_snd_399_;
v_isShared_408_ = v_isSharedCheck_530_;
goto v_resetjp_406_;
}
else
{
lean_inc(v_fst_405_);
lean_dec(v_snd_399_);
v___x_407_ = lean_box(0);
v_isShared_408_ = v_isSharedCheck_530_;
goto v_resetjp_406_;
}
v_resetjp_406_:
{
lean_object* v_fst_409_; lean_object* v_snd_410_; lean_object* v___x_412_; uint8_t v_isShared_413_; uint8_t v_isSharedCheck_529_; 
v_fst_409_ = lean_ctor_get(v_snd_400_, 0);
v_snd_410_ = lean_ctor_get(v_snd_400_, 1);
v_isSharedCheck_529_ = !lean_is_exclusive(v_snd_400_);
if (v_isSharedCheck_529_ == 0)
{
v___x_412_ = v_snd_400_;
v_isShared_413_ = v_isSharedCheck_529_;
goto v_resetjp_411_;
}
else
{
lean_inc(v_snd_410_);
lean_inc(v_fst_409_);
lean_dec(v_snd_400_);
v___x_412_ = lean_box(0);
v_isShared_413_ = v_isSharedCheck_529_;
goto v_resetjp_411_;
}
v_resetjp_411_:
{
lean_object* v___y_415_; lean_object* v___y_416_; lean_object* v___y_417_; lean_object* v___y_418_; lean_object* v___y_432_; lean_object* v___x_438_; lean_object* v___x_439_; lean_object* v___x_440_; lean_object* v___x_441_; 
v___x_438_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__3));
v___x_439_ = lean_unsigned_to_nat(0u);
v___x_440_ = lean_box(0);
v___x_441_ = l_String_splitOnAux(v_head_381_, v___x_438_, v___x_439_, v___x_439_, v___x_439_, v___x_440_);
if (lean_obj_tag(v___x_441_) == 1)
{
lean_object* v_head_442_; lean_object* v_tail_443_; lean_object* v___x_445_; uint8_t v_isShared_446_; uint8_t v_isSharedCheck_528_; 
v_head_442_ = lean_ctor_get(v___x_441_, 0);
v_tail_443_ = lean_ctor_get(v___x_441_, 1);
v_isSharedCheck_528_ = !lean_is_exclusive(v___x_441_);
if (v_isSharedCheck_528_ == 0)
{
v___x_445_ = v___x_441_;
v_isShared_446_ = v_isSharedCheck_528_;
goto v_resetjp_444_;
}
else
{
lean_inc(v_tail_443_);
lean_inc(v_head_442_);
lean_dec(v___x_441_);
v___x_445_ = lean_box(0);
v_isShared_446_ = v_isSharedCheck_528_;
goto v_resetjp_444_;
}
v_resetjp_444_:
{
lean_object* v_githash_x3f_447_; lean_object* v___y_449_; lean_object* v___y_450_; lean_object* v___y_451_; lean_object* v___y_457_; lean_object* v___y_458_; lean_object* v___y_459_; lean_object* v_n_480_; lean_object* v_x_481_; lean_object* v_p_482_; lean_object* v___x_487_; uint8_t v___x_488_; 
v_githash_x3f_447_ = lean_box(0);
v___x_487_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__7));
v___x_488_ = lean_string_dec_eq(v_head_442_, v___x_487_);
if (v___x_488_ == 0)
{
lean_object* v___x_489_; uint8_t v___x_490_; 
v___x_489_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__8));
v___x_490_ = lean_string_dec_eq(v_head_442_, v___x_489_);
if (v___x_490_ == 0)
{
lean_del_object(v___x_445_);
if (lean_obj_tag(v_tail_443_) == 1)
{
lean_object* v_tail_491_; 
v_tail_491_ = lean_ctor_get(v_tail_443_, 1);
lean_inc(v_tail_491_);
if (lean_obj_tag(v_tail_491_) == 1)
{
lean_object* v_tail_492_; 
v_tail_492_ = lean_ctor_get(v_tail_491_, 1);
if (lean_obj_tag(v_tail_492_) == 0)
{
lean_object* v_head_493_; lean_object* v_head_494_; 
v_head_493_ = lean_ctor_get(v_tail_443_, 0);
lean_inc(v_head_493_);
lean_dec_ref_known(v_tail_443_, 2);
v_head_494_ = lean_ctor_get(v_tail_491_, 0);
lean_inc(v_head_494_);
lean_dec_ref_known(v_tail_491_, 2);
v_n_480_ = v_head_442_;
v_x_481_ = v_head_493_;
v_p_482_ = v_head_494_;
goto v___jp_479_;
}
else
{
lean_dec_ref_known(v_tail_491_, 2);
lean_dec_ref_known(v_tail_443_, 2);
lean_dec(v_head_442_);
lean_del_object(v___x_412_);
lean_dec(v_snd_410_);
lean_dec(v_fst_409_);
lean_del_object(v___x_407_);
lean_dec(v_fst_405_);
lean_del_object(v___x_403_);
lean_dec(v_fst_401_);
goto v___jp_395_;
}
}
else
{
lean_dec(v_tail_491_);
lean_dec_ref_known(v_tail_443_, 2);
lean_dec(v_head_442_);
lean_del_object(v___x_412_);
lean_dec(v_snd_410_);
lean_dec(v_fst_409_);
lean_del_object(v___x_407_);
lean_dec(v_fst_405_);
lean_del_object(v___x_403_);
lean_dec(v_fst_401_);
goto v___jp_395_;
}
}
else
{
lean_dec(v_tail_443_);
lean_dec(v_head_442_);
lean_del_object(v___x_412_);
lean_dec(v_snd_410_);
lean_dec(v_fst_409_);
lean_del_object(v___x_407_);
lean_dec(v_fst_405_);
lean_del_object(v___x_403_);
lean_dec(v_fst_401_);
goto v___jp_395_;
}
}
else
{
lean_dec(v_head_442_);
if (lean_obj_tag(v_tail_443_) == 1)
{
lean_object* v_tail_495_; 
v_tail_495_ = lean_ctor_get(v_tail_443_, 1);
if (lean_obj_tag(v_tail_495_) == 0)
{
lean_del_object(v___x_412_);
lean_del_object(v___x_407_);
lean_del_object(v___x_403_);
if (lean_obj_tag(v_fst_405_) == 0)
{
lean_object* v_head_496_; lean_object* v___x_498_; uint8_t v_isShared_499_; uint8_t v_isSharedCheck_511_; 
v_head_496_ = lean_ctor_get(v_tail_443_, 0);
v_isSharedCheck_511_ = !lean_is_exclusive(v_tail_443_);
if (v_isSharedCheck_511_ == 0)
{
lean_object* v_unused_512_; 
v_unused_512_ = lean_ctor_get(v_tail_443_, 1);
lean_dec(v_unused_512_);
v___x_498_ = v_tail_443_;
v_isShared_499_ = v_isSharedCheck_511_;
goto v_resetjp_497_;
}
else
{
lean_inc(v_head_496_);
lean_dec(v_tail_443_);
v___x_498_ = lean_box(0);
v_isShared_499_ = v_isSharedCheck_511_;
goto v_resetjp_497_;
}
v_resetjp_497_:
{
lean_object* v___x_500_; uint8_t v___x_501_; 
v___x_500_ = lean_unsigned_to_nat(64u);
lean_inc(v_head_496_);
v___x_501_ = l_Lean_Toolchain_isHex(v___x_500_, v_head_496_);
if (v___x_501_ == 0)
{
lean_del_object(v___x_498_);
lean_dec(v_head_496_);
lean_del_object(v___x_445_);
lean_dec(v_snd_410_);
lean_dec(v_fst_409_);
lean_dec(v_fst_401_);
goto v___jp_387_;
}
else
{
lean_object* v___x_502_; lean_object* v___x_504_; 
v___x_502_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_502_, 0, v_head_496_);
if (v_isShared_499_ == 0)
{
lean_ctor_set_tag(v___x_498_, 0);
lean_ctor_set(v___x_498_, 1, v_snd_410_);
lean_ctor_set(v___x_498_, 0, v_fst_409_);
v___x_504_ = v___x_498_;
goto v_reusejp_503_;
}
else
{
lean_object* v_reuseFailAlloc_510_; 
v_reuseFailAlloc_510_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_510_, 0, v_fst_409_);
lean_ctor_set(v_reuseFailAlloc_510_, 1, v_snd_410_);
v___x_504_ = v_reuseFailAlloc_510_;
goto v_reusejp_503_;
}
v_reusejp_503_:
{
lean_object* v___x_506_; 
if (v_isShared_446_ == 0)
{
lean_ctor_set_tag(v___x_445_, 0);
lean_ctor_set(v___x_445_, 1, v___x_504_);
lean_ctor_set(v___x_445_, 0, v___x_502_);
v___x_506_ = v___x_445_;
goto v_reusejp_505_;
}
else
{
lean_object* v_reuseFailAlloc_509_; 
v_reuseFailAlloc_509_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_509_, 0, v___x_502_);
lean_ctor_set(v_reuseFailAlloc_509_, 1, v___x_504_);
v___x_506_ = v_reuseFailAlloc_509_;
goto v_reusejp_505_;
}
v_reusejp_505_:
{
lean_object* v___x_507_; 
v___x_507_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_507_, 0, v_fst_401_);
lean_ctor_set(v___x_507_, 1, v___x_506_);
v_as_x27_378_ = v_tail_382_;
v_b_379_ = v___x_507_;
goto _start;
}
}
}
}
}
else
{
lean_dec_ref_known(v_fst_405_, 1);
lean_dec_ref_known(v_tail_443_, 2);
lean_del_object(v___x_445_);
lean_dec(v_snd_410_);
lean_dec(v_fst_409_);
lean_dec(v_fst_401_);
goto v___jp_387_;
}
}
else
{
lean_object* v_tail_513_; 
lean_inc_ref(v_tail_495_);
lean_del_object(v___x_445_);
v_tail_513_ = lean_ctor_get(v_tail_495_, 1);
if (lean_obj_tag(v_tail_513_) == 0)
{
lean_object* v_head_514_; lean_object* v_head_515_; 
v_head_514_ = lean_ctor_get(v_tail_443_, 0);
lean_inc(v_head_514_);
lean_dec_ref_known(v_tail_443_, 2);
v_head_515_ = lean_ctor_get(v_tail_495_, 0);
lean_inc(v_head_515_);
lean_dec_ref_known(v_tail_495_, 2);
v_n_480_ = v___x_489_;
v_x_481_ = v_head_514_;
v_p_482_ = v_head_515_;
goto v___jp_479_;
}
else
{
lean_dec_ref_known(v_tail_495_, 2);
lean_dec_ref_known(v_tail_443_, 2);
lean_del_object(v___x_412_);
lean_dec(v_snd_410_);
lean_dec(v_fst_409_);
lean_del_object(v___x_407_);
lean_dec(v_fst_405_);
lean_del_object(v___x_403_);
lean_dec(v_fst_401_);
goto v___jp_395_;
}
}
}
else
{
lean_del_object(v___x_445_);
lean_dec(v_tail_443_);
lean_del_object(v___x_412_);
lean_dec(v_snd_410_);
lean_dec(v_fst_409_);
lean_del_object(v___x_407_);
lean_dec(v_fst_405_);
lean_del_object(v___x_403_);
lean_dec(v_fst_401_);
goto v___jp_395_;
}
}
}
else
{
lean_del_object(v___x_445_);
lean_dec(v_head_442_);
if (lean_obj_tag(v_tail_443_) == 1)
{
lean_object* v_head_516_; lean_object* v_tail_517_; 
v_head_516_ = lean_ctor_get(v_tail_443_, 0);
lean_inc(v_head_516_);
v_tail_517_ = lean_ctor_get(v_tail_443_, 1);
lean_inc(v_tail_517_);
lean_dec_ref_known(v_tail_443_, 2);
if (lean_obj_tag(v_tail_517_) == 0)
{
lean_del_object(v___x_412_);
lean_del_object(v___x_407_);
lean_del_object(v___x_403_);
if (lean_obj_tag(v_fst_401_) == 0)
{
lean_object* v___x_522_; uint8_t v___x_523_; 
v___x_522_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__9));
v___x_523_ = lean_string_dec_eq(v_head_516_, v___x_522_);
if (v___x_523_ == 0)
{
lean_object* v___x_524_; uint8_t v___x_525_; 
v___x_524_ = lean_unsigned_to_nat(40u);
lean_inc(v_head_516_);
v___x_525_ = l_Lean_Toolchain_isHex(v___x_524_, v_head_516_);
if (v___x_525_ == 0)
{
lean_dec(v_head_516_);
lean_dec(v_snd_410_);
lean_dec(v_fst_409_);
lean_dec(v_fst_405_);
goto v___jp_383_;
}
else
{
goto v___jp_518_;
}
}
else
{
goto v___jp_518_;
}
}
else
{
lean_dec_ref_known(v_fst_401_, 1);
lean_dec(v_head_516_);
lean_dec(v_snd_410_);
lean_dec(v_fst_409_);
lean_dec(v_fst_405_);
goto v___jp_383_;
}
}
else
{
lean_object* v_tail_526_; 
v_tail_526_ = lean_ctor_get(v_tail_517_, 1);
if (lean_obj_tag(v_tail_526_) == 0)
{
lean_object* v_head_527_; 
v_head_527_ = lean_ctor_get(v_tail_517_, 0);
lean_inc(v_head_527_);
lean_dec_ref_known(v_tail_517_, 2);
v_n_480_ = v___x_487_;
v_x_481_ = v_head_516_;
v_p_482_ = v_head_527_;
goto v___jp_479_;
}
else
{
lean_dec_ref_known(v_tail_517_, 2);
lean_dec(v_head_516_);
lean_del_object(v___x_412_);
lean_dec(v_snd_410_);
lean_dec(v_fst_409_);
lean_del_object(v___x_407_);
lean_dec(v_fst_405_);
lean_del_object(v___x_403_);
lean_dec(v_fst_401_);
goto v___jp_395_;
}
}
v___jp_518_:
{
lean_object* v___x_519_; uint8_t v___x_520_; 
v___x_519_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__9));
v___x_520_ = lean_string_dec_eq(v_head_516_, v___x_519_);
if (v___x_520_ == 0)
{
v___y_432_ = v_head_516_;
goto v___jp_431_;
}
else
{
lean_object* v___x_521_; 
lean_dec(v_head_516_);
v___x_521_ = ((lean_object*)(l_Lean_Toolchain_hex___closed__0));
v___y_432_ = v___x_521_;
goto v___jp_431_;
}
}
}
else
{
lean_dec(v_tail_443_);
lean_del_object(v___x_412_);
lean_dec(v_snd_410_);
lean_dec(v_fst_409_);
lean_del_object(v___x_407_);
lean_dec(v_fst_405_);
lean_del_object(v___x_403_);
lean_dec(v_fst_401_);
goto v___jp_395_;
}
}
v___jp_448_:
{
lean_object* v___x_452_; lean_object* v___x_453_; uint8_t v___x_454_; 
lean_inc_ref(v___y_450_);
v___x_452_ = lean_array_push(v_fst_409_, v___y_450_);
v___x_453_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__4));
v___x_454_ = lean_string_dec_eq(v___y_449_, v___x_453_);
if (v___x_454_ == 0)
{
lean_object* v___x_455_; 
v___x_455_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_455_, 0, v___y_449_);
v___y_415_ = v___y_450_;
v___y_416_ = v___y_451_;
v___y_417_ = v___x_452_;
v___y_418_ = v___x_455_;
goto v___jp_414_;
}
else
{
lean_dec_ref(v___y_449_);
v___y_415_ = v___y_450_;
v___y_416_ = v___y_451_;
v___y_417_ = v___x_452_;
v___y_418_ = v_githash_x3f_447_;
goto v___jp_414_;
}
}
v___jp_456_:
{
lean_object* v___x_460_; uint8_t v___x_461_; 
v___x_460_ = lean_unsigned_to_nat(64u);
lean_inc_ref(v___y_459_);
v___x_461_ = l_Lean_Toolchain_isHex(v___x_460_, v___y_459_);
if (v___x_461_ == 0)
{
lean_dec_ref(v___y_459_);
lean_dec_ref(v___y_458_);
lean_dec_ref(v___y_457_);
lean_del_object(v___x_412_);
lean_dec(v_snd_410_);
lean_dec(v_fst_409_);
lean_del_object(v___x_407_);
lean_dec(v_fst_405_);
lean_del_object(v___x_403_);
lean_dec(v_fst_401_);
goto v___jp_391_;
}
else
{
lean_object* v___x_462_; uint8_t v___x_463_; 
v___x_462_ = lean_string_utf8_byte_size(v___y_458_);
v___x_463_ = lean_nat_dec_eq(v___x_462_, v___x_439_);
if (v___x_463_ == 0)
{
uint8_t v___x_464_; 
v___x_464_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Toolchain_Manifest_parse_spec__2___redArg(v_snd_410_, v___y_458_);
if (v___x_464_ == 0)
{
lean_object* v___x_465_; lean_object* v___x_466_; lean_object* v___x_467_; uint8_t v___x_468_; 
v___x_465_ = lean_array_get_size(v_fst_409_);
v___x_466_ = lean_unsigned_to_nat(1u);
v___x_467_ = lean_nat_sub(v___x_465_, v___x_466_);
v___x_468_ = lean_nat_dec_lt(v___x_467_, v___x_465_);
if (v___x_468_ == 0)
{
lean_dec(v___x_467_);
v___y_449_ = v___y_457_;
v___y_450_ = v___y_458_;
v___y_451_ = v___y_459_;
goto v___jp_448_;
}
else
{
lean_object* v___x_469_; uint8_t v___x_470_; lean_object* v___x_471_; lean_object* v___x_472_; uint8_t v___x_473_; 
v___x_469_ = lean_array_fget_borrowed(v_fst_409_, v___x_467_);
lean_dec(v___x_467_);
v___x_470_ = lean_string_compare(v___x_469_, v___y_458_);
v___x_471_ = lean_box(v___x_470_);
v___x_472_ = lean_obj_tag_nat(v___x_471_);
lean_dec(v___x_471_);
v___x_473_ = lean_nat_dec_eq(v___x_472_, v___x_439_);
if (v___x_473_ == 0)
{
lean_object* v___x_474_; lean_object* v___x_475_; lean_object* v___x_476_; lean_object* v___x_477_; lean_object* v___x_478_; 
lean_dec_ref(v___y_459_);
lean_dec_ref(v___y_458_);
lean_dec_ref(v___y_457_);
lean_del_object(v___x_412_);
lean_dec(v_snd_410_);
lean_dec(v_fst_409_);
lean_del_object(v___x_407_);
lean_dec(v_fst_405_);
lean_del_object(v___x_403_);
lean_dec(v_fst_401_);
v___x_474_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__5));
v___x_475_ = lean_string_append(v___x_474_, v_head_381_);
v___x_476_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__6));
v___x_477_ = lean_string_append(v___x_475_, v___x_476_);
v___x_478_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_478_, 0, v___x_477_);
return v___x_478_;
}
else
{
v___y_449_ = v___y_457_;
v___y_450_ = v___y_458_;
v___y_451_ = v___y_459_;
goto v___jp_448_;
}
}
}
else
{
lean_dec_ref(v___y_459_);
lean_dec_ref(v___y_458_);
lean_dec_ref(v___y_457_);
lean_del_object(v___x_412_);
lean_dec(v_snd_410_);
lean_dec(v_fst_409_);
lean_del_object(v___x_407_);
lean_dec(v_fst_405_);
lean_del_object(v___x_403_);
lean_dec(v_fst_401_);
goto v___jp_391_;
}
}
else
{
lean_dec_ref(v___y_459_);
lean_dec_ref(v___y_458_);
lean_dec_ref(v___y_457_);
lean_del_object(v___x_412_);
lean_dec(v_snd_410_);
lean_dec(v_fst_409_);
lean_del_object(v___x_407_);
lean_dec(v_fst_405_);
lean_del_object(v___x_403_);
lean_dec(v_fst_401_);
goto v___jp_391_;
}
}
}
v___jp_479_:
{
lean_object* v___x_483_; uint8_t v___x_484_; 
v___x_483_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__4));
v___x_484_ = lean_string_dec_eq(v_n_480_, v___x_483_);
if (v___x_484_ == 0)
{
lean_object* v___x_485_; uint8_t v___x_486_; 
v___x_485_ = lean_unsigned_to_nat(64u);
lean_inc_ref(v_n_480_);
v___x_486_ = l_Lean_Toolchain_isHex(v___x_485_, v_n_480_);
if (v___x_486_ == 0)
{
lean_dec_ref(v_p_482_);
lean_dec_ref(v_x_481_);
lean_dec_ref(v_n_480_);
lean_del_object(v___x_412_);
lean_dec(v_snd_410_);
lean_dec(v_fst_409_);
lean_del_object(v___x_407_);
lean_dec(v_fst_405_);
lean_del_object(v___x_403_);
lean_dec(v_fst_401_);
goto v___jp_391_;
}
else
{
v___y_457_ = v_n_480_;
v___y_458_ = v_p_482_;
v___y_459_ = v_x_481_;
goto v___jp_456_;
}
}
else
{
v___y_457_ = v_n_480_;
v___y_458_ = v_p_482_;
v___y_459_ = v_x_481_;
goto v___jp_456_;
}
}
}
}
else
{
lean_dec(v___x_441_);
lean_del_object(v___x_412_);
lean_dec(v_snd_410_);
lean_dec(v_fst_409_);
lean_del_object(v___x_407_);
lean_dec(v_fst_405_);
lean_del_object(v___x_403_);
lean_dec(v_fst_401_);
goto v___jp_395_;
}
v___jp_414_:
{
lean_object* v___x_420_; 
if (v_isShared_413_ == 0)
{
lean_ctor_set(v___x_412_, 1, v___y_416_);
lean_ctor_set(v___x_412_, 0, v___y_418_);
v___x_420_ = v___x_412_;
goto v_reusejp_419_;
}
else
{
lean_object* v_reuseFailAlloc_430_; 
v_reuseFailAlloc_430_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_430_, 0, v___y_418_);
lean_ctor_set(v_reuseFailAlloc_430_, 1, v___y_416_);
v___x_420_ = v_reuseFailAlloc_430_;
goto v_reusejp_419_;
}
v_reusejp_419_:
{
lean_object* v___x_421_; lean_object* v___x_423_; 
v___x_421_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Toolchain_Manifest_parse_spec__1___redArg(v_snd_410_, v___y_415_, v___x_420_);
if (v_isShared_408_ == 0)
{
lean_ctor_set(v___x_407_, 1, v___x_421_);
lean_ctor_set(v___x_407_, 0, v___y_417_);
v___x_423_ = v___x_407_;
goto v_reusejp_422_;
}
else
{
lean_object* v_reuseFailAlloc_429_; 
v_reuseFailAlloc_429_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_429_, 0, v___y_417_);
lean_ctor_set(v_reuseFailAlloc_429_, 1, v___x_421_);
v___x_423_ = v_reuseFailAlloc_429_;
goto v_reusejp_422_;
}
v_reusejp_422_:
{
lean_object* v___x_425_; 
if (v_isShared_404_ == 0)
{
lean_ctor_set(v___x_403_, 1, v___x_423_);
lean_ctor_set(v___x_403_, 0, v_fst_405_);
v___x_425_ = v___x_403_;
goto v_reusejp_424_;
}
else
{
lean_object* v_reuseFailAlloc_428_; 
v_reuseFailAlloc_428_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_428_, 0, v_fst_405_);
lean_ctor_set(v_reuseFailAlloc_428_, 1, v___x_423_);
v___x_425_ = v_reuseFailAlloc_428_;
goto v_reusejp_424_;
}
v_reusejp_424_:
{
lean_object* v___x_426_; 
v___x_426_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_426_, 0, v_fst_401_);
lean_ctor_set(v___x_426_, 1, v___x_425_);
v_as_x27_378_ = v_tail_382_;
v_b_379_ = v___x_426_;
goto _start;
}
}
}
}
v___jp_431_:
{
lean_object* v___x_433_; lean_object* v___x_434_; lean_object* v___x_435_; lean_object* v___x_436_; 
v___x_433_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_433_, 0, v___y_432_);
v___x_434_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_434_, 0, v_fst_409_);
lean_ctor_set(v___x_434_, 1, v_snd_410_);
v___x_435_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_435_, 0, v_fst_405_);
lean_ctor_set(v___x_435_, 1, v___x_434_);
v___x_436_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_436_, 0, v___x_433_);
lean_ctor_set(v___x_436_, 1, v___x_435_);
v_as_x27_378_ = v_tail_382_;
v_b_379_ = v___x_436_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___boxed(lean_object* v_as_x27_534_, lean_object* v_b_535_){
_start:
{
lean_object* v_res_536_; 
v_res_536_ = l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg(v_as_x27_534_, v_b_535_);
lean_dec(v_as_x27_534_);
return v_res_536_;
}
}
static lean_object* _init_l_Lean_Toolchain_Manifest_parse___closed__8(void){
_start:
{
lean_object* v_entries_550_; lean_object* v_paths_551_; lean_object* v___x_552_; 
v_entries_550_ = lean_obj_once(&l_Lean_Toolchain_instInhabitedManifest_default___closed__2, &l_Lean_Toolchain_instInhabitedManifest_default___closed__2_once, _init_l_Lean_Toolchain_instInhabitedManifest_default___closed__2);
v_paths_551_ = ((lean_object*)(l_Lean_Toolchain_Manifest_parse___closed__7));
v___x_552_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_552_, 0, v_paths_551_);
lean_ctor_set(v___x_552_, 1, v_entries_550_);
return v___x_552_;
}
}
static lean_object* _init_l_Lean_Toolchain_Manifest_parse___closed__9(void){
_start:
{
lean_object* v___x_553_; lean_object* v_githash_x3f_554_; lean_object* v___x_555_; 
v___x_553_ = lean_obj_once(&l_Lean_Toolchain_Manifest_parse___closed__8, &l_Lean_Toolchain_Manifest_parse___closed__8_once, _init_l_Lean_Toolchain_Manifest_parse___closed__8);
v_githash_x3f_554_ = lean_box(0);
v___x_555_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_555_, 0, v_githash_x3f_554_);
lean_ctor_set(v___x_555_, 1, v___x_553_);
return v___x_555_;
}
}
static lean_object* _init_l_Lean_Toolchain_Manifest_parse___closed__10(void){
_start:
{
lean_object* v___x_556_; lean_object* v_githash_x3f_557_; lean_object* v___x_558_; 
v___x_556_ = lean_obj_once(&l_Lean_Toolchain_Manifest_parse___closed__9, &l_Lean_Toolchain_Manifest_parse___closed__9_once, _init_l_Lean_Toolchain_Manifest_parse___closed__9);
v_githash_x3f_557_ = lean_box(0);
v___x_558_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_558_, 0, v_githash_x3f_557_);
lean_ctor_set(v___x_558_, 1, v___x_556_);
return v___x_558_;
}
}
LEAN_EXPORT lean_object* l_Lean_Toolchain_Manifest_parse(lean_object* v_text_565_){
_start:
{
lean_object* v___x_566_; lean_object* v___x_567_; lean_object* v___x_568_; lean_object* v___x_569_; lean_object* v___x_570_; lean_object* v___x_571_; uint8_t v___x_572_; 
v___x_566_ = ((lean_object*)(l_Lean_Toolchain_Manifest_parse___closed__0));
v___x_567_ = lean_unsigned_to_nat(0u);
v___x_568_ = lean_box(0);
v___x_569_ = l_String_splitOnAux(v_text_565_, v___x_566_, v___x_567_, v___x_567_, v___x_567_, v___x_568_);
v___x_570_ = l_List_head_x3f___redArg(v___x_569_);
v___x_571_ = ((lean_object*)(l_Lean_Toolchain_Manifest_parse___closed__1));
v___x_572_ = l_instBEqOption_beq___at___00Lean_Toolchain_Manifest_parse_spec__0(v___x_570_, v___x_571_);
lean_dec(v___x_570_);
if (v___x_572_ == 0)
{
lean_object* v___x_573_; 
lean_dec(v___x_569_);
v___x_573_ = ((lean_object*)(l_Lean_Toolchain_Manifest_parse___closed__3));
return v___x_573_;
}
else
{
lean_object* v___x_574_; lean_object* v___x_575_; uint8_t v___x_576_; 
v___x_574_ = l_List_getLast_x3f___redArg(v___x_569_);
v___x_575_ = ((lean_object*)(l_Lean_Toolchain_Manifest_parse___closed__4));
v___x_576_ = l_instBEqOption_beq___at___00Lean_Toolchain_Manifest_parse_spec__0(v___x_574_, v___x_575_);
lean_dec(v___x_574_);
if (v___x_576_ == 0)
{
lean_object* v___x_577_; 
lean_dec(v___x_569_);
v___x_577_ = ((lean_object*)(l_Lean_Toolchain_Manifest_parse___closed__6));
return v___x_577_;
}
else
{
lean_object* v___x_578_; lean_object* v___x_579_; lean_object* v___x_580_; lean_object* v___x_581_; lean_object* v___x_582_; lean_object* v___x_583_; lean_object* v___x_584_; 
v___x_578_ = lean_unsigned_to_nat(1u);
v___x_579_ = l_List_drop___redArg(v___x_578_, v___x_569_);
lean_dec(v___x_569_);
v___x_580_ = lean_array_mk(v___x_579_);
v___x_581_ = lean_array_pop(v___x_580_);
v___x_582_ = lean_array_to_list(v___x_581_);
v___x_583_ = lean_obj_once(&l_Lean_Toolchain_Manifest_parse___closed__10, &l_Lean_Toolchain_Manifest_parse___closed__10_once, _init_l_Lean_Toolchain_Manifest_parse___closed__10);
v___x_584_ = l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg(v___x_582_, v___x_583_);
lean_dec(v___x_582_);
if (lean_obj_tag(v___x_584_) == 0)
{
lean_object* v_a_585_; lean_object* v___x_587_; uint8_t v_isShared_588_; uint8_t v_isSharedCheck_592_; 
v_a_585_ = lean_ctor_get(v___x_584_, 0);
v_isSharedCheck_592_ = !lean_is_exclusive(v___x_584_);
if (v_isSharedCheck_592_ == 0)
{
v___x_587_ = v___x_584_;
v_isShared_588_ = v_isSharedCheck_592_;
goto v_resetjp_586_;
}
else
{
lean_inc(v_a_585_);
lean_dec(v___x_584_);
v___x_587_ = lean_box(0);
v_isShared_588_ = v_isSharedCheck_592_;
goto v_resetjp_586_;
}
v_resetjp_586_:
{
lean_object* v___x_590_; 
if (v_isShared_588_ == 0)
{
v___x_590_ = v___x_587_;
goto v_reusejp_589_;
}
else
{
lean_object* v_reuseFailAlloc_591_; 
v_reuseFailAlloc_591_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_591_, 0, v_a_585_);
v___x_590_ = v_reuseFailAlloc_591_;
goto v_reusejp_589_;
}
v_reusejp_589_:
{
return v___x_590_;
}
}
}
else
{
lean_object* v_a_593_; lean_object* v___x_595_; uint8_t v_isShared_596_; uint8_t v_isSharedCheck_611_; 
v_a_593_ = lean_ctor_get(v___x_584_, 0);
v_isSharedCheck_611_ = !lean_is_exclusive(v___x_584_);
if (v_isSharedCheck_611_ == 0)
{
v___x_595_ = v___x_584_;
v_isShared_596_ = v_isSharedCheck_611_;
goto v_resetjp_594_;
}
else
{
lean_inc(v_a_593_);
lean_dec(v___x_584_);
v___x_595_ = lean_box(0);
v_isShared_596_ = v_isSharedCheck_611_;
goto v_resetjp_594_;
}
v_resetjp_594_:
{
lean_object* v_fst_597_; 
v_fst_597_ = lean_ctor_get(v_a_593_, 0);
lean_inc(v_fst_597_);
if (lean_obj_tag(v_fst_597_) == 1)
{
lean_object* v_snd_598_; lean_object* v_fst_599_; 
v_snd_598_ = lean_ctor_get(v_a_593_, 1);
lean_inc(v_snd_598_);
lean_dec(v_a_593_);
v_fst_599_ = lean_ctor_get(v_snd_598_, 0);
lean_inc(v_fst_599_);
if (lean_obj_tag(v_fst_599_) == 1)
{
lean_object* v_snd_600_; lean_object* v_val_601_; lean_object* v_val_602_; lean_object* v_fst_603_; lean_object* v_snd_604_; lean_object* v___x_605_; lean_object* v___x_607_; 
v_snd_600_ = lean_ctor_get(v_snd_598_, 1);
lean_inc(v_snd_600_);
lean_dec(v_snd_598_);
v_val_601_ = lean_ctor_get(v_fst_597_, 0);
lean_inc(v_val_601_);
lean_dec_ref_known(v_fst_597_, 1);
v_val_602_ = lean_ctor_get(v_fst_599_, 0);
lean_inc(v_val_602_);
lean_dec_ref_known(v_fst_599_, 1);
v_fst_603_ = lean_ctor_get(v_snd_600_, 0);
lean_inc(v_fst_603_);
v_snd_604_ = lean_ctor_get(v_snd_600_, 1);
lean_inc(v_snd_604_);
lean_dec(v_snd_600_);
v___x_605_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_605_, 0, v_val_601_);
lean_ctor_set(v___x_605_, 1, v_val_602_);
lean_ctor_set(v___x_605_, 2, v_fst_603_);
lean_ctor_set(v___x_605_, 3, v_snd_604_);
if (v_isShared_596_ == 0)
{
lean_ctor_set(v___x_595_, 0, v___x_605_);
v___x_607_ = v___x_595_;
goto v_reusejp_606_;
}
else
{
lean_object* v_reuseFailAlloc_608_; 
v_reuseFailAlloc_608_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_608_, 0, v___x_605_);
v___x_607_ = v_reuseFailAlloc_608_;
goto v_reusejp_606_;
}
v_reusejp_606_:
{
return v___x_607_;
}
}
else
{
lean_object* v___x_609_; 
lean_dec(v_fst_599_);
lean_dec_ref_known(v_fst_597_, 1);
lean_dec(v_snd_598_);
lean_del_object(v___x_595_);
v___x_609_ = ((lean_object*)(l_Lean_Toolchain_Manifest_parse___closed__12));
return v___x_609_;
}
}
else
{
lean_object* v___x_610_; 
lean_dec(v_fst_597_);
lean_del_object(v___x_595_);
lean_dec(v_a_593_);
v___x_610_ = ((lean_object*)(l_Lean_Toolchain_Manifest_parse___closed__14));
return v___x_610_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Toolchain_Manifest_parse___boxed(lean_object* v_text_612_){
_start:
{
lean_object* v_res_613_; 
v_res_613_ = l_Lean_Toolchain_Manifest_parse(v_text_612_);
lean_dec_ref(v_text_612_);
return v_res_613_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Toolchain_Manifest_parse_spec__1(lean_object* v_00_u03b2_614_, lean_object* v_m_615_, lean_object* v_a_616_, lean_object* v_b_617_){
_start:
{
lean_object* v___x_618_; 
v___x_618_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Toolchain_Manifest_parse_spec__1___redArg(v_m_615_, v_a_616_, v_b_617_);
return v___x_618_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Toolchain_Manifest_parse_spec__2(lean_object* v_00_u03b2_619_, lean_object* v_m_620_, lean_object* v_a_621_){
_start:
{
uint8_t v___x_622_; 
v___x_622_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Toolchain_Manifest_parse_spec__2___redArg(v_m_620_, v_a_621_);
return v___x_622_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Toolchain_Manifest_parse_spec__2___boxed(lean_object* v_00_u03b2_623_, lean_object* v_m_624_, lean_object* v_a_625_){
_start:
{
uint8_t v_res_626_; lean_object* v_r_627_; 
v_res_626_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Toolchain_Manifest_parse_spec__2(v_00_u03b2_623_, v_m_624_, v_a_625_);
lean_dec_ref(v_a_625_);
lean_dec_ref(v_m_624_);
v_r_627_ = lean_box(v_res_626_);
return v_r_627_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3(lean_object* v_as_628_, lean_object* v_as_x27_629_, lean_object* v_b_630_, lean_object* v_a_631_){
_start:
{
lean_object* v___x_632_; 
v___x_632_ = l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg(v_as_x27_629_, v_b_630_);
return v___x_632_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___boxed(lean_object* v_as_633_, lean_object* v_as_x27_634_, lean_object* v_b_635_, lean_object* v_a_636_){
_start:
{
lean_object* v_res_637_; 
v_res_637_ = l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3(v_as_633_, v_as_x27_634_, v_b_635_, v_a_636_);
lean_dec(v_as_x27_634_);
lean_dec(v_as_633_);
return v_res_637_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Toolchain_Manifest_parse_spec__1_spec__1(lean_object* v_00_u03b2_638_, lean_object* v_a_639_, lean_object* v_x_640_){
_start:
{
uint8_t v___x_641_; 
v___x_641_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Toolchain_Manifest_parse_spec__1_spec__1___redArg(v_a_639_, v_x_640_);
return v___x_641_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Toolchain_Manifest_parse_spec__1_spec__1___boxed(lean_object* v_00_u03b2_642_, lean_object* v_a_643_, lean_object* v_x_644_){
_start:
{
uint8_t v_res_645_; lean_object* v_r_646_; 
v_res_645_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Toolchain_Manifest_parse_spec__1_spec__1(v_00_u03b2_642_, v_a_643_, v_x_644_);
lean_dec(v_x_644_);
lean_dec_ref(v_a_643_);
v_r_646_ = lean_box(v_res_645_);
return v_r_646_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Toolchain_Manifest_parse_spec__1_spec__2(lean_object* v_00_u03b2_647_, lean_object* v_data_648_){
_start:
{
lean_object* v___x_649_; 
v___x_649_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Toolchain_Manifest_parse_spec__1_spec__2___redArg(v_data_648_);
return v___x_649_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Toolchain_Manifest_parse_spec__1_spec__3(lean_object* v_00_u03b2_650_, lean_object* v_a_651_, lean_object* v_b_652_, lean_object* v_x_653_){
_start:
{
lean_object* v___x_654_; 
v___x_654_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Toolchain_Manifest_parse_spec__1_spec__3___redArg(v_a_651_, v_b_652_, v_x_653_);
return v___x_654_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Toolchain_Manifest_parse_spec__1_spec__2_spec__3(lean_object* v_00_u03b2_655_, lean_object* v_i_656_, lean_object* v_source_657_, lean_object* v_target_658_){
_start:
{
lean_object* v___x_659_; 
v___x_659_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Toolchain_Manifest_parse_spec__1_spec__2_spec__3___redArg(v_i_656_, v_source_657_, v_target_658_);
return v___x_659_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Toolchain_Manifest_parse_spec__1_spec__2_spec__3_spec__6(lean_object* v_00_u03b2_660_, lean_object* v_x_661_, lean_object* v_x_662_){
_start:
{
lean_object* v___x_663_; 
v___x_663_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Toolchain_Manifest_parse_spec__1_spec__2_spec__3_spec__6___redArg(v_x_661_, v_x_662_);
return v___x_663_;
}
}
LEAN_EXPORT lean_object* l_Lean_Toolchain_readManifest(lean_object* v_root_665_){
_start:
{
lean_object* v___x_667_; lean_object* v___x_668_; lean_object* v___x_669_; 
v___x_667_ = ((lean_object*)(l_Lean_Toolchain_manifestFile___closed__0));
v___x_668_ = l_System_FilePath_join(v_root_665_, v___x_667_);
v___x_669_ = l_IO_FS_readFile(v___x_668_);
if (lean_obj_tag(v___x_669_) == 0)
{
lean_object* v_a_670_; lean_object* v___x_672_; uint8_t v_isShared_673_; uint8_t v_isSharedCheck_692_; 
v_a_670_ = lean_ctor_get(v___x_669_, 0);
v_isSharedCheck_692_ = !lean_is_exclusive(v___x_669_);
if (v_isSharedCheck_692_ == 0)
{
v___x_672_ = v___x_669_;
v_isShared_673_ = v_isSharedCheck_692_;
goto v_resetjp_671_;
}
else
{
lean_inc(v_a_670_);
lean_dec(v___x_669_);
v___x_672_ = lean_box(0);
v_isShared_673_ = v_isSharedCheck_692_;
goto v_resetjp_671_;
}
v_resetjp_671_:
{
lean_object* v___x_674_; 
v___x_674_ = l_Lean_Toolchain_Manifest_parse(v_a_670_);
lean_dec(v_a_670_);
if (lean_obj_tag(v___x_674_) == 0)
{
lean_object* v_a_675_; lean_object* v___x_677_; uint8_t v_isShared_678_; uint8_t v_isSharedCheck_688_; 
v_a_675_ = lean_ctor_get(v___x_674_, 0);
v_isSharedCheck_688_ = !lean_is_exclusive(v___x_674_);
if (v_isSharedCheck_688_ == 0)
{
v___x_677_ = v___x_674_;
v_isShared_678_ = v_isSharedCheck_688_;
goto v_resetjp_676_;
}
else
{
lean_inc(v_a_675_);
lean_dec(v___x_674_);
v___x_677_ = lean_box(0);
v_isShared_678_ = v_isSharedCheck_688_;
goto v_resetjp_676_;
}
v_resetjp_676_:
{
lean_object* v___x_679_; lean_object* v___x_680_; lean_object* v___x_681_; lean_object* v___x_683_; 
v___x_679_ = ((lean_object*)(l_Lean_Toolchain_readManifest___closed__0));
v___x_680_ = lean_string_append(v___x_668_, v___x_679_);
v___x_681_ = lean_string_append(v___x_680_, v_a_675_);
lean_dec(v_a_675_);
if (v_isShared_678_ == 0)
{
lean_ctor_set(v___x_677_, 0, v___x_681_);
v___x_683_ = v___x_677_;
goto v_reusejp_682_;
}
else
{
lean_object* v_reuseFailAlloc_687_; 
v_reuseFailAlloc_687_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_687_, 0, v___x_681_);
v___x_683_ = v_reuseFailAlloc_687_;
goto v_reusejp_682_;
}
v_reusejp_682_:
{
lean_object* v___x_685_; 
if (v_isShared_673_ == 0)
{
lean_ctor_set(v___x_672_, 0, v___x_683_);
v___x_685_ = v___x_672_;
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
}
else
{
lean_object* v___x_690_; 
lean_dec_ref(v___x_668_);
if (v_isShared_673_ == 0)
{
lean_ctor_set(v___x_672_, 0, v___x_674_);
v___x_690_ = v___x_672_;
goto v_reusejp_689_;
}
else
{
lean_object* v_reuseFailAlloc_691_; 
v_reuseFailAlloc_691_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_691_, 0, v___x_674_);
v___x_690_ = v_reuseFailAlloc_691_;
goto v_reusejp_689_;
}
v_reusejp_689_:
{
return v___x_690_;
}
}
}
}
else
{
lean_object* v_a_693_; lean_object* v___x_695_; uint8_t v_isShared_696_; uint8_t v_isSharedCheck_705_; 
v_a_693_ = lean_ctor_get(v___x_669_, 0);
v_isSharedCheck_705_ = !lean_is_exclusive(v___x_669_);
if (v_isSharedCheck_705_ == 0)
{
v___x_695_ = v___x_669_;
v_isShared_696_ = v_isSharedCheck_705_;
goto v_resetjp_694_;
}
else
{
lean_inc(v_a_693_);
lean_dec(v___x_669_);
v___x_695_ = lean_box(0);
v_isShared_696_ = v_isSharedCheck_705_;
goto v_resetjp_694_;
}
v_resetjp_694_:
{
lean_object* v___x_697_; lean_object* v___x_698_; lean_object* v___x_699_; lean_object* v___x_700_; lean_object* v___x_701_; lean_object* v___x_703_; 
v___x_697_ = ((lean_object*)(l_Lean_Toolchain_readManifest___closed__0));
v___x_698_ = lean_string_append(v___x_668_, v___x_697_);
v___x_699_ = lean_io_error_to_string(v_a_693_);
v___x_700_ = lean_string_append(v___x_698_, v___x_699_);
lean_dec_ref(v___x_699_);
v___x_701_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_701_, 0, v___x_700_);
if (v_isShared_696_ == 0)
{
lean_ctor_set_tag(v___x_695_, 0);
lean_ctor_set(v___x_695_, 0, v___x_701_);
v___x_703_ = v___x_695_;
goto v_reusejp_702_;
}
else
{
lean_object* v_reuseFailAlloc_704_; 
v_reuseFailAlloc_704_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_704_, 0, v___x_701_);
v___x_703_ = v_reuseFailAlloc_704_;
goto v_reusejp_702_;
}
v_reusejp_702_:
{
return v___x_703_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Toolchain_readManifest___boxed(lean_object* v_root_706_, lean_object* v_a_707_){
_start:
{
lean_object* v_res_708_; 
v_res_708_ = l_Lean_Toolchain_readManifest(v_root_706_);
return v_res_708_;
}
}
LEAN_EXPORT lean_object* l_Lean_Toolchain_readCompilerDigest(lean_object* v_root_711_){
_start:
{
lean_object* v___x_713_; lean_object* v___x_714_; lean_object* v___x_720_; 
v___x_713_ = ((lean_object*)(l_Lean_Toolchain_digestFile___closed__0));
v___x_714_ = l_System_FilePath_join(v_root_711_, v___x_713_);
v___x_720_ = l_IO_FS_readFile(v___x_714_);
if (lean_obj_tag(v___x_720_) == 0)
{
lean_object* v_a_721_; lean_object* v___x_723_; uint8_t v_isShared_724_; uint8_t v_isSharedCheck_747_; 
v_a_721_ = lean_ctor_get(v___x_720_, 0);
v_isSharedCheck_747_ = !lean_is_exclusive(v___x_720_);
if (v_isSharedCheck_747_ == 0)
{
v___x_723_ = v___x_720_;
v_isShared_724_ = v_isSharedCheck_747_;
goto v_resetjp_722_;
}
else
{
lean_inc(v_a_721_);
lean_dec(v___x_720_);
v___x_723_ = lean_box(0);
v_isShared_724_ = v_isSharedCheck_747_;
goto v_resetjp_722_;
}
v_resetjp_722_:
{
lean_object* v___x_725_; lean_object* v___x_726_; lean_object* v___x_727_; lean_object* v___x_728_; 
v___x_725_ = ((lean_object*)(l_Lean_Toolchain_Manifest_parse___closed__0));
v___x_726_ = lean_unsigned_to_nat(0u);
v___x_727_ = lean_box(0);
v___x_728_ = l_String_splitOnAux(v_a_721_, v___x_725_, v___x_726_, v___x_726_, v___x_726_, v___x_727_);
lean_dec(v_a_721_);
if (lean_obj_tag(v___x_728_) == 1)
{
lean_object* v_tail_729_; 
v_tail_729_ = lean_ctor_get(v___x_728_, 1);
lean_inc(v_tail_729_);
if (lean_obj_tag(v_tail_729_) == 1)
{
lean_object* v_head_730_; lean_object* v_head_731_; lean_object* v_tail_732_; lean_object* v___x_733_; uint8_t v___x_734_; 
v_head_730_ = lean_ctor_get(v___x_728_, 0);
lean_inc(v_head_730_);
lean_dec_ref_known(v___x_728_, 2);
v_head_731_ = lean_ctor_get(v_tail_729_, 0);
lean_inc(v_head_731_);
v_tail_732_ = lean_ctor_get(v_tail_729_, 1);
lean_inc(v_tail_732_);
lean_dec_ref_known(v_tail_729_, 2);
v___x_733_ = ((lean_object*)(l_Lean_Toolchain_hex___closed__0));
v___x_734_ = lean_string_dec_eq(v_head_731_, v___x_733_);
lean_dec(v_head_731_);
if (v___x_734_ == 0)
{
lean_dec(v_tail_732_);
lean_dec(v_head_730_);
lean_del_object(v___x_723_);
goto v___jp_715_;
}
else
{
if (lean_obj_tag(v_tail_732_) == 0)
{
lean_object* v___x_735_; uint8_t v___x_736_; 
v___x_735_ = lean_unsigned_to_nat(64u);
lean_inc(v_head_730_);
v___x_736_ = l_Lean_Toolchain_isHex(v___x_735_, v_head_730_);
if (v___x_736_ == 0)
{
lean_object* v___x_737_; lean_object* v___x_738_; lean_object* v___x_739_; lean_object* v___x_741_; 
lean_dec(v_head_730_);
v___x_737_ = ((lean_object*)(l_Lean_Toolchain_readCompilerDigest___closed__1));
v___x_738_ = lean_string_append(v___x_714_, v___x_737_);
v___x_739_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_739_, 0, v___x_738_);
if (v_isShared_724_ == 0)
{
lean_ctor_set(v___x_723_, 0, v___x_739_);
v___x_741_ = v___x_723_;
goto v_reusejp_740_;
}
else
{
lean_object* v_reuseFailAlloc_742_; 
v_reuseFailAlloc_742_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_742_, 0, v___x_739_);
v___x_741_ = v_reuseFailAlloc_742_;
goto v_reusejp_740_;
}
v_reusejp_740_:
{
return v___x_741_;
}
}
else
{
lean_object* v___x_743_; lean_object* v___x_745_; 
lean_dec_ref(v___x_714_);
v___x_743_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_743_, 0, v_head_730_);
if (v_isShared_724_ == 0)
{
lean_ctor_set(v___x_723_, 0, v___x_743_);
v___x_745_ = v___x_723_;
goto v_reusejp_744_;
}
else
{
lean_object* v_reuseFailAlloc_746_; 
v_reuseFailAlloc_746_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_746_, 0, v___x_743_);
v___x_745_ = v_reuseFailAlloc_746_;
goto v_reusejp_744_;
}
v_reusejp_744_:
{
return v___x_745_;
}
}
}
else
{
lean_dec(v_tail_732_);
lean_dec(v_head_730_);
lean_del_object(v___x_723_);
goto v___jp_715_;
}
}
}
else
{
lean_dec_ref_known(v___x_728_, 2);
lean_dec(v_tail_729_);
lean_del_object(v___x_723_);
goto v___jp_715_;
}
}
else
{
lean_dec(v___x_728_);
lean_del_object(v___x_723_);
goto v___jp_715_;
}
}
}
else
{
lean_object* v_a_748_; lean_object* v___x_750_; uint8_t v_isShared_751_; uint8_t v_isSharedCheck_760_; 
v_a_748_ = lean_ctor_get(v___x_720_, 0);
v_isSharedCheck_760_ = !lean_is_exclusive(v___x_720_);
if (v_isSharedCheck_760_ == 0)
{
v___x_750_ = v___x_720_;
v_isShared_751_ = v_isSharedCheck_760_;
goto v_resetjp_749_;
}
else
{
lean_inc(v_a_748_);
lean_dec(v___x_720_);
v___x_750_ = lean_box(0);
v_isShared_751_ = v_isSharedCheck_760_;
goto v_resetjp_749_;
}
v_resetjp_749_:
{
lean_object* v___x_752_; lean_object* v___x_753_; lean_object* v___x_754_; lean_object* v___x_755_; lean_object* v___x_756_; lean_object* v___x_758_; 
v___x_752_ = ((lean_object*)(l_Lean_Toolchain_readManifest___closed__0));
v___x_753_ = lean_string_append(v___x_714_, v___x_752_);
v___x_754_ = lean_io_error_to_string(v_a_748_);
v___x_755_ = lean_string_append(v___x_753_, v___x_754_);
lean_dec_ref(v___x_754_);
v___x_756_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_756_, 0, v___x_755_);
if (v_isShared_751_ == 0)
{
lean_ctor_set_tag(v___x_750_, 0);
lean_ctor_set(v___x_750_, 0, v___x_756_);
v___x_758_ = v___x_750_;
goto v_reusejp_757_;
}
else
{
lean_object* v_reuseFailAlloc_759_; 
v_reuseFailAlloc_759_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_759_, 0, v___x_756_);
v___x_758_ = v_reuseFailAlloc_759_;
goto v_reusejp_757_;
}
v_reusejp_757_:
{
return v___x_758_;
}
}
}
v___jp_715_:
{
lean_object* v___x_716_; lean_object* v___x_717_; lean_object* v___x_718_; lean_object* v___x_719_; 
v___x_716_ = ((lean_object*)(l_Lean_Toolchain_readCompilerDigest___closed__0));
v___x_717_ = lean_string_append(v___x_714_, v___x_716_);
v___x_718_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_718_, 0, v___x_717_);
v___x_719_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_719_, 0, v___x_718_);
return v___x_719_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Toolchain_readCompilerDigest___boxed(lean_object* v_root_761_, lean_object* v_a_762_){
_start:
{
lean_object* v_res_763_; 
v_res_763_ = l_Lean_Toolchain_readCompilerDigest(v_root_761_);
return v_res_763_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Basic_0__Nat_repeatTR_loop___at___00__private_Lean_Util_ToolchainDigest_0__Lean_Toolchain_stampTime_spec__0(lean_object* v_x_764_, lean_object* v_x_765_){
_start:
{
lean_object* v_zero_766_; uint8_t v_isZero_767_; 
v_zero_766_ = lean_unsigned_to_nat(0u);
v_isZero_767_ = lean_nat_dec_eq(v_x_764_, v_zero_766_);
if (v_isZero_767_ == 1)
{
lean_dec(v_x_764_);
return v_x_765_;
}
else
{
uint32_t v___x_768_; lean_object* v_one_769_; lean_object* v_n_770_; lean_object* v___x_771_; 
v___x_768_ = 48;
v_one_769_ = lean_unsigned_to_nat(1u);
v_n_770_ = lean_nat_sub(v_x_764_, v_one_769_);
lean_dec(v_x_764_);
v___x_771_ = lean_string_push(v_x_765_, v___x_768_);
v_x_764_ = v_n_770_;
v_x_765_ = v___x_771_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ToolchainDigest_0__Lean_Toolchain_stampTime(lean_object* v_t_774_){
_start:
{
lean_object* v_sec_775_; uint32_t v_nsec_776_; lean_object* v___x_777_; lean_object* v_ns_778_; lean_object* v___x_779_; lean_object* v___x_780_; lean_object* v___x_781_; lean_object* v___x_782_; lean_object* v___x_783_; lean_object* v___x_784_; lean_object* v___x_785_; lean_object* v___x_786_; lean_object* v___x_787_; lean_object* v___x_788_; 
v_sec_775_ = lean_ctor_get(v_t_774_, 0);
v_nsec_776_ = lean_ctor_get_uint32(v_t_774_, sizeof(void*)*1);
v___x_777_ = lean_uint32_to_nat(v_nsec_776_);
v_ns_778_ = l_Nat_reprFast(v___x_777_);
v___x_779_ = l_Int_repr(v_sec_775_);
v___x_780_ = ((lean_object*)(l___private_Lean_Util_ToolchainDigest_0__Lean_Toolchain_stampTime___closed__0));
v___x_781_ = lean_string_append(v___x_779_, v___x_780_);
v___x_782_ = ((lean_object*)(l_Lean_Toolchain_hex___closed__0));
v___x_783_ = lean_unsigned_to_nat(9u);
v___x_784_ = lean_string_length(v_ns_778_);
v___x_785_ = lean_nat_sub(v___x_783_, v___x_784_);
v___x_786_ = l___private_Init_Data_Nat_Basic_0__Nat_repeatTR_loop___at___00__private_Lean_Util_ToolchainDigest_0__Lean_Toolchain_stampTime_spec__0(v___x_785_, v___x_782_);
v___x_787_ = lean_string_append(v___x_781_, v___x_786_);
lean_dec_ref(v___x_786_);
v___x_788_ = lean_string_append(v___x_787_, v_ns_778_);
lean_dec_ref(v_ns_778_);
return v___x_788_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ToolchainDigest_0__Lean_Toolchain_stampTime___boxed(lean_object* v_t_789_){
_start:
{
lean_object* v_res_790_; 
v_res_790_ = l___private_Lean_Util_ToolchainDigest_0__Lean_Toolchain_stampTime(v_t_789_);
lean_dec_ref(v_t_789_);
return v_res_790_;
}
}
LEAN_EXPORT lean_object* l_Lean_Toolchain_stampOf(lean_object* v_file_791_){
_start:
{
lean_object* v___x_793_; 
v___x_793_ = lean_io_metadata(v_file_791_);
if (lean_obj_tag(v___x_793_) == 0)
{
lean_object* v_a_794_; lean_object* v___x_796_; uint8_t v_isShared_797_; uint8_t v_isSharedCheck_823_; 
v_a_794_ = lean_ctor_get(v___x_793_, 0);
v_isSharedCheck_823_ = !lean_is_exclusive(v___x_793_);
if (v_isSharedCheck_823_ == 0)
{
v___x_796_ = v___x_793_;
v_isShared_797_ = v_isSharedCheck_823_;
goto v_resetjp_795_;
}
else
{
lean_inc(v_a_794_);
lean_dec(v___x_793_);
v___x_796_ = lean_box(0);
v_isShared_797_ = v_isSharedCheck_823_;
goto v_resetjp_795_;
}
v_resetjp_795_:
{
lean_object* v_modified_798_; uint64_t v_byteSize_799_; lean_object* v_statusChanged_800_; uint64_t v_device_801_; uint64_t v_inode_802_; lean_object* v___x_803_; lean_object* v___x_804_; lean_object* v___x_805_; lean_object* v___x_806_; lean_object* v___x_807_; lean_object* v___x_808_; lean_object* v___x_809_; lean_object* v___x_810_; lean_object* v___x_811_; lean_object* v___x_812_; lean_object* v___x_813_; lean_object* v___x_814_; lean_object* v___x_815_; lean_object* v___x_816_; lean_object* v___x_817_; lean_object* v___x_818_; lean_object* v___x_819_; lean_object* v___x_821_; 
v_modified_798_ = lean_ctor_get(v_a_794_, 1);
lean_inc_ref(v_modified_798_);
v_byteSize_799_ = lean_ctor_get_uint64(v_a_794_, sizeof(void*)*3);
v_statusChanged_800_ = lean_ctor_get(v_a_794_, 2);
lean_inc_ref(v_statusChanged_800_);
v_device_801_ = lean_ctor_get_uint64(v_a_794_, sizeof(void*)*3 + 16);
v_inode_802_ = lean_ctor_get_uint64(v_a_794_, sizeof(void*)*3 + 24);
lean_dec(v_a_794_);
v___x_803_ = lean_uint64_to_nat(v_device_801_);
v___x_804_ = l_Nat_reprFast(v___x_803_);
v___x_805_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__3));
v___x_806_ = lean_string_append(v___x_804_, v___x_805_);
v___x_807_ = lean_uint64_to_nat(v_inode_802_);
v___x_808_ = l_Nat_reprFast(v___x_807_);
v___x_809_ = lean_string_append(v___x_806_, v___x_808_);
lean_dec_ref(v___x_808_);
v___x_810_ = lean_string_append(v___x_809_, v___x_805_);
v___x_811_ = lean_uint64_to_nat(v_byteSize_799_);
v___x_812_ = l_Nat_reprFast(v___x_811_);
v___x_813_ = lean_string_append(v___x_810_, v___x_812_);
lean_dec_ref(v___x_812_);
v___x_814_ = lean_string_append(v___x_813_, v___x_805_);
v___x_815_ = l___private_Lean_Util_ToolchainDigest_0__Lean_Toolchain_stampTime(v_modified_798_);
lean_dec_ref(v_modified_798_);
v___x_816_ = lean_string_append(v___x_814_, v___x_815_);
lean_dec_ref(v___x_815_);
v___x_817_ = lean_string_append(v___x_816_, v___x_805_);
v___x_818_ = l___private_Lean_Util_ToolchainDigest_0__Lean_Toolchain_stampTime(v_statusChanged_800_);
lean_dec_ref(v_statusChanged_800_);
v___x_819_ = lean_string_append(v___x_817_, v___x_818_);
lean_dec_ref(v___x_818_);
if (v_isShared_797_ == 0)
{
lean_ctor_set_tag(v___x_796_, 1);
lean_ctor_set(v___x_796_, 0, v___x_819_);
v___x_821_ = v___x_796_;
goto v_reusejp_820_;
}
else
{
lean_object* v_reuseFailAlloc_822_; 
v_reuseFailAlloc_822_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_822_, 0, v___x_819_);
v___x_821_ = v_reuseFailAlloc_822_;
goto v_reusejp_820_;
}
v_reusejp_820_:
{
return v___x_821_;
}
}
}
else
{
lean_object* v___x_824_; 
lean_dec_ref_known(v___x_793_, 1);
v___x_824_ = lean_box(0);
return v___x_824_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Toolchain_stampOf___boxed(lean_object* v_file_825_, lean_object* v_a_826_){
_start:
{
lean_object* v_res_827_; 
v_res_827_ = l_Lean_Toolchain_stampOf(v_file_825_);
lean_dec_ref(v_file_825_);
return v_res_827_;
}
}
LEAN_EXPORT uint8_t l_List_any___at___00Lean_Toolchain_isCoreOutputPath_spec__0(lean_object* v_ext_830_, lean_object* v_rel_831_, lean_object* v_x_832_){
_start:
{
if (lean_obj_tag(v_x_832_) == 0)
{
uint8_t v___x_833_; 
v___x_833_ = 0;
return v___x_833_;
}
else
{
lean_object* v_head_834_; lean_object* v_tail_835_; lean_object* v___x_836_; lean_object* v___x_837_; lean_object* v___x_838_; uint8_t v___x_839_; 
v_head_834_ = lean_ctor_get(v_x_832_, 0);
v_tail_835_ = lean_ctor_get(v_x_832_, 1);
v___x_836_ = ((lean_object*)(l_List_any___at___00Lean_Toolchain_isCoreOutputPath_spec__0___closed__0));
v___x_837_ = lean_string_append(v___x_836_, v_head_834_);
lean_inc_ref(v___x_837_);
v___x_838_ = lean_string_append(v___x_837_, v_ext_830_);
v___x_839_ = lean_string_dec_eq(v_rel_831_, v___x_838_);
lean_dec_ref(v___x_838_);
if (v___x_839_ == 0)
{
lean_object* v___x_840_; lean_object* v___x_841_; lean_object* v___x_842_; lean_object* v___x_843_; uint8_t v___x_844_; 
v___x_840_ = ((lean_object*)(l_List_any___at___00Lean_Toolchain_isCoreOutputPath_spec__0___closed__1));
v___x_841_ = lean_string_append(v___x_837_, v___x_840_);
v___x_842_ = lean_string_utf8_byte_size(v_rel_831_);
v___x_843_ = lean_string_utf8_byte_size(v___x_841_);
v___x_844_ = lean_nat_dec_le(v___x_843_, v___x_842_);
if (v___x_844_ == 0)
{
lean_dec_ref(v___x_841_);
v_x_832_ = v_tail_835_;
goto _start;
}
else
{
lean_object* v___x_846_; uint8_t v___x_847_; 
v___x_846_ = lean_unsigned_to_nat(0u);
v___x_847_ = lean_string_memcmp(v_rel_831_, v___x_841_, v___x_846_, v___x_846_, v___x_843_);
lean_dec_ref(v___x_841_);
if (v___x_847_ == 0)
{
v_x_832_ = v_tail_835_;
goto _start;
}
else
{
lean_object* v___x_849_; uint8_t v___x_850_; 
v___x_849_ = lean_string_utf8_byte_size(v_ext_830_);
v___x_850_ = lean_nat_dec_le(v___x_849_, v___x_842_);
if (v___x_850_ == 0)
{
v_x_832_ = v_tail_835_;
goto _start;
}
else
{
lean_object* v___x_852_; uint8_t v___x_853_; 
v___x_852_ = lean_nat_sub(v___x_842_, v___x_849_);
v___x_853_ = lean_string_memcmp(v_rel_831_, v_ext_830_, v___x_852_, v___x_846_, v___x_849_);
lean_dec(v___x_852_);
if (v___x_853_ == 0)
{
v_x_832_ = v_tail_835_;
goto _start;
}
else
{
return v___x_853_;
}
}
}
}
}
else
{
lean_dec_ref(v___x_837_);
return v___x_839_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00Lean_Toolchain_isCoreOutputPath_spec__0___boxed(lean_object* v_ext_855_, lean_object* v_rel_856_, lean_object* v_x_857_){
_start:
{
uint8_t v_res_858_; lean_object* v_r_859_; 
v_res_858_ = l_List_any___at___00Lean_Toolchain_isCoreOutputPath_spec__0(v_ext_855_, v_rel_856_, v_x_857_);
lean_dec(v_x_857_);
lean_dec_ref(v_rel_856_);
lean_dec_ref(v_ext_855_);
v_r_859_ = lean_box(v_res_858_);
return v_r_859_;
}
}
LEAN_EXPORT uint8_t l_List_any___at___00Lean_Toolchain_isCoreOutputPath_spec__1(lean_object* v_rel_872_, lean_object* v_x_873_){
_start:
{
if (lean_obj_tag(v_x_873_) == 0)
{
uint8_t v___x_874_; 
v___x_874_ = 0;
return v___x_874_;
}
else
{
lean_object* v_head_875_; lean_object* v_tail_876_; lean_object* v___x_877_; uint8_t v___x_878_; 
v_head_875_ = lean_ctor_get(v_x_873_, 0);
v_tail_876_ = lean_ctor_get(v_x_873_, 1);
v___x_877_ = ((lean_object*)(l_List_any___at___00Lean_Toolchain_isCoreOutputPath_spec__1___closed__5));
v___x_878_ = l_List_any___at___00Lean_Toolchain_isCoreOutputPath_spec__0(v_head_875_, v_rel_872_, v___x_877_);
if (v___x_878_ == 0)
{
v_x_873_ = v_tail_876_;
goto _start;
}
else
{
return v___x_878_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00Lean_Toolchain_isCoreOutputPath_spec__1___boxed(lean_object* v_rel_880_, lean_object* v_x_881_){
_start:
{
uint8_t v_res_882_; lean_object* v_r_883_; 
v_res_882_ = l_List_any___at___00Lean_Toolchain_isCoreOutputPath_spec__1(v_rel_880_, v_x_881_);
lean_dec(v_x_881_);
lean_dec_ref(v_rel_880_);
v_r_883_ = lean_box(v_res_882_);
return v_r_883_;
}
}
LEAN_EXPORT uint8_t l_Lean_Toolchain_isCoreOutputPath(lean_object* v_rel_904_){
_start:
{
lean_object* v___x_905_; uint8_t v___x_906_; 
v___x_905_ = ((lean_object*)(l_Lean_Toolchain_isCoreOutputPath___closed__9));
v___x_906_ = l_List_any___at___00Lean_Toolchain_isCoreOutputPath_spec__1(v_rel_904_, v___x_905_);
return v___x_906_;
}
}
LEAN_EXPORT lean_object* l_Lean_Toolchain_isCoreOutputPath___boxed(lean_object* v_rel_907_){
_start:
{
uint8_t v_res_908_; lean_object* v_r_909_; 
v_res_908_ = l_Lean_Toolchain_isCoreOutputPath(v_rel_907_);
lean_dec_ref(v_rel_907_);
v_r_909_ = lean_box(v_res_908_);
return v_r_909_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Toolchain_verifiedLines_spec__0(lean_object* v_root_917_, lean_object* v_a_918_, lean_object* v_as_919_, size_t v_sz_920_, size_t v_i_921_, lean_object* v_b_922_){
_start:
{
uint8_t v___x_924_; 
v___x_924_ = lean_usize_dec_lt(v_i_921_, v_sz_920_);
if (v___x_924_ == 0)
{
lean_object* v___x_925_; 
lean_dec_ref(v_root_917_);
v___x_925_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_925_, 0, v_b_922_);
return v___x_925_;
}
else
{
lean_object* v_snd_926_; lean_object* v___x_928_; uint8_t v_isShared_929_; uint8_t v_isSharedCheck_1133_; 
v_snd_926_ = lean_ctor_get(v_b_922_, 1);
v_isSharedCheck_1133_ = !lean_is_exclusive(v_b_922_);
if (v_isSharedCheck_1133_ == 0)
{
lean_object* v_unused_1134_; 
v_unused_1134_ = lean_ctor_get(v_b_922_, 0);
lean_dec(v_unused_1134_);
v___x_928_ = v_b_922_;
v_isShared_929_ = v_isSharedCheck_1133_;
goto v_resetjp_927_;
}
else
{
lean_inc(v_snd_926_);
lean_dec(v_b_922_);
v___x_928_ = lean_box(0);
v_isShared_929_ = v_isSharedCheck_1133_;
goto v_resetjp_927_;
}
v_resetjp_927_:
{
lean_object* v_fst_930_; lean_object* v_snd_931_; lean_object* v___x_933_; uint8_t v_isShared_934_; uint8_t v_isSharedCheck_1132_; 
v_fst_930_ = lean_ctor_get(v_snd_926_, 0);
v_snd_931_ = lean_ctor_get(v_snd_926_, 1);
v_isSharedCheck_1132_ = !lean_is_exclusive(v_snd_926_);
if (v_isSharedCheck_1132_ == 0)
{
v___x_933_ = v_snd_926_;
v_isShared_934_ = v_isSharedCheck_1132_;
goto v_resetjp_932_;
}
else
{
lean_inc(v_snd_931_);
lean_inc(v_fst_930_);
lean_dec(v_snd_926_);
v___x_933_ = lean_box(0);
v_isShared_934_ = v_isSharedCheck_1132_;
goto v_resetjp_932_;
}
v_resetjp_932_:
{
lean_object* v___x_935_; lean_object* v___x_936_; lean_object* v___x_937_; lean_object* v_a_938_; lean_object* v___x_939_; lean_object* v___x_940_; 
v___x_935_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__3));
v___x_936_ = lean_box(0);
v___x_937_ = ((lean_object*)(l_Lean_Toolchain_Manifest_parse___closed__0));
v_a_938_ = lean_array_uget_borrowed(v_as_919_, v_i_921_);
lean_inc(v_a_938_);
lean_inc_ref(v_root_917_);
v___x_939_ = l_System_FilePath_join(v_root_917_, v_a_938_);
v___x_940_ = l_Lean_Toolchain_stampOf(v___x_939_);
if (lean_obj_tag(v___x_940_) == 1)
{
lean_object* v_val_941_; lean_object* v_identity_943_; lean_object* v___x_976_; 
v_val_941_ = lean_ctor_get(v___x_940_, 0);
v___x_976_ = l_Lean_Toolchain_Manifest_normalized_x3f(v_a_918_, v_a_938_);
if (lean_obj_tag(v___x_976_) == 0)
{
uint8_t v___x_977_; 
v___x_977_ = l_Lean_Toolchain_isCoreOutputPath(v_a_938_);
if (v___x_977_ == 0)
{
lean_object* v___x_978_; 
v___x_978_ = lean_toolchain_file_sha256(v___x_939_);
if (lean_obj_tag(v___x_978_) == 0)
{
lean_object* v_a_979_; lean_object* v___x_981_; uint8_t v_isShared_982_; uint8_t v_isSharedCheck_1003_; 
v_a_979_ = lean_ctor_get(v___x_978_, 0);
v_isSharedCheck_1003_ = !lean_is_exclusive(v___x_978_);
if (v_isSharedCheck_1003_ == 0)
{
v___x_981_ = v___x_978_;
v_isShared_982_ = v_isSharedCheck_1003_;
goto v_resetjp_980_;
}
else
{
lean_inc(v_a_979_);
lean_dec(v___x_978_);
v___x_981_ = lean_box(0);
v_isShared_982_ = v_isSharedCheck_1003_;
goto v_resetjp_980_;
}
v_resetjp_980_:
{
lean_object* v___x_983_; lean_object* v___x_984_; lean_object* v___x_985_; uint8_t v___x_986_; 
v___x_983_ = l_Lean_Toolchain_hex(v_a_979_);
lean_dec(v_a_979_);
v___x_984_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_984_, 0, v___x_983_);
v___x_985_ = l_Lean_Toolchain_Manifest_exact_x3f(v_a_918_, v_a_938_);
v___x_986_ = l_instBEqOption_beq___at___00Lean_Toolchain_Manifest_parse_spec__0(v___x_984_, v___x_985_);
lean_dec(v___x_985_);
lean_dec_ref_known(v___x_984_, 1);
if (v___x_986_ == 0)
{
lean_object* v___x_988_; uint8_t v_isShared_989_; uint8_t v_isSharedCheck_1001_; 
lean_del_object(v___x_933_);
lean_del_object(v___x_928_);
lean_dec_ref(v_root_917_);
v_isSharedCheck_1001_ = !lean_is_exclusive(v___x_940_);
if (v_isSharedCheck_1001_ == 0)
{
lean_object* v_unused_1002_; 
v_unused_1002_ = lean_ctor_get(v___x_940_, 0);
lean_dec(v_unused_1002_);
v___x_988_ = v___x_940_;
v_isShared_989_ = v_isSharedCheck_1001_;
goto v_resetjp_987_;
}
else
{
lean_dec(v___x_940_);
v___x_988_ = lean_box(0);
v_isShared_989_ = v_isSharedCheck_1001_;
goto v_resetjp_987_;
}
v_resetjp_987_:
{
lean_object* v___x_990_; lean_object* v___x_991_; lean_object* v___x_992_; lean_object* v___x_994_; 
v___x_990_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Toolchain_verifiedLines_spec__0___closed__1));
v___x_991_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_991_, 0, v___x_939_);
lean_ctor_set(v___x_991_, 1, v___x_990_);
v___x_992_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_992_, 0, v___x_991_);
if (v_isShared_989_ == 0)
{
lean_ctor_set(v___x_988_, 0, v___x_992_);
v___x_994_ = v___x_988_;
goto v_reusejp_993_;
}
else
{
lean_object* v_reuseFailAlloc_1000_; 
v_reuseFailAlloc_1000_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1000_, 0, v___x_992_);
v___x_994_ = v_reuseFailAlloc_1000_;
goto v_reusejp_993_;
}
v_reusejp_993_:
{
lean_object* v___x_995_; lean_object* v___x_996_; lean_object* v___x_998_; 
v___x_995_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_995_, 0, v_fst_930_);
lean_ctor_set(v___x_995_, 1, v_snd_931_);
v___x_996_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_996_, 0, v___x_994_);
lean_ctor_set(v___x_996_, 1, v___x_995_);
if (v_isShared_982_ == 0)
{
lean_ctor_set(v___x_981_, 0, v___x_996_);
v___x_998_ = v___x_981_;
goto v_reusejp_997_;
}
else
{
lean_object* v_reuseFailAlloc_999_; 
v_reuseFailAlloc_999_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_999_, 0, v___x_996_);
v___x_998_ = v_reuseFailAlloc_999_;
goto v_reusejp_997_;
}
v_reusejp_997_:
{
return v___x_998_;
}
}
}
}
else
{
lean_inc(v_val_941_);
lean_del_object(v___x_981_);
v_identity_943_ = v_snd_931_;
goto v___jp_942_;
}
}
}
else
{
lean_object* v___x_1005_; uint8_t v_isShared_1006_; uint8_t v_isSharedCheck_1023_; 
lean_del_object(v___x_933_);
lean_del_object(v___x_928_);
lean_dec_ref(v_root_917_);
v_isSharedCheck_1023_ = !lean_is_exclusive(v___x_940_);
if (v_isSharedCheck_1023_ == 0)
{
lean_object* v_unused_1024_; 
v_unused_1024_ = lean_ctor_get(v___x_940_, 0);
lean_dec(v_unused_1024_);
v___x_1005_ = v___x_940_;
v_isShared_1006_ = v_isSharedCheck_1023_;
goto v_resetjp_1004_;
}
else
{
lean_dec(v___x_940_);
v___x_1005_ = lean_box(0);
v_isShared_1006_ = v_isSharedCheck_1023_;
goto v_resetjp_1004_;
}
v_resetjp_1004_:
{
lean_object* v_a_1007_; lean_object* v___x_1009_; uint8_t v_isShared_1010_; uint8_t v_isSharedCheck_1022_; 
v_a_1007_ = lean_ctor_get(v___x_978_, 0);
v_isSharedCheck_1022_ = !lean_is_exclusive(v___x_978_);
if (v_isSharedCheck_1022_ == 0)
{
v___x_1009_ = v___x_978_;
v_isShared_1010_ = v_isSharedCheck_1022_;
goto v_resetjp_1008_;
}
else
{
lean_inc(v_a_1007_);
lean_dec(v___x_978_);
v___x_1009_ = lean_box(0);
v_isShared_1010_ = v_isSharedCheck_1022_;
goto v_resetjp_1008_;
}
v_resetjp_1008_:
{
lean_object* v___x_1011_; lean_object* v___x_1012_; lean_object* v___x_1013_; lean_object* v___x_1015_; 
v___x_1011_ = lean_io_error_to_string(v_a_1007_);
v___x_1012_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1012_, 0, v___x_939_);
lean_ctor_set(v___x_1012_, 1, v___x_1011_);
v___x_1013_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1013_, 0, v___x_1012_);
if (v_isShared_1006_ == 0)
{
lean_ctor_set(v___x_1005_, 0, v___x_1013_);
v___x_1015_ = v___x_1005_;
goto v_reusejp_1014_;
}
else
{
lean_object* v_reuseFailAlloc_1021_; 
v_reuseFailAlloc_1021_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1021_, 0, v___x_1013_);
v___x_1015_ = v_reuseFailAlloc_1021_;
goto v_reusejp_1014_;
}
v_reusejp_1014_:
{
lean_object* v___x_1016_; lean_object* v___x_1017_; lean_object* v___x_1019_; 
v___x_1016_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1016_, 0, v_fst_930_);
lean_ctor_set(v___x_1016_, 1, v_snd_931_);
v___x_1017_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1017_, 0, v___x_1015_);
lean_ctor_set(v___x_1017_, 1, v___x_1016_);
if (v_isShared_1010_ == 0)
{
lean_ctor_set_tag(v___x_1009_, 0);
lean_ctor_set(v___x_1009_, 0, v___x_1017_);
v___x_1019_ = v___x_1009_;
goto v_reusejp_1018_;
}
else
{
lean_object* v_reuseFailAlloc_1020_; 
v_reuseFailAlloc_1020_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1020_, 0, v___x_1017_);
v___x_1019_ = v_reuseFailAlloc_1020_;
goto v_reusejp_1018_;
}
v_reusejp_1018_:
{
return v___x_1019_;
}
}
}
}
}
}
else
{
lean_object* v___x_1026_; uint8_t v_isShared_1027_; uint8_t v_isSharedCheck_1037_; 
lean_del_object(v___x_933_);
lean_del_object(v___x_928_);
lean_dec_ref(v_root_917_);
v_isSharedCheck_1037_ = !lean_is_exclusive(v___x_940_);
if (v_isSharedCheck_1037_ == 0)
{
lean_object* v_unused_1038_; 
v_unused_1038_ = lean_ctor_get(v___x_940_, 0);
lean_dec(v_unused_1038_);
v___x_1026_ = v___x_940_;
v_isShared_1027_ = v_isSharedCheck_1037_;
goto v_resetjp_1025_;
}
else
{
lean_dec(v___x_940_);
v___x_1026_ = lean_box(0);
v_isShared_1027_ = v_isSharedCheck_1037_;
goto v_resetjp_1025_;
}
v_resetjp_1025_:
{
lean_object* v___x_1028_; lean_object* v___x_1029_; lean_object* v___x_1030_; lean_object* v___x_1032_; 
v___x_1028_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Toolchain_verifiedLines_spec__0___closed__2));
v___x_1029_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1029_, 0, v___x_939_);
lean_ctor_set(v___x_1029_, 1, v___x_1028_);
v___x_1030_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1030_, 0, v___x_1029_);
if (v_isShared_1027_ == 0)
{
lean_ctor_set(v___x_1026_, 0, v___x_1030_);
v___x_1032_ = v___x_1026_;
goto v_reusejp_1031_;
}
else
{
lean_object* v_reuseFailAlloc_1036_; 
v_reuseFailAlloc_1036_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1036_, 0, v___x_1030_);
v___x_1032_ = v_reuseFailAlloc_1036_;
goto v_reusejp_1031_;
}
v_reusejp_1031_:
{
lean_object* v___x_1033_; lean_object* v___x_1034_; lean_object* v___x_1035_; 
v___x_1033_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1033_, 0, v_fst_930_);
lean_ctor_set(v___x_1033_, 1, v_snd_931_);
v___x_1034_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1034_, 0, v___x_1032_);
lean_ctor_set(v___x_1034_, 1, v___x_1033_);
v___x_1035_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1035_, 0, v___x_1034_);
return v___x_1035_;
}
}
}
}
else
{
lean_object* v_val_1039_; lean_object* v___x_1041_; uint8_t v_isShared_1042_; uint8_t v_isSharedCheck_1120_; 
v_val_1039_ = lean_ctor_get(v___x_976_, 0);
v_isSharedCheck_1120_ = !lean_is_exclusive(v___x_976_);
if (v_isSharedCheck_1120_ == 0)
{
v___x_1041_ = v___x_976_;
v_isShared_1042_ = v_isSharedCheck_1120_;
goto v_resetjp_1040_;
}
else
{
lean_inc(v_val_1039_);
lean_dec(v___x_976_);
v___x_1041_ = lean_box(0);
v_isShared_1042_ = v_isSharedCheck_1120_;
goto v_resetjp_1040_;
}
v_resetjp_1040_:
{
lean_object* v_githash_1043_; lean_object* v___x_1044_; 
v_githash_1043_ = lean_ctor_get(v_a_918_, 0);
v___x_1044_ = lean_toolchain_file_digests(v___x_939_, v_githash_1043_);
if (lean_obj_tag(v___x_1044_) == 0)
{
lean_object* v_a_1045_; lean_object* v___x_1047_; uint8_t v_isShared_1048_; uint8_t v_isSharedCheck_1103_; 
v_a_1045_ = lean_ctor_get(v___x_1044_, 0);
v_isSharedCheck_1103_ = !lean_is_exclusive(v___x_1044_);
if (v_isSharedCheck_1103_ == 0)
{
v___x_1047_ = v___x_1044_;
v_isShared_1048_ = v_isSharedCheck_1103_;
goto v_resetjp_1046_;
}
else
{
lean_inc(v_a_1045_);
lean_dec(v___x_1044_);
v___x_1047_ = lean_box(0);
v_isShared_1048_ = v_isSharedCheck_1103_;
goto v_resetjp_1046_;
}
v_resetjp_1046_:
{
lean_object* v_fst_1049_; lean_object* v_snd_1050_; lean_object* v___x_1052_; uint8_t v_isShared_1053_; uint8_t v_isSharedCheck_1102_; 
v_fst_1049_ = lean_ctor_get(v_a_1045_, 0);
v_snd_1050_ = lean_ctor_get(v_a_1045_, 1);
v_isSharedCheck_1102_ = !lean_is_exclusive(v_a_1045_);
if (v_isSharedCheck_1102_ == 0)
{
v___x_1052_ = v_a_1045_;
v_isShared_1053_ = v_isSharedCheck_1102_;
goto v_resetjp_1051_;
}
else
{
lean_inc(v_snd_1050_);
lean_inc(v_fst_1049_);
lean_dec(v_a_1045_);
v___x_1052_ = lean_box(0);
v_isShared_1053_ = v_isSharedCheck_1102_;
goto v_resetjp_1051_;
}
v_resetjp_1051_:
{
lean_object* v___x_1054_; lean_object* v___x_1056_; 
v___x_1054_ = l_Lean_Toolchain_hex(v_fst_1049_);
lean_dec(v_fst_1049_);
if (v_isShared_1042_ == 0)
{
lean_ctor_set(v___x_1041_, 0, v___x_1054_);
v___x_1056_ = v___x_1041_;
goto v_reusejp_1055_;
}
else
{
lean_object* v_reuseFailAlloc_1101_; 
v_reuseFailAlloc_1101_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1101_, 0, v___x_1054_);
v___x_1056_ = v_reuseFailAlloc_1101_;
goto v_reusejp_1055_;
}
v_reusejp_1055_:
{
lean_object* v___x_1057_; uint8_t v___x_1058_; 
v___x_1057_ = l_Lean_Toolchain_Manifest_exact_x3f(v_a_918_, v_a_938_);
v___x_1058_ = l_instBEqOption_beq___at___00Lean_Toolchain_Manifest_parse_spec__0(v___x_1056_, v___x_1057_);
lean_dec(v___x_1057_);
lean_dec_ref(v___x_1056_);
if (v___x_1058_ == 0)
{
lean_object* v___x_1060_; uint8_t v_isShared_1061_; uint8_t v_isSharedCheck_1075_; 
lean_dec(v_snd_1050_);
lean_dec(v_val_1039_);
lean_del_object(v___x_933_);
lean_del_object(v___x_928_);
lean_dec_ref(v_root_917_);
v_isSharedCheck_1075_ = !lean_is_exclusive(v___x_940_);
if (v_isSharedCheck_1075_ == 0)
{
lean_object* v_unused_1076_; 
v_unused_1076_ = lean_ctor_get(v___x_940_, 0);
lean_dec(v_unused_1076_);
v___x_1060_ = v___x_940_;
v_isShared_1061_ = v_isSharedCheck_1075_;
goto v_resetjp_1059_;
}
else
{
lean_dec(v___x_940_);
v___x_1060_ = lean_box(0);
v_isShared_1061_ = v_isSharedCheck_1075_;
goto v_resetjp_1059_;
}
v_resetjp_1059_:
{
lean_object* v___x_1062_; lean_object* v___x_1064_; 
v___x_1062_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Toolchain_verifiedLines_spec__0___closed__1));
if (v_isShared_1053_ == 0)
{
lean_ctor_set(v___x_1052_, 1, v___x_1062_);
lean_ctor_set(v___x_1052_, 0, v___x_939_);
v___x_1064_ = v___x_1052_;
goto v_reusejp_1063_;
}
else
{
lean_object* v_reuseFailAlloc_1074_; 
v_reuseFailAlloc_1074_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1074_, 0, v___x_939_);
lean_ctor_set(v_reuseFailAlloc_1074_, 1, v___x_1062_);
v___x_1064_ = v_reuseFailAlloc_1074_;
goto v_reusejp_1063_;
}
v_reusejp_1063_:
{
lean_object* v___x_1065_; lean_object* v___x_1067_; 
v___x_1065_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1065_, 0, v___x_1064_);
if (v_isShared_1061_ == 0)
{
lean_ctor_set(v___x_1060_, 0, v___x_1065_);
v___x_1067_ = v___x_1060_;
goto v_reusejp_1066_;
}
else
{
lean_object* v_reuseFailAlloc_1073_; 
v_reuseFailAlloc_1073_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1073_, 0, v___x_1065_);
v___x_1067_ = v_reuseFailAlloc_1073_;
goto v_reusejp_1066_;
}
v_reusejp_1066_:
{
lean_object* v___x_1068_; lean_object* v___x_1069_; lean_object* v___x_1071_; 
v___x_1068_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1068_, 0, v_fst_930_);
lean_ctor_set(v___x_1068_, 1, v_snd_931_);
v___x_1069_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1069_, 0, v___x_1067_);
lean_ctor_set(v___x_1069_, 1, v___x_1068_);
if (v_isShared_1048_ == 0)
{
lean_ctor_set(v___x_1047_, 0, v___x_1069_);
v___x_1071_ = v___x_1047_;
goto v_reusejp_1070_;
}
else
{
lean_object* v_reuseFailAlloc_1072_; 
v_reuseFailAlloc_1072_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1072_, 0, v___x_1069_);
v___x_1071_ = v_reuseFailAlloc_1072_;
goto v_reusejp_1070_;
}
v_reusejp_1070_:
{
return v___x_1071_;
}
}
}
}
}
else
{
lean_object* v___x_1077_; uint8_t v___x_1078_; 
v___x_1077_ = l_Lean_Toolchain_hex(v_snd_1050_);
lean_dec(v_snd_1050_);
v___x_1078_ = lean_string_dec_eq(v___x_1077_, v_val_1039_);
lean_dec_ref(v___x_1077_);
if (v___x_1078_ == 0)
{
lean_object* v___x_1080_; uint8_t v_isShared_1081_; uint8_t v_isSharedCheck_1095_; 
lean_dec(v_val_1039_);
lean_del_object(v___x_933_);
lean_del_object(v___x_928_);
lean_dec_ref(v_root_917_);
v_isSharedCheck_1095_ = !lean_is_exclusive(v___x_940_);
if (v_isSharedCheck_1095_ == 0)
{
lean_object* v_unused_1096_; 
v_unused_1096_ = lean_ctor_get(v___x_940_, 0);
lean_dec(v_unused_1096_);
v___x_1080_ = v___x_940_;
v_isShared_1081_ = v_isSharedCheck_1095_;
goto v_resetjp_1079_;
}
else
{
lean_dec(v___x_940_);
v___x_1080_ = lean_box(0);
v_isShared_1081_ = v_isSharedCheck_1095_;
goto v_resetjp_1079_;
}
v_resetjp_1079_:
{
lean_object* v___x_1082_; lean_object* v___x_1084_; 
v___x_1082_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Toolchain_verifiedLines_spec__0___closed__3));
if (v_isShared_1053_ == 0)
{
lean_ctor_set(v___x_1052_, 1, v___x_1082_);
lean_ctor_set(v___x_1052_, 0, v___x_939_);
v___x_1084_ = v___x_1052_;
goto v_reusejp_1083_;
}
else
{
lean_object* v_reuseFailAlloc_1094_; 
v_reuseFailAlloc_1094_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1094_, 0, v___x_939_);
lean_ctor_set(v_reuseFailAlloc_1094_, 1, v___x_1082_);
v___x_1084_ = v_reuseFailAlloc_1094_;
goto v_reusejp_1083_;
}
v_reusejp_1083_:
{
lean_object* v___x_1085_; lean_object* v___x_1087_; 
v___x_1085_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1085_, 0, v___x_1084_);
if (v_isShared_1081_ == 0)
{
lean_ctor_set(v___x_1080_, 0, v___x_1085_);
v___x_1087_ = v___x_1080_;
goto v_reusejp_1086_;
}
else
{
lean_object* v_reuseFailAlloc_1093_; 
v_reuseFailAlloc_1093_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1093_, 0, v___x_1085_);
v___x_1087_ = v_reuseFailAlloc_1093_;
goto v_reusejp_1086_;
}
v_reusejp_1086_:
{
lean_object* v___x_1088_; lean_object* v___x_1089_; lean_object* v___x_1091_; 
v___x_1088_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1088_, 0, v_fst_930_);
lean_ctor_set(v___x_1088_, 1, v_snd_931_);
v___x_1089_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1089_, 0, v___x_1087_);
lean_ctor_set(v___x_1089_, 1, v___x_1088_);
if (v_isShared_1048_ == 0)
{
lean_ctor_set(v___x_1047_, 0, v___x_1089_);
v___x_1091_ = v___x_1047_;
goto v_reusejp_1090_;
}
else
{
lean_object* v_reuseFailAlloc_1092_; 
v_reuseFailAlloc_1092_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1092_, 0, v___x_1089_);
v___x_1091_ = v_reuseFailAlloc_1092_;
goto v_reusejp_1090_;
}
v_reusejp_1090_:
{
return v___x_1091_;
}
}
}
}
}
else
{
lean_object* v___x_1097_; lean_object* v___x_1098_; lean_object* v___x_1099_; lean_object* v___x_1100_; 
lean_inc(v_val_941_);
lean_del_object(v___x_1052_);
lean_del_object(v___x_1047_);
lean_inc(v_a_938_);
v___x_1097_ = lean_string_append(v_a_938_, v___x_935_);
v___x_1098_ = lean_string_append(v___x_1097_, v_val_1039_);
lean_dec(v_val_1039_);
v___x_1099_ = lean_string_append(v___x_1098_, v___x_937_);
v___x_1100_ = lean_string_append(v_snd_931_, v___x_1099_);
lean_dec_ref(v___x_1099_);
v_identity_943_ = v___x_1100_;
goto v___jp_942_;
}
}
}
}
}
}
else
{
lean_object* v_a_1104_; lean_object* v___x_1106_; uint8_t v_isShared_1107_; uint8_t v_isSharedCheck_1119_; 
lean_dec(v_val_1039_);
lean_dec_ref_known(v___x_940_, 1);
lean_del_object(v___x_933_);
lean_del_object(v___x_928_);
lean_dec_ref(v_root_917_);
v_a_1104_ = lean_ctor_get(v___x_1044_, 0);
v_isSharedCheck_1119_ = !lean_is_exclusive(v___x_1044_);
if (v_isSharedCheck_1119_ == 0)
{
v___x_1106_ = v___x_1044_;
v_isShared_1107_ = v_isSharedCheck_1119_;
goto v_resetjp_1105_;
}
else
{
lean_inc(v_a_1104_);
lean_dec(v___x_1044_);
v___x_1106_ = lean_box(0);
v_isShared_1107_ = v_isSharedCheck_1119_;
goto v_resetjp_1105_;
}
v_resetjp_1105_:
{
lean_object* v___x_1108_; lean_object* v___x_1109_; lean_object* v___x_1110_; lean_object* v___x_1112_; 
v___x_1108_ = lean_io_error_to_string(v_a_1104_);
v___x_1109_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1109_, 0, v___x_939_);
lean_ctor_set(v___x_1109_, 1, v___x_1108_);
v___x_1110_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1110_, 0, v___x_1109_);
if (v_isShared_1042_ == 0)
{
lean_ctor_set(v___x_1041_, 0, v___x_1110_);
v___x_1112_ = v___x_1041_;
goto v_reusejp_1111_;
}
else
{
lean_object* v_reuseFailAlloc_1118_; 
v_reuseFailAlloc_1118_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1118_, 0, v___x_1110_);
v___x_1112_ = v_reuseFailAlloc_1118_;
goto v_reusejp_1111_;
}
v_reusejp_1111_:
{
lean_object* v___x_1113_; lean_object* v___x_1114_; lean_object* v___x_1116_; 
v___x_1113_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1113_, 0, v_fst_930_);
lean_ctor_set(v___x_1113_, 1, v_snd_931_);
v___x_1114_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1114_, 0, v___x_1112_);
lean_ctor_set(v___x_1114_, 1, v___x_1113_);
if (v_isShared_1107_ == 0)
{
lean_ctor_set_tag(v___x_1106_, 0);
lean_ctor_set(v___x_1106_, 0, v___x_1114_);
v___x_1116_ = v___x_1106_;
goto v_reusejp_1115_;
}
else
{
lean_object* v_reuseFailAlloc_1117_; 
v_reuseFailAlloc_1117_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1117_, 0, v___x_1114_);
v___x_1116_ = v_reuseFailAlloc_1117_;
goto v_reusejp_1115_;
}
v_reusejp_1115_:
{
return v___x_1116_;
}
}
}
}
}
}
v___jp_942_:
{
lean_object* v___x_944_; uint8_t v___x_945_; lean_object* v___x_947_; uint8_t v_isShared_948_; uint8_t v_isSharedCheck_974_; 
v___x_944_ = l_Lean_Toolchain_stampOf(v___x_939_);
v___x_945_ = l_instBEqOption_beq___at___00Lean_Toolchain_Manifest_parse_spec__0(v___x_944_, v___x_940_);
lean_dec(v___x_944_);
v_isSharedCheck_974_ = !lean_is_exclusive(v___x_940_);
if (v_isSharedCheck_974_ == 0)
{
lean_object* v_unused_975_; 
v_unused_975_ = lean_ctor_get(v___x_940_, 0);
lean_dec(v_unused_975_);
v___x_947_ = v___x_940_;
v_isShared_948_ = v_isSharedCheck_974_;
goto v_resetjp_946_;
}
else
{
lean_dec(v___x_940_);
v___x_947_ = lean_box(0);
v_isShared_948_ = v_isSharedCheck_974_;
goto v_resetjp_946_;
}
v_resetjp_946_:
{
if (v___x_945_ == 0)
{
lean_object* v___x_949_; lean_object* v___x_951_; 
lean_dec(v_val_941_);
lean_dec_ref(v_root_917_);
v___x_949_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Toolchain_verifiedLines_spec__0___closed__0));
if (v_isShared_934_ == 0)
{
lean_ctor_set(v___x_933_, 1, v___x_949_);
lean_ctor_set(v___x_933_, 0, v___x_939_);
v___x_951_ = v___x_933_;
goto v_reusejp_950_;
}
else
{
lean_object* v_reuseFailAlloc_961_; 
v_reuseFailAlloc_961_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_961_, 0, v___x_939_);
lean_ctor_set(v_reuseFailAlloc_961_, 1, v___x_949_);
v___x_951_ = v_reuseFailAlloc_961_;
goto v_reusejp_950_;
}
v_reusejp_950_:
{
lean_object* v___x_952_; lean_object* v___x_954_; 
v___x_952_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_952_, 0, v___x_951_);
if (v_isShared_948_ == 0)
{
lean_ctor_set(v___x_947_, 0, v___x_952_);
v___x_954_ = v___x_947_;
goto v_reusejp_953_;
}
else
{
lean_object* v_reuseFailAlloc_960_; 
v_reuseFailAlloc_960_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_960_, 0, v___x_952_);
v___x_954_ = v_reuseFailAlloc_960_;
goto v_reusejp_953_;
}
v_reusejp_953_:
{
lean_object* v___x_956_; 
if (v_isShared_929_ == 0)
{
lean_ctor_set(v___x_928_, 1, v_identity_943_);
lean_ctor_set(v___x_928_, 0, v_fst_930_);
v___x_956_ = v___x_928_;
goto v_reusejp_955_;
}
else
{
lean_object* v_reuseFailAlloc_959_; 
v_reuseFailAlloc_959_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_959_, 0, v_fst_930_);
lean_ctor_set(v_reuseFailAlloc_959_, 1, v_identity_943_);
v___x_956_ = v_reuseFailAlloc_959_;
goto v_reusejp_955_;
}
v_reusejp_955_:
{
lean_object* v___x_957_; lean_object* v___x_958_; 
v___x_957_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_957_, 0, v___x_954_);
lean_ctor_set(v___x_957_, 1, v___x_956_);
v___x_958_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_958_, 0, v___x_957_);
return v___x_958_;
}
}
}
}
else
{
lean_object* v___x_962_; lean_object* v___x_963_; lean_object* v___x_964_; lean_object* v___x_966_; 
lean_del_object(v___x_947_);
lean_dec_ref(v___x_939_);
v___x_962_ = lean_string_append(v_val_941_, v___x_935_);
v___x_963_ = lean_string_append(v___x_962_, v_a_938_);
v___x_964_ = lean_array_push(v_fst_930_, v___x_963_);
if (v_isShared_934_ == 0)
{
lean_ctor_set(v___x_933_, 1, v_identity_943_);
lean_ctor_set(v___x_933_, 0, v___x_964_);
v___x_966_ = v___x_933_;
goto v_reusejp_965_;
}
else
{
lean_object* v_reuseFailAlloc_973_; 
v_reuseFailAlloc_973_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_973_, 0, v___x_964_);
lean_ctor_set(v_reuseFailAlloc_973_, 1, v_identity_943_);
v___x_966_ = v_reuseFailAlloc_973_;
goto v_reusejp_965_;
}
v_reusejp_965_:
{
lean_object* v___x_968_; 
if (v_isShared_929_ == 0)
{
lean_ctor_set(v___x_928_, 1, v___x_966_);
lean_ctor_set(v___x_928_, 0, v___x_936_);
v___x_968_ = v___x_928_;
goto v_reusejp_967_;
}
else
{
lean_object* v_reuseFailAlloc_972_; 
v_reuseFailAlloc_972_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_972_, 0, v___x_936_);
lean_ctor_set(v_reuseFailAlloc_972_, 1, v___x_966_);
v___x_968_ = v_reuseFailAlloc_972_;
goto v_reusejp_967_;
}
v_reusejp_967_:
{
size_t v___x_969_; size_t v___x_970_; 
v___x_969_ = ((size_t)1ULL);
v___x_970_ = lean_usize_add(v_i_921_, v___x_969_);
v_i_921_ = v___x_970_;
v_b_922_ = v___x_968_;
goto _start;
}
}
}
}
}
}
else
{
lean_object* v___x_1121_; lean_object* v___x_1123_; 
lean_dec(v___x_940_);
lean_dec_ref(v_root_917_);
v___x_1121_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Toolchain_verifiedLines_spec__0___closed__4));
if (v_isShared_934_ == 0)
{
lean_ctor_set(v___x_933_, 1, v___x_1121_);
lean_ctor_set(v___x_933_, 0, v___x_939_);
v___x_1123_ = v___x_933_;
goto v_reusejp_1122_;
}
else
{
lean_object* v_reuseFailAlloc_1131_; 
v_reuseFailAlloc_1131_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1131_, 0, v___x_939_);
lean_ctor_set(v_reuseFailAlloc_1131_, 1, v___x_1121_);
v___x_1123_ = v_reuseFailAlloc_1131_;
goto v_reusejp_1122_;
}
v_reusejp_1122_:
{
lean_object* v___x_1124_; lean_object* v___x_1125_; lean_object* v___x_1127_; 
v___x_1124_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1124_, 0, v___x_1123_);
v___x_1125_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1125_, 0, v___x_1124_);
if (v_isShared_929_ == 0)
{
lean_ctor_set(v___x_928_, 1, v_snd_931_);
lean_ctor_set(v___x_928_, 0, v_fst_930_);
v___x_1127_ = v___x_928_;
goto v_reusejp_1126_;
}
else
{
lean_object* v_reuseFailAlloc_1130_; 
v_reuseFailAlloc_1130_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1130_, 0, v_fst_930_);
lean_ctor_set(v_reuseFailAlloc_1130_, 1, v_snd_931_);
v___x_1127_ = v_reuseFailAlloc_1130_;
goto v_reusejp_1126_;
}
v_reusejp_1126_:
{
lean_object* v___x_1128_; lean_object* v___x_1129_; 
v___x_1128_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1128_, 0, v___x_1125_);
lean_ctor_set(v___x_1128_, 1, v___x_1127_);
v___x_1129_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1129_, 0, v___x_1128_);
return v___x_1129_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Toolchain_verifiedLines_spec__0___boxed(lean_object* v_root_1135_, lean_object* v_a_1136_, lean_object* v_as_1137_, lean_object* v_sz_1138_, lean_object* v_i_1139_, lean_object* v_b_1140_, lean_object* v___y_1141_){
_start:
{
size_t v_sz_boxed_1142_; size_t v_i_boxed_1143_; lean_object* v_res_1144_; 
v_sz_boxed_1142_ = lean_unbox_usize(v_sz_1138_);
lean_dec(v_sz_1138_);
v_i_boxed_1143_ = lean_unbox_usize(v_i_1139_);
lean_dec(v_i_1139_);
v_res_1144_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Toolchain_verifiedLines_spec__0(v_root_1135_, v_a_1136_, v_as_1137_, v_sz_boxed_1142_, v_i_boxed_1143_, v_b_1140_);
lean_dec_ref(v_as_1137_);
lean_dec_ref(v_a_1136_);
return v_res_1144_;
}
}
static lean_object* _init_l_Lean_Toolchain_verifiedLines___closed__2(void){
_start:
{
lean_object* v___x_1147_; lean_object* v___x_1148_; lean_object* v___x_1149_; lean_object* v___x_1150_; 
v___x_1147_ = ((lean_object*)(l_Lean_Toolchain_verifiedHeader___closed__0));
v___x_1148_ = lean_unsigned_to_nat(2u);
v___x_1149_ = lean_mk_empty_array_with_capacity(v___x_1148_);
v___x_1150_ = lean_array_push(v___x_1149_, v___x_1147_);
return v___x_1150_;
}
}
LEAN_EXPORT lean_object* l_Lean_Toolchain_verifiedLines(lean_object* v_root_1171_, lean_object* v_runLean_1172_){
_start:
{
lean_object* v___x_1174_; lean_object* v___x_1175_; lean_object* v___x_1176_; 
v___x_1174_ = ((lean_object*)(l_Lean_Toolchain_manifestFile___closed__0));
lean_inc_ref(v_root_1171_);
v___x_1175_ = l_System_FilePath_join(v_root_1171_, v___x_1174_);
v___x_1176_ = l_Lean_Toolchain_stampOf(v___x_1175_);
if (lean_obj_tag(v___x_1176_) == 1)
{
lean_object* v_val_1177_; lean_object* v___x_1178_; 
v_val_1177_ = lean_ctor_get(v___x_1176_, 0);
v___x_1178_ = l_IO_FS_readBinFile(v___x_1175_);
if (lean_obj_tag(v___x_1178_) == 0)
{
lean_object* v_a_1179_; lean_object* v___x_1181_; uint8_t v_isShared_1182_; uint8_t v_isSharedCheck_1425_; 
lean_inc(v_val_1177_);
v_a_1179_ = lean_ctor_get(v___x_1178_, 0);
v_isSharedCheck_1425_ = !lean_is_exclusive(v___x_1178_);
if (v_isSharedCheck_1425_ == 0)
{
v___x_1181_ = v___x_1178_;
v_isShared_1182_ = v_isSharedCheck_1425_;
goto v_resetjp_1180_;
}
else
{
lean_inc(v_a_1179_);
lean_dec(v___x_1178_);
v___x_1181_ = lean_box(0);
v_isShared_1182_ = v_isSharedCheck_1425_;
goto v_resetjp_1180_;
}
v_resetjp_1180_:
{
lean_object* v___x_1183_; uint8_t v___x_1184_; lean_object* v___x_1186_; uint8_t v_isShared_1187_; uint8_t v_isSharedCheck_1423_; 
v___x_1183_ = l_Lean_Toolchain_stampOf(v___x_1175_);
v___x_1184_ = l_instBEqOption_beq___at___00Lean_Toolchain_Manifest_parse_spec__0(v___x_1183_, v___x_1176_);
lean_dec(v___x_1183_);
v_isSharedCheck_1423_ = !lean_is_exclusive(v___x_1176_);
if (v_isSharedCheck_1423_ == 0)
{
lean_object* v_unused_1424_; 
v_unused_1424_ = lean_ctor_get(v___x_1176_, 0);
lean_dec(v_unused_1424_);
v___x_1186_ = v___x_1176_;
v_isShared_1187_ = v_isSharedCheck_1423_;
goto v_resetjp_1185_;
}
else
{
lean_dec(v___x_1176_);
v___x_1186_ = lean_box(0);
v_isShared_1187_ = v_isSharedCheck_1423_;
goto v_resetjp_1185_;
}
v_resetjp_1185_:
{
if (v___x_1184_ == 0)
{
lean_object* v___x_1188_; lean_object* v___x_1189_; lean_object* v___x_1191_; 
lean_dec(v_a_1179_);
lean_dec(v_val_1177_);
lean_dec_ref(v_runLean_1172_);
lean_dec_ref(v_root_1171_);
v___x_1188_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Toolchain_verifiedLines_spec__0___closed__0));
v___x_1189_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1189_, 0, v___x_1175_);
lean_ctor_set(v___x_1189_, 1, v___x_1188_);
if (v_isShared_1187_ == 0)
{
lean_ctor_set_tag(v___x_1186_, 0);
lean_ctor_set(v___x_1186_, 0, v___x_1189_);
v___x_1191_ = v___x_1186_;
goto v_reusejp_1190_;
}
else
{
lean_object* v_reuseFailAlloc_1195_; 
v_reuseFailAlloc_1195_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1195_, 0, v___x_1189_);
v___x_1191_ = v_reuseFailAlloc_1195_;
goto v_reusejp_1190_;
}
v_reusejp_1190_:
{
lean_object* v___x_1193_; 
if (v_isShared_1182_ == 0)
{
lean_ctor_set(v___x_1181_, 0, v___x_1191_);
v___x_1193_ = v___x_1181_;
goto v_reusejp_1192_;
}
else
{
lean_object* v_reuseFailAlloc_1194_; 
v_reuseFailAlloc_1194_ = lean_alloc_ctor(0, 1, 0);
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
else
{
uint8_t v___x_1196_; 
v___x_1196_ = lean_string_validate_utf8(v_a_1179_);
if (v___x_1196_ == 0)
{
lean_object* v___x_1197_; lean_object* v___x_1198_; lean_object* v___x_1200_; 
lean_dec(v_a_1179_);
lean_dec(v_val_1177_);
lean_dec_ref(v_runLean_1172_);
lean_dec_ref(v_root_1171_);
v___x_1197_ = ((lean_object*)(l_Lean_Toolchain_verifiedLines___closed__0));
v___x_1198_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1198_, 0, v___x_1175_);
lean_ctor_set(v___x_1198_, 1, v___x_1197_);
if (v_isShared_1187_ == 0)
{
lean_ctor_set_tag(v___x_1186_, 0);
lean_ctor_set(v___x_1186_, 0, v___x_1198_);
v___x_1200_ = v___x_1186_;
goto v_reusejp_1199_;
}
else
{
lean_object* v_reuseFailAlloc_1204_; 
v_reuseFailAlloc_1204_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1204_, 0, v___x_1198_);
v___x_1200_ = v_reuseFailAlloc_1204_;
goto v_reusejp_1199_;
}
v_reusejp_1199_:
{
lean_object* v___x_1202_; 
if (v_isShared_1182_ == 0)
{
lean_ctor_set(v___x_1181_, 0, v___x_1200_);
v___x_1202_ = v___x_1181_;
goto v_reusejp_1201_;
}
else
{
lean_object* v_reuseFailAlloc_1203_; 
v_reuseFailAlloc_1203_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1203_, 0, v___x_1200_);
v___x_1202_ = v_reuseFailAlloc_1203_;
goto v_reusejp_1201_;
}
v_reusejp_1201_:
{
return v___x_1202_;
}
}
}
else
{
lean_object* v___x_1205_; lean_object* v___x_1206_; 
lean_del_object(v___x_1186_);
lean_inc(v_a_1179_);
v___x_1205_ = lean_string_from_utf8_unchecked(v_a_1179_);
v___x_1206_ = l_Lean_Toolchain_Manifest_parse(v___x_1205_);
lean_dec_ref(v___x_1205_);
if (lean_obj_tag(v___x_1206_) == 0)
{
lean_object* v_a_1207_; lean_object* v___x_1209_; uint8_t v_isShared_1210_; uint8_t v_isSharedCheck_1218_; 
lean_dec(v_a_1179_);
lean_dec(v_val_1177_);
lean_dec_ref(v_runLean_1172_);
lean_dec_ref(v_root_1171_);
v_a_1207_ = lean_ctor_get(v___x_1206_, 0);
v_isSharedCheck_1218_ = !lean_is_exclusive(v___x_1206_);
if (v_isSharedCheck_1218_ == 0)
{
v___x_1209_ = v___x_1206_;
v_isShared_1210_ = v_isSharedCheck_1218_;
goto v_resetjp_1208_;
}
else
{
lean_inc(v_a_1207_);
lean_dec(v___x_1206_);
v___x_1209_ = lean_box(0);
v_isShared_1210_ = v_isSharedCheck_1218_;
goto v_resetjp_1208_;
}
v_resetjp_1208_:
{
lean_object* v___x_1211_; lean_object* v___x_1213_; 
v___x_1211_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1211_, 0, v___x_1175_);
lean_ctor_set(v___x_1211_, 1, v_a_1207_);
if (v_isShared_1210_ == 0)
{
lean_ctor_set(v___x_1209_, 0, v___x_1211_);
v___x_1213_ = v___x_1209_;
goto v_reusejp_1212_;
}
else
{
lean_object* v_reuseFailAlloc_1217_; 
v_reuseFailAlloc_1217_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1217_, 0, v___x_1211_);
v___x_1213_ = v_reuseFailAlloc_1217_;
goto v_reusejp_1212_;
}
v_reusejp_1212_:
{
lean_object* v___x_1215_; 
if (v_isShared_1182_ == 0)
{
lean_ctor_set(v___x_1181_, 0, v___x_1213_);
v___x_1215_ = v___x_1181_;
goto v_reusejp_1214_;
}
else
{
lean_object* v_reuseFailAlloc_1216_; 
v_reuseFailAlloc_1216_ = lean_alloc_ctor(0, 1, 0);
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
}
else
{
lean_object* v_a_1219_; lean_object* v___x_1221_; uint8_t v_isShared_1222_; uint8_t v_isSharedCheck_1422_; 
lean_del_object(v___x_1181_);
v_a_1219_ = lean_ctor_get(v___x_1206_, 0);
v_isSharedCheck_1422_ = !lean_is_exclusive(v___x_1206_);
if (v_isSharedCheck_1422_ == 0)
{
v___x_1221_ = v___x_1206_;
v_isShared_1222_ = v_isSharedCheck_1422_;
goto v_resetjp_1220_;
}
else
{
lean_inc(v_a_1219_);
lean_dec(v___x_1206_);
v___x_1221_ = lean_box(0);
v_isShared_1222_ = v_isSharedCheck_1422_;
goto v_resetjp_1220_;
}
v_resetjp_1220_:
{
lean_object* v___x_1223_; lean_object* v_a_1224_; lean_object* v___x_1226_; uint8_t v_isShared_1227_; uint8_t v_isSharedCheck_1421_; 
lean_inc_ref(v_root_1171_);
v___x_1223_ = l_Lean_Toolchain_readCompilerDigest(v_root_1171_);
v_a_1224_ = lean_ctor_get(v___x_1223_, 0);
v_isSharedCheck_1421_ = !lean_is_exclusive(v___x_1223_);
if (v_isSharedCheck_1421_ == 0)
{
v___x_1226_ = v___x_1223_;
v_isShared_1227_ = v_isSharedCheck_1421_;
goto v_resetjp_1225_;
}
else
{
lean_inc(v_a_1224_);
lean_dec(v___x_1223_);
v___x_1226_ = lean_box(0);
v_isShared_1227_ = v_isSharedCheck_1421_;
goto v_resetjp_1225_;
}
v_resetjp_1225_:
{
if (lean_obj_tag(v_a_1224_) == 0)
{
lean_object* v_a_1228_; lean_object* v___x_1230_; uint8_t v_isShared_1231_; uint8_t v_isSharedCheck_1241_; 
lean_del_object(v___x_1221_);
lean_dec(v_a_1219_);
lean_dec(v_a_1179_);
lean_dec(v_val_1177_);
lean_dec_ref(v___x_1175_);
lean_dec_ref(v_runLean_1172_);
v_a_1228_ = lean_ctor_get(v_a_1224_, 0);
v_isSharedCheck_1241_ = !lean_is_exclusive(v_a_1224_);
if (v_isSharedCheck_1241_ == 0)
{
v___x_1230_ = v_a_1224_;
v_isShared_1231_ = v_isSharedCheck_1241_;
goto v_resetjp_1229_;
}
else
{
lean_inc(v_a_1228_);
lean_dec(v_a_1224_);
v___x_1230_ = lean_box(0);
v_isShared_1231_ = v_isSharedCheck_1241_;
goto v_resetjp_1229_;
}
v_resetjp_1229_:
{
lean_object* v___x_1232_; lean_object* v___x_1233_; lean_object* v___x_1234_; lean_object* v___x_1236_; 
v___x_1232_ = ((lean_object*)(l_Lean_Toolchain_digestFile___closed__0));
v___x_1233_ = l_System_FilePath_join(v_root_1171_, v___x_1232_);
v___x_1234_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1234_, 0, v___x_1233_);
lean_ctor_set(v___x_1234_, 1, v_a_1228_);
if (v_isShared_1231_ == 0)
{
lean_ctor_set(v___x_1230_, 0, v___x_1234_);
v___x_1236_ = v___x_1230_;
goto v_reusejp_1235_;
}
else
{
lean_object* v_reuseFailAlloc_1240_; 
v_reuseFailAlloc_1240_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1240_, 0, v___x_1234_);
v___x_1236_ = v_reuseFailAlloc_1240_;
goto v_reusejp_1235_;
}
v_reusejp_1235_:
{
lean_object* v___x_1238_; 
if (v_isShared_1227_ == 0)
{
lean_ctor_set(v___x_1226_, 0, v___x_1236_);
v___x_1238_ = v___x_1226_;
goto v_reusejp_1237_;
}
else
{
lean_object* v_reuseFailAlloc_1239_; 
v_reuseFailAlloc_1239_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1239_, 0, v___x_1236_);
v___x_1238_ = v_reuseFailAlloc_1239_;
goto v_reusejp_1237_;
}
v_reusejp_1237_:
{
return v___x_1238_;
}
}
}
}
else
{
lean_object* v_a_1242_; lean_object* v___x_1244_; uint8_t v_isShared_1245_; uint8_t v_isSharedCheck_1420_; 
v_a_1242_ = lean_ctor_get(v_a_1224_, 0);
v_isSharedCheck_1420_ = !lean_is_exclusive(v_a_1224_);
if (v_isSharedCheck_1420_ == 0)
{
v___x_1244_ = v_a_1224_;
v_isShared_1245_ = v_isSharedCheck_1420_;
goto v_resetjp_1243_;
}
else
{
lean_inc(v_a_1242_);
lean_dec(v_a_1224_);
v___x_1244_ = lean_box(0);
v_isShared_1245_ = v_isSharedCheck_1420_;
goto v_resetjp_1243_;
}
v_resetjp_1243_:
{
lean_object* v_digest_1246_; lean_object* v_paths_1247_; uint8_t v___x_1248_; 
v_digest_1246_ = lean_ctor_get(v_a_1219_, 1);
lean_inc_ref(v_digest_1246_);
v_paths_1247_ = lean_ctor_get(v_a_1219_, 2);
lean_inc_ref(v_paths_1247_);
v___x_1248_ = lean_string_dec_eq(v_a_1242_, v_digest_1246_);
lean_dec(v_a_1242_);
if (v___x_1248_ == 0)
{
lean_object* v___x_1249_; lean_object* v___x_1250_; lean_object* v___x_1251_; lean_object* v___x_1252_; lean_object* v___x_1254_; 
lean_dec_ref(v_paths_1247_);
lean_dec_ref(v_digest_1246_);
lean_del_object(v___x_1221_);
lean_dec(v_a_1219_);
lean_dec(v_a_1179_);
lean_dec(v_val_1177_);
lean_dec_ref(v___x_1175_);
lean_dec_ref(v_runLean_1172_);
v___x_1249_ = ((lean_object*)(l_Lean_Toolchain_digestFile___closed__0));
v___x_1250_ = l_System_FilePath_join(v_root_1171_, v___x_1249_);
v___x_1251_ = ((lean_object*)(l_Lean_Toolchain_verifiedLines___closed__1));
v___x_1252_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1252_, 0, v___x_1250_);
lean_ctor_set(v___x_1252_, 1, v___x_1251_);
if (v_isShared_1245_ == 0)
{
lean_ctor_set_tag(v___x_1244_, 0);
lean_ctor_set(v___x_1244_, 0, v___x_1252_);
v___x_1254_ = v___x_1244_;
goto v_reusejp_1253_;
}
else
{
lean_object* v_reuseFailAlloc_1258_; 
v_reuseFailAlloc_1258_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1258_, 0, v___x_1252_);
v___x_1254_ = v_reuseFailAlloc_1258_;
goto v_reusejp_1253_;
}
v_reusejp_1253_:
{
lean_object* v___x_1256_; 
if (v_isShared_1227_ == 0)
{
lean_ctor_set(v___x_1226_, 0, v___x_1254_);
v___x_1256_ = v___x_1226_;
goto v_reusejp_1255_;
}
else
{
lean_object* v_reuseFailAlloc_1257_; 
v_reuseFailAlloc_1257_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1257_, 0, v___x_1254_);
v___x_1256_ = v_reuseFailAlloc_1257_;
goto v_reusejp_1255_;
}
v_reusejp_1255_:
{
return v___x_1256_;
}
}
}
else
{
lean_object* v___x_1259_; lean_object* v___x_1260_; lean_object* v___x_1261_; lean_object* v___x_1262_; lean_object* v___x_1263_; lean_object* v___x_1264_; lean_object* v___x_1265_; lean_object* v___x_1266_; lean_object* v___x_1267_; lean_object* v___x_1268_; lean_object* v___x_1269_; lean_object* v___x_1270_; lean_object* v___x_1271_; size_t v_sz_1272_; size_t v___x_1273_; lean_object* v___x_1274_; 
lean_del_object(v___x_1226_);
v___x_1259_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__3));
v___x_1260_ = lean_string_append(v_val_1177_, v___x_1259_);
v___x_1261_ = lean_string_append(v___x_1260_, v___x_1174_);
v___x_1262_ = lean_string_append(v___x_1261_, v___x_1259_);
v___x_1263_ = lean_toolchain_bytes_sha256(v_a_1179_);
lean_dec(v_a_1179_);
v___x_1264_ = l_Lean_Toolchain_hex(v___x_1263_);
lean_dec_ref(v___x_1263_);
v___x_1265_ = lean_string_append(v___x_1262_, v___x_1264_);
lean_dec_ref(v___x_1264_);
v___x_1266_ = lean_obj_once(&l_Lean_Toolchain_verifiedLines___closed__2, &l_Lean_Toolchain_verifiedLines___closed__2_once, _init_l_Lean_Toolchain_verifiedLines___closed__2);
v___x_1267_ = lean_array_push(v___x_1266_, v___x_1265_);
v___x_1268_ = ((lean_object*)(l_Lean_Toolchain_verifiedLines___closed__3));
v___x_1269_ = lean_box(0);
v___x_1270_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1270_, 0, v___x_1267_);
lean_ctor_set(v___x_1270_, 1, v___x_1268_);
v___x_1271_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1271_, 0, v___x_1269_);
lean_ctor_set(v___x_1271_, 1, v___x_1270_);
v_sz_1272_ = lean_array_size(v_paths_1247_);
v___x_1273_ = ((size_t)0ULL);
lean_inc_ref(v_root_1171_);
v___x_1274_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Toolchain_verifiedLines_spec__0(v_root_1171_, v_a_1219_, v_paths_1247_, v_sz_1272_, v___x_1273_, v___x_1271_);
lean_dec_ref(v_paths_1247_);
lean_dec(v_a_1219_);
if (lean_obj_tag(v___x_1274_) == 0)
{
lean_object* v_a_1275_; lean_object* v___x_1277_; uint8_t v_isShared_1278_; uint8_t v_isSharedCheck_1411_; 
v_a_1275_ = lean_ctor_get(v___x_1274_, 0);
v_isSharedCheck_1411_ = !lean_is_exclusive(v___x_1274_);
if (v_isSharedCheck_1411_ == 0)
{
v___x_1277_ = v___x_1274_;
v_isShared_1278_ = v_isSharedCheck_1411_;
goto v_resetjp_1276_;
}
else
{
lean_inc(v_a_1275_);
lean_dec(v___x_1274_);
v___x_1277_ = lean_box(0);
v_isShared_1278_ = v_isSharedCheck_1411_;
goto v_resetjp_1276_;
}
v_resetjp_1276_:
{
lean_object* v_fst_1279_; 
v_fst_1279_ = lean_ctor_get(v_a_1275_, 0);
if (lean_obj_tag(v_fst_1279_) == 0)
{
lean_object* v_snd_1280_; lean_object* v___x_1282_; uint8_t v_isShared_1283_; uint8_t v_isSharedCheck_1405_; 
v_snd_1280_ = lean_ctor_get(v_a_1275_, 1);
v_isSharedCheck_1405_ = !lean_is_exclusive(v_a_1275_);
if (v_isSharedCheck_1405_ == 0)
{
lean_object* v_unused_1406_; 
v_unused_1406_ = lean_ctor_get(v_a_1275_, 0);
lean_dec(v_unused_1406_);
v___x_1282_ = v_a_1275_;
v_isShared_1283_ = v_isSharedCheck_1405_;
goto v_resetjp_1281_;
}
else
{
lean_inc(v_snd_1280_);
lean_dec(v_a_1275_);
v___x_1282_ = lean_box(0);
v_isShared_1283_ = v_isSharedCheck_1405_;
goto v_resetjp_1281_;
}
v_resetjp_1281_:
{
lean_object* v_fst_1284_; lean_object* v_snd_1285_; lean_object* v___x_1287_; uint8_t v_isShared_1288_; uint8_t v_isSharedCheck_1404_; 
v_fst_1284_ = lean_ctor_get(v_snd_1280_, 0);
v_snd_1285_ = lean_ctor_get(v_snd_1280_, 1);
v_isSharedCheck_1404_ = !lean_is_exclusive(v_snd_1280_);
if (v_isSharedCheck_1404_ == 0)
{
v___x_1287_ = v_snd_1280_;
v_isShared_1288_ = v_isSharedCheck_1404_;
goto v_resetjp_1286_;
}
else
{
lean_inc(v_snd_1285_);
lean_inc(v_fst_1284_);
lean_dec(v_snd_1280_);
v___x_1287_ = lean_box(0);
v_isShared_1288_ = v_isSharedCheck_1404_;
goto v_resetjp_1286_;
}
v_resetjp_1286_:
{
lean_object* v___x_1289_; lean_object* v___x_1290_; lean_object* v___x_1291_; uint8_t v___x_1292_; 
v___x_1289_ = lean_string_to_utf8(v_snd_1285_);
v___x_1290_ = lean_toolchain_bytes_sha256(v___x_1289_);
lean_dec_ref(v___x_1289_);
v___x_1291_ = l_Lean_Toolchain_hex(v___x_1290_);
lean_dec_ref(v___x_1290_);
v___x_1292_ = lean_string_dec_eq(v___x_1291_, v_digest_1246_);
lean_dec_ref(v_digest_1246_);
lean_dec_ref(v___x_1291_);
if (v___x_1292_ == 0)
{
lean_object* v___x_1293_; lean_object* v___x_1295_; 
lean_dec(v_fst_1284_);
lean_del_object(v___x_1282_);
lean_del_object(v___x_1221_);
lean_dec_ref(v_runLean_1172_);
lean_dec_ref(v_root_1171_);
v___x_1293_ = ((lean_object*)(l_Lean_Toolchain_verifiedLines___closed__4));
if (v_isShared_1288_ == 0)
{
lean_ctor_set(v___x_1287_, 1, v___x_1293_);
lean_ctor_set(v___x_1287_, 0, v___x_1175_);
v___x_1295_ = v___x_1287_;
goto v_reusejp_1294_;
}
else
{
lean_object* v_reuseFailAlloc_1302_; 
v_reuseFailAlloc_1302_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1302_, 0, v___x_1175_);
lean_ctor_set(v_reuseFailAlloc_1302_, 1, v___x_1293_);
v___x_1295_ = v_reuseFailAlloc_1302_;
goto v_reusejp_1294_;
}
v_reusejp_1294_:
{
lean_object* v___x_1297_; 
if (v_isShared_1245_ == 0)
{
lean_ctor_set_tag(v___x_1244_, 0);
lean_ctor_set(v___x_1244_, 0, v___x_1295_);
v___x_1297_ = v___x_1244_;
goto v_reusejp_1296_;
}
else
{
lean_object* v_reuseFailAlloc_1301_; 
v_reuseFailAlloc_1301_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1301_, 0, v___x_1295_);
v___x_1297_ = v_reuseFailAlloc_1301_;
goto v_reusejp_1296_;
}
v_reusejp_1296_:
{
lean_object* v___x_1299_; 
if (v_isShared_1278_ == 0)
{
lean_ctor_set(v___x_1277_, 0, v___x_1297_);
v___x_1299_ = v___x_1277_;
goto v_reusejp_1298_;
}
else
{
lean_object* v_reuseFailAlloc_1300_; 
v_reuseFailAlloc_1300_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1300_, 0, v___x_1297_);
v___x_1299_ = v_reuseFailAlloc_1300_;
goto v_reusejp_1298_;
}
v_reusejp_1298_:
{
return v___x_1299_;
}
}
}
}
else
{
lean_object* v___x_1303_; lean_object* v___x_1304_; lean_object* v___x_1305_; lean_object* v___x_1306_; lean_object* v___x_1307_; lean_object* v___x_1308_; lean_object* v___x_1309_; 
lean_del_object(v___x_1277_);
lean_dec_ref(v___x_1175_);
v___x_1303_ = ((lean_object*)(l_Lean_Toolchain_verifiedLines___closed__5));
lean_inc_ref(v_root_1171_);
v___x_1304_ = l_System_FilePath_join(v_root_1171_, v___x_1303_);
v___x_1305_ = ((lean_object*)(l_Lean_Toolchain_verifiedLines___closed__6));
v___x_1306_ = l_System_FilePath_join(v___x_1304_, v___x_1305_);
v___x_1307_ = ((lean_object*)(l_Lean_Toolchain_verifiedLines___closed__7));
v___x_1308_ = l_System_FilePath_join(v___x_1306_, v___x_1307_);
v___x_1309_ = l_IO_FS_readFile(v___x_1308_);
if (lean_obj_tag(v___x_1309_) == 0)
{
lean_object* v_a_1310_; lean_object* v___x_1312_; uint8_t v_isShared_1313_; uint8_t v_isSharedCheck_1386_; 
v_a_1310_ = lean_ctor_get(v___x_1309_, 0);
v_isSharedCheck_1386_ = !lean_is_exclusive(v___x_1309_);
if (v_isSharedCheck_1386_ == 0)
{
v___x_1312_ = v___x_1309_;
v_isShared_1313_ = v_isSharedCheck_1386_;
goto v_resetjp_1311_;
}
else
{
lean_inc(v_a_1310_);
lean_dec(v___x_1309_);
v___x_1312_ = lean_box(0);
v_isShared_1313_ = v_isSharedCheck_1386_;
goto v_resetjp_1311_;
}
v_resetjp_1311_:
{
lean_object* v___y_1315_; lean_object* v_stdout_1316_; lean_object* v___x_1339_; lean_object* v___x_1340_; lean_object* v___y_1342_; uint8_t v___x_1384_; 
v___x_1339_ = ((lean_object*)(l_Lean_Toolchain_verifiedLines___closed__10));
v___x_1340_ = l_System_FilePath_join(v_root_1171_, v___x_1339_);
v___x_1384_ = l_System_Platform_isWindows;
if (v___x_1384_ == 0)
{
v___y_1342_ = v___x_1305_;
goto v___jp_1341_;
}
else
{
lean_object* v___x_1385_; 
v___x_1385_ = ((lean_object*)(l_Lean_Toolchain_verifiedLines___closed__16));
v___y_1342_ = v___x_1385_;
goto v___jp_1341_;
}
v___jp_1314_:
{
lean_object* v___x_1317_; lean_object* v___x_1318_; lean_object* v___x_1319_; lean_object* v___x_1320_; lean_object* v___x_1321_; lean_object* v___x_1322_; lean_object* v___x_1323_; lean_object* v___x_1324_; lean_object* v___x_1325_; lean_object* v___x_1326_; lean_object* v___x_1327_; lean_object* v___x_1328_; lean_object* v___x_1329_; lean_object* v___x_1331_; 
v___x_1317_ = lean_string_utf8_byte_size(v_a_1310_);
v___x_1318_ = ((lean_object*)(l_Lean_Toolchain_verifiedLines___closed__8));
lean_inc(v___y_1315_);
v___x_1319_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1319_, 0, v_a_1310_);
lean_ctor_set(v___x_1319_, 1, v___y_1315_);
lean_ctor_set(v___x_1319_, 2, v___x_1317_);
v___x_1320_ = l_String_Slice_trimAscii(v___x_1319_);
v___x_1321_ = l_String_Slice_toString(v___x_1320_);
lean_dec_ref(v___x_1320_);
v___x_1322_ = lean_string_append(v___x_1318_, v___x_1321_);
lean_dec_ref(v___x_1321_);
v___x_1323_ = ((lean_object*)(l_Lean_Toolchain_verifiedLines___closed__9));
v___x_1324_ = lean_string_append(v___x_1322_, v___x_1323_);
v___x_1325_ = lean_string_utf8_byte_size(v_stdout_1316_);
v___x_1326_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1326_, 0, v_stdout_1316_);
lean_ctor_set(v___x_1326_, 1, v___y_1315_);
lean_ctor_set(v___x_1326_, 2, v___x_1325_);
v___x_1327_ = l_String_Slice_trimAscii(v___x_1326_);
v___x_1328_ = l_String_Slice_toString(v___x_1327_);
lean_dec_ref(v___x_1327_);
v___x_1329_ = lean_string_append(v___x_1324_, v___x_1328_);
lean_dec_ref(v___x_1328_);
if (v_isShared_1288_ == 0)
{
lean_ctor_set(v___x_1287_, 1, v___x_1329_);
lean_ctor_set(v___x_1287_, 0, v___x_1308_);
v___x_1331_ = v___x_1287_;
goto v_reusejp_1330_;
}
else
{
lean_object* v_reuseFailAlloc_1338_; 
v_reuseFailAlloc_1338_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1338_, 0, v___x_1308_);
lean_ctor_set(v_reuseFailAlloc_1338_, 1, v___x_1329_);
v___x_1331_ = v_reuseFailAlloc_1338_;
goto v_reusejp_1330_;
}
v_reusejp_1330_:
{
lean_object* v___x_1333_; 
if (v_isShared_1245_ == 0)
{
lean_ctor_set_tag(v___x_1244_, 0);
lean_ctor_set(v___x_1244_, 0, v___x_1331_);
v___x_1333_ = v___x_1244_;
goto v_reusejp_1332_;
}
else
{
lean_object* v_reuseFailAlloc_1337_; 
v_reuseFailAlloc_1337_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1337_, 0, v___x_1331_);
v___x_1333_ = v_reuseFailAlloc_1337_;
goto v_reusejp_1332_;
}
v_reusejp_1332_:
{
lean_object* v___x_1335_; 
if (v_isShared_1313_ == 0)
{
lean_ctor_set(v___x_1312_, 0, v___x_1333_);
v___x_1335_ = v___x_1312_;
goto v_reusejp_1334_;
}
else
{
lean_object* v_reuseFailAlloc_1336_; 
v_reuseFailAlloc_1336_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1336_, 0, v___x_1333_);
v___x_1335_ = v_reuseFailAlloc_1336_;
goto v_reusejp_1334_;
}
v_reusejp_1334_:
{
return v___x_1335_;
}
}
}
}
v___jp_1341_:
{
lean_object* v___x_1343_; lean_object* v___x_1344_; lean_object* v___x_1345_; lean_object* v___x_1346_; lean_object* v___x_1347_; uint8_t v___x_1348_; lean_object* v___x_1349_; lean_object* v___x_1350_; 
v___x_1343_ = l_System_FilePath_join(v___x_1340_, v___y_1342_);
v___x_1344_ = ((lean_object*)(l_Lean_Toolchain_verifiedLines___closed__11));
v___x_1345_ = ((lean_object*)(l_Lean_Toolchain_verifiedLines___closed__13));
v___x_1346_ = lean_unsigned_to_nat(0u);
v___x_1347_ = ((lean_object*)(l_Lean_Toolchain_verifiedLines___closed__14));
v___x_1348_ = 0;
lean_inc_ref(v___x_1343_);
v___x_1349_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_1349_, 0, v___x_1344_);
lean_ctor_set(v___x_1349_, 1, v___x_1343_);
lean_ctor_set(v___x_1349_, 2, v___x_1345_);
lean_ctor_set(v___x_1349_, 3, v___x_1269_);
lean_ctor_set(v___x_1349_, 4, v___x_1347_);
lean_ctor_set_uint8(v___x_1349_, sizeof(void*)*5, v___x_1196_);
lean_ctor_set_uint8(v___x_1349_, sizeof(void*)*5 + 1, v___x_1348_);
v___x_1350_ = lean_apply_2(v_runLean_1172_, v___x_1349_, lean_box(0));
if (lean_obj_tag(v___x_1350_) == 0)
{
lean_object* v_a_1351_; lean_object* v___x_1353_; uint8_t v_isShared_1354_; uint8_t v_isSharedCheck_1366_; 
lean_dec_ref(v___x_1343_);
lean_del_object(v___x_1282_);
v_a_1351_ = lean_ctor_get(v___x_1350_, 0);
v_isSharedCheck_1366_ = !lean_is_exclusive(v___x_1350_);
if (v_isSharedCheck_1366_ == 0)
{
v___x_1353_ = v___x_1350_;
v_isShared_1354_ = v_isSharedCheck_1366_;
goto v_resetjp_1352_;
}
else
{
lean_inc(v_a_1351_);
lean_dec(v___x_1350_);
v___x_1353_ = lean_box(0);
v_isShared_1354_ = v_isSharedCheck_1366_;
goto v_resetjp_1352_;
}
v_resetjp_1352_:
{
uint32_t v_exitCode_1355_; lean_object* v_stdout_1356_; uint32_t v___x_1357_; uint8_t v___x_1358_; 
v_exitCode_1355_ = lean_ctor_get_uint32(v_a_1351_, sizeof(void*)*2);
v_stdout_1356_ = lean_ctor_get(v_a_1351_, 0);
lean_inc_ref(v_stdout_1356_);
lean_dec(v_a_1351_);
v___x_1357_ = 0;
v___x_1358_ = lean_uint32_dec_eq(v_exitCode_1355_, v___x_1357_);
if (v___x_1358_ == 0)
{
lean_del_object(v___x_1353_);
lean_dec(v_fst_1284_);
lean_del_object(v___x_1221_);
v___y_1315_ = v___x_1346_;
v_stdout_1316_ = v_stdout_1356_;
goto v___jp_1314_;
}
else
{
uint8_t v___x_1359_; 
v___x_1359_ = lean_string_dec_eq(v_stdout_1356_, v_a_1310_);
if (v___x_1359_ == 0)
{
lean_del_object(v___x_1353_);
lean_dec(v_fst_1284_);
lean_del_object(v___x_1221_);
v___y_1315_ = v___x_1346_;
v_stdout_1316_ = v_stdout_1356_;
goto v___jp_1314_;
}
else
{
lean_object* v___x_1361_; 
lean_dec_ref(v_stdout_1356_);
lean_del_object(v___x_1312_);
lean_dec(v_a_1310_);
lean_dec_ref(v___x_1308_);
lean_del_object(v___x_1287_);
lean_del_object(v___x_1244_);
if (v_isShared_1222_ == 0)
{
lean_ctor_set(v___x_1221_, 0, v_fst_1284_);
v___x_1361_ = v___x_1221_;
goto v_reusejp_1360_;
}
else
{
lean_object* v_reuseFailAlloc_1365_; 
v_reuseFailAlloc_1365_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1365_, 0, v_fst_1284_);
v___x_1361_ = v_reuseFailAlloc_1365_;
goto v_reusejp_1360_;
}
v_reusejp_1360_:
{
lean_object* v___x_1363_; 
if (v_isShared_1354_ == 0)
{
lean_ctor_set(v___x_1353_, 0, v___x_1361_);
v___x_1363_ = v___x_1353_;
goto v_reusejp_1362_;
}
else
{
lean_object* v_reuseFailAlloc_1364_; 
v_reuseFailAlloc_1364_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1364_, 0, v___x_1361_);
v___x_1363_ = v_reuseFailAlloc_1364_;
goto v_reusejp_1362_;
}
v_reusejp_1362_:
{
return v___x_1363_;
}
}
}
}
}
}
else
{
lean_object* v_a_1367_; lean_object* v___x_1369_; uint8_t v_isShared_1370_; uint8_t v_isSharedCheck_1383_; 
lean_del_object(v___x_1312_);
lean_dec(v_a_1310_);
lean_dec_ref(v___x_1308_);
lean_del_object(v___x_1287_);
lean_dec(v_fst_1284_);
lean_del_object(v___x_1244_);
v_a_1367_ = lean_ctor_get(v___x_1350_, 0);
v_isSharedCheck_1383_ = !lean_is_exclusive(v___x_1350_);
if (v_isSharedCheck_1383_ == 0)
{
v___x_1369_ = v___x_1350_;
v_isShared_1370_ = v_isSharedCheck_1383_;
goto v_resetjp_1368_;
}
else
{
lean_inc(v_a_1367_);
lean_dec(v___x_1350_);
v___x_1369_ = lean_box(0);
v_isShared_1370_ = v_isSharedCheck_1383_;
goto v_resetjp_1368_;
}
v_resetjp_1368_:
{
lean_object* v___x_1371_; lean_object* v___x_1372_; lean_object* v___x_1373_; lean_object* v___x_1375_; 
v___x_1371_ = ((lean_object*)(l_Lean_Toolchain_verifiedLines___closed__15));
v___x_1372_ = lean_io_error_to_string(v_a_1367_);
v___x_1373_ = lean_string_append(v___x_1371_, v___x_1372_);
lean_dec_ref(v___x_1372_);
if (v_isShared_1283_ == 0)
{
lean_ctor_set(v___x_1282_, 1, v___x_1373_);
lean_ctor_set(v___x_1282_, 0, v___x_1343_);
v___x_1375_ = v___x_1282_;
goto v_reusejp_1374_;
}
else
{
lean_object* v_reuseFailAlloc_1382_; 
v_reuseFailAlloc_1382_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1382_, 0, v___x_1343_);
lean_ctor_set(v_reuseFailAlloc_1382_, 1, v___x_1373_);
v___x_1375_ = v_reuseFailAlloc_1382_;
goto v_reusejp_1374_;
}
v_reusejp_1374_:
{
lean_object* v___x_1377_; 
if (v_isShared_1222_ == 0)
{
lean_ctor_set_tag(v___x_1221_, 0);
lean_ctor_set(v___x_1221_, 0, v___x_1375_);
v___x_1377_ = v___x_1221_;
goto v_reusejp_1376_;
}
else
{
lean_object* v_reuseFailAlloc_1381_; 
v_reuseFailAlloc_1381_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1381_, 0, v___x_1375_);
v___x_1377_ = v_reuseFailAlloc_1381_;
goto v_reusejp_1376_;
}
v_reusejp_1376_:
{
lean_object* v___x_1379_; 
if (v_isShared_1370_ == 0)
{
lean_ctor_set_tag(v___x_1369_, 0);
lean_ctor_set(v___x_1369_, 0, v___x_1377_);
v___x_1379_ = v___x_1369_;
goto v_reusejp_1378_;
}
else
{
lean_object* v_reuseFailAlloc_1380_; 
v_reuseFailAlloc_1380_ = lean_alloc_ctor(0, 1, 0);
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
else
{
lean_object* v_a_1387_; lean_object* v___x_1389_; uint8_t v_isShared_1390_; uint8_t v_isSharedCheck_1403_; 
lean_dec(v_fst_1284_);
lean_del_object(v___x_1282_);
lean_del_object(v___x_1221_);
lean_dec_ref(v_runLean_1172_);
lean_dec_ref(v_root_1171_);
v_a_1387_ = lean_ctor_get(v___x_1309_, 0);
v_isSharedCheck_1403_ = !lean_is_exclusive(v___x_1309_);
if (v_isSharedCheck_1403_ == 0)
{
v___x_1389_ = v___x_1309_;
v_isShared_1390_ = v_isSharedCheck_1403_;
goto v_resetjp_1388_;
}
else
{
lean_inc(v_a_1387_);
lean_dec(v___x_1309_);
v___x_1389_ = lean_box(0);
v_isShared_1390_ = v_isSharedCheck_1403_;
goto v_resetjp_1388_;
}
v_resetjp_1388_:
{
lean_object* v___x_1391_; lean_object* v___x_1392_; lean_object* v___x_1393_; lean_object* v___x_1395_; 
v___x_1391_ = ((lean_object*)(l_Lean_Toolchain_verifiedLines___closed__17));
v___x_1392_ = lean_io_error_to_string(v_a_1387_);
v___x_1393_ = lean_string_append(v___x_1391_, v___x_1392_);
lean_dec_ref(v___x_1392_);
if (v_isShared_1288_ == 0)
{
lean_ctor_set(v___x_1287_, 1, v___x_1393_);
lean_ctor_set(v___x_1287_, 0, v___x_1308_);
v___x_1395_ = v___x_1287_;
goto v_reusejp_1394_;
}
else
{
lean_object* v_reuseFailAlloc_1402_; 
v_reuseFailAlloc_1402_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1402_, 0, v___x_1308_);
lean_ctor_set(v_reuseFailAlloc_1402_, 1, v___x_1393_);
v___x_1395_ = v_reuseFailAlloc_1402_;
goto v_reusejp_1394_;
}
v_reusejp_1394_:
{
lean_object* v___x_1397_; 
if (v_isShared_1245_ == 0)
{
lean_ctor_set_tag(v___x_1244_, 0);
lean_ctor_set(v___x_1244_, 0, v___x_1395_);
v___x_1397_ = v___x_1244_;
goto v_reusejp_1396_;
}
else
{
lean_object* v_reuseFailAlloc_1401_; 
v_reuseFailAlloc_1401_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1401_, 0, v___x_1395_);
v___x_1397_ = v_reuseFailAlloc_1401_;
goto v_reusejp_1396_;
}
v_reusejp_1396_:
{
lean_object* v___x_1399_; 
if (v_isShared_1390_ == 0)
{
lean_ctor_set_tag(v___x_1389_, 0);
lean_ctor_set(v___x_1389_, 0, v___x_1397_);
v___x_1399_ = v___x_1389_;
goto v_reusejp_1398_;
}
else
{
lean_object* v_reuseFailAlloc_1400_; 
v_reuseFailAlloc_1400_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1400_, 0, v___x_1397_);
v___x_1399_ = v_reuseFailAlloc_1400_;
goto v_reusejp_1398_;
}
v_reusejp_1398_:
{
return v___x_1399_;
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
lean_object* v_val_1407_; lean_object* v___x_1409_; 
lean_inc_ref(v_fst_1279_);
lean_dec(v_a_1275_);
lean_dec_ref(v_digest_1246_);
lean_del_object(v___x_1244_);
lean_del_object(v___x_1221_);
lean_dec_ref(v___x_1175_);
lean_dec_ref(v_runLean_1172_);
lean_dec_ref(v_root_1171_);
v_val_1407_ = lean_ctor_get(v_fst_1279_, 0);
lean_inc(v_val_1407_);
lean_dec_ref_known(v_fst_1279_, 1);
if (v_isShared_1278_ == 0)
{
lean_ctor_set(v___x_1277_, 0, v_val_1407_);
v___x_1409_ = v___x_1277_;
goto v_reusejp_1408_;
}
else
{
lean_object* v_reuseFailAlloc_1410_; 
v_reuseFailAlloc_1410_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1410_, 0, v_val_1407_);
v___x_1409_ = v_reuseFailAlloc_1410_;
goto v_reusejp_1408_;
}
v_reusejp_1408_:
{
return v___x_1409_;
}
}
}
}
else
{
lean_object* v_a_1412_; lean_object* v___x_1414_; uint8_t v_isShared_1415_; uint8_t v_isSharedCheck_1419_; 
lean_dec_ref(v_digest_1246_);
lean_del_object(v___x_1244_);
lean_del_object(v___x_1221_);
lean_dec_ref(v___x_1175_);
lean_dec_ref(v_runLean_1172_);
lean_dec_ref(v_root_1171_);
v_a_1412_ = lean_ctor_get(v___x_1274_, 0);
v_isSharedCheck_1419_ = !lean_is_exclusive(v___x_1274_);
if (v_isSharedCheck_1419_ == 0)
{
v___x_1414_ = v___x_1274_;
v_isShared_1415_ = v_isSharedCheck_1419_;
goto v_resetjp_1413_;
}
else
{
lean_inc(v_a_1412_);
lean_dec(v___x_1274_);
v___x_1414_ = lean_box(0);
v_isShared_1415_ = v_isSharedCheck_1419_;
goto v_resetjp_1413_;
}
v_resetjp_1413_:
{
lean_object* v___x_1417_; 
if (v_isShared_1415_ == 0)
{
v___x_1417_ = v___x_1414_;
goto v_reusejp_1416_;
}
else
{
lean_object* v_reuseFailAlloc_1418_; 
v_reuseFailAlloc_1418_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1418_, 0, v_a_1412_);
v___x_1417_ = v_reuseFailAlloc_1418_;
goto v_reusejp_1416_;
}
v_reusejp_1416_:
{
return v___x_1417_;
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
else
{
lean_object* v___x_1427_; uint8_t v_isShared_1428_; uint8_t v_isSharedCheck_1442_; 
lean_dec_ref(v_runLean_1172_);
lean_dec_ref(v_root_1171_);
v_isSharedCheck_1442_ = !lean_is_exclusive(v___x_1176_);
if (v_isSharedCheck_1442_ == 0)
{
lean_object* v_unused_1443_; 
v_unused_1443_ = lean_ctor_get(v___x_1176_, 0);
lean_dec(v_unused_1443_);
v___x_1427_ = v___x_1176_;
v_isShared_1428_ = v_isSharedCheck_1442_;
goto v_resetjp_1426_;
}
else
{
lean_dec(v___x_1176_);
v___x_1427_ = lean_box(0);
v_isShared_1428_ = v_isSharedCheck_1442_;
goto v_resetjp_1426_;
}
v_resetjp_1426_:
{
lean_object* v_a_1429_; lean_object* v___x_1431_; uint8_t v_isShared_1432_; uint8_t v_isSharedCheck_1441_; 
v_a_1429_ = lean_ctor_get(v___x_1178_, 0);
v_isSharedCheck_1441_ = !lean_is_exclusive(v___x_1178_);
if (v_isSharedCheck_1441_ == 0)
{
v___x_1431_ = v___x_1178_;
v_isShared_1432_ = v_isSharedCheck_1441_;
goto v_resetjp_1430_;
}
else
{
lean_inc(v_a_1429_);
lean_dec(v___x_1178_);
v___x_1431_ = lean_box(0);
v_isShared_1432_ = v_isSharedCheck_1441_;
goto v_resetjp_1430_;
}
v_resetjp_1430_:
{
lean_object* v___x_1433_; lean_object* v___x_1434_; lean_object* v___x_1436_; 
v___x_1433_ = lean_io_error_to_string(v_a_1429_);
v___x_1434_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1434_, 0, v___x_1175_);
lean_ctor_set(v___x_1434_, 1, v___x_1433_);
if (v_isShared_1428_ == 0)
{
lean_ctor_set_tag(v___x_1427_, 0);
lean_ctor_set(v___x_1427_, 0, v___x_1434_);
v___x_1436_ = v___x_1427_;
goto v_reusejp_1435_;
}
else
{
lean_object* v_reuseFailAlloc_1440_; 
v_reuseFailAlloc_1440_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1440_, 0, v___x_1434_);
v___x_1436_ = v_reuseFailAlloc_1440_;
goto v_reusejp_1435_;
}
v_reusejp_1435_:
{
lean_object* v___x_1438_; 
if (v_isShared_1432_ == 0)
{
lean_ctor_set_tag(v___x_1431_, 0);
lean_ctor_set(v___x_1431_, 0, v___x_1436_);
v___x_1438_ = v___x_1431_;
goto v_reusejp_1437_;
}
else
{
lean_object* v_reuseFailAlloc_1439_; 
v_reuseFailAlloc_1439_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1439_, 0, v___x_1436_);
v___x_1438_ = v_reuseFailAlloc_1439_;
goto v_reusejp_1437_;
}
v_reusejp_1437_:
{
return v___x_1438_;
}
}
}
}
}
}
else
{
lean_object* v___x_1444_; lean_object* v___x_1445_; lean_object* v___x_1446_; lean_object* v___x_1447_; 
lean_dec(v___x_1176_);
lean_dec_ref(v_runLean_1172_);
lean_dec_ref(v_root_1171_);
v___x_1444_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Toolchain_verifiedLines_spec__0___closed__4));
v___x_1445_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1445_, 0, v___x_1175_);
lean_ctor_set(v___x_1445_, 1, v___x_1444_);
v___x_1446_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1446_, 0, v___x_1445_);
v___x_1447_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1447_, 0, v___x_1446_);
return v___x_1447_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Toolchain_verifiedLines___boxed(lean_object* v_root_1448_, lean_object* v_runLean_1449_, lean_object* v_a_1450_){
_start:
{
lean_object* v_res_1451_; 
v_res_1451_ = l_Lean_Toolchain_verifiedLines(v_root_1448_, v_runLean_1449_);
return v_res_1451_;
}
}
LEAN_EXPORT lean_object* l_Lean_Toolchain_writeVerified(lean_object* v_lines_1453_, lean_object* v_out_1454_){
_start:
{
uint32_t v___x_1456_; lean_object* v___x_1457_; lean_object* v___x_1458_; lean_object* v___x_1459_; lean_object* v___x_1460_; lean_object* v___x_1461_; lean_object* v___x_1462_; lean_object* v___x_1463_; lean_object* v___x_1464_; lean_object* v___x_1465_; lean_object* v___x_1466_; 
v___x_1456_ = lean_io_process_get_pid();
v___x_1457_ = ((lean_object*)(l_Lean_Toolchain_writeVerified___closed__0));
v___x_1458_ = lean_uint32_to_nat(v___x_1456_);
v___x_1459_ = l_Nat_reprFast(v___x_1458_);
v___x_1460_ = lean_string_append(v___x_1457_, v___x_1459_);
lean_dec_ref(v___x_1459_);
lean_inc_ref(v_out_1454_);
v___x_1461_ = l_System_FilePath_addExtension(v_out_1454_, v___x_1460_);
lean_dec_ref(v___x_1460_);
v___x_1462_ = ((lean_object*)(l_Lean_Toolchain_Manifest_parse___closed__0));
v___x_1463_ = lean_array_to_list(v_lines_1453_);
v___x_1464_ = l_String_intercalate(v___x_1462_, v___x_1463_);
v___x_1465_ = lean_string_append(v___x_1464_, v___x_1462_);
v___x_1466_ = l_IO_FS_writeFile(v___x_1461_, v___x_1465_);
lean_dec_ref(v___x_1465_);
if (lean_obj_tag(v___x_1466_) == 0)
{
lean_object* v___x_1467_; 
lean_dec_ref_known(v___x_1466_, 1);
v___x_1467_ = lean_io_rename(v___x_1461_, v_out_1454_);
lean_dec_ref(v_out_1454_);
if (lean_obj_tag(v___x_1467_) == 0)
{
lean_dec_ref(v___x_1461_);
return v___x_1467_;
}
else
{
lean_object* v_a_1468_; lean_object* v___x_1469_; 
v_a_1468_ = lean_ctor_get(v___x_1467_, 0);
lean_inc(v_a_1468_);
lean_dec_ref_known(v___x_1467_, 1);
v___x_1469_ = lean_io_remove_file(v___x_1461_);
lean_dec_ref(v___x_1461_);
if (lean_obj_tag(v___x_1469_) == 0)
{
lean_object* v___x_1471_; uint8_t v_isShared_1472_; uint8_t v_isSharedCheck_1476_; 
v_isSharedCheck_1476_ = !lean_is_exclusive(v___x_1469_);
if (v_isSharedCheck_1476_ == 0)
{
lean_object* v_unused_1477_; 
v_unused_1477_ = lean_ctor_get(v___x_1469_, 0);
lean_dec(v_unused_1477_);
v___x_1471_ = v___x_1469_;
v_isShared_1472_ = v_isSharedCheck_1476_;
goto v_resetjp_1470_;
}
else
{
lean_dec(v___x_1469_);
v___x_1471_ = lean_box(0);
v_isShared_1472_ = v_isSharedCheck_1476_;
goto v_resetjp_1470_;
}
v_resetjp_1470_:
{
lean_object* v___x_1474_; 
if (v_isShared_1472_ == 0)
{
lean_ctor_set_tag(v___x_1471_, 1);
lean_ctor_set(v___x_1471_, 0, v_a_1468_);
v___x_1474_ = v___x_1471_;
goto v_reusejp_1473_;
}
else
{
lean_object* v_reuseFailAlloc_1475_; 
v_reuseFailAlloc_1475_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1475_, 0, v_a_1468_);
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
lean_object* v___x_1479_; uint8_t v_isShared_1480_; uint8_t v_isSharedCheck_1484_; 
v_isSharedCheck_1484_ = !lean_is_exclusive(v___x_1469_);
if (v_isSharedCheck_1484_ == 0)
{
lean_object* v_unused_1485_; 
v_unused_1485_ = lean_ctor_get(v___x_1469_, 0);
lean_dec(v_unused_1485_);
v___x_1479_ = v___x_1469_;
v_isShared_1480_ = v_isSharedCheck_1484_;
goto v_resetjp_1478_;
}
else
{
lean_dec(v___x_1469_);
v___x_1479_ = lean_box(0);
v_isShared_1480_ = v_isSharedCheck_1484_;
goto v_resetjp_1478_;
}
v_resetjp_1478_:
{
lean_object* v___x_1482_; 
if (v_isShared_1480_ == 0)
{
lean_ctor_set(v___x_1479_, 0, v_a_1468_);
v___x_1482_ = v___x_1479_;
goto v_reusejp_1481_;
}
else
{
lean_object* v_reuseFailAlloc_1483_; 
v_reuseFailAlloc_1483_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1483_, 0, v_a_1468_);
v___x_1482_ = v_reuseFailAlloc_1483_;
goto v_reusejp_1481_;
}
v_reusejp_1481_:
{
return v___x_1482_;
}
}
}
}
}
else
{
lean_dec_ref(v___x_1461_);
lean_dec_ref(v_out_1454_);
return v___x_1466_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Toolchain_writeVerified___boxed(lean_object* v_lines_1486_, lean_object* v_out_1487_, lean_object* v_a_1488_){
_start:
{
lean_object* v_res_1489_; 
v_res_1489_ = l_Lean_Toolchain_writeVerified(v_lines_1486_, v_out_1487_);
return v_res_1489_;
}
}
LEAN_EXPORT lean_object* l_Lean_Toolchain_verify(lean_object* v_root_1493_, lean_object* v_runLean_1494_, lean_object* v_out_1495_){
_start:
{
lean_object* v___x_1497_; 
v___x_1497_ = l_Lean_Toolchain_verifiedLines(v_root_1493_, v_runLean_1494_);
if (lean_obj_tag(v___x_1497_) == 0)
{
lean_object* v_a_1498_; lean_object* v___x_1500_; uint8_t v_isShared_1501_; uint8_t v_isSharedCheck_1543_; 
v_a_1498_ = lean_ctor_get(v___x_1497_, 0);
v_isSharedCheck_1543_ = !lean_is_exclusive(v___x_1497_);
if (v_isSharedCheck_1543_ == 0)
{
v___x_1500_ = v___x_1497_;
v_isShared_1501_ = v_isSharedCheck_1543_;
goto v_resetjp_1499_;
}
else
{
lean_inc(v_a_1498_);
lean_dec(v___x_1497_);
v___x_1500_ = lean_box(0);
v_isShared_1501_ = v_isSharedCheck_1543_;
goto v_resetjp_1499_;
}
v_resetjp_1499_:
{
if (lean_obj_tag(v_a_1498_) == 0)
{
lean_object* v_a_1502_; lean_object* v___x_1504_; uint8_t v_isShared_1505_; uint8_t v_isSharedCheck_1512_; 
lean_dec_ref(v_out_1495_);
v_a_1502_ = lean_ctor_get(v_a_1498_, 0);
v_isSharedCheck_1512_ = !lean_is_exclusive(v_a_1498_);
if (v_isSharedCheck_1512_ == 0)
{
v___x_1504_ = v_a_1498_;
v_isShared_1505_ = v_isSharedCheck_1512_;
goto v_resetjp_1503_;
}
else
{
lean_inc(v_a_1502_);
lean_dec(v_a_1498_);
v___x_1504_ = lean_box(0);
v_isShared_1505_ = v_isSharedCheck_1512_;
goto v_resetjp_1503_;
}
v_resetjp_1503_:
{
lean_object* v___x_1507_; 
if (v_isShared_1505_ == 0)
{
v___x_1507_ = v___x_1504_;
goto v_reusejp_1506_;
}
else
{
lean_object* v_reuseFailAlloc_1511_; 
v_reuseFailAlloc_1511_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1511_, 0, v_a_1502_);
v___x_1507_ = v_reuseFailAlloc_1511_;
goto v_reusejp_1506_;
}
v_reusejp_1506_:
{
lean_object* v___x_1509_; 
if (v_isShared_1501_ == 0)
{
lean_ctor_set(v___x_1500_, 0, v___x_1507_);
v___x_1509_ = v___x_1500_;
goto v_reusejp_1508_;
}
else
{
lean_object* v_reuseFailAlloc_1510_; 
v_reuseFailAlloc_1510_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1510_, 0, v___x_1507_);
v___x_1509_ = v_reuseFailAlloc_1510_;
goto v_reusejp_1508_;
}
v_reusejp_1508_:
{
return v___x_1509_;
}
}
}
}
else
{
lean_object* v_a_1513_; lean_object* v___x_1515_; uint8_t v_isShared_1516_; uint8_t v_isSharedCheck_1542_; 
lean_del_object(v___x_1500_);
v_a_1513_ = lean_ctor_get(v_a_1498_, 0);
v_isSharedCheck_1542_ = !lean_is_exclusive(v_a_1498_);
if (v_isSharedCheck_1542_ == 0)
{
v___x_1515_ = v_a_1498_;
v_isShared_1516_ = v_isSharedCheck_1542_;
goto v_resetjp_1514_;
}
else
{
lean_inc(v_a_1513_);
lean_dec(v_a_1498_);
v___x_1515_ = lean_box(0);
v_isShared_1516_ = v_isSharedCheck_1542_;
goto v_resetjp_1514_;
}
v_resetjp_1514_:
{
lean_object* v___x_1517_; 
lean_inc_ref(v_out_1495_);
v___x_1517_ = l_Lean_Toolchain_writeVerified(v_a_1513_, v_out_1495_);
if (lean_obj_tag(v___x_1517_) == 0)
{
lean_object* v___x_1519_; uint8_t v_isShared_1520_; uint8_t v_isSharedCheck_1525_; 
lean_del_object(v___x_1515_);
lean_dec_ref(v_out_1495_);
v_isSharedCheck_1525_ = !lean_is_exclusive(v___x_1517_);
if (v_isSharedCheck_1525_ == 0)
{
lean_object* v_unused_1526_; 
v_unused_1526_ = lean_ctor_get(v___x_1517_, 0);
lean_dec(v_unused_1526_);
v___x_1519_ = v___x_1517_;
v_isShared_1520_ = v_isSharedCheck_1525_;
goto v_resetjp_1518_;
}
else
{
lean_dec(v___x_1517_);
v___x_1519_ = lean_box(0);
v_isShared_1520_ = v_isSharedCheck_1525_;
goto v_resetjp_1518_;
}
v_resetjp_1518_:
{
lean_object* v___x_1521_; lean_object* v___x_1523_; 
v___x_1521_ = ((lean_object*)(l_Lean_Toolchain_verify___closed__0));
if (v_isShared_1520_ == 0)
{
lean_ctor_set(v___x_1519_, 0, v___x_1521_);
v___x_1523_ = v___x_1519_;
goto v_reusejp_1522_;
}
else
{
lean_object* v_reuseFailAlloc_1524_; 
v_reuseFailAlloc_1524_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1524_, 0, v___x_1521_);
v___x_1523_ = v_reuseFailAlloc_1524_;
goto v_reusejp_1522_;
}
v_reusejp_1522_:
{
return v___x_1523_;
}
}
}
else
{
lean_object* v_a_1527_; lean_object* v___x_1529_; uint8_t v_isShared_1530_; uint8_t v_isSharedCheck_1541_; 
v_a_1527_ = lean_ctor_get(v___x_1517_, 0);
v_isSharedCheck_1541_ = !lean_is_exclusive(v___x_1517_);
if (v_isSharedCheck_1541_ == 0)
{
v___x_1529_ = v___x_1517_;
v_isShared_1530_ = v_isSharedCheck_1541_;
goto v_resetjp_1528_;
}
else
{
lean_inc(v_a_1527_);
lean_dec(v___x_1517_);
v___x_1529_ = lean_box(0);
v_isShared_1530_ = v_isSharedCheck_1541_;
goto v_resetjp_1528_;
}
v_resetjp_1528_:
{
lean_object* v___x_1531_; lean_object* v___x_1532_; lean_object* v___x_1533_; lean_object* v___x_1534_; lean_object* v___x_1536_; 
v___x_1531_ = ((lean_object*)(l_Lean_Toolchain_verify___closed__1));
v___x_1532_ = lean_io_error_to_string(v_a_1527_);
v___x_1533_ = lean_string_append(v___x_1531_, v___x_1532_);
lean_dec_ref(v___x_1532_);
v___x_1534_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1534_, 0, v_out_1495_);
lean_ctor_set(v___x_1534_, 1, v___x_1533_);
if (v_isShared_1516_ == 0)
{
lean_ctor_set_tag(v___x_1515_, 0);
lean_ctor_set(v___x_1515_, 0, v___x_1534_);
v___x_1536_ = v___x_1515_;
goto v_reusejp_1535_;
}
else
{
lean_object* v_reuseFailAlloc_1540_; 
v_reuseFailAlloc_1540_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1540_, 0, v___x_1534_);
v___x_1536_ = v_reuseFailAlloc_1540_;
goto v_reusejp_1535_;
}
v_reusejp_1535_:
{
lean_object* v___x_1538_; 
if (v_isShared_1530_ == 0)
{
lean_ctor_set_tag(v___x_1529_, 0);
lean_ctor_set(v___x_1529_, 0, v___x_1536_);
v___x_1538_ = v___x_1529_;
goto v_reusejp_1537_;
}
else
{
lean_object* v_reuseFailAlloc_1539_; 
v_reuseFailAlloc_1539_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1539_, 0, v___x_1536_);
v___x_1538_ = v_reuseFailAlloc_1539_;
goto v_reusejp_1537_;
}
v_reusejp_1537_:
{
return v___x_1538_;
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
lean_object* v_a_1544_; lean_object* v___x_1546_; uint8_t v_isShared_1547_; uint8_t v_isSharedCheck_1551_; 
lean_dec_ref(v_out_1495_);
v_a_1544_ = lean_ctor_get(v___x_1497_, 0);
v_isSharedCheck_1551_ = !lean_is_exclusive(v___x_1497_);
if (v_isSharedCheck_1551_ == 0)
{
v___x_1546_ = v___x_1497_;
v_isShared_1547_ = v_isSharedCheck_1551_;
goto v_resetjp_1545_;
}
else
{
lean_inc(v_a_1544_);
lean_dec(v___x_1497_);
v___x_1546_ = lean_box(0);
v_isShared_1547_ = v_isSharedCheck_1551_;
goto v_resetjp_1545_;
}
v_resetjp_1545_:
{
lean_object* v___x_1549_; 
if (v_isShared_1547_ == 0)
{
v___x_1549_ = v___x_1546_;
goto v_reusejp_1548_;
}
else
{
lean_object* v_reuseFailAlloc_1550_; 
v_reuseFailAlloc_1550_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1550_, 0, v_a_1544_);
v___x_1549_ = v_reuseFailAlloc_1550_;
goto v_reusejp_1548_;
}
v_reusejp_1548_:
{
return v___x_1549_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Toolchain_verify___boxed(lean_object* v_root_1552_, lean_object* v_runLean_1553_, lean_object* v_out_1554_, lean_object* v_a_1555_){
_start:
{
lean_object* v_res_1556_; 
v_res_1556_ = l_Lean_Toolchain_verify(v_root_1552_, v_runLean_1553_, v_out_1554_);
return v_res_1556_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Toolchain_checkText_spec__0___redArg(lean_object* v_verified_1561_, lean_object* v_root_1562_, lean_object* v_as_x27_1563_, lean_object* v_b_1564_){
_start:
{
if (lean_obj_tag(v_as_x27_1563_) == 0)
{
lean_object* v___x_1566_; 
lean_dec_ref(v_root_1562_);
lean_dec_ref(v_verified_1561_);
v___x_1566_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1566_, 0, v_b_1564_);
return v___x_1566_;
}
else
{
lean_object* v_head_1567_; lean_object* v_tail_1568_; lean_object* v___x_1569_; lean_object* v___x_1570_; lean_object* v___x_1571_; lean_object* v___x_1572_; lean_object* v___x_1573_; lean_object* v___x_1574_; lean_object* v___x_1575_; uint8_t v___x_1576_; 
lean_dec_ref(v_b_1564_);
v_head_1567_ = lean_ctor_get(v_as_x27_1563_, 0);
v_tail_1568_ = lean_ctor_get(v_as_x27_1563_, 1);
v___x_1569_ = lean_unsigned_to_nat(6u);
v___x_1570_ = lean_box(0);
v___x_1571_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__3));
v___x_1572_ = lean_unsigned_to_nat(0u);
v___x_1573_ = lean_box(0);
v___x_1574_ = l_String_splitOnAux(v_head_1567_, v___x_1571_, v___x_1572_, v___x_1572_, v___x_1572_, v___x_1573_);
v___x_1575_ = l_List_lengthTR___redArg(v___x_1574_);
v___x_1576_ = lean_nat_dec_eq(v___x_1575_, v___x_1569_);
lean_dec(v___x_1575_);
if (v___x_1576_ == 0)
{
lean_object* v___x_1577_; lean_object* v___x_1578_; lean_object* v___x_1579_; lean_object* v___x_1580_; lean_object* v___x_1581_; lean_object* v___x_1582_; lean_object* v___x_1583_; 
lean_dec(v___x_1574_);
lean_dec_ref(v_root_1562_);
v___x_1577_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__2));
v___x_1578_ = lean_string_append(v___x_1577_, v_head_1567_);
v___x_1579_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1579_, 0, v_verified_1561_);
lean_ctor_set(v___x_1579_, 1, v___x_1578_);
v___x_1580_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1580_, 0, v___x_1579_);
v___x_1581_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1581_, 0, v___x_1580_);
v___x_1582_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1582_, 0, v___x_1581_);
lean_ctor_set(v___x_1582_, 1, v___x_1570_);
v___x_1583_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1583_, 0, v___x_1582_);
return v___x_1583_;
}
else
{
lean_object* v___x_1584_; lean_object* v___x_1585_; lean_object* v___x_1586_; lean_object* v___x_1587_; lean_object* v___x_1588_; lean_object* v___x_1589_; lean_object* v___x_1590_; lean_object* v___x_1591_; lean_object* v___x_1592_; lean_object* v___x_1593_; uint8_t v___x_1594_; 
v___x_1584_ = ((lean_object*)(l_Lean_Toolchain_hex___closed__0));
v___x_1585_ = lean_unsigned_to_nat(5u);
v___x_1586_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Toolchain_checkText_spec__0___redArg___closed__0));
v___x_1587_ = l_List_getLast_x21___redArg(v___x_1584_, v___x_1574_);
lean_inc_ref(v_root_1562_);
v___x_1588_ = l_System_FilePath_join(v_root_1562_, v___x_1587_);
v___x_1589_ = l_Lean_Toolchain_stampOf(v___x_1588_);
v___x_1590_ = ((lean_object*)(l_Lean_Toolchain_Manifest_parse___closed__7));
lean_inc(v___x_1574_);
v___x_1591_ = l___private_Init_Data_List_Impl_0__List_takeTR_go(lean_box(0), v___x_1574_, v___x_1574_, v___x_1585_, v___x_1590_);
lean_dec(v___x_1574_);
v___x_1592_ = l_String_intercalate(v___x_1571_, v___x_1591_);
v___x_1593_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1593_, 0, v___x_1592_);
v___x_1594_ = l_instBEqOption_beq___at___00Lean_Toolchain_Manifest_parse_spec__0(v___x_1589_, v___x_1593_);
lean_dec_ref_known(v___x_1593_, 1);
lean_dec(v___x_1589_);
if (v___x_1594_ == 0)
{
lean_object* v___x_1595_; lean_object* v___x_1596_; lean_object* v___x_1597_; lean_object* v___x_1598_; lean_object* v___x_1599_; lean_object* v___x_1600_; 
lean_dec_ref(v_root_1562_);
lean_dec_ref(v_verified_1561_);
v___x_1595_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Toolchain_checkText_spec__0___redArg___closed__1));
v___x_1596_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1596_, 0, v___x_1588_);
lean_ctor_set(v___x_1596_, 1, v___x_1595_);
v___x_1597_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1597_, 0, v___x_1596_);
v___x_1598_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1598_, 0, v___x_1597_);
v___x_1599_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1599_, 0, v___x_1598_);
lean_ctor_set(v___x_1599_, 1, v___x_1570_);
v___x_1600_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1600_, 0, v___x_1599_);
return v___x_1600_;
}
else
{
lean_dec_ref(v___x_1588_);
v_as_x27_1563_ = v_tail_1568_;
v_b_1564_ = v___x_1586_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Toolchain_checkText_spec__0___redArg___boxed(lean_object* v_verified_1602_, lean_object* v_root_1603_, lean_object* v_as_x27_1604_, lean_object* v_b_1605_, lean_object* v___y_1606_){
_start:
{
lean_object* v_res_1607_; 
v_res_1607_ = l_List_forIn_x27_loop___at___00Lean_Toolchain_checkText_spec__0___redArg(v_verified_1602_, v_root_1603_, v_as_x27_1604_, v_b_1605_);
lean_dec(v_as_x27_1604_);
return v_res_1607_;
}
}
LEAN_EXPORT lean_object* l_Lean_Toolchain_checkText(lean_object* v_root_1615_, lean_object* v_verified_1616_, lean_object* v_text_1617_){
_start:
{
lean_object* v___y_1625_; lean_object* v___x_1631_; lean_object* v___x_1632_; lean_object* v___x_1633_; lean_object* v___x_1634_; lean_object* v___y_1636_; lean_object* v___y_1637_; lean_object* v___y_1638_; lean_object* v___y_1639_; lean_object* v___y_1728_; lean_object* v___x_1735_; lean_object* v___x_1736_; uint8_t v___x_1737_; 
v___x_1631_ = ((lean_object*)(l_Lean_Toolchain_Manifest_parse___closed__0));
v___x_1632_ = lean_unsigned_to_nat(0u);
v___x_1633_ = lean_box(0);
v___x_1634_ = l_String_splitOnAux(v_text_1617_, v___x_1631_, v___x_1632_, v___x_1632_, v___x_1632_, v___x_1633_);
v___x_1735_ = l_List_head_x3f___redArg(v___x_1634_);
v___x_1736_ = ((lean_object*)(l_Lean_Toolchain_checkText___closed__4));
v___x_1737_ = l_instBEqOption_beq___at___00Lean_Toolchain_Manifest_parse_spec__0(v___x_1735_, v___x_1736_);
lean_dec(v___x_1735_);
if (v___x_1737_ == 0)
{
lean_dec(v___x_1634_);
lean_dec_ref(v_root_1615_);
goto v___jp_1619_;
}
else
{
lean_object* v___x_1738_; lean_object* v___x_1739_; lean_object* v___x_1740_; uint8_t v___x_1741_; 
v___x_1738_ = l_List_getLast_x3f___redArg(v___x_1634_);
v___x_1739_ = ((lean_object*)(l_Lean_Toolchain_hex___closed__0));
v___x_1740_ = ((lean_object*)(l_Lean_Toolchain_Manifest_parse___closed__4));
v___x_1741_ = l_instBEqOption_beq___at___00Lean_Toolchain_Manifest_parse_spec__0(v___x_1738_, v___x_1740_);
lean_dec(v___x_1738_);
if (v___x_1741_ == 0)
{
lean_dec(v___x_1634_);
lean_dec_ref(v_root_1615_);
goto v___jp_1619_;
}
else
{
lean_object* v___x_1742_; lean_object* v___x_1743_; uint8_t v___x_1744_; 
v___x_1742_ = lean_unsigned_to_nat(2u);
v___x_1743_ = l_List_lengthTR___redArg(v___x_1634_);
v___x_1744_ = lean_nat_dec_lt(v___x_1742_, v___x_1743_);
lean_dec(v___x_1743_);
if (v___x_1744_ == 0)
{
lean_dec(v___x_1634_);
lean_dec_ref(v_root_1615_);
goto v___jp_1619_;
}
else
{
lean_object* v___x_1745_; lean_object* v___x_1746_; 
v___x_1745_ = lean_unsigned_to_nat(1u);
v___x_1746_ = l_List_get_x3fInternal___redArg(v___x_1634_, v___x_1745_);
if (lean_obj_tag(v___x_1746_) == 0)
{
v___y_1728_ = v___x_1739_;
goto v___jp_1727_;
}
else
{
lean_object* v_val_1747_; 
v_val_1747_ = lean_ctor_get(v___x_1746_, 0);
lean_inc(v_val_1747_);
lean_dec_ref_known(v___x_1746_, 1);
v___y_1728_ = v_val_1747_;
goto v___jp_1727_;
}
}
}
}
v___jp_1619_:
{
lean_object* v___x_1620_; lean_object* v___x_1621_; lean_object* v___x_1622_; lean_object* v___x_1623_; 
v___x_1620_ = ((lean_object*)(l_Lean_Toolchain_checkText___closed__0));
v___x_1621_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1621_, 0, v_verified_1616_);
lean_ctor_set(v___x_1621_, 1, v___x_1620_);
v___x_1622_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1622_, 0, v___x_1621_);
v___x_1623_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1623_, 0, v___x_1622_);
return v___x_1623_;
}
v___jp_1624_:
{
lean_object* v___x_1626_; lean_object* v___x_1627_; lean_object* v___x_1628_; lean_object* v___x_1629_; lean_object* v___x_1630_; 
v___x_1626_ = ((lean_object*)(l_Lean_Toolchain_checkText___closed__1));
v___x_1627_ = lean_string_append(v___x_1626_, v___y_1625_);
lean_dec_ref(v___y_1625_);
v___x_1628_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1628_, 0, v_verified_1616_);
lean_ctor_set(v___x_1628_, 1, v___x_1627_);
v___x_1629_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1629_, 0, v___x_1628_);
v___x_1630_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1630_, 0, v___x_1629_);
return v___x_1630_;
}
v___jp_1635_:
{
lean_object* v___x_1640_; lean_object* v___x_1641_; uint8_t v___x_1642_; 
v___x_1640_ = l_List_lengthTR___redArg(v___y_1638_);
v___x_1641_ = lean_unsigned_to_nat(7u);
v___x_1642_ = lean_nat_dec_eq(v___x_1640_, v___x_1641_);
lean_dec(v___x_1640_);
if (v___x_1642_ == 0)
{
lean_dec_ref(v___y_1639_);
lean_dec(v___y_1638_);
lean_dec(v___x_1634_);
lean_dec_ref(v_root_1615_);
v___y_1625_ = v___y_1637_;
goto v___jp_1624_;
}
else
{
lean_object* v___x_1643_; lean_object* v___x_1644_; lean_object* v___x_1645_; lean_object* v___x_1646_; uint8_t v___x_1647_; 
v___x_1643_ = lean_unsigned_to_nat(5u);
v___x_1644_ = l_List_get_x3fInternal___redArg(v___y_1638_, v___x_1643_);
v___x_1645_ = ((lean_object*)(l_Lean_Toolchain_manifestFile___closed__0));
v___x_1646_ = ((lean_object*)(l_Lean_Toolchain_checkText___closed__2));
v___x_1647_ = l_instBEqOption_beq___at___00Lean_Toolchain_Manifest_parse_spec__0(v___x_1644_, v___x_1646_);
lean_dec(v___x_1644_);
if (v___x_1647_ == 0)
{
lean_dec_ref(v___y_1639_);
lean_dec(v___y_1638_);
lean_dec(v___x_1634_);
lean_dec_ref(v_root_1615_);
v___y_1625_ = v___y_1637_;
goto v___jp_1624_;
}
else
{
lean_object* v___x_1648_; uint8_t v___x_1649_; 
v___x_1648_ = lean_unsigned_to_nat(64u);
lean_inc_ref(v___y_1639_);
v___x_1649_ = l_Lean_Toolchain_isHex(v___x_1648_, v___y_1639_);
if (v___x_1649_ == 0)
{
lean_dec_ref(v___y_1639_);
lean_dec(v___y_1638_);
lean_dec(v___x_1634_);
lean_dec_ref(v_root_1615_);
v___y_1625_ = v___y_1637_;
goto v___jp_1624_;
}
else
{
lean_object* v___x_1650_; lean_object* v___x_1651_; lean_object* v___x_1652_; lean_object* v___x_1653_; lean_object* v___x_1654_; lean_object* v___x_1655_; uint8_t v___x_1656_; 
lean_dec_ref(v___y_1637_);
lean_inc_ref(v_root_1615_);
v___x_1650_ = l_System_FilePath_join(v_root_1615_, v___x_1645_);
v___x_1651_ = l_Lean_Toolchain_stampOf(v___x_1650_);
v___x_1652_ = ((lean_object*)(l_Lean_Toolchain_Manifest_parse___closed__7));
lean_inc(v___y_1638_);
v___x_1653_ = l___private_Init_Data_List_Impl_0__List_takeTR_go(lean_box(0), v___y_1638_, v___y_1638_, v___x_1643_, v___x_1652_);
lean_dec(v___y_1638_);
v___x_1654_ = l_String_intercalate(v___y_1636_, v___x_1653_);
v___x_1655_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1655_, 0, v___x_1654_);
v___x_1656_ = l_instBEqOption_beq___at___00Lean_Toolchain_Manifest_parse_spec__0(v___x_1651_, v___x_1655_);
lean_dec_ref_known(v___x_1655_, 1);
lean_dec(v___x_1651_);
if (v___x_1656_ == 0)
{
lean_object* v___x_1657_; lean_object* v___x_1658_; lean_object* v___x_1659_; lean_object* v___x_1660_; 
lean_dec_ref(v___y_1639_);
lean_dec(v___x_1634_);
lean_dec_ref(v_verified_1616_);
lean_dec_ref(v_root_1615_);
v___x_1657_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Toolchain_checkText_spec__0___redArg___closed__1));
v___x_1658_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1658_, 0, v___x_1650_);
lean_ctor_set(v___x_1658_, 1, v___x_1657_);
v___x_1659_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1659_, 0, v___x_1658_);
v___x_1660_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1660_, 0, v___x_1659_);
return v___x_1660_;
}
else
{
lean_object* v___x_1661_; lean_object* v___x_1662_; lean_object* v___x_1663_; lean_object* v___x_1664_; lean_object* v___x_1665_; lean_object* v___x_1666_; lean_object* v___x_1667_; lean_object* v_a_1668_; lean_object* v___x_1670_; uint8_t v_isShared_1671_; uint8_t v_isSharedCheck_1726_; 
v___x_1661_ = lean_unsigned_to_nat(2u);
v___x_1662_ = l_List_drop___redArg(v___x_1661_, v___x_1634_);
lean_dec(v___x_1634_);
v___x_1663_ = lean_array_mk(v___x_1662_);
v___x_1664_ = lean_array_pop(v___x_1663_);
v___x_1665_ = lean_array_to_list(v___x_1664_);
v___x_1666_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Toolchain_checkText_spec__0___redArg___closed__0));
v___x_1667_ = l_List_forIn_x27_loop___at___00Lean_Toolchain_checkText_spec__0___redArg(v_verified_1616_, v_root_1615_, v___x_1665_, v___x_1666_);
lean_dec(v___x_1665_);
v_a_1668_ = lean_ctor_get(v___x_1667_, 0);
v_isSharedCheck_1726_ = !lean_is_exclusive(v___x_1667_);
if (v_isSharedCheck_1726_ == 0)
{
v___x_1670_ = v___x_1667_;
v_isShared_1671_ = v_isSharedCheck_1726_;
goto v_resetjp_1669_;
}
else
{
lean_inc(v_a_1668_);
lean_dec(v___x_1667_);
v___x_1670_ = lean_box(0);
v_isShared_1671_ = v_isSharedCheck_1726_;
goto v_resetjp_1669_;
}
v_resetjp_1669_:
{
lean_object* v_fst_1672_; lean_object* v___x_1674_; uint8_t v_isShared_1675_; uint8_t v_isSharedCheck_1724_; 
v_fst_1672_ = lean_ctor_get(v_a_1668_, 0);
v_isSharedCheck_1724_ = !lean_is_exclusive(v_a_1668_);
if (v_isSharedCheck_1724_ == 0)
{
lean_object* v_unused_1725_; 
v_unused_1725_ = lean_ctor_get(v_a_1668_, 1);
lean_dec(v_unused_1725_);
v___x_1674_ = v_a_1668_;
v_isShared_1675_ = v_isSharedCheck_1724_;
goto v_resetjp_1673_;
}
else
{
lean_inc(v_fst_1672_);
lean_dec(v_a_1668_);
v___x_1674_ = lean_box(0);
v_isShared_1675_ = v_isSharedCheck_1724_;
goto v_resetjp_1673_;
}
v_resetjp_1673_:
{
if (lean_obj_tag(v_fst_1672_) == 0)
{
lean_object* v___x_1676_; 
lean_del_object(v___x_1670_);
v___x_1676_ = l_IO_FS_readBinFile(v___x_1650_);
if (lean_obj_tag(v___x_1676_) == 0)
{
lean_object* v_a_1677_; lean_object* v___x_1679_; uint8_t v_isShared_1680_; uint8_t v_isSharedCheck_1706_; 
v_a_1677_ = lean_ctor_get(v___x_1676_, 0);
v_isSharedCheck_1706_ = !lean_is_exclusive(v___x_1676_);
if (v_isSharedCheck_1706_ == 0)
{
v___x_1679_ = v___x_1676_;
v_isShared_1680_ = v_isSharedCheck_1706_;
goto v_resetjp_1678_;
}
else
{
lean_inc(v_a_1677_);
lean_dec(v___x_1676_);
v___x_1679_ = lean_box(0);
v_isShared_1680_ = v_isSharedCheck_1706_;
goto v_resetjp_1678_;
}
v_resetjp_1678_:
{
lean_object* v___x_1681_; lean_object* v___x_1682_; uint8_t v___x_1683_; 
v___x_1681_ = lean_toolchain_bytes_sha256(v_a_1677_);
v___x_1682_ = l_Lean_Toolchain_hex(v___x_1681_);
lean_dec_ref(v___x_1681_);
v___x_1683_ = lean_string_dec_eq(v___x_1682_, v___y_1639_);
lean_dec_ref(v___y_1639_);
lean_dec_ref(v___x_1682_);
if (v___x_1683_ == 0)
{
lean_object* v___x_1684_; lean_object* v___x_1686_; 
lean_dec(v_a_1677_);
v___x_1684_ = ((lean_object*)(l_Lean_Toolchain_checkText___closed__3));
if (v_isShared_1675_ == 0)
{
lean_ctor_set(v___x_1674_, 1, v___x_1684_);
lean_ctor_set(v___x_1674_, 0, v___x_1650_);
v___x_1686_ = v___x_1674_;
goto v_reusejp_1685_;
}
else
{
lean_object* v_reuseFailAlloc_1691_; 
v_reuseFailAlloc_1691_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1691_, 0, v___x_1650_);
lean_ctor_set(v_reuseFailAlloc_1691_, 1, v___x_1684_);
v___x_1686_ = v_reuseFailAlloc_1691_;
goto v_reusejp_1685_;
}
v_reusejp_1685_:
{
lean_object* v___x_1687_; lean_object* v___x_1689_; 
v___x_1687_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1687_, 0, v___x_1686_);
if (v_isShared_1680_ == 0)
{
lean_ctor_set(v___x_1679_, 0, v___x_1687_);
v___x_1689_ = v___x_1679_;
goto v_reusejp_1688_;
}
else
{
lean_object* v_reuseFailAlloc_1690_; 
v_reuseFailAlloc_1690_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1690_, 0, v___x_1687_);
v___x_1689_ = v_reuseFailAlloc_1690_;
goto v_reusejp_1688_;
}
v_reusejp_1688_:
{
return v___x_1689_;
}
}
}
else
{
uint8_t v___x_1692_; 
v___x_1692_ = lean_string_validate_utf8(v_a_1677_);
if (v___x_1692_ == 0)
{
lean_object* v___x_1693_; lean_object* v___x_1695_; 
lean_dec(v_a_1677_);
v___x_1693_ = ((lean_object*)(l_Lean_Toolchain_verifiedLines___closed__0));
if (v_isShared_1675_ == 0)
{
lean_ctor_set(v___x_1674_, 1, v___x_1693_);
lean_ctor_set(v___x_1674_, 0, v___x_1650_);
v___x_1695_ = v___x_1674_;
goto v_reusejp_1694_;
}
else
{
lean_object* v_reuseFailAlloc_1700_; 
v_reuseFailAlloc_1700_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1700_, 0, v___x_1650_);
lean_ctor_set(v_reuseFailAlloc_1700_, 1, v___x_1693_);
v___x_1695_ = v_reuseFailAlloc_1700_;
goto v_reusejp_1694_;
}
v_reusejp_1694_:
{
lean_object* v___x_1696_; lean_object* v___x_1698_; 
v___x_1696_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1696_, 0, v___x_1695_);
if (v_isShared_1680_ == 0)
{
lean_ctor_set(v___x_1679_, 0, v___x_1696_);
v___x_1698_ = v___x_1679_;
goto v_reusejp_1697_;
}
else
{
lean_object* v_reuseFailAlloc_1699_; 
v_reuseFailAlloc_1699_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1699_, 0, v___x_1696_);
v___x_1698_ = v_reuseFailAlloc_1699_;
goto v_reusejp_1697_;
}
v_reusejp_1697_:
{
return v___x_1698_;
}
}
}
else
{
lean_object* v___x_1701_; lean_object* v___x_1702_; lean_object* v___x_1704_; 
lean_del_object(v___x_1674_);
lean_dec_ref(v___x_1650_);
v___x_1701_ = lean_string_from_utf8_unchecked(v_a_1677_);
v___x_1702_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1702_, 0, v___x_1701_);
if (v_isShared_1680_ == 0)
{
lean_ctor_set(v___x_1679_, 0, v___x_1702_);
v___x_1704_ = v___x_1679_;
goto v_reusejp_1703_;
}
else
{
lean_object* v_reuseFailAlloc_1705_; 
v_reuseFailAlloc_1705_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1705_, 0, v___x_1702_);
v___x_1704_ = v_reuseFailAlloc_1705_;
goto v_reusejp_1703_;
}
v_reusejp_1703_:
{
return v___x_1704_;
}
}
}
}
}
else
{
lean_object* v_a_1707_; lean_object* v___x_1709_; uint8_t v_isShared_1710_; uint8_t v_isSharedCheck_1719_; 
lean_dec_ref(v___y_1639_);
v_a_1707_ = lean_ctor_get(v___x_1676_, 0);
v_isSharedCheck_1719_ = !lean_is_exclusive(v___x_1676_);
if (v_isSharedCheck_1719_ == 0)
{
v___x_1709_ = v___x_1676_;
v_isShared_1710_ = v_isSharedCheck_1719_;
goto v_resetjp_1708_;
}
else
{
lean_inc(v_a_1707_);
lean_dec(v___x_1676_);
v___x_1709_ = lean_box(0);
v_isShared_1710_ = v_isSharedCheck_1719_;
goto v_resetjp_1708_;
}
v_resetjp_1708_:
{
lean_object* v___x_1711_; lean_object* v___x_1713_; 
v___x_1711_ = lean_io_error_to_string(v_a_1707_);
if (v_isShared_1675_ == 0)
{
lean_ctor_set(v___x_1674_, 1, v___x_1711_);
lean_ctor_set(v___x_1674_, 0, v___x_1650_);
v___x_1713_ = v___x_1674_;
goto v_reusejp_1712_;
}
else
{
lean_object* v_reuseFailAlloc_1718_; 
v_reuseFailAlloc_1718_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1718_, 0, v___x_1650_);
lean_ctor_set(v_reuseFailAlloc_1718_, 1, v___x_1711_);
v___x_1713_ = v_reuseFailAlloc_1718_;
goto v_reusejp_1712_;
}
v_reusejp_1712_:
{
lean_object* v___x_1714_; lean_object* v___x_1716_; 
v___x_1714_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1714_, 0, v___x_1713_);
if (v_isShared_1710_ == 0)
{
lean_ctor_set_tag(v___x_1709_, 0);
lean_ctor_set(v___x_1709_, 0, v___x_1714_);
v___x_1716_ = v___x_1709_;
goto v_reusejp_1715_;
}
else
{
lean_object* v_reuseFailAlloc_1717_; 
v_reuseFailAlloc_1717_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1717_, 0, v___x_1714_);
v___x_1716_ = v_reuseFailAlloc_1717_;
goto v_reusejp_1715_;
}
v_reusejp_1715_:
{
return v___x_1716_;
}
}
}
}
}
else
{
lean_object* v_val_1720_; lean_object* v___x_1722_; 
lean_del_object(v___x_1674_);
lean_dec_ref(v___x_1650_);
lean_dec_ref(v___y_1639_);
v_val_1720_ = lean_ctor_get(v_fst_1672_, 0);
lean_inc(v_val_1720_);
lean_dec_ref_known(v_fst_1672_, 1);
if (v_isShared_1671_ == 0)
{
lean_ctor_set(v___x_1670_, 0, v_val_1720_);
v___x_1722_ = v___x_1670_;
goto v_reusejp_1721_;
}
else
{
lean_object* v_reuseFailAlloc_1723_; 
v_reuseFailAlloc_1723_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1723_, 0, v_val_1720_);
v___x_1722_ = v_reuseFailAlloc_1723_;
goto v_reusejp_1721_;
}
v_reusejp_1721_:
{
return v___x_1722_;
}
}
}
}
}
}
}
}
}
v___jp_1727_:
{
lean_object* v___x_1729_; lean_object* v___x_1730_; lean_object* v___x_1731_; lean_object* v___x_1732_; 
v___x_1729_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__3));
v___x_1730_ = l_String_splitOnAux(v___y_1728_, v___x_1729_, v___x_1632_, v___x_1632_, v___x_1632_, v___x_1633_);
v___x_1731_ = lean_unsigned_to_nat(6u);
v___x_1732_ = l_List_get_x3fInternal___redArg(v___x_1730_, v___x_1731_);
if (lean_obj_tag(v___x_1732_) == 0)
{
lean_object* v___x_1733_; 
v___x_1733_ = ((lean_object*)(l_Lean_Toolchain_hex___closed__0));
v___y_1636_ = v___x_1729_;
v___y_1637_ = v___y_1728_;
v___y_1638_ = v___x_1730_;
v___y_1639_ = v___x_1733_;
goto v___jp_1635_;
}
else
{
lean_object* v_val_1734_; 
v_val_1734_ = lean_ctor_get(v___x_1732_, 0);
lean_inc(v_val_1734_);
lean_dec_ref_known(v___x_1732_, 1);
v___y_1636_ = v___x_1729_;
v___y_1637_ = v___y_1728_;
v___y_1638_ = v___x_1730_;
v___y_1639_ = v_val_1734_;
goto v___jp_1635_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Toolchain_checkText___boxed(lean_object* v_root_1748_, lean_object* v_verified_1749_, lean_object* v_text_1750_, lean_object* v_a_1751_){
_start:
{
lean_object* v_res_1752_; 
v_res_1752_ = l_Lean_Toolchain_checkText(v_root_1748_, v_verified_1749_, v_text_1750_);
lean_dec_ref(v_text_1750_);
return v_res_1752_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Toolchain_checkText_spec__0(lean_object* v_verified_1753_, lean_object* v_root_1754_, lean_object* v_as_1755_, lean_object* v_as_x27_1756_, lean_object* v_b_1757_, lean_object* v_a_1758_){
_start:
{
lean_object* v___x_1760_; 
v___x_1760_ = l_List_forIn_x27_loop___at___00Lean_Toolchain_checkText_spec__0___redArg(v_verified_1753_, v_root_1754_, v_as_x27_1756_, v_b_1757_);
return v___x_1760_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Toolchain_checkText_spec__0___boxed(lean_object* v_verified_1761_, lean_object* v_root_1762_, lean_object* v_as_1763_, lean_object* v_as_x27_1764_, lean_object* v_b_1765_, lean_object* v_a_1766_, lean_object* v___y_1767_){
_start:
{
lean_object* v_res_1768_; 
v_res_1768_ = l_List_forIn_x27_loop___at___00Lean_Toolchain_checkText_spec__0(v_verified_1761_, v_root_1762_, v_as_1763_, v_as_x27_1764_, v_b_1765_, v_a_1766_);
lean_dec(v_as_x27_1764_);
lean_dec(v_as_1763_);
return v_res_1768_;
}
}
LEAN_EXPORT lean_object* l_Lean_Toolchain_admitText(lean_object* v_root_1769_, lean_object* v_verified_1770_, lean_object* v_text_1771_){
_start:
{
lean_object* v___x_1773_; 
lean_inc_ref(v_root_1769_);
v___x_1773_ = l_Lean_Toolchain_checkText(v_root_1769_, v_verified_1770_, v_text_1771_);
if (lean_obj_tag(v___x_1773_) == 0)
{
lean_object* v_a_1774_; lean_object* v___x_1776_; uint8_t v_isShared_1777_; uint8_t v_isSharedCheck_1816_; 
v_a_1774_ = lean_ctor_get(v___x_1773_, 0);
v_isSharedCheck_1816_ = !lean_is_exclusive(v___x_1773_);
if (v_isSharedCheck_1816_ == 0)
{
v___x_1776_ = v___x_1773_;
v_isShared_1777_ = v_isSharedCheck_1816_;
goto v_resetjp_1775_;
}
else
{
lean_inc(v_a_1774_);
lean_dec(v___x_1773_);
v___x_1776_ = lean_box(0);
v_isShared_1777_ = v_isSharedCheck_1816_;
goto v_resetjp_1775_;
}
v_resetjp_1775_:
{
if (lean_obj_tag(v_a_1774_) == 0)
{
lean_object* v_a_1778_; lean_object* v___x_1780_; uint8_t v_isShared_1781_; uint8_t v_isSharedCheck_1788_; 
lean_dec_ref(v_root_1769_);
v_a_1778_ = lean_ctor_get(v_a_1774_, 0);
v_isSharedCheck_1788_ = !lean_is_exclusive(v_a_1774_);
if (v_isSharedCheck_1788_ == 0)
{
v___x_1780_ = v_a_1774_;
v_isShared_1781_ = v_isSharedCheck_1788_;
goto v_resetjp_1779_;
}
else
{
lean_inc(v_a_1778_);
lean_dec(v_a_1774_);
v___x_1780_ = lean_box(0);
v_isShared_1781_ = v_isSharedCheck_1788_;
goto v_resetjp_1779_;
}
v_resetjp_1779_:
{
lean_object* v___x_1783_; 
if (v_isShared_1781_ == 0)
{
v___x_1783_ = v___x_1780_;
goto v_reusejp_1782_;
}
else
{
lean_object* v_reuseFailAlloc_1787_; 
v_reuseFailAlloc_1787_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1787_, 0, v_a_1778_);
v___x_1783_ = v_reuseFailAlloc_1787_;
goto v_reusejp_1782_;
}
v_reusejp_1782_:
{
lean_object* v___x_1785_; 
if (v_isShared_1777_ == 0)
{
lean_ctor_set(v___x_1776_, 0, v___x_1783_);
v___x_1785_ = v___x_1776_;
goto v_reusejp_1784_;
}
else
{
lean_object* v_reuseFailAlloc_1786_; 
v_reuseFailAlloc_1786_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1786_, 0, v___x_1783_);
v___x_1785_ = v_reuseFailAlloc_1786_;
goto v_reusejp_1784_;
}
v_reusejp_1784_:
{
return v___x_1785_;
}
}
}
}
else
{
lean_object* v_a_1789_; lean_object* v___x_1790_; 
v_a_1789_ = lean_ctor_get(v_a_1774_, 0);
lean_inc(v_a_1789_);
lean_dec_ref_known(v_a_1774_, 1);
v___x_1790_ = l_Lean_Toolchain_Manifest_parse(v_a_1789_);
lean_dec(v_a_1789_);
if (lean_obj_tag(v___x_1790_) == 0)
{
lean_object* v_a_1791_; lean_object* v___x_1793_; uint8_t v_isShared_1794_; uint8_t v_isSharedCheck_1804_; 
v_a_1791_ = lean_ctor_get(v___x_1790_, 0);
v_isSharedCheck_1804_ = !lean_is_exclusive(v___x_1790_);
if (v_isSharedCheck_1804_ == 0)
{
v___x_1793_ = v___x_1790_;
v_isShared_1794_ = v_isSharedCheck_1804_;
goto v_resetjp_1792_;
}
else
{
lean_inc(v_a_1791_);
lean_dec(v___x_1790_);
v___x_1793_ = lean_box(0);
v_isShared_1794_ = v_isSharedCheck_1804_;
goto v_resetjp_1792_;
}
v_resetjp_1792_:
{
lean_object* v___x_1795_; lean_object* v___x_1796_; lean_object* v___x_1797_; lean_object* v___x_1799_; 
v___x_1795_ = ((lean_object*)(l_Lean_Toolchain_manifestFile___closed__0));
v___x_1796_ = l_System_FilePath_join(v_root_1769_, v___x_1795_);
v___x_1797_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1797_, 0, v___x_1796_);
lean_ctor_set(v___x_1797_, 1, v_a_1791_);
if (v_isShared_1794_ == 0)
{
lean_ctor_set(v___x_1793_, 0, v___x_1797_);
v___x_1799_ = v___x_1793_;
goto v_reusejp_1798_;
}
else
{
lean_object* v_reuseFailAlloc_1803_; 
v_reuseFailAlloc_1803_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1803_, 0, v___x_1797_);
v___x_1799_ = v_reuseFailAlloc_1803_;
goto v_reusejp_1798_;
}
v_reusejp_1798_:
{
lean_object* v___x_1801_; 
if (v_isShared_1777_ == 0)
{
lean_ctor_set(v___x_1776_, 0, v___x_1799_);
v___x_1801_ = v___x_1776_;
goto v_reusejp_1800_;
}
else
{
lean_object* v_reuseFailAlloc_1802_; 
v_reuseFailAlloc_1802_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1802_, 0, v___x_1799_);
v___x_1801_ = v_reuseFailAlloc_1802_;
goto v_reusejp_1800_;
}
v_reusejp_1800_:
{
return v___x_1801_;
}
}
}
}
else
{
lean_object* v_a_1805_; lean_object* v___x_1807_; uint8_t v_isShared_1808_; uint8_t v_isSharedCheck_1815_; 
lean_dec_ref(v_root_1769_);
v_a_1805_ = lean_ctor_get(v___x_1790_, 0);
v_isSharedCheck_1815_ = !lean_is_exclusive(v___x_1790_);
if (v_isSharedCheck_1815_ == 0)
{
v___x_1807_ = v___x_1790_;
v_isShared_1808_ = v_isSharedCheck_1815_;
goto v_resetjp_1806_;
}
else
{
lean_inc(v_a_1805_);
lean_dec(v___x_1790_);
v___x_1807_ = lean_box(0);
v_isShared_1808_ = v_isSharedCheck_1815_;
goto v_resetjp_1806_;
}
v_resetjp_1806_:
{
lean_object* v___x_1810_; 
if (v_isShared_1808_ == 0)
{
v___x_1810_ = v___x_1807_;
goto v_reusejp_1809_;
}
else
{
lean_object* v_reuseFailAlloc_1814_; 
v_reuseFailAlloc_1814_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1814_, 0, v_a_1805_);
v___x_1810_ = v_reuseFailAlloc_1814_;
goto v_reusejp_1809_;
}
v_reusejp_1809_:
{
lean_object* v___x_1812_; 
if (v_isShared_1777_ == 0)
{
lean_ctor_set(v___x_1776_, 0, v___x_1810_);
v___x_1812_ = v___x_1776_;
goto v_reusejp_1811_;
}
else
{
lean_object* v_reuseFailAlloc_1813_; 
v_reuseFailAlloc_1813_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1813_, 0, v___x_1810_);
v___x_1812_ = v_reuseFailAlloc_1813_;
goto v_reusejp_1811_;
}
v_reusejp_1811_:
{
return v___x_1812_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_1817_; lean_object* v___x_1819_; uint8_t v_isShared_1820_; uint8_t v_isSharedCheck_1824_; 
lean_dec_ref(v_root_1769_);
v_a_1817_ = lean_ctor_get(v___x_1773_, 0);
v_isSharedCheck_1824_ = !lean_is_exclusive(v___x_1773_);
if (v_isSharedCheck_1824_ == 0)
{
v___x_1819_ = v___x_1773_;
v_isShared_1820_ = v_isSharedCheck_1824_;
goto v_resetjp_1818_;
}
else
{
lean_inc(v_a_1817_);
lean_dec(v___x_1773_);
v___x_1819_ = lean_box(0);
v_isShared_1820_ = v_isSharedCheck_1824_;
goto v_resetjp_1818_;
}
v_resetjp_1818_:
{
lean_object* v___x_1822_; 
if (v_isShared_1820_ == 0)
{
v___x_1822_ = v___x_1819_;
goto v_reusejp_1821_;
}
else
{
lean_object* v_reuseFailAlloc_1823_; 
v_reuseFailAlloc_1823_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1823_, 0, v_a_1817_);
v___x_1822_ = v_reuseFailAlloc_1823_;
goto v_reusejp_1821_;
}
v_reusejp_1821_:
{
return v___x_1822_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Toolchain_admitText___boxed(lean_object* v_root_1825_, lean_object* v_verified_1826_, lean_object* v_text_1827_, lean_object* v_a_1828_){
_start:
{
lean_object* v_res_1829_; 
v_res_1829_ = l_Lean_Toolchain_admitText(v_root_1825_, v_verified_1826_, v_text_1827_);
lean_dec_ref(v_text_1827_);
return v_res_1829_;
}
}
LEAN_EXPORT lean_object* l_Lean_Toolchain_admit(lean_object* v_root_1830_, lean_object* v_verified_1831_){
_start:
{
lean_object* v___x_1833_; 
v___x_1833_ = l_IO_FS_readFile(v_verified_1831_);
if (lean_obj_tag(v___x_1833_) == 0)
{
lean_object* v_a_1834_; lean_object* v___x_1835_; 
v_a_1834_ = lean_ctor_get(v___x_1833_, 0);
lean_inc(v_a_1834_);
lean_dec_ref_known(v___x_1833_, 1);
v___x_1835_ = l_Lean_Toolchain_admitText(v_root_1830_, v_verified_1831_, v_a_1834_);
lean_dec(v_a_1834_);
return v___x_1835_;
}
else
{
lean_object* v_a_1836_; lean_object* v___x_1838_; uint8_t v_isShared_1839_; uint8_t v_isSharedCheck_1846_; 
lean_dec_ref(v_root_1830_);
v_a_1836_ = lean_ctor_get(v___x_1833_, 0);
v_isSharedCheck_1846_ = !lean_is_exclusive(v___x_1833_);
if (v_isSharedCheck_1846_ == 0)
{
v___x_1838_ = v___x_1833_;
v_isShared_1839_ = v_isSharedCheck_1846_;
goto v_resetjp_1837_;
}
else
{
lean_inc(v_a_1836_);
lean_dec(v___x_1833_);
v___x_1838_ = lean_box(0);
v_isShared_1839_ = v_isSharedCheck_1846_;
goto v_resetjp_1837_;
}
v_resetjp_1837_:
{
lean_object* v___x_1840_; lean_object* v___x_1841_; lean_object* v___x_1842_; lean_object* v___x_1844_; 
v___x_1840_ = lean_io_error_to_string(v_a_1836_);
v___x_1841_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1841_, 0, v_verified_1831_);
lean_ctor_set(v___x_1841_, 1, v___x_1840_);
v___x_1842_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1842_, 0, v___x_1841_);
if (v_isShared_1839_ == 0)
{
lean_ctor_set_tag(v___x_1838_, 0);
lean_ctor_set(v___x_1838_, 0, v___x_1842_);
v___x_1844_ = v___x_1838_;
goto v_reusejp_1843_;
}
else
{
lean_object* v_reuseFailAlloc_1845_; 
v_reuseFailAlloc_1845_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1845_, 0, v___x_1842_);
v___x_1844_ = v_reuseFailAlloc_1845_;
goto v_reusejp_1843_;
}
v_reusejp_1843_:
{
return v___x_1844_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Toolchain_admit___boxed(lean_object* v_root_1847_, lean_object* v_verified_1848_, lean_object* v_a_1849_){
_start:
{
lean_object* v_res_1850_; 
v_res_1850_ = l_Lean_Toolchain_admit(v_root_1847_, v_verified_1848_);
return v_res_1850_;
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_Toolchain_verifiedOfThisCopy_spec__0(lean_object* v_x_1851_, lean_object* v_x_1852_){
_start:
{
if (lean_obj_tag(v_x_1851_) == 0)
{
if (lean_obj_tag(v_x_1852_) == 0)
{
uint8_t v___x_1853_; 
v___x_1853_ = 1;
return v___x_1853_;
}
else
{
uint8_t v___x_1854_; 
v___x_1854_ = 0;
return v___x_1854_;
}
}
else
{
if (lean_obj_tag(v_x_1852_) == 0)
{
uint8_t v___x_1855_; 
v___x_1855_ = 0;
return v___x_1855_;
}
else
{
lean_object* v_head_1856_; lean_object* v_tail_1857_; lean_object* v_head_1858_; lean_object* v_tail_1859_; uint8_t v___x_1860_; 
v_head_1856_ = lean_ctor_get(v_x_1851_, 0);
v_tail_1857_ = lean_ctor_get(v_x_1851_, 1);
v_head_1858_ = lean_ctor_get(v_x_1852_, 0);
v_tail_1859_ = lean_ctor_get(v_x_1852_, 1);
v___x_1860_ = lean_string_dec_eq(v_head_1856_, v_head_1858_);
if (v___x_1860_ == 0)
{
return v___x_1860_;
}
else
{
v_x_1851_ = v_tail_1857_;
v_x_1852_ = v_tail_1859_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_Toolchain_verifiedOfThisCopy_spec__0___boxed(lean_object* v_x_1862_, lean_object* v_x_1863_){
_start:
{
uint8_t v_res_1864_; lean_object* v_r_1865_; 
v_res_1864_ = l_List_beq___at___00Lean_Toolchain_verifiedOfThisCopy_spec__0(v_x_1862_, v_x_1863_);
lean_dec(v_x_1863_);
lean_dec(v_x_1862_);
v_r_1865_ = lean_box(v_res_1864_);
return v_r_1865_;
}
}
LEAN_EXPORT lean_object* l_Lean_Toolchain_verifiedOfThisCopy(lean_object* v_root_1866_, lean_object* v_verified_1867_){
_start:
{
lean_object* v___x_1869_; 
v___x_1869_ = l_IO_FS_readFile(v_verified_1867_);
if (lean_obj_tag(v___x_1869_) == 0)
{
lean_object* v_a_1870_; lean_object* v___x_1872_; uint8_t v_isShared_1873_; uint8_t v_isSharedCheck_1922_; 
v_a_1870_ = lean_ctor_get(v___x_1869_, 0);
v_isSharedCheck_1922_ = !lean_is_exclusive(v___x_1869_);
if (v_isSharedCheck_1922_ == 0)
{
v___x_1872_ = v___x_1869_;
v_isShared_1873_ = v_isSharedCheck_1922_;
goto v_resetjp_1871_;
}
else
{
lean_inc(v_a_1870_);
lean_dec(v___x_1869_);
v___x_1872_ = lean_box(0);
v_isShared_1873_ = v_isSharedCheck_1922_;
goto v_resetjp_1871_;
}
v_resetjp_1871_:
{
lean_object* v___x_1874_; lean_object* v___x_1875_; lean_object* v___x_1876_; lean_object* v___x_1877_; lean_object* v___x_1878_; lean_object* v___x_1879_; 
v___x_1874_ = ((lean_object*)(l_Lean_Toolchain_Manifest_parse___closed__0));
v___x_1875_ = lean_unsigned_to_nat(0u);
v___x_1876_ = lean_box(0);
v___x_1877_ = l_String_splitOnAux(v_a_1870_, v___x_1874_, v___x_1875_, v___x_1875_, v___x_1875_, v___x_1876_);
lean_dec(v_a_1870_);
v___x_1878_ = lean_unsigned_to_nat(1u);
v___x_1879_ = l_List_get_x3fInternal___redArg(v___x_1877_, v___x_1878_);
lean_dec(v___x_1877_);
if (lean_obj_tag(v___x_1879_) == 1)
{
lean_object* v_val_1880_; lean_object* v___x_1881_; lean_object* v___x_1882_; lean_object* v___x_1883_; lean_object* v___x_1884_; lean_object* v___x_1885_; 
lean_del_object(v___x_1872_);
v_val_1880_ = lean_ctor_get(v___x_1879_, 0);
lean_inc(v_val_1880_);
lean_dec_ref_known(v___x_1879_, 1);
v___x_1881_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__3));
v___x_1882_ = l_String_splitOnAux(v_val_1880_, v___x_1881_, v___x_1875_, v___x_1875_, v___x_1875_, v___x_1876_);
lean_dec(v_val_1880_);
v___x_1883_ = ((lean_object*)(l_Lean_Toolchain_manifestFile___closed__0));
v___x_1884_ = l_System_FilePath_join(v_root_1866_, v___x_1883_);
v___x_1885_ = lean_io_metadata(v___x_1884_);
lean_dec_ref(v___x_1884_);
if (lean_obj_tag(v___x_1885_) == 0)
{
lean_object* v_a_1886_; lean_object* v___x_1888_; uint8_t v_isShared_1889_; uint8_t v_isSharedCheck_1906_; 
v_a_1886_ = lean_ctor_get(v___x_1885_, 0);
v_isSharedCheck_1906_ = !lean_is_exclusive(v___x_1885_);
if (v_isSharedCheck_1906_ == 0)
{
v___x_1888_ = v___x_1885_;
v_isShared_1889_ = v_isSharedCheck_1906_;
goto v_resetjp_1887_;
}
else
{
lean_inc(v_a_1886_);
lean_dec(v___x_1885_);
v___x_1888_ = lean_box(0);
v_isShared_1889_ = v_isSharedCheck_1906_;
goto v_resetjp_1887_;
}
v_resetjp_1887_:
{
uint64_t v_device_1890_; uint64_t v_inode_1891_; lean_object* v___x_1892_; lean_object* v___x_1893_; lean_object* v___x_1894_; lean_object* v___x_1895_; lean_object* v___x_1896_; lean_object* v___x_1897_; lean_object* v___x_1898_; lean_object* v___x_1899_; lean_object* v___x_1900_; uint8_t v___x_1901_; lean_object* v___x_1902_; lean_object* v___x_1904_; 
v_device_1890_ = lean_ctor_get_uint64(v_a_1886_, sizeof(void*)*3 + 16);
v_inode_1891_ = lean_ctor_get_uint64(v_a_1886_, sizeof(void*)*3 + 24);
lean_dec(v_a_1886_);
v___x_1892_ = lean_unsigned_to_nat(2u);
v___x_1893_ = ((lean_object*)(l_Lean_Toolchain_Manifest_parse___closed__7));
lean_inc(v___x_1882_);
v___x_1894_ = l___private_Init_Data_List_Impl_0__List_takeTR_go(lean_box(0), v___x_1882_, v___x_1882_, v___x_1892_, v___x_1893_);
lean_dec(v___x_1882_);
v___x_1895_ = lean_uint64_to_nat(v_device_1890_);
v___x_1896_ = l_Nat_reprFast(v___x_1895_);
v___x_1897_ = lean_uint64_to_nat(v_inode_1891_);
v___x_1898_ = l_Nat_reprFast(v___x_1897_);
v___x_1899_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1899_, 0, v___x_1898_);
lean_ctor_set(v___x_1899_, 1, v___x_1876_);
v___x_1900_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1900_, 0, v___x_1896_);
lean_ctor_set(v___x_1900_, 1, v___x_1899_);
v___x_1901_ = l_List_beq___at___00Lean_Toolchain_verifiedOfThisCopy_spec__0(v___x_1894_, v___x_1900_);
lean_dec_ref_known(v___x_1900_, 2);
lean_dec(v___x_1894_);
v___x_1902_ = lean_box(v___x_1901_);
if (v_isShared_1889_ == 0)
{
lean_ctor_set(v___x_1888_, 0, v___x_1902_);
v___x_1904_ = v___x_1888_;
goto v_reusejp_1903_;
}
else
{
lean_object* v_reuseFailAlloc_1905_; 
v_reuseFailAlloc_1905_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1905_, 0, v___x_1902_);
v___x_1904_ = v_reuseFailAlloc_1905_;
goto v_reusejp_1903_;
}
v_reusejp_1903_:
{
return v___x_1904_;
}
}
}
else
{
lean_object* v___x_1908_; uint8_t v_isShared_1909_; uint8_t v_isSharedCheck_1915_; 
lean_dec(v___x_1882_);
v_isSharedCheck_1915_ = !lean_is_exclusive(v___x_1885_);
if (v_isSharedCheck_1915_ == 0)
{
lean_object* v_unused_1916_; 
v_unused_1916_ = lean_ctor_get(v___x_1885_, 0);
lean_dec(v_unused_1916_);
v___x_1908_ = v___x_1885_;
v_isShared_1909_ = v_isSharedCheck_1915_;
goto v_resetjp_1907_;
}
else
{
lean_dec(v___x_1885_);
v___x_1908_ = lean_box(0);
v_isShared_1909_ = v_isSharedCheck_1915_;
goto v_resetjp_1907_;
}
v_resetjp_1907_:
{
uint8_t v___x_1910_; lean_object* v___x_1911_; lean_object* v___x_1913_; 
v___x_1910_ = 1;
v___x_1911_ = lean_box(v___x_1910_);
if (v_isShared_1909_ == 0)
{
lean_ctor_set_tag(v___x_1908_, 0);
lean_ctor_set(v___x_1908_, 0, v___x_1911_);
v___x_1913_ = v___x_1908_;
goto v_reusejp_1912_;
}
else
{
lean_object* v_reuseFailAlloc_1914_; 
v_reuseFailAlloc_1914_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1914_, 0, v___x_1911_);
v___x_1913_ = v_reuseFailAlloc_1914_;
goto v_reusejp_1912_;
}
v_reusejp_1912_:
{
return v___x_1913_;
}
}
}
}
else
{
uint8_t v___x_1917_; lean_object* v___x_1918_; lean_object* v___x_1920_; 
lean_dec(v___x_1879_);
lean_dec_ref(v_root_1866_);
v___x_1917_ = 1;
v___x_1918_ = lean_box(v___x_1917_);
if (v_isShared_1873_ == 0)
{
lean_ctor_set(v___x_1872_, 0, v___x_1918_);
v___x_1920_ = v___x_1872_;
goto v_reusejp_1919_;
}
else
{
lean_object* v_reuseFailAlloc_1921_; 
v_reuseFailAlloc_1921_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1921_, 0, v___x_1918_);
v___x_1920_ = v_reuseFailAlloc_1921_;
goto v_reusejp_1919_;
}
v_reusejp_1919_:
{
return v___x_1920_;
}
}
}
}
else
{
lean_object* v___x_1924_; uint8_t v_isShared_1925_; uint8_t v_isSharedCheck_1931_; 
lean_dec_ref(v_root_1866_);
v_isSharedCheck_1931_ = !lean_is_exclusive(v___x_1869_);
if (v_isSharedCheck_1931_ == 0)
{
lean_object* v_unused_1932_; 
v_unused_1932_ = lean_ctor_get(v___x_1869_, 0);
lean_dec(v_unused_1932_);
v___x_1924_ = v___x_1869_;
v_isShared_1925_ = v_isSharedCheck_1931_;
goto v_resetjp_1923_;
}
else
{
lean_dec(v___x_1869_);
v___x_1924_ = lean_box(0);
v_isShared_1925_ = v_isSharedCheck_1931_;
goto v_resetjp_1923_;
}
v_resetjp_1923_:
{
uint8_t v___x_1926_; lean_object* v___x_1927_; lean_object* v___x_1929_; 
v___x_1926_ = 1;
v___x_1927_ = lean_box(v___x_1926_);
if (v_isShared_1925_ == 0)
{
lean_ctor_set_tag(v___x_1924_, 0);
lean_ctor_set(v___x_1924_, 0, v___x_1927_);
v___x_1929_ = v___x_1924_;
goto v_reusejp_1928_;
}
else
{
lean_object* v_reuseFailAlloc_1930_; 
v_reuseFailAlloc_1930_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1930_, 0, v___x_1927_);
v___x_1929_ = v_reuseFailAlloc_1930_;
goto v_reusejp_1928_;
}
v_reusejp_1928_:
{
return v___x_1929_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Toolchain_verifiedOfThisCopy___boxed(lean_object* v_root_1933_, lean_object* v_verified_1934_, lean_object* v_a_1935_){
_start:
{
lean_object* v_res_1936_; 
v_res_1936_ = l_Lean_Toolchain_verifiedOfThisCopy(v_root_1933_, v_verified_1934_);
lean_dec_ref(v_verified_1934_);
return v_res_1936_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ToolchainDigest_0__Lean_Toolchain_manifestShaOf(lean_object* v_lines_1937_){
_start:
{
lean_object* v___y_1939_; lean_object* v___x_1948_; lean_object* v___x_1949_; 
v___x_1948_ = lean_unsigned_to_nat(1u);
v___x_1949_ = l_List_get_x3fInternal___redArg(v_lines_1937_, v___x_1948_);
if (lean_obj_tag(v___x_1949_) == 0)
{
lean_object* v___x_1950_; 
v___x_1950_ = ((lean_object*)(l_Lean_Toolchain_hex___closed__0));
v___y_1939_ = v___x_1950_;
goto v___jp_1938_;
}
else
{
lean_object* v_val_1951_; 
v_val_1951_ = lean_ctor_get(v___x_1949_, 0);
lean_inc(v_val_1951_);
lean_dec_ref_known(v___x_1949_, 1);
v___y_1939_ = v_val_1951_;
goto v___jp_1938_;
}
v___jp_1938_:
{
lean_object* v___x_1940_; lean_object* v___x_1941_; lean_object* v___x_1942_; lean_object* v___x_1943_; lean_object* v___x_1944_; lean_object* v___x_1945_; 
v___x_1940_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__3));
v___x_1941_ = lean_unsigned_to_nat(0u);
v___x_1942_ = lean_box(0);
v___x_1943_ = l_String_splitOnAux(v___y_1939_, v___x_1940_, v___x_1941_, v___x_1941_, v___x_1941_, v___x_1942_);
lean_dec_ref(v___y_1939_);
v___x_1944_ = lean_unsigned_to_nat(6u);
v___x_1945_ = l_List_get_x3fInternal___redArg(v___x_1943_, v___x_1944_);
lean_dec(v___x_1943_);
if (lean_obj_tag(v___x_1945_) == 0)
{
lean_object* v___x_1946_; 
v___x_1946_ = ((lean_object*)(l_Lean_Toolchain_hex___closed__0));
return v___x_1946_;
}
else
{
lean_object* v_val_1947_; 
v_val_1947_ = lean_ctor_get(v___x_1945_, 0);
lean_inc(v_val_1947_);
lean_dec_ref_known(v___x_1945_, 1);
return v_val_1947_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ToolchainDigest_0__Lean_Toolchain_manifestShaOf___boxed(lean_object* v_lines_1952_){
_start:
{
lean_object* v_res_1953_; 
v_res_1953_ = l___private_Lean_Util_ToolchainDigest_0__Lean_Toolchain_manifestShaOf(v_lines_1952_);
lean_dec(v_lines_1952_);
return v_res_1953_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Toolchain_sameFiles_spec__0___redArg(lean_object* v_root_1963_, lean_object* v_fields_1964_, lean_object* v_as_x27_1965_, lean_object* v_b_1966_){
_start:
{
if (lean_obj_tag(v_as_x27_1965_) == 0)
{
lean_object* v___x_1968_; 
lean_dec(v_fields_1964_);
lean_dec_ref(v_root_1963_);
v___x_1968_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1968_, 0, v_b_1966_);
return v___x_1968_;
}
else
{
lean_object* v_head_1969_; lean_object* v_tail_1970_; lean_object* v___x_1971_; lean_object* v___x_1972_; lean_object* v___x_1973_; lean_object* v___x_1974_; lean_object* v___x_1975_; lean_object* v___x_1976_; lean_object* v___x_1977_; 
lean_dec_ref(v_b_1966_);
v_head_1969_ = lean_ctor_get(v_as_x27_1965_, 0);
v_tail_1970_ = lean_ctor_get(v_as_x27_1965_, 1);
v___x_1971_ = lean_box(0);
v___x_1972_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Toolchain_Manifest_parse_spec__3___redArg___closed__3));
v___x_1973_ = lean_unsigned_to_nat(0u);
v___x_1974_ = lean_box(0);
v___x_1975_ = l_String_splitOnAux(v_head_1969_, v___x_1972_, v___x_1973_, v___x_1973_, v___x_1973_, v___x_1974_);
v___x_1976_ = lean_unsigned_to_nat(5u);
v___x_1977_ = l_List_get_x3fInternal___redArg(v___x_1975_, v___x_1976_);
if (lean_obj_tag(v___x_1977_) == 1)
{
lean_object* v_val_1978_; lean_object* v___x_1980_; uint8_t v_isShared_1981_; uint8_t v_isSharedCheck_2008_; 
v_val_1978_ = lean_ctor_get(v___x_1977_, 0);
v_isSharedCheck_2008_ = !lean_is_exclusive(v___x_1977_);
if (v_isSharedCheck_2008_ == 0)
{
v___x_1980_ = v___x_1977_;
v_isShared_1981_ = v_isSharedCheck_2008_;
goto v_resetjp_1979_;
}
else
{
lean_inc(v_val_1978_);
lean_dec(v___x_1977_);
v___x_1980_ = lean_box(0);
v_isShared_1981_ = v_isSharedCheck_2008_;
goto v_resetjp_1979_;
}
v_resetjp_1979_:
{
lean_object* v___x_1982_; lean_object* v___x_1983_; lean_object* v___x_1984_; 
v___x_1982_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Toolchain_sameFiles_spec__0___redArg___closed__0));
lean_inc_ref(v_root_1963_);
v___x_1983_ = l_System_FilePath_join(v_root_1963_, v_val_1978_);
v___x_1984_ = l_Lean_Toolchain_stampOf(v___x_1983_);
lean_dec_ref(v___x_1983_);
if (lean_obj_tag(v___x_1984_) == 1)
{
lean_object* v_val_1985_; lean_object* v___x_1987_; uint8_t v_isShared_1988_; uint8_t v_isSharedCheck_2003_; 
v_val_1985_ = lean_ctor_get(v___x_1984_, 0);
v_isSharedCheck_2003_ = !lean_is_exclusive(v___x_1984_);
if (v_isSharedCheck_2003_ == 0)
{
v___x_1987_ = v___x_1984_;
v_isShared_1988_ = v_isSharedCheck_2003_;
goto v_resetjp_1986_;
}
else
{
lean_inc(v_val_1985_);
lean_dec(v___x_1984_);
v___x_1987_ = lean_box(0);
v_isShared_1988_ = v_isSharedCheck_2003_;
goto v_resetjp_1986_;
}
v_resetjp_1986_:
{
lean_object* v___x_1989_; lean_object* v___x_1990_; lean_object* v___x_1991_; lean_object* v___x_1992_; uint8_t v___x_1993_; 
v___x_1989_ = l_String_splitOnAux(v_val_1985_, v___x_1972_, v___x_1973_, v___x_1973_, v___x_1973_, v___x_1974_);
lean_dec(v_val_1985_);
v___x_1990_ = ((lean_object*)(l_Lean_Toolchain_Manifest_parse___closed__7));
lean_inc_n(v_fields_1964_, 2);
lean_inc(v___x_1989_);
v___x_1991_ = l___private_Init_Data_List_Impl_0__List_takeTR_go(lean_box(0), v___x_1989_, v___x_1989_, v_fields_1964_, v___x_1990_);
lean_dec(v___x_1989_);
lean_inc(v___x_1975_);
v___x_1992_ = l___private_Init_Data_List_Impl_0__List_takeTR_go(lean_box(0), v___x_1975_, v___x_1975_, v_fields_1964_, v___x_1990_);
lean_dec(v___x_1975_);
v___x_1993_ = l_List_beq___at___00Lean_Toolchain_verifiedOfThisCopy_spec__0(v___x_1991_, v___x_1992_);
lean_dec(v___x_1992_);
lean_dec(v___x_1991_);
if (v___x_1993_ == 0)
{
lean_object* v___x_1994_; lean_object* v___x_1996_; 
lean_dec(v_fields_1964_);
lean_dec_ref(v_root_1963_);
v___x_1994_ = lean_box(v___x_1993_);
if (v_isShared_1988_ == 0)
{
lean_ctor_set(v___x_1987_, 0, v___x_1994_);
v___x_1996_ = v___x_1987_;
goto v_reusejp_1995_;
}
else
{
lean_object* v_reuseFailAlloc_2001_; 
v_reuseFailAlloc_2001_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2001_, 0, v___x_1994_);
v___x_1996_ = v_reuseFailAlloc_2001_;
goto v_reusejp_1995_;
}
v_reusejp_1995_:
{
lean_object* v___x_1997_; lean_object* v___x_1999_; 
v___x_1997_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1997_, 0, v___x_1996_);
lean_ctor_set(v___x_1997_, 1, v___x_1971_);
if (v_isShared_1981_ == 0)
{
lean_ctor_set_tag(v___x_1980_, 0);
lean_ctor_set(v___x_1980_, 0, v___x_1997_);
v___x_1999_ = v___x_1980_;
goto v_reusejp_1998_;
}
else
{
lean_object* v_reuseFailAlloc_2000_; 
v_reuseFailAlloc_2000_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2000_, 0, v___x_1997_);
v___x_1999_ = v_reuseFailAlloc_2000_;
goto v_reusejp_1998_;
}
v_reusejp_1998_:
{
return v___x_1999_;
}
}
}
else
{
lean_del_object(v___x_1987_);
lean_del_object(v___x_1980_);
v_as_x27_1965_ = v_tail_1970_;
v_b_1966_ = v___x_1982_;
goto _start;
}
}
}
else
{
lean_object* v___x_2004_; lean_object* v___x_2006_; 
lean_dec(v___x_1984_);
lean_dec(v___x_1975_);
lean_dec(v_fields_1964_);
lean_dec_ref(v_root_1963_);
v___x_2004_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Toolchain_sameFiles_spec__0___redArg___closed__2));
if (v_isShared_1981_ == 0)
{
lean_ctor_set_tag(v___x_1980_, 0);
lean_ctor_set(v___x_1980_, 0, v___x_2004_);
v___x_2006_ = v___x_1980_;
goto v_reusejp_2005_;
}
else
{
lean_object* v_reuseFailAlloc_2007_; 
v_reuseFailAlloc_2007_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2007_, 0, v___x_2004_);
v___x_2006_ = v_reuseFailAlloc_2007_;
goto v_reusejp_2005_;
}
v_reusejp_2005_:
{
return v___x_2006_;
}
}
}
}
else
{
lean_object* v___x_2009_; lean_object* v___x_2010_; 
lean_dec(v___x_1977_);
lean_dec(v___x_1975_);
lean_dec(v_fields_1964_);
lean_dec_ref(v_root_1963_);
v___x_2009_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Toolchain_sameFiles_spec__0___redArg___closed__2));
v___x_2010_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2010_, 0, v___x_2009_);
return v___x_2010_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Toolchain_sameFiles_spec__0___redArg___boxed(lean_object* v_root_2011_, lean_object* v_fields_2012_, lean_object* v_as_x27_2013_, lean_object* v_b_2014_, lean_object* v___y_2015_){
_start:
{
lean_object* v_res_2016_; 
v_res_2016_ = l_List_forIn_x27_loop___at___00Lean_Toolchain_sameFiles_spec__0___redArg(v_root_2011_, v_fields_2012_, v_as_x27_2013_, v_b_2014_);
lean_dec(v_as_x27_2013_);
return v_res_2016_;
}
}
LEAN_EXPORT lean_object* l_Lean_Toolchain_sameFiles(lean_object* v_root_2017_, lean_object* v_text_2018_, lean_object* v_fields_2019_){
_start:
{
lean_object* v___x_2021_; lean_object* v___x_2022_; lean_object* v___x_2023_; lean_object* v___x_2024_; lean_object* v___x_2025_; lean_object* v___x_2026_; lean_object* v___x_2027_; lean_object* v___x_2028_; lean_object* v___x_2029_; lean_object* v___x_2030_; lean_object* v___x_2031_; lean_object* v_a_2032_; lean_object* v___x_2034_; uint8_t v_isShared_2035_; uint8_t v_isSharedCheck_2067_; 
v___x_2021_ = ((lean_object*)(l_Lean_Toolchain_Manifest_parse___closed__0));
v___x_2022_ = lean_unsigned_to_nat(0u);
v___x_2023_ = lean_box(0);
v___x_2024_ = l_String_splitOnAux(v_text_2018_, v___x_2021_, v___x_2022_, v___x_2022_, v___x_2022_, v___x_2023_);
v___x_2025_ = lean_unsigned_to_nat(1u);
v___x_2026_ = l_List_drop___redArg(v___x_2025_, v___x_2024_);
v___x_2027_ = lean_array_mk(v___x_2026_);
v___x_2028_ = lean_array_pop(v___x_2027_);
v___x_2029_ = lean_array_to_list(v___x_2028_);
v___x_2030_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Toolchain_sameFiles_spec__0___redArg___closed__0));
lean_inc_ref(v_root_2017_);
v___x_2031_ = l_List_forIn_x27_loop___at___00Lean_Toolchain_sameFiles_spec__0___redArg(v_root_2017_, v_fields_2019_, v___x_2029_, v___x_2030_);
lean_dec(v___x_2029_);
v_a_2032_ = lean_ctor_get(v___x_2031_, 0);
v_isSharedCheck_2067_ = !lean_is_exclusive(v___x_2031_);
if (v_isSharedCheck_2067_ == 0)
{
v___x_2034_ = v___x_2031_;
v_isShared_2035_ = v_isSharedCheck_2067_;
goto v_resetjp_2033_;
}
else
{
lean_inc(v_a_2032_);
lean_dec(v___x_2031_);
v___x_2034_ = lean_box(0);
v_isShared_2035_ = v_isSharedCheck_2067_;
goto v_resetjp_2033_;
}
v_resetjp_2033_:
{
lean_object* v_fst_2036_; 
v_fst_2036_ = lean_ctor_get(v_a_2032_, 0);
lean_inc(v_fst_2036_);
lean_dec(v_a_2032_);
if (lean_obj_tag(v_fst_2036_) == 0)
{
lean_object* v___x_2037_; lean_object* v___x_2038_; lean_object* v___x_2039_; 
lean_del_object(v___x_2034_);
v___x_2037_ = ((lean_object*)(l_Lean_Toolchain_manifestFile___closed__0));
v___x_2038_ = l_System_FilePath_join(v_root_2017_, v___x_2037_);
v___x_2039_ = l_IO_FS_readBinFile(v___x_2038_);
lean_dec_ref(v___x_2038_);
if (lean_obj_tag(v___x_2039_) == 0)
{
lean_object* v_a_2040_; lean_object* v___x_2042_; uint8_t v_isShared_2043_; uint8_t v_isSharedCheck_2052_; 
v_a_2040_ = lean_ctor_get(v___x_2039_, 0);
v_isSharedCheck_2052_ = !lean_is_exclusive(v___x_2039_);
if (v_isSharedCheck_2052_ == 0)
{
v___x_2042_ = v___x_2039_;
v_isShared_2043_ = v_isSharedCheck_2052_;
goto v_resetjp_2041_;
}
else
{
lean_inc(v_a_2040_);
lean_dec(v___x_2039_);
v___x_2042_ = lean_box(0);
v_isShared_2043_ = v_isSharedCheck_2052_;
goto v_resetjp_2041_;
}
v_resetjp_2041_:
{
lean_object* v___x_2044_; lean_object* v___x_2045_; lean_object* v___x_2046_; uint8_t v___x_2047_; lean_object* v___x_2048_; lean_object* v___x_2050_; 
v___x_2044_ = lean_toolchain_bytes_sha256(v_a_2040_);
lean_dec(v_a_2040_);
v___x_2045_ = l_Lean_Toolchain_hex(v___x_2044_);
lean_dec_ref(v___x_2044_);
v___x_2046_ = l___private_Lean_Util_ToolchainDigest_0__Lean_Toolchain_manifestShaOf(v___x_2024_);
lean_dec(v___x_2024_);
v___x_2047_ = lean_string_dec_eq(v___x_2045_, v___x_2046_);
lean_dec_ref(v___x_2046_);
lean_dec_ref(v___x_2045_);
v___x_2048_ = lean_box(v___x_2047_);
if (v_isShared_2043_ == 0)
{
lean_ctor_set(v___x_2042_, 0, v___x_2048_);
v___x_2050_ = v___x_2042_;
goto v_reusejp_2049_;
}
else
{
lean_object* v_reuseFailAlloc_2051_; 
v_reuseFailAlloc_2051_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2051_, 0, v___x_2048_);
v___x_2050_ = v_reuseFailAlloc_2051_;
goto v_reusejp_2049_;
}
v_reusejp_2049_:
{
return v___x_2050_;
}
}
}
else
{
lean_object* v___x_2054_; uint8_t v_isShared_2055_; uint8_t v_isSharedCheck_2061_; 
lean_dec(v___x_2024_);
v_isSharedCheck_2061_ = !lean_is_exclusive(v___x_2039_);
if (v_isSharedCheck_2061_ == 0)
{
lean_object* v_unused_2062_; 
v_unused_2062_ = lean_ctor_get(v___x_2039_, 0);
lean_dec(v_unused_2062_);
v___x_2054_ = v___x_2039_;
v_isShared_2055_ = v_isSharedCheck_2061_;
goto v_resetjp_2053_;
}
else
{
lean_dec(v___x_2039_);
v___x_2054_ = lean_box(0);
v_isShared_2055_ = v_isSharedCheck_2061_;
goto v_resetjp_2053_;
}
v_resetjp_2053_:
{
uint8_t v___x_2056_; lean_object* v___x_2057_; lean_object* v___x_2059_; 
v___x_2056_ = 0;
v___x_2057_ = lean_box(v___x_2056_);
if (v_isShared_2055_ == 0)
{
lean_ctor_set_tag(v___x_2054_, 0);
lean_ctor_set(v___x_2054_, 0, v___x_2057_);
v___x_2059_ = v___x_2054_;
goto v_reusejp_2058_;
}
else
{
lean_object* v_reuseFailAlloc_2060_; 
v_reuseFailAlloc_2060_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2060_, 0, v___x_2057_);
v___x_2059_ = v_reuseFailAlloc_2060_;
goto v_reusejp_2058_;
}
v_reusejp_2058_:
{
return v___x_2059_;
}
}
}
}
else
{
lean_object* v_val_2063_; lean_object* v___x_2065_; 
lean_dec(v___x_2024_);
lean_dec_ref(v_root_2017_);
v_val_2063_ = lean_ctor_get(v_fst_2036_, 0);
lean_inc(v_val_2063_);
lean_dec_ref_known(v_fst_2036_, 1);
if (v_isShared_2035_ == 0)
{
lean_ctor_set(v___x_2034_, 0, v_val_2063_);
v___x_2065_ = v___x_2034_;
goto v_reusejp_2064_;
}
else
{
lean_object* v_reuseFailAlloc_2066_; 
v_reuseFailAlloc_2066_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2066_, 0, v_val_2063_);
v___x_2065_ = v_reuseFailAlloc_2066_;
goto v_reusejp_2064_;
}
v_reusejp_2064_:
{
return v___x_2065_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Toolchain_sameFiles___boxed(lean_object* v_root_2068_, lean_object* v_text_2069_, lean_object* v_fields_2070_, lean_object* v_a_2071_){
_start:
{
lean_object* v_res_2072_; 
v_res_2072_ = l_Lean_Toolchain_sameFiles(v_root_2068_, v_text_2069_, v_fields_2070_);
lean_dec_ref(v_text_2069_);
return v_res_2072_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Toolchain_sameFiles_spec__0(lean_object* v_root_2073_, lean_object* v_fields_2074_, lean_object* v_as_2075_, lean_object* v_as_x27_2076_, lean_object* v_b_2077_, lean_object* v_a_2078_){
_start:
{
lean_object* v___x_2080_; 
v___x_2080_ = l_List_forIn_x27_loop___at___00Lean_Toolchain_sameFiles_spec__0___redArg(v_root_2073_, v_fields_2074_, v_as_x27_2076_, v_b_2077_);
return v___x_2080_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Toolchain_sameFiles_spec__0___boxed(lean_object* v_root_2081_, lean_object* v_fields_2082_, lean_object* v_as_2083_, lean_object* v_as_x27_2084_, lean_object* v_b_2085_, lean_object* v_a_2086_, lean_object* v___y_2087_){
_start:
{
lean_object* v_res_2088_; 
v_res_2088_ = l_List_forIn_x27_loop___at___00Lean_Toolchain_sameFiles_spec__0(v_root_2081_, v_fields_2082_, v_as_2083_, v_as_x27_2084_, v_b_2085_, v_a_2086_);
lean_dec(v_as_x27_2084_);
lean_dec(v_as_2083_);
return v_res_2088_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Toolchain_admitPinned_spec__0_spec__0___redArg(lean_object* v_root_2089_, lean_object* v___y_2090_, lean_object* v_as_x27_2091_, lean_object* v_b_2092_){
_start:
{
if (lean_obj_tag(v_as_x27_2091_) == 0)
{
lean_object* v___x_2094_; 
lean_dec_ref(v_root_2089_);
v___x_2094_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2094_, 0, v_b_2092_);
return v___x_2094_;
}
else
{
lean_object* v_head_2095_; lean_object* v_tail_2096_; lean_object* v_snd_2097_; lean_object* v___x_2099_; uint8_t v_isShared_2100_; uint8_t v_isSharedCheck_2227_; 
v_head_2095_ = lean_ctor_get(v_as_x27_2091_, 0);
v_tail_2096_ = lean_ctor_get(v_as_x27_2091_, 1);
v_snd_2097_ = lean_ctor_get(v_b_2092_, 1);
v_isSharedCheck_2227_ = !lean_is_exclusive(v_b_2092_);
if (v_isSharedCheck_2227_ == 0)
{
lean_object* v_unused_2228_; 
v_unused_2228_ = lean_ctor_get(v_b_2092_, 0);
lean_dec(v_unused_2228_);
v___x_2099_ = v_b_2092_;
v_isShared_2100_ = v_isSharedCheck_2227_;
goto v_resetjp_2098_;
}
else
{
lean_inc(v_snd_2097_);
lean_dec(v_b_2092_);
v___x_2099_ = lean_box(0);
v_isShared_2100_ = v_isSharedCheck_2227_;
goto v_resetjp_2098_;
}
v_resetjp_2098_:
{
lean_object* v___x_2101_; lean_object* v___y_2103_; lean_object* v___y_2109_; lean_object* v_a_2110_; lean_object* v_a_2111_; lean_object* v___x_2209_; 
v___x_2101_ = lean_box(0);
v___x_2209_ = lean_io_metadata(v_head_2095_);
if (lean_obj_tag(v___x_2209_) == 0)
{
lean_object* v_a_2210_; lean_object* v_modified_2211_; uint8_t v_type_2212_; uint8_t v___x_2213_; uint8_t v___x_2214_; 
v_a_2210_ = lean_ctor_get(v___x_2209_, 0);
lean_inc(v_a_2210_);
lean_dec_ref_known(v___x_2209_, 1);
v_modified_2211_ = lean_ctor_get(v_a_2210_, 1);
lean_inc_ref(v_modified_2211_);
v_type_2212_ = lean_ctor_get_uint8(v_a_2210_, sizeof(void*)*3 + 32);
lean_dec(v_a_2210_);
v___x_2213_ = 1;
v___x_2214_ = l_IO_FS_instBEqFileType_beq(v_type_2212_, v___x_2213_);
if (v___x_2214_ == 0)
{
lean_object* v___x_2215_; 
lean_dec_ref(v_modified_2211_);
lean_del_object(v___x_2099_);
v___x_2215_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2215_, 0, v___x_2101_);
lean_ctor_set(v___x_2215_, 1, v_snd_2097_);
v_as_x27_2091_ = v_tail_2096_;
v_b_2092_ = v___x_2215_;
goto _start;
}
else
{
if (lean_obj_tag(v___y_2090_) == 1)
{
lean_object* v_val_2217_; uint8_t v___x_2218_; lean_object* v___x_2219_; lean_object* v___x_2220_; lean_object* v___x_2221_; uint8_t v___x_2222_; 
v_val_2217_ = lean_ctor_get(v___y_2090_, 0);
v___x_2218_ = l_IO_FS_instOrdSystemTime_ord(v_modified_2211_, v_val_2217_);
lean_dec_ref(v_modified_2211_);
v___x_2219_ = lean_box(v___x_2218_);
v___x_2220_ = lean_obj_tag_nat(v___x_2219_);
lean_dec(v___x_2219_);
v___x_2221_ = lean_unsigned_to_nat(0u);
v___x_2222_ = lean_nat_dec_eq(v___x_2220_, v___x_2221_);
if (v___x_2222_ == 0)
{
goto v___jp_2135_;
}
else
{
lean_object* v___x_2223_; 
lean_del_object(v___x_2099_);
v___x_2223_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2223_, 0, v___x_2101_);
lean_ctor_set(v___x_2223_, 1, v_snd_2097_);
v_as_x27_2091_ = v_tail_2096_;
v_b_2092_ = v___x_2223_;
goto _start;
}
}
else
{
lean_dec_ref(v_modified_2211_);
goto v___jp_2135_;
}
}
}
else
{
lean_object* v___x_2225_; 
lean_dec_ref_known(v___x_2209_, 1);
lean_del_object(v___x_2099_);
v___x_2225_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2225_, 0, v___x_2101_);
lean_ctor_set(v___x_2225_, 1, v_snd_2097_);
v_as_x27_2091_ = v_tail_2096_;
v_b_2092_ = v___x_2225_;
goto _start;
}
v___jp_2102_:
{
lean_object* v___x_2105_; 
if (v_isShared_2100_ == 0)
{
lean_ctor_set(v___x_2099_, 1, v___y_2103_);
lean_ctor_set(v___x_2099_, 0, v___x_2101_);
v___x_2105_ = v___x_2099_;
goto v_reusejp_2104_;
}
else
{
lean_object* v_reuseFailAlloc_2107_; 
v_reuseFailAlloc_2107_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2107_, 0, v___x_2101_);
lean_ctor_set(v_reuseFailAlloc_2107_, 1, v___y_2103_);
v___x_2105_ = v_reuseFailAlloc_2107_;
goto v_reusejp_2104_;
}
v_reusejp_2104_:
{
v_as_x27_2091_ = v_tail_2096_;
v_b_2092_ = v___x_2105_;
goto _start;
}
}
v___jp_2108_:
{
lean_object* v___x_2112_; lean_object* v___x_2113_; 
v___x_2112_ = lean_unsigned_to_nat(2u);
lean_inc_ref(v_root_2089_);
v___x_2113_ = l_Lean_Toolchain_sameFiles(v_root_2089_, v___y_2109_, v___x_2112_);
lean_dec_ref(v___y_2109_);
if (lean_obj_tag(v___x_2113_) == 0)
{
lean_object* v_a_2114_; lean_object* v___x_2116_; uint8_t v_isShared_2117_; uint8_t v_isSharedCheck_2126_; 
v_a_2114_ = lean_ctor_get(v___x_2113_, 0);
v_isSharedCheck_2126_ = !lean_is_exclusive(v___x_2113_);
if (v_isSharedCheck_2126_ == 0)
{
v___x_2116_ = v___x_2113_;
v_isShared_2117_ = v_isSharedCheck_2126_;
goto v_resetjp_2115_;
}
else
{
lean_inc(v_a_2114_);
lean_dec(v___x_2113_);
v___x_2116_ = lean_box(0);
v_isShared_2117_ = v_isSharedCheck_2126_;
goto v_resetjp_2115_;
}
v_resetjp_2115_:
{
uint8_t v___x_2118_; 
v___x_2118_ = lean_unbox(v_a_2114_);
lean_dec(v_a_2114_);
if (v___x_2118_ == 0)
{
lean_object* v___x_2119_; lean_object* v___x_2120_; lean_object* v___x_2122_; 
lean_dec_ref(v_a_2111_);
lean_del_object(v___x_2099_);
lean_dec_ref(v_root_2089_);
v___x_2119_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2119_, 0, v_a_2110_);
v___x_2120_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2120_, 0, v___x_2119_);
lean_ctor_set(v___x_2120_, 1, v_snd_2097_);
if (v_isShared_2117_ == 0)
{
lean_ctor_set(v___x_2116_, 0, v___x_2120_);
v___x_2122_ = v___x_2116_;
goto v_reusejp_2121_;
}
else
{
lean_object* v_reuseFailAlloc_2123_; 
v_reuseFailAlloc_2123_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2123_, 0, v___x_2120_);
v___x_2122_ = v_reuseFailAlloc_2123_;
goto v_reusejp_2121_;
}
v_reusejp_2121_:
{
return v___x_2122_;
}
}
else
{
lean_del_object(v___x_2116_);
lean_dec_ref(v_a_2110_);
if (lean_obj_tag(v_snd_2097_) == 0)
{
lean_object* v_fst_2124_; lean_object* v___x_2125_; 
v_fst_2124_ = lean_ctor_get(v_a_2111_, 0);
lean_inc(v_fst_2124_);
lean_dec_ref(v_a_2111_);
v___x_2125_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2125_, 0, v_fst_2124_);
v___y_2103_ = v___x_2125_;
goto v___jp_2102_;
}
else
{
lean_dec_ref(v_a_2111_);
v___y_2103_ = v_snd_2097_;
goto v___jp_2102_;
}
}
}
}
else
{
lean_object* v_a_2127_; lean_object* v___x_2129_; uint8_t v_isShared_2130_; uint8_t v_isSharedCheck_2134_; 
lean_dec_ref(v_a_2111_);
lean_dec_ref(v_a_2110_);
lean_del_object(v___x_2099_);
lean_dec(v_snd_2097_);
lean_dec_ref(v_root_2089_);
v_a_2127_ = lean_ctor_get(v___x_2113_, 0);
v_isSharedCheck_2134_ = !lean_is_exclusive(v___x_2113_);
if (v_isSharedCheck_2134_ == 0)
{
v___x_2129_ = v___x_2113_;
v_isShared_2130_ = v_isSharedCheck_2134_;
goto v_resetjp_2128_;
}
else
{
lean_inc(v_a_2127_);
lean_dec(v___x_2113_);
v___x_2129_ = lean_box(0);
v_isShared_2130_ = v_isSharedCheck_2134_;
goto v_resetjp_2128_;
}
v_resetjp_2128_:
{
lean_object* v___x_2132_; 
if (v_isShared_2130_ == 0)
{
v___x_2132_ = v___x_2129_;
goto v_reusejp_2131_;
}
else
{
lean_object* v_reuseFailAlloc_2133_; 
v_reuseFailAlloc_2133_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2133_, 0, v_a_2127_);
v___x_2132_ = v_reuseFailAlloc_2133_;
goto v_reusejp_2131_;
}
v_reusejp_2131_:
{
return v___x_2132_;
}
}
}
}
v___jp_2135_:
{
lean_object* v___x_2136_; 
v___x_2136_ = l_IO_FS_readFile(v_head_2095_);
if (lean_obj_tag(v___x_2136_) == 0)
{
lean_object* v_a_2137_; lean_object* v___x_2138_; lean_object* v___x_2139_; lean_object* v___x_2140_; lean_object* v___x_2141_; lean_object* v___x_2142_; lean_object* v___x_2143_; uint8_t v___x_2144_; 
v_a_2137_ = lean_ctor_get(v___x_2136_, 0);
lean_inc(v_a_2137_);
lean_dec_ref_known(v___x_2136_, 1);
v___x_2138_ = ((lean_object*)(l_Lean_Toolchain_Manifest_parse___closed__0));
v___x_2139_ = lean_unsigned_to_nat(0u);
v___x_2140_ = lean_box(0);
v___x_2141_ = l_String_splitOnAux(v_a_2137_, v___x_2138_, v___x_2139_, v___x_2139_, v___x_2139_, v___x_2140_);
v___x_2142_ = l_List_head_x3f___redArg(v___x_2141_);
lean_dec(v___x_2141_);
v___x_2143_ = ((lean_object*)(l_Lean_Toolchain_checkText___closed__4));
v___x_2144_ = l_instBEqOption_beq___at___00Lean_Toolchain_Manifest_parse_spec__0(v___x_2142_, v___x_2143_);
lean_dec(v___x_2142_);
if (v___x_2144_ == 0)
{
lean_object* v___x_2145_; 
lean_dec(v_a_2137_);
lean_del_object(v___x_2099_);
v___x_2145_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2145_, 0, v___x_2101_);
lean_ctor_set(v___x_2145_, 1, v_snd_2097_);
v_as_x27_2091_ = v_tail_2096_;
v_b_2092_ = v___x_2145_;
goto _start;
}
else
{
lean_object* v___x_2147_; lean_object* v_a_2148_; uint8_t v___x_2149_; 
lean_inc_ref(v_root_2089_);
v___x_2147_ = l_Lean_Toolchain_verifiedOfThisCopy(v_root_2089_, v_head_2095_);
v_a_2148_ = lean_ctor_get(v___x_2147_, 0);
lean_inc(v_a_2148_);
lean_dec_ref(v___x_2147_);
v___x_2149_ = lean_unbox(v_a_2148_);
lean_dec(v_a_2148_);
if (v___x_2149_ == 0)
{
lean_object* v___x_2150_; 
lean_dec(v_a_2137_);
lean_del_object(v___x_2099_);
v___x_2150_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2150_, 0, v___x_2101_);
lean_ctor_set(v___x_2150_, 1, v_snd_2097_);
v_as_x27_2091_ = v_tail_2096_;
v_b_2092_ = v___x_2150_;
goto _start;
}
else
{
lean_object* v___x_2152_; 
v___x_2152_ = l_IO_FS_readFile(v_head_2095_);
if (lean_obj_tag(v___x_2152_) == 0)
{
lean_object* v_a_2153_; lean_object* v___x_2155_; uint8_t v_isShared_2156_; uint8_t v_isSharedCheck_2196_; 
v_a_2153_ = lean_ctor_get(v___x_2152_, 0);
v_isSharedCheck_2196_ = !lean_is_exclusive(v___x_2152_);
if (v_isSharedCheck_2196_ == 0)
{
v___x_2155_ = v___x_2152_;
v_isShared_2156_ = v_isSharedCheck_2196_;
goto v_resetjp_2154_;
}
else
{
lean_inc(v_a_2153_);
lean_dec(v___x_2152_);
v___x_2155_ = lean_box(0);
v_isShared_2156_ = v_isSharedCheck_2196_;
goto v_resetjp_2154_;
}
v_resetjp_2154_:
{
lean_object* v___x_2157_; 
lean_inc(v_head_2095_);
lean_inc_ref(v_root_2089_);
v___x_2157_ = l_Lean_Toolchain_admitText(v_root_2089_, v_head_2095_, v_a_2153_);
if (lean_obj_tag(v___x_2157_) == 0)
{
lean_object* v_a_2158_; lean_object* v___x_2160_; uint8_t v_isShared_2161_; uint8_t v_isSharedCheck_2187_; 
v_a_2158_ = lean_ctor_get(v___x_2157_, 0);
v_isSharedCheck_2187_ = !lean_is_exclusive(v___x_2157_);
if (v_isSharedCheck_2187_ == 0)
{
v___x_2160_ = v___x_2157_;
v_isShared_2161_ = v_isSharedCheck_2187_;
goto v_resetjp_2159_;
}
else
{
lean_inc(v_a_2158_);
lean_dec(v___x_2157_);
v___x_2160_ = lean_box(0);
v_isShared_2161_ = v_isSharedCheck_2187_;
goto v_resetjp_2159_;
}
v_resetjp_2159_:
{
if (lean_obj_tag(v_a_2158_) == 0)
{
lean_object* v_a_2162_; lean_object* v___x_2164_; uint8_t v_isShared_2165_; uint8_t v_isSharedCheck_2169_; 
lean_del_object(v___x_2160_);
lean_del_object(v___x_2155_);
lean_dec(v_a_2153_);
v_a_2162_ = lean_ctor_get(v_a_2158_, 0);
v_isSharedCheck_2169_ = !lean_is_exclusive(v_a_2158_);
if (v_isSharedCheck_2169_ == 0)
{
v___x_2164_ = v_a_2158_;
v_isShared_2165_ = v_isSharedCheck_2169_;
goto v_resetjp_2163_;
}
else
{
lean_inc(v_a_2162_);
lean_dec(v_a_2158_);
v___x_2164_ = lean_box(0);
v_isShared_2165_ = v_isSharedCheck_2169_;
goto v_resetjp_2163_;
}
v_resetjp_2163_:
{
lean_object* v___x_2167_; 
lean_inc(v_a_2162_);
if (v_isShared_2165_ == 0)
{
v___x_2167_ = v___x_2164_;
goto v_reusejp_2166_;
}
else
{
lean_object* v_reuseFailAlloc_2168_; 
v_reuseFailAlloc_2168_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2168_, 0, v_a_2162_);
v___x_2167_ = v_reuseFailAlloc_2168_;
goto v_reusejp_2166_;
}
v_reusejp_2166_:
{
v___y_2109_ = v_a_2137_;
v_a_2110_ = v___x_2167_;
v_a_2111_ = v_a_2162_;
goto v___jp_2108_;
}
}
}
else
{
lean_object* v_a_2170_; lean_object* v___x_2172_; uint8_t v_isShared_2173_; uint8_t v_isSharedCheck_2186_; 
lean_dec(v_a_2137_);
lean_del_object(v___x_2099_);
v_a_2170_ = lean_ctor_get(v_a_2158_, 0);
v_isSharedCheck_2186_ = !lean_is_exclusive(v_a_2158_);
if (v_isSharedCheck_2186_ == 0)
{
v___x_2172_ = v_a_2158_;
v_isShared_2173_ = v_isSharedCheck_2186_;
goto v_resetjp_2171_;
}
else
{
lean_inc(v_a_2170_);
lean_dec(v_a_2158_);
v___x_2172_ = lean_box(0);
v_isShared_2173_ = v_isSharedCheck_2186_;
goto v_resetjp_2171_;
}
v_resetjp_2171_:
{
lean_object* v_digest_2174_; lean_object* v___x_2175_; lean_object* v___x_2177_; 
v_digest_2174_ = lean_ctor_get(v_a_2170_, 1);
lean_inc_ref(v_digest_2174_);
lean_inc(v_head_2095_);
v___x_2175_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_2175_, 0, v_root_2089_);
lean_ctor_set(v___x_2175_, 1, v_digest_2174_);
lean_ctor_set(v___x_2175_, 2, v_head_2095_);
lean_ctor_set(v___x_2175_, 3, v_a_2153_);
lean_ctor_set(v___x_2175_, 4, v_a_2170_);
lean_ctor_set(v___x_2175_, 5, v___x_2101_);
if (v_isShared_2173_ == 0)
{
lean_ctor_set(v___x_2172_, 0, v___x_2175_);
v___x_2177_ = v___x_2172_;
goto v_reusejp_2176_;
}
else
{
lean_object* v_reuseFailAlloc_2185_; 
v_reuseFailAlloc_2185_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2185_, 0, v___x_2175_);
v___x_2177_ = v_reuseFailAlloc_2185_;
goto v_reusejp_2176_;
}
v_reusejp_2176_:
{
lean_object* v___x_2179_; 
if (v_isShared_2156_ == 0)
{
lean_ctor_set_tag(v___x_2155_, 1);
lean_ctor_set(v___x_2155_, 0, v___x_2177_);
v___x_2179_ = v___x_2155_;
goto v_reusejp_2178_;
}
else
{
lean_object* v_reuseFailAlloc_2184_; 
v_reuseFailAlloc_2184_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2184_, 0, v___x_2177_);
v___x_2179_ = v_reuseFailAlloc_2184_;
goto v_reusejp_2178_;
}
v_reusejp_2178_:
{
lean_object* v___x_2180_; lean_object* v___x_2182_; 
v___x_2180_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2180_, 0, v___x_2179_);
lean_ctor_set(v___x_2180_, 1, v_snd_2097_);
if (v_isShared_2161_ == 0)
{
lean_ctor_set(v___x_2160_, 0, v___x_2180_);
v___x_2182_ = v___x_2160_;
goto v_reusejp_2181_;
}
else
{
lean_object* v_reuseFailAlloc_2183_; 
v_reuseFailAlloc_2183_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2183_, 0, v___x_2180_);
v___x_2182_ = v_reuseFailAlloc_2183_;
goto v_reusejp_2181_;
}
v_reusejp_2181_:
{
return v___x_2182_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_2188_; lean_object* v___x_2190_; uint8_t v_isShared_2191_; uint8_t v_isSharedCheck_2195_; 
lean_del_object(v___x_2155_);
lean_dec(v_a_2153_);
lean_dec(v_a_2137_);
lean_del_object(v___x_2099_);
lean_dec(v_snd_2097_);
lean_dec_ref(v_root_2089_);
v_a_2188_ = lean_ctor_get(v___x_2157_, 0);
v_isSharedCheck_2195_ = !lean_is_exclusive(v___x_2157_);
if (v_isSharedCheck_2195_ == 0)
{
v___x_2190_ = v___x_2157_;
v_isShared_2191_ = v_isSharedCheck_2195_;
goto v_resetjp_2189_;
}
else
{
lean_inc(v_a_2188_);
lean_dec(v___x_2157_);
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
v_reuseFailAlloc_2194_ = lean_alloc_ctor(1, 1, 0);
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
}
}
else
{
lean_object* v_a_2197_; lean_object* v___x_2199_; uint8_t v_isShared_2200_; uint8_t v_isSharedCheck_2206_; 
v_a_2197_ = lean_ctor_get(v___x_2152_, 0);
v_isSharedCheck_2206_ = !lean_is_exclusive(v___x_2152_);
if (v_isSharedCheck_2206_ == 0)
{
v___x_2199_ = v___x_2152_;
v_isShared_2200_ = v_isSharedCheck_2206_;
goto v_resetjp_2198_;
}
else
{
lean_inc(v_a_2197_);
lean_dec(v___x_2152_);
v___x_2199_ = lean_box(0);
v_isShared_2200_ = v_isSharedCheck_2206_;
goto v_resetjp_2198_;
}
v_resetjp_2198_:
{
lean_object* v___x_2201_; lean_object* v___x_2202_; lean_object* v___x_2204_; 
v___x_2201_ = lean_io_error_to_string(v_a_2197_);
lean_inc(v_head_2095_);
v___x_2202_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2202_, 0, v_head_2095_);
lean_ctor_set(v___x_2202_, 1, v___x_2201_);
lean_inc_ref(v___x_2202_);
if (v_isShared_2200_ == 0)
{
lean_ctor_set_tag(v___x_2199_, 0);
lean_ctor_set(v___x_2199_, 0, v___x_2202_);
v___x_2204_ = v___x_2199_;
goto v_reusejp_2203_;
}
else
{
lean_object* v_reuseFailAlloc_2205_; 
v_reuseFailAlloc_2205_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2205_, 0, v___x_2202_);
v___x_2204_ = v_reuseFailAlloc_2205_;
goto v_reusejp_2203_;
}
v_reusejp_2203_:
{
v___y_2109_ = v_a_2137_;
v_a_2110_ = v___x_2204_;
v_a_2111_ = v___x_2202_;
goto v___jp_2108_;
}
}
}
}
}
}
else
{
lean_object* v___x_2207_; 
lean_dec_ref_known(v___x_2136_, 1);
lean_del_object(v___x_2099_);
v___x_2207_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2207_, 0, v___x_2101_);
lean_ctor_set(v___x_2207_, 1, v_snd_2097_);
v_as_x27_2091_ = v_tail_2096_;
v_b_2092_ = v___x_2207_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Toolchain_admitPinned_spec__0_spec__0___redArg___boxed(lean_object* v_root_2229_, lean_object* v___y_2230_, lean_object* v_as_x27_2231_, lean_object* v_b_2232_, lean_object* v___y_2233_){
_start:
{
lean_object* v_res_2234_; 
v_res_2234_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Toolchain_admitPinned_spec__0_spec__0___redArg(v_root_2229_, v___y_2230_, v_as_x27_2231_, v_b_2232_);
lean_dec(v_as_x27_2231_);
lean_dec(v___y_2230_);
return v_res_2234_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Toolchain_admitPinned_spec__0___redArg(lean_object* v_root_2235_, lean_object* v___y_2236_, lean_object* v_as_2237_, lean_object* v_as_x27_2238_, lean_object* v_b_2239_){
_start:
{
if (lean_obj_tag(v_as_x27_2238_) == 0)
{
lean_object* v___x_2241_; 
lean_dec_ref(v_root_2235_);
v___x_2241_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2241_, 0, v_b_2239_);
return v___x_2241_;
}
else
{
lean_object* v_head_2242_; lean_object* v_tail_2243_; lean_object* v_snd_2244_; lean_object* v___x_2246_; uint8_t v_isShared_2247_; uint8_t v_isSharedCheck_2374_; 
v_head_2242_ = lean_ctor_get(v_as_x27_2238_, 0);
v_tail_2243_ = lean_ctor_get(v_as_x27_2238_, 1);
v_snd_2244_ = lean_ctor_get(v_b_2239_, 1);
v_isSharedCheck_2374_ = !lean_is_exclusive(v_b_2239_);
if (v_isSharedCheck_2374_ == 0)
{
lean_object* v_unused_2375_; 
v_unused_2375_ = lean_ctor_get(v_b_2239_, 0);
lean_dec(v_unused_2375_);
v___x_2246_ = v_b_2239_;
v_isShared_2247_ = v_isSharedCheck_2374_;
goto v_resetjp_2245_;
}
else
{
lean_inc(v_snd_2244_);
lean_dec(v_b_2239_);
v___x_2246_ = lean_box(0);
v_isShared_2247_ = v_isSharedCheck_2374_;
goto v_resetjp_2245_;
}
v_resetjp_2245_:
{
lean_object* v___x_2248_; lean_object* v___y_2250_; lean_object* v___y_2256_; lean_object* v_a_2257_; lean_object* v_a_2258_; lean_object* v___x_2356_; 
v___x_2248_ = lean_box(0);
v___x_2356_ = lean_io_metadata(v_head_2242_);
if (lean_obj_tag(v___x_2356_) == 0)
{
lean_object* v_a_2357_; lean_object* v_modified_2358_; uint8_t v_type_2359_; uint8_t v___x_2360_; uint8_t v___x_2361_; 
v_a_2357_ = lean_ctor_get(v___x_2356_, 0);
lean_inc(v_a_2357_);
lean_dec_ref_known(v___x_2356_, 1);
v_modified_2358_ = lean_ctor_get(v_a_2357_, 1);
lean_inc_ref(v_modified_2358_);
v_type_2359_ = lean_ctor_get_uint8(v_a_2357_, sizeof(void*)*3 + 32);
lean_dec(v_a_2357_);
v___x_2360_ = 1;
v___x_2361_ = l_IO_FS_instBEqFileType_beq(v_type_2359_, v___x_2360_);
if (v___x_2361_ == 0)
{
lean_object* v___x_2362_; lean_object* v___x_2363_; 
lean_dec_ref(v_modified_2358_);
lean_del_object(v___x_2246_);
v___x_2362_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2362_, 0, v___x_2248_);
lean_ctor_set(v___x_2362_, 1, v_snd_2244_);
v___x_2363_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Toolchain_admitPinned_spec__0_spec__0___redArg(v_root_2235_, v___y_2236_, v_tail_2243_, v___x_2362_);
return v___x_2363_;
}
else
{
if (lean_obj_tag(v___y_2236_) == 1)
{
lean_object* v_val_2364_; uint8_t v___x_2365_; lean_object* v___x_2366_; lean_object* v___x_2367_; lean_object* v___x_2368_; uint8_t v___x_2369_; 
v_val_2364_ = lean_ctor_get(v___y_2236_, 0);
v___x_2365_ = l_IO_FS_instOrdSystemTime_ord(v_modified_2358_, v_val_2364_);
lean_dec_ref(v_modified_2358_);
v___x_2366_ = lean_box(v___x_2365_);
v___x_2367_ = lean_obj_tag_nat(v___x_2366_);
lean_dec(v___x_2366_);
v___x_2368_ = lean_unsigned_to_nat(0u);
v___x_2369_ = lean_nat_dec_eq(v___x_2367_, v___x_2368_);
if (v___x_2369_ == 0)
{
goto v___jp_2282_;
}
else
{
lean_object* v___x_2370_; lean_object* v___x_2371_; 
lean_del_object(v___x_2246_);
v___x_2370_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2370_, 0, v___x_2248_);
lean_ctor_set(v___x_2370_, 1, v_snd_2244_);
v___x_2371_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Toolchain_admitPinned_spec__0_spec__0___redArg(v_root_2235_, v___y_2236_, v_tail_2243_, v___x_2370_);
return v___x_2371_;
}
}
else
{
lean_dec_ref(v_modified_2358_);
goto v___jp_2282_;
}
}
}
else
{
lean_object* v___x_2372_; lean_object* v___x_2373_; 
lean_dec_ref_known(v___x_2356_, 1);
lean_del_object(v___x_2246_);
v___x_2372_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2372_, 0, v___x_2248_);
lean_ctor_set(v___x_2372_, 1, v_snd_2244_);
v___x_2373_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Toolchain_admitPinned_spec__0_spec__0___redArg(v_root_2235_, v___y_2236_, v_tail_2243_, v___x_2372_);
return v___x_2373_;
}
v___jp_2249_:
{
lean_object* v___x_2252_; 
if (v_isShared_2247_ == 0)
{
lean_ctor_set(v___x_2246_, 1, v___y_2250_);
lean_ctor_set(v___x_2246_, 0, v___x_2248_);
v___x_2252_ = v___x_2246_;
goto v_reusejp_2251_;
}
else
{
lean_object* v_reuseFailAlloc_2254_; 
v_reuseFailAlloc_2254_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2254_, 0, v___x_2248_);
lean_ctor_set(v_reuseFailAlloc_2254_, 1, v___y_2250_);
v___x_2252_ = v_reuseFailAlloc_2254_;
goto v_reusejp_2251_;
}
v_reusejp_2251_:
{
lean_object* v___x_2253_; 
v___x_2253_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Toolchain_admitPinned_spec__0_spec__0___redArg(v_root_2235_, v___y_2236_, v_tail_2243_, v___x_2252_);
return v___x_2253_;
}
}
v___jp_2255_:
{
lean_object* v___x_2259_; lean_object* v___x_2260_; 
v___x_2259_ = lean_unsigned_to_nat(2u);
lean_inc_ref(v_root_2235_);
v___x_2260_ = l_Lean_Toolchain_sameFiles(v_root_2235_, v___y_2256_, v___x_2259_);
lean_dec_ref(v___y_2256_);
if (lean_obj_tag(v___x_2260_) == 0)
{
lean_object* v_a_2261_; lean_object* v___x_2263_; uint8_t v_isShared_2264_; uint8_t v_isSharedCheck_2273_; 
v_a_2261_ = lean_ctor_get(v___x_2260_, 0);
v_isSharedCheck_2273_ = !lean_is_exclusive(v___x_2260_);
if (v_isSharedCheck_2273_ == 0)
{
v___x_2263_ = v___x_2260_;
v_isShared_2264_ = v_isSharedCheck_2273_;
goto v_resetjp_2262_;
}
else
{
lean_inc(v_a_2261_);
lean_dec(v___x_2260_);
v___x_2263_ = lean_box(0);
v_isShared_2264_ = v_isSharedCheck_2273_;
goto v_resetjp_2262_;
}
v_resetjp_2262_:
{
uint8_t v___x_2265_; 
v___x_2265_ = lean_unbox(v_a_2261_);
lean_dec(v_a_2261_);
if (v___x_2265_ == 0)
{
lean_object* v___x_2266_; lean_object* v___x_2267_; lean_object* v___x_2269_; 
lean_dec_ref(v_a_2258_);
lean_del_object(v___x_2246_);
lean_dec_ref(v_root_2235_);
v___x_2266_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2266_, 0, v_a_2257_);
v___x_2267_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2267_, 0, v___x_2266_);
lean_ctor_set(v___x_2267_, 1, v_snd_2244_);
if (v_isShared_2264_ == 0)
{
lean_ctor_set(v___x_2263_, 0, v___x_2267_);
v___x_2269_ = v___x_2263_;
goto v_reusejp_2268_;
}
else
{
lean_object* v_reuseFailAlloc_2270_; 
v_reuseFailAlloc_2270_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2270_, 0, v___x_2267_);
v___x_2269_ = v_reuseFailAlloc_2270_;
goto v_reusejp_2268_;
}
v_reusejp_2268_:
{
return v___x_2269_;
}
}
else
{
lean_del_object(v___x_2263_);
lean_dec_ref(v_a_2257_);
if (lean_obj_tag(v_snd_2244_) == 0)
{
lean_object* v_fst_2271_; lean_object* v___x_2272_; 
v_fst_2271_ = lean_ctor_get(v_a_2258_, 0);
lean_inc(v_fst_2271_);
lean_dec_ref(v_a_2258_);
v___x_2272_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2272_, 0, v_fst_2271_);
v___y_2250_ = v___x_2272_;
goto v___jp_2249_;
}
else
{
lean_dec_ref(v_a_2258_);
v___y_2250_ = v_snd_2244_;
goto v___jp_2249_;
}
}
}
}
else
{
lean_object* v_a_2274_; lean_object* v___x_2276_; uint8_t v_isShared_2277_; uint8_t v_isSharedCheck_2281_; 
lean_dec_ref(v_a_2258_);
lean_dec_ref(v_a_2257_);
lean_del_object(v___x_2246_);
lean_dec(v_snd_2244_);
lean_dec_ref(v_root_2235_);
v_a_2274_ = lean_ctor_get(v___x_2260_, 0);
v_isSharedCheck_2281_ = !lean_is_exclusive(v___x_2260_);
if (v_isSharedCheck_2281_ == 0)
{
v___x_2276_ = v___x_2260_;
v_isShared_2277_ = v_isSharedCheck_2281_;
goto v_resetjp_2275_;
}
else
{
lean_inc(v_a_2274_);
lean_dec(v___x_2260_);
v___x_2276_ = lean_box(0);
v_isShared_2277_ = v_isSharedCheck_2281_;
goto v_resetjp_2275_;
}
v_resetjp_2275_:
{
lean_object* v___x_2279_; 
if (v_isShared_2277_ == 0)
{
v___x_2279_ = v___x_2276_;
goto v_reusejp_2278_;
}
else
{
lean_object* v_reuseFailAlloc_2280_; 
v_reuseFailAlloc_2280_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2280_, 0, v_a_2274_);
v___x_2279_ = v_reuseFailAlloc_2280_;
goto v_reusejp_2278_;
}
v_reusejp_2278_:
{
return v___x_2279_;
}
}
}
}
v___jp_2282_:
{
lean_object* v___x_2283_; 
v___x_2283_ = l_IO_FS_readFile(v_head_2242_);
if (lean_obj_tag(v___x_2283_) == 0)
{
lean_object* v_a_2284_; lean_object* v___x_2285_; lean_object* v___x_2286_; lean_object* v___x_2287_; lean_object* v___x_2288_; lean_object* v___x_2289_; lean_object* v___x_2290_; uint8_t v___x_2291_; 
v_a_2284_ = lean_ctor_get(v___x_2283_, 0);
lean_inc(v_a_2284_);
lean_dec_ref_known(v___x_2283_, 1);
v___x_2285_ = ((lean_object*)(l_Lean_Toolchain_Manifest_parse___closed__0));
v___x_2286_ = lean_unsigned_to_nat(0u);
v___x_2287_ = lean_box(0);
v___x_2288_ = l_String_splitOnAux(v_a_2284_, v___x_2285_, v___x_2286_, v___x_2286_, v___x_2286_, v___x_2287_);
v___x_2289_ = l_List_head_x3f___redArg(v___x_2288_);
lean_dec(v___x_2288_);
v___x_2290_ = ((lean_object*)(l_Lean_Toolchain_checkText___closed__4));
v___x_2291_ = l_instBEqOption_beq___at___00Lean_Toolchain_Manifest_parse_spec__0(v___x_2289_, v___x_2290_);
lean_dec(v___x_2289_);
if (v___x_2291_ == 0)
{
lean_object* v___x_2292_; lean_object* v___x_2293_; 
lean_dec(v_a_2284_);
lean_del_object(v___x_2246_);
v___x_2292_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2292_, 0, v___x_2248_);
lean_ctor_set(v___x_2292_, 1, v_snd_2244_);
v___x_2293_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Toolchain_admitPinned_spec__0_spec__0___redArg(v_root_2235_, v___y_2236_, v_tail_2243_, v___x_2292_);
return v___x_2293_;
}
else
{
lean_object* v___x_2294_; lean_object* v_a_2295_; uint8_t v___x_2296_; 
lean_inc_ref(v_root_2235_);
v___x_2294_ = l_Lean_Toolchain_verifiedOfThisCopy(v_root_2235_, v_head_2242_);
v_a_2295_ = lean_ctor_get(v___x_2294_, 0);
lean_inc(v_a_2295_);
lean_dec_ref(v___x_2294_);
v___x_2296_ = lean_unbox(v_a_2295_);
lean_dec(v_a_2295_);
if (v___x_2296_ == 0)
{
lean_object* v___x_2297_; lean_object* v___x_2298_; 
lean_dec(v_a_2284_);
lean_del_object(v___x_2246_);
v___x_2297_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2297_, 0, v___x_2248_);
lean_ctor_set(v___x_2297_, 1, v_snd_2244_);
v___x_2298_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Toolchain_admitPinned_spec__0_spec__0___redArg(v_root_2235_, v___y_2236_, v_tail_2243_, v___x_2297_);
return v___x_2298_;
}
else
{
lean_object* v___x_2299_; 
v___x_2299_ = l_IO_FS_readFile(v_head_2242_);
if (lean_obj_tag(v___x_2299_) == 0)
{
lean_object* v_a_2300_; lean_object* v___x_2302_; uint8_t v_isShared_2303_; uint8_t v_isSharedCheck_2343_; 
v_a_2300_ = lean_ctor_get(v___x_2299_, 0);
v_isSharedCheck_2343_ = !lean_is_exclusive(v___x_2299_);
if (v_isSharedCheck_2343_ == 0)
{
v___x_2302_ = v___x_2299_;
v_isShared_2303_ = v_isSharedCheck_2343_;
goto v_resetjp_2301_;
}
else
{
lean_inc(v_a_2300_);
lean_dec(v___x_2299_);
v___x_2302_ = lean_box(0);
v_isShared_2303_ = v_isSharedCheck_2343_;
goto v_resetjp_2301_;
}
v_resetjp_2301_:
{
lean_object* v___x_2304_; 
lean_inc(v_head_2242_);
lean_inc_ref(v_root_2235_);
v___x_2304_ = l_Lean_Toolchain_admitText(v_root_2235_, v_head_2242_, v_a_2300_);
if (lean_obj_tag(v___x_2304_) == 0)
{
lean_object* v_a_2305_; lean_object* v___x_2307_; uint8_t v_isShared_2308_; uint8_t v_isSharedCheck_2334_; 
v_a_2305_ = lean_ctor_get(v___x_2304_, 0);
v_isSharedCheck_2334_ = !lean_is_exclusive(v___x_2304_);
if (v_isSharedCheck_2334_ == 0)
{
v___x_2307_ = v___x_2304_;
v_isShared_2308_ = v_isSharedCheck_2334_;
goto v_resetjp_2306_;
}
else
{
lean_inc(v_a_2305_);
lean_dec(v___x_2304_);
v___x_2307_ = lean_box(0);
v_isShared_2308_ = v_isSharedCheck_2334_;
goto v_resetjp_2306_;
}
v_resetjp_2306_:
{
if (lean_obj_tag(v_a_2305_) == 0)
{
lean_object* v_a_2309_; lean_object* v___x_2311_; uint8_t v_isShared_2312_; uint8_t v_isSharedCheck_2316_; 
lean_del_object(v___x_2307_);
lean_del_object(v___x_2302_);
lean_dec(v_a_2300_);
v_a_2309_ = lean_ctor_get(v_a_2305_, 0);
v_isSharedCheck_2316_ = !lean_is_exclusive(v_a_2305_);
if (v_isSharedCheck_2316_ == 0)
{
v___x_2311_ = v_a_2305_;
v_isShared_2312_ = v_isSharedCheck_2316_;
goto v_resetjp_2310_;
}
else
{
lean_inc(v_a_2309_);
lean_dec(v_a_2305_);
v___x_2311_ = lean_box(0);
v_isShared_2312_ = v_isSharedCheck_2316_;
goto v_resetjp_2310_;
}
v_resetjp_2310_:
{
lean_object* v___x_2314_; 
lean_inc(v_a_2309_);
if (v_isShared_2312_ == 0)
{
v___x_2314_ = v___x_2311_;
goto v_reusejp_2313_;
}
else
{
lean_object* v_reuseFailAlloc_2315_; 
v_reuseFailAlloc_2315_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2315_, 0, v_a_2309_);
v___x_2314_ = v_reuseFailAlloc_2315_;
goto v_reusejp_2313_;
}
v_reusejp_2313_:
{
v___y_2256_ = v_a_2284_;
v_a_2257_ = v___x_2314_;
v_a_2258_ = v_a_2309_;
goto v___jp_2255_;
}
}
}
else
{
lean_object* v_a_2317_; lean_object* v___x_2319_; uint8_t v_isShared_2320_; uint8_t v_isSharedCheck_2333_; 
lean_dec(v_a_2284_);
lean_del_object(v___x_2246_);
v_a_2317_ = lean_ctor_get(v_a_2305_, 0);
v_isSharedCheck_2333_ = !lean_is_exclusive(v_a_2305_);
if (v_isSharedCheck_2333_ == 0)
{
v___x_2319_ = v_a_2305_;
v_isShared_2320_ = v_isSharedCheck_2333_;
goto v_resetjp_2318_;
}
else
{
lean_inc(v_a_2317_);
lean_dec(v_a_2305_);
v___x_2319_ = lean_box(0);
v_isShared_2320_ = v_isSharedCheck_2333_;
goto v_resetjp_2318_;
}
v_resetjp_2318_:
{
lean_object* v_digest_2321_; lean_object* v___x_2322_; lean_object* v___x_2324_; 
v_digest_2321_ = lean_ctor_get(v_a_2317_, 1);
lean_inc_ref(v_digest_2321_);
lean_inc(v_head_2242_);
v___x_2322_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_2322_, 0, v_root_2235_);
lean_ctor_set(v___x_2322_, 1, v_digest_2321_);
lean_ctor_set(v___x_2322_, 2, v_head_2242_);
lean_ctor_set(v___x_2322_, 3, v_a_2300_);
lean_ctor_set(v___x_2322_, 4, v_a_2317_);
lean_ctor_set(v___x_2322_, 5, v___x_2248_);
if (v_isShared_2320_ == 0)
{
lean_ctor_set(v___x_2319_, 0, v___x_2322_);
v___x_2324_ = v___x_2319_;
goto v_reusejp_2323_;
}
else
{
lean_object* v_reuseFailAlloc_2332_; 
v_reuseFailAlloc_2332_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2332_, 0, v___x_2322_);
v___x_2324_ = v_reuseFailAlloc_2332_;
goto v_reusejp_2323_;
}
v_reusejp_2323_:
{
lean_object* v___x_2326_; 
if (v_isShared_2303_ == 0)
{
lean_ctor_set_tag(v___x_2302_, 1);
lean_ctor_set(v___x_2302_, 0, v___x_2324_);
v___x_2326_ = v___x_2302_;
goto v_reusejp_2325_;
}
else
{
lean_object* v_reuseFailAlloc_2331_; 
v_reuseFailAlloc_2331_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2331_, 0, v___x_2324_);
v___x_2326_ = v_reuseFailAlloc_2331_;
goto v_reusejp_2325_;
}
v_reusejp_2325_:
{
lean_object* v___x_2327_; lean_object* v___x_2329_; 
v___x_2327_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2327_, 0, v___x_2326_);
lean_ctor_set(v___x_2327_, 1, v_snd_2244_);
if (v_isShared_2308_ == 0)
{
lean_ctor_set(v___x_2307_, 0, v___x_2327_);
v___x_2329_ = v___x_2307_;
goto v_reusejp_2328_;
}
else
{
lean_object* v_reuseFailAlloc_2330_; 
v_reuseFailAlloc_2330_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2330_, 0, v___x_2327_);
v___x_2329_ = v_reuseFailAlloc_2330_;
goto v_reusejp_2328_;
}
v_reusejp_2328_:
{
return v___x_2329_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_2335_; lean_object* v___x_2337_; uint8_t v_isShared_2338_; uint8_t v_isSharedCheck_2342_; 
lean_del_object(v___x_2302_);
lean_dec(v_a_2300_);
lean_dec(v_a_2284_);
lean_del_object(v___x_2246_);
lean_dec(v_snd_2244_);
lean_dec_ref(v_root_2235_);
v_a_2335_ = lean_ctor_get(v___x_2304_, 0);
v_isSharedCheck_2342_ = !lean_is_exclusive(v___x_2304_);
if (v_isSharedCheck_2342_ == 0)
{
v___x_2337_ = v___x_2304_;
v_isShared_2338_ = v_isSharedCheck_2342_;
goto v_resetjp_2336_;
}
else
{
lean_inc(v_a_2335_);
lean_dec(v___x_2304_);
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
else
{
lean_object* v_a_2344_; lean_object* v___x_2346_; uint8_t v_isShared_2347_; uint8_t v_isSharedCheck_2353_; 
v_a_2344_ = lean_ctor_get(v___x_2299_, 0);
v_isSharedCheck_2353_ = !lean_is_exclusive(v___x_2299_);
if (v_isSharedCheck_2353_ == 0)
{
v___x_2346_ = v___x_2299_;
v_isShared_2347_ = v_isSharedCheck_2353_;
goto v_resetjp_2345_;
}
else
{
lean_inc(v_a_2344_);
lean_dec(v___x_2299_);
v___x_2346_ = lean_box(0);
v_isShared_2347_ = v_isSharedCheck_2353_;
goto v_resetjp_2345_;
}
v_resetjp_2345_:
{
lean_object* v___x_2348_; lean_object* v___x_2349_; lean_object* v___x_2351_; 
v___x_2348_ = lean_io_error_to_string(v_a_2344_);
lean_inc(v_head_2242_);
v___x_2349_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2349_, 0, v_head_2242_);
lean_ctor_set(v___x_2349_, 1, v___x_2348_);
lean_inc_ref(v___x_2349_);
if (v_isShared_2347_ == 0)
{
lean_ctor_set_tag(v___x_2346_, 0);
lean_ctor_set(v___x_2346_, 0, v___x_2349_);
v___x_2351_ = v___x_2346_;
goto v_reusejp_2350_;
}
else
{
lean_object* v_reuseFailAlloc_2352_; 
v_reuseFailAlloc_2352_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2352_, 0, v___x_2349_);
v___x_2351_ = v_reuseFailAlloc_2352_;
goto v_reusejp_2350_;
}
v_reusejp_2350_:
{
v___y_2256_ = v_a_2284_;
v_a_2257_ = v___x_2351_;
v_a_2258_ = v___x_2349_;
goto v___jp_2255_;
}
}
}
}
}
}
else
{
lean_object* v___x_2354_; lean_object* v___x_2355_; 
lean_dec_ref_known(v___x_2283_, 1);
lean_del_object(v___x_2246_);
v___x_2354_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2354_, 0, v___x_2248_);
lean_ctor_set(v___x_2354_, 1, v_snd_2244_);
v___x_2355_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Toolchain_admitPinned_spec__0_spec__0___redArg(v_root_2235_, v___y_2236_, v_tail_2243_, v___x_2354_);
return v___x_2355_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Toolchain_admitPinned_spec__0___redArg___boxed(lean_object* v_root_2376_, lean_object* v___y_2377_, lean_object* v_as_2378_, lean_object* v_as_x27_2379_, lean_object* v_b_2380_, lean_object* v___y_2381_){
_start:
{
lean_object* v_res_2382_; 
v_res_2382_ = l_List_forIn_x27_loop___at___00Lean_Toolchain_admitPinned_spec__0___redArg(v_root_2376_, v___y_2377_, v_as_2378_, v_as_x27_2379_, v_b_2380_);
lean_dec(v_as_x27_2379_);
lean_dec(v_as_2378_);
lean_dec(v___y_2377_);
return v_res_2382_;
}
}
LEAN_EXPORT lean_object* l_Lean_Toolchain_admitPinned(lean_object* v_root_2386_, lean_object* v_fallback_2387_, lean_object* v_runLean_2388_){
_start:
{
lean_object* v_file_2391_; lean_object* v_rehashed_x3f_2392_; lean_object* v___y_2445_; lean_object* v_a_2446_; lean_object* v___x_2453_; lean_object* v_own_2454_; lean_object* v___y_2456_; lean_object* v___y_2457_; lean_object* v___y_2514_; lean_object* v___x_2534_; 
v___x_2453_ = ((lean_object*)(l_Lean_Toolchain_verifiedFile___closed__0));
lean_inc_ref_n(v_root_2386_, 2);
v_own_2454_ = l_System_FilePath_join(v_root_2386_, v___x_2453_);
v___x_2534_ = lean_io_realpath(v_root_2386_);
if (lean_obj_tag(v___x_2534_) == 0)
{
lean_object* v_a_2535_; 
v_a_2535_ = lean_ctor_get(v___x_2534_, 0);
lean_inc(v_a_2535_);
lean_dec_ref_known(v___x_2534_, 1);
v___y_2514_ = v_a_2535_;
goto v___jp_2513_;
}
else
{
lean_dec_ref_known(v___x_2534_, 1);
lean_inc_ref(v_root_2386_);
v___y_2514_ = v_root_2386_;
goto v___jp_2513_;
}
v___jp_2390_:
{
lean_object* v___x_2393_; 
v___x_2393_ = l_IO_FS_readFile(v_file_2391_);
if (lean_obj_tag(v___x_2393_) == 0)
{
lean_object* v_a_2394_; lean_object* v___x_2395_; 
v_a_2394_ = lean_ctor_get(v___x_2393_, 0);
lean_inc(v_a_2394_);
lean_dec_ref_known(v___x_2393_, 1);
lean_inc_ref(v_file_2391_);
lean_inc_ref(v_root_2386_);
v___x_2395_ = l_Lean_Toolchain_admitText(v_root_2386_, v_file_2391_, v_a_2394_);
if (lean_obj_tag(v___x_2395_) == 0)
{
lean_object* v_a_2396_; lean_object* v___x_2398_; uint8_t v_isShared_2399_; uint8_t v_isSharedCheck_2424_; 
v_a_2396_ = lean_ctor_get(v___x_2395_, 0);
v_isSharedCheck_2424_ = !lean_is_exclusive(v___x_2395_);
if (v_isSharedCheck_2424_ == 0)
{
v___x_2398_ = v___x_2395_;
v_isShared_2399_ = v_isSharedCheck_2424_;
goto v_resetjp_2397_;
}
else
{
lean_inc(v_a_2396_);
lean_dec(v___x_2395_);
v___x_2398_ = lean_box(0);
v_isShared_2399_ = v_isSharedCheck_2424_;
goto v_resetjp_2397_;
}
v_resetjp_2397_:
{
if (lean_obj_tag(v_a_2396_) == 0)
{
lean_object* v_a_2400_; lean_object* v___x_2402_; uint8_t v_isShared_2403_; uint8_t v_isSharedCheck_2410_; 
lean_dec(v_a_2394_);
lean_dec(v_rehashed_x3f_2392_);
lean_dec_ref(v_file_2391_);
lean_dec_ref(v_root_2386_);
v_a_2400_ = lean_ctor_get(v_a_2396_, 0);
v_isSharedCheck_2410_ = !lean_is_exclusive(v_a_2396_);
if (v_isSharedCheck_2410_ == 0)
{
v___x_2402_ = v_a_2396_;
v_isShared_2403_ = v_isSharedCheck_2410_;
goto v_resetjp_2401_;
}
else
{
lean_inc(v_a_2400_);
lean_dec(v_a_2396_);
v___x_2402_ = lean_box(0);
v_isShared_2403_ = v_isSharedCheck_2410_;
goto v_resetjp_2401_;
}
v_resetjp_2401_:
{
lean_object* v___x_2405_; 
if (v_isShared_2403_ == 0)
{
v___x_2405_ = v___x_2402_;
goto v_reusejp_2404_;
}
else
{
lean_object* v_reuseFailAlloc_2409_; 
v_reuseFailAlloc_2409_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2409_, 0, v_a_2400_);
v___x_2405_ = v_reuseFailAlloc_2409_;
goto v_reusejp_2404_;
}
v_reusejp_2404_:
{
lean_object* v___x_2407_; 
if (v_isShared_2399_ == 0)
{
lean_ctor_set(v___x_2398_, 0, v___x_2405_);
v___x_2407_ = v___x_2398_;
goto v_reusejp_2406_;
}
else
{
lean_object* v_reuseFailAlloc_2408_; 
v_reuseFailAlloc_2408_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2408_, 0, v___x_2405_);
v___x_2407_ = v_reuseFailAlloc_2408_;
goto v_reusejp_2406_;
}
v_reusejp_2406_:
{
return v___x_2407_;
}
}
}
}
else
{
lean_object* v_a_2411_; lean_object* v___x_2413_; uint8_t v_isShared_2414_; uint8_t v_isSharedCheck_2423_; 
v_a_2411_ = lean_ctor_get(v_a_2396_, 0);
v_isSharedCheck_2423_ = !lean_is_exclusive(v_a_2396_);
if (v_isSharedCheck_2423_ == 0)
{
v___x_2413_ = v_a_2396_;
v_isShared_2414_ = v_isSharedCheck_2423_;
goto v_resetjp_2412_;
}
else
{
lean_inc(v_a_2411_);
lean_dec(v_a_2396_);
v___x_2413_ = lean_box(0);
v_isShared_2414_ = v_isSharedCheck_2423_;
goto v_resetjp_2412_;
}
v_resetjp_2412_:
{
lean_object* v_digest_2415_; lean_object* v___x_2416_; lean_object* v___x_2418_; 
v_digest_2415_ = lean_ctor_get(v_a_2411_, 1);
lean_inc_ref(v_digest_2415_);
v___x_2416_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_2416_, 0, v_root_2386_);
lean_ctor_set(v___x_2416_, 1, v_digest_2415_);
lean_ctor_set(v___x_2416_, 2, v_file_2391_);
lean_ctor_set(v___x_2416_, 3, v_a_2394_);
lean_ctor_set(v___x_2416_, 4, v_a_2411_);
lean_ctor_set(v___x_2416_, 5, v_rehashed_x3f_2392_);
if (v_isShared_2414_ == 0)
{
lean_ctor_set(v___x_2413_, 0, v___x_2416_);
v___x_2418_ = v___x_2413_;
goto v_reusejp_2417_;
}
else
{
lean_object* v_reuseFailAlloc_2422_; 
v_reuseFailAlloc_2422_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2422_, 0, v___x_2416_);
v___x_2418_ = v_reuseFailAlloc_2422_;
goto v_reusejp_2417_;
}
v_reusejp_2417_:
{
lean_object* v___x_2420_; 
if (v_isShared_2399_ == 0)
{
lean_ctor_set(v___x_2398_, 0, v___x_2418_);
v___x_2420_ = v___x_2398_;
goto v_reusejp_2419_;
}
else
{
lean_object* v_reuseFailAlloc_2421_; 
v_reuseFailAlloc_2421_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2421_, 0, v___x_2418_);
v___x_2420_ = v_reuseFailAlloc_2421_;
goto v_reusejp_2419_;
}
v_reusejp_2419_:
{
return v___x_2420_;
}
}
}
}
}
}
else
{
lean_object* v_a_2425_; lean_object* v___x_2427_; uint8_t v_isShared_2428_; uint8_t v_isSharedCheck_2432_; 
lean_dec(v_a_2394_);
lean_dec(v_rehashed_x3f_2392_);
lean_dec_ref(v_file_2391_);
lean_dec_ref(v_root_2386_);
v_a_2425_ = lean_ctor_get(v___x_2395_, 0);
v_isSharedCheck_2432_ = !lean_is_exclusive(v___x_2395_);
if (v_isSharedCheck_2432_ == 0)
{
v___x_2427_ = v___x_2395_;
v_isShared_2428_ = v_isSharedCheck_2432_;
goto v_resetjp_2426_;
}
else
{
lean_inc(v_a_2425_);
lean_dec(v___x_2395_);
v___x_2427_ = lean_box(0);
v_isShared_2428_ = v_isSharedCheck_2432_;
goto v_resetjp_2426_;
}
v_resetjp_2426_:
{
lean_object* v___x_2430_; 
if (v_isShared_2428_ == 0)
{
v___x_2430_ = v___x_2427_;
goto v_reusejp_2429_;
}
else
{
lean_object* v_reuseFailAlloc_2431_; 
v_reuseFailAlloc_2431_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2431_, 0, v_a_2425_);
v___x_2430_ = v_reuseFailAlloc_2431_;
goto v_reusejp_2429_;
}
v_reusejp_2429_:
{
return v___x_2430_;
}
}
}
}
else
{
lean_object* v_a_2433_; lean_object* v___x_2435_; uint8_t v_isShared_2436_; uint8_t v_isSharedCheck_2443_; 
lean_dec(v_rehashed_x3f_2392_);
lean_dec_ref(v_root_2386_);
v_a_2433_ = lean_ctor_get(v___x_2393_, 0);
v_isSharedCheck_2443_ = !lean_is_exclusive(v___x_2393_);
if (v_isSharedCheck_2443_ == 0)
{
v___x_2435_ = v___x_2393_;
v_isShared_2436_ = v_isSharedCheck_2443_;
goto v_resetjp_2434_;
}
else
{
lean_inc(v_a_2433_);
lean_dec(v___x_2393_);
v___x_2435_ = lean_box(0);
v_isShared_2436_ = v_isSharedCheck_2443_;
goto v_resetjp_2434_;
}
v_resetjp_2434_:
{
lean_object* v___x_2437_; lean_object* v___x_2438_; lean_object* v___x_2439_; lean_object* v___x_2441_; 
v___x_2437_ = lean_io_error_to_string(v_a_2433_);
v___x_2438_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2438_, 0, v_file_2391_);
lean_ctor_set(v___x_2438_, 1, v___x_2437_);
v___x_2439_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2439_, 0, v___x_2438_);
if (v_isShared_2436_ == 0)
{
lean_ctor_set_tag(v___x_2435_, 0);
lean_ctor_set(v___x_2435_, 0, v___x_2439_);
v___x_2441_ = v___x_2435_;
goto v_reusejp_2440_;
}
else
{
lean_object* v_reuseFailAlloc_2442_; 
v_reuseFailAlloc_2442_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2442_, 0, v___x_2439_);
v___x_2441_ = v_reuseFailAlloc_2442_;
goto v_reusejp_2440_;
}
v_reusejp_2440_:
{
return v___x_2441_;
}
}
}
}
v___jp_2444_:
{
lean_object* v___x_2447_; lean_object* v___x_2448_; lean_object* v___x_2449_; lean_object* v___x_2450_; lean_object* v___x_2451_; lean_object* v___x_2452_; 
v___x_2447_ = ((lean_object*)(l_Lean_Toolchain_verify___closed__1));
v___x_2448_ = lean_io_error_to_string(v_a_2446_);
v___x_2449_ = lean_string_append(v___x_2447_, v___x_2448_);
lean_dec_ref(v___x_2448_);
v___x_2450_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2450_, 0, v___y_2445_);
lean_ctor_set(v___x_2450_, 1, v___x_2449_);
v___x_2451_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2451_, 0, v___x_2450_);
v___x_2452_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2452_, 0, v___x_2451_);
return v___x_2452_;
}
v___jp_2455_:
{
lean_object* v___x_2458_; lean_object* v___x_2459_; lean_object* v___x_2460_; lean_object* v___x_2461_; lean_object* v___x_2462_; 
v___x_2458_ = lean_box(0);
lean_inc_ref(v___y_2456_);
v___x_2459_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2459_, 0, v___y_2456_);
lean_ctor_set(v___x_2459_, 1, v___x_2458_);
lean_inc_ref(v_own_2454_);
v___x_2460_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2460_, 0, v_own_2454_);
lean_ctor_set(v___x_2460_, 1, v___x_2459_);
v___x_2461_ = ((lean_object*)(l_Lean_Toolchain_admitPinned___closed__0));
lean_inc_ref(v_root_2386_);
v___x_2462_ = l_List_forIn_x27_loop___at___00Lean_Toolchain_admitPinned_spec__0___redArg(v_root_2386_, v___y_2457_, v___x_2460_, v___x_2460_, v___x_2461_);
lean_dec_ref_known(v___x_2460_, 2);
lean_dec(v___y_2457_);
if (lean_obj_tag(v___x_2462_) == 0)
{
lean_object* v_a_2463_; lean_object* v___x_2465_; uint8_t v_isShared_2466_; uint8_t v_isSharedCheck_2504_; 
v_a_2463_ = lean_ctor_get(v___x_2462_, 0);
v_isSharedCheck_2504_ = !lean_is_exclusive(v___x_2462_);
if (v_isSharedCheck_2504_ == 0)
{
v___x_2465_ = v___x_2462_;
v_isShared_2466_ = v_isSharedCheck_2504_;
goto v_resetjp_2464_;
}
else
{
lean_inc(v_a_2463_);
lean_dec(v___x_2462_);
v___x_2465_ = lean_box(0);
v_isShared_2466_ = v_isSharedCheck_2504_;
goto v_resetjp_2464_;
}
v_resetjp_2464_:
{
lean_object* v_fst_2467_; 
v_fst_2467_ = lean_ctor_get(v_a_2463_, 0);
if (lean_obj_tag(v_fst_2467_) == 0)
{
lean_object* v_snd_2468_; lean_object* v___x_2469_; 
lean_del_object(v___x_2465_);
v_snd_2468_ = lean_ctor_get(v_a_2463_, 1);
lean_inc(v_snd_2468_);
lean_dec(v_a_2463_);
lean_inc_ref(v_root_2386_);
v___x_2469_ = l_Lean_Toolchain_verifiedLines(v_root_2386_, v_runLean_2388_);
if (lean_obj_tag(v___x_2469_) == 0)
{
lean_object* v_a_2470_; lean_object* v___x_2472_; uint8_t v_isShared_2473_; uint8_t v_isSharedCheck_2491_; 
v_a_2470_ = lean_ctor_get(v___x_2469_, 0);
v_isSharedCheck_2491_ = !lean_is_exclusive(v___x_2469_);
if (v_isSharedCheck_2491_ == 0)
{
v___x_2472_ = v___x_2469_;
v_isShared_2473_ = v_isSharedCheck_2491_;
goto v_resetjp_2471_;
}
else
{
lean_inc(v_a_2470_);
lean_dec(v___x_2469_);
v___x_2472_ = lean_box(0);
v_isShared_2473_ = v_isSharedCheck_2491_;
goto v_resetjp_2471_;
}
v_resetjp_2471_:
{
if (lean_obj_tag(v_a_2470_) == 0)
{
lean_object* v_a_2474_; lean_object* v___x_2476_; uint8_t v_isShared_2477_; uint8_t v_isSharedCheck_2484_; 
lean_dec(v_snd_2468_);
lean_dec_ref(v___y_2456_);
lean_dec_ref(v_own_2454_);
lean_dec_ref(v_fallback_2387_);
lean_dec_ref(v_root_2386_);
v_a_2474_ = lean_ctor_get(v_a_2470_, 0);
v_isSharedCheck_2484_ = !lean_is_exclusive(v_a_2470_);
if (v_isSharedCheck_2484_ == 0)
{
v___x_2476_ = v_a_2470_;
v_isShared_2477_ = v_isSharedCheck_2484_;
goto v_resetjp_2475_;
}
else
{
lean_inc(v_a_2474_);
lean_dec(v_a_2470_);
v___x_2476_ = lean_box(0);
v_isShared_2477_ = v_isSharedCheck_2484_;
goto v_resetjp_2475_;
}
v_resetjp_2475_:
{
lean_object* v___x_2479_; 
if (v_isShared_2477_ == 0)
{
v___x_2479_ = v___x_2476_;
goto v_reusejp_2478_;
}
else
{
lean_object* v_reuseFailAlloc_2483_; 
v_reuseFailAlloc_2483_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2483_, 0, v_a_2474_);
v___x_2479_ = v_reuseFailAlloc_2483_;
goto v_reusejp_2478_;
}
v_reusejp_2478_:
{
lean_object* v___x_2481_; 
if (v_isShared_2473_ == 0)
{
lean_ctor_set(v___x_2472_, 0, v___x_2479_);
v___x_2481_ = v___x_2472_;
goto v_reusejp_2480_;
}
else
{
lean_object* v_reuseFailAlloc_2482_; 
v_reuseFailAlloc_2482_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2482_, 0, v___x_2479_);
v___x_2481_ = v_reuseFailAlloc_2482_;
goto v_reusejp_2480_;
}
v_reusejp_2480_:
{
return v___x_2481_;
}
}
}
}
else
{
lean_object* v_a_2485_; lean_object* v___x_2486_; 
lean_del_object(v___x_2472_);
v_a_2485_ = lean_ctor_get(v_a_2470_, 0);
lean_inc_n(v_a_2485_, 2);
lean_dec_ref_known(v_a_2470_, 1);
lean_inc_ref(v_own_2454_);
v___x_2486_ = l_Lean_Toolchain_writeVerified(v_a_2485_, v_own_2454_);
if (lean_obj_tag(v___x_2486_) == 0)
{
lean_dec_ref_known(v___x_2486_, 1);
lean_dec(v_a_2485_);
lean_dec_ref(v___y_2456_);
lean_dec_ref(v_fallback_2387_);
v_file_2391_ = v_own_2454_;
v_rehashed_x3f_2392_ = v_snd_2468_;
goto v___jp_2390_;
}
else
{
lean_object* v___x_2487_; 
lean_dec_ref_known(v___x_2486_, 1);
lean_dec_ref(v_own_2454_);
v___x_2487_ = l_IO_FS_createDirAll(v_fallback_2387_);
if (lean_obj_tag(v___x_2487_) == 0)
{
lean_object* v___x_2488_; 
lean_dec_ref_known(v___x_2487_, 1);
lean_inc_ref(v___y_2456_);
v___x_2488_ = l_Lean_Toolchain_writeVerified(v_a_2485_, v___y_2456_);
if (lean_obj_tag(v___x_2488_) == 0)
{
lean_dec_ref_known(v___x_2488_, 1);
v_file_2391_ = v___y_2456_;
v_rehashed_x3f_2392_ = v_snd_2468_;
goto v___jp_2390_;
}
else
{
lean_object* v_a_2489_; 
lean_dec(v_snd_2468_);
lean_dec_ref(v_root_2386_);
v_a_2489_ = lean_ctor_get(v___x_2488_, 0);
lean_inc(v_a_2489_);
lean_dec_ref_known(v___x_2488_, 1);
v___y_2445_ = v___y_2456_;
v_a_2446_ = v_a_2489_;
goto v___jp_2444_;
}
}
else
{
lean_object* v_a_2490_; 
lean_dec(v_a_2485_);
lean_dec(v_snd_2468_);
lean_dec_ref(v_root_2386_);
v_a_2490_ = lean_ctor_get(v___x_2487_, 0);
lean_inc(v_a_2490_);
lean_dec_ref_known(v___x_2487_, 1);
v___y_2445_ = v___y_2456_;
v_a_2446_ = v_a_2490_;
goto v___jp_2444_;
}
}
}
}
}
else
{
lean_object* v_a_2492_; lean_object* v___x_2494_; uint8_t v_isShared_2495_; uint8_t v_isSharedCheck_2499_; 
lean_dec(v_snd_2468_);
lean_dec_ref(v___y_2456_);
lean_dec_ref(v_own_2454_);
lean_dec_ref(v_fallback_2387_);
lean_dec_ref(v_root_2386_);
v_a_2492_ = lean_ctor_get(v___x_2469_, 0);
v_isSharedCheck_2499_ = !lean_is_exclusive(v___x_2469_);
if (v_isSharedCheck_2499_ == 0)
{
v___x_2494_ = v___x_2469_;
v_isShared_2495_ = v_isSharedCheck_2499_;
goto v_resetjp_2493_;
}
else
{
lean_inc(v_a_2492_);
lean_dec(v___x_2469_);
v___x_2494_ = lean_box(0);
v_isShared_2495_ = v_isSharedCheck_2499_;
goto v_resetjp_2493_;
}
v_resetjp_2493_:
{
lean_object* v___x_2497_; 
if (v_isShared_2495_ == 0)
{
v___x_2497_ = v___x_2494_;
goto v_reusejp_2496_;
}
else
{
lean_object* v_reuseFailAlloc_2498_; 
v_reuseFailAlloc_2498_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2498_, 0, v_a_2492_);
v___x_2497_ = v_reuseFailAlloc_2498_;
goto v_reusejp_2496_;
}
v_reusejp_2496_:
{
return v___x_2497_;
}
}
}
}
else
{
lean_object* v_val_2500_; lean_object* v___x_2502_; 
lean_inc_ref(v_fst_2467_);
lean_dec(v_a_2463_);
lean_dec_ref(v___y_2456_);
lean_dec_ref(v_own_2454_);
lean_dec_ref(v_runLean_2388_);
lean_dec_ref(v_fallback_2387_);
lean_dec_ref(v_root_2386_);
v_val_2500_ = lean_ctor_get(v_fst_2467_, 0);
lean_inc(v_val_2500_);
lean_dec_ref_known(v_fst_2467_, 1);
if (v_isShared_2466_ == 0)
{
lean_ctor_set(v___x_2465_, 0, v_val_2500_);
v___x_2502_ = v___x_2465_;
goto v_reusejp_2501_;
}
else
{
lean_object* v_reuseFailAlloc_2503_; 
v_reuseFailAlloc_2503_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2503_, 0, v_val_2500_);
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
else
{
lean_object* v_a_2505_; lean_object* v___x_2507_; uint8_t v_isShared_2508_; uint8_t v_isSharedCheck_2512_; 
lean_dec_ref(v___y_2456_);
lean_dec_ref(v_own_2454_);
lean_dec_ref(v_runLean_2388_);
lean_dec_ref(v_fallback_2387_);
lean_dec_ref(v_root_2386_);
v_a_2505_ = lean_ctor_get(v___x_2462_, 0);
v_isSharedCheck_2512_ = !lean_is_exclusive(v___x_2462_);
if (v_isSharedCheck_2512_ == 0)
{
v___x_2507_ = v___x_2462_;
v_isShared_2508_ = v_isSharedCheck_2512_;
goto v_resetjp_2506_;
}
else
{
lean_inc(v_a_2505_);
lean_dec(v___x_2462_);
v___x_2507_ = lean_box(0);
v_isShared_2508_ = v_isSharedCheck_2512_;
goto v_resetjp_2506_;
}
v_resetjp_2506_:
{
lean_object* v___x_2510_; 
if (v_isShared_2508_ == 0)
{
v___x_2510_ = v___x_2507_;
goto v_reusejp_2509_;
}
else
{
lean_object* v_reuseFailAlloc_2511_; 
v_reuseFailAlloc_2511_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2511_, 0, v_a_2505_);
v___x_2510_ = v_reuseFailAlloc_2511_;
goto v_reusejp_2509_;
}
v_reusejp_2509_:
{
return v___x_2510_;
}
}
}
}
v___jp_2513_:
{
uint64_t v___x_2515_; lean_object* v___x_2516_; lean_object* v___x_2517_; lean_object* v___x_2518_; lean_object* v___x_2519_; lean_object* v___x_2520_; lean_object* v___x_2521_; lean_object* v___x_2522_; lean_object* v___x_2523_; 
v___x_2515_ = lean_string_hash(v___y_2514_);
lean_dec_ref(v___y_2514_);
v___x_2516_ = lean_uint64_to_nat(v___x_2515_);
v___x_2517_ = l_Nat_reprFast(v___x_2516_);
v___x_2518_ = ((lean_object*)(l_Lean_Toolchain_admitPinned___closed__1));
v___x_2519_ = lean_string_append(v___x_2517_, v___x_2518_);
lean_inc_ref(v_fallback_2387_);
v___x_2520_ = l_System_FilePath_join(v_fallback_2387_, v___x_2519_);
v___x_2521_ = ((lean_object*)(l_Lean_Toolchain_manifestFile___closed__0));
lean_inc_ref(v_root_2386_);
v___x_2522_ = l_System_FilePath_join(v_root_2386_, v___x_2521_);
v___x_2523_ = lean_io_metadata(v___x_2522_);
lean_dec_ref(v___x_2522_);
if (lean_obj_tag(v___x_2523_) == 0)
{
lean_object* v_a_2524_; lean_object* v___x_2526_; uint8_t v_isShared_2527_; uint8_t v_isSharedCheck_2532_; 
v_a_2524_ = lean_ctor_get(v___x_2523_, 0);
v_isSharedCheck_2532_ = !lean_is_exclusive(v___x_2523_);
if (v_isSharedCheck_2532_ == 0)
{
v___x_2526_ = v___x_2523_;
v_isShared_2527_ = v_isSharedCheck_2532_;
goto v_resetjp_2525_;
}
else
{
lean_inc(v_a_2524_);
lean_dec(v___x_2523_);
v___x_2526_ = lean_box(0);
v_isShared_2527_ = v_isSharedCheck_2532_;
goto v_resetjp_2525_;
}
v_resetjp_2525_:
{
lean_object* v_modified_2528_; lean_object* v___x_2530_; 
v_modified_2528_ = lean_ctor_get(v_a_2524_, 1);
lean_inc_ref(v_modified_2528_);
lean_dec(v_a_2524_);
if (v_isShared_2527_ == 0)
{
lean_ctor_set_tag(v___x_2526_, 1);
lean_ctor_set(v___x_2526_, 0, v_modified_2528_);
v___x_2530_ = v___x_2526_;
goto v_reusejp_2529_;
}
else
{
lean_object* v_reuseFailAlloc_2531_; 
v_reuseFailAlloc_2531_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2531_, 0, v_modified_2528_);
v___x_2530_ = v_reuseFailAlloc_2531_;
goto v_reusejp_2529_;
}
v_reusejp_2529_:
{
v___y_2456_ = v___x_2520_;
v___y_2457_ = v___x_2530_;
goto v___jp_2455_;
}
}
}
else
{
lean_object* v___x_2533_; 
lean_dec_ref_known(v___x_2523_, 1);
v___x_2533_ = lean_box(0);
v___y_2456_ = v___x_2520_;
v___y_2457_ = v___x_2533_;
goto v___jp_2455_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Toolchain_admitPinned___boxed(lean_object* v_root_2536_, lean_object* v_fallback_2537_, lean_object* v_runLean_2538_, lean_object* v_a_2539_){
_start:
{
lean_object* v_res_2540_; 
v_res_2540_ = l_Lean_Toolchain_admitPinned(v_root_2536_, v_fallback_2537_, v_runLean_2538_);
return v_res_2540_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Toolchain_admitPinned_spec__0(lean_object* v_root_2541_, lean_object* v___y_2542_, lean_object* v_as_2543_, lean_object* v_as_x27_2544_, lean_object* v_b_2545_, lean_object* v_a_2546_){
_start:
{
lean_object* v___x_2548_; 
v___x_2548_ = l_List_forIn_x27_loop___at___00Lean_Toolchain_admitPinned_spec__0___redArg(v_root_2541_, v___y_2542_, v_as_2543_, v_as_x27_2544_, v_b_2545_);
return v___x_2548_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Toolchain_admitPinned_spec__0___boxed(lean_object* v_root_2549_, lean_object* v___y_2550_, lean_object* v_as_2551_, lean_object* v_as_x27_2552_, lean_object* v_b_2553_, lean_object* v_a_2554_, lean_object* v___y_2555_){
_start:
{
lean_object* v_res_2556_; 
v_res_2556_ = l_List_forIn_x27_loop___at___00Lean_Toolchain_admitPinned_spec__0(v_root_2549_, v___y_2550_, v_as_2551_, v_as_x27_2552_, v_b_2553_, v_a_2554_);
lean_dec(v_as_x27_2552_);
lean_dec(v_as_2551_);
lean_dec(v___y_2550_);
return v_res_2556_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Toolchain_admitPinned_spec__0_spec__0(lean_object* v_root_2557_, lean_object* v___y_2558_, lean_object* v_as_2559_, lean_object* v_as_x27_2560_, lean_object* v_b_2561_, lean_object* v_a_2562_){
_start:
{
lean_object* v___x_2564_; 
v___x_2564_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Toolchain_admitPinned_spec__0_spec__0___redArg(v_root_2557_, v___y_2558_, v_as_x27_2560_, v_b_2561_);
return v___x_2564_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Toolchain_admitPinned_spec__0_spec__0___boxed(lean_object* v_root_2565_, lean_object* v___y_2566_, lean_object* v_as_2567_, lean_object* v_as_x27_2568_, lean_object* v_b_2569_, lean_object* v_a_2570_, lean_object* v___y_2571_){
_start:
{
lean_object* v_res_2572_; 
v_res_2572_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_Toolchain_admitPinned_spec__0_spec__0(v_root_2565_, v___y_2566_, v_as_2567_, v_as_x27_2568_, v_b_2569_, v_a_2570_);
lean_dec(v_as_x27_2568_);
lean_dec(v_as_2567_);
lean_dec(v___y_2566_);
return v_res_2572_;
}
}
LEAN_EXPORT lean_object* l_Lean_Toolchain_admitAgainst(lean_object* v_pin_2576_, lean_object* v_runLean_2577_){
_start:
{
lean_object* v_root_2579_; lean_object* v_digest_2580_; lean_object* v_verified_2581_; lean_object* v_text_2582_; lean_object* v_manifest_2583_; lean_object* v___x_2584_; lean_object* v_a_2585_; lean_object* v___x_2587_; uint8_t v_isShared_2588_; uint8_t v_isSharedCheck_2744_; 
v_root_2579_ = lean_ctor_get(v_pin_2576_, 0);
v_digest_2580_ = lean_ctor_get(v_pin_2576_, 1);
v_verified_2581_ = lean_ctor_get(v_pin_2576_, 2);
v_text_2582_ = lean_ctor_get(v_pin_2576_, 3);
v_manifest_2583_ = lean_ctor_get(v_pin_2576_, 4);
lean_inc_ref(v_root_2579_);
v___x_2584_ = l_Lean_Toolchain_readCompilerDigest(v_root_2579_);
v_a_2585_ = lean_ctor_get(v___x_2584_, 0);
v_isSharedCheck_2744_ = !lean_is_exclusive(v___x_2584_);
if (v_isSharedCheck_2744_ == 0)
{
v___x_2587_ = v___x_2584_;
v_isShared_2588_ = v_isSharedCheck_2744_;
goto v_resetjp_2586_;
}
else
{
lean_inc(v_a_2585_);
lean_dec(v___x_2584_);
v___x_2587_ = lean_box(0);
v_isShared_2588_ = v_isSharedCheck_2744_;
goto v_resetjp_2586_;
}
v_resetjp_2586_:
{
if (lean_obj_tag(v_a_2585_) == 0)
{
lean_object* v_a_2589_; lean_object* v___x_2591_; uint8_t v_isShared_2592_; uint8_t v_isSharedCheck_2602_; 
lean_inc_ref(v_root_2579_);
lean_dec_ref(v_runLean_2577_);
lean_dec_ref(v_pin_2576_);
v_a_2589_ = lean_ctor_get(v_a_2585_, 0);
v_isSharedCheck_2602_ = !lean_is_exclusive(v_a_2585_);
if (v_isSharedCheck_2602_ == 0)
{
v___x_2591_ = v_a_2585_;
v_isShared_2592_ = v_isSharedCheck_2602_;
goto v_resetjp_2590_;
}
else
{
lean_inc(v_a_2589_);
lean_dec(v_a_2585_);
v___x_2591_ = lean_box(0);
v_isShared_2592_ = v_isSharedCheck_2602_;
goto v_resetjp_2590_;
}
v_resetjp_2590_:
{
lean_object* v___x_2593_; lean_object* v___x_2594_; lean_object* v___x_2595_; lean_object* v___x_2597_; 
v___x_2593_ = ((lean_object*)(l_Lean_Toolchain_digestFile___closed__0));
v___x_2594_ = l_System_FilePath_join(v_root_2579_, v___x_2593_);
v___x_2595_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2595_, 0, v___x_2594_);
lean_ctor_set(v___x_2595_, 1, v_a_2589_);
if (v_isShared_2592_ == 0)
{
lean_ctor_set(v___x_2591_, 0, v___x_2595_);
v___x_2597_ = v___x_2591_;
goto v_reusejp_2596_;
}
else
{
lean_object* v_reuseFailAlloc_2601_; 
v_reuseFailAlloc_2601_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2601_, 0, v___x_2595_);
v___x_2597_ = v_reuseFailAlloc_2601_;
goto v_reusejp_2596_;
}
v_reusejp_2596_:
{
lean_object* v___x_2599_; 
if (v_isShared_2588_ == 0)
{
lean_ctor_set(v___x_2587_, 0, v___x_2597_);
v___x_2599_ = v___x_2587_;
goto v_reusejp_2598_;
}
else
{
lean_object* v_reuseFailAlloc_2600_; 
v_reuseFailAlloc_2600_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2600_, 0, v___x_2597_);
v___x_2599_ = v_reuseFailAlloc_2600_;
goto v_reusejp_2598_;
}
v_reusejp_2598_:
{
return v___x_2599_;
}
}
}
}
else
{
lean_object* v_a_2603_; lean_object* v___x_2605_; uint8_t v_isShared_2606_; uint8_t v_isSharedCheck_2743_; 
v_a_2603_ = lean_ctor_get(v_a_2585_, 0);
v_isSharedCheck_2743_ = !lean_is_exclusive(v_a_2585_);
if (v_isSharedCheck_2743_ == 0)
{
v___x_2605_ = v_a_2585_;
v_isShared_2606_ = v_isSharedCheck_2743_;
goto v_resetjp_2604_;
}
else
{
lean_inc(v_a_2603_);
lean_dec(v_a_2585_);
v___x_2605_ = lean_box(0);
v_isShared_2606_ = v_isSharedCheck_2743_;
goto v_resetjp_2604_;
}
v_resetjp_2604_:
{
uint8_t v___x_2607_; 
v___x_2607_ = lean_string_dec_eq(v_a_2603_, v_digest_2580_);
if (v___x_2607_ == 0)
{
lean_object* v___x_2608_; lean_object* v___x_2609_; lean_object* v___x_2610_; lean_object* v___x_2611_; lean_object* v___x_2612_; lean_object* v___x_2613_; lean_object* v___x_2614_; lean_object* v___x_2615_; lean_object* v___x_2616_; lean_object* v___x_2617_; lean_object* v___x_2619_; 
lean_inc_ref(v_digest_2580_);
lean_inc_ref(v_root_2579_);
lean_dec_ref(v_runLean_2577_);
lean_dec_ref(v_pin_2576_);
v___x_2608_ = ((lean_object*)(l_Lean_Toolchain_digestFile___closed__0));
v___x_2609_ = l_System_FilePath_join(v_root_2579_, v___x_2608_);
v___x_2610_ = ((lean_object*)(l_Lean_Toolchain_admitAgainst___closed__0));
v___x_2611_ = lean_string_append(v___x_2610_, v_a_2603_);
lean_dec(v_a_2603_);
v___x_2612_ = ((lean_object*)(l_Lean_Toolchain_admitAgainst___closed__1));
v___x_2613_ = lean_string_append(v___x_2611_, v___x_2612_);
v___x_2614_ = lean_string_append(v___x_2613_, v_digest_2580_);
lean_dec_ref(v_digest_2580_);
v___x_2615_ = ((lean_object*)(l_Lean_Toolchain_admitAgainst___closed__2));
v___x_2616_ = lean_string_append(v___x_2614_, v___x_2615_);
v___x_2617_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2617_, 0, v___x_2609_);
lean_ctor_set(v___x_2617_, 1, v___x_2616_);
if (v_isShared_2606_ == 0)
{
lean_ctor_set_tag(v___x_2605_, 0);
lean_ctor_set(v___x_2605_, 0, v___x_2617_);
v___x_2619_ = v___x_2605_;
goto v_reusejp_2618_;
}
else
{
lean_object* v_reuseFailAlloc_2623_; 
v_reuseFailAlloc_2623_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2623_, 0, v___x_2617_);
v___x_2619_ = v_reuseFailAlloc_2623_;
goto v_reusejp_2618_;
}
v_reusejp_2618_:
{
lean_object* v___x_2621_; 
if (v_isShared_2588_ == 0)
{
lean_ctor_set(v___x_2587_, 0, v___x_2619_);
v___x_2621_ = v___x_2587_;
goto v_reusejp_2620_;
}
else
{
lean_object* v_reuseFailAlloc_2622_; 
v_reuseFailAlloc_2622_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2622_, 0, v___x_2619_);
v___x_2621_ = v_reuseFailAlloc_2622_;
goto v_reusejp_2620_;
}
v_reusejp_2620_:
{
return v___x_2621_;
}
}
}
else
{
lean_object* v___x_2624_; 
lean_del_object(v___x_2605_);
lean_dec(v_a_2603_);
lean_del_object(v___x_2587_);
lean_inc_ref(v_verified_2581_);
lean_inc_ref(v_root_2579_);
v___x_2624_ = l_Lean_Toolchain_checkText(v_root_2579_, v_verified_2581_, v_text_2582_);
if (lean_obj_tag(v___x_2624_) == 0)
{
lean_object* v_a_2625_; lean_object* v___x_2627_; uint8_t v_isShared_2628_; uint8_t v_isSharedCheck_2734_; 
v_a_2625_ = lean_ctor_get(v___x_2624_, 0);
v_isSharedCheck_2734_ = !lean_is_exclusive(v___x_2624_);
if (v_isSharedCheck_2734_ == 0)
{
v___x_2627_ = v___x_2624_;
v_isShared_2628_ = v_isSharedCheck_2734_;
goto v_resetjp_2626_;
}
else
{
lean_inc(v_a_2625_);
lean_dec(v___x_2624_);
v___x_2627_ = lean_box(0);
v_isShared_2628_ = v_isSharedCheck_2734_;
goto v_resetjp_2626_;
}
v_resetjp_2626_:
{
if (lean_obj_tag(v_a_2625_) == 0)
{
lean_object* v___x_2630_; uint8_t v_isShared_2631_; uint8_t v_isSharedCheck_2716_; 
lean_inc_ref(v_manifest_2583_);
lean_inc_ref(v_text_2582_);
lean_inc_ref(v_verified_2581_);
lean_inc_ref(v_digest_2580_);
lean_inc_ref(v_root_2579_);
lean_del_object(v___x_2627_);
v_isSharedCheck_2716_ = !lean_is_exclusive(v_pin_2576_);
if (v_isSharedCheck_2716_ == 0)
{
lean_object* v_unused_2717_; lean_object* v_unused_2718_; lean_object* v_unused_2719_; lean_object* v_unused_2720_; lean_object* v_unused_2721_; lean_object* v_unused_2722_; 
v_unused_2717_ = lean_ctor_get(v_pin_2576_, 5);
lean_dec(v_unused_2717_);
v_unused_2718_ = lean_ctor_get(v_pin_2576_, 4);
lean_dec(v_unused_2718_);
v_unused_2719_ = lean_ctor_get(v_pin_2576_, 3);
lean_dec(v_unused_2719_);
v_unused_2720_ = lean_ctor_get(v_pin_2576_, 2);
lean_dec(v_unused_2720_);
v_unused_2721_ = lean_ctor_get(v_pin_2576_, 1);
lean_dec(v_unused_2721_);
v_unused_2722_ = lean_ctor_get(v_pin_2576_, 0);
lean_dec(v_unused_2722_);
v___x_2630_ = v_pin_2576_;
v_isShared_2631_ = v_isSharedCheck_2716_;
goto v_resetjp_2629_;
}
else
{
lean_dec(v_pin_2576_);
v___x_2630_ = lean_box(0);
v_isShared_2631_ = v_isSharedCheck_2716_;
goto v_resetjp_2629_;
}
v_resetjp_2629_:
{
lean_object* v_a_2632_; lean_object* v___x_2634_; uint8_t v_isShared_2635_; uint8_t v_isSharedCheck_2715_; 
v_a_2632_ = lean_ctor_get(v_a_2625_, 0);
v_isSharedCheck_2715_ = !lean_is_exclusive(v_a_2625_);
if (v_isSharedCheck_2715_ == 0)
{
v___x_2634_ = v_a_2625_;
v_isShared_2635_ = v_isSharedCheck_2715_;
goto v_resetjp_2633_;
}
else
{
lean_inc(v_a_2632_);
lean_dec(v_a_2625_);
v___x_2634_ = lean_box(0);
v_isShared_2635_ = v_isSharedCheck_2715_;
goto v_resetjp_2633_;
}
v_resetjp_2633_:
{
lean_object* v___x_2636_; lean_object* v___x_2637_; 
v___x_2636_ = lean_unsigned_to_nat(4u);
lean_inc_ref(v_root_2579_);
v___x_2637_ = l_Lean_Toolchain_sameFiles(v_root_2579_, v_text_2582_, v___x_2636_);
if (lean_obj_tag(v___x_2637_) == 0)
{
lean_object* v_a_2638_; lean_object* v___x_2640_; uint8_t v_isShared_2641_; uint8_t v_isSharedCheck_2706_; 
v_a_2638_ = lean_ctor_get(v___x_2637_, 0);
v_isSharedCheck_2706_ = !lean_is_exclusive(v___x_2637_);
if (v_isSharedCheck_2706_ == 0)
{
v___x_2640_ = v___x_2637_;
v_isShared_2641_ = v_isSharedCheck_2706_;
goto v_resetjp_2639_;
}
else
{
lean_inc(v_a_2638_);
lean_dec(v___x_2637_);
v___x_2640_ = lean_box(0);
v_isShared_2641_ = v_isSharedCheck_2706_;
goto v_resetjp_2639_;
}
v_resetjp_2639_:
{
uint8_t v___x_2642_; 
v___x_2642_ = lean_unbox(v_a_2638_);
lean_dec(v_a_2638_);
if (v___x_2642_ == 0)
{
lean_object* v___x_2644_; 
lean_del_object(v___x_2630_);
lean_dec_ref(v_manifest_2583_);
lean_dec_ref(v_text_2582_);
lean_dec_ref(v_verified_2581_);
lean_dec_ref(v_digest_2580_);
lean_dec_ref(v_root_2579_);
lean_dec_ref(v_runLean_2577_);
if (v_isShared_2635_ == 0)
{
v___x_2644_ = v___x_2634_;
goto v_reusejp_2643_;
}
else
{
lean_object* v_reuseFailAlloc_2648_; 
v_reuseFailAlloc_2648_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2648_, 0, v_a_2632_);
v___x_2644_ = v_reuseFailAlloc_2648_;
goto v_reusejp_2643_;
}
v_reusejp_2643_:
{
lean_object* v___x_2646_; 
if (v_isShared_2641_ == 0)
{
lean_ctor_set(v___x_2640_, 0, v___x_2644_);
v___x_2646_ = v___x_2640_;
goto v_reusejp_2645_;
}
else
{
lean_object* v_reuseFailAlloc_2647_; 
v_reuseFailAlloc_2647_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2647_, 0, v___x_2644_);
v___x_2646_ = v_reuseFailAlloc_2647_;
goto v_reusejp_2645_;
}
v_reusejp_2645_:
{
return v___x_2646_;
}
}
}
else
{
lean_object* v___x_2649_; 
lean_del_object(v___x_2640_);
lean_del_object(v___x_2634_);
lean_inc_ref(v_root_2579_);
v___x_2649_ = l_Lean_Toolchain_verifiedLines(v_root_2579_, v_runLean_2577_);
if (lean_obj_tag(v___x_2649_) == 0)
{
lean_object* v_a_2650_; lean_object* v___x_2652_; uint8_t v_isShared_2653_; uint8_t v_isSharedCheck_2697_; 
v_a_2650_ = lean_ctor_get(v___x_2649_, 0);
v_isSharedCheck_2697_ = !lean_is_exclusive(v___x_2649_);
if (v_isSharedCheck_2697_ == 0)
{
v___x_2652_ = v___x_2649_;
v_isShared_2653_ = v_isSharedCheck_2697_;
goto v_resetjp_2651_;
}
else
{
lean_inc(v_a_2650_);
lean_dec(v___x_2649_);
v___x_2652_ = lean_box(0);
v_isShared_2653_ = v_isSharedCheck_2697_;
goto v_resetjp_2651_;
}
v_resetjp_2651_:
{
if (lean_obj_tag(v_a_2650_) == 0)
{
lean_object* v_a_2654_; lean_object* v___x_2656_; uint8_t v_isShared_2657_; uint8_t v_isSharedCheck_2664_; 
lean_dec(v_a_2632_);
lean_del_object(v___x_2630_);
lean_dec_ref(v_manifest_2583_);
lean_dec_ref(v_text_2582_);
lean_dec_ref(v_verified_2581_);
lean_dec_ref(v_digest_2580_);
lean_dec_ref(v_root_2579_);
v_a_2654_ = lean_ctor_get(v_a_2650_, 0);
v_isSharedCheck_2664_ = !lean_is_exclusive(v_a_2650_);
if (v_isSharedCheck_2664_ == 0)
{
v___x_2656_ = v_a_2650_;
v_isShared_2657_ = v_isSharedCheck_2664_;
goto v_resetjp_2655_;
}
else
{
lean_inc(v_a_2654_);
lean_dec(v_a_2650_);
v___x_2656_ = lean_box(0);
v_isShared_2657_ = v_isSharedCheck_2664_;
goto v_resetjp_2655_;
}
v_resetjp_2655_:
{
lean_object* v___x_2659_; 
if (v_isShared_2657_ == 0)
{
v___x_2659_ = v___x_2656_;
goto v_reusejp_2658_;
}
else
{
lean_object* v_reuseFailAlloc_2663_; 
v_reuseFailAlloc_2663_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2663_, 0, v_a_2654_);
v___x_2659_ = v_reuseFailAlloc_2663_;
goto v_reusejp_2658_;
}
v_reusejp_2658_:
{
lean_object* v___x_2661_; 
if (v_isShared_2653_ == 0)
{
lean_ctor_set(v___x_2652_, 0, v___x_2659_);
v___x_2661_ = v___x_2652_;
goto v_reusejp_2660_;
}
else
{
lean_object* v_reuseFailAlloc_2662_; 
v_reuseFailAlloc_2662_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2662_, 0, v___x_2659_);
v___x_2661_ = v_reuseFailAlloc_2662_;
goto v_reusejp_2660_;
}
v_reusejp_2660_:
{
return v___x_2661_;
}
}
}
}
else
{
lean_object* v_a_2665_; lean_object* v___x_2667_; uint8_t v_isShared_2668_; uint8_t v_isSharedCheck_2696_; 
v_a_2665_ = lean_ctor_get(v_a_2650_, 0);
v_isSharedCheck_2696_ = !lean_is_exclusive(v_a_2650_);
if (v_isSharedCheck_2696_ == 0)
{
v___x_2667_ = v_a_2650_;
v_isShared_2668_ = v_isSharedCheck_2696_;
goto v_resetjp_2666_;
}
else
{
lean_inc(v_a_2665_);
lean_dec(v_a_2650_);
v___x_2667_ = lean_box(0);
v_isShared_2668_ = v_isSharedCheck_2696_;
goto v_resetjp_2666_;
}
v_resetjp_2666_:
{
lean_object* v___x_2669_; lean_object* v___x_2670_; lean_object* v___x_2671_; lean_object* v___x_2672_; lean_object* v___x_2673_; lean_object* v___x_2674_; lean_object* v___x_2675_; uint8_t v___x_2676_; 
v___x_2669_ = lean_array_to_list(v_a_2665_);
v___x_2670_ = l___private_Lean_Util_ToolchainDigest_0__Lean_Toolchain_manifestShaOf(v___x_2669_);
v___x_2671_ = ((lean_object*)(l_Lean_Toolchain_Manifest_parse___closed__0));
v___x_2672_ = lean_unsigned_to_nat(0u);
v___x_2673_ = lean_box(0);
v___x_2674_ = l_String_splitOnAux(v_text_2582_, v___x_2671_, v___x_2672_, v___x_2672_, v___x_2672_, v___x_2673_);
lean_dec_ref(v_text_2582_);
v___x_2675_ = l___private_Lean_Util_ToolchainDigest_0__Lean_Toolchain_manifestShaOf(v___x_2674_);
lean_dec(v___x_2674_);
v___x_2676_ = lean_string_dec_eq(v___x_2670_, v___x_2675_);
lean_dec_ref(v___x_2675_);
lean_dec_ref(v___x_2670_);
if (v___x_2676_ == 0)
{
lean_object* v___x_2678_; 
lean_dec(v___x_2669_);
lean_del_object(v___x_2630_);
lean_dec_ref(v_manifest_2583_);
lean_dec_ref(v_verified_2581_);
lean_dec_ref(v_digest_2580_);
lean_dec_ref(v_root_2579_);
if (v_isShared_2668_ == 0)
{
lean_ctor_set_tag(v___x_2667_, 0);
lean_ctor_set(v___x_2667_, 0, v_a_2632_);
v___x_2678_ = v___x_2667_;
goto v_reusejp_2677_;
}
else
{
lean_object* v_reuseFailAlloc_2682_; 
v_reuseFailAlloc_2682_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2682_, 0, v_a_2632_);
v___x_2678_ = v_reuseFailAlloc_2682_;
goto v_reusejp_2677_;
}
v_reusejp_2677_:
{
lean_object* v___x_2680_; 
if (v_isShared_2653_ == 0)
{
lean_ctor_set(v___x_2652_, 0, v___x_2678_);
v___x_2680_ = v___x_2652_;
goto v_reusejp_2679_;
}
else
{
lean_object* v_reuseFailAlloc_2681_; 
v_reuseFailAlloc_2681_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2681_, 0, v___x_2678_);
v___x_2680_ = v_reuseFailAlloc_2681_;
goto v_reusejp_2679_;
}
v_reusejp_2679_:
{
return v___x_2680_;
}
}
}
else
{
lean_object* v_fst_2683_; lean_object* v___x_2684_; lean_object* v___x_2685_; lean_object* v___x_2686_; lean_object* v___x_2688_; 
v_fst_2683_ = lean_ctor_get(v_a_2632_, 0);
lean_inc(v_fst_2683_);
lean_dec(v_a_2632_);
v___x_2684_ = l_String_intercalate(v___x_2671_, v___x_2669_);
v___x_2685_ = lean_string_append(v___x_2684_, v___x_2671_);
v___x_2686_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2686_, 0, v_fst_2683_);
if (v_isShared_2631_ == 0)
{
lean_ctor_set(v___x_2630_, 5, v___x_2686_);
lean_ctor_set(v___x_2630_, 3, v___x_2685_);
v___x_2688_ = v___x_2630_;
goto v_reusejp_2687_;
}
else
{
lean_object* v_reuseFailAlloc_2695_; 
v_reuseFailAlloc_2695_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_2695_, 0, v_root_2579_);
lean_ctor_set(v_reuseFailAlloc_2695_, 1, v_digest_2580_);
lean_ctor_set(v_reuseFailAlloc_2695_, 2, v_verified_2581_);
lean_ctor_set(v_reuseFailAlloc_2695_, 3, v___x_2685_);
lean_ctor_set(v_reuseFailAlloc_2695_, 4, v_manifest_2583_);
lean_ctor_set(v_reuseFailAlloc_2695_, 5, v___x_2686_);
v___x_2688_ = v_reuseFailAlloc_2695_;
goto v_reusejp_2687_;
}
v_reusejp_2687_:
{
lean_object* v___x_2690_; 
if (v_isShared_2668_ == 0)
{
lean_ctor_set(v___x_2667_, 0, v___x_2688_);
v___x_2690_ = v___x_2667_;
goto v_reusejp_2689_;
}
else
{
lean_object* v_reuseFailAlloc_2694_; 
v_reuseFailAlloc_2694_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2694_, 0, v___x_2688_);
v___x_2690_ = v_reuseFailAlloc_2694_;
goto v_reusejp_2689_;
}
v_reusejp_2689_:
{
lean_object* v___x_2692_; 
if (v_isShared_2653_ == 0)
{
lean_ctor_set(v___x_2652_, 0, v___x_2690_);
v___x_2692_ = v___x_2652_;
goto v_reusejp_2691_;
}
else
{
lean_object* v_reuseFailAlloc_2693_; 
v_reuseFailAlloc_2693_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2693_, 0, v___x_2690_);
v___x_2692_ = v_reuseFailAlloc_2693_;
goto v_reusejp_2691_;
}
v_reusejp_2691_:
{
return v___x_2692_;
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
lean_object* v_a_2698_; lean_object* v___x_2700_; uint8_t v_isShared_2701_; uint8_t v_isSharedCheck_2705_; 
lean_dec(v_a_2632_);
lean_del_object(v___x_2630_);
lean_dec_ref(v_manifest_2583_);
lean_dec_ref(v_text_2582_);
lean_dec_ref(v_verified_2581_);
lean_dec_ref(v_digest_2580_);
lean_dec_ref(v_root_2579_);
v_a_2698_ = lean_ctor_get(v___x_2649_, 0);
v_isSharedCheck_2705_ = !lean_is_exclusive(v___x_2649_);
if (v_isSharedCheck_2705_ == 0)
{
v___x_2700_ = v___x_2649_;
v_isShared_2701_ = v_isSharedCheck_2705_;
goto v_resetjp_2699_;
}
else
{
lean_inc(v_a_2698_);
lean_dec(v___x_2649_);
v___x_2700_ = lean_box(0);
v_isShared_2701_ = v_isSharedCheck_2705_;
goto v_resetjp_2699_;
}
v_resetjp_2699_:
{
lean_object* v___x_2703_; 
if (v_isShared_2701_ == 0)
{
v___x_2703_ = v___x_2700_;
goto v_reusejp_2702_;
}
else
{
lean_object* v_reuseFailAlloc_2704_; 
v_reuseFailAlloc_2704_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2704_, 0, v_a_2698_);
v___x_2703_ = v_reuseFailAlloc_2704_;
goto v_reusejp_2702_;
}
v_reusejp_2702_:
{
return v___x_2703_;
}
}
}
}
}
}
else
{
lean_object* v_a_2707_; lean_object* v___x_2709_; uint8_t v_isShared_2710_; uint8_t v_isSharedCheck_2714_; 
lean_del_object(v___x_2634_);
lean_dec(v_a_2632_);
lean_del_object(v___x_2630_);
lean_dec_ref(v_manifest_2583_);
lean_dec_ref(v_text_2582_);
lean_dec_ref(v_verified_2581_);
lean_dec_ref(v_digest_2580_);
lean_dec_ref(v_root_2579_);
lean_dec_ref(v_runLean_2577_);
v_a_2707_ = lean_ctor_get(v___x_2637_, 0);
v_isSharedCheck_2714_ = !lean_is_exclusive(v___x_2637_);
if (v_isSharedCheck_2714_ == 0)
{
v___x_2709_ = v___x_2637_;
v_isShared_2710_ = v_isSharedCheck_2714_;
goto v_resetjp_2708_;
}
else
{
lean_inc(v_a_2707_);
lean_dec(v___x_2637_);
v___x_2709_ = lean_box(0);
v_isShared_2710_ = v_isSharedCheck_2714_;
goto v_resetjp_2708_;
}
v_resetjp_2708_:
{
lean_object* v___x_2712_; 
if (v_isShared_2710_ == 0)
{
v___x_2712_ = v___x_2709_;
goto v_reusejp_2711_;
}
else
{
lean_object* v_reuseFailAlloc_2713_; 
v_reuseFailAlloc_2713_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2713_, 0, v_a_2707_);
v___x_2712_ = v_reuseFailAlloc_2713_;
goto v_reusejp_2711_;
}
v_reusejp_2711_:
{
return v___x_2712_;
}
}
}
}
}
}
else
{
lean_object* v___x_2724_; uint8_t v_isShared_2725_; uint8_t v_isSharedCheck_2732_; 
lean_dec_ref(v_runLean_2577_);
v_isSharedCheck_2732_ = !lean_is_exclusive(v_a_2625_);
if (v_isSharedCheck_2732_ == 0)
{
lean_object* v_unused_2733_; 
v_unused_2733_ = lean_ctor_get(v_a_2625_, 0);
lean_dec(v_unused_2733_);
v___x_2724_ = v_a_2625_;
v_isShared_2725_ = v_isSharedCheck_2732_;
goto v_resetjp_2723_;
}
else
{
lean_dec(v_a_2625_);
v___x_2724_ = lean_box(0);
v_isShared_2725_ = v_isSharedCheck_2732_;
goto v_resetjp_2723_;
}
v_resetjp_2723_:
{
lean_object* v___x_2727_; 
if (v_isShared_2725_ == 0)
{
lean_ctor_set(v___x_2724_, 0, v_pin_2576_);
v___x_2727_ = v___x_2724_;
goto v_reusejp_2726_;
}
else
{
lean_object* v_reuseFailAlloc_2731_; 
v_reuseFailAlloc_2731_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2731_, 0, v_pin_2576_);
v___x_2727_ = v_reuseFailAlloc_2731_;
goto v_reusejp_2726_;
}
v_reusejp_2726_:
{
lean_object* v___x_2729_; 
if (v_isShared_2628_ == 0)
{
lean_ctor_set(v___x_2627_, 0, v___x_2727_);
v___x_2729_ = v___x_2627_;
goto v_reusejp_2728_;
}
else
{
lean_object* v_reuseFailAlloc_2730_; 
v_reuseFailAlloc_2730_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2730_, 0, v___x_2727_);
v___x_2729_ = v_reuseFailAlloc_2730_;
goto v_reusejp_2728_;
}
v_reusejp_2728_:
{
return v___x_2729_;
}
}
}
}
}
}
else
{
lean_object* v_a_2735_; lean_object* v___x_2737_; uint8_t v_isShared_2738_; uint8_t v_isSharedCheck_2742_; 
lean_dec_ref(v_runLean_2577_);
lean_dec_ref(v_pin_2576_);
v_a_2735_ = lean_ctor_get(v___x_2624_, 0);
v_isSharedCheck_2742_ = !lean_is_exclusive(v___x_2624_);
if (v_isSharedCheck_2742_ == 0)
{
v___x_2737_ = v___x_2624_;
v_isShared_2738_ = v_isSharedCheck_2742_;
goto v_resetjp_2736_;
}
else
{
lean_inc(v_a_2735_);
lean_dec(v___x_2624_);
v___x_2737_ = lean_box(0);
v_isShared_2738_ = v_isSharedCheck_2742_;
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
lean_object* v_reuseFailAlloc_2741_; 
v_reuseFailAlloc_2741_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2741_, 0, v_a_2735_);
v___x_2740_ = v_reuseFailAlloc_2741_;
goto v_reusejp_2739_;
}
v_reusejp_2739_:
{
return v___x_2740_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Toolchain_admitAgainst___boxed(lean_object* v_pin_2745_, lean_object* v_runLean_2746_, lean_object* v_a_2747_){
_start:
{
lean_object* v_res_2748_; 
v_res_2748_ = l_Lean_Toolchain_admitAgainst(v_pin_2745_, v_runLean_2746_);
return v_res_2748_;
}
}
lean_object* runtime_initialize_Init(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_HashMap_Basic(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Util_ToolchainDigest(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_HashMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Toolchain_instInhabitedManifest_default = _init_l_Lean_Toolchain_instInhabitedManifest_default();
lean_mark_persistent(l_Lean_Toolchain_instInhabitedManifest_default);
l_Lean_Toolchain_instInhabitedManifest = _init_l_Lean_Toolchain_instInhabitedManifest();
lean_mark_persistent(l_Lean_Toolchain_instInhabitedManifest);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Util_ToolchainDigest(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Std_Data_HashMap_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Util_ToolchainDigest(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_HashMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ToolchainDigest(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Util_ToolchainDigest(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Util_ToolchainDigest(builtin);
}
#ifdef __cplusplus
}
#endif
