// Lean compiler output
// Module: Lake.Build.Usage.Gc
// Imports: public import Lake.Build.Usage.Store public import Lake.Build.Usage.Manifest import Lake.Build.Usage.Delta import Lake.Util.IO import Lake.Util.Url import Init.Data.String.Legacy import Std.Data.HashMap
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
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_get_stderr();
lean_object* l_System_FilePath_join(lean_object*, lean_object*);
lean_object* l_String_splitOnAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
lean_object* l_Lean_JsonNumber_fromNat(lean_object*);
lean_object* l_Lean_JsonNumber_fromInt(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
extern lean_object* l_Lake_Usage_retainedVersions;
lean_object* lean_array_mk(lean_object*);
lean_object* l_Lean_Json_mkObj(lean_object*);
lean_object* l_Lake_Usage_canonicalJson(lean_object*);
lean_object* lean_string_to_utf8(lean_object*);
lean_object* l_Lake_Usage_writeBinAtomic(lean_object*, lean_object*);
lean_object* l_Lake_wallClockSecs();
lean_object* l_IO_FS_readFile(lean_object*);
lean_object* l_Lean_Json_parse(lean_object*);
lean_object* l_Lake_Usage_checkVersion(lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Usage_exactKeys(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Json_getObjValD(lean_object*, lean_object*);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Lean_Json_getNat_x3f(lean_object*);
lean_object* l_Lean_Json_pretty(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_Lean_Json_getInt_x3f(lean_object*);
lean_object* l_Lean_Json_getStr_x3f(lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
uint8_t lean_int_dec_le(lean_object*, lean_object*);
lean_object* lean_int_sub(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
uint8_t lean_int_dec_lt(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* lean_io_metadata(lean_object*);
lean_object* lean_uint64_to_nat(uint64_t);
lean_object* l_Int_repr(lean_object*);
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* lean_int_mul(lean_object*, lean_object*);
uint8_t l_System_FilePath_isDir(lean_object*);
lean_object* lean_io_read_dir(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_pos_x21(lean_object*, lean_object*);
lean_object* l_IO_FS_DirEntry_path(lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
lean_object* lean_io_hard_link(lean_object*, lean_object*);
lean_object* lean_io_remove_file(lean_object*);
lean_object* lean_io_rename(lean_object*, lean_object*);
uint8_t l_System_FilePath_pathExists(lean_object*);
lean_object* l_Lake_removeFileIfExists(lean_object*);
lean_object* l_IO_FS_readBinFile(lean_object*);
lean_object* l_System_FilePath_walkDir(lean_object*, lean_object*);
lean_object* l_Lake_Sha256_ofHex_x3f(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Array_extract___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_io_as_task(lean_object*, lean_object*);
lean_object* lean_io_wait(lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
uint64_t lean_string_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
uint8_t lean_string_validate_utf8(lean_object*);
lean_object* lean_string_from_utf8_unchecked(lean_object*);
lean_object* l_Lake_Sha256_fromJson_x3f(lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lake_sha256Bytes(lean_object*);
lean_object* l_Lake_Usage_listBlobs_x3f(lean_object*);
lean_object* l_IO_FS_writeFile(lean_object*, lean_object*);
lean_object* lean_io_mono_ms_now();
lean_object* l_IO_sleep(uint32_t);
lean_object* l_Lake_Usage_RetainedEntry_digest_x3f(lean_object*, lean_object*);
lean_object* l_Lake_Usage_RetainedEntry_ofBytes_x3f(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lake_Usage_Manifest_ofBytes_x3f(lean_object*);
lean_object* l_Lake_Usage_Manifest_rows(lean_object*);
lean_object* l_Lake_Usage_ManifestModule_retained_x3f(lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lake_Usage_Entry_fromJson_x3f(lean_object*);
lean_object* l_Lake_Usage_Entry_blobNames(lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* l_IO_FS_createDirAll(lean_object*);
lean_object* lean_io_prim_handle_mk(lean_object*, uint8_t);
lean_object* lean_io_prim_handle_unlock(lean_object*);
lean_object* lean_io_prim_handle_try_lock(lean_object*, uint8_t);
lean_object* lean_io_prim_handle_lock(lean_object*, uint8_t);
lean_object* l_Lake_CacheService_remoteUsageUrl(lean_object*, lean_object*);
lean_object* l_Lake_CacheService_putRemoteObjectIf(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Usage_tryLog___redArg(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Lake_uriEncode(lean_object*, lean_object*);
lean_object* l_Lake_Usage_SharedStore_getFile___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_io_create_tempfile();
lean_object* l_List_drop___redArg(lean_object*, lean_object*);
lean_object* l_List_get_x21Internal___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_int_add(lean_object*, lean_object*);
lean_object* lean_int_ediv(lean_object*, lean_object*);
lean_object* l_String_Slice_toNat_x3f(lean_object*);
lean_object* l_String_Slice_Pos_prevn(lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_get_byte_fast(lean_object*, lean_object*);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
lean_object* l_String_Slice_posGE___redArg(lean_object*, lean_object*);
lean_object* l_Lake_CacheService_deleteRemoteObjectIf(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_urlOrigin_x3f(lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* l_String_Slice_Pos_nextn(lean_object*, lean_object*, lean_object*);
lean_object* l_List_get_x3fInternal___redArg(lean_object*, lean_object*);
extern lean_object* l_Lake_Usage_storeLayout;
lean_object* l_Lake_Usage_SharedStore_root(lean_object*);
lean_object* l_Lake_Usage_SharedStore_getObject_x3f___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "v"};
static const lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_toJson___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_toJson___closed__0_value;
static lean_once_cell_t l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_toJson___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_toJson___closed__1;
static lean_once_cell_t l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_toJson___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_toJson___closed__2;
static lean_once_cell_t l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_toJson___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_toJson___closed__3;
static const lean_string_object l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_toJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "first"};
static const lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_toJson___closed__4 = (const lean_object*)&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_toJson___closed__4_value;
static const lean_string_object l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_toJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "generation"};
static const lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_toJson___closed__5 = (const lean_object*)&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_toJson___closed__5_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_toJson(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_fromJson_x3f_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_fromJson_x3f_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_fromJson_x3f_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_fromJson_x3f_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_fromJson_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "mark"};
static const lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_fromJson_x3f___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_fromJson_x3f___closed__0_value;
static const lean_array_object l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_fromJson_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 246}, .m_size = 3, .m_capacity = 3, .m_data = {((lean_object*)&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_toJson___closed__4_value),((lean_object*)&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_toJson___closed__5_value),((lean_object*)&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_toJson___closed__0_value)}};
static const lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_fromJson_x3f___closed__1 = (const lean_object*)&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_fromJson_x3f___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_fromJson_x3f(lean_object*);
static const lean_string_object l_Lake_Usage_GcReport_line___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "usage-gc: listed "};
static const lean_object* l_Lake_Usage_GcReport_line___closed__0 = (const lean_object*)&l_Lake_Usage_GcReport_line___closed__0_value;
static const lean_string_object l_Lake_Usage_GcReport_line___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = " blobs ("};
static const lean_object* l_Lake_Usage_GcReport_line___closed__1 = (const lean_object*)&l_Lake_Usage_GcReport_line___closed__1_value;
static const lean_string_object l_Lake_Usage_GcReport_line___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = " bytes), "};
static const lean_object* l_Lake_Usage_GcReport_line___closed__2 = (const lean_object*)&l_Lake_Usage_GcReport_line___closed__2_value;
static const lean_string_object l_Lake_Usage_GcReport_line___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = " referenced; marked "};
static const lean_object* l_Lake_Usage_GcReport_line___closed__3 = (const lean_object*)&l_Lake_Usage_GcReport_line___closed__3_value;
static const lean_string_object l_Lake_Usage_GcReport_line___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = ", unmarked "};
static const lean_object* l_Lake_Usage_GcReport_line___closed__4 = (const lean_object*)&l_Lake_Usage_GcReport_line___closed__4_value;
static const lean_string_object l_Lake_Usage_GcReport_line___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "; deleted "};
static const lean_object* l_Lake_Usage_GcReport_line___closed__5 = (const lean_object*)&l_Lake_Usage_GcReport_line___closed__5_value;
static const lean_string_object l_Lake_Usage_GcReport_line___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " ("};
static const lean_object* l_Lake_Usage_GcReport_line___closed__6 = (const lean_object*)&l_Lake_Usage_GcReport_line___closed__6_value;
static const lean_string_object l_Lake_Usage_GcReport_line___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = " bytes freed); "};
static const lean_object* l_Lake_Usage_GcReport_line___closed__7 = (const lean_object*)&l_Lake_Usage_GcReport_line___closed__7_value;
static const lean_string_object l_Lake_Usage_GcReport_line___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = " kept by their preconditions; "};
static const lean_object* l_Lake_Usage_GcReport_line___closed__8 = (const lean_object*)&l_Lake_Usage_GcReport_line___closed__8_value;
static const lean_string_object l_Lake_Usage_GcReport_line___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = " manifests older than 30 days deleted"};
static const lean_object* l_Lake_Usage_GcReport_line___closed__9 = (const lean_object*)&l_Lake_Usage_GcReport_line___closed__9_value;
LEAN_EXPORT lean_object* l_Lake_Usage_GcReport_line(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson_spec__1_spec__3_spec__4(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson_spec__1_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_List_toJson___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson_spec__1_spec__3(lean_object*);
LEAN_EXPORT lean_object* l_Lean_List_toJson___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Prod_toJson___at___00Lean_Array_toJson___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Prod_toJson___at___00Lean_Array_toJson___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson_spec__0_spec__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson_spec__0_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson_spec__0(lean_object*);
static const lean_string_object l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "time"};
static const lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson___closed__0_value;
static const lean_string_object l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "error"};
static const lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson___closed__1 = (const lean_object*)&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson___closed__1_value;
static const lean_string_object l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "files"};
static const lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson___closed__2 = (const lean_object*)&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson___closed__2_value;
static const lean_string_object l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "reads"};
static const lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson___closed__3 = (const lean_object*)&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson___closed__3_value;
static lean_once_cell_t l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson___closed__4;
static lean_once_cell_t l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson___closed__5;
static lean_once_cell_t l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson___closed__6;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_List_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__0_spec__0_spec__1_spec__5(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_List_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__0_spec__0_spec__1_spec__5___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Array_fromJson_x3f___at___00Lean_List_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__0_spec__0_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "expected JSON array, got '"};
static const lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_List_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__0_spec__0_spec__1___closed__0 = (const lean_object*)&l_Lean_Array_fromJson_x3f___at___00Lean_List_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__0_spec__0_spec__1___closed__0_value;
static const lean_string_object l_Lean_Array_fromJson_x3f___at___00Lean_List_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__0_spec__0_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_List_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__0_spec__0_spec__1___closed__1 = (const lean_object*)&l_Lean_Array_fromJson_x3f___at___00Lean_List_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__0_spec__0_spec__1___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_List_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__0_spec__0_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_List_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_List_foldl___at___00List_toString___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__2_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l_List_foldl___at___00List_toString___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__2_spec__3___closed__0 = (const lean_object*)&l_List_foldl___at___00List_toString___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__2_spec__3___closed__0_value;
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__2_spec__3(lean_object*, lean_object*);
static const lean_string_object l_List_toString___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[]"};
static const lean_object* l_List_toString___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__2___closed__0 = (const lean_object*)&l_List_toString___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__2___closed__0_value;
static const lean_string_object l_List_toString___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l_List_toString___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__2___closed__1 = (const lean_object*)&l_List_toString___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__2___closed__1_value;
static const lean_string_object l_List_toString___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_List_toString___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__2___closed__2 = (const lean_object*)&l_List_toString___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__2___closed__2_value;
LEAN_EXPORT lean_object* l_List_toString___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__2(lean_object*);
LEAN_EXPORT uint8_t l_List_beq___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_beq___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Prod_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__3_spec__5_spec__7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "expected pair, got '"};
static const lean_object* l_Lean_Prod_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__3_spec__5_spec__7___closed__0 = (const lean_object*)&l_Lean_Prod_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__3_spec__5_spec__7___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Prod_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__3_spec__5_spec__7(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__3_spec__5_spec__8(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__3_spec__5_spec__8___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__3_spec__5(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__3___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "failure"};
static const lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f___closed__0_value;
static const lean_array_object l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*5, .m_other = 0, .m_tag = 246}, .m_size = 5, .m_capacity = 5, .m_data = {((lean_object*)&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson___closed__1_value),((lean_object*)&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson___closed__2_value),((lean_object*)&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson___closed__3_value),((lean_object*)&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson___closed__0_value),((lean_object*)&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_toJson___closed__0_value)}};
static const lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f___closed__1 = (const lean_object*)&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f___closed__1_value;
static const lean_string_object l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "failure: of a Lake that reads the versions "};
static const lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f___closed__2 = (const lean_object*)&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f(lean_object*);
static const lean_string_object l___private_Lake_Build_Usage_Gc_0__Lake_Usage_stampOf___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "/"};
static const lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_stampOf___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_stampOf___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_stampOf(lean_object*);
static const lean_string_object l___private_Lake_Build_Usage_Gc_0__Lake_Usage_missingStamp___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "missing"};
static const lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_missingStamp___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_missingStamp___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_missingStamp = (const lean_object*)&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_missingStamp___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_stampIn_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_stampIn_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_stampIn_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_stampIn_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_stampIn_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_stampIn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_stampIn___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_Usage_manifestLifetime___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_manifestLifetime___closed__0;
static lean_once_cell_t l_Lake_Usage_manifestLifetime___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_manifestLifetime___closed__1;
static lean_once_cell_t l_Lake_Usage_manifestLifetime___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_manifestLifetime___closed__2;
LEAN_EXPORT lean_object* l_Lake_Usage_manifestLifetime;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_ManifestModule_blobs_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_ManifestModule_blobs_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_ManifestModule_blobs_spec__1_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_ManifestModule_blobs_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_filterMapM___at___00Lake_Usage_ManifestModule_blobs_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_filterMapM___at___00Lake_Usage_ManifestModule_blobs_spec__1___closed__0 = (const lean_object*)&l_Array_filterMapM___at___00Lake_Usage_ManifestModule_blobs_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_Usage_ManifestModule_blobs_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_Usage_ManifestModule_blobs_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_ManifestModule_blobs(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_readWidth;
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__1___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__1___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__1___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__2___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded___redArg___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded___redArg___closed__0_value;
static const lean_ctor_object l___private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded___redArg___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded___redArg___closed__1 = (const lean_object*)&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__1(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Usage_Gc_0__Lake_Usage_goOnWithout___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "; to go on without it, remove "};
static const lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_goOnWithout___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_goOnWithout___closed__0_value;
static const lean_string_object l___private_Lake_Build_Usage_Gc_0__Lake_Usage_goOnWithout___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 50, .m_capacity = 50, .m_length = 49, .m_data = " alone: a build compiles again what only it names"};
static const lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_goOnWithout___closed__1 = (const lean_object*)&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_goOnWithout___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_goOnWithout(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_goOnWithout___boxed(lean_object*);
static const lean_string_object l_Lake_Usage_collect___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "manifests/"};
static const lean_object* l_Lake_Usage_collect___lam__0___closed__0 = (const lean_object*)&l_Lake_Usage_collect___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_collect___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_collect___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_collect___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "cas/"};
static const lean_object* l_Lake_Usage_collect___lam__1___closed__0 = (const lean_object*)&l_Lake_Usage_collect___lam__1___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_collect___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_collect___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_collect___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_collect___lam__2___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_collect___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "gc/unreferenced/"};
static const lean_object* l_Lake_Usage_collect___lam__3___closed__0 = (const lean_object*)&l_Lake_Usage_collect___lam__3___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_collect___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_collect___lam__3___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_collect___lam__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "idx/"};
static const lean_object* l_Lake_Usage_collect___lam__4___closed__0 = (const lean_object*)&l_Lake_Usage_collect___lam__4___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_collect___lam__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_collect___lam__4___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22_spec__30___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22_spec__30___redArg___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22_spec__30___redArg___closed__0_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22_spec__30___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = " did not appear within 10 minutes"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22_spec__30___redArg___closed__1 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22_spec__30___redArg___closed__1_value;
static const lean_array_object l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22_spec__30___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22_spec__30___redArg___closed__2 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22_spec__30___redArg___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22_spec__30___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22_spec__30___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_collect_spec__5_spec__9___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_collect_spec__5_spec__9___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_collect_spec__5___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_collect_spec__5___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_collect_spec__0_spec__1_spec__2_spec__31___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_collect_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_collect_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_collect_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_collect_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_collect_spec__1_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_collect_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__7(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__8___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lake_Usage_collect_spec__6_spec__11(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lake_Usage_collect_spec__6_spec__11___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lake_Usage_collect_spec__6(lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__8___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__8___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__8___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__8___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = ": gone since it was listed"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__8___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__8___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__8___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "not UTF-8"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__8___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__8___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__8(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_collect_spec__27(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_collect_spec__27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__10___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__10___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__10___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__10(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___lam__1(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "entry cas/"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___lam__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___lam__0___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = ", which idx/"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___lam__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___lam__0___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = " lists: "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___lam__0___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___lam__0___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_collect_spec__0___redArg(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = " lists: its closure's list "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___lam__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___lam__2___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__9(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "cas"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "idx"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "closure"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___closed__2_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "of identity "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___closed__5_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_collect_spec__15___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_collect_spec__15___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lake_Usage_collect_spec__17_spec__23(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lake_Usage_collect_spec__17_spec__23___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lake_Usage_collect_spec__17(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lake_Usage_collect_spec__17___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__18(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__18___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__14(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__16___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__16___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__16(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__13___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 48, .m_capacity = 48, .m_length = 47, .m_data = "its bytes do not have the SHA-256 that names it"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__13___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__13___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__13___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "it is not a closure's list"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__13___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__13___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__13(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_collect_spec__28(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_collect_spec__28___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_collect_spec__21(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_collect_spec__21___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lake_Usage_collect_spec__23(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lake_Usage_collect_spec__23___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_collect_spec__24(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_collect_spec__24___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__19_spec__26(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__19_spec__26___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__19(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__19___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lake_Usage_collect_spec__25(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lake_Usage_collect_spec__25___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_collect_spec__26(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_collect_spec__26___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_collect_spec__3(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_collect_spec__3___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__4___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = ": the closure's list "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__4___lam__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__4___lam__0___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__4___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " of "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__4___lam__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__4___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__4___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__4___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__4_spec__7(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__4_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__11(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_collect_spec__20(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_collect_spec__20___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_collect___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "cas/: "};
static const lean_object* l_Lake_Usage_collect___closed__0 = (const lean_object*)&l_Lake_Usage_collect___closed__0_value;
static const lean_string_object l_Lake_Usage_collect___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "idx/: "};
static const lean_object* l_Lake_Usage_collect___closed__1 = (const lean_object*)&l_Lake_Usage_collect___closed__1_value;
static lean_once_cell_t l_Lake_Usage_collect___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_collect___closed__2;
static lean_once_cell_t l_Lake_Usage_collect___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_collect___closed__3;
static lean_once_cell_t l_Lake_Usage_collect___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_collect___closed__4;
static const lean_string_object l_Lake_Usage_collect___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "manifests"};
static const lean_object* l_Lake_Usage_collect___closed__5 = (const lean_object*)&l_Lake_Usage_collect___closed__5_value;
static const lean_string_object l_Lake_Usage_collect___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "manifests/: "};
static const lean_object* l_Lake_Usage_collect___closed__6 = (const lean_object*)&l_Lake_Usage_collect___closed__6_value;
static const lean_string_object l_Lake_Usage_collect___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "gc/unreferenced"};
static const lean_object* l_Lake_Usage_collect___closed__7 = (const lean_object*)&l_Lake_Usage_collect___closed__7_value;
static const lean_string_object l_Lake_Usage_collect___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "gc/unreferenced/: "};
static const lean_object* l_Lake_Usage_collect___closed__8 = (const lean_object*)&l_Lake_Usage_collect___closed__8_value;
static const lean_string_object l_Lake_Usage_collect___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = ".waiting"};
static const lean_object* l_Lake_Usage_collect___closed__9 = (const lean_object*)&l_Lake_Usage_collect___closed__9_value;
static lean_once_cell_t l_Lake_Usage_collect___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_collect___closed__10;
static lean_once_cell_t l_Lake_Usage_collect___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_collect___closed__11;
static const lean_array_object l_Lake_Usage_collect___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_Usage_collect___closed__12 = (const lean_object*)&l_Lake_Usage_collect___closed__12_value;
LEAN_EXPORT lean_object* l_Lake_Usage_collect(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_collect___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_collect_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_collect_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_collect_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_collect_spec__5___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_collect_spec__15(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_collect_spec__15___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_collect_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_collect_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_collect_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_collect_spec__1_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_collect_spec__5_spec__9(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_collect_spec__5_spec__9___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22_spec__30(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22_spec__30___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_collect_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_collect_spec__0_spec__1_spec__2_spec__31(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f_spec__0(lean_object*);
static lean_once_cell_t l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__0;
static lean_once_cell_t l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__1;
static lean_once_cell_t l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__2;
static lean_once_cell_t l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__3;
static lean_once_cell_t l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__4;
static lean_once_cell_t l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__5;
static lean_once_cell_t l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__6;
static lean_once_cell_t l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__7;
static lean_once_cell_t l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__8;
static lean_once_cell_t l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__9;
static lean_once_cell_t l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__10;
static lean_once_cell_t l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__11;
static lean_once_cell_t l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__12;
static const lean_string_object l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "T"};
static const lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__13 = (const lean_object*)&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__13_value;
static const lean_string_object l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "-"};
static const lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__14 = (const lean_object*)&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__14_value;
static const lean_string_object l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__15 = (const lean_object*)&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__15_value;
static lean_once_cell_t l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__16;
static const lean_string_object l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__17 = (const lean_object*)&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__17_value;
static const lean_string_object l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "Z"};
static const lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__18 = (const lean_object*)&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__18_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___boxed(lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_xmlValues_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "</"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_xmlValues_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_xmlValues_spec__0___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_xmlValues_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ">"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_xmlValues_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_xmlValues_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_xmlValues_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_xmlValues_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Usage_Gc_0__Lake_Usage_xmlValues___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "<"};
static const lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_xmlValues___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_xmlValues___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_xmlValues(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_xmlValues___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_SharedStore_bucket_x3f_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_SharedStore_bucket_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_SharedStore_bucket_x3f(lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_Usage_SharedStore_list_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_Usage_SharedStore_list_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_Usage_SharedStore_list_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_Usage_SharedStore_list_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00Lake_Usage_SharedStore_list_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00Lake_Usage_SharedStore_list_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00Lake_Usage_SharedStore_list_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00Lake_Usage_SharedStore_list_spec__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_list_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Key"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_list_spec__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_list_spec__2___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_list_spec__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = ": a listed object has no key"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_list_spec__2___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_list_spec__2___closed__1_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_list_spec__2___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_list_spec__2___closed__2;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_list_spec__2___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "LastModified"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_list_spec__2___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_list_spec__2___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_list_spec__2___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Size"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_list_spec__2___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_list_spec__2___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_list_spec__2___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "MetaGeneration"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_list_spec__2___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_list_spec__2___closed__5_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_list_spec__2___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "Generation"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_list_spec__2___closed__6 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_list_spec__2___closed__6_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_list_spec__2(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_list_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = ": HTTP 404"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___redArg___lam__1___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___redArg___lam__1___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Usage_SharedStore_list_spec__3_spec__3___redArg(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Usage_SharedStore_list_spec__3_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_String_Slice_contains___at___00Lake_Usage_SharedStore_list_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "<IsTruncated>true</IsTruncated>"};
static const lean_object* l_String_Slice_contains___at___00Lake_Usage_SharedStore_list_spec__3___closed__0 = (const lean_object*)&l_String_Slice_contains___at___00Lake_Usage_SharedStore_list_spec__3___closed__0_value;
static const lean_ctor_object l_String_Slice_contains___at___00Lake_Usage_SharedStore_list_spec__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_String_Slice_contains___at___00Lake_Usage_SharedStore_list_spec__3___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(31) << 1) | 1))}};
static const lean_object* l_String_Slice_contains___at___00Lake_Usage_SharedStore_list_spec__3___closed__1 = (const lean_object*)&l_String_Slice_contains___at___00Lake_Usage_SharedStore_list_spec__3___closed__1_value;
static lean_once_cell_t l_String_Slice_contains___at___00Lake_Usage_SharedStore_list_spec__3___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00Lake_Usage_SharedStore_list_spec__3___closed__2;
static lean_once_cell_t l_String_Slice_contains___at___00Lake_Usage_SharedStore_list_spec__3___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00Lake_Usage_SharedStore_list_spec__3___closed__3;
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lake_Usage_SharedStore_list_spec__3(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lake_Usage_SharedStore_list_spec__3___boxed(lean_object*);
static const lean_closure_object l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___redArg___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___redArg___closed__0_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "\?prefix="};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___redArg___closed__1 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___redArg___closed__1_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "&marker="};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___redArg___closed__2 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___redArg___closed__2_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Contents"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___redArg___closed__3 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___redArg___closed__3_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = ": a truncated listing names no next marker"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___redArg___closed__4 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___redArg___closed__4_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "NextMarker"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___redArg___closed__5 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___redArg___closed__5_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lake_Usage_SharedStore_list___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Usage_collect___closed__12_value),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___closed__5_value)}};
static const lean_object* l_Lake_Usage_SharedStore_list___closed__0 = (const lean_object*)&l_Lake_Usage_SharedStore_list___closed__0_value;
static const lean_ctor_object l_Lake_Usage_SharedStore_list___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_Usage_SharedStore_list___closed__0_value)}};
static const lean_object* l_Lake_Usage_SharedStore_list___closed__1 = (const lean_object*)&l_Lake_Usage_SharedStore_list___closed__1_value;
static const lean_string_object l_Lake_Usage_SharedStore_list___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = ": no bucket to list"};
static const lean_object* l_Lake_Usage_SharedStore_list___closed__2 = (const lean_object*)&l_Lake_Usage_SharedStore_list___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_list(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_list___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Usage_SharedStore_list_spec__3_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Usage_SharedStore_list_spec__3_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_marked(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_marked___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_SharedStore_backend___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = ": HTTP "};
static const lean_object* l_Lake_Usage_SharedStore_backend___lam__0___closed__0 = (const lean_object*)&l_Lake_Usage_SharedStore_backend___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_backend___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_backend___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_SharedStore_backend___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "0"};
static const lean_object* l_Lake_Usage_SharedStore_backend___lam__1___closed__0 = (const lean_object*)&l_Lake_Usage_SharedStore_backend___lam__1___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_backend___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_backend___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_backend___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_backend___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_backend___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_backend___lam__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_backend___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_backend___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_backend___lam__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_backend___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_backend(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_listedOf(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_listedOf___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_Usage_localBackend_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_Usage_localBackend_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_Usage_localBackend_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_localBackend___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = ".gc-tomb"};
static const lean_object* l_Lake_Usage_localBackend___lam__0___closed__0 = (const lean_object*)&l_Lake_Usage_localBackend___lam__0___closed__0_value;
static const lean_string_object l_Lake_Usage_localBackend___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "service"};
static const lean_object* l_Lake_Usage_localBackend___lam__0___closed__1 = (const lean_object*)&l_Lake_Usage_localBackend___lam__0___closed__1_value;
static const lean_ctor_object l_Lake_Usage_localBackend___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_Usage_localBackend___lam__0___closed__2 = (const lean_object*)&l_Lake_Usage_localBackend___lam__0___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_Usage_localBackend___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_localBackend___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_localBackend___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "gc"};
static const lean_object* l_Lake_Usage_localBackend___lam__1___closed__0 = (const lean_object*)&l_Lake_Usage_localBackend___lam__1___closed__0_value;
static const lean_string_object l_Lake_Usage_localBackend___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "unreferenced"};
static const lean_object* l_Lake_Usage_localBackend___lam__1___closed__1 = (const lean_object*)&l_Lake_Usage_localBackend___lam__1___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_Usage_localBackend___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_localBackend___lam__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lake_Usage_localBackend___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_Usage_localBackend___lam__2___closed__0 = (const lean_object*)&l_Lake_Usage_localBackend___lam__2___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_localBackend___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_localBackend___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lake_Usage_localBackend___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_Usage_localBackend___lam__3___closed__0 = (const lean_object*)&l_Lake_Usage_localBackend___lam__3___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_localBackend___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_localBackend___lam__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_localBackend___lam__4(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_localBackend___lam__4___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_localBackend_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = ".json"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_localBackend_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_localBackend_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_localBackend_spec__1(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_localBackend_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lake_Usage_localBackend___lam__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Usage_collect___closed__12_value)}};
static const lean_object* l_Lake_Usage_localBackend___lam__5___closed__0 = (const lean_object*)&l_Lake_Usage_localBackend___lam__5___closed__0_value;
static const lean_ctor_object l_Lake_Usage_localBackend___lam__5___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_Usage_collect___closed__12_value)}};
static const lean_object* l_Lake_Usage_localBackend___lam__5___closed__1 = (const lean_object*)&l_Lake_Usage_localBackend___lam__5___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_Usage_localBackend___lam__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_localBackend___lam__5___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_localBackend(lean_object*);
static const lean_string_object l_Lake_Usage_withCollectionLock___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "gc.lock"};
static const lean_object* l_Lake_Usage_withCollectionLock___redArg___closed__0 = (const lean_object*)&l_Lake_Usage_withCollectionLock___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_withCollectionLock___redArg(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_withCollectionLock___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_withCollectionLock(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_withCollectionLock___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_Usage_defaultUnreferencedFor___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_defaultUnreferencedFor___closed__0;
static lean_once_cell_t l_Lake_Usage_defaultUnreferencedFor___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_defaultUnreferencedFor___closed__1;
LEAN_EXPORT lean_object* l_Lake_Usage_defaultUnreferencedFor;
static const lean_string_object l___private_Lake_Build_Usage_Gc_0__Lake_Usage_failurePath___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "last-failure"};
static const lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_failurePath___closed__0 = (const lean_object*)&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_failurePath___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_failurePath(lean_object*);
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_recoverTombs_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_recoverTombs_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_recoverTombs_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_recoverTombs_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_recoverTombs_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_recoverTombs(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_recoverTombs___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_collectLocal(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_collectLocal___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_standingError_x3f_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_standingError_x3f_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_standingError_x3f_spec__0___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_standingError_x3f_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_standingError_x3f_spec__0___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_standingError_x3f_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_standingError_x3f_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_standingError_x3f_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_standingError_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_standingError_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_standingError_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00Lake_Usage_dailyLocalCollection_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00Lake_Usage_dailyLocalCollection_spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___at___00Lake_Usage_dailyLocalCollection_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___at___00Lake_Usage_dailyLocalCollection_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_dailyLocalCollection___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 50, .m_capacity = 50, .m_length = 49, .m_data = "warning: the daily collection of the usage store "};
static const lean_object* l_Lake_Usage_dailyLocalCollection___lam__0___closed__0 = (const lean_object*)&l_Lake_Usage_dailyLocalCollection___lam__0___closed__0_value;
static const lean_string_object l_Lake_Usage_dailyLocalCollection___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = " stopped: "};
static const lean_object* l_Lake_Usage_dailyLocalCollection___lam__0___closed__1 = (const lean_object*)&l_Lake_Usage_dailyLocalCollection___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_Usage_dailyLocalCollection___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_dailyLocalCollection___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_dailyLocalCollection___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l_Lake_Usage_dailyLocalCollection___lam__1___closed__0 = (const lean_object*)&l_Lake_Usage_dailyLocalCollection___lam__1___closed__0_value;
static const lean_string_object l_Lake_Usage_dailyLocalCollection___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l_Lake_Usage_dailyLocalCollection___lam__1___closed__1 = (const lean_object*)&l_Lake_Usage_dailyLocalCollection___lam__1___closed__1_value;
static const lean_string_object l_Lake_Usage_dailyLocalCollection___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 94, .m_capacity = 94, .m_length = 93, .m_data = " (found by an earlier build; Lake tries again once a file named here changes, or after a day)"};
static const lean_object* l_Lake_Usage_dailyLocalCollection___lam__1___closed__2 = (const lean_object*)&l_Lake_Usage_dailyLocalCollection___lam__1___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_Usage_dailyLocalCollection___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_dailyLocalCollection___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_dailyLocalCollection___lam__2(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_dailyLocalCollection___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_dailyLocalCollection___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = " failed: "};
static const lean_object* l_Lake_Usage_dailyLocalCollection___closed__0 = (const lean_object*)&l_Lake_Usage_dailyLocalCollection___closed__0_value;
static const lean_string_object l_Lake_Usage_dailyLocalCollection___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "last-run"};
static const lean_object* l_Lake_Usage_dailyLocalCollection___closed__1 = (const lean_object*)&l_Lake_Usage_dailyLocalCollection___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_Usage_dailyLocalCollection(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_dailyLocalCollection___boxed(lean_object*, lean_object*);
static lean_object* _init_l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_toJson___closed__1(void){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_2_ = lean_unsigned_to_nat(1u);
v___x_3_ = l_Lean_JsonNumber_fromNat(v___x_2_);
return v___x_3_;
}
}
static lean_object* _init_l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_toJson___closed__2(void){
_start:
{
lean_object* v___x_4_; lean_object* v___x_5_; 
v___x_4_ = lean_obj_once(&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_toJson___closed__1, &l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_toJson___closed__1_once, _init_l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_toJson___closed__1);
v___x_5_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_5_, 0, v___x_4_);
return v___x_5_;
}
}
static lean_object* _init_l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_toJson___closed__3(void){
_start:
{
lean_object* v___x_6_; lean_object* v___x_7_; lean_object* v___x_8_; 
v___x_6_ = lean_obj_once(&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_toJson___closed__2, &l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_toJson___closed__2_once, _init_l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_toJson___closed__2);
v___x_7_ = ((lean_object*)(l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_toJson___closed__0));
v___x_8_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_8_, 0, v___x_7_);
lean_ctor_set(v___x_8_, 1, v___x_6_);
return v___x_8_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_toJson(lean_object* v_m_11_){
_start:
{
lean_object* v_first_12_; lean_object* v_generation_13_; lean_object* v___x_15_; uint8_t v_isShared_16_; uint8_t v_isSharedCheck_32_; 
v_first_12_ = lean_ctor_get(v_m_11_, 0);
v_generation_13_ = lean_ctor_get(v_m_11_, 1);
v_isSharedCheck_32_ = !lean_is_exclusive(v_m_11_);
if (v_isSharedCheck_32_ == 0)
{
v___x_15_ = v_m_11_;
v_isShared_16_ = v_isSharedCheck_32_;
goto v_resetjp_14_;
}
else
{
lean_inc(v_generation_13_);
lean_inc(v_first_12_);
lean_dec(v_m_11_);
v___x_15_ = lean_box(0);
v_isShared_16_ = v_isSharedCheck_32_;
goto v_resetjp_14_;
}
v_resetjp_14_:
{
lean_object* v___x_17_; lean_object* v___x_18_; lean_object* v___x_19_; lean_object* v___x_20_; lean_object* v___x_22_; 
v___x_17_ = lean_obj_once(&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_toJson___closed__3, &l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_toJson___closed__3_once, _init_l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_toJson___closed__3);
v___x_18_ = ((lean_object*)(l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_toJson___closed__4));
v___x_19_ = l_Lean_JsonNumber_fromInt(v_first_12_);
v___x_20_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_20_, 0, v___x_19_);
if (v_isShared_16_ == 0)
{
lean_ctor_set(v___x_15_, 1, v___x_20_);
lean_ctor_set(v___x_15_, 0, v___x_18_);
v___x_22_ = v___x_15_;
goto v_reusejp_21_;
}
else
{
lean_object* v_reuseFailAlloc_31_; 
v_reuseFailAlloc_31_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_31_, 0, v___x_18_);
lean_ctor_set(v_reuseFailAlloc_31_, 1, v___x_20_);
v___x_22_ = v_reuseFailAlloc_31_;
goto v_reusejp_21_;
}
v_reusejp_21_:
{
lean_object* v___x_23_; lean_object* v___x_24_; lean_object* v___x_25_; lean_object* v___x_26_; lean_object* v___x_27_; lean_object* v___x_28_; lean_object* v___x_29_; lean_object* v___x_30_; 
v___x_23_ = ((lean_object*)(l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_toJson___closed__5));
v___x_24_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_24_, 0, v_generation_13_);
v___x_25_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_25_, 0, v___x_23_);
lean_ctor_set(v___x_25_, 1, v___x_24_);
v___x_26_ = lean_box(0);
v___x_27_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_27_, 0, v___x_25_);
lean_ctor_set(v___x_27_, 1, v___x_26_);
v___x_28_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_28_, 0, v___x_22_);
lean_ctor_set(v___x_28_, 1, v___x_27_);
v___x_29_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_29_, 0, v___x_17_);
lean_ctor_set(v___x_29_, 1, v___x_28_);
v___x_30_ = l_Lean_Json_mkObj(v___x_29_);
lean_dec_ref_known(v___x_29_, 2);
return v___x_30_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_fromJson_x3f_spec__0(lean_object* v_j_33_, lean_object* v_k_34_){
_start:
{
lean_object* v___x_35_; lean_object* v___x_36_; 
v___x_35_ = l_Lean_Json_getObjValD(v_j_33_, v_k_34_);
v___x_36_ = l_Lean_Json_getInt_x3f(v___x_35_);
return v___x_36_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_fromJson_x3f_spec__0___boxed(lean_object* v_j_37_, lean_object* v_k_38_){
_start:
{
lean_object* v_res_39_; 
v_res_39_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_fromJson_x3f_spec__0(v_j_37_, v_k_38_);
lean_dec_ref(v_k_38_);
return v_res_39_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_fromJson_x3f_spec__1(lean_object* v_j_40_, lean_object* v_k_41_){
_start:
{
lean_object* v___x_42_; lean_object* v___x_43_; 
v___x_42_ = l_Lean_Json_getObjValD(v_j_40_, v_k_41_);
v___x_43_ = l_Lean_Json_getStr_x3f(v___x_42_);
return v___x_43_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_fromJson_x3f_spec__1___boxed(lean_object* v_j_44_, lean_object* v_k_45_){
_start:
{
lean_object* v_res_46_; 
v_res_46_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_fromJson_x3f_spec__1(v_j_44_, v_k_45_);
lean_dec_ref(v_k_45_);
return v_res_46_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_fromJson_x3f(lean_object* v_j_56_){
_start:
{
lean_object* v___x_57_; lean_object* v___x_58_; lean_object* v___x_59_; 
v___x_57_ = ((lean_object*)(l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_fromJson_x3f___closed__0));
v___x_58_ = lean_unsigned_to_nat(1u);
lean_inc(v_j_56_);
v___x_59_ = l_Lake_Usage_checkVersion(v___x_57_, v_j_56_, v___x_58_);
if (lean_obj_tag(v___x_59_) == 0)
{
lean_object* v_a_60_; lean_object* v___x_62_; uint8_t v_isShared_63_; uint8_t v_isSharedCheck_67_; 
lean_dec(v_j_56_);
v_a_60_ = lean_ctor_get(v___x_59_, 0);
v_isSharedCheck_67_ = !lean_is_exclusive(v___x_59_);
if (v_isSharedCheck_67_ == 0)
{
v___x_62_ = v___x_59_;
v_isShared_63_ = v_isSharedCheck_67_;
goto v_resetjp_61_;
}
else
{
lean_inc(v_a_60_);
lean_dec(v___x_59_);
v___x_62_ = lean_box(0);
v_isShared_63_ = v_isSharedCheck_67_;
goto v_resetjp_61_;
}
v_resetjp_61_:
{
lean_object* v___x_65_; 
if (v_isShared_63_ == 0)
{
v___x_65_ = v___x_62_;
goto v_reusejp_64_;
}
else
{
lean_object* v_reuseFailAlloc_66_; 
v_reuseFailAlloc_66_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_66_, 0, v_a_60_);
v___x_65_ = v_reuseFailAlloc_66_;
goto v_reusejp_64_;
}
v_reusejp_64_:
{
return v___x_65_;
}
}
}
else
{
lean_object* v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; 
lean_dec_ref_known(v___x_59_, 1);
v___x_68_ = ((lean_object*)(l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_toJson___closed__4));
v___x_69_ = ((lean_object*)(l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_toJson___closed__5));
v___x_70_ = ((lean_object*)(l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_fromJson_x3f___closed__1));
lean_inc(v_j_56_);
v___x_71_ = l_Lake_Usage_exactKeys(v___x_57_, v_j_56_, v___x_70_);
if (lean_obj_tag(v___x_71_) == 0)
{
lean_object* v_a_72_; lean_object* v___x_74_; uint8_t v_isShared_75_; uint8_t v_isSharedCheck_79_; 
lean_dec(v_j_56_);
v_a_72_ = lean_ctor_get(v___x_71_, 0);
v_isSharedCheck_79_ = !lean_is_exclusive(v___x_71_);
if (v_isSharedCheck_79_ == 0)
{
v___x_74_ = v___x_71_;
v_isShared_75_ = v_isSharedCheck_79_;
goto v_resetjp_73_;
}
else
{
lean_inc(v_a_72_);
lean_dec(v___x_71_);
v___x_74_ = lean_box(0);
v_isShared_75_ = v_isSharedCheck_79_;
goto v_resetjp_73_;
}
v_resetjp_73_:
{
lean_object* v___x_77_; 
if (v_isShared_75_ == 0)
{
v___x_77_ = v___x_74_;
goto v_reusejp_76_;
}
else
{
lean_object* v_reuseFailAlloc_78_; 
v_reuseFailAlloc_78_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_78_, 0, v_a_72_);
v___x_77_ = v_reuseFailAlloc_78_;
goto v_reusejp_76_;
}
v_reusejp_76_:
{
return v___x_77_;
}
}
}
else
{
lean_object* v___x_80_; 
lean_dec_ref_known(v___x_71_, 1);
lean_inc(v_j_56_);
v___x_80_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_fromJson_x3f_spec__0(v_j_56_, v___x_68_);
if (lean_obj_tag(v___x_80_) == 0)
{
lean_object* v_a_81_; lean_object* v___x_83_; uint8_t v_isShared_84_; uint8_t v_isSharedCheck_88_; 
lean_dec(v_j_56_);
v_a_81_ = lean_ctor_get(v___x_80_, 0);
v_isSharedCheck_88_ = !lean_is_exclusive(v___x_80_);
if (v_isSharedCheck_88_ == 0)
{
v___x_83_ = v___x_80_;
v_isShared_84_ = v_isSharedCheck_88_;
goto v_resetjp_82_;
}
else
{
lean_inc(v_a_81_);
lean_dec(v___x_80_);
v___x_83_ = lean_box(0);
v_isShared_84_ = v_isSharedCheck_88_;
goto v_resetjp_82_;
}
v_resetjp_82_:
{
lean_object* v___x_86_; 
if (v_isShared_84_ == 0)
{
v___x_86_ = v___x_83_;
goto v_reusejp_85_;
}
else
{
lean_object* v_reuseFailAlloc_87_; 
v_reuseFailAlloc_87_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_87_, 0, v_a_81_);
v___x_86_ = v_reuseFailAlloc_87_;
goto v_reusejp_85_;
}
v_reusejp_85_:
{
return v___x_86_;
}
}
}
else
{
lean_object* v_a_89_; lean_object* v___x_90_; 
v_a_89_ = lean_ctor_get(v___x_80_, 0);
lean_inc(v_a_89_);
lean_dec_ref_known(v___x_80_, 1);
v___x_90_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_fromJson_x3f_spec__1(v_j_56_, v___x_69_);
if (lean_obj_tag(v___x_90_) == 0)
{
lean_object* v_a_91_; lean_object* v___x_93_; uint8_t v_isShared_94_; uint8_t v_isSharedCheck_98_; 
lean_dec(v_a_89_);
v_a_91_ = lean_ctor_get(v___x_90_, 0);
v_isSharedCheck_98_ = !lean_is_exclusive(v___x_90_);
if (v_isSharedCheck_98_ == 0)
{
v___x_93_ = v___x_90_;
v_isShared_94_ = v_isSharedCheck_98_;
goto v_resetjp_92_;
}
else
{
lean_inc(v_a_91_);
lean_dec(v___x_90_);
v___x_93_ = lean_box(0);
v_isShared_94_ = v_isSharedCheck_98_;
goto v_resetjp_92_;
}
v_resetjp_92_:
{
lean_object* v___x_96_; 
if (v_isShared_94_ == 0)
{
v___x_96_ = v___x_93_;
goto v_reusejp_95_;
}
else
{
lean_object* v_reuseFailAlloc_97_; 
v_reuseFailAlloc_97_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_97_, 0, v_a_91_);
v___x_96_ = v_reuseFailAlloc_97_;
goto v_reusejp_95_;
}
v_reusejp_95_:
{
return v___x_96_;
}
}
}
else
{
lean_object* v_a_99_; lean_object* v___x_101_; uint8_t v_isShared_102_; uint8_t v_isSharedCheck_107_; 
v_a_99_ = lean_ctor_get(v___x_90_, 0);
v_isSharedCheck_107_ = !lean_is_exclusive(v___x_90_);
if (v_isSharedCheck_107_ == 0)
{
v___x_101_ = v___x_90_;
v_isShared_102_ = v_isSharedCheck_107_;
goto v_resetjp_100_;
}
else
{
lean_inc(v_a_99_);
lean_dec(v___x_90_);
v___x_101_ = lean_box(0);
v_isShared_102_ = v_isSharedCheck_107_;
goto v_resetjp_100_;
}
v_resetjp_100_:
{
lean_object* v___x_103_; lean_object* v___x_105_; 
v___x_103_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_103_, 0, v_a_89_);
lean_ctor_set(v___x_103_, 1, v_a_99_);
if (v_isShared_102_ == 0)
{
lean_ctor_set(v___x_101_, 0, v___x_103_);
v___x_105_ = v___x_101_;
goto v_reusejp_104_;
}
else
{
lean_object* v_reuseFailAlloc_106_; 
v_reuseFailAlloc_106_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_106_, 0, v___x_103_);
v___x_105_ = v_reuseFailAlloc_106_;
goto v_reusejp_104_;
}
v_reusejp_104_:
{
return v___x_105_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_GcReport_line(lean_object* v_r_118_){
_start:
{
lean_object* v_listed_119_; lean_object* v_listedBytes_120_; lean_object* v_referenced_121_; lean_object* v_marked_122_; lean_object* v_unmarked_123_; lean_object* v_deleted_124_; lean_object* v_freed_125_; lean_object* v_kept_126_; lean_object* v_manifestsDeleted_127_; lean_object* v___x_128_; lean_object* v___x_129_; lean_object* v___x_130_; lean_object* v___x_131_; lean_object* v___x_132_; lean_object* v___x_133_; lean_object* v___x_134_; lean_object* v___x_135_; lean_object* v___x_136_; lean_object* v___x_137_; lean_object* v___x_138_; lean_object* v___x_139_; lean_object* v___x_140_; lean_object* v___x_141_; lean_object* v___x_142_; lean_object* v___x_143_; lean_object* v___x_144_; lean_object* v___x_145_; lean_object* v___x_146_; lean_object* v___x_147_; lean_object* v___x_148_; lean_object* v___x_149_; lean_object* v___x_150_; lean_object* v___x_151_; lean_object* v___x_152_; lean_object* v___x_153_; lean_object* v___x_154_; lean_object* v___x_155_; lean_object* v___x_156_; lean_object* v___x_157_; lean_object* v___x_158_; lean_object* v___x_159_; lean_object* v___x_160_; lean_object* v___x_161_; lean_object* v___x_162_; lean_object* v___x_163_; lean_object* v___x_164_; 
v_listed_119_ = lean_ctor_get(v_r_118_, 0);
lean_inc(v_listed_119_);
v_listedBytes_120_ = lean_ctor_get(v_r_118_, 1);
lean_inc(v_listedBytes_120_);
v_referenced_121_ = lean_ctor_get(v_r_118_, 2);
lean_inc(v_referenced_121_);
v_marked_122_ = lean_ctor_get(v_r_118_, 3);
lean_inc(v_marked_122_);
v_unmarked_123_ = lean_ctor_get(v_r_118_, 4);
lean_inc(v_unmarked_123_);
v_deleted_124_ = lean_ctor_get(v_r_118_, 5);
lean_inc(v_deleted_124_);
v_freed_125_ = lean_ctor_get(v_r_118_, 6);
lean_inc(v_freed_125_);
v_kept_126_ = lean_ctor_get(v_r_118_, 7);
lean_inc(v_kept_126_);
v_manifestsDeleted_127_ = lean_ctor_get(v_r_118_, 8);
lean_inc(v_manifestsDeleted_127_);
lean_dec_ref(v_r_118_);
v___x_128_ = ((lean_object*)(l_Lake_Usage_GcReport_line___closed__0));
v___x_129_ = l_Nat_reprFast(v_listed_119_);
v___x_130_ = lean_string_append(v___x_128_, v___x_129_);
lean_dec_ref(v___x_129_);
v___x_131_ = ((lean_object*)(l_Lake_Usage_GcReport_line___closed__1));
v___x_132_ = lean_string_append(v___x_130_, v___x_131_);
v___x_133_ = l_Nat_reprFast(v_listedBytes_120_);
v___x_134_ = lean_string_append(v___x_132_, v___x_133_);
lean_dec_ref(v___x_133_);
v___x_135_ = ((lean_object*)(l_Lake_Usage_GcReport_line___closed__2));
v___x_136_ = lean_string_append(v___x_134_, v___x_135_);
v___x_137_ = l_Nat_reprFast(v_referenced_121_);
v___x_138_ = lean_string_append(v___x_136_, v___x_137_);
lean_dec_ref(v___x_137_);
v___x_139_ = ((lean_object*)(l_Lake_Usage_GcReport_line___closed__3));
v___x_140_ = lean_string_append(v___x_138_, v___x_139_);
v___x_141_ = l_Nat_reprFast(v_marked_122_);
v___x_142_ = lean_string_append(v___x_140_, v___x_141_);
lean_dec_ref(v___x_141_);
v___x_143_ = ((lean_object*)(l_Lake_Usage_GcReport_line___closed__4));
v___x_144_ = lean_string_append(v___x_142_, v___x_143_);
v___x_145_ = l_Nat_reprFast(v_unmarked_123_);
v___x_146_ = lean_string_append(v___x_144_, v___x_145_);
lean_dec_ref(v___x_145_);
v___x_147_ = ((lean_object*)(l_Lake_Usage_GcReport_line___closed__5));
v___x_148_ = lean_string_append(v___x_146_, v___x_147_);
v___x_149_ = l_Nat_reprFast(v_deleted_124_);
v___x_150_ = lean_string_append(v___x_148_, v___x_149_);
lean_dec_ref(v___x_149_);
v___x_151_ = ((lean_object*)(l_Lake_Usage_GcReport_line___closed__6));
v___x_152_ = lean_string_append(v___x_150_, v___x_151_);
v___x_153_ = l_Nat_reprFast(v_freed_125_);
v___x_154_ = lean_string_append(v___x_152_, v___x_153_);
lean_dec_ref(v___x_153_);
v___x_155_ = ((lean_object*)(l_Lake_Usage_GcReport_line___closed__7));
v___x_156_ = lean_string_append(v___x_154_, v___x_155_);
v___x_157_ = l_Nat_reprFast(v_kept_126_);
v___x_158_ = lean_string_append(v___x_156_, v___x_157_);
lean_dec_ref(v___x_157_);
v___x_159_ = ((lean_object*)(l_Lake_Usage_GcReport_line___closed__8));
v___x_160_ = lean_string_append(v___x_158_, v___x_159_);
v___x_161_ = l_Nat_reprFast(v_manifestsDeleted_127_);
v___x_162_ = lean_string_append(v___x_160_, v___x_161_);
lean_dec_ref(v___x_161_);
v___x_163_ = ((lean_object*)(l_Lake_Usage_GcReport_line___closed__9));
v___x_164_ = lean_string_append(v___x_162_, v___x_163_);
return v___x_164_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson_spec__1_spec__3_spec__4(size_t v_sz_165_, size_t v_i_166_, lean_object* v_bs_167_){
_start:
{
uint8_t v___x_168_; 
v___x_168_ = lean_usize_dec_lt(v_i_166_, v_sz_165_);
if (v___x_168_ == 0)
{
return v_bs_167_;
}
else
{
lean_object* v_v_169_; lean_object* v___x_170_; lean_object* v_bs_x27_171_; lean_object* v___x_172_; lean_object* v___x_173_; size_t v___x_174_; size_t v___x_175_; lean_object* v___x_176_; 
v_v_169_ = lean_array_uget(v_bs_167_, v_i_166_);
v___x_170_ = lean_unsigned_to_nat(0u);
v_bs_x27_171_ = lean_array_uset(v_bs_167_, v_i_166_, v___x_170_);
v___x_172_ = l_Lean_JsonNumber_fromNat(v_v_169_);
v___x_173_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_173_, 0, v___x_172_);
v___x_174_ = ((size_t)1ULL);
v___x_175_ = lean_usize_add(v_i_166_, v___x_174_);
v___x_176_ = lean_array_uset(v_bs_x27_171_, v_i_166_, v___x_173_);
v_i_166_ = v___x_175_;
v_bs_167_ = v___x_176_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson_spec__1_spec__3_spec__4___boxed(lean_object* v_sz_178_, lean_object* v_i_179_, lean_object* v_bs_180_){
_start:
{
size_t v_sz_boxed_181_; size_t v_i_boxed_182_; lean_object* v_res_183_; 
v_sz_boxed_181_ = lean_unbox_usize(v_sz_178_);
lean_dec(v_sz_178_);
v_i_boxed_182_ = lean_unbox_usize(v_i_179_);
lean_dec(v_i_179_);
v_res_183_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson_spec__1_spec__3_spec__4(v_sz_boxed_181_, v_i_boxed_182_, v_bs_180_);
return v_res_183_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_List_toJson___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson_spec__1_spec__3(lean_object* v_a_184_){
_start:
{
size_t v_sz_185_; size_t v___x_186_; lean_object* v___x_187_; lean_object* v___x_188_; 
v_sz_185_ = lean_array_size(v_a_184_);
v___x_186_ = ((size_t)0ULL);
v___x_187_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson_spec__1_spec__3_spec__4(v_sz_185_, v___x_186_, v_a_184_);
v___x_188_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_188_, 0, v___x_187_);
return v___x_188_;
}
}
LEAN_EXPORT lean_object* l_Lean_List_toJson___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson_spec__1(lean_object* v_a_189_){
_start:
{
lean_object* v___x_190_; lean_object* v___x_191_; 
v___x_190_ = lean_array_mk(v_a_189_);
v___x_191_ = l_Lean_Array_toJson___at___00Lean_List_toJson___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson_spec__1_spec__3(v___x_190_);
return v___x_191_;
}
}
LEAN_EXPORT lean_object* l_Lean_Prod_toJson___at___00Lean_Array_toJson___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson_spec__0_spec__0(lean_object* v_x_192_){
_start:
{
lean_object* v_fst_193_; lean_object* v_snd_194_; lean_object* v___x_195_; lean_object* v___x_196_; lean_object* v___x_197_; lean_object* v___x_198_; lean_object* v___x_199_; lean_object* v___x_200_; lean_object* v___x_201_; 
v_fst_193_ = lean_ctor_get(v_x_192_, 0);
v_snd_194_ = lean_ctor_get(v_x_192_, 1);
lean_inc(v_fst_193_);
v___x_195_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_195_, 0, v_fst_193_);
lean_inc(v_snd_194_);
v___x_196_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_196_, 0, v_snd_194_);
v___x_197_ = lean_unsigned_to_nat(2u);
v___x_198_ = lean_mk_empty_array_with_capacity(v___x_197_);
v___x_199_ = lean_array_push(v___x_198_, v___x_195_);
v___x_200_ = lean_array_push(v___x_199_, v___x_196_);
v___x_201_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_201_, 0, v___x_200_);
return v___x_201_;
}
}
LEAN_EXPORT lean_object* l_Lean_Prod_toJson___at___00Lean_Array_toJson___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson_spec__0_spec__0___boxed(lean_object* v_x_202_){
_start:
{
lean_object* v_res_203_; 
v_res_203_ = l_Lean_Prod_toJson___at___00Lean_Array_toJson___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson_spec__0_spec__0(v_x_202_);
lean_dec_ref(v_x_202_);
return v_res_203_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson_spec__0_spec__1(size_t v_sz_204_, size_t v_i_205_, lean_object* v_bs_206_){
_start:
{
uint8_t v___x_207_; 
v___x_207_ = lean_usize_dec_lt(v_i_205_, v_sz_204_);
if (v___x_207_ == 0)
{
return v_bs_206_;
}
else
{
lean_object* v_v_208_; lean_object* v___x_209_; lean_object* v_bs_x27_210_; lean_object* v___x_211_; size_t v___x_212_; size_t v___x_213_; lean_object* v___x_214_; 
v_v_208_ = lean_array_uget(v_bs_206_, v_i_205_);
v___x_209_ = lean_unsigned_to_nat(0u);
v_bs_x27_210_ = lean_array_uset(v_bs_206_, v_i_205_, v___x_209_);
v___x_211_ = l_Lean_Prod_toJson___at___00Lean_Array_toJson___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson_spec__0_spec__0(v_v_208_);
lean_dec(v_v_208_);
v___x_212_ = ((size_t)1ULL);
v___x_213_ = lean_usize_add(v_i_205_, v___x_212_);
v___x_214_ = lean_array_uset(v_bs_x27_210_, v_i_205_, v___x_211_);
v_i_205_ = v___x_213_;
v_bs_206_ = v___x_214_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson_spec__0_spec__1___boxed(lean_object* v_sz_216_, lean_object* v_i_217_, lean_object* v_bs_218_){
_start:
{
size_t v_sz_boxed_219_; size_t v_i_boxed_220_; lean_object* v_res_221_; 
v_sz_boxed_219_ = lean_unbox_usize(v_sz_216_);
lean_dec(v_sz_216_);
v_i_boxed_220_ = lean_unbox_usize(v_i_217_);
lean_dec(v_i_217_);
v_res_221_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson_spec__0_spec__1(v_sz_boxed_219_, v_i_boxed_220_, v_bs_218_);
return v_res_221_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson_spec__0(lean_object* v_a_222_){
_start:
{
size_t v_sz_223_; size_t v___x_224_; lean_object* v___x_225_; lean_object* v___x_226_; 
v_sz_223_ = lean_array_size(v_a_222_);
v___x_224_ = ((size_t)0ULL);
v___x_225_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson_spec__0_spec__1(v_sz_223_, v___x_224_, v_a_222_);
v___x_226_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_226_, 0, v___x_225_);
return v___x_226_;
}
}
static lean_object* _init_l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson___closed__4(void){
_start:
{
lean_object* v___x_231_; lean_object* v___x_232_; 
v___x_231_ = l_Lake_Usage_retainedVersions;
v___x_232_ = l_Lean_List_toJson___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson_spec__1(v___x_231_);
return v___x_232_;
}
}
static lean_object* _init_l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson___closed__5(void){
_start:
{
lean_object* v___x_233_; lean_object* v___x_234_; lean_object* v___x_235_; 
v___x_233_ = lean_obj_once(&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson___closed__4, &l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson___closed__4_once, _init_l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson___closed__4);
v___x_234_ = ((lean_object*)(l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson___closed__3));
v___x_235_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_235_, 0, v___x_234_);
lean_ctor_set(v___x_235_, 1, v___x_233_);
return v___x_235_;
}
}
static lean_object* _init_l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson___closed__6(void){
_start:
{
lean_object* v___x_236_; lean_object* v___x_237_; lean_object* v___x_238_; 
v___x_236_ = lean_box(0);
v___x_237_ = lean_obj_once(&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson___closed__5, &l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson___closed__5_once, _init_l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson___closed__5);
v___x_238_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_238_, 0, v___x_237_);
lean_ctor_set(v___x_238_, 1, v___x_236_);
return v___x_238_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson(lean_object* v_f_239_, lean_object* v_time_240_){
_start:
{
lean_object* v_error_241_; lean_object* v_files_242_; lean_object* v___x_244_; uint8_t v_isShared_245_; uint8_t v_isSharedCheck_265_; 
v_error_241_ = lean_ctor_get(v_f_239_, 0);
v_files_242_ = lean_ctor_get(v_f_239_, 1);
v_isSharedCheck_265_ = !lean_is_exclusive(v_f_239_);
if (v_isSharedCheck_265_ == 0)
{
v___x_244_ = v_f_239_;
v_isShared_245_ = v_isSharedCheck_265_;
goto v_resetjp_243_;
}
else
{
lean_inc(v_files_242_);
lean_inc(v_error_241_);
lean_dec(v_f_239_);
v___x_244_ = lean_box(0);
v_isShared_245_ = v_isSharedCheck_265_;
goto v_resetjp_243_;
}
v_resetjp_243_:
{
lean_object* v___x_246_; lean_object* v___x_247_; lean_object* v___x_248_; lean_object* v___x_249_; lean_object* v___x_251_; 
v___x_246_ = lean_obj_once(&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_toJson___closed__3, &l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_toJson___closed__3_once, _init_l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_toJson___closed__3);
v___x_247_ = ((lean_object*)(l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson___closed__0));
v___x_248_ = l_Lean_JsonNumber_fromInt(v_time_240_);
v___x_249_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_249_, 0, v___x_248_);
if (v_isShared_245_ == 0)
{
lean_ctor_set(v___x_244_, 1, v___x_249_);
lean_ctor_set(v___x_244_, 0, v___x_247_);
v___x_251_ = v___x_244_;
goto v_reusejp_250_;
}
else
{
lean_object* v_reuseFailAlloc_264_; 
v_reuseFailAlloc_264_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_264_, 0, v___x_247_);
lean_ctor_set(v_reuseFailAlloc_264_, 1, v___x_249_);
v___x_251_ = v_reuseFailAlloc_264_;
goto v_reusejp_250_;
}
v_reusejp_250_:
{
lean_object* v___x_252_; lean_object* v___x_253_; lean_object* v___x_254_; lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_257_; lean_object* v___x_258_; lean_object* v___x_259_; lean_object* v___x_260_; lean_object* v___x_261_; lean_object* v___x_262_; lean_object* v___x_263_; 
v___x_252_ = ((lean_object*)(l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson___closed__1));
v___x_253_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_253_, 0, v_error_241_);
v___x_254_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_254_, 0, v___x_252_);
lean_ctor_set(v___x_254_, 1, v___x_253_);
v___x_255_ = ((lean_object*)(l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson___closed__2));
v___x_256_ = l_Lean_Array_toJson___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson_spec__0(v_files_242_);
v___x_257_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_257_, 0, v___x_255_);
lean_ctor_set(v___x_257_, 1, v___x_256_);
v___x_258_ = lean_obj_once(&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson___closed__6, &l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson___closed__6_once, _init_l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson___closed__6);
v___x_259_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_259_, 0, v___x_257_);
lean_ctor_set(v___x_259_, 1, v___x_258_);
v___x_260_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_260_, 0, v___x_254_);
lean_ctor_set(v___x_260_, 1, v___x_259_);
v___x_261_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_261_, 0, v___x_251_);
lean_ctor_set(v___x_261_, 1, v___x_260_);
v___x_262_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_262_, 0, v___x_246_);
lean_ctor_set(v___x_262_, 1, v___x_261_);
v___x_263_ = l_Lean_Json_mkObj(v___x_262_);
lean_dec_ref_known(v___x_262_, 2);
return v___x_263_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_List_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__0_spec__0_spec__1_spec__5(size_t v_sz_266_, size_t v_i_267_, lean_object* v_bs_268_){
_start:
{
uint8_t v___x_269_; 
v___x_269_ = lean_usize_dec_lt(v_i_267_, v_sz_266_);
if (v___x_269_ == 0)
{
lean_object* v___x_270_; 
v___x_270_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_270_, 0, v_bs_268_);
return v___x_270_;
}
else
{
lean_object* v_v_271_; lean_object* v___x_272_; 
v_v_271_ = lean_array_uget_borrowed(v_bs_268_, v_i_267_);
lean_inc(v_v_271_);
v___x_272_ = l_Lean_Json_getNat_x3f(v_v_271_);
if (lean_obj_tag(v___x_272_) == 0)
{
lean_object* v_a_273_; lean_object* v___x_275_; uint8_t v_isShared_276_; uint8_t v_isSharedCheck_280_; 
lean_dec_ref(v_bs_268_);
v_a_273_ = lean_ctor_get(v___x_272_, 0);
v_isSharedCheck_280_ = !lean_is_exclusive(v___x_272_);
if (v_isSharedCheck_280_ == 0)
{
v___x_275_ = v___x_272_;
v_isShared_276_ = v_isSharedCheck_280_;
goto v_resetjp_274_;
}
else
{
lean_inc(v_a_273_);
lean_dec(v___x_272_);
v___x_275_ = lean_box(0);
v_isShared_276_ = v_isSharedCheck_280_;
goto v_resetjp_274_;
}
v_resetjp_274_:
{
lean_object* v___x_278_; 
if (v_isShared_276_ == 0)
{
v___x_278_ = v___x_275_;
goto v_reusejp_277_;
}
else
{
lean_object* v_reuseFailAlloc_279_; 
v_reuseFailAlloc_279_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_279_, 0, v_a_273_);
v___x_278_ = v_reuseFailAlloc_279_;
goto v_reusejp_277_;
}
v_reusejp_277_:
{
return v___x_278_;
}
}
}
else
{
lean_object* v_a_281_; lean_object* v___x_282_; lean_object* v_bs_x27_283_; size_t v___x_284_; size_t v___x_285_; lean_object* v___x_286_; 
v_a_281_ = lean_ctor_get(v___x_272_, 0);
lean_inc(v_a_281_);
lean_dec_ref_known(v___x_272_, 1);
v___x_282_ = lean_unsigned_to_nat(0u);
v_bs_x27_283_ = lean_array_uset(v_bs_268_, v_i_267_, v___x_282_);
v___x_284_ = ((size_t)1ULL);
v___x_285_ = lean_usize_add(v_i_267_, v___x_284_);
v___x_286_ = lean_array_uset(v_bs_x27_283_, v_i_267_, v_a_281_);
v_i_267_ = v___x_285_;
v_bs_268_ = v___x_286_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_List_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__0_spec__0_spec__1_spec__5___boxed(lean_object* v_sz_288_, lean_object* v_i_289_, lean_object* v_bs_290_){
_start:
{
size_t v_sz_boxed_291_; size_t v_i_boxed_292_; lean_object* v_res_293_; 
v_sz_boxed_291_ = lean_unbox_usize(v_sz_288_);
lean_dec(v_sz_288_);
v_i_boxed_292_ = lean_unbox_usize(v_i_289_);
lean_dec(v_i_289_);
v_res_293_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_List_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__0_spec__0_spec__1_spec__5(v_sz_boxed_291_, v_i_boxed_292_, v_bs_290_);
return v_res_293_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_List_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__0_spec__0_spec__1(lean_object* v_x_296_){
_start:
{
if (lean_obj_tag(v_x_296_) == 4)
{
lean_object* v_elems_297_; size_t v_sz_298_; size_t v___x_299_; lean_object* v___x_300_; 
v_elems_297_ = lean_ctor_get(v_x_296_, 0);
lean_inc_ref(v_elems_297_);
lean_dec_ref_known(v_x_296_, 1);
v_sz_298_ = lean_array_size(v_elems_297_);
v___x_299_ = ((size_t)0ULL);
v___x_300_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_List_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__0_spec__0_spec__1_spec__5(v_sz_298_, v___x_299_, v_elems_297_);
return v___x_300_;
}
else
{
lean_object* v___x_301_; lean_object* v___x_302_; lean_object* v___x_303_; lean_object* v___x_304_; lean_object* v___x_305_; lean_object* v___x_306_; lean_object* v___x_307_; 
v___x_301_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_List_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__0_spec__0_spec__1___closed__0));
v___x_302_ = lean_unsigned_to_nat(80u);
v___x_303_ = l_Lean_Json_pretty(v_x_296_, v___x_302_);
v___x_304_ = lean_string_append(v___x_301_, v___x_303_);
lean_dec_ref(v___x_303_);
v___x_305_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_List_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__0_spec__0_spec__1___closed__1));
v___x_306_ = lean_string_append(v___x_304_, v___x_305_);
v___x_307_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_307_, 0, v___x_306_);
return v___x_307_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_List_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__0_spec__0(lean_object* v_j_308_){
_start:
{
lean_object* v___x_309_; 
v___x_309_ = l_Lean_Array_fromJson_x3f___at___00Lean_List_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__0_spec__0_spec__1(v_j_308_);
if (lean_obj_tag(v___x_309_) == 0)
{
lean_object* v_a_310_; lean_object* v___x_312_; uint8_t v_isShared_313_; uint8_t v_isSharedCheck_317_; 
v_a_310_ = lean_ctor_get(v___x_309_, 0);
v_isSharedCheck_317_ = !lean_is_exclusive(v___x_309_);
if (v_isSharedCheck_317_ == 0)
{
v___x_312_ = v___x_309_;
v_isShared_313_ = v_isSharedCheck_317_;
goto v_resetjp_311_;
}
else
{
lean_inc(v_a_310_);
lean_dec(v___x_309_);
v___x_312_ = lean_box(0);
v_isShared_313_ = v_isSharedCheck_317_;
goto v_resetjp_311_;
}
v_resetjp_311_:
{
lean_object* v___x_315_; 
if (v_isShared_313_ == 0)
{
v___x_315_ = v___x_312_;
goto v_reusejp_314_;
}
else
{
lean_object* v_reuseFailAlloc_316_; 
v_reuseFailAlloc_316_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_316_, 0, v_a_310_);
v___x_315_ = v_reuseFailAlloc_316_;
goto v_reusejp_314_;
}
v_reusejp_314_:
{
return v___x_315_;
}
}
}
else
{
lean_object* v_a_318_; lean_object* v___x_320_; uint8_t v_isShared_321_; uint8_t v_isSharedCheck_326_; 
v_a_318_ = lean_ctor_get(v___x_309_, 0);
v_isSharedCheck_326_ = !lean_is_exclusive(v___x_309_);
if (v_isSharedCheck_326_ == 0)
{
v___x_320_ = v___x_309_;
v_isShared_321_ = v_isSharedCheck_326_;
goto v_resetjp_319_;
}
else
{
lean_inc(v_a_318_);
lean_dec(v___x_309_);
v___x_320_ = lean_box(0);
v_isShared_321_ = v_isSharedCheck_326_;
goto v_resetjp_319_;
}
v_resetjp_319_:
{
lean_object* v___x_322_; lean_object* v___x_324_; 
v___x_322_ = lean_array_to_list(v_a_318_);
if (v_isShared_321_ == 0)
{
lean_ctor_set(v___x_320_, 0, v___x_322_);
v___x_324_ = v___x_320_;
goto v_reusejp_323_;
}
else
{
lean_object* v_reuseFailAlloc_325_; 
v_reuseFailAlloc_325_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_325_, 0, v___x_322_);
v___x_324_ = v_reuseFailAlloc_325_;
goto v_reusejp_323_;
}
v_reusejp_323_:
{
return v___x_324_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__0(lean_object* v_j_327_, lean_object* v_k_328_){
_start:
{
lean_object* v___x_329_; lean_object* v___x_330_; 
v___x_329_ = l_Lean_Json_getObjValD(v_j_327_, v_k_328_);
v___x_330_ = l_Lean_List_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__0_spec__0(v___x_329_);
return v___x_330_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__0___boxed(lean_object* v_j_331_, lean_object* v_k_332_){
_start:
{
lean_object* v_res_333_; 
v_res_333_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__0(v_j_331_, v_k_332_);
lean_dec_ref(v_k_332_);
return v_res_333_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__2_spec__3(lean_object* v_x_335_, lean_object* v_x_336_){
_start:
{
if (lean_obj_tag(v_x_336_) == 0)
{
return v_x_335_;
}
else
{
lean_object* v_head_337_; lean_object* v_tail_338_; lean_object* v___x_339_; lean_object* v___x_340_; lean_object* v___x_341_; lean_object* v___x_342_; 
v_head_337_ = lean_ctor_get(v_x_336_, 0);
lean_inc(v_head_337_);
v_tail_338_ = lean_ctor_get(v_x_336_, 1);
lean_inc(v_tail_338_);
lean_dec_ref_known(v_x_336_, 2);
v___x_339_ = ((lean_object*)(l_List_foldl___at___00List_toString___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__2_spec__3___closed__0));
v___x_340_ = lean_string_append(v_x_335_, v___x_339_);
v___x_341_ = l_Nat_reprFast(v_head_337_);
v___x_342_ = lean_string_append(v___x_340_, v___x_341_);
lean_dec_ref(v___x_341_);
v_x_335_ = v___x_342_;
v_x_336_ = v_tail_338_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_toString___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__2(lean_object* v_x_347_){
_start:
{
if (lean_obj_tag(v_x_347_) == 0)
{
lean_object* v___x_348_; 
v___x_348_ = ((lean_object*)(l_List_toString___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__2___closed__0));
return v___x_348_;
}
else
{
lean_object* v_tail_349_; 
v_tail_349_ = lean_ctor_get(v_x_347_, 1);
if (lean_obj_tag(v_tail_349_) == 0)
{
lean_object* v_head_350_; lean_object* v___x_351_; lean_object* v___x_352_; lean_object* v___x_353_; lean_object* v___x_354_; lean_object* v___x_355_; 
v_head_350_ = lean_ctor_get(v_x_347_, 0);
lean_inc(v_head_350_);
lean_dec_ref_known(v_x_347_, 2);
v___x_351_ = ((lean_object*)(l_List_toString___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__2___closed__1));
v___x_352_ = l_Nat_reprFast(v_head_350_);
v___x_353_ = lean_string_append(v___x_351_, v___x_352_);
lean_dec_ref(v___x_352_);
v___x_354_ = ((lean_object*)(l_List_toString___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__2___closed__2));
v___x_355_ = lean_string_append(v___x_353_, v___x_354_);
return v___x_355_;
}
else
{
lean_object* v_head_356_; lean_object* v___x_357_; lean_object* v___x_358_; lean_object* v___x_359_; lean_object* v___x_360_; uint32_t v___x_361_; lean_object* v___x_362_; 
lean_inc(v_tail_349_);
v_head_356_ = lean_ctor_get(v_x_347_, 0);
lean_inc(v_head_356_);
lean_dec_ref_known(v_x_347_, 2);
v___x_357_ = ((lean_object*)(l_List_toString___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__2___closed__1));
v___x_358_ = l_Nat_reprFast(v_head_356_);
v___x_359_ = lean_string_append(v___x_357_, v___x_358_);
lean_dec_ref(v___x_358_);
v___x_360_ = l_List_foldl___at___00List_toString___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__2_spec__3(v___x_359_, v_tail_349_);
v___x_361_ = 93;
v___x_362_ = lean_string_push(v___x_360_, v___x_361_);
return v___x_362_;
}
}
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__1(lean_object* v_x_363_, lean_object* v_x_364_){
_start:
{
if (lean_obj_tag(v_x_363_) == 0)
{
if (lean_obj_tag(v_x_364_) == 0)
{
uint8_t v___x_365_; 
v___x_365_ = 1;
return v___x_365_;
}
else
{
uint8_t v___x_366_; 
v___x_366_ = 0;
return v___x_366_;
}
}
else
{
if (lean_obj_tag(v_x_364_) == 0)
{
uint8_t v___x_367_; 
v___x_367_ = 0;
return v___x_367_;
}
else
{
lean_object* v_head_368_; lean_object* v_tail_369_; lean_object* v_head_370_; lean_object* v_tail_371_; uint8_t v___x_372_; 
v_head_368_ = lean_ctor_get(v_x_363_, 0);
v_tail_369_ = lean_ctor_get(v_x_363_, 1);
v_head_370_ = lean_ctor_get(v_x_364_, 0);
v_tail_371_ = lean_ctor_get(v_x_364_, 1);
v___x_372_ = lean_nat_dec_eq(v_head_368_, v_head_370_);
if (v___x_372_ == 0)
{
return v___x_372_;
}
else
{
v_x_363_ = v_tail_369_;
v_x_364_ = v_tail_371_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_beq___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__1___boxed(lean_object* v_x_374_, lean_object* v_x_375_){
_start:
{
uint8_t v_res_376_; lean_object* v_r_377_; 
v_res_376_ = l_List_beq___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__1(v_x_374_, v_x_375_);
lean_dec(v_x_375_);
lean_dec(v_x_374_);
v_r_377_ = lean_box(v_res_376_);
return v_r_377_;
}
}
LEAN_EXPORT lean_object* l_Lean_Prod_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__3_spec__5_spec__7(lean_object* v_x_379_){
_start:
{
lean_object* v_j_381_; 
if (lean_obj_tag(v_x_379_) == 4)
{
lean_object* v_elems_389_; lean_object* v___x_390_; lean_object* v___x_391_; uint8_t v___x_392_; 
v_elems_389_ = lean_ctor_get(v_x_379_, 0);
v___x_390_ = lean_array_get_size(v_elems_389_);
v___x_391_ = lean_unsigned_to_nat(2u);
v___x_392_ = lean_nat_dec_eq(v___x_390_, v___x_391_);
if (v___x_392_ == 0)
{
v_j_381_ = v_x_379_;
goto v___jp_380_;
}
else
{
lean_object* v___x_393_; lean_object* v___x_394_; lean_object* v___x_395_; 
lean_inc_ref(v_elems_389_);
lean_dec_ref_known(v_x_379_, 1);
v___x_393_ = lean_unsigned_to_nat(0u);
v___x_394_ = lean_array_fget_borrowed(v_elems_389_, v___x_393_);
lean_inc(v___x_394_);
v___x_395_ = l_Lean_Json_getStr_x3f(v___x_394_);
if (lean_obj_tag(v___x_395_) == 0)
{
lean_object* v_a_396_; lean_object* v___x_398_; uint8_t v_isShared_399_; uint8_t v_isSharedCheck_403_; 
lean_dec_ref(v_elems_389_);
v_a_396_ = lean_ctor_get(v___x_395_, 0);
v_isSharedCheck_403_ = !lean_is_exclusive(v___x_395_);
if (v_isSharedCheck_403_ == 0)
{
v___x_398_ = v___x_395_;
v_isShared_399_ = v_isSharedCheck_403_;
goto v_resetjp_397_;
}
else
{
lean_inc(v_a_396_);
lean_dec(v___x_395_);
v___x_398_ = lean_box(0);
v_isShared_399_ = v_isSharedCheck_403_;
goto v_resetjp_397_;
}
v_resetjp_397_:
{
lean_object* v___x_401_; 
if (v_isShared_399_ == 0)
{
v___x_401_ = v___x_398_;
goto v_reusejp_400_;
}
else
{
lean_object* v_reuseFailAlloc_402_; 
v_reuseFailAlloc_402_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_402_, 0, v_a_396_);
v___x_401_ = v_reuseFailAlloc_402_;
goto v_reusejp_400_;
}
v_reusejp_400_:
{
return v___x_401_;
}
}
}
else
{
lean_object* v_a_404_; lean_object* v___x_405_; lean_object* v___x_406_; lean_object* v___x_407_; 
v_a_404_ = lean_ctor_get(v___x_395_, 0);
lean_inc(v_a_404_);
lean_dec_ref_known(v___x_395_, 1);
v___x_405_ = lean_unsigned_to_nat(1u);
v___x_406_ = lean_array_fget(v_elems_389_, v___x_405_);
lean_dec_ref(v_elems_389_);
v___x_407_ = l_Lean_Json_getStr_x3f(v___x_406_);
if (lean_obj_tag(v___x_407_) == 0)
{
lean_object* v_a_408_; lean_object* v___x_410_; uint8_t v_isShared_411_; uint8_t v_isSharedCheck_415_; 
lean_dec(v_a_404_);
v_a_408_ = lean_ctor_get(v___x_407_, 0);
v_isSharedCheck_415_ = !lean_is_exclusive(v___x_407_);
if (v_isSharedCheck_415_ == 0)
{
v___x_410_ = v___x_407_;
v_isShared_411_ = v_isSharedCheck_415_;
goto v_resetjp_409_;
}
else
{
lean_inc(v_a_408_);
lean_dec(v___x_407_);
v___x_410_ = lean_box(0);
v_isShared_411_ = v_isSharedCheck_415_;
goto v_resetjp_409_;
}
v_resetjp_409_:
{
lean_object* v___x_413_; 
if (v_isShared_411_ == 0)
{
v___x_413_ = v___x_410_;
goto v_reusejp_412_;
}
else
{
lean_object* v_reuseFailAlloc_414_; 
v_reuseFailAlloc_414_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_414_, 0, v_a_408_);
v___x_413_ = v_reuseFailAlloc_414_;
goto v_reusejp_412_;
}
v_reusejp_412_:
{
return v___x_413_;
}
}
}
else
{
lean_object* v_a_416_; lean_object* v___x_418_; uint8_t v_isShared_419_; uint8_t v_isSharedCheck_424_; 
v_a_416_ = lean_ctor_get(v___x_407_, 0);
v_isSharedCheck_424_ = !lean_is_exclusive(v___x_407_);
if (v_isSharedCheck_424_ == 0)
{
v___x_418_ = v___x_407_;
v_isShared_419_ = v_isSharedCheck_424_;
goto v_resetjp_417_;
}
else
{
lean_inc(v_a_416_);
lean_dec(v___x_407_);
v___x_418_ = lean_box(0);
v_isShared_419_ = v_isSharedCheck_424_;
goto v_resetjp_417_;
}
v_resetjp_417_:
{
lean_object* v___x_420_; lean_object* v___x_422_; 
v___x_420_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_420_, 0, v_a_404_);
lean_ctor_set(v___x_420_, 1, v_a_416_);
if (v_isShared_419_ == 0)
{
lean_ctor_set(v___x_418_, 0, v___x_420_);
v___x_422_ = v___x_418_;
goto v_reusejp_421_;
}
else
{
lean_object* v_reuseFailAlloc_423_; 
v_reuseFailAlloc_423_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_423_, 0, v___x_420_);
v___x_422_ = v_reuseFailAlloc_423_;
goto v_reusejp_421_;
}
v_reusejp_421_:
{
return v___x_422_;
}
}
}
}
}
}
else
{
v_j_381_ = v_x_379_;
goto v___jp_380_;
}
v___jp_380_:
{
lean_object* v___x_382_; lean_object* v___x_383_; lean_object* v___x_384_; lean_object* v___x_385_; lean_object* v___x_386_; lean_object* v___x_387_; lean_object* v___x_388_; 
v___x_382_ = ((lean_object*)(l_Lean_Prod_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__3_spec__5_spec__7___closed__0));
v___x_383_ = lean_unsigned_to_nat(80u);
v___x_384_ = l_Lean_Json_pretty(v_j_381_, v___x_383_);
v___x_385_ = lean_string_append(v___x_382_, v___x_384_);
lean_dec_ref(v___x_384_);
v___x_386_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_List_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__0_spec__0_spec__1___closed__1));
v___x_387_ = lean_string_append(v___x_385_, v___x_386_);
v___x_388_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_388_, 0, v___x_387_);
return v___x_388_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__3_spec__5_spec__8(size_t v_sz_425_, size_t v_i_426_, lean_object* v_bs_427_){
_start:
{
uint8_t v___x_428_; 
v___x_428_ = lean_usize_dec_lt(v_i_426_, v_sz_425_);
if (v___x_428_ == 0)
{
lean_object* v___x_429_; 
v___x_429_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_429_, 0, v_bs_427_);
return v___x_429_;
}
else
{
lean_object* v_v_430_; lean_object* v___x_431_; 
v_v_430_ = lean_array_uget_borrowed(v_bs_427_, v_i_426_);
lean_inc(v_v_430_);
v___x_431_ = l_Lean_Prod_fromJson_x3f___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__3_spec__5_spec__7(v_v_430_);
if (lean_obj_tag(v___x_431_) == 0)
{
lean_object* v_a_432_; lean_object* v___x_434_; uint8_t v_isShared_435_; uint8_t v_isSharedCheck_439_; 
lean_dec_ref(v_bs_427_);
v_a_432_ = lean_ctor_get(v___x_431_, 0);
v_isSharedCheck_439_ = !lean_is_exclusive(v___x_431_);
if (v_isSharedCheck_439_ == 0)
{
v___x_434_ = v___x_431_;
v_isShared_435_ = v_isSharedCheck_439_;
goto v_resetjp_433_;
}
else
{
lean_inc(v_a_432_);
lean_dec(v___x_431_);
v___x_434_ = lean_box(0);
v_isShared_435_ = v_isSharedCheck_439_;
goto v_resetjp_433_;
}
v_resetjp_433_:
{
lean_object* v___x_437_; 
if (v_isShared_435_ == 0)
{
v___x_437_ = v___x_434_;
goto v_reusejp_436_;
}
else
{
lean_object* v_reuseFailAlloc_438_; 
v_reuseFailAlloc_438_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_438_, 0, v_a_432_);
v___x_437_ = v_reuseFailAlloc_438_;
goto v_reusejp_436_;
}
v_reusejp_436_:
{
return v___x_437_;
}
}
}
else
{
lean_object* v_a_440_; lean_object* v___x_441_; lean_object* v_bs_x27_442_; size_t v___x_443_; size_t v___x_444_; lean_object* v___x_445_; 
v_a_440_ = lean_ctor_get(v___x_431_, 0);
lean_inc(v_a_440_);
lean_dec_ref_known(v___x_431_, 1);
v___x_441_ = lean_unsigned_to_nat(0u);
v_bs_x27_442_ = lean_array_uset(v_bs_427_, v_i_426_, v___x_441_);
v___x_443_ = ((size_t)1ULL);
v___x_444_ = lean_usize_add(v_i_426_, v___x_443_);
v___x_445_ = lean_array_uset(v_bs_x27_442_, v_i_426_, v_a_440_);
v_i_426_ = v___x_444_;
v_bs_427_ = v___x_445_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__3_spec__5_spec__8___boxed(lean_object* v_sz_447_, lean_object* v_i_448_, lean_object* v_bs_449_){
_start:
{
size_t v_sz_boxed_450_; size_t v_i_boxed_451_; lean_object* v_res_452_; 
v_sz_boxed_450_ = lean_unbox_usize(v_sz_447_);
lean_dec(v_sz_447_);
v_i_boxed_451_ = lean_unbox_usize(v_i_448_);
lean_dec(v_i_448_);
v_res_452_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__3_spec__5_spec__8(v_sz_boxed_450_, v_i_boxed_451_, v_bs_449_);
return v_res_452_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__3_spec__5(lean_object* v_x_453_){
_start:
{
if (lean_obj_tag(v_x_453_) == 4)
{
lean_object* v_elems_454_; size_t v_sz_455_; size_t v___x_456_; lean_object* v___x_457_; 
v_elems_454_ = lean_ctor_get(v_x_453_, 0);
lean_inc_ref(v_elems_454_);
lean_dec_ref_known(v_x_453_, 1);
v_sz_455_ = lean_array_size(v_elems_454_);
v___x_456_ = ((size_t)0ULL);
v___x_457_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__3_spec__5_spec__8(v_sz_455_, v___x_456_, v_elems_454_);
return v___x_457_;
}
else
{
lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v___x_460_; lean_object* v___x_461_; lean_object* v___x_462_; lean_object* v___x_463_; lean_object* v___x_464_; 
v___x_458_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_List_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__0_spec__0_spec__1___closed__0));
v___x_459_ = lean_unsigned_to_nat(80u);
v___x_460_ = l_Lean_Json_pretty(v_x_453_, v___x_459_);
v___x_461_ = lean_string_append(v___x_458_, v___x_460_);
lean_dec_ref(v___x_460_);
v___x_462_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_List_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__0_spec__0_spec__1___closed__1));
v___x_463_ = lean_string_append(v___x_461_, v___x_462_);
v___x_464_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_464_, 0, v___x_463_);
return v___x_464_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__3(lean_object* v_j_465_, lean_object* v_k_466_){
_start:
{
lean_object* v___x_467_; lean_object* v___x_468_; 
v___x_467_ = l_Lean_Json_getObjValD(v_j_465_, v_k_466_);
v___x_468_ = l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__3_spec__5(v___x_467_);
return v___x_468_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__3___boxed(lean_object* v_j_469_, lean_object* v_k_470_){
_start:
{
lean_object* v_res_471_; 
v_res_471_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__3(v_j_469_, v_k_470_);
lean_dec_ref(v_k_470_);
return v_res_471_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f(lean_object* v_j_486_){
_start:
{
lean_object* v___x_487_; lean_object* v___x_488_; lean_object* v___x_489_; 
v___x_487_ = ((lean_object*)(l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f___closed__0));
v___x_488_ = lean_unsigned_to_nat(1u);
lean_inc(v_j_486_);
v___x_489_ = l_Lake_Usage_checkVersion(v___x_487_, v_j_486_, v___x_488_);
if (lean_obj_tag(v___x_489_) == 0)
{
lean_object* v_a_490_; lean_object* v___x_492_; uint8_t v_isShared_493_; uint8_t v_isSharedCheck_497_; 
lean_dec(v_j_486_);
v_a_490_ = lean_ctor_get(v___x_489_, 0);
v_isSharedCheck_497_ = !lean_is_exclusive(v___x_489_);
if (v_isSharedCheck_497_ == 0)
{
v___x_492_ = v___x_489_;
v_isShared_493_ = v_isSharedCheck_497_;
goto v_resetjp_491_;
}
else
{
lean_inc(v_a_490_);
lean_dec(v___x_489_);
v___x_492_ = lean_box(0);
v_isShared_493_ = v_isSharedCheck_497_;
goto v_resetjp_491_;
}
v_resetjp_491_:
{
lean_object* v___x_495_; 
if (v_isShared_493_ == 0)
{
v___x_495_ = v___x_492_;
goto v_reusejp_494_;
}
else
{
lean_object* v_reuseFailAlloc_496_; 
v_reuseFailAlloc_496_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_496_, 0, v_a_490_);
v___x_495_ = v_reuseFailAlloc_496_;
goto v_reusejp_494_;
}
v_reusejp_494_:
{
return v___x_495_;
}
}
}
else
{
lean_object* v___x_498_; lean_object* v___x_499_; lean_object* v___x_500_; lean_object* v___x_501_; lean_object* v___x_502_; lean_object* v___x_503_; 
lean_dec_ref_known(v___x_489_, 1);
v___x_498_ = ((lean_object*)(l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson___closed__1));
v___x_499_ = ((lean_object*)(l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson___closed__2));
v___x_500_ = ((lean_object*)(l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson___closed__3));
v___x_501_ = ((lean_object*)(l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson___closed__0));
v___x_502_ = ((lean_object*)(l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f___closed__1));
lean_inc(v_j_486_);
v___x_503_ = l_Lake_Usage_exactKeys(v___x_487_, v_j_486_, v___x_502_);
if (lean_obj_tag(v___x_503_) == 0)
{
lean_object* v_a_504_; lean_object* v___x_506_; uint8_t v_isShared_507_; uint8_t v_isSharedCheck_511_; 
lean_dec(v_j_486_);
v_a_504_ = lean_ctor_get(v___x_503_, 0);
v_isSharedCheck_511_ = !lean_is_exclusive(v___x_503_);
if (v_isSharedCheck_511_ == 0)
{
v___x_506_ = v___x_503_;
v_isShared_507_ = v_isSharedCheck_511_;
goto v_resetjp_505_;
}
else
{
lean_inc(v_a_504_);
lean_dec(v___x_503_);
v___x_506_ = lean_box(0);
v_isShared_507_ = v_isSharedCheck_511_;
goto v_resetjp_505_;
}
v_resetjp_505_:
{
lean_object* v___x_509_; 
if (v_isShared_507_ == 0)
{
v___x_509_ = v___x_506_;
goto v_reusejp_508_;
}
else
{
lean_object* v_reuseFailAlloc_510_; 
v_reuseFailAlloc_510_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_510_, 0, v_a_504_);
v___x_509_ = v_reuseFailAlloc_510_;
goto v_reusejp_508_;
}
v_reusejp_508_:
{
return v___x_509_;
}
}
}
else
{
lean_object* v___x_512_; 
lean_dec_ref_known(v___x_503_, 1);
lean_inc(v_j_486_);
v___x_512_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__0(v_j_486_, v___x_500_);
if (lean_obj_tag(v___x_512_) == 0)
{
lean_object* v_a_513_; lean_object* v___x_515_; uint8_t v_isShared_516_; uint8_t v_isSharedCheck_520_; 
lean_dec(v_j_486_);
v_a_513_ = lean_ctor_get(v___x_512_, 0);
v_isSharedCheck_520_ = !lean_is_exclusive(v___x_512_);
if (v_isSharedCheck_520_ == 0)
{
v___x_515_ = v___x_512_;
v_isShared_516_ = v_isSharedCheck_520_;
goto v_resetjp_514_;
}
else
{
lean_inc(v_a_513_);
lean_dec(v___x_512_);
v___x_515_ = lean_box(0);
v_isShared_516_ = v_isSharedCheck_520_;
goto v_resetjp_514_;
}
v_resetjp_514_:
{
lean_object* v___x_518_; 
if (v_isShared_516_ == 0)
{
v___x_518_ = v___x_515_;
goto v_reusejp_517_;
}
else
{
lean_object* v_reuseFailAlloc_519_; 
v_reuseFailAlloc_519_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_519_, 0, v_a_513_);
v___x_518_ = v_reuseFailAlloc_519_;
goto v_reusejp_517_;
}
v_reusejp_517_:
{
return v___x_518_;
}
}
}
else
{
lean_object* v_a_521_; lean_object* v___x_523_; uint8_t v_isShared_524_; uint8_t v_isSharedCheck_572_; 
v_a_521_ = lean_ctor_get(v___x_512_, 0);
v_isSharedCheck_572_ = !lean_is_exclusive(v___x_512_);
if (v_isSharedCheck_572_ == 0)
{
v___x_523_ = v___x_512_;
v_isShared_524_ = v_isSharedCheck_572_;
goto v_resetjp_522_;
}
else
{
lean_inc(v_a_521_);
lean_dec(v___x_512_);
v___x_523_ = lean_box(0);
v_isShared_524_ = v_isSharedCheck_572_;
goto v_resetjp_522_;
}
v_resetjp_522_:
{
lean_object* v___x_525_; uint8_t v___x_526_; 
v___x_525_ = l_Lake_Usage_retainedVersions;
v___x_526_ = l_List_beq___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__1(v_a_521_, v___x_525_);
if (v___x_526_ == 0)
{
lean_object* v___x_527_; lean_object* v___x_528_; lean_object* v___x_529_; lean_object* v___x_531_; 
lean_dec(v_j_486_);
v___x_527_ = ((lean_object*)(l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f___closed__2));
v___x_528_ = l_List_toString___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__2(v_a_521_);
v___x_529_ = lean_string_append(v___x_527_, v___x_528_);
lean_dec_ref(v___x_528_);
if (v_isShared_524_ == 0)
{
lean_ctor_set_tag(v___x_523_, 0);
lean_ctor_set(v___x_523_, 0, v___x_529_);
v___x_531_ = v___x_523_;
goto v_reusejp_530_;
}
else
{
lean_object* v_reuseFailAlloc_532_; 
v_reuseFailAlloc_532_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_532_, 0, v___x_529_);
v___x_531_ = v_reuseFailAlloc_532_;
goto v_reusejp_530_;
}
v_reusejp_530_:
{
return v___x_531_;
}
}
else
{
lean_object* v___x_533_; 
lean_del_object(v___x_523_);
lean_dec(v_a_521_);
lean_inc(v_j_486_);
v___x_533_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_fromJson_x3f_spec__0(v_j_486_, v___x_501_);
if (lean_obj_tag(v___x_533_) == 0)
{
lean_object* v_a_534_; lean_object* v___x_536_; uint8_t v_isShared_537_; uint8_t v_isSharedCheck_541_; 
lean_dec(v_j_486_);
v_a_534_ = lean_ctor_get(v___x_533_, 0);
v_isSharedCheck_541_ = !lean_is_exclusive(v___x_533_);
if (v_isSharedCheck_541_ == 0)
{
v___x_536_ = v___x_533_;
v_isShared_537_ = v_isSharedCheck_541_;
goto v_resetjp_535_;
}
else
{
lean_inc(v_a_534_);
lean_dec(v___x_533_);
v___x_536_ = lean_box(0);
v_isShared_537_ = v_isSharedCheck_541_;
goto v_resetjp_535_;
}
v_resetjp_535_:
{
lean_object* v___x_539_; 
if (v_isShared_537_ == 0)
{
v___x_539_ = v___x_536_;
goto v_reusejp_538_;
}
else
{
lean_object* v_reuseFailAlloc_540_; 
v_reuseFailAlloc_540_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_540_, 0, v_a_534_);
v___x_539_ = v_reuseFailAlloc_540_;
goto v_reusejp_538_;
}
v_reusejp_538_:
{
return v___x_539_;
}
}
}
else
{
lean_object* v_a_542_; lean_object* v___x_543_; 
v_a_542_ = lean_ctor_get(v___x_533_, 0);
lean_inc(v_a_542_);
lean_dec_ref_known(v___x_533_, 1);
lean_inc(v_j_486_);
v___x_543_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_fromJson_x3f_spec__1(v_j_486_, v___x_498_);
if (lean_obj_tag(v___x_543_) == 0)
{
lean_object* v_a_544_; lean_object* v___x_546_; uint8_t v_isShared_547_; uint8_t v_isSharedCheck_551_; 
lean_dec(v_a_542_);
lean_dec(v_j_486_);
v_a_544_ = lean_ctor_get(v___x_543_, 0);
v_isSharedCheck_551_ = !lean_is_exclusive(v___x_543_);
if (v_isSharedCheck_551_ == 0)
{
v___x_546_ = v___x_543_;
v_isShared_547_ = v_isSharedCheck_551_;
goto v_resetjp_545_;
}
else
{
lean_inc(v_a_544_);
lean_dec(v___x_543_);
v___x_546_ = lean_box(0);
v_isShared_547_ = v_isSharedCheck_551_;
goto v_resetjp_545_;
}
v_resetjp_545_:
{
lean_object* v___x_549_; 
if (v_isShared_547_ == 0)
{
v___x_549_ = v___x_546_;
goto v_reusejp_548_;
}
else
{
lean_object* v_reuseFailAlloc_550_; 
v_reuseFailAlloc_550_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_550_, 0, v_a_544_);
v___x_549_ = v_reuseFailAlloc_550_;
goto v_reusejp_548_;
}
v_reusejp_548_:
{
return v___x_549_;
}
}
}
else
{
lean_object* v_a_552_; lean_object* v___x_553_; 
v_a_552_ = lean_ctor_get(v___x_543_, 0);
lean_inc(v_a_552_);
lean_dec_ref_known(v___x_543_, 1);
v___x_553_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__3(v_j_486_, v___x_499_);
if (lean_obj_tag(v___x_553_) == 0)
{
lean_object* v_a_554_; lean_object* v___x_556_; uint8_t v_isShared_557_; uint8_t v_isSharedCheck_561_; 
lean_dec(v_a_552_);
lean_dec(v_a_542_);
v_a_554_ = lean_ctor_get(v___x_553_, 0);
v_isSharedCheck_561_ = !lean_is_exclusive(v___x_553_);
if (v_isSharedCheck_561_ == 0)
{
v___x_556_ = v___x_553_;
v_isShared_557_ = v_isSharedCheck_561_;
goto v_resetjp_555_;
}
else
{
lean_inc(v_a_554_);
lean_dec(v___x_553_);
v___x_556_ = lean_box(0);
v_isShared_557_ = v_isSharedCheck_561_;
goto v_resetjp_555_;
}
v_resetjp_555_:
{
lean_object* v___x_559_; 
if (v_isShared_557_ == 0)
{
v___x_559_ = v___x_556_;
goto v_reusejp_558_;
}
else
{
lean_object* v_reuseFailAlloc_560_; 
v_reuseFailAlloc_560_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_560_, 0, v_a_554_);
v___x_559_ = v_reuseFailAlloc_560_;
goto v_reusejp_558_;
}
v_reusejp_558_:
{
return v___x_559_;
}
}
}
else
{
lean_object* v_a_562_; lean_object* v___x_564_; uint8_t v_isShared_565_; uint8_t v_isSharedCheck_571_; 
v_a_562_ = lean_ctor_get(v___x_553_, 0);
v_isSharedCheck_571_ = !lean_is_exclusive(v___x_553_);
if (v_isSharedCheck_571_ == 0)
{
v___x_564_ = v___x_553_;
v_isShared_565_ = v_isSharedCheck_571_;
goto v_resetjp_563_;
}
else
{
lean_inc(v_a_562_);
lean_dec(v___x_553_);
v___x_564_ = lean_box(0);
v_isShared_565_ = v_isSharedCheck_571_;
goto v_resetjp_563_;
}
v_resetjp_563_:
{
lean_object* v___x_566_; lean_object* v___x_567_; lean_object* v___x_569_; 
v___x_566_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_566_, 0, v_a_552_);
lean_ctor_set(v___x_566_, 1, v_a_562_);
v___x_567_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_567_, 0, v_a_542_);
lean_ctor_set(v___x_567_, 1, v___x_566_);
if (v_isShared_565_ == 0)
{
lean_ctor_set(v___x_564_, 0, v___x_567_);
v___x_569_ = v___x_564_;
goto v_reusejp_568_;
}
else
{
lean_object* v_reuseFailAlloc_570_; 
v_reuseFailAlloc_570_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_570_, 0, v___x_567_);
v___x_569_ = v_reuseFailAlloc_570_;
goto v_reusejp_568_;
}
v_reusejp_568_:
{
return v___x_569_;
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
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_stampOf(lean_object* v_l_574_){
_start:
{
lean_object* v_generation_575_; lean_object* v_metageneration_576_; lean_object* v_size_577_; lean_object* v___x_578_; lean_object* v___x_579_; lean_object* v___x_580_; lean_object* v___x_581_; lean_object* v___x_582_; lean_object* v___x_583_; 
v_generation_575_ = lean_ctor_get(v_l_574_, 1);
lean_inc_ref(v_generation_575_);
v_metageneration_576_ = lean_ctor_get(v_l_574_, 2);
lean_inc_ref(v_metageneration_576_);
v_size_577_ = lean_ctor_get(v_l_574_, 3);
lean_inc(v_size_577_);
lean_dec_ref(v_l_574_);
v___x_578_ = ((lean_object*)(l___private_Lake_Build_Usage_Gc_0__Lake_Usage_stampOf___closed__0));
v___x_579_ = lean_string_append(v_generation_575_, v___x_578_);
v___x_580_ = lean_string_append(v___x_579_, v_metageneration_576_);
lean_dec_ref(v_metageneration_576_);
v___x_581_ = lean_string_append(v___x_580_, v___x_578_);
v___x_582_ = l_Nat_reprFast(v_size_577_);
v___x_583_ = lean_string_append(v___x_581_, v___x_582_);
lean_dec_ref(v___x_582_);
return v___x_583_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_stampIn_spec__0(lean_object* v_name_589_, lean_object* v_as_590_, size_t v_sz_591_, size_t v_i_592_, lean_object* v_b_593_){
_start:
{
uint8_t v___x_594_; 
v___x_594_ = lean_usize_dec_lt(v_i_592_, v_sz_591_);
if (v___x_594_ == 0)
{
lean_inc_ref(v_b_593_);
return v_b_593_;
}
else
{
lean_object* v_a_595_; lean_object* v_name_596_; lean_object* v___x_597_; uint8_t v___x_598_; 
v_a_595_ = lean_array_uget_borrowed(v_as_590_, v_i_592_);
v_name_596_ = lean_ctor_get(v_a_595_, 0);
v___x_597_ = lean_box(0);
v___x_598_ = lean_string_dec_eq(v_name_596_, v_name_589_);
if (v___x_598_ == 0)
{
lean_object* v___x_599_; size_t v___x_600_; size_t v___x_601_; 
v___x_599_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_stampIn_spec__0___closed__0));
v___x_600_ = ((size_t)1ULL);
v___x_601_ = lean_usize_add(v_i_592_, v___x_600_);
v_i_592_ = v___x_601_;
v_b_593_ = v___x_599_;
goto _start;
}
else
{
lean_object* v___x_603_; lean_object* v___x_604_; lean_object* v___x_605_; 
lean_inc(v_a_595_);
v___x_603_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_603_, 0, v_a_595_);
v___x_604_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_604_, 0, v___x_603_);
v___x_605_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_605_, 0, v___x_604_);
lean_ctor_set(v___x_605_, 1, v___x_597_);
return v___x_605_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_stampIn_spec__0___boxed(lean_object* v_name_606_, lean_object* v_as_607_, lean_object* v_sz_608_, lean_object* v_i_609_, lean_object* v_b_610_){
_start:
{
size_t v_sz_boxed_611_; size_t v_i_boxed_612_; lean_object* v_res_613_; 
v_sz_boxed_611_ = lean_unbox_usize(v_sz_608_);
lean_dec(v_sz_608_);
v_i_boxed_612_ = lean_unbox_usize(v_i_609_);
lean_dec(v_i_609_);
v_res_613_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_stampIn_spec__0(v_name_606_, v_as_607_, v_sz_boxed_611_, v_i_boxed_612_, v_b_610_);
lean_dec_ref(v_b_610_);
lean_dec_ref(v_as_607_);
lean_dec_ref(v_name_606_);
return v_res_613_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_stampIn(lean_object* v_dir_614_, lean_object* v_all_615_, lean_object* v_name_616_){
_start:
{
lean_object* v___x_617_; lean_object* v___x_618_; lean_object* v___x_619_; lean_object* v___x_623_; size_t v_sz_624_; size_t v___x_625_; lean_object* v___x_626_; lean_object* v_fst_627_; lean_object* v___x_629_; uint8_t v_isShared_630_; uint8_t v_isSharedCheck_637_; 
v___x_617_ = ((lean_object*)(l___private_Lake_Build_Usage_Gc_0__Lake_Usage_stampOf___closed__0));
v___x_618_ = lean_string_append(v_dir_614_, v___x_617_);
v___x_619_ = lean_string_append(v___x_618_, v_name_616_);
v___x_623_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_stampIn_spec__0___closed__0));
v_sz_624_ = lean_array_size(v_all_615_);
v___x_625_ = ((size_t)0ULL);
v___x_626_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_stampIn_spec__0(v_name_616_, v_all_615_, v_sz_624_, v___x_625_, v___x_623_);
v_fst_627_ = lean_ctor_get(v___x_626_, 0);
v_isSharedCheck_637_ = !lean_is_exclusive(v___x_626_);
if (v_isSharedCheck_637_ == 0)
{
lean_object* v_unused_638_; 
v_unused_638_ = lean_ctor_get(v___x_626_, 1);
lean_dec(v_unused_638_);
v___x_629_ = v___x_626_;
v_isShared_630_ = v_isSharedCheck_637_;
goto v_resetjp_628_;
}
else
{
lean_inc(v_fst_627_);
lean_dec(v___x_626_);
v___x_629_ = lean_box(0);
v_isShared_630_ = v_isSharedCheck_637_;
goto v_resetjp_628_;
}
v___jp_620_:
{
lean_object* v___x_621_; lean_object* v___x_622_; 
v___x_621_ = ((lean_object*)(l___private_Lake_Build_Usage_Gc_0__Lake_Usage_missingStamp___closed__0));
v___x_622_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_622_, 0, v___x_619_);
lean_ctor_set(v___x_622_, 1, v___x_621_);
return v___x_622_;
}
v_resetjp_628_:
{
if (lean_obj_tag(v_fst_627_) == 0)
{
lean_del_object(v___x_629_);
goto v___jp_620_;
}
else
{
lean_object* v_val_631_; 
v_val_631_ = lean_ctor_get(v_fst_627_, 0);
lean_inc(v_val_631_);
lean_dec_ref_known(v_fst_627_, 1);
if (lean_obj_tag(v_val_631_) == 0)
{
lean_del_object(v___x_629_);
goto v___jp_620_;
}
else
{
lean_object* v_val_632_; lean_object* v___x_633_; lean_object* v___x_635_; 
v_val_632_ = lean_ctor_get(v_val_631_, 0);
lean_inc(v_val_632_);
lean_dec_ref_known(v_val_631_, 1);
v___x_633_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_stampOf(v_val_632_);
if (v_isShared_630_ == 0)
{
lean_ctor_set(v___x_629_, 1, v___x_633_);
lean_ctor_set(v___x_629_, 0, v___x_619_);
v___x_635_ = v___x_629_;
goto v_reusejp_634_;
}
else
{
lean_object* v_reuseFailAlloc_636_; 
v_reuseFailAlloc_636_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_636_, 0, v___x_619_);
lean_ctor_set(v_reuseFailAlloc_636_, 1, v___x_633_);
v___x_635_ = v_reuseFailAlloc_636_;
goto v_reusejp_634_;
}
v_reusejp_634_:
{
return v___x_635_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_stampIn___boxed(lean_object* v_dir_639_, lean_object* v_all_640_, lean_object* v_name_641_){
_start:
{
lean_object* v_res_642_; 
v_res_642_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_stampIn(v_dir_639_, v_all_640_, v_name_641_);
lean_dec_ref(v_name_641_);
lean_dec_ref(v_all_640_);
return v_res_642_;
}
}
static lean_object* _init_l_Lake_Usage_manifestLifetime___closed__0(void){
_start:
{
lean_object* v___x_643_; lean_object* v___x_644_; 
v___x_643_ = lean_unsigned_to_nat(30u);
v___x_644_ = lean_nat_to_int(v___x_643_);
return v___x_644_;
}
}
static lean_object* _init_l_Lake_Usage_manifestLifetime___closed__1(void){
_start:
{
lean_object* v___x_645_; lean_object* v___x_646_; 
v___x_645_ = lean_unsigned_to_nat(86400u);
v___x_646_ = lean_nat_to_int(v___x_645_);
return v___x_646_;
}
}
static lean_object* _init_l_Lake_Usage_manifestLifetime___closed__2(void){
_start:
{
lean_object* v___x_647_; lean_object* v___x_648_; lean_object* v___x_649_; 
v___x_647_ = lean_obj_once(&l_Lake_Usage_manifestLifetime___closed__1, &l_Lake_Usage_manifestLifetime___closed__1_once, _init_l_Lake_Usage_manifestLifetime___closed__1);
v___x_648_ = lean_obj_once(&l_Lake_Usage_manifestLifetime___closed__0, &l_Lake_Usage_manifestLifetime___closed__0_once, _init_l_Lake_Usage_manifestLifetime___closed__0);
v___x_649_ = lean_int_mul(v___x_648_, v___x_647_);
return v___x_649_;
}
}
static lean_object* _init_l_Lake_Usage_manifestLifetime(void){
_start:
{
lean_object* v___x_650_; 
v___x_650_ = lean_obj_once(&l_Lake_Usage_manifestLifetime___closed__2, &l_Lake_Usage_manifestLifetime___closed__2_once, _init_l_Lake_Usage_manifestLifetime___closed__2);
return v___x_650_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_ManifestModule_blobs_spec__0(size_t v_sz_651_, size_t v_i_652_, lean_object* v_bs_653_){
_start:
{
uint8_t v___x_654_; 
v___x_654_ = lean_usize_dec_lt(v_i_652_, v_sz_651_);
if (v___x_654_ == 0)
{
return v_bs_653_;
}
else
{
lean_object* v_v_655_; lean_object* v_snd_656_; lean_object* v___x_657_; lean_object* v_bs_x27_658_; size_t v___x_659_; size_t v___x_660_; lean_object* v___x_661_; 
v_v_655_ = lean_array_uget_borrowed(v_bs_653_, v_i_652_);
v_snd_656_ = lean_ctor_get(v_v_655_, 1);
lean_inc(v_snd_656_);
v___x_657_ = lean_unsigned_to_nat(0u);
v_bs_x27_658_ = lean_array_uset(v_bs_653_, v_i_652_, v___x_657_);
v___x_659_ = ((size_t)1ULL);
v___x_660_ = lean_usize_add(v_i_652_, v___x_659_);
v___x_661_ = lean_array_uset(v_bs_x27_658_, v_i_652_, v_snd_656_);
v_i_652_ = v___x_660_;
v_bs_653_ = v___x_661_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_ManifestModule_blobs_spec__0___boxed(lean_object* v_sz_663_, lean_object* v_i_664_, lean_object* v_bs_665_){
_start:
{
size_t v_sz_boxed_666_; size_t v_i_boxed_667_; lean_object* v_res_668_; 
v_sz_boxed_666_ = lean_unbox_usize(v_sz_663_);
lean_dec(v_sz_663_);
v_i_boxed_667_ = lean_unbox_usize(v_i_664_);
lean_dec(v_i_664_);
v_res_668_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_ManifestModule_blobs_spec__0(v_sz_boxed_666_, v_i_boxed_667_, v_bs_665_);
return v_res_668_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_ManifestModule_blobs_spec__1_spec__1(lean_object* v_as_669_, size_t v_i_670_, size_t v_stop_671_, lean_object* v_b_672_){
_start:
{
lean_object* v___y_674_; uint8_t v___x_678_; 
v___x_678_ = lean_usize_dec_eq(v_i_670_, v_stop_671_);
if (v___x_678_ == 0)
{
lean_object* v___x_679_; 
v___x_679_ = lean_array_uget_borrowed(v_as_669_, v_i_670_);
if (lean_obj_tag(v___x_679_) == 0)
{
v___y_674_ = v_b_672_;
goto v___jp_673_;
}
else
{
lean_object* v_val_680_; lean_object* v_sha256_681_; lean_object* v___x_682_; 
v_val_680_ = lean_ctor_get(v___x_679_, 0);
v_sha256_681_ = lean_ctor_get(v_val_680_, 0);
lean_inc_ref(v_sha256_681_);
v___x_682_ = lean_array_push(v_b_672_, v_sha256_681_);
v___y_674_ = v___x_682_;
goto v___jp_673_;
}
}
else
{
return v_b_672_;
}
v___jp_673_:
{
size_t v___x_675_; size_t v___x_676_; 
v___x_675_ = ((size_t)1ULL);
v___x_676_ = lean_usize_add(v_i_670_, v___x_675_);
v_i_670_ = v___x_676_;
v_b_672_ = v___y_674_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_ManifestModule_blobs_spec__1_spec__1___boxed(lean_object* v_as_683_, lean_object* v_i_684_, lean_object* v_stop_685_, lean_object* v_b_686_){
_start:
{
size_t v_i_boxed_687_; size_t v_stop_boxed_688_; lean_object* v_res_689_; 
v_i_boxed_687_ = lean_unbox_usize(v_i_684_);
lean_dec(v_i_684_);
v_stop_boxed_688_ = lean_unbox_usize(v_stop_685_);
lean_dec(v_stop_685_);
v_res_689_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_ManifestModule_blobs_spec__1_spec__1(v_as_683_, v_i_boxed_687_, v_stop_boxed_688_, v_b_686_);
lean_dec_ref(v_as_683_);
return v_res_689_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_Usage_ManifestModule_blobs_spec__1(lean_object* v_as_692_, lean_object* v_start_693_, lean_object* v_stop_694_){
_start:
{
lean_object* v___x_695_; uint8_t v___x_696_; 
v___x_695_ = ((lean_object*)(l_Array_filterMapM___at___00Lake_Usage_ManifestModule_blobs_spec__1___closed__0));
v___x_696_ = lean_nat_dec_lt(v_start_693_, v_stop_694_);
if (v___x_696_ == 0)
{
return v___x_695_;
}
else
{
lean_object* v___x_697_; uint8_t v___x_698_; 
v___x_697_ = lean_array_get_size(v_as_692_);
v___x_698_ = lean_nat_dec_le(v_stop_694_, v___x_697_);
if (v___x_698_ == 0)
{
uint8_t v___x_699_; 
v___x_699_ = lean_nat_dec_lt(v_start_693_, v___x_697_);
if (v___x_699_ == 0)
{
return v___x_695_;
}
else
{
size_t v___x_700_; size_t v___x_701_; lean_object* v___x_702_; 
v___x_700_ = lean_usize_of_nat(v_start_693_);
v___x_701_ = lean_usize_of_nat(v___x_697_);
v___x_702_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_ManifestModule_blobs_spec__1_spec__1(v_as_692_, v___x_700_, v___x_701_, v___x_695_);
return v___x_702_;
}
}
else
{
size_t v___x_703_; size_t v___x_704_; lean_object* v___x_705_; 
v___x_703_ = lean_usize_of_nat(v_start_693_);
v___x_704_ = lean_usize_of_nat(v_stop_694_);
v___x_705_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_ManifestModule_blobs_spec__1_spec__1(v_as_692_, v___x_703_, v___x_704_, v___x_695_);
return v___x_705_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_Usage_ManifestModule_blobs_spec__1___boxed(lean_object* v_as_706_, lean_object* v_start_707_, lean_object* v_stop_708_){
_start:
{
lean_object* v_res_709_; 
v_res_709_ = l_Array_filterMapM___at___00Lake_Usage_ManifestModule_blobs_spec__1(v_as_706_, v_start_707_, v_stop_708_);
lean_dec(v_stop_708_);
lean_dec(v_start_707_);
lean_dec_ref(v_as_706_);
return v_res_709_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_ManifestModule_blobs(lean_object* v_m_710_){
_start:
{
lean_object* v_entry_711_; lean_object* v_entryBytes_712_; lean_object* v_trace_713_; lean_object* v_contrib_714_; lean_object* v_times_715_; lean_object* v_reads_716_; lean_object* v_parts_717_; lean_object* v___x_718_; lean_object* v___x_719_; lean_object* v___x_720_; lean_object* v___x_721_; lean_object* v___x_722_; lean_object* v___x_723_; lean_object* v___x_724_; size_t v_sz_725_; size_t v___x_726_; lean_object* v___x_727_; lean_object* v___x_728_; lean_object* v___x_729_; lean_object* v___x_730_; lean_object* v_named_731_; 
v_entry_711_ = lean_ctor_get(v_m_710_, 1);
lean_inc(v_entry_711_);
v_entryBytes_712_ = lean_ctor_get(v_m_710_, 2);
lean_inc(v_entryBytes_712_);
v_trace_713_ = lean_ctor_get(v_m_710_, 3);
lean_inc(v_trace_713_);
v_contrib_714_ = lean_ctor_get(v_m_710_, 4);
lean_inc(v_contrib_714_);
v_times_715_ = lean_ctor_get(v_m_710_, 5);
lean_inc(v_times_715_);
v_reads_716_ = lean_ctor_get(v_m_710_, 6);
lean_inc(v_reads_716_);
v_parts_717_ = lean_ctor_get(v_m_710_, 8);
lean_inc_ref(v_parts_717_);
lean_dec_ref(v_m_710_);
v___x_718_ = lean_unsigned_to_nat(5u);
v___x_719_ = lean_mk_empty_array_with_capacity(v___x_718_);
v___x_720_ = lean_array_push(v___x_719_, v_entry_711_);
v___x_721_ = lean_array_push(v___x_720_, v_trace_713_);
v___x_722_ = lean_array_push(v___x_721_, v_contrib_714_);
v___x_723_ = lean_array_push(v___x_722_, v_times_715_);
v___x_724_ = lean_array_push(v___x_723_, v_reads_716_);
v_sz_725_ = lean_array_size(v_parts_717_);
v___x_726_ = ((size_t)0ULL);
v___x_727_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_ManifestModule_blobs_spec__0(v_sz_725_, v___x_726_, v_parts_717_);
v___x_728_ = l_Array_append___redArg(v___x_724_, v___x_727_);
lean_dec_ref(v___x_727_);
v___x_729_ = lean_unsigned_to_nat(0u);
v___x_730_ = lean_array_get_size(v___x_728_);
v_named_731_ = l_Array_filterMapM___at___00Lake_Usage_ManifestModule_blobs_spec__1(v___x_728_, v___x_729_, v___x_730_);
lean_dec_ref(v___x_728_);
if (lean_obj_tag(v_entryBytes_712_) == 0)
{
return v_named_731_;
}
else
{
lean_object* v_val_732_; lean_object* v___x_733_; 
v_val_732_ = lean_ctor_get(v_entryBytes_712_, 0);
lean_inc(v_val_732_);
lean_dec_ref_known(v_entryBytes_712_, 1);
v___x_733_ = l_Lean_Json_parse(v_val_732_);
if (lean_obj_tag(v___x_733_) == 0)
{
lean_dec_ref_known(v___x_733_, 1);
return v_named_731_;
}
else
{
lean_object* v_a_734_; lean_object* v___x_735_; 
v_a_734_ = lean_ctor_get(v___x_733_, 0);
lean_inc(v_a_734_);
lean_dec_ref_known(v___x_733_, 1);
v___x_735_ = l_Lake_Usage_Entry_fromJson_x3f(v_a_734_);
if (lean_obj_tag(v___x_735_) == 1)
{
lean_object* v_a_736_; lean_object* v___x_737_; lean_object* v___x_738_; 
v_a_736_ = lean_ctor_get(v___x_735_, 0);
lean_inc(v_a_736_);
lean_dec_ref_known(v___x_735_, 1);
v___x_737_ = l_Lake_Usage_Entry_blobNames(v_a_736_);
lean_dec(v_a_736_);
v___x_738_ = l_Array_append___redArg(v_named_731_, v___x_737_);
lean_dec_ref(v___x_737_);
return v___x_738_;
}
else
{
lean_dec_ref(v___x_735_);
return v_named_731_;
}
}
}
}
}
static lean_object* _init_l___private_Lake_Build_Usage_Gc_0__Lake_Usage_readWidth(void){
_start:
{
lean_object* v___x_739_; 
v___x_739_ = lean_unsigned_to_nat(16u);
return v___x_739_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__0___redArg(lean_object* v_e_740_){
_start:
{
if (lean_obj_tag(v_e_740_) == 0)
{
lean_object* v_a_742_; lean_object* v___x_744_; uint8_t v_isShared_745_; uint8_t v_isSharedCheck_751_; 
v_a_742_ = lean_ctor_get(v_e_740_, 0);
v_isSharedCheck_751_ = !lean_is_exclusive(v_e_740_);
if (v_isSharedCheck_751_ == 0)
{
v___x_744_ = v_e_740_;
v_isShared_745_ = v_isSharedCheck_751_;
goto v_resetjp_743_;
}
else
{
lean_inc(v_a_742_);
lean_dec(v_e_740_);
v___x_744_ = lean_box(0);
v_isShared_745_ = v_isSharedCheck_751_;
goto v_resetjp_743_;
}
v_resetjp_743_:
{
lean_object* v___x_746_; lean_object* v___x_747_; lean_object* v___x_749_; 
v___x_746_ = lean_io_error_to_string(v_a_742_);
v___x_747_ = lean_mk_io_user_error(v___x_746_);
if (v_isShared_745_ == 0)
{
lean_ctor_set_tag(v___x_744_, 1);
lean_ctor_set(v___x_744_, 0, v___x_747_);
v___x_749_ = v___x_744_;
goto v_reusejp_748_;
}
else
{
lean_object* v_reuseFailAlloc_750_; 
v_reuseFailAlloc_750_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_750_, 0, v___x_747_);
v___x_749_ = v_reuseFailAlloc_750_;
goto v_reusejp_748_;
}
v_reusejp_748_:
{
return v___x_749_;
}
}
}
else
{
lean_object* v_a_752_; lean_object* v___x_754_; uint8_t v_isShared_755_; uint8_t v_isSharedCheck_759_; 
v_a_752_ = lean_ctor_get(v_e_740_, 0);
v_isSharedCheck_759_ = !lean_is_exclusive(v_e_740_);
if (v_isSharedCheck_759_ == 0)
{
v___x_754_ = v_e_740_;
v_isShared_755_ = v_isSharedCheck_759_;
goto v_resetjp_753_;
}
else
{
lean_inc(v_a_752_);
lean_dec(v_e_740_);
v___x_754_ = lean_box(0);
v_isShared_755_ = v_isSharedCheck_759_;
goto v_resetjp_753_;
}
v_resetjp_753_:
{
lean_object* v___x_757_; 
if (v_isShared_755_ == 0)
{
lean_ctor_set_tag(v___x_754_, 0);
v___x_757_ = v___x_754_;
goto v_reusejp_756_;
}
else
{
lean_object* v_reuseFailAlloc_758_; 
v_reuseFailAlloc_758_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_758_, 0, v_a_752_);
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
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__0___redArg___boxed(lean_object* v_e_760_, lean_object* v_a_761_){
_start:
{
lean_object* v_res_762_; 
v_res_762_ = l_IO_ofExcept___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__0___redArg(v_e_760_);
return v_res_762_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__0(lean_object* v_00_u03b1_763_, lean_object* v_e_764_){
_start:
{
lean_object* v___x_766_; 
v___x_766_ = l_IO_ofExcept___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__0___redArg(v_e_764_);
return v___x_766_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__0___boxed(lean_object* v_00_u03b1_767_, lean_object* v_e_768_, lean_object* v_a_769_){
_start:
{
lean_object* v_res_770_; 
v_res_770_ = l_IO_ofExcept___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__0(v_00_u03b1_767_, v_e_768_);
return v_res_770_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__1___redArg___lam__0(lean_object* v_f_771_, lean_object* v_v_772_){
_start:
{
lean_object* v___x_774_; 
v___x_774_ = lean_apply_2(v_f_771_, v_v_772_, lean_box(0));
if (lean_obj_tag(v___x_774_) == 0)
{
lean_object* v_a_775_; lean_object* v___x_777_; uint8_t v_isShared_778_; uint8_t v_isSharedCheck_782_; 
v_a_775_ = lean_ctor_get(v___x_774_, 0);
v_isSharedCheck_782_ = !lean_is_exclusive(v___x_774_);
if (v_isSharedCheck_782_ == 0)
{
v___x_777_ = v___x_774_;
v_isShared_778_ = v_isSharedCheck_782_;
goto v_resetjp_776_;
}
else
{
lean_inc(v_a_775_);
lean_dec(v___x_774_);
v___x_777_ = lean_box(0);
v_isShared_778_ = v_isSharedCheck_782_;
goto v_resetjp_776_;
}
v_resetjp_776_:
{
lean_object* v___x_780_; 
if (v_isShared_778_ == 0)
{
lean_ctor_set_tag(v___x_777_, 1);
v___x_780_ = v___x_777_;
goto v_reusejp_779_;
}
else
{
lean_object* v_reuseFailAlloc_781_; 
v_reuseFailAlloc_781_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_781_, 0, v_a_775_);
v___x_780_ = v_reuseFailAlloc_781_;
goto v_reusejp_779_;
}
v_reusejp_779_:
{
return v___x_780_;
}
}
}
else
{
lean_object* v_a_783_; lean_object* v___x_785_; uint8_t v_isShared_786_; uint8_t v_isSharedCheck_790_; 
v_a_783_ = lean_ctor_get(v___x_774_, 0);
v_isSharedCheck_790_ = !lean_is_exclusive(v___x_774_);
if (v_isSharedCheck_790_ == 0)
{
v___x_785_ = v___x_774_;
v_isShared_786_ = v_isSharedCheck_790_;
goto v_resetjp_784_;
}
else
{
lean_inc(v_a_783_);
lean_dec(v___x_774_);
v___x_785_ = lean_box(0);
v_isShared_786_ = v_isSharedCheck_790_;
goto v_resetjp_784_;
}
v_resetjp_784_:
{
lean_object* v___x_788_; 
if (v_isShared_786_ == 0)
{
lean_ctor_set_tag(v___x_785_, 0);
v___x_788_ = v___x_785_;
goto v_reusejp_787_;
}
else
{
lean_object* v_reuseFailAlloc_789_; 
v_reuseFailAlloc_789_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_789_, 0, v_a_783_);
v___x_788_ = v_reuseFailAlloc_789_;
goto v_reusejp_787_;
}
v_reusejp_787_:
{
return v___x_788_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__1___redArg___lam__0___boxed(lean_object* v_f_791_, lean_object* v_v_792_, lean_object* v___y_793_){
_start:
{
lean_object* v_res_794_; 
v_res_794_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__1___redArg___lam__0(v_f_791_, v_v_792_);
return v_res_794_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__1___redArg(lean_object* v_f_795_, size_t v_sz_796_, size_t v_i_797_, lean_object* v_bs_798_){
_start:
{
uint8_t v___x_800_; 
v___x_800_ = lean_usize_dec_lt(v_i_797_, v_sz_796_);
if (v___x_800_ == 0)
{
lean_object* v___x_801_; 
lean_dec_ref(v_f_795_);
v___x_801_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_801_, 0, v_bs_798_);
return v___x_801_;
}
else
{
lean_object* v_v_802_; lean_object* v___f_803_; lean_object* v___x_804_; lean_object* v_bs_x27_805_; lean_object* v___x_806_; size_t v___x_807_; size_t v___x_808_; lean_object* v___x_809_; 
v_v_802_ = lean_array_uget_borrowed(v_bs_798_, v_i_797_);
lean_inc(v_v_802_);
lean_inc_ref(v_f_795_);
v___f_803_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__1___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_803_, 0, v_f_795_);
lean_closure_set(v___f_803_, 1, v_v_802_);
v___x_804_ = lean_unsigned_to_nat(0u);
v_bs_x27_805_ = lean_array_uset(v_bs_798_, v_i_797_, v___x_804_);
v___x_806_ = lean_io_as_task(v___f_803_, v___x_804_);
v___x_807_ = ((size_t)1ULL);
v___x_808_ = lean_usize_add(v_i_797_, v___x_807_);
v___x_809_ = lean_array_uset(v_bs_x27_805_, v_i_797_, v___x_806_);
v_i_797_ = v___x_808_;
v_bs_798_ = v___x_809_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__1___redArg___boxed(lean_object* v_f_811_, lean_object* v_sz_812_, lean_object* v_i_813_, lean_object* v_bs_814_, lean_object* v___y_815_){
_start:
{
size_t v_sz_boxed_816_; size_t v_i_boxed_817_; lean_object* v_res_818_; 
v_sz_boxed_816_ = lean_unbox_usize(v_sz_812_);
lean_dec(v_sz_812_);
v_i_boxed_817_ = lean_unbox_usize(v_i_813_);
lean_dec(v_i_813_);
v_res_818_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__1___redArg(v_f_811_, v_sz_boxed_816_, v_i_boxed_817_, v_bs_814_);
return v_res_818_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__2___redArg(lean_object* v_as_819_, size_t v_sz_820_, size_t v_i_821_, lean_object* v_b_822_){
_start:
{
uint8_t v___x_824_; 
v___x_824_ = lean_usize_dec_lt(v_i_821_, v_sz_820_);
if (v___x_824_ == 0)
{
lean_object* v___x_825_; 
v___x_825_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_825_, 0, v_b_822_);
return v___x_825_;
}
else
{
lean_object* v_a_826_; lean_object* v___x_827_; lean_object* v___x_828_; 
v_a_826_ = lean_array_uget_borrowed(v_as_819_, v_i_821_);
lean_inc(v_a_826_);
v___x_827_ = lean_io_wait(v_a_826_);
v___x_828_ = l_IO_ofExcept___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__0___redArg(v___x_827_);
if (lean_obj_tag(v___x_828_) == 0)
{
lean_object* v_a_829_; lean_object* v___x_830_; size_t v___x_831_; size_t v___x_832_; 
v_a_829_ = lean_ctor_get(v___x_828_, 0);
lean_inc(v_a_829_);
lean_dec_ref_known(v___x_828_, 1);
v___x_830_ = lean_array_push(v_b_822_, v_a_829_);
v___x_831_ = ((size_t)1ULL);
v___x_832_ = lean_usize_add(v_i_821_, v___x_831_);
v_i_821_ = v___x_832_;
v_b_822_ = v___x_830_;
goto _start;
}
else
{
lean_object* v_a_834_; lean_object* v___x_836_; uint8_t v_isShared_837_; uint8_t v_isSharedCheck_841_; 
lean_dec_ref(v_b_822_);
v_a_834_ = lean_ctor_get(v___x_828_, 0);
v_isSharedCheck_841_ = !lean_is_exclusive(v___x_828_);
if (v_isSharedCheck_841_ == 0)
{
v___x_836_ = v___x_828_;
v_isShared_837_ = v_isSharedCheck_841_;
goto v_resetjp_835_;
}
else
{
lean_inc(v_a_834_);
lean_dec(v___x_828_);
v___x_836_ = lean_box(0);
v_isShared_837_ = v_isSharedCheck_841_;
goto v_resetjp_835_;
}
v_resetjp_835_:
{
lean_object* v___x_839_; 
if (v_isShared_837_ == 0)
{
v___x_839_ = v___x_836_;
goto v_reusejp_838_;
}
else
{
lean_object* v_reuseFailAlloc_840_; 
v_reuseFailAlloc_840_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_840_, 0, v_a_834_);
v___x_839_ = v_reuseFailAlloc_840_;
goto v_reusejp_838_;
}
v_reusejp_838_:
{
return v___x_839_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__2___redArg___boxed(lean_object* v_as_842_, lean_object* v_sz_843_, lean_object* v_i_844_, lean_object* v_b_845_, lean_object* v___y_846_){
_start:
{
size_t v_sz_boxed_847_; size_t v_i_boxed_848_; lean_object* v_res_849_; 
v_sz_boxed_847_ = lean_unbox_usize(v_sz_843_);
lean_dec(v_sz_843_);
v_i_boxed_848_ = lean_unbox_usize(v_i_844_);
lean_dec(v_i_844_);
v_res_849_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__2___redArg(v_as_842_, v_sz_boxed_847_, v_i_boxed_848_, v_b_845_);
lean_dec_ref(v_as_842_);
return v_res_849_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__3___redArg(lean_object* v_xs_850_, lean_object* v_width_851_, lean_object* v_f_852_, lean_object* v_a_853_){
_start:
{
lean_object* v_fst_855_; lean_object* v_snd_856_; lean_object* v___x_858_; uint8_t v_isShared_859_; uint8_t v_isSharedCheck_895_; 
v_fst_855_ = lean_ctor_get(v_a_853_, 0);
v_snd_856_ = lean_ctor_get(v_a_853_, 1);
v_isSharedCheck_895_ = !lean_is_exclusive(v_a_853_);
if (v_isSharedCheck_895_ == 0)
{
v___x_858_ = v_a_853_;
v_isShared_859_ = v_isSharedCheck_895_;
goto v_resetjp_857_;
}
else
{
lean_inc(v_snd_856_);
lean_inc(v_fst_855_);
lean_dec(v_a_853_);
v___x_858_ = lean_box(0);
v_isShared_859_ = v_isSharedCheck_895_;
goto v_resetjp_857_;
}
v_resetjp_857_:
{
lean_object* v___x_860_; uint8_t v___x_861_; 
v___x_860_ = lean_array_get_size(v_xs_850_);
v___x_861_ = lean_nat_dec_lt(v_snd_856_, v___x_860_);
if (v___x_861_ == 0)
{
lean_object* v___x_863_; 
lean_dec_ref(v_f_852_);
if (v_isShared_859_ == 0)
{
v___x_863_ = v___x_858_;
goto v_reusejp_862_;
}
else
{
lean_object* v_reuseFailAlloc_865_; 
v_reuseFailAlloc_865_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_865_, 0, v_fst_855_);
lean_ctor_set(v_reuseFailAlloc_865_, 1, v_snd_856_);
v___x_863_ = v_reuseFailAlloc_865_;
goto v_reusejp_862_;
}
v_reusejp_862_:
{
lean_object* v___x_864_; 
v___x_864_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_864_, 0, v___x_863_);
return v___x_864_;
}
}
else
{
lean_object* v___x_866_; lean_object* v___x_867_; size_t v_sz_868_; size_t v___x_869_; lean_object* v___x_870_; 
v___x_866_ = lean_nat_add(v_snd_856_, v_width_851_);
lean_inc(v___x_866_);
v___x_867_ = l_Array_extract___redArg(v_xs_850_, v_snd_856_, v___x_866_);
v_sz_868_ = lean_array_size(v___x_867_);
v___x_869_ = ((size_t)0ULL);
lean_inc_ref(v_f_852_);
v___x_870_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__1___redArg(v_f_852_, v_sz_868_, v___x_869_, v___x_867_);
if (lean_obj_tag(v___x_870_) == 0)
{
lean_object* v_a_871_; size_t v_sz_872_; lean_object* v___x_873_; 
v_a_871_ = lean_ctor_get(v___x_870_, 0);
lean_inc(v_a_871_);
lean_dec_ref_known(v___x_870_, 1);
v_sz_872_ = lean_array_size(v_a_871_);
v___x_873_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__2___redArg(v_a_871_, v_sz_872_, v___x_869_, v_fst_855_);
lean_dec(v_a_871_);
if (lean_obj_tag(v___x_873_) == 0)
{
lean_object* v_a_874_; lean_object* v___x_876_; 
v_a_874_ = lean_ctor_get(v___x_873_, 0);
lean_inc(v_a_874_);
lean_dec_ref_known(v___x_873_, 1);
if (v_isShared_859_ == 0)
{
lean_ctor_set(v___x_858_, 1, v___x_866_);
lean_ctor_set(v___x_858_, 0, v_a_874_);
v___x_876_ = v___x_858_;
goto v_reusejp_875_;
}
else
{
lean_object* v_reuseFailAlloc_878_; 
v_reuseFailAlloc_878_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_878_, 0, v_a_874_);
lean_ctor_set(v_reuseFailAlloc_878_, 1, v___x_866_);
v___x_876_ = v_reuseFailAlloc_878_;
goto v_reusejp_875_;
}
v_reusejp_875_:
{
v_a_853_ = v___x_876_;
goto _start;
}
}
else
{
lean_object* v_a_879_; lean_object* v___x_881_; uint8_t v_isShared_882_; uint8_t v_isSharedCheck_886_; 
lean_dec(v___x_866_);
lean_del_object(v___x_858_);
lean_dec_ref(v_f_852_);
v_a_879_ = lean_ctor_get(v___x_873_, 0);
v_isSharedCheck_886_ = !lean_is_exclusive(v___x_873_);
if (v_isSharedCheck_886_ == 0)
{
v___x_881_ = v___x_873_;
v_isShared_882_ = v_isSharedCheck_886_;
goto v_resetjp_880_;
}
else
{
lean_inc(v_a_879_);
lean_dec(v___x_873_);
v___x_881_ = lean_box(0);
v_isShared_882_ = v_isSharedCheck_886_;
goto v_resetjp_880_;
}
v_resetjp_880_:
{
lean_object* v___x_884_; 
if (v_isShared_882_ == 0)
{
v___x_884_ = v___x_881_;
goto v_reusejp_883_;
}
else
{
lean_object* v_reuseFailAlloc_885_; 
v_reuseFailAlloc_885_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_885_, 0, v_a_879_);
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
lean_object* v_a_887_; lean_object* v___x_889_; uint8_t v_isShared_890_; uint8_t v_isSharedCheck_894_; 
lean_dec(v___x_866_);
lean_del_object(v___x_858_);
lean_dec(v_fst_855_);
lean_dec_ref(v_f_852_);
v_a_887_ = lean_ctor_get(v___x_870_, 0);
v_isSharedCheck_894_ = !lean_is_exclusive(v___x_870_);
if (v_isSharedCheck_894_ == 0)
{
v___x_889_ = v___x_870_;
v_isShared_890_ = v_isSharedCheck_894_;
goto v_resetjp_888_;
}
else
{
lean_inc(v_a_887_);
lean_dec(v___x_870_);
v___x_889_ = lean_box(0);
v_isShared_890_ = v_isSharedCheck_894_;
goto v_resetjp_888_;
}
v_resetjp_888_:
{
lean_object* v___x_892_; 
if (v_isShared_890_ == 0)
{
v___x_892_ = v___x_889_;
goto v_reusejp_891_;
}
else
{
lean_object* v_reuseFailAlloc_893_; 
v_reuseFailAlloc_893_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_893_, 0, v_a_887_);
v___x_892_ = v_reuseFailAlloc_893_;
goto v_reusejp_891_;
}
v_reusejp_891_:
{
return v___x_892_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__3___redArg___boxed(lean_object* v_xs_896_, lean_object* v_width_897_, lean_object* v_f_898_, lean_object* v_a_899_, lean_object* v___y_900_){
_start:
{
lean_object* v_res_901_; 
v_res_901_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__3___redArg(v_xs_896_, v_width_897_, v_f_898_, v_a_899_);
lean_dec(v_width_897_);
lean_dec_ref(v_xs_896_);
return v_res_901_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded___redArg(lean_object* v_xs_907_, lean_object* v_f_908_, lean_object* v_width_909_){
_start:
{
lean_object* v___x_911_; lean_object* v___x_912_; 
v___x_911_ = ((lean_object*)(l___private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded___redArg___closed__1));
v___x_912_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__3___redArg(v_xs_907_, v_width_909_, v_f_908_, v___x_911_);
if (lean_obj_tag(v___x_912_) == 0)
{
lean_object* v_a_913_; lean_object* v___x_915_; uint8_t v_isShared_916_; uint8_t v_isSharedCheck_921_; 
v_a_913_ = lean_ctor_get(v___x_912_, 0);
v_isSharedCheck_921_ = !lean_is_exclusive(v___x_912_);
if (v_isSharedCheck_921_ == 0)
{
v___x_915_ = v___x_912_;
v_isShared_916_ = v_isSharedCheck_921_;
goto v_resetjp_914_;
}
else
{
lean_inc(v_a_913_);
lean_dec(v___x_912_);
v___x_915_ = lean_box(0);
v_isShared_916_ = v_isSharedCheck_921_;
goto v_resetjp_914_;
}
v_resetjp_914_:
{
lean_object* v_fst_917_; lean_object* v___x_919_; 
v_fst_917_ = lean_ctor_get(v_a_913_, 0);
lean_inc(v_fst_917_);
lean_dec(v_a_913_);
if (v_isShared_916_ == 0)
{
lean_ctor_set(v___x_915_, 0, v_fst_917_);
v___x_919_ = v___x_915_;
goto v_reusejp_918_;
}
else
{
lean_object* v_reuseFailAlloc_920_; 
v_reuseFailAlloc_920_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_920_, 0, v_fst_917_);
v___x_919_ = v_reuseFailAlloc_920_;
goto v_reusejp_918_;
}
v_reusejp_918_:
{
return v___x_919_;
}
}
}
else
{
lean_object* v_a_922_; lean_object* v___x_924_; uint8_t v_isShared_925_; uint8_t v_isSharedCheck_929_; 
v_a_922_ = lean_ctor_get(v___x_912_, 0);
v_isSharedCheck_929_ = !lean_is_exclusive(v___x_912_);
if (v_isSharedCheck_929_ == 0)
{
v___x_924_ = v___x_912_;
v_isShared_925_ = v_isSharedCheck_929_;
goto v_resetjp_923_;
}
else
{
lean_inc(v_a_922_);
lean_dec(v___x_912_);
v___x_924_ = lean_box(0);
v_isShared_925_ = v_isSharedCheck_929_;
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
lean_object* v_reuseFailAlloc_928_; 
v_reuseFailAlloc_928_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_928_, 0, v_a_922_);
v___x_927_ = v_reuseFailAlloc_928_;
goto v_reusejp_926_;
}
v_reusejp_926_:
{
return v___x_927_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded___redArg___boxed(lean_object* v_xs_930_, lean_object* v_f_931_, lean_object* v_width_932_, lean_object* v_a_933_){
_start:
{
lean_object* v_res_934_; 
v_res_934_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded___redArg(v_xs_930_, v_f_931_, v_width_932_);
lean_dec(v_width_932_);
lean_dec_ref(v_xs_930_);
return v_res_934_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded(lean_object* v_00_u03b1_935_, lean_object* v_00_u03b2_936_, lean_object* v_xs_937_, lean_object* v_f_938_, lean_object* v_width_939_){
_start:
{
lean_object* v___x_941_; 
v___x_941_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded___redArg(v_xs_937_, v_f_938_, v_width_939_);
return v___x_941_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded___boxed(lean_object* v_00_u03b1_942_, lean_object* v_00_u03b2_943_, lean_object* v_xs_944_, lean_object* v_f_945_, lean_object* v_width_946_, lean_object* v_a_947_){
_start:
{
lean_object* v_res_948_; 
v_res_948_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded(v_00_u03b1_942_, v_00_u03b2_943_, v_xs_944_, v_f_945_, v_width_946_);
lean_dec(v_width_946_);
lean_dec_ref(v_xs_944_);
return v_res_948_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__1(lean_object* v_00_u03b1_949_, lean_object* v_00_u03b2_950_, lean_object* v_f_951_, size_t v_sz_952_, size_t v_i_953_, lean_object* v_bs_954_){
_start:
{
lean_object* v___x_956_; 
v___x_956_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__1___redArg(v_f_951_, v_sz_952_, v_i_953_, v_bs_954_);
return v___x_956_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__1___boxed(lean_object* v_00_u03b1_957_, lean_object* v_00_u03b2_958_, lean_object* v_f_959_, lean_object* v_sz_960_, lean_object* v_i_961_, lean_object* v_bs_962_, lean_object* v___y_963_){
_start:
{
size_t v_sz_boxed_964_; size_t v_i_boxed_965_; lean_object* v_res_966_; 
v_sz_boxed_964_ = lean_unbox_usize(v_sz_960_);
lean_dec(v_sz_960_);
v_i_boxed_965_ = lean_unbox_usize(v_i_961_);
lean_dec(v_i_961_);
v_res_966_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__1(v_00_u03b1_957_, v_00_u03b2_958_, v_f_959_, v_sz_boxed_964_, v_i_boxed_965_, v_bs_962_);
return v_res_966_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__2(lean_object* v_00_u03b2_967_, lean_object* v_as_968_, size_t v_sz_969_, size_t v_i_970_, lean_object* v_b_971_){
_start:
{
lean_object* v___x_973_; 
v___x_973_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__2___redArg(v_as_968_, v_sz_969_, v_i_970_, v_b_971_);
return v___x_973_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__2___boxed(lean_object* v_00_u03b2_974_, lean_object* v_as_975_, lean_object* v_sz_976_, lean_object* v_i_977_, lean_object* v_b_978_, lean_object* v___y_979_){
_start:
{
size_t v_sz_boxed_980_; size_t v_i_boxed_981_; lean_object* v_res_982_; 
v_sz_boxed_980_ = lean_unbox_usize(v_sz_976_);
lean_dec(v_sz_976_);
v_i_boxed_981_ = lean_unbox_usize(v_i_977_);
lean_dec(v_i_977_);
v_res_982_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__2(v_00_u03b2_974_, v_as_975_, v_sz_boxed_980_, v_i_boxed_981_, v_b_978_);
lean_dec_ref(v_as_975_);
return v_res_982_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__3(lean_object* v_00_u03b2_983_, lean_object* v_00_u03b1_984_, lean_object* v_xs_985_, lean_object* v_width_986_, lean_object* v_f_987_, lean_object* v_inst_988_, lean_object* v_a_989_){
_start:
{
lean_object* v___x_991_; 
v___x_991_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__3___redArg(v_xs_985_, v_width_986_, v_f_987_, v_a_989_);
return v___x_991_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__3___boxed(lean_object* v_00_u03b2_992_, lean_object* v_00_u03b1_993_, lean_object* v_xs_994_, lean_object* v_width_995_, lean_object* v_f_996_, lean_object* v_inst_997_, lean_object* v_a_998_, lean_object* v___y_999_){
_start:
{
lean_object* v_res_1000_; 
v_res_1000_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded_spec__3(v_00_u03b2_992_, v_00_u03b1_993_, v_xs_994_, v_width_995_, v_f_996_, v_inst_997_, v_a_998_);
lean_dec(v_width_995_);
lean_dec_ref(v_xs_994_);
return v_res_1000_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_goOnWithout(lean_object* v_path_1003_){
_start:
{
lean_object* v___x_1004_; lean_object* v___x_1005_; lean_object* v___x_1006_; lean_object* v___x_1007_; 
v___x_1004_ = ((lean_object*)(l___private_Lake_Build_Usage_Gc_0__Lake_Usage_goOnWithout___closed__0));
v___x_1005_ = lean_string_append(v___x_1004_, v_path_1003_);
v___x_1006_ = ((lean_object*)(l___private_Lake_Build_Usage_Gc_0__Lake_Usage_goOnWithout___closed__1));
v___x_1007_ = lean_string_append(v___x_1005_, v___x_1006_);
return v___x_1007_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_goOnWithout___boxed(lean_object* v_path_1008_){
_start:
{
lean_object* v_res_1009_; 
v_res_1009_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_goOnWithout(v_path_1008_);
lean_dec_ref(v_path_1008_);
return v_res_1009_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_collect___lam__0(lean_object* v_read_1011_, lean_object* v_m_1012_){
_start:
{
lean_object* v_name_1014_; lean_object* v___x_1015_; lean_object* v___x_1016_; lean_object* v___x_1017_; 
v_name_1014_ = lean_ctor_get(v_m_1012_, 0);
v___x_1015_ = ((lean_object*)(l_Lake_Usage_collect___lam__0___closed__0));
v___x_1016_ = lean_string_append(v___x_1015_, v_name_1014_);
v___x_1017_ = lean_apply_2(v_read_1011_, v___x_1016_, lean_box(0));
if (lean_obj_tag(v___x_1017_) == 0)
{
lean_object* v_a_1018_; lean_object* v___x_1020_; uint8_t v_isShared_1021_; uint8_t v_isSharedCheck_1026_; 
v_a_1018_ = lean_ctor_get(v___x_1017_, 0);
v_isSharedCheck_1026_ = !lean_is_exclusive(v___x_1017_);
if (v_isSharedCheck_1026_ == 0)
{
v___x_1020_ = v___x_1017_;
v_isShared_1021_ = v_isSharedCheck_1026_;
goto v_resetjp_1019_;
}
else
{
lean_inc(v_a_1018_);
lean_dec(v___x_1017_);
v___x_1020_ = lean_box(0);
v_isShared_1021_ = v_isSharedCheck_1026_;
goto v_resetjp_1019_;
}
v_resetjp_1019_:
{
lean_object* v___x_1022_; lean_object* v___x_1024_; 
v___x_1022_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1022_, 0, v_m_1012_);
lean_ctor_set(v___x_1022_, 1, v_a_1018_);
if (v_isShared_1021_ == 0)
{
lean_ctor_set(v___x_1020_, 0, v___x_1022_);
v___x_1024_ = v___x_1020_;
goto v_reusejp_1023_;
}
else
{
lean_object* v_reuseFailAlloc_1025_; 
v_reuseFailAlloc_1025_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1025_, 0, v___x_1022_);
v___x_1024_ = v_reuseFailAlloc_1025_;
goto v_reusejp_1023_;
}
v_reusejp_1023_:
{
return v___x_1024_;
}
}
}
else
{
lean_object* v_a_1027_; lean_object* v___x_1029_; uint8_t v_isShared_1030_; uint8_t v_isSharedCheck_1034_; 
lean_dec_ref(v_m_1012_);
v_a_1027_ = lean_ctor_get(v___x_1017_, 0);
v_isSharedCheck_1034_ = !lean_is_exclusive(v___x_1017_);
if (v_isSharedCheck_1034_ == 0)
{
v___x_1029_ = v___x_1017_;
v_isShared_1030_ = v_isSharedCheck_1034_;
goto v_resetjp_1028_;
}
else
{
lean_inc(v_a_1027_);
lean_dec(v___x_1017_);
v___x_1029_ = lean_box(0);
v_isShared_1030_ = v_isSharedCheck_1034_;
goto v_resetjp_1028_;
}
v_resetjp_1028_:
{
lean_object* v___x_1032_; 
if (v_isShared_1030_ == 0)
{
v___x_1032_ = v___x_1029_;
goto v_reusejp_1031_;
}
else
{
lean_object* v_reuseFailAlloc_1033_; 
v_reuseFailAlloc_1033_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1033_, 0, v_a_1027_);
v___x_1032_ = v_reuseFailAlloc_1033_;
goto v_reusejp_1031_;
}
v_reusejp_1031_:
{
return v___x_1032_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_collect___lam__0___boxed(lean_object* v_read_1035_, lean_object* v_m_1036_, lean_object* v___y_1037_){
_start:
{
lean_object* v_res_1038_; 
v_res_1038_ = l_Lake_Usage_collect___lam__0(v_read_1035_, v_m_1036_);
return v_res_1038_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_collect___lam__1(lean_object* v_read_1040_, lean_object* v_x_1041_){
_start:
{
lean_object* v_fst_1043_; lean_object* v___x_1044_; lean_object* v___x_1045_; lean_object* v___x_1046_; 
v_fst_1043_ = lean_ctor_get(v_x_1041_, 0);
v___x_1044_ = ((lean_object*)(l_Lake_Usage_collect___lam__1___closed__0));
v___x_1045_ = lean_string_append(v___x_1044_, v_fst_1043_);
v___x_1046_ = lean_apply_2(v_read_1040_, v___x_1045_, lean_box(0));
if (lean_obj_tag(v___x_1046_) == 0)
{
lean_object* v_a_1047_; lean_object* v___x_1049_; uint8_t v_isShared_1050_; uint8_t v_isSharedCheck_1055_; 
v_a_1047_ = lean_ctor_get(v___x_1046_, 0);
v_isSharedCheck_1055_ = !lean_is_exclusive(v___x_1046_);
if (v_isSharedCheck_1055_ == 0)
{
v___x_1049_ = v___x_1046_;
v_isShared_1050_ = v_isSharedCheck_1055_;
goto v_resetjp_1048_;
}
else
{
lean_inc(v_a_1047_);
lean_dec(v___x_1046_);
v___x_1049_ = lean_box(0);
v_isShared_1050_ = v_isSharedCheck_1055_;
goto v_resetjp_1048_;
}
v_resetjp_1048_:
{
lean_object* v___x_1051_; lean_object* v___x_1053_; 
v___x_1051_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1051_, 0, v_x_1041_);
lean_ctor_set(v___x_1051_, 1, v_a_1047_);
if (v_isShared_1050_ == 0)
{
lean_ctor_set(v___x_1049_, 0, v___x_1051_);
v___x_1053_ = v___x_1049_;
goto v_reusejp_1052_;
}
else
{
lean_object* v_reuseFailAlloc_1054_; 
v_reuseFailAlloc_1054_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1054_, 0, v___x_1051_);
v___x_1053_ = v_reuseFailAlloc_1054_;
goto v_reusejp_1052_;
}
v_reusejp_1052_:
{
return v___x_1053_;
}
}
}
else
{
lean_object* v_a_1056_; lean_object* v___x_1058_; uint8_t v_isShared_1059_; uint8_t v_isSharedCheck_1063_; 
lean_dec_ref(v_x_1041_);
v_a_1056_ = lean_ctor_get(v___x_1046_, 0);
v_isSharedCheck_1063_ = !lean_is_exclusive(v___x_1046_);
if (v_isSharedCheck_1063_ == 0)
{
v___x_1058_ = v___x_1046_;
v_isShared_1059_ = v_isSharedCheck_1063_;
goto v_resetjp_1057_;
}
else
{
lean_inc(v_a_1056_);
lean_dec(v___x_1046_);
v___x_1058_ = lean_box(0);
v_isShared_1059_ = v_isSharedCheck_1063_;
goto v_resetjp_1057_;
}
v_resetjp_1057_:
{
lean_object* v___x_1061_; 
if (v_isShared_1059_ == 0)
{
v___x_1061_ = v___x_1058_;
goto v_reusejp_1060_;
}
else
{
lean_object* v_reuseFailAlloc_1062_; 
v_reuseFailAlloc_1062_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1062_, 0, v_a_1056_);
v___x_1061_ = v_reuseFailAlloc_1062_;
goto v_reusejp_1060_;
}
v_reusejp_1060_:
{
return v___x_1061_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_collect___lam__1___boxed(lean_object* v_read_1064_, lean_object* v_x_1065_, lean_object* v___y_1066_){
_start:
{
lean_object* v_res_1067_; 
v_res_1067_ = l_Lake_Usage_collect___lam__1(v_read_1064_, v_x_1065_);
return v_res_1067_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_collect___lam__2(lean_object* v_read_1068_, lean_object* v_x_1069_){
_start:
{
lean_object* v_fst_1071_; lean_object* v___x_1072_; lean_object* v___x_1073_; lean_object* v___x_1074_; 
v_fst_1071_ = lean_ctor_get(v_x_1069_, 0);
v___x_1072_ = ((lean_object*)(l_Lake_Usage_collect___lam__1___closed__0));
v___x_1073_ = lean_string_append(v___x_1072_, v_fst_1071_);
v___x_1074_ = lean_apply_2(v_read_1068_, v___x_1073_, lean_box(0));
if (lean_obj_tag(v___x_1074_) == 0)
{
lean_object* v_a_1075_; lean_object* v___x_1077_; uint8_t v_isShared_1078_; uint8_t v_isSharedCheck_1083_; 
v_a_1075_ = lean_ctor_get(v___x_1074_, 0);
v_isSharedCheck_1083_ = !lean_is_exclusive(v___x_1074_);
if (v_isSharedCheck_1083_ == 0)
{
v___x_1077_ = v___x_1074_;
v_isShared_1078_ = v_isSharedCheck_1083_;
goto v_resetjp_1076_;
}
else
{
lean_inc(v_a_1075_);
lean_dec(v___x_1074_);
v___x_1077_ = lean_box(0);
v_isShared_1078_ = v_isSharedCheck_1083_;
goto v_resetjp_1076_;
}
v_resetjp_1076_:
{
lean_object* v___x_1079_; lean_object* v___x_1081_; 
v___x_1079_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1079_, 0, v_x_1069_);
lean_ctor_set(v___x_1079_, 1, v_a_1075_);
if (v_isShared_1078_ == 0)
{
lean_ctor_set(v___x_1077_, 0, v___x_1079_);
v___x_1081_ = v___x_1077_;
goto v_reusejp_1080_;
}
else
{
lean_object* v_reuseFailAlloc_1082_; 
v_reuseFailAlloc_1082_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1082_, 0, v___x_1079_);
v___x_1081_ = v_reuseFailAlloc_1082_;
goto v_reusejp_1080_;
}
v_reusejp_1080_:
{
return v___x_1081_;
}
}
}
else
{
lean_object* v_a_1084_; lean_object* v___x_1086_; uint8_t v_isShared_1087_; uint8_t v_isSharedCheck_1091_; 
lean_dec_ref(v_x_1069_);
v_a_1084_ = lean_ctor_get(v___x_1074_, 0);
v_isSharedCheck_1091_ = !lean_is_exclusive(v___x_1074_);
if (v_isSharedCheck_1091_ == 0)
{
v___x_1086_ = v___x_1074_;
v_isShared_1087_ = v_isSharedCheck_1091_;
goto v_resetjp_1085_;
}
else
{
lean_inc(v_a_1084_);
lean_dec(v___x_1074_);
v___x_1086_ = lean_box(0);
v_isShared_1087_ = v_isSharedCheck_1091_;
goto v_resetjp_1085_;
}
v_resetjp_1085_:
{
lean_object* v___x_1089_; 
if (v_isShared_1087_ == 0)
{
v___x_1089_ = v___x_1086_;
goto v_reusejp_1088_;
}
else
{
lean_object* v_reuseFailAlloc_1090_; 
v_reuseFailAlloc_1090_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1090_, 0, v_a_1084_);
v___x_1089_ = v_reuseFailAlloc_1090_;
goto v_reusejp_1088_;
}
v_reusejp_1088_:
{
return v___x_1089_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_collect___lam__2___boxed(lean_object* v_read_1092_, lean_object* v_x_1093_, lean_object* v___y_1094_){
_start:
{
lean_object* v_res_1095_; 
v_res_1095_ = l_Lake_Usage_collect___lam__2(v_read_1092_, v_x_1093_);
return v_res_1095_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_collect___lam__3(lean_object* v_read_1097_, lean_object* v_l_1098_){
_start:
{
lean_object* v_name_1100_; lean_object* v___x_1101_; lean_object* v___x_1102_; lean_object* v___x_1103_; 
v_name_1100_ = lean_ctor_get(v_l_1098_, 0);
v___x_1101_ = ((lean_object*)(l_Lake_Usage_collect___lam__3___closed__0));
v___x_1102_ = lean_string_append(v___x_1101_, v_name_1100_);
v___x_1103_ = lean_apply_2(v_read_1097_, v___x_1102_, lean_box(0));
if (lean_obj_tag(v___x_1103_) == 0)
{
lean_object* v_a_1104_; lean_object* v___x_1106_; uint8_t v_isShared_1107_; uint8_t v_isSharedCheck_1112_; 
v_a_1104_ = lean_ctor_get(v___x_1103_, 0);
v_isSharedCheck_1112_ = !lean_is_exclusive(v___x_1103_);
if (v_isSharedCheck_1112_ == 0)
{
v___x_1106_ = v___x_1103_;
v_isShared_1107_ = v_isSharedCheck_1112_;
goto v_resetjp_1105_;
}
else
{
lean_inc(v_a_1104_);
lean_dec(v___x_1103_);
v___x_1106_ = lean_box(0);
v_isShared_1107_ = v_isSharedCheck_1112_;
goto v_resetjp_1105_;
}
v_resetjp_1105_:
{
lean_object* v___x_1108_; lean_object* v___x_1110_; 
v___x_1108_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1108_, 0, v_l_1098_);
lean_ctor_set(v___x_1108_, 1, v_a_1104_);
if (v_isShared_1107_ == 0)
{
lean_ctor_set(v___x_1106_, 0, v___x_1108_);
v___x_1110_ = v___x_1106_;
goto v_reusejp_1109_;
}
else
{
lean_object* v_reuseFailAlloc_1111_; 
v_reuseFailAlloc_1111_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1111_, 0, v___x_1108_);
v___x_1110_ = v_reuseFailAlloc_1111_;
goto v_reusejp_1109_;
}
v_reusejp_1109_:
{
return v___x_1110_;
}
}
}
else
{
lean_object* v_a_1113_; lean_object* v___x_1115_; uint8_t v_isShared_1116_; uint8_t v_isSharedCheck_1120_; 
lean_dec_ref(v_l_1098_);
v_a_1113_ = lean_ctor_get(v___x_1103_, 0);
v_isSharedCheck_1120_ = !lean_is_exclusive(v___x_1103_);
if (v_isSharedCheck_1120_ == 0)
{
v___x_1115_ = v___x_1103_;
v_isShared_1116_ = v_isSharedCheck_1120_;
goto v_resetjp_1114_;
}
else
{
lean_inc(v_a_1113_);
lean_dec(v___x_1103_);
v___x_1115_ = lean_box(0);
v_isShared_1116_ = v_isSharedCheck_1120_;
goto v_resetjp_1114_;
}
v_resetjp_1114_:
{
lean_object* v___x_1118_; 
if (v_isShared_1116_ == 0)
{
v___x_1118_ = v___x_1115_;
goto v_reusejp_1117_;
}
else
{
lean_object* v_reuseFailAlloc_1119_; 
v_reuseFailAlloc_1119_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1119_, 0, v_a_1113_);
v___x_1118_ = v_reuseFailAlloc_1119_;
goto v_reusejp_1117_;
}
v_reusejp_1117_:
{
return v___x_1118_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_collect___lam__3___boxed(lean_object* v_read_1121_, lean_object* v_l_1122_, lean_object* v___y_1123_){
_start:
{
lean_object* v_res_1124_; 
v_res_1124_ = l_Lake_Usage_collect___lam__3(v_read_1121_, v_l_1122_);
return v_res_1124_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_collect___lam__4(lean_object* v_read_1126_, lean_object* v_i_1127_){
_start:
{
lean_object* v_name_1129_; lean_object* v___x_1130_; lean_object* v___x_1131_; lean_object* v___x_1132_; 
v_name_1129_ = lean_ctor_get(v_i_1127_, 0);
v___x_1130_ = ((lean_object*)(l_Lake_Usage_collect___lam__4___closed__0));
v___x_1131_ = lean_string_append(v___x_1130_, v_name_1129_);
v___x_1132_ = lean_apply_2(v_read_1126_, v___x_1131_, lean_box(0));
if (lean_obj_tag(v___x_1132_) == 0)
{
lean_object* v_a_1133_; lean_object* v___x_1135_; uint8_t v_isShared_1136_; uint8_t v_isSharedCheck_1141_; 
v_a_1133_ = lean_ctor_get(v___x_1132_, 0);
v_isSharedCheck_1141_ = !lean_is_exclusive(v___x_1132_);
if (v_isSharedCheck_1141_ == 0)
{
v___x_1135_ = v___x_1132_;
v_isShared_1136_ = v_isSharedCheck_1141_;
goto v_resetjp_1134_;
}
else
{
lean_inc(v_a_1133_);
lean_dec(v___x_1132_);
v___x_1135_ = lean_box(0);
v_isShared_1136_ = v_isSharedCheck_1141_;
goto v_resetjp_1134_;
}
v_resetjp_1134_:
{
lean_object* v___x_1137_; lean_object* v___x_1139_; 
v___x_1137_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1137_, 0, v_i_1127_);
lean_ctor_set(v___x_1137_, 1, v_a_1133_);
if (v_isShared_1136_ == 0)
{
lean_ctor_set(v___x_1135_, 0, v___x_1137_);
v___x_1139_ = v___x_1135_;
goto v_reusejp_1138_;
}
else
{
lean_object* v_reuseFailAlloc_1140_; 
v_reuseFailAlloc_1140_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1140_, 0, v___x_1137_);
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
lean_object* v_a_1142_; lean_object* v___x_1144_; uint8_t v_isShared_1145_; uint8_t v_isSharedCheck_1149_; 
lean_dec_ref(v_i_1127_);
v_a_1142_ = lean_ctor_get(v___x_1132_, 0);
v_isSharedCheck_1149_ = !lean_is_exclusive(v___x_1132_);
if (v_isSharedCheck_1149_ == 0)
{
v___x_1144_ = v___x_1132_;
v_isShared_1145_ = v_isSharedCheck_1149_;
goto v_resetjp_1143_;
}
else
{
lean_inc(v_a_1142_);
lean_dec(v___x_1132_);
v___x_1144_ = lean_box(0);
v_isShared_1145_ = v_isSharedCheck_1149_;
goto v_resetjp_1143_;
}
v_resetjp_1143_:
{
lean_object* v___x_1147_; 
if (v_isShared_1145_ == 0)
{
v___x_1147_ = v___x_1144_;
goto v_reusejp_1146_;
}
else
{
lean_object* v_reuseFailAlloc_1148_; 
v_reuseFailAlloc_1148_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1148_, 0, v_a_1142_);
v___x_1147_ = v_reuseFailAlloc_1148_;
goto v_reusejp_1146_;
}
v_reusejp_1146_:
{
return v___x_1147_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_collect___lam__4___boxed(lean_object* v_read_1150_, lean_object* v_i_1151_, lean_object* v___y_1152_){
_start:
{
lean_object* v_res_1153_; 
v_res_1153_ = l_Lake_Usage_collect___lam__4(v_read_1150_, v_i_1151_);
return v_res_1153_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22_spec__30___redArg(lean_object* v_val_1160_, lean_object* v___x_1161_){
_start:
{
lean_object* v___x_1163_; lean_object* v___x_1164_; uint8_t v___x_1165_; 
v___x_1163_ = lean_box(0);
v___x_1164_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22_spec__30___redArg___closed__0));
v___x_1165_ = l_System_FilePath_pathExists(v_val_1160_);
if (v___x_1165_ == 0)
{
lean_object* v___x_1166_; uint8_t v___x_1167_; 
v___x_1166_ = lean_io_mono_ms_now();
v___x_1167_ = lean_nat_dec_lt(v___x_1161_, v___x_1166_);
lean_dec(v___x_1166_);
if (v___x_1167_ == 0)
{
uint32_t v___x_1168_; lean_object* v___x_1169_; 
v___x_1168_ = 50;
v___x_1169_ = l_IO_sleep(v___x_1168_);
goto _start;
}
else
{
lean_object* v___x_1171_; lean_object* v___x_1172_; lean_object* v___x_1173_; lean_object* v___x_1174_; lean_object* v___x_1175_; lean_object* v___x_1176_; lean_object* v___x_1177_; lean_object* v___x_1178_; 
v___x_1171_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22_spec__30___redArg___closed__1));
v___x_1172_ = lean_string_append(v_val_1160_, v___x_1171_);
v___x_1173_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22_spec__30___redArg___closed__2));
v___x_1174_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1174_, 0, v___x_1172_);
lean_ctor_set(v___x_1174_, 1, v___x_1173_);
v___x_1175_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1175_, 0, v___x_1174_);
v___x_1176_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1176_, 0, v___x_1175_);
v___x_1177_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1177_, 0, v___x_1176_);
lean_ctor_set(v___x_1177_, 1, v___x_1163_);
v___x_1178_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1178_, 0, v___x_1177_);
return v___x_1178_;
}
}
else
{
lean_object* v___x_1179_; 
lean_dec_ref(v_val_1160_);
v___x_1179_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1179_, 0, v___x_1164_);
return v___x_1179_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22_spec__30___redArg___boxed(lean_object* v_val_1180_, lean_object* v___x_1181_, lean_object* v___y_1182_){
_start:
{
lean_object* v_res_1183_; 
v_res_1183_ = l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22_spec__30___redArg(v_val_1180_, v___x_1181_);
lean_dec(v___x_1181_);
return v_res_1183_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22___redArg(lean_object* v_val_1184_, lean_object* v___x_1185_){
_start:
{
lean_object* v___x_1187_; lean_object* v___x_1188_; uint8_t v___x_1189_; 
v___x_1187_ = lean_box(0);
v___x_1188_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22_spec__30___redArg___closed__0));
v___x_1189_ = l_System_FilePath_pathExists(v_val_1184_);
if (v___x_1189_ == 0)
{
lean_object* v___x_1190_; uint8_t v___x_1191_; 
v___x_1190_ = lean_io_mono_ms_now();
v___x_1191_ = lean_nat_dec_lt(v___x_1185_, v___x_1190_);
lean_dec(v___x_1190_);
if (v___x_1191_ == 0)
{
uint32_t v___x_1192_; lean_object* v___x_1193_; lean_object* v___x_1194_; 
v___x_1192_ = 50;
v___x_1193_ = l_IO_sleep(v___x_1192_);
v___x_1194_ = l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22_spec__30___redArg(v_val_1184_, v___x_1185_);
return v___x_1194_;
}
else
{
lean_object* v___x_1195_; lean_object* v___x_1196_; lean_object* v___x_1197_; lean_object* v___x_1198_; lean_object* v___x_1199_; lean_object* v___x_1200_; lean_object* v___x_1201_; lean_object* v___x_1202_; 
v___x_1195_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22_spec__30___redArg___closed__1));
v___x_1196_ = lean_string_append(v_val_1184_, v___x_1195_);
v___x_1197_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22_spec__30___redArg___closed__2));
v___x_1198_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1198_, 0, v___x_1196_);
lean_ctor_set(v___x_1198_, 1, v___x_1197_);
v___x_1199_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1199_, 0, v___x_1198_);
v___x_1200_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1200_, 0, v___x_1199_);
v___x_1201_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1201_, 0, v___x_1200_);
lean_ctor_set(v___x_1201_, 1, v___x_1187_);
v___x_1202_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1202_, 0, v___x_1201_);
return v___x_1202_;
}
}
else
{
lean_object* v___x_1203_; 
lean_dec_ref(v_val_1184_);
v___x_1203_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1203_, 0, v___x_1188_);
return v___x_1203_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22___redArg___boxed(lean_object* v_val_1204_, lean_object* v___x_1205_, lean_object* v___y_1206_){
_start:
{
lean_object* v_res_1207_; 
v_res_1207_ = l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22___redArg(v_val_1204_, v___x_1205_);
lean_dec(v___x_1205_);
return v_res_1207_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_collect_spec__5_spec__9___redArg(lean_object* v_a_1208_, lean_object* v_x_1209_){
_start:
{
if (lean_obj_tag(v_x_1209_) == 0)
{
lean_object* v___x_1210_; 
v___x_1210_ = lean_box(0);
return v___x_1210_;
}
else
{
lean_object* v_key_1211_; lean_object* v_value_1212_; lean_object* v_tail_1213_; uint8_t v___x_1214_; 
v_key_1211_ = lean_ctor_get(v_x_1209_, 0);
v_value_1212_ = lean_ctor_get(v_x_1209_, 1);
v_tail_1213_ = lean_ctor_get(v_x_1209_, 2);
v___x_1214_ = lean_string_dec_eq(v_key_1211_, v_a_1208_);
if (v___x_1214_ == 0)
{
v_x_1209_ = v_tail_1213_;
goto _start;
}
else
{
lean_object* v___x_1216_; 
lean_inc(v_value_1212_);
v___x_1216_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1216_, 0, v_value_1212_);
return v___x_1216_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_collect_spec__5_spec__9___redArg___boxed(lean_object* v_a_1217_, lean_object* v_x_1218_){
_start:
{
lean_object* v_res_1219_; 
v_res_1219_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_collect_spec__5_spec__9___redArg(v_a_1217_, v_x_1218_);
lean_dec(v_x_1218_);
lean_dec_ref(v_a_1217_);
return v_res_1219_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_collect_spec__5___redArg(lean_object* v_m_1220_, lean_object* v_a_1221_){
_start:
{
lean_object* v_buckets_1222_; lean_object* v___x_1223_; uint64_t v___x_1224_; uint64_t v___x_1225_; uint64_t v___x_1226_; uint64_t v_fold_1227_; uint64_t v___x_1228_; uint64_t v___x_1229_; uint64_t v___x_1230_; size_t v___x_1231_; size_t v___x_1232_; size_t v___x_1233_; size_t v___x_1234_; size_t v___x_1235_; lean_object* v___x_1236_; lean_object* v___x_1237_; 
v_buckets_1222_ = lean_ctor_get(v_m_1220_, 1);
v___x_1223_ = lean_array_get_size(v_buckets_1222_);
v___x_1224_ = lean_string_hash(v_a_1221_);
v___x_1225_ = 32ULL;
v___x_1226_ = lean_uint64_shift_right(v___x_1224_, v___x_1225_);
v_fold_1227_ = lean_uint64_xor(v___x_1224_, v___x_1226_);
v___x_1228_ = 16ULL;
v___x_1229_ = lean_uint64_shift_right(v_fold_1227_, v___x_1228_);
v___x_1230_ = lean_uint64_xor(v_fold_1227_, v___x_1229_);
v___x_1231_ = lean_uint64_to_usize(v___x_1230_);
v___x_1232_ = lean_usize_of_nat(v___x_1223_);
v___x_1233_ = ((size_t)1ULL);
v___x_1234_ = lean_usize_sub(v___x_1232_, v___x_1233_);
v___x_1235_ = lean_usize_land(v___x_1231_, v___x_1234_);
v___x_1236_ = lean_array_uget_borrowed(v_buckets_1222_, v___x_1235_);
v___x_1237_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_collect_spec__5_spec__9___redArg(v_a_1221_, v___x_1236_);
return v___x_1237_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_collect_spec__5___redArg___boxed(lean_object* v_m_1238_, lean_object* v_a_1239_){
_start:
{
lean_object* v_res_1240_; 
v_res_1240_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_collect_spec__5___redArg(v_m_1238_, v_a_1239_);
lean_dec_ref(v_a_1239_);
lean_dec_ref(v_m_1238_);
return v_res_1240_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_collect_spec__0_spec__1_spec__2_spec__31___redArg(lean_object* v_x_1241_, lean_object* v_x_1242_){
_start:
{
if (lean_obj_tag(v_x_1242_) == 0)
{
return v_x_1241_;
}
else
{
lean_object* v_key_1243_; lean_object* v_value_1244_; lean_object* v_tail_1245_; lean_object* v___x_1247_; uint8_t v_isShared_1248_; uint8_t v_isSharedCheck_1268_; 
v_key_1243_ = lean_ctor_get(v_x_1242_, 0);
v_value_1244_ = lean_ctor_get(v_x_1242_, 1);
v_tail_1245_ = lean_ctor_get(v_x_1242_, 2);
v_isSharedCheck_1268_ = !lean_is_exclusive(v_x_1242_);
if (v_isSharedCheck_1268_ == 0)
{
v___x_1247_ = v_x_1242_;
v_isShared_1248_ = v_isSharedCheck_1268_;
goto v_resetjp_1246_;
}
else
{
lean_inc(v_tail_1245_);
lean_inc(v_value_1244_);
lean_inc(v_key_1243_);
lean_dec(v_x_1242_);
v___x_1247_ = lean_box(0);
v_isShared_1248_ = v_isSharedCheck_1268_;
goto v_resetjp_1246_;
}
v_resetjp_1246_:
{
lean_object* v___x_1249_; uint64_t v___x_1250_; uint64_t v___x_1251_; uint64_t v___x_1252_; uint64_t v_fold_1253_; uint64_t v___x_1254_; uint64_t v___x_1255_; uint64_t v___x_1256_; size_t v___x_1257_; size_t v___x_1258_; size_t v___x_1259_; size_t v___x_1260_; size_t v___x_1261_; lean_object* v___x_1262_; lean_object* v___x_1264_; 
v___x_1249_ = lean_array_get_size(v_x_1241_);
v___x_1250_ = lean_string_hash(v_key_1243_);
v___x_1251_ = 32ULL;
v___x_1252_ = lean_uint64_shift_right(v___x_1250_, v___x_1251_);
v_fold_1253_ = lean_uint64_xor(v___x_1250_, v___x_1252_);
v___x_1254_ = 16ULL;
v___x_1255_ = lean_uint64_shift_right(v_fold_1253_, v___x_1254_);
v___x_1256_ = lean_uint64_xor(v_fold_1253_, v___x_1255_);
v___x_1257_ = lean_uint64_to_usize(v___x_1256_);
v___x_1258_ = lean_usize_of_nat(v___x_1249_);
v___x_1259_ = ((size_t)1ULL);
v___x_1260_ = lean_usize_sub(v___x_1258_, v___x_1259_);
v___x_1261_ = lean_usize_land(v___x_1257_, v___x_1260_);
v___x_1262_ = lean_array_uget_borrowed(v_x_1241_, v___x_1261_);
lean_inc(v___x_1262_);
if (v_isShared_1248_ == 0)
{
lean_ctor_set(v___x_1247_, 2, v___x_1262_);
v___x_1264_ = v___x_1247_;
goto v_reusejp_1263_;
}
else
{
lean_object* v_reuseFailAlloc_1267_; 
v_reuseFailAlloc_1267_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1267_, 0, v_key_1243_);
lean_ctor_set(v_reuseFailAlloc_1267_, 1, v_value_1244_);
lean_ctor_set(v_reuseFailAlloc_1267_, 2, v___x_1262_);
v___x_1264_ = v_reuseFailAlloc_1267_;
goto v_reusejp_1263_;
}
v_reusejp_1263_:
{
lean_object* v___x_1265_; 
v___x_1265_ = lean_array_uset(v_x_1241_, v___x_1261_, v___x_1264_);
v_x_1241_ = v___x_1265_;
v_x_1242_ = v_tail_1245_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_collect_spec__0_spec__1_spec__2___redArg(lean_object* v_i_1269_, lean_object* v_source_1270_, lean_object* v_target_1271_){
_start:
{
lean_object* v___x_1272_; uint8_t v___x_1273_; 
v___x_1272_ = lean_array_get_size(v_source_1270_);
v___x_1273_ = lean_nat_dec_lt(v_i_1269_, v___x_1272_);
if (v___x_1273_ == 0)
{
lean_dec_ref(v_source_1270_);
lean_dec(v_i_1269_);
return v_target_1271_;
}
else
{
lean_object* v_es_1274_; lean_object* v___x_1275_; lean_object* v_source_1276_; lean_object* v_target_1277_; lean_object* v___x_1278_; lean_object* v___x_1279_; 
v_es_1274_ = lean_array_fget(v_source_1270_, v_i_1269_);
v___x_1275_ = lean_box(0);
v_source_1276_ = lean_array_fset(v_source_1270_, v_i_1269_, v___x_1275_);
v_target_1277_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_collect_spec__0_spec__1_spec__2_spec__31___redArg(v_target_1271_, v_es_1274_);
v___x_1278_ = lean_unsigned_to_nat(1u);
v___x_1279_ = lean_nat_add(v_i_1269_, v___x_1278_);
lean_dec(v_i_1269_);
v_i_1269_ = v___x_1279_;
v_source_1270_ = v_source_1276_;
v_target_1271_ = v_target_1277_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_collect_spec__0_spec__1___redArg(lean_object* v_data_1281_){
_start:
{
lean_object* v___x_1282_; lean_object* v___x_1283_; lean_object* v_nbuckets_1284_; lean_object* v___x_1285_; lean_object* v___x_1286_; lean_object* v___x_1287_; lean_object* v___x_1288_; lean_object* v___x_1289_; 
v___x_1282_ = lean_array_get_size(v_data_1281_);
v___x_1283_ = lean_unsigned_to_nat(2u);
v_nbuckets_1284_ = lean_nat_mul(v___x_1282_, v___x_1283_);
v___x_1285_ = lean_unsigned_to_nat(0u);
v___x_1286_ = lean_box(0);
v___x_1287_ = lean_mk_array(v_nbuckets_1284_, v___x_1286_);
v___x_1288_ = lean_array_propagate_mark(v_data_1281_, v___x_1287_);
v___x_1289_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_collect_spec__0_spec__1_spec__2___redArg(v___x_1285_, v_data_1281_, v___x_1288_);
return v___x_1289_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_collect_spec__0_spec__0___redArg(lean_object* v_a_1290_, lean_object* v_x_1291_){
_start:
{
if (lean_obj_tag(v_x_1291_) == 0)
{
uint8_t v___x_1292_; 
v___x_1292_ = 0;
return v___x_1292_;
}
else
{
lean_object* v_key_1293_; lean_object* v_tail_1294_; uint8_t v___x_1295_; 
v_key_1293_ = lean_ctor_get(v_x_1291_, 0);
v_tail_1294_ = lean_ctor_get(v_x_1291_, 2);
v___x_1295_ = lean_string_dec_eq(v_key_1293_, v_a_1290_);
if (v___x_1295_ == 0)
{
v_x_1291_ = v_tail_1294_;
goto _start;
}
else
{
return v___x_1295_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_collect_spec__0_spec__0___redArg___boxed(lean_object* v_a_1297_, lean_object* v_x_1298_){
_start:
{
uint8_t v_res_1299_; lean_object* v_r_1300_; 
v_res_1299_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_collect_spec__0_spec__0___redArg(v_a_1297_, v_x_1298_);
lean_dec(v_x_1298_);
lean_dec_ref(v_a_1297_);
v_r_1300_ = lean_box(v_res_1299_);
return v_r_1300_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_collect_spec__1_spec__3___redArg(lean_object* v_a_1301_, lean_object* v_b_1302_, lean_object* v_x_1303_){
_start:
{
if (lean_obj_tag(v_x_1303_) == 0)
{
lean_dec(v_b_1302_);
lean_dec_ref(v_a_1301_);
return v_x_1303_;
}
else
{
lean_object* v_key_1304_; lean_object* v_value_1305_; lean_object* v_tail_1306_; lean_object* v___x_1308_; uint8_t v_isShared_1309_; uint8_t v_isSharedCheck_1318_; 
v_key_1304_ = lean_ctor_get(v_x_1303_, 0);
v_value_1305_ = lean_ctor_get(v_x_1303_, 1);
v_tail_1306_ = lean_ctor_get(v_x_1303_, 2);
v_isSharedCheck_1318_ = !lean_is_exclusive(v_x_1303_);
if (v_isSharedCheck_1318_ == 0)
{
v___x_1308_ = v_x_1303_;
v_isShared_1309_ = v_isSharedCheck_1318_;
goto v_resetjp_1307_;
}
else
{
lean_inc(v_tail_1306_);
lean_inc(v_value_1305_);
lean_inc(v_key_1304_);
lean_dec(v_x_1303_);
v___x_1308_ = lean_box(0);
v_isShared_1309_ = v_isSharedCheck_1318_;
goto v_resetjp_1307_;
}
v_resetjp_1307_:
{
uint8_t v___x_1310_; 
v___x_1310_ = lean_string_dec_eq(v_key_1304_, v_a_1301_);
if (v___x_1310_ == 0)
{
lean_object* v___x_1311_; lean_object* v___x_1313_; 
v___x_1311_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_collect_spec__1_spec__3___redArg(v_a_1301_, v_b_1302_, v_tail_1306_);
if (v_isShared_1309_ == 0)
{
lean_ctor_set(v___x_1308_, 2, v___x_1311_);
v___x_1313_ = v___x_1308_;
goto v_reusejp_1312_;
}
else
{
lean_object* v_reuseFailAlloc_1314_; 
v_reuseFailAlloc_1314_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1314_, 0, v_key_1304_);
lean_ctor_set(v_reuseFailAlloc_1314_, 1, v_value_1305_);
lean_ctor_set(v_reuseFailAlloc_1314_, 2, v___x_1311_);
v___x_1313_ = v_reuseFailAlloc_1314_;
goto v_reusejp_1312_;
}
v_reusejp_1312_:
{
return v___x_1313_;
}
}
else
{
lean_object* v___x_1316_; 
lean_dec(v_value_1305_);
lean_dec(v_key_1304_);
if (v_isShared_1309_ == 0)
{
lean_ctor_set(v___x_1308_, 1, v_b_1302_);
lean_ctor_set(v___x_1308_, 0, v_a_1301_);
v___x_1316_ = v___x_1308_;
goto v_reusejp_1315_;
}
else
{
lean_object* v_reuseFailAlloc_1317_; 
v_reuseFailAlloc_1317_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1317_, 0, v_a_1301_);
lean_ctor_set(v_reuseFailAlloc_1317_, 1, v_b_1302_);
lean_ctor_set(v_reuseFailAlloc_1317_, 2, v_tail_1306_);
v___x_1316_ = v_reuseFailAlloc_1317_;
goto v_reusejp_1315_;
}
v_reusejp_1315_:
{
return v___x_1316_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_collect_spec__1___redArg(lean_object* v_m_1319_, lean_object* v_a_1320_, lean_object* v_b_1321_){
_start:
{
lean_object* v_size_1322_; lean_object* v_buckets_1323_; lean_object* v___x_1325_; uint8_t v_isShared_1326_; uint8_t v_isSharedCheck_1366_; 
v_size_1322_ = lean_ctor_get(v_m_1319_, 0);
v_buckets_1323_ = lean_ctor_get(v_m_1319_, 1);
v_isSharedCheck_1366_ = !lean_is_exclusive(v_m_1319_);
if (v_isSharedCheck_1366_ == 0)
{
v___x_1325_ = v_m_1319_;
v_isShared_1326_ = v_isSharedCheck_1366_;
goto v_resetjp_1324_;
}
else
{
lean_inc(v_buckets_1323_);
lean_inc(v_size_1322_);
lean_dec(v_m_1319_);
v___x_1325_ = lean_box(0);
v_isShared_1326_ = v_isSharedCheck_1366_;
goto v_resetjp_1324_;
}
v_resetjp_1324_:
{
lean_object* v___x_1327_; uint64_t v___x_1328_; uint64_t v___x_1329_; uint64_t v___x_1330_; uint64_t v_fold_1331_; uint64_t v___x_1332_; uint64_t v___x_1333_; uint64_t v___x_1334_; size_t v___x_1335_; size_t v___x_1336_; size_t v___x_1337_; size_t v___x_1338_; size_t v___x_1339_; lean_object* v_bkt_1340_; uint8_t v___x_1341_; 
v___x_1327_ = lean_array_get_size(v_buckets_1323_);
v___x_1328_ = lean_string_hash(v_a_1320_);
v___x_1329_ = 32ULL;
v___x_1330_ = lean_uint64_shift_right(v___x_1328_, v___x_1329_);
v_fold_1331_ = lean_uint64_xor(v___x_1328_, v___x_1330_);
v___x_1332_ = 16ULL;
v___x_1333_ = lean_uint64_shift_right(v_fold_1331_, v___x_1332_);
v___x_1334_ = lean_uint64_xor(v_fold_1331_, v___x_1333_);
v___x_1335_ = lean_uint64_to_usize(v___x_1334_);
v___x_1336_ = lean_usize_of_nat(v___x_1327_);
v___x_1337_ = ((size_t)1ULL);
v___x_1338_ = lean_usize_sub(v___x_1336_, v___x_1337_);
v___x_1339_ = lean_usize_land(v___x_1335_, v___x_1338_);
v_bkt_1340_ = lean_array_uget_borrowed(v_buckets_1323_, v___x_1339_);
v___x_1341_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_collect_spec__0_spec__0___redArg(v_a_1320_, v_bkt_1340_);
if (v___x_1341_ == 0)
{
lean_object* v___x_1342_; lean_object* v_size_x27_1343_; lean_object* v___x_1344_; lean_object* v_buckets_x27_1345_; lean_object* v___x_1346_; lean_object* v___x_1347_; lean_object* v___x_1348_; lean_object* v___x_1349_; lean_object* v___x_1350_; uint8_t v___x_1351_; 
v___x_1342_ = lean_unsigned_to_nat(1u);
v_size_x27_1343_ = lean_nat_add(v_size_1322_, v___x_1342_);
lean_dec(v_size_1322_);
lean_inc(v_bkt_1340_);
v___x_1344_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1344_, 0, v_a_1320_);
lean_ctor_set(v___x_1344_, 1, v_b_1321_);
lean_ctor_set(v___x_1344_, 2, v_bkt_1340_);
v_buckets_x27_1345_ = lean_array_uset(v_buckets_1323_, v___x_1339_, v___x_1344_);
v___x_1346_ = lean_unsigned_to_nat(4u);
v___x_1347_ = lean_nat_mul(v_size_x27_1343_, v___x_1346_);
v___x_1348_ = lean_unsigned_to_nat(3u);
v___x_1349_ = lean_nat_div(v___x_1347_, v___x_1348_);
lean_dec(v___x_1347_);
v___x_1350_ = lean_array_get_size(v_buckets_x27_1345_);
v___x_1351_ = lean_nat_dec_le(v___x_1349_, v___x_1350_);
lean_dec(v___x_1349_);
if (v___x_1351_ == 0)
{
lean_object* v_val_1352_; lean_object* v___x_1354_; 
v_val_1352_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_collect_spec__0_spec__1___redArg(v_buckets_x27_1345_);
if (v_isShared_1326_ == 0)
{
lean_ctor_set(v___x_1325_, 1, v_val_1352_);
lean_ctor_set(v___x_1325_, 0, v_size_x27_1343_);
v___x_1354_ = v___x_1325_;
goto v_reusejp_1353_;
}
else
{
lean_object* v_reuseFailAlloc_1355_; 
v_reuseFailAlloc_1355_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1355_, 0, v_size_x27_1343_);
lean_ctor_set(v_reuseFailAlloc_1355_, 1, v_val_1352_);
v___x_1354_ = v_reuseFailAlloc_1355_;
goto v_reusejp_1353_;
}
v_reusejp_1353_:
{
return v___x_1354_;
}
}
else
{
lean_object* v___x_1357_; 
if (v_isShared_1326_ == 0)
{
lean_ctor_set(v___x_1325_, 1, v_buckets_x27_1345_);
lean_ctor_set(v___x_1325_, 0, v_size_x27_1343_);
v___x_1357_ = v___x_1325_;
goto v_reusejp_1356_;
}
else
{
lean_object* v_reuseFailAlloc_1358_; 
v_reuseFailAlloc_1358_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1358_, 0, v_size_x27_1343_);
lean_ctor_set(v_reuseFailAlloc_1358_, 1, v_buckets_x27_1345_);
v___x_1357_ = v_reuseFailAlloc_1358_;
goto v_reusejp_1356_;
}
v_reusejp_1356_:
{
return v___x_1357_;
}
}
}
else
{
lean_object* v___x_1359_; lean_object* v_buckets_x27_1360_; lean_object* v___x_1361_; lean_object* v___x_1362_; lean_object* v___x_1364_; 
lean_inc(v_bkt_1340_);
v___x_1359_ = lean_box(0);
v_buckets_x27_1360_ = lean_array_uset(v_buckets_1323_, v___x_1339_, v___x_1359_);
v___x_1361_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_collect_spec__1_spec__3___redArg(v_a_1320_, v_b_1321_, v_bkt_1340_);
v___x_1362_ = lean_array_uset(v_buckets_x27_1360_, v___x_1339_, v___x_1361_);
if (v_isShared_1326_ == 0)
{
lean_ctor_set(v___x_1325_, 1, v___x_1362_);
v___x_1364_ = v___x_1325_;
goto v_reusejp_1363_;
}
else
{
lean_object* v_reuseFailAlloc_1365_; 
v_reuseFailAlloc_1365_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1365_, 0, v_size_1322_);
lean_ctor_set(v_reuseFailAlloc_1365_, 1, v___x_1362_);
v___x_1364_ = v_reuseFailAlloc_1365_;
goto v_reusejp_1363_;
}
v_reusejp_1363_:
{
return v___x_1364_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__7(lean_object* v___x_1367_, lean_object* v_as_1368_, size_t v_sz_1369_, size_t v_i_1370_, lean_object* v_b_1371_){
_start:
{
uint8_t v___x_1373_; 
v___x_1373_ = lean_usize_dec_lt(v_i_1370_, v_sz_1369_);
if (v___x_1373_ == 0)
{
lean_object* v___x_1374_; 
lean_dec_ref(v___x_1367_);
v___x_1374_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1374_, 0, v_b_1371_);
return v___x_1374_;
}
else
{
lean_object* v_a_1375_; lean_object* v___y_1377_; lean_object* v___x_1384_; 
v_a_1375_ = lean_array_uget_borrowed(v_as_1368_, v_i_1370_);
v___x_1384_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_collect_spec__5___redArg(v_b_1371_, v_a_1375_);
if (lean_obj_tag(v___x_1384_) == 0)
{
lean_object* v___x_1385_; 
v___x_1385_ = ((lean_object*)(l_Array_filterMapM___at___00Lake_Usage_ManifestModule_blobs_spec__1___closed__0));
v___y_1377_ = v___x_1385_;
goto v___jp_1376_;
}
else
{
lean_object* v_val_1386_; lean_object* v_snd_1387_; 
v_val_1386_ = lean_ctor_get(v___x_1384_, 0);
lean_inc(v_val_1386_);
lean_dec_ref_known(v___x_1384_, 1);
v_snd_1387_ = lean_ctor_get(v_val_1386_, 1);
lean_inc(v_snd_1387_);
lean_dec(v_val_1386_);
v___y_1377_ = v_snd_1387_;
goto v___jp_1376_;
}
v___jp_1376_:
{
lean_object* v___x_1378_; lean_object* v___x_1379_; lean_object* v___x_1380_; size_t v___x_1381_; size_t v___x_1382_; 
lean_inc_ref(v___x_1367_);
v___x_1378_ = lean_array_push(v___y_1377_, v___x_1367_);
lean_inc_n(v_a_1375_, 2);
v___x_1379_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1379_, 0, v_a_1375_);
lean_ctor_set(v___x_1379_, 1, v___x_1378_);
v___x_1380_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_collect_spec__1___redArg(v_b_1371_, v_a_1375_, v___x_1379_);
v___x_1381_ = ((size_t)1ULL);
v___x_1382_ = lean_usize_add(v_i_1370_, v___x_1381_);
v_i_1370_ = v___x_1382_;
v_b_1371_ = v___x_1380_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__7___boxed(lean_object* v___x_1388_, lean_object* v_as_1389_, lean_object* v_sz_1390_, lean_object* v_i_1391_, lean_object* v_b_1392_, lean_object* v___y_1393_){
_start:
{
size_t v_sz_boxed_1394_; size_t v_i_boxed_1395_; lean_object* v_res_1396_; 
v_sz_boxed_1394_ = lean_unbox_usize(v_sz_1390_);
lean_dec(v_sz_1390_);
v_i_boxed_1395_ = lean_unbox_usize(v_i_1391_);
lean_dec(v_i_1391_);
v_res_1396_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__7(v___x_1388_, v_as_1389_, v_sz_boxed_1394_, v_i_boxed_1395_, v_b_1392_);
lean_dec_ref(v_as_1389_);
return v_res_1396_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__8___lam__0(lean_object* v_fst_1397_, lean_object* v___x_1398_, lean_object* v_error_1399_){
_start:
{
lean_object* v___x_1400_; lean_object* v___x_1401_; lean_object* v___x_1402_; lean_object* v___x_1403_; lean_object* v___x_1404_; lean_object* v___x_1405_; lean_object* v___x_1406_; 
v___x_1400_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_stampOf(v_fst_1397_);
v___x_1401_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1401_, 0, v___x_1398_);
lean_ctor_set(v___x_1401_, 1, v___x_1400_);
v___x_1402_ = lean_unsigned_to_nat(1u);
v___x_1403_ = lean_mk_empty_array_with_capacity(v___x_1402_);
v___x_1404_ = lean_array_push(v___x_1403_, v___x_1401_);
v___x_1405_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1405_, 0, v_error_1399_);
lean_ctor_set(v___x_1405_, 1, v___x_1404_);
v___x_1406_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1406_, 0, v___x_1405_);
return v___x_1406_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lake_Usage_collect_spec__6_spec__11(size_t v_sz_1407_, size_t v_i_1408_, lean_object* v_bs_1409_){
_start:
{
uint8_t v___x_1410_; 
v___x_1410_ = lean_usize_dec_lt(v_i_1408_, v_sz_1407_);
if (v___x_1410_ == 0)
{
lean_object* v___x_1411_; 
v___x_1411_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1411_, 0, v_bs_1409_);
return v___x_1411_;
}
else
{
lean_object* v_v_1412_; lean_object* v___x_1413_; 
v_v_1412_ = lean_array_uget_borrowed(v_bs_1409_, v_i_1408_);
lean_inc(v_v_1412_);
v___x_1413_ = l_Lake_Sha256_fromJson_x3f(v_v_1412_);
if (lean_obj_tag(v___x_1413_) == 0)
{
lean_object* v_a_1414_; lean_object* v___x_1416_; uint8_t v_isShared_1417_; uint8_t v_isSharedCheck_1421_; 
lean_dec_ref(v_bs_1409_);
v_a_1414_ = lean_ctor_get(v___x_1413_, 0);
v_isSharedCheck_1421_ = !lean_is_exclusive(v___x_1413_);
if (v_isSharedCheck_1421_ == 0)
{
v___x_1416_ = v___x_1413_;
v_isShared_1417_ = v_isSharedCheck_1421_;
goto v_resetjp_1415_;
}
else
{
lean_inc(v_a_1414_);
lean_dec(v___x_1413_);
v___x_1416_ = lean_box(0);
v_isShared_1417_ = v_isSharedCheck_1421_;
goto v_resetjp_1415_;
}
v_resetjp_1415_:
{
lean_object* v___x_1419_; 
if (v_isShared_1417_ == 0)
{
v___x_1419_ = v___x_1416_;
goto v_reusejp_1418_;
}
else
{
lean_object* v_reuseFailAlloc_1420_; 
v_reuseFailAlloc_1420_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1420_, 0, v_a_1414_);
v___x_1419_ = v_reuseFailAlloc_1420_;
goto v_reusejp_1418_;
}
v_reusejp_1418_:
{
return v___x_1419_;
}
}
}
else
{
lean_object* v_a_1422_; lean_object* v___x_1423_; lean_object* v_bs_x27_1424_; size_t v___x_1425_; size_t v___x_1426_; lean_object* v___x_1427_; 
v_a_1422_ = lean_ctor_get(v___x_1413_, 0);
lean_inc(v_a_1422_);
lean_dec_ref_known(v___x_1413_, 1);
v___x_1423_ = lean_unsigned_to_nat(0u);
v_bs_x27_1424_ = lean_array_uset(v_bs_1409_, v_i_1408_, v___x_1423_);
v___x_1425_ = ((size_t)1ULL);
v___x_1426_ = lean_usize_add(v_i_1408_, v___x_1425_);
v___x_1427_ = lean_array_uset(v_bs_x27_1424_, v_i_1408_, v_a_1422_);
v_i_1408_ = v___x_1426_;
v_bs_1409_ = v___x_1427_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lake_Usage_collect_spec__6_spec__11___boxed(lean_object* v_sz_1429_, lean_object* v_i_1430_, lean_object* v_bs_1431_){
_start:
{
size_t v_sz_boxed_1432_; size_t v_i_boxed_1433_; lean_object* v_res_1434_; 
v_sz_boxed_1432_ = lean_unbox_usize(v_sz_1429_);
lean_dec(v_sz_1429_);
v_i_boxed_1433_ = lean_unbox_usize(v_i_1430_);
lean_dec(v_i_1430_);
v_res_1434_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lake_Usage_collect_spec__6_spec__11(v_sz_boxed_1432_, v_i_boxed_1433_, v_bs_1431_);
return v_res_1434_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lake_Usage_collect_spec__6(lean_object* v_x_1435_){
_start:
{
if (lean_obj_tag(v_x_1435_) == 4)
{
lean_object* v_elems_1436_; size_t v_sz_1437_; size_t v___x_1438_; lean_object* v___x_1439_; 
v_elems_1436_ = lean_ctor_get(v_x_1435_, 0);
lean_inc_ref(v_elems_1436_);
lean_dec_ref_known(v_x_1435_, 1);
v_sz_1437_ = lean_array_size(v_elems_1436_);
v___x_1438_ = ((size_t)0ULL);
v___x_1439_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lake_Usage_collect_spec__6_spec__11(v_sz_1437_, v___x_1438_, v_elems_1436_);
return v___x_1439_;
}
else
{
lean_object* v___x_1440_; lean_object* v___x_1441_; lean_object* v___x_1442_; lean_object* v___x_1443_; lean_object* v___x_1444_; lean_object* v___x_1445_; lean_object* v___x_1446_; 
v___x_1440_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_List_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__0_spec__0_spec__1___closed__0));
v___x_1441_ = lean_unsigned_to_nat(80u);
v___x_1442_ = l_Lean_Json_pretty(v_x_1435_, v___x_1441_);
v___x_1443_ = lean_string_append(v___x_1440_, v___x_1442_);
lean_dec_ref(v___x_1442_);
v___x_1444_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_List_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f_spec__0_spec__0_spec__1___closed__1));
v___x_1445_ = lean_string_append(v___x_1443_, v___x_1444_);
v___x_1446_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1446_, 0, v___x_1445_);
return v___x_1446_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__8(lean_object* v_as_1450_, size_t v_sz_1451_, size_t v_i_1452_, lean_object* v_b_1453_){
_start:
{
uint8_t v___x_1455_; 
v___x_1455_ = lean_usize_dec_lt(v_i_1452_, v_sz_1451_);
if (v___x_1455_ == 0)
{
lean_object* v___x_1456_; 
v___x_1456_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1456_, 0, v_b_1453_);
return v___x_1456_;
}
else
{
lean_object* v_a_1457_; lean_object* v_fst_1458_; lean_object* v_snd_1459_; lean_object* v___x_1461_; uint8_t v_isShared_1462_; uint8_t v_isSharedCheck_1545_; 
v_a_1457_ = lean_array_uget(v_as_1450_, v_i_1452_);
v_fst_1458_ = lean_ctor_get(v_a_1457_, 0);
v_snd_1459_ = lean_ctor_get(v_a_1457_, 1);
v_isSharedCheck_1545_ = !lean_is_exclusive(v_a_1457_);
if (v_isSharedCheck_1545_ == 0)
{
v___x_1461_ = v_a_1457_;
v_isShared_1462_ = v_isSharedCheck_1545_;
goto v_resetjp_1460_;
}
else
{
lean_inc(v_snd_1459_);
lean_inc(v_fst_1458_);
lean_dec(v_a_1457_);
v___x_1461_ = lean_box(0);
v_isShared_1462_ = v_isSharedCheck_1545_;
goto v_resetjp_1460_;
}
v_resetjp_1460_:
{
lean_object* v_snd_1463_; lean_object* v___x_1465_; uint8_t v_isShared_1466_; uint8_t v_isSharedCheck_1543_; 
v_snd_1463_ = lean_ctor_get(v_b_1453_, 1);
v_isSharedCheck_1543_ = !lean_is_exclusive(v_b_1453_);
if (v_isSharedCheck_1543_ == 0)
{
lean_object* v_unused_1544_; 
v_unused_1544_ = lean_ctor_get(v_b_1453_, 0);
lean_dec(v_unused_1544_);
v___x_1465_ = v_b_1453_;
v_isShared_1466_ = v_isSharedCheck_1543_;
goto v_resetjp_1464_;
}
else
{
lean_inc(v_snd_1463_);
lean_dec(v_b_1453_);
v___x_1465_ = lean_box(0);
v_isShared_1466_ = v_isSharedCheck_1543_;
goto v_resetjp_1464_;
}
v_resetjp_1464_:
{
lean_object* v_name_1467_; lean_object* v___x_1468_; lean_object* v___x_1469_; lean_object* v_a_1471_; 
v_name_1467_ = lean_ctor_get(v_fst_1458_, 0);
v___x_1468_ = ((lean_object*)(l_Lake_Usage_collect___lam__4___closed__0));
v___x_1469_ = lean_string_append(v___x_1468_, v_name_1467_);
if (lean_obj_tag(v_snd_1459_) == 0)
{
lean_object* v_a_1483_; lean_object* v___x_1485_; uint8_t v_isShared_1486_; uint8_t v_isSharedCheck_1498_; 
lean_del_object(v___x_1465_);
v_a_1483_ = lean_ctor_get(v_snd_1459_, 0);
v_isSharedCheck_1498_ = !lean_is_exclusive(v_snd_1459_);
if (v_isSharedCheck_1498_ == 0)
{
v___x_1485_ = v_snd_1459_;
v_isShared_1486_ = v_isSharedCheck_1498_;
goto v_resetjp_1484_;
}
else
{
lean_inc(v_a_1483_);
lean_dec(v_snd_1459_);
v___x_1485_ = lean_box(0);
v_isShared_1486_ = v_isSharedCheck_1498_;
goto v_resetjp_1484_;
}
v_resetjp_1484_:
{
lean_object* v___x_1487_; lean_object* v___x_1488_; lean_object* v___x_1489_; lean_object* v___x_1490_; lean_object* v___x_1492_; 
v___x_1487_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__8___closed__0));
lean_inc_ref(v___x_1469_);
v___x_1488_ = lean_string_append(v___x_1469_, v___x_1487_);
v___x_1489_ = lean_string_append(v___x_1488_, v_a_1483_);
lean_dec(v_a_1483_);
v___x_1490_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__8___lam__0(v_fst_1458_, v___x_1469_, v___x_1489_);
if (v_isShared_1486_ == 0)
{
lean_ctor_set_tag(v___x_1485_, 1);
lean_ctor_set(v___x_1485_, 0, v___x_1490_);
v___x_1492_ = v___x_1485_;
goto v_reusejp_1491_;
}
else
{
lean_object* v_reuseFailAlloc_1497_; 
v_reuseFailAlloc_1497_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1497_, 0, v___x_1490_);
v___x_1492_ = v_reuseFailAlloc_1497_;
goto v_reusejp_1491_;
}
v_reusejp_1491_:
{
lean_object* v___x_1494_; 
if (v_isShared_1462_ == 0)
{
lean_ctor_set(v___x_1461_, 1, v_snd_1463_);
lean_ctor_set(v___x_1461_, 0, v___x_1492_);
v___x_1494_ = v___x_1461_;
goto v_reusejp_1493_;
}
else
{
lean_object* v_reuseFailAlloc_1496_; 
v_reuseFailAlloc_1496_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1496_, 0, v___x_1492_);
lean_ctor_set(v_reuseFailAlloc_1496_, 1, v_snd_1463_);
v___x_1494_ = v_reuseFailAlloc_1496_;
goto v_reusejp_1493_;
}
v_reusejp_1493_:
{
lean_object* v___x_1495_; 
v___x_1495_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1495_, 0, v___x_1494_);
return v___x_1495_;
}
}
}
}
else
{
lean_object* v_a_1499_; lean_object* v___x_1501_; uint8_t v_isShared_1502_; uint8_t v_isSharedCheck_1542_; 
v_a_1499_ = lean_ctor_get(v_snd_1459_, 0);
v_isSharedCheck_1542_ = !lean_is_exclusive(v_snd_1459_);
if (v_isSharedCheck_1542_ == 0)
{
v___x_1501_ = v_snd_1459_;
v_isShared_1502_ = v_isSharedCheck_1542_;
goto v_resetjp_1500_;
}
else
{
lean_inc(v_a_1499_);
lean_dec(v_snd_1459_);
v___x_1501_ = lean_box(0);
v_isShared_1502_ = v_isSharedCheck_1542_;
goto v_resetjp_1500_;
}
v_resetjp_1500_:
{
if (lean_obj_tag(v_a_1499_) == 0)
{
lean_object* v___x_1503_; lean_object* v___x_1504_; lean_object* v___x_1505_; lean_object* v___x_1507_; 
lean_del_object(v___x_1465_);
v___x_1503_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__8___closed__1));
lean_inc_ref(v___x_1469_);
v___x_1504_ = lean_string_append(v___x_1469_, v___x_1503_);
v___x_1505_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__8___lam__0(v_fst_1458_, v___x_1469_, v___x_1504_);
if (v_isShared_1502_ == 0)
{
lean_ctor_set(v___x_1501_, 0, v___x_1505_);
v___x_1507_ = v___x_1501_;
goto v_reusejp_1506_;
}
else
{
lean_object* v_reuseFailAlloc_1512_; 
v_reuseFailAlloc_1512_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1512_, 0, v___x_1505_);
v___x_1507_ = v_reuseFailAlloc_1512_;
goto v_reusejp_1506_;
}
v_reusejp_1506_:
{
lean_object* v___x_1509_; 
if (v_isShared_1462_ == 0)
{
lean_ctor_set(v___x_1461_, 1, v_snd_1463_);
lean_ctor_set(v___x_1461_, 0, v___x_1507_);
v___x_1509_ = v___x_1461_;
goto v_reusejp_1508_;
}
else
{
lean_object* v_reuseFailAlloc_1511_; 
v_reuseFailAlloc_1511_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1511_, 0, v___x_1507_);
lean_ctor_set(v_reuseFailAlloc_1511_, 1, v_snd_1463_);
v___x_1509_ = v_reuseFailAlloc_1511_;
goto v_reusejp_1508_;
}
v_reusejp_1508_:
{
lean_object* v___x_1510_; 
v___x_1510_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1510_, 0, v___x_1509_);
return v___x_1510_;
}
}
}
else
{
lean_object* v_val_1513_; uint8_t v___x_1514_; 
lean_del_object(v___x_1501_);
v_val_1513_ = lean_ctor_get(v_a_1499_, 0);
lean_inc(v_val_1513_);
lean_dec_ref_known(v_a_1499_, 1);
v___x_1514_ = lean_string_validate_utf8(v_val_1513_);
if (v___x_1514_ == 0)
{
lean_object* v___x_1515_; 
lean_dec(v_val_1513_);
lean_del_object(v___x_1461_);
v___x_1515_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__8___closed__2));
v_a_1471_ = v___x_1515_;
goto v___jp_1470_;
}
else
{
lean_object* v___x_1516_; lean_object* v___x_1517_; 
v___x_1516_ = lean_string_from_utf8_unchecked(v_val_1513_);
v___x_1517_ = l_Lean_Json_parse(v___x_1516_);
if (lean_obj_tag(v___x_1517_) == 0)
{
lean_object* v_a_1518_; 
lean_del_object(v___x_1461_);
v_a_1518_ = lean_ctor_get(v___x_1517_, 0);
lean_inc(v_a_1518_);
lean_dec_ref_known(v___x_1517_, 1);
v_a_1471_ = v_a_1518_;
goto v___jp_1470_;
}
else
{
lean_object* v_a_1519_; lean_object* v___x_1520_; 
v_a_1519_ = lean_ctor_get(v___x_1517_, 0);
lean_inc(v_a_1519_);
lean_dec_ref_known(v___x_1517_, 1);
v___x_1520_ = l_Lean_Array_fromJson_x3f___at___00Lake_Usage_collect_spec__6(v_a_1519_);
if (lean_obj_tag(v___x_1520_) == 0)
{
lean_object* v_a_1521_; 
lean_del_object(v___x_1461_);
v_a_1521_ = lean_ctor_get(v___x_1520_, 0);
lean_inc(v_a_1521_);
lean_dec_ref_known(v___x_1520_, 1);
v_a_1471_ = v_a_1521_;
goto v___jp_1470_;
}
else
{
lean_object* v_a_1522_; lean_object* v___x_1523_; size_t v_sz_1524_; size_t v___x_1525_; lean_object* v___x_1526_; 
lean_inc_ref(v_name_1467_);
lean_dec_ref(v___x_1469_);
lean_del_object(v___x_1465_);
lean_dec(v_fst_1458_);
v_a_1522_ = lean_ctor_get(v___x_1520_, 0);
lean_inc(v_a_1522_);
lean_dec_ref_known(v___x_1520_, 1);
v___x_1523_ = lean_box(0);
v_sz_1524_ = lean_array_size(v_a_1522_);
v___x_1525_ = ((size_t)0ULL);
v___x_1526_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__7(v_name_1467_, v_a_1522_, v_sz_1524_, v___x_1525_, v_snd_1463_);
lean_dec(v_a_1522_);
if (lean_obj_tag(v___x_1526_) == 0)
{
lean_object* v_a_1527_; lean_object* v___x_1529_; 
v_a_1527_ = lean_ctor_get(v___x_1526_, 0);
lean_inc(v_a_1527_);
lean_dec_ref_known(v___x_1526_, 1);
if (v_isShared_1462_ == 0)
{
lean_ctor_set(v___x_1461_, 1, v_a_1527_);
lean_ctor_set(v___x_1461_, 0, v___x_1523_);
v___x_1529_ = v___x_1461_;
goto v_reusejp_1528_;
}
else
{
lean_object* v_reuseFailAlloc_1533_; 
v_reuseFailAlloc_1533_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1533_, 0, v___x_1523_);
lean_ctor_set(v_reuseFailAlloc_1533_, 1, v_a_1527_);
v___x_1529_ = v_reuseFailAlloc_1533_;
goto v_reusejp_1528_;
}
v_reusejp_1528_:
{
size_t v___x_1530_; size_t v___x_1531_; 
v___x_1530_ = ((size_t)1ULL);
v___x_1531_ = lean_usize_add(v_i_1452_, v___x_1530_);
v_i_1452_ = v___x_1531_;
v_b_1453_ = v___x_1529_;
goto _start;
}
}
else
{
lean_object* v_a_1534_; lean_object* v___x_1536_; uint8_t v_isShared_1537_; uint8_t v_isSharedCheck_1541_; 
lean_del_object(v___x_1461_);
v_a_1534_ = lean_ctor_get(v___x_1526_, 0);
v_isSharedCheck_1541_ = !lean_is_exclusive(v___x_1526_);
if (v_isSharedCheck_1541_ == 0)
{
v___x_1536_ = v___x_1526_;
v_isShared_1537_ = v_isSharedCheck_1541_;
goto v_resetjp_1535_;
}
else
{
lean_inc(v_a_1534_);
lean_dec(v___x_1526_);
v___x_1536_ = lean_box(0);
v_isShared_1537_ = v_isSharedCheck_1541_;
goto v_resetjp_1535_;
}
v_resetjp_1535_:
{
lean_object* v___x_1539_; 
if (v_isShared_1537_ == 0)
{
v___x_1539_ = v___x_1536_;
goto v_reusejp_1538_;
}
else
{
lean_object* v_reuseFailAlloc_1540_; 
v_reuseFailAlloc_1540_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1540_, 0, v_a_1534_);
v___x_1539_ = v_reuseFailAlloc_1540_;
goto v_reusejp_1538_;
}
v_reusejp_1538_:
{
return v___x_1539_;
}
}
}
}
}
}
}
}
}
v___jp_1470_:
{
lean_object* v___x_1472_; lean_object* v___x_1473_; lean_object* v___x_1474_; lean_object* v___x_1475_; lean_object* v___x_1476_; lean_object* v___x_1477_; lean_object* v___x_1478_; lean_object* v___x_1480_; 
v___x_1472_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__8___closed__0));
lean_inc_ref(v___x_1469_);
v___x_1473_ = lean_string_append(v___x_1469_, v___x_1472_);
v___x_1474_ = lean_string_append(v___x_1473_, v_a_1471_);
lean_dec_ref(v_a_1471_);
v___x_1475_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_goOnWithout(v___x_1469_);
v___x_1476_ = lean_string_append(v___x_1474_, v___x_1475_);
lean_dec_ref(v___x_1475_);
v___x_1477_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__8___lam__0(v_fst_1458_, v___x_1469_, v___x_1476_);
v___x_1478_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1478_, 0, v___x_1477_);
if (v_isShared_1466_ == 0)
{
lean_ctor_set(v___x_1465_, 0, v___x_1478_);
v___x_1480_ = v___x_1465_;
goto v_reusejp_1479_;
}
else
{
lean_object* v_reuseFailAlloc_1482_; 
v_reuseFailAlloc_1482_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1482_, 0, v___x_1478_);
lean_ctor_set(v_reuseFailAlloc_1482_, 1, v_snd_1463_);
v___x_1480_ = v_reuseFailAlloc_1482_;
goto v_reusejp_1479_;
}
v_reusejp_1479_:
{
lean_object* v___x_1481_; 
v___x_1481_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1481_, 0, v___x_1480_);
return v___x_1481_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__8___boxed(lean_object* v_as_1546_, lean_object* v_sz_1547_, lean_object* v_i_1548_, lean_object* v_b_1549_, lean_object* v___y_1550_){
_start:
{
size_t v_sz_boxed_1551_; size_t v_i_boxed_1552_; lean_object* v_res_1553_; 
v_sz_boxed_1551_ = lean_unbox_usize(v_sz_1547_);
lean_dec(v_sz_1547_);
v_i_boxed_1552_ = lean_unbox_usize(v_i_1548_);
lean_dec(v_i_1548_);
v_res_1553_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__8(v_as_1546_, v_sz_boxed_1551_, v_i_boxed_1552_, v_b_1549_);
lean_dec_ref(v_as_1546_);
return v_res_1553_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_collect_spec__27(lean_object* v_now_1554_, lean_object* v_as_1555_, size_t v_i_1556_, size_t v_stop_1557_, lean_object* v_b_1558_){
_start:
{
lean_object* v___y_1560_; uint8_t v___x_1564_; 
v___x_1564_ = lean_usize_dec_eq(v_i_1556_, v_stop_1557_);
if (v___x_1564_ == 0)
{
lean_object* v___x_1565_; lean_object* v_written_1566_; lean_object* v___x_1567_; lean_object* v___x_1568_; uint8_t v___x_1569_; 
v___x_1565_ = lean_array_uget_borrowed(v_as_1555_, v_i_1556_);
v_written_1566_ = lean_ctor_get(v___x_1565_, 4);
v___x_1567_ = lean_int_sub(v_now_1554_, v_written_1566_);
v___x_1568_ = l_Lake_Usage_manifestLifetime;
v___x_1569_ = lean_int_dec_le(v___x_1567_, v___x_1568_);
lean_dec(v___x_1567_);
if (v___x_1569_ == 0)
{
v___y_1560_ = v_b_1558_;
goto v___jp_1559_;
}
else
{
lean_object* v___x_1570_; 
lean_inc(v___x_1565_);
v___x_1570_ = lean_array_push(v_b_1558_, v___x_1565_);
v___y_1560_ = v___x_1570_;
goto v___jp_1559_;
}
}
else
{
return v_b_1558_;
}
v___jp_1559_:
{
size_t v___x_1561_; size_t v___x_1562_; 
v___x_1561_ = ((size_t)1ULL);
v___x_1562_ = lean_usize_add(v_i_1556_, v___x_1561_);
v_i_1556_ = v___x_1562_;
v_b_1558_ = v___y_1560_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_collect_spec__27___boxed(lean_object* v_now_1571_, lean_object* v_as_1572_, lean_object* v_i_1573_, lean_object* v_stop_1574_, lean_object* v_b_1575_){
_start:
{
size_t v_i_boxed_1576_; size_t v_stop_boxed_1577_; lean_object* v_res_1578_; 
v_i_boxed_1576_ = lean_unbox_usize(v_i_1573_);
lean_dec(v_i_1573_);
v_stop_boxed_1577_ = lean_unbox_usize(v_stop_1574_);
lean_dec(v_stop_1574_);
v_res_1578_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_collect_spec__27(v_now_1571_, v_as_1572_, v_i_boxed_1576_, v_stop_boxed_1577_, v_b_1575_);
lean_dec_ref(v_as_1572_);
lean_dec(v_now_1571_);
return v_res_1578_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__10(lean_object* v_a_1582_, lean_object* v_as_1583_, size_t v_sz_1584_, size_t v_i_1585_, lean_object* v_b_1586_){
_start:
{
uint8_t v___x_1587_; 
v___x_1587_ = lean_usize_dec_lt(v_i_1585_, v_sz_1584_);
if (v___x_1587_ == 0)
{
lean_inc_ref(v_b_1586_);
return v_b_1586_;
}
else
{
lean_object* v_identity_1588_; lean_object* v___x_1589_; lean_object* v_a_1590_; uint8_t v___x_1591_; 
v_identity_1588_ = lean_ctor_get(v_a_1582_, 1);
v___x_1589_ = lean_box(0);
v_a_1590_ = lean_array_uget_borrowed(v_as_1583_, v_i_1585_);
v___x_1591_ = lean_string_dec_eq(v_a_1590_, v_identity_1588_);
if (v___x_1591_ == 0)
{
lean_object* v___x_1592_; lean_object* v___x_1593_; lean_object* v___x_1594_; 
lean_inc(v_a_1590_);
v___x_1592_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1592_, 0, v_a_1590_);
v___x_1593_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1593_, 0, v___x_1592_);
v___x_1594_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1594_, 0, v___x_1593_);
lean_ctor_set(v___x_1594_, 1, v___x_1589_);
return v___x_1594_;
}
else
{
lean_object* v___x_1595_; size_t v___x_1596_; size_t v___x_1597_; 
v___x_1595_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__10___closed__0));
v___x_1596_ = ((size_t)1ULL);
v___x_1597_ = lean_usize_add(v_i_1585_, v___x_1596_);
v_i_1585_ = v___x_1597_;
v_b_1586_ = v___x_1595_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__10___boxed(lean_object* v_a_1599_, lean_object* v_as_1600_, lean_object* v_sz_1601_, lean_object* v_i_1602_, lean_object* v_b_1603_){
_start:
{
size_t v_sz_boxed_1604_; size_t v_i_boxed_1605_; lean_object* v_res_1606_; 
v_sz_boxed_1604_ = lean_unbox_usize(v_sz_1601_);
lean_dec(v_sz_1601_);
v_i_boxed_1605_ = lean_unbox_usize(v_i_1602_);
lean_dec(v_i_1602_);
v_res_1606_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__10(v_a_1599_, v_as_1600_, v_sz_boxed_1604_, v_i_boxed_1605_, v_b_1603_);
lean_dec_ref(v_b_1603_);
lean_dec_ref(v_as_1600_);
lean_dec_ref(v_a_1599_);
return v_res_1606_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___lam__1(lean_object* v___f_1607_, lean_object* v_i_1608_, lean_object* v_why_1609_){
_start:
{
lean_object* v___x_1610_; lean_object* v___x_1611_; lean_object* v___x_1612_; lean_object* v___x_1613_; lean_object* v___x_1614_; 
v___x_1610_ = ((lean_object*)(l_Lake_Usage_collect___lam__4___closed__0));
v___x_1611_ = lean_string_append(v___x_1610_, v_i_1608_);
v___x_1612_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_goOnWithout(v___x_1611_);
lean_dec_ref(v___x_1611_);
v___x_1613_ = lean_string_append(v_why_1609_, v___x_1612_);
lean_dec_ref(v___x_1612_);
v___x_1614_ = lean_apply_2(v___f_1607_, v_i_1608_, v___x_1613_);
return v___x_1614_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___lam__0(lean_object* v_fst_1618_, lean_object* v___x_1619_, lean_object* v_a_1620_, lean_object* v___x_1621_, lean_object* v_a_1622_, lean_object* v_i_1623_, lean_object* v_why_1624_){
_start:
{
lean_object* v___x_1625_; lean_object* v___x_1626_; lean_object* v___x_1627_; lean_object* v___x_1628_; lean_object* v___x_1629_; lean_object* v___x_1630_; lean_object* v___x_1631_; lean_object* v___x_1632_; lean_object* v___x_1633_; lean_object* v___x_1634_; lean_object* v___x_1635_; lean_object* v___x_1636_; lean_object* v___x_1637_; lean_object* v___x_1638_; lean_object* v___x_1639_; lean_object* v___x_1640_; 
v___x_1625_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___lam__0___closed__0));
v___x_1626_ = lean_string_append(v___x_1625_, v_fst_1618_);
v___x_1627_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___lam__0___closed__1));
v___x_1628_ = lean_string_append(v___x_1626_, v___x_1627_);
v___x_1629_ = lean_string_append(v___x_1628_, v_i_1623_);
v___x_1630_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___lam__0___closed__2));
v___x_1631_ = lean_string_append(v___x_1629_, v___x_1630_);
v___x_1632_ = lean_string_append(v___x_1631_, v_why_1624_);
v___x_1633_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_stampIn(v___x_1619_, v_a_1620_, v_fst_1618_);
v___x_1634_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_stampIn(v___x_1621_, v_a_1622_, v_i_1623_);
v___x_1635_ = lean_unsigned_to_nat(2u);
v___x_1636_ = lean_mk_empty_array_with_capacity(v___x_1635_);
v___x_1637_ = lean_array_push(v___x_1636_, v___x_1633_);
v___x_1638_ = lean_array_push(v___x_1637_, v___x_1634_);
v___x_1639_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1639_, 0, v___x_1632_);
lean_ctor_set(v___x_1639_, 1, v___x_1638_);
v___x_1640_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1640_, 0, v___x_1639_);
return v___x_1640_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___lam__0___boxed(lean_object* v_fst_1641_, lean_object* v___x_1642_, lean_object* v_a_1643_, lean_object* v___x_1644_, lean_object* v_a_1645_, lean_object* v_i_1646_, lean_object* v_why_1647_){
_start:
{
lean_object* v_res_1648_; 
v_res_1648_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___lam__0(v_fst_1641_, v___x_1642_, v_a_1643_, v___x_1644_, v_a_1645_, v_i_1646_, v_why_1647_);
lean_dec_ref(v_why_1647_);
lean_dec_ref(v_i_1646_);
lean_dec_ref(v_a_1645_);
lean_dec_ref(v_a_1643_);
lean_dec_ref(v_fst_1641_);
return v_res_1648_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_collect_spec__0___redArg(lean_object* v_m_1649_, lean_object* v_a_1650_, lean_object* v_b_1651_){
_start:
{
lean_object* v_size_1652_; lean_object* v_buckets_1653_; lean_object* v___x_1654_; uint64_t v___x_1655_; uint64_t v___x_1656_; uint64_t v___x_1657_; uint64_t v_fold_1658_; uint64_t v___x_1659_; uint64_t v___x_1660_; uint64_t v___x_1661_; size_t v___x_1662_; size_t v___x_1663_; size_t v___x_1664_; size_t v___x_1665_; size_t v___x_1666_; lean_object* v_bkt_1667_; uint8_t v___x_1668_; 
v_size_1652_ = lean_ctor_get(v_m_1649_, 0);
v_buckets_1653_ = lean_ctor_get(v_m_1649_, 1);
v___x_1654_ = lean_array_get_size(v_buckets_1653_);
v___x_1655_ = lean_string_hash(v_a_1650_);
v___x_1656_ = 32ULL;
v___x_1657_ = lean_uint64_shift_right(v___x_1655_, v___x_1656_);
v_fold_1658_ = lean_uint64_xor(v___x_1655_, v___x_1657_);
v___x_1659_ = 16ULL;
v___x_1660_ = lean_uint64_shift_right(v_fold_1658_, v___x_1659_);
v___x_1661_ = lean_uint64_xor(v_fold_1658_, v___x_1660_);
v___x_1662_ = lean_uint64_to_usize(v___x_1661_);
v___x_1663_ = lean_usize_of_nat(v___x_1654_);
v___x_1664_ = ((size_t)1ULL);
v___x_1665_ = lean_usize_sub(v___x_1663_, v___x_1664_);
v___x_1666_ = lean_usize_land(v___x_1662_, v___x_1665_);
v_bkt_1667_ = lean_array_uget_borrowed(v_buckets_1653_, v___x_1666_);
v___x_1668_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_collect_spec__0_spec__0___redArg(v_a_1650_, v_bkt_1667_);
if (v___x_1668_ == 0)
{
lean_object* v___x_1670_; uint8_t v_isShared_1671_; uint8_t v_isSharedCheck_1689_; 
lean_inc_ref(v_buckets_1653_);
lean_inc(v_size_1652_);
v_isSharedCheck_1689_ = !lean_is_exclusive(v_m_1649_);
if (v_isSharedCheck_1689_ == 0)
{
lean_object* v_unused_1690_; lean_object* v_unused_1691_; 
v_unused_1690_ = lean_ctor_get(v_m_1649_, 1);
lean_dec(v_unused_1690_);
v_unused_1691_ = lean_ctor_get(v_m_1649_, 0);
lean_dec(v_unused_1691_);
v___x_1670_ = v_m_1649_;
v_isShared_1671_ = v_isSharedCheck_1689_;
goto v_resetjp_1669_;
}
else
{
lean_dec(v_m_1649_);
v___x_1670_ = lean_box(0);
v_isShared_1671_ = v_isSharedCheck_1689_;
goto v_resetjp_1669_;
}
v_resetjp_1669_:
{
lean_object* v___x_1672_; lean_object* v_size_x27_1673_; lean_object* v___x_1674_; lean_object* v_buckets_x27_1675_; lean_object* v___x_1676_; lean_object* v___x_1677_; lean_object* v___x_1678_; lean_object* v___x_1679_; lean_object* v___x_1680_; uint8_t v___x_1681_; 
v___x_1672_ = lean_unsigned_to_nat(1u);
v_size_x27_1673_ = lean_nat_add(v_size_1652_, v___x_1672_);
lean_dec(v_size_1652_);
lean_inc(v_bkt_1667_);
v___x_1674_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1674_, 0, v_a_1650_);
lean_ctor_set(v___x_1674_, 1, v_b_1651_);
lean_ctor_set(v___x_1674_, 2, v_bkt_1667_);
v_buckets_x27_1675_ = lean_array_uset(v_buckets_1653_, v___x_1666_, v___x_1674_);
v___x_1676_ = lean_unsigned_to_nat(4u);
v___x_1677_ = lean_nat_mul(v_size_x27_1673_, v___x_1676_);
v___x_1678_ = lean_unsigned_to_nat(3u);
v___x_1679_ = lean_nat_div(v___x_1677_, v___x_1678_);
lean_dec(v___x_1677_);
v___x_1680_ = lean_array_get_size(v_buckets_x27_1675_);
v___x_1681_ = lean_nat_dec_le(v___x_1679_, v___x_1680_);
lean_dec(v___x_1679_);
if (v___x_1681_ == 0)
{
lean_object* v_val_1682_; lean_object* v___x_1684_; 
v_val_1682_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_collect_spec__0_spec__1___redArg(v_buckets_x27_1675_);
if (v_isShared_1671_ == 0)
{
lean_ctor_set(v___x_1670_, 1, v_val_1682_);
lean_ctor_set(v___x_1670_, 0, v_size_x27_1673_);
v___x_1684_ = v___x_1670_;
goto v_reusejp_1683_;
}
else
{
lean_object* v_reuseFailAlloc_1685_; 
v_reuseFailAlloc_1685_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1685_, 0, v_size_x27_1673_);
lean_ctor_set(v_reuseFailAlloc_1685_, 1, v_val_1682_);
v___x_1684_ = v_reuseFailAlloc_1685_;
goto v_reusejp_1683_;
}
v_reusejp_1683_:
{
return v___x_1684_;
}
}
else
{
lean_object* v___x_1687_; 
if (v_isShared_1671_ == 0)
{
lean_ctor_set(v___x_1670_, 1, v_buckets_x27_1675_);
lean_ctor_set(v___x_1670_, 0, v_size_x27_1673_);
v___x_1687_ = v___x_1670_;
goto v_reusejp_1686_;
}
else
{
lean_object* v_reuseFailAlloc_1688_; 
v_reuseFailAlloc_1688_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1688_, 0, v_size_x27_1673_);
lean_ctor_set(v_reuseFailAlloc_1688_, 1, v_buckets_x27_1675_);
v___x_1687_ = v_reuseFailAlloc_1688_;
goto v_reusejp_1686_;
}
v_reusejp_1686_:
{
return v___x_1687_;
}
}
}
}
else
{
lean_dec(v_b_1651_);
lean_dec_ref(v_a_1650_);
return v_m_1649_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___lam__2(lean_object* v_fst_1693_, lean_object* v___y_1694_, lean_object* v_val_1695_, lean_object* v___x_1696_, lean_object* v_a_1697_, lean_object* v___x_1698_, lean_object* v_a_1699_, lean_object* v_why_1700_){
_start:
{
lean_object* v___x_1701_; lean_object* v___x_1702_; lean_object* v___x_1703_; lean_object* v___x_1704_; lean_object* v___x_1705_; lean_object* v___x_1706_; lean_object* v___x_1707_; lean_object* v___x_1708_; lean_object* v___x_1709_; lean_object* v___x_1710_; lean_object* v___x_1711_; lean_object* v___x_1712_; lean_object* v___x_1713_; lean_object* v___x_1714_; lean_object* v___x_1715_; lean_object* v___x_1716_; lean_object* v___x_1717_; lean_object* v___x_1718_; lean_object* v___x_1719_; lean_object* v___x_1720_; lean_object* v___x_1721_; lean_object* v___x_1722_; 
v___x_1701_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___lam__0___closed__0));
v___x_1702_ = lean_string_append(v___x_1701_, v_fst_1693_);
v___x_1703_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___lam__0___closed__1));
v___x_1704_ = lean_string_append(v___x_1702_, v___x_1703_);
v___x_1705_ = lean_string_append(v___x_1704_, v___y_1694_);
v___x_1706_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___lam__2___closed__0));
v___x_1707_ = lean_string_append(v___x_1705_, v___x_1706_);
v___x_1708_ = lean_string_append(v___x_1707_, v_val_1695_);
v___x_1709_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__8___closed__0));
v___x_1710_ = lean_string_append(v___x_1708_, v___x_1709_);
v___x_1711_ = lean_string_append(v___x_1710_, v_why_1700_);
v___x_1712_ = ((lean_object*)(l_Lake_Usage_collect___lam__4___closed__0));
v___x_1713_ = lean_string_append(v___x_1712_, v___y_1694_);
v___x_1714_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_goOnWithout(v___x_1713_);
lean_dec_ref(v___x_1713_);
v___x_1715_ = lean_string_append(v___x_1711_, v___x_1714_);
lean_dec_ref(v___x_1714_);
v___x_1716_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_stampIn(v___x_1696_, v_a_1697_, v_val_1695_);
v___x_1717_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_stampIn(v___x_1698_, v_a_1699_, v___y_1694_);
v___x_1718_ = lean_unsigned_to_nat(2u);
v___x_1719_ = lean_mk_empty_array_with_capacity(v___x_1718_);
v___x_1720_ = lean_array_push(v___x_1719_, v___x_1716_);
v___x_1721_ = lean_array_push(v___x_1720_, v___x_1717_);
v___x_1722_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1722_, 0, v___x_1715_);
lean_ctor_set(v___x_1722_, 1, v___x_1721_);
return v___x_1722_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___lam__2___boxed(lean_object* v_fst_1723_, lean_object* v___y_1724_, lean_object* v_val_1725_, lean_object* v___x_1726_, lean_object* v_a_1727_, lean_object* v___x_1728_, lean_object* v_a_1729_, lean_object* v_why_1730_){
_start:
{
lean_object* v_res_1731_; 
v_res_1731_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___lam__2(v_fst_1723_, v___y_1724_, v_val_1725_, v___x_1726_, v_a_1727_, v___x_1728_, v_a_1729_, v_why_1730_);
lean_dec_ref(v_why_1730_);
lean_dec_ref(v_a_1729_);
lean_dec_ref(v_a_1727_);
lean_dec_ref(v_val_1725_);
lean_dec_ref(v___y_1724_);
lean_dec_ref(v_fst_1723_);
return v_res_1731_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__9(lean_object* v_as_1732_, size_t v_sz_1733_, size_t v_i_1734_, lean_object* v_b_1735_){
_start:
{
uint8_t v___x_1737_; 
v___x_1737_ = lean_usize_dec_lt(v_i_1734_, v_sz_1733_);
if (v___x_1737_ == 0)
{
lean_object* v___x_1738_; 
v___x_1738_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1738_, 0, v_b_1735_);
return v___x_1738_;
}
else
{
lean_object* v_a_1739_; lean_object* v_snd_1740_; lean_object* v___x_1741_; lean_object* v___x_1742_; size_t v___x_1743_; size_t v___x_1744_; 
v_a_1739_ = lean_array_uget_borrowed(v_as_1732_, v_i_1734_);
v_snd_1740_ = lean_ctor_get(v_a_1739_, 1);
v___x_1741_ = lean_box(0);
lean_inc(v_snd_1740_);
v___x_1742_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_collect_spec__0___redArg(v_b_1735_, v_snd_1740_, v___x_1741_);
v___x_1743_ = ((size_t)1ULL);
v___x_1744_ = lean_usize_add(v_i_1734_, v___x_1743_);
v_i_1734_ = v___x_1744_;
v_b_1735_ = v___x_1742_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__9___boxed(lean_object* v_as_1746_, lean_object* v_sz_1747_, lean_object* v_i_1748_, lean_object* v_b_1749_, lean_object* v___y_1750_){
_start:
{
size_t v_sz_boxed_1751_; size_t v_i_boxed_1752_; lean_object* v_res_1753_; 
v_sz_boxed_1751_ = lean_unbox_usize(v_sz_1747_);
lean_dec(v_sz_1747_);
v_i_boxed_1752_ = lean_unbox_usize(v_i_1748_);
lean_dec(v_i_1748_);
v_res_1753_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__9(v_as_1746_, v_sz_boxed_1751_, v_i_boxed_1752_, v_b_1749_);
lean_dec_ref(v_as_1746_);
return v_res_1753_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12(lean_object* v_a_1762_, lean_object* v_a_1763_, lean_object* v_as_1764_, size_t v_sz_1765_, size_t v_i_1766_, lean_object* v_b_1767_){
_start:
{
lean_object* v_a_1770_; uint8_t v___x_1774_; 
v___x_1774_ = lean_usize_dec_lt(v_i_1766_, v_sz_1765_);
if (v___x_1774_ == 0)
{
lean_object* v___x_1775_; 
lean_dec_ref(v_a_1763_);
lean_dec_ref(v_a_1762_);
v___x_1775_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1775_, 0, v_b_1767_);
return v___x_1775_;
}
else
{
lean_object* v_a_1776_; lean_object* v_fst_1777_; lean_object* v_snd_1778_; lean_object* v_snd_1779_; lean_object* v___x_1781_; uint8_t v_isShared_1782_; uint8_t v_isSharedCheck_1942_; 
v_a_1776_ = lean_array_uget_borrowed(v_as_1764_, v_i_1766_);
v_fst_1777_ = lean_ctor_get(v_a_1776_, 0);
lean_inc(v_fst_1777_);
v_snd_1778_ = lean_ctor_get(v_fst_1777_, 1);
lean_inc(v_snd_1778_);
v_snd_1779_ = lean_ctor_get(v_b_1767_, 1);
v_isSharedCheck_1942_ = !lean_is_exclusive(v_b_1767_);
if (v_isSharedCheck_1942_ == 0)
{
lean_object* v_unused_1943_; 
v_unused_1943_ = lean_ctor_get(v_b_1767_, 0);
lean_dec(v_unused_1943_);
v___x_1781_ = v_b_1767_;
v_isShared_1782_ = v_isSharedCheck_1942_;
goto v_resetjp_1780_;
}
else
{
lean_inc(v_snd_1779_);
lean_dec(v_b_1767_);
v___x_1781_ = lean_box(0);
v_isShared_1782_ = v_isSharedCheck_1942_;
goto v_resetjp_1780_;
}
v_resetjp_1780_:
{
lean_object* v_snd_1783_; lean_object* v_fst_1784_; lean_object* v___x_1786_; uint8_t v_isShared_1787_; uint8_t v_isSharedCheck_1940_; 
v_snd_1783_ = lean_ctor_get(v_a_1776_, 1);
lean_inc(v_snd_1783_);
v_fst_1784_ = lean_ctor_get(v_fst_1777_, 0);
v_isSharedCheck_1940_ = !lean_is_exclusive(v_fst_1777_);
if (v_isSharedCheck_1940_ == 0)
{
lean_object* v_unused_1941_; 
v_unused_1941_ = lean_ctor_get(v_fst_1777_, 1);
lean_dec(v_unused_1941_);
v___x_1786_ = v_fst_1777_;
v_isShared_1787_ = v_isSharedCheck_1940_;
goto v_resetjp_1785_;
}
else
{
lean_inc(v_fst_1784_);
lean_dec(v_fst_1777_);
v___x_1786_ = lean_box(0);
v_isShared_1787_ = v_isSharedCheck_1940_;
goto v_resetjp_1785_;
}
v_resetjp_1785_:
{
lean_object* v_fst_1788_; lean_object* v_snd_1789_; lean_object* v___x_1791_; uint8_t v_isShared_1792_; uint8_t v_isSharedCheck_1939_; 
v_fst_1788_ = lean_ctor_get(v_snd_1778_, 0);
v_snd_1789_ = lean_ctor_get(v_snd_1778_, 1);
v_isSharedCheck_1939_ = !lean_is_exclusive(v_snd_1778_);
if (v_isSharedCheck_1939_ == 0)
{
v___x_1791_ = v_snd_1778_;
v_isShared_1792_ = v_isSharedCheck_1939_;
goto v_resetjp_1790_;
}
else
{
lean_inc(v_snd_1789_);
lean_inc(v_fst_1788_);
lean_dec(v_snd_1778_);
v___x_1791_ = lean_box(0);
v_isShared_1792_ = v_isSharedCheck_1939_;
goto v_resetjp_1790_;
}
v_resetjp_1790_:
{
lean_object* v_fst_1793_; lean_object* v_snd_1794_; lean_object* v___x_1796_; uint8_t v_isShared_1797_; uint8_t v_isSharedCheck_1938_; 
v_fst_1793_ = lean_ctor_get(v_snd_1779_, 0);
v_snd_1794_ = lean_ctor_get(v_snd_1779_, 1);
v_isSharedCheck_1938_ = !lean_is_exclusive(v_snd_1779_);
if (v_isSharedCheck_1938_ == 0)
{
v___x_1796_ = v_snd_1779_;
v_isShared_1797_ = v_isSharedCheck_1938_;
goto v_resetjp_1795_;
}
else
{
lean_inc(v_snd_1794_);
lean_inc(v_fst_1793_);
lean_dec(v_snd_1779_);
v___x_1796_ = lean_box(0);
v_isShared_1797_ = v_isSharedCheck_1938_;
goto v_resetjp_1795_;
}
v_resetjp_1795_:
{
lean_object* v___x_1798_; lean_object* v___x_1799_; lean_object* v___x_1800_; lean_object* v___x_1801_; lean_object* v___f_1802_; lean_object* v___x_1803_; lean_object* v___x_1804_; lean_object* v___y_1806_; lean_object* v___y_1807_; lean_object* v___y_1839_; lean_object* v___x_1934_; uint8_t v___x_1935_; 
v___x_1798_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___closed__0));
v___x_1799_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___closed__1));
v___x_1800_ = lean_box(0);
v___x_1801_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_a_1763_);
lean_inc_ref(v_a_1762_);
lean_inc_n(v_fst_1784_, 2);
v___f_1802_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___lam__0___boxed), 7, 5);
lean_closure_set(v___f_1802_, 0, v_fst_1784_);
lean_closure_set(v___f_1802_, 1, v___x_1798_);
lean_closure_set(v___f_1802_, 2, v_a_1762_);
lean_closure_set(v___f_1802_, 3, v___x_1799_);
lean_closure_set(v___f_1802_, 4, v_a_1763_);
v___x_1803_ = lean_box(0);
v___x_1804_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_collect_spec__0___redArg(v_fst_1793_, v_fst_1784_, v___x_1803_);
v___x_1934_ = lean_array_get_size(v_snd_1789_);
v___x_1935_ = lean_nat_dec_lt(v___x_1801_, v___x_1934_);
if (v___x_1935_ == 0)
{
lean_object* v___x_1936_; 
v___x_1936_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___closed__5));
v___y_1839_ = v___x_1936_;
goto v___jp_1838_;
}
else
{
lean_object* v___x_1937_; 
v___x_1937_ = lean_array_fget_borrowed(v_snd_1789_, v___x_1801_);
lean_inc(v___x_1937_);
v___y_1839_ = v___x_1937_;
goto v___jp_1838_;
}
v___jp_1805_:
{
lean_object* v_named_1808_; size_t v_sz_1809_; size_t v___x_1810_; lean_object* v___x_1811_; 
v_named_1808_ = lean_ctor_get(v___y_1807_, 2);
v_sz_1809_ = lean_array_size(v_named_1808_);
v___x_1810_ = ((size_t)0ULL);
v___x_1811_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__9(v_named_1808_, v_sz_1809_, v___x_1810_, v___x_1804_);
if (lean_obj_tag(v___x_1811_) == 0)
{
lean_object* v_a_1812_; lean_object* v___x_1813_; lean_object* v___x_1814_; 
v_a_1812_ = lean_ctor_get(v___x_1811_, 0);
lean_inc(v_a_1812_);
lean_dec_ref_known(v___x_1811_, 1);
v___x_1813_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___closed__2));
v___x_1814_ = l_Lake_Usage_RetainedEntry_digest_x3f(v___y_1807_, v___x_1813_);
lean_dec_ref(v___y_1807_);
if (lean_obj_tag(v___x_1814_) == 1)
{
lean_object* v_val_1815_; lean_object* v___f_1816_; lean_object* v___x_1817_; lean_object* v___x_1819_; 
v_val_1815_ = lean_ctor_get(v___x_1814_, 0);
lean_inc_n(v_val_1815_, 2);
lean_dec_ref_known(v___x_1814_, 1);
lean_inc_ref(v_a_1763_);
lean_inc_ref(v_a_1762_);
v___f_1816_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___lam__2___boxed), 8, 7);
lean_closure_set(v___f_1816_, 0, v_fst_1784_);
lean_closure_set(v___f_1816_, 1, v___y_1806_);
lean_closure_set(v___f_1816_, 2, v_val_1815_);
lean_closure_set(v___f_1816_, 3, v___x_1798_);
lean_closure_set(v___f_1816_, 4, v_a_1762_);
lean_closure_set(v___f_1816_, 5, v___x_1799_);
lean_closure_set(v___f_1816_, 6, v_a_1763_);
v___x_1817_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_collect_spec__1___redArg(v_snd_1794_, v_val_1815_, v___f_1816_);
if (v_isShared_1797_ == 0)
{
lean_ctor_set(v___x_1796_, 1, v___x_1817_);
lean_ctor_set(v___x_1796_, 0, v_a_1812_);
v___x_1819_ = v___x_1796_;
goto v_reusejp_1818_;
}
else
{
lean_object* v_reuseFailAlloc_1823_; 
v_reuseFailAlloc_1823_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1823_, 0, v_a_1812_);
lean_ctor_set(v_reuseFailAlloc_1823_, 1, v___x_1817_);
v___x_1819_ = v_reuseFailAlloc_1823_;
goto v_reusejp_1818_;
}
v_reusejp_1818_:
{
lean_object* v___x_1821_; 
if (v_isShared_1782_ == 0)
{
lean_ctor_set(v___x_1781_, 1, v___x_1819_);
lean_ctor_set(v___x_1781_, 0, v___x_1800_);
v___x_1821_ = v___x_1781_;
goto v_reusejp_1820_;
}
else
{
lean_object* v_reuseFailAlloc_1822_; 
v_reuseFailAlloc_1822_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1822_, 0, v___x_1800_);
lean_ctor_set(v_reuseFailAlloc_1822_, 1, v___x_1819_);
v___x_1821_ = v_reuseFailAlloc_1822_;
goto v_reusejp_1820_;
}
v_reusejp_1820_:
{
v_a_1770_ = v___x_1821_;
goto v___jp_1769_;
}
}
}
else
{
lean_object* v___x_1825_; 
lean_dec(v___x_1814_);
lean_dec_ref(v___y_1806_);
lean_dec(v_fst_1784_);
if (v_isShared_1797_ == 0)
{
lean_ctor_set(v___x_1796_, 0, v_a_1812_);
v___x_1825_ = v___x_1796_;
goto v_reusejp_1824_;
}
else
{
lean_object* v_reuseFailAlloc_1829_; 
v_reuseFailAlloc_1829_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1829_, 0, v_a_1812_);
lean_ctor_set(v_reuseFailAlloc_1829_, 1, v_snd_1794_);
v___x_1825_ = v_reuseFailAlloc_1829_;
goto v_reusejp_1824_;
}
v_reusejp_1824_:
{
lean_object* v___x_1827_; 
if (v_isShared_1782_ == 0)
{
lean_ctor_set(v___x_1781_, 1, v___x_1825_);
lean_ctor_set(v___x_1781_, 0, v___x_1800_);
v___x_1827_ = v___x_1781_;
goto v_reusejp_1826_;
}
else
{
lean_object* v_reuseFailAlloc_1828_; 
v_reuseFailAlloc_1828_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1828_, 0, v___x_1800_);
lean_ctor_set(v_reuseFailAlloc_1828_, 1, v___x_1825_);
v___x_1827_ = v_reuseFailAlloc_1828_;
goto v_reusejp_1826_;
}
v_reusejp_1826_:
{
v_a_1770_ = v___x_1827_;
goto v___jp_1769_;
}
}
}
}
else
{
lean_object* v_a_1830_; lean_object* v___x_1832_; uint8_t v_isShared_1833_; uint8_t v_isSharedCheck_1837_; 
lean_dec_ref(v___y_1807_);
lean_dec_ref(v___y_1806_);
lean_del_object(v___x_1796_);
lean_dec(v_snd_1794_);
lean_dec(v_fst_1784_);
lean_del_object(v___x_1781_);
lean_dec_ref(v_a_1763_);
lean_dec_ref(v_a_1762_);
v_a_1830_ = lean_ctor_get(v___x_1811_, 0);
v_isSharedCheck_1837_ = !lean_is_exclusive(v___x_1811_);
if (v_isSharedCheck_1837_ == 0)
{
v___x_1832_ = v___x_1811_;
v_isShared_1833_ = v_isSharedCheck_1837_;
goto v_resetjp_1831_;
}
else
{
lean_inc(v_a_1830_);
lean_dec(v___x_1811_);
v___x_1832_ = lean_box(0);
v_isShared_1833_ = v_isSharedCheck_1837_;
goto v_resetjp_1831_;
}
v_resetjp_1831_:
{
lean_object* v___x_1835_; 
if (v_isShared_1833_ == 0)
{
v___x_1835_ = v___x_1832_;
goto v_reusejp_1834_;
}
else
{
lean_object* v_reuseFailAlloc_1836_; 
v_reuseFailAlloc_1836_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1836_, 0, v_a_1830_);
v___x_1835_ = v_reuseFailAlloc_1836_;
goto v_reusejp_1834_;
}
v_reusejp_1834_:
{
return v___x_1835_;
}
}
}
}
v___jp_1838_:
{
if (lean_obj_tag(v_snd_1783_) == 0)
{
lean_object* v_a_1840_; lean_object* v___x_1842_; uint8_t v_isShared_1843_; uint8_t v_isSharedCheck_1855_; 
lean_dec_ref(v___f_1802_);
lean_del_object(v___x_1796_);
lean_dec(v_snd_1789_);
lean_dec(v_fst_1788_);
lean_del_object(v___x_1781_);
v_a_1840_ = lean_ctor_get(v_snd_1783_, 0);
v_isSharedCheck_1855_ = !lean_is_exclusive(v_snd_1783_);
if (v_isSharedCheck_1855_ == 0)
{
v___x_1842_ = v_snd_1783_;
v_isShared_1843_ = v_isSharedCheck_1855_;
goto v_resetjp_1841_;
}
else
{
lean_inc(v_a_1840_);
lean_dec(v_snd_1783_);
v___x_1842_ = lean_box(0);
v_isShared_1843_ = v_isSharedCheck_1855_;
goto v_resetjp_1841_;
}
v_resetjp_1841_:
{
lean_object* v___x_1844_; lean_object* v___x_1846_; 
v___x_1844_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___lam__0(v_fst_1784_, v___x_1798_, v_a_1762_, v___x_1799_, v_a_1763_, v___y_1839_, v_a_1840_);
lean_dec(v_a_1840_);
lean_dec_ref(v___y_1839_);
lean_dec_ref(v_a_1763_);
lean_dec_ref(v_a_1762_);
lean_dec(v_fst_1784_);
if (v_isShared_1843_ == 0)
{
lean_ctor_set_tag(v___x_1842_, 1);
lean_ctor_set(v___x_1842_, 0, v___x_1844_);
v___x_1846_ = v___x_1842_;
goto v_reusejp_1845_;
}
else
{
lean_object* v_reuseFailAlloc_1854_; 
v_reuseFailAlloc_1854_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1854_, 0, v___x_1844_);
v___x_1846_ = v_reuseFailAlloc_1854_;
goto v_reusejp_1845_;
}
v_reusejp_1845_:
{
lean_object* v___x_1848_; 
if (v_isShared_1792_ == 0)
{
lean_ctor_set(v___x_1791_, 1, v_snd_1794_);
lean_ctor_set(v___x_1791_, 0, v___x_1804_);
v___x_1848_ = v___x_1791_;
goto v_reusejp_1847_;
}
else
{
lean_object* v_reuseFailAlloc_1853_; 
v_reuseFailAlloc_1853_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1853_, 0, v___x_1804_);
lean_ctor_set(v_reuseFailAlloc_1853_, 1, v_snd_1794_);
v___x_1848_ = v_reuseFailAlloc_1853_;
goto v_reusejp_1847_;
}
v_reusejp_1847_:
{
lean_object* v___x_1850_; 
if (v_isShared_1787_ == 0)
{
lean_ctor_set(v___x_1786_, 1, v___x_1848_);
lean_ctor_set(v___x_1786_, 0, v___x_1846_);
v___x_1850_ = v___x_1786_;
goto v_reusejp_1849_;
}
else
{
lean_object* v_reuseFailAlloc_1852_; 
v_reuseFailAlloc_1852_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1852_, 0, v___x_1846_);
lean_ctor_set(v_reuseFailAlloc_1852_, 1, v___x_1848_);
v___x_1850_ = v_reuseFailAlloc_1852_;
goto v_reusejp_1849_;
}
v_reusejp_1849_:
{
lean_object* v___x_1851_; 
v___x_1851_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1851_, 0, v___x_1850_);
return v___x_1851_;
}
}
}
}
}
else
{
lean_object* v_a_1856_; lean_object* v___x_1858_; uint8_t v_isShared_1859_; uint8_t v_isSharedCheck_1933_; 
v_a_1856_ = lean_ctor_get(v_snd_1783_, 0);
v_isSharedCheck_1933_ = !lean_is_exclusive(v_snd_1783_);
if (v_isSharedCheck_1933_ == 0)
{
v___x_1858_ = v_snd_1783_;
v_isShared_1859_ = v_isSharedCheck_1933_;
goto v_resetjp_1857_;
}
else
{
lean_inc(v_a_1856_);
lean_dec(v_snd_1783_);
v___x_1858_ = lean_box(0);
v_isShared_1859_ = v_isSharedCheck_1933_;
goto v_resetjp_1857_;
}
v_resetjp_1857_:
{
if (lean_obj_tag(v_a_1856_) == 0)
{
lean_object* v___x_1860_; lean_object* v___x_1861_; lean_object* v___x_1863_; 
lean_del_object(v___x_1796_);
lean_dec(v_snd_1789_);
lean_dec(v_fst_1788_);
lean_dec(v_fst_1784_);
lean_del_object(v___x_1781_);
lean_dec_ref(v_a_1763_);
lean_dec_ref(v_a_1762_);
v___x_1860_ = ((lean_object*)(l___private_Lake_Build_Usage_Gc_0__Lake_Usage_missingStamp___closed__0));
v___x_1861_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___lam__1(v___f_1802_, v___y_1839_, v___x_1860_);
if (v_isShared_1859_ == 0)
{
lean_ctor_set(v___x_1858_, 0, v___x_1861_);
v___x_1863_ = v___x_1858_;
goto v_reusejp_1862_;
}
else
{
lean_object* v_reuseFailAlloc_1871_; 
v_reuseFailAlloc_1871_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1871_, 0, v___x_1861_);
v___x_1863_ = v_reuseFailAlloc_1871_;
goto v_reusejp_1862_;
}
v_reusejp_1862_:
{
lean_object* v___x_1865_; 
if (v_isShared_1792_ == 0)
{
lean_ctor_set(v___x_1791_, 1, v_snd_1794_);
lean_ctor_set(v___x_1791_, 0, v___x_1804_);
v___x_1865_ = v___x_1791_;
goto v_reusejp_1864_;
}
else
{
lean_object* v_reuseFailAlloc_1870_; 
v_reuseFailAlloc_1870_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1870_, 0, v___x_1804_);
lean_ctor_set(v_reuseFailAlloc_1870_, 1, v_snd_1794_);
v___x_1865_ = v_reuseFailAlloc_1870_;
goto v_reusejp_1864_;
}
v_reusejp_1864_:
{
lean_object* v___x_1867_; 
if (v_isShared_1787_ == 0)
{
lean_ctor_set(v___x_1786_, 1, v___x_1865_);
lean_ctor_set(v___x_1786_, 0, v___x_1863_);
v___x_1867_ = v___x_1786_;
goto v_reusejp_1866_;
}
else
{
lean_object* v_reuseFailAlloc_1869_; 
v_reuseFailAlloc_1869_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1869_, 0, v___x_1863_);
lean_ctor_set(v_reuseFailAlloc_1869_, 1, v___x_1865_);
v___x_1867_ = v_reuseFailAlloc_1869_;
goto v_reusejp_1866_;
}
v_reusejp_1866_:
{
lean_object* v___x_1868_; 
v___x_1868_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1868_, 0, v___x_1867_);
return v___x_1868_;
}
}
}
}
else
{
lean_object* v_val_1872_; lean_object* v___x_1874_; uint8_t v_isShared_1875_; uint8_t v_isSharedCheck_1932_; 
lean_del_object(v___x_1858_);
v_val_1872_ = lean_ctor_get(v_a_1856_, 0);
v_isSharedCheck_1932_ = !lean_is_exclusive(v_a_1856_);
if (v_isSharedCheck_1932_ == 0)
{
v___x_1874_ = v_a_1856_;
v_isShared_1875_ = v_isSharedCheck_1932_;
goto v_resetjp_1873_;
}
else
{
lean_inc(v_val_1872_);
lean_dec(v_a_1856_);
v___x_1874_ = lean_box(0);
v_isShared_1875_ = v_isSharedCheck_1932_;
goto v_resetjp_1873_;
}
v_resetjp_1873_:
{
lean_object* v___x_1876_; 
v___x_1876_ = l_Lake_Usage_RetainedEntry_ofBytes_x3f(v_fst_1788_, v_val_1872_);
lean_dec(v_fst_1788_);
if (lean_obj_tag(v___x_1876_) == 0)
{
lean_object* v_a_1877_; lean_object* v___x_1879_; uint8_t v_isShared_1880_; uint8_t v_isSharedCheck_1894_; 
lean_del_object(v___x_1796_);
lean_dec(v_snd_1789_);
lean_dec(v_fst_1784_);
lean_del_object(v___x_1781_);
lean_dec_ref(v_a_1763_);
lean_dec_ref(v_a_1762_);
v_a_1877_ = lean_ctor_get(v___x_1876_, 0);
v_isSharedCheck_1894_ = !lean_is_exclusive(v___x_1876_);
if (v_isSharedCheck_1894_ == 0)
{
v___x_1879_ = v___x_1876_;
v_isShared_1880_ = v_isSharedCheck_1894_;
goto v_resetjp_1878_;
}
else
{
lean_inc(v_a_1877_);
lean_dec(v___x_1876_);
v___x_1879_ = lean_box(0);
v_isShared_1880_ = v_isSharedCheck_1894_;
goto v_resetjp_1878_;
}
v_resetjp_1878_:
{
lean_object* v___x_1881_; lean_object* v___x_1883_; 
v___x_1881_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___lam__1(v___f_1802_, v___y_1839_, v_a_1877_);
if (v_isShared_1875_ == 0)
{
lean_ctor_set(v___x_1874_, 0, v___x_1881_);
v___x_1883_ = v___x_1874_;
goto v_reusejp_1882_;
}
else
{
lean_object* v_reuseFailAlloc_1893_; 
v_reuseFailAlloc_1893_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1893_, 0, v___x_1881_);
v___x_1883_ = v_reuseFailAlloc_1893_;
goto v_reusejp_1882_;
}
v_reusejp_1882_:
{
lean_object* v___x_1885_; 
if (v_isShared_1792_ == 0)
{
lean_ctor_set(v___x_1791_, 1, v_snd_1794_);
lean_ctor_set(v___x_1791_, 0, v___x_1804_);
v___x_1885_ = v___x_1791_;
goto v_reusejp_1884_;
}
else
{
lean_object* v_reuseFailAlloc_1892_; 
v_reuseFailAlloc_1892_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1892_, 0, v___x_1804_);
lean_ctor_set(v_reuseFailAlloc_1892_, 1, v_snd_1794_);
v___x_1885_ = v_reuseFailAlloc_1892_;
goto v_reusejp_1884_;
}
v_reusejp_1884_:
{
lean_object* v___x_1887_; 
if (v_isShared_1787_ == 0)
{
lean_ctor_set(v___x_1786_, 1, v___x_1885_);
lean_ctor_set(v___x_1786_, 0, v___x_1883_);
v___x_1887_ = v___x_1786_;
goto v_reusejp_1886_;
}
else
{
lean_object* v_reuseFailAlloc_1891_; 
v_reuseFailAlloc_1891_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1891_, 0, v___x_1883_);
lean_ctor_set(v_reuseFailAlloc_1891_, 1, v___x_1885_);
v___x_1887_ = v_reuseFailAlloc_1891_;
goto v_reusejp_1886_;
}
v_reusejp_1886_:
{
lean_object* v___x_1889_; 
if (v_isShared_1880_ == 0)
{
lean_ctor_set(v___x_1879_, 0, v___x_1887_);
v___x_1889_ = v___x_1879_;
goto v_reusejp_1888_;
}
else
{
lean_object* v_reuseFailAlloc_1890_; 
v_reuseFailAlloc_1890_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1890_, 0, v___x_1887_);
v___x_1889_ = v_reuseFailAlloc_1890_;
goto v_reusejp_1888_;
}
v_reusejp_1888_:
{
return v___x_1889_;
}
}
}
}
}
}
else
{
lean_object* v_a_1895_; lean_object* v___x_1896_; size_t v_sz_1897_; size_t v___x_1898_; lean_object* v___x_1899_; lean_object* v_fst_1900_; lean_object* v___x_1902_; uint8_t v_isShared_1903_; uint8_t v_isSharedCheck_1930_; 
lean_del_object(v___x_1874_);
lean_del_object(v___x_1786_);
v_a_1895_ = lean_ctor_get(v___x_1876_, 0);
lean_inc(v_a_1895_);
lean_dec_ref_known(v___x_1876_, 1);
v___x_1896_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___closed__3));
v_sz_1897_ = lean_array_size(v_snd_1789_);
v___x_1898_ = ((size_t)0ULL);
v___x_1899_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__10(v_a_1895_, v_snd_1789_, v_sz_1897_, v___x_1898_, v___x_1896_);
lean_dec(v_snd_1789_);
v_fst_1900_ = lean_ctor_get(v___x_1899_, 0);
v_isSharedCheck_1930_ = !lean_is_exclusive(v___x_1899_);
if (v_isSharedCheck_1930_ == 0)
{
lean_object* v_unused_1931_; 
v_unused_1931_ = lean_ctor_get(v___x_1899_, 1);
lean_dec(v_unused_1931_);
v___x_1902_ = v___x_1899_;
v_isShared_1903_ = v_isSharedCheck_1930_;
goto v_resetjp_1901_;
}
else
{
lean_inc(v_fst_1900_);
lean_dec(v___x_1899_);
v___x_1902_ = lean_box(0);
v_isShared_1903_ = v_isSharedCheck_1930_;
goto v_resetjp_1901_;
}
v_resetjp_1901_:
{
if (lean_obj_tag(v_fst_1900_) == 0)
{
lean_del_object(v___x_1902_);
lean_dec_ref(v___f_1802_);
lean_del_object(v___x_1791_);
v___y_1806_ = v___y_1839_;
v___y_1807_ = v_a_1895_;
goto v___jp_1805_;
}
else
{
lean_object* v_val_1904_; lean_object* v___x_1906_; uint8_t v_isShared_1907_; uint8_t v_isSharedCheck_1929_; 
v_val_1904_ = lean_ctor_get(v_fst_1900_, 0);
v_isSharedCheck_1929_ = !lean_is_exclusive(v_fst_1900_);
if (v_isSharedCheck_1929_ == 0)
{
v___x_1906_ = v_fst_1900_;
v_isShared_1907_ = v_isSharedCheck_1929_;
goto v_resetjp_1905_;
}
else
{
lean_inc(v_val_1904_);
lean_dec(v_fst_1900_);
v___x_1906_ = lean_box(0);
v_isShared_1907_ = v_isSharedCheck_1929_;
goto v_resetjp_1905_;
}
v_resetjp_1905_:
{
if (lean_obj_tag(v_val_1904_) == 1)
{
lean_object* v_val_1908_; lean_object* v___x_1910_; uint8_t v_isShared_1911_; uint8_t v_isSharedCheck_1928_; 
lean_dec_ref(v___y_1839_);
lean_del_object(v___x_1796_);
lean_dec(v_fst_1784_);
lean_del_object(v___x_1781_);
lean_dec_ref(v_a_1763_);
lean_dec_ref(v_a_1762_);
v_val_1908_ = lean_ctor_get(v_val_1904_, 0);
v_isSharedCheck_1928_ = !lean_is_exclusive(v_val_1904_);
if (v_isSharedCheck_1928_ == 0)
{
v___x_1910_ = v_val_1904_;
v_isShared_1911_ = v_isSharedCheck_1928_;
goto v_resetjp_1909_;
}
else
{
lean_inc(v_val_1908_);
lean_dec(v_val_1904_);
v___x_1910_ = lean_box(0);
v_isShared_1911_ = v_isSharedCheck_1928_;
goto v_resetjp_1909_;
}
v_resetjp_1909_:
{
lean_object* v_identity_1912_; lean_object* v___x_1913_; lean_object* v___x_1914_; lean_object* v___x_1915_; lean_object* v___x_1917_; 
v_identity_1912_ = lean_ctor_get(v_a_1895_, 1);
lean_inc_ref(v_identity_1912_);
lean_dec(v_a_1895_);
v___x_1913_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___closed__4));
v___x_1914_ = lean_string_append(v___x_1913_, v_identity_1912_);
lean_dec_ref(v_identity_1912_);
v___x_1915_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___lam__1(v___f_1802_, v_val_1908_, v___x_1914_);
if (v_isShared_1911_ == 0)
{
lean_ctor_set(v___x_1910_, 0, v___x_1915_);
v___x_1917_ = v___x_1910_;
goto v_reusejp_1916_;
}
else
{
lean_object* v_reuseFailAlloc_1927_; 
v_reuseFailAlloc_1927_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1927_, 0, v___x_1915_);
v___x_1917_ = v_reuseFailAlloc_1927_;
goto v_reusejp_1916_;
}
v_reusejp_1916_:
{
lean_object* v___x_1919_; 
if (v_isShared_1903_ == 0)
{
lean_ctor_set(v___x_1902_, 1, v_snd_1794_);
lean_ctor_set(v___x_1902_, 0, v___x_1804_);
v___x_1919_ = v___x_1902_;
goto v_reusejp_1918_;
}
else
{
lean_object* v_reuseFailAlloc_1926_; 
v_reuseFailAlloc_1926_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1926_, 0, v___x_1804_);
lean_ctor_set(v_reuseFailAlloc_1926_, 1, v_snd_1794_);
v___x_1919_ = v_reuseFailAlloc_1926_;
goto v_reusejp_1918_;
}
v_reusejp_1918_:
{
lean_object* v___x_1921_; 
if (v_isShared_1792_ == 0)
{
lean_ctor_set(v___x_1791_, 1, v___x_1919_);
lean_ctor_set(v___x_1791_, 0, v___x_1917_);
v___x_1921_ = v___x_1791_;
goto v_reusejp_1920_;
}
else
{
lean_object* v_reuseFailAlloc_1925_; 
v_reuseFailAlloc_1925_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1925_, 0, v___x_1917_);
lean_ctor_set(v_reuseFailAlloc_1925_, 1, v___x_1919_);
v___x_1921_ = v_reuseFailAlloc_1925_;
goto v_reusejp_1920_;
}
v_reusejp_1920_:
{
lean_object* v___x_1923_; 
if (v_isShared_1907_ == 0)
{
lean_ctor_set_tag(v___x_1906_, 0);
lean_ctor_set(v___x_1906_, 0, v___x_1921_);
v___x_1923_ = v___x_1906_;
goto v_reusejp_1922_;
}
else
{
lean_object* v_reuseFailAlloc_1924_; 
v_reuseFailAlloc_1924_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1924_, 0, v___x_1921_);
v___x_1923_ = v_reuseFailAlloc_1924_;
goto v_reusejp_1922_;
}
v_reusejp_1922_:
{
return v___x_1923_;
}
}
}
}
}
}
else
{
lean_del_object(v___x_1906_);
lean_dec(v_val_1904_);
lean_del_object(v___x_1902_);
lean_dec_ref(v___f_1802_);
lean_del_object(v___x_1791_);
v___y_1806_ = v___y_1839_;
v___y_1807_ = v_a_1895_;
goto v___jp_1805_;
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
v___jp_1769_:
{
size_t v___x_1771_; size_t v___x_1772_; 
v___x_1771_ = ((size_t)1ULL);
v___x_1772_ = lean_usize_add(v_i_1766_, v___x_1771_);
v_i_1766_ = v___x_1772_;
v_b_1767_ = v_a_1770_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___boxed(lean_object* v_a_1944_, lean_object* v_a_1945_, lean_object* v_as_1946_, lean_object* v_sz_1947_, lean_object* v_i_1948_, lean_object* v_b_1949_, lean_object* v___y_1950_){
_start:
{
size_t v_sz_boxed_1951_; size_t v_i_boxed_1952_; lean_object* v_res_1953_; 
v_sz_boxed_1951_ = lean_unbox_usize(v_sz_1947_);
lean_dec(v_sz_1947_);
v_i_boxed_1952_ = lean_unbox_usize(v_i_1948_);
lean_dec(v_i_1948_);
v_res_1953_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12(v_a_1944_, v_a_1945_, v_as_1946_, v_sz_boxed_1951_, v_i_boxed_1952_, v_b_1949_);
lean_dec_ref(v_as_1946_);
return v_res_1953_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_collect_spec__15___redArg(lean_object* v_m_1954_, lean_object* v_a_1955_){
_start:
{
lean_object* v_buckets_1956_; lean_object* v___x_1957_; uint64_t v___x_1958_; uint64_t v___x_1959_; uint64_t v___x_1960_; uint64_t v_fold_1961_; uint64_t v___x_1962_; uint64_t v___x_1963_; uint64_t v___x_1964_; size_t v___x_1965_; size_t v___x_1966_; size_t v___x_1967_; size_t v___x_1968_; size_t v___x_1969_; lean_object* v___x_1970_; uint8_t v___x_1971_; 
v_buckets_1956_ = lean_ctor_get(v_m_1954_, 1);
v___x_1957_ = lean_array_get_size(v_buckets_1956_);
v___x_1958_ = lean_string_hash(v_a_1955_);
v___x_1959_ = 32ULL;
v___x_1960_ = lean_uint64_shift_right(v___x_1958_, v___x_1959_);
v_fold_1961_ = lean_uint64_xor(v___x_1958_, v___x_1960_);
v___x_1962_ = 16ULL;
v___x_1963_ = lean_uint64_shift_right(v_fold_1961_, v___x_1962_);
v___x_1964_ = lean_uint64_xor(v_fold_1961_, v___x_1963_);
v___x_1965_ = lean_uint64_to_usize(v___x_1964_);
v___x_1966_ = lean_usize_of_nat(v___x_1957_);
v___x_1967_ = ((size_t)1ULL);
v___x_1968_ = lean_usize_sub(v___x_1966_, v___x_1967_);
v___x_1969_ = lean_usize_land(v___x_1965_, v___x_1968_);
v___x_1970_ = lean_array_uget_borrowed(v_buckets_1956_, v___x_1969_);
v___x_1971_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_collect_spec__0_spec__0___redArg(v_a_1955_, v___x_1970_);
return v___x_1971_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_collect_spec__15___redArg___boxed(lean_object* v_m_1972_, lean_object* v_a_1973_){
_start:
{
uint8_t v_res_1974_; lean_object* v_r_1975_; 
v_res_1974_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_collect_spec__15___redArg(v_m_1972_, v_a_1973_);
lean_dec_ref(v_a_1973_);
lean_dec_ref(v_m_1972_);
v_r_1975_ = lean_box(v_res_1974_);
return v_r_1975_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lake_Usage_collect_spec__17_spec__23(lean_object* v___y_1976_, lean_object* v_b_1977_, lean_object* v_a_1978_, lean_object* v_a_1979_){
_start:
{
if (lean_obj_tag(v_a_1978_) == 0)
{
lean_object* v___x_1981_; lean_object* v___x_1982_; 
lean_dec_ref(v_b_1977_);
v___x_1981_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1981_, 0, v_a_1979_);
v___x_1982_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1982_, 0, v___x_1981_);
return v___x_1982_;
}
else
{
lean_object* v_key_1983_; lean_object* v_tail_1984_; lean_object* v___x_1985_; lean_object* v___x_1986_; uint8_t v___x_1987_; 
lean_dec_ref(v_a_1979_);
v_key_1983_ = lean_ctor_get(v_a_1978_, 0);
lean_inc(v_key_1983_);
v_tail_1984_ = lean_ctor_get(v_a_1978_, 2);
lean_inc(v_tail_1984_);
lean_dec_ref_known(v_a_1978_, 3);
v___x_1985_ = lean_box(0);
v___x_1986_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22_spec__30___redArg___closed__0));
v___x_1987_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_collect_spec__15___redArg(v___y_1976_, v_key_1983_);
if (v___x_1987_ == 0)
{
lean_object* v_removeMark_1988_; lean_object* v___x_1989_; 
v_removeMark_1988_ = lean_ctor_get(v_b_1977_, 3);
lean_inc_ref(v_removeMark_1988_);
v___x_1989_ = lean_apply_2(v_removeMark_1988_, v_key_1983_, lean_box(0));
if (lean_obj_tag(v___x_1989_) == 0)
{
lean_object* v_a_1990_; lean_object* v___x_1992_; uint8_t v_isShared_1993_; uint8_t v_isSharedCheck_2011_; 
v_a_1990_ = lean_ctor_get(v___x_1989_, 0);
v_isSharedCheck_2011_ = !lean_is_exclusive(v___x_1989_);
if (v_isSharedCheck_2011_ == 0)
{
v___x_1992_ = v___x_1989_;
v_isShared_1993_ = v_isSharedCheck_2011_;
goto v_resetjp_1991_;
}
else
{
lean_inc(v_a_1990_);
lean_dec(v___x_1989_);
v___x_1992_ = lean_box(0);
v_isShared_1993_ = v_isSharedCheck_2011_;
goto v_resetjp_1991_;
}
v_resetjp_1991_:
{
if (lean_obj_tag(v_a_1990_) == 0)
{
lean_object* v_a_1994_; lean_object* v___x_1996_; uint8_t v_isShared_1997_; uint8_t v_isSharedCheck_2009_; 
lean_dec(v_tail_1984_);
lean_dec_ref(v_b_1977_);
v_a_1994_ = lean_ctor_get(v_a_1990_, 0);
v_isSharedCheck_2009_ = !lean_is_exclusive(v_a_1990_);
if (v_isSharedCheck_2009_ == 0)
{
v___x_1996_ = v_a_1990_;
v_isShared_1997_ = v_isSharedCheck_2009_;
goto v_resetjp_1995_;
}
else
{
lean_inc(v_a_1994_);
lean_dec(v_a_1990_);
v___x_1996_ = lean_box(0);
v_isShared_1997_ = v_isSharedCheck_2009_;
goto v_resetjp_1995_;
}
v_resetjp_1995_:
{
lean_object* v___x_1998_; lean_object* v___x_1999_; lean_object* v___x_2001_; 
v___x_1998_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22_spec__30___redArg___closed__2));
v___x_1999_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1999_, 0, v_a_1994_);
lean_ctor_set(v___x_1999_, 1, v___x_1998_);
if (v_isShared_1997_ == 0)
{
lean_ctor_set(v___x_1996_, 0, v___x_1999_);
v___x_2001_ = v___x_1996_;
goto v_reusejp_2000_;
}
else
{
lean_object* v_reuseFailAlloc_2008_; 
v_reuseFailAlloc_2008_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2008_, 0, v___x_1999_);
v___x_2001_ = v_reuseFailAlloc_2008_;
goto v_reusejp_2000_;
}
v_reusejp_2000_:
{
lean_object* v___x_2002_; lean_object* v___x_2003_; lean_object* v___x_2004_; lean_object* v___x_2006_; 
v___x_2002_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2002_, 0, v___x_2001_);
v___x_2003_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2003_, 0, v___x_2002_);
lean_ctor_set(v___x_2003_, 1, v___x_1985_);
v___x_2004_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2004_, 0, v___x_2003_);
if (v_isShared_1993_ == 0)
{
lean_ctor_set(v___x_1992_, 0, v___x_2004_);
v___x_2006_ = v___x_1992_;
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
lean_del_object(v___x_1992_);
lean_dec(v_a_1990_);
v_a_1978_ = v_tail_1984_;
v_a_1979_ = v___x_1986_;
goto _start;
}
}
}
else
{
lean_object* v_a_2012_; lean_object* v___x_2014_; uint8_t v_isShared_2015_; uint8_t v_isSharedCheck_2019_; 
lean_dec(v_tail_1984_);
lean_dec_ref(v_b_1977_);
v_a_2012_ = lean_ctor_get(v___x_1989_, 0);
v_isSharedCheck_2019_ = !lean_is_exclusive(v___x_1989_);
if (v_isSharedCheck_2019_ == 0)
{
v___x_2014_ = v___x_1989_;
v_isShared_2015_ = v_isSharedCheck_2019_;
goto v_resetjp_2013_;
}
else
{
lean_inc(v_a_2012_);
lean_dec(v___x_1989_);
v___x_2014_ = lean_box(0);
v_isShared_2015_ = v_isSharedCheck_2019_;
goto v_resetjp_2013_;
}
v_resetjp_2013_:
{
lean_object* v___x_2017_; 
if (v_isShared_2015_ == 0)
{
v___x_2017_ = v___x_2014_;
goto v_reusejp_2016_;
}
else
{
lean_object* v_reuseFailAlloc_2018_; 
v_reuseFailAlloc_2018_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2018_, 0, v_a_2012_);
v___x_2017_ = v_reuseFailAlloc_2018_;
goto v_reusejp_2016_;
}
v_reusejp_2016_:
{
return v___x_2017_;
}
}
}
}
else
{
lean_dec(v_key_1983_);
v_a_1978_ = v_tail_1984_;
v_a_1979_ = v___x_1986_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lake_Usage_collect_spec__17_spec__23___boxed(lean_object* v___y_2021_, lean_object* v_b_2022_, lean_object* v_a_2023_, lean_object* v_a_2024_, lean_object* v___y_2025_){
_start:
{
lean_object* v_res_2026_; 
v_res_2026_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lake_Usage_collect_spec__17_spec__23(v___y_2021_, v_b_2022_, v_a_2023_, v_a_2024_);
lean_dec_ref(v___y_2021_);
return v_res_2026_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lake_Usage_collect_spec__17(lean_object* v___y_2027_, lean_object* v_b_2028_, lean_object* v_a_2029_, lean_object* v_a_2030_){
_start:
{
if (lean_obj_tag(v_a_2029_) == 0)
{
lean_object* v___x_2032_; lean_object* v___x_2033_; 
lean_dec_ref(v_b_2028_);
v___x_2032_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2032_, 0, v_a_2030_);
v___x_2033_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2033_, 0, v___x_2032_);
return v___x_2033_;
}
else
{
lean_object* v_key_2034_; lean_object* v_tail_2035_; lean_object* v___x_2036_; lean_object* v___x_2037_; uint8_t v___x_2038_; 
lean_dec_ref(v_a_2030_);
v_key_2034_ = lean_ctor_get(v_a_2029_, 0);
lean_inc(v_key_2034_);
v_tail_2035_ = lean_ctor_get(v_a_2029_, 2);
lean_inc(v_tail_2035_);
lean_dec_ref_known(v_a_2029_, 3);
v___x_2036_ = lean_box(0);
v___x_2037_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22_spec__30___redArg___closed__0));
v___x_2038_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_collect_spec__15___redArg(v___y_2027_, v_key_2034_);
if (v___x_2038_ == 0)
{
lean_object* v_removeMark_2039_; lean_object* v___x_2040_; 
v_removeMark_2039_ = lean_ctor_get(v_b_2028_, 3);
lean_inc_ref(v_removeMark_2039_);
v___x_2040_ = lean_apply_2(v_removeMark_2039_, v_key_2034_, lean_box(0));
if (lean_obj_tag(v___x_2040_) == 0)
{
lean_object* v_a_2041_; lean_object* v___x_2043_; uint8_t v_isShared_2044_; uint8_t v_isSharedCheck_2062_; 
v_a_2041_ = lean_ctor_get(v___x_2040_, 0);
v_isSharedCheck_2062_ = !lean_is_exclusive(v___x_2040_);
if (v_isSharedCheck_2062_ == 0)
{
v___x_2043_ = v___x_2040_;
v_isShared_2044_ = v_isSharedCheck_2062_;
goto v_resetjp_2042_;
}
else
{
lean_inc(v_a_2041_);
lean_dec(v___x_2040_);
v___x_2043_ = lean_box(0);
v_isShared_2044_ = v_isSharedCheck_2062_;
goto v_resetjp_2042_;
}
v_resetjp_2042_:
{
if (lean_obj_tag(v_a_2041_) == 0)
{
lean_object* v_a_2045_; lean_object* v___x_2047_; uint8_t v_isShared_2048_; uint8_t v_isSharedCheck_2060_; 
lean_dec(v_tail_2035_);
lean_dec_ref(v_b_2028_);
v_a_2045_ = lean_ctor_get(v_a_2041_, 0);
v_isSharedCheck_2060_ = !lean_is_exclusive(v_a_2041_);
if (v_isSharedCheck_2060_ == 0)
{
v___x_2047_ = v_a_2041_;
v_isShared_2048_ = v_isSharedCheck_2060_;
goto v_resetjp_2046_;
}
else
{
lean_inc(v_a_2045_);
lean_dec(v_a_2041_);
v___x_2047_ = lean_box(0);
v_isShared_2048_ = v_isSharedCheck_2060_;
goto v_resetjp_2046_;
}
v_resetjp_2046_:
{
lean_object* v___x_2049_; lean_object* v___x_2050_; lean_object* v___x_2052_; 
v___x_2049_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22_spec__30___redArg___closed__2));
v___x_2050_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2050_, 0, v_a_2045_);
lean_ctor_set(v___x_2050_, 1, v___x_2049_);
if (v_isShared_2048_ == 0)
{
lean_ctor_set(v___x_2047_, 0, v___x_2050_);
v___x_2052_ = v___x_2047_;
goto v_reusejp_2051_;
}
else
{
lean_object* v_reuseFailAlloc_2059_; 
v_reuseFailAlloc_2059_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2059_, 0, v___x_2050_);
v___x_2052_ = v_reuseFailAlloc_2059_;
goto v_reusejp_2051_;
}
v_reusejp_2051_:
{
lean_object* v___x_2053_; lean_object* v___x_2054_; lean_object* v___x_2055_; lean_object* v___x_2057_; 
v___x_2053_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2053_, 0, v___x_2052_);
v___x_2054_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2054_, 0, v___x_2053_);
lean_ctor_set(v___x_2054_, 1, v___x_2036_);
v___x_2055_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2055_, 0, v___x_2054_);
if (v_isShared_2044_ == 0)
{
lean_ctor_set(v___x_2043_, 0, v___x_2055_);
v___x_2057_ = v___x_2043_;
goto v_reusejp_2056_;
}
else
{
lean_object* v_reuseFailAlloc_2058_; 
v_reuseFailAlloc_2058_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2058_, 0, v___x_2055_);
v___x_2057_ = v_reuseFailAlloc_2058_;
goto v_reusejp_2056_;
}
v_reusejp_2056_:
{
return v___x_2057_;
}
}
}
}
else
{
lean_object* v___x_2061_; 
lean_del_object(v___x_2043_);
lean_dec(v_a_2041_);
v___x_2061_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lake_Usage_collect_spec__17_spec__23(v___y_2027_, v_b_2028_, v_tail_2035_, v___x_2037_);
return v___x_2061_;
}
}
}
else
{
lean_object* v_a_2063_; lean_object* v___x_2065_; uint8_t v_isShared_2066_; uint8_t v_isSharedCheck_2070_; 
lean_dec(v_tail_2035_);
lean_dec_ref(v_b_2028_);
v_a_2063_ = lean_ctor_get(v___x_2040_, 0);
v_isSharedCheck_2070_ = !lean_is_exclusive(v___x_2040_);
if (v_isSharedCheck_2070_ == 0)
{
v___x_2065_ = v___x_2040_;
v_isShared_2066_ = v_isSharedCheck_2070_;
goto v_resetjp_2064_;
}
else
{
lean_inc(v_a_2063_);
lean_dec(v___x_2040_);
v___x_2065_ = lean_box(0);
v_isShared_2066_ = v_isSharedCheck_2070_;
goto v_resetjp_2064_;
}
v_resetjp_2064_:
{
lean_object* v___x_2068_; 
if (v_isShared_2066_ == 0)
{
v___x_2068_ = v___x_2065_;
goto v_reusejp_2067_;
}
else
{
lean_object* v_reuseFailAlloc_2069_; 
v_reuseFailAlloc_2069_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2069_, 0, v_a_2063_);
v___x_2068_ = v_reuseFailAlloc_2069_;
goto v_reusejp_2067_;
}
v_reusejp_2067_:
{
return v___x_2068_;
}
}
}
}
else
{
lean_object* v___x_2071_; 
lean_dec(v_key_2034_);
v___x_2071_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00__private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lake_Usage_collect_spec__17_spec__23(v___y_2027_, v_b_2028_, v_tail_2035_, v___x_2037_);
return v___x_2071_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lake_Usage_collect_spec__17___boxed(lean_object* v___y_2072_, lean_object* v_b_2073_, lean_object* v_a_2074_, lean_object* v_a_2075_, lean_object* v___y_2076_){
_start:
{
lean_object* v_res_2077_; 
v_res_2077_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lake_Usage_collect_spec__17(v___y_2072_, v_b_2073_, v_a_2074_, v_a_2075_);
lean_dec_ref(v___y_2072_);
return v_res_2077_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__18(lean_object* v___y_2078_, lean_object* v_b_2079_, lean_object* v_as_2080_, size_t v_sz_2081_, size_t v_i_2082_, lean_object* v_b_2083_){
_start:
{
uint8_t v___x_2085_; 
v___x_2085_ = lean_usize_dec_lt(v_i_2082_, v_sz_2081_);
if (v___x_2085_ == 0)
{
lean_object* v___x_2086_; 
lean_dec_ref(v_b_2079_);
v___x_2086_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2086_, 0, v_b_2083_);
return v___x_2086_;
}
else
{
lean_object* v_a_2087_; lean_object* v___x_2088_; 
v_a_2087_ = lean_array_uget_borrowed(v_as_2080_, v_i_2082_);
lean_inc(v_a_2087_);
lean_inc_ref(v_b_2079_);
v___x_2088_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lake_Usage_collect_spec__17(v___y_2078_, v_b_2079_, v_a_2087_, v_b_2083_);
if (lean_obj_tag(v___x_2088_) == 0)
{
lean_object* v_a_2089_; lean_object* v___x_2091_; uint8_t v_isShared_2092_; uint8_t v_isSharedCheck_2101_; 
v_a_2089_ = lean_ctor_get(v___x_2088_, 0);
v_isSharedCheck_2101_ = !lean_is_exclusive(v___x_2088_);
if (v_isSharedCheck_2101_ == 0)
{
v___x_2091_ = v___x_2088_;
v_isShared_2092_ = v_isSharedCheck_2101_;
goto v_resetjp_2090_;
}
else
{
lean_inc(v_a_2089_);
lean_dec(v___x_2088_);
v___x_2091_ = lean_box(0);
v_isShared_2092_ = v_isSharedCheck_2101_;
goto v_resetjp_2090_;
}
v_resetjp_2090_:
{
if (lean_obj_tag(v_a_2089_) == 0)
{
lean_object* v_a_2093_; lean_object* v___x_2095_; 
lean_dec_ref(v_b_2079_);
v_a_2093_ = lean_ctor_get(v_a_2089_, 0);
lean_inc(v_a_2093_);
lean_dec_ref_known(v_a_2089_, 1);
if (v_isShared_2092_ == 0)
{
lean_ctor_set(v___x_2091_, 0, v_a_2093_);
v___x_2095_ = v___x_2091_;
goto v_reusejp_2094_;
}
else
{
lean_object* v_reuseFailAlloc_2096_; 
v_reuseFailAlloc_2096_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2096_, 0, v_a_2093_);
v___x_2095_ = v_reuseFailAlloc_2096_;
goto v_reusejp_2094_;
}
v_reusejp_2094_:
{
return v___x_2095_;
}
}
else
{
lean_object* v_a_2097_; size_t v___x_2098_; size_t v___x_2099_; 
lean_del_object(v___x_2091_);
v_a_2097_ = lean_ctor_get(v_a_2089_, 0);
lean_inc(v_a_2097_);
lean_dec_ref_known(v_a_2089_, 1);
v___x_2098_ = ((size_t)1ULL);
v___x_2099_ = lean_usize_add(v_i_2082_, v___x_2098_);
v_i_2082_ = v___x_2099_;
v_b_2083_ = v_a_2097_;
goto _start;
}
}
}
else
{
lean_object* v_a_2102_; lean_object* v___x_2104_; uint8_t v_isShared_2105_; uint8_t v_isSharedCheck_2109_; 
lean_dec_ref(v_b_2079_);
v_a_2102_ = lean_ctor_get(v___x_2088_, 0);
v_isSharedCheck_2109_ = !lean_is_exclusive(v___x_2088_);
if (v_isSharedCheck_2109_ == 0)
{
v___x_2104_ = v___x_2088_;
v_isShared_2105_ = v_isSharedCheck_2109_;
goto v_resetjp_2103_;
}
else
{
lean_inc(v_a_2102_);
lean_dec(v___x_2088_);
v___x_2104_ = lean_box(0);
v_isShared_2105_ = v_isSharedCheck_2109_;
goto v_resetjp_2103_;
}
v_resetjp_2103_:
{
lean_object* v___x_2107_; 
if (v_isShared_2105_ == 0)
{
v___x_2107_ = v___x_2104_;
goto v_reusejp_2106_;
}
else
{
lean_object* v_reuseFailAlloc_2108_; 
v_reuseFailAlloc_2108_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2108_, 0, v_a_2102_);
v___x_2107_ = v_reuseFailAlloc_2108_;
goto v_reusejp_2106_;
}
v_reusejp_2106_:
{
return v___x_2107_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__18___boxed(lean_object* v___y_2110_, lean_object* v_b_2111_, lean_object* v_as_2112_, lean_object* v_sz_2113_, lean_object* v_i_2114_, lean_object* v_b_2115_, lean_object* v___y_2116_){
_start:
{
size_t v_sz_boxed_2117_; size_t v_i_boxed_2118_; lean_object* v_res_2119_; 
v_sz_boxed_2117_ = lean_unbox_usize(v_sz_2113_);
lean_dec(v_sz_2113_);
v_i_boxed_2118_ = lean_unbox_usize(v_i_2114_);
lean_dec(v_i_2114_);
v_res_2119_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__18(v___y_2110_, v_b_2111_, v_as_2112_, v_sz_boxed_2117_, v_i_boxed_2118_, v_b_2115_);
lean_dec_ref(v_as_2112_);
lean_dec_ref(v___y_2110_);
return v_res_2119_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__14(lean_object* v_as_2120_, size_t v_sz_2121_, size_t v_i_2122_, lean_object* v_b_2123_){
_start:
{
lean_object* v_a_2126_; uint8_t v___x_2130_; 
v___x_2130_ = lean_usize_dec_lt(v_i_2122_, v_sz_2121_);
if (v___x_2130_ == 0)
{
lean_object* v___x_2131_; 
v___x_2131_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2131_, 0, v_b_2123_);
return v___x_2131_;
}
else
{
lean_object* v_a_2132_; lean_object* v_snd_2133_; 
v_a_2132_ = lean_array_uget_borrowed(v_as_2120_, v_i_2122_);
v_snd_2133_ = lean_ctor_get(v_a_2132_, 1);
if (lean_obj_tag(v_snd_2133_) == 1)
{
lean_object* v_a_2134_; 
v_a_2134_ = lean_ctor_get(v_snd_2133_, 0);
if (lean_obj_tag(v_a_2134_) == 1)
{
lean_object* v_fst_2135_; lean_object* v_val_2136_; uint8_t v___x_2137_; 
v_fst_2135_ = lean_ctor_get(v_a_2132_, 0);
v_val_2136_ = lean_ctor_get(v_a_2134_, 0);
v___x_2137_ = lean_string_validate_utf8(v_val_2136_);
if (v___x_2137_ == 0)
{
v_a_2126_ = v_b_2123_;
goto v___jp_2125_;
}
else
{
lean_object* v___x_2138_; lean_object* v___x_2139_; 
lean_inc(v_val_2136_);
v___x_2138_ = lean_string_from_utf8_unchecked(v_val_2136_);
v___x_2139_ = l_Lean_Json_parse(v___x_2138_);
if (lean_obj_tag(v___x_2139_) == 0)
{
lean_dec_ref_known(v___x_2139_, 1);
v_a_2126_ = v_b_2123_;
goto v___jp_2125_;
}
else
{
lean_object* v_a_2140_; lean_object* v___x_2141_; 
v_a_2140_ = lean_ctor_get(v___x_2139_, 0);
lean_inc(v_a_2140_);
lean_dec_ref_known(v___x_2139_, 1);
v___x_2141_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_fromJson_x3f(v_a_2140_);
if (lean_obj_tag(v___x_2141_) == 1)
{
lean_object* v_a_2142_; lean_object* v_name_2143_; lean_object* v___x_2144_; 
v_a_2142_ = lean_ctor_get(v___x_2141_, 0);
lean_inc(v_a_2142_);
lean_dec_ref_known(v___x_2141_, 1);
v_name_2143_ = lean_ctor_get(v_fst_2135_, 0);
lean_inc_ref(v_name_2143_);
v___x_2144_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_collect_spec__1___redArg(v_b_2123_, v_name_2143_, v_a_2142_);
v_a_2126_ = v___x_2144_;
goto v___jp_2125_;
}
else
{
lean_dec_ref(v___x_2141_);
v_a_2126_ = v_b_2123_;
goto v___jp_2125_;
}
}
}
}
else
{
v_a_2126_ = v_b_2123_;
goto v___jp_2125_;
}
}
else
{
v_a_2126_ = v_b_2123_;
goto v___jp_2125_;
}
}
v___jp_2125_:
{
size_t v___x_2127_; size_t v___x_2128_; 
v___x_2127_ = ((size_t)1ULL);
v___x_2128_ = lean_usize_add(v_i_2122_, v___x_2127_);
v_i_2122_ = v___x_2128_;
v_b_2123_ = v_a_2126_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__14___boxed(lean_object* v_as_2145_, lean_object* v_sz_2146_, lean_object* v_i_2147_, lean_object* v_b_2148_, lean_object* v___y_2149_){
_start:
{
size_t v_sz_boxed_2150_; size_t v_i_boxed_2151_; lean_object* v_res_2152_; 
v_sz_boxed_2150_ = lean_unbox_usize(v_sz_2146_);
lean_dec(v_sz_2146_);
v_i_boxed_2151_ = lean_unbox_usize(v_i_2147_);
lean_dec(v_i_2147_);
v_res_2152_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__14(v_as_2145_, v_sz_boxed_2150_, v_i_boxed_2151_, v_b_2148_);
lean_dec_ref(v_as_2145_);
return v_res_2152_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__16___lam__0(lean_object* v_e_2153_){
_start:
{
lean_object* v___x_2155_; lean_object* v___x_2156_; lean_object* v___x_2157_; lean_object* v___x_2158_; 
v___x_2155_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22_spec__30___redArg___closed__2));
v___x_2156_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2156_, 0, v_e_2153_);
lean_ctor_set(v___x_2156_, 1, v___x_2155_);
v___x_2157_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2157_, 0, v___x_2156_);
v___x_2158_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2158_, 0, v___x_2157_);
return v___x_2158_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__16___lam__0___boxed(lean_object* v_e_2159_, lean_object* v___y_2160_){
_start:
{
lean_object* v_res_2161_; 
v_res_2161_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__16___lam__0(v_e_2159_);
return v_res_2161_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__16(lean_object* v_a_2162_, lean_object* v___x_2163_, lean_object* v_b_2164_, lean_object* v_now_2165_, lean_object* v_unreferencedFor_2166_, lean_object* v_as_2167_, size_t v_sz_2168_, size_t v_i_2169_, lean_object* v_b_2170_){
_start:
{
lean_object* v_a_2173_; uint8_t v___x_2177_; 
v___x_2177_ = lean_usize_dec_lt(v_i_2169_, v_sz_2168_);
if (v___x_2177_ == 0)
{
lean_object* v___x_2178_; 
lean_dec(v_now_2165_);
lean_dec_ref(v_b_2164_);
v___x_2178_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2178_, 0, v_b_2170_);
return v___x_2178_;
}
else
{
lean_object* v_snd_2179_; lean_object* v___x_2181_; uint8_t v_isShared_2182_; uint8_t v_isSharedCheck_2502_; 
v_snd_2179_ = lean_ctor_get(v_b_2170_, 1);
v_isSharedCheck_2502_ = !lean_is_exclusive(v_b_2170_);
if (v_isSharedCheck_2502_ == 0)
{
lean_object* v_unused_2503_; 
v_unused_2503_ = lean_ctor_get(v_b_2170_, 0);
lean_dec(v_unused_2503_);
v___x_2181_ = v_b_2170_;
v_isShared_2182_ = v_isSharedCheck_2502_;
goto v_resetjp_2180_;
}
else
{
lean_inc(v_snd_2179_);
lean_dec(v_b_2170_);
v___x_2181_ = lean_box(0);
v_isShared_2182_ = v_isSharedCheck_2502_;
goto v_resetjp_2180_;
}
v_resetjp_2180_:
{
lean_object* v_a_2183_; lean_object* v_name_2184_; lean_object* v_generation_2185_; lean_object* v_size_2186_; lean_object* v_e_2188_; lean_object* v___x_2210_; lean_object* v_r_2212_; lean_object* v___x_2214_; uint8_t v___x_2215_; 
v_a_2183_ = lean_array_uget_borrowed(v_as_2167_, v_i_2169_);
v_name_2184_ = lean_ctor_get(v_a_2183_, 0);
v_generation_2185_ = lean_ctor_get(v_a_2183_, 1);
v_size_2186_ = lean_ctor_get(v_a_2183_, 3);
v___x_2210_ = lean_box(0);
v___x_2214_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_collect_spec__5___redArg(v_a_2162_, v_name_2184_);
v___x_2215_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_collect_spec__15___redArg(v___x_2163_, v_name_2184_);
if (v___x_2215_ == 0)
{
if (lean_obj_tag(v___x_2214_) == 0)
{
lean_object* v_putMark_2216_; lean_object* v___x_2217_; lean_object* v___x_2218_; 
lean_del_object(v___x_2181_);
v_putMark_2216_ = lean_ctor_get(v_b_2164_, 2);
lean_inc_ref(v_generation_2185_);
lean_inc(v_now_2165_);
v___x_2217_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2217_, 0, v_now_2165_);
lean_ctor_set(v___x_2217_, 1, v_generation_2185_);
lean_inc_ref(v_putMark_2216_);
lean_inc_ref(v_name_2184_);
v___x_2218_ = lean_apply_3(v_putMark_2216_, v_name_2184_, v___x_2217_, lean_box(0));
if (lean_obj_tag(v___x_2218_) == 0)
{
lean_object* v_a_2219_; 
v_a_2219_ = lean_ctor_get(v___x_2218_, 0);
lean_inc(v_a_2219_);
lean_dec_ref_known(v___x_2218_, 1);
if (lean_obj_tag(v_a_2219_) == 0)
{
lean_object* v_a_2220_; lean_object* v___x_2222_; uint8_t v_isShared_2223_; uint8_t v_isSharedCheck_2245_; 
lean_dec(v_now_2165_);
lean_dec_ref(v_b_2164_);
v_a_2220_ = lean_ctor_get(v_a_2219_, 0);
v_isSharedCheck_2245_ = !lean_is_exclusive(v_a_2219_);
if (v_isSharedCheck_2245_ == 0)
{
v___x_2222_ = v_a_2219_;
v_isShared_2223_ = v_isSharedCheck_2245_;
goto v_resetjp_2221_;
}
else
{
lean_inc(v_a_2220_);
lean_dec(v_a_2219_);
v___x_2222_ = lean_box(0);
v_isShared_2223_ = v_isSharedCheck_2245_;
goto v_resetjp_2221_;
}
v_resetjp_2221_:
{
lean_object* v___x_2224_; 
v___x_2224_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__16___lam__0(v_a_2220_);
if (lean_obj_tag(v___x_2224_) == 0)
{
lean_object* v_a_2225_; lean_object* v___x_2227_; uint8_t v_isShared_2228_; uint8_t v_isSharedCheck_2236_; 
v_a_2225_ = lean_ctor_get(v___x_2224_, 0);
v_isSharedCheck_2236_ = !lean_is_exclusive(v___x_2224_);
if (v_isSharedCheck_2236_ == 0)
{
v___x_2227_ = v___x_2224_;
v_isShared_2228_ = v_isSharedCheck_2236_;
goto v_resetjp_2226_;
}
else
{
lean_inc(v_a_2225_);
lean_dec(v___x_2224_);
v___x_2227_ = lean_box(0);
v_isShared_2228_ = v_isSharedCheck_2236_;
goto v_resetjp_2226_;
}
v_resetjp_2226_:
{
lean_object* v___x_2230_; 
if (v_isShared_2223_ == 0)
{
lean_ctor_set_tag(v___x_2222_, 1);
lean_ctor_set(v___x_2222_, 0, v_a_2225_);
v___x_2230_ = v___x_2222_;
goto v_reusejp_2229_;
}
else
{
lean_object* v_reuseFailAlloc_2235_; 
v_reuseFailAlloc_2235_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2235_, 0, v_a_2225_);
v___x_2230_ = v_reuseFailAlloc_2235_;
goto v_reusejp_2229_;
}
v_reusejp_2229_:
{
lean_object* v___x_2231_; lean_object* v___x_2233_; 
v___x_2231_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2231_, 0, v___x_2230_);
lean_ctor_set(v___x_2231_, 1, v_snd_2179_);
if (v_isShared_2228_ == 0)
{
lean_ctor_set(v___x_2227_, 0, v___x_2231_);
v___x_2233_ = v___x_2227_;
goto v_reusejp_2232_;
}
else
{
lean_object* v_reuseFailAlloc_2234_; 
v_reuseFailAlloc_2234_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2234_, 0, v___x_2231_);
v___x_2233_ = v_reuseFailAlloc_2234_;
goto v_reusejp_2232_;
}
v_reusejp_2232_:
{
return v___x_2233_;
}
}
}
}
else
{
lean_object* v_a_2237_; lean_object* v___x_2239_; uint8_t v_isShared_2240_; uint8_t v_isSharedCheck_2244_; 
lean_del_object(v___x_2222_);
lean_dec(v_snd_2179_);
v_a_2237_ = lean_ctor_get(v___x_2224_, 0);
v_isSharedCheck_2244_ = !lean_is_exclusive(v___x_2224_);
if (v_isSharedCheck_2244_ == 0)
{
v___x_2239_ = v___x_2224_;
v_isShared_2240_ = v_isSharedCheck_2244_;
goto v_resetjp_2238_;
}
else
{
lean_inc(v_a_2237_);
lean_dec(v___x_2224_);
v___x_2239_ = lean_box(0);
v_isShared_2240_ = v_isSharedCheck_2244_;
goto v_resetjp_2238_;
}
v_resetjp_2238_:
{
lean_object* v___x_2242_; 
if (v_isShared_2240_ == 0)
{
v___x_2242_ = v___x_2239_;
goto v_reusejp_2241_;
}
else
{
lean_object* v_reuseFailAlloc_2243_; 
v_reuseFailAlloc_2243_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2243_, 0, v_a_2237_);
v___x_2242_ = v_reuseFailAlloc_2243_;
goto v_reusejp_2241_;
}
v_reusejp_2241_:
{
return v___x_2242_;
}
}
}
}
}
else
{
lean_object* v_listed_2246_; lean_object* v_listedBytes_2247_; lean_object* v_referenced_2248_; lean_object* v_marked_2249_; lean_object* v_unmarked_2250_; lean_object* v_deleted_2251_; lean_object* v_freed_2252_; lean_object* v_kept_2253_; lean_object* v_manifestsDeleted_2254_; lean_object* v___x_2256_; uint8_t v_isShared_2257_; uint8_t v_isSharedCheck_2264_; 
lean_dec(v_a_2219_);
v_listed_2246_ = lean_ctor_get(v_snd_2179_, 0);
v_listedBytes_2247_ = lean_ctor_get(v_snd_2179_, 1);
v_referenced_2248_ = lean_ctor_get(v_snd_2179_, 2);
v_marked_2249_ = lean_ctor_get(v_snd_2179_, 3);
v_unmarked_2250_ = lean_ctor_get(v_snd_2179_, 4);
v_deleted_2251_ = lean_ctor_get(v_snd_2179_, 5);
v_freed_2252_ = lean_ctor_get(v_snd_2179_, 6);
v_kept_2253_ = lean_ctor_get(v_snd_2179_, 7);
v_manifestsDeleted_2254_ = lean_ctor_get(v_snd_2179_, 8);
v_isSharedCheck_2264_ = !lean_is_exclusive(v_snd_2179_);
if (v_isSharedCheck_2264_ == 0)
{
v___x_2256_ = v_snd_2179_;
v_isShared_2257_ = v_isSharedCheck_2264_;
goto v_resetjp_2255_;
}
else
{
lean_inc(v_manifestsDeleted_2254_);
lean_inc(v_kept_2253_);
lean_inc(v_freed_2252_);
lean_inc(v_deleted_2251_);
lean_inc(v_unmarked_2250_);
lean_inc(v_marked_2249_);
lean_inc(v_referenced_2248_);
lean_inc(v_listedBytes_2247_);
lean_inc(v_listed_2246_);
lean_dec(v_snd_2179_);
v___x_2256_ = lean_box(0);
v_isShared_2257_ = v_isSharedCheck_2264_;
goto v_resetjp_2255_;
}
v_resetjp_2255_:
{
lean_object* v___x_2258_; lean_object* v___x_2259_; lean_object* v___x_2261_; 
v___x_2258_ = lean_unsigned_to_nat(1u);
v___x_2259_ = lean_nat_add(v_marked_2249_, v___x_2258_);
lean_dec(v_marked_2249_);
if (v_isShared_2257_ == 0)
{
lean_ctor_set(v___x_2256_, 3, v___x_2259_);
v___x_2261_ = v___x_2256_;
goto v_reusejp_2260_;
}
else
{
lean_object* v_reuseFailAlloc_2263_; 
v_reuseFailAlloc_2263_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_2263_, 0, v_listed_2246_);
lean_ctor_set(v_reuseFailAlloc_2263_, 1, v_listedBytes_2247_);
lean_ctor_set(v_reuseFailAlloc_2263_, 2, v_referenced_2248_);
lean_ctor_set(v_reuseFailAlloc_2263_, 3, v___x_2259_);
lean_ctor_set(v_reuseFailAlloc_2263_, 4, v_unmarked_2250_);
lean_ctor_set(v_reuseFailAlloc_2263_, 5, v_deleted_2251_);
lean_ctor_set(v_reuseFailAlloc_2263_, 6, v_freed_2252_);
lean_ctor_set(v_reuseFailAlloc_2263_, 7, v_kept_2253_);
lean_ctor_set(v_reuseFailAlloc_2263_, 8, v_manifestsDeleted_2254_);
v___x_2261_ = v_reuseFailAlloc_2263_;
goto v_reusejp_2260_;
}
v_reusejp_2260_:
{
lean_object* v___x_2262_; 
v___x_2262_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2262_, 0, v___x_2210_);
lean_ctor_set(v___x_2262_, 1, v___x_2261_);
v_a_2173_ = v___x_2262_;
goto v___jp_2172_;
}
}
}
}
else
{
lean_object* v_a_2265_; lean_object* v___x_2267_; uint8_t v_isShared_2268_; uint8_t v_isSharedCheck_2272_; 
lean_dec(v_snd_2179_);
lean_dec(v_now_2165_);
lean_dec_ref(v_b_2164_);
v_a_2265_ = lean_ctor_get(v___x_2218_, 0);
v_isSharedCheck_2272_ = !lean_is_exclusive(v___x_2218_);
if (v_isSharedCheck_2272_ == 0)
{
v___x_2267_ = v___x_2218_;
v_isShared_2268_ = v_isSharedCheck_2272_;
goto v_resetjp_2266_;
}
else
{
lean_inc(v_a_2265_);
lean_dec(v___x_2218_);
v___x_2267_ = lean_box(0);
v_isShared_2268_ = v_isSharedCheck_2272_;
goto v_resetjp_2266_;
}
v_resetjp_2266_:
{
lean_object* v___x_2270_; 
if (v_isShared_2268_ == 0)
{
v___x_2270_ = v___x_2267_;
goto v_reusejp_2269_;
}
else
{
lean_object* v_reuseFailAlloc_2271_; 
v_reuseFailAlloc_2271_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2271_, 0, v_a_2265_);
v___x_2270_ = v_reuseFailAlloc_2271_;
goto v_reusejp_2269_;
}
v_reusejp_2269_:
{
return v___x_2270_;
}
}
}
}
else
{
lean_object* v_val_2273_; lean_object* v___x_2275_; uint8_t v_isShared_2276_; uint8_t v_isSharedCheck_2443_; 
v_val_2273_ = lean_ctor_get(v___x_2214_, 0);
v_isSharedCheck_2443_ = !lean_is_exclusive(v___x_2214_);
if (v_isSharedCheck_2443_ == 0)
{
v___x_2275_ = v___x_2214_;
v_isShared_2276_ = v_isSharedCheck_2443_;
goto v_resetjp_2274_;
}
else
{
lean_inc(v_val_2273_);
lean_dec(v___x_2214_);
v___x_2275_ = lean_box(0);
v_isShared_2276_ = v_isSharedCheck_2443_;
goto v_resetjp_2274_;
}
v_resetjp_2274_:
{
lean_object* v_first_2277_; lean_object* v_generation_2278_; lean_object* v___x_2280_; uint8_t v_isShared_2281_; uint8_t v_isSharedCheck_2442_; 
v_first_2277_ = lean_ctor_get(v_val_2273_, 0);
v_generation_2278_ = lean_ctor_get(v_val_2273_, 1);
v_isSharedCheck_2442_ = !lean_is_exclusive(v_val_2273_);
if (v_isSharedCheck_2442_ == 0)
{
v___x_2280_ = v_val_2273_;
v_isShared_2281_ = v_isSharedCheck_2442_;
goto v_resetjp_2279_;
}
else
{
lean_inc(v_generation_2278_);
lean_inc(v_first_2277_);
lean_dec(v_val_2273_);
v___x_2280_ = lean_box(0);
v_isShared_2281_ = v_isSharedCheck_2442_;
goto v_resetjp_2279_;
}
v_resetjp_2279_:
{
uint8_t v___x_2282_; 
v___x_2282_ = lean_string_dec_eq(v_generation_2278_, v_generation_2185_);
lean_dec_ref(v_generation_2278_);
if (v___x_2282_ == 0)
{
lean_object* v_putMark_2283_; lean_object* v_removeMark_2284_; lean_object* v___x_2285_; 
lean_dec(v_first_2277_);
lean_del_object(v___x_2275_);
v_putMark_2283_ = lean_ctor_get(v_b_2164_, 2);
v_removeMark_2284_ = lean_ctor_get(v_b_2164_, 3);
lean_inc_ref(v_removeMark_2284_);
lean_inc_ref(v_name_2184_);
v___x_2285_ = lean_apply_2(v_removeMark_2284_, v_name_2184_, lean_box(0));
if (lean_obj_tag(v___x_2285_) == 0)
{
lean_object* v_a_2286_; 
v_a_2286_ = lean_ctor_get(v___x_2285_, 0);
lean_inc(v_a_2286_);
lean_dec_ref_known(v___x_2285_, 1);
if (lean_obj_tag(v_a_2286_) == 0)
{
lean_object* v_a_2287_; 
lean_del_object(v___x_2280_);
lean_dec(v_now_2165_);
lean_dec_ref(v_b_2164_);
v_a_2287_ = lean_ctor_get(v_a_2286_, 0);
lean_inc(v_a_2287_);
lean_dec_ref_known(v_a_2286_, 1);
v_e_2188_ = v_a_2287_;
goto v___jp_2187_;
}
else
{
lean_object* v___x_2289_; 
lean_dec(v_a_2286_);
lean_inc_ref(v_generation_2185_);
lean_inc(v_now_2165_);
if (v_isShared_2281_ == 0)
{
lean_ctor_set(v___x_2280_, 1, v_generation_2185_);
lean_ctor_set(v___x_2280_, 0, v_now_2165_);
v___x_2289_ = v___x_2280_;
goto v_reusejp_2288_;
}
else
{
lean_object* v_reuseFailAlloc_2321_; 
v_reuseFailAlloc_2321_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2321_, 0, v_now_2165_);
lean_ctor_set(v_reuseFailAlloc_2321_, 1, v_generation_2185_);
v___x_2289_ = v_reuseFailAlloc_2321_;
goto v_reusejp_2288_;
}
v_reusejp_2288_:
{
lean_object* v___x_2290_; 
lean_inc_ref(v_putMark_2283_);
lean_inc_ref(v_name_2184_);
v___x_2290_ = lean_apply_3(v_putMark_2283_, v_name_2184_, v___x_2289_, lean_box(0));
if (lean_obj_tag(v___x_2290_) == 0)
{
lean_object* v_a_2291_; 
v_a_2291_ = lean_ctor_get(v___x_2290_, 0);
lean_inc(v_a_2291_);
lean_dec_ref_known(v___x_2290_, 1);
if (lean_obj_tag(v_a_2291_) == 0)
{
lean_object* v_a_2292_; 
lean_dec(v_now_2165_);
lean_dec_ref(v_b_2164_);
v_a_2292_ = lean_ctor_get(v_a_2291_, 0);
lean_inc(v_a_2292_);
lean_dec_ref_known(v_a_2291_, 1);
v_e_2188_ = v_a_2292_;
goto v___jp_2187_;
}
else
{
lean_object* v_listed_2293_; lean_object* v_listedBytes_2294_; lean_object* v_referenced_2295_; lean_object* v_marked_2296_; lean_object* v_unmarked_2297_; lean_object* v_deleted_2298_; lean_object* v_freed_2299_; lean_object* v_kept_2300_; lean_object* v_manifestsDeleted_2301_; lean_object* v___x_2303_; uint8_t v_isShared_2304_; uint8_t v_isSharedCheck_2312_; 
lean_dec(v_a_2291_);
lean_del_object(v___x_2181_);
v_listed_2293_ = lean_ctor_get(v_snd_2179_, 0);
v_listedBytes_2294_ = lean_ctor_get(v_snd_2179_, 1);
v_referenced_2295_ = lean_ctor_get(v_snd_2179_, 2);
v_marked_2296_ = lean_ctor_get(v_snd_2179_, 3);
v_unmarked_2297_ = lean_ctor_get(v_snd_2179_, 4);
v_deleted_2298_ = lean_ctor_get(v_snd_2179_, 5);
v_freed_2299_ = lean_ctor_get(v_snd_2179_, 6);
v_kept_2300_ = lean_ctor_get(v_snd_2179_, 7);
v_manifestsDeleted_2301_ = lean_ctor_get(v_snd_2179_, 8);
v_isSharedCheck_2312_ = !lean_is_exclusive(v_snd_2179_);
if (v_isSharedCheck_2312_ == 0)
{
v___x_2303_ = v_snd_2179_;
v_isShared_2304_ = v_isSharedCheck_2312_;
goto v_resetjp_2302_;
}
else
{
lean_inc(v_manifestsDeleted_2301_);
lean_inc(v_kept_2300_);
lean_inc(v_freed_2299_);
lean_inc(v_deleted_2298_);
lean_inc(v_unmarked_2297_);
lean_inc(v_marked_2296_);
lean_inc(v_referenced_2295_);
lean_inc(v_listedBytes_2294_);
lean_inc(v_listed_2293_);
lean_dec(v_snd_2179_);
v___x_2303_ = lean_box(0);
v_isShared_2304_ = v_isSharedCheck_2312_;
goto v_resetjp_2302_;
}
v_resetjp_2302_:
{
lean_object* v___x_2305_; lean_object* v___x_2306_; lean_object* v___x_2307_; lean_object* v___x_2309_; 
v___x_2305_ = lean_unsigned_to_nat(1u);
v___x_2306_ = lean_nat_add(v_marked_2296_, v___x_2305_);
lean_dec(v_marked_2296_);
v___x_2307_ = lean_nat_add(v_unmarked_2297_, v___x_2305_);
lean_dec(v_unmarked_2297_);
if (v_isShared_2304_ == 0)
{
lean_ctor_set(v___x_2303_, 4, v___x_2307_);
lean_ctor_set(v___x_2303_, 3, v___x_2306_);
v___x_2309_ = v___x_2303_;
goto v_reusejp_2308_;
}
else
{
lean_object* v_reuseFailAlloc_2311_; 
v_reuseFailAlloc_2311_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_2311_, 0, v_listed_2293_);
lean_ctor_set(v_reuseFailAlloc_2311_, 1, v_listedBytes_2294_);
lean_ctor_set(v_reuseFailAlloc_2311_, 2, v_referenced_2295_);
lean_ctor_set(v_reuseFailAlloc_2311_, 3, v___x_2306_);
lean_ctor_set(v_reuseFailAlloc_2311_, 4, v___x_2307_);
lean_ctor_set(v_reuseFailAlloc_2311_, 5, v_deleted_2298_);
lean_ctor_set(v_reuseFailAlloc_2311_, 6, v_freed_2299_);
lean_ctor_set(v_reuseFailAlloc_2311_, 7, v_kept_2300_);
lean_ctor_set(v_reuseFailAlloc_2311_, 8, v_manifestsDeleted_2301_);
v___x_2309_ = v_reuseFailAlloc_2311_;
goto v_reusejp_2308_;
}
v_reusejp_2308_:
{
lean_object* v___x_2310_; 
v___x_2310_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2310_, 0, v___x_2210_);
lean_ctor_set(v___x_2310_, 1, v___x_2309_);
v_a_2173_ = v___x_2310_;
goto v___jp_2172_;
}
}
}
}
else
{
lean_object* v_a_2313_; lean_object* v___x_2315_; uint8_t v_isShared_2316_; uint8_t v_isSharedCheck_2320_; 
lean_del_object(v___x_2181_);
lean_dec(v_snd_2179_);
lean_dec(v_now_2165_);
lean_dec_ref(v_b_2164_);
v_a_2313_ = lean_ctor_get(v___x_2290_, 0);
v_isSharedCheck_2320_ = !lean_is_exclusive(v___x_2290_);
if (v_isSharedCheck_2320_ == 0)
{
v___x_2315_ = v___x_2290_;
v_isShared_2316_ = v_isSharedCheck_2320_;
goto v_resetjp_2314_;
}
else
{
lean_inc(v_a_2313_);
lean_dec(v___x_2290_);
v___x_2315_ = lean_box(0);
v_isShared_2316_ = v_isSharedCheck_2320_;
goto v_resetjp_2314_;
}
v_resetjp_2314_:
{
lean_object* v___x_2318_; 
if (v_isShared_2316_ == 0)
{
v___x_2318_ = v___x_2315_;
goto v_reusejp_2317_;
}
else
{
lean_object* v_reuseFailAlloc_2319_; 
v_reuseFailAlloc_2319_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2319_, 0, v_a_2313_);
v___x_2318_ = v_reuseFailAlloc_2319_;
goto v_reusejp_2317_;
}
v_reusejp_2317_:
{
return v___x_2318_;
}
}
}
}
}
}
else
{
lean_object* v_a_2322_; lean_object* v___x_2324_; uint8_t v_isShared_2325_; uint8_t v_isSharedCheck_2329_; 
lean_del_object(v___x_2280_);
lean_del_object(v___x_2181_);
lean_dec(v_snd_2179_);
lean_dec(v_now_2165_);
lean_dec_ref(v_b_2164_);
v_a_2322_ = lean_ctor_get(v___x_2285_, 0);
v_isSharedCheck_2329_ = !lean_is_exclusive(v___x_2285_);
if (v_isSharedCheck_2329_ == 0)
{
v___x_2324_ = v___x_2285_;
v_isShared_2325_ = v_isSharedCheck_2329_;
goto v_resetjp_2323_;
}
else
{
lean_inc(v_a_2322_);
lean_dec(v___x_2285_);
v___x_2324_ = lean_box(0);
v_isShared_2325_ = v_isSharedCheck_2329_;
goto v_resetjp_2323_;
}
v_resetjp_2323_:
{
lean_object* v___x_2327_; 
if (v_isShared_2325_ == 0)
{
v___x_2327_ = v___x_2324_;
goto v_reusejp_2326_;
}
else
{
lean_object* v_reuseFailAlloc_2328_; 
v_reuseFailAlloc_2328_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2328_, 0, v_a_2322_);
v___x_2327_ = v_reuseFailAlloc_2328_;
goto v_reusejp_2326_;
}
v_reusejp_2326_:
{
return v___x_2327_;
}
}
}
}
else
{
lean_object* v___x_2330_; uint8_t v___x_2331_; 
lean_del_object(v___x_2280_);
lean_del_object(v___x_2181_);
v___x_2330_ = lean_int_sub(v_now_2165_, v_first_2277_);
lean_dec(v_first_2277_);
v___x_2331_ = lean_int_dec_lt(v_unreferencedFor_2166_, v___x_2330_);
lean_dec(v___x_2330_);
if (v___x_2331_ == 0)
{
lean_object* v___x_2332_; 
lean_del_object(v___x_2275_);
v___x_2332_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2332_, 0, v___x_2210_);
lean_ctor_set(v___x_2332_, 1, v_snd_2179_);
v_a_2173_ = v___x_2332_;
goto v___jp_2172_;
}
else
{
lean_object* v_removeMark_2333_; lean_object* v_delete_2334_; lean_object* v___x_2335_; lean_object* v___x_2336_; lean_object* v___x_2337_; 
v_removeMark_2333_ = lean_ctor_get(v_b_2164_, 3);
v_delete_2334_ = lean_ctor_get(v_b_2164_, 4);
v___x_2335_ = ((lean_object*)(l_Lake_Usage_collect___lam__1___closed__0));
v___x_2336_ = lean_string_append(v___x_2335_, v_name_2184_);
lean_inc_ref(v_delete_2334_);
lean_inc(v_a_2183_);
v___x_2337_ = lean_apply_3(v_delete_2334_, v___x_2336_, v_a_2183_, lean_box(0));
if (lean_obj_tag(v___x_2337_) == 0)
{
lean_object* v_a_2338_; 
v_a_2338_ = lean_ctor_get(v___x_2337_, 0);
lean_inc(v_a_2338_);
lean_dec_ref_known(v___x_2337_, 1);
if (lean_obj_tag(v_a_2338_) == 0)
{
lean_object* v_a_2339_; lean_object* v___x_2340_; 
lean_dec(v_now_2165_);
lean_dec_ref(v_b_2164_);
v_a_2339_ = lean_ctor_get(v_a_2338_, 0);
lean_inc(v_a_2339_);
lean_dec_ref_known(v_a_2338_, 1);
v___x_2340_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__16___lam__0(v_a_2339_);
if (lean_obj_tag(v___x_2340_) == 0)
{
lean_object* v_a_2341_; lean_object* v___x_2343_; uint8_t v_isShared_2344_; uint8_t v_isSharedCheck_2352_; 
v_a_2341_ = lean_ctor_get(v___x_2340_, 0);
v_isSharedCheck_2352_ = !lean_is_exclusive(v___x_2340_);
if (v_isSharedCheck_2352_ == 0)
{
v___x_2343_ = v___x_2340_;
v_isShared_2344_ = v_isSharedCheck_2352_;
goto v_resetjp_2342_;
}
else
{
lean_inc(v_a_2341_);
lean_dec(v___x_2340_);
v___x_2343_ = lean_box(0);
v_isShared_2344_ = v_isSharedCheck_2352_;
goto v_resetjp_2342_;
}
v_resetjp_2342_:
{
lean_object* v___x_2346_; 
if (v_isShared_2276_ == 0)
{
lean_ctor_set(v___x_2275_, 0, v_a_2341_);
v___x_2346_ = v___x_2275_;
goto v_reusejp_2345_;
}
else
{
lean_object* v_reuseFailAlloc_2351_; 
v_reuseFailAlloc_2351_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2351_, 0, v_a_2341_);
v___x_2346_ = v_reuseFailAlloc_2351_;
goto v_reusejp_2345_;
}
v_reusejp_2345_:
{
lean_object* v___x_2347_; lean_object* v___x_2349_; 
v___x_2347_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2347_, 0, v___x_2346_);
lean_ctor_set(v___x_2347_, 1, v_snd_2179_);
if (v_isShared_2344_ == 0)
{
lean_ctor_set(v___x_2343_, 0, v___x_2347_);
v___x_2349_ = v___x_2343_;
goto v_reusejp_2348_;
}
else
{
lean_object* v_reuseFailAlloc_2350_; 
v_reuseFailAlloc_2350_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2350_, 0, v___x_2347_);
v___x_2349_ = v_reuseFailAlloc_2350_;
goto v_reusejp_2348_;
}
v_reusejp_2348_:
{
return v___x_2349_;
}
}
}
}
else
{
lean_object* v_a_2353_; lean_object* v___x_2355_; uint8_t v_isShared_2356_; uint8_t v_isSharedCheck_2360_; 
lean_del_object(v___x_2275_);
lean_dec(v_snd_2179_);
v_a_2353_ = lean_ctor_get(v___x_2340_, 0);
v_isSharedCheck_2360_ = !lean_is_exclusive(v___x_2340_);
if (v_isSharedCheck_2360_ == 0)
{
v___x_2355_ = v___x_2340_;
v_isShared_2356_ = v_isSharedCheck_2360_;
goto v_resetjp_2354_;
}
else
{
lean_inc(v_a_2353_);
lean_dec(v___x_2340_);
v___x_2355_ = lean_box(0);
v_isShared_2356_ = v_isSharedCheck_2360_;
goto v_resetjp_2354_;
}
v_resetjp_2354_:
{
lean_object* v___x_2358_; 
if (v_isShared_2356_ == 0)
{
v___x_2358_ = v___x_2355_;
goto v_reusejp_2357_;
}
else
{
lean_object* v_reuseFailAlloc_2359_; 
v_reuseFailAlloc_2359_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2359_, 0, v_a_2353_);
v___x_2358_ = v_reuseFailAlloc_2359_;
goto v_reusejp_2357_;
}
v_reusejp_2357_:
{
return v___x_2358_;
}
}
}
}
else
{
lean_object* v_a_2361_; uint8_t v___x_2362_; 
v_a_2361_ = lean_ctor_get(v_a_2338_, 0);
lean_inc(v_a_2361_);
lean_dec_ref_known(v_a_2338_, 1);
v___x_2362_ = lean_unbox(v_a_2361_);
lean_dec(v_a_2361_);
if (v___x_2362_ == 0)
{
lean_object* v_listed_2363_; lean_object* v_listedBytes_2364_; lean_object* v_referenced_2365_; lean_object* v_marked_2366_; lean_object* v_unmarked_2367_; lean_object* v_deleted_2368_; lean_object* v_freed_2369_; lean_object* v_kept_2370_; lean_object* v_manifestsDeleted_2371_; lean_object* v___x_2373_; uint8_t v_isShared_2374_; uint8_t v_isSharedCheck_2381_; 
lean_del_object(v___x_2275_);
v_listed_2363_ = lean_ctor_get(v_snd_2179_, 0);
v_listedBytes_2364_ = lean_ctor_get(v_snd_2179_, 1);
v_referenced_2365_ = lean_ctor_get(v_snd_2179_, 2);
v_marked_2366_ = lean_ctor_get(v_snd_2179_, 3);
v_unmarked_2367_ = lean_ctor_get(v_snd_2179_, 4);
v_deleted_2368_ = lean_ctor_get(v_snd_2179_, 5);
v_freed_2369_ = lean_ctor_get(v_snd_2179_, 6);
v_kept_2370_ = lean_ctor_get(v_snd_2179_, 7);
v_manifestsDeleted_2371_ = lean_ctor_get(v_snd_2179_, 8);
v_isSharedCheck_2381_ = !lean_is_exclusive(v_snd_2179_);
if (v_isSharedCheck_2381_ == 0)
{
v___x_2373_ = v_snd_2179_;
v_isShared_2374_ = v_isSharedCheck_2381_;
goto v_resetjp_2372_;
}
else
{
lean_inc(v_manifestsDeleted_2371_);
lean_inc(v_kept_2370_);
lean_inc(v_freed_2369_);
lean_inc(v_deleted_2368_);
lean_inc(v_unmarked_2367_);
lean_inc(v_marked_2366_);
lean_inc(v_referenced_2365_);
lean_inc(v_listedBytes_2364_);
lean_inc(v_listed_2363_);
lean_dec(v_snd_2179_);
v___x_2373_ = lean_box(0);
v_isShared_2374_ = v_isSharedCheck_2381_;
goto v_resetjp_2372_;
}
v_resetjp_2372_:
{
lean_object* v___x_2375_; lean_object* v___x_2376_; lean_object* v___x_2378_; 
v___x_2375_ = lean_unsigned_to_nat(1u);
v___x_2376_ = lean_nat_add(v_kept_2370_, v___x_2375_);
lean_dec(v_kept_2370_);
if (v_isShared_2374_ == 0)
{
lean_ctor_set(v___x_2373_, 7, v___x_2376_);
v___x_2378_ = v___x_2373_;
goto v_reusejp_2377_;
}
else
{
lean_object* v_reuseFailAlloc_2380_; 
v_reuseFailAlloc_2380_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_2380_, 0, v_listed_2363_);
lean_ctor_set(v_reuseFailAlloc_2380_, 1, v_listedBytes_2364_);
lean_ctor_set(v_reuseFailAlloc_2380_, 2, v_referenced_2365_);
lean_ctor_set(v_reuseFailAlloc_2380_, 3, v_marked_2366_);
lean_ctor_set(v_reuseFailAlloc_2380_, 4, v_unmarked_2367_);
lean_ctor_set(v_reuseFailAlloc_2380_, 5, v_deleted_2368_);
lean_ctor_set(v_reuseFailAlloc_2380_, 6, v_freed_2369_);
lean_ctor_set(v_reuseFailAlloc_2380_, 7, v___x_2376_);
lean_ctor_set(v_reuseFailAlloc_2380_, 8, v_manifestsDeleted_2371_);
v___x_2378_ = v_reuseFailAlloc_2380_;
goto v_reusejp_2377_;
}
v_reusejp_2377_:
{
lean_object* v___x_2379_; 
v___x_2379_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2379_, 0, v___x_2210_);
lean_ctor_set(v___x_2379_, 1, v___x_2378_);
v_a_2173_ = v___x_2379_;
goto v___jp_2172_;
}
}
}
else
{
lean_object* v___x_2382_; 
lean_inc_ref(v_removeMark_2333_);
lean_inc_ref(v_name_2184_);
v___x_2382_ = lean_apply_2(v_removeMark_2333_, v_name_2184_, lean_box(0));
if (lean_obj_tag(v___x_2382_) == 0)
{
lean_object* v_a_2383_; 
v_a_2383_ = lean_ctor_get(v___x_2382_, 0);
lean_inc(v_a_2383_);
lean_dec_ref_known(v___x_2382_, 1);
if (lean_obj_tag(v_a_2383_) == 0)
{
lean_object* v_a_2384_; lean_object* v___x_2385_; 
lean_dec(v_now_2165_);
lean_dec_ref(v_b_2164_);
v_a_2384_ = lean_ctor_get(v_a_2383_, 0);
lean_inc(v_a_2384_);
lean_dec_ref_known(v_a_2383_, 1);
v___x_2385_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__16___lam__0(v_a_2384_);
if (lean_obj_tag(v___x_2385_) == 0)
{
lean_object* v_a_2386_; lean_object* v___x_2388_; uint8_t v_isShared_2389_; uint8_t v_isSharedCheck_2397_; 
v_a_2386_ = lean_ctor_get(v___x_2385_, 0);
v_isSharedCheck_2397_ = !lean_is_exclusive(v___x_2385_);
if (v_isSharedCheck_2397_ == 0)
{
v___x_2388_ = v___x_2385_;
v_isShared_2389_ = v_isSharedCheck_2397_;
goto v_resetjp_2387_;
}
else
{
lean_inc(v_a_2386_);
lean_dec(v___x_2385_);
v___x_2388_ = lean_box(0);
v_isShared_2389_ = v_isSharedCheck_2397_;
goto v_resetjp_2387_;
}
v_resetjp_2387_:
{
lean_object* v___x_2391_; 
if (v_isShared_2276_ == 0)
{
lean_ctor_set(v___x_2275_, 0, v_a_2386_);
v___x_2391_ = v___x_2275_;
goto v_reusejp_2390_;
}
else
{
lean_object* v_reuseFailAlloc_2396_; 
v_reuseFailAlloc_2396_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2396_, 0, v_a_2386_);
v___x_2391_ = v_reuseFailAlloc_2396_;
goto v_reusejp_2390_;
}
v_reusejp_2390_:
{
lean_object* v___x_2392_; lean_object* v___x_2394_; 
v___x_2392_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2392_, 0, v___x_2391_);
lean_ctor_set(v___x_2392_, 1, v_snd_2179_);
if (v_isShared_2389_ == 0)
{
lean_ctor_set(v___x_2388_, 0, v___x_2392_);
v___x_2394_ = v___x_2388_;
goto v_reusejp_2393_;
}
else
{
lean_object* v_reuseFailAlloc_2395_; 
v_reuseFailAlloc_2395_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2395_, 0, v___x_2392_);
v___x_2394_ = v_reuseFailAlloc_2395_;
goto v_reusejp_2393_;
}
v_reusejp_2393_:
{
return v___x_2394_;
}
}
}
}
else
{
lean_object* v_a_2398_; lean_object* v___x_2400_; uint8_t v_isShared_2401_; uint8_t v_isSharedCheck_2405_; 
lean_del_object(v___x_2275_);
lean_dec(v_snd_2179_);
v_a_2398_ = lean_ctor_get(v___x_2385_, 0);
v_isSharedCheck_2405_ = !lean_is_exclusive(v___x_2385_);
if (v_isSharedCheck_2405_ == 0)
{
v___x_2400_ = v___x_2385_;
v_isShared_2401_ = v_isSharedCheck_2405_;
goto v_resetjp_2399_;
}
else
{
lean_inc(v_a_2398_);
lean_dec(v___x_2385_);
v___x_2400_ = lean_box(0);
v_isShared_2401_ = v_isSharedCheck_2405_;
goto v_resetjp_2399_;
}
v_resetjp_2399_:
{
lean_object* v___x_2403_; 
if (v_isShared_2401_ == 0)
{
v___x_2403_ = v___x_2400_;
goto v_reusejp_2402_;
}
else
{
lean_object* v_reuseFailAlloc_2404_; 
v_reuseFailAlloc_2404_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2404_, 0, v_a_2398_);
v___x_2403_ = v_reuseFailAlloc_2404_;
goto v_reusejp_2402_;
}
v_reusejp_2402_:
{
return v___x_2403_;
}
}
}
}
else
{
lean_object* v_listed_2406_; lean_object* v_listedBytes_2407_; lean_object* v_referenced_2408_; lean_object* v_marked_2409_; lean_object* v_unmarked_2410_; lean_object* v_deleted_2411_; lean_object* v_freed_2412_; lean_object* v_kept_2413_; lean_object* v_manifestsDeleted_2414_; lean_object* v___x_2416_; uint8_t v_isShared_2417_; uint8_t v_isSharedCheck_2425_; 
lean_dec(v_a_2383_);
lean_del_object(v___x_2275_);
v_listed_2406_ = lean_ctor_get(v_snd_2179_, 0);
v_listedBytes_2407_ = lean_ctor_get(v_snd_2179_, 1);
v_referenced_2408_ = lean_ctor_get(v_snd_2179_, 2);
v_marked_2409_ = lean_ctor_get(v_snd_2179_, 3);
v_unmarked_2410_ = lean_ctor_get(v_snd_2179_, 4);
v_deleted_2411_ = lean_ctor_get(v_snd_2179_, 5);
v_freed_2412_ = lean_ctor_get(v_snd_2179_, 6);
v_kept_2413_ = lean_ctor_get(v_snd_2179_, 7);
v_manifestsDeleted_2414_ = lean_ctor_get(v_snd_2179_, 8);
v_isSharedCheck_2425_ = !lean_is_exclusive(v_snd_2179_);
if (v_isSharedCheck_2425_ == 0)
{
v___x_2416_ = v_snd_2179_;
v_isShared_2417_ = v_isSharedCheck_2425_;
goto v_resetjp_2415_;
}
else
{
lean_inc(v_manifestsDeleted_2414_);
lean_inc(v_kept_2413_);
lean_inc(v_freed_2412_);
lean_inc(v_deleted_2411_);
lean_inc(v_unmarked_2410_);
lean_inc(v_marked_2409_);
lean_inc(v_referenced_2408_);
lean_inc(v_listedBytes_2407_);
lean_inc(v_listed_2406_);
lean_dec(v_snd_2179_);
v___x_2416_ = lean_box(0);
v_isShared_2417_ = v_isSharedCheck_2425_;
goto v_resetjp_2415_;
}
v_resetjp_2415_:
{
lean_object* v___x_2418_; lean_object* v___x_2419_; lean_object* v___x_2420_; lean_object* v___x_2422_; 
v___x_2418_ = lean_unsigned_to_nat(1u);
v___x_2419_ = lean_nat_add(v_deleted_2411_, v___x_2418_);
lean_dec(v_deleted_2411_);
v___x_2420_ = lean_nat_add(v_freed_2412_, v_size_2186_);
lean_dec(v_freed_2412_);
if (v_isShared_2417_ == 0)
{
lean_ctor_set(v___x_2416_, 6, v___x_2420_);
lean_ctor_set(v___x_2416_, 5, v___x_2419_);
v___x_2422_ = v___x_2416_;
goto v_reusejp_2421_;
}
else
{
lean_object* v_reuseFailAlloc_2424_; 
v_reuseFailAlloc_2424_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_2424_, 0, v_listed_2406_);
lean_ctor_set(v_reuseFailAlloc_2424_, 1, v_listedBytes_2407_);
lean_ctor_set(v_reuseFailAlloc_2424_, 2, v_referenced_2408_);
lean_ctor_set(v_reuseFailAlloc_2424_, 3, v_marked_2409_);
lean_ctor_set(v_reuseFailAlloc_2424_, 4, v_unmarked_2410_);
lean_ctor_set(v_reuseFailAlloc_2424_, 5, v___x_2419_);
lean_ctor_set(v_reuseFailAlloc_2424_, 6, v___x_2420_);
lean_ctor_set(v_reuseFailAlloc_2424_, 7, v_kept_2413_);
lean_ctor_set(v_reuseFailAlloc_2424_, 8, v_manifestsDeleted_2414_);
v___x_2422_ = v_reuseFailAlloc_2424_;
goto v_reusejp_2421_;
}
v_reusejp_2421_:
{
lean_object* v___x_2423_; 
v___x_2423_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2423_, 0, v___x_2210_);
lean_ctor_set(v___x_2423_, 1, v___x_2422_);
v_a_2173_ = v___x_2423_;
goto v___jp_2172_;
}
}
}
}
else
{
lean_object* v_a_2426_; lean_object* v___x_2428_; uint8_t v_isShared_2429_; uint8_t v_isSharedCheck_2433_; 
lean_del_object(v___x_2275_);
lean_dec(v_snd_2179_);
lean_dec(v_now_2165_);
lean_dec_ref(v_b_2164_);
v_a_2426_ = lean_ctor_get(v___x_2382_, 0);
v_isSharedCheck_2433_ = !lean_is_exclusive(v___x_2382_);
if (v_isSharedCheck_2433_ == 0)
{
v___x_2428_ = v___x_2382_;
v_isShared_2429_ = v_isSharedCheck_2433_;
goto v_resetjp_2427_;
}
else
{
lean_inc(v_a_2426_);
lean_dec(v___x_2382_);
v___x_2428_ = lean_box(0);
v_isShared_2429_ = v_isSharedCheck_2433_;
goto v_resetjp_2427_;
}
v_resetjp_2427_:
{
lean_object* v___x_2431_; 
if (v_isShared_2429_ == 0)
{
v___x_2431_ = v___x_2428_;
goto v_reusejp_2430_;
}
else
{
lean_object* v_reuseFailAlloc_2432_; 
v_reuseFailAlloc_2432_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2432_, 0, v_a_2426_);
v___x_2431_ = v_reuseFailAlloc_2432_;
goto v_reusejp_2430_;
}
v_reusejp_2430_:
{
return v___x_2431_;
}
}
}
}
}
}
else
{
lean_object* v_a_2434_; lean_object* v___x_2436_; uint8_t v_isShared_2437_; uint8_t v_isSharedCheck_2441_; 
lean_del_object(v___x_2275_);
lean_dec(v_snd_2179_);
lean_dec(v_now_2165_);
lean_dec_ref(v_b_2164_);
v_a_2434_ = lean_ctor_get(v___x_2337_, 0);
v_isSharedCheck_2441_ = !lean_is_exclusive(v___x_2337_);
if (v_isSharedCheck_2441_ == 0)
{
v___x_2436_ = v___x_2337_;
v_isShared_2437_ = v_isSharedCheck_2441_;
goto v_resetjp_2435_;
}
else
{
lean_inc(v_a_2434_);
lean_dec(v___x_2337_);
v___x_2436_ = lean_box(0);
v_isShared_2437_ = v_isSharedCheck_2441_;
goto v_resetjp_2435_;
}
v_resetjp_2435_:
{
lean_object* v___x_2439_; 
if (v_isShared_2437_ == 0)
{
v___x_2439_ = v___x_2436_;
goto v_reusejp_2438_;
}
else
{
lean_object* v_reuseFailAlloc_2440_; 
v_reuseFailAlloc_2440_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2440_, 0, v_a_2434_);
v___x_2439_ = v_reuseFailAlloc_2440_;
goto v_reusejp_2438_;
}
v_reusejp_2438_:
{
return v___x_2439_;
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
lean_object* v_listed_2444_; lean_object* v_listedBytes_2445_; lean_object* v_referenced_2446_; lean_object* v_marked_2447_; lean_object* v_unmarked_2448_; lean_object* v_deleted_2449_; lean_object* v_freed_2450_; lean_object* v_kept_2451_; lean_object* v_manifestsDeleted_2452_; lean_object* v___x_2454_; uint8_t v_isShared_2455_; uint8_t v_isSharedCheck_2501_; 
lean_del_object(v___x_2181_);
v_listed_2444_ = lean_ctor_get(v_snd_2179_, 0);
v_listedBytes_2445_ = lean_ctor_get(v_snd_2179_, 1);
v_referenced_2446_ = lean_ctor_get(v_snd_2179_, 2);
v_marked_2447_ = lean_ctor_get(v_snd_2179_, 3);
v_unmarked_2448_ = lean_ctor_get(v_snd_2179_, 4);
v_deleted_2449_ = lean_ctor_get(v_snd_2179_, 5);
v_freed_2450_ = lean_ctor_get(v_snd_2179_, 6);
v_kept_2451_ = lean_ctor_get(v_snd_2179_, 7);
v_manifestsDeleted_2452_ = lean_ctor_get(v_snd_2179_, 8);
v_isSharedCheck_2501_ = !lean_is_exclusive(v_snd_2179_);
if (v_isSharedCheck_2501_ == 0)
{
v___x_2454_ = v_snd_2179_;
v_isShared_2455_ = v_isSharedCheck_2501_;
goto v_resetjp_2453_;
}
else
{
lean_inc(v_manifestsDeleted_2452_);
lean_inc(v_kept_2451_);
lean_inc(v_freed_2450_);
lean_inc(v_deleted_2449_);
lean_inc(v_unmarked_2448_);
lean_inc(v_marked_2447_);
lean_inc(v_referenced_2446_);
lean_inc(v_listedBytes_2445_);
lean_inc(v_listed_2444_);
lean_dec(v_snd_2179_);
v___x_2454_ = lean_box(0);
v_isShared_2455_ = v_isSharedCheck_2501_;
goto v_resetjp_2453_;
}
v_resetjp_2453_:
{
lean_object* v___x_2456_; lean_object* v___x_2457_; lean_object* v___x_2459_; 
v___x_2456_ = lean_unsigned_to_nat(1u);
v___x_2457_ = lean_nat_add(v_referenced_2446_, v___x_2456_);
lean_dec(v_referenced_2446_);
lean_inc(v_manifestsDeleted_2452_);
lean_inc(v_kept_2451_);
lean_inc(v_freed_2450_);
lean_inc(v_deleted_2449_);
lean_inc(v_unmarked_2448_);
lean_inc(v_marked_2447_);
lean_inc(v___x_2457_);
lean_inc(v_listedBytes_2445_);
lean_inc(v_listed_2444_);
if (v_isShared_2455_ == 0)
{
lean_ctor_set(v___x_2454_, 2, v___x_2457_);
v___x_2459_ = v___x_2454_;
goto v_reusejp_2458_;
}
else
{
lean_object* v_reuseFailAlloc_2500_; 
v_reuseFailAlloc_2500_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_2500_, 0, v_listed_2444_);
lean_ctor_set(v_reuseFailAlloc_2500_, 1, v_listedBytes_2445_);
lean_ctor_set(v_reuseFailAlloc_2500_, 2, v___x_2457_);
lean_ctor_set(v_reuseFailAlloc_2500_, 3, v_marked_2447_);
lean_ctor_set(v_reuseFailAlloc_2500_, 4, v_unmarked_2448_);
lean_ctor_set(v_reuseFailAlloc_2500_, 5, v_deleted_2449_);
lean_ctor_set(v_reuseFailAlloc_2500_, 6, v_freed_2450_);
lean_ctor_set(v_reuseFailAlloc_2500_, 7, v_kept_2451_);
lean_ctor_set(v_reuseFailAlloc_2500_, 8, v_manifestsDeleted_2452_);
v___x_2459_ = v_reuseFailAlloc_2500_;
goto v_reusejp_2458_;
}
v_reusejp_2458_:
{
if (lean_obj_tag(v___x_2214_) == 0)
{
lean_dec(v___x_2457_);
lean_dec(v_manifestsDeleted_2452_);
lean_dec(v_kept_2451_);
lean_dec(v_freed_2450_);
lean_dec(v_deleted_2449_);
lean_dec(v_unmarked_2448_);
lean_dec(v_marked_2447_);
lean_dec(v_listedBytes_2445_);
lean_dec(v_listed_2444_);
v_r_2212_ = v___x_2459_;
goto v___jp_2211_;
}
else
{
lean_object* v___x_2461_; uint8_t v_isShared_2462_; uint8_t v_isSharedCheck_2498_; 
v_isSharedCheck_2498_ = !lean_is_exclusive(v___x_2214_);
if (v_isSharedCheck_2498_ == 0)
{
lean_object* v_unused_2499_; 
v_unused_2499_ = lean_ctor_get(v___x_2214_, 0);
lean_dec(v_unused_2499_);
v___x_2461_ = v___x_2214_;
v_isShared_2462_ = v_isSharedCheck_2498_;
goto v_resetjp_2460_;
}
else
{
lean_dec(v___x_2214_);
v___x_2461_ = lean_box(0);
v_isShared_2462_ = v_isSharedCheck_2498_;
goto v_resetjp_2460_;
}
v_resetjp_2460_:
{
lean_object* v_removeMark_2463_; lean_object* v___x_2464_; 
v_removeMark_2463_ = lean_ctor_get(v_b_2164_, 3);
lean_inc_ref(v_removeMark_2463_);
lean_inc_ref(v_name_2184_);
v___x_2464_ = lean_apply_2(v_removeMark_2463_, v_name_2184_, lean_box(0));
if (lean_obj_tag(v___x_2464_) == 0)
{
lean_object* v_a_2465_; 
v_a_2465_ = lean_ctor_get(v___x_2464_, 0);
lean_inc(v_a_2465_);
lean_dec_ref_known(v___x_2464_, 1);
if (lean_obj_tag(v_a_2465_) == 0)
{
lean_object* v_a_2466_; lean_object* v___x_2467_; 
lean_dec(v___x_2457_);
lean_dec(v_manifestsDeleted_2452_);
lean_dec(v_kept_2451_);
lean_dec(v_freed_2450_);
lean_dec(v_deleted_2449_);
lean_dec(v_unmarked_2448_);
lean_dec(v_marked_2447_);
lean_dec(v_listedBytes_2445_);
lean_dec(v_listed_2444_);
lean_dec(v_now_2165_);
lean_dec_ref(v_b_2164_);
v_a_2466_ = lean_ctor_get(v_a_2465_, 0);
lean_inc(v_a_2466_);
lean_dec_ref_known(v_a_2465_, 1);
v___x_2467_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__16___lam__0(v_a_2466_);
if (lean_obj_tag(v___x_2467_) == 0)
{
lean_object* v_a_2468_; lean_object* v___x_2470_; uint8_t v_isShared_2471_; uint8_t v_isSharedCheck_2479_; 
v_a_2468_ = lean_ctor_get(v___x_2467_, 0);
v_isSharedCheck_2479_ = !lean_is_exclusive(v___x_2467_);
if (v_isSharedCheck_2479_ == 0)
{
v___x_2470_ = v___x_2467_;
v_isShared_2471_ = v_isSharedCheck_2479_;
goto v_resetjp_2469_;
}
else
{
lean_inc(v_a_2468_);
lean_dec(v___x_2467_);
v___x_2470_ = lean_box(0);
v_isShared_2471_ = v_isSharedCheck_2479_;
goto v_resetjp_2469_;
}
v_resetjp_2469_:
{
lean_object* v___x_2473_; 
if (v_isShared_2462_ == 0)
{
lean_ctor_set(v___x_2461_, 0, v_a_2468_);
v___x_2473_ = v___x_2461_;
goto v_reusejp_2472_;
}
else
{
lean_object* v_reuseFailAlloc_2478_; 
v_reuseFailAlloc_2478_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2478_, 0, v_a_2468_);
v___x_2473_ = v_reuseFailAlloc_2478_;
goto v_reusejp_2472_;
}
v_reusejp_2472_:
{
lean_object* v___x_2474_; lean_object* v___x_2476_; 
v___x_2474_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2474_, 0, v___x_2473_);
lean_ctor_set(v___x_2474_, 1, v___x_2459_);
if (v_isShared_2471_ == 0)
{
lean_ctor_set(v___x_2470_, 0, v___x_2474_);
v___x_2476_ = v___x_2470_;
goto v_reusejp_2475_;
}
else
{
lean_object* v_reuseFailAlloc_2477_; 
v_reuseFailAlloc_2477_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2477_, 0, v___x_2474_);
v___x_2476_ = v_reuseFailAlloc_2477_;
goto v_reusejp_2475_;
}
v_reusejp_2475_:
{
return v___x_2476_;
}
}
}
}
else
{
lean_object* v_a_2480_; lean_object* v___x_2482_; uint8_t v_isShared_2483_; uint8_t v_isSharedCheck_2487_; 
lean_del_object(v___x_2461_);
lean_dec_ref(v___x_2459_);
v_a_2480_ = lean_ctor_get(v___x_2467_, 0);
v_isSharedCheck_2487_ = !lean_is_exclusive(v___x_2467_);
if (v_isSharedCheck_2487_ == 0)
{
v___x_2482_ = v___x_2467_;
v_isShared_2483_ = v_isSharedCheck_2487_;
goto v_resetjp_2481_;
}
else
{
lean_inc(v_a_2480_);
lean_dec(v___x_2467_);
v___x_2482_ = lean_box(0);
v_isShared_2483_ = v_isSharedCheck_2487_;
goto v_resetjp_2481_;
}
v_resetjp_2481_:
{
lean_object* v___x_2485_; 
if (v_isShared_2483_ == 0)
{
v___x_2485_ = v___x_2482_;
goto v_reusejp_2484_;
}
else
{
lean_object* v_reuseFailAlloc_2486_; 
v_reuseFailAlloc_2486_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2486_, 0, v_a_2480_);
v___x_2485_ = v_reuseFailAlloc_2486_;
goto v_reusejp_2484_;
}
v_reusejp_2484_:
{
return v___x_2485_;
}
}
}
}
else
{
lean_object* v___x_2488_; lean_object* v___x_2489_; 
lean_dec(v_a_2465_);
lean_del_object(v___x_2461_);
lean_dec_ref(v___x_2459_);
v___x_2488_ = lean_nat_add(v_unmarked_2448_, v___x_2456_);
lean_dec(v_unmarked_2448_);
v___x_2489_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v___x_2489_, 0, v_listed_2444_);
lean_ctor_set(v___x_2489_, 1, v_listedBytes_2445_);
lean_ctor_set(v___x_2489_, 2, v___x_2457_);
lean_ctor_set(v___x_2489_, 3, v_marked_2447_);
lean_ctor_set(v___x_2489_, 4, v___x_2488_);
lean_ctor_set(v___x_2489_, 5, v_deleted_2449_);
lean_ctor_set(v___x_2489_, 6, v_freed_2450_);
lean_ctor_set(v___x_2489_, 7, v_kept_2451_);
lean_ctor_set(v___x_2489_, 8, v_manifestsDeleted_2452_);
v_r_2212_ = v___x_2489_;
goto v___jp_2211_;
}
}
else
{
lean_object* v_a_2490_; lean_object* v___x_2492_; uint8_t v_isShared_2493_; uint8_t v_isSharedCheck_2497_; 
lean_del_object(v___x_2461_);
lean_dec_ref(v___x_2459_);
lean_dec(v___x_2457_);
lean_dec(v_manifestsDeleted_2452_);
lean_dec(v_kept_2451_);
lean_dec(v_freed_2450_);
lean_dec(v_deleted_2449_);
lean_dec(v_unmarked_2448_);
lean_dec(v_marked_2447_);
lean_dec(v_listedBytes_2445_);
lean_dec(v_listed_2444_);
lean_dec(v_now_2165_);
lean_dec_ref(v_b_2164_);
v_a_2490_ = lean_ctor_get(v___x_2464_, 0);
v_isSharedCheck_2497_ = !lean_is_exclusive(v___x_2464_);
if (v_isSharedCheck_2497_ == 0)
{
v___x_2492_ = v___x_2464_;
v_isShared_2493_ = v_isSharedCheck_2497_;
goto v_resetjp_2491_;
}
else
{
lean_inc(v_a_2490_);
lean_dec(v___x_2464_);
v___x_2492_ = lean_box(0);
v_isShared_2493_ = v_isSharedCheck_2497_;
goto v_resetjp_2491_;
}
v_resetjp_2491_:
{
lean_object* v___x_2495_; 
if (v_isShared_2493_ == 0)
{
v___x_2495_ = v___x_2492_;
goto v_reusejp_2494_;
}
else
{
lean_object* v_reuseFailAlloc_2496_; 
v_reuseFailAlloc_2496_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2496_, 0, v_a_2490_);
v___x_2495_ = v_reuseFailAlloc_2496_;
goto v_reusejp_2494_;
}
v_reusejp_2494_:
{
return v___x_2495_;
}
}
}
}
}
}
}
}
v___jp_2187_:
{
lean_object* v___x_2189_; 
v___x_2189_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__16___lam__0(v_e_2188_);
if (lean_obj_tag(v___x_2189_) == 0)
{
lean_object* v_a_2190_; lean_object* v___x_2192_; uint8_t v_isShared_2193_; uint8_t v_isSharedCheck_2201_; 
v_a_2190_ = lean_ctor_get(v___x_2189_, 0);
v_isSharedCheck_2201_ = !lean_is_exclusive(v___x_2189_);
if (v_isSharedCheck_2201_ == 0)
{
v___x_2192_ = v___x_2189_;
v_isShared_2193_ = v_isSharedCheck_2201_;
goto v_resetjp_2191_;
}
else
{
lean_inc(v_a_2190_);
lean_dec(v___x_2189_);
v___x_2192_ = lean_box(0);
v_isShared_2193_ = v_isSharedCheck_2201_;
goto v_resetjp_2191_;
}
v_resetjp_2191_:
{
lean_object* v___x_2194_; lean_object* v___x_2196_; 
v___x_2194_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2194_, 0, v_a_2190_);
if (v_isShared_2182_ == 0)
{
lean_ctor_set(v___x_2181_, 0, v___x_2194_);
v___x_2196_ = v___x_2181_;
goto v_reusejp_2195_;
}
else
{
lean_object* v_reuseFailAlloc_2200_; 
v_reuseFailAlloc_2200_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2200_, 0, v___x_2194_);
lean_ctor_set(v_reuseFailAlloc_2200_, 1, v_snd_2179_);
v___x_2196_ = v_reuseFailAlloc_2200_;
goto v_reusejp_2195_;
}
v_reusejp_2195_:
{
lean_object* v___x_2198_; 
if (v_isShared_2193_ == 0)
{
lean_ctor_set(v___x_2192_, 0, v___x_2196_);
v___x_2198_ = v___x_2192_;
goto v_reusejp_2197_;
}
else
{
lean_object* v_reuseFailAlloc_2199_; 
v_reuseFailAlloc_2199_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2199_, 0, v___x_2196_);
v___x_2198_ = v_reuseFailAlloc_2199_;
goto v_reusejp_2197_;
}
v_reusejp_2197_:
{
return v___x_2198_;
}
}
}
}
else
{
lean_object* v_a_2202_; lean_object* v___x_2204_; uint8_t v_isShared_2205_; uint8_t v_isSharedCheck_2209_; 
lean_del_object(v___x_2181_);
lean_dec(v_snd_2179_);
v_a_2202_ = lean_ctor_get(v___x_2189_, 0);
v_isSharedCheck_2209_ = !lean_is_exclusive(v___x_2189_);
if (v_isSharedCheck_2209_ == 0)
{
v___x_2204_ = v___x_2189_;
v_isShared_2205_ = v_isSharedCheck_2209_;
goto v_resetjp_2203_;
}
else
{
lean_inc(v_a_2202_);
lean_dec(v___x_2189_);
v___x_2204_ = lean_box(0);
v_isShared_2205_ = v_isSharedCheck_2209_;
goto v_resetjp_2203_;
}
v_resetjp_2203_:
{
lean_object* v___x_2207_; 
if (v_isShared_2205_ == 0)
{
v___x_2207_ = v___x_2204_;
goto v_reusejp_2206_;
}
else
{
lean_object* v_reuseFailAlloc_2208_; 
v_reuseFailAlloc_2208_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2208_, 0, v_a_2202_);
v___x_2207_ = v_reuseFailAlloc_2208_;
goto v_reusejp_2206_;
}
v_reusejp_2206_:
{
return v___x_2207_;
}
}
}
}
v___jp_2211_:
{
lean_object* v___x_2213_; 
v___x_2213_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2213_, 0, v___x_2210_);
lean_ctor_set(v___x_2213_, 1, v_r_2212_);
v_a_2173_ = v___x_2213_;
goto v___jp_2172_;
}
}
}
v___jp_2172_:
{
size_t v___x_2174_; size_t v___x_2175_; 
v___x_2174_ = ((size_t)1ULL);
v___x_2175_ = lean_usize_add(v_i_2169_, v___x_2174_);
v_i_2169_ = v___x_2175_;
v_b_2170_ = v_a_2173_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__16___boxed(lean_object* v_a_2504_, lean_object* v___x_2505_, lean_object* v_b_2506_, lean_object* v_now_2507_, lean_object* v_unreferencedFor_2508_, lean_object* v_as_2509_, lean_object* v_sz_2510_, lean_object* v_i_2511_, lean_object* v_b_2512_, lean_object* v___y_2513_){
_start:
{
size_t v_sz_boxed_2514_; size_t v_i_boxed_2515_; lean_object* v_res_2516_; 
v_sz_boxed_2514_ = lean_unbox_usize(v_sz_2510_);
lean_dec(v_sz_2510_);
v_i_boxed_2515_ = lean_unbox_usize(v_i_2511_);
lean_dec(v_i_2511_);
v_res_2516_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__16(v_a_2504_, v___x_2505_, v_b_2506_, v_now_2507_, v_unreferencedFor_2508_, v_as_2509_, v_sz_boxed_2514_, v_i_boxed_2515_, v_b_2512_);
lean_dec_ref(v_as_2509_);
lean_dec(v_unreferencedFor_2508_);
lean_dec_ref(v___x_2505_);
lean_dec_ref(v_a_2504_);
return v_res_2516_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__2(lean_object* v_as_2517_, size_t v_sz_2518_, size_t v_i_2519_, lean_object* v_b_2520_){
_start:
{
uint8_t v___x_2522_; 
v___x_2522_ = lean_usize_dec_lt(v_i_2519_, v_sz_2518_);
if (v___x_2522_ == 0)
{
lean_object* v___x_2523_; 
v___x_2523_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2523_, 0, v_b_2520_);
return v___x_2523_;
}
else
{
lean_object* v_a_2524_; lean_object* v___x_2525_; lean_object* v___x_2526_; size_t v___x_2527_; size_t v___x_2528_; 
v_a_2524_ = lean_array_uget_borrowed(v_as_2517_, v_i_2519_);
v___x_2525_ = lean_box(0);
lean_inc(v_a_2524_);
v___x_2526_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_collect_spec__0___redArg(v_b_2520_, v_a_2524_, v___x_2525_);
v___x_2527_ = ((size_t)1ULL);
v___x_2528_ = lean_usize_add(v_i_2519_, v___x_2527_);
v_i_2519_ = v___x_2528_;
v_b_2520_ = v___x_2526_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__2___boxed(lean_object* v_as_2530_, lean_object* v_sz_2531_, lean_object* v_i_2532_, lean_object* v_b_2533_, lean_object* v___y_2534_){
_start:
{
size_t v_sz_boxed_2535_; size_t v_i_boxed_2536_; lean_object* v_res_2537_; 
v_sz_boxed_2535_ = lean_unbox_usize(v_sz_2531_);
lean_dec(v_sz_2531_);
v_i_boxed_2536_ = lean_unbox_usize(v_i_2532_);
lean_dec(v_i_2532_);
v_res_2537_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__2(v_as_2530_, v_sz_boxed_2535_, v_i_boxed_2536_, v_b_2533_);
lean_dec_ref(v_as_2530_);
return v_res_2537_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__13(lean_object* v_as_2540_, size_t v_sz_2541_, size_t v_i_2542_, lean_object* v_b_2543_){
_start:
{
uint8_t v___x_2545_; 
v___x_2545_ = lean_usize_dec_lt(v_i_2542_, v_sz_2541_);
if (v___x_2545_ == 0)
{
lean_object* v___x_2546_; 
v___x_2546_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2546_, 0, v_b_2543_);
return v___x_2546_;
}
else
{
lean_object* v_a_2547_; lean_object* v_fst_2548_; lean_object* v_snd_2549_; 
v_a_2547_ = lean_array_uget_borrowed(v_as_2540_, v_i_2542_);
v_fst_2548_ = lean_ctor_get(v_a_2547_, 0);
v_snd_2549_ = lean_ctor_get(v_a_2547_, 1);
lean_inc(v_snd_2549_);
if (lean_obj_tag(v_snd_2549_) == 0)
{
lean_object* v_snd_2550_; lean_object* v_snd_2551_; lean_object* v___x_2553_; uint8_t v_isShared_2554_; uint8_t v_isSharedCheck_2569_; 
v_snd_2550_ = lean_ctor_get(v_fst_2548_, 1);
v_snd_2551_ = lean_ctor_get(v_b_2543_, 1);
v_isSharedCheck_2569_ = !lean_is_exclusive(v_b_2543_);
if (v_isSharedCheck_2569_ == 0)
{
lean_object* v_unused_2570_; 
v_unused_2570_ = lean_ctor_get(v_b_2543_, 0);
lean_dec(v_unused_2570_);
v___x_2553_ = v_b_2543_;
v_isShared_2554_ = v_isSharedCheck_2569_;
goto v_resetjp_2552_;
}
else
{
lean_inc(v_snd_2551_);
lean_dec(v_b_2543_);
v___x_2553_ = lean_box(0);
v_isShared_2554_ = v_isSharedCheck_2569_;
goto v_resetjp_2552_;
}
v_resetjp_2552_:
{
lean_object* v_a_2555_; lean_object* v___x_2557_; uint8_t v_isShared_2558_; uint8_t v_isSharedCheck_2568_; 
v_a_2555_ = lean_ctor_get(v_snd_2549_, 0);
v_isSharedCheck_2568_ = !lean_is_exclusive(v_snd_2549_);
if (v_isSharedCheck_2568_ == 0)
{
v___x_2557_ = v_snd_2549_;
v_isShared_2558_ = v_isSharedCheck_2568_;
goto v_resetjp_2556_;
}
else
{
lean_inc(v_a_2555_);
lean_dec(v_snd_2549_);
v___x_2557_ = lean_box(0);
v_isShared_2558_ = v_isSharedCheck_2568_;
goto v_resetjp_2556_;
}
v_resetjp_2556_:
{
lean_object* v___x_2559_; lean_object* v___x_2561_; 
lean_inc(v_snd_2550_);
v___x_2559_ = lean_apply_1(v_snd_2550_, v_a_2555_);
if (v_isShared_2558_ == 0)
{
lean_ctor_set(v___x_2557_, 0, v___x_2559_);
v___x_2561_ = v___x_2557_;
goto v_reusejp_2560_;
}
else
{
lean_object* v_reuseFailAlloc_2567_; 
v_reuseFailAlloc_2567_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2567_, 0, v___x_2559_);
v___x_2561_ = v_reuseFailAlloc_2567_;
goto v_reusejp_2560_;
}
v_reusejp_2560_:
{
lean_object* v___x_2562_; lean_object* v___x_2564_; 
v___x_2562_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2562_, 0, v___x_2561_);
if (v_isShared_2554_ == 0)
{
lean_ctor_set(v___x_2553_, 0, v___x_2562_);
v___x_2564_ = v___x_2553_;
goto v_reusejp_2563_;
}
else
{
lean_object* v_reuseFailAlloc_2566_; 
v_reuseFailAlloc_2566_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2566_, 0, v___x_2562_);
lean_ctor_set(v_reuseFailAlloc_2566_, 1, v_snd_2551_);
v___x_2564_ = v_reuseFailAlloc_2566_;
goto v_reusejp_2563_;
}
v_reusejp_2563_:
{
lean_object* v___x_2565_; 
v___x_2565_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2565_, 0, v___x_2564_);
return v___x_2565_;
}
}
}
}
}
else
{
lean_object* v_a_2571_; lean_object* v___x_2573_; uint8_t v_isShared_2574_; uint8_t v_isSharedCheck_2652_; 
v_a_2571_ = lean_ctor_get(v_snd_2549_, 0);
v_isSharedCheck_2652_ = !lean_is_exclusive(v_snd_2549_);
if (v_isSharedCheck_2652_ == 0)
{
v___x_2573_ = v_snd_2549_;
v_isShared_2574_ = v_isSharedCheck_2652_;
goto v_resetjp_2572_;
}
else
{
lean_inc(v_a_2571_);
lean_dec(v_snd_2549_);
v___x_2573_ = lean_box(0);
v_isShared_2574_ = v_isSharedCheck_2652_;
goto v_resetjp_2572_;
}
v_resetjp_2572_:
{
if (lean_obj_tag(v_a_2571_) == 0)
{
lean_object* v_snd_2575_; lean_object* v_snd_2576_; lean_object* v___x_2578_; uint8_t v_isShared_2579_; uint8_t v_isSharedCheck_2590_; 
v_snd_2575_ = lean_ctor_get(v_fst_2548_, 1);
v_snd_2576_ = lean_ctor_get(v_b_2543_, 1);
v_isSharedCheck_2590_ = !lean_is_exclusive(v_b_2543_);
if (v_isSharedCheck_2590_ == 0)
{
lean_object* v_unused_2591_; 
v_unused_2591_ = lean_ctor_get(v_b_2543_, 0);
lean_dec(v_unused_2591_);
v___x_2578_ = v_b_2543_;
v_isShared_2579_ = v_isSharedCheck_2590_;
goto v_resetjp_2577_;
}
else
{
lean_inc(v_snd_2576_);
lean_dec(v_b_2543_);
v___x_2578_ = lean_box(0);
v_isShared_2579_ = v_isSharedCheck_2590_;
goto v_resetjp_2577_;
}
v_resetjp_2577_:
{
lean_object* v___x_2580_; lean_object* v___x_2581_; lean_object* v___x_2583_; 
v___x_2580_ = ((lean_object*)(l___private_Lake_Build_Usage_Gc_0__Lake_Usage_missingStamp___closed__0));
lean_inc(v_snd_2575_);
v___x_2581_ = lean_apply_1(v_snd_2575_, v___x_2580_);
if (v_isShared_2574_ == 0)
{
lean_ctor_set_tag(v___x_2573_, 0);
lean_ctor_set(v___x_2573_, 0, v___x_2581_);
v___x_2583_ = v___x_2573_;
goto v_reusejp_2582_;
}
else
{
lean_object* v_reuseFailAlloc_2589_; 
v_reuseFailAlloc_2589_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2589_, 0, v___x_2581_);
v___x_2583_ = v_reuseFailAlloc_2589_;
goto v_reusejp_2582_;
}
v_reusejp_2582_:
{
lean_object* v___x_2584_; lean_object* v___x_2586_; 
v___x_2584_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2584_, 0, v___x_2583_);
if (v_isShared_2579_ == 0)
{
lean_ctor_set(v___x_2578_, 0, v___x_2584_);
v___x_2586_ = v___x_2578_;
goto v_reusejp_2585_;
}
else
{
lean_object* v_reuseFailAlloc_2588_; 
v_reuseFailAlloc_2588_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2588_, 0, v___x_2584_);
lean_ctor_set(v_reuseFailAlloc_2588_, 1, v_snd_2576_);
v___x_2586_ = v_reuseFailAlloc_2588_;
goto v_reusejp_2585_;
}
v_reusejp_2585_:
{
lean_object* v___x_2587_; 
v___x_2587_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2587_, 0, v___x_2586_);
return v___x_2587_;
}
}
}
}
else
{
lean_object* v_fst_2592_; lean_object* v_snd_2593_; lean_object* v_snd_2594_; lean_object* v___x_2596_; uint8_t v_isShared_2597_; uint8_t v_isSharedCheck_2650_; 
v_fst_2592_ = lean_ctor_get(v_fst_2548_, 0);
v_snd_2593_ = lean_ctor_get(v_fst_2548_, 1);
v_snd_2594_ = lean_ctor_get(v_b_2543_, 1);
v_isSharedCheck_2650_ = !lean_is_exclusive(v_b_2543_);
if (v_isSharedCheck_2650_ == 0)
{
lean_object* v_unused_2651_; 
v_unused_2651_ = lean_ctor_get(v_b_2543_, 0);
lean_dec(v_unused_2651_);
v___x_2596_ = v_b_2543_;
v_isShared_2597_ = v_isSharedCheck_2650_;
goto v_resetjp_2595_;
}
else
{
lean_inc(v_snd_2594_);
lean_dec(v_b_2543_);
v___x_2596_ = lean_box(0);
v_isShared_2597_ = v_isSharedCheck_2650_;
goto v_resetjp_2595_;
}
v_resetjp_2595_:
{
lean_object* v_val_2598_; lean_object* v___x_2600_; uint8_t v_isShared_2601_; uint8_t v_isSharedCheck_2649_; 
v_val_2598_ = lean_ctor_get(v_a_2571_, 0);
v_isSharedCheck_2649_ = !lean_is_exclusive(v_a_2571_);
if (v_isSharedCheck_2649_ == 0)
{
v___x_2600_ = v_a_2571_;
v_isShared_2601_ = v_isSharedCheck_2649_;
goto v_resetjp_2599_;
}
else
{
lean_inc(v_val_2598_);
lean_dec(v_a_2571_);
v___x_2600_ = lean_box(0);
v_isShared_2601_ = v_isSharedCheck_2649_;
goto v_resetjp_2599_;
}
v_resetjp_2599_:
{
lean_object* v___x_2602_; uint8_t v___x_2603_; 
v___x_2602_ = l_Lake_sha256Bytes(v_val_2598_);
v___x_2603_ = lean_string_dec_eq(v___x_2602_, v_fst_2592_);
lean_dec_ref(v___x_2602_);
if (v___x_2603_ == 0)
{
lean_object* v___x_2604_; lean_object* v___x_2605_; lean_object* v___x_2607_; 
lean_dec(v_val_2598_);
v___x_2604_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__13___closed__0));
lean_inc(v_snd_2593_);
v___x_2605_ = lean_apply_1(v_snd_2593_, v___x_2604_);
if (v_isShared_2574_ == 0)
{
lean_ctor_set_tag(v___x_2573_, 0);
lean_ctor_set(v___x_2573_, 0, v___x_2605_);
v___x_2607_ = v___x_2573_;
goto v_reusejp_2606_;
}
else
{
lean_object* v_reuseFailAlloc_2615_; 
v_reuseFailAlloc_2615_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2615_, 0, v___x_2605_);
v___x_2607_ = v_reuseFailAlloc_2615_;
goto v_reusejp_2606_;
}
v_reusejp_2606_:
{
lean_object* v___x_2609_; 
if (v_isShared_2601_ == 0)
{
lean_ctor_set(v___x_2600_, 0, v___x_2607_);
v___x_2609_ = v___x_2600_;
goto v_reusejp_2608_;
}
else
{
lean_object* v_reuseFailAlloc_2614_; 
v_reuseFailAlloc_2614_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2614_, 0, v___x_2607_);
v___x_2609_ = v_reuseFailAlloc_2614_;
goto v_reusejp_2608_;
}
v_reusejp_2608_:
{
lean_object* v___x_2611_; 
if (v_isShared_2597_ == 0)
{
lean_ctor_set(v___x_2596_, 0, v___x_2609_);
v___x_2611_ = v___x_2596_;
goto v_reusejp_2610_;
}
else
{
lean_object* v_reuseFailAlloc_2613_; 
v_reuseFailAlloc_2613_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2613_, 0, v___x_2609_);
lean_ctor_set(v_reuseFailAlloc_2613_, 1, v_snd_2594_);
v___x_2611_ = v_reuseFailAlloc_2613_;
goto v_reusejp_2610_;
}
v_reusejp_2610_:
{
lean_object* v___x_2612_; 
v___x_2612_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2612_, 0, v___x_2611_);
return v___x_2612_;
}
}
}
}
else
{
lean_object* v___x_2616_; 
v___x_2616_ = l_Lake_Usage_listBlobs_x3f(v_val_2598_);
lean_dec(v_val_2598_);
if (lean_obj_tag(v___x_2616_) == 1)
{
lean_object* v_val_2617_; lean_object* v___x_2618_; size_t v_sz_2619_; size_t v___x_2620_; lean_object* v___x_2621_; 
lean_del_object(v___x_2600_);
lean_del_object(v___x_2573_);
v_val_2617_ = lean_ctor_get(v___x_2616_, 0);
lean_inc(v_val_2617_);
lean_dec_ref_known(v___x_2616_, 1);
v___x_2618_ = lean_box(0);
v_sz_2619_ = lean_array_size(v_val_2617_);
v___x_2620_ = ((size_t)0ULL);
v___x_2621_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__2(v_val_2617_, v_sz_2619_, v___x_2620_, v_snd_2594_);
lean_dec(v_val_2617_);
if (lean_obj_tag(v___x_2621_) == 0)
{
lean_object* v_a_2622_; lean_object* v___x_2624_; 
v_a_2622_ = lean_ctor_get(v___x_2621_, 0);
lean_inc(v_a_2622_);
lean_dec_ref_known(v___x_2621_, 1);
if (v_isShared_2597_ == 0)
{
lean_ctor_set(v___x_2596_, 1, v_a_2622_);
lean_ctor_set(v___x_2596_, 0, v___x_2618_);
v___x_2624_ = v___x_2596_;
goto v_reusejp_2623_;
}
else
{
lean_object* v_reuseFailAlloc_2628_; 
v_reuseFailAlloc_2628_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2628_, 0, v___x_2618_);
lean_ctor_set(v_reuseFailAlloc_2628_, 1, v_a_2622_);
v___x_2624_ = v_reuseFailAlloc_2628_;
goto v_reusejp_2623_;
}
v_reusejp_2623_:
{
size_t v___x_2625_; size_t v___x_2626_; 
v___x_2625_ = ((size_t)1ULL);
v___x_2626_ = lean_usize_add(v_i_2542_, v___x_2625_);
v_i_2542_ = v___x_2626_;
v_b_2543_ = v___x_2624_;
goto _start;
}
}
else
{
lean_object* v_a_2629_; lean_object* v___x_2631_; uint8_t v_isShared_2632_; uint8_t v_isSharedCheck_2636_; 
lean_del_object(v___x_2596_);
v_a_2629_ = lean_ctor_get(v___x_2621_, 0);
v_isSharedCheck_2636_ = !lean_is_exclusive(v___x_2621_);
if (v_isSharedCheck_2636_ == 0)
{
v___x_2631_ = v___x_2621_;
v_isShared_2632_ = v_isSharedCheck_2636_;
goto v_resetjp_2630_;
}
else
{
lean_inc(v_a_2629_);
lean_dec(v___x_2621_);
v___x_2631_ = lean_box(0);
v_isShared_2632_ = v_isSharedCheck_2636_;
goto v_resetjp_2630_;
}
v_resetjp_2630_:
{
lean_object* v___x_2634_; 
if (v_isShared_2632_ == 0)
{
v___x_2634_ = v___x_2631_;
goto v_reusejp_2633_;
}
else
{
lean_object* v_reuseFailAlloc_2635_; 
v_reuseFailAlloc_2635_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2635_, 0, v_a_2629_);
v___x_2634_ = v_reuseFailAlloc_2635_;
goto v_reusejp_2633_;
}
v_reusejp_2633_:
{
return v___x_2634_;
}
}
}
}
else
{
lean_object* v___x_2637_; lean_object* v___x_2638_; lean_object* v___x_2640_; 
lean_dec(v___x_2616_);
v___x_2637_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__13___closed__1));
lean_inc(v_snd_2593_);
v___x_2638_ = lean_apply_1(v_snd_2593_, v___x_2637_);
if (v_isShared_2574_ == 0)
{
lean_ctor_set_tag(v___x_2573_, 0);
lean_ctor_set(v___x_2573_, 0, v___x_2638_);
v___x_2640_ = v___x_2573_;
goto v_reusejp_2639_;
}
else
{
lean_object* v_reuseFailAlloc_2648_; 
v_reuseFailAlloc_2648_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2648_, 0, v___x_2638_);
v___x_2640_ = v_reuseFailAlloc_2648_;
goto v_reusejp_2639_;
}
v_reusejp_2639_:
{
lean_object* v___x_2642_; 
if (v_isShared_2601_ == 0)
{
lean_ctor_set(v___x_2600_, 0, v___x_2640_);
v___x_2642_ = v___x_2600_;
goto v_reusejp_2641_;
}
else
{
lean_object* v_reuseFailAlloc_2647_; 
v_reuseFailAlloc_2647_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2647_, 0, v___x_2640_);
v___x_2642_ = v_reuseFailAlloc_2647_;
goto v_reusejp_2641_;
}
v_reusejp_2641_:
{
lean_object* v___x_2644_; 
if (v_isShared_2597_ == 0)
{
lean_ctor_set(v___x_2596_, 0, v___x_2642_);
v___x_2644_ = v___x_2596_;
goto v_reusejp_2643_;
}
else
{
lean_object* v_reuseFailAlloc_2646_; 
v_reuseFailAlloc_2646_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2646_, 0, v___x_2642_);
lean_ctor_set(v_reuseFailAlloc_2646_, 1, v_snd_2594_);
v___x_2644_ = v_reuseFailAlloc_2646_;
goto v_reusejp_2643_;
}
v_reusejp_2643_:
{
lean_object* v___x_2645_; 
v___x_2645_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2645_, 0, v___x_2644_);
return v___x_2645_;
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
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__13___boxed(lean_object* v_as_2653_, lean_object* v_sz_2654_, lean_object* v_i_2655_, lean_object* v_b_2656_, lean_object* v___y_2657_){
_start:
{
size_t v_sz_boxed_2658_; size_t v_i_boxed_2659_; lean_object* v_res_2660_; 
v_sz_boxed_2658_ = lean_unbox_usize(v_sz_2654_);
lean_dec(v_sz_2654_);
v_i_boxed_2659_ = lean_unbox_usize(v_i_2655_);
lean_dec(v_i_2655_);
v_res_2660_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__13(v_as_2653_, v_sz_boxed_2658_, v_i_boxed_2659_, v_b_2656_);
lean_dec_ref(v_as_2653_);
return v_res_2660_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_collect_spec__28(lean_object* v_now_2661_, lean_object* v_as_2662_, size_t v_i_2663_, size_t v_stop_2664_, lean_object* v_b_2665_){
_start:
{
lean_object* v___y_2667_; uint8_t v___x_2671_; 
v___x_2671_ = lean_usize_dec_eq(v_i_2663_, v_stop_2664_);
if (v___x_2671_ == 0)
{
lean_object* v___x_2672_; lean_object* v_written_2673_; lean_object* v___x_2674_; lean_object* v___x_2675_; uint8_t v___x_2676_; 
v___x_2672_ = lean_array_uget_borrowed(v_as_2662_, v_i_2663_);
v_written_2673_ = lean_ctor_get(v___x_2672_, 4);
v___x_2674_ = l_Lake_Usage_manifestLifetime;
v___x_2675_ = lean_int_sub(v_now_2661_, v_written_2673_);
v___x_2676_ = lean_int_dec_lt(v___x_2674_, v___x_2675_);
lean_dec(v___x_2675_);
if (v___x_2676_ == 0)
{
v___y_2667_ = v_b_2665_;
goto v___jp_2666_;
}
else
{
lean_object* v___x_2677_; 
lean_inc(v___x_2672_);
v___x_2677_ = lean_array_push(v_b_2665_, v___x_2672_);
v___y_2667_ = v___x_2677_;
goto v___jp_2666_;
}
}
else
{
return v_b_2665_;
}
v___jp_2666_:
{
size_t v___x_2668_; size_t v___x_2669_; 
v___x_2668_ = ((size_t)1ULL);
v___x_2669_ = lean_usize_add(v_i_2663_, v___x_2668_);
v_i_2663_ = v___x_2669_;
v_b_2665_ = v___y_2667_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_collect_spec__28___boxed(lean_object* v_now_2678_, lean_object* v_as_2679_, lean_object* v_i_2680_, lean_object* v_stop_2681_, lean_object* v_b_2682_){
_start:
{
size_t v_i_boxed_2683_; size_t v_stop_boxed_2684_; lean_object* v_res_2685_; 
v_i_boxed_2683_ = lean_unbox_usize(v_i_2680_);
lean_dec(v_i_2680_);
v_stop_boxed_2684_ = lean_unbox_usize(v_stop_2681_);
lean_dec(v_stop_2681_);
v_res_2685_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_collect_spec__28(v_now_2678_, v_as_2679_, v_i_boxed_2683_, v_stop_boxed_2684_, v_b_2682_);
lean_dec_ref(v_as_2679_);
lean_dec(v_now_2678_);
return v_res_2685_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_collect_spec__21(lean_object* v_as_2686_, size_t v_i_2687_, size_t v_stop_2688_, lean_object* v_b_2689_){
_start:
{
uint8_t v___x_2690_; 
v___x_2690_ = lean_usize_dec_eq(v_i_2687_, v_stop_2688_);
if (v___x_2690_ == 0)
{
lean_object* v___x_2691_; lean_object* v_size_2692_; lean_object* v___x_2693_; size_t v___x_2694_; size_t v___x_2695_; 
v___x_2691_ = lean_array_uget_borrowed(v_as_2686_, v_i_2687_);
v_size_2692_ = lean_ctor_get(v___x_2691_, 3);
v___x_2693_ = lean_nat_add(v_b_2689_, v_size_2692_);
lean_dec(v_b_2689_);
v___x_2694_ = ((size_t)1ULL);
v___x_2695_ = lean_usize_add(v_i_2687_, v___x_2694_);
v_i_2687_ = v___x_2695_;
v_b_2689_ = v___x_2693_;
goto _start;
}
else
{
return v_b_2689_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_collect_spec__21___boxed(lean_object* v_as_2697_, lean_object* v_i_2698_, lean_object* v_stop_2699_, lean_object* v_b_2700_){
_start:
{
size_t v_i_boxed_2701_; size_t v_stop_boxed_2702_; lean_object* v_res_2703_; 
v_i_boxed_2701_ = lean_unbox_usize(v_i_2698_);
lean_dec(v_i_2698_);
v_stop_boxed_2702_ = lean_unbox_usize(v_stop_2699_);
lean_dec(v_stop_2699_);
v_res_2703_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_collect_spec__21(v_as_2697_, v_i_boxed_2701_, v_stop_boxed_2702_, v_b_2700_);
lean_dec_ref(v_as_2697_);
return v_res_2703_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lake_Usage_collect_spec__23(lean_object* v_x_2704_, lean_object* v_x_2705_){
_start:
{
if (lean_obj_tag(v_x_2705_) == 0)
{
return v_x_2704_;
}
else
{
lean_object* v_key_2706_; lean_object* v_value_2707_; lean_object* v_tail_2708_; lean_object* v___x_2709_; lean_object* v___x_2710_; 
v_key_2706_ = lean_ctor_get(v_x_2705_, 0);
v_value_2707_ = lean_ctor_get(v_x_2705_, 1);
v_tail_2708_ = lean_ctor_get(v_x_2705_, 2);
lean_inc(v_value_2707_);
lean_inc(v_key_2706_);
v___x_2709_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2709_, 0, v_key_2706_);
lean_ctor_set(v___x_2709_, 1, v_value_2707_);
v___x_2710_ = lean_array_push(v_x_2704_, v___x_2709_);
v_x_2704_ = v___x_2710_;
v_x_2705_ = v_tail_2708_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lake_Usage_collect_spec__23___boxed(lean_object* v_x_2712_, lean_object* v_x_2713_){
_start:
{
lean_object* v_res_2714_; 
v_res_2714_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lake_Usage_collect_spec__23(v_x_2712_, v_x_2713_);
lean_dec(v_x_2713_);
return v_res_2714_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_collect_spec__24(lean_object* v_as_2715_, size_t v_i_2716_, size_t v_stop_2717_, lean_object* v_b_2718_){
_start:
{
uint8_t v___x_2719_; 
v___x_2719_ = lean_usize_dec_eq(v_i_2716_, v_stop_2717_);
if (v___x_2719_ == 0)
{
lean_object* v___x_2720_; lean_object* v___x_2721_; size_t v___x_2722_; size_t v___x_2723_; 
v___x_2720_ = lean_array_uget_borrowed(v_as_2715_, v_i_2716_);
v___x_2721_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lake_Usage_collect_spec__23(v_b_2718_, v___x_2720_);
v___x_2722_ = ((size_t)1ULL);
v___x_2723_ = lean_usize_add(v_i_2716_, v___x_2722_);
v_i_2716_ = v___x_2723_;
v_b_2718_ = v___x_2721_;
goto _start;
}
else
{
return v_b_2718_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_collect_spec__24___boxed(lean_object* v_as_2725_, lean_object* v_i_2726_, lean_object* v_stop_2727_, lean_object* v_b_2728_){
_start:
{
size_t v_i_boxed_2729_; size_t v_stop_boxed_2730_; lean_object* v_res_2731_; 
v_i_boxed_2729_ = lean_unbox_usize(v_i_2726_);
lean_dec(v_i_2726_);
v_stop_boxed_2730_ = lean_unbox_usize(v_stop_2727_);
lean_dec(v_stop_2727_);
v_res_2731_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_collect_spec__24(v_as_2725_, v_i_boxed_2729_, v_stop_boxed_2730_, v_b_2728_);
lean_dec_ref(v_as_2725_);
return v_res_2731_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__19_spec__26(lean_object* v_b_2732_, lean_object* v_as_2733_, size_t v_sz_2734_, size_t v_i_2735_, lean_object* v_b_2736_){
_start:
{
lean_object* v_a_2739_; uint8_t v___x_2743_; 
v___x_2743_ = lean_usize_dec_lt(v_i_2735_, v_sz_2734_);
if (v___x_2743_ == 0)
{
lean_object* v___x_2744_; 
lean_dec_ref(v_b_2732_);
v___x_2744_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2744_, 0, v_b_2736_);
return v___x_2744_;
}
else
{
lean_object* v_snd_2745_; lean_object* v___x_2747_; uint8_t v_isShared_2748_; uint8_t v_isSharedCheck_2812_; 
v_snd_2745_ = lean_ctor_get(v_b_2736_, 1);
v_isSharedCheck_2812_ = !lean_is_exclusive(v_b_2736_);
if (v_isSharedCheck_2812_ == 0)
{
lean_object* v_unused_2813_; 
v_unused_2813_ = lean_ctor_get(v_b_2736_, 0);
lean_dec(v_unused_2813_);
v___x_2747_ = v_b_2736_;
v_isShared_2748_ = v_isSharedCheck_2812_;
goto v_resetjp_2746_;
}
else
{
lean_inc(v_snd_2745_);
lean_dec(v_b_2736_);
v___x_2747_ = lean_box(0);
v_isShared_2748_ = v_isSharedCheck_2812_;
goto v_resetjp_2746_;
}
v_resetjp_2746_:
{
lean_object* v_delete_2749_; lean_object* v_a_2750_; lean_object* v_name_2751_; lean_object* v___x_2752_; lean_object* v___x_2753_; lean_object* v___x_2754_; lean_object* v___x_2755_; 
v_delete_2749_ = lean_ctor_get(v_b_2732_, 4);
v_a_2750_ = lean_array_uget_borrowed(v_as_2733_, v_i_2735_);
v_name_2751_ = lean_ctor_get(v_a_2750_, 0);
v___x_2752_ = lean_box(0);
v___x_2753_ = ((lean_object*)(l_Lake_Usage_collect___lam__0___closed__0));
v___x_2754_ = lean_string_append(v___x_2753_, v_name_2751_);
lean_inc_ref(v_delete_2749_);
lean_inc(v_a_2750_);
v___x_2755_ = lean_apply_3(v_delete_2749_, v___x_2754_, v_a_2750_, lean_box(0));
if (lean_obj_tag(v___x_2755_) == 0)
{
lean_object* v_a_2756_; lean_object* v___x_2758_; uint8_t v_isShared_2759_; uint8_t v_isSharedCheck_2803_; 
v_a_2756_ = lean_ctor_get(v___x_2755_, 0);
v_isSharedCheck_2803_ = !lean_is_exclusive(v___x_2755_);
if (v_isSharedCheck_2803_ == 0)
{
v___x_2758_ = v___x_2755_;
v_isShared_2759_ = v_isSharedCheck_2803_;
goto v_resetjp_2757_;
}
else
{
lean_inc(v_a_2756_);
lean_dec(v___x_2755_);
v___x_2758_ = lean_box(0);
v_isShared_2759_ = v_isSharedCheck_2803_;
goto v_resetjp_2757_;
}
v_resetjp_2757_:
{
if (lean_obj_tag(v_a_2756_) == 0)
{
lean_object* v_a_2760_; lean_object* v___x_2762_; uint8_t v_isShared_2763_; uint8_t v_isSharedCheck_2776_; 
lean_dec_ref(v_b_2732_);
v_a_2760_ = lean_ctor_get(v_a_2756_, 0);
v_isSharedCheck_2776_ = !lean_is_exclusive(v_a_2756_);
if (v_isSharedCheck_2776_ == 0)
{
v___x_2762_ = v_a_2756_;
v_isShared_2763_ = v_isSharedCheck_2776_;
goto v_resetjp_2761_;
}
else
{
lean_inc(v_a_2760_);
lean_dec(v_a_2756_);
v___x_2762_ = lean_box(0);
v_isShared_2763_ = v_isSharedCheck_2776_;
goto v_resetjp_2761_;
}
v_resetjp_2761_:
{
lean_object* v___x_2764_; lean_object* v___x_2765_; lean_object* v___x_2767_; 
v___x_2764_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22_spec__30___redArg___closed__2));
v___x_2765_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2765_, 0, v_a_2760_);
lean_ctor_set(v___x_2765_, 1, v___x_2764_);
if (v_isShared_2763_ == 0)
{
lean_ctor_set(v___x_2762_, 0, v___x_2765_);
v___x_2767_ = v___x_2762_;
goto v_reusejp_2766_;
}
else
{
lean_object* v_reuseFailAlloc_2775_; 
v_reuseFailAlloc_2775_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2775_, 0, v___x_2765_);
v___x_2767_ = v_reuseFailAlloc_2775_;
goto v_reusejp_2766_;
}
v_reusejp_2766_:
{
lean_object* v___x_2768_; lean_object* v___x_2770_; 
v___x_2768_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2768_, 0, v___x_2767_);
if (v_isShared_2748_ == 0)
{
lean_ctor_set(v___x_2747_, 0, v___x_2768_);
v___x_2770_ = v___x_2747_;
goto v_reusejp_2769_;
}
else
{
lean_object* v_reuseFailAlloc_2774_; 
v_reuseFailAlloc_2774_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2774_, 0, v___x_2768_);
lean_ctor_set(v_reuseFailAlloc_2774_, 1, v_snd_2745_);
v___x_2770_ = v_reuseFailAlloc_2774_;
goto v_reusejp_2769_;
}
v_reusejp_2769_:
{
lean_object* v___x_2772_; 
if (v_isShared_2759_ == 0)
{
lean_ctor_set(v___x_2758_, 0, v___x_2770_);
v___x_2772_ = v___x_2758_;
goto v_reusejp_2771_;
}
else
{
lean_object* v_reuseFailAlloc_2773_; 
v_reuseFailAlloc_2773_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2773_, 0, v___x_2770_);
v___x_2772_ = v_reuseFailAlloc_2773_;
goto v_reusejp_2771_;
}
v_reusejp_2771_:
{
return v___x_2772_;
}
}
}
}
}
else
{
lean_object* v_a_2777_; uint8_t v___x_2778_; 
lean_del_object(v___x_2758_);
v_a_2777_ = lean_ctor_get(v_a_2756_, 0);
lean_inc(v_a_2777_);
lean_dec_ref_known(v_a_2756_, 1);
v___x_2778_ = lean_unbox(v_a_2777_);
lean_dec(v_a_2777_);
if (v___x_2778_ == 0)
{
lean_object* v___x_2780_; 
if (v_isShared_2748_ == 0)
{
lean_ctor_set(v___x_2747_, 0, v___x_2752_);
v___x_2780_ = v___x_2747_;
goto v_reusejp_2779_;
}
else
{
lean_object* v_reuseFailAlloc_2781_; 
v_reuseFailAlloc_2781_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2781_, 0, v___x_2752_);
lean_ctor_set(v_reuseFailAlloc_2781_, 1, v_snd_2745_);
v___x_2780_ = v_reuseFailAlloc_2781_;
goto v_reusejp_2779_;
}
v_reusejp_2779_:
{
v_a_2739_ = v___x_2780_;
goto v___jp_2738_;
}
}
else
{
lean_object* v_listed_2782_; lean_object* v_listedBytes_2783_; lean_object* v_referenced_2784_; lean_object* v_marked_2785_; lean_object* v_unmarked_2786_; lean_object* v_deleted_2787_; lean_object* v_freed_2788_; lean_object* v_kept_2789_; lean_object* v_manifestsDeleted_2790_; lean_object* v___x_2792_; uint8_t v_isShared_2793_; uint8_t v_isSharedCheck_2802_; 
v_listed_2782_ = lean_ctor_get(v_snd_2745_, 0);
v_listedBytes_2783_ = lean_ctor_get(v_snd_2745_, 1);
v_referenced_2784_ = lean_ctor_get(v_snd_2745_, 2);
v_marked_2785_ = lean_ctor_get(v_snd_2745_, 3);
v_unmarked_2786_ = lean_ctor_get(v_snd_2745_, 4);
v_deleted_2787_ = lean_ctor_get(v_snd_2745_, 5);
v_freed_2788_ = lean_ctor_get(v_snd_2745_, 6);
v_kept_2789_ = lean_ctor_get(v_snd_2745_, 7);
v_manifestsDeleted_2790_ = lean_ctor_get(v_snd_2745_, 8);
v_isSharedCheck_2802_ = !lean_is_exclusive(v_snd_2745_);
if (v_isSharedCheck_2802_ == 0)
{
v___x_2792_ = v_snd_2745_;
v_isShared_2793_ = v_isSharedCheck_2802_;
goto v_resetjp_2791_;
}
else
{
lean_inc(v_manifestsDeleted_2790_);
lean_inc(v_kept_2789_);
lean_inc(v_freed_2788_);
lean_inc(v_deleted_2787_);
lean_inc(v_unmarked_2786_);
lean_inc(v_marked_2785_);
lean_inc(v_referenced_2784_);
lean_inc(v_listedBytes_2783_);
lean_inc(v_listed_2782_);
lean_dec(v_snd_2745_);
v___x_2792_ = lean_box(0);
v_isShared_2793_ = v_isSharedCheck_2802_;
goto v_resetjp_2791_;
}
v_resetjp_2791_:
{
lean_object* v___x_2794_; lean_object* v___x_2795_; lean_object* v___x_2797_; 
v___x_2794_ = lean_unsigned_to_nat(1u);
v___x_2795_ = lean_nat_add(v_manifestsDeleted_2790_, v___x_2794_);
lean_dec(v_manifestsDeleted_2790_);
if (v_isShared_2793_ == 0)
{
lean_ctor_set(v___x_2792_, 8, v___x_2795_);
v___x_2797_ = v___x_2792_;
goto v_reusejp_2796_;
}
else
{
lean_object* v_reuseFailAlloc_2801_; 
v_reuseFailAlloc_2801_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_2801_, 0, v_listed_2782_);
lean_ctor_set(v_reuseFailAlloc_2801_, 1, v_listedBytes_2783_);
lean_ctor_set(v_reuseFailAlloc_2801_, 2, v_referenced_2784_);
lean_ctor_set(v_reuseFailAlloc_2801_, 3, v_marked_2785_);
lean_ctor_set(v_reuseFailAlloc_2801_, 4, v_unmarked_2786_);
lean_ctor_set(v_reuseFailAlloc_2801_, 5, v_deleted_2787_);
lean_ctor_set(v_reuseFailAlloc_2801_, 6, v_freed_2788_);
lean_ctor_set(v_reuseFailAlloc_2801_, 7, v_kept_2789_);
lean_ctor_set(v_reuseFailAlloc_2801_, 8, v___x_2795_);
v___x_2797_ = v_reuseFailAlloc_2801_;
goto v_reusejp_2796_;
}
v_reusejp_2796_:
{
lean_object* v___x_2799_; 
if (v_isShared_2748_ == 0)
{
lean_ctor_set(v___x_2747_, 1, v___x_2797_);
lean_ctor_set(v___x_2747_, 0, v___x_2752_);
v___x_2799_ = v___x_2747_;
goto v_reusejp_2798_;
}
else
{
lean_object* v_reuseFailAlloc_2800_; 
v_reuseFailAlloc_2800_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2800_, 0, v___x_2752_);
lean_ctor_set(v_reuseFailAlloc_2800_, 1, v___x_2797_);
v___x_2799_ = v_reuseFailAlloc_2800_;
goto v_reusejp_2798_;
}
v_reusejp_2798_:
{
v_a_2739_ = v___x_2799_;
goto v___jp_2738_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_2804_; lean_object* v___x_2806_; uint8_t v_isShared_2807_; uint8_t v_isSharedCheck_2811_; 
lean_del_object(v___x_2747_);
lean_dec(v_snd_2745_);
lean_dec_ref(v_b_2732_);
v_a_2804_ = lean_ctor_get(v___x_2755_, 0);
v_isSharedCheck_2811_ = !lean_is_exclusive(v___x_2755_);
if (v_isSharedCheck_2811_ == 0)
{
v___x_2806_ = v___x_2755_;
v_isShared_2807_ = v_isSharedCheck_2811_;
goto v_resetjp_2805_;
}
else
{
lean_inc(v_a_2804_);
lean_dec(v___x_2755_);
v___x_2806_ = lean_box(0);
v_isShared_2807_ = v_isSharedCheck_2811_;
goto v_resetjp_2805_;
}
v_resetjp_2805_:
{
lean_object* v___x_2809_; 
if (v_isShared_2807_ == 0)
{
v___x_2809_ = v___x_2806_;
goto v_reusejp_2808_;
}
else
{
lean_object* v_reuseFailAlloc_2810_; 
v_reuseFailAlloc_2810_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2810_, 0, v_a_2804_);
v___x_2809_ = v_reuseFailAlloc_2810_;
goto v_reusejp_2808_;
}
v_reusejp_2808_:
{
return v___x_2809_;
}
}
}
}
}
v___jp_2738_:
{
size_t v___x_2740_; size_t v___x_2741_; 
v___x_2740_ = ((size_t)1ULL);
v___x_2741_ = lean_usize_add(v_i_2735_, v___x_2740_);
v_i_2735_ = v___x_2741_;
v_b_2736_ = v_a_2739_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__19_spec__26___boxed(lean_object* v_b_2814_, lean_object* v_as_2815_, lean_object* v_sz_2816_, lean_object* v_i_2817_, lean_object* v_b_2818_, lean_object* v___y_2819_){
_start:
{
size_t v_sz_boxed_2820_; size_t v_i_boxed_2821_; lean_object* v_res_2822_; 
v_sz_boxed_2820_ = lean_unbox_usize(v_sz_2816_);
lean_dec(v_sz_2816_);
v_i_boxed_2821_ = lean_unbox_usize(v_i_2817_);
lean_dec(v_i_2817_);
v_res_2822_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__19_spec__26(v_b_2814_, v_as_2815_, v_sz_boxed_2820_, v_i_boxed_2821_, v_b_2818_);
lean_dec_ref(v_as_2815_);
return v_res_2822_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__19(lean_object* v_b_2823_, lean_object* v_as_2824_, size_t v_sz_2825_, size_t v_i_2826_, lean_object* v_b_2827_){
_start:
{
lean_object* v_a_2830_; uint8_t v___x_2834_; 
v___x_2834_ = lean_usize_dec_lt(v_i_2826_, v_sz_2825_);
if (v___x_2834_ == 0)
{
lean_object* v___x_2835_; 
lean_dec_ref(v_b_2823_);
v___x_2835_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2835_, 0, v_b_2827_);
return v___x_2835_;
}
else
{
lean_object* v_snd_2836_; lean_object* v___x_2838_; uint8_t v_isShared_2839_; uint8_t v_isSharedCheck_2903_; 
v_snd_2836_ = lean_ctor_get(v_b_2827_, 1);
v_isSharedCheck_2903_ = !lean_is_exclusive(v_b_2827_);
if (v_isSharedCheck_2903_ == 0)
{
lean_object* v_unused_2904_; 
v_unused_2904_ = lean_ctor_get(v_b_2827_, 0);
lean_dec(v_unused_2904_);
v___x_2838_ = v_b_2827_;
v_isShared_2839_ = v_isSharedCheck_2903_;
goto v_resetjp_2837_;
}
else
{
lean_inc(v_snd_2836_);
lean_dec(v_b_2827_);
v___x_2838_ = lean_box(0);
v_isShared_2839_ = v_isSharedCheck_2903_;
goto v_resetjp_2837_;
}
v_resetjp_2837_:
{
lean_object* v_delete_2840_; lean_object* v_a_2841_; lean_object* v_name_2842_; lean_object* v___x_2843_; lean_object* v___x_2844_; lean_object* v___x_2845_; lean_object* v___x_2846_; 
v_delete_2840_ = lean_ctor_get(v_b_2823_, 4);
v_a_2841_ = lean_array_uget_borrowed(v_as_2824_, v_i_2826_);
v_name_2842_ = lean_ctor_get(v_a_2841_, 0);
v___x_2843_ = lean_box(0);
v___x_2844_ = ((lean_object*)(l_Lake_Usage_collect___lam__0___closed__0));
v___x_2845_ = lean_string_append(v___x_2844_, v_name_2842_);
lean_inc_ref(v_delete_2840_);
lean_inc(v_a_2841_);
v___x_2846_ = lean_apply_3(v_delete_2840_, v___x_2845_, v_a_2841_, lean_box(0));
if (lean_obj_tag(v___x_2846_) == 0)
{
lean_object* v_a_2847_; lean_object* v___x_2849_; uint8_t v_isShared_2850_; uint8_t v_isSharedCheck_2894_; 
v_a_2847_ = lean_ctor_get(v___x_2846_, 0);
v_isSharedCheck_2894_ = !lean_is_exclusive(v___x_2846_);
if (v_isSharedCheck_2894_ == 0)
{
v___x_2849_ = v___x_2846_;
v_isShared_2850_ = v_isSharedCheck_2894_;
goto v_resetjp_2848_;
}
else
{
lean_inc(v_a_2847_);
lean_dec(v___x_2846_);
v___x_2849_ = lean_box(0);
v_isShared_2850_ = v_isSharedCheck_2894_;
goto v_resetjp_2848_;
}
v_resetjp_2848_:
{
if (lean_obj_tag(v_a_2847_) == 0)
{
lean_object* v_a_2851_; lean_object* v___x_2853_; uint8_t v_isShared_2854_; uint8_t v_isSharedCheck_2867_; 
lean_dec_ref(v_b_2823_);
v_a_2851_ = lean_ctor_get(v_a_2847_, 0);
v_isSharedCheck_2867_ = !lean_is_exclusive(v_a_2847_);
if (v_isSharedCheck_2867_ == 0)
{
v___x_2853_ = v_a_2847_;
v_isShared_2854_ = v_isSharedCheck_2867_;
goto v_resetjp_2852_;
}
else
{
lean_inc(v_a_2851_);
lean_dec(v_a_2847_);
v___x_2853_ = lean_box(0);
v_isShared_2854_ = v_isSharedCheck_2867_;
goto v_resetjp_2852_;
}
v_resetjp_2852_:
{
lean_object* v___x_2855_; lean_object* v___x_2856_; lean_object* v___x_2858_; 
v___x_2855_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22_spec__30___redArg___closed__2));
v___x_2856_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2856_, 0, v_a_2851_);
lean_ctor_set(v___x_2856_, 1, v___x_2855_);
if (v_isShared_2854_ == 0)
{
lean_ctor_set(v___x_2853_, 0, v___x_2856_);
v___x_2858_ = v___x_2853_;
goto v_reusejp_2857_;
}
else
{
lean_object* v_reuseFailAlloc_2866_; 
v_reuseFailAlloc_2866_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2866_, 0, v___x_2856_);
v___x_2858_ = v_reuseFailAlloc_2866_;
goto v_reusejp_2857_;
}
v_reusejp_2857_:
{
lean_object* v___x_2859_; lean_object* v___x_2861_; 
v___x_2859_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2859_, 0, v___x_2858_);
if (v_isShared_2839_ == 0)
{
lean_ctor_set(v___x_2838_, 0, v___x_2859_);
v___x_2861_ = v___x_2838_;
goto v_reusejp_2860_;
}
else
{
lean_object* v_reuseFailAlloc_2865_; 
v_reuseFailAlloc_2865_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2865_, 0, v___x_2859_);
lean_ctor_set(v_reuseFailAlloc_2865_, 1, v_snd_2836_);
v___x_2861_ = v_reuseFailAlloc_2865_;
goto v_reusejp_2860_;
}
v_reusejp_2860_:
{
lean_object* v___x_2863_; 
if (v_isShared_2850_ == 0)
{
lean_ctor_set(v___x_2849_, 0, v___x_2861_);
v___x_2863_ = v___x_2849_;
goto v_reusejp_2862_;
}
else
{
lean_object* v_reuseFailAlloc_2864_; 
v_reuseFailAlloc_2864_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2864_, 0, v___x_2861_);
v___x_2863_ = v_reuseFailAlloc_2864_;
goto v_reusejp_2862_;
}
v_reusejp_2862_:
{
return v___x_2863_;
}
}
}
}
}
else
{
lean_object* v_a_2868_; uint8_t v___x_2869_; 
lean_del_object(v___x_2849_);
v_a_2868_ = lean_ctor_get(v_a_2847_, 0);
lean_inc(v_a_2868_);
lean_dec_ref_known(v_a_2847_, 1);
v___x_2869_ = lean_unbox(v_a_2868_);
lean_dec(v_a_2868_);
if (v___x_2869_ == 0)
{
lean_object* v___x_2871_; 
if (v_isShared_2839_ == 0)
{
lean_ctor_set(v___x_2838_, 0, v___x_2843_);
v___x_2871_ = v___x_2838_;
goto v_reusejp_2870_;
}
else
{
lean_object* v_reuseFailAlloc_2872_; 
v_reuseFailAlloc_2872_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2872_, 0, v___x_2843_);
lean_ctor_set(v_reuseFailAlloc_2872_, 1, v_snd_2836_);
v___x_2871_ = v_reuseFailAlloc_2872_;
goto v_reusejp_2870_;
}
v_reusejp_2870_:
{
v_a_2830_ = v___x_2871_;
goto v___jp_2829_;
}
}
else
{
lean_object* v_listed_2873_; lean_object* v_listedBytes_2874_; lean_object* v_referenced_2875_; lean_object* v_marked_2876_; lean_object* v_unmarked_2877_; lean_object* v_deleted_2878_; lean_object* v_freed_2879_; lean_object* v_kept_2880_; lean_object* v_manifestsDeleted_2881_; lean_object* v___x_2883_; uint8_t v_isShared_2884_; uint8_t v_isSharedCheck_2893_; 
v_listed_2873_ = lean_ctor_get(v_snd_2836_, 0);
v_listedBytes_2874_ = lean_ctor_get(v_snd_2836_, 1);
v_referenced_2875_ = lean_ctor_get(v_snd_2836_, 2);
v_marked_2876_ = lean_ctor_get(v_snd_2836_, 3);
v_unmarked_2877_ = lean_ctor_get(v_snd_2836_, 4);
v_deleted_2878_ = lean_ctor_get(v_snd_2836_, 5);
v_freed_2879_ = lean_ctor_get(v_snd_2836_, 6);
v_kept_2880_ = lean_ctor_get(v_snd_2836_, 7);
v_manifestsDeleted_2881_ = lean_ctor_get(v_snd_2836_, 8);
v_isSharedCheck_2893_ = !lean_is_exclusive(v_snd_2836_);
if (v_isSharedCheck_2893_ == 0)
{
v___x_2883_ = v_snd_2836_;
v_isShared_2884_ = v_isSharedCheck_2893_;
goto v_resetjp_2882_;
}
else
{
lean_inc(v_manifestsDeleted_2881_);
lean_inc(v_kept_2880_);
lean_inc(v_freed_2879_);
lean_inc(v_deleted_2878_);
lean_inc(v_unmarked_2877_);
lean_inc(v_marked_2876_);
lean_inc(v_referenced_2875_);
lean_inc(v_listedBytes_2874_);
lean_inc(v_listed_2873_);
lean_dec(v_snd_2836_);
v___x_2883_ = lean_box(0);
v_isShared_2884_ = v_isSharedCheck_2893_;
goto v_resetjp_2882_;
}
v_resetjp_2882_:
{
lean_object* v___x_2885_; lean_object* v___x_2886_; lean_object* v___x_2888_; 
v___x_2885_ = lean_unsigned_to_nat(1u);
v___x_2886_ = lean_nat_add(v_manifestsDeleted_2881_, v___x_2885_);
lean_dec(v_manifestsDeleted_2881_);
if (v_isShared_2884_ == 0)
{
lean_ctor_set(v___x_2883_, 8, v___x_2886_);
v___x_2888_ = v___x_2883_;
goto v_reusejp_2887_;
}
else
{
lean_object* v_reuseFailAlloc_2892_; 
v_reuseFailAlloc_2892_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_2892_, 0, v_listed_2873_);
lean_ctor_set(v_reuseFailAlloc_2892_, 1, v_listedBytes_2874_);
lean_ctor_set(v_reuseFailAlloc_2892_, 2, v_referenced_2875_);
lean_ctor_set(v_reuseFailAlloc_2892_, 3, v_marked_2876_);
lean_ctor_set(v_reuseFailAlloc_2892_, 4, v_unmarked_2877_);
lean_ctor_set(v_reuseFailAlloc_2892_, 5, v_deleted_2878_);
lean_ctor_set(v_reuseFailAlloc_2892_, 6, v_freed_2879_);
lean_ctor_set(v_reuseFailAlloc_2892_, 7, v_kept_2880_);
lean_ctor_set(v_reuseFailAlloc_2892_, 8, v___x_2886_);
v___x_2888_ = v_reuseFailAlloc_2892_;
goto v_reusejp_2887_;
}
v_reusejp_2887_:
{
lean_object* v___x_2890_; 
if (v_isShared_2839_ == 0)
{
lean_ctor_set(v___x_2838_, 1, v___x_2888_);
lean_ctor_set(v___x_2838_, 0, v___x_2843_);
v___x_2890_ = v___x_2838_;
goto v_reusejp_2889_;
}
else
{
lean_object* v_reuseFailAlloc_2891_; 
v_reuseFailAlloc_2891_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2891_, 0, v___x_2843_);
lean_ctor_set(v_reuseFailAlloc_2891_, 1, v___x_2888_);
v___x_2890_ = v_reuseFailAlloc_2891_;
goto v_reusejp_2889_;
}
v_reusejp_2889_:
{
v_a_2830_ = v___x_2890_;
goto v___jp_2829_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_2895_; lean_object* v___x_2897_; uint8_t v_isShared_2898_; uint8_t v_isSharedCheck_2902_; 
lean_del_object(v___x_2838_);
lean_dec(v_snd_2836_);
lean_dec_ref(v_b_2823_);
v_a_2895_ = lean_ctor_get(v___x_2846_, 0);
v_isSharedCheck_2902_ = !lean_is_exclusive(v___x_2846_);
if (v_isSharedCheck_2902_ == 0)
{
v___x_2897_ = v___x_2846_;
v_isShared_2898_ = v_isSharedCheck_2902_;
goto v_resetjp_2896_;
}
else
{
lean_inc(v_a_2895_);
lean_dec(v___x_2846_);
v___x_2897_ = lean_box(0);
v_isShared_2898_ = v_isSharedCheck_2902_;
goto v_resetjp_2896_;
}
v_resetjp_2896_:
{
lean_object* v___x_2900_; 
if (v_isShared_2898_ == 0)
{
v___x_2900_ = v___x_2897_;
goto v_reusejp_2899_;
}
else
{
lean_object* v_reuseFailAlloc_2901_; 
v_reuseFailAlloc_2901_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2901_, 0, v_a_2895_);
v___x_2900_ = v_reuseFailAlloc_2901_;
goto v_reusejp_2899_;
}
v_reusejp_2899_:
{
return v___x_2900_;
}
}
}
}
}
v___jp_2829_:
{
size_t v___x_2831_; size_t v___x_2832_; lean_object* v___x_2833_; 
v___x_2831_ = ((size_t)1ULL);
v___x_2832_ = lean_usize_add(v_i_2826_, v___x_2831_);
v___x_2833_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__19_spec__26(v_b_2823_, v_as_2824_, v_sz_2825_, v___x_2832_, v_a_2830_);
return v___x_2833_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__19___boxed(lean_object* v_b_2905_, lean_object* v_as_2906_, lean_object* v_sz_2907_, lean_object* v_i_2908_, lean_object* v_b_2909_, lean_object* v___y_2910_){
_start:
{
size_t v_sz_boxed_2911_; size_t v_i_boxed_2912_; lean_object* v_res_2913_; 
v_sz_boxed_2911_ = lean_unbox_usize(v_sz_2907_);
lean_dec(v_sz_2907_);
v_i_boxed_2912_ = lean_unbox_usize(v_i_2908_);
lean_dec(v_i_2908_);
v_res_2913_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__19(v_b_2905_, v_as_2906_, v_sz_boxed_2911_, v_i_boxed_2912_, v_b_2909_);
lean_dec_ref(v_as_2906_);
return v_res_2913_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lake_Usage_collect_spec__25(lean_object* v_x_2914_, lean_object* v_x_2915_){
_start:
{
if (lean_obj_tag(v_x_2915_) == 0)
{
return v_x_2914_;
}
else
{
lean_object* v_key_2916_; lean_object* v_value_2917_; lean_object* v_tail_2918_; lean_object* v___x_2919_; lean_object* v___x_2920_; 
v_key_2916_ = lean_ctor_get(v_x_2915_, 0);
v_value_2917_ = lean_ctor_get(v_x_2915_, 1);
v_tail_2918_ = lean_ctor_get(v_x_2915_, 2);
lean_inc(v_value_2917_);
lean_inc(v_key_2916_);
v___x_2919_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2919_, 0, v_key_2916_);
lean_ctor_set(v___x_2919_, 1, v_value_2917_);
v___x_2920_ = lean_array_push(v_x_2914_, v___x_2919_);
v_x_2914_ = v___x_2920_;
v_x_2915_ = v_tail_2918_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lake_Usage_collect_spec__25___boxed(lean_object* v_x_2922_, lean_object* v_x_2923_){
_start:
{
lean_object* v_res_2924_; 
v_res_2924_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lake_Usage_collect_spec__25(v_x_2922_, v_x_2923_);
lean_dec(v_x_2923_);
return v_res_2924_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_collect_spec__26(lean_object* v_as_2925_, size_t v_i_2926_, size_t v_stop_2927_, lean_object* v_b_2928_){
_start:
{
uint8_t v___x_2929_; 
v___x_2929_ = lean_usize_dec_eq(v_i_2926_, v_stop_2927_);
if (v___x_2929_ == 0)
{
lean_object* v___x_2930_; lean_object* v___x_2931_; size_t v___x_2932_; size_t v___x_2933_; 
v___x_2930_ = lean_array_uget_borrowed(v_as_2925_, v_i_2926_);
v___x_2931_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lake_Usage_collect_spec__25(v_b_2928_, v___x_2930_);
v___x_2932_ = ((size_t)1ULL);
v___x_2933_ = lean_usize_add(v_i_2926_, v___x_2932_);
v_i_2926_ = v___x_2933_;
v_b_2928_ = v___x_2931_;
goto _start;
}
else
{
return v_b_2928_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_collect_spec__26___boxed(lean_object* v_as_2935_, lean_object* v_i_2936_, lean_object* v_stop_2937_, lean_object* v_b_2938_){
_start:
{
size_t v_i_boxed_2939_; size_t v_stop_boxed_2940_; lean_object* v_res_2941_; 
v_i_boxed_2939_ = lean_unbox_usize(v_i_2936_);
lean_dec(v_i_2936_);
v_stop_boxed_2940_ = lean_unbox_usize(v_stop_2937_);
lean_dec(v_stop_2937_);
v_res_2941_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_collect_spec__26(v_as_2935_, v_i_boxed_2939_, v_stop_boxed_2940_, v_b_2938_);
lean_dec_ref(v_as_2935_);
return v_res_2941_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_collect_spec__3(size_t v_sz_2942_, size_t v_i_2943_, lean_object* v_bs_2944_){
_start:
{
uint8_t v___x_2945_; 
v___x_2945_ = lean_usize_dec_lt(v_i_2943_, v_sz_2942_);
if (v___x_2945_ == 0)
{
return v_bs_2944_;
}
else
{
lean_object* v_v_2946_; lean_object* v_snd_2947_; lean_object* v___x_2948_; lean_object* v_bs_x27_2949_; size_t v___x_2950_; size_t v___x_2951_; lean_object* v___x_2952_; 
v_v_2946_ = lean_array_uget_borrowed(v_bs_2944_, v_i_2943_);
v_snd_2947_ = lean_ctor_get(v_v_2946_, 1);
lean_inc(v_snd_2947_);
v___x_2948_ = lean_unsigned_to_nat(0u);
v_bs_x27_2949_ = lean_array_uset(v_bs_2944_, v_i_2943_, v___x_2948_);
v___x_2950_ = ((size_t)1ULL);
v___x_2951_ = lean_usize_add(v_i_2943_, v___x_2950_);
v___x_2952_ = lean_array_uset(v_bs_x27_2949_, v_i_2943_, v_snd_2947_);
v_i_2943_ = v___x_2951_;
v_bs_2944_ = v___x_2952_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_collect_spec__3___boxed(lean_object* v_sz_2954_, lean_object* v_i_2955_, lean_object* v_bs_2956_){
_start:
{
size_t v_sz_boxed_2957_; size_t v_i_boxed_2958_; lean_object* v_res_2959_; 
v_sz_boxed_2957_ = lean_unbox_usize(v_sz_2954_);
lean_dec(v_sz_2954_);
v_i_boxed_2958_ = lean_unbox_usize(v_i_2955_);
lean_dec(v_i_2955_);
v_res_2959_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_collect_spec__3(v_sz_boxed_2957_, v_i_boxed_2958_, v_bs_2956_);
return v_res_2959_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__4___lam__0(lean_object* v___x_2962_, lean_object* v_val_2963_, lean_object* v_fst_2964_, uint8_t v___x_2965_, lean_object* v_fst_2966_, lean_object* v___x_2967_, lean_object* v_a_2968_, lean_object* v_why_2969_){
_start:
{
lean_object* v___x_2970_; lean_object* v___x_2971_; lean_object* v___x_2972_; lean_object* v___x_2973_; lean_object* v___x_2974_; lean_object* v___x_2975_; lean_object* v___x_2976_; lean_object* v___x_2977_; lean_object* v___x_2978_; lean_object* v___x_2979_; lean_object* v___x_2980_; lean_object* v___x_2981_; lean_object* v___x_2982_; lean_object* v___x_2983_; lean_object* v___x_2984_; lean_object* v___x_2985_; lean_object* v___x_2986_; lean_object* v___x_2987_; lean_object* v___x_2988_; lean_object* v___x_2989_; 
v___x_2970_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__4___lam__0___closed__0));
lean_inc_ref(v___x_2962_);
v___x_2971_ = lean_string_append(v___x_2962_, v___x_2970_);
v___x_2972_ = lean_string_append(v___x_2971_, v_val_2963_);
v___x_2973_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__4___lam__0___closed__1));
v___x_2974_ = lean_string_append(v___x_2972_, v___x_2973_);
v___x_2975_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_fst_2964_, v___x_2965_);
v___x_2976_ = lean_string_append(v___x_2974_, v___x_2975_);
lean_dec_ref(v___x_2975_);
v___x_2977_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__8___closed__0));
v___x_2978_ = lean_string_append(v___x_2976_, v___x_2977_);
v___x_2979_ = lean_string_append(v___x_2978_, v_why_2969_);
v___x_2980_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_goOnWithout(v___x_2962_);
v___x_2981_ = lean_string_append(v___x_2979_, v___x_2980_);
lean_dec_ref(v___x_2980_);
v___x_2982_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_stampOf(v_fst_2966_);
v___x_2983_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2983_, 0, v___x_2962_);
lean_ctor_set(v___x_2983_, 1, v___x_2982_);
v___x_2984_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_stampIn(v___x_2967_, v_a_2968_, v_val_2963_);
v___x_2985_ = lean_unsigned_to_nat(2u);
v___x_2986_ = lean_mk_empty_array_with_capacity(v___x_2985_);
v___x_2987_ = lean_array_push(v___x_2986_, v___x_2983_);
v___x_2988_ = lean_array_push(v___x_2987_, v___x_2984_);
v___x_2989_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2989_, 0, v___x_2981_);
lean_ctor_set(v___x_2989_, 1, v___x_2988_);
return v___x_2989_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__4___lam__0___boxed(lean_object* v___x_2990_, lean_object* v_val_2991_, lean_object* v_fst_2992_, lean_object* v___x_2993_, lean_object* v_fst_2994_, lean_object* v___x_2995_, lean_object* v_a_2996_, lean_object* v_why_2997_){
_start:
{
uint8_t v___x_47939__boxed_2998_; lean_object* v_res_2999_; 
v___x_47939__boxed_2998_ = lean_unbox(v___x_2993_);
v_res_2999_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__4___lam__0(v___x_2990_, v_val_2991_, v_fst_2992_, v___x_47939__boxed_2998_, v_fst_2994_, v___x_2995_, v_a_2996_, v_why_2997_);
lean_dec_ref(v_why_2997_);
lean_dec_ref(v_a_2996_);
lean_dec_ref(v_val_2991_);
return v_res_2999_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__4_spec__7(lean_object* v___x_3000_, lean_object* v_fst_3001_, lean_object* v_a_3002_, lean_object* v_as_3003_, size_t v_sz_3004_, size_t v_i_3005_, lean_object* v_b_3006_){
_start:
{
lean_object* v_a_3009_; uint8_t v___x_3013_; 
v___x_3013_ = lean_usize_dec_lt(v_i_3005_, v_sz_3004_);
if (v___x_3013_ == 0)
{
lean_object* v___x_3014_; 
lean_dec_ref(v_a_3002_);
lean_dec_ref(v_fst_3001_);
lean_dec_ref(v___x_3000_);
v___x_3014_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3014_, 0, v_b_3006_);
return v___x_3014_;
}
else
{
lean_object* v_a_3015_; lean_object* v_snd_3016_; lean_object* v___x_3018_; uint8_t v_isShared_3019_; uint8_t v_isSharedCheck_3107_; 
v_a_3015_ = lean_array_uget(v_as_3003_, v_i_3005_);
v_snd_3016_ = lean_ctor_get(v_b_3006_, 1);
v_isSharedCheck_3107_ = !lean_is_exclusive(v_b_3006_);
if (v_isSharedCheck_3107_ == 0)
{
lean_object* v_unused_3108_; 
v_unused_3108_ = lean_ctor_get(v_b_3006_, 0);
lean_dec(v_unused_3108_);
v___x_3018_ = v_b_3006_;
v_isShared_3019_ = v_isSharedCheck_3107_;
goto v_resetjp_3017_;
}
else
{
lean_inc(v_snd_3016_);
lean_dec(v_b_3006_);
v___x_3018_ = lean_box(0);
v_isShared_3019_ = v_isSharedCheck_3107_;
goto v_resetjp_3017_;
}
v_resetjp_3017_:
{
lean_object* v_fst_3020_; lean_object* v_snd_3021_; lean_object* v___x_3023_; uint8_t v_isShared_3024_; uint8_t v_isSharedCheck_3106_; 
v_fst_3020_ = lean_ctor_get(v_a_3015_, 0);
v_snd_3021_ = lean_ctor_get(v_a_3015_, 1);
v_isSharedCheck_3106_ = !lean_is_exclusive(v_a_3015_);
if (v_isSharedCheck_3106_ == 0)
{
v___x_3023_ = v_a_3015_;
v_isShared_3024_ = v_isSharedCheck_3106_;
goto v_resetjp_3022_;
}
else
{
lean_inc(v_snd_3021_);
lean_inc(v_fst_3020_);
lean_dec(v_a_3015_);
v___x_3023_ = lean_box(0);
v_isShared_3024_ = v_isSharedCheck_3106_;
goto v_resetjp_3022_;
}
v_resetjp_3022_:
{
lean_object* v_fst_3025_; lean_object* v_snd_3026_; lean_object* v___x_3028_; uint8_t v_isShared_3029_; uint8_t v_isSharedCheck_3105_; 
v_fst_3025_ = lean_ctor_get(v_snd_3016_, 0);
v_snd_3026_ = lean_ctor_get(v_snd_3016_, 1);
v_isSharedCheck_3105_ = !lean_is_exclusive(v_snd_3016_);
if (v_isSharedCheck_3105_ == 0)
{
v___x_3028_ = v_snd_3016_;
v_isShared_3029_ = v_isSharedCheck_3105_;
goto v_resetjp_3027_;
}
else
{
lean_inc(v_snd_3026_);
lean_inc(v_fst_3025_);
lean_dec(v_snd_3016_);
v___x_3028_ = lean_box(0);
v_isShared_3029_ = v_isSharedCheck_3105_;
goto v_resetjp_3027_;
}
v_resetjp_3027_:
{
lean_object* v___x_3030_; 
lean_inc(v_fst_3020_);
lean_inc(v_snd_3021_);
v___x_3030_ = l_Lake_Usage_ManifestModule_retained_x3f(v_snd_3021_, v_fst_3020_);
if (lean_obj_tag(v___x_3030_) == 0)
{
lean_object* v_a_3031_; lean_object* v___x_3033_; uint8_t v_isShared_3034_; uint8_t v_isSharedCheck_3059_; 
lean_dec(v_snd_3021_);
lean_dec(v_fst_3020_);
lean_dec_ref(v_a_3002_);
v_a_3031_ = lean_ctor_get(v___x_3030_, 0);
v_isSharedCheck_3059_ = !lean_is_exclusive(v___x_3030_);
if (v_isSharedCheck_3059_ == 0)
{
v___x_3033_ = v___x_3030_;
v_isShared_3034_ = v_isSharedCheck_3059_;
goto v_resetjp_3032_;
}
else
{
lean_inc(v_a_3031_);
lean_dec(v___x_3030_);
v___x_3033_ = lean_box(0);
v_isShared_3034_ = v_isSharedCheck_3059_;
goto v_resetjp_3032_;
}
v_resetjp_3032_:
{
lean_object* v___x_3035_; lean_object* v___x_3036_; lean_object* v___x_3037_; lean_object* v___x_3038_; lean_object* v___x_3039_; lean_object* v___x_3040_; lean_object* v___x_3042_; 
v___x_3035_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__8___closed__0));
lean_inc_ref(v___x_3000_);
v___x_3036_ = lean_string_append(v___x_3000_, v___x_3035_);
v___x_3037_ = lean_string_append(v___x_3036_, v_a_3031_);
lean_dec(v_a_3031_);
v___x_3038_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_goOnWithout(v___x_3000_);
v___x_3039_ = lean_string_append(v___x_3037_, v___x_3038_);
lean_dec_ref(v___x_3038_);
v___x_3040_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_stampOf(v_fst_3001_);
if (v_isShared_3029_ == 0)
{
lean_ctor_set(v___x_3028_, 1, v___x_3040_);
lean_ctor_set(v___x_3028_, 0, v___x_3000_);
v___x_3042_ = v___x_3028_;
goto v_reusejp_3041_;
}
else
{
lean_object* v_reuseFailAlloc_3058_; 
v_reuseFailAlloc_3058_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3058_, 0, v___x_3000_);
lean_ctor_set(v_reuseFailAlloc_3058_, 1, v___x_3040_);
v___x_3042_ = v_reuseFailAlloc_3058_;
goto v_reusejp_3041_;
}
v_reusejp_3041_:
{
lean_object* v___x_3043_; lean_object* v___x_3044_; lean_object* v___x_3045_; lean_object* v___x_3046_; lean_object* v___x_3048_; 
v___x_3043_ = lean_unsigned_to_nat(1u);
v___x_3044_ = lean_mk_empty_array_with_capacity(v___x_3043_);
v___x_3045_ = lean_array_push(v___x_3044_, v___x_3042_);
v___x_3046_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3046_, 0, v___x_3039_);
lean_ctor_set(v___x_3046_, 1, v___x_3045_);
if (v_isShared_3034_ == 0)
{
lean_ctor_set(v___x_3033_, 0, v___x_3046_);
v___x_3048_ = v___x_3033_;
goto v_reusejp_3047_;
}
else
{
lean_object* v_reuseFailAlloc_3057_; 
v_reuseFailAlloc_3057_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3057_, 0, v___x_3046_);
v___x_3048_ = v_reuseFailAlloc_3057_;
goto v_reusejp_3047_;
}
v_reusejp_3047_:
{
lean_object* v___x_3049_; lean_object* v___x_3051_; 
v___x_3049_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3049_, 0, v___x_3048_);
if (v_isShared_3019_ == 0)
{
lean_ctor_set(v___x_3018_, 1, v_snd_3026_);
lean_ctor_set(v___x_3018_, 0, v_fst_3025_);
v___x_3051_ = v___x_3018_;
goto v_reusejp_3050_;
}
else
{
lean_object* v_reuseFailAlloc_3056_; 
v_reuseFailAlloc_3056_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3056_, 0, v_fst_3025_);
lean_ctor_set(v_reuseFailAlloc_3056_, 1, v_snd_3026_);
v___x_3051_ = v_reuseFailAlloc_3056_;
goto v_reusejp_3050_;
}
v_reusejp_3050_:
{
lean_object* v___x_3053_; 
if (v_isShared_3024_ == 0)
{
lean_ctor_set(v___x_3023_, 1, v___x_3051_);
lean_ctor_set(v___x_3023_, 0, v___x_3049_);
v___x_3053_ = v___x_3023_;
goto v_reusejp_3052_;
}
else
{
lean_object* v_reuseFailAlloc_3055_; 
v_reuseFailAlloc_3055_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3055_, 0, v___x_3049_);
lean_ctor_set(v_reuseFailAlloc_3055_, 1, v___x_3051_);
v___x_3053_ = v_reuseFailAlloc_3055_;
goto v_reusejp_3052_;
}
v_reusejp_3052_:
{
lean_object* v___x_3054_; 
v___x_3054_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3054_, 0, v___x_3053_);
return v___x_3054_;
}
}
}
}
}
}
else
{
lean_object* v_a_3060_; lean_object* v___x_3061_; lean_object* v___y_3063_; lean_object* v___x_3070_; lean_object* v___x_3071_; lean_object* v___y_3073_; 
v_a_3060_ = lean_ctor_get(v___x_3030_, 0);
lean_inc(v_a_3060_);
lean_dec_ref_known(v___x_3030_, 1);
v___x_3061_ = lean_box(0);
v___x_3070_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___closed__0));
v___x_3071_ = l_Lake_Usage_ManifestModule_blobs(v_snd_3021_);
if (lean_obj_tag(v_a_3060_) == 0)
{
lean_object* v___x_3099_; 
v___x_3099_ = ((lean_object*)(l_Array_filterMapM___at___00Lake_Usage_ManifestModule_blobs_spec__1___closed__0));
v___y_3073_ = v___x_3099_;
goto v___jp_3072_;
}
else
{
lean_object* v_val_3100_; lean_object* v_named_3101_; size_t v_sz_3102_; size_t v___x_3103_; lean_object* v___x_3104_; 
v_val_3100_ = lean_ctor_get(v_a_3060_, 0);
v_named_3101_ = lean_ctor_get(v_val_3100_, 2);
v_sz_3102_ = lean_array_size(v_named_3101_);
v___x_3103_ = ((size_t)0ULL);
lean_inc_ref(v_named_3101_);
v___x_3104_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_collect_spec__3(v_sz_3102_, v___x_3103_, v_named_3101_);
v___y_3073_ = v___x_3104_;
goto v___jp_3072_;
}
v___jp_3062_:
{
lean_object* v___x_3065_; 
if (v_isShared_3029_ == 0)
{
lean_ctor_set(v___x_3028_, 0, v___y_3063_);
v___x_3065_ = v___x_3028_;
goto v_reusejp_3064_;
}
else
{
lean_object* v_reuseFailAlloc_3069_; 
v_reuseFailAlloc_3069_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3069_, 0, v___y_3063_);
lean_ctor_set(v_reuseFailAlloc_3069_, 1, v_snd_3026_);
v___x_3065_ = v_reuseFailAlloc_3069_;
goto v_reusejp_3064_;
}
v_reusejp_3064_:
{
lean_object* v___x_3067_; 
if (v_isShared_3019_ == 0)
{
lean_ctor_set(v___x_3018_, 1, v___x_3065_);
lean_ctor_set(v___x_3018_, 0, v___x_3061_);
v___x_3067_ = v___x_3018_;
goto v_reusejp_3066_;
}
else
{
lean_object* v_reuseFailAlloc_3068_; 
v_reuseFailAlloc_3068_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3068_, 0, v___x_3061_);
lean_ctor_set(v_reuseFailAlloc_3068_, 1, v___x_3065_);
v___x_3067_ = v_reuseFailAlloc_3068_;
goto v_reusejp_3066_;
}
v_reusejp_3066_:
{
v_a_3009_ = v___x_3067_;
goto v___jp_3008_;
}
}
}
v___jp_3072_:
{
lean_object* v___x_3074_; size_t v_sz_3075_; size_t v___x_3076_; lean_object* v___x_3077_; 
v___x_3074_ = l_Array_append___redArg(v___x_3071_, v___y_3073_);
lean_dec_ref(v___y_3073_);
v_sz_3075_ = lean_array_size(v___x_3074_);
v___x_3076_ = ((size_t)0ULL);
v___x_3077_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__2(v___x_3074_, v_sz_3075_, v___x_3076_, v_fst_3025_);
lean_dec_ref(v___x_3074_);
if (lean_obj_tag(v___x_3077_) == 0)
{
if (lean_obj_tag(v_a_3060_) == 0)
{
lean_object* v_a_3078_; 
lean_del_object(v___x_3023_);
lean_dec(v_fst_3020_);
v_a_3078_ = lean_ctor_get(v___x_3077_, 0);
lean_inc(v_a_3078_);
lean_dec_ref_known(v___x_3077_, 1);
v___y_3063_ = v_a_3078_;
goto v___jp_3062_;
}
else
{
lean_object* v_a_3079_; lean_object* v_val_3080_; lean_object* v___x_3081_; lean_object* v___x_3082_; 
v_a_3079_ = lean_ctor_get(v___x_3077_, 0);
lean_inc(v_a_3079_);
lean_dec_ref_known(v___x_3077_, 1);
v_val_3080_ = lean_ctor_get(v_a_3060_, 0);
lean_inc(v_val_3080_);
lean_dec_ref_known(v_a_3060_, 1);
v___x_3081_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___closed__2));
v___x_3082_ = l_Lake_Usage_RetainedEntry_digest_x3f(v_val_3080_, v___x_3081_);
lean_dec(v_val_3080_);
if (lean_obj_tag(v___x_3082_) == 1)
{
lean_object* v_val_3083_; lean_object* v___x_3084_; lean_object* v___f_3085_; lean_object* v___x_3086_; lean_object* v___x_3088_; 
lean_del_object(v___x_3028_);
lean_del_object(v___x_3018_);
v_val_3083_ = lean_ctor_get(v___x_3082_, 0);
lean_inc_n(v_val_3083_, 2);
lean_dec_ref_known(v___x_3082_, 1);
v___x_3084_ = lean_box(v___x_3013_);
lean_inc_ref(v_a_3002_);
lean_inc_ref(v_fst_3001_);
lean_inc_ref(v___x_3000_);
v___f_3085_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__4___lam__0___boxed), 8, 7);
lean_closure_set(v___f_3085_, 0, v___x_3000_);
lean_closure_set(v___f_3085_, 1, v_val_3083_);
lean_closure_set(v___f_3085_, 2, v_fst_3020_);
lean_closure_set(v___f_3085_, 3, v___x_3084_);
lean_closure_set(v___f_3085_, 4, v_fst_3001_);
lean_closure_set(v___f_3085_, 5, v___x_3070_);
lean_closure_set(v___f_3085_, 6, v_a_3002_);
v___x_3086_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_collect_spec__1___redArg(v_snd_3026_, v_val_3083_, v___f_3085_);
if (v_isShared_3024_ == 0)
{
lean_ctor_set(v___x_3023_, 1, v___x_3086_);
lean_ctor_set(v___x_3023_, 0, v_a_3079_);
v___x_3088_ = v___x_3023_;
goto v_reusejp_3087_;
}
else
{
lean_object* v_reuseFailAlloc_3090_; 
v_reuseFailAlloc_3090_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3090_, 0, v_a_3079_);
lean_ctor_set(v_reuseFailAlloc_3090_, 1, v___x_3086_);
v___x_3088_ = v_reuseFailAlloc_3090_;
goto v_reusejp_3087_;
}
v_reusejp_3087_:
{
lean_object* v___x_3089_; 
v___x_3089_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3089_, 0, v___x_3061_);
lean_ctor_set(v___x_3089_, 1, v___x_3088_);
v_a_3009_ = v___x_3089_;
goto v___jp_3008_;
}
}
else
{
lean_dec(v___x_3082_);
lean_del_object(v___x_3023_);
lean_dec(v_fst_3020_);
v___y_3063_ = v_a_3079_;
goto v___jp_3062_;
}
}
}
else
{
lean_object* v_a_3091_; lean_object* v___x_3093_; uint8_t v_isShared_3094_; uint8_t v_isSharedCheck_3098_; 
lean_dec(v_a_3060_);
lean_del_object(v___x_3028_);
lean_dec(v_snd_3026_);
lean_del_object(v___x_3023_);
lean_dec(v_fst_3020_);
lean_del_object(v___x_3018_);
lean_dec_ref(v_a_3002_);
lean_dec_ref(v_fst_3001_);
lean_dec_ref(v___x_3000_);
v_a_3091_ = lean_ctor_get(v___x_3077_, 0);
v_isSharedCheck_3098_ = !lean_is_exclusive(v___x_3077_);
if (v_isSharedCheck_3098_ == 0)
{
v___x_3093_ = v___x_3077_;
v_isShared_3094_ = v_isSharedCheck_3098_;
goto v_resetjp_3092_;
}
else
{
lean_inc(v_a_3091_);
lean_dec(v___x_3077_);
v___x_3093_ = lean_box(0);
v_isShared_3094_ = v_isSharedCheck_3098_;
goto v_resetjp_3092_;
}
v_resetjp_3092_:
{
lean_object* v___x_3096_; 
if (v_isShared_3094_ == 0)
{
v___x_3096_ = v___x_3093_;
goto v_reusejp_3095_;
}
else
{
lean_object* v_reuseFailAlloc_3097_; 
v_reuseFailAlloc_3097_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3097_, 0, v_a_3091_);
v___x_3096_ = v_reuseFailAlloc_3097_;
goto v_reusejp_3095_;
}
v_reusejp_3095_:
{
return v___x_3096_;
}
}
}
}
}
}
}
}
}
v___jp_3008_:
{
size_t v___x_3010_; size_t v___x_3011_; 
v___x_3010_ = ((size_t)1ULL);
v___x_3011_ = lean_usize_add(v_i_3005_, v___x_3010_);
v_i_3005_ = v___x_3011_;
v_b_3006_ = v_a_3009_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__4_spec__7___boxed(lean_object* v___x_3109_, lean_object* v_fst_3110_, lean_object* v_a_3111_, lean_object* v_as_3112_, lean_object* v_sz_3113_, lean_object* v_i_3114_, lean_object* v_b_3115_, lean_object* v___y_3116_){
_start:
{
size_t v_sz_boxed_3117_; size_t v_i_boxed_3118_; lean_object* v_res_3119_; 
v_sz_boxed_3117_ = lean_unbox_usize(v_sz_3113_);
lean_dec(v_sz_3113_);
v_i_boxed_3118_ = lean_unbox_usize(v_i_3114_);
lean_dec(v_i_3114_);
v_res_3119_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__4_spec__7(v___x_3109_, v_fst_3110_, v_a_3111_, v_as_3112_, v_sz_boxed_3117_, v_i_boxed_3118_, v_b_3115_);
lean_dec_ref(v_as_3112_);
return v_res_3119_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__4(lean_object* v___x_3120_, lean_object* v_fst_3121_, lean_object* v_a_3122_, lean_object* v_as_3123_, size_t v_sz_3124_, size_t v_i_3125_, lean_object* v_b_3126_){
_start:
{
lean_object* v_a_3129_; uint8_t v___x_3133_; 
v___x_3133_ = lean_usize_dec_lt(v_i_3125_, v_sz_3124_);
if (v___x_3133_ == 0)
{
lean_object* v___x_3134_; 
lean_dec_ref(v_a_3122_);
lean_dec_ref(v_fst_3121_);
lean_dec_ref(v___x_3120_);
v___x_3134_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3134_, 0, v_b_3126_);
return v___x_3134_;
}
else
{
lean_object* v_a_3135_; lean_object* v_snd_3136_; lean_object* v___x_3138_; uint8_t v_isShared_3139_; uint8_t v_isSharedCheck_3227_; 
v_a_3135_ = lean_array_uget(v_as_3123_, v_i_3125_);
v_snd_3136_ = lean_ctor_get(v_b_3126_, 1);
v_isSharedCheck_3227_ = !lean_is_exclusive(v_b_3126_);
if (v_isSharedCheck_3227_ == 0)
{
lean_object* v_unused_3228_; 
v_unused_3228_ = lean_ctor_get(v_b_3126_, 0);
lean_dec(v_unused_3228_);
v___x_3138_ = v_b_3126_;
v_isShared_3139_ = v_isSharedCheck_3227_;
goto v_resetjp_3137_;
}
else
{
lean_inc(v_snd_3136_);
lean_dec(v_b_3126_);
v___x_3138_ = lean_box(0);
v_isShared_3139_ = v_isSharedCheck_3227_;
goto v_resetjp_3137_;
}
v_resetjp_3137_:
{
lean_object* v_fst_3140_; lean_object* v_snd_3141_; lean_object* v___x_3143_; uint8_t v_isShared_3144_; uint8_t v_isSharedCheck_3226_; 
v_fst_3140_ = lean_ctor_get(v_a_3135_, 0);
v_snd_3141_ = lean_ctor_get(v_a_3135_, 1);
v_isSharedCheck_3226_ = !lean_is_exclusive(v_a_3135_);
if (v_isSharedCheck_3226_ == 0)
{
v___x_3143_ = v_a_3135_;
v_isShared_3144_ = v_isSharedCheck_3226_;
goto v_resetjp_3142_;
}
else
{
lean_inc(v_snd_3141_);
lean_inc(v_fst_3140_);
lean_dec(v_a_3135_);
v___x_3143_ = lean_box(0);
v_isShared_3144_ = v_isSharedCheck_3226_;
goto v_resetjp_3142_;
}
v_resetjp_3142_:
{
lean_object* v_fst_3145_; lean_object* v_snd_3146_; lean_object* v___x_3148_; uint8_t v_isShared_3149_; uint8_t v_isSharedCheck_3225_; 
v_fst_3145_ = lean_ctor_get(v_snd_3136_, 0);
v_snd_3146_ = lean_ctor_get(v_snd_3136_, 1);
v_isSharedCheck_3225_ = !lean_is_exclusive(v_snd_3136_);
if (v_isSharedCheck_3225_ == 0)
{
v___x_3148_ = v_snd_3136_;
v_isShared_3149_ = v_isSharedCheck_3225_;
goto v_resetjp_3147_;
}
else
{
lean_inc(v_snd_3146_);
lean_inc(v_fst_3145_);
lean_dec(v_snd_3136_);
v___x_3148_ = lean_box(0);
v_isShared_3149_ = v_isSharedCheck_3225_;
goto v_resetjp_3147_;
}
v_resetjp_3147_:
{
lean_object* v___x_3150_; 
lean_inc(v_fst_3140_);
lean_inc(v_snd_3141_);
v___x_3150_ = l_Lake_Usage_ManifestModule_retained_x3f(v_snd_3141_, v_fst_3140_);
if (lean_obj_tag(v___x_3150_) == 0)
{
lean_object* v_a_3151_; lean_object* v___x_3153_; uint8_t v_isShared_3154_; uint8_t v_isSharedCheck_3179_; 
lean_dec(v_snd_3141_);
lean_dec(v_fst_3140_);
lean_dec_ref(v_a_3122_);
v_a_3151_ = lean_ctor_get(v___x_3150_, 0);
v_isSharedCheck_3179_ = !lean_is_exclusive(v___x_3150_);
if (v_isSharedCheck_3179_ == 0)
{
v___x_3153_ = v___x_3150_;
v_isShared_3154_ = v_isSharedCheck_3179_;
goto v_resetjp_3152_;
}
else
{
lean_inc(v_a_3151_);
lean_dec(v___x_3150_);
v___x_3153_ = lean_box(0);
v_isShared_3154_ = v_isSharedCheck_3179_;
goto v_resetjp_3152_;
}
v_resetjp_3152_:
{
lean_object* v___x_3155_; lean_object* v___x_3156_; lean_object* v___x_3157_; lean_object* v___x_3158_; lean_object* v___x_3159_; lean_object* v___x_3160_; lean_object* v___x_3162_; 
v___x_3155_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__8___closed__0));
lean_inc_ref(v___x_3120_);
v___x_3156_ = lean_string_append(v___x_3120_, v___x_3155_);
v___x_3157_ = lean_string_append(v___x_3156_, v_a_3151_);
lean_dec(v_a_3151_);
v___x_3158_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_goOnWithout(v___x_3120_);
v___x_3159_ = lean_string_append(v___x_3157_, v___x_3158_);
lean_dec_ref(v___x_3158_);
v___x_3160_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_stampOf(v_fst_3121_);
if (v_isShared_3149_ == 0)
{
lean_ctor_set(v___x_3148_, 1, v___x_3160_);
lean_ctor_set(v___x_3148_, 0, v___x_3120_);
v___x_3162_ = v___x_3148_;
goto v_reusejp_3161_;
}
else
{
lean_object* v_reuseFailAlloc_3178_; 
v_reuseFailAlloc_3178_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3178_, 0, v___x_3120_);
lean_ctor_set(v_reuseFailAlloc_3178_, 1, v___x_3160_);
v___x_3162_ = v_reuseFailAlloc_3178_;
goto v_reusejp_3161_;
}
v_reusejp_3161_:
{
lean_object* v___x_3163_; lean_object* v___x_3164_; lean_object* v___x_3165_; lean_object* v___x_3166_; lean_object* v___x_3168_; 
v___x_3163_ = lean_unsigned_to_nat(1u);
v___x_3164_ = lean_mk_empty_array_with_capacity(v___x_3163_);
v___x_3165_ = lean_array_push(v___x_3164_, v___x_3162_);
v___x_3166_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3166_, 0, v___x_3159_);
lean_ctor_set(v___x_3166_, 1, v___x_3165_);
if (v_isShared_3154_ == 0)
{
lean_ctor_set(v___x_3153_, 0, v___x_3166_);
v___x_3168_ = v___x_3153_;
goto v_reusejp_3167_;
}
else
{
lean_object* v_reuseFailAlloc_3177_; 
v_reuseFailAlloc_3177_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3177_, 0, v___x_3166_);
v___x_3168_ = v_reuseFailAlloc_3177_;
goto v_reusejp_3167_;
}
v_reusejp_3167_:
{
lean_object* v___x_3169_; lean_object* v___x_3171_; 
v___x_3169_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3169_, 0, v___x_3168_);
if (v_isShared_3139_ == 0)
{
lean_ctor_set(v___x_3138_, 1, v_snd_3146_);
lean_ctor_set(v___x_3138_, 0, v_fst_3145_);
v___x_3171_ = v___x_3138_;
goto v_reusejp_3170_;
}
else
{
lean_object* v_reuseFailAlloc_3176_; 
v_reuseFailAlloc_3176_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3176_, 0, v_fst_3145_);
lean_ctor_set(v_reuseFailAlloc_3176_, 1, v_snd_3146_);
v___x_3171_ = v_reuseFailAlloc_3176_;
goto v_reusejp_3170_;
}
v_reusejp_3170_:
{
lean_object* v___x_3173_; 
if (v_isShared_3144_ == 0)
{
lean_ctor_set(v___x_3143_, 1, v___x_3171_);
lean_ctor_set(v___x_3143_, 0, v___x_3169_);
v___x_3173_ = v___x_3143_;
goto v_reusejp_3172_;
}
else
{
lean_object* v_reuseFailAlloc_3175_; 
v_reuseFailAlloc_3175_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3175_, 0, v___x_3169_);
lean_ctor_set(v_reuseFailAlloc_3175_, 1, v___x_3171_);
v___x_3173_ = v_reuseFailAlloc_3175_;
goto v_reusejp_3172_;
}
v_reusejp_3172_:
{
lean_object* v___x_3174_; 
v___x_3174_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3174_, 0, v___x_3173_);
return v___x_3174_;
}
}
}
}
}
}
else
{
lean_object* v_a_3180_; lean_object* v___x_3181_; lean_object* v___y_3183_; lean_object* v___x_3190_; lean_object* v___x_3191_; lean_object* v___y_3193_; 
v_a_3180_ = lean_ctor_get(v___x_3150_, 0);
lean_inc(v_a_3180_);
lean_dec_ref_known(v___x_3150_, 1);
v___x_3181_ = lean_box(0);
v___x_3190_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___closed__0));
v___x_3191_ = l_Lake_Usage_ManifestModule_blobs(v_snd_3141_);
if (lean_obj_tag(v_a_3180_) == 0)
{
lean_object* v___x_3219_; 
v___x_3219_ = ((lean_object*)(l_Array_filterMapM___at___00Lake_Usage_ManifestModule_blobs_spec__1___closed__0));
v___y_3193_ = v___x_3219_;
goto v___jp_3192_;
}
else
{
lean_object* v_val_3220_; lean_object* v_named_3221_; size_t v_sz_3222_; size_t v___x_3223_; lean_object* v___x_3224_; 
v_val_3220_ = lean_ctor_get(v_a_3180_, 0);
v_named_3221_ = lean_ctor_get(v_val_3220_, 2);
v_sz_3222_ = lean_array_size(v_named_3221_);
v___x_3223_ = ((size_t)0ULL);
lean_inc_ref(v_named_3221_);
v___x_3224_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Usage_collect_spec__3(v_sz_3222_, v___x_3223_, v_named_3221_);
v___y_3193_ = v___x_3224_;
goto v___jp_3192_;
}
v___jp_3182_:
{
lean_object* v___x_3185_; 
if (v_isShared_3149_ == 0)
{
lean_ctor_set(v___x_3148_, 0, v___y_3183_);
v___x_3185_ = v___x_3148_;
goto v_reusejp_3184_;
}
else
{
lean_object* v_reuseFailAlloc_3189_; 
v_reuseFailAlloc_3189_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3189_, 0, v___y_3183_);
lean_ctor_set(v_reuseFailAlloc_3189_, 1, v_snd_3146_);
v___x_3185_ = v_reuseFailAlloc_3189_;
goto v_reusejp_3184_;
}
v_reusejp_3184_:
{
lean_object* v___x_3187_; 
if (v_isShared_3139_ == 0)
{
lean_ctor_set(v___x_3138_, 1, v___x_3185_);
lean_ctor_set(v___x_3138_, 0, v___x_3181_);
v___x_3187_ = v___x_3138_;
goto v_reusejp_3186_;
}
else
{
lean_object* v_reuseFailAlloc_3188_; 
v_reuseFailAlloc_3188_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3188_, 0, v___x_3181_);
lean_ctor_set(v_reuseFailAlloc_3188_, 1, v___x_3185_);
v___x_3187_ = v_reuseFailAlloc_3188_;
goto v_reusejp_3186_;
}
v_reusejp_3186_:
{
v_a_3129_ = v___x_3187_;
goto v___jp_3128_;
}
}
}
v___jp_3192_:
{
lean_object* v___x_3194_; size_t v_sz_3195_; size_t v___x_3196_; lean_object* v___x_3197_; 
v___x_3194_ = l_Array_append___redArg(v___x_3191_, v___y_3193_);
lean_dec_ref(v___y_3193_);
v_sz_3195_ = lean_array_size(v___x_3194_);
v___x_3196_ = ((size_t)0ULL);
v___x_3197_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__2(v___x_3194_, v_sz_3195_, v___x_3196_, v_fst_3145_);
lean_dec_ref(v___x_3194_);
if (lean_obj_tag(v___x_3197_) == 0)
{
if (lean_obj_tag(v_a_3180_) == 0)
{
lean_object* v_a_3198_; 
lean_del_object(v___x_3143_);
lean_dec(v_fst_3140_);
v_a_3198_ = lean_ctor_get(v___x_3197_, 0);
lean_inc(v_a_3198_);
lean_dec_ref_known(v___x_3197_, 1);
v___y_3183_ = v_a_3198_;
goto v___jp_3182_;
}
else
{
lean_object* v_a_3199_; lean_object* v_val_3200_; lean_object* v___x_3201_; lean_object* v___x_3202_; 
v_a_3199_ = lean_ctor_get(v___x_3197_, 0);
lean_inc(v_a_3199_);
lean_dec_ref_known(v___x_3197_, 1);
v_val_3200_ = lean_ctor_get(v_a_3180_, 0);
lean_inc(v_val_3200_);
lean_dec_ref_known(v_a_3180_, 1);
v___x_3201_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___closed__2));
v___x_3202_ = l_Lake_Usage_RetainedEntry_digest_x3f(v_val_3200_, v___x_3201_);
lean_dec(v_val_3200_);
if (lean_obj_tag(v___x_3202_) == 1)
{
lean_object* v_val_3203_; lean_object* v___x_3204_; lean_object* v___f_3205_; lean_object* v___x_3206_; lean_object* v___x_3208_; 
lean_del_object(v___x_3148_);
lean_del_object(v___x_3138_);
v_val_3203_ = lean_ctor_get(v___x_3202_, 0);
lean_inc_n(v_val_3203_, 2);
lean_dec_ref_known(v___x_3202_, 1);
v___x_3204_ = lean_box(v___x_3133_);
lean_inc_ref(v_a_3122_);
lean_inc_ref(v_fst_3121_);
lean_inc_ref(v___x_3120_);
v___f_3205_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__4___lam__0___boxed), 8, 7);
lean_closure_set(v___f_3205_, 0, v___x_3120_);
lean_closure_set(v___f_3205_, 1, v_val_3203_);
lean_closure_set(v___f_3205_, 2, v_fst_3140_);
lean_closure_set(v___f_3205_, 3, v___x_3204_);
lean_closure_set(v___f_3205_, 4, v_fst_3121_);
lean_closure_set(v___f_3205_, 5, v___x_3190_);
lean_closure_set(v___f_3205_, 6, v_a_3122_);
v___x_3206_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_collect_spec__1___redArg(v_snd_3146_, v_val_3203_, v___f_3205_);
if (v_isShared_3144_ == 0)
{
lean_ctor_set(v___x_3143_, 1, v___x_3206_);
lean_ctor_set(v___x_3143_, 0, v_a_3199_);
v___x_3208_ = v___x_3143_;
goto v_reusejp_3207_;
}
else
{
lean_object* v_reuseFailAlloc_3210_; 
v_reuseFailAlloc_3210_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3210_, 0, v_a_3199_);
lean_ctor_set(v_reuseFailAlloc_3210_, 1, v___x_3206_);
v___x_3208_ = v_reuseFailAlloc_3210_;
goto v_reusejp_3207_;
}
v_reusejp_3207_:
{
lean_object* v___x_3209_; 
v___x_3209_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3209_, 0, v___x_3181_);
lean_ctor_set(v___x_3209_, 1, v___x_3208_);
v_a_3129_ = v___x_3209_;
goto v___jp_3128_;
}
}
else
{
lean_dec(v___x_3202_);
lean_del_object(v___x_3143_);
lean_dec(v_fst_3140_);
v___y_3183_ = v_a_3199_;
goto v___jp_3182_;
}
}
}
else
{
lean_object* v_a_3211_; lean_object* v___x_3213_; uint8_t v_isShared_3214_; uint8_t v_isSharedCheck_3218_; 
lean_dec(v_a_3180_);
lean_del_object(v___x_3148_);
lean_dec(v_snd_3146_);
lean_del_object(v___x_3143_);
lean_dec(v_fst_3140_);
lean_del_object(v___x_3138_);
lean_dec_ref(v_a_3122_);
lean_dec_ref(v_fst_3121_);
lean_dec_ref(v___x_3120_);
v_a_3211_ = lean_ctor_get(v___x_3197_, 0);
v_isSharedCheck_3218_ = !lean_is_exclusive(v___x_3197_);
if (v_isSharedCheck_3218_ == 0)
{
v___x_3213_ = v___x_3197_;
v_isShared_3214_ = v_isSharedCheck_3218_;
goto v_resetjp_3212_;
}
else
{
lean_inc(v_a_3211_);
lean_dec(v___x_3197_);
v___x_3213_ = lean_box(0);
v_isShared_3214_ = v_isSharedCheck_3218_;
goto v_resetjp_3212_;
}
v_resetjp_3212_:
{
lean_object* v___x_3216_; 
if (v_isShared_3214_ == 0)
{
v___x_3216_ = v___x_3213_;
goto v_reusejp_3215_;
}
else
{
lean_object* v_reuseFailAlloc_3217_; 
v_reuseFailAlloc_3217_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3217_, 0, v_a_3211_);
v___x_3216_ = v_reuseFailAlloc_3217_;
goto v_reusejp_3215_;
}
v_reusejp_3215_:
{
return v___x_3216_;
}
}
}
}
}
}
}
}
}
v___jp_3128_:
{
size_t v___x_3130_; size_t v___x_3131_; lean_object* v___x_3132_; 
v___x_3130_ = ((size_t)1ULL);
v___x_3131_ = lean_usize_add(v_i_3125_, v___x_3130_);
v___x_3132_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__4_spec__7(v___x_3120_, v_fst_3121_, v_a_3122_, v_as_3123_, v_sz_3124_, v___x_3131_, v_a_3129_);
return v___x_3132_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__4___boxed(lean_object* v___x_3229_, lean_object* v_fst_3230_, lean_object* v_a_3231_, lean_object* v_as_3232_, lean_object* v_sz_3233_, lean_object* v_i_3234_, lean_object* v_b_3235_, lean_object* v___y_3236_){
_start:
{
size_t v_sz_boxed_3237_; size_t v_i_boxed_3238_; lean_object* v_res_3239_; 
v_sz_boxed_3237_ = lean_unbox_usize(v_sz_3233_);
lean_dec(v_sz_3233_);
v_i_boxed_3238_ = lean_unbox_usize(v_i_3234_);
lean_dec(v_i_3234_);
v_res_3239_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__4(v___x_3229_, v_fst_3230_, v_a_3231_, v_as_3232_, v_sz_boxed_3237_, v_i_boxed_3238_, v_b_3235_);
lean_dec_ref(v_as_3232_);
return v_res_3239_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__11(lean_object* v_a_3240_, lean_object* v_as_3241_, size_t v_sz_3242_, size_t v_i_3243_, lean_object* v_b_3244_){
_start:
{
uint8_t v___x_3246_; 
v___x_3246_ = lean_usize_dec_lt(v_i_3243_, v_sz_3242_);
if (v___x_3246_ == 0)
{
lean_object* v___x_3247_; 
lean_dec_ref(v_a_3240_);
v___x_3247_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3247_, 0, v_b_3244_);
return v___x_3247_;
}
else
{
lean_object* v_a_3248_; lean_object* v_snd_3249_; lean_object* v___x_3251_; uint8_t v_isShared_3252_; uint8_t v_isSharedCheck_3383_; 
v_a_3248_ = lean_array_uget_borrowed(v_as_3241_, v_i_3243_);
v_snd_3249_ = lean_ctor_get(v_b_3244_, 1);
v_isSharedCheck_3383_ = !lean_is_exclusive(v_b_3244_);
if (v_isSharedCheck_3383_ == 0)
{
lean_object* v_unused_3384_; 
v_unused_3384_ = lean_ctor_get(v_b_3244_, 0);
lean_dec(v_unused_3384_);
v___x_3251_ = v_b_3244_;
v_isShared_3252_ = v_isSharedCheck_3383_;
goto v_resetjp_3250_;
}
else
{
lean_inc(v_snd_3249_);
lean_dec(v_b_3244_);
v___x_3251_ = lean_box(0);
v_isShared_3252_ = v_isSharedCheck_3383_;
goto v_resetjp_3250_;
}
v_resetjp_3250_:
{
lean_object* v_fst_3253_; lean_object* v_snd_3254_; lean_object* v_fst_3255_; lean_object* v_snd_3256_; lean_object* v___x_3258_; uint8_t v_isShared_3259_; uint8_t v_isSharedCheck_3382_; 
v_fst_3253_ = lean_ctor_get(v_a_3248_, 0);
v_snd_3254_ = lean_ctor_get(v_a_3248_, 1);
lean_inc(v_snd_3254_);
v_fst_3255_ = lean_ctor_get(v_snd_3249_, 0);
v_snd_3256_ = lean_ctor_get(v_snd_3249_, 1);
v_isSharedCheck_3382_ = !lean_is_exclusive(v_snd_3249_);
if (v_isSharedCheck_3382_ == 0)
{
v___x_3258_ = v_snd_3249_;
v_isShared_3259_ = v_isSharedCheck_3382_;
goto v_resetjp_3257_;
}
else
{
lean_inc(v_snd_3256_);
lean_inc(v_fst_3255_);
lean_dec(v_snd_3249_);
v___x_3258_ = lean_box(0);
v_isShared_3259_ = v_isSharedCheck_3382_;
goto v_resetjp_3257_;
}
v_resetjp_3257_:
{
lean_object* v_name_3260_; lean_object* v___x_3261_; lean_object* v___x_3262_; 
v_name_3260_ = lean_ctor_get(v_fst_3253_, 0);
v___x_3261_ = ((lean_object*)(l_Lake_Usage_collect___lam__0___closed__0));
v___x_3262_ = lean_string_append(v___x_3261_, v_name_3260_);
if (lean_obj_tag(v_snd_3254_) == 0)
{
lean_object* v_a_3263_; lean_object* v___x_3265_; uint8_t v_isShared_3266_; uint8_t v_isSharedCheck_3281_; 
lean_dec_ref(v_a_3240_);
v_a_3263_ = lean_ctor_get(v_snd_3254_, 0);
v_isSharedCheck_3281_ = !lean_is_exclusive(v_snd_3254_);
if (v_isSharedCheck_3281_ == 0)
{
v___x_3265_ = v_snd_3254_;
v_isShared_3266_ = v_isSharedCheck_3281_;
goto v_resetjp_3264_;
}
else
{
lean_inc(v_a_3263_);
lean_dec(v_snd_3254_);
v___x_3265_ = lean_box(0);
v_isShared_3266_ = v_isSharedCheck_3281_;
goto v_resetjp_3264_;
}
v_resetjp_3264_:
{
lean_object* v___x_3267_; lean_object* v___x_3268_; lean_object* v___x_3269_; lean_object* v___x_3270_; lean_object* v___x_3272_; 
v___x_3267_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__8___closed__0));
lean_inc_ref(v___x_3262_);
v___x_3268_ = lean_string_append(v___x_3262_, v___x_3267_);
v___x_3269_ = lean_string_append(v___x_3268_, v_a_3263_);
lean_dec(v_a_3263_);
lean_inc(v_fst_3253_);
v___x_3270_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__8___lam__0(v_fst_3253_, v___x_3262_, v___x_3269_);
if (v_isShared_3266_ == 0)
{
lean_ctor_set_tag(v___x_3265_, 1);
lean_ctor_set(v___x_3265_, 0, v___x_3270_);
v___x_3272_ = v___x_3265_;
goto v_reusejp_3271_;
}
else
{
lean_object* v_reuseFailAlloc_3280_; 
v_reuseFailAlloc_3280_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3280_, 0, v___x_3270_);
v___x_3272_ = v_reuseFailAlloc_3280_;
goto v_reusejp_3271_;
}
v_reusejp_3271_:
{
lean_object* v___x_3274_; 
if (v_isShared_3259_ == 0)
{
v___x_3274_ = v___x_3258_;
goto v_reusejp_3273_;
}
else
{
lean_object* v_reuseFailAlloc_3279_; 
v_reuseFailAlloc_3279_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3279_, 0, v_fst_3255_);
lean_ctor_set(v_reuseFailAlloc_3279_, 1, v_snd_3256_);
v___x_3274_ = v_reuseFailAlloc_3279_;
goto v_reusejp_3273_;
}
v_reusejp_3273_:
{
lean_object* v___x_3276_; 
if (v_isShared_3252_ == 0)
{
lean_ctor_set(v___x_3251_, 1, v___x_3274_);
lean_ctor_set(v___x_3251_, 0, v___x_3272_);
v___x_3276_ = v___x_3251_;
goto v_reusejp_3275_;
}
else
{
lean_object* v_reuseFailAlloc_3278_; 
v_reuseFailAlloc_3278_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3278_, 0, v___x_3272_);
lean_ctor_set(v_reuseFailAlloc_3278_, 1, v___x_3274_);
v___x_3276_ = v_reuseFailAlloc_3278_;
goto v_reusejp_3275_;
}
v_reusejp_3275_:
{
lean_object* v___x_3277_; 
v___x_3277_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3277_, 0, v___x_3276_);
return v___x_3277_;
}
}
}
}
}
else
{
lean_object* v_a_3282_; lean_object* v___x_3284_; uint8_t v_isShared_3285_; uint8_t v_isSharedCheck_3381_; 
v_a_3282_ = lean_ctor_get(v_snd_3254_, 0);
v_isSharedCheck_3381_ = !lean_is_exclusive(v_snd_3254_);
if (v_isSharedCheck_3381_ == 0)
{
v___x_3284_ = v_snd_3254_;
v_isShared_3285_ = v_isSharedCheck_3381_;
goto v_resetjp_3283_;
}
else
{
lean_inc(v_a_3282_);
lean_dec(v_snd_3254_);
v___x_3284_ = lean_box(0);
v_isShared_3285_ = v_isSharedCheck_3381_;
goto v_resetjp_3283_;
}
v_resetjp_3283_:
{
if (lean_obj_tag(v_a_3282_) == 0)
{
lean_object* v___x_3286_; lean_object* v___x_3287_; lean_object* v___x_3288_; lean_object* v___x_3290_; 
lean_dec_ref(v_a_3240_);
v___x_3286_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__8___closed__1));
lean_inc_ref(v___x_3262_);
v___x_3287_ = lean_string_append(v___x_3262_, v___x_3286_);
lean_inc(v_fst_3253_);
v___x_3288_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__8___lam__0(v_fst_3253_, v___x_3262_, v___x_3287_);
if (v_isShared_3285_ == 0)
{
lean_ctor_set(v___x_3284_, 0, v___x_3288_);
v___x_3290_ = v___x_3284_;
goto v_reusejp_3289_;
}
else
{
lean_object* v_reuseFailAlloc_3298_; 
v_reuseFailAlloc_3298_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3298_, 0, v___x_3288_);
v___x_3290_ = v_reuseFailAlloc_3298_;
goto v_reusejp_3289_;
}
v_reusejp_3289_:
{
lean_object* v___x_3292_; 
if (v_isShared_3259_ == 0)
{
v___x_3292_ = v___x_3258_;
goto v_reusejp_3291_;
}
else
{
lean_object* v_reuseFailAlloc_3297_; 
v_reuseFailAlloc_3297_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3297_, 0, v_fst_3255_);
lean_ctor_set(v_reuseFailAlloc_3297_, 1, v_snd_3256_);
v___x_3292_ = v_reuseFailAlloc_3297_;
goto v_reusejp_3291_;
}
v_reusejp_3291_:
{
lean_object* v___x_3294_; 
if (v_isShared_3252_ == 0)
{
lean_ctor_set(v___x_3251_, 1, v___x_3292_);
lean_ctor_set(v___x_3251_, 0, v___x_3290_);
v___x_3294_ = v___x_3251_;
goto v_reusejp_3293_;
}
else
{
lean_object* v_reuseFailAlloc_3296_; 
v_reuseFailAlloc_3296_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3296_, 0, v___x_3290_);
lean_ctor_set(v_reuseFailAlloc_3296_, 1, v___x_3292_);
v___x_3294_ = v_reuseFailAlloc_3296_;
goto v_reusejp_3293_;
}
v_reusejp_3293_:
{
lean_object* v___x_3295_; 
v___x_3295_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3295_, 0, v___x_3294_);
return v___x_3295_;
}
}
}
}
else
{
lean_object* v_val_3299_; lean_object* v___x_3301_; uint8_t v_isShared_3302_; uint8_t v_isSharedCheck_3380_; 
lean_del_object(v___x_3284_);
v_val_3299_ = lean_ctor_get(v_a_3282_, 0);
v_isSharedCheck_3380_ = !lean_is_exclusive(v_a_3282_);
if (v_isSharedCheck_3380_ == 0)
{
v___x_3301_ = v_a_3282_;
v_isShared_3302_ = v_isSharedCheck_3380_;
goto v_resetjp_3300_;
}
else
{
lean_inc(v_val_3299_);
lean_dec(v_a_3282_);
v___x_3301_ = lean_box(0);
v_isShared_3302_ = v_isSharedCheck_3380_;
goto v_resetjp_3300_;
}
v_resetjp_3300_:
{
lean_object* v___x_3303_; 
v___x_3303_ = l_Lake_Usage_Manifest_ofBytes_x3f(v_val_3299_);
if (lean_obj_tag(v___x_3303_) == 0)
{
lean_object* v_a_3304_; lean_object* v___x_3306_; uint8_t v_isShared_3307_; uint8_t v_isSharedCheck_3326_; 
lean_dec_ref(v_a_3240_);
v_a_3304_ = lean_ctor_get(v___x_3303_, 0);
v_isSharedCheck_3326_ = !lean_is_exclusive(v___x_3303_);
if (v_isSharedCheck_3326_ == 0)
{
v___x_3306_ = v___x_3303_;
v_isShared_3307_ = v_isSharedCheck_3326_;
goto v_resetjp_3305_;
}
else
{
lean_inc(v_a_3304_);
lean_dec(v___x_3303_);
v___x_3306_ = lean_box(0);
v_isShared_3307_ = v_isSharedCheck_3326_;
goto v_resetjp_3305_;
}
v_resetjp_3305_:
{
lean_object* v___x_3308_; lean_object* v___x_3309_; lean_object* v___x_3310_; lean_object* v___x_3311_; lean_object* v___x_3312_; lean_object* v___x_3313_; lean_object* v___x_3315_; 
v___x_3308_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__8___closed__0));
lean_inc_ref(v___x_3262_);
v___x_3309_ = lean_string_append(v___x_3262_, v___x_3308_);
v___x_3310_ = lean_string_append(v___x_3309_, v_a_3304_);
lean_dec(v_a_3304_);
v___x_3311_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_goOnWithout(v___x_3262_);
v___x_3312_ = lean_string_append(v___x_3310_, v___x_3311_);
lean_dec_ref(v___x_3311_);
lean_inc(v_fst_3253_);
v___x_3313_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__8___lam__0(v_fst_3253_, v___x_3262_, v___x_3312_);
if (v_isShared_3302_ == 0)
{
lean_ctor_set(v___x_3301_, 0, v___x_3313_);
v___x_3315_ = v___x_3301_;
goto v_reusejp_3314_;
}
else
{
lean_object* v_reuseFailAlloc_3325_; 
v_reuseFailAlloc_3325_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3325_, 0, v___x_3313_);
v___x_3315_ = v_reuseFailAlloc_3325_;
goto v_reusejp_3314_;
}
v_reusejp_3314_:
{
lean_object* v___x_3317_; 
if (v_isShared_3259_ == 0)
{
v___x_3317_ = v___x_3258_;
goto v_reusejp_3316_;
}
else
{
lean_object* v_reuseFailAlloc_3324_; 
v_reuseFailAlloc_3324_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3324_, 0, v_fst_3255_);
lean_ctor_set(v_reuseFailAlloc_3324_, 1, v_snd_3256_);
v___x_3317_ = v_reuseFailAlloc_3324_;
goto v_reusejp_3316_;
}
v_reusejp_3316_:
{
lean_object* v___x_3319_; 
if (v_isShared_3252_ == 0)
{
lean_ctor_set(v___x_3251_, 1, v___x_3317_);
lean_ctor_set(v___x_3251_, 0, v___x_3315_);
v___x_3319_ = v___x_3251_;
goto v_reusejp_3318_;
}
else
{
lean_object* v_reuseFailAlloc_3323_; 
v_reuseFailAlloc_3323_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3323_, 0, v___x_3315_);
lean_ctor_set(v_reuseFailAlloc_3323_, 1, v___x_3317_);
v___x_3319_ = v_reuseFailAlloc_3323_;
goto v_reusejp_3318_;
}
v_reusejp_3318_:
{
lean_object* v___x_3321_; 
if (v_isShared_3307_ == 0)
{
lean_ctor_set(v___x_3306_, 0, v___x_3319_);
v___x_3321_ = v___x_3306_;
goto v_reusejp_3320_;
}
else
{
lean_object* v_reuseFailAlloc_3322_; 
v_reuseFailAlloc_3322_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3322_, 0, v___x_3319_);
v___x_3321_ = v_reuseFailAlloc_3322_;
goto v_reusejp_3320_;
}
v_reusejp_3320_:
{
return v___x_3321_;
}
}
}
}
}
}
else
{
lean_object* v_a_3327_; lean_object* v___x_3328_; lean_object* v___x_3329_; lean_object* v___x_3331_; 
lean_del_object(v___x_3301_);
v_a_3327_ = lean_ctor_get(v___x_3303_, 0);
lean_inc(v_a_3327_);
lean_dec_ref_known(v___x_3303_, 1);
v___x_3328_ = lean_box(0);
v___x_3329_ = l_Lake_Usage_Manifest_rows(v_a_3327_);
lean_dec(v_a_3327_);
if (v_isShared_3259_ == 0)
{
v___x_3331_ = v___x_3258_;
goto v_reusejp_3330_;
}
else
{
lean_object* v_reuseFailAlloc_3379_; 
v_reuseFailAlloc_3379_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3379_, 0, v_fst_3255_);
lean_ctor_set(v_reuseFailAlloc_3379_, 1, v_snd_3256_);
v___x_3331_ = v_reuseFailAlloc_3379_;
goto v_reusejp_3330_;
}
v_reusejp_3330_:
{
lean_object* v___x_3333_; 
if (v_isShared_3252_ == 0)
{
lean_ctor_set(v___x_3251_, 1, v___x_3331_);
lean_ctor_set(v___x_3251_, 0, v___x_3328_);
v___x_3333_ = v___x_3251_;
goto v_reusejp_3332_;
}
else
{
lean_object* v_reuseFailAlloc_3378_; 
v_reuseFailAlloc_3378_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3378_, 0, v___x_3328_);
lean_ctor_set(v_reuseFailAlloc_3378_, 1, v___x_3331_);
v___x_3333_ = v_reuseFailAlloc_3378_;
goto v_reusejp_3332_;
}
v_reusejp_3332_:
{
size_t v_sz_3334_; size_t v___x_3335_; lean_object* v___x_3336_; 
v_sz_3334_ = lean_array_size(v___x_3329_);
v___x_3335_ = ((size_t)0ULL);
lean_inc_ref(v_a_3240_);
lean_inc(v_fst_3253_);
v___x_3336_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__4(v___x_3262_, v_fst_3253_, v_a_3240_, v___x_3329_, v_sz_3334_, v___x_3335_, v___x_3333_);
lean_dec_ref(v___x_3329_);
if (lean_obj_tag(v___x_3336_) == 0)
{
lean_object* v_a_3337_; lean_object* v___x_3339_; uint8_t v_isShared_3340_; uint8_t v_isSharedCheck_3377_; 
v_a_3337_ = lean_ctor_get(v___x_3336_, 0);
v_isSharedCheck_3377_ = !lean_is_exclusive(v___x_3336_);
if (v_isSharedCheck_3377_ == 0)
{
v___x_3339_ = v___x_3336_;
v_isShared_3340_ = v_isSharedCheck_3377_;
goto v_resetjp_3338_;
}
else
{
lean_inc(v_a_3337_);
lean_dec(v___x_3336_);
v___x_3339_ = lean_box(0);
v_isShared_3340_ = v_isSharedCheck_3377_;
goto v_resetjp_3338_;
}
v_resetjp_3338_:
{
lean_object* v_snd_3341_; lean_object* v_fst_3342_; lean_object* v___x_3344_; uint8_t v_isShared_3345_; uint8_t v_isSharedCheck_3376_; 
v_snd_3341_ = lean_ctor_get(v_a_3337_, 1);
v_fst_3342_ = lean_ctor_get(v_a_3337_, 0);
v_isSharedCheck_3376_ = !lean_is_exclusive(v_a_3337_);
if (v_isSharedCheck_3376_ == 0)
{
v___x_3344_ = v_a_3337_;
v_isShared_3345_ = v_isSharedCheck_3376_;
goto v_resetjp_3343_;
}
else
{
lean_inc(v_snd_3341_);
lean_inc(v_fst_3342_);
lean_dec(v_a_3337_);
v___x_3344_ = lean_box(0);
v_isShared_3345_ = v_isSharedCheck_3376_;
goto v_resetjp_3343_;
}
v_resetjp_3343_:
{
if (lean_obj_tag(v_fst_3342_) == 0)
{
lean_object* v_fst_3346_; lean_object* v_snd_3347_; lean_object* v___x_3349_; uint8_t v_isShared_3350_; uint8_t v_isSharedCheck_3360_; 
lean_del_object(v___x_3339_);
v_fst_3346_ = lean_ctor_get(v_snd_3341_, 0);
v_snd_3347_ = lean_ctor_get(v_snd_3341_, 1);
v_isSharedCheck_3360_ = !lean_is_exclusive(v_snd_3341_);
if (v_isSharedCheck_3360_ == 0)
{
v___x_3349_ = v_snd_3341_;
v_isShared_3350_ = v_isSharedCheck_3360_;
goto v_resetjp_3348_;
}
else
{
lean_inc(v_snd_3347_);
lean_inc(v_fst_3346_);
lean_dec(v_snd_3341_);
v___x_3349_ = lean_box(0);
v_isShared_3350_ = v_isSharedCheck_3360_;
goto v_resetjp_3348_;
}
v_resetjp_3348_:
{
lean_object* v___x_3352_; 
if (v_isShared_3350_ == 0)
{
v___x_3352_ = v___x_3349_;
goto v_reusejp_3351_;
}
else
{
lean_object* v_reuseFailAlloc_3359_; 
v_reuseFailAlloc_3359_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3359_, 0, v_fst_3346_);
lean_ctor_set(v_reuseFailAlloc_3359_, 1, v_snd_3347_);
v___x_3352_ = v_reuseFailAlloc_3359_;
goto v_reusejp_3351_;
}
v_reusejp_3351_:
{
lean_object* v___x_3354_; 
if (v_isShared_3345_ == 0)
{
lean_ctor_set(v___x_3344_, 1, v___x_3352_);
lean_ctor_set(v___x_3344_, 0, v___x_3328_);
v___x_3354_ = v___x_3344_;
goto v_reusejp_3353_;
}
else
{
lean_object* v_reuseFailAlloc_3358_; 
v_reuseFailAlloc_3358_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3358_, 0, v___x_3328_);
lean_ctor_set(v_reuseFailAlloc_3358_, 1, v___x_3352_);
v___x_3354_ = v_reuseFailAlloc_3358_;
goto v_reusejp_3353_;
}
v_reusejp_3353_:
{
size_t v___x_3355_; size_t v___x_3356_; 
v___x_3355_ = ((size_t)1ULL);
v___x_3356_ = lean_usize_add(v_i_3243_, v___x_3355_);
v_i_3243_ = v___x_3356_;
v_b_3244_ = v___x_3354_;
goto _start;
}
}
}
}
else
{
lean_object* v_fst_3361_; lean_object* v_snd_3362_; lean_object* v___x_3364_; uint8_t v_isShared_3365_; uint8_t v_isSharedCheck_3375_; 
lean_dec_ref(v_a_3240_);
v_fst_3361_ = lean_ctor_get(v_snd_3341_, 0);
v_snd_3362_ = lean_ctor_get(v_snd_3341_, 1);
v_isSharedCheck_3375_ = !lean_is_exclusive(v_snd_3341_);
if (v_isSharedCheck_3375_ == 0)
{
v___x_3364_ = v_snd_3341_;
v_isShared_3365_ = v_isSharedCheck_3375_;
goto v_resetjp_3363_;
}
else
{
lean_inc(v_snd_3362_);
lean_inc(v_fst_3361_);
lean_dec(v_snd_3341_);
v___x_3364_ = lean_box(0);
v_isShared_3365_ = v_isSharedCheck_3375_;
goto v_resetjp_3363_;
}
v_resetjp_3363_:
{
lean_object* v___x_3367_; 
if (v_isShared_3365_ == 0)
{
v___x_3367_ = v___x_3364_;
goto v_reusejp_3366_;
}
else
{
lean_object* v_reuseFailAlloc_3374_; 
v_reuseFailAlloc_3374_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3374_, 0, v_fst_3361_);
lean_ctor_set(v_reuseFailAlloc_3374_, 1, v_snd_3362_);
v___x_3367_ = v_reuseFailAlloc_3374_;
goto v_reusejp_3366_;
}
v_reusejp_3366_:
{
lean_object* v___x_3369_; 
if (v_isShared_3345_ == 0)
{
lean_ctor_set(v___x_3344_, 1, v___x_3367_);
v___x_3369_ = v___x_3344_;
goto v_reusejp_3368_;
}
else
{
lean_object* v_reuseFailAlloc_3373_; 
v_reuseFailAlloc_3373_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3373_, 0, v_fst_3342_);
lean_ctor_set(v_reuseFailAlloc_3373_, 1, v___x_3367_);
v___x_3369_ = v_reuseFailAlloc_3373_;
goto v_reusejp_3368_;
}
v_reusejp_3368_:
{
lean_object* v___x_3371_; 
if (v_isShared_3340_ == 0)
{
lean_ctor_set(v___x_3339_, 0, v___x_3369_);
v___x_3371_ = v___x_3339_;
goto v_reusejp_3370_;
}
else
{
lean_object* v_reuseFailAlloc_3372_; 
v_reuseFailAlloc_3372_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3372_, 0, v___x_3369_);
v___x_3371_ = v_reuseFailAlloc_3372_;
goto v_reusejp_3370_;
}
v_reusejp_3370_:
{
return v___x_3371_;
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
lean_dec_ref(v_a_3240_);
return v___x_3336_;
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
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__11___boxed(lean_object* v_a_3385_, lean_object* v_as_3386_, lean_object* v_sz_3387_, lean_object* v_i_3388_, lean_object* v_b_3389_, lean_object* v___y_3390_){
_start:
{
size_t v_sz_boxed_3391_; size_t v_i_boxed_3392_; lean_object* v_res_3393_; 
v_sz_boxed_3391_ = lean_unbox_usize(v_sz_3387_);
lean_dec(v_sz_3387_);
v_i_boxed_3392_ = lean_unbox_usize(v_i_3388_);
lean_dec(v_i_3388_);
v_res_3393_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__11(v_a_3385_, v_as_3386_, v_sz_boxed_3391_, v_i_boxed_3392_, v_b_3389_);
lean_dec_ref(v_as_3386_);
return v_res_3393_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_collect_spec__20(lean_object* v_as_3394_, size_t v_i_3395_, size_t v_stop_3396_, lean_object* v_b_3397_){
_start:
{
uint8_t v___x_3398_; 
v___x_3398_ = lean_usize_dec_eq(v_i_3395_, v_stop_3396_);
if (v___x_3398_ == 0)
{
lean_object* v___x_3399_; lean_object* v_name_3400_; lean_object* v___x_3401_; lean_object* v___x_3402_; size_t v___x_3403_; size_t v___x_3404_; 
v___x_3399_ = lean_array_uget_borrowed(v_as_3394_, v_i_3395_);
v_name_3400_ = lean_ctor_get(v___x_3399_, 0);
v___x_3401_ = lean_box(0);
lean_inc_ref(v_name_3400_);
v___x_3402_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_collect_spec__0___redArg(v_b_3397_, v_name_3400_, v___x_3401_);
v___x_3403_ = ((size_t)1ULL);
v___x_3404_ = lean_usize_add(v_i_3395_, v___x_3403_);
v_i_3395_ = v___x_3404_;
v_b_3397_ = v___x_3402_;
goto _start;
}
else
{
return v_b_3397_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_collect_spec__20___boxed(lean_object* v_as_3406_, lean_object* v_i_3407_, lean_object* v_stop_3408_, lean_object* v_b_3409_){
_start:
{
size_t v_i_boxed_3410_; size_t v_stop_boxed_3411_; lean_object* v_res_3412_; 
v_i_boxed_3410_ = lean_unbox_usize(v_i_3407_);
lean_dec(v_i_3407_);
v_stop_boxed_3411_ = lean_unbox_usize(v_stop_3408_);
lean_dec(v_stop_3408_);
v_res_3412_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_collect_spec__20(v_as_3406_, v_i_boxed_3410_, v_stop_boxed_3411_, v_b_3409_);
lean_dec_ref(v_as_3406_);
return v_res_3412_;
}
}
static lean_object* _init_l_Lake_Usage_collect___closed__2(void){
_start:
{
lean_object* v___x_3415_; lean_object* v___x_3416_; lean_object* v___x_3417_; 
v___x_3415_ = lean_box(0);
v___x_3416_ = lean_unsigned_to_nat(16u);
v___x_3417_ = lean_mk_array(v___x_3416_, v___x_3415_);
return v___x_3417_;
}
}
static lean_object* _init_l_Lake_Usage_collect___closed__3(void){
_start:
{
lean_object* v___x_3418_; lean_object* v___x_3419_; lean_object* v___x_3420_; 
v___x_3418_ = lean_obj_once(&l_Lake_Usage_collect___closed__2, &l_Lake_Usage_collect___closed__2_once, _init_l_Lake_Usage_collect___closed__2);
v___x_3419_ = lean_unsigned_to_nat(0u);
v___x_3420_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3420_, 0, v___x_3419_);
lean_ctor_set(v___x_3420_, 1, v___x_3418_);
return v___x_3420_;
}
}
static lean_object* _init_l_Lake_Usage_collect___closed__4(void){
_start:
{
lean_object* v___x_3421_; lean_object* v___x_3422_; lean_object* v___x_3423_; 
v___x_3421_ = lean_obj_once(&l_Lake_Usage_collect___closed__3, &l_Lake_Usage_collect___closed__3_once, _init_l_Lake_Usage_collect___closed__3);
v___x_3422_ = lean_box(0);
v___x_3423_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3423_, 0, v___x_3422_);
lean_ctor_set(v___x_3423_, 1, v___x_3421_);
return v___x_3423_;
}
}
static lean_object* _init_l_Lake_Usage_collect___closed__10(void){
_start:
{
lean_object* v___x_3429_; lean_object* v___x_3430_; 
v___x_3429_ = lean_obj_once(&l_Lake_Usage_collect___closed__3, &l_Lake_Usage_collect___closed__3_once, _init_l_Lake_Usage_collect___closed__3);
v___x_3430_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3430_, 0, v___x_3429_);
lean_ctor_set(v___x_3430_, 1, v___x_3429_);
return v___x_3430_;
}
}
static lean_object* _init_l_Lake_Usage_collect___closed__11(void){
_start:
{
lean_object* v___x_3431_; lean_object* v___x_3432_; lean_object* v___x_3433_; 
v___x_3431_ = lean_obj_once(&l_Lake_Usage_collect___closed__10, &l_Lake_Usage_collect___closed__10_once, _init_l_Lake_Usage_collect___closed__10);
v___x_3432_ = lean_box(0);
v___x_3433_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3433_, 0, v___x_3432_);
lean_ctor_set(v___x_3433_, 1, v___x_3431_);
return v___x_3433_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_collect(lean_object* v_b_3436_, lean_object* v_now_3437_, lean_object* v_unreferencedFor_3438_, lean_object* v_hold_x3f_3439_){
_start:
{
lean_object* v_e_3442_; lean_object* v_list_3447_; lean_object* v_read_3448_; lean_object* v___f_3449_; lean_object* v___f_3450_; lean_object* v___f_3451_; lean_object* v___f_3452_; lean_object* v___f_3453_; lean_object* v___x_3454_; lean_object* v___x_3455_; 
v_list_3447_ = lean_ctor_get(v_b_3436_, 0);
v_read_3448_ = lean_ctor_get(v_b_3436_, 1);
lean_inc_ref_n(v_read_3448_, 5);
v___f_3449_ = lean_alloc_closure((void*)(l_Lake_Usage_collect___lam__0___boxed), 3, 1);
lean_closure_set(v___f_3449_, 0, v_read_3448_);
v___f_3450_ = lean_alloc_closure((void*)(l_Lake_Usage_collect___lam__1___boxed), 3, 1);
lean_closure_set(v___f_3450_, 0, v_read_3448_);
v___f_3451_ = lean_alloc_closure((void*)(l_Lake_Usage_collect___lam__2___boxed), 3, 1);
lean_closure_set(v___f_3451_, 0, v_read_3448_);
v___f_3452_ = lean_alloc_closure((void*)(l_Lake_Usage_collect___lam__3___boxed), 3, 1);
lean_closure_set(v___f_3452_, 0, v_read_3448_);
v___f_3453_ = lean_alloc_closure((void*)(l_Lake_Usage_collect___lam__4___boxed), 3, 1);
lean_closure_set(v___f_3453_, 0, v_read_3448_);
v___x_3454_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___closed__0));
lean_inc_ref(v_list_3447_);
v___x_3455_ = lean_apply_2(v_list_3447_, v___x_3454_, lean_box(0));
if (lean_obj_tag(v___x_3455_) == 0)
{
lean_object* v_a_3456_; 
v_a_3456_ = lean_ctor_get(v___x_3455_, 0);
lean_inc(v_a_3456_);
lean_dec_ref_known(v___x_3455_, 1);
if (lean_obj_tag(v_a_3456_) == 0)
{
lean_object* v_a_3457_; lean_object* v___x_3458_; lean_object* v___x_3459_; 
lean_dec_ref(v___f_3453_);
lean_dec_ref(v___f_3452_);
lean_dec_ref(v___f_3451_);
lean_dec_ref(v___f_3450_);
lean_dec_ref(v___f_3449_);
lean_dec(v_hold_x3f_3439_);
lean_dec(v_now_3437_);
lean_dec_ref(v_b_3436_);
v_a_3457_ = lean_ctor_get(v_a_3456_, 0);
lean_inc(v_a_3457_);
lean_dec_ref_known(v_a_3456_, 1);
v___x_3458_ = ((lean_object*)(l_Lake_Usage_collect___closed__0));
v___x_3459_ = lean_string_append(v___x_3458_, v_a_3457_);
lean_dec(v_a_3457_);
v_e_3442_ = v___x_3459_;
goto v___jp_3441_;
}
else
{
lean_object* v_a_3460_; lean_object* v___x_3461_; lean_object* v___x_3462_; 
v_a_3460_ = lean_ctor_get(v_a_3456_, 0);
lean_inc(v_a_3460_);
lean_dec_ref_known(v_a_3456_, 1);
v___x_3461_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___closed__1));
lean_inc_ref(v_list_3447_);
v___x_3462_ = lean_apply_2(v_list_3447_, v___x_3461_, lean_box(0));
if (lean_obj_tag(v___x_3462_) == 0)
{
lean_object* v_a_3463_; 
v_a_3463_ = lean_ctor_get(v___x_3462_, 0);
lean_inc(v_a_3463_);
lean_dec_ref_known(v___x_3462_, 1);
if (lean_obj_tag(v_a_3463_) == 0)
{
lean_object* v_a_3464_; lean_object* v___x_3465_; lean_object* v___x_3466_; 
lean_dec(v_a_3460_);
lean_dec_ref(v___f_3453_);
lean_dec_ref(v___f_3452_);
lean_dec_ref(v___f_3451_);
lean_dec_ref(v___f_3450_);
lean_dec_ref(v___f_3449_);
lean_dec(v_hold_x3f_3439_);
lean_dec(v_now_3437_);
lean_dec_ref(v_b_3436_);
v_a_3464_ = lean_ctor_get(v_a_3463_, 0);
lean_inc(v_a_3464_);
lean_dec_ref_known(v_a_3463_, 1);
v___x_3465_ = ((lean_object*)(l_Lake_Usage_collect___closed__1));
v___x_3466_ = lean_string_append(v___x_3465_, v_a_3464_);
lean_dec(v_a_3464_);
v_e_3442_ = v___x_3466_;
goto v___jp_3441_;
}
else
{
lean_object* v_a_3467_; lean_object* v___x_3469_; uint8_t v_isShared_3470_; uint8_t v_isSharedCheck_3842_; 
v_a_3467_ = lean_ctor_get(v_a_3463_, 0);
v_isSharedCheck_3842_ = !lean_is_exclusive(v_a_3463_);
if (v_isSharedCheck_3842_ == 0)
{
v___x_3469_ = v_a_3463_;
v_isShared_3470_ = v_isSharedCheck_3842_;
goto v_resetjp_3468_;
}
else
{
lean_inc(v_a_3467_);
lean_dec(v_a_3463_);
v___x_3469_ = lean_box(0);
v_isShared_3470_ = v_isSharedCheck_3842_;
goto v_resetjp_3468_;
}
v_resetjp_3468_:
{
lean_object* v___x_3471_; lean_object* v___x_3472_; lean_object* v___x_3473_; lean_object* v___x_3474_; 
v___x_3471_ = lean_unsigned_to_nat(0u);
v___x_3472_ = lean_unsigned_to_nat(16u);
v___x_3473_ = lean_obj_once(&l_Lake_Usage_collect___closed__3, &l_Lake_Usage_collect___closed__3_once, _init_l_Lake_Usage_collect___closed__3);
v___x_3474_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded___redArg(v_a_3467_, v___f_3453_, v___x_3472_);
if (lean_obj_tag(v___x_3474_) == 0)
{
lean_object* v_a_3475_; lean_object* v___x_3476_; lean_object* v___x_3477_; size_t v_sz_3478_; size_t v___x_3479_; lean_object* v___y_3481_; lean_object* v___y_3482_; lean_object* v___y_3483_; lean_object* v___y_3484_; lean_object* v___x_3542_; 
v_a_3475_ = lean_ctor_get(v___x_3474_, 0);
lean_inc(v_a_3475_);
lean_dec_ref_known(v___x_3474_, 1);
v___x_3476_ = lean_box(0);
v___x_3477_ = lean_obj_once(&l_Lake_Usage_collect___closed__4, &l_Lake_Usage_collect___closed__4_once, _init_l_Lake_Usage_collect___closed__4);
v_sz_3478_ = lean_array_size(v_a_3475_);
v___x_3479_ = ((size_t)0ULL);
v___x_3542_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__8(v_a_3475_, v_sz_3478_, v___x_3479_, v___x_3477_);
lean_dec(v_a_3475_);
if (lean_obj_tag(v___x_3542_) == 0)
{
lean_object* v_a_3543_; lean_object* v___x_3545_; uint8_t v_isShared_3546_; uint8_t v_isSharedCheck_3825_; 
v_a_3543_ = lean_ctor_get(v___x_3542_, 0);
v_isSharedCheck_3825_ = !lean_is_exclusive(v___x_3542_);
if (v_isSharedCheck_3825_ == 0)
{
v___x_3545_ = v___x_3542_;
v_isShared_3546_ = v_isSharedCheck_3825_;
goto v_resetjp_3544_;
}
else
{
lean_inc(v_a_3543_);
lean_dec(v___x_3542_);
v___x_3545_ = lean_box(0);
v_isShared_3546_ = v_isSharedCheck_3825_;
goto v_resetjp_3544_;
}
v_resetjp_3544_:
{
lean_object* v_fst_3547_; 
v_fst_3547_ = lean_ctor_get(v_a_3543_, 0);
if (lean_obj_tag(v_fst_3547_) == 0)
{
lean_object* v_snd_3548_; lean_object* v___x_3550_; uint8_t v_isShared_3551_; uint8_t v_isSharedCheck_3819_; 
lean_del_object(v___x_3545_);
v_snd_3548_ = lean_ctor_get(v_a_3543_, 1);
v_isSharedCheck_3819_ = !lean_is_exclusive(v_a_3543_);
if (v_isSharedCheck_3819_ == 0)
{
lean_object* v_unused_3820_; 
v_unused_3820_ = lean_ctor_get(v_a_3543_, 0);
lean_dec(v_unused_3820_);
v___x_3550_ = v_a_3543_;
v_isShared_3551_ = v_isSharedCheck_3819_;
goto v_resetjp_3549_;
}
else
{
lean_inc(v_snd_3548_);
lean_dec(v_a_3543_);
v___x_3550_ = lean_box(0);
v_isShared_3551_ = v_isSharedCheck_3819_;
goto v_resetjp_3549_;
}
v_resetjp_3549_:
{
lean_object* v___x_3552_; lean_object* v___x_3553_; 
v___x_3552_ = ((lean_object*)(l_Lake_Usage_collect___closed__5));
lean_inc_ref(v_list_3447_);
v___x_3553_ = lean_apply_2(v_list_3447_, v___x_3552_, lean_box(0));
if (lean_obj_tag(v___x_3553_) == 0)
{
lean_object* v_a_3554_; 
v_a_3554_ = lean_ctor_get(v___x_3553_, 0);
lean_inc(v_a_3554_);
lean_dec_ref_known(v___x_3553_, 1);
if (lean_obj_tag(v_a_3554_) == 0)
{
lean_object* v_a_3555_; lean_object* v___x_3556_; lean_object* v___x_3557_; 
lean_del_object(v___x_3550_);
lean_dec(v_snd_3548_);
lean_del_object(v___x_3469_);
lean_dec(v_a_3467_);
lean_dec(v_a_3460_);
lean_dec_ref(v___f_3452_);
lean_dec_ref(v___f_3451_);
lean_dec_ref(v___f_3450_);
lean_dec_ref(v___f_3449_);
lean_dec(v_hold_x3f_3439_);
lean_dec(v_now_3437_);
lean_dec_ref(v_b_3436_);
v_a_3555_ = lean_ctor_get(v_a_3554_, 0);
lean_inc(v_a_3555_);
lean_dec_ref_known(v_a_3554_, 1);
v___x_3556_ = ((lean_object*)(l_Lake_Usage_collect___closed__6));
v___x_3557_ = lean_string_append(v___x_3556_, v_a_3555_);
lean_dec(v_a_3555_);
v_e_3442_ = v___x_3557_;
goto v___jp_3441_;
}
else
{
lean_object* v_a_3558_; lean_object* v___y_3560_; lean_object* v___y_3561_; lean_object* v___y_3562_; lean_object* v___y_3563_; lean_object* v___y_3564_; lean_object* v___y_3594_; lean_object* v___y_3595_; lean_object* v___y_3596_; lean_object* v___y_3602_; lean_object* v___y_3603_; lean_object* v___y_3604_; lean_object* v___y_3710_; lean_object* v___y_3711_; lean_object* v___y_3712_; lean_object* v___y_3713_; lean_object* v___y_3757_; lean_object* v___y_3758_; lean_object* v___x_3800_; lean_object* v___y_3802_; lean_object* v___x_3807_; uint8_t v___x_3808_; 
v_a_3558_ = lean_ctor_get(v_a_3554_, 0);
lean_inc(v_a_3558_);
lean_dec_ref_known(v_a_3554_, 1);
v___x_3800_ = lean_array_get_size(v_a_3558_);
v___x_3807_ = ((lean_object*)(l_Lake_Usage_collect___closed__12));
v___x_3808_ = lean_nat_dec_lt(v___x_3471_, v___x_3800_);
if (v___x_3808_ == 0)
{
v___y_3802_ = v___x_3807_;
goto v___jp_3801_;
}
else
{
size_t v___x_3809_; lean_object* v___x_3810_; 
v___x_3809_ = lean_usize_of_nat(v___x_3800_);
v___x_3810_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_collect_spec__28(v_now_3437_, v_a_3558_, v___x_3479_, v___x_3809_, v___x_3807_);
v___y_3802_ = v___x_3810_;
goto v___jp_3801_;
}
v___jp_3559_:
{
lean_object* v___x_3565_; lean_object* v___x_3567_; 
lean_inc(v___y_3561_);
v___x_3565_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v___x_3565_, 0, v___y_3561_);
lean_ctor_set(v___x_3565_, 1, v___y_3564_);
lean_ctor_set(v___x_3565_, 2, v___x_3471_);
lean_ctor_set(v___x_3565_, 3, v___x_3471_);
lean_ctor_set(v___x_3565_, 4, v___x_3471_);
lean_ctor_set(v___x_3565_, 5, v___x_3471_);
lean_ctor_set(v___x_3565_, 6, v___x_3471_);
lean_ctor_set(v___x_3565_, 7, v___x_3471_);
lean_ctor_set(v___x_3565_, 8, v___x_3471_);
if (v_isShared_3551_ == 0)
{
lean_ctor_set(v___x_3550_, 1, v___x_3565_);
lean_ctor_set(v___x_3550_, 0, v___x_3476_);
v___x_3567_ = v___x_3550_;
goto v_reusejp_3566_;
}
else
{
lean_object* v_reuseFailAlloc_3592_; 
v_reuseFailAlloc_3592_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3592_, 0, v___x_3476_);
lean_ctor_set(v_reuseFailAlloc_3592_, 1, v___x_3565_);
v___x_3567_ = v_reuseFailAlloc_3592_;
goto v_reusejp_3566_;
}
v_reusejp_3566_:
{
size_t v_sz_3568_; lean_object* v___x_3569_; 
v_sz_3568_ = lean_array_size(v_a_3460_);
lean_inc_ref(v_b_3436_);
v___x_3569_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__16(v___y_3562_, v___y_3563_, v_b_3436_, v_now_3437_, v_unreferencedFor_3438_, v_a_3460_, v_sz_3568_, v___x_3479_, v___x_3567_);
lean_dec(v___y_3563_);
if (lean_obj_tag(v___x_3569_) == 0)
{
lean_object* v_a_3570_; lean_object* v___x_3572_; uint8_t v_isShared_3573_; uint8_t v_isSharedCheck_3583_; 
v_a_3570_ = lean_ctor_get(v___x_3569_, 0);
v_isSharedCheck_3583_ = !lean_is_exclusive(v___x_3569_);
if (v_isSharedCheck_3583_ == 0)
{
v___x_3572_ = v___x_3569_;
v_isShared_3573_ = v_isSharedCheck_3583_;
goto v_resetjp_3571_;
}
else
{
lean_inc(v_a_3570_);
lean_dec(v___x_3569_);
v___x_3572_ = lean_box(0);
v_isShared_3573_ = v_isSharedCheck_3583_;
goto v_resetjp_3571_;
}
v_resetjp_3571_:
{
lean_object* v_fst_3574_; 
v_fst_3574_ = lean_ctor_get(v_a_3570_, 0);
if (lean_obj_tag(v_fst_3574_) == 0)
{
lean_object* v_snd_3575_; uint8_t v___x_3576_; 
lean_del_object(v___x_3572_);
v_snd_3575_ = lean_ctor_get(v_a_3570_, 1);
lean_inc(v_snd_3575_);
lean_dec(v_a_3570_);
v___x_3576_ = lean_nat_dec_lt(v___x_3471_, v___y_3561_);
if (v___x_3576_ == 0)
{
lean_dec(v___y_3561_);
lean_dec(v_a_3460_);
v___y_3481_ = v_snd_3575_;
v___y_3482_ = v___y_3560_;
v___y_3483_ = v___y_3562_;
v___y_3484_ = v___x_3473_;
goto v___jp_3480_;
}
else
{
size_t v___x_3577_; lean_object* v___x_3578_; 
v___x_3577_ = lean_usize_of_nat(v___y_3561_);
lean_dec(v___y_3561_);
v___x_3578_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_collect_spec__20(v_a_3460_, v___x_3479_, v___x_3577_, v___x_3473_);
lean_dec(v_a_3460_);
v___y_3481_ = v_snd_3575_;
v___y_3482_ = v___y_3560_;
v___y_3483_ = v___y_3562_;
v___y_3484_ = v___x_3578_;
goto v___jp_3480_;
}
}
else
{
lean_object* v_val_3579_; lean_object* v___x_3581_; 
lean_inc_ref(v_fst_3574_);
lean_dec(v_a_3570_);
lean_dec_ref(v___y_3562_);
lean_dec(v___y_3561_);
lean_dec_ref(v___y_3560_);
lean_del_object(v___x_3469_);
lean_dec(v_a_3460_);
lean_dec_ref(v_b_3436_);
v_val_3579_ = lean_ctor_get(v_fst_3574_, 0);
lean_inc(v_val_3579_);
lean_dec_ref_known(v_fst_3574_, 1);
if (v_isShared_3573_ == 0)
{
lean_ctor_set(v___x_3572_, 0, v_val_3579_);
v___x_3581_ = v___x_3572_;
goto v_reusejp_3580_;
}
else
{
lean_object* v_reuseFailAlloc_3582_; 
v_reuseFailAlloc_3582_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3582_, 0, v_val_3579_);
v___x_3581_ = v_reuseFailAlloc_3582_;
goto v_reusejp_3580_;
}
v_reusejp_3580_:
{
return v___x_3581_;
}
}
}
}
else
{
lean_object* v_a_3584_; lean_object* v___x_3586_; uint8_t v_isShared_3587_; uint8_t v_isSharedCheck_3591_; 
lean_dec_ref(v___y_3562_);
lean_dec(v___y_3561_);
lean_dec_ref(v___y_3560_);
lean_del_object(v___x_3469_);
lean_dec(v_a_3460_);
lean_dec_ref(v_b_3436_);
v_a_3584_ = lean_ctor_get(v___x_3569_, 0);
v_isSharedCheck_3591_ = !lean_is_exclusive(v___x_3569_);
if (v_isSharedCheck_3591_ == 0)
{
v___x_3586_ = v___x_3569_;
v_isShared_3587_ = v_isSharedCheck_3591_;
goto v_resetjp_3585_;
}
else
{
lean_inc(v_a_3584_);
lean_dec(v___x_3569_);
v___x_3586_ = lean_box(0);
v_isShared_3587_ = v_isSharedCheck_3591_;
goto v_resetjp_3585_;
}
v_resetjp_3585_:
{
lean_object* v___x_3589_; 
if (v_isShared_3587_ == 0)
{
v___x_3589_ = v___x_3586_;
goto v_reusejp_3588_;
}
else
{
lean_object* v_reuseFailAlloc_3590_; 
v_reuseFailAlloc_3590_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3590_, 0, v_a_3584_);
v___x_3589_ = v_reuseFailAlloc_3590_;
goto v_reusejp_3588_;
}
v_reusejp_3588_:
{
return v___x_3589_;
}
}
}
}
}
v___jp_3593_:
{
lean_object* v___x_3597_; uint8_t v___x_3598_; 
v___x_3597_ = lean_array_get_size(v_a_3460_);
v___x_3598_ = lean_nat_dec_lt(v___x_3471_, v___x_3597_);
if (v___x_3598_ == 0)
{
v___y_3560_ = v___y_3594_;
v___y_3561_ = v___x_3597_;
v___y_3562_ = v___y_3595_;
v___y_3563_ = v___y_3596_;
v___y_3564_ = v___x_3471_;
goto v___jp_3559_;
}
else
{
size_t v___x_3599_; lean_object* v___x_3600_; 
v___x_3599_ = lean_usize_of_nat(v___x_3597_);
v___x_3600_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_collect_spec__21(v_a_3460_, v___x_3479_, v___x_3599_, v___x_3471_);
v___y_3560_ = v___y_3594_;
v___y_3561_ = v___x_3597_;
v___y_3562_ = v___y_3595_;
v___y_3563_ = v___y_3596_;
v___y_3564_ = v___x_3600_;
goto v___jp_3559_;
}
}
v___jp_3601_:
{
lean_object* v___x_3605_; 
v___x_3605_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded___redArg(v___y_3604_, v___f_3451_, v___x_3472_);
lean_dec_ref(v___y_3604_);
if (lean_obj_tag(v___x_3605_) == 0)
{
lean_object* v_a_3606_; lean_object* v___x_3607_; size_t v_sz_3608_; lean_object* v___x_3609_; 
v_a_3606_ = lean_ctor_get(v___x_3605_, 0);
lean_inc(v_a_3606_);
lean_dec_ref_known(v___x_3605_, 1);
v___x_3607_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3607_, 0, v___x_3476_);
lean_ctor_set(v___x_3607_, 1, v___y_3603_);
v_sz_3608_ = lean_array_size(v_a_3606_);
v___x_3609_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__13(v_a_3606_, v_sz_3608_, v___x_3479_, v___x_3607_);
lean_dec(v_a_3606_);
if (lean_obj_tag(v___x_3609_) == 0)
{
lean_object* v_a_3610_; lean_object* v___x_3612_; uint8_t v_isShared_3613_; uint8_t v_isSharedCheck_3692_; 
v_a_3610_ = lean_ctor_get(v___x_3609_, 0);
v_isSharedCheck_3692_ = !lean_is_exclusive(v___x_3609_);
if (v_isSharedCheck_3692_ == 0)
{
v___x_3612_ = v___x_3609_;
v_isShared_3613_ = v_isSharedCheck_3692_;
goto v_resetjp_3611_;
}
else
{
lean_inc(v_a_3610_);
lean_dec(v___x_3609_);
v___x_3612_ = lean_box(0);
v_isShared_3613_ = v_isSharedCheck_3692_;
goto v_resetjp_3611_;
}
v_resetjp_3611_:
{
lean_object* v_fst_3614_; 
v_fst_3614_ = lean_ctor_get(v_a_3610_, 0);
if (lean_obj_tag(v_fst_3614_) == 0)
{
lean_object* v_snd_3615_; lean_object* v___x_3616_; lean_object* v___x_3617_; 
lean_del_object(v___x_3612_);
v_snd_3615_ = lean_ctor_get(v_a_3610_, 1);
lean_inc(v_snd_3615_);
lean_dec(v_a_3610_);
v___x_3616_ = ((lean_object*)(l_Lake_Usage_collect___closed__7));
lean_inc_ref(v_list_3447_);
v___x_3617_ = lean_apply_2(v_list_3447_, v___x_3616_, lean_box(0));
if (lean_obj_tag(v___x_3617_) == 0)
{
lean_object* v_a_3618_; 
v_a_3618_ = lean_ctor_get(v___x_3617_, 0);
lean_inc(v_a_3618_);
lean_dec_ref_known(v___x_3617_, 1);
if (lean_obj_tag(v_a_3618_) == 0)
{
lean_object* v_a_3619_; lean_object* v___x_3620_; lean_object* v___x_3621_; 
lean_dec(v_snd_3615_);
lean_dec_ref(v___y_3602_);
lean_del_object(v___x_3550_);
lean_del_object(v___x_3469_);
lean_dec(v_a_3460_);
lean_dec_ref(v___f_3452_);
lean_dec(v_hold_x3f_3439_);
lean_dec(v_now_3437_);
lean_dec_ref(v_b_3436_);
v_a_3619_ = lean_ctor_get(v_a_3618_, 0);
lean_inc(v_a_3619_);
lean_dec_ref_known(v_a_3618_, 1);
v___x_3620_ = ((lean_object*)(l_Lake_Usage_collect___closed__8));
v___x_3621_ = lean_string_append(v___x_3620_, v_a_3619_);
lean_dec(v_a_3619_);
v_e_3442_ = v___x_3621_;
goto v___jp_3441_;
}
else
{
lean_object* v_a_3622_; lean_object* v___x_3623_; 
v_a_3622_ = lean_ctor_get(v_a_3618_, 0);
lean_inc(v_a_3622_);
lean_dec_ref_known(v_a_3618_, 1);
v___x_3623_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded___redArg(v_a_3622_, v___f_3452_, v___x_3472_);
lean_dec(v_a_3622_);
if (lean_obj_tag(v___x_3623_) == 0)
{
lean_object* v_a_3624_; size_t v_sz_3625_; lean_object* v___x_3626_; 
v_a_3624_ = lean_ctor_get(v___x_3623_, 0);
lean_inc(v_a_3624_);
lean_dec_ref_known(v___x_3623_, 1);
v_sz_3625_ = lean_array_size(v_a_3624_);
v___x_3626_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__14(v_a_3624_, v_sz_3625_, v___x_3479_, v___x_3473_);
lean_dec(v_a_3624_);
if (lean_obj_tag(v___x_3626_) == 0)
{
if (lean_obj_tag(v_hold_x3f_3439_) == 1)
{
lean_object* v_a_3627_; lean_object* v_val_3628_; lean_object* v___x_3629_; lean_object* v___x_3630_; lean_object* v___x_3631_; lean_object* v___x_3632_; 
v_a_3627_ = lean_ctor_get(v___x_3626_, 0);
lean_inc(v_a_3627_);
lean_dec_ref_known(v___x_3626_, 1);
v_val_3628_ = lean_ctor_get(v_hold_x3f_3439_, 0);
lean_inc_n(v_val_3628_, 2);
lean_dec_ref_known(v_hold_x3f_3439_, 1);
v___x_3629_ = ((lean_object*)(l_Lake_Usage_collect___closed__9));
v___x_3630_ = lean_string_append(v_val_3628_, v___x_3629_);
v___x_3631_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___closed__5));
v___x_3632_ = l_IO_FS_writeFile(v___x_3630_, v___x_3631_);
lean_dec_ref(v___x_3630_);
if (lean_obj_tag(v___x_3632_) == 0)
{
lean_object* v___x_3633_; lean_object* v___x_3634_; lean_object* v___x_3635_; lean_object* v___x_3636_; 
lean_dec_ref_known(v___x_3632_, 1);
v___x_3633_ = lean_io_mono_ms_now();
v___x_3634_ = lean_unsigned_to_nat(600000u);
v___x_3635_ = lean_nat_add(v___x_3633_, v___x_3634_);
lean_dec(v___x_3633_);
v___x_3636_ = l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22___redArg(v_val_3628_, v___x_3635_);
lean_dec(v___x_3635_);
if (lean_obj_tag(v___x_3636_) == 0)
{
lean_object* v_a_3637_; lean_object* v___x_3639_; uint8_t v_isShared_3640_; uint8_t v_isSharedCheck_3646_; 
v_a_3637_ = lean_ctor_get(v___x_3636_, 0);
v_isSharedCheck_3646_ = !lean_is_exclusive(v___x_3636_);
if (v_isSharedCheck_3646_ == 0)
{
v___x_3639_ = v___x_3636_;
v_isShared_3640_ = v_isSharedCheck_3646_;
goto v_resetjp_3638_;
}
else
{
lean_inc(v_a_3637_);
lean_dec(v___x_3636_);
v___x_3639_ = lean_box(0);
v_isShared_3640_ = v_isSharedCheck_3646_;
goto v_resetjp_3638_;
}
v_resetjp_3638_:
{
lean_object* v_fst_3641_; 
v_fst_3641_ = lean_ctor_get(v_a_3637_, 0);
lean_inc(v_fst_3641_);
lean_dec(v_a_3637_);
if (lean_obj_tag(v_fst_3641_) == 0)
{
lean_del_object(v___x_3639_);
v___y_3594_ = v___y_3602_;
v___y_3595_ = v_a_3627_;
v___y_3596_ = v_snd_3615_;
goto v___jp_3593_;
}
else
{
lean_object* v_val_3642_; lean_object* v___x_3644_; 
lean_dec(v_a_3627_);
lean_dec(v_snd_3615_);
lean_dec_ref(v___y_3602_);
lean_del_object(v___x_3550_);
lean_del_object(v___x_3469_);
lean_dec(v_a_3460_);
lean_dec(v_now_3437_);
lean_dec_ref(v_b_3436_);
v_val_3642_ = lean_ctor_get(v_fst_3641_, 0);
lean_inc(v_val_3642_);
lean_dec_ref_known(v_fst_3641_, 1);
if (v_isShared_3640_ == 0)
{
lean_ctor_set(v___x_3639_, 0, v_val_3642_);
v___x_3644_ = v___x_3639_;
goto v_reusejp_3643_;
}
else
{
lean_object* v_reuseFailAlloc_3645_; 
v_reuseFailAlloc_3645_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3645_, 0, v_val_3642_);
v___x_3644_ = v_reuseFailAlloc_3645_;
goto v_reusejp_3643_;
}
v_reusejp_3643_:
{
return v___x_3644_;
}
}
}
}
else
{
lean_object* v_a_3647_; lean_object* v___x_3649_; uint8_t v_isShared_3650_; uint8_t v_isSharedCheck_3654_; 
lean_dec(v_a_3627_);
lean_dec(v_snd_3615_);
lean_dec_ref(v___y_3602_);
lean_del_object(v___x_3550_);
lean_del_object(v___x_3469_);
lean_dec(v_a_3460_);
lean_dec(v_now_3437_);
lean_dec_ref(v_b_3436_);
v_a_3647_ = lean_ctor_get(v___x_3636_, 0);
v_isSharedCheck_3654_ = !lean_is_exclusive(v___x_3636_);
if (v_isSharedCheck_3654_ == 0)
{
v___x_3649_ = v___x_3636_;
v_isShared_3650_ = v_isSharedCheck_3654_;
goto v_resetjp_3648_;
}
else
{
lean_inc(v_a_3647_);
lean_dec(v___x_3636_);
v___x_3649_ = lean_box(0);
v_isShared_3650_ = v_isSharedCheck_3654_;
goto v_resetjp_3648_;
}
v_resetjp_3648_:
{
lean_object* v___x_3652_; 
if (v_isShared_3650_ == 0)
{
v___x_3652_ = v___x_3649_;
goto v_reusejp_3651_;
}
else
{
lean_object* v_reuseFailAlloc_3653_; 
v_reuseFailAlloc_3653_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3653_, 0, v_a_3647_);
v___x_3652_ = v_reuseFailAlloc_3653_;
goto v_reusejp_3651_;
}
v_reusejp_3651_:
{
return v___x_3652_;
}
}
}
}
else
{
lean_object* v_a_3655_; lean_object* v___x_3657_; uint8_t v_isShared_3658_; uint8_t v_isSharedCheck_3662_; 
lean_dec(v_val_3628_);
lean_dec(v_a_3627_);
lean_dec(v_snd_3615_);
lean_dec_ref(v___y_3602_);
lean_del_object(v___x_3550_);
lean_del_object(v___x_3469_);
lean_dec(v_a_3460_);
lean_dec(v_now_3437_);
lean_dec_ref(v_b_3436_);
v_a_3655_ = lean_ctor_get(v___x_3632_, 0);
v_isSharedCheck_3662_ = !lean_is_exclusive(v___x_3632_);
if (v_isSharedCheck_3662_ == 0)
{
v___x_3657_ = v___x_3632_;
v_isShared_3658_ = v_isSharedCheck_3662_;
goto v_resetjp_3656_;
}
else
{
lean_inc(v_a_3655_);
lean_dec(v___x_3632_);
v___x_3657_ = lean_box(0);
v_isShared_3658_ = v_isSharedCheck_3662_;
goto v_resetjp_3656_;
}
v_resetjp_3656_:
{
lean_object* v___x_3660_; 
if (v_isShared_3658_ == 0)
{
v___x_3660_ = v___x_3657_;
goto v_reusejp_3659_;
}
else
{
lean_object* v_reuseFailAlloc_3661_; 
v_reuseFailAlloc_3661_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3661_, 0, v_a_3655_);
v___x_3660_ = v_reuseFailAlloc_3661_;
goto v_reusejp_3659_;
}
v_reusejp_3659_:
{
return v___x_3660_;
}
}
}
}
else
{
lean_object* v_a_3663_; 
lean_dec(v_hold_x3f_3439_);
v_a_3663_ = lean_ctor_get(v___x_3626_, 0);
lean_inc(v_a_3663_);
lean_dec_ref_known(v___x_3626_, 1);
v___y_3594_ = v___y_3602_;
v___y_3595_ = v_a_3663_;
v___y_3596_ = v_snd_3615_;
goto v___jp_3593_;
}
}
else
{
lean_object* v_a_3664_; lean_object* v___x_3666_; uint8_t v_isShared_3667_; uint8_t v_isSharedCheck_3671_; 
lean_dec(v_snd_3615_);
lean_dec_ref(v___y_3602_);
lean_del_object(v___x_3550_);
lean_del_object(v___x_3469_);
lean_dec(v_a_3460_);
lean_dec(v_hold_x3f_3439_);
lean_dec(v_now_3437_);
lean_dec_ref(v_b_3436_);
v_a_3664_ = lean_ctor_get(v___x_3626_, 0);
v_isSharedCheck_3671_ = !lean_is_exclusive(v___x_3626_);
if (v_isSharedCheck_3671_ == 0)
{
v___x_3666_ = v___x_3626_;
v_isShared_3667_ = v_isSharedCheck_3671_;
goto v_resetjp_3665_;
}
else
{
lean_inc(v_a_3664_);
lean_dec(v___x_3626_);
v___x_3666_ = lean_box(0);
v_isShared_3667_ = v_isSharedCheck_3671_;
goto v_resetjp_3665_;
}
v_resetjp_3665_:
{
lean_object* v___x_3669_; 
if (v_isShared_3667_ == 0)
{
v___x_3669_ = v___x_3666_;
goto v_reusejp_3668_;
}
else
{
lean_object* v_reuseFailAlloc_3670_; 
v_reuseFailAlloc_3670_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3670_, 0, v_a_3664_);
v___x_3669_ = v_reuseFailAlloc_3670_;
goto v_reusejp_3668_;
}
v_reusejp_3668_:
{
return v___x_3669_;
}
}
}
}
else
{
lean_object* v_a_3672_; lean_object* v___x_3674_; uint8_t v_isShared_3675_; uint8_t v_isSharedCheck_3679_; 
lean_dec(v_snd_3615_);
lean_dec_ref(v___y_3602_);
lean_del_object(v___x_3550_);
lean_del_object(v___x_3469_);
lean_dec(v_a_3460_);
lean_dec(v_hold_x3f_3439_);
lean_dec(v_now_3437_);
lean_dec_ref(v_b_3436_);
v_a_3672_ = lean_ctor_get(v___x_3623_, 0);
v_isSharedCheck_3679_ = !lean_is_exclusive(v___x_3623_);
if (v_isSharedCheck_3679_ == 0)
{
v___x_3674_ = v___x_3623_;
v_isShared_3675_ = v_isSharedCheck_3679_;
goto v_resetjp_3673_;
}
else
{
lean_inc(v_a_3672_);
lean_dec(v___x_3623_);
v___x_3674_ = lean_box(0);
v_isShared_3675_ = v_isSharedCheck_3679_;
goto v_resetjp_3673_;
}
v_resetjp_3673_:
{
lean_object* v___x_3677_; 
if (v_isShared_3675_ == 0)
{
v___x_3677_ = v___x_3674_;
goto v_reusejp_3676_;
}
else
{
lean_object* v_reuseFailAlloc_3678_; 
v_reuseFailAlloc_3678_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3678_, 0, v_a_3672_);
v___x_3677_ = v_reuseFailAlloc_3678_;
goto v_reusejp_3676_;
}
v_reusejp_3676_:
{
return v___x_3677_;
}
}
}
}
}
else
{
lean_object* v_a_3680_; lean_object* v___x_3682_; uint8_t v_isShared_3683_; uint8_t v_isSharedCheck_3687_; 
lean_dec(v_snd_3615_);
lean_dec_ref(v___y_3602_);
lean_del_object(v___x_3550_);
lean_del_object(v___x_3469_);
lean_dec(v_a_3460_);
lean_dec_ref(v___f_3452_);
lean_dec(v_hold_x3f_3439_);
lean_dec(v_now_3437_);
lean_dec_ref(v_b_3436_);
v_a_3680_ = lean_ctor_get(v___x_3617_, 0);
v_isSharedCheck_3687_ = !lean_is_exclusive(v___x_3617_);
if (v_isSharedCheck_3687_ == 0)
{
v___x_3682_ = v___x_3617_;
v_isShared_3683_ = v_isSharedCheck_3687_;
goto v_resetjp_3681_;
}
else
{
lean_inc(v_a_3680_);
lean_dec(v___x_3617_);
v___x_3682_ = lean_box(0);
v_isShared_3683_ = v_isSharedCheck_3687_;
goto v_resetjp_3681_;
}
v_resetjp_3681_:
{
lean_object* v___x_3685_; 
if (v_isShared_3683_ == 0)
{
v___x_3685_ = v___x_3682_;
goto v_reusejp_3684_;
}
else
{
lean_object* v_reuseFailAlloc_3686_; 
v_reuseFailAlloc_3686_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3686_, 0, v_a_3680_);
v___x_3685_ = v_reuseFailAlloc_3686_;
goto v_reusejp_3684_;
}
v_reusejp_3684_:
{
return v___x_3685_;
}
}
}
}
else
{
lean_object* v_val_3688_; lean_object* v___x_3690_; 
lean_inc_ref(v_fst_3614_);
lean_dec(v_a_3610_);
lean_dec_ref(v___y_3602_);
lean_del_object(v___x_3550_);
lean_del_object(v___x_3469_);
lean_dec(v_a_3460_);
lean_dec_ref(v___f_3452_);
lean_dec(v_hold_x3f_3439_);
lean_dec(v_now_3437_);
lean_dec_ref(v_b_3436_);
v_val_3688_ = lean_ctor_get(v_fst_3614_, 0);
lean_inc(v_val_3688_);
lean_dec_ref_known(v_fst_3614_, 1);
if (v_isShared_3613_ == 0)
{
lean_ctor_set(v___x_3612_, 0, v_val_3688_);
v___x_3690_ = v___x_3612_;
goto v_reusejp_3689_;
}
else
{
lean_object* v_reuseFailAlloc_3691_; 
v_reuseFailAlloc_3691_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3691_, 0, v_val_3688_);
v___x_3690_ = v_reuseFailAlloc_3691_;
goto v_reusejp_3689_;
}
v_reusejp_3689_:
{
return v___x_3690_;
}
}
}
}
else
{
lean_object* v_a_3693_; lean_object* v___x_3695_; uint8_t v_isShared_3696_; uint8_t v_isSharedCheck_3700_; 
lean_dec_ref(v___y_3602_);
lean_del_object(v___x_3550_);
lean_del_object(v___x_3469_);
lean_dec(v_a_3460_);
lean_dec_ref(v___f_3452_);
lean_dec(v_hold_x3f_3439_);
lean_dec(v_now_3437_);
lean_dec_ref(v_b_3436_);
v_a_3693_ = lean_ctor_get(v___x_3609_, 0);
v_isSharedCheck_3700_ = !lean_is_exclusive(v___x_3609_);
if (v_isSharedCheck_3700_ == 0)
{
v___x_3695_ = v___x_3609_;
v_isShared_3696_ = v_isSharedCheck_3700_;
goto v_resetjp_3694_;
}
else
{
lean_inc(v_a_3693_);
lean_dec(v___x_3609_);
v___x_3695_ = lean_box(0);
v_isShared_3696_ = v_isSharedCheck_3700_;
goto v_resetjp_3694_;
}
v_resetjp_3694_:
{
lean_object* v___x_3698_; 
if (v_isShared_3696_ == 0)
{
v___x_3698_ = v___x_3695_;
goto v_reusejp_3697_;
}
else
{
lean_object* v_reuseFailAlloc_3699_; 
v_reuseFailAlloc_3699_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3699_, 0, v_a_3693_);
v___x_3698_ = v_reuseFailAlloc_3699_;
goto v_reusejp_3697_;
}
v_reusejp_3697_:
{
return v___x_3698_;
}
}
}
}
else
{
lean_object* v_a_3701_; lean_object* v___x_3703_; uint8_t v_isShared_3704_; uint8_t v_isSharedCheck_3708_; 
lean_dec(v___y_3603_);
lean_dec_ref(v___y_3602_);
lean_del_object(v___x_3550_);
lean_del_object(v___x_3469_);
lean_dec(v_a_3460_);
lean_dec_ref(v___f_3452_);
lean_dec(v_hold_x3f_3439_);
lean_dec(v_now_3437_);
lean_dec_ref(v_b_3436_);
v_a_3701_ = lean_ctor_get(v___x_3605_, 0);
v_isSharedCheck_3708_ = !lean_is_exclusive(v___x_3605_);
if (v_isSharedCheck_3708_ == 0)
{
v___x_3703_ = v___x_3605_;
v_isShared_3704_ = v_isSharedCheck_3708_;
goto v_resetjp_3702_;
}
else
{
lean_inc(v_a_3701_);
lean_dec(v___x_3605_);
v___x_3703_ = lean_box(0);
v_isShared_3704_ = v_isSharedCheck_3708_;
goto v_resetjp_3702_;
}
v_resetjp_3702_:
{
lean_object* v___x_3706_; 
if (v_isShared_3704_ == 0)
{
v___x_3706_ = v___x_3703_;
goto v_reusejp_3705_;
}
else
{
lean_object* v_reuseFailAlloc_3707_; 
v_reuseFailAlloc_3707_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3707_, 0, v_a_3701_);
v___x_3706_ = v_reuseFailAlloc_3707_;
goto v_reusejp_3705_;
}
v_reusejp_3705_:
{
return v___x_3706_;
}
}
}
}
v___jp_3709_:
{
lean_object* v___x_3714_; 
v___x_3714_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded___redArg(v___y_3713_, v___f_3450_, v___x_3472_);
lean_dec_ref(v___y_3713_);
if (lean_obj_tag(v___x_3714_) == 0)
{
lean_object* v_a_3715_; lean_object* v___x_3716_; lean_object* v___x_3717_; size_t v_sz_3718_; lean_object* v___x_3719_; 
v_a_3715_ = lean_ctor_get(v___x_3714_, 0);
lean_inc(v_a_3715_);
lean_dec_ref_known(v___x_3714_, 1);
v___x_3716_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3716_, 0, v___y_3710_);
lean_ctor_set(v___x_3716_, 1, v___y_3711_);
v___x_3717_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3717_, 0, v___x_3476_);
lean_ctor_set(v___x_3717_, 1, v___x_3716_);
v_sz_3718_ = lean_array_size(v_a_3715_);
lean_inc(v_a_3460_);
v___x_3719_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12(v_a_3460_, v_a_3467_, v_a_3715_, v_sz_3718_, v___x_3479_, v___x_3717_);
lean_dec(v_a_3715_);
if (lean_obj_tag(v___x_3719_) == 0)
{
lean_object* v_a_3720_; lean_object* v___x_3722_; uint8_t v_isShared_3723_; uint8_t v_isSharedCheck_3739_; 
v_a_3720_ = lean_ctor_get(v___x_3719_, 0);
v_isSharedCheck_3739_ = !lean_is_exclusive(v___x_3719_);
if (v_isSharedCheck_3739_ == 0)
{
v___x_3722_ = v___x_3719_;
v_isShared_3723_ = v_isSharedCheck_3739_;
goto v_resetjp_3721_;
}
else
{
lean_inc(v_a_3720_);
lean_dec(v___x_3719_);
v___x_3722_ = lean_box(0);
v_isShared_3723_ = v_isSharedCheck_3739_;
goto v_resetjp_3721_;
}
v_resetjp_3721_:
{
lean_object* v_fst_3724_; 
v_fst_3724_ = lean_ctor_get(v_a_3720_, 0);
if (lean_obj_tag(v_fst_3724_) == 0)
{
lean_object* v_snd_3725_; lean_object* v_snd_3726_; lean_object* v_fst_3727_; lean_object* v_size_3728_; lean_object* v_buckets_3729_; lean_object* v___x_3730_; lean_object* v___x_3731_; uint8_t v___x_3732_; 
lean_del_object(v___x_3722_);
v_snd_3725_ = lean_ctor_get(v_a_3720_, 1);
lean_inc(v_snd_3725_);
lean_dec(v_a_3720_);
v_snd_3726_ = lean_ctor_get(v_snd_3725_, 1);
lean_inc(v_snd_3726_);
v_fst_3727_ = lean_ctor_get(v_snd_3725_, 0);
lean_inc(v_fst_3727_);
lean_dec(v_snd_3725_);
v_size_3728_ = lean_ctor_get(v_snd_3726_, 0);
lean_inc(v_size_3728_);
v_buckets_3729_ = lean_ctor_get(v_snd_3726_, 1);
lean_inc_ref(v_buckets_3729_);
lean_dec(v_snd_3726_);
v___x_3730_ = lean_mk_empty_array_with_capacity(v_size_3728_);
lean_dec(v_size_3728_);
v___x_3731_ = lean_array_get_size(v_buckets_3729_);
v___x_3732_ = lean_nat_dec_lt(v___x_3471_, v___x_3731_);
if (v___x_3732_ == 0)
{
lean_dec_ref(v_buckets_3729_);
v___y_3602_ = v___y_3712_;
v___y_3603_ = v_fst_3727_;
v___y_3604_ = v___x_3730_;
goto v___jp_3601_;
}
else
{
size_t v___x_3733_; lean_object* v___x_3734_; 
v___x_3733_ = lean_usize_of_nat(v___x_3731_);
v___x_3734_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_collect_spec__24(v_buckets_3729_, v___x_3479_, v___x_3733_, v___x_3730_);
lean_dec_ref(v_buckets_3729_);
v___y_3602_ = v___y_3712_;
v___y_3603_ = v_fst_3727_;
v___y_3604_ = v___x_3734_;
goto v___jp_3601_;
}
}
else
{
lean_object* v_val_3735_; lean_object* v___x_3737_; 
lean_inc_ref(v_fst_3724_);
lean_dec(v_a_3720_);
lean_dec_ref(v___y_3712_);
lean_del_object(v___x_3550_);
lean_del_object(v___x_3469_);
lean_dec(v_a_3460_);
lean_dec_ref(v___f_3452_);
lean_dec_ref(v___f_3451_);
lean_dec(v_hold_x3f_3439_);
lean_dec(v_now_3437_);
lean_dec_ref(v_b_3436_);
v_val_3735_ = lean_ctor_get(v_fst_3724_, 0);
lean_inc(v_val_3735_);
lean_dec_ref_known(v_fst_3724_, 1);
if (v_isShared_3723_ == 0)
{
lean_ctor_set(v___x_3722_, 0, v_val_3735_);
v___x_3737_ = v___x_3722_;
goto v_reusejp_3736_;
}
else
{
lean_object* v_reuseFailAlloc_3738_; 
v_reuseFailAlloc_3738_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3738_, 0, v_val_3735_);
v___x_3737_ = v_reuseFailAlloc_3738_;
goto v_reusejp_3736_;
}
v_reusejp_3736_:
{
return v___x_3737_;
}
}
}
}
else
{
lean_object* v_a_3740_; lean_object* v___x_3742_; uint8_t v_isShared_3743_; uint8_t v_isSharedCheck_3747_; 
lean_dec_ref(v___y_3712_);
lean_del_object(v___x_3550_);
lean_del_object(v___x_3469_);
lean_dec(v_a_3460_);
lean_dec_ref(v___f_3452_);
lean_dec_ref(v___f_3451_);
lean_dec(v_hold_x3f_3439_);
lean_dec(v_now_3437_);
lean_dec_ref(v_b_3436_);
v_a_3740_ = lean_ctor_get(v___x_3719_, 0);
v_isSharedCheck_3747_ = !lean_is_exclusive(v___x_3719_);
if (v_isSharedCheck_3747_ == 0)
{
v___x_3742_ = v___x_3719_;
v_isShared_3743_ = v_isSharedCheck_3747_;
goto v_resetjp_3741_;
}
else
{
lean_inc(v_a_3740_);
lean_dec(v___x_3719_);
v___x_3742_ = lean_box(0);
v_isShared_3743_ = v_isSharedCheck_3747_;
goto v_resetjp_3741_;
}
v_resetjp_3741_:
{
lean_object* v___x_3745_; 
if (v_isShared_3743_ == 0)
{
v___x_3745_ = v___x_3742_;
goto v_reusejp_3744_;
}
else
{
lean_object* v_reuseFailAlloc_3746_; 
v_reuseFailAlloc_3746_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3746_, 0, v_a_3740_);
v___x_3745_ = v_reuseFailAlloc_3746_;
goto v_reusejp_3744_;
}
v_reusejp_3744_:
{
return v___x_3745_;
}
}
}
}
else
{
lean_object* v_a_3748_; lean_object* v___x_3750_; uint8_t v_isShared_3751_; uint8_t v_isSharedCheck_3755_; 
lean_dec_ref(v___y_3712_);
lean_dec(v___y_3711_);
lean_dec(v___y_3710_);
lean_del_object(v___x_3550_);
lean_del_object(v___x_3469_);
lean_dec(v_a_3467_);
lean_dec(v_a_3460_);
lean_dec_ref(v___f_3452_);
lean_dec_ref(v___f_3451_);
lean_dec(v_hold_x3f_3439_);
lean_dec(v_now_3437_);
lean_dec_ref(v_b_3436_);
v_a_3748_ = lean_ctor_get(v___x_3714_, 0);
v_isSharedCheck_3755_ = !lean_is_exclusive(v___x_3714_);
if (v_isSharedCheck_3755_ == 0)
{
v___x_3750_ = v___x_3714_;
v_isShared_3751_ = v_isSharedCheck_3755_;
goto v_resetjp_3749_;
}
else
{
lean_inc(v_a_3748_);
lean_dec(v___x_3714_);
v___x_3750_ = lean_box(0);
v_isShared_3751_ = v_isSharedCheck_3755_;
goto v_resetjp_3749_;
}
v_resetjp_3749_:
{
lean_object* v___x_3753_; 
if (v_isShared_3751_ == 0)
{
v___x_3753_ = v___x_3750_;
goto v_reusejp_3752_;
}
else
{
lean_object* v_reuseFailAlloc_3754_; 
v_reuseFailAlloc_3754_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3754_, 0, v_a_3748_);
v___x_3753_ = v_reuseFailAlloc_3754_;
goto v_reusejp_3752_;
}
v_reusejp_3752_:
{
return v___x_3753_;
}
}
}
}
v___jp_3756_:
{
lean_object* v___x_3759_; 
v___x_3759_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_mapBounded___redArg(v___y_3758_, v___f_3449_, v___x_3472_);
lean_dec_ref(v___y_3758_);
if (lean_obj_tag(v___x_3759_) == 0)
{
lean_object* v_a_3760_; lean_object* v___x_3761_; size_t v_sz_3762_; lean_object* v___x_3763_; 
v_a_3760_ = lean_ctor_get(v___x_3759_, 0);
lean_inc(v_a_3760_);
lean_dec_ref_known(v___x_3759_, 1);
v___x_3761_ = lean_obj_once(&l_Lake_Usage_collect___closed__11, &l_Lake_Usage_collect___closed__11_once, _init_l_Lake_Usage_collect___closed__11);
v_sz_3762_ = lean_array_size(v_a_3760_);
lean_inc(v_a_3460_);
v___x_3763_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__11(v_a_3460_, v_a_3760_, v_sz_3762_, v___x_3479_, v___x_3761_);
lean_dec(v_a_3760_);
if (lean_obj_tag(v___x_3763_) == 0)
{
lean_object* v_a_3764_; lean_object* v___x_3766_; uint8_t v_isShared_3767_; uint8_t v_isSharedCheck_3783_; 
v_a_3764_ = lean_ctor_get(v___x_3763_, 0);
v_isSharedCheck_3783_ = !lean_is_exclusive(v___x_3763_);
if (v_isSharedCheck_3783_ == 0)
{
v___x_3766_ = v___x_3763_;
v_isShared_3767_ = v_isSharedCheck_3783_;
goto v_resetjp_3765_;
}
else
{
lean_inc(v_a_3764_);
lean_dec(v___x_3763_);
v___x_3766_ = lean_box(0);
v_isShared_3767_ = v_isSharedCheck_3783_;
goto v_resetjp_3765_;
}
v_resetjp_3765_:
{
lean_object* v_fst_3768_; 
v_fst_3768_ = lean_ctor_get(v_a_3764_, 0);
if (lean_obj_tag(v_fst_3768_) == 0)
{
lean_object* v_snd_3769_; lean_object* v_fst_3770_; lean_object* v_snd_3771_; lean_object* v_size_3772_; lean_object* v_buckets_3773_; lean_object* v___x_3774_; lean_object* v___x_3775_; uint8_t v___x_3776_; 
lean_del_object(v___x_3766_);
v_snd_3769_ = lean_ctor_get(v_a_3764_, 1);
lean_inc(v_snd_3769_);
lean_dec(v_a_3764_);
v_fst_3770_ = lean_ctor_get(v_snd_3769_, 0);
lean_inc(v_fst_3770_);
v_snd_3771_ = lean_ctor_get(v_snd_3769_, 1);
lean_inc(v_snd_3771_);
lean_dec(v_snd_3769_);
v_size_3772_ = lean_ctor_get(v_snd_3548_, 0);
lean_inc(v_size_3772_);
v_buckets_3773_ = lean_ctor_get(v_snd_3548_, 1);
lean_inc_ref(v_buckets_3773_);
lean_dec(v_snd_3548_);
v___x_3774_ = lean_mk_empty_array_with_capacity(v_size_3772_);
lean_dec(v_size_3772_);
v___x_3775_ = lean_array_get_size(v_buckets_3773_);
v___x_3776_ = lean_nat_dec_lt(v___x_3471_, v___x_3775_);
if (v___x_3776_ == 0)
{
lean_dec_ref(v_buckets_3773_);
v___y_3710_ = v_fst_3770_;
v___y_3711_ = v_snd_3771_;
v___y_3712_ = v___y_3757_;
v___y_3713_ = v___x_3774_;
goto v___jp_3709_;
}
else
{
size_t v___x_3777_; lean_object* v___x_3778_; 
v___x_3777_ = lean_usize_of_nat(v___x_3775_);
v___x_3778_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_collect_spec__26(v_buckets_3773_, v___x_3479_, v___x_3777_, v___x_3774_);
lean_dec_ref(v_buckets_3773_);
v___y_3710_ = v_fst_3770_;
v___y_3711_ = v_snd_3771_;
v___y_3712_ = v___y_3757_;
v___y_3713_ = v___x_3778_;
goto v___jp_3709_;
}
}
else
{
lean_object* v_val_3779_; lean_object* v___x_3781_; 
lean_inc_ref(v_fst_3768_);
lean_dec(v_a_3764_);
lean_dec_ref(v___y_3757_);
lean_del_object(v___x_3550_);
lean_dec(v_snd_3548_);
lean_del_object(v___x_3469_);
lean_dec(v_a_3467_);
lean_dec(v_a_3460_);
lean_dec_ref(v___f_3452_);
lean_dec_ref(v___f_3451_);
lean_dec_ref(v___f_3450_);
lean_dec(v_hold_x3f_3439_);
lean_dec(v_now_3437_);
lean_dec_ref(v_b_3436_);
v_val_3779_ = lean_ctor_get(v_fst_3768_, 0);
lean_inc(v_val_3779_);
lean_dec_ref_known(v_fst_3768_, 1);
if (v_isShared_3767_ == 0)
{
lean_ctor_set(v___x_3766_, 0, v_val_3779_);
v___x_3781_ = v___x_3766_;
goto v_reusejp_3780_;
}
else
{
lean_object* v_reuseFailAlloc_3782_; 
v_reuseFailAlloc_3782_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3782_, 0, v_val_3779_);
v___x_3781_ = v_reuseFailAlloc_3782_;
goto v_reusejp_3780_;
}
v_reusejp_3780_:
{
return v___x_3781_;
}
}
}
}
else
{
lean_object* v_a_3784_; lean_object* v___x_3786_; uint8_t v_isShared_3787_; uint8_t v_isSharedCheck_3791_; 
lean_dec_ref(v___y_3757_);
lean_del_object(v___x_3550_);
lean_dec(v_snd_3548_);
lean_del_object(v___x_3469_);
lean_dec(v_a_3467_);
lean_dec(v_a_3460_);
lean_dec_ref(v___f_3452_);
lean_dec_ref(v___f_3451_);
lean_dec_ref(v___f_3450_);
lean_dec(v_hold_x3f_3439_);
lean_dec(v_now_3437_);
lean_dec_ref(v_b_3436_);
v_a_3784_ = lean_ctor_get(v___x_3763_, 0);
v_isSharedCheck_3791_ = !lean_is_exclusive(v___x_3763_);
if (v_isSharedCheck_3791_ == 0)
{
v___x_3786_ = v___x_3763_;
v_isShared_3787_ = v_isSharedCheck_3791_;
goto v_resetjp_3785_;
}
else
{
lean_inc(v_a_3784_);
lean_dec(v___x_3763_);
v___x_3786_ = lean_box(0);
v_isShared_3787_ = v_isSharedCheck_3791_;
goto v_resetjp_3785_;
}
v_resetjp_3785_:
{
lean_object* v___x_3789_; 
if (v_isShared_3787_ == 0)
{
v___x_3789_ = v___x_3786_;
goto v_reusejp_3788_;
}
else
{
lean_object* v_reuseFailAlloc_3790_; 
v_reuseFailAlloc_3790_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3790_, 0, v_a_3784_);
v___x_3789_ = v_reuseFailAlloc_3790_;
goto v_reusejp_3788_;
}
v_reusejp_3788_:
{
return v___x_3789_;
}
}
}
}
else
{
lean_object* v_a_3792_; lean_object* v___x_3794_; uint8_t v_isShared_3795_; uint8_t v_isSharedCheck_3799_; 
lean_dec_ref(v___y_3757_);
lean_del_object(v___x_3550_);
lean_dec(v_snd_3548_);
lean_del_object(v___x_3469_);
lean_dec(v_a_3467_);
lean_dec(v_a_3460_);
lean_dec_ref(v___f_3452_);
lean_dec_ref(v___f_3451_);
lean_dec_ref(v___f_3450_);
lean_dec(v_hold_x3f_3439_);
lean_dec(v_now_3437_);
lean_dec_ref(v_b_3436_);
v_a_3792_ = lean_ctor_get(v___x_3759_, 0);
v_isSharedCheck_3799_ = !lean_is_exclusive(v___x_3759_);
if (v_isSharedCheck_3799_ == 0)
{
v___x_3794_ = v___x_3759_;
v_isShared_3795_ = v_isSharedCheck_3799_;
goto v_resetjp_3793_;
}
else
{
lean_inc(v_a_3792_);
lean_dec(v___x_3759_);
v___x_3794_ = lean_box(0);
v_isShared_3795_ = v_isSharedCheck_3799_;
goto v_resetjp_3793_;
}
v_resetjp_3793_:
{
lean_object* v___x_3797_; 
if (v_isShared_3795_ == 0)
{
v___x_3797_ = v___x_3794_;
goto v_reusejp_3796_;
}
else
{
lean_object* v_reuseFailAlloc_3798_; 
v_reuseFailAlloc_3798_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3798_, 0, v_a_3792_);
v___x_3797_ = v_reuseFailAlloc_3798_;
goto v_reusejp_3796_;
}
v_reusejp_3796_:
{
return v___x_3797_;
}
}
}
}
v___jp_3801_:
{
lean_object* v___x_3803_; uint8_t v___x_3804_; 
v___x_3803_ = ((lean_object*)(l_Lake_Usage_collect___closed__12));
v___x_3804_ = lean_nat_dec_lt(v___x_3471_, v___x_3800_);
if (v___x_3804_ == 0)
{
lean_dec(v_a_3558_);
v___y_3757_ = v___y_3802_;
v___y_3758_ = v___x_3803_;
goto v___jp_3756_;
}
else
{
size_t v___x_3805_; lean_object* v___x_3806_; 
v___x_3805_ = lean_usize_of_nat(v___x_3800_);
v___x_3806_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_collect_spec__27(v_now_3437_, v_a_3558_, v___x_3479_, v___x_3805_, v___x_3803_);
lean_dec(v_a_3558_);
v___y_3757_ = v___y_3802_;
v___y_3758_ = v___x_3806_;
goto v___jp_3756_;
}
}
}
}
else
{
lean_object* v_a_3811_; lean_object* v___x_3813_; uint8_t v_isShared_3814_; uint8_t v_isSharedCheck_3818_; 
lean_del_object(v___x_3550_);
lean_dec(v_snd_3548_);
lean_del_object(v___x_3469_);
lean_dec(v_a_3467_);
lean_dec(v_a_3460_);
lean_dec_ref(v___f_3452_);
lean_dec_ref(v___f_3451_);
lean_dec_ref(v___f_3450_);
lean_dec_ref(v___f_3449_);
lean_dec(v_hold_x3f_3439_);
lean_dec(v_now_3437_);
lean_dec_ref(v_b_3436_);
v_a_3811_ = lean_ctor_get(v___x_3553_, 0);
v_isSharedCheck_3818_ = !lean_is_exclusive(v___x_3553_);
if (v_isSharedCheck_3818_ == 0)
{
v___x_3813_ = v___x_3553_;
v_isShared_3814_ = v_isSharedCheck_3818_;
goto v_resetjp_3812_;
}
else
{
lean_inc(v_a_3811_);
lean_dec(v___x_3553_);
v___x_3813_ = lean_box(0);
v_isShared_3814_ = v_isSharedCheck_3818_;
goto v_resetjp_3812_;
}
v_resetjp_3812_:
{
lean_object* v___x_3816_; 
if (v_isShared_3814_ == 0)
{
v___x_3816_ = v___x_3813_;
goto v_reusejp_3815_;
}
else
{
lean_object* v_reuseFailAlloc_3817_; 
v_reuseFailAlloc_3817_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3817_, 0, v_a_3811_);
v___x_3816_ = v_reuseFailAlloc_3817_;
goto v_reusejp_3815_;
}
v_reusejp_3815_:
{
return v___x_3816_;
}
}
}
}
}
else
{
lean_object* v_val_3821_; lean_object* v___x_3823_; 
lean_inc_ref(v_fst_3547_);
lean_dec(v_a_3543_);
lean_del_object(v___x_3469_);
lean_dec(v_a_3467_);
lean_dec(v_a_3460_);
lean_dec_ref(v___f_3452_);
lean_dec_ref(v___f_3451_);
lean_dec_ref(v___f_3450_);
lean_dec_ref(v___f_3449_);
lean_dec(v_hold_x3f_3439_);
lean_dec(v_now_3437_);
lean_dec_ref(v_b_3436_);
v_val_3821_ = lean_ctor_get(v_fst_3547_, 0);
lean_inc(v_val_3821_);
lean_dec_ref_known(v_fst_3547_, 1);
if (v_isShared_3546_ == 0)
{
lean_ctor_set(v___x_3545_, 0, v_val_3821_);
v___x_3823_ = v___x_3545_;
goto v_reusejp_3822_;
}
else
{
lean_object* v_reuseFailAlloc_3824_; 
v_reuseFailAlloc_3824_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3824_, 0, v_val_3821_);
v___x_3823_ = v_reuseFailAlloc_3824_;
goto v_reusejp_3822_;
}
v_reusejp_3822_:
{
return v___x_3823_;
}
}
}
}
else
{
lean_object* v_a_3826_; lean_object* v___x_3828_; uint8_t v_isShared_3829_; uint8_t v_isSharedCheck_3833_; 
lean_del_object(v___x_3469_);
lean_dec(v_a_3467_);
lean_dec(v_a_3460_);
lean_dec_ref(v___f_3452_);
lean_dec_ref(v___f_3451_);
lean_dec_ref(v___f_3450_);
lean_dec_ref(v___f_3449_);
lean_dec(v_hold_x3f_3439_);
lean_dec(v_now_3437_);
lean_dec_ref(v_b_3436_);
v_a_3826_ = lean_ctor_get(v___x_3542_, 0);
v_isSharedCheck_3833_ = !lean_is_exclusive(v___x_3542_);
if (v_isSharedCheck_3833_ == 0)
{
v___x_3828_ = v___x_3542_;
v_isShared_3829_ = v_isSharedCheck_3833_;
goto v_resetjp_3827_;
}
else
{
lean_inc(v_a_3826_);
lean_dec(v___x_3542_);
v___x_3828_ = lean_box(0);
v_isShared_3829_ = v_isSharedCheck_3833_;
goto v_resetjp_3827_;
}
v_resetjp_3827_:
{
lean_object* v___x_3831_; 
if (v_isShared_3829_ == 0)
{
v___x_3831_ = v___x_3828_;
goto v_reusejp_3830_;
}
else
{
lean_object* v_reuseFailAlloc_3832_; 
v_reuseFailAlloc_3832_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3832_, 0, v_a_3826_);
v___x_3831_ = v_reuseFailAlloc_3832_;
goto v_reusejp_3830_;
}
v_reusejp_3830_:
{
return v___x_3831_;
}
}
}
v___jp_3480_:
{
lean_object* v_buckets_3485_; lean_object* v___x_3486_; size_t v_sz_3487_; lean_object* v___x_3488_; 
v_buckets_3485_ = lean_ctor_get(v___y_3483_, 1);
lean_inc_ref(v_buckets_3485_);
lean_dec_ref(v___y_3483_);
v___x_3486_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22_spec__30___redArg___closed__0));
v_sz_3487_ = lean_array_size(v_buckets_3485_);
lean_inc_ref(v_b_3436_);
v___x_3488_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__18(v___y_3484_, v_b_3436_, v_buckets_3485_, v_sz_3487_, v___x_3479_, v___x_3486_);
lean_dec_ref(v_buckets_3485_);
lean_dec_ref(v___y_3484_);
if (lean_obj_tag(v___x_3488_) == 0)
{
lean_object* v_a_3489_; lean_object* v___x_3491_; uint8_t v_isShared_3492_; uint8_t v_isSharedCheck_3533_; 
v_a_3489_ = lean_ctor_get(v___x_3488_, 0);
v_isSharedCheck_3533_ = !lean_is_exclusive(v___x_3488_);
if (v_isSharedCheck_3533_ == 0)
{
v___x_3491_ = v___x_3488_;
v_isShared_3492_ = v_isSharedCheck_3533_;
goto v_resetjp_3490_;
}
else
{
lean_inc(v_a_3489_);
lean_dec(v___x_3488_);
v___x_3491_ = lean_box(0);
v_isShared_3492_ = v_isSharedCheck_3533_;
goto v_resetjp_3490_;
}
v_resetjp_3490_:
{
lean_object* v_fst_3493_; lean_object* v___x_3495_; uint8_t v_isShared_3496_; uint8_t v_isSharedCheck_3531_; 
v_fst_3493_ = lean_ctor_get(v_a_3489_, 0);
v_isSharedCheck_3531_ = !lean_is_exclusive(v_a_3489_);
if (v_isSharedCheck_3531_ == 0)
{
lean_object* v_unused_3532_; 
v_unused_3532_ = lean_ctor_get(v_a_3489_, 1);
lean_dec(v_unused_3532_);
v___x_3495_ = v_a_3489_;
v_isShared_3496_ = v_isSharedCheck_3531_;
goto v_resetjp_3494_;
}
else
{
lean_inc(v_fst_3493_);
lean_dec(v_a_3489_);
v___x_3495_ = lean_box(0);
v_isShared_3496_ = v_isSharedCheck_3531_;
goto v_resetjp_3494_;
}
v_resetjp_3494_:
{
if (lean_obj_tag(v_fst_3493_) == 0)
{
lean_object* v___x_3498_; 
lean_del_object(v___x_3491_);
if (v_isShared_3496_ == 0)
{
lean_ctor_set(v___x_3495_, 1, v___y_3481_);
lean_ctor_set(v___x_3495_, 0, v___x_3476_);
v___x_3498_ = v___x_3495_;
goto v_reusejp_3497_;
}
else
{
lean_object* v_reuseFailAlloc_3526_; 
v_reuseFailAlloc_3526_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3526_, 0, v___x_3476_);
lean_ctor_set(v_reuseFailAlloc_3526_, 1, v___y_3481_);
v___x_3498_ = v_reuseFailAlloc_3526_;
goto v_reusejp_3497_;
}
v_reusejp_3497_:
{
size_t v_sz_3499_; lean_object* v___x_3500_; 
v_sz_3499_ = lean_array_size(v___y_3482_);
v___x_3500_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__19(v_b_3436_, v___y_3482_, v_sz_3499_, v___x_3479_, v___x_3498_);
lean_dec_ref(v___y_3482_);
if (lean_obj_tag(v___x_3500_) == 0)
{
lean_object* v_a_3501_; lean_object* v___x_3503_; uint8_t v_isShared_3504_; uint8_t v_isSharedCheck_3517_; 
v_a_3501_ = lean_ctor_get(v___x_3500_, 0);
v_isSharedCheck_3517_ = !lean_is_exclusive(v___x_3500_);
if (v_isSharedCheck_3517_ == 0)
{
v___x_3503_ = v___x_3500_;
v_isShared_3504_ = v_isSharedCheck_3517_;
goto v_resetjp_3502_;
}
else
{
lean_inc(v_a_3501_);
lean_dec(v___x_3500_);
v___x_3503_ = lean_box(0);
v_isShared_3504_ = v_isSharedCheck_3517_;
goto v_resetjp_3502_;
}
v_resetjp_3502_:
{
lean_object* v_fst_3505_; 
v_fst_3505_ = lean_ctor_get(v_a_3501_, 0);
if (lean_obj_tag(v_fst_3505_) == 0)
{
lean_object* v_snd_3506_; lean_object* v___x_3508_; 
v_snd_3506_ = lean_ctor_get(v_a_3501_, 1);
lean_inc(v_snd_3506_);
lean_dec(v_a_3501_);
if (v_isShared_3470_ == 0)
{
lean_ctor_set(v___x_3469_, 0, v_snd_3506_);
v___x_3508_ = v___x_3469_;
goto v_reusejp_3507_;
}
else
{
lean_object* v_reuseFailAlloc_3512_; 
v_reuseFailAlloc_3512_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3512_, 0, v_snd_3506_);
v___x_3508_ = v_reuseFailAlloc_3512_;
goto v_reusejp_3507_;
}
v_reusejp_3507_:
{
lean_object* v___x_3510_; 
if (v_isShared_3504_ == 0)
{
lean_ctor_set(v___x_3503_, 0, v___x_3508_);
v___x_3510_ = v___x_3503_;
goto v_reusejp_3509_;
}
else
{
lean_object* v_reuseFailAlloc_3511_; 
v_reuseFailAlloc_3511_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3511_, 0, v___x_3508_);
v___x_3510_ = v_reuseFailAlloc_3511_;
goto v_reusejp_3509_;
}
v_reusejp_3509_:
{
return v___x_3510_;
}
}
}
else
{
lean_object* v_val_3513_; lean_object* v___x_3515_; 
lean_inc_ref(v_fst_3505_);
lean_dec(v_a_3501_);
lean_del_object(v___x_3469_);
v_val_3513_ = lean_ctor_get(v_fst_3505_, 0);
lean_inc(v_val_3513_);
lean_dec_ref_known(v_fst_3505_, 1);
if (v_isShared_3504_ == 0)
{
lean_ctor_set(v___x_3503_, 0, v_val_3513_);
v___x_3515_ = v___x_3503_;
goto v_reusejp_3514_;
}
else
{
lean_object* v_reuseFailAlloc_3516_; 
v_reuseFailAlloc_3516_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3516_, 0, v_val_3513_);
v___x_3515_ = v_reuseFailAlloc_3516_;
goto v_reusejp_3514_;
}
v_reusejp_3514_:
{
return v___x_3515_;
}
}
}
}
else
{
lean_object* v_a_3518_; lean_object* v___x_3520_; uint8_t v_isShared_3521_; uint8_t v_isSharedCheck_3525_; 
lean_del_object(v___x_3469_);
v_a_3518_ = lean_ctor_get(v___x_3500_, 0);
v_isSharedCheck_3525_ = !lean_is_exclusive(v___x_3500_);
if (v_isSharedCheck_3525_ == 0)
{
v___x_3520_ = v___x_3500_;
v_isShared_3521_ = v_isSharedCheck_3525_;
goto v_resetjp_3519_;
}
else
{
lean_inc(v_a_3518_);
lean_dec(v___x_3500_);
v___x_3520_ = lean_box(0);
v_isShared_3521_ = v_isSharedCheck_3525_;
goto v_resetjp_3519_;
}
v_resetjp_3519_:
{
lean_object* v___x_3523_; 
if (v_isShared_3521_ == 0)
{
v___x_3523_ = v___x_3520_;
goto v_reusejp_3522_;
}
else
{
lean_object* v_reuseFailAlloc_3524_; 
v_reuseFailAlloc_3524_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3524_, 0, v_a_3518_);
v___x_3523_ = v_reuseFailAlloc_3524_;
goto v_reusejp_3522_;
}
v_reusejp_3522_:
{
return v___x_3523_;
}
}
}
}
}
else
{
lean_object* v_val_3527_; lean_object* v___x_3529_; 
lean_del_object(v___x_3495_);
lean_dec_ref(v___y_3482_);
lean_dec(v___y_3481_);
lean_del_object(v___x_3469_);
lean_dec_ref(v_b_3436_);
v_val_3527_ = lean_ctor_get(v_fst_3493_, 0);
lean_inc(v_val_3527_);
lean_dec_ref_known(v_fst_3493_, 1);
if (v_isShared_3492_ == 0)
{
lean_ctor_set(v___x_3491_, 0, v_val_3527_);
v___x_3529_ = v___x_3491_;
goto v_reusejp_3528_;
}
else
{
lean_object* v_reuseFailAlloc_3530_; 
v_reuseFailAlloc_3530_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3530_, 0, v_val_3527_);
v___x_3529_ = v_reuseFailAlloc_3530_;
goto v_reusejp_3528_;
}
v_reusejp_3528_:
{
return v___x_3529_;
}
}
}
}
}
else
{
lean_object* v_a_3534_; lean_object* v___x_3536_; uint8_t v_isShared_3537_; uint8_t v_isSharedCheck_3541_; 
lean_dec_ref(v___y_3482_);
lean_dec(v___y_3481_);
lean_del_object(v___x_3469_);
lean_dec_ref(v_b_3436_);
v_a_3534_ = lean_ctor_get(v___x_3488_, 0);
v_isSharedCheck_3541_ = !lean_is_exclusive(v___x_3488_);
if (v_isSharedCheck_3541_ == 0)
{
v___x_3536_ = v___x_3488_;
v_isShared_3537_ = v_isSharedCheck_3541_;
goto v_resetjp_3535_;
}
else
{
lean_inc(v_a_3534_);
lean_dec(v___x_3488_);
v___x_3536_ = lean_box(0);
v_isShared_3537_ = v_isSharedCheck_3541_;
goto v_resetjp_3535_;
}
v_resetjp_3535_:
{
lean_object* v___x_3539_; 
if (v_isShared_3537_ == 0)
{
v___x_3539_ = v___x_3536_;
goto v_reusejp_3538_;
}
else
{
lean_object* v_reuseFailAlloc_3540_; 
v_reuseFailAlloc_3540_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3540_, 0, v_a_3534_);
v___x_3539_ = v_reuseFailAlloc_3540_;
goto v_reusejp_3538_;
}
v_reusejp_3538_:
{
return v___x_3539_;
}
}
}
}
}
else
{
lean_object* v_a_3834_; lean_object* v___x_3836_; uint8_t v_isShared_3837_; uint8_t v_isSharedCheck_3841_; 
lean_del_object(v___x_3469_);
lean_dec(v_a_3467_);
lean_dec(v_a_3460_);
lean_dec_ref(v___f_3452_);
lean_dec_ref(v___f_3451_);
lean_dec_ref(v___f_3450_);
lean_dec_ref(v___f_3449_);
lean_dec(v_hold_x3f_3439_);
lean_dec(v_now_3437_);
lean_dec_ref(v_b_3436_);
v_a_3834_ = lean_ctor_get(v___x_3474_, 0);
v_isSharedCheck_3841_ = !lean_is_exclusive(v___x_3474_);
if (v_isSharedCheck_3841_ == 0)
{
v___x_3836_ = v___x_3474_;
v_isShared_3837_ = v_isSharedCheck_3841_;
goto v_resetjp_3835_;
}
else
{
lean_inc(v_a_3834_);
lean_dec(v___x_3474_);
v___x_3836_ = lean_box(0);
v_isShared_3837_ = v_isSharedCheck_3841_;
goto v_resetjp_3835_;
}
v_resetjp_3835_:
{
lean_object* v___x_3839_; 
if (v_isShared_3837_ == 0)
{
v___x_3839_ = v___x_3836_;
goto v_reusejp_3838_;
}
else
{
lean_object* v_reuseFailAlloc_3840_; 
v_reuseFailAlloc_3840_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3840_, 0, v_a_3834_);
v___x_3839_ = v_reuseFailAlloc_3840_;
goto v_reusejp_3838_;
}
v_reusejp_3838_:
{
return v___x_3839_;
}
}
}
}
}
}
else
{
lean_object* v_a_3843_; lean_object* v___x_3845_; uint8_t v_isShared_3846_; uint8_t v_isSharedCheck_3850_; 
lean_dec(v_a_3460_);
lean_dec_ref(v___f_3453_);
lean_dec_ref(v___f_3452_);
lean_dec_ref(v___f_3451_);
lean_dec_ref(v___f_3450_);
lean_dec_ref(v___f_3449_);
lean_dec(v_hold_x3f_3439_);
lean_dec(v_now_3437_);
lean_dec_ref(v_b_3436_);
v_a_3843_ = lean_ctor_get(v___x_3462_, 0);
v_isSharedCheck_3850_ = !lean_is_exclusive(v___x_3462_);
if (v_isSharedCheck_3850_ == 0)
{
v___x_3845_ = v___x_3462_;
v_isShared_3846_ = v_isSharedCheck_3850_;
goto v_resetjp_3844_;
}
else
{
lean_inc(v_a_3843_);
lean_dec(v___x_3462_);
v___x_3845_ = lean_box(0);
v_isShared_3846_ = v_isSharedCheck_3850_;
goto v_resetjp_3844_;
}
v_resetjp_3844_:
{
lean_object* v___x_3848_; 
if (v_isShared_3846_ == 0)
{
v___x_3848_ = v___x_3845_;
goto v_reusejp_3847_;
}
else
{
lean_object* v_reuseFailAlloc_3849_; 
v_reuseFailAlloc_3849_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3849_, 0, v_a_3843_);
v___x_3848_ = v_reuseFailAlloc_3849_;
goto v_reusejp_3847_;
}
v_reusejp_3847_:
{
return v___x_3848_;
}
}
}
}
}
else
{
lean_object* v_a_3851_; lean_object* v___x_3853_; uint8_t v_isShared_3854_; uint8_t v_isSharedCheck_3858_; 
lean_dec_ref(v___f_3453_);
lean_dec_ref(v___f_3452_);
lean_dec_ref(v___f_3451_);
lean_dec_ref(v___f_3450_);
lean_dec_ref(v___f_3449_);
lean_dec(v_hold_x3f_3439_);
lean_dec(v_now_3437_);
lean_dec_ref(v_b_3436_);
v_a_3851_ = lean_ctor_get(v___x_3455_, 0);
v_isSharedCheck_3858_ = !lean_is_exclusive(v___x_3455_);
if (v_isSharedCheck_3858_ == 0)
{
v___x_3853_ = v___x_3455_;
v_isShared_3854_ = v_isSharedCheck_3858_;
goto v_resetjp_3852_;
}
else
{
lean_inc(v_a_3851_);
lean_dec(v___x_3455_);
v___x_3853_ = lean_box(0);
v_isShared_3854_ = v_isSharedCheck_3858_;
goto v_resetjp_3852_;
}
v_resetjp_3852_:
{
lean_object* v___x_3856_; 
if (v_isShared_3854_ == 0)
{
v___x_3856_ = v___x_3853_;
goto v_reusejp_3855_;
}
else
{
lean_object* v_reuseFailAlloc_3857_; 
v_reuseFailAlloc_3857_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3857_, 0, v_a_3851_);
v___x_3856_ = v_reuseFailAlloc_3857_;
goto v_reusejp_3855_;
}
v_reusejp_3855_:
{
return v___x_3856_;
}
}
}
v___jp_3441_:
{
lean_object* v___x_3443_; lean_object* v___x_3444_; lean_object* v___x_3445_; lean_object* v___x_3446_; 
v___x_3443_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22_spec__30___redArg___closed__2));
v___x_3444_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3444_, 0, v_e_3442_);
lean_ctor_set(v___x_3444_, 1, v___x_3443_);
v___x_3445_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3445_, 0, v___x_3444_);
v___x_3446_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3446_, 0, v___x_3445_);
return v___x_3446_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_collect___boxed(lean_object* v_b_3859_, lean_object* v_now_3860_, lean_object* v_unreferencedFor_3861_, lean_object* v_hold_x3f_3862_, lean_object* v_a_3863_){
_start:
{
lean_object* v_res_3864_; 
v_res_3864_ = l_Lake_Usage_collect(v_b_3859_, v_now_3860_, v_unreferencedFor_3861_, v_hold_x3f_3862_);
lean_dec(v_unreferencedFor_3861_);
return v_res_3864_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_collect_spec__0(lean_object* v_00_u03b2_3865_, lean_object* v_m_3866_, lean_object* v_a_3867_, lean_object* v_b_3868_){
_start:
{
lean_object* v___x_3869_; 
v___x_3869_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_collect_spec__0___redArg(v_m_3866_, v_a_3867_, v_b_3868_);
return v___x_3869_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_collect_spec__1(lean_object* v_00_u03b2_3870_, lean_object* v_m_3871_, lean_object* v_a_3872_, lean_object* v_b_3873_){
_start:
{
lean_object* v___x_3874_; 
v___x_3874_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_collect_spec__1___redArg(v_m_3871_, v_a_3872_, v_b_3873_);
return v___x_3874_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_collect_spec__5(lean_object* v_00_u03b2_3875_, lean_object* v_m_3876_, lean_object* v_a_3877_){
_start:
{
lean_object* v___x_3878_; 
v___x_3878_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_collect_spec__5___redArg(v_m_3876_, v_a_3877_);
return v___x_3878_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_collect_spec__5___boxed(lean_object* v_00_u03b2_3879_, lean_object* v_m_3880_, lean_object* v_a_3881_){
_start:
{
lean_object* v_res_3882_; 
v_res_3882_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_collect_spec__5(v_00_u03b2_3879_, v_m_3880_, v_a_3881_);
lean_dec_ref(v_a_3881_);
lean_dec_ref(v_m_3880_);
return v_res_3882_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_collect_spec__15(lean_object* v_00_u03b2_3883_, lean_object* v_m_3884_, lean_object* v_a_3885_){
_start:
{
uint8_t v___x_3886_; 
v___x_3886_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_collect_spec__15___redArg(v_m_3884_, v_a_3885_);
return v___x_3886_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_collect_spec__15___boxed(lean_object* v_00_u03b2_3887_, lean_object* v_m_3888_, lean_object* v_a_3889_){
_start:
{
uint8_t v_res_3890_; lean_object* v_r_3891_; 
v_res_3890_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_Usage_collect_spec__15(v_00_u03b2_3887_, v_m_3888_, v_a_3889_);
lean_dec_ref(v_a_3889_);
lean_dec_ref(v_m_3888_);
v_r_3891_ = lean_box(v_res_3890_);
return v_r_3891_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22(lean_object* v_val_3892_, lean_object* v___x_3893_, lean_object* v_inst_3894_, lean_object* v_a_3895_){
_start:
{
lean_object* v___x_3897_; 
v___x_3897_ = l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22___redArg(v_val_3892_, v___x_3893_);
return v___x_3897_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22___boxed(lean_object* v_val_3898_, lean_object* v___x_3899_, lean_object* v_inst_3900_, lean_object* v_a_3901_, lean_object* v___y_3902_){
_start:
{
lean_object* v_res_3903_; 
v_res_3903_ = l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22(v_val_3898_, v___x_3899_, v_inst_3900_, v_a_3901_);
lean_dec_ref(v_a_3901_);
lean_dec(v___x_3899_);
return v_res_3903_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_collect_spec__0_spec__0(lean_object* v_00_u03b2_3904_, lean_object* v_a_3905_, lean_object* v_x_3906_){
_start:
{
uint8_t v___x_3907_; 
v___x_3907_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_collect_spec__0_spec__0___redArg(v_a_3905_, v_x_3906_);
return v___x_3907_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_collect_spec__0_spec__0___boxed(lean_object* v_00_u03b2_3908_, lean_object* v_a_3909_, lean_object* v_x_3910_){
_start:
{
uint8_t v_res_3911_; lean_object* v_r_3912_; 
v_res_3911_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_collect_spec__0_spec__0(v_00_u03b2_3908_, v_a_3909_, v_x_3910_);
lean_dec(v_x_3910_);
lean_dec_ref(v_a_3909_);
v_r_3912_ = lean_box(v_res_3911_);
return v_r_3912_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_collect_spec__0_spec__1(lean_object* v_00_u03b2_3913_, lean_object* v_data_3914_){
_start:
{
lean_object* v___x_3915_; 
v___x_3915_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_collect_spec__0_spec__1___redArg(v_data_3914_);
return v___x_3915_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_collect_spec__1_spec__3(lean_object* v_00_u03b2_3916_, lean_object* v_a_3917_, lean_object* v_b_3918_, lean_object* v_x_3919_){
_start:
{
lean_object* v___x_3920_; 
v___x_3920_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_Usage_collect_spec__1_spec__3___redArg(v_a_3917_, v_b_3918_, v_x_3919_);
return v___x_3920_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_collect_spec__5_spec__9(lean_object* v_00_u03b2_3921_, lean_object* v_a_3922_, lean_object* v_x_3923_){
_start:
{
lean_object* v___x_3924_; 
v___x_3924_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_collect_spec__5_spec__9___redArg(v_a_3922_, v_x_3923_);
return v___x_3924_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_collect_spec__5_spec__9___boxed(lean_object* v_00_u03b2_3925_, lean_object* v_a_3926_, lean_object* v_x_3927_){
_start:
{
lean_object* v_res_3928_; 
v_res_3928_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_Usage_collect_spec__5_spec__9(v_00_u03b2_3925_, v_a_3926_, v_x_3927_);
lean_dec(v_x_3927_);
lean_dec_ref(v_a_3926_);
return v_res_3928_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22_spec__30(lean_object* v_val_3929_, lean_object* v___x_3930_, lean_object* v_inst_3931_, lean_object* v_a_3932_){
_start:
{
lean_object* v___x_3934_; 
v___x_3934_ = l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22_spec__30___redArg(v_val_3929_, v___x_3930_);
return v___x_3934_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22_spec__30___boxed(lean_object* v_val_3935_, lean_object* v___x_3936_, lean_object* v_inst_3937_, lean_object* v_a_3938_, lean_object* v___y_3939_){
_start:
{
lean_object* v_res_3940_; 
v_res_3940_ = l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22_spec__30(v_val_3935_, v___x_3936_, v_inst_3937_, v_a_3938_);
lean_dec_ref(v_a_3938_);
lean_dec(v___x_3936_);
return v_res_3940_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_collect_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_3941_, lean_object* v_i_3942_, lean_object* v_source_3943_, lean_object* v_target_3944_){
_start:
{
lean_object* v___x_3945_; 
v___x_3945_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_collect_spec__0_spec__1_spec__2___redArg(v_i_3942_, v_source_3943_, v_target_3944_);
return v___x_3945_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_collect_spec__0_spec__1_spec__2_spec__31(lean_object* v_00_u03b2_3946_, lean_object* v_x_3947_, lean_object* v_x_3948_){
_start:
{
lean_object* v___x_3949_; 
v___x_3949_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_Usage_collect_spec__0_spec__1_spec__2_spec__31___redArg(v_x_3947_, v_x_3948_);
return v___x_3949_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f_spec__0(lean_object* v_a_3950_){
_start:
{
lean_object* v___x_3951_; 
v___x_3951_ = lean_nat_to_int(v_a_3950_);
return v___x_3951_;
}
}
static lean_object* _init_l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__0(void){
_start:
{
lean_object* v___x_3952_; lean_object* v___x_3953_; 
v___x_3952_ = lean_unsigned_to_nat(153u);
v___x_3953_ = lean_nat_to_int(v___x_3952_);
return v___x_3953_;
}
}
static lean_object* _init_l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__1(void){
_start:
{
lean_object* v___x_3954_; lean_object* v___x_3955_; 
v___x_3954_ = lean_unsigned_to_nat(5u);
v___x_3955_ = lean_nat_to_int(v___x_3954_);
return v___x_3955_;
}
}
static lean_object* _init_l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__2(void){
_start:
{
lean_object* v___x_3956_; lean_object* v___x_3957_; 
v___x_3956_ = lean_unsigned_to_nat(1u);
v___x_3957_ = lean_nat_to_int(v___x_3956_);
return v___x_3957_;
}
}
static lean_object* _init_l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__3(void){
_start:
{
lean_object* v___x_3958_; lean_object* v___x_3959_; 
v___x_3958_ = lean_unsigned_to_nat(365u);
v___x_3959_ = lean_nat_to_int(v___x_3958_);
return v___x_3959_;
}
}
static lean_object* _init_l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__4(void){
_start:
{
lean_object* v___x_3960_; lean_object* v___x_3961_; 
v___x_3960_ = lean_unsigned_to_nat(4u);
v___x_3961_ = lean_nat_to_int(v___x_3960_);
return v___x_3961_;
}
}
static lean_object* _init_l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__5(void){
_start:
{
lean_object* v___x_3962_; lean_object* v___x_3963_; 
v___x_3962_ = lean_unsigned_to_nat(100u);
v___x_3963_ = lean_nat_to_int(v___x_3962_);
return v___x_3963_;
}
}
static lean_object* _init_l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__6(void){
_start:
{
lean_object* v___x_3964_; lean_object* v___x_3965_; 
v___x_3964_ = lean_unsigned_to_nat(146097u);
v___x_3965_ = lean_nat_to_int(v___x_3964_);
return v___x_3965_;
}
}
static lean_object* _init_l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__7(void){
_start:
{
lean_object* v___x_3966_; lean_object* v___x_3967_; 
v___x_3966_ = lean_unsigned_to_nat(719468u);
v___x_3967_ = lean_nat_to_int(v___x_3966_);
return v___x_3967_;
}
}
static lean_object* _init_l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__8(void){
_start:
{
lean_object* v___x_3968_; lean_object* v___x_3969_; 
v___x_3968_ = lean_unsigned_to_nat(3600u);
v___x_3969_ = lean_nat_to_int(v___x_3968_);
return v___x_3969_;
}
}
static lean_object* _init_l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__9(void){
_start:
{
lean_object* v___x_3970_; lean_object* v___x_3971_; 
v___x_3970_ = lean_unsigned_to_nat(60u);
v___x_3971_ = lean_nat_to_int(v___x_3970_);
return v___x_3971_;
}
}
static lean_object* _init_l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__10(void){
_start:
{
lean_object* v___x_3972_; lean_object* v___x_3973_; 
v___x_3972_ = lean_unsigned_to_nat(400u);
v___x_3973_ = lean_nat_to_int(v___x_3972_);
return v___x_3973_;
}
}
static lean_object* _init_l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__11(void){
_start:
{
lean_object* v___x_3974_; lean_object* v___x_3975_; 
v___x_3974_ = lean_unsigned_to_nat(9u);
v___x_3975_ = lean_nat_to_int(v___x_3974_);
return v___x_3975_;
}
}
static lean_object* _init_l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__12(void){
_start:
{
lean_object* v___x_3976_; lean_object* v___x_3977_; 
v___x_3976_ = lean_unsigned_to_nat(3u);
v___x_3977_ = lean_nat_to_int(v___x_3976_);
return v___x_3977_;
}
}
static lean_object* _init_l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__16(void){
_start:
{
lean_object* v___x_3981_; lean_object* v___x_3982_; 
v___x_3981_ = lean_unsigned_to_nat(2u);
v___x_3982_ = lean_nat_to_int(v___x_3981_);
return v___x_3982_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f(lean_object* v_s_3985_){
_start:
{
lean_object* v___y_3987_; lean_object* v___y_3988_; lean_object* v___y_3989_; lean_object* v___y_3990_; lean_object* v___y_3991_; lean_object* v___y_3992_; lean_object* v___y_3993_; lean_object* v___y_3994_; lean_object* v___y_4028_; lean_object* v___y_4029_; lean_object* v___y_4030_; lean_object* v___y_4031_; lean_object* v___y_4032_; lean_object* v___y_4033_; lean_object* v___y_4034_; lean_object* v___y_4045_; lean_object* v___x_4121_; lean_object* v___x_4122_; lean_object* v___x_4123_; lean_object* v___x_4124_; lean_object* v___x_4125_; lean_object* v_s_4126_; lean_object* v___x_4127_; lean_object* v___x_4128_; uint8_t v___x_4129_; 
v___x_4121_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___closed__5));
v___x_4122_ = ((lean_object*)(l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__17));
v___x_4123_ = lean_unsigned_to_nat(0u);
v___x_4124_ = lean_box(0);
v___x_4125_ = l_String_splitOnAux(v_s_3985_, v___x_4122_, v___x_4123_, v___x_4123_, v___x_4123_, v___x_4124_);
v_s_4126_ = l_List_get_x21Internal___redArg(v___x_4121_, v___x_4125_, v___x_4123_);
lean_dec(v___x_4125_);
v___x_4127_ = lean_string_utf8_byte_size(v_s_4126_);
v___x_4128_ = lean_unsigned_to_nat(1u);
v___x_4129_ = lean_nat_dec_le(v___x_4128_, v___x_4127_);
if (v___x_4129_ == 0)
{
v___y_4045_ = v_s_4126_;
goto v___jp_4044_;
}
else
{
lean_object* v___x_4130_; lean_object* v___x_4131_; uint8_t v___x_4132_; 
v___x_4130_ = ((lean_object*)(l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__18));
v___x_4131_ = lean_nat_sub(v___x_4127_, v___x_4128_);
v___x_4132_ = lean_string_memcmp(v_s_4126_, v___x_4130_, v___x_4131_, v___x_4123_, v___x_4128_);
lean_dec(v___x_4131_);
if (v___x_4132_ == 0)
{
v___y_4045_ = v_s_4126_;
goto v___jp_4044_;
}
else
{
lean_object* v___x_4133_; lean_object* v___x_4134_; lean_object* v___x_4135_; lean_object* v___x_4136_; 
lean_inc(v_s_4126_);
v___x_4133_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4133_, 0, v_s_4126_);
lean_ctor_set(v___x_4133_, 1, v___x_4123_);
lean_ctor_set(v___x_4133_, 2, v___x_4127_);
v___x_4134_ = l_String_Slice_Pos_prevn(v___x_4133_, v___x_4127_, v___x_4128_);
lean_dec_ref_known(v___x_4133_, 3);
v___x_4135_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4135_, 0, v_s_4126_);
lean_ctor_set(v___x_4135_, 1, v___x_4123_);
lean_ctor_set(v___x_4135_, 2, v___x_4134_);
v___x_4136_ = l_String_Slice_toString(v___x_4135_);
lean_dec_ref_known(v___x_4135_, 3);
v___y_4045_ = v___x_4136_;
goto v___jp_4044_;
}
}
v___jp_3986_:
{
lean_object* v___x_3995_; lean_object* v___x_3996_; lean_object* v___x_3997_; lean_object* v___x_3998_; lean_object* v___x_3999_; lean_object* v___x_4000_; lean_object* v___x_4001_; lean_object* v___x_4002_; lean_object* v___x_4003_; lean_object* v___x_4004_; lean_object* v___x_4005_; lean_object* v___x_4006_; lean_object* v___x_4007_; lean_object* v___x_4008_; lean_object* v___x_4009_; lean_object* v___x_4010_; lean_object* v___x_4011_; lean_object* v___x_4012_; lean_object* v___x_4013_; lean_object* v___x_4014_; lean_object* v___x_4015_; lean_object* v___x_4016_; lean_object* v___x_4017_; lean_object* v___x_4018_; lean_object* v___x_4019_; lean_object* v___x_4020_; lean_object* v___x_4021_; lean_object* v___x_4022_; lean_object* v___x_4023_; lean_object* v___x_4024_; lean_object* v___x_4025_; lean_object* v___x_4026_; 
v___x_3995_ = lean_obj_once(&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__0, &l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__0_once, _init_l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__0);
v___x_3996_ = lean_int_mul(v___x_3995_, v___y_3994_);
lean_dec(v___y_3994_);
v___x_3997_ = lean_int_add(v___x_3996_, v___y_3992_);
lean_dec(v___x_3996_);
v___x_3998_ = lean_obj_once(&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__1, &l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__1_once, _init_l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__1);
v___x_3999_ = lean_int_ediv(v___x_3997_, v___x_3998_);
lean_dec(v___x_3997_);
v___x_4000_ = lean_int_add(v___x_3999_, v___y_3988_);
lean_dec(v___y_3988_);
lean_dec(v___x_3999_);
v___x_4001_ = lean_obj_once(&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__2, &l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__2_once, _init_l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__2);
v___x_4002_ = lean_int_sub(v___x_4000_, v___x_4001_);
lean_dec(v___x_4000_);
v___x_4003_ = lean_obj_once(&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__3, &l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__3_once, _init_l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__3);
v___x_4004_ = lean_int_mul(v___y_3989_, v___x_4003_);
v___x_4005_ = lean_obj_once(&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__4, &l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__4_once, _init_l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__4);
v___x_4006_ = lean_int_ediv(v___y_3989_, v___x_4005_);
v___x_4007_ = lean_int_add(v___x_4004_, v___x_4006_);
lean_dec(v___x_4006_);
lean_dec(v___x_4004_);
v___x_4008_ = lean_obj_once(&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__5, &l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__5_once, _init_l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__5);
v___x_4009_ = lean_int_ediv(v___y_3989_, v___x_4008_);
lean_dec(v___y_3989_);
v___x_4010_ = lean_int_sub(v___x_4007_, v___x_4009_);
lean_dec(v___x_4009_);
lean_dec(v___x_4007_);
v___x_4011_ = lean_int_add(v___x_4010_, v___x_4002_);
lean_dec(v___x_4002_);
lean_dec(v___x_4010_);
v___x_4012_ = lean_obj_once(&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__6, &l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__6_once, _init_l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__6);
v___x_4013_ = lean_int_mul(v___y_3987_, v___x_4012_);
lean_dec(v___y_3987_);
v___x_4014_ = lean_int_add(v___x_4013_, v___x_4011_);
lean_dec(v___x_4011_);
lean_dec(v___x_4013_);
v___x_4015_ = lean_obj_once(&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__7, &l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__7_once, _init_l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__7);
v___x_4016_ = lean_int_sub(v___x_4014_, v___x_4015_);
lean_dec(v___x_4014_);
v___x_4017_ = lean_obj_once(&l_Lake_Usage_manifestLifetime___closed__1, &l_Lake_Usage_manifestLifetime___closed__1_once, _init_l_Lake_Usage_manifestLifetime___closed__1);
v___x_4018_ = lean_int_mul(v___x_4016_, v___x_4017_);
lean_dec(v___x_4016_);
v___x_4019_ = lean_obj_once(&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__8, &l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__8_once, _init_l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__8);
v___x_4020_ = lean_int_mul(v___y_3991_, v___x_4019_);
lean_dec(v___y_3991_);
v___x_4021_ = lean_int_add(v___x_4018_, v___x_4020_);
lean_dec(v___x_4020_);
lean_dec(v___x_4018_);
v___x_4022_ = lean_obj_once(&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__9, &l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__9_once, _init_l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__9);
v___x_4023_ = lean_int_mul(v___y_3990_, v___x_4022_);
lean_dec(v___y_3990_);
v___x_4024_ = lean_int_add(v___x_4021_, v___x_4023_);
lean_dec(v___x_4023_);
lean_dec(v___x_4021_);
v___x_4025_ = lean_int_add(v___x_4024_, v___y_3993_);
lean_dec(v___y_3993_);
lean_dec(v___x_4024_);
v___x_4026_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4026_, 0, v___x_4025_);
return v___x_4026_;
}
v___jp_4027_:
{
lean_object* v___x_4035_; lean_object* v___x_4036_; lean_object* v___x_4037_; lean_object* v___x_4038_; uint8_t v___x_4039_; 
v___x_4035_ = lean_obj_once(&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__10, &l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__10_once, _init_l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__10);
v___x_4036_ = lean_int_ediv(v___y_4034_, v___x_4035_);
v___x_4037_ = lean_int_mul(v___x_4036_, v___x_4035_);
v___x_4038_ = lean_int_sub(v___y_4034_, v___x_4037_);
lean_dec(v___x_4037_);
lean_dec(v___y_4034_);
v___x_4039_ = lean_int_dec_lt(v___y_4031_, v___y_4032_);
if (v___x_4039_ == 0)
{
lean_object* v___x_4040_; lean_object* v___x_4041_; 
v___x_4040_ = lean_obj_once(&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__11, &l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__11_once, _init_l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__11);
v___x_4041_ = lean_int_add(v___y_4032_, v___x_4040_);
lean_dec(v___y_4032_);
v___y_3987_ = v___x_4036_;
v___y_3988_ = v___y_4028_;
v___y_3989_ = v___x_4038_;
v___y_3990_ = v___y_4030_;
v___y_3991_ = v___y_4029_;
v___y_3992_ = v___y_4031_;
v___y_3993_ = v___y_4033_;
v___y_3994_ = v___x_4041_;
goto v___jp_3986_;
}
else
{
lean_object* v___x_4042_; lean_object* v___x_4043_; 
v___x_4042_ = lean_obj_once(&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__12, &l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__12_once, _init_l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__12);
v___x_4043_ = lean_int_sub(v___y_4032_, v___x_4042_);
lean_dec(v___y_4032_);
v___y_3987_ = v___x_4036_;
v___y_3988_ = v___y_4028_;
v___y_3989_ = v___x_4038_;
v___y_3990_ = v___y_4030_;
v___y_3991_ = v___y_4029_;
v___y_3992_ = v___y_4031_;
v___y_3993_ = v___y_4033_;
v___y_3994_ = v___x_4043_;
goto v___jp_3986_;
}
}
v___jp_4044_:
{
lean_object* v___x_4046_; lean_object* v___x_4047_; lean_object* v___x_4048_; lean_object* v___x_4049_; 
v___x_4046_ = ((lean_object*)(l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__13));
v___x_4047_ = lean_unsigned_to_nat(0u);
v___x_4048_ = lean_box(0);
v___x_4049_ = l_String_splitOnAux(v___y_4045_, v___x_4046_, v___x_4047_, v___x_4047_, v___x_4047_, v___x_4048_);
lean_dec_ref(v___y_4045_);
if (lean_obj_tag(v___x_4049_) == 1)
{
lean_object* v_tail_4050_; 
v_tail_4050_ = lean_ctor_get(v___x_4049_, 1);
lean_inc(v_tail_4050_);
if (lean_obj_tag(v_tail_4050_) == 1)
{
lean_object* v_tail_4051_; 
v_tail_4051_ = lean_ctor_get(v_tail_4050_, 1);
lean_inc(v_tail_4051_);
if (lean_obj_tag(v_tail_4051_) == 0)
{
lean_object* v_head_4052_; lean_object* v_head_4053_; lean_object* v___x_4054_; lean_object* v___x_4055_; 
v_head_4052_ = lean_ctor_get(v___x_4049_, 0);
lean_inc(v_head_4052_);
lean_dec_ref_known(v___x_4049_, 2);
v_head_4053_ = lean_ctor_get(v_tail_4050_, 0);
lean_inc(v_head_4053_);
lean_dec_ref_known(v_tail_4050_, 2);
v___x_4054_ = ((lean_object*)(l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__14));
v___x_4055_ = l_String_splitOnAux(v_head_4052_, v___x_4054_, v___x_4047_, v___x_4047_, v___x_4047_, v_tail_4051_);
lean_dec(v_head_4052_);
if (lean_obj_tag(v___x_4055_) == 1)
{
lean_object* v_tail_4056_; 
v_tail_4056_ = lean_ctor_get(v___x_4055_, 1);
lean_inc(v_tail_4056_);
if (lean_obj_tag(v_tail_4056_) == 1)
{
lean_object* v_tail_4057_; 
v_tail_4057_ = lean_ctor_get(v_tail_4056_, 1);
lean_inc(v_tail_4057_);
if (lean_obj_tag(v_tail_4057_) == 1)
{
lean_object* v_tail_4058_; 
v_tail_4058_ = lean_ctor_get(v_tail_4057_, 1);
lean_inc(v_tail_4058_);
if (lean_obj_tag(v_tail_4058_) == 0)
{
lean_object* v_head_4059_; lean_object* v_head_4060_; lean_object* v_head_4061_; lean_object* v___x_4062_; lean_object* v___x_4063_; 
v_head_4059_ = lean_ctor_get(v___x_4055_, 0);
lean_inc(v_head_4059_);
lean_dec_ref_known(v___x_4055_, 2);
v_head_4060_ = lean_ctor_get(v_tail_4056_, 0);
lean_inc(v_head_4060_);
lean_dec_ref_known(v_tail_4056_, 2);
v_head_4061_ = lean_ctor_get(v_tail_4057_, 0);
lean_inc(v_head_4061_);
lean_dec_ref_known(v_tail_4057_, 2);
v___x_4062_ = ((lean_object*)(l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__15));
v___x_4063_ = l_String_splitOnAux(v_head_4053_, v___x_4062_, v___x_4047_, v___x_4047_, v___x_4047_, v_tail_4058_);
lean_dec(v_head_4053_);
if (lean_obj_tag(v___x_4063_) == 1)
{
lean_object* v_tail_4064_; 
v_tail_4064_ = lean_ctor_get(v___x_4063_, 1);
lean_inc(v_tail_4064_);
if (lean_obj_tag(v_tail_4064_) == 1)
{
lean_object* v_tail_4065_; 
v_tail_4065_ = lean_ctor_get(v_tail_4064_, 1);
lean_inc(v_tail_4065_);
if (lean_obj_tag(v_tail_4065_) == 1)
{
lean_object* v_tail_4066_; 
v_tail_4066_ = lean_ctor_get(v_tail_4065_, 1);
if (lean_obj_tag(v_tail_4066_) == 0)
{
lean_object* v_head_4067_; lean_object* v_head_4068_; lean_object* v_head_4069_; lean_object* v___x_4070_; lean_object* v___x_4071_; lean_object* v___x_4072_; 
v_head_4067_ = lean_ctor_get(v___x_4063_, 0);
lean_inc(v_head_4067_);
lean_dec_ref_known(v___x_4063_, 2);
v_head_4068_ = lean_ctor_get(v_tail_4064_, 0);
lean_inc(v_head_4068_);
lean_dec_ref_known(v_tail_4064_, 2);
v_head_4069_ = lean_ctor_get(v_tail_4065_, 0);
lean_inc(v_head_4069_);
lean_dec_ref_known(v_tail_4065_, 2);
v___x_4070_ = lean_string_utf8_byte_size(v_head_4059_);
v___x_4071_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4071_, 0, v_head_4059_);
lean_ctor_set(v___x_4071_, 1, v___x_4047_);
lean_ctor_set(v___x_4071_, 2, v___x_4070_);
v___x_4072_ = l_String_Slice_toNat_x3f(v___x_4071_);
lean_dec_ref_known(v___x_4071_, 3);
if (lean_obj_tag(v___x_4072_) == 0)
{
lean_object* v___x_4073_; 
lean_dec(v_head_4069_);
lean_dec(v_head_4068_);
lean_dec(v_head_4067_);
lean_dec(v_head_4061_);
lean_dec(v_head_4060_);
v___x_4073_ = lean_box(0);
return v___x_4073_;
}
else
{
lean_object* v_val_4074_; lean_object* v___x_4075_; lean_object* v___x_4076_; lean_object* v___x_4077_; 
v_val_4074_ = lean_ctor_get(v___x_4072_, 0);
lean_inc(v_val_4074_);
lean_dec_ref_known(v___x_4072_, 1);
v___x_4075_ = lean_string_utf8_byte_size(v_head_4060_);
v___x_4076_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4076_, 0, v_head_4060_);
lean_ctor_set(v___x_4076_, 1, v___x_4047_);
lean_ctor_set(v___x_4076_, 2, v___x_4075_);
v___x_4077_ = l_String_Slice_toNat_x3f(v___x_4076_);
lean_dec_ref_known(v___x_4076_, 3);
if (lean_obj_tag(v___x_4077_) == 0)
{
lean_object* v___x_4078_; 
lean_dec(v_val_4074_);
lean_dec(v_head_4069_);
lean_dec(v_head_4068_);
lean_dec(v_head_4067_);
lean_dec(v_head_4061_);
v___x_4078_ = lean_box(0);
return v___x_4078_;
}
else
{
lean_object* v_val_4079_; lean_object* v___x_4080_; lean_object* v___x_4081_; lean_object* v___x_4082_; 
v_val_4079_ = lean_ctor_get(v___x_4077_, 0);
lean_inc(v_val_4079_);
lean_dec_ref_known(v___x_4077_, 1);
v___x_4080_ = lean_string_utf8_byte_size(v_head_4061_);
v___x_4081_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4081_, 0, v_head_4061_);
lean_ctor_set(v___x_4081_, 1, v___x_4047_);
lean_ctor_set(v___x_4081_, 2, v___x_4080_);
v___x_4082_ = l_String_Slice_toNat_x3f(v___x_4081_);
lean_dec_ref_known(v___x_4081_, 3);
if (lean_obj_tag(v___x_4082_) == 0)
{
lean_object* v___x_4083_; 
lean_dec(v_val_4079_);
lean_dec(v_val_4074_);
lean_dec(v_head_4069_);
lean_dec(v_head_4068_);
lean_dec(v_head_4067_);
v___x_4083_ = lean_box(0);
return v___x_4083_;
}
else
{
lean_object* v_val_4084_; lean_object* v___x_4085_; lean_object* v___x_4086_; lean_object* v___x_4087_; 
v_val_4084_ = lean_ctor_get(v___x_4082_, 0);
lean_inc(v_val_4084_);
lean_dec_ref_known(v___x_4082_, 1);
v___x_4085_ = lean_string_utf8_byte_size(v_head_4067_);
v___x_4086_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4086_, 0, v_head_4067_);
lean_ctor_set(v___x_4086_, 1, v___x_4047_);
lean_ctor_set(v___x_4086_, 2, v___x_4085_);
v___x_4087_ = l_String_Slice_toNat_x3f(v___x_4086_);
lean_dec_ref_known(v___x_4086_, 3);
if (lean_obj_tag(v___x_4087_) == 0)
{
lean_object* v___x_4088_; 
lean_dec(v_val_4084_);
lean_dec(v_val_4079_);
lean_dec(v_val_4074_);
lean_dec(v_head_4069_);
lean_dec(v_head_4068_);
v___x_4088_ = lean_box(0);
return v___x_4088_;
}
else
{
lean_object* v_val_4089_; lean_object* v___x_4090_; lean_object* v___x_4091_; lean_object* v___x_4092_; 
v_val_4089_ = lean_ctor_get(v___x_4087_, 0);
lean_inc(v_val_4089_);
lean_dec_ref_known(v___x_4087_, 1);
v___x_4090_ = lean_string_utf8_byte_size(v_head_4068_);
v___x_4091_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4091_, 0, v_head_4068_);
lean_ctor_set(v___x_4091_, 1, v___x_4047_);
lean_ctor_set(v___x_4091_, 2, v___x_4090_);
v___x_4092_ = l_String_Slice_toNat_x3f(v___x_4091_);
lean_dec_ref_known(v___x_4091_, 3);
if (lean_obj_tag(v___x_4092_) == 0)
{
lean_object* v___x_4093_; 
lean_dec(v_val_4089_);
lean_dec(v_val_4084_);
lean_dec(v_val_4079_);
lean_dec(v_val_4074_);
lean_dec(v_head_4069_);
v___x_4093_ = lean_box(0);
return v___x_4093_;
}
else
{
lean_object* v_val_4094_; lean_object* v___x_4095_; lean_object* v___x_4096_; lean_object* v___x_4097_; 
v_val_4094_ = lean_ctor_get(v___x_4092_, 0);
lean_inc(v_val_4094_);
lean_dec_ref_known(v___x_4092_, 1);
v___x_4095_ = lean_string_utf8_byte_size(v_head_4069_);
v___x_4096_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4096_, 0, v_head_4069_);
lean_ctor_set(v___x_4096_, 1, v___x_4047_);
lean_ctor_set(v___x_4096_, 2, v___x_4095_);
v___x_4097_ = l_String_Slice_toNat_x3f(v___x_4096_);
lean_dec_ref_known(v___x_4096_, 3);
if (lean_obj_tag(v___x_4097_) == 0)
{
lean_object* v___x_4098_; 
lean_dec(v_val_4094_);
lean_dec(v_val_4089_);
lean_dec(v_val_4084_);
lean_dec(v_val_4079_);
lean_dec(v_val_4074_);
v___x_4098_ = lean_box(0);
return v___x_4098_;
}
else
{
lean_object* v_val_4099_; lean_object* v___x_4100_; lean_object* v___x_4101_; lean_object* v___x_4102_; lean_object* v___x_4103_; lean_object* v___x_4104_; lean_object* v___x_4105_; lean_object* v___x_4106_; uint8_t v___x_4107_; 
v_val_4099_ = lean_ctor_get(v___x_4097_, 0);
lean_inc(v_val_4099_);
lean_dec_ref_known(v___x_4097_, 1);
v___x_4100_ = lean_nat_to_int(v_val_4074_);
v___x_4101_ = lean_nat_to_int(v_val_4079_);
v___x_4102_ = lean_nat_to_int(v_val_4084_);
v___x_4103_ = lean_nat_to_int(v_val_4089_);
v___x_4104_ = lean_nat_to_int(v_val_4094_);
v___x_4105_ = lean_nat_to_int(v_val_4099_);
v___x_4106_ = lean_obj_once(&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__16, &l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__16_once, _init_l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__16);
v___x_4107_ = lean_int_dec_le(v___x_4101_, v___x_4106_);
if (v___x_4107_ == 0)
{
v___y_4028_ = v___x_4102_;
v___y_4029_ = v___x_4103_;
v___y_4030_ = v___x_4104_;
v___y_4031_ = v___x_4106_;
v___y_4032_ = v___x_4101_;
v___y_4033_ = v___x_4105_;
v___y_4034_ = v___x_4100_;
goto v___jp_4027_;
}
else
{
lean_object* v___x_4108_; lean_object* v___x_4109_; 
v___x_4108_ = lean_obj_once(&l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__2, &l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__2_once, _init_l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__2);
v___x_4109_ = lean_int_sub(v___x_4100_, v___x_4108_);
lean_dec(v___x_4100_);
v___y_4028_ = v___x_4102_;
v___y_4029_ = v___x_4103_;
v___y_4030_ = v___x_4104_;
v___y_4031_ = v___x_4106_;
v___y_4032_ = v___x_4101_;
v___y_4033_ = v___x_4105_;
v___y_4034_ = v___x_4109_;
goto v___jp_4027_;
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
lean_object* v___x_4110_; 
lean_dec_ref_known(v_tail_4065_, 2);
lean_dec_ref_known(v_tail_4064_, 2);
lean_dec_ref_known(v___x_4063_, 2);
lean_dec(v_head_4061_);
lean_dec(v_head_4060_);
lean_dec(v_head_4059_);
v___x_4110_ = lean_box(0);
return v___x_4110_;
}
}
else
{
lean_object* v___x_4111_; 
lean_dec_ref_known(v_tail_4064_, 2);
lean_dec(v_tail_4065_);
lean_dec_ref_known(v___x_4063_, 2);
lean_dec(v_head_4061_);
lean_dec(v_head_4060_);
lean_dec(v_head_4059_);
v___x_4111_ = lean_box(0);
return v___x_4111_;
}
}
else
{
lean_object* v___x_4112_; 
lean_dec(v_tail_4064_);
lean_dec_ref_known(v___x_4063_, 2);
lean_dec(v_head_4061_);
lean_dec(v_head_4060_);
lean_dec(v_head_4059_);
v___x_4112_ = lean_box(0);
return v___x_4112_;
}
}
else
{
lean_object* v___x_4113_; 
lean_dec(v___x_4063_);
lean_dec(v_head_4061_);
lean_dec(v_head_4060_);
lean_dec(v_head_4059_);
v___x_4113_ = lean_box(0);
return v___x_4113_;
}
}
else
{
lean_object* v___x_4114_; 
lean_dec_ref_known(v_tail_4057_, 2);
lean_dec(v_tail_4058_);
lean_dec_ref_known(v_tail_4056_, 2);
lean_dec_ref_known(v___x_4055_, 2);
lean_dec(v_head_4053_);
v___x_4114_ = lean_box(0);
return v___x_4114_;
}
}
else
{
lean_object* v___x_4115_; 
lean_dec(v_tail_4057_);
lean_dec_ref_known(v_tail_4056_, 2);
lean_dec_ref_known(v___x_4055_, 2);
lean_dec(v_head_4053_);
v___x_4115_ = lean_box(0);
return v___x_4115_;
}
}
else
{
lean_object* v___x_4116_; 
lean_dec(v_tail_4056_);
lean_dec_ref_known(v___x_4055_, 2);
lean_dec(v_head_4053_);
v___x_4116_ = lean_box(0);
return v___x_4116_;
}
}
else
{
lean_object* v___x_4117_; 
lean_dec(v___x_4055_);
lean_dec(v_head_4053_);
v___x_4117_ = lean_box(0);
return v___x_4117_;
}
}
else
{
lean_object* v___x_4118_; 
lean_dec(v_tail_4051_);
lean_dec_ref_known(v_tail_4050_, 2);
lean_dec_ref_known(v___x_4049_, 2);
v___x_4118_ = lean_box(0);
return v___x_4118_;
}
}
else
{
lean_object* v___x_4119_; 
lean_dec_ref_known(v___x_4049_, 2);
lean_dec(v_tail_4050_);
v___x_4119_ = lean_box(0);
return v___x_4119_;
}
}
else
{
lean_object* v___x_4120_; 
lean_dec(v___x_4049_);
v___x_4120_ = lean_box(0);
return v___x_4120_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___boxed(lean_object* v_s_4137_){
_start:
{
lean_object* v_res_4138_; 
v_res_4138_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f(v_s_4137_);
lean_dec_ref(v_s_4137_);
return v_res_4138_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_xmlValues_spec__0(lean_object* v_tag_4141_, size_t v_sz_4142_, size_t v_i_4143_, lean_object* v_bs_4144_){
_start:
{
uint8_t v___x_4145_; 
v___x_4145_ = lean_usize_dec_lt(v_i_4143_, v_sz_4142_);
if (v___x_4145_ == 0)
{
return v_bs_4144_;
}
else
{
lean_object* v___x_4146_; lean_object* v_v_4147_; lean_object* v___x_4148_; lean_object* v_bs_x27_4149_; lean_object* v___y_4151_; lean_object* v___x_4157_; lean_object* v___x_4158_; lean_object* v___x_4159_; lean_object* v___x_4160_; uint8_t v___x_4161_; 
v___x_4146_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___closed__5));
v_v_4147_ = lean_array_uget(v_bs_4144_, v_i_4143_);
v___x_4148_ = lean_unsigned_to_nat(0u);
v_bs_x27_4149_ = lean_array_uset(v_bs_4144_, v_i_4143_, v___x_4148_);
v___x_4157_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_xmlValues_spec__0___closed__0));
v___x_4158_ = lean_string_append(v___x_4157_, v_tag_4141_);
v___x_4159_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_xmlValues_spec__0___closed__1));
v___x_4160_ = lean_string_append(v___x_4158_, v___x_4159_);
v___x_4161_ = lean_string_dec_eq(v___x_4160_, v___x_4146_);
if (v___x_4161_ == 0)
{
lean_object* v___x_4162_; lean_object* v___x_4163_; 
v___x_4162_ = lean_box(0);
v___x_4163_ = l_String_splitOnAux(v_v_4147_, v___x_4160_, v___x_4148_, v___x_4148_, v___x_4148_, v___x_4162_);
lean_dec_ref(v___x_4160_);
lean_dec(v_v_4147_);
v___y_4151_ = v___x_4163_;
goto v___jp_4150_;
}
else
{
lean_object* v___x_4164_; lean_object* v___x_4165_; 
lean_dec_ref(v___x_4160_);
v___x_4164_ = lean_box(0);
v___x_4165_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4165_, 0, v_v_4147_);
lean_ctor_set(v___x_4165_, 1, v___x_4164_);
v___y_4151_ = v___x_4165_;
goto v___jp_4150_;
}
v___jp_4150_:
{
lean_object* v___x_4152_; size_t v___x_4153_; size_t v___x_4154_; lean_object* v___x_4155_; 
v___x_4152_ = l_List_get_x21Internal___redArg(v___x_4146_, v___y_4151_, v___x_4148_);
lean_dec(v___y_4151_);
v___x_4153_ = ((size_t)1ULL);
v___x_4154_ = lean_usize_add(v_i_4143_, v___x_4153_);
v___x_4155_ = lean_array_uset(v_bs_x27_4149_, v_i_4143_, v___x_4152_);
v_i_4143_ = v___x_4154_;
v_bs_4144_ = v___x_4155_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_xmlValues_spec__0___boxed(lean_object* v_tag_4166_, lean_object* v_sz_4167_, lean_object* v_i_4168_, lean_object* v_bs_4169_){
_start:
{
size_t v_sz_boxed_4170_; size_t v_i_boxed_4171_; lean_object* v_res_4172_; 
v_sz_boxed_4170_ = lean_unbox_usize(v_sz_4167_);
lean_dec(v_sz_4167_);
v_i_boxed_4171_ = lean_unbox_usize(v_i_4168_);
lean_dec(v_i_4168_);
v_res_4172_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_xmlValues_spec__0(v_tag_4166_, v_sz_boxed_4170_, v_i_boxed_4171_, v_bs_4169_);
lean_dec_ref(v_tag_4166_);
return v_res_4172_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_xmlValues(lean_object* v_xml_4174_, lean_object* v_tag_4175_){
_start:
{
lean_object* v___x_4176_; lean_object* v___y_4178_; lean_object* v___x_4184_; lean_object* v___x_4185_; lean_object* v___x_4186_; lean_object* v___x_4187_; lean_object* v___x_4188_; uint8_t v___x_4189_; 
v___x_4176_ = lean_unsigned_to_nat(1u);
v___x_4184_ = ((lean_object*)(l___private_Lake_Build_Usage_Gc_0__Lake_Usage_xmlValues___closed__0));
v___x_4185_ = lean_string_append(v___x_4184_, v_tag_4175_);
v___x_4186_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_xmlValues_spec__0___closed__1));
v___x_4187_ = lean_string_append(v___x_4185_, v___x_4186_);
v___x_4188_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___closed__5));
v___x_4189_ = lean_string_dec_eq(v___x_4187_, v___x_4188_);
if (v___x_4189_ == 0)
{
lean_object* v___x_4190_; lean_object* v___x_4191_; lean_object* v___x_4192_; 
v___x_4190_ = lean_unsigned_to_nat(0u);
v___x_4191_ = lean_box(0);
v___x_4192_ = l_String_splitOnAux(v_xml_4174_, v___x_4187_, v___x_4190_, v___x_4190_, v___x_4190_, v___x_4191_);
lean_dec_ref(v___x_4187_);
lean_dec_ref(v_xml_4174_);
v___y_4178_ = v___x_4192_;
goto v___jp_4177_;
}
else
{
lean_object* v___x_4193_; lean_object* v___x_4194_; 
lean_dec_ref(v___x_4187_);
v___x_4193_ = lean_box(0);
v___x_4194_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4194_, 0, v_xml_4174_);
lean_ctor_set(v___x_4194_, 1, v___x_4193_);
v___y_4178_ = v___x_4194_;
goto v___jp_4177_;
}
v___jp_4177_:
{
lean_object* v___x_4179_; lean_object* v___x_4180_; size_t v_sz_4181_; size_t v___x_4182_; lean_object* v___x_4183_; 
v___x_4179_ = l_List_drop___redArg(v___x_4176_, v___y_4178_);
lean_dec(v___y_4178_);
v___x_4180_ = lean_array_mk(v___x_4179_);
v_sz_4181_ = lean_array_size(v___x_4180_);
v___x_4182_ = ((size_t)0ULL);
v___x_4183_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_xmlValues_spec__0(v_tag_4175_, v_sz_4181_, v___x_4182_, v___x_4180_);
return v___x_4183_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_xmlValues___boxed(lean_object* v_xml_4195_, lean_object* v_tag_4196_){
_start:
{
lean_object* v_res_4197_; 
v_res_4197_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_xmlValues(v_xml_4195_, v_tag_4196_);
lean_dec_ref(v_tag_4196_);
return v_res_4197_;
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_SharedStore_bucket_x3f_spec__0(lean_object* v___x_4198_, lean_object* v_a_4199_, lean_object* v_a_4200_){
_start:
{
if (lean_obj_tag(v_a_4199_) == 0)
{
lean_object* v___x_4201_; 
v___x_4201_ = l_List_reverse___redArg(v_a_4200_);
return v___x_4201_;
}
else
{
lean_object* v_head_4202_; lean_object* v_tail_4203_; lean_object* v___x_4205_; uint8_t v_isShared_4206_; uint8_t v_isSharedCheck_4217_; 
v_head_4202_ = lean_ctor_get(v_a_4199_, 0);
v_tail_4203_ = lean_ctor_get(v_a_4199_, 1);
v_isSharedCheck_4217_ = !lean_is_exclusive(v_a_4199_);
if (v_isSharedCheck_4217_ == 0)
{
v___x_4205_ = v_a_4199_;
v_isShared_4206_ = v_isSharedCheck_4217_;
goto v_resetjp_4204_;
}
else
{
lean_inc(v_tail_4203_);
lean_inc(v_head_4202_);
lean_dec(v_a_4199_);
v___x_4205_ = lean_box(0);
v_isShared_4206_ = v_isSharedCheck_4217_;
goto v_resetjp_4204_;
}
v_resetjp_4204_:
{
lean_object* v___x_4212_; lean_object* v___x_4213_; uint8_t v___x_4214_; 
v___x_4212_ = lean_unsigned_to_nat(0u);
v___x_4213_ = lean_string_utf8_byte_size(v_head_4202_);
v___x_4214_ = lean_nat_dec_eq(v___x_4213_, v___x_4212_);
if (v___x_4214_ == 0)
{
goto v___jp_4207_;
}
else
{
uint8_t v___x_4215_; 
v___x_4215_ = lean_nat_dec_eq(v___x_4198_, v___x_4212_);
if (v___x_4215_ == 0)
{
lean_del_object(v___x_4205_);
lean_dec(v_head_4202_);
v_a_4199_ = v_tail_4203_;
goto _start;
}
else
{
goto v___jp_4207_;
}
}
v___jp_4207_:
{
lean_object* v___x_4209_; 
if (v_isShared_4206_ == 0)
{
lean_ctor_set(v___x_4205_, 1, v_a_4200_);
v___x_4209_ = v___x_4205_;
goto v_reusejp_4208_;
}
else
{
lean_object* v_reuseFailAlloc_4211_; 
v_reuseFailAlloc_4211_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4211_, 0, v_head_4202_);
lean_ctor_set(v_reuseFailAlloc_4211_, 1, v_a_4200_);
v___x_4209_ = v_reuseFailAlloc_4211_;
goto v_reusejp_4208_;
}
v_reusejp_4208_:
{
v_a_4199_ = v_tail_4203_;
v_a_4200_ = v___x_4209_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_SharedStore_bucket_x3f_spec__0___boxed(lean_object* v___x_4218_, lean_object* v_a_4219_, lean_object* v_a_4220_){
_start:
{
lean_object* v_res_4221_; 
v_res_4221_ = l_List_filterTR_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_SharedStore_bucket_x3f_spec__0(v___x_4218_, v_a_4219_, v_a_4220_);
lean_dec(v___x_4218_);
return v_res_4221_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_SharedStore_bucket_x3f(lean_object* v_s_4222_){
_start:
{
lean_object* v_usageEndpoint_4223_; lean_object* v___x_4224_; lean_object* v___x_4225_; uint8_t v___x_4226_; 
v_usageEndpoint_4223_ = lean_ctor_get(v_s_4222_, 4);
lean_inc_ref(v_usageEndpoint_4223_);
lean_dec_ref(v_s_4222_);
v___x_4224_ = lean_string_utf8_byte_size(v_usageEndpoint_4223_);
v___x_4225_ = lean_unsigned_to_nat(0u);
v___x_4226_ = lean_nat_dec_eq(v___x_4224_, v___x_4225_);
if (v___x_4226_ == 0)
{
lean_object* v___x_4227_; 
lean_inc_ref(v_usageEndpoint_4223_);
v___x_4227_ = l_Lake_urlOrigin_x3f(v_usageEndpoint_4223_);
if (lean_obj_tag(v___x_4227_) == 0)
{
lean_object* v___x_4228_; 
lean_dec_ref(v_usageEndpoint_4223_);
v___x_4228_ = lean_box(0);
return v___x_4228_;
}
else
{
lean_object* v_val_4229_; lean_object* v___x_4230_; lean_object* v___x_4231_; lean_object* v___x_4232_; lean_object* v___x_4233_; lean_object* v___x_4234_; lean_object* v___x_4235_; lean_object* v___x_4236_; lean_object* v___x_4237_; lean_object* v___x_4238_; lean_object* v___x_4239_; 
v_val_4229_ = lean_ctor_get(v___x_4227_, 0);
lean_inc(v_val_4229_);
lean_dec_ref_known(v___x_4227_, 1);
v___x_4230_ = lean_string_length(v_val_4229_);
lean_inc_ref(v_usageEndpoint_4223_);
v___x_4231_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4231_, 0, v_usageEndpoint_4223_);
lean_ctor_set(v___x_4231_, 1, v___x_4225_);
lean_ctor_set(v___x_4231_, 2, v___x_4224_);
v___x_4232_ = l_String_Slice_Pos_nextn(v___x_4231_, v___x_4225_, v___x_4230_);
lean_dec_ref_known(v___x_4231_, 3);
v___x_4233_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4233_, 0, v_usageEndpoint_4223_);
lean_ctor_set(v___x_4233_, 1, v___x_4232_);
lean_ctor_set(v___x_4233_, 2, v___x_4224_);
v___x_4234_ = l_String_Slice_toString(v___x_4233_);
lean_dec_ref_known(v___x_4233_, 3);
v___x_4235_ = ((lean_object*)(l___private_Lake_Build_Usage_Gc_0__Lake_Usage_stampOf___closed__0));
v___x_4236_ = lean_box(0);
v___x_4237_ = l_String_splitOnAux(v___x_4234_, v___x_4235_, v___x_4225_, v___x_4225_, v___x_4225_, v___x_4236_);
lean_dec_ref(v___x_4234_);
v___x_4238_ = l_List_filterTR_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_SharedStore_bucket_x3f_spec__0(v___x_4224_, v___x_4237_, v___x_4236_);
v___x_4239_ = l_List_get_x3fInternal___redArg(v___x_4238_, v___x_4225_);
if (lean_obj_tag(v___x_4239_) == 0)
{
lean_object* v___x_4240_; 
lean_dec(v___x_4238_);
lean_dec(v_val_4229_);
v___x_4240_ = lean_box(0);
return v___x_4240_;
}
else
{
lean_object* v_val_4241_; lean_object* v___x_4243_; uint8_t v_isShared_4244_; uint8_t v_isSharedCheck_4263_; 
v_val_4241_ = lean_ctor_get(v___x_4239_, 0);
v_isSharedCheck_4263_ = !lean_is_exclusive(v___x_4239_);
if (v_isSharedCheck_4263_ == 0)
{
v___x_4243_ = v___x_4239_;
v_isShared_4244_ = v_isSharedCheck_4263_;
goto v_resetjp_4242_;
}
else
{
lean_inc(v_val_4241_);
lean_dec(v___x_4239_);
v___x_4243_ = lean_box(0);
v_isShared_4244_ = v_isSharedCheck_4263_;
goto v_resetjp_4242_;
}
v_resetjp_4242_:
{
lean_object* v___x_4245_; lean_object* v___x_4246_; lean_object* v___x_4247_; lean_object* v___x_4248_; lean_object* v___x_4249_; lean_object* v___y_4251_; lean_object* v___x_4259_; uint8_t v___x_4260_; 
v___x_4245_ = lean_unsigned_to_nat(1u);
v___x_4246_ = l_List_drop___redArg(v___x_4245_, v___x_4238_);
lean_dec(v___x_4238_);
v___x_4247_ = l_String_intercalate(v___x_4235_, v___x_4246_);
v___x_4248_ = lean_string_append(v_val_4229_, v___x_4235_);
v___x_4249_ = lean_string_append(v___x_4248_, v_val_4241_);
lean_dec(v_val_4241_);
v___x_4259_ = lean_string_utf8_byte_size(v___x_4247_);
v___x_4260_ = lean_nat_dec_eq(v___x_4259_, v___x_4225_);
if (v___x_4260_ == 0)
{
lean_object* v___x_4261_; 
v___x_4261_ = lean_string_append(v___x_4247_, v___x_4235_);
v___y_4251_ = v___x_4261_;
goto v___jp_4250_;
}
else
{
lean_object* v___x_4262_; 
lean_dec_ref(v___x_4247_);
v___x_4262_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___closed__5));
v___y_4251_ = v___x_4262_;
goto v___jp_4250_;
}
v___jp_4250_:
{
lean_object* v___x_4252_; lean_object* v___x_4253_; lean_object* v___x_4254_; lean_object* v___x_4255_; lean_object* v___x_4257_; 
v___x_4252_ = l_Lake_Usage_storeLayout;
v___x_4253_ = lean_string_append(v___y_4251_, v___x_4252_);
v___x_4254_ = lean_string_append(v___x_4253_, v___x_4235_);
v___x_4255_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4255_, 0, v___x_4249_);
lean_ctor_set(v___x_4255_, 1, v___x_4254_);
if (v_isShared_4244_ == 0)
{
lean_ctor_set(v___x_4243_, 0, v___x_4255_);
v___x_4257_ = v___x_4243_;
goto v_reusejp_4256_;
}
else
{
lean_object* v_reuseFailAlloc_4258_; 
v_reuseFailAlloc_4258_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4258_, 0, v___x_4255_);
v___x_4257_ = v_reuseFailAlloc_4258_;
goto v_reusejp_4256_;
}
v_reusejp_4256_:
{
return v___x_4257_;
}
}
}
}
}
}
else
{
lean_object* v___x_4264_; 
lean_dec_ref(v_usageEndpoint_4223_);
v___x_4264_ = lean_box(0);
return v___x_4264_;
}
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_Usage_SharedStore_list_spec__0___redArg(lean_object* v_keyPrefix_4265_, lean_object* v_s_4266_){
_start:
{
lean_object* v___x_4267_; lean_object* v___x_4268_; uint8_t v___x_4269_; 
v___x_4267_ = lean_string_utf8_byte_size(v_s_4266_);
v___x_4268_ = lean_string_utf8_byte_size(v_keyPrefix_4265_);
v___x_4269_ = lean_nat_dec_le(v___x_4268_, v___x_4267_);
if (v___x_4269_ == 0)
{
lean_object* v___x_4270_; 
lean_dec_ref(v_s_4266_);
v___x_4270_ = lean_box(0);
return v___x_4270_;
}
else
{
lean_object* v___x_4271_; uint8_t v___x_4272_; 
v___x_4271_ = lean_unsigned_to_nat(0u);
v___x_4272_ = lean_string_memcmp(v_s_4266_, v_keyPrefix_4265_, v___x_4271_, v___x_4271_, v___x_4268_);
if (v___x_4272_ == 0)
{
lean_object* v___x_4273_; 
lean_dec_ref(v_s_4266_);
v___x_4273_ = lean_box(0);
return v___x_4273_;
}
else
{
lean_object* v___x_4274_; lean_object* v___x_4275_; lean_object* v___x_4276_; lean_object* v___x_4277_; 
lean_inc_ref(v_s_4266_);
v___x_4274_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4274_, 0, v_s_4266_);
lean_ctor_set(v___x_4274_, 1, v___x_4271_);
lean_ctor_set(v___x_4274_, 2, v___x_4267_);
v___x_4275_ = l_String_Slice_pos_x21(v___x_4274_, v___x_4268_);
lean_dec_ref_known(v___x_4274_, 3);
v___x_4276_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4276_, 0, v_s_4266_);
lean_ctor_set(v___x_4276_, 1, v___x_4275_);
lean_ctor_set(v___x_4276_, 2, v___x_4267_);
v___x_4277_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4277_, 0, v___x_4276_);
return v___x_4277_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_Usage_SharedStore_list_spec__0___redArg___boxed(lean_object* v_keyPrefix_4278_, lean_object* v_s_4279_){
_start:
{
lean_object* v_res_4280_; 
v_res_4280_ = l_String_dropPrefix_x3f___at___00Lake_Usage_SharedStore_list_spec__0___redArg(v_keyPrefix_4278_, v_s_4279_);
lean_dec_ref(v_keyPrefix_4278_);
return v_res_4280_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_Usage_SharedStore_list_spec__0(lean_object* v_keyPrefix_4281_, lean_object* v_s_4282_, lean_object* v_pat_4283_){
_start:
{
lean_object* v___x_4284_; 
v___x_4284_ = l_String_dropPrefix_x3f___at___00Lake_Usage_SharedStore_list_spec__0___redArg(v_keyPrefix_4281_, v_s_4282_);
return v___x_4284_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_Usage_SharedStore_list_spec__0___boxed(lean_object* v_keyPrefix_4285_, lean_object* v_s_4286_, lean_object* v_pat_4287_){
_start:
{
lean_object* v_res_4288_; 
v_res_4288_ = l_String_dropPrefix_x3f___at___00Lake_Usage_SharedStore_list_spec__0(v_keyPrefix_4285_, v_s_4286_, v_pat_4287_);
lean_dec_ref(v_pat_4287_);
lean_dec_ref(v_keyPrefix_4285_);
return v_res_4288_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00Lake_Usage_SharedStore_list_spec__1___redArg(lean_object* v_f_4289_){
_start:
{
lean_object* v___x_4291_; 
v___x_4291_ = lean_io_create_tempfile();
if (lean_obj_tag(v___x_4291_) == 0)
{
lean_object* v_a_4292_; lean_object* v_fst_4293_; lean_object* v_snd_4294_; lean_object* v_r_4295_; 
v_a_4292_ = lean_ctor_get(v___x_4291_, 0);
lean_inc(v_a_4292_);
lean_dec_ref_known(v___x_4291_, 1);
v_fst_4293_ = lean_ctor_get(v_a_4292_, 0);
lean_inc(v_fst_4293_);
v_snd_4294_ = lean_ctor_get(v_a_4292_, 1);
lean_inc_n(v_snd_4294_, 2);
lean_dec(v_a_4292_);
v_r_4295_ = lean_apply_3(v_f_4289_, v_fst_4293_, v_snd_4294_, lean_box(0));
if (lean_obj_tag(v_r_4295_) == 0)
{
lean_object* v_a_4296_; lean_object* v___x_4297_; 
v_a_4296_ = lean_ctor_get(v_r_4295_, 0);
lean_inc(v_a_4296_);
lean_dec_ref_known(v_r_4295_, 1);
v___x_4297_ = lean_io_remove_file(v_snd_4294_);
lean_dec(v_snd_4294_);
if (lean_obj_tag(v___x_4297_) == 0)
{
lean_object* v___x_4299_; uint8_t v_isShared_4300_; uint8_t v_isSharedCheck_4304_; 
v_isSharedCheck_4304_ = !lean_is_exclusive(v___x_4297_);
if (v_isSharedCheck_4304_ == 0)
{
lean_object* v_unused_4305_; 
v_unused_4305_ = lean_ctor_get(v___x_4297_, 0);
lean_dec(v_unused_4305_);
v___x_4299_ = v___x_4297_;
v_isShared_4300_ = v_isSharedCheck_4304_;
goto v_resetjp_4298_;
}
else
{
lean_dec(v___x_4297_);
v___x_4299_ = lean_box(0);
v_isShared_4300_ = v_isSharedCheck_4304_;
goto v_resetjp_4298_;
}
v_resetjp_4298_:
{
lean_object* v___x_4302_; 
if (v_isShared_4300_ == 0)
{
lean_ctor_set(v___x_4299_, 0, v_a_4296_);
v___x_4302_ = v___x_4299_;
goto v_reusejp_4301_;
}
else
{
lean_object* v_reuseFailAlloc_4303_; 
v_reuseFailAlloc_4303_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4303_, 0, v_a_4296_);
v___x_4302_ = v_reuseFailAlloc_4303_;
goto v_reusejp_4301_;
}
v_reusejp_4301_:
{
return v___x_4302_;
}
}
}
else
{
lean_object* v_a_4306_; lean_object* v___x_4308_; uint8_t v_isShared_4309_; uint8_t v_isSharedCheck_4313_; 
lean_dec(v_a_4296_);
v_a_4306_ = lean_ctor_get(v___x_4297_, 0);
v_isSharedCheck_4313_ = !lean_is_exclusive(v___x_4297_);
if (v_isSharedCheck_4313_ == 0)
{
v___x_4308_ = v___x_4297_;
v_isShared_4309_ = v_isSharedCheck_4313_;
goto v_resetjp_4307_;
}
else
{
lean_inc(v_a_4306_);
lean_dec(v___x_4297_);
v___x_4308_ = lean_box(0);
v_isShared_4309_ = v_isSharedCheck_4313_;
goto v_resetjp_4307_;
}
v_resetjp_4307_:
{
lean_object* v___x_4311_; 
if (v_isShared_4309_ == 0)
{
v___x_4311_ = v___x_4308_;
goto v_reusejp_4310_;
}
else
{
lean_object* v_reuseFailAlloc_4312_; 
v_reuseFailAlloc_4312_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4312_, 0, v_a_4306_);
v___x_4311_ = v_reuseFailAlloc_4312_;
goto v_reusejp_4310_;
}
v_reusejp_4310_:
{
return v___x_4311_;
}
}
}
}
else
{
lean_object* v_a_4314_; lean_object* v___x_4315_; 
v_a_4314_ = lean_ctor_get(v_r_4295_, 0);
lean_inc(v_a_4314_);
lean_dec_ref_known(v_r_4295_, 1);
v___x_4315_ = lean_io_remove_file(v_snd_4294_);
lean_dec(v_snd_4294_);
if (lean_obj_tag(v___x_4315_) == 0)
{
lean_object* v___x_4317_; uint8_t v_isShared_4318_; uint8_t v_isSharedCheck_4322_; 
v_isSharedCheck_4322_ = !lean_is_exclusive(v___x_4315_);
if (v_isSharedCheck_4322_ == 0)
{
lean_object* v_unused_4323_; 
v_unused_4323_ = lean_ctor_get(v___x_4315_, 0);
lean_dec(v_unused_4323_);
v___x_4317_ = v___x_4315_;
v_isShared_4318_ = v_isSharedCheck_4322_;
goto v_resetjp_4316_;
}
else
{
lean_dec(v___x_4315_);
v___x_4317_ = lean_box(0);
v_isShared_4318_ = v_isSharedCheck_4322_;
goto v_resetjp_4316_;
}
v_resetjp_4316_:
{
lean_object* v___x_4320_; 
if (v_isShared_4318_ == 0)
{
lean_ctor_set_tag(v___x_4317_, 1);
lean_ctor_set(v___x_4317_, 0, v_a_4314_);
v___x_4320_ = v___x_4317_;
goto v_reusejp_4319_;
}
else
{
lean_object* v_reuseFailAlloc_4321_; 
v_reuseFailAlloc_4321_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4321_, 0, v_a_4314_);
v___x_4320_ = v_reuseFailAlloc_4321_;
goto v_reusejp_4319_;
}
v_reusejp_4319_:
{
return v___x_4320_;
}
}
}
else
{
lean_object* v_a_4324_; lean_object* v___x_4326_; uint8_t v_isShared_4327_; uint8_t v_isSharedCheck_4331_; 
lean_dec(v_a_4314_);
v_a_4324_ = lean_ctor_get(v___x_4315_, 0);
v_isSharedCheck_4331_ = !lean_is_exclusive(v___x_4315_);
if (v_isSharedCheck_4331_ == 0)
{
v___x_4326_ = v___x_4315_;
v_isShared_4327_ = v_isSharedCheck_4331_;
goto v_resetjp_4325_;
}
else
{
lean_inc(v_a_4324_);
lean_dec(v___x_4315_);
v___x_4326_ = lean_box(0);
v_isShared_4327_ = v_isSharedCheck_4331_;
goto v_resetjp_4325_;
}
v_resetjp_4325_:
{
lean_object* v___x_4329_; 
if (v_isShared_4327_ == 0)
{
v___x_4329_ = v___x_4326_;
goto v_reusejp_4328_;
}
else
{
lean_object* v_reuseFailAlloc_4330_; 
v_reuseFailAlloc_4330_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4330_, 0, v_a_4324_);
v___x_4329_ = v_reuseFailAlloc_4330_;
goto v_reusejp_4328_;
}
v_reusejp_4328_:
{
return v___x_4329_;
}
}
}
}
}
else
{
lean_object* v_a_4332_; lean_object* v___x_4334_; uint8_t v_isShared_4335_; uint8_t v_isSharedCheck_4339_; 
lean_dec_ref(v_f_4289_);
v_a_4332_ = lean_ctor_get(v___x_4291_, 0);
v_isSharedCheck_4339_ = !lean_is_exclusive(v___x_4291_);
if (v_isSharedCheck_4339_ == 0)
{
v___x_4334_ = v___x_4291_;
v_isShared_4335_ = v_isSharedCheck_4339_;
goto v_resetjp_4333_;
}
else
{
lean_inc(v_a_4332_);
lean_dec(v___x_4291_);
v___x_4334_ = lean_box(0);
v_isShared_4335_ = v_isSharedCheck_4339_;
goto v_resetjp_4333_;
}
v_resetjp_4333_:
{
lean_object* v___x_4337_; 
if (v_isShared_4335_ == 0)
{
v___x_4337_ = v___x_4334_;
goto v_reusejp_4336_;
}
else
{
lean_object* v_reuseFailAlloc_4338_; 
v_reuseFailAlloc_4338_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4338_, 0, v_a_4332_);
v___x_4337_ = v_reuseFailAlloc_4338_;
goto v_reusejp_4336_;
}
v_reusejp_4336_:
{
return v___x_4337_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00Lake_Usage_SharedStore_list_spec__1___redArg___boxed(lean_object* v_f_4340_, lean_object* v___y_4341_){
_start:
{
lean_object* v_res_4342_; 
v_res_4342_ = l_IO_FS_withTempFile___at___00Lake_Usage_SharedStore_list_spec__1___redArg(v_f_4340_);
return v_res_4342_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00Lake_Usage_SharedStore_list_spec__1(lean_object* v_00_u03b1_4343_, lean_object* v_f_4344_){
_start:
{
lean_object* v___x_4346_; 
v___x_4346_ = l_IO_FS_withTempFile___at___00Lake_Usage_SharedStore_list_spec__1___redArg(v_f_4344_);
return v___x_4346_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempFile___at___00Lake_Usage_SharedStore_list_spec__1___boxed(lean_object* v_00_u03b1_4347_, lean_object* v_f_4348_, lean_object* v___y_4349_){
_start:
{
lean_object* v_res_4350_; 
v_res_4350_ = l_IO_FS_withTempFile___at___00Lake_Usage_SharedStore_list_spec__1(v_00_u03b1_4347_, v_f_4348_);
return v_res_4350_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_list_spec__2___closed__2(void){
_start:
{
lean_object* v___x_4353_; lean_object* v___x_4354_; 
v___x_4353_ = lean_unsigned_to_nat(0u);
v___x_4354_ = lean_nat_to_int(v___x_4353_);
return v___x_4354_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_list_spec__2(lean_object* v___x_4359_, lean_object* v_keyPrefix_4360_, lean_object* v_as_4361_, size_t v_sz_4362_, size_t v_i_4363_, lean_object* v_b_4364_){
_start:
{
lean_object* v_a_4367_; uint8_t v___x_4371_; 
v___x_4371_ = lean_usize_dec_lt(v_i_4363_, v_sz_4362_);
if (v___x_4371_ == 0)
{
lean_object* v___x_4372_; 
lean_dec_ref(v___x_4359_);
v___x_4372_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4372_, 0, v_b_4364_);
return v___x_4372_;
}
else
{
lean_object* v_snd_4373_; lean_object* v___x_4375_; uint8_t v_isShared_4376_; uint8_t v_isSharedCheck_4450_; 
v_snd_4373_ = lean_ctor_get(v_b_4364_, 1);
v_isSharedCheck_4450_ = !lean_is_exclusive(v_b_4364_);
if (v_isSharedCheck_4450_ == 0)
{
lean_object* v_unused_4451_; 
v_unused_4451_ = lean_ctor_get(v_b_4364_, 0);
lean_dec(v_unused_4451_);
v___x_4375_ = v_b_4364_;
v_isShared_4376_ = v_isSharedCheck_4450_;
goto v_resetjp_4374_;
}
else
{
lean_inc(v_snd_4373_);
lean_dec(v_b_4364_);
v___x_4375_ = lean_box(0);
v_isShared_4376_ = v_isSharedCheck_4450_;
goto v_resetjp_4374_;
}
v_resetjp_4374_:
{
lean_object* v_a_4377_; lean_object* v___x_4378_; lean_object* v___x_4379_; lean_object* v___x_4380_; lean_object* v___x_4381_; uint8_t v___x_4382_; 
v_a_4377_ = lean_array_uget_borrowed(v_as_4361_, v_i_4363_);
v___x_4378_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_list_spec__2___closed__0));
lean_inc(v_a_4377_);
v___x_4379_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_xmlValues(v_a_4377_, v___x_4378_);
v___x_4380_ = lean_unsigned_to_nat(0u);
v___x_4381_ = lean_array_get_size(v___x_4379_);
v___x_4382_ = lean_nat_dec_lt(v___x_4380_, v___x_4381_);
if (v___x_4382_ == 0)
{
lean_object* v___x_4383_; lean_object* v___x_4384_; lean_object* v___x_4385_; lean_object* v___x_4386_; lean_object* v___x_4388_; 
lean_dec_ref(v___x_4379_);
v___x_4383_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_list_spec__2___closed__1));
v___x_4384_ = lean_string_append(v___x_4359_, v___x_4383_);
v___x_4385_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4385_, 0, v___x_4384_);
v___x_4386_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4386_, 0, v___x_4385_);
if (v_isShared_4376_ == 0)
{
lean_ctor_set(v___x_4375_, 0, v___x_4386_);
v___x_4388_ = v___x_4375_;
goto v_reusejp_4387_;
}
else
{
lean_object* v_reuseFailAlloc_4390_; 
v_reuseFailAlloc_4390_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4390_, 0, v___x_4386_);
lean_ctor_set(v_reuseFailAlloc_4390_, 1, v_snd_4373_);
v___x_4388_ = v_reuseFailAlloc_4390_;
goto v_reusejp_4387_;
}
v_reusejp_4387_:
{
lean_object* v___x_4389_; 
v___x_4389_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4389_, 0, v___x_4388_);
return v___x_4389_;
}
}
else
{
lean_object* v___x_4391_; lean_object* v___x_4392_; lean_object* v___x_4393_; 
v___x_4391_ = lean_box(0);
v___x_4392_ = lean_array_fget(v___x_4379_, v___x_4380_);
lean_dec_ref(v___x_4379_);
v___x_4393_ = l_String_dropPrefix_x3f___at___00Lake_Usage_SharedStore_list_spec__0___redArg(v_keyPrefix_4360_, v___x_4392_);
if (lean_obj_tag(v___x_4393_) == 1)
{
lean_object* v_val_4394_; lean_object* v_marker_4395_; lean_object* v___x_4396_; lean_object* v___y_4398_; lean_object* v___y_4399_; lean_object* v___y_4400_; lean_object* v___y_4401_; lean_object* v___y_4408_; lean_object* v___y_4409_; lean_object* v___y_4410_; lean_object* v___y_4413_; lean_object* v___y_4414_; lean_object* v___y_4415_; lean_object* v___y_4424_; lean_object* v___y_4425_; lean_object* v___y_4436_; lean_object* v___x_4442_; lean_object* v___x_4443_; lean_object* v___x_4444_; uint8_t v___x_4445_; 
v_val_4394_ = lean_ctor_get(v___x_4393_, 0);
lean_inc(v_val_4394_);
lean_dec_ref_known(v___x_4393_, 1);
v_marker_4395_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___closed__5));
v___x_4396_ = l_String_Slice_toString(v_val_4394_);
lean_dec(v_val_4394_);
v___x_4442_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_list_spec__2___closed__6));
lean_inc(v_a_4377_);
v___x_4443_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_xmlValues(v_a_4377_, v___x_4442_);
v___x_4444_ = lean_array_get_size(v___x_4443_);
v___x_4445_ = lean_nat_dec_lt(v___x_4380_, v___x_4444_);
if (v___x_4445_ == 0)
{
lean_dec_ref(v___x_4443_);
v___y_4436_ = v_marker_4395_;
goto v___jp_4435_;
}
else
{
lean_object* v___x_4446_; 
v___x_4446_ = lean_array_fget(v___x_4443_, v___x_4380_);
lean_dec_ref(v___x_4443_);
v___y_4436_ = v___x_4446_;
goto v___jp_4435_;
}
v___jp_4397_:
{
lean_object* v___x_4402_; lean_object* v___x_4403_; lean_object* v___x_4405_; 
v___x_4402_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_4402_, 0, v___x_4396_);
lean_ctor_set(v___x_4402_, 1, v___y_4398_);
lean_ctor_set(v___x_4402_, 2, v___y_4399_);
lean_ctor_set(v___x_4402_, 3, v___y_4400_);
lean_ctor_set(v___x_4402_, 4, v___y_4401_);
v___x_4403_ = lean_array_push(v_snd_4373_, v___x_4402_);
if (v_isShared_4376_ == 0)
{
lean_ctor_set(v___x_4375_, 1, v___x_4403_);
lean_ctor_set(v___x_4375_, 0, v___x_4391_);
v___x_4405_ = v___x_4375_;
goto v_reusejp_4404_;
}
else
{
lean_object* v_reuseFailAlloc_4406_; 
v_reuseFailAlloc_4406_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4406_, 0, v___x_4391_);
lean_ctor_set(v_reuseFailAlloc_4406_, 1, v___x_4403_);
v___x_4405_ = v_reuseFailAlloc_4406_;
goto v_reusejp_4404_;
}
v_reusejp_4404_:
{
v_a_4367_ = v___x_4405_;
goto v___jp_4366_;
}
}
v___jp_4407_:
{
lean_object* v___x_4411_; 
v___x_4411_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_list_spec__2___closed__2, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_list_spec__2___closed__2_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_list_spec__2___closed__2);
v___y_4398_ = v___y_4408_;
v___y_4399_ = v___y_4409_;
v___y_4400_ = v___y_4410_;
v___y_4401_ = v___x_4411_;
goto v___jp_4397_;
}
v___jp_4412_:
{
lean_object* v___x_4416_; lean_object* v___x_4417_; lean_object* v___x_4418_; uint8_t v___x_4419_; 
v___x_4416_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_list_spec__2___closed__3));
lean_inc(v_a_4377_);
v___x_4417_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_xmlValues(v_a_4377_, v___x_4416_);
v___x_4418_ = lean_array_get_size(v___x_4417_);
v___x_4419_ = lean_nat_dec_lt(v___x_4380_, v___x_4418_);
if (v___x_4419_ == 0)
{
lean_dec_ref(v___x_4417_);
v___y_4408_ = v___y_4413_;
v___y_4409_ = v___y_4414_;
v___y_4410_ = v___y_4415_;
goto v___jp_4407_;
}
else
{
lean_object* v___x_4420_; lean_object* v___x_4421_; 
v___x_4420_ = lean_array_fget(v___x_4417_, v___x_4380_);
lean_dec_ref(v___x_4417_);
v___x_4421_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f(v___x_4420_);
lean_dec(v___x_4420_);
if (lean_obj_tag(v___x_4421_) == 0)
{
v___y_4408_ = v___y_4413_;
v___y_4409_ = v___y_4414_;
v___y_4410_ = v___y_4415_;
goto v___jp_4407_;
}
else
{
lean_object* v_val_4422_; 
v_val_4422_ = lean_ctor_get(v___x_4421_, 0);
lean_inc(v_val_4422_);
lean_dec_ref_known(v___x_4421_, 1);
v___y_4398_ = v___y_4413_;
v___y_4399_ = v___y_4414_;
v___y_4400_ = v___y_4415_;
v___y_4401_ = v_val_4422_;
goto v___jp_4397_;
}
}
}
v___jp_4423_:
{
lean_object* v___x_4426_; lean_object* v___x_4427_; lean_object* v___x_4428_; uint8_t v___x_4429_; 
v___x_4426_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_list_spec__2___closed__4));
lean_inc(v_a_4377_);
v___x_4427_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_xmlValues(v_a_4377_, v___x_4426_);
v___x_4428_ = lean_array_get_size(v___x_4427_);
v___x_4429_ = lean_nat_dec_lt(v___x_4380_, v___x_4428_);
if (v___x_4429_ == 0)
{
lean_dec_ref(v___x_4427_);
v___y_4413_ = v___y_4424_;
v___y_4414_ = v___y_4425_;
v___y_4415_ = v___x_4380_;
goto v___jp_4412_;
}
else
{
lean_object* v___x_4430_; lean_object* v___x_4431_; lean_object* v___x_4432_; lean_object* v___x_4433_; 
v___x_4430_ = lean_array_fget(v___x_4427_, v___x_4380_);
lean_dec_ref(v___x_4427_);
v___x_4431_ = lean_string_utf8_byte_size(v___x_4430_);
v___x_4432_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4432_, 0, v___x_4430_);
lean_ctor_set(v___x_4432_, 1, v___x_4380_);
lean_ctor_set(v___x_4432_, 2, v___x_4431_);
v___x_4433_ = l_String_Slice_toNat_x3f(v___x_4432_);
lean_dec_ref_known(v___x_4432_, 3);
if (lean_obj_tag(v___x_4433_) == 0)
{
v___y_4413_ = v___y_4424_;
v___y_4414_ = v___y_4425_;
v___y_4415_ = v___x_4380_;
goto v___jp_4412_;
}
else
{
lean_object* v_val_4434_; 
v_val_4434_ = lean_ctor_get(v___x_4433_, 0);
lean_inc(v_val_4434_);
lean_dec_ref_known(v___x_4433_, 1);
v___y_4413_ = v___y_4424_;
v___y_4414_ = v___y_4425_;
v___y_4415_ = v_val_4434_;
goto v___jp_4412_;
}
}
}
v___jp_4435_:
{
lean_object* v___x_4437_; lean_object* v___x_4438_; lean_object* v___x_4439_; uint8_t v___x_4440_; 
v___x_4437_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_list_spec__2___closed__5));
lean_inc(v_a_4377_);
v___x_4438_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_xmlValues(v_a_4377_, v___x_4437_);
v___x_4439_ = lean_array_get_size(v___x_4438_);
v___x_4440_ = lean_nat_dec_lt(v___x_4380_, v___x_4439_);
if (v___x_4440_ == 0)
{
lean_dec_ref(v___x_4438_);
v___y_4424_ = v___y_4436_;
v___y_4425_ = v_marker_4395_;
goto v___jp_4423_;
}
else
{
lean_object* v___x_4441_; 
v___x_4441_ = lean_array_fget(v___x_4438_, v___x_4380_);
lean_dec_ref(v___x_4438_);
v___y_4424_ = v___y_4436_;
v___y_4425_ = v___x_4441_;
goto v___jp_4423_;
}
}
}
else
{
lean_object* v___x_4448_; 
lean_dec(v___x_4393_);
if (v_isShared_4376_ == 0)
{
lean_ctor_set(v___x_4375_, 0, v___x_4391_);
v___x_4448_ = v___x_4375_;
goto v_reusejp_4447_;
}
else
{
lean_object* v_reuseFailAlloc_4449_; 
v_reuseFailAlloc_4449_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4449_, 0, v___x_4391_);
lean_ctor_set(v_reuseFailAlloc_4449_, 1, v_snd_4373_);
v___x_4448_ = v_reuseFailAlloc_4449_;
goto v_reusejp_4447_;
}
v_reusejp_4447_:
{
v_a_4367_ = v___x_4448_;
goto v___jp_4366_;
}
}
}
}
}
v___jp_4366_:
{
size_t v___x_4368_; size_t v___x_4369_; 
v___x_4368_ = ((size_t)1ULL);
v___x_4369_ = lean_usize_add(v_i_4363_, v___x_4368_);
v_i_4363_ = v___x_4369_;
v_b_4364_ = v_a_4367_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_list_spec__2___boxed(lean_object* v___x_4452_, lean_object* v_keyPrefix_4453_, lean_object* v_as_4454_, lean_object* v_sz_4455_, lean_object* v_i_4456_, lean_object* v_b_4457_, lean_object* v___y_4458_){
_start:
{
size_t v_sz_boxed_4459_; size_t v_i_boxed_4460_; lean_object* v_res_4461_; 
v_sz_boxed_4459_ = lean_unbox_usize(v_sz_4455_);
lean_dec(v_sz_4455_);
v_i_boxed_4460_ = lean_unbox_usize(v_i_4456_);
lean_dec(v_i_4456_);
v_res_4461_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_list_spec__2(v___x_4452_, v_keyPrefix_4453_, v_as_4454_, v_sz_boxed_4459_, v_i_boxed_4460_, v_b_4457_);
lean_dec_ref(v_as_4454_);
lean_dec_ref(v_keyPrefix_4453_);
return v_res_4461_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___redArg___lam__1(lean_object* v_s_4463_, lean_object* v___x_4464_, lean_object* v___f_4465_, lean_object* v_x_4466_, lean_object* v_tmp_4467_){
_start:
{
lean_object* v___x_4469_; lean_object* v___x_4470_; 
lean_inc_ref(v_tmp_4467_);
lean_inc_ref(v___x_4464_);
v___x_4469_ = lean_alloc_closure((void*)(l_Lake_Usage_SharedStore_getFile___boxed), 6, 4);
lean_closure_set(v___x_4469_, 0, v_s_4463_);
lean_closure_set(v___x_4469_, 1, v___x_4464_);
lean_closure_set(v___x_4469_, 2, v_tmp_4467_);
lean_closure_set(v___x_4469_, 3, v___f_4465_);
v___x_4470_ = l_Lake_Usage_tryLog___redArg(v___x_4469_);
if (lean_obj_tag(v___x_4470_) == 0)
{
lean_object* v_a_4471_; lean_object* v___x_4473_; uint8_t v_isShared_4474_; uint8_t v_isSharedCheck_4479_; 
lean_dec_ref(v_tmp_4467_);
lean_dec_ref(v___x_4464_);
v_a_4471_ = lean_ctor_get(v___x_4470_, 0);
v_isSharedCheck_4479_ = !lean_is_exclusive(v___x_4470_);
if (v_isSharedCheck_4479_ == 0)
{
v___x_4473_ = v___x_4470_;
v_isShared_4474_ = v_isSharedCheck_4479_;
goto v_resetjp_4472_;
}
else
{
lean_inc(v_a_4471_);
lean_dec(v___x_4470_);
v___x_4473_ = lean_box(0);
v_isShared_4474_ = v_isSharedCheck_4479_;
goto v_resetjp_4472_;
}
v_resetjp_4472_:
{
lean_object* v___x_4476_; 
if (v_isShared_4474_ == 0)
{
v___x_4476_ = v___x_4473_;
goto v_reusejp_4475_;
}
else
{
lean_object* v_reuseFailAlloc_4478_; 
v_reuseFailAlloc_4478_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4478_, 0, v_a_4471_);
v___x_4476_ = v_reuseFailAlloc_4478_;
goto v_reusejp_4475_;
}
v_reusejp_4475_:
{
lean_object* v___x_4477_; 
v___x_4477_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4477_, 0, v___x_4476_);
return v___x_4477_;
}
}
}
else
{
lean_object* v_a_4480_; lean_object* v___x_4482_; uint8_t v_isShared_4483_; uint8_t v_isSharedCheck_4511_; 
v_a_4480_ = lean_ctor_get(v___x_4470_, 0);
v_isSharedCheck_4511_ = !lean_is_exclusive(v___x_4470_);
if (v_isSharedCheck_4511_ == 0)
{
v___x_4482_ = v___x_4470_;
v_isShared_4483_ = v_isSharedCheck_4511_;
goto v_resetjp_4481_;
}
else
{
lean_inc(v_a_4480_);
lean_dec(v___x_4470_);
v___x_4482_ = lean_box(0);
v_isShared_4483_ = v_isSharedCheck_4511_;
goto v_resetjp_4481_;
}
v_resetjp_4481_:
{
uint8_t v___x_4484_; 
v___x_4484_ = lean_unbox(v_a_4480_);
lean_dec(v_a_4480_);
if (v___x_4484_ == 0)
{
lean_object* v___x_4485_; lean_object* v___x_4486_; lean_object* v___x_4488_; 
lean_dec_ref(v_tmp_4467_);
v___x_4485_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___redArg___lam__1___closed__0));
v___x_4486_ = lean_string_append(v___x_4464_, v___x_4485_);
if (v_isShared_4483_ == 0)
{
lean_ctor_set_tag(v___x_4482_, 0);
lean_ctor_set(v___x_4482_, 0, v___x_4486_);
v___x_4488_ = v___x_4482_;
goto v_reusejp_4487_;
}
else
{
lean_object* v_reuseFailAlloc_4490_; 
v_reuseFailAlloc_4490_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4490_, 0, v___x_4486_);
v___x_4488_ = v_reuseFailAlloc_4490_;
goto v_reusejp_4487_;
}
v_reusejp_4487_:
{
lean_object* v___x_4489_; 
v___x_4489_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4489_, 0, v___x_4488_);
return v___x_4489_;
}
}
else
{
lean_object* v___x_4491_; 
lean_dec_ref(v___x_4464_);
v___x_4491_ = l_IO_FS_readFile(v_tmp_4467_);
lean_dec_ref(v_tmp_4467_);
if (lean_obj_tag(v___x_4491_) == 0)
{
lean_object* v_a_4492_; lean_object* v___x_4494_; uint8_t v_isShared_4495_; uint8_t v_isSharedCheck_4502_; 
v_a_4492_ = lean_ctor_get(v___x_4491_, 0);
v_isSharedCheck_4502_ = !lean_is_exclusive(v___x_4491_);
if (v_isSharedCheck_4502_ == 0)
{
v___x_4494_ = v___x_4491_;
v_isShared_4495_ = v_isSharedCheck_4502_;
goto v_resetjp_4493_;
}
else
{
lean_inc(v_a_4492_);
lean_dec(v___x_4491_);
v___x_4494_ = lean_box(0);
v_isShared_4495_ = v_isSharedCheck_4502_;
goto v_resetjp_4493_;
}
v_resetjp_4493_:
{
lean_object* v___x_4497_; 
if (v_isShared_4483_ == 0)
{
lean_ctor_set(v___x_4482_, 0, v_a_4492_);
v___x_4497_ = v___x_4482_;
goto v_reusejp_4496_;
}
else
{
lean_object* v_reuseFailAlloc_4501_; 
v_reuseFailAlloc_4501_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4501_, 0, v_a_4492_);
v___x_4497_ = v_reuseFailAlloc_4501_;
goto v_reusejp_4496_;
}
v_reusejp_4496_:
{
lean_object* v___x_4499_; 
if (v_isShared_4495_ == 0)
{
lean_ctor_set(v___x_4494_, 0, v___x_4497_);
v___x_4499_ = v___x_4494_;
goto v_reusejp_4498_;
}
else
{
lean_object* v_reuseFailAlloc_4500_; 
v_reuseFailAlloc_4500_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4500_, 0, v___x_4497_);
v___x_4499_ = v_reuseFailAlloc_4500_;
goto v_reusejp_4498_;
}
v_reusejp_4498_:
{
return v___x_4499_;
}
}
}
}
else
{
lean_object* v_a_4503_; lean_object* v___x_4505_; uint8_t v_isShared_4506_; uint8_t v_isSharedCheck_4510_; 
lean_del_object(v___x_4482_);
v_a_4503_ = lean_ctor_get(v___x_4491_, 0);
v_isSharedCheck_4510_ = !lean_is_exclusive(v___x_4491_);
if (v_isSharedCheck_4510_ == 0)
{
v___x_4505_ = v___x_4491_;
v_isShared_4506_ = v_isSharedCheck_4510_;
goto v_resetjp_4504_;
}
else
{
lean_inc(v_a_4503_);
lean_dec(v___x_4491_);
v___x_4505_ = lean_box(0);
v_isShared_4506_ = v_isSharedCheck_4510_;
goto v_resetjp_4504_;
}
v_resetjp_4504_:
{
lean_object* v___x_4508_; 
if (v_isShared_4506_ == 0)
{
v___x_4508_ = v___x_4505_;
goto v_reusejp_4507_;
}
else
{
lean_object* v_reuseFailAlloc_4509_; 
v_reuseFailAlloc_4509_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4509_, 0, v_a_4503_);
v___x_4508_ = v_reuseFailAlloc_4509_;
goto v_reusejp_4507_;
}
v_reusejp_4507_:
{
return v___x_4508_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___redArg___lam__1___boxed(lean_object* v_s_4512_, lean_object* v___x_4513_, lean_object* v___f_4514_, lean_object* v_x_4515_, lean_object* v_tmp_4516_, lean_object* v___y_4517_){
_start:
{
lean_object* v_res_4518_; 
v_res_4518_ = l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___redArg___lam__1(v_s_4512_, v___x_4513_, v___f_4514_, v_x_4515_, v_tmp_4516_);
lean_dec(v_x_4515_);
return v_res_4518_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___redArg___lam__0(lean_object* v_x_4519_, lean_object* v___y_4520_){
_start:
{
lean_object* v___x_4522_; lean_object* v___x_4523_; 
v___x_4522_ = lean_box(0);
v___x_4523_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4523_, 0, v___x_4522_);
lean_ctor_set(v___x_4523_, 1, v___y_4520_);
return v___x_4523_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___redArg___lam__0___boxed(lean_object* v_x_4524_, lean_object* v___y_4525_, lean_object* v___y_4526_){
_start:
{
lean_object* v_res_4527_; 
v_res_4527_ = l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___redArg___lam__0(v_x_4524_, v___y_4525_);
lean_dec_ref(v_x_4524_);
return v_res_4527_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Usage_SharedStore_list_spec__3_spec__3___redArg(lean_object* v_s_4528_, lean_object* v_a_4529_, uint8_t v_b_4530_){
_start:
{
uint8_t v___x_4531_; 
v___x_4531_ = 0;
switch(lean_obj_tag(v_a_4529_))
{
case 0:
{
lean_object* v_pos_4532_; lean_object* v_startInclusive_4533_; lean_object* v_endExclusive_4534_; lean_object* v___x_4535_; uint8_t v_decide_4536_; 
v_pos_4532_ = lean_ctor_get(v_a_4529_, 0);
lean_inc(v_pos_4532_);
lean_dec_ref_known(v_a_4529_, 1);
v_startInclusive_4533_ = lean_ctor_get(v_s_4528_, 1);
v_endExclusive_4534_ = lean_ctor_get(v_s_4528_, 2);
v___x_4535_ = lean_nat_sub(v_endExclusive_4534_, v_startInclusive_4533_);
v_decide_4536_ = lean_nat_dec_eq(v_pos_4532_, v___x_4535_);
lean_dec(v___x_4535_);
lean_dec(v_pos_4532_);
if (v_decide_4536_ == 0)
{
uint8_t v___x_4537_; 
v___x_4537_ = 1;
return v___x_4537_;
}
else
{
return v_decide_4536_;
}
}
case 1:
{
lean_object* v_pos_4538_; lean_object* v___x_4540_; uint8_t v_isShared_4541_; uint8_t v_isSharedCheck_4551_; 
v_pos_4538_ = lean_ctor_get(v_a_4529_, 0);
v_isSharedCheck_4551_ = !lean_is_exclusive(v_a_4529_);
if (v_isSharedCheck_4551_ == 0)
{
v___x_4540_ = v_a_4529_;
v_isShared_4541_ = v_isSharedCheck_4551_;
goto v_resetjp_4539_;
}
else
{
lean_inc(v_pos_4538_);
lean_dec(v_a_4529_);
v___x_4540_ = lean_box(0);
v_isShared_4541_ = v_isSharedCheck_4551_;
goto v_resetjp_4539_;
}
v_resetjp_4539_:
{
lean_object* v_str_4542_; lean_object* v_startInclusive_4543_; lean_object* v___x_4544_; lean_object* v___x_4545_; lean_object* v___x_4546_; lean_object* v___x_4548_; 
v_str_4542_ = lean_ctor_get(v_s_4528_, 0);
v_startInclusive_4543_ = lean_ctor_get(v_s_4528_, 1);
v___x_4544_ = lean_nat_add(v_startInclusive_4543_, v_pos_4538_);
lean_dec(v_pos_4538_);
v___x_4545_ = lean_string_utf8_next_fast(v_str_4542_, v___x_4544_);
lean_dec(v___x_4544_);
v___x_4546_ = lean_nat_sub(v___x_4545_, v_startInclusive_4543_);
if (v_isShared_4541_ == 0)
{
lean_ctor_set_tag(v___x_4540_, 0);
lean_ctor_set(v___x_4540_, 0, v___x_4546_);
v___x_4548_ = v___x_4540_;
goto v_reusejp_4547_;
}
else
{
lean_object* v_reuseFailAlloc_4550_; 
v_reuseFailAlloc_4550_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4550_, 0, v___x_4546_);
v___x_4548_ = v_reuseFailAlloc_4550_;
goto v_reusejp_4547_;
}
v_reusejp_4547_:
{
v_a_4529_ = v___x_4548_;
v_b_4530_ = v___x_4531_;
goto _start;
}
}
}
case 2:
{
lean_object* v_needle_4552_; lean_object* v_table_4553_; lean_object* v_stackPos_4554_; lean_object* v_needlePos_4555_; lean_object* v___x_4557_; uint8_t v_isShared_4558_; uint8_t v_isSharedCheck_4610_; 
v_needle_4552_ = lean_ctor_get(v_a_4529_, 0);
v_table_4553_ = lean_ctor_get(v_a_4529_, 1);
v_stackPos_4554_ = lean_ctor_get(v_a_4529_, 2);
v_needlePos_4555_ = lean_ctor_get(v_a_4529_, 3);
v_isSharedCheck_4610_ = !lean_is_exclusive(v_a_4529_);
if (v_isSharedCheck_4610_ == 0)
{
v___x_4557_ = v_a_4529_;
v_isShared_4558_ = v_isSharedCheck_4610_;
goto v_resetjp_4556_;
}
else
{
lean_inc(v_needlePos_4555_);
lean_inc(v_stackPos_4554_);
lean_inc(v_table_4553_);
lean_inc(v_needle_4552_);
lean_dec(v_a_4529_);
v___x_4557_ = lean_box(0);
v_isShared_4558_ = v_isSharedCheck_4610_;
goto v_resetjp_4556_;
}
v_resetjp_4556_:
{
lean_object* v_str_4559_; lean_object* v_startInclusive_4560_; lean_object* v_endExclusive_4561_; lean_object* v_str_4562_; lean_object* v_startInclusive_4563_; lean_object* v_endExclusive_4564_; lean_object* v___x_4565_; lean_object* v___x_4566_; lean_object* v___x_4567_; lean_object* v___x_4568_; uint8_t v___x_4569_; 
v_str_4559_ = lean_ctor_get(v_needle_4552_, 0);
v_startInclusive_4560_ = lean_ctor_get(v_needle_4552_, 1);
v_endExclusive_4561_ = lean_ctor_get(v_needle_4552_, 2);
v_str_4562_ = lean_ctor_get(v_s_4528_, 0);
v_startInclusive_4563_ = lean_ctor_get(v_s_4528_, 1);
v_endExclusive_4564_ = lean_ctor_get(v_s_4528_, 2);
v___x_4565_ = lean_nat_sub(v_stackPos_4554_, v_needlePos_4555_);
v___x_4566_ = lean_nat_sub(v_endExclusive_4561_, v_startInclusive_4560_);
v___x_4567_ = lean_nat_add(v___x_4565_, v___x_4566_);
v___x_4568_ = lean_nat_sub(v_endExclusive_4564_, v_startInclusive_4563_);
v___x_4569_ = lean_nat_dec_le(v___x_4567_, v___x_4568_);
lean_dec(v___x_4567_);
if (v___x_4569_ == 0)
{
lean_object* v___x_4570_; lean_object* v___x_4571_; uint8_t v___x_4572_; 
lean_dec(v___x_4566_);
lean_del_object(v___x_4557_);
lean_dec(v_needlePos_4555_);
lean_dec(v_stackPos_4554_);
lean_dec_ref(v_table_4553_);
lean_dec_ref(v_needle_4552_);
v___x_4570_ = lean_unsigned_to_nat(1u);
v___x_4571_ = lean_nat_add(v___x_4565_, v___x_4570_);
lean_dec(v___x_4565_);
v___x_4572_ = lean_nat_dec_le(v___x_4571_, v___x_4568_);
lean_dec(v___x_4568_);
lean_dec(v___x_4571_);
if (v___x_4572_ == 0)
{
return v_b_4530_;
}
else
{
lean_object* v___x_4573_; 
v___x_4573_ = lean_box(3);
v_a_4529_ = v___x_4573_;
v_b_4530_ = v___x_4531_;
goto _start;
}
}
else
{
lean_object* v___x_4575_; uint8_t v_stackByte_4576_; lean_object* v___x_4577_; uint8_t v_patByte_4578_; uint8_t v___x_4579_; 
lean_dec(v___x_4568_);
lean_dec(v___x_4565_);
v___x_4575_ = lean_nat_add(v_startInclusive_4563_, v_stackPos_4554_);
v_stackByte_4576_ = lean_string_get_byte_fast(v_str_4562_, v___x_4575_);
v___x_4577_ = lean_nat_add(v_startInclusive_4560_, v_needlePos_4555_);
v_patByte_4578_ = lean_string_get_byte_fast(v_str_4559_, v___x_4577_);
v___x_4579_ = lean_uint8_dec_eq(v_stackByte_4576_, v_patByte_4578_);
if (v___x_4579_ == 0)
{
lean_object* v___x_4580_; uint8_t v_decide_4581_; 
lean_dec(v___x_4566_);
v___x_4580_ = lean_unsigned_to_nat(0u);
v_decide_4581_ = lean_nat_dec_eq(v_needlePos_4555_, v___x_4580_);
if (v_decide_4581_ == 0)
{
lean_object* v___x_4582_; lean_object* v___x_4583_; lean_object* v_newNeedlePos_4584_; uint8_t v___x_4585_; 
v___x_4582_ = lean_unsigned_to_nat(1u);
v___x_4583_ = lean_nat_sub(v_needlePos_4555_, v___x_4582_);
lean_dec(v_needlePos_4555_);
v_newNeedlePos_4584_ = lean_array_fget_borrowed(v_table_4553_, v___x_4583_);
lean_dec(v___x_4583_);
v___x_4585_ = lean_nat_dec_eq(v_newNeedlePos_4584_, v___x_4580_);
if (v___x_4585_ == 0)
{
lean_object* v___x_4587_; 
lean_inc(v_newNeedlePos_4584_);
if (v_isShared_4558_ == 0)
{
lean_ctor_set(v___x_4557_, 3, v_newNeedlePos_4584_);
v___x_4587_ = v___x_4557_;
goto v_reusejp_4586_;
}
else
{
lean_object* v_reuseFailAlloc_4589_; 
v_reuseFailAlloc_4589_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_4589_, 0, v_needle_4552_);
lean_ctor_set(v_reuseFailAlloc_4589_, 1, v_table_4553_);
lean_ctor_set(v_reuseFailAlloc_4589_, 2, v_stackPos_4554_);
lean_ctor_set(v_reuseFailAlloc_4589_, 3, v_newNeedlePos_4584_);
v___x_4587_ = v_reuseFailAlloc_4589_;
goto v_reusejp_4586_;
}
v_reusejp_4586_:
{
v_a_4529_ = v___x_4587_;
v_b_4530_ = v___x_4531_;
goto _start;
}
}
else
{
lean_object* v_nextStackPos_4590_; lean_object* v___x_4592_; 
v_nextStackPos_4590_ = l_String_Slice_posGE___redArg(v_s_4528_, v_stackPos_4554_);
if (v_isShared_4558_ == 0)
{
lean_ctor_set(v___x_4557_, 3, v___x_4580_);
lean_ctor_set(v___x_4557_, 2, v_nextStackPos_4590_);
v___x_4592_ = v___x_4557_;
goto v_reusejp_4591_;
}
else
{
lean_object* v_reuseFailAlloc_4594_; 
v_reuseFailAlloc_4594_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_4594_, 0, v_needle_4552_);
lean_ctor_set(v_reuseFailAlloc_4594_, 1, v_table_4553_);
lean_ctor_set(v_reuseFailAlloc_4594_, 2, v_nextStackPos_4590_);
lean_ctor_set(v_reuseFailAlloc_4594_, 3, v___x_4580_);
v___x_4592_ = v_reuseFailAlloc_4594_;
goto v_reusejp_4591_;
}
v_reusejp_4591_:
{
v_a_4529_ = v___x_4592_;
v_b_4530_ = v___x_4531_;
goto _start;
}
}
}
else
{
lean_object* v___x_4595_; lean_object* v___x_4596_; lean_object* v_nextStackPos_4597_; lean_object* v___x_4599_; 
lean_dec(v_needlePos_4555_);
v___x_4595_ = lean_unsigned_to_nat(1u);
v___x_4596_ = lean_nat_add(v_stackPos_4554_, v___x_4595_);
lean_dec(v_stackPos_4554_);
v_nextStackPos_4597_ = l_String_Slice_posGE___redArg(v_s_4528_, v___x_4596_);
if (v_isShared_4558_ == 0)
{
lean_ctor_set(v___x_4557_, 3, v___x_4580_);
lean_ctor_set(v___x_4557_, 2, v_nextStackPos_4597_);
v___x_4599_ = v___x_4557_;
goto v_reusejp_4598_;
}
else
{
lean_object* v_reuseFailAlloc_4601_; 
v_reuseFailAlloc_4601_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_4601_, 0, v_needle_4552_);
lean_ctor_set(v_reuseFailAlloc_4601_, 1, v_table_4553_);
lean_ctor_set(v_reuseFailAlloc_4601_, 2, v_nextStackPos_4597_);
lean_ctor_set(v_reuseFailAlloc_4601_, 3, v___x_4580_);
v___x_4599_ = v_reuseFailAlloc_4601_;
goto v_reusejp_4598_;
}
v_reusejp_4598_:
{
v_a_4529_ = v___x_4599_;
v_b_4530_ = v___x_4531_;
goto _start;
}
}
}
else
{
lean_object* v___x_4602_; lean_object* v_nextNeedlePos_4603_; uint8_t v_decide_4604_; 
v___x_4602_ = lean_unsigned_to_nat(1u);
v_nextNeedlePos_4603_ = lean_nat_add(v_needlePos_4555_, v___x_4602_);
lean_dec(v_needlePos_4555_);
v_decide_4604_ = lean_nat_dec_eq(v_nextNeedlePos_4603_, v___x_4566_);
lean_dec(v___x_4566_);
if (v_decide_4604_ == 0)
{
lean_object* v_nextStackPos_4605_; lean_object* v___x_4607_; 
v_nextStackPos_4605_ = lean_nat_add(v_stackPos_4554_, v___x_4602_);
lean_dec(v_stackPos_4554_);
if (v_isShared_4558_ == 0)
{
lean_ctor_set(v___x_4557_, 3, v_nextNeedlePos_4603_);
lean_ctor_set(v___x_4557_, 2, v_nextStackPos_4605_);
v___x_4607_ = v___x_4557_;
goto v_reusejp_4606_;
}
else
{
lean_object* v_reuseFailAlloc_4609_; 
v_reuseFailAlloc_4609_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_4609_, 0, v_needle_4552_);
lean_ctor_set(v_reuseFailAlloc_4609_, 1, v_table_4553_);
lean_ctor_set(v_reuseFailAlloc_4609_, 2, v_nextStackPos_4605_);
lean_ctor_set(v_reuseFailAlloc_4609_, 3, v_nextNeedlePos_4603_);
v___x_4607_ = v_reuseFailAlloc_4609_;
goto v_reusejp_4606_;
}
v_reusejp_4606_:
{
v_a_4529_ = v___x_4607_;
goto _start;
}
}
else
{
lean_dec(v_nextNeedlePos_4603_);
lean_del_object(v___x_4557_);
lean_dec(v_stackPos_4554_);
lean_dec_ref(v_table_4553_);
lean_dec_ref(v_needle_4552_);
return v_decide_4604_;
}
}
}
}
}
default: 
{
return v_b_4530_;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Usage_SharedStore_list_spec__3_spec__3___redArg___boxed(lean_object* v_s_4611_, lean_object* v_a_4612_, lean_object* v_b_4613_){
_start:
{
uint8_t v_b_boxed_4614_; uint8_t v_res_4615_; lean_object* v_r_4616_; 
v_b_boxed_4614_ = lean_unbox(v_b_4613_);
v_res_4615_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Usage_SharedStore_list_spec__3_spec__3___redArg(v_s_4611_, v_a_4612_, v_b_boxed_4614_);
lean_dec_ref(v_s_4611_);
v_r_4616_ = lean_box(v_res_4615_);
return v_r_4616_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00Lake_Usage_SharedStore_list_spec__3___closed__2(void){
_start:
{
lean_object* v___x_4622_; lean_object* v___x_4623_; 
v___x_4622_ = ((lean_object*)(l_String_Slice_contains___at___00Lake_Usage_SharedStore_list_spec__3___closed__1));
v___x_4623_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_4622_);
return v___x_4623_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00Lake_Usage_SharedStore_list_spec__3___closed__3(void){
_start:
{
lean_object* v___x_4624_; lean_object* v___x_4625_; lean_object* v___x_4626_; lean_object* v___x_4627_; 
v___x_4624_ = lean_unsigned_to_nat(0u);
v___x_4625_ = lean_obj_once(&l_String_Slice_contains___at___00Lake_Usage_SharedStore_list_spec__3___closed__2, &l_String_Slice_contains___at___00Lake_Usage_SharedStore_list_spec__3___closed__2_once, _init_l_String_Slice_contains___at___00Lake_Usage_SharedStore_list_spec__3___closed__2);
v___x_4626_ = ((lean_object*)(l_String_Slice_contains___at___00Lake_Usage_SharedStore_list_spec__3___closed__1));
v___x_4627_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_4627_, 0, v___x_4626_);
lean_ctor_set(v___x_4627_, 1, v___x_4625_);
lean_ctor_set(v___x_4627_, 2, v___x_4624_);
lean_ctor_set(v___x_4627_, 3, v___x_4624_);
return v___x_4627_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lake_Usage_SharedStore_list_spec__3(lean_object* v_s_4628_){
_start:
{
lean_object* v___x_4629_; uint8_t v___x_4630_; uint8_t v___x_4631_; 
v___x_4629_ = lean_obj_once(&l_String_Slice_contains___at___00Lake_Usage_SharedStore_list_spec__3___closed__3, &l_String_Slice_contains___at___00Lake_Usage_SharedStore_list_spec__3___closed__3_once, _init_l_String_Slice_contains___at___00Lake_Usage_SharedStore_list_spec__3___closed__3);
v___x_4630_ = 0;
v___x_4631_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Usage_SharedStore_list_spec__3_spec__3___redArg(v_s_4628_, v___x_4629_, v___x_4630_);
return v___x_4631_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lake_Usage_SharedStore_list_spec__3___boxed(lean_object* v_s_4632_){
_start:
{
uint8_t v_res_4633_; lean_object* v_r_4634_; 
v_res_4633_ = l_String_Slice_contains___at___00Lake_Usage_SharedStore_list_spec__3(v_s_4632_);
lean_dec_ref(v_s_4632_);
v_r_4634_ = lean_box(v_res_4633_);
return v_r_4634_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___redArg(lean_object* v_fst_4641_, lean_object* v_keyPrefix_4642_, lean_object* v_s_4643_, lean_object* v_a_4644_){
_start:
{
lean_object* v_snd_4646_; lean_object* v___x_4648_; uint8_t v_isShared_4649_; uint8_t v_isSharedCheck_4783_; 
v_snd_4646_ = lean_ctor_get(v_a_4644_, 1);
v_isSharedCheck_4783_ = !lean_is_exclusive(v_a_4644_);
if (v_isSharedCheck_4783_ == 0)
{
lean_object* v_unused_4784_; 
v_unused_4784_ = lean_ctor_get(v_a_4644_, 0);
lean_dec(v_unused_4784_);
v___x_4648_ = v_a_4644_;
v_isShared_4649_ = v_isSharedCheck_4783_;
goto v_resetjp_4647_;
}
else
{
lean_inc(v_snd_4646_);
lean_dec(v_a_4644_);
v___x_4648_ = lean_box(0);
v_isShared_4649_ = v_isSharedCheck_4783_;
goto v_resetjp_4647_;
}
v_resetjp_4647_:
{
lean_object* v_fst_4650_; lean_object* v_snd_4651_; lean_object* v___x_4653_; uint8_t v_isShared_4654_; uint8_t v_isSharedCheck_4782_; 
v_fst_4650_ = lean_ctor_get(v_snd_4646_, 0);
v_snd_4651_ = lean_ctor_get(v_snd_4646_, 1);
v_isSharedCheck_4782_ = !lean_is_exclusive(v_snd_4646_);
if (v_isSharedCheck_4782_ == 0)
{
v___x_4653_ = v_snd_4646_;
v_isShared_4654_ = v_isSharedCheck_4782_;
goto v_resetjp_4652_;
}
else
{
lean_inc(v_snd_4651_);
lean_inc(v_fst_4650_);
lean_dec(v_snd_4646_);
v___x_4653_ = lean_box(0);
v_isShared_4654_ = v_isSharedCheck_4782_;
goto v_resetjp_4652_;
}
v_resetjp_4652_:
{
lean_object* v___f_4655_; lean_object* v_marker_4656_; lean_object* v___x_4657_; lean_object* v___x_4658_; lean_object* v___x_4659_; lean_object* v___x_4660_; lean_object* v___x_4661_; lean_object* v___x_4662_; lean_object* v___x_4663_; lean_object* v___x_4664_; lean_object* v___x_4665_; lean_object* v___f_4666_; lean_object* v___x_4667_; 
v___f_4655_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___redArg___closed__0));
v_marker_4656_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___closed__5));
v___x_4657_ = lean_box(0);
v___x_4658_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___redArg___closed__1));
lean_inc_ref(v_fst_4641_);
v___x_4659_ = lean_string_append(v_fst_4641_, v___x_4658_);
v___x_4660_ = l_Lake_uriEncode(v_keyPrefix_4642_, v_marker_4656_);
v___x_4661_ = lean_string_append(v___x_4659_, v___x_4660_);
lean_dec_ref(v___x_4660_);
v___x_4662_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___redArg___closed__2));
v___x_4663_ = lean_string_append(v___x_4661_, v___x_4662_);
v___x_4664_ = l_Lake_uriEncode(v_snd_4651_, v_marker_4656_);
v___x_4665_ = lean_string_append(v___x_4663_, v___x_4664_);
lean_dec_ref(v___x_4664_);
lean_inc_ref(v___x_4665_);
lean_inc_ref(v_s_4643_);
v___f_4666_ = lean_alloc_closure((void*)(l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___redArg___lam__1___boxed), 6, 3);
lean_closure_set(v___f_4666_, 0, v_s_4643_);
lean_closure_set(v___f_4666_, 1, v___x_4665_);
lean_closure_set(v___f_4666_, 2, v___f_4655_);
v___x_4667_ = l_IO_FS_withTempFile___at___00Lake_Usage_SharedStore_list_spec__1___redArg(v___f_4666_);
if (lean_obj_tag(v___x_4667_) == 0)
{
lean_object* v_a_4668_; lean_object* v___x_4670_; uint8_t v_isShared_4671_; uint8_t v_isSharedCheck_4773_; 
v_a_4668_ = lean_ctor_get(v___x_4667_, 0);
v_isSharedCheck_4773_ = !lean_is_exclusive(v___x_4667_);
if (v_isSharedCheck_4773_ == 0)
{
v___x_4670_ = v___x_4667_;
v_isShared_4671_ = v_isSharedCheck_4773_;
goto v_resetjp_4669_;
}
else
{
lean_inc(v_a_4668_);
lean_dec(v___x_4667_);
v___x_4670_ = lean_box(0);
v_isShared_4671_ = v_isSharedCheck_4773_;
goto v_resetjp_4669_;
}
v_resetjp_4669_:
{
if (lean_obj_tag(v_a_4668_) == 0)
{
lean_object* v_a_4672_; lean_object* v___x_4674_; uint8_t v_isShared_4675_; uint8_t v_isSharedCheck_4689_; 
lean_dec_ref(v___x_4665_);
lean_dec_ref(v_s_4643_);
lean_dec_ref(v_keyPrefix_4642_);
lean_dec_ref(v_fst_4641_);
v_a_4672_ = lean_ctor_get(v_a_4668_, 0);
v_isSharedCheck_4689_ = !lean_is_exclusive(v_a_4668_);
if (v_isSharedCheck_4689_ == 0)
{
v___x_4674_ = v_a_4668_;
v_isShared_4675_ = v_isSharedCheck_4689_;
goto v_resetjp_4673_;
}
else
{
lean_inc(v_a_4672_);
lean_dec(v_a_4668_);
v___x_4674_ = lean_box(0);
v_isShared_4675_ = v_isSharedCheck_4689_;
goto v_resetjp_4673_;
}
v_resetjp_4673_:
{
lean_object* v___x_4677_; 
if (v_isShared_4675_ == 0)
{
v___x_4677_ = v___x_4674_;
goto v_reusejp_4676_;
}
else
{
lean_object* v_reuseFailAlloc_4688_; 
v_reuseFailAlloc_4688_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4688_, 0, v_a_4672_);
v___x_4677_ = v_reuseFailAlloc_4688_;
goto v_reusejp_4676_;
}
v_reusejp_4676_:
{
lean_object* v___x_4678_; lean_object* v___x_4680_; 
v___x_4678_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4678_, 0, v___x_4677_);
if (v_isShared_4654_ == 0)
{
v___x_4680_ = v___x_4653_;
goto v_reusejp_4679_;
}
else
{
lean_object* v_reuseFailAlloc_4687_; 
v_reuseFailAlloc_4687_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4687_, 0, v_fst_4650_);
lean_ctor_set(v_reuseFailAlloc_4687_, 1, v_snd_4651_);
v___x_4680_ = v_reuseFailAlloc_4687_;
goto v_reusejp_4679_;
}
v_reusejp_4679_:
{
lean_object* v___x_4682_; 
if (v_isShared_4649_ == 0)
{
lean_ctor_set(v___x_4648_, 1, v___x_4680_);
lean_ctor_set(v___x_4648_, 0, v___x_4678_);
v___x_4682_ = v___x_4648_;
goto v_reusejp_4681_;
}
else
{
lean_object* v_reuseFailAlloc_4686_; 
v_reuseFailAlloc_4686_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4686_, 0, v___x_4678_);
lean_ctor_set(v_reuseFailAlloc_4686_, 1, v___x_4680_);
v___x_4682_ = v_reuseFailAlloc_4686_;
goto v_reusejp_4681_;
}
v_reusejp_4681_:
{
lean_object* v___x_4684_; 
if (v_isShared_4671_ == 0)
{
lean_ctor_set(v___x_4670_, 0, v___x_4682_);
v___x_4684_ = v___x_4670_;
goto v_reusejp_4683_;
}
else
{
lean_object* v_reuseFailAlloc_4685_; 
v_reuseFailAlloc_4685_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4685_, 0, v___x_4682_);
v___x_4684_ = v_reuseFailAlloc_4685_;
goto v_reusejp_4683_;
}
v_reusejp_4683_:
{
return v___x_4684_;
}
}
}
}
}
}
else
{
lean_object* v_a_4690_; lean_object* v___x_4692_; uint8_t v_isShared_4693_; uint8_t v_isSharedCheck_4772_; 
v_a_4690_ = lean_ctor_get(v_a_4668_, 0);
v_isSharedCheck_4772_ = !lean_is_exclusive(v_a_4668_);
if (v_isSharedCheck_4772_ == 0)
{
v___x_4692_ = v_a_4668_;
v_isShared_4693_ = v_isSharedCheck_4772_;
goto v_resetjp_4691_;
}
else
{
lean_inc(v_a_4690_);
lean_dec(v_a_4668_);
v___x_4692_ = lean_box(0);
v_isShared_4693_ = v_isSharedCheck_4772_;
goto v_resetjp_4691_;
}
v_resetjp_4691_:
{
lean_object* v___x_4694_; lean_object* v___x_4695_; lean_object* v___x_4697_; 
v___x_4694_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___redArg___closed__3));
lean_inc(v_a_4690_);
v___x_4695_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_xmlValues(v_a_4690_, v___x_4694_);
if (v_isShared_4654_ == 0)
{
lean_ctor_set(v___x_4653_, 1, v_fst_4650_);
lean_ctor_set(v___x_4653_, 0, v___x_4657_);
v___x_4697_ = v___x_4653_;
goto v_reusejp_4696_;
}
else
{
lean_object* v_reuseFailAlloc_4771_; 
v_reuseFailAlloc_4771_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4771_, 0, v___x_4657_);
lean_ctor_set(v_reuseFailAlloc_4771_, 1, v_fst_4650_);
v___x_4697_ = v_reuseFailAlloc_4771_;
goto v_reusejp_4696_;
}
v_reusejp_4696_:
{
size_t v_sz_4698_; size_t v___x_4699_; lean_object* v___x_4700_; 
v_sz_4698_ = lean_array_size(v___x_4695_);
v___x_4699_ = ((size_t)0ULL);
lean_inc_ref(v___x_4665_);
v___x_4700_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_SharedStore_list_spec__2(v___x_4665_, v_keyPrefix_4642_, v___x_4695_, v_sz_4698_, v___x_4699_, v___x_4697_);
lean_dec_ref(v___x_4695_);
if (lean_obj_tag(v___x_4700_) == 0)
{
lean_object* v_a_4701_; lean_object* v___x_4703_; uint8_t v_isShared_4704_; uint8_t v_isSharedCheck_4762_; 
v_a_4701_ = lean_ctor_get(v___x_4700_, 0);
v_isSharedCheck_4762_ = !lean_is_exclusive(v___x_4700_);
if (v_isSharedCheck_4762_ == 0)
{
v___x_4703_ = v___x_4700_;
v_isShared_4704_ = v_isSharedCheck_4762_;
goto v_resetjp_4702_;
}
else
{
lean_inc(v_a_4701_);
lean_dec(v___x_4700_);
v___x_4703_ = lean_box(0);
v_isShared_4704_ = v_isSharedCheck_4762_;
goto v_resetjp_4702_;
}
v_resetjp_4702_:
{
lean_object* v_fst_4705_; lean_object* v_snd_4706_; lean_object* v___x_4708_; uint8_t v_isShared_4709_; uint8_t v_isSharedCheck_4761_; 
v_fst_4705_ = lean_ctor_get(v_a_4701_, 0);
v_snd_4706_ = lean_ctor_get(v_a_4701_, 1);
v_isSharedCheck_4761_ = !lean_is_exclusive(v_a_4701_);
if (v_isSharedCheck_4761_ == 0)
{
v___x_4708_ = v_a_4701_;
v_isShared_4709_ = v_isSharedCheck_4761_;
goto v_resetjp_4707_;
}
else
{
lean_inc(v_snd_4706_);
lean_inc(v_fst_4705_);
lean_dec(v_a_4701_);
v___x_4708_ = lean_box(0);
v_isShared_4709_ = v_isSharedCheck_4761_;
goto v_resetjp_4707_;
}
v_resetjp_4707_:
{
lean_object* v___y_4727_; 
if (lean_obj_tag(v_fst_4705_) == 0)
{
lean_object* v___x_4735_; lean_object* v___x_4736_; lean_object* v___x_4737_; uint8_t v___x_4738_; 
v___x_4735_ = lean_unsigned_to_nat(0u);
v___x_4736_ = lean_string_utf8_byte_size(v_a_4690_);
lean_inc(v_a_4690_);
v___x_4737_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4737_, 0, v_a_4690_);
lean_ctor_set(v___x_4737_, 1, v___x_4735_);
lean_ctor_set(v___x_4737_, 2, v___x_4736_);
v___x_4738_ = l_String_Slice_contains___at___00Lake_Usage_SharedStore_list_spec__3(v___x_4737_);
lean_dec_ref_known(v___x_4737_, 3);
if (v___x_4738_ == 0)
{
lean_object* v___x_4739_; lean_object* v___x_4740_; lean_object* v___x_4742_; 
lean_del_object(v___x_4708_);
lean_del_object(v___x_4703_);
lean_del_object(v___x_4692_);
lean_dec(v_a_4690_);
lean_dec_ref(v___x_4665_);
lean_del_object(v___x_4648_);
lean_dec_ref(v_s_4643_);
lean_dec_ref(v_keyPrefix_4642_);
lean_dec_ref(v_fst_4641_);
v___x_4739_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4739_, 0, v_snd_4706_);
lean_ctor_set(v___x_4739_, 1, v_snd_4651_);
v___x_4740_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4740_, 0, v___x_4657_);
lean_ctor_set(v___x_4740_, 1, v___x_4739_);
if (v_isShared_4671_ == 0)
{
lean_ctor_set(v___x_4670_, 0, v___x_4740_);
v___x_4742_ = v___x_4670_;
goto v_reusejp_4741_;
}
else
{
lean_object* v_reuseFailAlloc_4743_; 
v_reuseFailAlloc_4743_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4743_, 0, v___x_4740_);
v___x_4742_ = v_reuseFailAlloc_4743_;
goto v_reusejp_4741_;
}
v_reusejp_4741_:
{
return v___x_4742_;
}
}
else
{
lean_object* v___x_4744_; lean_object* v___x_4745_; lean_object* v___x_4746_; uint8_t v___x_4747_; 
lean_del_object(v___x_4670_);
v___x_4744_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___redArg___closed__5));
v___x_4745_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_xmlValues(v_a_4690_, v___x_4744_);
v___x_4746_ = lean_array_get_size(v___x_4745_);
v___x_4747_ = lean_nat_dec_lt(v___x_4735_, v___x_4746_);
if (v___x_4747_ == 0)
{
lean_object* v___x_4748_; lean_object* v___x_4749_; lean_object* v___x_4750_; uint8_t v___x_4751_; 
lean_dec_ref(v___x_4745_);
v___x_4748_ = lean_array_get_size(v_snd_4706_);
v___x_4749_ = lean_unsigned_to_nat(1u);
v___x_4750_ = lean_nat_sub(v___x_4748_, v___x_4749_);
v___x_4751_ = lean_nat_dec_lt(v___x_4750_, v___x_4748_);
if (v___x_4751_ == 0)
{
lean_dec(v___x_4750_);
v___y_4727_ = v_marker_4656_;
goto v___jp_4726_;
}
else
{
lean_object* v___x_4752_; lean_object* v_name_4753_; lean_object* v___x_4754_; 
v___x_4752_ = lean_array_fget_borrowed(v_snd_4706_, v___x_4750_);
lean_dec(v___x_4750_);
v_name_4753_ = lean_ctor_get(v___x_4752_, 0);
lean_inc_ref(v_keyPrefix_4642_);
v___x_4754_ = lean_string_append(v_keyPrefix_4642_, v_name_4753_);
v___y_4727_ = v___x_4754_;
goto v___jp_4726_;
}
}
else
{
lean_object* v___x_4755_; 
v___x_4755_ = lean_array_fget(v___x_4745_, v___x_4735_);
lean_dec_ref(v___x_4745_);
v___y_4727_ = v___x_4755_;
goto v___jp_4726_;
}
}
}
else
{
lean_object* v___x_4756_; lean_object* v___x_4757_; lean_object* v___x_4759_; 
lean_del_object(v___x_4708_);
lean_del_object(v___x_4703_);
lean_del_object(v___x_4692_);
lean_dec(v_a_4690_);
lean_dec_ref(v___x_4665_);
lean_del_object(v___x_4648_);
lean_dec_ref(v_s_4643_);
lean_dec_ref(v_keyPrefix_4642_);
lean_dec_ref(v_fst_4641_);
v___x_4756_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4756_, 0, v_snd_4706_);
lean_ctor_set(v___x_4756_, 1, v_snd_4651_);
v___x_4757_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4757_, 0, v_fst_4705_);
lean_ctor_set(v___x_4757_, 1, v___x_4756_);
if (v_isShared_4671_ == 0)
{
lean_ctor_set(v___x_4670_, 0, v___x_4757_);
v___x_4759_ = v___x_4670_;
goto v_reusejp_4758_;
}
else
{
lean_object* v_reuseFailAlloc_4760_; 
v_reuseFailAlloc_4760_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4760_, 0, v___x_4757_);
v___x_4759_ = v_reuseFailAlloc_4760_;
goto v_reusejp_4758_;
}
v_reusejp_4758_:
{
return v___x_4759_;
}
}
v___jp_4710_:
{
lean_object* v___x_4711_; lean_object* v___x_4712_; lean_object* v___x_4714_; 
v___x_4711_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___redArg___closed__4));
v___x_4712_ = lean_string_append(v___x_4665_, v___x_4711_);
if (v_isShared_4693_ == 0)
{
lean_ctor_set_tag(v___x_4692_, 0);
lean_ctor_set(v___x_4692_, 0, v___x_4712_);
v___x_4714_ = v___x_4692_;
goto v_reusejp_4713_;
}
else
{
lean_object* v_reuseFailAlloc_4725_; 
v_reuseFailAlloc_4725_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4725_, 0, v___x_4712_);
v___x_4714_ = v_reuseFailAlloc_4725_;
goto v_reusejp_4713_;
}
v_reusejp_4713_:
{
lean_object* v___x_4715_; lean_object* v___x_4717_; 
v___x_4715_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4715_, 0, v___x_4714_);
if (v_isShared_4709_ == 0)
{
lean_ctor_set(v___x_4708_, 1, v_snd_4651_);
lean_ctor_set(v___x_4708_, 0, v_snd_4706_);
v___x_4717_ = v___x_4708_;
goto v_reusejp_4716_;
}
else
{
lean_object* v_reuseFailAlloc_4724_; 
v_reuseFailAlloc_4724_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4724_, 0, v_snd_4706_);
lean_ctor_set(v_reuseFailAlloc_4724_, 1, v_snd_4651_);
v___x_4717_ = v_reuseFailAlloc_4724_;
goto v_reusejp_4716_;
}
v_reusejp_4716_:
{
lean_object* v___x_4719_; 
if (v_isShared_4649_ == 0)
{
lean_ctor_set(v___x_4648_, 1, v___x_4717_);
lean_ctor_set(v___x_4648_, 0, v___x_4715_);
v___x_4719_ = v___x_4648_;
goto v_reusejp_4718_;
}
else
{
lean_object* v_reuseFailAlloc_4723_; 
v_reuseFailAlloc_4723_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4723_, 0, v___x_4715_);
lean_ctor_set(v_reuseFailAlloc_4723_, 1, v___x_4717_);
v___x_4719_ = v_reuseFailAlloc_4723_;
goto v_reusejp_4718_;
}
v_reusejp_4718_:
{
lean_object* v___x_4721_; 
if (v_isShared_4704_ == 0)
{
lean_ctor_set(v___x_4703_, 0, v___x_4719_);
v___x_4721_ = v___x_4703_;
goto v_reusejp_4720_;
}
else
{
lean_object* v_reuseFailAlloc_4722_; 
v_reuseFailAlloc_4722_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4722_, 0, v___x_4719_);
v___x_4721_ = v_reuseFailAlloc_4722_;
goto v_reusejp_4720_;
}
v_reusejp_4720_:
{
return v___x_4721_;
}
}
}
}
}
v___jp_4726_:
{
lean_object* v___x_4728_; lean_object* v___x_4729_; uint8_t v___x_4730_; 
v___x_4728_ = lean_string_utf8_byte_size(v___y_4727_);
v___x_4729_ = lean_unsigned_to_nat(0u);
v___x_4730_ = lean_nat_dec_eq(v___x_4728_, v___x_4729_);
if (v___x_4730_ == 0)
{
uint8_t v___x_4731_; 
v___x_4731_ = lean_string_dec_eq(v___y_4727_, v_snd_4651_);
if (v___x_4731_ == 0)
{
lean_object* v___x_4732_; lean_object* v___x_4733_; 
lean_del_object(v___x_4708_);
lean_del_object(v___x_4703_);
lean_del_object(v___x_4692_);
lean_dec_ref(v___x_4665_);
lean_dec(v_snd_4651_);
lean_del_object(v___x_4648_);
v___x_4732_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4732_, 0, v_snd_4706_);
lean_ctor_set(v___x_4732_, 1, v___y_4727_);
v___x_4733_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4733_, 0, v___x_4657_);
lean_ctor_set(v___x_4733_, 1, v___x_4732_);
v_a_4644_ = v___x_4733_;
goto _start;
}
else
{
lean_dec_ref(v___y_4727_);
lean_dec_ref(v_s_4643_);
lean_dec_ref(v_keyPrefix_4642_);
lean_dec_ref(v_fst_4641_);
goto v___jp_4710_;
}
}
else
{
lean_dec_ref(v___y_4727_);
lean_dec_ref(v_s_4643_);
lean_dec_ref(v_keyPrefix_4642_);
lean_dec_ref(v_fst_4641_);
goto v___jp_4710_;
}
}
}
}
}
else
{
lean_object* v_a_4763_; lean_object* v___x_4765_; uint8_t v_isShared_4766_; uint8_t v_isSharedCheck_4770_; 
lean_del_object(v___x_4692_);
lean_dec(v_a_4690_);
lean_del_object(v___x_4670_);
lean_dec_ref(v___x_4665_);
lean_dec(v_snd_4651_);
lean_del_object(v___x_4648_);
lean_dec_ref(v_s_4643_);
lean_dec_ref(v_keyPrefix_4642_);
lean_dec_ref(v_fst_4641_);
v_a_4763_ = lean_ctor_get(v___x_4700_, 0);
v_isSharedCheck_4770_ = !lean_is_exclusive(v___x_4700_);
if (v_isSharedCheck_4770_ == 0)
{
v___x_4765_ = v___x_4700_;
v_isShared_4766_ = v_isSharedCheck_4770_;
goto v_resetjp_4764_;
}
else
{
lean_inc(v_a_4763_);
lean_dec(v___x_4700_);
v___x_4765_ = lean_box(0);
v_isShared_4766_ = v_isSharedCheck_4770_;
goto v_resetjp_4764_;
}
v_resetjp_4764_:
{
lean_object* v___x_4768_; 
if (v_isShared_4766_ == 0)
{
v___x_4768_ = v___x_4765_;
goto v_reusejp_4767_;
}
else
{
lean_object* v_reuseFailAlloc_4769_; 
v_reuseFailAlloc_4769_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4769_, 0, v_a_4763_);
v___x_4768_ = v_reuseFailAlloc_4769_;
goto v_reusejp_4767_;
}
v_reusejp_4767_:
{
return v___x_4768_;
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
lean_object* v_a_4774_; lean_object* v___x_4776_; uint8_t v_isShared_4777_; uint8_t v_isSharedCheck_4781_; 
lean_dec_ref(v___x_4665_);
lean_del_object(v___x_4653_);
lean_dec(v_snd_4651_);
lean_dec(v_fst_4650_);
lean_del_object(v___x_4648_);
lean_dec_ref(v_s_4643_);
lean_dec_ref(v_keyPrefix_4642_);
lean_dec_ref(v_fst_4641_);
v_a_4774_ = lean_ctor_get(v___x_4667_, 0);
v_isSharedCheck_4781_ = !lean_is_exclusive(v___x_4667_);
if (v_isSharedCheck_4781_ == 0)
{
v___x_4776_ = v___x_4667_;
v_isShared_4777_ = v_isSharedCheck_4781_;
goto v_resetjp_4775_;
}
else
{
lean_inc(v_a_4774_);
lean_dec(v___x_4667_);
v___x_4776_ = lean_box(0);
v_isShared_4777_ = v_isSharedCheck_4781_;
goto v_resetjp_4775_;
}
v_resetjp_4775_:
{
lean_object* v___x_4779_; 
if (v_isShared_4777_ == 0)
{
v___x_4779_ = v___x_4776_;
goto v_reusejp_4778_;
}
else
{
lean_object* v_reuseFailAlloc_4780_; 
v_reuseFailAlloc_4780_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4780_, 0, v_a_4774_);
v___x_4779_ = v_reuseFailAlloc_4780_;
goto v_reusejp_4778_;
}
v_reusejp_4778_:
{
return v___x_4779_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___redArg___boxed(lean_object* v_fst_4785_, lean_object* v_keyPrefix_4786_, lean_object* v_s_4787_, lean_object* v_a_4788_, lean_object* v___y_4789_){
_start:
{
lean_object* v_res_4790_; 
v_res_4790_ = l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___redArg(v_fst_4785_, v_keyPrefix_4786_, v_s_4787_, v_a_4788_);
return v_res_4790_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_list(lean_object* v_s_4798_, lean_object* v_dir_4799_){
_start:
{
lean_object* v___x_4801_; 
lean_inc_ref(v_s_4798_);
v___x_4801_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_SharedStore_bucket_x3f(v_s_4798_);
if (lean_obj_tag(v___x_4801_) == 1)
{
lean_object* v_val_4802_; lean_object* v___x_4804_; uint8_t v_isShared_4805_; uint8_t v_isSharedCheck_4839_; 
v_val_4802_ = lean_ctor_get(v___x_4801_, 0);
v_isSharedCheck_4839_ = !lean_is_exclusive(v___x_4801_);
if (v_isSharedCheck_4839_ == 0)
{
v___x_4804_ = v___x_4801_;
v_isShared_4805_ = v_isSharedCheck_4839_;
goto v_resetjp_4803_;
}
else
{
lean_inc(v_val_4802_);
lean_dec(v___x_4801_);
v___x_4804_ = lean_box(0);
v_isShared_4805_ = v_isSharedCheck_4839_;
goto v_resetjp_4803_;
}
v_resetjp_4803_:
{
lean_object* v_fst_4806_; lean_object* v_snd_4807_; lean_object* v___x_4808_; lean_object* v___x_4809_; lean_object* v_keyPrefix_4810_; lean_object* v___x_4811_; lean_object* v___x_4812_; 
v_fst_4806_ = lean_ctor_get(v_val_4802_, 0);
lean_inc(v_fst_4806_);
v_snd_4807_ = lean_ctor_get(v_val_4802_, 1);
lean_inc(v_snd_4807_);
lean_dec(v_val_4802_);
v___x_4808_ = lean_string_append(v_snd_4807_, v_dir_4799_);
v___x_4809_ = ((lean_object*)(l___private_Lake_Build_Usage_Gc_0__Lake_Usage_stampOf___closed__0));
v_keyPrefix_4810_ = lean_string_append(v___x_4808_, v___x_4809_);
v___x_4811_ = ((lean_object*)(l_Lake_Usage_SharedStore_list___closed__1));
v___x_4812_ = l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___redArg(v_fst_4806_, v_keyPrefix_4810_, v_s_4798_, v___x_4811_);
if (lean_obj_tag(v___x_4812_) == 0)
{
lean_object* v_a_4813_; lean_object* v___x_4815_; uint8_t v_isShared_4816_; uint8_t v_isSharedCheck_4830_; 
v_a_4813_ = lean_ctor_get(v___x_4812_, 0);
v_isSharedCheck_4830_ = !lean_is_exclusive(v___x_4812_);
if (v_isSharedCheck_4830_ == 0)
{
v___x_4815_ = v___x_4812_;
v_isShared_4816_ = v_isSharedCheck_4830_;
goto v_resetjp_4814_;
}
else
{
lean_inc(v_a_4813_);
lean_dec(v___x_4812_);
v___x_4815_ = lean_box(0);
v_isShared_4816_ = v_isSharedCheck_4830_;
goto v_resetjp_4814_;
}
v_resetjp_4814_:
{
lean_object* v_fst_4817_; 
v_fst_4817_ = lean_ctor_get(v_a_4813_, 0);
if (lean_obj_tag(v_fst_4817_) == 0)
{
lean_object* v_snd_4818_; lean_object* v_fst_4819_; lean_object* v___x_4821_; 
v_snd_4818_ = lean_ctor_get(v_a_4813_, 1);
lean_inc(v_snd_4818_);
lean_dec(v_a_4813_);
v_fst_4819_ = lean_ctor_get(v_snd_4818_, 0);
lean_inc(v_fst_4819_);
lean_dec(v_snd_4818_);
if (v_isShared_4805_ == 0)
{
lean_ctor_set(v___x_4804_, 0, v_fst_4819_);
v___x_4821_ = v___x_4804_;
goto v_reusejp_4820_;
}
else
{
lean_object* v_reuseFailAlloc_4825_; 
v_reuseFailAlloc_4825_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4825_, 0, v_fst_4819_);
v___x_4821_ = v_reuseFailAlloc_4825_;
goto v_reusejp_4820_;
}
v_reusejp_4820_:
{
lean_object* v___x_4823_; 
if (v_isShared_4816_ == 0)
{
lean_ctor_set(v___x_4815_, 0, v___x_4821_);
v___x_4823_ = v___x_4815_;
goto v_reusejp_4822_;
}
else
{
lean_object* v_reuseFailAlloc_4824_; 
v_reuseFailAlloc_4824_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4824_, 0, v___x_4821_);
v___x_4823_ = v_reuseFailAlloc_4824_;
goto v_reusejp_4822_;
}
v_reusejp_4822_:
{
return v___x_4823_;
}
}
}
else
{
lean_object* v_val_4826_; lean_object* v___x_4828_; 
lean_inc_ref(v_fst_4817_);
lean_dec(v_a_4813_);
lean_del_object(v___x_4804_);
v_val_4826_ = lean_ctor_get(v_fst_4817_, 0);
lean_inc(v_val_4826_);
lean_dec_ref_known(v_fst_4817_, 1);
if (v_isShared_4816_ == 0)
{
lean_ctor_set(v___x_4815_, 0, v_val_4826_);
v___x_4828_ = v___x_4815_;
goto v_reusejp_4827_;
}
else
{
lean_object* v_reuseFailAlloc_4829_; 
v_reuseFailAlloc_4829_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4829_, 0, v_val_4826_);
v___x_4828_ = v_reuseFailAlloc_4829_;
goto v_reusejp_4827_;
}
v_reusejp_4827_:
{
return v___x_4828_;
}
}
}
}
else
{
lean_object* v_a_4831_; lean_object* v___x_4833_; uint8_t v_isShared_4834_; uint8_t v_isSharedCheck_4838_; 
lean_del_object(v___x_4804_);
v_a_4831_ = lean_ctor_get(v___x_4812_, 0);
v_isSharedCheck_4838_ = !lean_is_exclusive(v___x_4812_);
if (v_isSharedCheck_4838_ == 0)
{
v___x_4833_ = v___x_4812_;
v_isShared_4834_ = v_isSharedCheck_4838_;
goto v_resetjp_4832_;
}
else
{
lean_inc(v_a_4831_);
lean_dec(v___x_4812_);
v___x_4833_ = lean_box(0);
v_isShared_4834_ = v_isSharedCheck_4838_;
goto v_resetjp_4832_;
}
v_resetjp_4832_:
{
lean_object* v___x_4836_; 
if (v_isShared_4834_ == 0)
{
v___x_4836_ = v___x_4833_;
goto v_reusejp_4835_;
}
else
{
lean_object* v_reuseFailAlloc_4837_; 
v_reuseFailAlloc_4837_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4837_, 0, v_a_4831_);
v___x_4836_ = v_reuseFailAlloc_4837_;
goto v_reusejp_4835_;
}
v_reusejp_4835_:
{
return v___x_4836_;
}
}
}
}
}
else
{
lean_object* v___x_4840_; lean_object* v___x_4841_; lean_object* v___x_4842_; lean_object* v___x_4843_; lean_object* v___x_4844_; 
lean_dec(v___x_4801_);
v___x_4840_ = l_Lake_Usage_SharedStore_root(v_s_4798_);
v___x_4841_ = ((lean_object*)(l_Lake_Usage_SharedStore_list___closed__2));
v___x_4842_ = lean_string_append(v___x_4840_, v___x_4841_);
v___x_4843_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4843_, 0, v___x_4842_);
v___x_4844_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4844_, 0, v___x_4843_);
return v___x_4844_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_list___boxed(lean_object* v_s_4845_, lean_object* v_dir_4846_, lean_object* v_a_4847_){
_start:
{
lean_object* v_res_4848_; 
v_res_4848_ = l_Lake_Usage_SharedStore_list(v_s_4845_, v_dir_4846_);
lean_dec_ref(v_dir_4846_);
return v_res_4848_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4(lean_object* v_fst_4849_, lean_object* v_keyPrefix_4850_, lean_object* v_s_4851_, lean_object* v_inst_4852_, lean_object* v_a_4853_){
_start:
{
lean_object* v___x_4855_; 
v___x_4855_ = l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___redArg(v_fst_4849_, v_keyPrefix_4850_, v_s_4851_, v_a_4853_);
return v___x_4855_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4___boxed(lean_object* v_fst_4856_, lean_object* v_keyPrefix_4857_, lean_object* v_s_4858_, lean_object* v_inst_4859_, lean_object* v_a_4860_, lean_object* v___y_4861_){
_start:
{
lean_object* v_res_4862_; 
v_res_4862_ = l___private_Init_While_0__repeatM_erased___at___00Lake_Usage_SharedStore_list_spec__4(v_fst_4856_, v_keyPrefix_4857_, v_s_4858_, v_inst_4859_, v_a_4860_);
return v_res_4862_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Usage_SharedStore_list_spec__3_spec__3(lean_object* v_s_4863_, lean_object* v_inst_4864_, lean_object* v_R_4865_, lean_object* v_a_4866_, uint8_t v_b_4867_, lean_object* v_c_4868_){
_start:
{
uint8_t v___x_4869_; 
v___x_4869_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Usage_SharedStore_list_spec__3_spec__3___redArg(v_s_4863_, v_a_4866_, v_b_4867_);
return v___x_4869_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Usage_SharedStore_list_spec__3_spec__3___boxed(lean_object* v_s_4870_, lean_object* v_inst_4871_, lean_object* v_R_4872_, lean_object* v_a_4873_, lean_object* v_b_4874_, lean_object* v_c_4875_){
_start:
{
uint8_t v_b_boxed_4876_; uint8_t v_res_4877_; lean_object* v_r_4878_; 
v_b_boxed_4876_ = lean_unbox(v_b_4874_);
v_res_4877_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Usage_SharedStore_list_spec__3_spec__3(v_s_4870_, v_inst_4871_, v_R_4872_, v_a_4873_, v_b_boxed_4876_, v_c_4875_);
lean_dec_ref(v_s_4870_);
v_r_4878_ = lean_box(v_res_4877_);
return v_r_4878_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_marked(lean_object* v_s_4879_){
_start:
{
lean_object* v___x_4881_; lean_object* v___x_4882_; 
v___x_4881_ = ((lean_object*)(l_Lake_Usage_collect___closed__7));
v___x_4882_ = l_Lake_Usage_SharedStore_list(v_s_4879_, v___x_4881_);
if (lean_obj_tag(v___x_4882_) == 0)
{
lean_object* v_a_4883_; lean_object* v___x_4885_; uint8_t v_isShared_4886_; uint8_t v_isSharedCheck_4910_; 
v_a_4883_ = lean_ctor_get(v___x_4882_, 0);
v_isSharedCheck_4910_ = !lean_is_exclusive(v___x_4882_);
if (v_isSharedCheck_4910_ == 0)
{
v___x_4885_ = v___x_4882_;
v_isShared_4886_ = v_isSharedCheck_4910_;
goto v_resetjp_4884_;
}
else
{
lean_inc(v_a_4883_);
lean_dec(v___x_4882_);
v___x_4885_ = lean_box(0);
v_isShared_4886_ = v_isSharedCheck_4910_;
goto v_resetjp_4884_;
}
v_resetjp_4884_:
{
lean_object* v___y_4888_; 
if (lean_obj_tag(v_a_4883_) == 0)
{
lean_object* v_a_4893_; lean_object* v___x_4895_; uint8_t v_isShared_4896_; uint8_t v_isSharedCheck_4901_; 
lean_del_object(v___x_4885_);
v_a_4893_ = lean_ctor_get(v_a_4883_, 0);
v_isSharedCheck_4901_ = !lean_is_exclusive(v_a_4883_);
if (v_isSharedCheck_4901_ == 0)
{
v___x_4895_ = v_a_4883_;
v_isShared_4896_ = v_isSharedCheck_4901_;
goto v_resetjp_4894_;
}
else
{
lean_inc(v_a_4893_);
lean_dec(v_a_4883_);
v___x_4895_ = lean_box(0);
v_isShared_4896_ = v_isSharedCheck_4901_;
goto v_resetjp_4894_;
}
v_resetjp_4894_:
{
lean_object* v___x_4898_; 
if (v_isShared_4896_ == 0)
{
v___x_4898_ = v___x_4895_;
goto v_reusejp_4897_;
}
else
{
lean_object* v_reuseFailAlloc_4900_; 
v_reuseFailAlloc_4900_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4900_, 0, v_a_4893_);
v___x_4898_ = v_reuseFailAlloc_4900_;
goto v_reusejp_4897_;
}
v_reusejp_4897_:
{
lean_object* v___x_4899_; 
v___x_4899_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4899_, 0, v___x_4898_);
return v___x_4899_;
}
}
}
else
{
lean_object* v_a_4902_; lean_object* v___x_4903_; lean_object* v___x_4904_; lean_object* v___x_4905_; uint8_t v___x_4906_; 
v_a_4902_ = lean_ctor_get(v_a_4883_, 0);
lean_inc(v_a_4902_);
lean_dec_ref_known(v_a_4883_, 1);
v___x_4903_ = lean_unsigned_to_nat(0u);
v___x_4904_ = lean_obj_once(&l_Lake_Usage_collect___closed__3, &l_Lake_Usage_collect___closed__3_once, _init_l_Lake_Usage_collect___closed__3);
v___x_4905_ = lean_array_get_size(v_a_4902_);
v___x_4906_ = lean_nat_dec_lt(v___x_4903_, v___x_4905_);
if (v___x_4906_ == 0)
{
lean_dec(v_a_4902_);
v___y_4888_ = v___x_4904_;
goto v___jp_4887_;
}
else
{
size_t v___x_4907_; size_t v___x_4908_; lean_object* v___x_4909_; 
v___x_4907_ = ((size_t)0ULL);
v___x_4908_ = lean_usize_of_nat(v___x_4905_);
v___x_4909_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Usage_collect_spec__20(v_a_4902_, v___x_4907_, v___x_4908_, v___x_4904_);
lean_dec(v_a_4902_);
v___y_4888_ = v___x_4909_;
goto v___jp_4887_;
}
}
v___jp_4887_:
{
lean_object* v___x_4889_; lean_object* v___x_4891_; 
v___x_4889_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4889_, 0, v___y_4888_);
if (v_isShared_4886_ == 0)
{
lean_ctor_set(v___x_4885_, 0, v___x_4889_);
v___x_4891_ = v___x_4885_;
goto v_reusejp_4890_;
}
else
{
lean_object* v_reuseFailAlloc_4892_; 
v_reuseFailAlloc_4892_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4892_, 0, v___x_4889_);
v___x_4891_ = v_reuseFailAlloc_4892_;
goto v_reusejp_4890_;
}
v_reusejp_4890_:
{
return v___x_4891_;
}
}
}
}
else
{
lean_object* v_a_4911_; lean_object* v___x_4913_; uint8_t v_isShared_4914_; uint8_t v_isSharedCheck_4918_; 
v_a_4911_ = lean_ctor_get(v___x_4882_, 0);
v_isSharedCheck_4918_ = !lean_is_exclusive(v___x_4882_);
if (v_isSharedCheck_4918_ == 0)
{
v___x_4913_ = v___x_4882_;
v_isShared_4914_ = v_isSharedCheck_4918_;
goto v_resetjp_4912_;
}
else
{
lean_inc(v_a_4911_);
lean_dec(v___x_4882_);
v___x_4913_ = lean_box(0);
v_isShared_4914_ = v_isSharedCheck_4918_;
goto v_resetjp_4912_;
}
v_resetjp_4912_:
{
lean_object* v___x_4916_; 
if (v_isShared_4914_ == 0)
{
v___x_4916_ = v___x_4913_;
goto v_reusejp_4915_;
}
else
{
lean_object* v_reuseFailAlloc_4917_; 
v_reuseFailAlloc_4917_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4917_, 0, v_a_4911_);
v___x_4916_ = v_reuseFailAlloc_4917_;
goto v_reusejp_4915_;
}
v_reusejp_4915_:
{
return v___x_4916_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_marked___boxed(lean_object* v_s_4919_, lean_object* v_a_4920_){
_start:
{
lean_object* v_res_4921_; 
v_res_4921_ = l_Lake_Usage_SharedStore_marked(v_s_4919_);
return v_res_4921_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_backend___lam__0(lean_object* v_s_4923_, lean_object* v_url_4924_, lean_object* v___x_4925_, lean_object* v___x_4926_, lean_object* v___y_4927_){
_start:
{
lean_object* v___x_4929_; 
lean_inc_ref(v_url_4924_);
v___x_4929_ = l_Lake_CacheService_putRemoteObjectIf(v_s_4923_, v_url_4924_, v___x_4925_, v___x_4926_, v___y_4927_);
if (lean_obj_tag(v___x_4929_) == 0)
{
lean_object* v_a_4930_; lean_object* v_a_4931_; lean_object* v___x_4933_; uint8_t v_isShared_4934_; uint8_t v_isSharedCheck_4956_; 
v_a_4930_ = lean_ctor_get(v___x_4929_, 0);
v_a_4931_ = lean_ctor_get(v___x_4929_, 1);
v_isSharedCheck_4956_ = !lean_is_exclusive(v___x_4929_);
if (v_isSharedCheck_4956_ == 0)
{
v___x_4933_ = v___x_4929_;
v_isShared_4934_ = v_isSharedCheck_4956_;
goto v_resetjp_4932_;
}
else
{
lean_inc(v_a_4931_);
lean_inc(v_a_4930_);
lean_dec(v___x_4929_);
v___x_4933_ = lean_box(0);
v_isShared_4934_ = v_isSharedCheck_4956_;
goto v_resetjp_4932_;
}
v_resetjp_4932_:
{
lean_object* v_code_4940_; lean_object* v___x_4941_; uint8_t v___x_4942_; 
v_code_4940_ = lean_ctor_get(v_a_4930_, 0);
lean_inc(v_code_4940_);
lean_dec(v_a_4930_);
v___x_4941_ = lean_unsigned_to_nat(200u);
v___x_4942_ = lean_nat_dec_eq(v_code_4940_, v___x_4941_);
if (v___x_4942_ == 0)
{
lean_object* v___x_4943_; uint8_t v___x_4944_; 
v___x_4943_ = lean_unsigned_to_nat(201u);
v___x_4944_ = lean_nat_dec_eq(v_code_4940_, v___x_4943_);
if (v___x_4944_ == 0)
{
lean_object* v___x_4945_; uint8_t v___x_4946_; 
v___x_4945_ = lean_unsigned_to_nat(412u);
v___x_4946_ = lean_nat_dec_eq(v_code_4940_, v___x_4945_);
if (v___x_4946_ == 0)
{
lean_object* v___x_4947_; lean_object* v___x_4948_; lean_object* v___x_4949_; lean_object* v___x_4950_; uint8_t v___x_4951_; lean_object* v___x_4952_; lean_object* v___x_4953_; lean_object* v___x_4954_; lean_object* v___x_4955_; 
lean_del_object(v___x_4933_);
v___x_4947_ = ((lean_object*)(l_Lake_Usage_SharedStore_backend___lam__0___closed__0));
v___x_4948_ = lean_string_append(v_url_4924_, v___x_4947_);
v___x_4949_ = l_Nat_reprFast(v_code_4940_);
v___x_4950_ = lean_string_append(v___x_4948_, v___x_4949_);
lean_dec_ref(v___x_4949_);
v___x_4951_ = 3;
v___x_4952_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4952_, 0, v___x_4950_);
lean_ctor_set_uint8(v___x_4952_, sizeof(void*)*1, v___x_4951_);
v___x_4953_ = lean_array_get_size(v_a_4931_);
v___x_4954_ = lean_array_push(v_a_4931_, v___x_4952_);
v___x_4955_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4955_, 0, v___x_4953_);
lean_ctor_set(v___x_4955_, 1, v___x_4954_);
return v___x_4955_;
}
else
{
lean_dec(v_code_4940_);
lean_dec_ref(v_url_4924_);
goto v___jp_4935_;
}
}
else
{
lean_dec(v_code_4940_);
lean_dec_ref(v_url_4924_);
goto v___jp_4935_;
}
}
else
{
lean_dec(v_code_4940_);
lean_dec_ref(v_url_4924_);
goto v___jp_4935_;
}
v___jp_4935_:
{
lean_object* v___x_4936_; lean_object* v___x_4938_; 
v___x_4936_ = lean_box(0);
if (v_isShared_4934_ == 0)
{
lean_ctor_set(v___x_4933_, 0, v___x_4936_);
v___x_4938_ = v___x_4933_;
goto v_reusejp_4937_;
}
else
{
lean_object* v_reuseFailAlloc_4939_; 
v_reuseFailAlloc_4939_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4939_, 0, v___x_4936_);
lean_ctor_set(v_reuseFailAlloc_4939_, 1, v_a_4931_);
v___x_4938_ = v_reuseFailAlloc_4939_;
goto v_reusejp_4937_;
}
v_reusejp_4937_:
{
return v___x_4938_;
}
}
}
}
else
{
lean_object* v_a_4957_; lean_object* v_a_4958_; lean_object* v___x_4960_; uint8_t v_isShared_4961_; uint8_t v_isSharedCheck_4965_; 
lean_dec_ref(v_url_4924_);
v_a_4957_ = lean_ctor_get(v___x_4929_, 0);
v_a_4958_ = lean_ctor_get(v___x_4929_, 1);
v_isSharedCheck_4965_ = !lean_is_exclusive(v___x_4929_);
if (v_isSharedCheck_4965_ == 0)
{
v___x_4960_ = v___x_4929_;
v_isShared_4961_ = v_isSharedCheck_4965_;
goto v_resetjp_4959_;
}
else
{
lean_inc(v_a_4958_);
lean_inc(v_a_4957_);
lean_dec(v___x_4929_);
v___x_4960_ = lean_box(0);
v_isShared_4961_ = v_isSharedCheck_4965_;
goto v_resetjp_4959_;
}
v_resetjp_4959_:
{
lean_object* v___x_4963_; 
if (v_isShared_4961_ == 0)
{
v___x_4963_ = v___x_4960_;
goto v_reusejp_4962_;
}
else
{
lean_object* v_reuseFailAlloc_4964_; 
v_reuseFailAlloc_4964_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4964_, 0, v_a_4957_);
lean_ctor_set(v_reuseFailAlloc_4964_, 1, v_a_4958_);
v___x_4963_ = v_reuseFailAlloc_4964_;
goto v_reusejp_4962_;
}
v_reusejp_4962_:
{
return v___x_4963_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_backend___lam__0___boxed(lean_object* v_s_4966_, lean_object* v_url_4967_, lean_object* v___x_4968_, lean_object* v___x_4969_, lean_object* v___y_4970_, lean_object* v___y_4971_){
_start:
{
lean_object* v_res_4972_; 
v_res_4972_ = l_Lake_Usage_SharedStore_backend___lam__0(v_s_4966_, v_url_4967_, v___x_4968_, v___x_4969_, v___y_4970_);
lean_dec_ref(v___x_4969_);
return v_res_4972_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_backend___lam__1(lean_object* v_s_4974_, lean_object* v_name_4975_, lean_object* v_m_4976_){
_start:
{
lean_object* v___x_4978_; lean_object* v___x_4979_; lean_object* v_url_4980_; lean_object* v___x_4981_; lean_object* v___x_4982_; lean_object* v___x_4983_; lean_object* v___f_4984_; lean_object* v___x_4985_; lean_object* v___x_4986_; 
v___x_4978_ = ((lean_object*)(l_Lake_Usage_collect___lam__3___closed__0));
v___x_4979_ = lean_string_append(v___x_4978_, v_name_4975_);
lean_inc_ref(v_s_4974_);
v_url_4980_ = l_Lake_CacheService_remoteUsageUrl(v_s_4974_, v___x_4979_);
lean_dec_ref(v___x_4979_);
v___x_4981_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_toJson(v_m_4976_);
v___x_4982_ = l_Lake_Usage_canonicalJson(v___x_4981_);
v___x_4983_ = ((lean_object*)(l_Lake_Usage_SharedStore_backend___lam__1___closed__0));
v___f_4984_ = lean_alloc_closure((void*)(l_Lake_Usage_SharedStore_backend___lam__0___boxed), 6, 4);
lean_closure_set(v___f_4984_, 0, v_s_4974_);
lean_closure_set(v___f_4984_, 1, v_url_4980_);
lean_closure_set(v___f_4984_, 2, v___x_4982_);
lean_closure_set(v___f_4984_, 3, v___x_4983_);
v___x_4985_ = l_Lake_Usage_tryLog___redArg(v___f_4984_);
v___x_4986_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4986_, 0, v___x_4985_);
return v___x_4986_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_backend___lam__1___boxed(lean_object* v_s_4987_, lean_object* v_name_4988_, lean_object* v_m_4989_, lean_object* v___y_4990_){
_start:
{
lean_object* v_res_4991_; 
v_res_4991_ = l_Lake_Usage_SharedStore_backend___lam__1(v_s_4987_, v_name_4988_, v_m_4989_);
lean_dec_ref(v_name_4988_);
return v_res_4991_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_backend___lam__2(lean_object* v_s_4992_, lean_object* v_url_4993_, lean_object* v___x_4994_, lean_object* v___y_4995_){
_start:
{
lean_object* v___x_4997_; 
lean_inc_ref(v_url_4993_);
v___x_4997_ = l_Lake_CacheService_deleteRemoteObjectIf(v_s_4992_, v_url_4993_, v___x_4994_, v___x_4994_, v___y_4995_);
if (lean_obj_tag(v___x_4997_) == 0)
{
lean_object* v_a_4998_; lean_object* v_a_4999_; lean_object* v___x_5001_; uint8_t v_isShared_5002_; uint8_t v_isSharedCheck_5024_; 
v_a_4998_ = lean_ctor_get(v___x_4997_, 0);
v_a_4999_ = lean_ctor_get(v___x_4997_, 1);
v_isSharedCheck_5024_ = !lean_is_exclusive(v___x_4997_);
if (v_isSharedCheck_5024_ == 0)
{
v___x_5001_ = v___x_4997_;
v_isShared_5002_ = v_isSharedCheck_5024_;
goto v_resetjp_5000_;
}
else
{
lean_inc(v_a_4999_);
lean_inc(v_a_4998_);
lean_dec(v___x_4997_);
v___x_5001_ = lean_box(0);
v_isShared_5002_ = v_isSharedCheck_5024_;
goto v_resetjp_5000_;
}
v_resetjp_5000_:
{
lean_object* v_code_5008_; lean_object* v___x_5009_; uint8_t v___x_5010_; 
v_code_5008_ = lean_ctor_get(v_a_4998_, 0);
lean_inc(v_code_5008_);
lean_dec(v_a_4998_);
v___x_5009_ = lean_unsigned_to_nat(200u);
v___x_5010_ = lean_nat_dec_eq(v_code_5008_, v___x_5009_);
if (v___x_5010_ == 0)
{
lean_object* v___x_5011_; uint8_t v___x_5012_; 
v___x_5011_ = lean_unsigned_to_nat(204u);
v___x_5012_ = lean_nat_dec_eq(v_code_5008_, v___x_5011_);
if (v___x_5012_ == 0)
{
lean_object* v___x_5013_; uint8_t v___x_5014_; 
v___x_5013_ = lean_unsigned_to_nat(404u);
v___x_5014_ = lean_nat_dec_eq(v_code_5008_, v___x_5013_);
if (v___x_5014_ == 0)
{
lean_object* v___x_5015_; lean_object* v___x_5016_; lean_object* v___x_5017_; lean_object* v___x_5018_; uint8_t v___x_5019_; lean_object* v___x_5020_; lean_object* v___x_5021_; lean_object* v___x_5022_; lean_object* v___x_5023_; 
lean_del_object(v___x_5001_);
v___x_5015_ = ((lean_object*)(l_Lake_Usage_SharedStore_backend___lam__0___closed__0));
v___x_5016_ = lean_string_append(v_url_4993_, v___x_5015_);
v___x_5017_ = l_Nat_reprFast(v_code_5008_);
v___x_5018_ = lean_string_append(v___x_5016_, v___x_5017_);
lean_dec_ref(v___x_5017_);
v___x_5019_ = 3;
v___x_5020_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_5020_, 0, v___x_5018_);
lean_ctor_set_uint8(v___x_5020_, sizeof(void*)*1, v___x_5019_);
v___x_5021_ = lean_array_get_size(v_a_4999_);
v___x_5022_ = lean_array_push(v_a_4999_, v___x_5020_);
v___x_5023_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5023_, 0, v___x_5021_);
lean_ctor_set(v___x_5023_, 1, v___x_5022_);
return v___x_5023_;
}
else
{
lean_dec(v_code_5008_);
lean_dec_ref(v_url_4993_);
goto v___jp_5003_;
}
}
else
{
lean_dec(v_code_5008_);
lean_dec_ref(v_url_4993_);
goto v___jp_5003_;
}
}
else
{
lean_dec(v_code_5008_);
lean_dec_ref(v_url_4993_);
goto v___jp_5003_;
}
v___jp_5003_:
{
lean_object* v___x_5004_; lean_object* v___x_5006_; 
v___x_5004_ = lean_box(0);
if (v_isShared_5002_ == 0)
{
lean_ctor_set(v___x_5001_, 0, v___x_5004_);
v___x_5006_ = v___x_5001_;
goto v_reusejp_5005_;
}
else
{
lean_object* v_reuseFailAlloc_5007_; 
v_reuseFailAlloc_5007_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5007_, 0, v___x_5004_);
lean_ctor_set(v_reuseFailAlloc_5007_, 1, v_a_4999_);
v___x_5006_ = v_reuseFailAlloc_5007_;
goto v_reusejp_5005_;
}
v_reusejp_5005_:
{
return v___x_5006_;
}
}
}
}
else
{
lean_object* v_a_5025_; lean_object* v_a_5026_; lean_object* v___x_5028_; uint8_t v_isShared_5029_; uint8_t v_isSharedCheck_5033_; 
lean_dec_ref(v_url_4993_);
v_a_5025_ = lean_ctor_get(v___x_4997_, 0);
v_a_5026_ = lean_ctor_get(v___x_4997_, 1);
v_isSharedCheck_5033_ = !lean_is_exclusive(v___x_4997_);
if (v_isSharedCheck_5033_ == 0)
{
v___x_5028_ = v___x_4997_;
v_isShared_5029_ = v_isSharedCheck_5033_;
goto v_resetjp_5027_;
}
else
{
lean_inc(v_a_5026_);
lean_inc(v_a_5025_);
lean_dec(v___x_4997_);
v___x_5028_ = lean_box(0);
v_isShared_5029_ = v_isSharedCheck_5033_;
goto v_resetjp_5027_;
}
v_resetjp_5027_:
{
lean_object* v___x_5031_; 
if (v_isShared_5029_ == 0)
{
v___x_5031_ = v___x_5028_;
goto v_reusejp_5030_;
}
else
{
lean_object* v_reuseFailAlloc_5032_; 
v_reuseFailAlloc_5032_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5032_, 0, v_a_5025_);
lean_ctor_set(v_reuseFailAlloc_5032_, 1, v_a_5026_);
v___x_5031_ = v_reuseFailAlloc_5032_;
goto v_reusejp_5030_;
}
v_reusejp_5030_:
{
return v___x_5031_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_backend___lam__2___boxed(lean_object* v_s_5034_, lean_object* v_url_5035_, lean_object* v___x_5036_, lean_object* v___y_5037_, lean_object* v___y_5038_){
_start:
{
lean_object* v_res_5039_; 
v_res_5039_ = l_Lake_Usage_SharedStore_backend___lam__2(v_s_5034_, v_url_5035_, v___x_5036_, v___y_5037_);
lean_dec(v___x_5036_);
return v_res_5039_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_backend___lam__3(lean_object* v_s_5040_, lean_object* v_name_5041_){
_start:
{
lean_object* v___x_5043_; lean_object* v___x_5044_; lean_object* v_url_5045_; lean_object* v___x_5046_; lean_object* v___f_5047_; lean_object* v___x_5048_; lean_object* v___x_5049_; 
v___x_5043_ = ((lean_object*)(l_Lake_Usage_collect___lam__3___closed__0));
v___x_5044_ = lean_string_append(v___x_5043_, v_name_5041_);
lean_inc_ref(v_s_5040_);
v_url_5045_ = l_Lake_CacheService_remoteUsageUrl(v_s_5040_, v___x_5044_);
lean_dec_ref(v___x_5044_);
v___x_5046_ = lean_box(0);
v___f_5047_ = lean_alloc_closure((void*)(l_Lake_Usage_SharedStore_backend___lam__2___boxed), 5, 3);
lean_closure_set(v___f_5047_, 0, v_s_5040_);
lean_closure_set(v___f_5047_, 1, v_url_5045_);
lean_closure_set(v___f_5047_, 2, v___x_5046_);
v___x_5048_ = l_Lake_Usage_tryLog___redArg(v___f_5047_);
v___x_5049_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5049_, 0, v___x_5048_);
return v___x_5049_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_backend___lam__3___boxed(lean_object* v_s_5050_, lean_object* v_name_5051_, lean_object* v___y_5052_){
_start:
{
lean_object* v_res_5053_; 
v_res_5053_ = l_Lake_Usage_SharedStore_backend___lam__3(v_s_5050_, v_name_5051_);
lean_dec_ref(v_name_5051_);
return v_res_5053_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_backend___lam__4(lean_object* v_s_5054_, lean_object* v_url_5055_, lean_object* v___x_5056_, lean_object* v___x_5057_, lean_object* v___y_5058_){
_start:
{
lean_object* v___x_5060_; 
lean_inc_ref(v_url_5055_);
v___x_5060_ = l_Lake_CacheService_deleteRemoteObjectIf(v_s_5054_, v_url_5055_, v___x_5056_, v___x_5057_, v___y_5058_);
if (lean_obj_tag(v___x_5060_) == 0)
{
lean_object* v_a_5061_; lean_object* v_a_5062_; lean_object* v___x_5064_; uint8_t v_isShared_5065_; uint8_t v_isSharedCheck_5093_; 
v_a_5061_ = lean_ctor_get(v___x_5060_, 0);
v_a_5062_ = lean_ctor_get(v___x_5060_, 1);
v_isSharedCheck_5093_ = !lean_is_exclusive(v___x_5060_);
if (v_isSharedCheck_5093_ == 0)
{
v___x_5064_ = v___x_5060_;
v_isShared_5065_ = v_isSharedCheck_5093_;
goto v_resetjp_5063_;
}
else
{
lean_inc(v_a_5062_);
lean_inc(v_a_5061_);
lean_dec(v___x_5060_);
v___x_5064_ = lean_box(0);
v_isShared_5065_ = v_isSharedCheck_5093_;
goto v_resetjp_5063_;
}
v_resetjp_5063_:
{
lean_object* v_code_5072_; lean_object* v___x_5073_; uint8_t v___x_5074_; 
v_code_5072_ = lean_ctor_get(v_a_5061_, 0);
lean_inc(v_code_5072_);
lean_dec(v_a_5061_);
v___x_5073_ = lean_unsigned_to_nat(200u);
v___x_5074_ = lean_nat_dec_eq(v_code_5072_, v___x_5073_);
if (v___x_5074_ == 0)
{
lean_object* v___x_5075_; uint8_t v___x_5076_; 
v___x_5075_ = lean_unsigned_to_nat(204u);
v___x_5076_ = lean_nat_dec_eq(v_code_5072_, v___x_5075_);
if (v___x_5076_ == 0)
{
lean_object* v___x_5080_; uint8_t v___x_5081_; 
lean_del_object(v___x_5064_);
v___x_5080_ = lean_unsigned_to_nat(412u);
v___x_5081_ = lean_nat_dec_eq(v_code_5072_, v___x_5080_);
if (v___x_5081_ == 0)
{
lean_object* v___x_5082_; uint8_t v___x_5083_; 
v___x_5082_ = lean_unsigned_to_nat(404u);
v___x_5083_ = lean_nat_dec_eq(v_code_5072_, v___x_5082_);
if (v___x_5083_ == 0)
{
lean_object* v___x_5084_; lean_object* v___x_5085_; lean_object* v___x_5086_; lean_object* v___x_5087_; uint8_t v___x_5088_; lean_object* v___x_5089_; lean_object* v___x_5090_; lean_object* v___x_5091_; lean_object* v___x_5092_; 
v___x_5084_ = ((lean_object*)(l_Lake_Usage_SharedStore_backend___lam__0___closed__0));
v___x_5085_ = lean_string_append(v_url_5055_, v___x_5084_);
v___x_5086_ = l_Nat_reprFast(v_code_5072_);
v___x_5087_ = lean_string_append(v___x_5085_, v___x_5086_);
lean_dec_ref(v___x_5086_);
v___x_5088_ = 3;
v___x_5089_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_5089_, 0, v___x_5087_);
lean_ctor_set_uint8(v___x_5089_, sizeof(void*)*1, v___x_5088_);
v___x_5090_ = lean_array_get_size(v_a_5062_);
v___x_5091_ = lean_array_push(v_a_5062_, v___x_5089_);
v___x_5092_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5092_, 0, v___x_5090_);
lean_ctor_set(v___x_5092_, 1, v___x_5091_);
return v___x_5092_;
}
else
{
lean_dec(v_code_5072_);
lean_dec_ref(v_url_5055_);
goto v___jp_5077_;
}
}
else
{
lean_dec(v_code_5072_);
lean_dec_ref(v_url_5055_);
goto v___jp_5077_;
}
}
else
{
lean_dec(v_code_5072_);
lean_dec_ref(v_url_5055_);
goto v___jp_5066_;
}
v___jp_5077_:
{
lean_object* v___x_5078_; lean_object* v___x_5079_; 
v___x_5078_ = lean_box(v___x_5076_);
v___x_5079_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5079_, 0, v___x_5078_);
lean_ctor_set(v___x_5079_, 1, v_a_5062_);
return v___x_5079_;
}
}
else
{
lean_dec(v_code_5072_);
lean_dec_ref(v_url_5055_);
goto v___jp_5066_;
}
v___jp_5066_:
{
uint8_t v___x_5067_; lean_object* v___x_5068_; lean_object* v___x_5070_; 
v___x_5067_ = 1;
v___x_5068_ = lean_box(v___x_5067_);
if (v_isShared_5065_ == 0)
{
lean_ctor_set(v___x_5064_, 0, v___x_5068_);
v___x_5070_ = v___x_5064_;
goto v_reusejp_5069_;
}
else
{
lean_object* v_reuseFailAlloc_5071_; 
v_reuseFailAlloc_5071_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5071_, 0, v___x_5068_);
lean_ctor_set(v_reuseFailAlloc_5071_, 1, v_a_5062_);
v___x_5070_ = v_reuseFailAlloc_5071_;
goto v_reusejp_5069_;
}
v_reusejp_5069_:
{
return v___x_5070_;
}
}
}
}
else
{
lean_object* v_a_5094_; lean_object* v_a_5095_; lean_object* v___x_5097_; uint8_t v_isShared_5098_; uint8_t v_isSharedCheck_5102_; 
lean_dec_ref(v_url_5055_);
v_a_5094_ = lean_ctor_get(v___x_5060_, 0);
v_a_5095_ = lean_ctor_get(v___x_5060_, 1);
v_isSharedCheck_5102_ = !lean_is_exclusive(v___x_5060_);
if (v_isSharedCheck_5102_ == 0)
{
v___x_5097_ = v___x_5060_;
v_isShared_5098_ = v_isSharedCheck_5102_;
goto v_resetjp_5096_;
}
else
{
lean_inc(v_a_5095_);
lean_inc(v_a_5094_);
lean_dec(v___x_5060_);
v___x_5097_ = lean_box(0);
v_isShared_5098_ = v_isSharedCheck_5102_;
goto v_resetjp_5096_;
}
v_resetjp_5096_:
{
lean_object* v___x_5100_; 
if (v_isShared_5098_ == 0)
{
v___x_5100_ = v___x_5097_;
goto v_reusejp_5099_;
}
else
{
lean_object* v_reuseFailAlloc_5101_; 
v_reuseFailAlloc_5101_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5101_, 0, v_a_5094_);
lean_ctor_set(v_reuseFailAlloc_5101_, 1, v_a_5095_);
v___x_5100_ = v_reuseFailAlloc_5101_;
goto v_reusejp_5099_;
}
v_reusejp_5099_:
{
return v___x_5100_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_backend___lam__4___boxed(lean_object* v_s_5103_, lean_object* v_url_5104_, lean_object* v___x_5105_, lean_object* v___x_5106_, lean_object* v___y_5107_, lean_object* v___y_5108_){
_start:
{
lean_object* v_res_5109_; 
v_res_5109_ = l_Lake_Usage_SharedStore_backend___lam__4(v_s_5103_, v_url_5104_, v___x_5105_, v___x_5106_, v___y_5107_);
lean_dec(v___x_5106_);
lean_dec(v___x_5105_);
return v_res_5109_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_backend___lam__5(lean_object* v_s_5110_, lean_object* v_path_5111_, lean_object* v_listed_5112_){
_start:
{
lean_object* v_generation_5114_; lean_object* v_metageneration_5115_; lean_object* v_url_5116_; lean_object* v___x_5117_; lean_object* v___x_5118_; lean_object* v___f_5119_; lean_object* v___x_5120_; lean_object* v___x_5121_; 
v_generation_5114_ = lean_ctor_get(v_listed_5112_, 1);
v_metageneration_5115_ = lean_ctor_get(v_listed_5112_, 2);
lean_inc_ref(v_s_5110_);
v_url_5116_ = l_Lake_CacheService_remoteUsageUrl(v_s_5110_, v_path_5111_);
lean_inc_ref(v_generation_5114_);
v___x_5117_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5117_, 0, v_generation_5114_);
lean_inc_ref(v_metageneration_5115_);
v___x_5118_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5118_, 0, v_metageneration_5115_);
v___f_5119_ = lean_alloc_closure((void*)(l_Lake_Usage_SharedStore_backend___lam__4___boxed), 6, 4);
lean_closure_set(v___f_5119_, 0, v_s_5110_);
lean_closure_set(v___f_5119_, 1, v_url_5116_);
lean_closure_set(v___f_5119_, 2, v___x_5117_);
lean_closure_set(v___f_5119_, 3, v___x_5118_);
v___x_5120_ = l_Lake_Usage_tryLog___redArg(v___f_5119_);
v___x_5121_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5121_, 0, v___x_5120_);
return v___x_5121_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_backend___lam__5___boxed(lean_object* v_s_5122_, lean_object* v_path_5123_, lean_object* v_listed_5124_, lean_object* v___y_5125_){
_start:
{
lean_object* v_res_5126_; 
v_res_5126_ = l_Lake_Usage_SharedStore_backend___lam__5(v_s_5122_, v_path_5123_, v_listed_5124_);
lean_dec_ref(v_listed_5124_);
lean_dec_ref(v_path_5123_);
return v_res_5126_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_SharedStore_backend(lean_object* v_s_5127_){
_start:
{
lean_object* v___f_5128_; lean_object* v___f_5129_; lean_object* v___f_5130_; lean_object* v___x_5131_; lean_object* v___x_5132_; lean_object* v___x_5133_; 
lean_inc_ref_n(v_s_5127_, 4);
v___f_5128_ = lean_alloc_closure((void*)(l_Lake_Usage_SharedStore_backend___lam__1___boxed), 4, 1);
lean_closure_set(v___f_5128_, 0, v_s_5127_);
v___f_5129_ = lean_alloc_closure((void*)(l_Lake_Usage_SharedStore_backend___lam__3___boxed), 3, 1);
lean_closure_set(v___f_5129_, 0, v_s_5127_);
v___f_5130_ = lean_alloc_closure((void*)(l_Lake_Usage_SharedStore_backend___lam__5___boxed), 4, 1);
lean_closure_set(v___f_5130_, 0, v_s_5127_);
v___x_5131_ = lean_alloc_closure((void*)(l_Lake_Usage_SharedStore_list___boxed), 3, 1);
lean_closure_set(v___x_5131_, 0, v_s_5127_);
v___x_5132_ = lean_alloc_closure((void*)(l_Lake_Usage_SharedStore_getObject_x3f___boxed), 3, 1);
lean_closure_set(v___x_5132_, 0, v_s_5127_);
v___x_5133_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_5133_, 0, v___x_5131_);
lean_ctor_set(v___x_5133_, 1, v___x_5132_);
lean_ctor_set(v___x_5133_, 2, v___f_5128_);
lean_ctor_set(v___x_5133_, 3, v___f_5129_);
lean_ctor_set(v___x_5133_, 4, v___f_5130_);
return v___x_5133_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_listedOf(lean_object* v_name_5134_, lean_object* v_m_5135_){
_start:
{
lean_object* v_modified_5136_; uint64_t v_byteSize_5137_; uint64_t v_inode_5138_; lean_object* v_sec_5139_; uint32_t v_nsec_5140_; lean_object* v___x_5141_; lean_object* v___x_5142_; lean_object* v___x_5143_; lean_object* v___x_5144_; lean_object* v___x_5145_; lean_object* v___x_5146_; lean_object* v___x_5147_; lean_object* v___x_5148_; lean_object* v___x_5149_; lean_object* v___x_5150_; 
v_modified_5136_ = lean_ctor_get(v_m_5135_, 1);
v_byteSize_5137_ = lean_ctor_get_uint64(v_m_5135_, sizeof(void*)*3);
v_inode_5138_ = lean_ctor_get_uint64(v_m_5135_, sizeof(void*)*3 + 24);
v_sec_5139_ = lean_ctor_get(v_modified_5136_, 0);
v_nsec_5140_ = lean_ctor_get_uint32(v_modified_5136_, sizeof(void*)*1);
v___x_5141_ = lean_uint64_to_nat(v_inode_5138_);
v___x_5142_ = l_Nat_reprFast(v___x_5141_);
v___x_5143_ = l_Int_repr(v_sec_5139_);
v___x_5144_ = ((lean_object*)(l___private_Lake_Build_Usage_Gc_0__Lake_Usage_parseUtcTime_x3f___closed__17));
v___x_5145_ = lean_string_append(v___x_5143_, v___x_5144_);
v___x_5146_ = lean_uint32_to_nat(v_nsec_5140_);
v___x_5147_ = l_Nat_reprFast(v___x_5146_);
v___x_5148_ = lean_string_append(v___x_5145_, v___x_5147_);
lean_dec_ref(v___x_5147_);
v___x_5149_ = lean_uint64_to_nat(v_byteSize_5137_);
lean_inc(v_sec_5139_);
v___x_5150_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_5150_, 0, v_name_5134_);
lean_ctor_set(v___x_5150_, 1, v___x_5142_);
lean_ctor_set(v___x_5150_, 2, v___x_5148_);
lean_ctor_set(v___x_5150_, 3, v___x_5149_);
lean_ctor_set(v___x_5150_, 4, v_sec_5139_);
return v___x_5150_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_listedOf___boxed(lean_object* v_name_5151_, lean_object* v_m_5152_){
_start:
{
lean_object* v_res_5153_; 
v_res_5153_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_listedOf(v_name_5151_, v_m_5152_);
lean_dec_ref(v_m_5152_);
return v_res_5153_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_Usage_localBackend_spec__0___redArg(lean_object* v_s_5154_){
_start:
{
lean_object* v___x_5155_; lean_object* v___x_5156_; uint8_t v___x_5157_; 
v___x_5155_ = lean_string_utf8_byte_size(v_s_5154_);
v___x_5156_ = lean_unsigned_to_nat(4u);
v___x_5157_ = lean_nat_dec_le(v___x_5156_, v___x_5155_);
if (v___x_5157_ == 0)
{
lean_object* v___x_5158_; 
lean_dec_ref(v_s_5154_);
v___x_5158_ = lean_box(0);
return v___x_5158_;
}
else
{
lean_object* v___x_5159_; lean_object* v___x_5160_; uint8_t v___x_5161_; 
v___x_5159_ = ((lean_object*)(l_Lake_Usage_collect___lam__1___closed__0));
v___x_5160_ = lean_unsigned_to_nat(0u);
v___x_5161_ = lean_string_memcmp(v_s_5154_, v___x_5159_, v___x_5160_, v___x_5160_, v___x_5156_);
if (v___x_5161_ == 0)
{
lean_object* v___x_5162_; 
lean_dec_ref(v_s_5154_);
v___x_5162_ = lean_box(0);
return v___x_5162_;
}
else
{
lean_object* v___x_5163_; lean_object* v___x_5164_; lean_object* v___x_5165_; lean_object* v___x_5166_; 
lean_inc_ref(v_s_5154_);
v___x_5163_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_5163_, 0, v_s_5154_);
lean_ctor_set(v___x_5163_, 1, v___x_5160_);
lean_ctor_set(v___x_5163_, 2, v___x_5155_);
v___x_5164_ = l_String_Slice_pos_x21(v___x_5163_, v___x_5156_);
lean_dec_ref_known(v___x_5163_, 3);
v___x_5165_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_5165_, 0, v_s_5154_);
lean_ctor_set(v___x_5165_, 1, v___x_5164_);
lean_ctor_set(v___x_5165_, 2, v___x_5155_);
v___x_5166_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5166_, 0, v___x_5165_);
return v___x_5166_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_Usage_localBackend_spec__0(lean_object* v_s_5167_, lean_object* v_pat_5168_){
_start:
{
lean_object* v___x_5169_; 
v___x_5169_ = l_String_dropPrefix_x3f___at___00Lake_Usage_localBackend_spec__0___redArg(v_s_5167_);
return v___x_5169_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_Usage_localBackend_spec__0___boxed(lean_object* v_s_5170_, lean_object* v_pat_5171_){
_start:
{
lean_object* v_res_5172_; 
v_res_5172_ = l_String_dropPrefix_x3f___at___00Lake_Usage_localBackend_spec__0(v_s_5170_, v_pat_5171_);
lean_dec_ref(v_pat_5171_);
return v_res_5172_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_localBackend___lam__0(lean_object* v_root_5178_, lean_object* v_path_5179_, lean_object* v_listed_5180_){
_start:
{
uint8_t v___y_5183_; lean_object* v_file_5187_; lean_object* v_e_5189_; lean_object* v___x_5196_; lean_object* v___x_5197_; lean_object* v_tomb_5198_; lean_object* v___x_5199_; 
lean_inc_ref_n(v_path_5179_, 2);
lean_inc_ref_n(v_root_5178_, 2);
v_file_5187_ = l_System_FilePath_join(v_root_5178_, v_path_5179_);
v___x_5196_ = ((lean_object*)(l_Lake_Usage_localBackend___lam__0___closed__0));
v___x_5197_ = lean_string_append(v_path_5179_, v___x_5196_);
v_tomb_5198_ = l_System_FilePath_join(v_root_5178_, v___x_5197_);
v___x_5199_ = lean_io_rename(v_file_5187_, v_tomb_5198_);
if (lean_obj_tag(v___x_5199_) == 0)
{
lean_object* v___x_5200_; 
lean_dec_ref_known(v___x_5199_, 1);
v___x_5200_ = lean_io_metadata(v_tomb_5198_);
if (lean_obj_tag(v___x_5200_) == 0)
{
lean_object* v_a_5201_; lean_object* v___x_5203_; uint8_t v_isShared_5204_; uint8_t v_isSharedCheck_5247_; 
v_a_5201_ = lean_ctor_get(v___x_5200_, 0);
v_isSharedCheck_5247_ = !lean_is_exclusive(v___x_5200_);
if (v_isSharedCheck_5247_ == 0)
{
v___x_5203_ = v___x_5200_;
v_isShared_5204_ = v_isSharedCheck_5247_;
goto v_resetjp_5202_;
}
else
{
lean_inc(v_a_5201_);
lean_dec(v___x_5200_);
v___x_5203_ = lean_box(0);
v_isShared_5204_ = v_isSharedCheck_5247_;
goto v_resetjp_5202_;
}
v_resetjp_5202_:
{
uint8_t v___y_5206_; lean_object* v_name_5212_; lean_object* v_generation_5213_; lean_object* v_metageneration_5214_; lean_object* v___x_5215_; lean_object* v_generation_5216_; lean_object* v_metageneration_5217_; uint8_t v___x_5218_; 
v_name_5212_ = lean_ctor_get(v_listed_5180_, 0);
lean_inc_ref(v_name_5212_);
v_generation_5213_ = lean_ctor_get(v_listed_5180_, 1);
lean_inc_ref(v_generation_5213_);
v_metageneration_5214_ = lean_ctor_get(v_listed_5180_, 2);
lean_inc_ref(v_metageneration_5214_);
lean_dec_ref(v_listed_5180_);
v___x_5215_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_listedOf(v_name_5212_, v_a_5201_);
lean_dec(v_a_5201_);
v_generation_5216_ = lean_ctor_get(v___x_5215_, 1);
lean_inc_ref(v_generation_5216_);
v_metageneration_5217_ = lean_ctor_get(v___x_5215_, 2);
lean_inc_ref(v_metageneration_5217_);
lean_dec_ref(v___x_5215_);
v___x_5218_ = lean_string_dec_eq(v_generation_5216_, v_generation_5213_);
lean_dec_ref(v_generation_5213_);
lean_dec_ref(v_generation_5216_);
if (v___x_5218_ == 0)
{
lean_dec_ref(v_metageneration_5217_);
lean_dec_ref(v_metageneration_5214_);
lean_del_object(v___x_5203_);
lean_dec_ref(v_path_5179_);
lean_dec_ref(v_root_5178_);
v___y_5206_ = v___x_5218_;
goto v___jp_5205_;
}
else
{
uint8_t v___x_5225_; 
v___x_5225_ = lean_string_dec_eq(v_metageneration_5217_, v_metageneration_5214_);
lean_dec_ref(v_metageneration_5214_);
lean_dec_ref(v_metageneration_5217_);
if (v___x_5225_ == 0)
{
lean_del_object(v___x_5203_);
lean_dec_ref(v_path_5179_);
lean_dec_ref(v_root_5178_);
v___y_5206_ = v___x_5225_;
goto v___jp_5205_;
}
else
{
lean_object* v___x_5226_; 
lean_dec_ref(v_file_5187_);
v___x_5226_ = lean_io_remove_file(v_tomb_5198_);
if (lean_obj_tag(v___x_5226_) == 0)
{
lean_object* v___x_5227_; 
lean_dec_ref_known(v___x_5226_, 1);
lean_dec_ref(v_tomb_5198_);
v___x_5227_ = l_String_dropPrefix_x3f___at___00Lake_Usage_localBackend_spec__0___redArg(v_path_5179_);
if (lean_obj_tag(v___x_5227_) == 1)
{
lean_object* v_val_5228_; lean_object* v___x_5229_; lean_object* v___x_5230_; lean_object* v___x_5231_; lean_object* v___x_5232_; lean_object* v___x_5233_; 
v_val_5228_ = lean_ctor_get(v___x_5227_, 0);
lean_inc(v_val_5228_);
lean_dec_ref_known(v___x_5227_, 1);
v___x_5229_ = ((lean_object*)(l_Lake_Usage_localBackend___lam__0___closed__1));
v___x_5230_ = l_System_FilePath_join(v_root_5178_, v___x_5229_);
v___x_5231_ = l_String_Slice_toString(v_val_5228_);
lean_dec(v_val_5228_);
v___x_5232_ = l_System_FilePath_join(v___x_5230_, v___x_5231_);
v___x_5233_ = l_Lake_removeFileIfExists(v___x_5232_);
lean_dec_ref(v___x_5232_);
lean_dec_ref(v___x_5233_);
goto v___jp_5219_;
}
else
{
lean_dec(v___x_5227_);
lean_dec_ref(v_root_5178_);
goto v___jp_5219_;
}
}
else
{
lean_object* v_a_5234_; lean_object* v___x_5236_; uint8_t v_isShared_5237_; uint8_t v_isSharedCheck_5246_; 
lean_del_object(v___x_5203_);
lean_dec_ref(v_path_5179_);
lean_dec_ref(v_root_5178_);
v_a_5234_ = lean_ctor_get(v___x_5226_, 0);
v_isSharedCheck_5246_ = !lean_is_exclusive(v___x_5226_);
if (v_isSharedCheck_5246_ == 0)
{
v___x_5236_ = v___x_5226_;
v_isShared_5237_ = v_isSharedCheck_5246_;
goto v_resetjp_5235_;
}
else
{
lean_inc(v_a_5234_);
lean_dec(v___x_5226_);
v___x_5236_ = lean_box(0);
v_isShared_5237_ = v_isSharedCheck_5246_;
goto v_resetjp_5235_;
}
v_resetjp_5235_:
{
lean_object* v___x_5238_; lean_object* v___x_5239_; lean_object* v___x_5240_; lean_object* v___x_5241_; lean_object* v___x_5242_; lean_object* v___x_5244_; 
v___x_5238_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__8___closed__0));
v___x_5239_ = lean_string_append(v_tomb_5198_, v___x_5238_);
v___x_5240_ = lean_io_error_to_string(v_a_5234_);
v___x_5241_ = lean_string_append(v___x_5239_, v___x_5240_);
lean_dec_ref(v___x_5240_);
v___x_5242_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5242_, 0, v___x_5241_);
if (v_isShared_5237_ == 0)
{
lean_ctor_set_tag(v___x_5236_, 0);
lean_ctor_set(v___x_5236_, 0, v___x_5242_);
v___x_5244_ = v___x_5236_;
goto v_reusejp_5243_;
}
else
{
lean_object* v_reuseFailAlloc_5245_; 
v_reuseFailAlloc_5245_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5245_, 0, v___x_5242_);
v___x_5244_ = v_reuseFailAlloc_5245_;
goto v_reusejp_5243_;
}
v_reusejp_5243_:
{
return v___x_5244_;
}
}
}
}
}
v___jp_5205_:
{
uint8_t v___x_5207_; 
v___x_5207_ = l_System_FilePath_pathExists(v_file_5187_);
if (v___x_5207_ == 0)
{
lean_object* v___x_5208_; 
v___x_5208_ = lean_io_rename(v_tomb_5198_, v_file_5187_);
lean_dec_ref(v_tomb_5198_);
if (lean_obj_tag(v___x_5208_) == 0)
{
lean_dec_ref_known(v___x_5208_, 1);
lean_dec_ref(v_file_5187_);
v___y_5183_ = v___y_5206_;
goto v___jp_5182_;
}
else
{
lean_object* v_a_5209_; 
v_a_5209_ = lean_ctor_get(v___x_5208_, 0);
lean_inc(v_a_5209_);
lean_dec_ref_known(v___x_5208_, 1);
v_e_5189_ = v_a_5209_;
goto v___jp_5188_;
}
}
else
{
lean_object* v___x_5210_; 
v___x_5210_ = lean_io_remove_file(v_tomb_5198_);
lean_dec_ref(v_tomb_5198_);
if (lean_obj_tag(v___x_5210_) == 0)
{
lean_dec_ref_known(v___x_5210_, 1);
lean_dec_ref(v_file_5187_);
v___y_5183_ = v___y_5206_;
goto v___jp_5182_;
}
else
{
lean_object* v_a_5211_; 
v_a_5211_ = lean_ctor_get(v___x_5210_, 0);
lean_inc(v_a_5211_);
lean_dec_ref_known(v___x_5210_, 1);
v_e_5189_ = v_a_5211_;
goto v___jp_5188_;
}
}
}
v___jp_5219_:
{
lean_object* v___x_5220_; lean_object* v___x_5221_; lean_object* v___x_5223_; 
v___x_5220_ = lean_box(v___x_5218_);
v___x_5221_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5221_, 0, v___x_5220_);
if (v_isShared_5204_ == 0)
{
lean_ctor_set(v___x_5203_, 0, v___x_5221_);
v___x_5223_ = v___x_5203_;
goto v_reusejp_5222_;
}
else
{
lean_object* v_reuseFailAlloc_5224_; 
v_reuseFailAlloc_5224_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5224_, 0, v___x_5221_);
v___x_5223_ = v_reuseFailAlloc_5224_;
goto v_reusejp_5222_;
}
v_reusejp_5222_:
{
return v___x_5223_;
}
}
}
}
else
{
lean_object* v_a_5248_; lean_object* v___x_5250_; uint8_t v_isShared_5251_; uint8_t v_isSharedCheck_5260_; 
lean_dec_ref(v_file_5187_);
lean_dec_ref(v_listed_5180_);
lean_dec_ref(v_path_5179_);
lean_dec_ref(v_root_5178_);
v_a_5248_ = lean_ctor_get(v___x_5200_, 0);
v_isSharedCheck_5260_ = !lean_is_exclusive(v___x_5200_);
if (v_isSharedCheck_5260_ == 0)
{
v___x_5250_ = v___x_5200_;
v_isShared_5251_ = v_isSharedCheck_5260_;
goto v_resetjp_5249_;
}
else
{
lean_inc(v_a_5248_);
lean_dec(v___x_5200_);
v___x_5250_ = lean_box(0);
v_isShared_5251_ = v_isSharedCheck_5260_;
goto v_resetjp_5249_;
}
v_resetjp_5249_:
{
lean_object* v___x_5252_; lean_object* v___x_5253_; lean_object* v___x_5254_; lean_object* v___x_5255_; lean_object* v___x_5256_; lean_object* v___x_5258_; 
v___x_5252_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__8___closed__0));
v___x_5253_ = lean_string_append(v_tomb_5198_, v___x_5252_);
v___x_5254_ = lean_io_error_to_string(v_a_5248_);
v___x_5255_ = lean_string_append(v___x_5253_, v___x_5254_);
lean_dec_ref(v___x_5254_);
v___x_5256_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5256_, 0, v___x_5255_);
if (v_isShared_5251_ == 0)
{
lean_ctor_set_tag(v___x_5250_, 0);
lean_ctor_set(v___x_5250_, 0, v___x_5256_);
v___x_5258_ = v___x_5250_;
goto v_reusejp_5257_;
}
else
{
lean_object* v_reuseFailAlloc_5259_; 
v_reuseFailAlloc_5259_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5259_, 0, v___x_5256_);
v___x_5258_ = v_reuseFailAlloc_5259_;
goto v_reusejp_5257_;
}
v_reusejp_5257_:
{
return v___x_5258_;
}
}
}
}
else
{
lean_object* v_a_5261_; lean_object* v___x_5263_; uint8_t v_isShared_5264_; uint8_t v_isSharedCheck_5269_; 
lean_dec_ref(v_tomb_5198_);
lean_dec_ref(v_listed_5180_);
lean_dec_ref(v_path_5179_);
lean_dec_ref(v_root_5178_);
v_a_5261_ = lean_ctor_get(v___x_5199_, 0);
v_isSharedCheck_5269_ = !lean_is_exclusive(v___x_5199_);
if (v_isSharedCheck_5269_ == 0)
{
v___x_5263_ = v___x_5199_;
v_isShared_5264_ = v_isSharedCheck_5269_;
goto v_resetjp_5262_;
}
else
{
lean_inc(v_a_5261_);
lean_dec(v___x_5199_);
v___x_5263_ = lean_box(0);
v_isShared_5264_ = v_isSharedCheck_5269_;
goto v_resetjp_5262_;
}
v_resetjp_5262_:
{
if (lean_obj_tag(v_a_5261_) == 11)
{
lean_object* v___x_5265_; lean_object* v___x_5267_; 
lean_dec_ref_known(v_a_5261_, 2);
lean_dec_ref(v_file_5187_);
v___x_5265_ = ((lean_object*)(l_Lake_Usage_localBackend___lam__0___closed__2));
if (v_isShared_5264_ == 0)
{
lean_ctor_set_tag(v___x_5263_, 0);
lean_ctor_set(v___x_5263_, 0, v___x_5265_);
v___x_5267_ = v___x_5263_;
goto v_reusejp_5266_;
}
else
{
lean_object* v_reuseFailAlloc_5268_; 
v_reuseFailAlloc_5268_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5268_, 0, v___x_5265_);
v___x_5267_ = v_reuseFailAlloc_5268_;
goto v_reusejp_5266_;
}
v_reusejp_5266_:
{
return v___x_5267_;
}
}
else
{
lean_del_object(v___x_5263_);
v_e_5189_ = v_a_5261_;
goto v___jp_5188_;
}
}
}
v___jp_5182_:
{
lean_object* v___x_5184_; lean_object* v___x_5185_; lean_object* v___x_5186_; 
v___x_5184_ = lean_box(v___y_5183_);
v___x_5185_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5185_, 0, v___x_5184_);
v___x_5186_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5186_, 0, v___x_5185_);
return v___x_5186_;
}
v___jp_5188_:
{
lean_object* v___x_5190_; lean_object* v___x_5191_; lean_object* v___x_5192_; lean_object* v___x_5193_; lean_object* v___x_5194_; lean_object* v___x_5195_; 
v___x_5190_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__8___closed__0));
v___x_5191_ = lean_string_append(v_file_5187_, v___x_5190_);
v___x_5192_ = lean_io_error_to_string(v_e_5189_);
v___x_5193_ = lean_string_append(v___x_5191_, v___x_5192_);
lean_dec_ref(v___x_5192_);
v___x_5194_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5194_, 0, v___x_5193_);
v___x_5195_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5195_, 0, v___x_5194_);
return v___x_5195_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_localBackend___lam__0___boxed(lean_object* v_root_5270_, lean_object* v_path_5271_, lean_object* v_listed_5272_, lean_object* v___y_5273_){
_start:
{
lean_object* v_res_5274_; 
v_res_5274_ = l_Lake_Usage_localBackend___lam__0(v_root_5270_, v_path_5271_, v_listed_5272_);
return v_res_5274_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_localBackend___lam__1(lean_object* v_root_5277_, lean_object* v_name_5278_){
_start:
{
lean_object* v___x_5280_; lean_object* v___x_5281_; lean_object* v___x_5282_; lean_object* v___x_5283_; lean_object* v___x_5284_; lean_object* v___x_5285_; 
v___x_5280_ = ((lean_object*)(l_Lake_Usage_localBackend___lam__1___closed__0));
v___x_5281_ = l_System_FilePath_join(v_root_5277_, v___x_5280_);
v___x_5282_ = ((lean_object*)(l_Lake_Usage_localBackend___lam__1___closed__1));
v___x_5283_ = l_System_FilePath_join(v___x_5281_, v___x_5282_);
v___x_5284_ = l_System_FilePath_join(v___x_5283_, v_name_5278_);
v___x_5285_ = l_Lake_removeFileIfExists(v___x_5284_);
lean_dec_ref(v___x_5284_);
if (lean_obj_tag(v___x_5285_) == 0)
{
lean_object* v_a_5286_; lean_object* v___x_5288_; uint8_t v_isShared_5289_; uint8_t v_isSharedCheck_5294_; 
v_a_5286_ = lean_ctor_get(v___x_5285_, 0);
v_isSharedCheck_5294_ = !lean_is_exclusive(v___x_5285_);
if (v_isSharedCheck_5294_ == 0)
{
v___x_5288_ = v___x_5285_;
v_isShared_5289_ = v_isSharedCheck_5294_;
goto v_resetjp_5287_;
}
else
{
lean_inc(v_a_5286_);
lean_dec(v___x_5285_);
v___x_5288_ = lean_box(0);
v_isShared_5289_ = v_isSharedCheck_5294_;
goto v_resetjp_5287_;
}
v_resetjp_5287_:
{
lean_object* v___x_5290_; lean_object* v___x_5292_; 
v___x_5290_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5290_, 0, v_a_5286_);
if (v_isShared_5289_ == 0)
{
lean_ctor_set(v___x_5288_, 0, v___x_5290_);
v___x_5292_ = v___x_5288_;
goto v_reusejp_5291_;
}
else
{
lean_object* v_reuseFailAlloc_5293_; 
v_reuseFailAlloc_5293_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5293_, 0, v___x_5290_);
v___x_5292_ = v_reuseFailAlloc_5293_;
goto v_reusejp_5291_;
}
v_reusejp_5291_:
{
return v___x_5292_;
}
}
}
else
{
lean_object* v_a_5295_; lean_object* v___x_5297_; uint8_t v_isShared_5298_; uint8_t v_isSharedCheck_5304_; 
v_a_5295_ = lean_ctor_get(v___x_5285_, 0);
v_isSharedCheck_5304_ = !lean_is_exclusive(v___x_5285_);
if (v_isSharedCheck_5304_ == 0)
{
v___x_5297_ = v___x_5285_;
v_isShared_5298_ = v_isSharedCheck_5304_;
goto v_resetjp_5296_;
}
else
{
lean_inc(v_a_5295_);
lean_dec(v___x_5285_);
v___x_5297_ = lean_box(0);
v_isShared_5298_ = v_isSharedCheck_5304_;
goto v_resetjp_5296_;
}
v_resetjp_5296_:
{
lean_object* v___x_5299_; lean_object* v___x_5300_; lean_object* v___x_5302_; 
v___x_5299_ = lean_io_error_to_string(v_a_5295_);
v___x_5300_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5300_, 0, v___x_5299_);
if (v_isShared_5298_ == 0)
{
lean_ctor_set_tag(v___x_5297_, 0);
lean_ctor_set(v___x_5297_, 0, v___x_5300_);
v___x_5302_ = v___x_5297_;
goto v_reusejp_5301_;
}
else
{
lean_object* v_reuseFailAlloc_5303_; 
v_reuseFailAlloc_5303_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5303_, 0, v___x_5300_);
v___x_5302_ = v_reuseFailAlloc_5303_;
goto v_reusejp_5301_;
}
v_reusejp_5301_:
{
return v___x_5302_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_localBackend___lam__1___boxed(lean_object* v_root_5305_, lean_object* v_name_5306_, lean_object* v___y_5307_){
_start:
{
lean_object* v_res_5308_; 
v_res_5308_ = l_Lake_Usage_localBackend___lam__1(v_root_5305_, v_name_5306_);
return v_res_5308_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_localBackend___lam__2(lean_object* v_root_5311_, lean_object* v_name_5312_, lean_object* v_m_5313_){
_start:
{
lean_object* v___x_5315_; lean_object* v___x_5316_; lean_object* v___x_5317_; lean_object* v___x_5318_; lean_object* v_file_5319_; uint8_t v___x_5320_; 
v___x_5315_ = ((lean_object*)(l_Lake_Usage_localBackend___lam__1___closed__0));
v___x_5316_ = l_System_FilePath_join(v_root_5311_, v___x_5315_);
v___x_5317_ = ((lean_object*)(l_Lake_Usage_localBackend___lam__1___closed__1));
v___x_5318_ = l_System_FilePath_join(v___x_5316_, v___x_5317_);
v_file_5319_ = l_System_FilePath_join(v___x_5318_, v_name_5312_);
v___x_5320_ = l_System_FilePath_pathExists(v_file_5319_);
if (v___x_5320_ == 0)
{
lean_object* v___x_5321_; lean_object* v___x_5322_; lean_object* v___x_5323_; lean_object* v___x_5324_; 
v___x_5321_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_Mark_toJson(v_m_5313_);
v___x_5322_ = l_Lake_Usage_canonicalJson(v___x_5321_);
v___x_5323_ = lean_string_to_utf8(v___x_5322_);
v___x_5324_ = l_Lake_Usage_writeBinAtomic(v_file_5319_, v___x_5323_);
lean_dec_ref(v___x_5323_);
if (lean_obj_tag(v___x_5324_) == 0)
{
lean_object* v_a_5325_; lean_object* v___x_5327_; uint8_t v_isShared_5328_; uint8_t v_isSharedCheck_5333_; 
v_a_5325_ = lean_ctor_get(v___x_5324_, 0);
v_isSharedCheck_5333_ = !lean_is_exclusive(v___x_5324_);
if (v_isSharedCheck_5333_ == 0)
{
v___x_5327_ = v___x_5324_;
v_isShared_5328_ = v_isSharedCheck_5333_;
goto v_resetjp_5326_;
}
else
{
lean_inc(v_a_5325_);
lean_dec(v___x_5324_);
v___x_5327_ = lean_box(0);
v_isShared_5328_ = v_isSharedCheck_5333_;
goto v_resetjp_5326_;
}
v_resetjp_5326_:
{
lean_object* v___x_5329_; lean_object* v___x_5331_; 
v___x_5329_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5329_, 0, v_a_5325_);
if (v_isShared_5328_ == 0)
{
lean_ctor_set(v___x_5327_, 0, v___x_5329_);
v___x_5331_ = v___x_5327_;
goto v_reusejp_5330_;
}
else
{
lean_object* v_reuseFailAlloc_5332_; 
v_reuseFailAlloc_5332_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5332_, 0, v___x_5329_);
v___x_5331_ = v_reuseFailAlloc_5332_;
goto v_reusejp_5330_;
}
v_reusejp_5330_:
{
return v___x_5331_;
}
}
}
else
{
lean_object* v_a_5334_; lean_object* v___x_5336_; uint8_t v_isShared_5337_; uint8_t v_isSharedCheck_5343_; 
v_a_5334_ = lean_ctor_get(v___x_5324_, 0);
v_isSharedCheck_5343_ = !lean_is_exclusive(v___x_5324_);
if (v_isSharedCheck_5343_ == 0)
{
v___x_5336_ = v___x_5324_;
v_isShared_5337_ = v_isSharedCheck_5343_;
goto v_resetjp_5335_;
}
else
{
lean_inc(v_a_5334_);
lean_dec(v___x_5324_);
v___x_5336_ = lean_box(0);
v_isShared_5337_ = v_isSharedCheck_5343_;
goto v_resetjp_5335_;
}
v_resetjp_5335_:
{
lean_object* v___x_5338_; lean_object* v___x_5339_; lean_object* v___x_5341_; 
v___x_5338_ = lean_io_error_to_string(v_a_5334_);
v___x_5339_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5339_, 0, v___x_5338_);
if (v_isShared_5337_ == 0)
{
lean_ctor_set_tag(v___x_5336_, 0);
lean_ctor_set(v___x_5336_, 0, v___x_5339_);
v___x_5341_ = v___x_5336_;
goto v_reusejp_5340_;
}
else
{
lean_object* v_reuseFailAlloc_5342_; 
v_reuseFailAlloc_5342_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5342_, 0, v___x_5339_);
v___x_5341_ = v_reuseFailAlloc_5342_;
goto v_reusejp_5340_;
}
v_reusejp_5340_:
{
return v___x_5341_;
}
}
}
}
else
{
lean_object* v___x_5344_; lean_object* v___x_5345_; 
lean_dec_ref(v_file_5319_);
lean_dec_ref(v_m_5313_);
v___x_5344_ = ((lean_object*)(l_Lake_Usage_localBackend___lam__2___closed__0));
v___x_5345_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5345_, 0, v___x_5344_);
return v___x_5345_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_localBackend___lam__2___boxed(lean_object* v_root_5346_, lean_object* v_name_5347_, lean_object* v_m_5348_, lean_object* v___y_5349_){
_start:
{
lean_object* v_res_5350_; 
v_res_5350_ = l_Lake_Usage_localBackend___lam__2(v_root_5346_, v_name_5347_, v_m_5348_);
return v_res_5350_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_localBackend___lam__3(lean_object* v_root_5353_, lean_object* v_path_5354_){
_start:
{
lean_object* v___x_5356_; lean_object* v___x_5357_; 
v___x_5356_ = l_System_FilePath_join(v_root_5353_, v_path_5354_);
v___x_5357_ = l_IO_FS_readBinFile(v___x_5356_);
if (lean_obj_tag(v___x_5357_) == 0)
{
lean_object* v_a_5358_; lean_object* v___x_5360_; uint8_t v_isShared_5361_; uint8_t v_isSharedCheck_5367_; 
lean_dec_ref(v___x_5356_);
v_a_5358_ = lean_ctor_get(v___x_5357_, 0);
v_isSharedCheck_5367_ = !lean_is_exclusive(v___x_5357_);
if (v_isSharedCheck_5367_ == 0)
{
v___x_5360_ = v___x_5357_;
v_isShared_5361_ = v_isSharedCheck_5367_;
goto v_resetjp_5359_;
}
else
{
lean_inc(v_a_5358_);
lean_dec(v___x_5357_);
v___x_5360_ = lean_box(0);
v_isShared_5361_ = v_isSharedCheck_5367_;
goto v_resetjp_5359_;
}
v_resetjp_5359_:
{
lean_object* v___x_5362_; lean_object* v___x_5363_; lean_object* v___x_5365_; 
v___x_5362_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5362_, 0, v_a_5358_);
v___x_5363_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5363_, 0, v___x_5362_);
if (v_isShared_5361_ == 0)
{
lean_ctor_set(v___x_5360_, 0, v___x_5363_);
v___x_5365_ = v___x_5360_;
goto v_reusejp_5364_;
}
else
{
lean_object* v_reuseFailAlloc_5366_; 
v_reuseFailAlloc_5366_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5366_, 0, v___x_5363_);
v___x_5365_ = v_reuseFailAlloc_5366_;
goto v_reusejp_5364_;
}
v_reusejp_5364_:
{
return v___x_5365_;
}
}
}
else
{
lean_object* v_a_5368_; lean_object* v___x_5370_; uint8_t v_isShared_5371_; uint8_t v_isSharedCheck_5384_; 
v_a_5368_ = lean_ctor_get(v___x_5357_, 0);
v_isSharedCheck_5384_ = !lean_is_exclusive(v___x_5357_);
if (v_isSharedCheck_5384_ == 0)
{
v___x_5370_ = v___x_5357_;
v_isShared_5371_ = v_isSharedCheck_5384_;
goto v_resetjp_5369_;
}
else
{
lean_inc(v_a_5368_);
lean_dec(v___x_5357_);
v___x_5370_ = lean_box(0);
v_isShared_5371_ = v_isSharedCheck_5384_;
goto v_resetjp_5369_;
}
v_resetjp_5369_:
{
if (lean_obj_tag(v_a_5368_) == 11)
{
lean_object* v___x_5372_; lean_object* v___x_5374_; 
lean_dec_ref_known(v_a_5368_, 2);
lean_dec_ref(v___x_5356_);
v___x_5372_ = ((lean_object*)(l_Lake_Usage_localBackend___lam__3___closed__0));
if (v_isShared_5371_ == 0)
{
lean_ctor_set_tag(v___x_5370_, 0);
lean_ctor_set(v___x_5370_, 0, v___x_5372_);
v___x_5374_ = v___x_5370_;
goto v_reusejp_5373_;
}
else
{
lean_object* v_reuseFailAlloc_5375_; 
v_reuseFailAlloc_5375_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5375_, 0, v___x_5372_);
v___x_5374_ = v_reuseFailAlloc_5375_;
goto v_reusejp_5373_;
}
v_reusejp_5373_:
{
return v___x_5374_;
}
}
else
{
lean_object* v___x_5376_; lean_object* v___x_5377_; lean_object* v___x_5378_; lean_object* v___x_5379_; lean_object* v___x_5380_; lean_object* v___x_5382_; 
v___x_5376_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__8___closed__0));
v___x_5377_ = lean_string_append(v___x_5356_, v___x_5376_);
v___x_5378_ = lean_io_error_to_string(v_a_5368_);
v___x_5379_ = lean_string_append(v___x_5377_, v___x_5378_);
lean_dec_ref(v___x_5378_);
v___x_5380_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5380_, 0, v___x_5379_);
if (v_isShared_5371_ == 0)
{
lean_ctor_set_tag(v___x_5370_, 0);
lean_ctor_set(v___x_5370_, 0, v___x_5380_);
v___x_5382_ = v___x_5370_;
goto v_reusejp_5381_;
}
else
{
lean_object* v_reuseFailAlloc_5383_; 
v_reuseFailAlloc_5383_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5383_, 0, v___x_5380_);
v___x_5382_ = v_reuseFailAlloc_5383_;
goto v_reusejp_5381_;
}
v_reusejp_5381_:
{
return v___x_5382_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_localBackend___lam__3___boxed(lean_object* v_root_5385_, lean_object* v_path_5386_, lean_object* v___y_5387_){
_start:
{
lean_object* v_res_5388_; 
v_res_5388_ = l_Lake_Usage_localBackend___lam__3(v_root_5385_, v_path_5386_);
return v_res_5388_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_localBackend___lam__4(uint8_t v_val_5389_, lean_object* v_x_5390_){
_start:
{
lean_object* v___x_5392_; lean_object* v___x_5393_; 
v___x_5392_ = lean_box(v_val_5389_);
v___x_5393_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5393_, 0, v___x_5392_);
return v___x_5393_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_localBackend___lam__4___boxed(lean_object* v_val_5394_, lean_object* v_x_5395_, lean_object* v___y_5396_){
_start:
{
uint8_t v_val_7596__boxed_5397_; lean_object* v_res_5398_; 
v_val_7596__boxed_5397_ = lean_unbox(v_val_5394_);
v_res_5398_ = l_Lake_Usage_localBackend___lam__4(v_val_7596__boxed_5397_, v_x_5395_);
lean_dec_ref(v_x_5395_);
return v_res_5398_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_localBackend_spec__1(lean_object* v_base_5400_, lean_object* v_dir_5401_, lean_object* v_as_5402_, size_t v_sz_5403_, size_t v_i_5404_, lean_object* v_b_5405_){
_start:
{
lean_object* v_a_5408_; uint8_t v___x_5412_; 
v___x_5412_ = lean_usize_dec_lt(v_i_5404_, v_sz_5403_);
if (v___x_5412_ == 0)
{
lean_object* v___x_5413_; 
lean_dec_ref(v_base_5400_);
v___x_5413_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5413_, 0, v_b_5405_);
return v___x_5413_;
}
else
{
lean_object* v_snd_5414_; lean_object* v___x_5416_; uint8_t v_isShared_5417_; uint8_t v_isSharedCheck_5470_; 
v_snd_5414_ = lean_ctor_get(v_b_5405_, 1);
v_isSharedCheck_5470_ = !lean_is_exclusive(v_b_5405_);
if (v_isSharedCheck_5470_ == 0)
{
lean_object* v_unused_5471_; 
v_unused_5471_ = lean_ctor_get(v_b_5405_, 0);
lean_dec(v_unused_5471_);
v___x_5416_ = v_b_5405_;
v_isShared_5417_ = v_isSharedCheck_5470_;
goto v_resetjp_5415_;
}
else
{
lean_inc(v_snd_5414_);
lean_dec(v_b_5405_);
v___x_5416_ = lean_box(0);
v_isShared_5417_ = v_isSharedCheck_5470_;
goto v_resetjp_5415_;
}
v_resetjp_5415_:
{
lean_object* v___x_5418_; lean_object* v_a_5423_; lean_object* v___x_5424_; lean_object* v___x_5425_; lean_object* v___x_5426_; 
v___x_5418_ = lean_box(0);
v_a_5423_ = lean_array_uget_borrowed(v_as_5402_, v_i_5404_);
v___x_5424_ = ((lean_object*)(l___private_Lake_Build_Usage_Gc_0__Lake_Usage_stampOf___closed__0));
lean_inc_ref(v_base_5400_);
v___x_5425_ = lean_string_append(v_base_5400_, v___x_5424_);
lean_inc(v_a_5423_);
v___x_5426_ = l_String_dropPrefix_x3f___at___00Lake_Usage_SharedStore_list_spec__0___redArg(v___x_5425_, v_a_5423_);
lean_dec_ref(v___x_5425_);
if (lean_obj_tag(v___x_5426_) == 0)
{
lean_object* v___x_5427_; 
lean_del_object(v___x_5416_);
v___x_5427_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5427_, 0, v___x_5418_);
lean_ctor_set(v___x_5427_, 1, v_snd_5414_);
v_a_5408_ = v___x_5427_;
goto v___jp_5407_;
}
else
{
lean_object* v_val_5428_; lean_object* v___x_5430_; uint8_t v_isShared_5431_; uint8_t v_isSharedCheck_5469_; 
v_val_5428_ = lean_ctor_get(v___x_5426_, 0);
v_isSharedCheck_5469_ = !lean_is_exclusive(v___x_5426_);
if (v_isSharedCheck_5469_ == 0)
{
v___x_5430_ = v___x_5426_;
v_isShared_5431_ = v_isSharedCheck_5469_;
goto v_resetjp_5429_;
}
else
{
lean_inc(v_val_5428_);
lean_dec(v___x_5426_);
v___x_5430_ = lean_box(0);
v_isShared_5431_ = v_isSharedCheck_5469_;
goto v_resetjp_5429_;
}
v_resetjp_5429_:
{
lean_object* v___x_5432_; lean_object* v___x_5459_; 
v___x_5432_ = l_String_Slice_toString(v_val_5428_);
lean_dec(v_val_5428_);
lean_inc_ref(v___x_5432_);
v___x_5459_ = l_Lake_Sha256_ofHex_x3f(v___x_5432_);
if (lean_obj_tag(v___x_5459_) == 0)
{
lean_object* v___x_5460_; uint8_t v___x_5461_; 
v___x_5460_ = ((lean_object*)(l_Lake_Usage_collect___closed__5));
v___x_5461_ = lean_string_dec_eq(v_dir_5401_, v___x_5460_);
if (v___x_5461_ == 0)
{
lean_dec_ref(v___x_5432_);
lean_del_object(v___x_5430_);
goto v___jp_5419_;
}
else
{
lean_object* v___x_5462_; lean_object* v___x_5463_; uint8_t v___x_5464_; 
v___x_5462_ = lean_string_utf8_byte_size(v___x_5432_);
v___x_5463_ = lean_unsigned_to_nat(5u);
v___x_5464_ = lean_nat_dec_le(v___x_5463_, v___x_5462_);
if (v___x_5464_ == 0)
{
lean_dec_ref(v___x_5432_);
lean_del_object(v___x_5430_);
goto v___jp_5419_;
}
else
{
lean_object* v___x_5465_; lean_object* v___x_5466_; lean_object* v___x_5467_; uint8_t v___x_5468_; 
v___x_5465_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_localBackend_spec__1___closed__0));
v___x_5466_ = lean_unsigned_to_nat(0u);
v___x_5467_ = lean_nat_sub(v___x_5462_, v___x_5463_);
v___x_5468_ = lean_string_memcmp(v___x_5432_, v___x_5465_, v___x_5467_, v___x_5466_, v___x_5463_);
lean_dec(v___x_5467_);
if (v___x_5468_ == 0)
{
lean_dec_ref(v___x_5432_);
lean_del_object(v___x_5430_);
goto v___jp_5419_;
}
else
{
lean_del_object(v___x_5416_);
goto v___jp_5433_;
}
}
}
}
else
{
lean_dec_ref_known(v___x_5459_, 1);
lean_del_object(v___x_5416_);
goto v___jp_5433_;
}
v___jp_5433_:
{
lean_object* v___x_5434_; 
v___x_5434_ = lean_io_metadata(v_a_5423_);
if (lean_obj_tag(v___x_5434_) == 0)
{
lean_object* v_a_5435_; uint8_t v_type_5436_; 
lean_del_object(v___x_5430_);
v_a_5435_ = lean_ctor_get(v___x_5434_, 0);
lean_inc(v_a_5435_);
lean_dec_ref_known(v___x_5434_, 1);
v_type_5436_ = lean_ctor_get_uint8(v_a_5435_, sizeof(void*)*3 + 32);
if (v_type_5436_ == 1)
{
lean_object* v___x_5437_; lean_object* v___x_5438_; lean_object* v___x_5439_; 
v___x_5437_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_listedOf(v___x_5432_, v_a_5435_);
lean_dec(v_a_5435_);
v___x_5438_ = lean_array_push(v_snd_5414_, v___x_5437_);
v___x_5439_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5439_, 0, v___x_5418_);
lean_ctor_set(v___x_5439_, 1, v___x_5438_);
v_a_5408_ = v___x_5439_;
goto v___jp_5407_;
}
else
{
lean_object* v___x_5440_; 
lean_dec(v_a_5435_);
lean_dec_ref(v___x_5432_);
v___x_5440_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5440_, 0, v___x_5418_);
lean_ctor_set(v___x_5440_, 1, v_snd_5414_);
v_a_5408_ = v___x_5440_;
goto v___jp_5407_;
}
}
else
{
lean_object* v_a_5441_; lean_object* v___x_5443_; uint8_t v_isShared_5444_; uint8_t v_isSharedCheck_5458_; 
lean_dec_ref(v___x_5432_);
v_a_5441_ = lean_ctor_get(v___x_5434_, 0);
v_isSharedCheck_5458_ = !lean_is_exclusive(v___x_5434_);
if (v_isSharedCheck_5458_ == 0)
{
v___x_5443_ = v___x_5434_;
v_isShared_5444_ = v_isSharedCheck_5458_;
goto v_resetjp_5442_;
}
else
{
lean_inc(v_a_5441_);
lean_dec(v___x_5434_);
v___x_5443_ = lean_box(0);
v_isShared_5444_ = v_isSharedCheck_5458_;
goto v_resetjp_5442_;
}
v_resetjp_5442_:
{
if (lean_obj_tag(v_a_5441_) == 11)
{
lean_object* v___x_5445_; 
lean_dec_ref_known(v_a_5441_, 2);
lean_del_object(v___x_5443_);
lean_del_object(v___x_5430_);
v___x_5445_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5445_, 0, v___x_5418_);
lean_ctor_set(v___x_5445_, 1, v_snd_5414_);
v_a_5408_ = v___x_5445_;
goto v___jp_5407_;
}
else
{
lean_object* v___x_5446_; lean_object* v___x_5447_; lean_object* v___x_5448_; lean_object* v___x_5449_; lean_object* v___x_5450_; lean_object* v___x_5452_; 
lean_dec_ref(v_base_5400_);
v___x_5446_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__8___closed__0));
lean_inc(v_a_5423_);
v___x_5447_ = lean_string_append(v_a_5423_, v___x_5446_);
v___x_5448_ = lean_io_error_to_string(v_a_5441_);
v___x_5449_ = lean_string_append(v___x_5447_, v___x_5448_);
lean_dec_ref(v___x_5448_);
v___x_5450_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5450_, 0, v___x_5449_);
if (v_isShared_5431_ == 0)
{
lean_ctor_set(v___x_5430_, 0, v___x_5450_);
v___x_5452_ = v___x_5430_;
goto v_reusejp_5451_;
}
else
{
lean_object* v_reuseFailAlloc_5457_; 
v_reuseFailAlloc_5457_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5457_, 0, v___x_5450_);
v___x_5452_ = v_reuseFailAlloc_5457_;
goto v_reusejp_5451_;
}
v_reusejp_5451_:
{
lean_object* v___x_5453_; lean_object* v___x_5455_; 
v___x_5453_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5453_, 0, v___x_5452_);
lean_ctor_set(v___x_5453_, 1, v_snd_5414_);
if (v_isShared_5444_ == 0)
{
lean_ctor_set_tag(v___x_5443_, 0);
lean_ctor_set(v___x_5443_, 0, v___x_5453_);
v___x_5455_ = v___x_5443_;
goto v_reusejp_5454_;
}
else
{
lean_object* v_reuseFailAlloc_5456_; 
v_reuseFailAlloc_5456_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5456_, 0, v___x_5453_);
v___x_5455_ = v_reuseFailAlloc_5456_;
goto v_reusejp_5454_;
}
v_reusejp_5454_:
{
return v___x_5455_;
}
}
}
}
}
}
}
}
v___jp_5419_:
{
lean_object* v___x_5421_; 
if (v_isShared_5417_ == 0)
{
lean_ctor_set(v___x_5416_, 0, v___x_5418_);
v___x_5421_ = v___x_5416_;
goto v_reusejp_5420_;
}
else
{
lean_object* v_reuseFailAlloc_5422_; 
v_reuseFailAlloc_5422_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5422_, 0, v___x_5418_);
lean_ctor_set(v_reuseFailAlloc_5422_, 1, v_snd_5414_);
v___x_5421_ = v_reuseFailAlloc_5422_;
goto v_reusejp_5420_;
}
v_reusejp_5420_:
{
v_a_5408_ = v___x_5421_;
goto v___jp_5407_;
}
}
}
}
v___jp_5407_:
{
size_t v___x_5409_; size_t v___x_5410_; 
v___x_5409_ = ((size_t)1ULL);
v___x_5410_ = lean_usize_add(v_i_5404_, v___x_5409_);
v_i_5404_ = v___x_5410_;
v_b_5405_ = v_a_5408_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_localBackend_spec__1___boxed(lean_object* v_base_5472_, lean_object* v_dir_5473_, lean_object* v_as_5474_, lean_object* v_sz_5475_, lean_object* v_i_5476_, lean_object* v_b_5477_, lean_object* v___y_5478_){
_start:
{
size_t v_sz_boxed_5479_; size_t v_i_boxed_5480_; lean_object* v_res_5481_; 
v_sz_boxed_5479_ = lean_unbox_usize(v_sz_5475_);
lean_dec(v_sz_5475_);
v_i_boxed_5480_ = lean_unbox_usize(v_i_5476_);
lean_dec(v_i_5476_);
v_res_5481_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_localBackend_spec__1(v_base_5472_, v_dir_5473_, v_as_5474_, v_sz_boxed_5479_, v_i_boxed_5480_, v_b_5477_);
lean_dec_ref(v_as_5474_);
lean_dec_ref(v_dir_5473_);
return v_res_5481_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_localBackend___lam__5(lean_object* v_root_5487_, lean_object* v_dir_5488_){
_start:
{
lean_object* v_base_5490_; uint8_t v___x_5491_; 
lean_inc_ref(v_dir_5488_);
v_base_5490_ = l_System_FilePath_join(v_root_5487_, v_dir_5488_);
v___x_5491_ = l_System_FilePath_isDir(v_base_5490_);
if (v___x_5491_ == 0)
{
lean_object* v___x_5492_; lean_object* v___x_5493_; 
lean_dec_ref(v_base_5490_);
lean_dec_ref(v_dir_5488_);
v___x_5492_ = ((lean_object*)(l_Lake_Usage_localBackend___lam__5___closed__0));
v___x_5493_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5493_, 0, v___x_5492_);
return v___x_5493_;
}
else
{
lean_object* v___x_5494_; lean_object* v___f_5495_; lean_object* v___x_5496_; 
v___x_5494_ = lean_box(v___x_5491_);
v___f_5495_ = lean_alloc_closure((void*)(l_Lake_Usage_localBackend___lam__4___boxed), 3, 1);
lean_closure_set(v___f_5495_, 0, v___x_5494_);
lean_inc_ref(v_base_5490_);
v___x_5496_ = l_System_FilePath_walkDir(v_base_5490_, v___f_5495_);
if (lean_obj_tag(v___x_5496_) == 0)
{
lean_object* v_a_5497_; lean_object* v___x_5498_; size_t v_sz_5499_; size_t v___x_5500_; lean_object* v___x_5501_; 
v_a_5497_ = lean_ctor_get(v___x_5496_, 0);
lean_inc(v_a_5497_);
lean_dec_ref_known(v___x_5496_, 1);
v___x_5498_ = ((lean_object*)(l_Lake_Usage_localBackend___lam__5___closed__1));
v_sz_5499_ = lean_array_size(v_a_5497_);
v___x_5500_ = ((size_t)0ULL);
v___x_5501_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_localBackend_spec__1(v_base_5490_, v_dir_5488_, v_a_5497_, v_sz_5499_, v___x_5500_, v___x_5498_);
lean_dec(v_a_5497_);
lean_dec_ref(v_dir_5488_);
if (lean_obj_tag(v___x_5501_) == 0)
{
lean_object* v_a_5502_; lean_object* v___x_5504_; uint8_t v_isShared_5505_; uint8_t v_isSharedCheck_5516_; 
v_a_5502_ = lean_ctor_get(v___x_5501_, 0);
v_isSharedCheck_5516_ = !lean_is_exclusive(v___x_5501_);
if (v_isSharedCheck_5516_ == 0)
{
v___x_5504_ = v___x_5501_;
v_isShared_5505_ = v_isSharedCheck_5516_;
goto v_resetjp_5503_;
}
else
{
lean_inc(v_a_5502_);
lean_dec(v___x_5501_);
v___x_5504_ = lean_box(0);
v_isShared_5505_ = v_isSharedCheck_5516_;
goto v_resetjp_5503_;
}
v_resetjp_5503_:
{
lean_object* v_fst_5506_; 
v_fst_5506_ = lean_ctor_get(v_a_5502_, 0);
if (lean_obj_tag(v_fst_5506_) == 0)
{
lean_object* v_snd_5507_; lean_object* v___x_5508_; lean_object* v___x_5510_; 
v_snd_5507_ = lean_ctor_get(v_a_5502_, 1);
lean_inc(v_snd_5507_);
lean_dec(v_a_5502_);
v___x_5508_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5508_, 0, v_snd_5507_);
if (v_isShared_5505_ == 0)
{
lean_ctor_set(v___x_5504_, 0, v___x_5508_);
v___x_5510_ = v___x_5504_;
goto v_reusejp_5509_;
}
else
{
lean_object* v_reuseFailAlloc_5511_; 
v_reuseFailAlloc_5511_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5511_, 0, v___x_5508_);
v___x_5510_ = v_reuseFailAlloc_5511_;
goto v_reusejp_5509_;
}
v_reusejp_5509_:
{
return v___x_5510_;
}
}
else
{
lean_object* v_val_5512_; lean_object* v___x_5514_; 
lean_inc_ref(v_fst_5506_);
lean_dec(v_a_5502_);
v_val_5512_ = lean_ctor_get(v_fst_5506_, 0);
lean_inc(v_val_5512_);
lean_dec_ref_known(v_fst_5506_, 1);
if (v_isShared_5505_ == 0)
{
lean_ctor_set(v___x_5504_, 0, v_val_5512_);
v___x_5514_ = v___x_5504_;
goto v_reusejp_5513_;
}
else
{
lean_object* v_reuseFailAlloc_5515_; 
v_reuseFailAlloc_5515_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5515_, 0, v_val_5512_);
v___x_5514_ = v_reuseFailAlloc_5515_;
goto v_reusejp_5513_;
}
v_reusejp_5513_:
{
return v___x_5514_;
}
}
}
}
else
{
lean_object* v_a_5517_; lean_object* v___x_5519_; uint8_t v_isShared_5520_; uint8_t v_isSharedCheck_5524_; 
v_a_5517_ = lean_ctor_get(v___x_5501_, 0);
v_isSharedCheck_5524_ = !lean_is_exclusive(v___x_5501_);
if (v_isSharedCheck_5524_ == 0)
{
v___x_5519_ = v___x_5501_;
v_isShared_5520_ = v_isSharedCheck_5524_;
goto v_resetjp_5518_;
}
else
{
lean_inc(v_a_5517_);
lean_dec(v___x_5501_);
v___x_5519_ = lean_box(0);
v_isShared_5520_ = v_isSharedCheck_5524_;
goto v_resetjp_5518_;
}
v_resetjp_5518_:
{
lean_object* v___x_5522_; 
if (v_isShared_5520_ == 0)
{
v___x_5522_ = v___x_5519_;
goto v_reusejp_5521_;
}
else
{
lean_object* v_reuseFailAlloc_5523_; 
v_reuseFailAlloc_5523_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5523_, 0, v_a_5517_);
v___x_5522_ = v_reuseFailAlloc_5523_;
goto v_reusejp_5521_;
}
v_reusejp_5521_:
{
return v___x_5522_;
}
}
}
}
else
{
lean_object* v_a_5525_; lean_object* v___x_5527_; uint8_t v_isShared_5528_; uint8_t v_isSharedCheck_5537_; 
lean_dec_ref(v_dir_5488_);
v_a_5525_ = lean_ctor_get(v___x_5496_, 0);
v_isSharedCheck_5537_ = !lean_is_exclusive(v___x_5496_);
if (v_isSharedCheck_5537_ == 0)
{
v___x_5527_ = v___x_5496_;
v_isShared_5528_ = v_isSharedCheck_5537_;
goto v_resetjp_5526_;
}
else
{
lean_inc(v_a_5525_);
lean_dec(v___x_5496_);
v___x_5527_ = lean_box(0);
v_isShared_5528_ = v_isSharedCheck_5537_;
goto v_resetjp_5526_;
}
v_resetjp_5526_:
{
lean_object* v___x_5529_; lean_object* v___x_5530_; lean_object* v___x_5531_; lean_object* v___x_5532_; lean_object* v___x_5533_; lean_object* v___x_5535_; 
v___x_5529_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__8___closed__0));
v___x_5530_ = lean_string_append(v_base_5490_, v___x_5529_);
v___x_5531_ = lean_io_error_to_string(v_a_5525_);
v___x_5532_ = lean_string_append(v___x_5530_, v___x_5531_);
lean_dec_ref(v___x_5531_);
v___x_5533_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5533_, 0, v___x_5532_);
if (v_isShared_5528_ == 0)
{
lean_ctor_set_tag(v___x_5527_, 0);
lean_ctor_set(v___x_5527_, 0, v___x_5533_);
v___x_5535_ = v___x_5527_;
goto v_reusejp_5534_;
}
else
{
lean_object* v_reuseFailAlloc_5536_; 
v_reuseFailAlloc_5536_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5536_, 0, v___x_5533_);
v___x_5535_ = v_reuseFailAlloc_5536_;
goto v_reusejp_5534_;
}
v_reusejp_5534_:
{
return v___x_5535_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_localBackend___lam__5___boxed(lean_object* v_root_5538_, lean_object* v_dir_5539_, lean_object* v___y_5540_){
_start:
{
lean_object* v_res_5541_; 
v_res_5541_ = l_Lake_Usage_localBackend___lam__5(v_root_5538_, v_dir_5539_);
return v_res_5541_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_localBackend(lean_object* v_root_5542_){
_start:
{
lean_object* v___f_5543_; lean_object* v___f_5544_; lean_object* v___f_5545_; lean_object* v___f_5546_; lean_object* v___f_5547_; lean_object* v___x_5548_; 
lean_inc_ref_n(v_root_5542_, 4);
v___f_5543_ = lean_alloc_closure((void*)(l_Lake_Usage_localBackend___lam__0___boxed), 4, 1);
lean_closure_set(v___f_5543_, 0, v_root_5542_);
v___f_5544_ = lean_alloc_closure((void*)(l_Lake_Usage_localBackend___lam__1___boxed), 3, 1);
lean_closure_set(v___f_5544_, 0, v_root_5542_);
v___f_5545_ = lean_alloc_closure((void*)(l_Lake_Usage_localBackend___lam__2___boxed), 4, 1);
lean_closure_set(v___f_5545_, 0, v_root_5542_);
v___f_5546_ = lean_alloc_closure((void*)(l_Lake_Usage_localBackend___lam__3___boxed), 3, 1);
lean_closure_set(v___f_5546_, 0, v_root_5542_);
v___f_5547_ = lean_alloc_closure((void*)(l_Lake_Usage_localBackend___lam__5___boxed), 3, 1);
lean_closure_set(v___f_5547_, 0, v_root_5542_);
v___x_5548_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_5548_, 0, v___f_5547_);
lean_ctor_set(v___x_5548_, 1, v___f_5546_);
lean_ctor_set(v___x_5548_, 2, v___f_5545_);
lean_ctor_set(v___x_5548_, 3, v___f_5544_);
lean_ctor_set(v___x_5548_, 4, v___f_5543_);
return v___x_5548_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_withCollectionLock___redArg(lean_object* v_root_5550_, uint8_t v_wait_5551_, lean_object* v_act_5552_){
_start:
{
lean_object* v___x_5554_; 
lean_inc_ref(v_root_5550_);
v___x_5554_ = l_IO_FS_createDirAll(v_root_5550_);
if (lean_obj_tag(v___x_5554_) == 0)
{
lean_object* v___x_5555_; lean_object* v___x_5556_; uint8_t v___x_5557_; lean_object* v___x_5558_; 
lean_dec_ref_known(v___x_5554_, 1);
v___x_5555_ = ((lean_object*)(l_Lake_Usage_withCollectionLock___redArg___closed__0));
v___x_5556_ = l_System_FilePath_join(v_root_5550_, v___x_5555_);
v___x_5557_ = 4;
v___x_5558_ = lean_io_prim_handle_mk(v___x_5556_, v___x_5557_);
lean_dec_ref(v___x_5556_);
if (lean_obj_tag(v___x_5558_) == 0)
{
lean_object* v_a_5559_; uint8_t v___x_5605_; lean_object* v___x_5606_; 
v_a_5559_ = lean_ctor_get(v___x_5558_, 0);
lean_inc(v_a_5559_);
lean_dec_ref_known(v___x_5558_, 1);
v___x_5605_ = 1;
v___x_5606_ = lean_io_prim_handle_try_lock(v_a_5559_, v___x_5605_);
if (lean_obj_tag(v___x_5606_) == 0)
{
lean_object* v_a_5607_; lean_object* v___x_5609_; uint8_t v_isShared_5610_; uint8_t v_isSharedCheck_5625_; 
v_a_5607_ = lean_ctor_get(v___x_5606_, 0);
v_isSharedCheck_5625_ = !lean_is_exclusive(v___x_5606_);
if (v_isSharedCheck_5625_ == 0)
{
v___x_5609_ = v___x_5606_;
v_isShared_5610_ = v_isSharedCheck_5625_;
goto v_resetjp_5608_;
}
else
{
lean_inc(v_a_5607_);
lean_dec(v___x_5606_);
v___x_5609_ = lean_box(0);
v_isShared_5610_ = v_isSharedCheck_5625_;
goto v_resetjp_5608_;
}
v_resetjp_5608_:
{
uint8_t v___x_5611_; 
v___x_5611_ = lean_unbox(v_a_5607_);
lean_dec(v_a_5607_);
if (v___x_5611_ == 0)
{
if (v_wait_5551_ == 0)
{
lean_object* v___x_5612_; lean_object* v___x_5614_; 
lean_dec(v_a_5559_);
lean_dec_ref(v_act_5552_);
v___x_5612_ = lean_box(0);
if (v_isShared_5610_ == 0)
{
lean_ctor_set(v___x_5609_, 0, v___x_5612_);
v___x_5614_ = v___x_5609_;
goto v_reusejp_5613_;
}
else
{
lean_object* v_reuseFailAlloc_5615_; 
v_reuseFailAlloc_5615_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5615_, 0, v___x_5612_);
v___x_5614_ = v_reuseFailAlloc_5615_;
goto v_reusejp_5613_;
}
v_reusejp_5613_:
{
return v___x_5614_;
}
}
else
{
lean_object* v___x_5616_; 
lean_del_object(v___x_5609_);
v___x_5616_ = lean_io_prim_handle_lock(v_a_5559_, v___x_5605_);
if (lean_obj_tag(v___x_5616_) == 0)
{
lean_dec_ref_known(v___x_5616_, 1);
goto v___jp_5560_;
}
else
{
lean_object* v_a_5617_; lean_object* v___x_5619_; uint8_t v_isShared_5620_; uint8_t v_isSharedCheck_5624_; 
lean_dec(v_a_5559_);
lean_dec_ref(v_act_5552_);
v_a_5617_ = lean_ctor_get(v___x_5616_, 0);
v_isSharedCheck_5624_ = !lean_is_exclusive(v___x_5616_);
if (v_isSharedCheck_5624_ == 0)
{
v___x_5619_ = v___x_5616_;
v_isShared_5620_ = v_isSharedCheck_5624_;
goto v_resetjp_5618_;
}
else
{
lean_inc(v_a_5617_);
lean_dec(v___x_5616_);
v___x_5619_ = lean_box(0);
v_isShared_5620_ = v_isSharedCheck_5624_;
goto v_resetjp_5618_;
}
v_resetjp_5618_:
{
lean_object* v___x_5622_; 
if (v_isShared_5620_ == 0)
{
v___x_5622_ = v___x_5619_;
goto v_reusejp_5621_;
}
else
{
lean_object* v_reuseFailAlloc_5623_; 
v_reuseFailAlloc_5623_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5623_, 0, v_a_5617_);
v___x_5622_ = v_reuseFailAlloc_5623_;
goto v_reusejp_5621_;
}
v_reusejp_5621_:
{
return v___x_5622_;
}
}
}
}
}
else
{
lean_del_object(v___x_5609_);
goto v___jp_5560_;
}
}
}
else
{
lean_object* v_a_5626_; lean_object* v___x_5628_; uint8_t v_isShared_5629_; uint8_t v_isSharedCheck_5633_; 
lean_dec(v_a_5559_);
lean_dec_ref(v_act_5552_);
v_a_5626_ = lean_ctor_get(v___x_5606_, 0);
v_isSharedCheck_5633_ = !lean_is_exclusive(v___x_5606_);
if (v_isSharedCheck_5633_ == 0)
{
v___x_5628_ = v___x_5606_;
v_isShared_5629_ = v_isSharedCheck_5633_;
goto v_resetjp_5627_;
}
else
{
lean_inc(v_a_5626_);
lean_dec(v___x_5606_);
v___x_5628_ = lean_box(0);
v_isShared_5629_ = v_isSharedCheck_5633_;
goto v_resetjp_5627_;
}
v_resetjp_5627_:
{
lean_object* v___x_5631_; 
if (v_isShared_5629_ == 0)
{
v___x_5631_ = v___x_5628_;
goto v_reusejp_5630_;
}
else
{
lean_object* v_reuseFailAlloc_5632_; 
v_reuseFailAlloc_5632_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5632_, 0, v_a_5626_);
v___x_5631_ = v_reuseFailAlloc_5632_;
goto v_reusejp_5630_;
}
v_reusejp_5630_:
{
return v___x_5631_;
}
}
}
v___jp_5560_:
{
lean_object* v___x_5561_; 
v___x_5561_ = lean_apply_1(v_act_5552_, lean_box(0));
if (lean_obj_tag(v___x_5561_) == 0)
{
lean_object* v_a_5562_; lean_object* v___x_5564_; uint8_t v_isShared_5565_; uint8_t v_isSharedCheck_5586_; 
v_a_5562_ = lean_ctor_get(v___x_5561_, 0);
v_isSharedCheck_5586_ = !lean_is_exclusive(v___x_5561_);
if (v_isSharedCheck_5586_ == 0)
{
v___x_5564_ = v___x_5561_;
v_isShared_5565_ = v_isSharedCheck_5586_;
goto v_resetjp_5563_;
}
else
{
lean_inc(v_a_5562_);
lean_dec(v___x_5561_);
v___x_5564_ = lean_box(0);
v_isShared_5565_ = v_isSharedCheck_5586_;
goto v_resetjp_5563_;
}
v_resetjp_5563_:
{
lean_object* v___x_5567_; 
if (v_isShared_5565_ == 0)
{
lean_ctor_set_tag(v___x_5564_, 1);
v___x_5567_ = v___x_5564_;
goto v_reusejp_5566_;
}
else
{
lean_object* v_reuseFailAlloc_5585_; 
v_reuseFailAlloc_5585_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5585_, 0, v_a_5562_);
v___x_5567_ = v_reuseFailAlloc_5585_;
goto v_reusejp_5566_;
}
v_reusejp_5566_:
{
lean_object* v___x_5568_; 
v___x_5568_ = lean_io_prim_handle_unlock(v_a_5559_);
lean_dec(v_a_5559_);
if (lean_obj_tag(v___x_5568_) == 0)
{
lean_object* v___x_5570_; uint8_t v_isShared_5571_; uint8_t v_isSharedCheck_5575_; 
v_isSharedCheck_5575_ = !lean_is_exclusive(v___x_5568_);
if (v_isSharedCheck_5575_ == 0)
{
lean_object* v_unused_5576_; 
v_unused_5576_ = lean_ctor_get(v___x_5568_, 0);
lean_dec(v_unused_5576_);
v___x_5570_ = v___x_5568_;
v_isShared_5571_ = v_isSharedCheck_5575_;
goto v_resetjp_5569_;
}
else
{
lean_dec(v___x_5568_);
v___x_5570_ = lean_box(0);
v_isShared_5571_ = v_isSharedCheck_5575_;
goto v_resetjp_5569_;
}
v_resetjp_5569_:
{
lean_object* v___x_5573_; 
if (v_isShared_5571_ == 0)
{
lean_ctor_set(v___x_5570_, 0, v___x_5567_);
v___x_5573_ = v___x_5570_;
goto v_reusejp_5572_;
}
else
{
lean_object* v_reuseFailAlloc_5574_; 
v_reuseFailAlloc_5574_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5574_, 0, v___x_5567_);
v___x_5573_ = v_reuseFailAlloc_5574_;
goto v_reusejp_5572_;
}
v_reusejp_5572_:
{
return v___x_5573_;
}
}
}
else
{
lean_object* v_a_5577_; lean_object* v___x_5579_; uint8_t v_isShared_5580_; uint8_t v_isSharedCheck_5584_; 
lean_dec_ref(v___x_5567_);
v_a_5577_ = lean_ctor_get(v___x_5568_, 0);
v_isSharedCheck_5584_ = !lean_is_exclusive(v___x_5568_);
if (v_isSharedCheck_5584_ == 0)
{
v___x_5579_ = v___x_5568_;
v_isShared_5580_ = v_isSharedCheck_5584_;
goto v_resetjp_5578_;
}
else
{
lean_inc(v_a_5577_);
lean_dec(v___x_5568_);
v___x_5579_ = lean_box(0);
v_isShared_5580_ = v_isSharedCheck_5584_;
goto v_resetjp_5578_;
}
v_resetjp_5578_:
{
lean_object* v___x_5582_; 
if (v_isShared_5580_ == 0)
{
v___x_5582_ = v___x_5579_;
goto v_reusejp_5581_;
}
else
{
lean_object* v_reuseFailAlloc_5583_; 
v_reuseFailAlloc_5583_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5583_, 0, v_a_5577_);
v___x_5582_ = v_reuseFailAlloc_5583_;
goto v_reusejp_5581_;
}
v_reusejp_5581_:
{
return v___x_5582_;
}
}
}
}
}
}
else
{
lean_object* v_a_5587_; lean_object* v___x_5588_; 
v_a_5587_ = lean_ctor_get(v___x_5561_, 0);
lean_inc(v_a_5587_);
lean_dec_ref_known(v___x_5561_, 1);
v___x_5588_ = lean_io_prim_handle_unlock(v_a_5559_);
lean_dec(v_a_5559_);
if (lean_obj_tag(v___x_5588_) == 0)
{
lean_object* v___x_5590_; uint8_t v_isShared_5591_; uint8_t v_isSharedCheck_5595_; 
v_isSharedCheck_5595_ = !lean_is_exclusive(v___x_5588_);
if (v_isSharedCheck_5595_ == 0)
{
lean_object* v_unused_5596_; 
v_unused_5596_ = lean_ctor_get(v___x_5588_, 0);
lean_dec(v_unused_5596_);
v___x_5590_ = v___x_5588_;
v_isShared_5591_ = v_isSharedCheck_5595_;
goto v_resetjp_5589_;
}
else
{
lean_dec(v___x_5588_);
v___x_5590_ = lean_box(0);
v_isShared_5591_ = v_isSharedCheck_5595_;
goto v_resetjp_5589_;
}
v_resetjp_5589_:
{
lean_object* v___x_5593_; 
if (v_isShared_5591_ == 0)
{
lean_ctor_set_tag(v___x_5590_, 1);
lean_ctor_set(v___x_5590_, 0, v_a_5587_);
v___x_5593_ = v___x_5590_;
goto v_reusejp_5592_;
}
else
{
lean_object* v_reuseFailAlloc_5594_; 
v_reuseFailAlloc_5594_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5594_, 0, v_a_5587_);
v___x_5593_ = v_reuseFailAlloc_5594_;
goto v_reusejp_5592_;
}
v_reusejp_5592_:
{
return v___x_5593_;
}
}
}
else
{
lean_object* v_a_5597_; lean_object* v___x_5599_; uint8_t v_isShared_5600_; uint8_t v_isSharedCheck_5604_; 
lean_dec(v_a_5587_);
v_a_5597_ = lean_ctor_get(v___x_5588_, 0);
v_isSharedCheck_5604_ = !lean_is_exclusive(v___x_5588_);
if (v_isSharedCheck_5604_ == 0)
{
v___x_5599_ = v___x_5588_;
v_isShared_5600_ = v_isSharedCheck_5604_;
goto v_resetjp_5598_;
}
else
{
lean_inc(v_a_5597_);
lean_dec(v___x_5588_);
v___x_5599_ = lean_box(0);
v_isShared_5600_ = v_isSharedCheck_5604_;
goto v_resetjp_5598_;
}
v_resetjp_5598_:
{
lean_object* v___x_5602_; 
if (v_isShared_5600_ == 0)
{
v___x_5602_ = v___x_5599_;
goto v_reusejp_5601_;
}
else
{
lean_object* v_reuseFailAlloc_5603_; 
v_reuseFailAlloc_5603_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5603_, 0, v_a_5597_);
v___x_5602_ = v_reuseFailAlloc_5603_;
goto v_reusejp_5601_;
}
v_reusejp_5601_:
{
return v___x_5602_;
}
}
}
}
}
}
else
{
lean_object* v_a_5634_; lean_object* v___x_5636_; uint8_t v_isShared_5637_; uint8_t v_isSharedCheck_5641_; 
lean_dec_ref(v_act_5552_);
v_a_5634_ = lean_ctor_get(v___x_5558_, 0);
v_isSharedCheck_5641_ = !lean_is_exclusive(v___x_5558_);
if (v_isSharedCheck_5641_ == 0)
{
v___x_5636_ = v___x_5558_;
v_isShared_5637_ = v_isSharedCheck_5641_;
goto v_resetjp_5635_;
}
else
{
lean_inc(v_a_5634_);
lean_dec(v___x_5558_);
v___x_5636_ = lean_box(0);
v_isShared_5637_ = v_isSharedCheck_5641_;
goto v_resetjp_5635_;
}
v_resetjp_5635_:
{
lean_object* v___x_5639_; 
if (v_isShared_5637_ == 0)
{
v___x_5639_ = v___x_5636_;
goto v_reusejp_5638_;
}
else
{
lean_object* v_reuseFailAlloc_5640_; 
v_reuseFailAlloc_5640_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5640_, 0, v_a_5634_);
v___x_5639_ = v_reuseFailAlloc_5640_;
goto v_reusejp_5638_;
}
v_reusejp_5638_:
{
return v___x_5639_;
}
}
}
}
else
{
lean_object* v_a_5642_; lean_object* v___x_5644_; uint8_t v_isShared_5645_; uint8_t v_isSharedCheck_5649_; 
lean_dec_ref(v_act_5552_);
lean_dec_ref(v_root_5550_);
v_a_5642_ = lean_ctor_get(v___x_5554_, 0);
v_isSharedCheck_5649_ = !lean_is_exclusive(v___x_5554_);
if (v_isSharedCheck_5649_ == 0)
{
v___x_5644_ = v___x_5554_;
v_isShared_5645_ = v_isSharedCheck_5649_;
goto v_resetjp_5643_;
}
else
{
lean_inc(v_a_5642_);
lean_dec(v___x_5554_);
v___x_5644_ = lean_box(0);
v_isShared_5645_ = v_isSharedCheck_5649_;
goto v_resetjp_5643_;
}
v_resetjp_5643_:
{
lean_object* v___x_5647_; 
if (v_isShared_5645_ == 0)
{
v___x_5647_ = v___x_5644_;
goto v_reusejp_5646_;
}
else
{
lean_object* v_reuseFailAlloc_5648_; 
v_reuseFailAlloc_5648_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5648_, 0, v_a_5642_);
v___x_5647_ = v_reuseFailAlloc_5648_;
goto v_reusejp_5646_;
}
v_reusejp_5646_:
{
return v___x_5647_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_withCollectionLock___redArg___boxed(lean_object* v_root_5650_, lean_object* v_wait_5651_, lean_object* v_act_5652_, lean_object* v_a_5653_){
_start:
{
uint8_t v_wait_boxed_5654_; lean_object* v_res_5655_; 
v_wait_boxed_5654_ = lean_unbox(v_wait_5651_);
v_res_5655_ = l_Lake_Usage_withCollectionLock___redArg(v_root_5650_, v_wait_boxed_5654_, v_act_5652_);
return v_res_5655_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_withCollectionLock(lean_object* v_00_u03b1_5656_, lean_object* v_root_5657_, uint8_t v_wait_5658_, lean_object* v_act_5659_){
_start:
{
lean_object* v___x_5661_; 
v___x_5661_ = l_Lake_Usage_withCollectionLock___redArg(v_root_5657_, v_wait_5658_, v_act_5659_);
return v___x_5661_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_withCollectionLock___boxed(lean_object* v_00_u03b1_5662_, lean_object* v_root_5663_, lean_object* v_wait_5664_, lean_object* v_act_5665_, lean_object* v_a_5666_){
_start:
{
uint8_t v_wait_boxed_5667_; lean_object* v_res_5668_; 
v_wait_boxed_5667_ = lean_unbox(v_wait_5664_);
v_res_5668_ = l_Lake_Usage_withCollectionLock(v_00_u03b1_5662_, v_root_5663_, v_wait_boxed_5667_, v_act_5665_);
return v_res_5668_;
}
}
static lean_object* _init_l_Lake_Usage_defaultUnreferencedFor___closed__0(void){
_start:
{
lean_object* v___x_5669_; lean_object* v___x_5670_; 
v___x_5669_ = lean_unsigned_to_nat(7u);
v___x_5670_ = lean_nat_to_int(v___x_5669_);
return v___x_5670_;
}
}
static lean_object* _init_l_Lake_Usage_defaultUnreferencedFor___closed__1(void){
_start:
{
lean_object* v___x_5671_; lean_object* v___x_5672_; lean_object* v___x_5673_; 
v___x_5671_ = lean_obj_once(&l_Lake_Usage_manifestLifetime___closed__1, &l_Lake_Usage_manifestLifetime___closed__1_once, _init_l_Lake_Usage_manifestLifetime___closed__1);
v___x_5672_ = lean_obj_once(&l_Lake_Usage_defaultUnreferencedFor___closed__0, &l_Lake_Usage_defaultUnreferencedFor___closed__0_once, _init_l_Lake_Usage_defaultUnreferencedFor___closed__0);
v___x_5673_ = lean_int_mul(v___x_5672_, v___x_5671_);
return v___x_5673_;
}
}
static lean_object* _init_l_Lake_Usage_defaultUnreferencedFor(void){
_start:
{
lean_object* v___x_5674_; 
v___x_5674_ = lean_obj_once(&l_Lake_Usage_defaultUnreferencedFor___closed__1, &l_Lake_Usage_defaultUnreferencedFor___closed__1_once, _init_l_Lake_Usage_defaultUnreferencedFor___closed__1);
return v___x_5674_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_failurePath(lean_object* v_root_5676_){
_start:
{
lean_object* v___x_5677_; lean_object* v___x_5678_; lean_object* v___x_5679_; lean_object* v___x_5680_; 
v___x_5677_ = ((lean_object*)(l_Lake_Usage_localBackend___lam__1___closed__0));
v___x_5678_ = l_System_FilePath_join(v_root_5676_, v___x_5677_);
v___x_5679_ = ((lean_object*)(l___private_Lake_Build_Usage_Gc_0__Lake_Usage_failurePath___closed__0));
v___x_5680_ = l_System_FilePath_join(v___x_5678_, v___x_5679_);
return v___x_5680_;
}
}
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_recoverTombs_spec__0___redArg(lean_object* v_s_5681_){
_start:
{
lean_object* v___x_5682_; lean_object* v___x_5683_; uint8_t v___x_5684_; 
v___x_5682_ = lean_string_utf8_byte_size(v_s_5681_);
v___x_5683_ = lean_unsigned_to_nat(8u);
v___x_5684_ = lean_nat_dec_le(v___x_5683_, v___x_5682_);
if (v___x_5684_ == 0)
{
lean_object* v___x_5685_; 
lean_dec_ref(v_s_5681_);
v___x_5685_ = lean_box(0);
return v___x_5685_;
}
else
{
lean_object* v___x_5686_; lean_object* v___x_5687_; lean_object* v___x_5688_; uint8_t v___x_5689_; 
v___x_5686_ = ((lean_object*)(l_Lake_Usage_localBackend___lam__0___closed__0));
v___x_5687_ = lean_unsigned_to_nat(0u);
v___x_5688_ = lean_nat_sub(v___x_5682_, v___x_5683_);
v___x_5689_ = lean_string_memcmp(v_s_5681_, v___x_5686_, v___x_5688_, v___x_5687_, v___x_5683_);
if (v___x_5689_ == 0)
{
lean_object* v___x_5690_; 
lean_dec(v___x_5688_);
lean_dec_ref(v_s_5681_);
v___x_5690_ = lean_box(0);
return v___x_5690_;
}
else
{
lean_object* v___x_5691_; lean_object* v___x_5692_; lean_object* v___x_5693_; lean_object* v___x_5694_; 
lean_inc_ref(v_s_5681_);
v___x_5691_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_5691_, 0, v_s_5681_);
lean_ctor_set(v___x_5691_, 1, v___x_5687_);
lean_ctor_set(v___x_5691_, 2, v___x_5682_);
v___x_5692_ = l_String_Slice_pos_x21(v___x_5691_, v___x_5688_);
lean_dec(v___x_5688_);
lean_dec_ref_known(v___x_5691_, 3);
v___x_5693_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_5693_, 0, v_s_5681_);
lean_ctor_set(v___x_5693_, 1, v___x_5687_);
lean_ctor_set(v___x_5693_, 2, v___x_5692_);
v___x_5694_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5694_, 0, v___x_5693_);
return v___x_5694_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_recoverTombs_spec__0(lean_object* v_s_5695_, lean_object* v_pat_5696_){
_start:
{
lean_object* v___x_5697_; 
v___x_5697_ = l_String_dropSuffix_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_recoverTombs_spec__0___redArg(v_s_5695_);
return v___x_5697_;
}
}
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_recoverTombs_spec__0___boxed(lean_object* v_s_5698_, lean_object* v_pat_5699_){
_start:
{
lean_object* v_res_5700_; 
v_res_5700_ = l_String_dropSuffix_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_recoverTombs_spec__0(v_s_5698_, v_pat_5699_);
lean_dec_ref(v_pat_5699_);
return v_res_5700_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_recoverTombs_spec__1(lean_object* v_cas_5701_, lean_object* v_as_5702_, size_t v_sz_5703_, size_t v_i_5704_, lean_object* v_b_5705_){
_start:
{
lean_object* v_a_5708_; uint8_t v___x_5712_; 
v___x_5712_ = lean_usize_dec_lt(v_i_5704_, v_sz_5703_);
if (v___x_5712_ == 0)
{
lean_object* v___x_5713_; 
lean_dec_ref(v_cas_5701_);
v___x_5713_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5713_, 0, v_b_5705_);
return v___x_5713_;
}
else
{
lean_object* v_a_5714_; lean_object* v_fileName_5715_; lean_object* v___x_5716_; lean_object* v___x_5717_; 
v_a_5714_ = lean_array_uget_borrowed(v_as_5702_, v_i_5704_);
v_fileName_5715_ = lean_ctor_get(v_a_5714_, 1);
v___x_5716_ = lean_box(0);
lean_inc_ref(v_fileName_5715_);
v___x_5717_ = l_String_dropSuffix_x3f___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_recoverTombs_spec__0___redArg(v_fileName_5715_);
if (lean_obj_tag(v___x_5717_) == 1)
{
lean_object* v_val_5718_; lean_object* v___x_5719_; lean_object* v___x_5720_; lean_object* v___x_5721_; lean_object* v___x_5722_; 
v_val_5718_ = lean_ctor_get(v___x_5717_, 0);
lean_inc(v_val_5718_);
lean_dec_ref_known(v___x_5717_, 1);
lean_inc(v_a_5714_);
v___x_5719_ = l_IO_FS_DirEntry_path(v_a_5714_);
v___x_5720_ = l_String_Slice_toString(v_val_5718_);
lean_dec(v_val_5718_);
lean_inc_ref(v_cas_5701_);
v___x_5721_ = l_System_FilePath_join(v_cas_5701_, v___x_5720_);
v___x_5722_ = lean_io_hard_link(v___x_5719_, v___x_5721_);
lean_dec_ref(v___x_5721_);
if (lean_obj_tag(v___x_5722_) == 0)
{
lean_object* v___x_5723_; 
lean_dec_ref_known(v___x_5722_, 1);
v___x_5723_ = lean_io_remove_file(v___x_5719_);
lean_dec_ref(v___x_5719_);
lean_dec_ref(v___x_5723_);
v_a_5708_ = v___x_5716_;
goto v___jp_5707_;
}
else
{
lean_object* v_a_5724_; 
v_a_5724_ = lean_ctor_get(v___x_5722_, 0);
lean_inc(v_a_5724_);
lean_dec_ref_known(v___x_5722_, 1);
if (lean_obj_tag(v_a_5724_) == 0)
{
lean_object* v___x_5725_; 
lean_dec_ref_known(v_a_5724_, 2);
v___x_5725_ = lean_io_remove_file(v___x_5719_);
lean_dec_ref(v___x_5719_);
lean_dec_ref(v___x_5725_);
v_a_5708_ = v___x_5716_;
goto v___jp_5707_;
}
else
{
lean_dec(v_a_5724_);
lean_dec_ref(v___x_5719_);
v_a_5708_ = v___x_5716_;
goto v___jp_5707_;
}
}
}
else
{
lean_dec(v___x_5717_);
v_a_5708_ = v___x_5716_;
goto v___jp_5707_;
}
}
v___jp_5707_:
{
size_t v___x_5709_; size_t v___x_5710_; 
v___x_5709_ = ((size_t)1ULL);
v___x_5710_ = lean_usize_add(v_i_5704_, v___x_5709_);
v_i_5704_ = v___x_5710_;
v_b_5705_ = v_a_5708_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_recoverTombs_spec__1___boxed(lean_object* v_cas_5726_, lean_object* v_as_5727_, lean_object* v_sz_5728_, lean_object* v_i_5729_, lean_object* v_b_5730_, lean_object* v___y_5731_){
_start:
{
size_t v_sz_boxed_5732_; size_t v_i_boxed_5733_; lean_object* v_res_5734_; 
v_sz_boxed_5732_ = lean_unbox_usize(v_sz_5728_);
lean_dec(v_sz_5728_);
v_i_boxed_5733_ = lean_unbox_usize(v_i_5729_);
lean_dec(v_i_5729_);
v_res_5734_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_recoverTombs_spec__1(v_cas_5726_, v_as_5727_, v_sz_boxed_5732_, v_i_boxed_5733_, v_b_5730_);
lean_dec_ref(v_as_5727_);
return v_res_5734_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_recoverTombs(lean_object* v_root_5735_){
_start:
{
lean_object* v___x_5737_; lean_object* v_cas_5738_; uint8_t v___x_5739_; 
v___x_5737_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___closed__0));
v_cas_5738_ = l_System_FilePath_join(v_root_5735_, v___x_5737_);
v___x_5739_ = l_System_FilePath_isDir(v_cas_5738_);
if (v___x_5739_ == 0)
{
lean_object* v___x_5740_; lean_object* v___x_5741_; 
lean_dec_ref(v_cas_5738_);
v___x_5740_ = lean_box(0);
v___x_5741_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5741_, 0, v___x_5740_);
return v___x_5741_;
}
else
{
lean_object* v___x_5742_; 
v___x_5742_ = lean_io_read_dir(v_cas_5738_);
if (lean_obj_tag(v___x_5742_) == 0)
{
lean_object* v_a_5743_; lean_object* v___x_5744_; size_t v_sz_5745_; size_t v___x_5746_; lean_object* v___x_5747_; 
v_a_5743_ = lean_ctor_get(v___x_5742_, 0);
lean_inc(v_a_5743_);
lean_dec_ref_known(v___x_5742_, 1);
v___x_5744_ = lean_box(0);
v_sz_5745_ = lean_array_size(v_a_5743_);
v___x_5746_ = ((size_t)0ULL);
v___x_5747_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_recoverTombs_spec__1(v_cas_5738_, v_a_5743_, v_sz_5745_, v___x_5746_, v___x_5744_);
lean_dec(v_a_5743_);
if (lean_obj_tag(v___x_5747_) == 0)
{
lean_object* v___x_5749_; uint8_t v_isShared_5750_; uint8_t v_isSharedCheck_5754_; 
v_isSharedCheck_5754_ = !lean_is_exclusive(v___x_5747_);
if (v_isSharedCheck_5754_ == 0)
{
lean_object* v_unused_5755_; 
v_unused_5755_ = lean_ctor_get(v___x_5747_, 0);
lean_dec(v_unused_5755_);
v___x_5749_ = v___x_5747_;
v_isShared_5750_ = v_isSharedCheck_5754_;
goto v_resetjp_5748_;
}
else
{
lean_dec(v___x_5747_);
v___x_5749_ = lean_box(0);
v_isShared_5750_ = v_isSharedCheck_5754_;
goto v_resetjp_5748_;
}
v_resetjp_5748_:
{
lean_object* v___x_5752_; 
if (v_isShared_5750_ == 0)
{
lean_ctor_set(v___x_5749_, 0, v___x_5744_);
v___x_5752_ = v___x_5749_;
goto v_reusejp_5751_;
}
else
{
lean_object* v_reuseFailAlloc_5753_; 
v_reuseFailAlloc_5753_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5753_, 0, v___x_5744_);
v___x_5752_ = v_reuseFailAlloc_5753_;
goto v_reusejp_5751_;
}
v_reusejp_5751_:
{
return v___x_5752_;
}
}
}
else
{
return v___x_5747_;
}
}
else
{
lean_object* v_a_5756_; lean_object* v___x_5758_; uint8_t v_isShared_5759_; uint8_t v_isSharedCheck_5763_; 
lean_dec_ref(v_cas_5738_);
v_a_5756_ = lean_ctor_get(v___x_5742_, 0);
v_isSharedCheck_5763_ = !lean_is_exclusive(v___x_5742_);
if (v_isSharedCheck_5763_ == 0)
{
v___x_5758_ = v___x_5742_;
v_isShared_5759_ = v_isSharedCheck_5763_;
goto v_resetjp_5757_;
}
else
{
lean_inc(v_a_5756_);
lean_dec(v___x_5742_);
v___x_5758_ = lean_box(0);
v_isShared_5759_ = v_isSharedCheck_5763_;
goto v_resetjp_5757_;
}
v_resetjp_5757_:
{
lean_object* v___x_5761_; 
if (v_isShared_5759_ == 0)
{
v___x_5761_ = v___x_5758_;
goto v_reusejp_5760_;
}
else
{
lean_object* v_reuseFailAlloc_5762_; 
v_reuseFailAlloc_5762_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5762_, 0, v_a_5756_);
v___x_5761_ = v_reuseFailAlloc_5762_;
goto v_reusejp_5760_;
}
v_reusejp_5760_:
{
return v___x_5761_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_recoverTombs___boxed(lean_object* v_root_5764_, lean_object* v_a_5765_){
_start:
{
lean_object* v_res_5766_; 
v_res_5766_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_recoverTombs(v_root_5764_);
return v_res_5766_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_collectLocal(lean_object* v_root_5767_, lean_object* v_now_5768_, lean_object* v_unreferencedFor_5769_, lean_object* v_hold_x3f_5770_){
_start:
{
lean_object* v___x_5772_; 
lean_inc_ref(v_root_5767_);
v___x_5772_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_recoverTombs(v_root_5767_);
if (lean_obj_tag(v___x_5772_) == 0)
{
lean_object* v___x_5773_; lean_object* v___x_5774_; 
lean_dec_ref_known(v___x_5772_, 1);
lean_inc_ref(v_root_5767_);
v___x_5773_ = l_Lake_Usage_localBackend(v_root_5767_);
v___x_5774_ = l_Lake_Usage_collect(v___x_5773_, v_now_5768_, v_unreferencedFor_5769_, v_hold_x3f_5770_);
if (lean_obj_tag(v___x_5774_) == 0)
{
lean_object* v_a_5775_; 
v_a_5775_ = lean_ctor_get(v___x_5774_, 0);
if (lean_obj_tag(v_a_5775_) == 1)
{
lean_object* v___x_5776_; lean_object* v___x_5777_; 
lean_inc_ref(v_a_5775_);
lean_dec_ref_known(v___x_5774_, 1);
v___x_5776_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_failurePath(v_root_5767_);
v___x_5777_ = l_Lake_removeFileIfExists(v___x_5776_);
lean_dec_ref(v___x_5776_);
if (lean_obj_tag(v___x_5777_) == 0)
{
lean_object* v___x_5779_; uint8_t v_isShared_5780_; uint8_t v_isSharedCheck_5784_; 
v_isSharedCheck_5784_ = !lean_is_exclusive(v___x_5777_);
if (v_isSharedCheck_5784_ == 0)
{
lean_object* v_unused_5785_; 
v_unused_5785_ = lean_ctor_get(v___x_5777_, 0);
lean_dec(v_unused_5785_);
v___x_5779_ = v___x_5777_;
v_isShared_5780_ = v_isSharedCheck_5784_;
goto v_resetjp_5778_;
}
else
{
lean_dec(v___x_5777_);
v___x_5779_ = lean_box(0);
v_isShared_5780_ = v_isSharedCheck_5784_;
goto v_resetjp_5778_;
}
v_resetjp_5778_:
{
lean_object* v___x_5782_; 
if (v_isShared_5780_ == 0)
{
lean_ctor_set(v___x_5779_, 0, v_a_5775_);
v___x_5782_ = v___x_5779_;
goto v_reusejp_5781_;
}
else
{
lean_object* v_reuseFailAlloc_5783_; 
v_reuseFailAlloc_5783_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5783_, 0, v_a_5775_);
v___x_5782_ = v_reuseFailAlloc_5783_;
goto v_reusejp_5781_;
}
v_reusejp_5781_:
{
return v___x_5782_;
}
}
}
else
{
lean_object* v_a_5786_; lean_object* v___x_5788_; uint8_t v_isShared_5789_; uint8_t v_isSharedCheck_5793_; 
lean_dec_ref_known(v_a_5775_, 1);
v_a_5786_ = lean_ctor_get(v___x_5777_, 0);
v_isSharedCheck_5793_ = !lean_is_exclusive(v___x_5777_);
if (v_isSharedCheck_5793_ == 0)
{
v___x_5788_ = v___x_5777_;
v_isShared_5789_ = v_isSharedCheck_5793_;
goto v_resetjp_5787_;
}
else
{
lean_inc(v_a_5786_);
lean_dec(v___x_5777_);
v___x_5788_ = lean_box(0);
v_isShared_5789_ = v_isSharedCheck_5793_;
goto v_resetjp_5787_;
}
v_resetjp_5787_:
{
lean_object* v___x_5791_; 
if (v_isShared_5789_ == 0)
{
v___x_5791_ = v___x_5788_;
goto v_reusejp_5790_;
}
else
{
lean_object* v_reuseFailAlloc_5792_; 
v_reuseFailAlloc_5792_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5792_, 0, v_a_5786_);
v___x_5791_ = v_reuseFailAlloc_5792_;
goto v_reusejp_5790_;
}
v_reusejp_5790_:
{
return v___x_5791_;
}
}
}
}
else
{
lean_dec_ref(v_root_5767_);
return v___x_5774_;
}
}
else
{
lean_dec_ref(v_root_5767_);
return v___x_5774_;
}
}
else
{
lean_object* v_a_5794_; lean_object* v___x_5796_; uint8_t v_isShared_5797_; uint8_t v_isSharedCheck_5801_; 
lean_dec(v_hold_x3f_5770_);
lean_dec(v_now_5768_);
lean_dec_ref(v_root_5767_);
v_a_5794_ = lean_ctor_get(v___x_5772_, 0);
v_isSharedCheck_5801_ = !lean_is_exclusive(v___x_5772_);
if (v_isSharedCheck_5801_ == 0)
{
v___x_5796_ = v___x_5772_;
v_isShared_5797_ = v_isSharedCheck_5801_;
goto v_resetjp_5795_;
}
else
{
lean_inc(v_a_5794_);
lean_dec(v___x_5772_);
v___x_5796_ = lean_box(0);
v_isShared_5797_ = v_isSharedCheck_5801_;
goto v_resetjp_5795_;
}
v_resetjp_5795_:
{
lean_object* v___x_5799_; 
if (v_isShared_5797_ == 0)
{
v___x_5799_ = v___x_5796_;
goto v_reusejp_5798_;
}
else
{
lean_object* v_reuseFailAlloc_5800_; 
v_reuseFailAlloc_5800_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5800_, 0, v_a_5794_);
v___x_5799_ = v_reuseFailAlloc_5800_;
goto v_reusejp_5798_;
}
v_reusejp_5798_:
{
return v___x_5799_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_collectLocal___boxed(lean_object* v_root_5802_, lean_object* v_now_5803_, lean_object* v_unreferencedFor_5804_, lean_object* v_hold_x3f_5805_, lean_object* v_a_5806_){
_start:
{
lean_object* v_res_5807_; 
v_res_5807_ = l_Lake_Usage_collectLocal(v_root_5802_, v_now_5803_, v_unreferencedFor_5804_, v_hold_x3f_5805_);
lean_dec(v_unreferencedFor_5804_);
return v_res_5807_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_standingError_x3f_spec__0(lean_object* v_root_5813_, lean_object* v_as_5814_, size_t v_sz_5815_, size_t v_i_5816_, lean_object* v_b_5817_){
_start:
{
uint8_t v___x_5819_; 
v___x_5819_ = lean_usize_dec_lt(v_i_5816_, v_sz_5815_);
if (v___x_5819_ == 0)
{
lean_object* v___x_5820_; 
lean_dec_ref(v_root_5813_);
v___x_5820_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5820_, 0, v_b_5817_);
return v___x_5820_;
}
else
{
lean_object* v_a_5821_; lean_object* v_fst_5822_; lean_object* v_snd_5823_; lean_object* v___x_5824_; lean_object* v_found_5826_; lean_object* v___x_5833_; lean_object* v___x_5834_; 
lean_dec_ref(v_b_5817_);
v_a_5821_ = lean_array_uget_borrowed(v_as_5814_, v_i_5816_);
v_fst_5822_ = lean_ctor_get(v_a_5821_, 0);
v_snd_5823_ = lean_ctor_get(v_a_5821_, 1);
v___x_5824_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__10___closed__0));
lean_inc(v_fst_5822_);
lean_inc_ref(v_root_5813_);
v___x_5833_ = l_System_FilePath_join(v_root_5813_, v_fst_5822_);
v___x_5834_ = lean_io_metadata(v___x_5833_);
lean_dec_ref(v___x_5833_);
if (lean_obj_tag(v___x_5834_) == 0)
{
lean_object* v_a_5835_; lean_object* v___x_5836_; lean_object* v___x_5837_; 
v_a_5835_ = lean_ctor_get(v___x_5834_, 0);
lean_inc(v_a_5835_);
lean_dec_ref_known(v___x_5834_, 1);
lean_inc(v_fst_5822_);
v___x_5836_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_listedOf(v_fst_5822_, v_a_5835_);
lean_dec(v_a_5835_);
v___x_5837_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_stampOf(v___x_5836_);
v_found_5826_ = v___x_5837_;
goto v___jp_5825_;
}
else
{
lean_object* v___x_5838_; 
lean_dec_ref_known(v___x_5834_, 1);
v___x_5838_ = ((lean_object*)(l___private_Lake_Build_Usage_Gc_0__Lake_Usage_missingStamp___closed__0));
v_found_5826_ = v___x_5838_;
goto v___jp_5825_;
}
v___jp_5825_:
{
uint8_t v___x_5827_; 
v___x_5827_ = lean_string_dec_eq(v_found_5826_, v_snd_5823_);
lean_dec_ref(v_found_5826_);
if (v___x_5827_ == 0)
{
lean_object* v___x_5828_; lean_object* v___x_5829_; 
lean_dec_ref(v_root_5813_);
v___x_5828_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_standingError_x3f_spec__0___closed__1));
v___x_5829_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5829_, 0, v___x_5828_);
return v___x_5829_;
}
else
{
size_t v___x_5830_; size_t v___x_5831_; 
v___x_5830_ = ((size_t)1ULL);
v___x_5831_ = lean_usize_add(v_i_5816_, v___x_5830_);
v_i_5816_ = v___x_5831_;
v_b_5817_ = v___x_5824_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_standingError_x3f_spec__0___boxed(lean_object* v_root_5839_, lean_object* v_as_5840_, lean_object* v_sz_5841_, lean_object* v_i_5842_, lean_object* v_b_5843_, lean_object* v___y_5844_){
_start:
{
size_t v_sz_boxed_5845_; size_t v_i_boxed_5846_; lean_object* v_res_5847_; 
v_sz_boxed_5845_ = lean_unbox_usize(v_sz_5841_);
lean_dec(v_sz_5841_);
v_i_boxed_5846_ = lean_unbox_usize(v_i_5842_);
lean_dec(v_i_5842_);
v_res_5847_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_standingError_x3f_spec__0(v_root_5839_, v_as_5840_, v_sz_boxed_5845_, v_i_boxed_5846_, v_b_5843_);
lean_dec_ref(v_as_5840_);
return v_res_5847_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_standingError_x3f(lean_object* v_root_5848_, lean_object* v_now_5849_){
_start:
{
lean_object* v___x_5851_; lean_object* v___x_5852_; 
lean_inc_ref(v_root_5848_);
v___x_5851_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_failurePath(v_root_5848_);
v___x_5852_ = l_IO_FS_readFile(v___x_5851_);
lean_dec_ref(v___x_5851_);
if (lean_obj_tag(v___x_5852_) == 0)
{
lean_object* v_a_5853_; lean_object* v___x_5855_; uint8_t v_isShared_5856_; uint8_t v_isSharedCheck_5909_; 
v_a_5853_ = lean_ctor_get(v___x_5852_, 0);
v_isSharedCheck_5909_ = !lean_is_exclusive(v___x_5852_);
if (v_isSharedCheck_5909_ == 0)
{
v___x_5855_ = v___x_5852_;
v_isShared_5856_ = v_isSharedCheck_5909_;
goto v_resetjp_5854_;
}
else
{
lean_inc(v_a_5853_);
lean_dec(v___x_5852_);
v___x_5855_ = lean_box(0);
v_isShared_5856_ = v_isSharedCheck_5909_;
goto v_resetjp_5854_;
}
v_resetjp_5854_:
{
lean_object* v___x_5865_; 
v___x_5865_ = l_Lean_Json_parse(v_a_5853_);
if (lean_obj_tag(v___x_5865_) == 0)
{
lean_dec_ref_known(v___x_5865_, 1);
lean_del_object(v___x_5855_);
lean_dec_ref(v_root_5848_);
goto v___jp_5862_;
}
else
{
lean_object* v_a_5866_; lean_object* v___x_5867_; 
v_a_5866_ = lean_ctor_get(v___x_5865_, 0);
lean_inc(v_a_5866_);
lean_dec_ref_known(v___x_5865_, 1);
v___x_5867_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_fromJson_x3f(v_a_5866_);
if (lean_obj_tag(v___x_5867_) == 1)
{
lean_object* v_a_5868_; lean_object* v___x_5870_; uint8_t v_isShared_5871_; uint8_t v_isSharedCheck_5908_; 
v_a_5868_ = lean_ctor_get(v___x_5867_, 0);
v_isSharedCheck_5908_ = !lean_is_exclusive(v___x_5867_);
if (v_isSharedCheck_5908_ == 0)
{
v___x_5870_ = v___x_5867_;
v_isShared_5871_ = v_isSharedCheck_5908_;
goto v_resetjp_5869_;
}
else
{
lean_inc(v_a_5868_);
lean_dec(v___x_5867_);
v___x_5870_ = lean_box(0);
v_isShared_5871_ = v_isSharedCheck_5908_;
goto v_resetjp_5869_;
}
v_resetjp_5869_:
{
lean_object* v_fst_5872_; lean_object* v_snd_5873_; uint8_t v___x_5874_; 
v_fst_5872_ = lean_ctor_get(v_a_5868_, 0);
lean_inc(v_fst_5872_);
v_snd_5873_ = lean_ctor_get(v_a_5868_, 1);
lean_inc(v_snd_5873_);
lean_dec(v_a_5868_);
v___x_5874_ = lean_int_dec_le(v_fst_5872_, v_now_5849_);
if (v___x_5874_ == 0)
{
lean_dec(v_snd_5873_);
lean_dec(v_fst_5872_);
lean_del_object(v___x_5870_);
lean_dec_ref(v_root_5848_);
goto v___jp_5857_;
}
else
{
lean_object* v___x_5875_; lean_object* v___x_5876_; uint8_t v___x_5877_; 
v___x_5875_ = lean_int_sub(v_now_5849_, v_fst_5872_);
lean_dec(v_fst_5872_);
v___x_5876_ = lean_obj_once(&l_Lake_Usage_manifestLifetime___closed__1, &l_Lake_Usage_manifestLifetime___closed__1_once, _init_l_Lake_Usage_manifestLifetime___closed__1);
v___x_5877_ = lean_int_dec_lt(v___x_5875_, v___x_5876_);
lean_dec(v___x_5875_);
if (v___x_5877_ == 0)
{
lean_dec(v_snd_5873_);
lean_del_object(v___x_5870_);
lean_dec_ref(v_root_5848_);
goto v___jp_5857_;
}
else
{
lean_object* v_error_5878_; lean_object* v_files_5879_; lean_object* v___x_5880_; size_t v_sz_5881_; size_t v___x_5882_; lean_object* v___x_5883_; 
lean_del_object(v___x_5855_);
v_error_5878_ = lean_ctor_get(v_snd_5873_, 0);
lean_inc_ref(v_error_5878_);
v_files_5879_ = lean_ctor_get(v_snd_5873_, 1);
lean_inc_ref(v_files_5879_);
lean_dec(v_snd_5873_);
v___x_5880_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__10___closed__0));
v_sz_5881_ = lean_array_size(v_files_5879_);
v___x_5882_ = ((size_t)0ULL);
v___x_5883_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Usage_Gc_0__Lake_Usage_standingError_x3f_spec__0(v_root_5848_, v_files_5879_, v_sz_5881_, v___x_5882_, v___x_5880_);
lean_dec_ref(v_files_5879_);
if (lean_obj_tag(v___x_5883_) == 0)
{
lean_object* v_a_5884_; lean_object* v___x_5886_; uint8_t v_isShared_5887_; uint8_t v_isSharedCheck_5899_; 
v_a_5884_ = lean_ctor_get(v___x_5883_, 0);
v_isSharedCheck_5899_ = !lean_is_exclusive(v___x_5883_);
if (v_isSharedCheck_5899_ == 0)
{
v___x_5886_ = v___x_5883_;
v_isShared_5887_ = v_isSharedCheck_5899_;
goto v_resetjp_5885_;
}
else
{
lean_inc(v_a_5884_);
lean_dec(v___x_5883_);
v___x_5886_ = lean_box(0);
v_isShared_5887_ = v_isSharedCheck_5899_;
goto v_resetjp_5885_;
}
v_resetjp_5885_:
{
lean_object* v_fst_5888_; 
v_fst_5888_ = lean_ctor_get(v_a_5884_, 0);
lean_inc(v_fst_5888_);
lean_dec(v_a_5884_);
if (lean_obj_tag(v_fst_5888_) == 0)
{
lean_object* v___x_5890_; 
if (v_isShared_5871_ == 0)
{
lean_ctor_set(v___x_5870_, 0, v_error_5878_);
v___x_5890_ = v___x_5870_;
goto v_reusejp_5889_;
}
else
{
lean_object* v_reuseFailAlloc_5894_; 
v_reuseFailAlloc_5894_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5894_, 0, v_error_5878_);
v___x_5890_ = v_reuseFailAlloc_5894_;
goto v_reusejp_5889_;
}
v_reusejp_5889_:
{
lean_object* v___x_5892_; 
if (v_isShared_5887_ == 0)
{
lean_ctor_set(v___x_5886_, 0, v___x_5890_);
v___x_5892_ = v___x_5886_;
goto v_reusejp_5891_;
}
else
{
lean_object* v_reuseFailAlloc_5893_; 
v_reuseFailAlloc_5893_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5893_, 0, v___x_5890_);
v___x_5892_ = v_reuseFailAlloc_5893_;
goto v_reusejp_5891_;
}
v_reusejp_5891_:
{
return v___x_5892_;
}
}
}
else
{
lean_object* v_val_5895_; lean_object* v___x_5897_; 
lean_dec_ref(v_error_5878_);
lean_del_object(v___x_5870_);
v_val_5895_ = lean_ctor_get(v_fst_5888_, 0);
lean_inc(v_val_5895_);
lean_dec_ref_known(v_fst_5888_, 1);
if (v_isShared_5887_ == 0)
{
lean_ctor_set(v___x_5886_, 0, v_val_5895_);
v___x_5897_ = v___x_5886_;
goto v_reusejp_5896_;
}
else
{
lean_object* v_reuseFailAlloc_5898_; 
v_reuseFailAlloc_5898_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5898_, 0, v_val_5895_);
v___x_5897_ = v_reuseFailAlloc_5898_;
goto v_reusejp_5896_;
}
v_reusejp_5896_:
{
return v___x_5897_;
}
}
}
}
else
{
lean_object* v_a_5900_; lean_object* v___x_5902_; uint8_t v_isShared_5903_; uint8_t v_isSharedCheck_5907_; 
lean_dec_ref(v_error_5878_);
lean_del_object(v___x_5870_);
v_a_5900_ = lean_ctor_get(v___x_5883_, 0);
v_isSharedCheck_5907_ = !lean_is_exclusive(v___x_5883_);
if (v_isSharedCheck_5907_ == 0)
{
v___x_5902_ = v___x_5883_;
v_isShared_5903_ = v_isSharedCheck_5907_;
goto v_resetjp_5901_;
}
else
{
lean_inc(v_a_5900_);
lean_dec(v___x_5883_);
v___x_5902_ = lean_box(0);
v_isShared_5903_ = v_isSharedCheck_5907_;
goto v_resetjp_5901_;
}
v_resetjp_5901_:
{
lean_object* v___x_5905_; 
if (v_isShared_5903_ == 0)
{
v___x_5905_ = v___x_5902_;
goto v_reusejp_5904_;
}
else
{
lean_object* v_reuseFailAlloc_5906_; 
v_reuseFailAlloc_5906_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5906_, 0, v_a_5900_);
v___x_5905_ = v_reuseFailAlloc_5906_;
goto v_reusejp_5904_;
}
v_reusejp_5904_:
{
return v___x_5905_;
}
}
}
}
}
}
}
else
{
lean_dec_ref(v___x_5867_);
lean_del_object(v___x_5855_);
lean_dec_ref(v_root_5848_);
goto v___jp_5862_;
}
}
v___jp_5857_:
{
lean_object* v___x_5858_; lean_object* v___x_5860_; 
v___x_5858_ = lean_box(0);
if (v_isShared_5856_ == 0)
{
lean_ctor_set(v___x_5855_, 0, v___x_5858_);
v___x_5860_ = v___x_5855_;
goto v_reusejp_5859_;
}
else
{
lean_object* v_reuseFailAlloc_5861_; 
v_reuseFailAlloc_5861_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5861_, 0, v___x_5858_);
v___x_5860_ = v_reuseFailAlloc_5861_;
goto v_reusejp_5859_;
}
v_reusejp_5859_:
{
return v___x_5860_;
}
}
v___jp_5862_:
{
lean_object* v___x_5863_; lean_object* v___x_5864_; 
v___x_5863_ = lean_box(0);
v___x_5864_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5864_, 0, v___x_5863_);
return v___x_5864_;
}
}
}
else
{
lean_object* v___x_5911_; uint8_t v_isShared_5912_; uint8_t v_isSharedCheck_5917_; 
lean_dec_ref(v_root_5848_);
v_isSharedCheck_5917_ = !lean_is_exclusive(v___x_5852_);
if (v_isSharedCheck_5917_ == 0)
{
lean_object* v_unused_5918_; 
v_unused_5918_ = lean_ctor_get(v___x_5852_, 0);
lean_dec(v_unused_5918_);
v___x_5911_ = v___x_5852_;
v_isShared_5912_ = v_isSharedCheck_5917_;
goto v_resetjp_5910_;
}
else
{
lean_dec(v___x_5852_);
v___x_5911_ = lean_box(0);
v_isShared_5912_ = v_isSharedCheck_5917_;
goto v_resetjp_5910_;
}
v_resetjp_5910_:
{
lean_object* v___x_5913_; lean_object* v___x_5915_; 
v___x_5913_ = lean_box(0);
if (v_isShared_5912_ == 0)
{
lean_ctor_set_tag(v___x_5911_, 0);
lean_ctor_set(v___x_5911_, 0, v___x_5913_);
v___x_5915_ = v___x_5911_;
goto v_reusejp_5914_;
}
else
{
lean_object* v_reuseFailAlloc_5916_; 
v_reuseFailAlloc_5916_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5916_, 0, v___x_5913_);
v___x_5915_ = v_reuseFailAlloc_5916_;
goto v_reusejp_5914_;
}
v_reusejp_5914_:
{
return v___x_5915_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Usage_Gc_0__Lake_Usage_standingError_x3f___boxed(lean_object* v_root_5919_, lean_object* v_now_5920_, lean_object* v_a_5921_){
_start:
{
lean_object* v_res_5922_; 
v_res_5922_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_standingError_x3f(v_root_5919_, v_now_5920_);
lean_dec(v_now_5920_);
return v_res_5922_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00Lake_Usage_dailyLocalCollection_spec__0_spec__0(lean_object* v_s_5923_){
_start:
{
lean_object* v___x_5925_; lean_object* v_putStr_5926_; lean_object* v___x_5927_; 
v___x_5925_ = lean_get_stderr();
v_putStr_5926_ = lean_ctor_get(v___x_5925_, 4);
lean_inc_ref(v_putStr_5926_);
lean_dec_ref(v___x_5925_);
v___x_5927_ = lean_apply_2(v_putStr_5926_, v_s_5923_, lean_box(0));
return v___x_5927_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00Lake_Usage_dailyLocalCollection_spec__0_spec__0___boxed(lean_object* v_s_5928_, lean_object* v_a_5929_){
_start:
{
lean_object* v_res_5930_; 
v_res_5930_ = l_IO_eprint___at___00IO_eprintln___at___00Lake_Usage_dailyLocalCollection_spec__0_spec__0(v_s_5928_);
return v_res_5930_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00Lake_Usage_dailyLocalCollection_spec__0(lean_object* v_s_5931_){
_start:
{
uint32_t v___x_5933_; lean_object* v___x_5934_; lean_object* v___x_5935_; 
v___x_5933_ = 10;
v___x_5934_ = lean_string_push(v_s_5931_, v___x_5933_);
v___x_5935_ = l_IO_eprint___at___00IO_eprintln___at___00Lake_Usage_dailyLocalCollection_spec__0_spec__0(v___x_5934_);
return v___x_5935_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00Lake_Usage_dailyLocalCollection_spec__0___boxed(lean_object* v_s_5936_, lean_object* v_a_5937_){
_start:
{
lean_object* v_res_5938_; 
v_res_5938_ = l_IO_eprintln___at___00Lake_Usage_dailyLocalCollection_spec__0(v_s_5936_);
return v_res_5938_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_dailyLocalCollection___lam__0(lean_object* v_root_5941_, lean_object* v_why_5942_){
_start:
{
lean_object* v___x_5944_; lean_object* v___x_5945_; lean_object* v___x_5946_; lean_object* v___x_5947_; lean_object* v___x_5948_; lean_object* v___x_5949_; 
v___x_5944_ = ((lean_object*)(l_Lake_Usage_dailyLocalCollection___lam__0___closed__0));
v___x_5945_ = lean_string_append(v___x_5944_, v_root_5941_);
v___x_5946_ = ((lean_object*)(l_Lake_Usage_dailyLocalCollection___lam__0___closed__1));
v___x_5947_ = lean_string_append(v___x_5945_, v___x_5946_);
v___x_5948_ = lean_string_append(v___x_5947_, v_why_5942_);
v___x_5949_ = l_IO_eprintln___at___00Lake_Usage_dailyLocalCollection_spec__0(v___x_5948_);
return v___x_5949_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_dailyLocalCollection___lam__0___boxed(lean_object* v_root_5950_, lean_object* v_why_5951_, lean_object* v___y_5952_){
_start:
{
lean_object* v_res_5953_; 
v_res_5953_ = l_Lake_Usage_dailyLocalCollection___lam__0(v_root_5950_, v_why_5951_);
lean_dec_ref(v_why_5951_);
lean_dec_ref(v_root_5950_);
return v_res_5953_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_dailyLocalCollection___lam__1(lean_object* v_warn_5957_, lean_object* v_root_5958_, lean_object* v_marker_5959_){
_start:
{
lean_object* v___y_5965_; lean_object* v_error_5966_; lean_object* v_files_5967_; lean_object* v___x_5981_; 
v___x_5981_ = l_Lake_wallClockSecs();
if (lean_obj_tag(v___x_5981_) == 0)
{
lean_object* v_a_5982_; lean_object* v___x_6021_; 
v_a_5982_ = lean_ctor_get(v___x_5981_, 0);
lean_inc(v_a_5982_);
lean_dec_ref_known(v___x_5981_, 1);
v___x_6021_ = lean_io_metadata(v_marker_5959_);
if (lean_obj_tag(v___x_6021_) == 0)
{
lean_object* v_a_6022_; lean_object* v_modified_6023_; lean_object* v_sec_6024_; lean_object* v___x_6025_; lean_object* v___x_6026_; uint8_t v___x_6027_; 
v_a_6022_ = lean_ctor_get(v___x_6021_, 0);
lean_inc(v_a_6022_);
lean_dec_ref_known(v___x_6021_, 1);
v_modified_6023_ = lean_ctor_get(v_a_6022_, 1);
lean_inc_ref(v_modified_6023_);
lean_dec(v_a_6022_);
v_sec_6024_ = lean_ctor_get(v_modified_6023_, 0);
lean_inc(v_sec_6024_);
lean_dec_ref(v_modified_6023_);
v___x_6025_ = lean_int_sub(v_a_5982_, v_sec_6024_);
lean_dec(v_sec_6024_);
v___x_6026_ = lean_obj_once(&l_Lake_Usage_manifestLifetime___closed__1, &l_Lake_Usage_manifestLifetime___closed__1_once, _init_l_Lake_Usage_manifestLifetime___closed__1);
v___x_6027_ = lean_int_dec_lt(v___x_6025_, v___x_6026_);
lean_dec(v___x_6025_);
if (v___x_6027_ == 0)
{
goto v___jp_5983_;
}
else
{
lean_dec(v_a_5982_);
lean_dec_ref(v_marker_5959_);
lean_dec_ref(v_root_5958_);
lean_dec_ref(v_warn_5957_);
goto v___jp_5961_;
}
}
else
{
lean_dec_ref_known(v___x_6021_, 1);
goto v___jp_5983_;
}
v___jp_5983_:
{
lean_object* v___x_5984_; 
lean_inc_ref(v_root_5958_);
v___x_5984_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_standingError_x3f(v_root_5958_, v_a_5982_);
lean_dec(v_a_5982_);
if (lean_obj_tag(v___x_5984_) == 0)
{
lean_object* v_a_5985_; 
v_a_5985_ = lean_ctor_get(v___x_5984_, 0);
lean_inc(v_a_5985_);
lean_dec_ref_known(v___x_5984_, 1);
if (lean_obj_tag(v_a_5985_) == 1)
{
lean_object* v_val_5986_; lean_object* v___x_5987_; lean_object* v___x_5988_; lean_object* v___x_5989_; 
lean_dec_ref(v_marker_5959_);
lean_dec_ref(v_root_5958_);
v_val_5986_ = lean_ctor_get(v_a_5985_, 0);
lean_inc(v_val_5986_);
lean_dec_ref_known(v_a_5985_, 1);
v___x_5987_ = ((lean_object*)(l_Lake_Usage_dailyLocalCollection___lam__1___closed__2));
v___x_5988_ = lean_string_append(v_val_5986_, v___x_5987_);
v___x_5989_ = lean_apply_2(v_warn_5957_, v___x_5988_, lean_box(0));
if (lean_obj_tag(v___x_5989_) == 0)
{
lean_dec_ref_known(v___x_5989_, 1);
goto v___jp_5961_;
}
else
{
return v___x_5989_;
}
}
else
{
lean_object* v___x_5990_; 
lean_dec(v_a_5985_);
v___x_5990_ = l_Lake_wallClockSecs();
if (lean_obj_tag(v___x_5990_) == 0)
{
lean_object* v_a_5991_; lean_object* v___x_5992_; lean_object* v___x_5993_; lean_object* v___x_5994_; 
v_a_5991_ = lean_ctor_get(v___x_5990_, 0);
lean_inc_n(v_a_5991_, 2);
lean_dec_ref_known(v___x_5990_, 1);
v___x_5992_ = l_Lake_Usage_defaultUnreferencedFor;
v___x_5993_ = lean_box(0);
lean_inc_ref(v_root_5958_);
v___x_5994_ = l_Lake_Usage_collectLocal(v_root_5958_, v_a_5991_, v___x_5992_, v___x_5993_);
if (lean_obj_tag(v___x_5994_) == 0)
{
lean_object* v_a_5995_; 
v_a_5995_ = lean_ctor_get(v___x_5994_, 0);
lean_inc(v_a_5995_);
lean_dec_ref_known(v___x_5994_, 1);
if (lean_obj_tag(v_a_5995_) == 0)
{
lean_object* v_a_5996_; lean_object* v_error_5997_; lean_object* v_files_5998_; 
lean_dec_ref(v_marker_5959_);
v_a_5996_ = lean_ctor_get(v_a_5995_, 0);
lean_inc(v_a_5996_);
lean_dec_ref_known(v_a_5995_, 1);
v_error_5997_ = lean_ctor_get(v_a_5996_, 0);
lean_inc_ref(v_error_5997_);
v_files_5998_ = lean_ctor_get(v_a_5996_, 1);
lean_inc_ref(v_files_5998_);
lean_dec(v_a_5996_);
v___y_5965_ = v_a_5991_;
v_error_5966_ = v_error_5997_;
v_files_5967_ = v_files_5998_;
goto v___jp_5964_;
}
else
{
lean_object* v___x_5999_; lean_object* v___x_6000_; lean_object* v___x_6001_; 
lean_dec_ref_known(v_a_5995_, 1);
lean_dec_ref(v_root_5958_);
lean_dec_ref(v_warn_5957_);
v___x_5999_ = l_Int_repr(v_a_5991_);
lean_dec(v_a_5991_);
v___x_6000_ = lean_string_to_utf8(v___x_5999_);
v___x_6001_ = l_Lake_Usage_writeBinAtomic(v_marker_5959_, v___x_6000_);
lean_dec_ref(v___x_6000_);
return v___x_6001_;
}
}
else
{
lean_object* v_a_6002_; lean_object* v___x_6003_; lean_object* v___x_6004_; 
lean_dec_ref(v_marker_5959_);
v_a_6002_ = lean_ctor_get(v___x_5994_, 0);
lean_inc(v_a_6002_);
lean_dec_ref_known(v___x_5994_, 1);
v___x_6003_ = lean_io_error_to_string(v_a_6002_);
v___x_6004_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lake_Usage_collect_spec__22_spec__30___redArg___closed__2));
v___y_5965_ = v_a_5991_;
v_error_5966_ = v___x_6003_;
v_files_5967_ = v___x_6004_;
goto v___jp_5964_;
}
}
else
{
lean_object* v_a_6005_; lean_object* v___x_6007_; uint8_t v_isShared_6008_; uint8_t v_isSharedCheck_6012_; 
lean_dec_ref(v_marker_5959_);
lean_dec_ref(v_root_5958_);
lean_dec_ref(v_warn_5957_);
v_a_6005_ = lean_ctor_get(v___x_5990_, 0);
v_isSharedCheck_6012_ = !lean_is_exclusive(v___x_5990_);
if (v_isSharedCheck_6012_ == 0)
{
v___x_6007_ = v___x_5990_;
v_isShared_6008_ = v_isSharedCheck_6012_;
goto v_resetjp_6006_;
}
else
{
lean_inc(v_a_6005_);
lean_dec(v___x_5990_);
v___x_6007_ = lean_box(0);
v_isShared_6008_ = v_isSharedCheck_6012_;
goto v_resetjp_6006_;
}
v_resetjp_6006_:
{
lean_object* v___x_6010_; 
if (v_isShared_6008_ == 0)
{
v___x_6010_ = v___x_6007_;
goto v_reusejp_6009_;
}
else
{
lean_object* v_reuseFailAlloc_6011_; 
v_reuseFailAlloc_6011_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6011_, 0, v_a_6005_);
v___x_6010_ = v_reuseFailAlloc_6011_;
goto v_reusejp_6009_;
}
v_reusejp_6009_:
{
return v___x_6010_;
}
}
}
}
}
else
{
lean_object* v_a_6013_; lean_object* v___x_6015_; uint8_t v_isShared_6016_; uint8_t v_isSharedCheck_6020_; 
lean_dec_ref(v_marker_5959_);
lean_dec_ref(v_root_5958_);
lean_dec_ref(v_warn_5957_);
v_a_6013_ = lean_ctor_get(v___x_5984_, 0);
v_isSharedCheck_6020_ = !lean_is_exclusive(v___x_5984_);
if (v_isSharedCheck_6020_ == 0)
{
v___x_6015_ = v___x_5984_;
v_isShared_6016_ = v_isSharedCheck_6020_;
goto v_resetjp_6014_;
}
else
{
lean_inc(v_a_6013_);
lean_dec(v___x_5984_);
v___x_6015_ = lean_box(0);
v_isShared_6016_ = v_isSharedCheck_6020_;
goto v_resetjp_6014_;
}
v_resetjp_6014_:
{
lean_object* v___x_6018_; 
if (v_isShared_6016_ == 0)
{
v___x_6018_ = v___x_6015_;
goto v_reusejp_6017_;
}
else
{
lean_object* v_reuseFailAlloc_6019_; 
v_reuseFailAlloc_6019_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6019_, 0, v_a_6013_);
v___x_6018_ = v_reuseFailAlloc_6019_;
goto v_reusejp_6017_;
}
v_reusejp_6017_:
{
return v___x_6018_;
}
}
}
}
}
else
{
lean_object* v_a_6028_; lean_object* v___x_6030_; uint8_t v_isShared_6031_; uint8_t v_isSharedCheck_6035_; 
lean_dec_ref(v_marker_5959_);
lean_dec_ref(v_root_5958_);
lean_dec_ref(v_warn_5957_);
v_a_6028_ = lean_ctor_get(v___x_5981_, 0);
v_isSharedCheck_6035_ = !lean_is_exclusive(v___x_5981_);
if (v_isSharedCheck_6035_ == 0)
{
v___x_6030_ = v___x_5981_;
v_isShared_6031_ = v_isSharedCheck_6035_;
goto v_resetjp_6029_;
}
else
{
lean_inc(v_a_6028_);
lean_dec(v___x_5981_);
v___x_6030_ = lean_box(0);
v_isShared_6031_ = v_isSharedCheck_6035_;
goto v_resetjp_6029_;
}
v_resetjp_6029_:
{
lean_object* v___x_6033_; 
if (v_isShared_6031_ == 0)
{
v___x_6033_ = v___x_6030_;
goto v_reusejp_6032_;
}
else
{
lean_object* v_reuseFailAlloc_6034_; 
v_reuseFailAlloc_6034_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6034_, 0, v_a_6028_);
v___x_6033_ = v_reuseFailAlloc_6034_;
goto v_reusejp_6032_;
}
v_reusejp_6032_:
{
return v___x_6033_;
}
}
}
v___jp_5961_:
{
lean_object* v___x_5962_; lean_object* v___x_5963_; 
v___x_5962_ = lean_box(0);
v___x_5963_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5963_, 0, v___x_5962_);
return v___x_5963_;
}
v___jp_5964_:
{
lean_object* v___x_5968_; lean_object* v___x_5969_; lean_object* v___x_5970_; lean_object* v___x_5971_; lean_object* v___x_5972_; lean_object* v___x_5973_; lean_object* v___x_5974_; lean_object* v___x_5975_; 
v___x_5968_ = ((lean_object*)(l_Lake_Usage_dailyLocalCollection___lam__1___closed__0));
v___x_5969_ = ((lean_object*)(l_Lake_Usage_dailyLocalCollection___lam__1___closed__1));
v___x_5970_ = lean_unsigned_to_nat(0u);
v___x_5971_ = lean_box(0);
v___x_5972_ = l_String_splitOnAux(v_error_5966_, v___x_5969_, v___x_5970_, v___x_5970_, v___x_5970_, v___x_5971_);
lean_dec_ref(v_error_5966_);
v___x_5973_ = l_String_intercalate(v___x_5968_, v___x_5972_);
lean_inc_ref(v___x_5973_);
v___x_5974_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5974_, 0, v___x_5973_);
lean_ctor_set(v___x_5974_, 1, v_files_5967_);
v___x_5975_ = lean_apply_2(v_warn_5957_, v___x_5973_, lean_box(0));
if (lean_obj_tag(v___x_5975_) == 0)
{
lean_object* v___x_5976_; lean_object* v___x_5977_; lean_object* v___x_5978_; lean_object* v___x_5979_; lean_object* v___x_5980_; 
lean_dec_ref_known(v___x_5975_, 1);
v___x_5976_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_failurePath(v_root_5958_);
v___x_5977_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_GcFailure_toJson(v___x_5974_, v___y_5965_);
v___x_5978_ = l_Lake_Usage_canonicalJson(v___x_5977_);
v___x_5979_ = lean_string_to_utf8(v___x_5978_);
v___x_5980_ = l_Lake_Usage_writeBinAtomic(v___x_5976_, v___x_5979_);
lean_dec_ref(v___x_5979_);
return v___x_5980_;
}
else
{
lean_dec_ref_known(v___x_5974_, 2);
lean_dec(v___y_5965_);
lean_dec_ref(v_root_5958_);
return v___x_5975_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_dailyLocalCollection___lam__1___boxed(lean_object* v_warn_6036_, lean_object* v_root_6037_, lean_object* v_marker_6038_, lean_object* v___y_6039_){
_start:
{
lean_object* v_res_6040_; 
v_res_6040_ = l_Lake_Usage_dailyLocalCollection___lam__1(v_warn_6036_, v_root_6037_, v_marker_6038_);
return v_res_6040_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_dailyLocalCollection___lam__2(lean_object* v_root_6041_, lean_object* v_a_6042_, lean_object* v_warn_6043_, uint8_t v_val_6044_, lean_object* v_____r_6045_){
_start:
{
lean_object* v___x_6047_; 
v___x_6047_ = l___private_Lake_Build_Usage_Gc_0__Lake_Usage_standingError_x3f(v_root_6041_, v_a_6042_);
if (lean_obj_tag(v___x_6047_) == 0)
{
lean_object* v_a_6048_; lean_object* v___x_6050_; uint8_t v_isShared_6051_; uint8_t v_isSharedCheck_6078_; 
v_a_6048_ = lean_ctor_get(v___x_6047_, 0);
v_isSharedCheck_6078_ = !lean_is_exclusive(v___x_6047_);
if (v_isSharedCheck_6078_ == 0)
{
v___x_6050_ = v___x_6047_;
v_isShared_6051_ = v_isSharedCheck_6078_;
goto v_resetjp_6049_;
}
else
{
lean_inc(v_a_6048_);
lean_dec(v___x_6047_);
v___x_6050_ = lean_box(0);
v_isShared_6051_ = v_isSharedCheck_6078_;
goto v_resetjp_6049_;
}
v_resetjp_6049_:
{
if (lean_obj_tag(v_a_6048_) == 1)
{
lean_object* v_val_6052_; lean_object* v___x_6053_; lean_object* v___x_6054_; lean_object* v___x_6055_; 
lean_del_object(v___x_6050_);
v_val_6052_ = lean_ctor_get(v_a_6048_, 0);
lean_inc(v_val_6052_);
lean_dec_ref_known(v_a_6048_, 1);
v___x_6053_ = ((lean_object*)(l_Lake_Usage_dailyLocalCollection___lam__1___closed__2));
v___x_6054_ = lean_string_append(v_val_6052_, v___x_6053_);
v___x_6055_ = lean_apply_2(v_warn_6043_, v___x_6054_, lean_box(0));
if (lean_obj_tag(v___x_6055_) == 0)
{
lean_object* v___x_6057_; uint8_t v_isShared_6058_; uint8_t v_isSharedCheck_6064_; 
v_isSharedCheck_6064_ = !lean_is_exclusive(v___x_6055_);
if (v_isSharedCheck_6064_ == 0)
{
lean_object* v_unused_6065_; 
v_unused_6065_ = lean_ctor_get(v___x_6055_, 0);
lean_dec(v_unused_6065_);
v___x_6057_ = v___x_6055_;
v_isShared_6058_ = v_isSharedCheck_6064_;
goto v_resetjp_6056_;
}
else
{
lean_dec(v___x_6055_);
v___x_6057_ = lean_box(0);
v_isShared_6058_ = v_isSharedCheck_6064_;
goto v_resetjp_6056_;
}
v_resetjp_6056_:
{
uint8_t v___x_6059_; lean_object* v___x_6060_; lean_object* v___x_6062_; 
v___x_6059_ = 0;
v___x_6060_ = lean_box(v___x_6059_);
if (v_isShared_6058_ == 0)
{
lean_ctor_set(v___x_6057_, 0, v___x_6060_);
v___x_6062_ = v___x_6057_;
goto v_reusejp_6061_;
}
else
{
lean_object* v_reuseFailAlloc_6063_; 
v_reuseFailAlloc_6063_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6063_, 0, v___x_6060_);
v___x_6062_ = v_reuseFailAlloc_6063_;
goto v_reusejp_6061_;
}
v_reusejp_6061_:
{
return v___x_6062_;
}
}
}
else
{
lean_object* v_a_6066_; lean_object* v___x_6068_; uint8_t v_isShared_6069_; uint8_t v_isSharedCheck_6073_; 
v_a_6066_ = lean_ctor_get(v___x_6055_, 0);
v_isSharedCheck_6073_ = !lean_is_exclusive(v___x_6055_);
if (v_isSharedCheck_6073_ == 0)
{
v___x_6068_ = v___x_6055_;
v_isShared_6069_ = v_isSharedCheck_6073_;
goto v_resetjp_6067_;
}
else
{
lean_inc(v_a_6066_);
lean_dec(v___x_6055_);
v___x_6068_ = lean_box(0);
v_isShared_6069_ = v_isSharedCheck_6073_;
goto v_resetjp_6067_;
}
v_resetjp_6067_:
{
lean_object* v___x_6071_; 
if (v_isShared_6069_ == 0)
{
v___x_6071_ = v___x_6068_;
goto v_reusejp_6070_;
}
else
{
lean_object* v_reuseFailAlloc_6072_; 
v_reuseFailAlloc_6072_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6072_, 0, v_a_6066_);
v___x_6071_ = v_reuseFailAlloc_6072_;
goto v_reusejp_6070_;
}
v_reusejp_6070_:
{
return v___x_6071_;
}
}
}
}
else
{
lean_object* v___x_6074_; lean_object* v___x_6076_; 
lean_dec(v_a_6048_);
lean_dec_ref(v_warn_6043_);
v___x_6074_ = lean_box(v_val_6044_);
if (v_isShared_6051_ == 0)
{
lean_ctor_set(v___x_6050_, 0, v___x_6074_);
v___x_6076_ = v___x_6050_;
goto v_reusejp_6075_;
}
else
{
lean_object* v_reuseFailAlloc_6077_; 
v_reuseFailAlloc_6077_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6077_, 0, v___x_6074_);
v___x_6076_ = v_reuseFailAlloc_6077_;
goto v_reusejp_6075_;
}
v_reusejp_6075_:
{
return v___x_6076_;
}
}
}
}
else
{
lean_object* v_a_6079_; lean_object* v___x_6081_; uint8_t v_isShared_6082_; uint8_t v_isSharedCheck_6086_; 
lean_dec_ref(v_warn_6043_);
v_a_6079_ = lean_ctor_get(v___x_6047_, 0);
v_isSharedCheck_6086_ = !lean_is_exclusive(v___x_6047_);
if (v_isSharedCheck_6086_ == 0)
{
v___x_6081_ = v___x_6047_;
v_isShared_6082_ = v_isSharedCheck_6086_;
goto v_resetjp_6080_;
}
else
{
lean_inc(v_a_6079_);
lean_dec(v___x_6047_);
v___x_6081_ = lean_box(0);
v_isShared_6082_ = v_isSharedCheck_6086_;
goto v_resetjp_6080_;
}
v_resetjp_6080_:
{
lean_object* v___x_6084_; 
if (v_isShared_6082_ == 0)
{
v___x_6084_ = v___x_6081_;
goto v_reusejp_6083_;
}
else
{
lean_object* v_reuseFailAlloc_6085_; 
v_reuseFailAlloc_6085_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6085_, 0, v_a_6079_);
v___x_6084_ = v_reuseFailAlloc_6085_;
goto v_reusejp_6083_;
}
v_reusejp_6083_:
{
return v___x_6084_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_dailyLocalCollection___lam__2___boxed(lean_object* v_root_6087_, lean_object* v_a_6088_, lean_object* v_warn_6089_, lean_object* v_val_6090_, lean_object* v_____r_6091_, lean_object* v___y_6092_){
_start:
{
uint8_t v_val_2671__boxed_6093_; lean_object* v_res_6094_; 
v_val_2671__boxed_6093_ = lean_unbox(v_val_6090_);
v_res_6094_ = l_Lake_Usage_dailyLocalCollection___lam__2(v_root_6087_, v_a_6088_, v_warn_6089_, v_val_2671__boxed_6093_, v_____r_6091_);
lean_dec(v_a_6088_);
return v_res_6094_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_dailyLocalCollection(lean_object* v_root_6097_){
_start:
{
lean_object* v_a_6102_; lean_object* v_warn_6111_; lean_object* v___x_6112_; lean_object* v___x_6113_; lean_object* v___x_6114_; lean_object* v_marker_6115_; lean_object* v___f_6116_; lean_object* v___y_6118_; lean_object* v___x_6125_; lean_object* v___x_6126_; uint8_t v___x_6127_; 
lean_inc_ref_n(v_root_6097_, 4);
v_warn_6111_ = lean_alloc_closure((void*)(l_Lake_Usage_dailyLocalCollection___lam__0___boxed), 3, 1);
lean_closure_set(v_warn_6111_, 0, v_root_6097_);
v___x_6112_ = ((lean_object*)(l_Lake_Usage_localBackend___lam__1___closed__0));
v___x_6113_ = l_System_FilePath_join(v_root_6097_, v___x_6112_);
v___x_6114_ = ((lean_object*)(l_Lake_Usage_dailyLocalCollection___closed__1));
v_marker_6115_ = l_System_FilePath_join(v___x_6113_, v___x_6114_);
lean_inc_ref(v_marker_6115_);
lean_inc_ref(v_warn_6111_);
v___f_6116_ = lean_alloc_closure((void*)(l_Lake_Usage_dailyLocalCollection___lam__1___boxed), 4, 3);
lean_closure_set(v___f_6116_, 0, v_warn_6111_);
lean_closure_set(v___f_6116_, 1, v_root_6097_);
lean_closure_set(v___f_6116_, 2, v_marker_6115_);
v___x_6125_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_collect_spec__12___closed__0));
v___x_6126_ = l_System_FilePath_join(v_root_6097_, v___x_6125_);
v___x_6127_ = l_System_FilePath_isDir(v___x_6126_);
lean_dec_ref(v___x_6126_);
if (v___x_6127_ == 0)
{
lean_dec_ref(v___f_6116_);
lean_dec_ref(v_marker_6115_);
lean_dec_ref(v_warn_6111_);
lean_dec_ref(v_root_6097_);
goto v___jp_6099_;
}
else
{
lean_object* v___x_6128_; 
v___x_6128_ = l_Lake_wallClockSecs();
if (lean_obj_tag(v___x_6128_) == 0)
{
lean_object* v_a_6129_; lean_object* v___x_6130_; 
v_a_6129_ = lean_ctor_get(v___x_6128_, 0);
lean_inc(v_a_6129_);
lean_dec_ref_known(v___x_6128_, 1);
v___x_6130_ = lean_io_metadata(v_marker_6115_);
lean_dec_ref(v_marker_6115_);
if (lean_obj_tag(v___x_6130_) == 0)
{
lean_object* v_a_6131_; lean_object* v_modified_6132_; lean_object* v_sec_6133_; lean_object* v___x_6134_; lean_object* v___x_6135_; uint8_t v___x_6136_; 
v_a_6131_ = lean_ctor_get(v___x_6130_, 0);
lean_inc(v_a_6131_);
lean_dec_ref_known(v___x_6130_, 1);
v_modified_6132_ = lean_ctor_get(v_a_6131_, 1);
lean_inc_ref(v_modified_6132_);
lean_dec(v_a_6131_);
v_sec_6133_ = lean_ctor_get(v_modified_6132_, 0);
lean_inc(v_sec_6133_);
lean_dec_ref(v_modified_6132_);
v___x_6134_ = lean_int_sub(v_a_6129_, v_sec_6133_);
lean_dec(v_sec_6133_);
v___x_6135_ = lean_obj_once(&l_Lake_Usage_manifestLifetime___closed__1, &l_Lake_Usage_manifestLifetime___closed__1_once, _init_l_Lake_Usage_manifestLifetime___closed__1);
v___x_6136_ = lean_int_dec_lt(v___x_6134_, v___x_6135_);
lean_dec(v___x_6134_);
if (v___x_6136_ == 0)
{
lean_object* v___x_6137_; lean_object* v___x_6138_; 
v___x_6137_ = lean_box(0);
lean_inc_ref(v_root_6097_);
v___x_6138_ = l_Lake_Usage_dailyLocalCollection___lam__2(v_root_6097_, v_a_6129_, v_warn_6111_, v___x_6127_, v___x_6137_);
lean_dec(v_a_6129_);
v___y_6118_ = v___x_6138_;
goto v___jp_6117_;
}
else
{
lean_dec(v_a_6129_);
lean_dec_ref(v___f_6116_);
lean_dec_ref(v_warn_6111_);
lean_dec_ref(v_root_6097_);
goto v___jp_6099_;
}
}
else
{
lean_object* v___x_6139_; lean_object* v___x_6140_; 
lean_dec_ref_known(v___x_6130_, 1);
v___x_6139_ = lean_box(0);
lean_inc_ref(v_root_6097_);
v___x_6140_ = l_Lake_Usage_dailyLocalCollection___lam__2(v_root_6097_, v_a_6129_, v_warn_6111_, v___x_6127_, v___x_6139_);
lean_dec(v_a_6129_);
v___y_6118_ = v___x_6140_;
goto v___jp_6117_;
}
}
else
{
lean_object* v_a_6141_; 
lean_dec_ref(v___f_6116_);
lean_dec_ref(v_marker_6115_);
lean_dec_ref(v_warn_6111_);
v_a_6141_ = lean_ctor_get(v___x_6128_, 0);
lean_inc(v_a_6141_);
lean_dec_ref_known(v___x_6128_, 1);
v_a_6102_ = v_a_6141_;
goto v___jp_6101_;
}
}
v___jp_6099_:
{
lean_object* v___x_6100_; 
v___x_6100_ = lean_box(0);
return v___x_6100_;
}
v___jp_6101_:
{
lean_object* v___x_6103_; lean_object* v___x_6104_; lean_object* v___x_6105_; lean_object* v___x_6106_; lean_object* v___x_6107_; lean_object* v___x_6108_; lean_object* v___x_6109_; lean_object* v___x_6110_; 
v___x_6103_ = ((lean_object*)(l_Lake_Usage_dailyLocalCollection___lam__0___closed__0));
v___x_6104_ = lean_string_append(v___x_6103_, v_root_6097_);
lean_dec_ref(v_root_6097_);
v___x_6105_ = ((lean_object*)(l_Lake_Usage_dailyLocalCollection___closed__0));
v___x_6106_ = lean_string_append(v___x_6104_, v___x_6105_);
v___x_6107_ = lean_io_error_to_string(v_a_6102_);
v___x_6108_ = lean_string_append(v___x_6106_, v___x_6107_);
lean_dec_ref(v___x_6107_);
v___x_6109_ = lean_box(0);
v___x_6110_ = l_IO_eprintln___at___00Lake_Usage_dailyLocalCollection_spec__0(v___x_6108_);
lean_dec_ref(v___x_6110_);
return v___x_6109_;
}
v___jp_6117_:
{
if (lean_obj_tag(v___y_6118_) == 0)
{
lean_object* v_a_6119_; uint8_t v___x_6120_; 
v_a_6119_ = lean_ctor_get(v___y_6118_, 0);
lean_inc(v_a_6119_);
lean_dec_ref_known(v___y_6118_, 1);
v___x_6120_ = lean_unbox(v_a_6119_);
lean_dec(v_a_6119_);
if (v___x_6120_ == 0)
{
lean_dec_ref(v___f_6116_);
lean_dec_ref(v_root_6097_);
goto v___jp_6099_;
}
else
{
uint8_t v___x_6121_; lean_object* v___x_6122_; 
v___x_6121_ = 0;
lean_inc_ref(v_root_6097_);
v___x_6122_ = l_Lake_Usage_withCollectionLock___redArg(v_root_6097_, v___x_6121_, v___f_6116_);
if (lean_obj_tag(v___x_6122_) == 0)
{
lean_dec_ref_known(v___x_6122_, 1);
lean_dec_ref(v_root_6097_);
goto v___jp_6099_;
}
else
{
lean_object* v_a_6123_; 
v_a_6123_ = lean_ctor_get(v___x_6122_, 0);
lean_inc(v_a_6123_);
lean_dec_ref_known(v___x_6122_, 1);
v_a_6102_ = v_a_6123_;
goto v___jp_6101_;
}
}
}
else
{
lean_object* v_a_6124_; 
lean_dec_ref(v___f_6116_);
v_a_6124_ = lean_ctor_get(v___y_6118_, 0);
lean_inc(v_a_6124_);
lean_dec_ref_known(v___y_6118_, 1);
v_a_6102_ = v_a_6124_;
goto v___jp_6101_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_dailyLocalCollection___boxed(lean_object* v_root_6142_, lean_object* v_a_6143_){
_start:
{
lean_object* v_res_6144_; 
v_res_6144_ = l_Lake_Usage_dailyLocalCollection(v_root_6142_);
return v_res_6144_;
}
}
lean_object* runtime_initialize_Lake_Build_Usage_Store(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Usage_Manifest(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Usage_Delta(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_IO(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Url(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Legacy(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_HashMap(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_Usage_Gc(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Build_Usage_Store(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Usage_Manifest(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Usage_Delta(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Url(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Legacy(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_HashMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_Usage_manifestLifetime = _init_l_Lake_Usage_manifestLifetime();
lean_mark_persistent(l_Lake_Usage_manifestLifetime);
l___private_Lake_Build_Usage_Gc_0__Lake_Usage_readWidth = _init_l___private_Lake_Build_Usage_Gc_0__Lake_Usage_readWidth();
lean_mark_persistent(l___private_Lake_Build_Usage_Gc_0__Lake_Usage_readWidth);
l_Lake_Usage_defaultUnreferencedFor = _init_l_Lake_Usage_defaultUnreferencedFor();
lean_mark_persistent(l_Lake_Usage_defaultUnreferencedFor);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_Usage_Gc(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Build_Usage_Store(uint8_t builtin);
lean_object* initialize_Lake_Build_Usage_Manifest(uint8_t builtin);
lean_object* initialize_Lake_Build_Usage_Delta(uint8_t builtin);
lean_object* initialize_Lake_Util_IO(uint8_t builtin);
lean_object* initialize_Lake_Util_Url(uint8_t builtin);
lean_object* initialize_Init_Data_String_Legacy(uint8_t builtin);
lean_object* initialize_Std_Data_HashMap(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_Usage_Gc(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Build_Usage_Store(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Usage_Manifest(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Usage_Delta(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Url(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Legacy(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_HashMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Usage_Gc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_Usage_Gc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_Usage_Gc(builtin);
}
#ifdef __cplusplus
}
#endif
