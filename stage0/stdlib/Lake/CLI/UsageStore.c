// Lean compiler output
// Module: Lake.CLI.UsageStore
// Imports: public import Lake.Build.Usage.Manifest public import Lake.Build.Usage.Gc public import Lake.Build.Usage.SelfCheck public import Lake.CLI.Usage import Lake.Build.Actions import Lake.Build.ModuleReads import Lake.Build.RemoteExec import Lake.Util.IO import Lake.Util.Proc import Lean.Util.ModuleUsage.Trace import Lean.Util.ModuleUsage.Keys import Lean.Util.ModuleUsage.Contrib import Init.Data.Array.QSort.Basic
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
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lake_Usage_Store_casPath(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_get_stdout();
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Lake_Usage_CompileSpec_load(lean_object*);
lean_object* l_Lake_Usage_compileIdentity(lean_object*);
lean_object* l_Lake_joinRelative(lean_object*, lean_object*);
uint8_t l_System_FilePath_pathExists(lean_object*);
lean_object* l_Lake_Usage_Entry_toJson(lean_object*);
lean_object* l_Lake_Usage_canonicalJson(lean_object*);
lean_object* lean_string_to_utf8(lean_object*);
lean_object* l_Lake_Usage_BlobDigest_ofBytes(lean_object*);
lean_object* l_Lake_utcNowText();
lean_object* l_Lake_ReadCheck_toJsonSet(lean_object*);
lean_object* l_IO_FS_writeFile(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lake_Usage_Store_putRecords(lean_object*, lean_object*);
lean_object* l_Lake_Usage_Store_putList(lean_object*, lean_object*);
lean_object* l_Lake_Usage_Store_readBlob(lean_object*, lean_object*);
lean_object* l_Lake_Usage_listBlobs_x3f(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lake_sha256File(lean_object*);
lean_object* lean_io_metadata(lean_object*);
lean_object* lean_uint64_to_nat(uint64_t);
extern lean_object* l_Lake_Usage_outputParts;
extern lean_object* l_Lake_Usage_DecideFiles_disk;
lean_object* l_Lake_Usage_SelfCheck_run(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lake_Usage_Reason_render(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* l_IO_FS_readBinFile(lean_object*);
uint8_t lean_string_validate_utf8(lean_object*);
lean_object* lean_string_from_utf8_unchecked(lean_object*);
lean_object* l_Lean_Json_parse(lean_object*);
lean_object* l_Lake_instFromJsonLogEntry_fromJson(lean_object*);
lean_object* l_Lean_Json_pretty(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* l_Lake_Usage_Answer_text(lean_object*);
lean_object* l_Lean_ModuleUsage_Question_render(lean_object*);
lean_object* lean_io_current_dir();
lean_object* l_Lake_keyedEnvNames(lean_object*);
lean_object* l_Lake_ModuleReads_ofServiceRecord(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lake_ReadCheck_rooted(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
uint8_t l_Lake_instBEqReadCheck_beq(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
uint64_t lean_string_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* l_IO_FS_readFile(lean_object*);
lean_object* l_Lean_Json_getObjVal_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Json_getObjValD(lean_object*, lean_object*);
lean_object* l_Lean_Json_getStr_x3f(lean_object*);
lean_object* l_Lake_Usage_checkVersion(lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Usage_exactKeys(lean_object*, lean_object*, lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* l_Lake_ModuleReads_fromJson_x3f(lean_object*);
lean_object* l_Lake_ReadCheck_fromJsonSet_x3f(lean_object*);
lean_object* l_Lake_Usage_admitToolchain(lean_object*, lean_object*);
lean_object* l_Lake_Usage_Admission_ofStart(lean_object*);
lean_object* l_Lake_Usage_Asked_of(lean_object*);
lean_object* l_Lean_ModuleUsage_Contrib_decodeHead_x3f(lean_object*);
lean_object* l_Lean_ModuleUsage_Trace_decode_x3f(lean_object*);
lean_object* l_Lake_Usage_hexOfBytes(lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_Keys_decode_x3f(lean_object*);
lean_object* lean_get_stderr();
lean_object* l_Lake_Usage_SharedStore_record(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Usage_Store_putFile(lean_object*, lean_object*);
lean_object* l_Lake_Usage_Store_write(lean_object*, lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* l_Lake_Usage_ManifestModule_toJson(lean_object*);
lean_object* l_Lean_Json_mkObj(lean_object*);
lean_object* lean_io_create_tempdir();
lean_object* l_IO_FS_removeDirAll(lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* l_Lake_Usage_Store_ofDir(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lake_Sha256_ofHex_x3f(lean_object*);
lean_object* l_Lake_Usage_Store_readEntry(lean_object*, lean_object*);
lean_object* l_Lake_Usage_Entry_name(lean_object*);
uint8_t l_Lake_instBEqSha256_beq(lean_object*, lean_object*);
lean_object* l_Lake_Usage_Entry_blobNames(lean_object*);
lean_object* l_String_quote(lean_object*);
lean_object* l_IO_FS_lines(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_String_Slice_trimAscii(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Lake_Usage_SharedStore_marked(lean_object*);
lean_object* l_Lake_Usage_StoreSelection_withStore___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_Lake_Usage_isPathComponent(lean_object*);
lean_object* l_Lake_Usage_Manifest_rows(lean_object*);
lean_object* l_Lake_Usage_ManifestModule_blobs(lean_object*);
lean_object* l_Lake_Usage_SharedStore_refresh(lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Usage_Manifest_bytes(lean_object*);
lean_object* l_Lake_Usage_SharedStore_putObject(lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Usage_SharedStore_root(lean_object*);
lean_object* l_Lake_createParentDirs(lean_object*);
lean_object* l_Lake_writeBinFileReplacing(lean_object*, lean_object*);
lean_object* l_Lake_Usage_Store_lookup(lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t lean_string_dec_lt(lean_object*, lean_object*);
lean_object* l_Lake_Usage_Store_readObject_x3f(lean_object*, lean_object*);
lean_object* l_Lake_Usage_Manifest_ofBytes_x3f(lean_object*);
lean_object* l_Lake_Usage_ManifestModule_check(lean_object*, lean_object*);
lean_object* l_Lake_Usage_ManifestModule_gateLine(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Lake_writeFileAtomic(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Usage_manifestPath(lean_object*, lean_object*);
lean_object* l_IO_FS_createDirAll(lean_object*);
lean_object* l_Lake_Usage_Store_restore(lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Usage_GcReport_line(lean_object*);
lean_object* l_Lake_Usage_SharedStore_backend(lean_object*);
lean_object* l_Lake_Usage_collect(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Usage_collectLocal___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Usage_withCollectionLock___redArg(lean_object*, uint8_t, lean_object*);
lean_object* l_String_Slice_Pos_prev_x3f(lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_get_x3f(lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_prevn(lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
lean_object* l_String_Slice_toNat_x3f(lean_object*);
lean_object* lean_nat_to_int(lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* l_Lake_wallClockSecs();
lean_object* l_String_Slice_toInt_x3f(lean_object*);
uint8_t l_Lake_Usage_isStoreUrl(lean_object*);
extern lean_object* l_Lake_Usage_defaultUnreferencedFor;
static const lean_string_object l_Lake_Usage_instInhabitedStoreCliArgs_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lake"};
static const lean_object* l_Lake_Usage_instInhabitedStoreCliArgs_default___closed__0 = (const lean_object*)&l_Lake_Usage_instInhabitedStoreCliArgs_default___closed__0_value;
static const lean_ctor_object l_Lake_Usage_instInhabitedStoreCliArgs_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*10 + 8, .m_other = 10, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_Usage_instInhabitedStoreCliArgs_default___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_Usage_instInhabitedStoreCliArgs_default___closed__1 = (const lean_object*)&l_Lake_Usage_instInhabitedStoreCliArgs_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_Usage_instInhabitedStoreCliArgs_default = (const lean_object*)&l_Lake_Usage_instInhabitedStoreCliArgs_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_Usage_instInhabitedStoreCliArgs = (const lean_object*)&l_Lake_Usage_instInhabitedStoreCliArgs_default___closed__1_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_need___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = ": missing option "};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_need___redArg___closed__0 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_need___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_need___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_need___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_need(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_need___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_noSharedStore___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 170, .m_capacity = 170, .m_length = 169, .m_data = ": no shared store: give `--store URL`, or set `LAKE_REMOTE_CACHE` and `LAKE_CACHE_TOKEN_CMD` to an `s3` cache service with a `usageEndpoint` (`lake cache help services`)"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_noSharedStore___closed__0 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_noSharedStore___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_noSharedStore(lean_object*);
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent___closed__0 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent___closed__0_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent___closed__1 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent___closed__1_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = " is not a path component"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent___closed__2 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__2_spec__3(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__2(lean_object*);
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "UNKNOWN: the index of "};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___closed__0 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___closed__0_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = " could not be read: "};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___closed__1 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___closed__1_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "identity"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___closed__2 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___closed__2_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "entries"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___closed__3 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___closed__3_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "UNKNOWN: the shared index of "};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___closed__4 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___closed__4_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___closed__5 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___closed__5_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___boxed__const__1;
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___boxed__const__2;
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "lake cache usage-entries"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___closed__0 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___closed__0_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "--compile or --manifest"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___closed__1 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__4_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__4_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__4___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__4___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "usage-entries: left out: "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__1(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__3___boxed(lean_object*, lean_object*);
static const lean_string_object l_List_mapTR_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l_List_mapTR_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__2___closed__0 = (const lean_object*)&l_List_mapTR_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__2(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "UNKNOWN: "};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__0 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__0_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "there is no such manifest"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__1 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__1_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "the manifest is of commit "};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__2 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__2_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = " and builder "};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__3 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__3_value;
static const lean_array_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__4 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__4_value;
static const lean_ctor_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__4_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__5 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__5_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "usage-entries: "};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__6 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__6_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = " of the "};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__7 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__7_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = " modules of "};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__8 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__8_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = " have an entry; "};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__9 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__9_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = " left out"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__10 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__10_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "the manifest lists no module"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__11 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__11_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "--manifest"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___closed__0 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___closed__0_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "--builder"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___closed__1 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___closed__1_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "--out"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___closed__2 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___closed__2_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "buck"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___closed__3 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__4_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__4_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_present_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_present_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_fileDigest(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_fileDigest___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_Lake_Usage_optField___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_Usage_optField___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f_spec__1___closed__0 = (const lean_object*)&l_Lake_Usage_optField___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Usage_optField___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_optField___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f_spec__0_spec__0_spec__2(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f_spec__0_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "expected JSON array, got '"};
static const lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f_spec__0_spec__0___closed__0 = (const lean_object*)&l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f_spec__0_spec__0___closed__0_value;
static const lean_string_object l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f_spec__0_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f_spec__0_spec__0___closed__1 = (const lean_object*)&l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f_spec__0_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "handed.json"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f___closed__0 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f___closed__0_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "handed"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f___closed__1 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f___closed__1_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "imports"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f___closed__2 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f___closed__2_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "outputs"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f___closed__3 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f___closed__3_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "sources"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f___closed__4 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f___closed__4_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "sysroot"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f___closed__5 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f___closed__5_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "v"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f___closed__6 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f___closed__6_value;
static const lean_array_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*6, .m_other = 0, .m_tag = 246}, .m_size = 6, .m_capacity = 6, .m_data = {((lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f___closed__1_value),((lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f___closed__2_value),((lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f___closed__3_value),((lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f___closed__4_value),((lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f___closed__5_value),((lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f___closed__6_value)}};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f___closed__7 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f___closed__7_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__1_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = ": the compile's identity does not determine "};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___lam__0___closed__0 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___lam__0___closed__0_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "an observation"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___lam__0___closed__1 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___lam__0___closed__1_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " of "};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___lam__0___closed__2 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___lam__0___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__6_spec__10_spec__11_spec__13___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__6_spec__10_spec__11___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__6_spec__10___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__6_spec__9___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__6_spec__9___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__6___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__4_spec__6(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__4_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__4(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__5(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "PATH"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__7___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__7___closed__0_value;
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__7(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__7___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "reads.json"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__0 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__0_value;
static lean_once_cell_t l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__1;
static lean_once_cell_t l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__2;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "known"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__3 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__3_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "cwd"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__4 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__4_value;
static const lean_array_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__5 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__5_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 77, .m_capacity = 77, .m_length = 76, .m_data = ": neither a set of checks, nor Lake's read record, nor one of `lean --reads`"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__6 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__6_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "checks"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__7 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__7_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__6(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__6_spec__9(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__6_spec__9___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__6_spec__10(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__6_spec__10_spec__11(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__6_spec__10_spec__11_spec__13(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_closureBlobs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "its closure's list: "};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_closureBlobs___closed__0 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_closureBlobs___closed__0_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_closureBlobs___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "blob "};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_closureBlobs___closed__1 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_closureBlobs___closed__1_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_closureBlobs___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = " is not a closure's list"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_closureBlobs___closed__2 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_closureBlobs___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_closureBlobs(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_closureBlobs___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__1___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__0___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = " has no "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__5_spec__5(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__5_spec__5___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__5(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__4(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__4___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 55, .m_capacity = 55, .m_length = 54, .m_data = "its qtrace names another compile than its COMPILE.json"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__0 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__0_value;
static const lean_ctor_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__0_value)}};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__1 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__1_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = " is not a Lake log: "};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__2 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__2_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "its qkeys names another compile than its COMPILE.json"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__3 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__3_value;
static const lean_ctor_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__3_value)}};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__4 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__4_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "qkeys"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__5 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__5_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "qcontrib"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__6 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__6_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "qtimes"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__7 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__7_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "olean"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__8 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__8_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ilean"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__9 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__9_value;
static lean_once_cell_t l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static size_t l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__10;
static const lean_array_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 246}, .m_size = 2, .m_capacity = 2, .m_data = {((lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__8_value),((lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__9_value)}};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__11 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__11_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "its closure's records do not bind: "};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__12 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__12_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "log"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__13 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__13_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = " is not UTF-8"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__14 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__14_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "its self-check gave no closure"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__15 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__15_value;
static const lean_ctor_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__15_value)}};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__16 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__16_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "it loaded "};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__17 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__17_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = " modules through the search path, first "};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__18 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__18_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "it recorded "};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__19 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__19_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = " for "};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__20 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__20_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = ", where its closure's records give "};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__21 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__21_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " ("};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__22 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__22_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = " answers differ)"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__23 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__23_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ".."};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__24 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__24_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "toolchain-verified"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__25 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__25_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 64, .m_capacity = 64, .m_length = 63, .m_data = "its qkeys ran under another runtime than its COMPILE.json names"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__26 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__26_value;
static const lean_ctor_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__26_value)}};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__27 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__27_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "its qcontrib does not decode: "};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__28 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__28_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "qtrace"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__29 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__29_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "its qtrace does not decode: "};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__30 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__30_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "its qkeys does not decode: "};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__31 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__31_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "olean.server"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__32 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__32_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "olean.private"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__33 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__33_value;
static const lean_array_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 246}, .m_size = 2, .m_capacity = 2, .m_data = {((lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__32_value),((lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__33_value)}};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__34 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__34_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = " has no qcontrib"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__35 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__35_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = " has no qkeys"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__36 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__36_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_storeRecorded_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_storeRecorded_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_storeRecorded(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_storeRecorded___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__2_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__2_spec__3___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__4(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__0___redArg(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = " of entry "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__1___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = " does not have that SHA-256"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__1___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__1(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__3_spec__5(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__3_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "entry "};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal___closed__0 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal___closed__0_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = " is of version "};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal___closed__1 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal___closed__1_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = " is not in canonical form"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal___closed__2 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal___closed__2_value;
static lean_once_cell_t l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal___closed__3;
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__2_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_printRecorded___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "entry"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_printRecorded___closed__0 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_printRecorded___closed__0_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_printRecorded___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "module"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_printRecorded___closed__1 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_printRecorded___closed__1_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_printRecorded___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "row"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_printRecorded___closed__2 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_printRecorded___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_printRecorded(uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_printRecorded___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_Usage_recordCli_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_Usage_recordCli_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_Usage_recordCli_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_Usage_recordCli_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withTempDir___at___00Lake_Usage_recordCli_spec__2___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withTempDir___at___00Lake_Usage_recordCli_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withTempDir___at___00Lake_Usage_recordCli_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withTempDir___at___00Lake_Usage_recordCli_spec__2___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "usage-record: "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__1___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "; not recorded"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__1___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_recordCli___lam__0___boxed__const__1;
LEAN_EXPORT lean_object* l_Lake_Usage_recordCli___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_recordCli___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_recordCli_spec__4_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "compile"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_recordCli_spec__4_spec__4___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_recordCli_spec__4_spec__4___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_recordCli_spec__4_spec__4(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_recordCli_spec__4_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_Usage_recordCli_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_Usage_recordCli_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "usage-record: entry "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__3___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__3___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "lake cache usage-record: --entry "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__3___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__3___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = " is not a SHA-256"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__3___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__3___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__3(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_recordCli___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = " lists no compile"};
static const lean_object* l_Lake_Usage_recordCli___lam__1___closed__0 = (const lean_object*)&l_Lake_Usage_recordCli___lam__1___closed__0_value;
static const lean_string_object l_Lake_Usage_recordCli___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "--compile, --batch or --entry"};
static const lean_object* l_Lake_Usage_recordCli___lam__1___closed__1 = (const lean_object*)&l_Lake_Usage_recordCli___lam__1___closed__1_value;
static const lean_string_object l_Lake_Usage_recordCli___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "--outputs"};
static const lean_object* l_Lake_Usage_recordCli___lam__1___closed__2 = (const lean_object*)&l_Lake_Usage_recordCli___lam__1___closed__2_value;
static const lean_string_object l_Lake_Usage_recordCli___lam__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 57, .m_capacity = 57, .m_length = 56, .m_data = "lake cache usage-record: the blobs a collection marked: "};
static const lean_object* l_Lake_Usage_recordCli___lam__1___closed__3 = (const lean_object*)&l_Lake_Usage_recordCli___lam__1___closed__3_value;
LEAN_EXPORT lean_object* l_Lake_Usage_recordCli___lam__1(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_recordCli___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_recordCli___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "lake cache usage-record"};
static const lean_object* l_Lake_Usage_recordCli___closed__0 = (const lean_object*)&l_Lake_Usage_recordCli___closed__0_value;
static const lean_string_object l_Lake_Usage_recordCli___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "--commit"};
static const lean_object* l_Lake_Usage_recordCli___closed__1 = (const lean_object*)&l_Lake_Usage_recordCli___closed__1_value;
static const lean_string_object l_Lake_Usage_recordCli___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "lake cache usage-record: --writer "};
static const lean_object* l_Lake_Usage_recordCli___closed__2 = (const lean_object*)&l_Lake_Usage_recordCli___closed__2_value;
static const lean_string_object l_Lake_Usage_recordCli___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = " is neither `lake` nor `buck`"};
static const lean_object* l_Lake_Usage_recordCli___closed__3 = (const lean_object*)&l_Lake_Usage_recordCli___closed__3_value;
LEAN_EXPORT lean_object* l_Lake_Usage_recordCli(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_Usage_recordCli___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_fetchCli_spec__0_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_fetchCli_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_Usage_fetchCli_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_Usage_fetchCli_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_fetchCli_spec__1(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_fetchCli_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_fetchCli___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "UNKNOWN: entry "};
static const lean_object* l_Lake_Usage_fetchCli___lam__0___closed__0 = (const lean_object*)&l_Lake_Usage_fetchCli___lam__0___closed__0_value;
static const lean_string_object l_Lake_Usage_fetchCli___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "ENTRY.json"};
static const lean_object* l_Lake_Usage_fetchCli___lam__0___closed__1 = (const lean_object*)&l_Lake_Usage_fetchCli___lam__0___closed__1_value;
static const lean_string_object l_Lake_Usage_fetchCli___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "usage-fetch: entry "};
static const lean_object* l_Lake_Usage_fetchCli___lam__0___closed__2 = (const lean_object*)&l_Lake_Usage_fetchCli___lam__0___closed__2_value;
static const lean_string_object l_Lake_Usage_fetchCli___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = " blobs into "};
static const lean_object* l_Lake_Usage_fetchCli___lam__0___closed__3 = (const lean_object*)&l_Lake_Usage_fetchCli___lam__0___closed__3_value;
LEAN_EXPORT lean_object* l_Lake_Usage_fetchCli___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_fetchCli___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_fetchCli___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "lake cache usage-fetch"};
static const lean_object* l_Lake_Usage_fetchCli___closed__0 = (const lean_object*)&l_Lake_Usage_fetchCli___closed__0_value;
static const lean_string_object l_Lake_Usage_fetchCli___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "--entry"};
static const lean_object* l_Lake_Usage_fetchCli___closed__1 = (const lean_object*)&l_Lake_Usage_fetchCli___closed__1_value;
static const lean_string_object l_Lake_Usage_fetchCli___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "--into"};
static const lean_object* l_Lake_Usage_fetchCli___closed__2 = (const lean_object*)&l_Lake_Usage_fetchCli___closed__2_value;
static const lean_string_object l_Lake_Usage_fetchCli___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "lake cache usage-fetch: --entry "};
static const lean_object* l_Lake_Usage_fetchCli___closed__3 = (const lean_object*)&l_Lake_Usage_fetchCli___closed__3_value;
LEAN_EXPORT lean_object* l_Lake_Usage_fetchCli(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_fetchCli___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_manifestCli_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "usage-manifest: "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_manifestCli_spec__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_manifestCli_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_manifestCli_spec__2(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_manifestCli_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_manifestCli_spec__3(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_manifestCli_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_manifestCli___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 59, .m_capacity = 59, .m_length = 58, .m_data = "lake cache usage-manifest: the blobs a collection marked: "};
static const lean_object* l_Lake_Usage_manifestCli___lam__0___closed__0 = (const lean_object*)&l_Lake_Usage_manifestCli___lam__0___closed__0_value;
static const lean_string_object l_Lake_Usage_manifestCli___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "lake cache usage-manifest: "};
static const lean_object* l_Lake_Usage_manifestCli___lam__0___closed__1 = (const lean_object*)&l_Lake_Usage_manifestCli___lam__0___closed__1_value;
static const lean_string_object l_Lake_Usage_manifestCli___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "/"};
static const lean_object* l_Lake_Usage_manifestCli___lam__0___closed__2 = (const lean_object*)&l_Lake_Usage_manifestCli___lam__0___closed__2_value;
static const lean_string_object l_Lake_Usage_manifestCli___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 57, .m_capacity = 57, .m_length = 56, .m_data = " was there already with other bytes; it is left as it is"};
static const lean_object* l_Lake_Usage_manifestCli___lam__0___closed__3 = (const lean_object*)&l_Lake_Usage_manifestCli___lam__0___closed__3_value;
static const lean_string_object l_Lake_Usage_manifestCli___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = " modules, "};
static const lean_object* l_Lake_Usage_manifestCli___lam__0___closed__4 = (const lean_object*)&l_Lake_Usage_manifestCli___lam__0___closed__4_value;
static const lean_string_object l_Lake_Usage_manifestCli___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = " with an entry) in "};
static const lean_object* l_Lake_Usage_manifestCli___lam__0___closed__5 = (const lean_object*)&l_Lake_Usage_manifestCli___lam__0___closed__5_value;
LEAN_EXPORT lean_object* l_Lake_Usage_manifestCli___lam__0(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_manifestCli___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_manifestCli_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_manifestCli_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_manifestCli_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_manifestCli_spec__0_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_manifestCli___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "lake cache usage-manifest"};
static const lean_object* l_Lake_Usage_manifestCli___closed__0 = (const lean_object*)&l_Lake_Usage_manifestCli___closed__0_value;
static const lean_string_object l_Lake_Usage_manifestCli___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = " is of commit "};
static const lean_object* l_Lake_Usage_manifestCli___closed__1 = (const lean_object*)&l_Lake_Usage_manifestCli___closed__1_value;
static const lean_array_object l_Lake_Usage_manifestCli___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_Usage_manifestCli___closed__2 = (const lean_object*)&l_Lake_Usage_manifestCli___closed__2_value;
static const lean_string_object l_Lake_Usage_manifestCli___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = " lists no module"};
static const lean_object* l_Lake_Usage_manifestCli___closed__3 = (const lean_object*)&l_Lake_Usage_manifestCli___closed__3_value;
static const lean_ctor_object l_Lake_Usage_manifestCli___boxed__const__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + sizeof(size_t)*1, .m_other = 0, .m_tag = 0}, .m_objs = {(lean_object*)(size_t)(0ULL)}};
LEAN_EXPORT const lean_object* l_Lake_Usage_manifestCli___boxed__const__1 = (const lean_object*)&l_Lake_Usage_manifestCli___boxed__const__1_value;
LEAN_EXPORT lean_object* l_Lake_Usage_manifestCli(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_manifestCli___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_manifestCli_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_manifestCli_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_parseDuration_x3f_spec__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_parseDuration_x3f(lean_object*);
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_isLoopbackUrl___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "http://[::1]"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_isLoopbackUrl___closed__0 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_isLoopbackUrl___closed__0_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_isLoopbackUrl___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "http://localhost/"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_isLoopbackUrl___closed__1 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_isLoopbackUrl___closed__1_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_isLoopbackUrl___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "http://localhost:"};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_isLoopbackUrl___closed__2 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_isLoopbackUrl___closed__2_value;
static const lean_string_object l___private_Lake_CLI_UsageStore_0__Lake_Usage_isLoopbackUrl___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "http://127."};
static const lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_isLoopbackUrl___closed__3 = (const lean_object*)&l___private_Lake_CLI_UsageStore_0__Lake_Usage_isLoopbackUrl___closed__3_value;
LEAN_EXPORT uint8_t l___private_Lake_CLI_UsageStore_0__Lake_Usage_isLoopbackUrl(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_isLoopbackUrl___boxed(lean_object*);
static const lean_string_object l_Lake_Usage_gcCli___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "usage-gc: "};
static const lean_object* l_Lake_Usage_gcCli___lam__0___closed__0 = (const lean_object*)&l_Lake_Usage_gcCli___lam__0___closed__0_value;
static const lean_string_object l_Lake_Usage_gcCli___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "/cas/ lists no blob"};
static const lean_object* l_Lake_Usage_gcCli___lam__0___closed__1 = (const lean_object*)&l_Lake_Usage_gcCli___lam__0___closed__1_value;
static const lean_string_object l_Lake_Usage_gcCli___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = ": another collection holds the store"};
static const lean_object* l_Lake_Usage_gcCli___lam__0___closed__2 = (const lean_object*)&l_Lake_Usage_gcCli___lam__0___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_Usage_gcCli___lam__0(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_gcCli___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Usage_gcCli___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 90, .m_capacity = 90, .m_length = 89, .m_data = "lake cache usage-gc: --now and --hold are for tests: a local store or a loopback URL only"};
static const lean_object* l_Lake_Usage_gcCli___closed__0 = (const lean_object*)&l_Lake_Usage_gcCli___closed__0_value;
static lean_once_cell_t l_Lake_Usage_gcCli___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_gcCli___closed__1;
static const lean_string_object l_Lake_Usage_gcCli___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "lake cache usage-gc"};
static const lean_object* l_Lake_Usage_gcCli___closed__2 = (const lean_object*)&l_Lake_Usage_gcCli___closed__2_value;
static const lean_string_object l_Lake_Usage_gcCli___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "lake cache usage-gc: --now "};
static const lean_object* l_Lake_Usage_gcCli___closed__3 = (const lean_object*)&l_Lake_Usage_gcCli___closed__3_value;
static const lean_string_object l_Lake_Usage_gcCli___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = " is not seconds since the epoch"};
static const lean_object* l_Lake_Usage_gcCli___closed__4 = (const lean_object*)&l_Lake_Usage_gcCli___closed__4_value;
static const lean_string_object l_Lake_Usage_gcCli___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 90, .m_capacity = 90, .m_length = 89, .m_data = "lake cache usage-gc: --local collects a local store, which --store names by its directory"};
static const lean_object* l_Lake_Usage_gcCli___closed__5 = (const lean_object*)&l_Lake_Usage_gcCli___closed__5_value;
static lean_once_cell_t l_Lake_Usage_gcCli___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Usage_gcCli___closed__6;
static const lean_string_object l_Lake_Usage_gcCli___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "lake cache usage-gc: --unreferenced-for "};
static const lean_object* l_Lake_Usage_gcCli___closed__7 = (const lean_object*)&l_Lake_Usage_gcCli___closed__7_value;
static const lean_string_object l_Lake_Usage_gcCli___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = " is not `<n>d`, `<n>h`, `<n>m` or `<n>s`"};
static const lean_object* l_Lake_Usage_gcCli___closed__8 = (const lean_object*)&l_Lake_Usage_gcCli___closed__8_value;
LEAN_EXPORT lean_object* l_Lake_Usage_gcCli(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_gcCli___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Usage_entriesCli(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_Usage_entriesCli___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_need___redArg(lean_object* v_cmd_9_, lean_object* v_opt_10_, lean_object* v_v_x3f_11_){
_start:
{
if (lean_obj_tag(v_v_x3f_11_) == 1)
{
lean_object* v_val_13_; lean_object* v___x_15_; uint8_t v_isShared_16_; uint8_t v_isSharedCheck_20_; 
lean_dec_ref(v_cmd_9_);
v_val_13_ = lean_ctor_get(v_v_x3f_11_, 0);
v_isSharedCheck_20_ = !lean_is_exclusive(v_v_x3f_11_);
if (v_isSharedCheck_20_ == 0)
{
v___x_15_ = v_v_x3f_11_;
v_isShared_16_ = v_isSharedCheck_20_;
goto v_resetjp_14_;
}
else
{
lean_inc(v_val_13_);
lean_dec(v_v_x3f_11_);
v___x_15_ = lean_box(0);
v_isShared_16_ = v_isSharedCheck_20_;
goto v_resetjp_14_;
}
v_resetjp_14_:
{
lean_object* v___x_18_; 
if (v_isShared_16_ == 0)
{
lean_ctor_set_tag(v___x_15_, 0);
v___x_18_ = v___x_15_;
goto v_reusejp_17_;
}
else
{
lean_object* v_reuseFailAlloc_19_; 
v_reuseFailAlloc_19_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_19_, 0, v_val_13_);
v___x_18_ = v_reuseFailAlloc_19_;
goto v_reusejp_17_;
}
v_reusejp_17_:
{
return v___x_18_;
}
}
}
else
{
lean_object* v___x_21_; lean_object* v___x_22_; lean_object* v___x_23_; lean_object* v___x_24_; lean_object* v___x_25_; 
lean_dec(v_v_x3f_11_);
v___x_21_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_need___redArg___closed__0));
v___x_22_ = lean_string_append(v_cmd_9_, v___x_21_);
v___x_23_ = lean_string_append(v___x_22_, v_opt_10_);
v___x_24_ = lean_mk_io_user_error(v___x_23_);
v___x_25_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_25_, 0, v___x_24_);
return v___x_25_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_need___redArg___boxed(lean_object* v_cmd_26_, lean_object* v_opt_27_, lean_object* v_v_x3f_28_, lean_object* v_a_29_){
_start:
{
lean_object* v_res_30_; 
v_res_30_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_need___redArg(v_cmd_26_, v_opt_27_, v_v_x3f_28_);
lean_dec_ref(v_opt_27_);
return v_res_30_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_need(lean_object* v_00_u03b1_31_, lean_object* v_cmd_32_, lean_object* v_opt_33_, lean_object* v_v_x3f_34_){
_start:
{
lean_object* v___x_36_; 
v___x_36_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_need___redArg(v_cmd_32_, v_opt_33_, v_v_x3f_34_);
return v___x_36_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_need___boxed(lean_object* v_00_u03b1_37_, lean_object* v_cmd_38_, lean_object* v_opt_39_, lean_object* v_v_x3f_40_, lean_object* v_a_41_){
_start:
{
lean_object* v_res_42_; 
v_res_42_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_need(v_00_u03b1_37_, v_cmd_38_, v_opt_39_, v_v_x3f_40_);
lean_dec_ref(v_opt_39_);
return v_res_42_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_noSharedStore(lean_object* v_cmd_44_){
_start:
{
lean_object* v___x_45_; lean_object* v___x_46_; 
v___x_45_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_noSharedStore___closed__0));
v___x_46_ = lean_string_append(v_cmd_44_, v___x_45_);
return v___x_46_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent(lean_object* v_cmd_50_, lean_object* v_opt_51_, lean_object* v_value_52_){
_start:
{
uint8_t v___x_54_; 
lean_inc_ref(v_value_52_);
v___x_54_ = l_Lake_Usage_isPathComponent(v_value_52_);
if (v___x_54_ == 0)
{
lean_object* v___x_55_; lean_object* v___x_56_; lean_object* v___x_57_; lean_object* v___x_58_; lean_object* v___x_59_; lean_object* v___x_60_; lean_object* v___x_61_; lean_object* v___x_62_; lean_object* v___x_63_; lean_object* v___x_64_; lean_object* v___x_65_; 
v___x_55_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent___closed__0));
v___x_56_ = lean_string_append(v_cmd_50_, v___x_55_);
v___x_57_ = lean_string_append(v___x_56_, v_opt_51_);
v___x_58_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent___closed__1));
v___x_59_ = lean_string_append(v___x_57_, v___x_58_);
v___x_60_ = l_String_quote(v_value_52_);
v___x_61_ = lean_string_append(v___x_59_, v___x_60_);
lean_dec_ref(v___x_60_);
v___x_62_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent___closed__2));
v___x_63_ = lean_string_append(v___x_61_, v___x_62_);
v___x_64_ = lean_mk_io_user_error(v___x_63_);
v___x_65_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_65_, 0, v___x_64_);
return v___x_65_;
}
else
{
lean_object* v___x_66_; 
lean_dec_ref(v_cmd_50_);
v___x_66_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_66_, 0, v_value_52_);
return v___x_66_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent___boxed(lean_object* v_cmd_67_, lean_object* v_opt_68_, lean_object* v_value_69_, lean_object* v_a_70_){
_start:
{
lean_object* v_res_71_; 
v_res_71_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent(v_cmd_67_, v_opt_68_, v_value_69_);
lean_dec_ref(v_opt_68_);
return v_res_71_;
}
}
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__0_spec__0(lean_object* v_s_72_){
_start:
{
lean_object* v___x_74_; lean_object* v_putStr_75_; lean_object* v___x_76_; 
v___x_74_ = lean_get_stdout();
v_putStr_75_ = lean_ctor_get(v___x_74_, 4);
lean_inc_ref(v_putStr_75_);
lean_dec_ref(v___x_74_);
v___x_76_ = lean_apply_2(v_putStr_75_, v_s_72_, lean_box(0));
return v___x_76_;
}
}
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__0_spec__0___boxed(lean_object* v_s_77_, lean_object* v_a_78_){
_start:
{
lean_object* v_res_79_; 
v_res_79_ = l_IO_print___at___00IO_println___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__0_spec__0(v_s_77_);
return v_res_79_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__0(lean_object* v_s_80_){
_start:
{
uint32_t v___x_82_; lean_object* v___x_83_; lean_object* v___x_84_; 
v___x_82_ = 10;
v___x_83_ = lean_string_push(v_s_80_, v___x_82_);
v___x_84_ = l_IO_print___at___00IO_println___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__0_spec__0(v___x_83_);
return v___x_84_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__0___boxed(lean_object* v_s_85_, lean_object* v_a_86_){
_start:
{
lean_object* v_res_87_; 
v_res_87_ = l_IO_println___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__0(v_s_85_);
return v_res_87_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__1(lean_object* v_as_88_, size_t v_i_89_, size_t v_stop_90_, lean_object* v_b_91_){
_start:
{
uint8_t v___x_93_; 
v___x_93_ = lean_usize_dec_eq(v_i_89_, v_stop_90_);
if (v___x_93_ == 0)
{
lean_object* v___x_94_; lean_object* v___x_95_; 
v___x_94_ = lean_array_uget_borrowed(v_as_88_, v_i_89_);
lean_inc(v___x_94_);
v___x_95_ = l_IO_println___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__0(v___x_94_);
if (lean_obj_tag(v___x_95_) == 0)
{
lean_object* v_a_96_; size_t v___x_97_; size_t v___x_98_; 
v_a_96_ = lean_ctor_get(v___x_95_, 0);
lean_inc(v_a_96_);
lean_dec_ref_known(v___x_95_, 1);
v___x_97_ = ((size_t)1ULL);
v___x_98_ = lean_usize_add(v_i_89_, v___x_97_);
v_i_89_ = v___x_98_;
v_b_91_ = v_a_96_;
goto _start;
}
else
{
return v___x_95_;
}
}
else
{
lean_object* v___x_100_; 
v___x_100_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_100_, 0, v_b_91_);
return v___x_100_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__1___boxed(lean_object* v_as_101_, lean_object* v_i_102_, lean_object* v_stop_103_, lean_object* v_b_104_, lean_object* v___y_105_){
_start:
{
size_t v_i_boxed_106_; size_t v_stop_boxed_107_; lean_object* v_res_108_; 
v_i_boxed_106_ = lean_unbox_usize(v_i_102_);
lean_dec(v_i_102_);
v_stop_boxed_107_ = lean_unbox_usize(v_stop_103_);
lean_dec(v_stop_103_);
v_res_108_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__1(v_as_101_, v_i_boxed_106_, v_stop_boxed_107_, v_b_104_);
lean_dec_ref(v_as_101_);
return v_res_108_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__2_spec__3(size_t v_sz_109_, size_t v_i_110_, lean_object* v_bs_111_){
_start:
{
uint8_t v___x_112_; 
v___x_112_ = lean_usize_dec_lt(v_i_110_, v_sz_109_);
if (v___x_112_ == 0)
{
return v_bs_111_;
}
else
{
lean_object* v_v_113_; lean_object* v___x_114_; lean_object* v_bs_x27_115_; lean_object* v___x_116_; size_t v___x_117_; size_t v___x_118_; lean_object* v___x_119_; 
v_v_113_ = lean_array_uget(v_bs_111_, v_i_110_);
v___x_114_ = lean_unsigned_to_nat(0u);
v_bs_x27_115_ = lean_array_uset(v_bs_111_, v_i_110_, v___x_114_);
v___x_116_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_116_, 0, v_v_113_);
v___x_117_ = ((size_t)1ULL);
v___x_118_ = lean_usize_add(v_i_110_, v___x_117_);
v___x_119_ = lean_array_uset(v_bs_x27_115_, v_i_110_, v___x_116_);
v_i_110_ = v___x_118_;
v_bs_111_ = v___x_119_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__2_spec__3___boxed(lean_object* v_sz_121_, lean_object* v_i_122_, lean_object* v_bs_123_){
_start:
{
size_t v_sz_boxed_124_; size_t v_i_boxed_125_; lean_object* v_res_126_; 
v_sz_boxed_124_ = lean_unbox_usize(v_sz_121_);
lean_dec(v_sz_121_);
v_i_boxed_125_ = lean_unbox_usize(v_i_122_);
lean_dec(v_i_122_);
v_res_126_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__2_spec__3(v_sz_boxed_124_, v_i_boxed_125_, v_bs_123_);
return v_res_126_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__2(lean_object* v_a_127_){
_start:
{
size_t v_sz_128_; size_t v___x_129_; lean_object* v___x_130_; lean_object* v___x_131_; 
v_sz_128_ = lean_array_size(v_a_127_);
v___x_129_ = ((size_t)0ULL);
v___x_130_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__2_spec__3(v_sz_128_, v___x_129_, v_a_127_);
v___x_131_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_131_, 0, v___x_130_);
return v___x_131_;
}
}
static lean_object* _init_l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___boxed__const__1(void){
_start:
{
uint32_t v___x_138_; lean_object* v___x_139_; 
v___x_138_ = 0;
v___x_139_ = lean_box_uint32(v___x_138_);
return v___x_139_;
}
}
static lean_object* _init_l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___boxed__const__2(void){
_start:
{
uint32_t v___x_140_; lean_object* v___x_141_; 
v___x_140_ = 2;
v___x_141_ = lean_box_uint32(v___x_140_);
return v___x_141_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0(lean_object* v___x_142_, uint8_t v_json_143_, lean_object* v_store_144_){
_start:
{
lean_object* v___x_149_; 
lean_inc_ref(v___x_142_);
lean_inc_ref(v_store_144_);
v___x_149_ = l_Lake_Usage_Store_lookup(v_store_144_, v___x_142_);
if (lean_obj_tag(v___x_149_) == 0)
{
lean_object* v_a_150_; 
v_a_150_ = lean_ctor_get(v___x_149_, 0);
lean_inc(v_a_150_);
lean_dec_ref_known(v___x_149_, 1);
if (lean_obj_tag(v_a_150_) == 0)
{
lean_object* v_a_151_; lean_object* v___x_152_; lean_object* v___x_153_; lean_object* v___x_154_; lean_object* v___x_155_; lean_object* v___x_156_; lean_object* v___x_157_; 
lean_dec_ref(v_store_144_);
v_a_151_ = lean_ctor_get(v_a_150_, 0);
lean_inc(v_a_151_);
lean_dec_ref_known(v_a_150_, 1);
v___x_152_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___closed__0));
v___x_153_ = lean_string_append(v___x_152_, v___x_142_);
lean_dec_ref(v___x_142_);
v___x_154_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___closed__1));
v___x_155_ = lean_string_append(v___x_153_, v___x_154_);
v___x_156_ = lean_string_append(v___x_155_, v_a_151_);
lean_dec(v_a_151_);
v___x_157_ = l_IO_println___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__0(v___x_156_);
if (lean_obj_tag(v___x_157_) == 0)
{
lean_object* v___x_159_; uint8_t v_isShared_160_; uint8_t v_isSharedCheck_165_; 
v_isSharedCheck_165_ = !lean_is_exclusive(v___x_157_);
if (v_isSharedCheck_165_ == 0)
{
lean_object* v_unused_166_; 
v_unused_166_ = lean_ctor_get(v___x_157_, 0);
lean_dec(v_unused_166_);
v___x_159_ = v___x_157_;
v_isShared_160_ = v_isSharedCheck_165_;
goto v_resetjp_158_;
}
else
{
lean_dec(v___x_157_);
v___x_159_ = lean_box(0);
v_isShared_160_ = v_isSharedCheck_165_;
goto v_resetjp_158_;
}
v_resetjp_158_:
{
lean_object* v___x_161_; lean_object* v___x_163_; 
v___x_161_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___boxed__const__2;
if (v_isShared_160_ == 0)
{
lean_ctor_set(v___x_159_, 0, v___x_161_);
v___x_163_ = v___x_159_;
goto v_reusejp_162_;
}
else
{
lean_object* v_reuseFailAlloc_164_; 
v_reuseFailAlloc_164_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_164_, 0, v___x_161_);
v___x_163_ = v_reuseFailAlloc_164_;
goto v_reusejp_162_;
}
v_reusejp_162_:
{
return v___x_163_;
}
}
}
else
{
lean_object* v_a_167_; lean_object* v___x_169_; uint8_t v_isShared_170_; uint8_t v_isSharedCheck_174_; 
v_a_167_ = lean_ctor_get(v___x_157_, 0);
v_isSharedCheck_174_ = !lean_is_exclusive(v___x_157_);
if (v_isSharedCheck_174_ == 0)
{
v___x_169_ = v___x_157_;
v_isShared_170_ = v_isSharedCheck_174_;
goto v_resetjp_168_;
}
else
{
lean_inc(v_a_167_);
lean_dec(v___x_157_);
v___x_169_ = lean_box(0);
v_isShared_170_ = v_isSharedCheck_174_;
goto v_resetjp_168_;
}
v_resetjp_168_:
{
lean_object* v___x_172_; 
if (v_isShared_170_ == 0)
{
v___x_172_ = v___x_169_;
goto v_reusejp_171_;
}
else
{
lean_object* v_reuseFailAlloc_173_; 
v_reuseFailAlloc_173_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_173_, 0, v_a_167_);
v___x_172_ = v_reuseFailAlloc_173_;
goto v_reusejp_171_;
}
v_reusejp_171_:
{
return v___x_172_;
}
}
}
}
else
{
lean_object* v_memo_175_; lean_object* v_a_176_; lean_object* v___x_178_; uint8_t v_isShared_179_; uint8_t v_isSharedCheck_263_; 
v_memo_175_ = lean_ctor_get(v_store_144_, 2);
lean_inc_ref(v_memo_175_);
lean_dec_ref(v_store_144_);
v_a_176_ = lean_ctor_get(v_a_150_, 0);
v_isSharedCheck_263_ = !lean_is_exclusive(v_a_150_);
if (v_isSharedCheck_263_ == 0)
{
v___x_178_ = v_a_150_;
v_isShared_179_ = v_isSharedCheck_263_;
goto v_resetjp_177_;
}
else
{
lean_inc(v_a_176_);
lean_dec(v_a_150_);
v___x_178_ = lean_box(0);
v_isShared_179_ = v_isSharedCheck_263_;
goto v_resetjp_177_;
}
v_resetjp_177_:
{
lean_object* v_sharedReads_180_; lean_object* v___x_181_; lean_object* v_snd_182_; lean_object* v___x_184_; uint8_t v_isShared_185_; uint8_t v_isSharedCheck_261_; 
v_sharedReads_180_ = lean_ctor_get(v_memo_175_, 28);
lean_inc(v_sharedReads_180_);
lean_dec_ref(v_memo_175_);
v___x_181_ = lean_st_ref_get(v_sharedReads_180_);
lean_dec(v_sharedReads_180_);
v_snd_182_ = lean_ctor_get(v___x_181_, 1);
v_isSharedCheck_261_ = !lean_is_exclusive(v___x_181_);
if (v_isSharedCheck_261_ == 0)
{
lean_object* v_unused_262_; 
v_unused_262_ = lean_ctor_get(v___x_181_, 0);
lean_dec(v_unused_262_);
v___x_184_ = v___x_181_;
v_isShared_185_ = v_isSharedCheck_261_;
goto v_resetjp_183_;
}
else
{
lean_inc(v_snd_182_);
lean_dec(v___x_181_);
v___x_184_ = lean_box(0);
v_isShared_185_ = v_isSharedCheck_261_;
goto v_resetjp_183_;
}
v_resetjp_183_:
{
lean_object* v_fst_186_; lean_object* v_snd_187_; lean_object* v___x_189_; uint8_t v_isShared_190_; uint8_t v_isSharedCheck_260_; 
v_fst_186_ = lean_ctor_get(v_snd_182_, 0);
v_snd_187_ = lean_ctor_get(v_snd_182_, 1);
v_isSharedCheck_260_ = !lean_is_exclusive(v_snd_182_);
if (v_isSharedCheck_260_ == 0)
{
v___x_189_ = v_snd_182_;
v_isShared_190_ = v_isSharedCheck_260_;
goto v_resetjp_188_;
}
else
{
lean_inc(v_snd_187_);
lean_inc(v_fst_186_);
lean_dec(v_snd_182_);
v___x_189_ = lean_box(0);
v_isShared_190_ = v_isSharedCheck_260_;
goto v_resetjp_188_;
}
v_resetjp_188_:
{
lean_object* v___x_191_; uint8_t v___x_192_; 
v___x_191_ = lean_unsigned_to_nat(0u);
v___x_192_ = lean_nat_dec_lt(v___x_191_, v_fst_186_);
lean_dec(v_fst_186_);
if (v___x_192_ == 0)
{
lean_dec(v_snd_187_);
if (v_json_143_ == 0)
{
lean_object* v___x_193_; uint8_t v___x_194_; 
lean_del_object(v___x_189_);
lean_del_object(v___x_184_);
lean_del_object(v___x_178_);
lean_dec_ref(v___x_142_);
v___x_193_ = lean_array_get_size(v_a_176_);
v___x_194_ = lean_nat_dec_lt(v___x_191_, v___x_193_);
if (v___x_194_ == 0)
{
lean_dec(v_a_176_);
goto v___jp_146_;
}
else
{
lean_object* v___x_195_; size_t v___x_196_; size_t v___x_197_; lean_object* v___x_198_; 
v___x_195_ = lean_box(0);
v___x_196_ = ((size_t)0ULL);
v___x_197_ = lean_usize_of_nat(v___x_193_);
v___x_198_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__1(v_a_176_, v___x_196_, v___x_197_, v___x_195_);
lean_dec(v_a_176_);
if (lean_obj_tag(v___x_198_) == 0)
{
lean_dec_ref_known(v___x_198_, 1);
goto v___jp_146_;
}
else
{
lean_object* v_a_199_; lean_object* v___x_201_; uint8_t v_isShared_202_; uint8_t v_isSharedCheck_206_; 
v_a_199_ = lean_ctor_get(v___x_198_, 0);
v_isSharedCheck_206_ = !lean_is_exclusive(v___x_198_);
if (v_isSharedCheck_206_ == 0)
{
v___x_201_ = v___x_198_;
v_isShared_202_ = v_isSharedCheck_206_;
goto v_resetjp_200_;
}
else
{
lean_inc(v_a_199_);
lean_dec(v___x_198_);
v___x_201_ = lean_box(0);
v_isShared_202_ = v_isSharedCheck_206_;
goto v_resetjp_200_;
}
v_resetjp_200_:
{
lean_object* v___x_204_; 
if (v_isShared_202_ == 0)
{
v___x_204_ = v___x_201_;
goto v_reusejp_203_;
}
else
{
lean_object* v_reuseFailAlloc_205_; 
v_reuseFailAlloc_205_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_205_, 0, v_a_199_);
v___x_204_ = v_reuseFailAlloc_205_;
goto v_reusejp_203_;
}
v_reusejp_203_:
{
return v___x_204_;
}
}
}
}
}
else
{
lean_object* v___x_207_; lean_object* v___x_209_; 
v___x_207_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___closed__2));
if (v_isShared_179_ == 0)
{
lean_ctor_set_tag(v___x_178_, 3);
lean_ctor_set(v___x_178_, 0, v___x_142_);
v___x_209_ = v___x_178_;
goto v_reusejp_208_;
}
else
{
lean_object* v_reuseFailAlloc_232_; 
v_reuseFailAlloc_232_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_232_, 0, v___x_142_);
v___x_209_ = v_reuseFailAlloc_232_;
goto v_reusejp_208_;
}
v_reusejp_208_:
{
lean_object* v___x_211_; 
if (v_isShared_190_ == 0)
{
lean_ctor_set(v___x_189_, 1, v___x_209_);
lean_ctor_set(v___x_189_, 0, v___x_207_);
v___x_211_ = v___x_189_;
goto v_reusejp_210_;
}
else
{
lean_object* v_reuseFailAlloc_231_; 
v_reuseFailAlloc_231_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_231_, 0, v___x_207_);
lean_ctor_set(v_reuseFailAlloc_231_, 1, v___x_209_);
v___x_211_ = v_reuseFailAlloc_231_;
goto v_reusejp_210_;
}
v_reusejp_210_:
{
lean_object* v___x_212_; lean_object* v___x_213_; lean_object* v___x_215_; 
v___x_212_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___closed__3));
v___x_213_ = l_Lean_Array_toJson___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__2(v_a_176_);
if (v_isShared_185_ == 0)
{
lean_ctor_set(v___x_184_, 1, v___x_213_);
lean_ctor_set(v___x_184_, 0, v___x_212_);
v___x_215_ = v___x_184_;
goto v_reusejp_214_;
}
else
{
lean_object* v_reuseFailAlloc_230_; 
v_reuseFailAlloc_230_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_230_, 0, v___x_212_);
lean_ctor_set(v_reuseFailAlloc_230_, 1, v___x_213_);
v___x_215_ = v_reuseFailAlloc_230_;
goto v_reusejp_214_;
}
v_reusejp_214_:
{
lean_object* v___x_216_; lean_object* v___x_217_; lean_object* v___x_218_; lean_object* v___x_219_; lean_object* v___x_220_; lean_object* v___x_221_; 
v___x_216_ = lean_box(0);
v___x_217_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_217_, 0, v___x_215_);
lean_ctor_set(v___x_217_, 1, v___x_216_);
v___x_218_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_218_, 0, v___x_211_);
lean_ctor_set(v___x_218_, 1, v___x_217_);
v___x_219_ = l_Lean_Json_mkObj(v___x_218_);
lean_dec_ref_known(v___x_218_, 2);
v___x_220_ = l_Lake_Usage_canonicalJson(v___x_219_);
v___x_221_ = l_IO_println___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__0(v___x_220_);
if (lean_obj_tag(v___x_221_) == 0)
{
lean_dec_ref_known(v___x_221_, 1);
goto v___jp_146_;
}
else
{
lean_object* v_a_222_; lean_object* v___x_224_; uint8_t v_isShared_225_; uint8_t v_isSharedCheck_229_; 
v_a_222_ = lean_ctor_get(v___x_221_, 0);
v_isSharedCheck_229_ = !lean_is_exclusive(v___x_221_);
if (v_isSharedCheck_229_ == 0)
{
v___x_224_ = v___x_221_;
v_isShared_225_ = v_isSharedCheck_229_;
goto v_resetjp_223_;
}
else
{
lean_inc(v_a_222_);
lean_dec(v___x_221_);
v___x_224_ = lean_box(0);
v_isShared_225_ = v_isSharedCheck_229_;
goto v_resetjp_223_;
}
v_resetjp_223_:
{
lean_object* v___x_227_; 
if (v_isShared_225_ == 0)
{
v___x_227_ = v___x_224_;
goto v_reusejp_226_;
}
else
{
lean_object* v_reuseFailAlloc_228_; 
v_reuseFailAlloc_228_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_228_, 0, v_a_222_);
v___x_227_ = v_reuseFailAlloc_228_;
goto v_reusejp_226_;
}
v_reusejp_226_:
{
return v___x_227_;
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
lean_object* v___x_233_; lean_object* v___x_234_; lean_object* v___x_235_; lean_object* v___x_236_; lean_object* v___y_238_; 
lean_del_object(v___x_189_);
lean_del_object(v___x_184_);
lean_del_object(v___x_178_);
lean_dec(v_a_176_);
v___x_233_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___closed__4));
v___x_234_ = lean_string_append(v___x_233_, v___x_142_);
lean_dec_ref(v___x_142_);
v___x_235_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___closed__1));
v___x_236_ = lean_string_append(v___x_234_, v___x_235_);
if (lean_obj_tag(v_snd_187_) == 0)
{
lean_object* v___x_258_; 
v___x_258_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___closed__5));
v___y_238_ = v___x_258_;
goto v___jp_237_;
}
else
{
lean_object* v_val_259_; 
v_val_259_ = lean_ctor_get(v_snd_187_, 0);
lean_inc(v_val_259_);
lean_dec_ref_known(v_snd_187_, 1);
v___y_238_ = v_val_259_;
goto v___jp_237_;
}
v___jp_237_:
{
lean_object* v___x_239_; lean_object* v___x_240_; 
v___x_239_ = lean_string_append(v___x_236_, v___y_238_);
lean_dec_ref(v___y_238_);
v___x_240_ = l_IO_println___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__0(v___x_239_);
if (lean_obj_tag(v___x_240_) == 0)
{
lean_object* v___x_242_; uint8_t v_isShared_243_; uint8_t v_isSharedCheck_248_; 
v_isSharedCheck_248_ = !lean_is_exclusive(v___x_240_);
if (v_isSharedCheck_248_ == 0)
{
lean_object* v_unused_249_; 
v_unused_249_ = lean_ctor_get(v___x_240_, 0);
lean_dec(v_unused_249_);
v___x_242_ = v___x_240_;
v_isShared_243_ = v_isSharedCheck_248_;
goto v_resetjp_241_;
}
else
{
lean_dec(v___x_240_);
v___x_242_ = lean_box(0);
v_isShared_243_ = v_isSharedCheck_248_;
goto v_resetjp_241_;
}
v_resetjp_241_:
{
lean_object* v___x_244_; lean_object* v___x_246_; 
v___x_244_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___boxed__const__2;
if (v_isShared_243_ == 0)
{
lean_ctor_set(v___x_242_, 0, v___x_244_);
v___x_246_ = v___x_242_;
goto v_reusejp_245_;
}
else
{
lean_object* v_reuseFailAlloc_247_; 
v_reuseFailAlloc_247_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_247_, 0, v___x_244_);
v___x_246_ = v_reuseFailAlloc_247_;
goto v_reusejp_245_;
}
v_reusejp_245_:
{
return v___x_246_;
}
}
}
else
{
lean_object* v_a_250_; lean_object* v___x_252_; uint8_t v_isShared_253_; uint8_t v_isSharedCheck_257_; 
v_a_250_ = lean_ctor_get(v___x_240_, 0);
v_isSharedCheck_257_ = !lean_is_exclusive(v___x_240_);
if (v_isSharedCheck_257_ == 0)
{
v___x_252_ = v___x_240_;
v_isShared_253_ = v_isSharedCheck_257_;
goto v_resetjp_251_;
}
else
{
lean_inc(v_a_250_);
lean_dec(v___x_240_);
v___x_252_ = lean_box(0);
v_isShared_253_ = v_isSharedCheck_257_;
goto v_resetjp_251_;
}
v_resetjp_251_:
{
lean_object* v___x_255_; 
if (v_isShared_253_ == 0)
{
v___x_255_ = v___x_252_;
goto v_reusejp_254_;
}
else
{
lean_object* v_reuseFailAlloc_256_; 
v_reuseFailAlloc_256_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_256_, 0, v_a_250_);
v___x_255_ = v_reuseFailAlloc_256_;
goto v_reusejp_254_;
}
v_reusejp_254_:
{
return v___x_255_;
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
lean_object* v_a_264_; lean_object* v___x_266_; uint8_t v_isShared_267_; uint8_t v_isSharedCheck_271_; 
lean_dec_ref(v_store_144_);
lean_dec_ref(v___x_142_);
v_a_264_ = lean_ctor_get(v___x_149_, 0);
v_isSharedCheck_271_ = !lean_is_exclusive(v___x_149_);
if (v_isSharedCheck_271_ == 0)
{
v___x_266_ = v___x_149_;
v_isShared_267_ = v_isSharedCheck_271_;
goto v_resetjp_265_;
}
else
{
lean_inc(v_a_264_);
lean_dec(v___x_149_);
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
v_reuseFailAlloc_270_ = lean_alloc_ctor(1, 1, 0);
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
v___jp_146_:
{
lean_object* v___x_147_; lean_object* v___x_148_; 
v___x_147_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___boxed__const__1;
v___x_148_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_148_, 0, v___x_147_);
return v___x_148_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___boxed(lean_object* v___x_272_, lean_object* v_json_273_, lean_object* v_store_274_, lean_object* v___y_275_){
_start:
{
uint8_t v_json_boxed_276_; lean_object* v_res_277_; 
v_json_boxed_276_ = lean_unbox(v_json_273_);
v_res_277_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0(v___x_272_, v_json_boxed_276_, v_store_274_);
return v_res_277_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile(lean_object* v_sel_280_, lean_object* v_args_281_, uint8_t v_json_282_){
_start:
{
lean_object* v_compile_x3f_284_; lean_object* v_store_x3f_285_; lean_object* v___x_286_; lean_object* v___x_287_; lean_object* v___x_288_; 
v_compile_x3f_284_ = lean_ctor_get(v_args_281_, 0);
lean_inc(v_compile_x3f_284_);
v_store_x3f_285_ = lean_ctor_get(v_args_281_, 2);
lean_inc(v_store_x3f_285_);
lean_dec_ref(v_args_281_);
v___x_286_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___closed__0));
v___x_287_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___closed__1));
v___x_288_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_need___redArg(v___x_286_, v___x_287_, v_compile_x3f_284_);
if (lean_obj_tag(v___x_288_) == 0)
{
lean_object* v_a_289_; lean_object* v___x_290_; 
v_a_289_ = lean_ctor_get(v___x_288_, 0);
lean_inc(v_a_289_);
lean_dec_ref_known(v___x_288_, 1);
v___x_290_ = l_Lake_Usage_CompileSpec_load(v_a_289_);
if (lean_obj_tag(v___x_290_) == 0)
{
lean_object* v_a_291_; lean_object* v___x_292_; lean_object* v___x_293_; lean_object* v___f_294_; lean_object* v___x_295_; 
v_a_291_ = lean_ctor_get(v___x_290_, 0);
lean_inc(v_a_291_);
lean_dec_ref_known(v___x_290_, 1);
v___x_292_ = l_Lake_Usage_compileIdentity(v_a_291_);
v___x_293_ = lean_box(v_json_282_);
v___f_294_ = lean_alloc_closure((void*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___boxed), 4, 2);
lean_closure_set(v___f_294_, 0, v___x_292_);
lean_closure_set(v___f_294_, 1, v___x_293_);
v___x_295_ = l_Lake_Usage_StoreSelection_withStore___redArg(v_sel_280_, v_store_x3f_285_, v___f_294_);
return v___x_295_;
}
else
{
lean_object* v_a_296_; lean_object* v___x_298_; uint8_t v_isShared_299_; uint8_t v_isSharedCheck_303_; 
lean_dec(v_store_x3f_285_);
lean_dec_ref(v_sel_280_);
v_a_296_ = lean_ctor_get(v___x_290_, 0);
v_isSharedCheck_303_ = !lean_is_exclusive(v___x_290_);
if (v_isSharedCheck_303_ == 0)
{
v___x_298_ = v___x_290_;
v_isShared_299_ = v_isSharedCheck_303_;
goto v_resetjp_297_;
}
else
{
lean_inc(v_a_296_);
lean_dec(v___x_290_);
v___x_298_ = lean_box(0);
v_isShared_299_ = v_isSharedCheck_303_;
goto v_resetjp_297_;
}
v_resetjp_297_:
{
lean_object* v___x_301_; 
if (v_isShared_299_ == 0)
{
v___x_301_ = v___x_298_;
goto v_reusejp_300_;
}
else
{
lean_object* v_reuseFailAlloc_302_; 
v_reuseFailAlloc_302_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_302_, 0, v_a_296_);
v___x_301_ = v_reuseFailAlloc_302_;
goto v_reusejp_300_;
}
v_reusejp_300_:
{
return v___x_301_;
}
}
}
}
else
{
lean_object* v_a_304_; lean_object* v___x_306_; uint8_t v_isShared_307_; uint8_t v_isSharedCheck_311_; 
lean_dec(v_store_x3f_285_);
lean_dec_ref(v_sel_280_);
v_a_304_ = lean_ctor_get(v___x_288_, 0);
v_isSharedCheck_311_ = !lean_is_exclusive(v___x_288_);
if (v_isSharedCheck_311_ == 0)
{
v___x_306_ = v___x_288_;
v_isShared_307_ = v_isSharedCheck_311_;
goto v_resetjp_305_;
}
else
{
lean_inc(v_a_304_);
lean_dec(v___x_288_);
v___x_306_ = lean_box(0);
v_isShared_307_ = v_isSharedCheck_311_;
goto v_resetjp_305_;
}
v_resetjp_305_:
{
lean_object* v___x_309_; 
if (v_isShared_307_ == 0)
{
v___x_309_ = v___x_306_;
goto v_reusejp_308_;
}
else
{
lean_object* v_reuseFailAlloc_310_; 
v_reuseFailAlloc_310_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_310_, 0, v_a_304_);
v___x_309_ = v_reuseFailAlloc_310_;
goto v_reusejp_308_;
}
v_reusejp_308_:
{
return v___x_309_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___boxed(lean_object* v_sel_312_, lean_object* v_args_313_, lean_object* v_json_314_, lean_object* v_a_315_){
_start:
{
uint8_t v_json_boxed_316_; lean_object* v_res_317_; 
v_json_boxed_316_ = lean_unbox(v_json_314_);
v_res_317_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile(v_sel_312_, v_args_313_, v_json_boxed_316_);
return v_res_317_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__4_spec__5___redArg(lean_object* v_hi_318_, lean_object* v_pivot_319_, lean_object* v_as_320_, lean_object* v_i_321_, lean_object* v_k_322_){
_start:
{
uint8_t v___x_323_; 
v___x_323_ = lean_nat_dec_lt(v_k_322_, v_hi_318_);
if (v___x_323_ == 0)
{
lean_object* v___x_324_; lean_object* v___x_325_; 
lean_dec(v_k_322_);
v___x_324_ = lean_array_fswap(v_as_320_, v_i_321_, v_hi_318_);
v___x_325_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_325_, 0, v_i_321_);
lean_ctor_set(v___x_325_, 1, v___x_324_);
return v___x_325_;
}
else
{
lean_object* v___x_326_; lean_object* v_fst_327_; lean_object* v_fst_328_; uint8_t v___x_329_; 
v___x_326_ = lean_array_fget_borrowed(v_as_320_, v_k_322_);
v_fst_327_ = lean_ctor_get(v___x_326_, 0);
v_fst_328_ = lean_ctor_get(v_pivot_319_, 0);
v___x_329_ = lean_string_dec_lt(v_fst_327_, v_fst_328_);
if (v___x_329_ == 0)
{
lean_object* v___x_330_; lean_object* v___x_331_; 
v___x_330_ = lean_unsigned_to_nat(1u);
v___x_331_ = lean_nat_add(v_k_322_, v___x_330_);
lean_dec(v_k_322_);
v_k_322_ = v___x_331_;
goto _start;
}
else
{
lean_object* v___x_333_; lean_object* v___x_334_; lean_object* v___x_335_; lean_object* v___x_336_; 
v___x_333_ = lean_array_fswap(v_as_320_, v_i_321_, v_k_322_);
v___x_334_ = lean_unsigned_to_nat(1u);
v___x_335_ = lean_nat_add(v_i_321_, v___x_334_);
lean_dec(v_i_321_);
v___x_336_ = lean_nat_add(v_k_322_, v___x_334_);
lean_dec(v_k_322_);
v_as_320_ = v___x_333_;
v_i_321_ = v___x_335_;
v_k_322_ = v___x_336_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__4_spec__5___redArg___boxed(lean_object* v_hi_338_, lean_object* v_pivot_339_, lean_object* v_as_340_, lean_object* v_i_341_, lean_object* v_k_342_){
_start:
{
lean_object* v_res_343_; 
v_res_343_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__4_spec__5___redArg(v_hi_338_, v_pivot_339_, v_as_340_, v_i_341_, v_k_342_);
lean_dec_ref(v_pivot_339_);
lean_dec(v_hi_338_);
return v_res_343_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__4___redArg___lam__0(lean_object* v_x1_344_, lean_object* v_x2_345_){
_start:
{
lean_object* v_fst_346_; lean_object* v_fst_347_; uint8_t v___x_348_; 
v_fst_346_ = lean_ctor_get(v_x1_344_, 0);
v_fst_347_ = lean_ctor_get(v_x2_345_, 0);
v___x_348_ = lean_string_dec_lt(v_fst_346_, v_fst_347_);
return v___x_348_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__4___redArg___lam__0___boxed(lean_object* v_x1_349_, lean_object* v_x2_350_){
_start:
{
uint8_t v_res_351_; lean_object* v_r_352_; 
v_res_351_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__4___redArg___lam__0(v_x1_349_, v_x2_350_);
lean_dec_ref(v_x2_350_);
lean_dec_ref(v_x1_349_);
v_r_352_ = lean_box(v_res_351_);
return v_r_352_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__4___redArg(lean_object* v_n_353_, lean_object* v_as_354_, lean_object* v_lo_355_, lean_object* v_hi_356_){
_start:
{
lean_object* v___y_358_; uint8_t v___x_368_; 
v___x_368_ = lean_nat_dec_lt(v_lo_355_, v_hi_356_);
if (v___x_368_ == 0)
{
lean_dec(v_lo_355_);
return v_as_354_;
}
else
{
lean_object* v___x_369_; lean_object* v___x_370_; lean_object* v_mid_371_; lean_object* v___y_373_; lean_object* v___y_379_; lean_object* v___x_384_; lean_object* v___x_385_; uint8_t v___x_386_; 
v___x_369_ = lean_nat_add(v_lo_355_, v_hi_356_);
v___x_370_ = lean_unsigned_to_nat(1u);
v_mid_371_ = lean_nat_shiftr(v___x_369_, v___x_370_);
lean_dec(v___x_369_);
v___x_384_ = lean_array_fget_borrowed(v_as_354_, v_mid_371_);
v___x_385_ = lean_array_fget_borrowed(v_as_354_, v_lo_355_);
v___x_386_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__4___redArg___lam__0(v___x_384_, v___x_385_);
if (v___x_386_ == 0)
{
v___y_379_ = v_as_354_;
goto v___jp_378_;
}
else
{
lean_object* v___x_387_; 
v___x_387_ = lean_array_fswap(v_as_354_, v_lo_355_, v_mid_371_);
v___y_379_ = v___x_387_;
goto v___jp_378_;
}
v___jp_372_:
{
lean_object* v___x_374_; lean_object* v___x_375_; uint8_t v___x_376_; 
v___x_374_ = lean_array_fget_borrowed(v___y_373_, v_mid_371_);
v___x_375_ = lean_array_fget_borrowed(v___y_373_, v_hi_356_);
v___x_376_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__4___redArg___lam__0(v___x_374_, v___x_375_);
if (v___x_376_ == 0)
{
lean_dec(v_mid_371_);
v___y_358_ = v___y_373_;
goto v___jp_357_;
}
else
{
lean_object* v___x_377_; 
v___x_377_ = lean_array_fswap(v___y_373_, v_mid_371_, v_hi_356_);
lean_dec(v_mid_371_);
v___y_358_ = v___x_377_;
goto v___jp_357_;
}
}
v___jp_378_:
{
lean_object* v___x_380_; lean_object* v___x_381_; uint8_t v___x_382_; 
v___x_380_ = lean_array_fget_borrowed(v___y_379_, v_hi_356_);
v___x_381_ = lean_array_fget_borrowed(v___y_379_, v_lo_355_);
v___x_382_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__4___redArg___lam__0(v___x_380_, v___x_381_);
if (v___x_382_ == 0)
{
v___y_373_ = v___y_379_;
goto v___jp_372_;
}
else
{
lean_object* v___x_383_; 
v___x_383_ = lean_array_fswap(v___y_379_, v_lo_355_, v_hi_356_);
v___y_373_ = v___x_383_;
goto v___jp_372_;
}
}
}
v___jp_357_:
{
lean_object* v_pivot_359_; lean_object* v___x_360_; lean_object* v_fst_361_; lean_object* v_snd_362_; uint8_t v___x_363_; 
v_pivot_359_ = lean_array_fget(v___y_358_, v_hi_356_);
lean_inc_n(v_lo_355_, 2);
v___x_360_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__4_spec__5___redArg(v_hi_356_, v_pivot_359_, v___y_358_, v_lo_355_, v_lo_355_);
lean_dec(v_pivot_359_);
v_fst_361_ = lean_ctor_get(v___x_360_, 0);
lean_inc(v_fst_361_);
v_snd_362_ = lean_ctor_get(v___x_360_, 1);
lean_inc(v_snd_362_);
lean_dec_ref(v___x_360_);
v___x_363_ = lean_nat_dec_le(v_hi_356_, v_fst_361_);
if (v___x_363_ == 0)
{
lean_object* v___x_364_; lean_object* v___x_365_; lean_object* v___x_366_; 
v___x_364_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__4___redArg(v_n_353_, v_snd_362_, v_lo_355_, v_fst_361_);
v___x_365_ = lean_unsigned_to_nat(1u);
v___x_366_ = lean_nat_add(v_fst_361_, v___x_365_);
lean_dec(v_fst_361_);
v_as_354_ = v___x_364_;
v_lo_355_ = v___x_366_;
goto _start;
}
else
{
lean_dec(v_fst_361_);
lean_dec(v_lo_355_);
return v_snd_362_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__4___redArg___boxed(lean_object* v_n_388_, lean_object* v_as_389_, lean_object* v_lo_390_, lean_object* v_hi_391_){
_start:
{
lean_object* v_res_392_; 
v_res_392_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__4___redArg(v_n_388_, v_as_389_, v_lo_390_, v_hi_391_);
lean_dec(v_hi_391_);
lean_dec(v_n_388_);
return v_res_392_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__0_spec__0(lean_object* v_s_393_){
_start:
{
lean_object* v___x_395_; lean_object* v_putStr_396_; lean_object* v___x_397_; 
v___x_395_ = lean_get_stderr();
v_putStr_396_ = lean_ctor_get(v___x_395_, 4);
lean_inc_ref(v_putStr_396_);
lean_dec_ref(v___x_395_);
v___x_397_ = lean_apply_2(v_putStr_396_, v_s_393_, lean_box(0));
return v___x_397_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__0_spec__0___boxed(lean_object* v_s_398_, lean_object* v_a_399_){
_start:
{
lean_object* v_res_400_; 
v_res_400_ = l_IO_eprint___at___00IO_eprintln___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__0_spec__0(v_s_398_);
return v_res_400_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__0(lean_object* v_s_401_){
_start:
{
uint32_t v___x_403_; lean_object* v___x_404_; lean_object* v___x_405_; 
v___x_403_ = 10;
v___x_404_ = lean_string_push(v_s_401_, v___x_403_);
v___x_405_ = l_IO_eprint___at___00IO_eprintln___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__0_spec__0(v___x_404_);
return v___x_405_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__0___boxed(lean_object* v_s_406_, lean_object* v_a_407_){
_start:
{
lean_object* v_res_408_; 
v_res_408_ = l_IO_eprintln___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__0(v_s_406_);
return v_res_408_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__1(lean_object* v_a_410_, lean_object* v___x_411_, lean_object* v_as_412_, size_t v_sz_413_, size_t v_i_414_, lean_object* v_b_415_){
_start:
{
lean_object* v_a_418_; uint8_t v___x_422_; 
v___x_422_ = lean_usize_dec_lt(v_i_414_, v_sz_413_);
if (v___x_422_ == 0)
{
lean_object* v___x_423_; 
lean_dec_ref(v_a_410_);
v___x_423_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_423_, 0, v_b_415_);
return v___x_423_;
}
else
{
lean_object* v_a_424_; lean_object* v_fst_425_; lean_object* v_snd_426_; lean_object* v___x_428_; uint8_t v_isShared_429_; uint8_t v_isSharedCheck_472_; 
v_a_424_ = lean_array_uget(v_as_412_, v_i_414_);
v_fst_425_ = lean_ctor_get(v_a_424_, 0);
v_snd_426_ = lean_ctor_get(v_a_424_, 1);
v_isSharedCheck_472_ = !lean_is_exclusive(v_a_424_);
if (v_isSharedCheck_472_ == 0)
{
v___x_428_ = v_a_424_;
v_isShared_429_ = v_isSharedCheck_472_;
goto v_resetjp_427_;
}
else
{
lean_inc(v_snd_426_);
lean_inc(v_fst_425_);
lean_dec(v_a_424_);
v___x_428_ = lean_box(0);
v_isShared_429_ = v_isSharedCheck_472_;
goto v_resetjp_427_;
}
v_resetjp_427_:
{
lean_object* v_fst_430_; lean_object* v_snd_431_; lean_object* v___x_433_; uint8_t v_isShared_434_; uint8_t v_isSharedCheck_471_; 
v_fst_430_ = lean_ctor_get(v_b_415_, 0);
v_snd_431_ = lean_ctor_get(v_b_415_, 1);
v_isSharedCheck_471_ = !lean_is_exclusive(v_b_415_);
if (v_isSharedCheck_471_ == 0)
{
v___x_433_ = v_b_415_;
v_isShared_434_ = v_isSharedCheck_471_;
goto v_resetjp_432_;
}
else
{
lean_inc(v_snd_431_);
lean_inc(v_fst_430_);
lean_dec(v_b_415_);
v___x_433_ = lean_box(0);
v_isShared_434_ = v_isSharedCheck_471_;
goto v_resetjp_432_;
}
v_resetjp_432_:
{
lean_object* v___x_435_; 
lean_inc(v_fst_425_);
lean_inc(v_snd_426_);
v___x_435_ = l_Lake_Usage_ManifestModule_check(v_snd_426_, v_fst_425_);
if (lean_obj_tag(v___x_435_) == 0)
{
lean_object* v_a_436_; lean_object* v___x_437_; lean_object* v___x_438_; lean_object* v___x_439_; 
lean_del_object(v___x_428_);
lean_dec(v_snd_426_);
lean_dec(v_fst_425_);
v_a_436_ = lean_ctor_get(v___x_435_, 0);
lean_inc(v_a_436_);
lean_dec_ref_known(v___x_435_, 1);
v___x_437_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__1___closed__0));
v___x_438_ = lean_string_append(v___x_437_, v_a_436_);
lean_dec(v_a_436_);
v___x_439_ = l_IO_eprintln___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__0(v___x_438_);
if (lean_obj_tag(v___x_439_) == 0)
{
lean_object* v___x_440_; lean_object* v___x_441_; lean_object* v___x_443_; 
lean_dec_ref_known(v___x_439_, 1);
v___x_440_ = lean_unsigned_to_nat(1u);
v___x_441_ = lean_nat_add(v_snd_431_, v___x_440_);
lean_dec(v_snd_431_);
if (v_isShared_434_ == 0)
{
lean_ctor_set(v___x_433_, 1, v___x_441_);
v___x_443_ = v___x_433_;
goto v_reusejp_442_;
}
else
{
lean_object* v_reuseFailAlloc_444_; 
v_reuseFailAlloc_444_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_444_, 0, v_fst_430_);
lean_ctor_set(v_reuseFailAlloc_444_, 1, v___x_441_);
v___x_443_ = v_reuseFailAlloc_444_;
goto v_reusejp_442_;
}
v_reusejp_442_:
{
v_a_418_ = v___x_443_;
goto v___jp_417_;
}
}
else
{
lean_object* v_a_445_; lean_object* v___x_447_; uint8_t v_isShared_448_; uint8_t v_isSharedCheck_452_; 
lean_del_object(v___x_433_);
lean_dec(v_snd_431_);
lean_dec(v_fst_430_);
lean_dec_ref(v_a_410_);
v_a_445_ = lean_ctor_get(v___x_439_, 0);
v_isSharedCheck_452_ = !lean_is_exclusive(v___x_439_);
if (v_isSharedCheck_452_ == 0)
{
v___x_447_ = v___x_439_;
v_isShared_448_ = v_isSharedCheck_452_;
goto v_resetjp_446_;
}
else
{
lean_inc(v_a_445_);
lean_dec(v___x_439_);
v___x_447_ = lean_box(0);
v_isShared_448_ = v_isSharedCheck_452_;
goto v_resetjp_446_;
}
v_resetjp_446_:
{
lean_object* v___x_450_; 
if (v_isShared_448_ == 0)
{
v___x_450_ = v___x_447_;
goto v_reusejp_449_;
}
else
{
lean_object* v_reuseFailAlloc_451_; 
v_reuseFailAlloc_451_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_451_, 0, v_a_445_);
v___x_450_ = v_reuseFailAlloc_451_;
goto v_reusejp_449_;
}
v_reusejp_449_:
{
return v___x_450_;
}
}
}
}
else
{
lean_object* v_a_453_; 
v_a_453_ = lean_ctor_get(v___x_435_, 0);
lean_inc(v_a_453_);
lean_dec_ref_known(v___x_435_, 1);
if (lean_obj_tag(v_a_453_) == 0)
{
lean_object* v___x_455_; 
lean_del_object(v___x_428_);
lean_dec(v_snd_426_);
lean_dec(v_fst_425_);
if (v_isShared_434_ == 0)
{
v___x_455_ = v___x_433_;
goto v_reusejp_454_;
}
else
{
lean_object* v_reuseFailAlloc_456_; 
v_reuseFailAlloc_456_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_456_, 0, v_fst_430_);
lean_ctor_set(v_reuseFailAlloc_456_, 1, v_snd_431_);
v___x_455_ = v_reuseFailAlloc_456_;
goto v_reusejp_454_;
}
v_reusejp_454_:
{
v_a_418_ = v___x_455_;
goto v___jp_417_;
}
}
else
{
uint8_t v___x_457_; lean_object* v___x_458_; 
lean_dec_ref_known(v_a_453_, 1);
v___x_457_ = lean_string_dec_eq(v___x_411_, v_a_410_);
lean_inc(v_fst_425_);
lean_inc_ref(v_a_410_);
v___x_458_ = l_Lake_Usage_ManifestModule_gateLine(v_snd_426_, v_a_410_, v_fst_425_);
if (lean_obj_tag(v___x_458_) == 1)
{
lean_object* v_val_459_; lean_object* v___x_460_; lean_object* v___x_462_; 
v_val_459_ = lean_ctor_get(v___x_458_, 0);
lean_inc(v_val_459_);
lean_dec_ref_known(v___x_458_, 1);
v___x_460_ = l_Lean_Name_toString(v_fst_425_, v___x_457_);
if (v_isShared_434_ == 0)
{
lean_ctor_set(v___x_433_, 1, v_val_459_);
lean_ctor_set(v___x_433_, 0, v___x_460_);
v___x_462_ = v___x_433_;
goto v_reusejp_461_;
}
else
{
lean_object* v_reuseFailAlloc_467_; 
v_reuseFailAlloc_467_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_467_, 0, v___x_460_);
lean_ctor_set(v_reuseFailAlloc_467_, 1, v_val_459_);
v___x_462_ = v_reuseFailAlloc_467_;
goto v_reusejp_461_;
}
v_reusejp_461_:
{
lean_object* v___x_463_; lean_object* v___x_465_; 
v___x_463_ = lean_array_push(v_fst_430_, v___x_462_);
if (v_isShared_429_ == 0)
{
lean_ctor_set(v___x_428_, 1, v_snd_431_);
lean_ctor_set(v___x_428_, 0, v___x_463_);
v___x_465_ = v___x_428_;
goto v_reusejp_464_;
}
else
{
lean_object* v_reuseFailAlloc_466_; 
v_reuseFailAlloc_466_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_466_, 0, v___x_463_);
lean_ctor_set(v_reuseFailAlloc_466_, 1, v_snd_431_);
v___x_465_ = v_reuseFailAlloc_466_;
goto v_reusejp_464_;
}
v_reusejp_464_:
{
v_a_418_ = v___x_465_;
goto v___jp_417_;
}
}
}
else
{
lean_object* v___x_469_; 
lean_dec(v___x_458_);
lean_del_object(v___x_428_);
lean_dec(v_fst_425_);
if (v_isShared_434_ == 0)
{
v___x_469_ = v___x_433_;
goto v_reusejp_468_;
}
else
{
lean_object* v_reuseFailAlloc_470_; 
v_reuseFailAlloc_470_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_470_, 0, v_fst_430_);
lean_ctor_set(v_reuseFailAlloc_470_, 1, v_snd_431_);
v___x_469_ = v_reuseFailAlloc_470_;
goto v_reusejp_468_;
}
v_reusejp_468_:
{
v_a_418_ = v___x_469_;
goto v___jp_417_;
}
}
}
}
}
}
}
v___jp_417_:
{
size_t v___x_419_; size_t v___x_420_; 
v___x_419_ = ((size_t)1ULL);
v___x_420_ = lean_usize_add(v_i_414_, v___x_419_);
v_i_414_ = v___x_420_;
v_b_415_ = v_a_418_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__1___boxed(lean_object* v_a_473_, lean_object* v___x_474_, lean_object* v_as_475_, lean_object* v_sz_476_, lean_object* v_i_477_, lean_object* v_b_478_, lean_object* v___y_479_){
_start:
{
size_t v_sz_boxed_480_; size_t v_i_boxed_481_; lean_object* v_res_482_; 
v_sz_boxed_480_ = lean_unbox_usize(v_sz_476_);
lean_dec(v_sz_476_);
v_i_boxed_481_ = lean_unbox_usize(v_i_477_);
lean_dec(v_i_477_);
v_res_482_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__1(v_a_473_, v___x_474_, v_as_475_, v_sz_boxed_480_, v_i_boxed_481_, v_b_478_);
lean_dec_ref(v_as_475_);
lean_dec_ref(v___x_474_);
return v_res_482_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__3(lean_object* v_x_483_, lean_object* v_x_484_){
_start:
{
if (lean_obj_tag(v_x_484_) == 0)
{
return v_x_483_;
}
else
{
lean_object* v_head_485_; lean_object* v_tail_486_; lean_object* v___x_487_; 
v_head_485_ = lean_ctor_get(v_x_484_, 0);
v_tail_486_ = lean_ctor_get(v_x_484_, 1);
v___x_487_ = lean_string_append(v_x_483_, v_head_485_);
v_x_483_ = v___x_487_;
v_x_484_ = v_tail_486_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__3___boxed(lean_object* v_x_489_, lean_object* v_x_490_){
_start:
{
lean_object* v_res_491_; 
v_res_491_ = l_List_foldl___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__3(v_x_489_, v_x_490_);
lean_dec(v_x_490_);
return v_res_491_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__2(lean_object* v_a_493_, lean_object* v_a_494_){
_start:
{
if (lean_obj_tag(v_a_493_) == 0)
{
lean_object* v___x_495_; 
v___x_495_ = l_List_reverse___redArg(v_a_494_);
return v___x_495_;
}
else
{
lean_object* v_head_496_; lean_object* v_tail_497_; lean_object* v___x_499_; uint8_t v_isShared_500_; uint8_t v_isSharedCheck_508_; 
v_head_496_ = lean_ctor_get(v_a_493_, 0);
v_tail_497_ = lean_ctor_get(v_a_493_, 1);
v_isSharedCheck_508_ = !lean_is_exclusive(v_a_493_);
if (v_isSharedCheck_508_ == 0)
{
v___x_499_ = v_a_493_;
v_isShared_500_ = v_isSharedCheck_508_;
goto v_resetjp_498_;
}
else
{
lean_inc(v_tail_497_);
lean_inc(v_head_496_);
lean_dec(v_a_493_);
v___x_499_ = lean_box(0);
v_isShared_500_ = v_isSharedCheck_508_;
goto v_resetjp_498_;
}
v_resetjp_498_:
{
lean_object* v_snd_501_; lean_object* v___x_502_; lean_object* v___x_503_; lean_object* v___x_505_; 
v_snd_501_ = lean_ctor_get(v_head_496_, 1);
lean_inc(v_snd_501_);
lean_dec(v_head_496_);
v___x_502_ = ((lean_object*)(l_List_mapTR_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__2___closed__0));
v___x_503_ = lean_string_append(v_snd_501_, v___x_502_);
if (v_isShared_500_ == 0)
{
lean_ctor_set(v___x_499_, 1, v_a_494_);
lean_ctor_set(v___x_499_, 0, v___x_503_);
v___x_505_ = v___x_499_;
goto v_reusejp_504_;
}
else
{
lean_object* v_reuseFailAlloc_507_; 
v_reuseFailAlloc_507_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_507_, 0, v___x_503_);
lean_ctor_set(v_reuseFailAlloc_507_, 1, v_a_494_);
v___x_505_ = v_reuseFailAlloc_507_;
goto v_reusejp_504_;
}
v_reusejp_504_:
{
v_a_493_ = v_tail_497_;
v_a_494_ = v___x_505_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0(lean_object* v___x_524_, lean_object* v_a_525_, lean_object* v_a_526_, lean_object* v_a_527_, lean_object* v_store_528_){
_start:
{
lean_object* v_why_531_; lean_object* v___x_555_; 
lean_inc_ref(v___x_524_);
v___x_555_ = l_Lake_Usage_Store_readObject_x3f(v_store_528_, v___x_524_);
if (lean_obj_tag(v___x_555_) == 0)
{
lean_object* v_a_556_; 
v_a_556_ = lean_ctor_get(v___x_555_, 0);
lean_inc(v_a_556_);
lean_dec_ref_known(v___x_555_, 1);
if (lean_obj_tag(v_a_556_) == 0)
{
lean_object* v_a_557_; 
lean_dec_ref(v_a_527_);
lean_dec_ref(v_a_525_);
v_a_557_ = lean_ctor_get(v_a_556_, 0);
lean_inc(v_a_557_);
lean_dec_ref_known(v_a_556_, 1);
v_why_531_ = v_a_557_;
goto v___jp_530_;
}
else
{
lean_object* v_a_558_; 
v_a_558_ = lean_ctor_get(v_a_556_, 0);
lean_inc(v_a_558_);
lean_dec_ref_known(v_a_556_, 1);
if (lean_obj_tag(v_a_558_) == 0)
{
lean_object* v___x_559_; 
lean_dec_ref(v_a_527_);
lean_dec_ref(v_a_525_);
v___x_559_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__1));
v_why_531_ = v___x_559_;
goto v___jp_530_;
}
else
{
lean_object* v_val_560_; lean_object* v___x_561_; 
v_val_560_ = lean_ctor_get(v_a_558_, 0);
lean_inc(v_val_560_);
lean_dec_ref_known(v_a_558_, 1);
v___x_561_ = l_Lake_Usage_Manifest_ofBytes_x3f(v_val_560_);
if (lean_obj_tag(v___x_561_) == 0)
{
lean_object* v_a_562_; 
lean_dec_ref(v_a_527_);
lean_dec_ref(v_a_525_);
v_a_562_ = lean_ctor_get(v___x_561_, 0);
lean_inc(v_a_562_);
lean_dec_ref_known(v___x_561_, 1);
v_why_531_ = v_a_562_;
goto v___jp_530_;
}
else
{
lean_object* v_a_563_; lean_object* v_commit_564_; lean_object* v_builder_565_; lean_object* v_modules_566_; uint8_t v___x_573_; 
v_a_563_ = lean_ctor_get(v___x_561_, 0);
lean_inc(v_a_563_);
lean_dec_ref_known(v___x_561_, 1);
v_commit_564_ = lean_ctor_get(v_a_563_, 0);
lean_inc_ref(v_commit_564_);
v_builder_565_ = lean_ctor_get(v_a_563_, 1);
v_modules_566_ = lean_ctor_get(v_a_563_, 2);
v___x_573_ = lean_string_dec_eq(v_commit_564_, v_a_525_);
if (v___x_573_ == 0)
{
lean_inc_ref(v_builder_565_);
lean_dec(v_a_563_);
lean_dec_ref(v_a_527_);
lean_dec_ref(v_a_525_);
goto v___jp_567_;
}
else
{
uint8_t v___x_574_; 
v___x_574_ = lean_string_dec_eq(v_builder_565_, v_a_526_);
if (v___x_574_ == 0)
{
lean_inc_ref(v_builder_565_);
lean_dec(v_a_563_);
lean_dec_ref(v_a_527_);
lean_dec_ref(v_a_525_);
goto v___jp_567_;
}
else
{
if (lean_obj_tag(v_modules_566_) == 0)
{
lean_object* v_size_575_; lean_object* v___x_576_; lean_object* v___x_577_; lean_object* v___x_578_; size_t v_sz_579_; size_t v___x_580_; lean_object* v___x_581_; 
v_size_575_ = lean_ctor_get(v_modules_566_, 0);
lean_inc(v_size_575_);
v___x_576_ = lean_unsigned_to_nat(0u);
v___x_577_ = l_Lake_Usage_Manifest_rows(v_a_563_);
lean_dec(v_a_563_);
v___x_578_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__5));
v_sz_579_ = lean_array_size(v___x_577_);
v___x_580_ = ((size_t)0ULL);
v___x_581_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__1(v_a_525_, v_commit_564_, v___x_577_, v_sz_579_, v___x_580_, v___x_578_);
lean_dec_ref(v___x_577_);
lean_dec_ref(v_commit_564_);
if (lean_obj_tag(v___x_581_) == 0)
{
lean_object* v_a_582_; lean_object* v_fst_583_; lean_object* v_snd_584_; lean_object* v___y_586_; lean_object* v___x_636_; lean_object* v___y_638_; lean_object* v___y_639_; uint8_t v___x_641_; 
v_a_582_ = lean_ctor_get(v___x_581_, 0);
lean_inc(v_a_582_);
lean_dec_ref_known(v___x_581_, 1);
v_fst_583_ = lean_ctor_get(v_a_582_, 0);
lean_inc(v_fst_583_);
v_snd_584_ = lean_ctor_get(v_a_582_, 1);
lean_inc(v_snd_584_);
lean_dec(v_a_582_);
v___x_636_ = lean_array_get_size(v_fst_583_);
v___x_641_ = lean_nat_dec_eq(v___x_636_, v___x_576_);
if (v___x_641_ == 0)
{
lean_object* v___x_642_; lean_object* v___x_643_; lean_object* v___y_645_; uint8_t v___x_647_; 
v___x_642_ = lean_unsigned_to_nat(1u);
v___x_643_ = lean_nat_sub(v___x_636_, v___x_642_);
v___x_647_ = lean_nat_dec_le(v___x_576_, v___x_643_);
if (v___x_647_ == 0)
{
lean_inc(v___x_643_);
v___y_645_ = v___x_643_;
goto v___jp_644_;
}
else
{
v___y_645_ = v___x_576_;
goto v___jp_644_;
}
v___jp_644_:
{
uint8_t v___x_646_; 
v___x_646_ = lean_nat_dec_le(v___y_645_, v___x_643_);
if (v___x_646_ == 0)
{
lean_dec(v___x_643_);
lean_inc(v___y_645_);
v___y_638_ = v___y_645_;
v___y_639_ = v___y_645_;
goto v___jp_637_;
}
else
{
v___y_638_ = v___y_645_;
v___y_639_ = v___x_643_;
goto v___jp_637_;
}
}
}
else
{
v___y_586_ = v_fst_583_;
goto v___jp_585_;
}
v___jp_585_:
{
lean_object* v___x_587_; lean_object* v___x_588_; lean_object* v___x_589_; lean_object* v___x_590_; lean_object* v___x_591_; lean_object* v___x_592_; 
lean_inc_ref(v___y_586_);
v___x_587_ = lean_array_to_list(v___y_586_);
v___x_588_ = lean_box(0);
v___x_589_ = l_List_mapTR_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__2(v___x_587_, v___x_588_);
v___x_590_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___closed__5));
v___x_591_ = l_List_foldl___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__3(v___x_590_, v___x_589_);
lean_dec(v___x_589_);
v___x_592_ = l_Lake_writeFileAtomic(v_a_527_, v___x_591_);
lean_dec_ref(v___x_591_);
if (lean_obj_tag(v___x_592_) == 0)
{
lean_object* v___x_593_; lean_object* v___x_594_; lean_object* v___x_595_; lean_object* v___x_596_; lean_object* v___x_597_; lean_object* v___x_598_; lean_object* v___x_599_; lean_object* v___x_600_; lean_object* v___x_601_; lean_object* v___x_602_; lean_object* v___x_603_; lean_object* v___x_604_; lean_object* v___x_605_; lean_object* v___x_606_; lean_object* v___x_607_; lean_object* v___x_608_; lean_object* v___x_609_; lean_object* v___x_610_; 
lean_dec_ref_known(v___x_592_, 1);
v___x_593_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__6));
v___x_594_ = lean_array_get_size(v___y_586_);
lean_dec_ref(v___y_586_);
v___x_595_ = l_Nat_reprFast(v___x_594_);
v___x_596_ = lean_string_append(v___x_593_, v___x_595_);
lean_dec_ref(v___x_595_);
v___x_597_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__7));
v___x_598_ = lean_string_append(v___x_596_, v___x_597_);
v___x_599_ = l_Nat_reprFast(v_size_575_);
v___x_600_ = lean_string_append(v___x_598_, v___x_599_);
lean_dec_ref(v___x_599_);
v___x_601_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__8));
v___x_602_ = lean_string_append(v___x_600_, v___x_601_);
v___x_603_ = lean_string_append(v___x_602_, v___x_524_);
lean_dec_ref(v___x_524_);
v___x_604_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__9));
v___x_605_ = lean_string_append(v___x_603_, v___x_604_);
v___x_606_ = l_Nat_reprFast(v_snd_584_);
v___x_607_ = lean_string_append(v___x_605_, v___x_606_);
lean_dec_ref(v___x_606_);
v___x_608_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__10));
v___x_609_ = lean_string_append(v___x_607_, v___x_608_);
v___x_610_ = l_IO_println___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__0(v___x_609_);
if (lean_obj_tag(v___x_610_) == 0)
{
lean_object* v___x_612_; uint8_t v_isShared_613_; uint8_t v_isSharedCheck_618_; 
v_isSharedCheck_618_ = !lean_is_exclusive(v___x_610_);
if (v_isSharedCheck_618_ == 0)
{
lean_object* v_unused_619_; 
v_unused_619_ = lean_ctor_get(v___x_610_, 0);
lean_dec(v_unused_619_);
v___x_612_ = v___x_610_;
v_isShared_613_ = v_isSharedCheck_618_;
goto v_resetjp_611_;
}
else
{
lean_dec(v___x_610_);
v___x_612_ = lean_box(0);
v_isShared_613_ = v_isSharedCheck_618_;
goto v_resetjp_611_;
}
v_resetjp_611_:
{
lean_object* v___x_614_; lean_object* v___x_616_; 
v___x_614_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___boxed__const__1;
if (v_isShared_613_ == 0)
{
lean_ctor_set(v___x_612_, 0, v___x_614_);
v___x_616_ = v___x_612_;
goto v_reusejp_615_;
}
else
{
lean_object* v_reuseFailAlloc_617_; 
v_reuseFailAlloc_617_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_617_, 0, v___x_614_);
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
lean_object* v_a_620_; lean_object* v___x_622_; uint8_t v_isShared_623_; uint8_t v_isSharedCheck_627_; 
v_a_620_ = lean_ctor_get(v___x_610_, 0);
v_isSharedCheck_627_ = !lean_is_exclusive(v___x_610_);
if (v_isSharedCheck_627_ == 0)
{
v___x_622_ = v___x_610_;
v_isShared_623_ = v_isSharedCheck_627_;
goto v_resetjp_621_;
}
else
{
lean_inc(v_a_620_);
lean_dec(v___x_610_);
v___x_622_ = lean_box(0);
v_isShared_623_ = v_isSharedCheck_627_;
goto v_resetjp_621_;
}
v_resetjp_621_:
{
lean_object* v___x_625_; 
if (v_isShared_623_ == 0)
{
v___x_625_ = v___x_622_;
goto v_reusejp_624_;
}
else
{
lean_object* v_reuseFailAlloc_626_; 
v_reuseFailAlloc_626_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_626_, 0, v_a_620_);
v___x_625_ = v_reuseFailAlloc_626_;
goto v_reusejp_624_;
}
v_reusejp_624_:
{
return v___x_625_;
}
}
}
}
else
{
lean_object* v_a_628_; lean_object* v___x_630_; uint8_t v_isShared_631_; uint8_t v_isSharedCheck_635_; 
lean_dec_ref(v___y_586_);
lean_dec(v_snd_584_);
lean_dec(v_size_575_);
lean_dec_ref(v___x_524_);
v_a_628_ = lean_ctor_get(v___x_592_, 0);
v_isSharedCheck_635_ = !lean_is_exclusive(v___x_592_);
if (v_isSharedCheck_635_ == 0)
{
v___x_630_ = v___x_592_;
v_isShared_631_ = v_isSharedCheck_635_;
goto v_resetjp_629_;
}
else
{
lean_inc(v_a_628_);
lean_dec(v___x_592_);
v___x_630_ = lean_box(0);
v_isShared_631_ = v_isSharedCheck_635_;
goto v_resetjp_629_;
}
v_resetjp_629_:
{
lean_object* v___x_633_; 
if (v_isShared_631_ == 0)
{
v___x_633_ = v___x_630_;
goto v_reusejp_632_;
}
else
{
lean_object* v_reuseFailAlloc_634_; 
v_reuseFailAlloc_634_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_634_, 0, v_a_628_);
v___x_633_ = v_reuseFailAlloc_634_;
goto v_reusejp_632_;
}
v_reusejp_632_:
{
return v___x_633_;
}
}
}
}
v___jp_637_:
{
lean_object* v___x_640_; 
v___x_640_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__4___redArg(v___x_636_, v_fst_583_, v___y_638_, v___y_639_);
lean_dec(v___y_639_);
v___y_586_ = v___x_640_;
goto v___jp_585_;
}
}
else
{
lean_object* v_a_648_; lean_object* v___x_650_; uint8_t v_isShared_651_; uint8_t v_isSharedCheck_655_; 
lean_dec(v_size_575_);
lean_dec_ref(v_a_527_);
lean_dec_ref(v___x_524_);
v_a_648_ = lean_ctor_get(v___x_581_, 0);
v_isSharedCheck_655_ = !lean_is_exclusive(v___x_581_);
if (v_isSharedCheck_655_ == 0)
{
v___x_650_ = v___x_581_;
v_isShared_651_ = v_isSharedCheck_655_;
goto v_resetjp_649_;
}
else
{
lean_inc(v_a_648_);
lean_dec(v___x_581_);
v___x_650_ = lean_box(0);
v_isShared_651_ = v_isSharedCheck_655_;
goto v_resetjp_649_;
}
v_resetjp_649_:
{
lean_object* v___x_653_; 
if (v_isShared_651_ == 0)
{
v___x_653_ = v___x_650_;
goto v_reusejp_652_;
}
else
{
lean_object* v_reuseFailAlloc_654_; 
v_reuseFailAlloc_654_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_654_, 0, v_a_648_);
v___x_653_ = v_reuseFailAlloc_654_;
goto v_reusejp_652_;
}
v_reusejp_652_:
{
return v___x_653_;
}
}
}
}
else
{
lean_object* v___x_656_; 
lean_dec_ref(v_commit_564_);
lean_dec(v_a_563_);
lean_dec_ref(v_a_527_);
lean_dec_ref(v_a_525_);
v___x_656_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__11));
v_why_531_ = v___x_656_;
goto v___jp_530_;
}
}
}
v___jp_567_:
{
lean_object* v___x_568_; lean_object* v___x_569_; lean_object* v___x_570_; lean_object* v___x_571_; lean_object* v___x_572_; 
v___x_568_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__2));
v___x_569_ = lean_string_append(v___x_568_, v_commit_564_);
lean_dec_ref(v_commit_564_);
v___x_570_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__3));
v___x_571_ = lean_string_append(v___x_569_, v___x_570_);
v___x_572_ = lean_string_append(v___x_571_, v_builder_565_);
lean_dec_ref(v_builder_565_);
v_why_531_ = v___x_572_;
goto v___jp_530_;
}
}
}
}
}
else
{
lean_object* v_a_657_; lean_object* v___x_659_; uint8_t v_isShared_660_; uint8_t v_isSharedCheck_664_; 
lean_dec_ref(v_a_527_);
lean_dec_ref(v_a_525_);
lean_dec_ref(v___x_524_);
v_a_657_ = lean_ctor_get(v___x_555_, 0);
v_isSharedCheck_664_ = !lean_is_exclusive(v___x_555_);
if (v_isSharedCheck_664_ == 0)
{
v___x_659_ = v___x_555_;
v_isShared_660_ = v_isSharedCheck_664_;
goto v_resetjp_658_;
}
else
{
lean_inc(v_a_657_);
lean_dec(v___x_555_);
v___x_659_ = lean_box(0);
v_isShared_660_ = v_isSharedCheck_664_;
goto v_resetjp_658_;
}
v_resetjp_658_:
{
lean_object* v___x_662_; 
if (v_isShared_660_ == 0)
{
v___x_662_ = v___x_659_;
goto v_reusejp_661_;
}
else
{
lean_object* v_reuseFailAlloc_663_; 
v_reuseFailAlloc_663_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_663_, 0, v_a_657_);
v___x_662_ = v_reuseFailAlloc_663_;
goto v_reusejp_661_;
}
v_reusejp_661_:
{
return v___x_662_;
}
}
}
v___jp_530_:
{
lean_object* v___x_532_; lean_object* v___x_533_; lean_object* v___x_534_; lean_object* v___x_535_; lean_object* v___x_536_; lean_object* v___x_537_; 
v___x_532_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__0));
v___x_533_ = lean_string_append(v___x_532_, v___x_524_);
lean_dec_ref(v___x_524_);
v___x_534_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent___closed__0));
v___x_535_ = lean_string_append(v___x_533_, v___x_534_);
v___x_536_ = lean_string_append(v___x_535_, v_why_531_);
lean_dec_ref(v_why_531_);
v___x_537_ = l_IO_println___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__0(v___x_536_);
if (lean_obj_tag(v___x_537_) == 0)
{
lean_object* v___x_539_; uint8_t v_isShared_540_; uint8_t v_isSharedCheck_545_; 
v_isSharedCheck_545_ = !lean_is_exclusive(v___x_537_);
if (v_isSharedCheck_545_ == 0)
{
lean_object* v_unused_546_; 
v_unused_546_ = lean_ctor_get(v___x_537_, 0);
lean_dec(v_unused_546_);
v___x_539_ = v___x_537_;
v_isShared_540_ = v_isSharedCheck_545_;
goto v_resetjp_538_;
}
else
{
lean_dec(v___x_537_);
v___x_539_ = lean_box(0);
v_isShared_540_ = v_isSharedCheck_545_;
goto v_resetjp_538_;
}
v_resetjp_538_:
{
lean_object* v___x_541_; lean_object* v___x_543_; 
v___x_541_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___boxed__const__2;
if (v_isShared_540_ == 0)
{
lean_ctor_set(v___x_539_, 0, v___x_541_);
v___x_543_ = v___x_539_;
goto v_reusejp_542_;
}
else
{
lean_object* v_reuseFailAlloc_544_; 
v_reuseFailAlloc_544_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_544_, 0, v___x_541_);
v___x_543_ = v_reuseFailAlloc_544_;
goto v_reusejp_542_;
}
v_reusejp_542_:
{
return v___x_543_;
}
}
}
else
{
lean_object* v_a_547_; lean_object* v___x_549_; uint8_t v_isShared_550_; uint8_t v_isSharedCheck_554_; 
v_a_547_ = lean_ctor_get(v___x_537_, 0);
v_isSharedCheck_554_ = !lean_is_exclusive(v___x_537_);
if (v_isSharedCheck_554_ == 0)
{
v___x_549_ = v___x_537_;
v_isShared_550_ = v_isSharedCheck_554_;
goto v_resetjp_548_;
}
else
{
lean_inc(v_a_547_);
lean_dec(v___x_537_);
v___x_549_ = lean_box(0);
v_isShared_550_ = v_isSharedCheck_554_;
goto v_resetjp_548_;
}
v_resetjp_548_:
{
lean_object* v___x_552_; 
if (v_isShared_550_ == 0)
{
v___x_552_ = v___x_549_;
goto v_reusejp_551_;
}
else
{
lean_object* v_reuseFailAlloc_553_; 
v_reuseFailAlloc_553_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_553_, 0, v_a_547_);
v___x_552_ = v_reuseFailAlloc_553_;
goto v_reusejp_551_;
}
v_reusejp_551_:
{
return v___x_552_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___boxed(lean_object* v___x_665_, lean_object* v_a_666_, lean_object* v_a_667_, lean_object* v_a_668_, lean_object* v_store_669_, lean_object* v___y_670_){
_start:
{
lean_object* v_res_671_; 
v_res_671_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0(v___x_665_, v_a_666_, v_a_667_, v_a_668_, v_store_669_);
lean_dec_ref(v_a_667_);
return v_res_671_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest(lean_object* v_sel_676_, lean_object* v_args_677_, lean_object* v_sargs_678_, lean_object* v_commit_679_){
_start:
{
lean_object* v_cmd_681_; lean_object* v___x_682_; lean_object* v___x_683_; 
v_cmd_681_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___closed__0));
v___x_682_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___closed__0));
v___x_683_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent(v_cmd_681_, v___x_682_, v_commit_679_);
if (lean_obj_tag(v___x_683_) == 0)
{
lean_object* v_a_684_; lean_object* v_builder_x3f_685_; lean_object* v___x_686_; lean_object* v___y_688_; 
v_a_684_ = lean_ctor_get(v___x_683_, 0);
lean_inc(v_a_684_);
lean_dec_ref_known(v___x_683_, 1);
v_builder_x3f_685_ = lean_ctor_get(v_sargs_678_, 5);
lean_inc(v_builder_x3f_685_);
lean_dec_ref(v_sargs_678_);
v___x_686_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___closed__1));
if (lean_obj_tag(v_builder_x3f_685_) == 0)
{
lean_object* v___x_715_; 
v___x_715_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___closed__3));
v___y_688_ = v___x_715_;
goto v___jp_687_;
}
else
{
lean_object* v_val_716_; 
v_val_716_ = lean_ctor_get(v_builder_x3f_685_, 0);
lean_inc(v_val_716_);
lean_dec_ref_known(v_builder_x3f_685_, 1);
v___y_688_ = v_val_716_;
goto v___jp_687_;
}
v___jp_687_:
{
lean_object* v___x_689_; 
v___x_689_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent(v_cmd_681_, v___x_686_, v___y_688_);
if (lean_obj_tag(v___x_689_) == 0)
{
lean_object* v_a_690_; lean_object* v_store_x3f_691_; lean_object* v_out_x3f_692_; lean_object* v___x_693_; lean_object* v___x_694_; 
v_a_690_ = lean_ctor_get(v___x_689_, 0);
lean_inc(v_a_690_);
lean_dec_ref_known(v___x_689_, 1);
v_store_x3f_691_ = lean_ctor_get(v_args_677_, 2);
lean_inc(v_store_x3f_691_);
v_out_x3f_692_ = lean_ctor_get(v_args_677_, 3);
lean_inc(v_out_x3f_692_);
lean_dec_ref(v_args_677_);
v___x_693_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___closed__2));
v___x_694_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_need___redArg(v_cmd_681_, v___x_693_, v_out_x3f_692_);
if (lean_obj_tag(v___x_694_) == 0)
{
lean_object* v_a_695_; lean_object* v___x_696_; lean_object* v___f_697_; lean_object* v___x_698_; 
v_a_695_ = lean_ctor_get(v___x_694_, 0);
lean_inc(v_a_695_);
lean_dec_ref_known(v___x_694_, 1);
v___x_696_ = l_Lake_Usage_manifestPath(v_a_684_, v_a_690_);
v___f_697_ = lean_alloc_closure((void*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___boxed), 6, 4);
lean_closure_set(v___f_697_, 0, v___x_696_);
lean_closure_set(v___f_697_, 1, v_a_684_);
lean_closure_set(v___f_697_, 2, v_a_690_);
lean_closure_set(v___f_697_, 3, v_a_695_);
v___x_698_ = l_Lake_Usage_StoreSelection_withStore___redArg(v_sel_676_, v_store_x3f_691_, v___f_697_);
return v___x_698_;
}
else
{
lean_object* v_a_699_; lean_object* v___x_701_; uint8_t v_isShared_702_; uint8_t v_isSharedCheck_706_; 
lean_dec(v_store_x3f_691_);
lean_dec(v_a_690_);
lean_dec(v_a_684_);
lean_dec_ref(v_sel_676_);
v_a_699_ = lean_ctor_get(v___x_694_, 0);
v_isSharedCheck_706_ = !lean_is_exclusive(v___x_694_);
if (v_isSharedCheck_706_ == 0)
{
v___x_701_ = v___x_694_;
v_isShared_702_ = v_isSharedCheck_706_;
goto v_resetjp_700_;
}
else
{
lean_inc(v_a_699_);
lean_dec(v___x_694_);
v___x_701_ = lean_box(0);
v_isShared_702_ = v_isSharedCheck_706_;
goto v_resetjp_700_;
}
v_resetjp_700_:
{
lean_object* v___x_704_; 
if (v_isShared_702_ == 0)
{
v___x_704_ = v___x_701_;
goto v_reusejp_703_;
}
else
{
lean_object* v_reuseFailAlloc_705_; 
v_reuseFailAlloc_705_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_705_, 0, v_a_699_);
v___x_704_ = v_reuseFailAlloc_705_;
goto v_reusejp_703_;
}
v_reusejp_703_:
{
return v___x_704_;
}
}
}
}
else
{
lean_object* v_a_707_; lean_object* v___x_709_; uint8_t v_isShared_710_; uint8_t v_isSharedCheck_714_; 
lean_dec(v_a_684_);
lean_dec_ref(v_args_677_);
lean_dec_ref(v_sel_676_);
v_a_707_ = lean_ctor_get(v___x_689_, 0);
v_isSharedCheck_714_ = !lean_is_exclusive(v___x_689_);
if (v_isSharedCheck_714_ == 0)
{
v___x_709_ = v___x_689_;
v_isShared_710_ = v_isSharedCheck_714_;
goto v_resetjp_708_;
}
else
{
lean_inc(v_a_707_);
lean_dec(v___x_689_);
v___x_709_ = lean_box(0);
v_isShared_710_ = v_isSharedCheck_714_;
goto v_resetjp_708_;
}
v_resetjp_708_:
{
lean_object* v___x_712_; 
if (v_isShared_710_ == 0)
{
v___x_712_ = v___x_709_;
goto v_reusejp_711_;
}
else
{
lean_object* v_reuseFailAlloc_713_; 
v_reuseFailAlloc_713_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_713_, 0, v_a_707_);
v___x_712_ = v_reuseFailAlloc_713_;
goto v_reusejp_711_;
}
v_reusejp_711_:
{
return v___x_712_;
}
}
}
}
}
else
{
lean_object* v_a_717_; lean_object* v___x_719_; uint8_t v_isShared_720_; uint8_t v_isSharedCheck_724_; 
lean_dec_ref(v_sargs_678_);
lean_dec_ref(v_args_677_);
lean_dec_ref(v_sel_676_);
v_a_717_ = lean_ctor_get(v___x_683_, 0);
v_isSharedCheck_724_ = !lean_is_exclusive(v___x_683_);
if (v_isSharedCheck_724_ == 0)
{
v___x_719_ = v___x_683_;
v_isShared_720_ = v_isSharedCheck_724_;
goto v_resetjp_718_;
}
else
{
lean_inc(v_a_717_);
lean_dec(v___x_683_);
v___x_719_ = lean_box(0);
v_isShared_720_ = v_isSharedCheck_724_;
goto v_resetjp_718_;
}
v_resetjp_718_:
{
lean_object* v___x_722_; 
if (v_isShared_720_ == 0)
{
v___x_722_ = v___x_719_;
goto v_reusejp_721_;
}
else
{
lean_object* v_reuseFailAlloc_723_; 
v_reuseFailAlloc_723_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_723_, 0, v_a_717_);
v___x_722_ = v_reuseFailAlloc_723_;
goto v_reusejp_721_;
}
v_reusejp_721_:
{
return v___x_722_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___boxed(lean_object* v_sel_725_, lean_object* v_args_726_, lean_object* v_sargs_727_, lean_object* v_commit_728_, lean_object* v_a_729_){
_start:
{
lean_object* v_res_730_; 
v_res_730_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest(v_sel_725_, v_args_726_, v_sargs_727_, v_commit_728_);
return v_res_730_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__4(lean_object* v_n_731_, lean_object* v_as_732_, lean_object* v_lo_733_, lean_object* v_hi_734_, lean_object* v_w_735_, lean_object* v_hlo_736_, lean_object* v_hhi_737_){
_start:
{
lean_object* v___x_738_; 
v___x_738_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__4___redArg(v_n_731_, v_as_732_, v_lo_733_, v_hi_734_);
return v___x_738_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__4___boxed(lean_object* v_n_739_, lean_object* v_as_740_, lean_object* v_lo_741_, lean_object* v_hi_742_, lean_object* v_w_743_, lean_object* v_hlo_744_, lean_object* v_hhi_745_){
_start:
{
lean_object* v_res_746_; 
v_res_746_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__4(v_n_739_, v_as_740_, v_lo_741_, v_hi_742_, v_w_743_, v_hlo_744_, v_hhi_745_);
lean_dec(v_hi_742_);
lean_dec(v_n_739_);
return v_res_746_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__4_spec__5(lean_object* v_n_747_, lean_object* v_lo_748_, lean_object* v_hi_749_, lean_object* v_hhi_750_, lean_object* v_pivot_751_, lean_object* v_as_752_, lean_object* v_i_753_, lean_object* v_k_754_, lean_object* v_ilo_755_, lean_object* v_ik_756_, lean_object* v_w_757_){
_start:
{
lean_object* v___x_758_; 
v___x_758_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__4_spec__5___redArg(v_hi_749_, v_pivot_751_, v_as_752_, v_i_753_, v_k_754_);
return v___x_758_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__4_spec__5___boxed(lean_object* v_n_759_, lean_object* v_lo_760_, lean_object* v_hi_761_, lean_object* v_hhi_762_, lean_object* v_pivot_763_, lean_object* v_as_764_, lean_object* v_i_765_, lean_object* v_k_766_, lean_object* v_ilo_767_, lean_object* v_ik_768_, lean_object* v_w_769_){
_start:
{
lean_object* v_res_770_; 
v_res_770_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__4_spec__5(v_n_759_, v_lo_760_, v_hi_761_, v_hhi_762_, v_pivot_763_, v_as_764_, v_i_765_, v_k_766_, v_ilo_767_, v_ik_768_, v_w_769_);
lean_dec_ref(v_pivot_763_);
lean_dec(v_hi_761_);
lean_dec(v_lo_760_);
lean_dec(v_n_759_);
return v_res_770_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_present_x3f(lean_object* v_dir_771_, lean_object* v_name_772_){
_start:
{
lean_object* v_f_774_; uint8_t v___x_775_; 
v_f_774_ = l_Lake_joinRelative(v_dir_771_, v_name_772_);
v___x_775_ = l_System_FilePath_pathExists(v_f_774_);
if (v___x_775_ == 0)
{
lean_object* v___x_776_; lean_object* v___x_777_; 
lean_dec_ref(v_f_774_);
v___x_776_ = lean_box(0);
v___x_777_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_777_, 0, v___x_776_);
return v___x_777_;
}
else
{
lean_object* v___x_778_; lean_object* v___x_779_; 
v___x_778_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_778_, 0, v_f_774_);
v___x_779_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_779_, 0, v___x_778_);
return v___x_779_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_present_x3f___boxed(lean_object* v_dir_780_, lean_object* v_name_781_, lean_object* v_a_782_){
_start:
{
lean_object* v_res_783_; 
v_res_783_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_present_x3f(v_dir_780_, v_name_781_);
return v_res_783_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_fileDigest(lean_object* v_f_784_){
_start:
{
lean_object* v___x_786_; 
v___x_786_ = l_Lake_sha256File(v_f_784_);
if (lean_obj_tag(v___x_786_) == 0)
{
lean_object* v_a_787_; lean_object* v___x_788_; 
v_a_787_ = lean_ctor_get(v___x_786_, 0);
lean_inc(v_a_787_);
lean_dec_ref_known(v___x_786_, 1);
v___x_788_ = lean_io_metadata(v_f_784_);
if (lean_obj_tag(v___x_788_) == 0)
{
lean_object* v_a_789_; lean_object* v___x_791_; uint8_t v_isShared_792_; uint8_t v_isSharedCheck_799_; 
v_a_789_ = lean_ctor_get(v___x_788_, 0);
v_isSharedCheck_799_ = !lean_is_exclusive(v___x_788_);
if (v_isSharedCheck_799_ == 0)
{
v___x_791_ = v___x_788_;
v_isShared_792_ = v_isSharedCheck_799_;
goto v_resetjp_790_;
}
else
{
lean_inc(v_a_789_);
lean_dec(v___x_788_);
v___x_791_ = lean_box(0);
v_isShared_792_ = v_isSharedCheck_799_;
goto v_resetjp_790_;
}
v_resetjp_790_:
{
uint64_t v_byteSize_793_; lean_object* v___x_794_; lean_object* v___x_795_; lean_object* v___x_797_; 
v_byteSize_793_ = lean_ctor_get_uint64(v_a_789_, sizeof(void*)*3);
lean_dec(v_a_789_);
v___x_794_ = lean_uint64_to_nat(v_byteSize_793_);
v___x_795_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_795_, 0, v_a_787_);
lean_ctor_set(v___x_795_, 1, v___x_794_);
if (v_isShared_792_ == 0)
{
lean_ctor_set(v___x_791_, 0, v___x_795_);
v___x_797_ = v___x_791_;
goto v_reusejp_796_;
}
else
{
lean_object* v_reuseFailAlloc_798_; 
v_reuseFailAlloc_798_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_798_, 0, v___x_795_);
v___x_797_ = v_reuseFailAlloc_798_;
goto v_reusejp_796_;
}
v_reusejp_796_:
{
return v___x_797_;
}
}
}
else
{
lean_object* v_a_800_; lean_object* v___x_802_; uint8_t v_isShared_803_; uint8_t v_isSharedCheck_807_; 
lean_dec(v_a_787_);
v_a_800_ = lean_ctor_get(v___x_788_, 0);
v_isSharedCheck_807_ = !lean_is_exclusive(v___x_788_);
if (v_isSharedCheck_807_ == 0)
{
v___x_802_ = v___x_788_;
v_isShared_803_ = v_isSharedCheck_807_;
goto v_resetjp_801_;
}
else
{
lean_inc(v_a_800_);
lean_dec(v___x_788_);
v___x_802_ = lean_box(0);
v_isShared_803_ = v_isSharedCheck_807_;
goto v_resetjp_801_;
}
v_resetjp_801_:
{
lean_object* v___x_805_; 
if (v_isShared_803_ == 0)
{
v___x_805_ = v___x_802_;
goto v_reusejp_804_;
}
else
{
lean_object* v_reuseFailAlloc_806_; 
v_reuseFailAlloc_806_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_806_, 0, v_a_800_);
v___x_805_ = v_reuseFailAlloc_806_;
goto v_reusejp_804_;
}
v_reusejp_804_:
{
return v___x_805_;
}
}
}
}
else
{
lean_object* v_a_808_; lean_object* v___x_810_; uint8_t v_isShared_811_; uint8_t v_isSharedCheck_815_; 
v_a_808_ = lean_ctor_get(v___x_786_, 0);
v_isSharedCheck_815_ = !lean_is_exclusive(v___x_786_);
if (v_isSharedCheck_815_ == 0)
{
v___x_810_ = v___x_786_;
v_isShared_811_ = v_isSharedCheck_815_;
goto v_resetjp_809_;
}
else
{
lean_inc(v_a_808_);
lean_dec(v___x_786_);
v___x_810_ = lean_box(0);
v_isShared_811_ = v_isSharedCheck_815_;
goto v_resetjp_809_;
}
v_resetjp_809_:
{
lean_object* v___x_813_; 
if (v_isShared_811_ == 0)
{
v___x_813_ = v___x_810_;
goto v_reusejp_812_;
}
else
{
lean_object* v_reuseFailAlloc_814_; 
v_reuseFailAlloc_814_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_814_, 0, v_a_808_);
v___x_813_ = v_reuseFailAlloc_814_;
goto v_reusejp_812_;
}
v_reusejp_812_:
{
return v___x_813_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_fileDigest___boxed(lean_object* v_f_816_, lean_object* v_a_817_){
_start:
{
lean_object* v_res_818_; 
v_res_818_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_fileDigest(v_f_816_);
lean_dec_ref(v_f_816_);
return v_res_818_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_optField___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f_spec__1(lean_object* v_j_821_, lean_object* v_k_822_){
_start:
{
lean_object* v___x_823_; 
v___x_823_ = l_Lean_Json_getObjValD(v_j_821_, v_k_822_);
if (lean_obj_tag(v___x_823_) == 0)
{
lean_object* v___x_824_; 
v___x_824_ = ((lean_object*)(l_Lake_Usage_optField___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f_spec__1___closed__0));
return v___x_824_;
}
else
{
lean_object* v___x_825_; 
v___x_825_ = l_Lean_Json_getStr_x3f(v___x_823_);
if (lean_obj_tag(v___x_825_) == 0)
{
lean_object* v_a_826_; lean_object* v___x_828_; uint8_t v_isShared_829_; uint8_t v_isSharedCheck_833_; 
v_a_826_ = lean_ctor_get(v___x_825_, 0);
v_isSharedCheck_833_ = !lean_is_exclusive(v___x_825_);
if (v_isSharedCheck_833_ == 0)
{
v___x_828_ = v___x_825_;
v_isShared_829_ = v_isSharedCheck_833_;
goto v_resetjp_827_;
}
else
{
lean_inc(v_a_826_);
lean_dec(v___x_825_);
v___x_828_ = lean_box(0);
v_isShared_829_ = v_isSharedCheck_833_;
goto v_resetjp_827_;
}
v_resetjp_827_:
{
lean_object* v___x_831_; 
if (v_isShared_829_ == 0)
{
v___x_831_ = v___x_828_;
goto v_reusejp_830_;
}
else
{
lean_object* v_reuseFailAlloc_832_; 
v_reuseFailAlloc_832_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_832_, 0, v_a_826_);
v___x_831_ = v_reuseFailAlloc_832_;
goto v_reusejp_830_;
}
v_reusejp_830_:
{
return v___x_831_;
}
}
}
else
{
lean_object* v_a_834_; lean_object* v___x_836_; uint8_t v_isShared_837_; uint8_t v_isSharedCheck_842_; 
v_a_834_ = lean_ctor_get(v___x_825_, 0);
v_isSharedCheck_842_ = !lean_is_exclusive(v___x_825_);
if (v_isSharedCheck_842_ == 0)
{
v___x_836_ = v___x_825_;
v_isShared_837_ = v_isSharedCheck_842_;
goto v_resetjp_835_;
}
else
{
lean_inc(v_a_834_);
lean_dec(v___x_825_);
v___x_836_ = lean_box(0);
v_isShared_837_ = v_isSharedCheck_842_;
goto v_resetjp_835_;
}
v_resetjp_835_:
{
lean_object* v___x_838_; lean_object* v___x_840_; 
v___x_838_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_838_, 0, v_a_834_);
if (v_isShared_837_ == 0)
{
lean_ctor_set(v___x_836_, 0, v___x_838_);
v___x_840_ = v___x_836_;
goto v_reusejp_839_;
}
else
{
lean_object* v_reuseFailAlloc_841_; 
v_reuseFailAlloc_841_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_841_, 0, v___x_838_);
v___x_840_ = v_reuseFailAlloc_841_;
goto v_reusejp_839_;
}
v_reusejp_839_:
{
return v___x_840_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_optField___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f_spec__1___boxed(lean_object* v_j_843_, lean_object* v_k_844_){
_start:
{
lean_object* v_res_845_; 
v_res_845_ = l_Lake_Usage_optField___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f_spec__1(v_j_843_, v_k_844_);
lean_dec_ref(v_k_844_);
return v_res_845_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f_spec__0_spec__0_spec__2(size_t v_sz_846_, size_t v_i_847_, lean_object* v_bs_848_){
_start:
{
uint8_t v___x_849_; 
v___x_849_ = lean_usize_dec_lt(v_i_847_, v_sz_846_);
if (v___x_849_ == 0)
{
lean_object* v___x_850_; 
v___x_850_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_850_, 0, v_bs_848_);
return v___x_850_;
}
else
{
lean_object* v_v_851_; lean_object* v___x_852_; 
v_v_851_ = lean_array_uget_borrowed(v_bs_848_, v_i_847_);
lean_inc(v_v_851_);
v___x_852_ = l_Lean_Json_getStr_x3f(v_v_851_);
if (lean_obj_tag(v___x_852_) == 0)
{
lean_object* v_a_853_; lean_object* v___x_855_; uint8_t v_isShared_856_; uint8_t v_isSharedCheck_860_; 
lean_dec_ref(v_bs_848_);
v_a_853_ = lean_ctor_get(v___x_852_, 0);
v_isSharedCheck_860_ = !lean_is_exclusive(v___x_852_);
if (v_isSharedCheck_860_ == 0)
{
v___x_855_ = v___x_852_;
v_isShared_856_ = v_isSharedCheck_860_;
goto v_resetjp_854_;
}
else
{
lean_inc(v_a_853_);
lean_dec(v___x_852_);
v___x_855_ = lean_box(0);
v_isShared_856_ = v_isSharedCheck_860_;
goto v_resetjp_854_;
}
v_resetjp_854_:
{
lean_object* v___x_858_; 
if (v_isShared_856_ == 0)
{
v___x_858_ = v___x_855_;
goto v_reusejp_857_;
}
else
{
lean_object* v_reuseFailAlloc_859_; 
v_reuseFailAlloc_859_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_859_, 0, v_a_853_);
v___x_858_ = v_reuseFailAlloc_859_;
goto v_reusejp_857_;
}
v_reusejp_857_:
{
return v___x_858_;
}
}
}
else
{
lean_object* v_a_861_; lean_object* v___x_862_; lean_object* v_bs_x27_863_; size_t v___x_864_; size_t v___x_865_; lean_object* v___x_866_; 
v_a_861_ = lean_ctor_get(v___x_852_, 0);
lean_inc(v_a_861_);
lean_dec_ref_known(v___x_852_, 1);
v___x_862_ = lean_unsigned_to_nat(0u);
v_bs_x27_863_ = lean_array_uset(v_bs_848_, v_i_847_, v___x_862_);
v___x_864_ = ((size_t)1ULL);
v___x_865_ = lean_usize_add(v_i_847_, v___x_864_);
v___x_866_ = lean_array_uset(v_bs_x27_863_, v_i_847_, v_a_861_);
v_i_847_ = v___x_865_;
v_bs_848_ = v___x_866_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f_spec__0_spec__0_spec__2___boxed(lean_object* v_sz_868_, lean_object* v_i_869_, lean_object* v_bs_870_){
_start:
{
size_t v_sz_boxed_871_; size_t v_i_boxed_872_; lean_object* v_res_873_; 
v_sz_boxed_871_ = lean_unbox_usize(v_sz_868_);
lean_dec(v_sz_868_);
v_i_boxed_872_ = lean_unbox_usize(v_i_869_);
lean_dec(v_i_869_);
v_res_873_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f_spec__0_spec__0_spec__2(v_sz_boxed_871_, v_i_boxed_872_, v_bs_870_);
return v_res_873_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f_spec__0_spec__0(lean_object* v_x_876_){
_start:
{
if (lean_obj_tag(v_x_876_) == 4)
{
lean_object* v_elems_877_; size_t v_sz_878_; size_t v___x_879_; lean_object* v___x_880_; 
v_elems_877_ = lean_ctor_get(v_x_876_, 0);
lean_inc_ref(v_elems_877_);
lean_dec_ref_known(v_x_876_, 1);
v_sz_878_ = lean_array_size(v_elems_877_);
v___x_879_ = ((size_t)0ULL);
v___x_880_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f_spec__0_spec__0_spec__2(v_sz_878_, v___x_879_, v_elems_877_);
return v___x_880_;
}
else
{
lean_object* v___x_881_; lean_object* v___x_882_; lean_object* v___x_883_; lean_object* v___x_884_; lean_object* v___x_885_; lean_object* v___x_886_; lean_object* v___x_887_; 
v___x_881_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f_spec__0_spec__0___closed__0));
v___x_882_ = lean_unsigned_to_nat(80u);
v___x_883_ = l_Lean_Json_pretty(v_x_876_, v___x_882_);
v___x_884_ = lean_string_append(v___x_881_, v___x_883_);
lean_dec_ref(v___x_883_);
v___x_885_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f_spec__0_spec__0___closed__1));
v___x_886_ = lean_string_append(v___x_884_, v___x_885_);
v___x_887_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_887_, 0, v___x_886_);
return v___x_887_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f_spec__0(lean_object* v_j_888_, lean_object* v_k_889_){
_start:
{
lean_object* v___x_890_; lean_object* v___x_891_; 
v___x_890_ = l_Lean_Json_getObjValD(v_j_888_, v_k_889_);
v___x_891_ = l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f_spec__0_spec__0(v___x_890_);
return v___x_891_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f_spec__0___boxed(lean_object* v_j_892_, lean_object* v_k_893_){
_start:
{
lean_object* v_res_894_; 
v_res_894_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f_spec__0(v_j_892_, v_k_893_);
lean_dec_ref(v_k_893_);
return v_res_894_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f(lean_object* v_j_916_){
_start:
{
lean_object* v___x_917_; lean_object* v___x_918_; lean_object* v___x_919_; 
v___x_917_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f___closed__0));
v___x_918_ = lean_unsigned_to_nat(1u);
lean_inc(v_j_916_);
v___x_919_ = l_Lake_Usage_checkVersion(v___x_917_, v_j_916_, v___x_918_);
if (lean_obj_tag(v___x_919_) == 0)
{
lean_object* v_a_920_; lean_object* v___x_922_; uint8_t v_isShared_923_; uint8_t v_isSharedCheck_927_; 
lean_dec(v_j_916_);
v_a_920_ = lean_ctor_get(v___x_919_, 0);
v_isSharedCheck_927_ = !lean_is_exclusive(v___x_919_);
if (v_isSharedCheck_927_ == 0)
{
v___x_922_ = v___x_919_;
v_isShared_923_ = v_isSharedCheck_927_;
goto v_resetjp_921_;
}
else
{
lean_inc(v_a_920_);
lean_dec(v___x_919_);
v___x_922_ = lean_box(0);
v_isShared_923_ = v_isSharedCheck_927_;
goto v_resetjp_921_;
}
v_resetjp_921_:
{
lean_object* v___x_925_; 
if (v_isShared_923_ == 0)
{
v___x_925_ = v___x_922_;
goto v_reusejp_924_;
}
else
{
lean_object* v_reuseFailAlloc_926_; 
v_reuseFailAlloc_926_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_926_, 0, v_a_920_);
v___x_925_ = v_reuseFailAlloc_926_;
goto v_reusejp_924_;
}
v_reusejp_924_:
{
return v___x_925_;
}
}
}
else
{
lean_object* v___x_928_; lean_object* v___x_929_; lean_object* v___x_930_; lean_object* v___x_931_; lean_object* v___x_932_; lean_object* v___x_933_; lean_object* v___x_934_; 
lean_dec_ref_known(v___x_919_, 1);
v___x_928_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f___closed__1));
v___x_929_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f___closed__2));
v___x_930_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f___closed__3));
v___x_931_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f___closed__4));
v___x_932_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f___closed__5));
v___x_933_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f___closed__7));
lean_inc(v_j_916_);
v___x_934_ = l_Lake_Usage_exactKeys(v___x_917_, v_j_916_, v___x_933_);
if (lean_obj_tag(v___x_934_) == 0)
{
lean_object* v_a_935_; lean_object* v___x_937_; uint8_t v_isShared_938_; uint8_t v_isSharedCheck_942_; 
lean_dec(v_j_916_);
v_a_935_ = lean_ctor_get(v___x_934_, 0);
v_isSharedCheck_942_ = !lean_is_exclusive(v___x_934_);
if (v_isSharedCheck_942_ == 0)
{
v___x_937_ = v___x_934_;
v_isShared_938_ = v_isSharedCheck_942_;
goto v_resetjp_936_;
}
else
{
lean_inc(v_a_935_);
lean_dec(v___x_934_);
v___x_937_ = lean_box(0);
v_isShared_938_ = v_isSharedCheck_942_;
goto v_resetjp_936_;
}
v_resetjp_936_:
{
lean_object* v___x_940_; 
if (v_isShared_938_ == 0)
{
v___x_940_ = v___x_937_;
goto v_reusejp_939_;
}
else
{
lean_object* v_reuseFailAlloc_941_; 
v_reuseFailAlloc_941_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_941_, 0, v_a_935_);
v___x_940_ = v_reuseFailAlloc_941_;
goto v_reusejp_939_;
}
v_reusejp_939_:
{
return v___x_940_;
}
}
}
else
{
lean_object* v___x_943_; 
lean_dec_ref_known(v___x_934_, 1);
lean_inc(v_j_916_);
v___x_943_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f_spec__0(v_j_916_, v___x_928_);
if (lean_obj_tag(v___x_943_) == 0)
{
lean_object* v_a_944_; lean_object* v___x_946_; uint8_t v_isShared_947_; uint8_t v_isSharedCheck_951_; 
lean_dec(v_j_916_);
v_a_944_ = lean_ctor_get(v___x_943_, 0);
v_isSharedCheck_951_ = !lean_is_exclusive(v___x_943_);
if (v_isSharedCheck_951_ == 0)
{
v___x_946_ = v___x_943_;
v_isShared_947_ = v_isSharedCheck_951_;
goto v_resetjp_945_;
}
else
{
lean_inc(v_a_944_);
lean_dec(v___x_943_);
v___x_946_ = lean_box(0);
v_isShared_947_ = v_isSharedCheck_951_;
goto v_resetjp_945_;
}
v_resetjp_945_:
{
lean_object* v___x_949_; 
if (v_isShared_947_ == 0)
{
v___x_949_ = v___x_946_;
goto v_reusejp_948_;
}
else
{
lean_object* v_reuseFailAlloc_950_; 
v_reuseFailAlloc_950_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_950_, 0, v_a_944_);
v___x_949_ = v_reuseFailAlloc_950_;
goto v_reusejp_948_;
}
v_reusejp_948_:
{
return v___x_949_;
}
}
}
else
{
lean_object* v_a_952_; lean_object* v___x_953_; 
v_a_952_ = lean_ctor_get(v___x_943_, 0);
lean_inc(v_a_952_);
lean_dec_ref_known(v___x_943_, 1);
lean_inc(v_j_916_);
v___x_953_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f_spec__0(v_j_916_, v___x_929_);
if (lean_obj_tag(v___x_953_) == 0)
{
lean_object* v_a_954_; lean_object* v___x_956_; uint8_t v_isShared_957_; uint8_t v_isSharedCheck_961_; 
lean_dec(v_a_952_);
lean_dec(v_j_916_);
v_a_954_ = lean_ctor_get(v___x_953_, 0);
v_isSharedCheck_961_ = !lean_is_exclusive(v___x_953_);
if (v_isSharedCheck_961_ == 0)
{
v___x_956_ = v___x_953_;
v_isShared_957_ = v_isSharedCheck_961_;
goto v_resetjp_955_;
}
else
{
lean_inc(v_a_954_);
lean_dec(v___x_953_);
v___x_956_ = lean_box(0);
v_isShared_957_ = v_isSharedCheck_961_;
goto v_resetjp_955_;
}
v_resetjp_955_:
{
lean_object* v___x_959_; 
if (v_isShared_957_ == 0)
{
v___x_959_ = v___x_956_;
goto v_reusejp_958_;
}
else
{
lean_object* v_reuseFailAlloc_960_; 
v_reuseFailAlloc_960_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_960_, 0, v_a_954_);
v___x_959_ = v_reuseFailAlloc_960_;
goto v_reusejp_958_;
}
v_reusejp_958_:
{
return v___x_959_;
}
}
}
else
{
lean_object* v_a_962_; lean_object* v___x_963_; 
v_a_962_ = lean_ctor_get(v___x_953_, 0);
lean_inc(v_a_962_);
lean_dec_ref_known(v___x_953_, 1);
lean_inc(v_j_916_);
v___x_963_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f_spec__0(v_j_916_, v___x_931_);
if (lean_obj_tag(v___x_963_) == 0)
{
lean_object* v_a_964_; lean_object* v___x_966_; uint8_t v_isShared_967_; uint8_t v_isSharedCheck_971_; 
lean_dec(v_a_962_);
lean_dec(v_a_952_);
lean_dec(v_j_916_);
v_a_964_ = lean_ctor_get(v___x_963_, 0);
v_isSharedCheck_971_ = !lean_is_exclusive(v___x_963_);
if (v_isSharedCheck_971_ == 0)
{
v___x_966_ = v___x_963_;
v_isShared_967_ = v_isSharedCheck_971_;
goto v_resetjp_965_;
}
else
{
lean_inc(v_a_964_);
lean_dec(v___x_963_);
v___x_966_ = lean_box(0);
v_isShared_967_ = v_isSharedCheck_971_;
goto v_resetjp_965_;
}
v_resetjp_965_:
{
lean_object* v___x_969_; 
if (v_isShared_967_ == 0)
{
v___x_969_ = v___x_966_;
goto v_reusejp_968_;
}
else
{
lean_object* v_reuseFailAlloc_970_; 
v_reuseFailAlloc_970_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_970_, 0, v_a_964_);
v___x_969_ = v_reuseFailAlloc_970_;
goto v_reusejp_968_;
}
v_reusejp_968_:
{
return v___x_969_;
}
}
}
else
{
lean_object* v_a_972_; lean_object* v___x_973_; 
v_a_972_ = lean_ctor_get(v___x_963_, 0);
lean_inc(v_a_972_);
lean_dec_ref_known(v___x_963_, 1);
lean_inc(v_j_916_);
v___x_973_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f_spec__0(v_j_916_, v___x_930_);
if (lean_obj_tag(v___x_973_) == 0)
{
lean_object* v_a_974_; lean_object* v___x_976_; uint8_t v_isShared_977_; uint8_t v_isSharedCheck_981_; 
lean_dec(v_a_972_);
lean_dec(v_a_962_);
lean_dec(v_a_952_);
lean_dec(v_j_916_);
v_a_974_ = lean_ctor_get(v___x_973_, 0);
v_isSharedCheck_981_ = !lean_is_exclusive(v___x_973_);
if (v_isSharedCheck_981_ == 0)
{
v___x_976_ = v___x_973_;
v_isShared_977_ = v_isSharedCheck_981_;
goto v_resetjp_975_;
}
else
{
lean_inc(v_a_974_);
lean_dec(v___x_973_);
v___x_976_ = lean_box(0);
v_isShared_977_ = v_isSharedCheck_981_;
goto v_resetjp_975_;
}
v_resetjp_975_:
{
lean_object* v___x_979_; 
if (v_isShared_977_ == 0)
{
v___x_979_ = v___x_976_;
goto v_reusejp_978_;
}
else
{
lean_object* v_reuseFailAlloc_980_; 
v_reuseFailAlloc_980_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_980_, 0, v_a_974_);
v___x_979_ = v_reuseFailAlloc_980_;
goto v_reusejp_978_;
}
v_reusejp_978_:
{
return v___x_979_;
}
}
}
else
{
lean_object* v_a_982_; lean_object* v___x_983_; 
v_a_982_ = lean_ctor_get(v___x_973_, 0);
lean_inc(v_a_982_);
lean_dec_ref_known(v___x_973_, 1);
v___x_983_ = l_Lake_Usage_optField___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f_spec__1(v_j_916_, v___x_932_);
if (lean_obj_tag(v___x_983_) == 0)
{
lean_object* v_a_984_; lean_object* v___x_986_; uint8_t v_isShared_987_; uint8_t v_isSharedCheck_991_; 
lean_dec(v_a_982_);
lean_dec(v_a_972_);
lean_dec(v_a_962_);
lean_dec(v_a_952_);
v_a_984_ = lean_ctor_get(v___x_983_, 0);
v_isSharedCheck_991_ = !lean_is_exclusive(v___x_983_);
if (v_isSharedCheck_991_ == 0)
{
v___x_986_ = v___x_983_;
v_isShared_987_ = v_isSharedCheck_991_;
goto v_resetjp_985_;
}
else
{
lean_inc(v_a_984_);
lean_dec(v___x_983_);
v___x_986_ = lean_box(0);
v_isShared_987_ = v_isSharedCheck_991_;
goto v_resetjp_985_;
}
v_resetjp_985_:
{
lean_object* v___x_989_; 
if (v_isShared_987_ == 0)
{
v___x_989_ = v___x_986_;
goto v_reusejp_988_;
}
else
{
lean_object* v_reuseFailAlloc_990_; 
v_reuseFailAlloc_990_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_990_, 0, v_a_984_);
v___x_989_ = v_reuseFailAlloc_990_;
goto v_reusejp_988_;
}
v_reusejp_988_:
{
return v___x_989_;
}
}
}
else
{
lean_object* v_a_992_; lean_object* v___x_994_; uint8_t v_isShared_995_; uint8_t v_isSharedCheck_1000_; 
v_a_992_ = lean_ctor_get(v___x_983_, 0);
v_isSharedCheck_1000_ = !lean_is_exclusive(v___x_983_);
if (v_isSharedCheck_1000_ == 0)
{
v___x_994_ = v___x_983_;
v_isShared_995_ = v_isSharedCheck_1000_;
goto v_resetjp_993_;
}
else
{
lean_inc(v_a_992_);
lean_dec(v___x_983_);
v___x_994_ = lean_box(0);
v_isShared_995_ = v_isSharedCheck_1000_;
goto v_resetjp_993_;
}
v_resetjp_993_:
{
lean_object* v___x_996_; lean_object* v___x_998_; 
v___x_996_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_996_, 0, v_a_952_);
lean_ctor_set(v___x_996_, 1, v_a_962_);
lean_ctor_set(v___x_996_, 2, v_a_972_);
lean_ctor_set(v___x_996_, 3, v_a_982_);
lean_ctor_set(v___x_996_, 4, v_a_992_);
if (v_isShared_995_ == 0)
{
lean_ctor_set(v___x_994_, 0, v___x_996_);
v___x_998_ = v___x_994_;
goto v_reusejp_997_;
}
else
{
lean_object* v_reuseFailAlloc_999_; 
v_reuseFailAlloc_999_ = lean_alloc_ctor(1, 1, 0);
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
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__2(lean_object* v_j_1001_, lean_object* v_k_1002_){
_start:
{
lean_object* v___x_1003_; lean_object* v___x_1004_; 
v___x_1003_ = l_Lean_Json_getObjValD(v_j_1001_, v_k_1002_);
v___x_1004_ = l_Lean_Json_getStr_x3f(v___x_1003_);
return v___x_1004_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__2___boxed(lean_object* v_j_1005_, lean_object* v_k_1006_){
_start:
{
lean_object* v_res_1007_; 
v_res_1007_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__2(v_j_1005_, v_k_1006_);
lean_dec_ref(v_k_1006_);
return v_res_1007_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__1_spec__2(lean_object* v_spec_1008_, lean_object* v_ws_1009_, size_t v_sz_1010_, size_t v_i_1011_, lean_object* v_bs_1012_){
_start:
{
uint8_t v___x_1013_; 
v___x_1013_ = lean_usize_dec_lt(v_i_1011_, v_sz_1010_);
if (v___x_1013_ == 0)
{
lean_dec_ref(v_ws_1009_);
return v_bs_1012_;
}
else
{
lean_object* v_toolchainRoot_1014_; lean_object* v_v_1015_; lean_object* v___x_1016_; lean_object* v_bs_x27_1017_; lean_object* v___x_1018_; lean_object* v___x_1019_; lean_object* v___x_1020_; size_t v___x_1021_; size_t v___x_1022_; lean_object* v___x_1023_; 
v_toolchainRoot_1014_ = lean_ctor_get(v_spec_1008_, 17);
v_v_1015_ = lean_array_uget(v_bs_1012_, v_i_1011_);
v___x_1016_ = lean_unsigned_to_nat(0u);
v_bs_x27_1017_ = lean_array_uset(v_bs_1012_, v_i_1011_, v___x_1016_);
v___x_1018_ = lean_box(0);
lean_inc_ref(v_toolchainRoot_1014_);
lean_inc_ref(v_ws_1009_);
v___x_1019_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1019_, 0, v_ws_1009_);
lean_ctor_set(v___x_1019_, 1, v_toolchainRoot_1014_);
lean_ctor_set(v___x_1019_, 2, v___x_1018_);
lean_ctor_set(v___x_1019_, 3, v___x_1018_);
v___x_1020_ = l_Lake_ReadCheck_rooted(v___x_1019_, v_v_1015_);
lean_dec_ref_known(v___x_1019_, 4);
v___x_1021_ = ((size_t)1ULL);
v___x_1022_ = lean_usize_add(v_i_1011_, v___x_1021_);
v___x_1023_ = lean_array_uset(v_bs_x27_1017_, v_i_1011_, v___x_1020_);
v_i_1011_ = v___x_1022_;
v_bs_1012_ = v___x_1023_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__1_spec__2___boxed(lean_object* v_spec_1025_, lean_object* v_ws_1026_, lean_object* v_sz_1027_, lean_object* v_i_1028_, lean_object* v_bs_1029_){
_start:
{
size_t v_sz_boxed_1030_; size_t v_i_boxed_1031_; lean_object* v_res_1032_; 
v_sz_boxed_1030_ = lean_unbox_usize(v_sz_1027_);
lean_dec(v_sz_1027_);
v_i_boxed_1031_ = lean_unbox_usize(v_i_1028_);
lean_dec(v_i_1028_);
v_res_1032_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__1_spec__2(v_spec_1025_, v_ws_1026_, v_sz_boxed_1030_, v_i_boxed_1031_, v_bs_1029_);
lean_dec_ref(v_spec_1025_);
return v_res_1032_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__1(lean_object* v_spec_1033_, lean_object* v_ws_1034_, size_t v_sz_1035_, size_t v_i_1036_, lean_object* v_bs_1037_){
_start:
{
uint8_t v___x_1038_; 
v___x_1038_ = lean_usize_dec_lt(v_i_1036_, v_sz_1035_);
if (v___x_1038_ == 0)
{
lean_dec_ref(v_ws_1034_);
return v_bs_1037_;
}
else
{
lean_object* v_toolchainRoot_1039_; lean_object* v_v_1040_; lean_object* v___x_1041_; lean_object* v_bs_x27_1042_; lean_object* v___x_1043_; lean_object* v___x_1044_; lean_object* v___x_1045_; size_t v___x_1046_; size_t v___x_1047_; lean_object* v___x_1048_; lean_object* v___x_1049_; 
v_toolchainRoot_1039_ = lean_ctor_get(v_spec_1033_, 17);
v_v_1040_ = lean_array_uget(v_bs_1037_, v_i_1036_);
v___x_1041_ = lean_unsigned_to_nat(0u);
v_bs_x27_1042_ = lean_array_uset(v_bs_1037_, v_i_1036_, v___x_1041_);
v___x_1043_ = lean_box(0);
lean_inc_ref(v_toolchainRoot_1039_);
lean_inc_ref(v_ws_1034_);
v___x_1044_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1044_, 0, v_ws_1034_);
lean_ctor_set(v___x_1044_, 1, v_toolchainRoot_1039_);
lean_ctor_set(v___x_1044_, 2, v___x_1043_);
lean_ctor_set(v___x_1044_, 3, v___x_1043_);
v___x_1045_ = l_Lake_ReadCheck_rooted(v___x_1044_, v_v_1040_);
lean_dec_ref_known(v___x_1044_, 4);
v___x_1046_ = ((size_t)1ULL);
v___x_1047_ = lean_usize_add(v_i_1036_, v___x_1046_);
v___x_1048_ = lean_array_uset(v_bs_x27_1042_, v_i_1036_, v___x_1045_);
v___x_1049_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__1_spec__2(v_spec_1033_, v_ws_1034_, v_sz_1035_, v___x_1047_, v___x_1048_);
return v___x_1049_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__1___boxed(lean_object* v_spec_1050_, lean_object* v_ws_1051_, lean_object* v_sz_1052_, lean_object* v_i_1053_, lean_object* v_bs_1054_){
_start:
{
size_t v_sz_boxed_1055_; size_t v_i_boxed_1056_; lean_object* v_res_1057_; 
v_sz_boxed_1055_ = lean_unbox_usize(v_sz_1052_);
lean_dec(v_sz_1052_);
v_i_boxed_1056_ = lean_unbox_usize(v_i_1053_);
lean_dec(v_i_1053_);
v_res_1057_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__1(v_spec_1050_, v_ws_1051_, v_sz_boxed_1055_, v_i_boxed_1056_, v_bs_1054_);
lean_dec_ref(v_spec_1050_);
return v_res_1057_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___lam__0(lean_object* v_file_1061_, lean_object* v_spec_1062_, lean_object* v_reads_1063_, lean_object* v_ws_1064_){
_start:
{
lean_object* v___y_1066_; uint8_t v_known_1071_; 
v_known_1071_ = lean_ctor_get_uint8(v_reads_1063_, sizeof(void*)*4);
if (v_known_1071_ == 0)
{
lean_object* v_first_x3f_1072_; 
lean_dec_ref(v_ws_1064_);
v_first_x3f_1072_ = lean_ctor_get(v_reads_1063_, 0);
lean_inc(v_first_x3f_1072_);
lean_dec_ref(v_reads_1063_);
if (lean_obj_tag(v_first_x3f_1072_) == 0)
{
lean_object* v___x_1073_; 
v___x_1073_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___lam__0___closed__1));
v___y_1066_ = v___x_1073_;
goto v___jp_1065_;
}
else
{
lean_object* v_val_1074_; lean_object* v_fst_1075_; lean_object* v_snd_1076_; lean_object* v___x_1077_; lean_object* v___x_1078_; lean_object* v___x_1079_; 
v_val_1074_ = lean_ctor_get(v_first_x3f_1072_, 0);
lean_inc(v_val_1074_);
lean_dec_ref_known(v_first_x3f_1072_, 1);
v_fst_1075_ = lean_ctor_get(v_val_1074_, 0);
lean_inc(v_fst_1075_);
v_snd_1076_ = lean_ctor_get(v_val_1074_, 1);
lean_inc(v_snd_1076_);
lean_dec(v_val_1074_);
v___x_1077_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___lam__0___closed__2));
v___x_1078_ = lean_string_append(v_snd_1076_, v___x_1077_);
v___x_1079_ = lean_string_append(v___x_1078_, v_fst_1075_);
lean_dec(v_fst_1075_);
v___y_1066_ = v___x_1079_;
goto v___jp_1065_;
}
}
else
{
lean_object* v_checks_1080_; size_t v_sz_1081_; size_t v___x_1082_; lean_object* v___x_1083_; lean_object* v___x_1084_; 
lean_dec_ref(v_file_1061_);
v_checks_1080_ = lean_ctor_get(v_reads_1063_, 2);
lean_inc_ref(v_checks_1080_);
lean_dec_ref(v_reads_1063_);
v_sz_1081_ = lean_array_size(v_checks_1080_);
v___x_1082_ = ((size_t)0ULL);
v___x_1083_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__1(v_spec_1062_, v_ws_1064_, v_sz_1081_, v___x_1082_, v_checks_1080_);
v___x_1084_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1084_, 0, v___x_1083_);
return v___x_1084_;
}
v___jp_1065_:
{
lean_object* v___x_1067_; lean_object* v___x_1068_; lean_object* v___x_1069_; lean_object* v___x_1070_; 
v___x_1067_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___lam__0___closed__0));
v___x_1068_ = lean_string_append(v_file_1061_, v___x_1067_);
v___x_1069_ = lean_string_append(v___x_1068_, v___y_1066_);
lean_dec_ref(v___y_1066_);
v___x_1070_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1070_, 0, v___x_1069_);
return v___x_1070_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___lam__0___boxed(lean_object* v_file_1085_, lean_object* v_spec_1086_, lean_object* v_reads_1087_, lean_object* v_ws_1088_){
_start:
{
lean_object* v_res_1089_; 
v_res_1089_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___lam__0(v_file_1085_, v_spec_1086_, v_reads_1087_, v_ws_1088_);
lean_dec_ref(v_spec_1086_);
return v_res_1089_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___lam__1(lean_object* v_a_1090_, lean_object* v_k_1091_){
_start:
{
lean_object* v___x_1092_; 
v___x_1092_ = l_Lean_Json_getObjVal_x3f(v_a_1090_, v_k_1091_);
if (lean_obj_tag(v___x_1092_) == 0)
{
uint8_t v___x_1093_; 
lean_dec_ref_known(v___x_1092_, 1);
v___x_1093_ = 0;
return v___x_1093_;
}
else
{
uint8_t v___x_1094_; 
lean_dec_ref_known(v___x_1092_, 1);
v___x_1094_ = 1;
return v___x_1094_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___lam__1___boxed(lean_object* v_a_1095_, lean_object* v_k_1096_){
_start:
{
uint8_t v_res_1097_; lean_object* v_r_1098_; 
v_res_1097_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___lam__1(v_a_1095_, v_k_1096_);
lean_dec_ref(v_k_1096_);
v_r_1098_ = lean_box(v_res_1097_);
return v_r_1098_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__6_spec__10_spec__11_spec__13___redArg(lean_object* v_x_1099_, lean_object* v_x_1100_){
_start:
{
if (lean_obj_tag(v_x_1100_) == 0)
{
return v_x_1099_;
}
else
{
lean_object* v_key_1101_; lean_object* v_value_1102_; lean_object* v_tail_1103_; lean_object* v___x_1105_; uint8_t v_isShared_1106_; uint8_t v_isSharedCheck_1126_; 
v_key_1101_ = lean_ctor_get(v_x_1100_, 0);
v_value_1102_ = lean_ctor_get(v_x_1100_, 1);
v_tail_1103_ = lean_ctor_get(v_x_1100_, 2);
v_isSharedCheck_1126_ = !lean_is_exclusive(v_x_1100_);
if (v_isSharedCheck_1126_ == 0)
{
v___x_1105_ = v_x_1100_;
v_isShared_1106_ = v_isSharedCheck_1126_;
goto v_resetjp_1104_;
}
else
{
lean_inc(v_tail_1103_);
lean_inc(v_value_1102_);
lean_inc(v_key_1101_);
lean_dec(v_x_1100_);
v___x_1105_ = lean_box(0);
v_isShared_1106_ = v_isSharedCheck_1126_;
goto v_resetjp_1104_;
}
v_resetjp_1104_:
{
lean_object* v___x_1107_; uint64_t v___x_1108_; uint64_t v___x_1109_; uint64_t v___x_1110_; uint64_t v_fold_1111_; uint64_t v___x_1112_; uint64_t v___x_1113_; uint64_t v___x_1114_; size_t v___x_1115_; size_t v___x_1116_; size_t v___x_1117_; size_t v___x_1118_; size_t v___x_1119_; lean_object* v___x_1120_; lean_object* v___x_1122_; 
v___x_1107_ = lean_array_get_size(v_x_1099_);
v___x_1108_ = lean_string_hash(v_key_1101_);
v___x_1109_ = 32ULL;
v___x_1110_ = lean_uint64_shift_right(v___x_1108_, v___x_1109_);
v_fold_1111_ = lean_uint64_xor(v___x_1108_, v___x_1110_);
v___x_1112_ = 16ULL;
v___x_1113_ = lean_uint64_shift_right(v_fold_1111_, v___x_1112_);
v___x_1114_ = lean_uint64_xor(v_fold_1111_, v___x_1113_);
v___x_1115_ = lean_uint64_to_usize(v___x_1114_);
v___x_1116_ = lean_usize_of_nat(v___x_1107_);
v___x_1117_ = ((size_t)1ULL);
v___x_1118_ = lean_usize_sub(v___x_1116_, v___x_1117_);
v___x_1119_ = lean_usize_land(v___x_1115_, v___x_1118_);
v___x_1120_ = lean_array_uget_borrowed(v_x_1099_, v___x_1119_);
lean_inc(v___x_1120_);
if (v_isShared_1106_ == 0)
{
lean_ctor_set(v___x_1105_, 2, v___x_1120_);
v___x_1122_ = v___x_1105_;
goto v_reusejp_1121_;
}
else
{
lean_object* v_reuseFailAlloc_1125_; 
v_reuseFailAlloc_1125_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1125_, 0, v_key_1101_);
lean_ctor_set(v_reuseFailAlloc_1125_, 1, v_value_1102_);
lean_ctor_set(v_reuseFailAlloc_1125_, 2, v___x_1120_);
v___x_1122_ = v_reuseFailAlloc_1125_;
goto v_reusejp_1121_;
}
v_reusejp_1121_:
{
lean_object* v___x_1123_; 
v___x_1123_ = lean_array_uset(v_x_1099_, v___x_1119_, v___x_1122_);
v_x_1099_ = v___x_1123_;
v_x_1100_ = v_tail_1103_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__6_spec__10_spec__11___redArg(lean_object* v_i_1127_, lean_object* v_source_1128_, lean_object* v_target_1129_){
_start:
{
lean_object* v___x_1130_; uint8_t v___x_1131_; 
v___x_1130_ = lean_array_get_size(v_source_1128_);
v___x_1131_ = lean_nat_dec_lt(v_i_1127_, v___x_1130_);
if (v___x_1131_ == 0)
{
lean_dec_ref(v_source_1128_);
lean_dec(v_i_1127_);
return v_target_1129_;
}
else
{
lean_object* v_es_1132_; lean_object* v___x_1133_; lean_object* v_source_1134_; lean_object* v_target_1135_; lean_object* v___x_1136_; lean_object* v___x_1137_; 
v_es_1132_ = lean_array_fget(v_source_1128_, v_i_1127_);
v___x_1133_ = lean_box(0);
v_source_1134_ = lean_array_fset(v_source_1128_, v_i_1127_, v___x_1133_);
v_target_1135_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__6_spec__10_spec__11_spec__13___redArg(v_target_1129_, v_es_1132_);
v___x_1136_ = lean_unsigned_to_nat(1u);
v___x_1137_ = lean_nat_add(v_i_1127_, v___x_1136_);
lean_dec(v_i_1127_);
v_i_1127_ = v___x_1137_;
v_source_1128_ = v_source_1134_;
v_target_1129_ = v_target_1135_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__6_spec__10___redArg(lean_object* v_data_1139_){
_start:
{
lean_object* v___x_1140_; lean_object* v___x_1141_; lean_object* v_nbuckets_1142_; lean_object* v___x_1143_; lean_object* v___x_1144_; lean_object* v___x_1145_; lean_object* v___x_1146_; lean_object* v___x_1147_; 
v___x_1140_ = lean_array_get_size(v_data_1139_);
v___x_1141_ = lean_unsigned_to_nat(2u);
v_nbuckets_1142_ = lean_nat_mul(v___x_1140_, v___x_1141_);
v___x_1143_ = lean_unsigned_to_nat(0u);
v___x_1144_ = lean_box(0);
v___x_1145_ = lean_mk_array(v_nbuckets_1142_, v___x_1144_);
v___x_1146_ = lean_array_propagate_mark(v_data_1139_, v___x_1145_);
v___x_1147_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__6_spec__10_spec__11___redArg(v___x_1143_, v_data_1139_, v___x_1146_);
return v___x_1147_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__6_spec__9___redArg(lean_object* v_a_1148_, lean_object* v_x_1149_){
_start:
{
if (lean_obj_tag(v_x_1149_) == 0)
{
uint8_t v___x_1150_; 
v___x_1150_ = 0;
return v___x_1150_;
}
else
{
lean_object* v_key_1151_; lean_object* v_tail_1152_; uint8_t v___x_1153_; 
v_key_1151_ = lean_ctor_get(v_x_1149_, 0);
v_tail_1152_ = lean_ctor_get(v_x_1149_, 2);
v___x_1153_ = lean_string_dec_eq(v_key_1151_, v_a_1148_);
if (v___x_1153_ == 0)
{
v_x_1149_ = v_tail_1152_;
goto _start;
}
else
{
return v___x_1153_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__6_spec__9___redArg___boxed(lean_object* v_a_1155_, lean_object* v_x_1156_){
_start:
{
uint8_t v_res_1157_; lean_object* v_r_1158_; 
v_res_1157_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__6_spec__9___redArg(v_a_1155_, v_x_1156_);
lean_dec(v_x_1156_);
lean_dec_ref(v_a_1155_);
v_r_1158_ = lean_box(v_res_1157_);
return v_r_1158_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__6___redArg(lean_object* v_m_1159_, lean_object* v_a_1160_, lean_object* v_b_1161_){
_start:
{
lean_object* v_size_1162_; lean_object* v_buckets_1163_; lean_object* v___x_1164_; uint64_t v___x_1165_; uint64_t v___x_1166_; uint64_t v___x_1167_; uint64_t v_fold_1168_; uint64_t v___x_1169_; uint64_t v___x_1170_; uint64_t v___x_1171_; size_t v___x_1172_; size_t v___x_1173_; size_t v___x_1174_; size_t v___x_1175_; size_t v___x_1176_; lean_object* v_bkt_1177_; uint8_t v___x_1178_; 
v_size_1162_ = lean_ctor_get(v_m_1159_, 0);
v_buckets_1163_ = lean_ctor_get(v_m_1159_, 1);
v___x_1164_ = lean_array_get_size(v_buckets_1163_);
v___x_1165_ = lean_string_hash(v_a_1160_);
v___x_1166_ = 32ULL;
v___x_1167_ = lean_uint64_shift_right(v___x_1165_, v___x_1166_);
v_fold_1168_ = lean_uint64_xor(v___x_1165_, v___x_1167_);
v___x_1169_ = 16ULL;
v___x_1170_ = lean_uint64_shift_right(v_fold_1168_, v___x_1169_);
v___x_1171_ = lean_uint64_xor(v_fold_1168_, v___x_1170_);
v___x_1172_ = lean_uint64_to_usize(v___x_1171_);
v___x_1173_ = lean_usize_of_nat(v___x_1164_);
v___x_1174_ = ((size_t)1ULL);
v___x_1175_ = lean_usize_sub(v___x_1173_, v___x_1174_);
v___x_1176_ = lean_usize_land(v___x_1172_, v___x_1175_);
v_bkt_1177_ = lean_array_uget_borrowed(v_buckets_1163_, v___x_1176_);
v___x_1178_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__6_spec__9___redArg(v_a_1160_, v_bkt_1177_);
if (v___x_1178_ == 0)
{
lean_object* v___x_1180_; uint8_t v_isShared_1181_; uint8_t v_isSharedCheck_1199_; 
lean_inc_ref(v_buckets_1163_);
lean_inc(v_size_1162_);
v_isSharedCheck_1199_ = !lean_is_exclusive(v_m_1159_);
if (v_isSharedCheck_1199_ == 0)
{
lean_object* v_unused_1200_; lean_object* v_unused_1201_; 
v_unused_1200_ = lean_ctor_get(v_m_1159_, 1);
lean_dec(v_unused_1200_);
v_unused_1201_ = lean_ctor_get(v_m_1159_, 0);
lean_dec(v_unused_1201_);
v___x_1180_ = v_m_1159_;
v_isShared_1181_ = v_isSharedCheck_1199_;
goto v_resetjp_1179_;
}
else
{
lean_dec(v_m_1159_);
v___x_1180_ = lean_box(0);
v_isShared_1181_ = v_isSharedCheck_1199_;
goto v_resetjp_1179_;
}
v_resetjp_1179_:
{
lean_object* v___x_1182_; lean_object* v_size_x27_1183_; lean_object* v___x_1184_; lean_object* v_buckets_x27_1185_; lean_object* v___x_1186_; lean_object* v___x_1187_; lean_object* v___x_1188_; lean_object* v___x_1189_; lean_object* v___x_1190_; uint8_t v___x_1191_; 
v___x_1182_ = lean_unsigned_to_nat(1u);
v_size_x27_1183_ = lean_nat_add(v_size_1162_, v___x_1182_);
lean_dec(v_size_1162_);
lean_inc(v_bkt_1177_);
v___x_1184_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1184_, 0, v_a_1160_);
lean_ctor_set(v___x_1184_, 1, v_b_1161_);
lean_ctor_set(v___x_1184_, 2, v_bkt_1177_);
v_buckets_x27_1185_ = lean_array_uset(v_buckets_1163_, v___x_1176_, v___x_1184_);
v___x_1186_ = lean_unsigned_to_nat(4u);
v___x_1187_ = lean_nat_mul(v_size_x27_1183_, v___x_1186_);
v___x_1188_ = lean_unsigned_to_nat(3u);
v___x_1189_ = lean_nat_div(v___x_1187_, v___x_1188_);
lean_dec(v___x_1187_);
v___x_1190_ = lean_array_get_size(v_buckets_x27_1185_);
v___x_1191_ = lean_nat_dec_le(v___x_1189_, v___x_1190_);
lean_dec(v___x_1189_);
if (v___x_1191_ == 0)
{
lean_object* v_val_1192_; lean_object* v___x_1194_; 
v_val_1192_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__6_spec__10___redArg(v_buckets_x27_1185_);
if (v_isShared_1181_ == 0)
{
lean_ctor_set(v___x_1180_, 1, v_val_1192_);
lean_ctor_set(v___x_1180_, 0, v_size_x27_1183_);
v___x_1194_ = v___x_1180_;
goto v_reusejp_1193_;
}
else
{
lean_object* v_reuseFailAlloc_1195_; 
v_reuseFailAlloc_1195_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1195_, 0, v_size_x27_1183_);
lean_ctor_set(v_reuseFailAlloc_1195_, 1, v_val_1192_);
v___x_1194_ = v_reuseFailAlloc_1195_;
goto v_reusejp_1193_;
}
v_reusejp_1193_:
{
return v___x_1194_;
}
}
else
{
lean_object* v___x_1197_; 
if (v_isShared_1181_ == 0)
{
lean_ctor_set(v___x_1180_, 1, v_buckets_x27_1185_);
lean_ctor_set(v___x_1180_, 0, v_size_x27_1183_);
v___x_1197_ = v___x_1180_;
goto v_reusejp_1196_;
}
else
{
lean_object* v_reuseFailAlloc_1198_; 
v_reuseFailAlloc_1198_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1198_, 0, v_size_x27_1183_);
lean_ctor_set(v_reuseFailAlloc_1198_, 1, v_buckets_x27_1185_);
v___x_1197_ = v_reuseFailAlloc_1198_;
goto v_reusejp_1196_;
}
v_reusejp_1196_:
{
return v___x_1197_;
}
}
}
}
else
{
lean_dec(v_b_1161_);
lean_dec_ref(v_a_1160_);
return v_m_1159_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__4_spec__6(lean_object* v_a_1202_, lean_object* v_spec_1203_, size_t v_sz_1204_, size_t v_i_1205_, lean_object* v_bs_1206_){
_start:
{
uint8_t v___x_1207_; 
v___x_1207_ = lean_usize_dec_lt(v_i_1205_, v_sz_1204_);
if (v___x_1207_ == 0)
{
lean_dec_ref(v_a_1202_);
return v_bs_1206_;
}
else
{
lean_object* v_toolchainRoot_1208_; lean_object* v_v_1209_; lean_object* v___x_1210_; lean_object* v_bs_x27_1211_; lean_object* v___x_1212_; lean_object* v___x_1213_; lean_object* v___x_1214_; size_t v___x_1215_; size_t v___x_1216_; lean_object* v___x_1217_; 
v_toolchainRoot_1208_ = lean_ctor_get(v_spec_1203_, 17);
v_v_1209_ = lean_array_uget(v_bs_1206_, v_i_1205_);
v___x_1210_ = lean_unsigned_to_nat(0u);
v_bs_x27_1211_ = lean_array_uset(v_bs_1206_, v_i_1205_, v___x_1210_);
v___x_1212_ = lean_box(0);
lean_inc_ref(v_toolchainRoot_1208_);
lean_inc_ref(v_a_1202_);
v___x_1213_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1213_, 0, v_a_1202_);
lean_ctor_set(v___x_1213_, 1, v_toolchainRoot_1208_);
lean_ctor_set(v___x_1213_, 2, v___x_1212_);
lean_ctor_set(v___x_1213_, 3, v___x_1212_);
v___x_1214_ = l_Lake_ReadCheck_rooted(v___x_1213_, v_v_1209_);
lean_dec_ref_known(v___x_1213_, 4);
v___x_1215_ = ((size_t)1ULL);
v___x_1216_ = lean_usize_add(v_i_1205_, v___x_1215_);
v___x_1217_ = lean_array_uset(v_bs_x27_1211_, v_i_1205_, v___x_1214_);
v_i_1205_ = v___x_1216_;
v_bs_1206_ = v___x_1217_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__4_spec__6___boxed(lean_object* v_a_1219_, lean_object* v_spec_1220_, lean_object* v_sz_1221_, lean_object* v_i_1222_, lean_object* v_bs_1223_){
_start:
{
size_t v_sz_boxed_1224_; size_t v_i_boxed_1225_; lean_object* v_res_1226_; 
v_sz_boxed_1224_ = lean_unbox_usize(v_sz_1221_);
lean_dec(v_sz_1221_);
v_i_boxed_1225_ = lean_unbox_usize(v_i_1222_);
lean_dec(v_i_1222_);
v_res_1226_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__4_spec__6(v_a_1219_, v_spec_1220_, v_sz_boxed_1224_, v_i_boxed_1225_, v_bs_1223_);
lean_dec_ref(v_spec_1220_);
return v_res_1226_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__4(lean_object* v_a_1227_, lean_object* v_spec_1228_, size_t v_sz_1229_, size_t v_i_1230_, lean_object* v_bs_1231_){
_start:
{
uint8_t v___x_1232_; 
v___x_1232_ = lean_usize_dec_lt(v_i_1230_, v_sz_1229_);
if (v___x_1232_ == 0)
{
lean_dec_ref(v_a_1227_);
return v_bs_1231_;
}
else
{
lean_object* v_toolchainRoot_1233_; lean_object* v_v_1234_; lean_object* v___x_1235_; lean_object* v_bs_x27_1236_; lean_object* v___x_1237_; lean_object* v___x_1238_; lean_object* v___x_1239_; size_t v___x_1240_; size_t v___x_1241_; lean_object* v___x_1242_; lean_object* v___x_1243_; 
v_toolchainRoot_1233_ = lean_ctor_get(v_spec_1228_, 17);
v_v_1234_ = lean_array_uget(v_bs_1231_, v_i_1230_);
v___x_1235_ = lean_unsigned_to_nat(0u);
v_bs_x27_1236_ = lean_array_uset(v_bs_1231_, v_i_1230_, v___x_1235_);
v___x_1237_ = lean_box(0);
lean_inc_ref(v_toolchainRoot_1233_);
lean_inc_ref(v_a_1227_);
v___x_1238_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1238_, 0, v_a_1227_);
lean_ctor_set(v___x_1238_, 1, v_toolchainRoot_1233_);
lean_ctor_set(v___x_1238_, 2, v___x_1237_);
lean_ctor_set(v___x_1238_, 3, v___x_1237_);
v___x_1239_ = l_Lake_ReadCheck_rooted(v___x_1238_, v_v_1234_);
lean_dec_ref_known(v___x_1238_, 4);
v___x_1240_ = ((size_t)1ULL);
v___x_1241_ = lean_usize_add(v_i_1230_, v___x_1240_);
v___x_1242_ = lean_array_uset(v_bs_x27_1236_, v_i_1230_, v___x_1239_);
v___x_1243_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__4_spec__6(v_a_1227_, v_spec_1228_, v_sz_1229_, v___x_1241_, v___x_1242_);
return v___x_1243_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__4___boxed(lean_object* v_a_1244_, lean_object* v_spec_1245_, lean_object* v_sz_1246_, lean_object* v_i_1247_, lean_object* v_bs_1248_){
_start:
{
size_t v_sz_boxed_1249_; size_t v_i_boxed_1250_; lean_object* v_res_1251_; 
v_sz_boxed_1249_ = lean_unbox_usize(v_sz_1246_);
lean_dec(v_sz_1246_);
v_i_boxed_1250_ = lean_unbox_usize(v_i_1247_);
lean_dec(v_i_1247_);
v_res_1251_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__4(v_a_1244_, v_spec_1245_, v_sz_boxed_1249_, v_i_boxed_1250_, v_bs_1248_);
lean_dec_ref(v_spec_1245_);
return v_res_1251_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__3(lean_object* v_a_1252_, size_t v_sz_1253_, size_t v_i_1254_, lean_object* v_bs_1255_){
_start:
{
uint8_t v___x_1256_; 
v___x_1256_ = lean_usize_dec_lt(v_i_1254_, v_sz_1253_);
if (v___x_1256_ == 0)
{
lean_dec_ref(v_a_1252_);
return v_bs_1255_;
}
else
{
lean_object* v_v_1257_; lean_object* v___x_1258_; lean_object* v_bs_x27_1259_; lean_object* v___x_1260_; lean_object* v___x_1261_; size_t v___x_1262_; size_t v___x_1263_; lean_object* v___x_1264_; 
v_v_1257_ = lean_array_uget(v_bs_1255_, v_i_1254_);
v___x_1258_ = lean_unsigned_to_nat(0u);
v_bs_x27_1259_ = lean_array_uset(v_bs_1255_, v_i_1254_, v___x_1258_);
lean_inc(v_v_1257_);
lean_inc_ref(v_a_1252_);
v___x_1260_ = l_Lake_joinRelative(v_a_1252_, v_v_1257_);
v___x_1261_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1261_, 0, v_v_1257_);
lean_ctor_set(v___x_1261_, 1, v___x_1260_);
v___x_1262_ = ((size_t)1ULL);
v___x_1263_ = lean_usize_add(v_i_1254_, v___x_1262_);
v___x_1264_ = lean_array_uset(v_bs_x27_1259_, v_i_1254_, v___x_1261_);
v_i_1254_ = v___x_1263_;
v_bs_1255_ = v___x_1264_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__3___boxed(lean_object* v_a_1266_, lean_object* v_sz_1267_, lean_object* v_i_1268_, lean_object* v_bs_1269_){
_start:
{
size_t v_sz_boxed_1270_; size_t v_i_boxed_1271_; lean_object* v_res_1272_; 
v_sz_boxed_1270_ = lean_unbox_usize(v_sz_1267_);
lean_dec(v_sz_1267_);
v_i_boxed_1271_ = lean_unbox_usize(v_i_1268_);
lean_dec(v_i_1268_);
v_res_1272_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__3(v_a_1266_, v_sz_boxed_1270_, v_i_boxed_1271_, v_bs_1269_);
return v_res_1272_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__0_spec__0(lean_object* v_a_1273_, lean_object* v_as_1274_, size_t v_i_1275_, size_t v_stop_1276_){
_start:
{
uint8_t v___x_1277_; 
v___x_1277_ = lean_usize_dec_eq(v_i_1275_, v_stop_1276_);
if (v___x_1277_ == 0)
{
lean_object* v___x_1278_; uint8_t v___x_1279_; 
v___x_1278_ = lean_array_uget_borrowed(v_as_1274_, v_i_1275_);
v___x_1279_ = l_Lake_instBEqReadCheck_beq(v_a_1273_, v___x_1278_);
if (v___x_1279_ == 0)
{
size_t v___x_1280_; size_t v___x_1281_; 
v___x_1280_ = ((size_t)1ULL);
v___x_1281_ = lean_usize_add(v_i_1275_, v___x_1280_);
v_i_1275_ = v___x_1281_;
goto _start;
}
else
{
return v___x_1279_;
}
}
else
{
uint8_t v___x_1283_; 
v___x_1283_ = 0;
return v___x_1283_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__0_spec__0___boxed(lean_object* v_a_1284_, lean_object* v_as_1285_, lean_object* v_i_1286_, lean_object* v_stop_1287_){
_start:
{
size_t v_i_boxed_1288_; size_t v_stop_boxed_1289_; uint8_t v_res_1290_; lean_object* v_r_1291_; 
v_i_boxed_1288_ = lean_unbox_usize(v_i_1286_);
lean_dec(v_i_1286_);
v_stop_boxed_1289_ = lean_unbox_usize(v_stop_1287_);
lean_dec(v_stop_1287_);
v_res_1290_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__0_spec__0(v_a_1284_, v_as_1285_, v_i_boxed_1288_, v_stop_boxed_1289_);
lean_dec_ref(v_as_1285_);
lean_dec_ref(v_a_1284_);
v_r_1291_ = lean_box(v_res_1290_);
return v_r_1291_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__0(lean_object* v_as_1292_, lean_object* v_a_1293_){
_start:
{
lean_object* v___x_1294_; lean_object* v___x_1295_; uint8_t v___x_1296_; 
v___x_1294_ = lean_unsigned_to_nat(0u);
v___x_1295_ = lean_array_get_size(v_as_1292_);
v___x_1296_ = lean_nat_dec_lt(v___x_1294_, v___x_1295_);
if (v___x_1296_ == 0)
{
return v___x_1296_;
}
else
{
size_t v___x_1297_; size_t v___x_1298_; uint8_t v___x_1299_; 
v___x_1297_ = ((size_t)0ULL);
v___x_1298_ = lean_usize_of_nat(v___x_1295_);
v___x_1299_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__0_spec__0(v_a_1293_, v_as_1292_, v___x_1297_, v___x_1298_);
return v___x_1299_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__0___boxed(lean_object* v_as_1300_, lean_object* v_a_1301_){
_start:
{
uint8_t v_res_1302_; lean_object* v_r_1303_; 
v_res_1302_ = l_Array_contains___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__0(v_as_1300_, v_a_1301_);
lean_dec_ref(v_a_1301_);
lean_dec_ref(v_as_1300_);
v_r_1303_ = lean_box(v_res_1302_);
return v_r_1303_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__5(lean_object* v_as_1304_, size_t v_i_1305_, size_t v_stop_1306_, lean_object* v_b_1307_){
_start:
{
lean_object* v___y_1309_; uint8_t v___x_1313_; 
v___x_1313_ = lean_usize_dec_eq(v_i_1305_, v_stop_1306_);
if (v___x_1313_ == 0)
{
lean_object* v___x_1314_; uint8_t v___x_1315_; 
v___x_1314_ = lean_array_uget_borrowed(v_as_1304_, v_i_1305_);
v___x_1315_ = l_Array_contains___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__0(v_b_1307_, v___x_1314_);
if (v___x_1315_ == 0)
{
lean_object* v___x_1316_; 
lean_inc(v___x_1314_);
v___x_1316_ = lean_array_push(v_b_1307_, v___x_1314_);
v___y_1309_ = v___x_1316_;
goto v___jp_1308_;
}
else
{
v___y_1309_ = v_b_1307_;
goto v___jp_1308_;
}
}
else
{
return v_b_1307_;
}
v___jp_1308_:
{
size_t v___x_1310_; size_t v___x_1311_; 
v___x_1310_ = ((size_t)1ULL);
v___x_1311_ = lean_usize_add(v_i_1305_, v___x_1310_);
v_i_1305_ = v___x_1311_;
v_b_1307_ = v___y_1309_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__5___boxed(lean_object* v_as_1317_, lean_object* v_i_1318_, lean_object* v_stop_1319_, lean_object* v_b_1320_){
_start:
{
size_t v_i_boxed_1321_; size_t v_stop_boxed_1322_; lean_object* v_res_1323_; 
v_i_boxed_1321_ = lean_unbox_usize(v_i_1318_);
lean_dec(v_i_1318_);
v_stop_boxed_1322_ = lean_unbox_usize(v_stop_1319_);
lean_dec(v_stop_1319_);
v_res_1323_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__5(v_as_1317_, v_i_boxed_1321_, v_stop_boxed_1322_, v_b_1320_);
lean_dec_ref(v_as_1317_);
return v_res_1323_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__7(lean_object* v_as_1325_, size_t v_i_1326_, size_t v_stop_1327_){
_start:
{
uint8_t v___x_1328_; 
v___x_1328_ = lean_usize_dec_eq(v_i_1326_, v_stop_1327_);
if (v___x_1328_ == 0)
{
lean_object* v___x_1329_; lean_object* v_fst_1330_; lean_object* v___x_1331_; uint8_t v___x_1332_; 
v___x_1329_ = lean_array_uget_borrowed(v_as_1325_, v_i_1326_);
v_fst_1330_ = lean_ctor_get(v___x_1329_, 0);
v___x_1331_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__7___closed__0));
v___x_1332_ = lean_string_dec_eq(v_fst_1330_, v___x_1331_);
if (v___x_1332_ == 0)
{
size_t v___x_1333_; size_t v___x_1334_; 
v___x_1333_ = ((size_t)1ULL);
v___x_1334_ = lean_usize_add(v_i_1326_, v___x_1333_);
v_i_1326_ = v___x_1334_;
goto _start;
}
else
{
return v___x_1332_;
}
}
else
{
uint8_t v___x_1336_; 
v___x_1336_ = 0;
return v___x_1336_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__7___boxed(lean_object* v_as_1337_, lean_object* v_i_1338_, lean_object* v_stop_1339_){
_start:
{
size_t v_i_boxed_1340_; size_t v_stop_boxed_1341_; uint8_t v_res_1342_; lean_object* v_r_1343_; 
v_i_boxed_1340_ = lean_unbox_usize(v_i_1338_);
lean_dec(v_i_1338_);
v_stop_boxed_1341_ = lean_unbox_usize(v_stop_1339_);
lean_dec(v_stop_1339_);
v_res_1342_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__7(v_as_1337_, v_i_boxed_1340_, v_stop_boxed_1341_);
lean_dec_ref(v_as_1337_);
v_r_1343_ = lean_box(v_res_1342_);
return v_r_1343_;
}
}
static lean_object* _init_l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__1(void){
_start:
{
lean_object* v___x_1345_; lean_object* v___x_1346_; lean_object* v___x_1347_; 
v___x_1345_ = lean_box(0);
v___x_1346_ = lean_unsigned_to_nat(16u);
v___x_1347_ = lean_mk_array(v___x_1346_, v___x_1345_);
return v___x_1347_;
}
}
static lean_object* _init_l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__2(void){
_start:
{
lean_object* v___x_1348_; lean_object* v___x_1349_; lean_object* v___x_1350_; 
v___x_1348_ = lean_obj_once(&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__1, &l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__1_once, _init_l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__1);
v___x_1349_ = lean_unsigned_to_nat(0u);
v___x_1350_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1350_, 0, v___x_1349_);
lean_ctor_set(v___x_1350_, 1, v___x_1348_);
return v___x_1350_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks(lean_object* v_spec_1357_, lean_object* v_dir_1358_, lean_object* v_workspace_1359_){
_start:
{
lean_object* v___y_1362_; lean_object* v_a_1363_; lean_object* v___y_1370_; lean_object* v___x_1373_; lean_object* v_file_1374_; lean_object* v___y_1376_; lean_object* v___y_1377_; lean_object* v___y_1378_; lean_object* v___y_1379_; lean_object* v___y_1380_; size_t v___y_1381_; uint8_t v___y_1382_; lean_object* v___y_1383_; lean_object* v___y_1384_; lean_object* v___y_1385_; lean_object* v___y_1386_; lean_object* v___y_1420_; lean_object* v___y_1421_; lean_object* v___y_1422_; lean_object* v___y_1423_; lean_object* v___y_1424_; lean_object* v___y_1425_; lean_object* v___y_1426_; lean_object* v___y_1427_; lean_object* v___y_1428_; uint8_t v___y_1429_; lean_object* v___y_1430_; lean_object* v___y_1436_; lean_object* v___y_1437_; lean_object* v___y_1438_; lean_object* v___y_1439_; lean_object* v___y_1440_; lean_object* v___y_1441_; uint8_t v___y_1442_; lean_object* v___y_1443_; lean_object* v___y_1444_; lean_object* v___y_1445_; lean_object* v___y_1452_; uint8_t v___y_1453_; lean_object* v_handed_1454_; lean_object* v_imports_1455_; lean_object* v_sources_1456_; lean_object* v_outputs_1457_; lean_object* v_sysroot_x3f_1458_; lean_object* v___x_1470_; 
v___x_1373_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__0));
lean_inc_ref(v_dir_1358_);
v_file_1374_ = l_Lake_joinRelative(v_dir_1358_, v___x_1373_);
v___x_1470_ = l_IO_FS_readFile(v_file_1374_);
if (lean_obj_tag(v___x_1470_) == 0)
{
lean_object* v_a_1471_; lean_object* v___x_1473_; uint8_t v_isShared_1474_; uint8_t v_isSharedCheck_1583_; 
v_a_1471_ = lean_ctor_get(v___x_1470_, 0);
v_isSharedCheck_1583_ = !lean_is_exclusive(v___x_1470_);
if (v_isSharedCheck_1583_ == 0)
{
v___x_1473_ = v___x_1470_;
v_isShared_1474_ = v_isSharedCheck_1583_;
goto v_resetjp_1472_;
}
else
{
lean_inc(v_a_1471_);
lean_dec(v___x_1470_);
v___x_1473_ = lean_box(0);
v_isShared_1474_ = v_isSharedCheck_1583_;
goto v_resetjp_1472_;
}
v_resetjp_1472_:
{
lean_object* v___x_1475_; 
v___x_1475_ = l_Lean_Json_parse(v_a_1471_);
if (lean_obj_tag(v___x_1475_) == 0)
{
lean_object* v_a_1476_; lean_object* v___x_1478_; uint8_t v_isShared_1479_; uint8_t v_isSharedCheck_1489_; 
lean_dec_ref(v_workspace_1359_);
lean_dec_ref(v_dir_1358_);
lean_dec_ref(v_spec_1357_);
v_a_1476_ = lean_ctor_get(v___x_1475_, 0);
v_isSharedCheck_1489_ = !lean_is_exclusive(v___x_1475_);
if (v_isSharedCheck_1489_ == 0)
{
v___x_1478_ = v___x_1475_;
v_isShared_1479_ = v_isSharedCheck_1489_;
goto v_resetjp_1477_;
}
else
{
lean_inc(v_a_1476_);
lean_dec(v___x_1475_);
v___x_1478_ = lean_box(0);
v_isShared_1479_ = v_isSharedCheck_1489_;
goto v_resetjp_1477_;
}
v_resetjp_1477_:
{
lean_object* v___x_1480_; lean_object* v___x_1481_; lean_object* v___x_1482_; lean_object* v___x_1484_; 
v___x_1480_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent___closed__0));
v___x_1481_ = lean_string_append(v_file_1374_, v___x_1480_);
v___x_1482_ = lean_string_append(v___x_1481_, v_a_1476_);
lean_dec(v_a_1476_);
if (v_isShared_1479_ == 0)
{
lean_ctor_set(v___x_1478_, 0, v___x_1482_);
v___x_1484_ = v___x_1478_;
goto v_reusejp_1483_;
}
else
{
lean_object* v_reuseFailAlloc_1488_; 
v_reuseFailAlloc_1488_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1488_, 0, v___x_1482_);
v___x_1484_ = v_reuseFailAlloc_1488_;
goto v_reusejp_1483_;
}
v_reusejp_1483_:
{
lean_object* v___x_1486_; 
if (v_isShared_1474_ == 0)
{
lean_ctor_set(v___x_1473_, 0, v___x_1484_);
v___x_1486_ = v___x_1473_;
goto v_reusejp_1485_;
}
else
{
lean_object* v_reuseFailAlloc_1487_; 
v_reuseFailAlloc_1487_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1487_, 0, v___x_1484_);
v___x_1486_ = v_reuseFailAlloc_1487_;
goto v_reusejp_1485_;
}
v_reusejp_1485_:
{
return v___x_1486_;
}
}
}
}
else
{
lean_object* v_a_1490_; lean_object* v___x_1492_; uint8_t v_isShared_1493_; uint8_t v_isSharedCheck_1582_; 
v_a_1490_ = lean_ctor_get(v___x_1475_, 0);
v_isSharedCheck_1582_ = !lean_is_exclusive(v___x_1475_);
if (v_isSharedCheck_1582_ == 0)
{
v___x_1492_ = v___x_1475_;
v_isShared_1493_ = v_isSharedCheck_1582_;
goto v_resetjp_1491_;
}
else
{
lean_inc(v_a_1490_);
lean_dec(v___x_1475_);
v___x_1492_ = lean_box(0);
v_isShared_1493_ = v_isSharedCheck_1582_;
goto v_resetjp_1491_;
}
v_resetjp_1491_:
{
lean_object* v___x_1564_; uint8_t v___x_1565_; 
v___x_1564_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f___closed__6));
lean_inc(v_a_1490_);
v___x_1565_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___lam__1(v_a_1490_, v___x_1564_);
if (v___x_1565_ == 0)
{
goto v___jp_1494_;
}
else
{
lean_object* v___x_1566_; uint8_t v___x_1567_; 
v___x_1566_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__7));
lean_inc(v_a_1490_);
v___x_1567_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___lam__1(v_a_1490_, v___x_1566_);
if (v___x_1567_ == 0)
{
goto v___jp_1494_;
}
else
{
lean_object* v___x_1568_; 
lean_del_object(v___x_1492_);
lean_del_object(v___x_1473_);
lean_dec_ref(v_workspace_1359_);
lean_dec_ref(v_dir_1358_);
lean_dec_ref(v_spec_1357_);
v___x_1568_ = l_Lake_ReadCheck_fromJsonSet_x3f(v_a_1490_);
if (lean_obj_tag(v___x_1568_) == 0)
{
lean_object* v_a_1569_; lean_object* v___x_1571_; uint8_t v_isShared_1572_; uint8_t v_isSharedCheck_1580_; 
v_a_1569_ = lean_ctor_get(v___x_1568_, 0);
v_isSharedCheck_1580_ = !lean_is_exclusive(v___x_1568_);
if (v_isSharedCheck_1580_ == 0)
{
v___x_1571_ = v___x_1568_;
v_isShared_1572_ = v_isSharedCheck_1580_;
goto v_resetjp_1570_;
}
else
{
lean_inc(v_a_1569_);
lean_dec(v___x_1568_);
v___x_1571_ = lean_box(0);
v_isShared_1572_ = v_isSharedCheck_1580_;
goto v_resetjp_1570_;
}
v_resetjp_1570_:
{
lean_object* v___x_1573_; lean_object* v___x_1574_; lean_object* v___x_1575_; lean_object* v___x_1577_; 
v___x_1573_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent___closed__0));
v___x_1574_ = lean_string_append(v_file_1374_, v___x_1573_);
v___x_1575_ = lean_string_append(v___x_1574_, v_a_1569_);
lean_dec(v_a_1569_);
if (v_isShared_1572_ == 0)
{
lean_ctor_set(v___x_1571_, 0, v___x_1575_);
v___x_1577_ = v___x_1571_;
goto v_reusejp_1576_;
}
else
{
lean_object* v_reuseFailAlloc_1579_; 
v_reuseFailAlloc_1579_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1579_, 0, v___x_1575_);
v___x_1577_ = v_reuseFailAlloc_1579_;
goto v_reusejp_1576_;
}
v_reusejp_1576_:
{
lean_object* v___x_1578_; 
v___x_1578_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1578_, 0, v___x_1577_);
return v___x_1578_;
}
}
}
else
{
lean_object* v___x_1581_; 
lean_dec_ref(v_file_1374_);
v___x_1581_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1581_, 0, v___x_1568_);
return v___x_1581_;
}
}
}
v___jp_1494_:
{
lean_object* v___x_1495_; uint8_t v___x_1496_; 
v___x_1495_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__3));
lean_inc(v_a_1490_);
v___x_1496_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___lam__1(v_a_1490_, v___x_1495_);
if (v___x_1496_ == 0)
{
lean_object* v___x_1497_; lean_object* v___x_1498_; 
lean_dec_ref(v_workspace_1359_);
v___x_1497_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__4));
v___x_1498_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__2(v_a_1490_, v___x_1497_);
if (lean_obj_tag(v___x_1498_) == 1)
{
lean_object* v_a_1499_; lean_object* v___x_1501_; uint8_t v_isShared_1502_; uint8_t v_isSharedCheck_1535_; 
lean_del_object(v___x_1492_);
lean_del_object(v___x_1473_);
v_a_1499_ = lean_ctor_get(v___x_1498_, 0);
v_isSharedCheck_1535_ = !lean_is_exclusive(v___x_1498_);
if (v_isSharedCheck_1535_ == 0)
{
v___x_1501_ = v___x_1498_;
v_isShared_1502_ = v_isSharedCheck_1535_;
goto v_resetjp_1500_;
}
else
{
lean_inc(v_a_1499_);
lean_dec(v___x_1498_);
v___x_1501_ = lean_box(0);
v_isShared_1502_ = v_isSharedCheck_1535_;
goto v_resetjp_1500_;
}
v_resetjp_1500_:
{
lean_object* v___x_1503_; lean_object* v___x_1504_; lean_object* v___x_1505_; 
v___x_1503_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f___closed__0));
v___x_1504_ = l_Lake_joinRelative(v_dir_1358_, v___x_1503_);
v___x_1505_ = l_IO_FS_readFile(v___x_1504_);
if (lean_obj_tag(v___x_1505_) == 0)
{
lean_object* v_a_1506_; lean_object* v___x_1507_; 
lean_del_object(v___x_1501_);
v_a_1506_ = lean_ctor_get(v___x_1505_, 0);
lean_inc(v_a_1506_);
lean_dec_ref_known(v___x_1505_, 1);
v___x_1507_ = l_Lean_Json_parse(v_a_1506_);
if (lean_obj_tag(v___x_1507_) == 0)
{
lean_object* v_a_1508_; 
lean_dec(v_a_1499_);
lean_dec_ref(v_file_1374_);
lean_dec_ref(v_spec_1357_);
v_a_1508_ = lean_ctor_get(v___x_1507_, 0);
lean_inc(v_a_1508_);
lean_dec_ref_known(v___x_1507_, 1);
v___y_1362_ = v___x_1504_;
v_a_1363_ = v_a_1508_;
goto v___jp_1361_;
}
else
{
lean_object* v_a_1509_; lean_object* v___x_1510_; 
v_a_1509_ = lean_ctor_get(v___x_1507_, 0);
lean_inc(v_a_1509_);
lean_dec_ref_known(v___x_1507_, 1);
v___x_1510_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f(v_a_1509_);
if (lean_obj_tag(v___x_1510_) == 0)
{
lean_object* v_a_1511_; 
lean_dec(v_a_1499_);
lean_dec_ref(v_file_1374_);
lean_dec_ref(v_spec_1357_);
v_a_1511_ = lean_ctor_get(v___x_1510_, 0);
lean_inc(v_a_1511_);
lean_dec_ref_known(v___x_1510_, 1);
v___y_1362_ = v___x_1504_;
v_a_1363_ = v_a_1511_;
goto v___jp_1361_;
}
else
{
lean_object* v_a_1512_; lean_object* v_handed_1513_; lean_object* v_imports_1514_; lean_object* v_sources_1515_; lean_object* v_outputs_1516_; lean_object* v_sysroot_x3f_1517_; 
lean_dec_ref(v___x_1504_);
v_a_1512_ = lean_ctor_get(v___x_1510_, 0);
lean_inc(v_a_1512_);
lean_dec_ref_known(v___x_1510_, 1);
v_handed_1513_ = lean_ctor_get(v_a_1512_, 0);
lean_inc_ref(v_handed_1513_);
v_imports_1514_ = lean_ctor_get(v_a_1512_, 1);
lean_inc_ref(v_imports_1514_);
v_sources_1515_ = lean_ctor_get(v_a_1512_, 2);
lean_inc_ref(v_sources_1515_);
v_outputs_1516_ = lean_ctor_get(v_a_1512_, 3);
lean_inc_ref(v_outputs_1516_);
v_sysroot_x3f_1517_ = lean_ctor_get(v_a_1512_, 4);
lean_inc(v_sysroot_x3f_1517_);
lean_dec(v_a_1512_);
v___y_1452_ = v_a_1499_;
v___y_1453_ = v___x_1496_;
v_handed_1454_ = v_handed_1513_;
v_imports_1455_ = v_imports_1514_;
v_sources_1456_ = v_sources_1515_;
v_outputs_1457_ = v_outputs_1516_;
v_sysroot_x3f_1458_ = v_sysroot_x3f_1517_;
goto v___jp_1451_;
}
}
}
else
{
lean_object* v_a_1518_; lean_object* v___x_1520_; uint8_t v_isShared_1521_; uint8_t v_isSharedCheck_1534_; 
v_a_1518_ = lean_ctor_get(v___x_1505_, 0);
v_isSharedCheck_1534_ = !lean_is_exclusive(v___x_1505_);
if (v_isSharedCheck_1534_ == 0)
{
v___x_1520_ = v___x_1505_;
v_isShared_1521_ = v_isSharedCheck_1534_;
goto v_resetjp_1519_;
}
else
{
lean_inc(v_a_1518_);
lean_dec(v___x_1505_);
v___x_1520_ = lean_box(0);
v_isShared_1521_ = v_isSharedCheck_1534_;
goto v_resetjp_1519_;
}
v_resetjp_1519_:
{
if (lean_obj_tag(v_a_1518_) == 11)
{
lean_object* v___x_1522_; lean_object* v___x_1523_; 
lean_dec_ref_known(v_a_1518_, 2);
lean_del_object(v___x_1520_);
lean_dec_ref(v___x_1504_);
lean_del_object(v___x_1501_);
v___x_1522_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__5));
v___x_1523_ = lean_box(0);
v___y_1452_ = v_a_1499_;
v___y_1453_ = v___x_1496_;
v_handed_1454_ = v___x_1522_;
v_imports_1455_ = v___x_1522_;
v_sources_1456_ = v___x_1522_;
v_outputs_1457_ = v___x_1522_;
v_sysroot_x3f_1458_ = v___x_1523_;
goto v___jp_1451_;
}
else
{
lean_object* v___x_1524_; lean_object* v___x_1525_; lean_object* v___x_1526_; lean_object* v___x_1527_; lean_object* v___x_1529_; 
lean_dec(v_a_1499_);
lean_dec_ref(v_file_1374_);
lean_dec_ref(v_spec_1357_);
v___x_1524_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent___closed__0));
v___x_1525_ = lean_string_append(v___x_1504_, v___x_1524_);
v___x_1526_ = lean_io_error_to_string(v_a_1518_);
v___x_1527_ = lean_string_append(v___x_1525_, v___x_1526_);
lean_dec_ref(v___x_1526_);
if (v_isShared_1502_ == 0)
{
lean_ctor_set_tag(v___x_1501_, 0);
lean_ctor_set(v___x_1501_, 0, v___x_1527_);
v___x_1529_ = v___x_1501_;
goto v_reusejp_1528_;
}
else
{
lean_object* v_reuseFailAlloc_1533_; 
v_reuseFailAlloc_1533_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1533_, 0, v___x_1527_);
v___x_1529_ = v_reuseFailAlloc_1533_;
goto v_reusejp_1528_;
}
v_reusejp_1528_:
{
lean_object* v___x_1531_; 
if (v_isShared_1521_ == 0)
{
lean_ctor_set_tag(v___x_1520_, 0);
lean_ctor_set(v___x_1520_, 0, v___x_1529_);
v___x_1531_ = v___x_1520_;
goto v_reusejp_1530_;
}
else
{
lean_object* v_reuseFailAlloc_1532_; 
v_reuseFailAlloc_1532_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1532_, 0, v___x_1529_);
v___x_1531_ = v_reuseFailAlloc_1532_;
goto v_reusejp_1530_;
}
v_reusejp_1530_:
{
return v___x_1531_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_1536_; lean_object* v___x_1537_; lean_object* v___x_1539_; 
lean_dec_ref(v___x_1498_);
lean_dec_ref(v_dir_1358_);
lean_dec_ref(v_spec_1357_);
v___x_1536_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__6));
v___x_1537_ = lean_string_append(v_file_1374_, v___x_1536_);
if (v_isShared_1493_ == 0)
{
lean_ctor_set_tag(v___x_1492_, 0);
lean_ctor_set(v___x_1492_, 0, v___x_1537_);
v___x_1539_ = v___x_1492_;
goto v_reusejp_1538_;
}
else
{
lean_object* v_reuseFailAlloc_1543_; 
v_reuseFailAlloc_1543_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1543_, 0, v___x_1537_);
v___x_1539_ = v_reuseFailAlloc_1543_;
goto v_reusejp_1538_;
}
v_reusejp_1538_:
{
lean_object* v___x_1541_; 
if (v_isShared_1474_ == 0)
{
lean_ctor_set(v___x_1473_, 0, v___x_1539_);
v___x_1541_ = v___x_1473_;
goto v_reusejp_1540_;
}
else
{
lean_object* v_reuseFailAlloc_1542_; 
v_reuseFailAlloc_1542_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1542_, 0, v___x_1539_);
v___x_1541_ = v_reuseFailAlloc_1542_;
goto v_reusejp_1540_;
}
v_reusejp_1540_:
{
return v___x_1541_;
}
}
}
}
else
{
lean_object* v___x_1544_; 
lean_del_object(v___x_1492_);
lean_dec_ref(v_dir_1358_);
v___x_1544_ = l_Lake_ModuleReads_fromJson_x3f(v_a_1490_);
if (lean_obj_tag(v___x_1544_) == 0)
{
lean_object* v_a_1545_; lean_object* v___x_1547_; uint8_t v_isShared_1548_; uint8_t v_isSharedCheck_1558_; 
lean_dec_ref(v_workspace_1359_);
lean_dec_ref(v_spec_1357_);
v_a_1545_ = lean_ctor_get(v___x_1544_, 0);
v_isSharedCheck_1558_ = !lean_is_exclusive(v___x_1544_);
if (v_isSharedCheck_1558_ == 0)
{
v___x_1547_ = v___x_1544_;
v_isShared_1548_ = v_isSharedCheck_1558_;
goto v_resetjp_1546_;
}
else
{
lean_inc(v_a_1545_);
lean_dec(v___x_1544_);
v___x_1547_ = lean_box(0);
v_isShared_1548_ = v_isSharedCheck_1558_;
goto v_resetjp_1546_;
}
v_resetjp_1546_:
{
lean_object* v___x_1549_; lean_object* v___x_1550_; lean_object* v___x_1551_; lean_object* v___x_1553_; 
v___x_1549_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent___closed__0));
v___x_1550_ = lean_string_append(v_file_1374_, v___x_1549_);
v___x_1551_ = lean_string_append(v___x_1550_, v_a_1545_);
lean_dec(v_a_1545_);
if (v_isShared_1548_ == 0)
{
lean_ctor_set(v___x_1547_, 0, v___x_1551_);
v___x_1553_ = v___x_1547_;
goto v_reusejp_1552_;
}
else
{
lean_object* v_reuseFailAlloc_1557_; 
v_reuseFailAlloc_1557_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1557_, 0, v___x_1551_);
v___x_1553_ = v_reuseFailAlloc_1557_;
goto v_reusejp_1552_;
}
v_reusejp_1552_:
{
lean_object* v___x_1555_; 
if (v_isShared_1474_ == 0)
{
lean_ctor_set(v___x_1473_, 0, v___x_1553_);
v___x_1555_ = v___x_1473_;
goto v_reusejp_1554_;
}
else
{
lean_object* v_reuseFailAlloc_1556_; 
v_reuseFailAlloc_1556_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1556_, 0, v___x_1553_);
v___x_1555_ = v_reuseFailAlloc_1556_;
goto v_reusejp_1554_;
}
v_reusejp_1554_:
{
return v___x_1555_;
}
}
}
}
else
{
lean_object* v_a_1559_; lean_object* v___x_1560_; lean_object* v___x_1562_; 
v_a_1559_ = lean_ctor_get(v___x_1544_, 0);
lean_inc(v_a_1559_);
lean_dec_ref_known(v___x_1544_, 1);
v___x_1560_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___lam__0(v_file_1374_, v_spec_1357_, v_a_1559_, v_workspace_1359_);
lean_dec_ref(v_spec_1357_);
if (v_isShared_1474_ == 0)
{
lean_ctor_set(v___x_1473_, 0, v___x_1560_);
v___x_1562_ = v___x_1473_;
goto v_reusejp_1561_;
}
else
{
lean_object* v_reuseFailAlloc_1563_; 
v_reuseFailAlloc_1563_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1563_, 0, v___x_1560_);
v___x_1562_ = v_reuseFailAlloc_1563_;
goto v_reusejp_1561_;
}
v_reusejp_1561_:
{
return v___x_1562_;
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
lean_object* v_a_1584_; lean_object* v___x_1586_; uint8_t v_isShared_1587_; uint8_t v_isSharedCheck_1596_; 
lean_dec_ref(v_workspace_1359_);
lean_dec_ref(v_dir_1358_);
lean_dec_ref(v_spec_1357_);
v_a_1584_ = lean_ctor_get(v___x_1470_, 0);
v_isSharedCheck_1596_ = !lean_is_exclusive(v___x_1470_);
if (v_isSharedCheck_1596_ == 0)
{
v___x_1586_ = v___x_1470_;
v_isShared_1587_ = v_isSharedCheck_1596_;
goto v_resetjp_1585_;
}
else
{
lean_inc(v_a_1584_);
lean_dec(v___x_1470_);
v___x_1586_ = lean_box(0);
v_isShared_1587_ = v_isSharedCheck_1596_;
goto v_resetjp_1585_;
}
v_resetjp_1585_:
{
lean_object* v___x_1588_; lean_object* v___x_1589_; lean_object* v___x_1590_; lean_object* v___x_1591_; lean_object* v___x_1592_; lean_object* v___x_1594_; 
v___x_1588_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent___closed__0));
v___x_1589_ = lean_string_append(v_file_1374_, v___x_1588_);
v___x_1590_ = lean_io_error_to_string(v_a_1584_);
v___x_1591_ = lean_string_append(v___x_1589_, v___x_1590_);
lean_dec_ref(v___x_1590_);
v___x_1592_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1592_, 0, v___x_1591_);
if (v_isShared_1587_ == 0)
{
lean_ctor_set_tag(v___x_1586_, 0);
lean_ctor_set(v___x_1586_, 0, v___x_1592_);
v___x_1594_ = v___x_1586_;
goto v_reusejp_1593_;
}
else
{
lean_object* v_reuseFailAlloc_1595_; 
v_reuseFailAlloc_1595_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1595_, 0, v___x_1592_);
v___x_1594_ = v_reuseFailAlloc_1595_;
goto v_reusejp_1593_;
}
v_reusejp_1593_:
{
return v___x_1594_;
}
}
}
v___jp_1361_:
{
lean_object* v___x_1364_; lean_object* v___x_1365_; lean_object* v___x_1366_; lean_object* v___x_1367_; lean_object* v___x_1368_; 
v___x_1364_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent___closed__0));
v___x_1365_ = lean_string_append(v___y_1362_, v___x_1364_);
v___x_1366_ = lean_string_append(v___x_1365_, v_a_1363_);
lean_dec_ref(v_a_1363_);
v___x_1367_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1367_, 0, v___x_1366_);
v___x_1368_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1368_, 0, v___x_1367_);
return v___x_1368_;
}
v___jp_1369_:
{
lean_object* v___x_1371_; lean_object* v___x_1372_; 
v___x_1371_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1371_, 0, v___y_1370_);
v___x_1372_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1372_, 0, v___x_1371_);
return v___x_1372_;
}
v___jp_1375_:
{
lean_object* v___x_1387_; lean_object* v___x_1388_; lean_object* v___x_1389_; uint8_t v___x_1390_; lean_object* v___x_1391_; 
v___x_1387_ = l_Lake_keyedEnvNames(v___y_1385_);
v___x_1388_ = lean_box(0);
v___x_1389_ = lean_mk_empty_array_with_capacity(v___y_1377_);
v___x_1390_ = 0;
v___x_1391_ = l_Lake_ModuleReads_ofServiceRecord(v_file_1374_, v___y_1379_, v___y_1384_, v___y_1380_, v___y_1386_, v___x_1387_, v___x_1388_, v___y_1383_, v___y_1382_, v___x_1389_, v___x_1388_, v___y_1378_, v___x_1390_);
lean_dec_ref(v___y_1383_);
lean_dec_ref(v___y_1380_);
lean_dec_ref(v___y_1384_);
if (lean_obj_tag(v___x_1391_) == 0)
{
lean_object* v_a_1392_; lean_object* v___x_1394_; uint8_t v_isShared_1395_; uint8_t v_isSharedCheck_1410_; 
v_a_1392_ = lean_ctor_get(v___x_1391_, 0);
v_isSharedCheck_1410_ = !lean_is_exclusive(v___x_1391_);
if (v_isSharedCheck_1410_ == 0)
{
v___x_1394_ = v___x_1391_;
v_isShared_1395_ = v_isSharedCheck_1410_;
goto v_resetjp_1393_;
}
else
{
lean_inc(v_a_1392_);
lean_dec(v___x_1391_);
v___x_1394_ = lean_box(0);
v_isShared_1395_ = v_isSharedCheck_1410_;
goto v_resetjp_1393_;
}
v_resetjp_1393_:
{
lean_object* v_reads_1396_; lean_object* v_checks_1397_; lean_object* v___x_1398_; 
v_reads_1396_ = lean_ctor_get(v_a_1392_, 0);
lean_inc_ref(v_reads_1396_);
v_checks_1397_ = lean_ctor_get(v_a_1392_, 3);
lean_inc_ref(v_checks_1397_);
lean_dec(v_a_1392_);
lean_inc_ref(v___y_1376_);
v___x_1398_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___lam__0(v_file_1374_, v_spec_1357_, v_reads_1396_, v___y_1376_);
if (lean_obj_tag(v___x_1398_) == 0)
{
lean_object* v___x_1400_; 
lean_dec_ref(v_checks_1397_);
lean_dec_ref(v___x_1389_);
lean_dec(v___y_1377_);
lean_dec_ref(v___y_1376_);
lean_dec_ref(v_spec_1357_);
if (v_isShared_1395_ == 0)
{
lean_ctor_set(v___x_1394_, 0, v___x_1398_);
v___x_1400_ = v___x_1394_;
goto v_reusejp_1399_;
}
else
{
lean_object* v_reuseFailAlloc_1401_; 
v_reuseFailAlloc_1401_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1401_, 0, v___x_1398_);
v___x_1400_ = v_reuseFailAlloc_1401_;
goto v_reusejp_1399_;
}
v_reusejp_1399_:
{
return v___x_1400_;
}
}
else
{
lean_object* v_a_1402_; size_t v_sz_1403_; lean_object* v___x_1404_; lean_object* v___x_1405_; lean_object* v___x_1406_; uint8_t v___x_1407_; 
lean_del_object(v___x_1394_);
v_a_1402_ = lean_ctor_get(v___x_1398_, 0);
lean_inc(v_a_1402_);
lean_dec_ref_known(v___x_1398_, 1);
v_sz_1403_ = lean_array_size(v_checks_1397_);
v___x_1404_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__4(v___y_1376_, v_spec_1357_, v_sz_1403_, v___y_1381_, v_checks_1397_);
lean_dec_ref(v_spec_1357_);
v___x_1405_ = l_Array_append___redArg(v_a_1402_, v___x_1404_);
lean_dec_ref(v___x_1404_);
v___x_1406_ = lean_array_get_size(v___x_1405_);
v___x_1407_ = lean_nat_dec_lt(v___y_1377_, v___x_1406_);
lean_dec(v___y_1377_);
if (v___x_1407_ == 0)
{
lean_dec_ref(v___x_1405_);
v___y_1370_ = v___x_1389_;
goto v___jp_1369_;
}
else
{
size_t v___x_1408_; lean_object* v___x_1409_; 
v___x_1408_ = lean_usize_of_nat(v___x_1406_);
v___x_1409_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__5(v___x_1405_, v___y_1381_, v___x_1408_, v___x_1389_);
lean_dec_ref(v___x_1405_);
v___y_1370_ = v___x_1409_;
goto v___jp_1369_;
}
}
}
}
else
{
lean_object* v_a_1411_; lean_object* v___x_1413_; uint8_t v_isShared_1414_; uint8_t v_isSharedCheck_1418_; 
lean_dec_ref(v___x_1389_);
lean_dec(v___y_1377_);
lean_dec_ref(v___y_1376_);
lean_dec_ref(v_file_1374_);
lean_dec_ref(v_spec_1357_);
v_a_1411_ = lean_ctor_get(v___x_1391_, 0);
v_isSharedCheck_1418_ = !lean_is_exclusive(v___x_1391_);
if (v_isSharedCheck_1418_ == 0)
{
v___x_1413_ = v___x_1391_;
v_isShared_1414_ = v_isSharedCheck_1418_;
goto v_resetjp_1412_;
}
else
{
lean_inc(v_a_1411_);
lean_dec(v___x_1391_);
v___x_1413_ = lean_box(0);
v_isShared_1414_ = v_isSharedCheck_1418_;
goto v_resetjp_1412_;
}
v_resetjp_1412_:
{
lean_object* v___x_1416_; 
if (v_isShared_1414_ == 0)
{
v___x_1416_ = v___x_1413_;
goto v_reusejp_1415_;
}
else
{
lean_object* v_reuseFailAlloc_1417_; 
v_reuseFailAlloc_1417_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1417_, 0, v_a_1411_);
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
v___jp_1419_:
{
size_t v_sz_1431_; size_t v___x_1432_; lean_object* v___x_1433_; 
v_sz_1431_ = lean_array_size(v___y_1424_);
v___x_1432_ = ((size_t)0ULL);
lean_inc_ref(v___y_1421_);
v___x_1433_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__3(v___y_1421_, v_sz_1431_, v___x_1432_, v___y_1424_);
if (lean_obj_tag(v___y_1423_) == 0)
{
v___y_1376_ = v___y_1421_;
v___y_1377_ = v___y_1420_;
v___y_1378_ = v___y_1430_;
v___y_1379_ = v___x_1433_;
v___y_1380_ = v___y_1425_;
v___y_1381_ = v___x_1432_;
v___y_1382_ = v___y_1429_;
v___y_1383_ = v___y_1428_;
v___y_1384_ = v___y_1427_;
v___y_1385_ = v___y_1426_;
v___y_1386_ = v___y_1422_;
goto v___jp_1375_;
}
else
{
lean_object* v_val_1434_; 
lean_dec_ref(v___y_1422_);
v_val_1434_ = lean_ctor_get(v___y_1423_, 0);
lean_inc(v_val_1434_);
lean_dec_ref_known(v___y_1423_, 1);
v___y_1376_ = v___y_1421_;
v___y_1377_ = v___y_1420_;
v___y_1378_ = v___y_1430_;
v___y_1379_ = v___x_1433_;
v___y_1380_ = v___y_1425_;
v___y_1381_ = v___x_1432_;
v___y_1382_ = v___y_1429_;
v___y_1383_ = v___y_1428_;
v___y_1384_ = v___y_1427_;
v___y_1385_ = v___y_1426_;
v___y_1386_ = v_val_1434_;
goto v___jp_1375_;
}
}
v___jp_1435_:
{
lean_object* v___x_1446_; lean_object* v___x_1447_; lean_object* v___x_1448_; lean_object* v___x_1449_; lean_object* v___x_1450_; 
v___x_1446_ = lean_obj_once(&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__1, &l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__1_once, _init_l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__1);
lean_inc(v___y_1437_);
v___x_1447_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1447_, 0, v___y_1437_);
lean_ctor_set(v___x_1447_, 1, v___x_1446_);
v___x_1448_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__7___closed__0));
v___x_1449_ = lean_box(0);
v___x_1450_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__6___redArg(v___x_1447_, v___x_1448_, v___x_1449_);
v___y_1420_ = v___y_1437_;
v___y_1421_ = v___y_1436_;
v___y_1422_ = v___y_1438_;
v___y_1423_ = v___y_1439_;
v___y_1424_ = v___y_1440_;
v___y_1425_ = v___y_1441_;
v___y_1426_ = v___y_1445_;
v___y_1427_ = v___y_1444_;
v___y_1428_ = v___y_1443_;
v___y_1429_ = v___y_1442_;
v___y_1430_ = v___x_1450_;
goto v___jp_1419_;
}
v___jp_1451_:
{
lean_object* v_env_1459_; lean_object* v_toolchainRoot_1460_; lean_object* v___x_1461_; lean_object* v___x_1462_; lean_object* v___x_1463_; lean_object* v___x_1464_; uint8_t v___x_1465_; 
v_env_1459_ = lean_ctor_get(v_spec_1357_, 8);
v_toolchainRoot_1460_ = lean_ctor_get(v_spec_1357_, 17);
lean_inc_ref(v_outputs_1457_);
v___x_1461_ = l_Array_append___redArg(v_outputs_1457_, v_sources_1456_);
lean_dec_ref(v_sources_1456_);
v___x_1462_ = l_Array_append___redArg(v___x_1461_, v_imports_1455_);
v___x_1463_ = lean_unsigned_to_nat(0u);
v___x_1464_ = lean_array_get_size(v_env_1459_);
v___x_1465_ = lean_nat_dec_lt(v___x_1463_, v___x_1464_);
if (v___x_1465_ == 0)
{
lean_inc_ref(v_env_1459_);
lean_inc_ref(v_toolchainRoot_1460_);
v___y_1436_ = v___y_1452_;
v___y_1437_ = v___x_1463_;
v___y_1438_ = v_toolchainRoot_1460_;
v___y_1439_ = v_sysroot_x3f_1458_;
v___y_1440_ = v_handed_1454_;
v___y_1441_ = v_outputs_1457_;
v___y_1442_ = v___y_1453_;
v___y_1443_ = v___x_1462_;
v___y_1444_ = v_imports_1455_;
v___y_1445_ = v_env_1459_;
goto v___jp_1435_;
}
else
{
if (v___x_1465_ == 0)
{
lean_inc_ref(v_env_1459_);
lean_inc_ref(v_toolchainRoot_1460_);
v___y_1436_ = v___y_1452_;
v___y_1437_ = v___x_1463_;
v___y_1438_ = v_toolchainRoot_1460_;
v___y_1439_ = v_sysroot_x3f_1458_;
v___y_1440_ = v_handed_1454_;
v___y_1441_ = v_outputs_1457_;
v___y_1442_ = v___y_1453_;
v___y_1443_ = v___x_1462_;
v___y_1444_ = v_imports_1455_;
v___y_1445_ = v_env_1459_;
goto v___jp_1435_;
}
else
{
size_t v___x_1466_; size_t v___x_1467_; uint8_t v___x_1468_; 
v___x_1466_ = ((size_t)0ULL);
v___x_1467_ = lean_usize_of_nat(v___x_1464_);
v___x_1468_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__7(v_env_1459_, v___x_1466_, v___x_1467_);
if (v___x_1468_ == 0)
{
lean_inc_ref(v_env_1459_);
lean_inc_ref(v_toolchainRoot_1460_);
v___y_1436_ = v___y_1452_;
v___y_1437_ = v___x_1463_;
v___y_1438_ = v_toolchainRoot_1460_;
v___y_1439_ = v_sysroot_x3f_1458_;
v___y_1440_ = v_handed_1454_;
v___y_1441_ = v_outputs_1457_;
v___y_1442_ = v___y_1453_;
v___y_1443_ = v___x_1462_;
v___y_1444_ = v_imports_1455_;
v___y_1445_ = v_env_1459_;
goto v___jp_1435_;
}
else
{
lean_object* v___x_1469_; 
v___x_1469_ = lean_obj_once(&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__2, &l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__2_once, _init_l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__2);
lean_inc_ref(v_env_1459_);
lean_inc_ref(v_toolchainRoot_1460_);
v___y_1420_ = v___x_1463_;
v___y_1421_ = v___y_1452_;
v___y_1422_ = v_toolchainRoot_1460_;
v___y_1423_ = v_sysroot_x3f_1458_;
v___y_1424_ = v_handed_1454_;
v___y_1425_ = v_outputs_1457_;
v___y_1426_ = v_env_1459_;
v___y_1427_ = v_imports_1455_;
v___y_1428_ = v___x_1462_;
v___y_1429_ = v___y_1453_;
v___y_1430_ = v___x_1469_;
goto v___jp_1419_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___boxed(lean_object* v_spec_1597_, lean_object* v_dir_1598_, lean_object* v_workspace_1599_, lean_object* v_a_1600_){
_start:
{
lean_object* v_res_1601_; 
v_res_1601_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks(v_spec_1597_, v_dir_1598_, v_workspace_1599_);
return v_res_1601_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__6(lean_object* v_00_u03b2_1602_, lean_object* v_m_1603_, lean_object* v_a_1604_, lean_object* v_b_1605_){
_start:
{
lean_object* v___x_1606_; 
v___x_1606_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__6___redArg(v_m_1603_, v_a_1604_, v_b_1605_);
return v___x_1606_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__6_spec__9(lean_object* v_00_u03b2_1607_, lean_object* v_a_1608_, lean_object* v_x_1609_){
_start:
{
uint8_t v___x_1610_; 
v___x_1610_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__6_spec__9___redArg(v_a_1608_, v_x_1609_);
return v___x_1610_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__6_spec__9___boxed(lean_object* v_00_u03b2_1611_, lean_object* v_a_1612_, lean_object* v_x_1613_){
_start:
{
uint8_t v_res_1614_; lean_object* v_r_1615_; 
v_res_1614_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__6_spec__9(v_00_u03b2_1611_, v_a_1612_, v_x_1613_);
lean_dec(v_x_1613_);
lean_dec_ref(v_a_1612_);
v_r_1615_ = lean_box(v_res_1614_);
return v_r_1615_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__6_spec__10(lean_object* v_00_u03b2_1616_, lean_object* v_data_1617_){
_start:
{
lean_object* v___x_1618_; 
v___x_1618_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__6_spec__10___redArg(v_data_1617_);
return v___x_1618_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__6_spec__10_spec__11(lean_object* v_00_u03b2_1619_, lean_object* v_i_1620_, lean_object* v_source_1621_, lean_object* v_target_1622_){
_start:
{
lean_object* v___x_1623_; 
v___x_1623_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__6_spec__10_spec__11___redArg(v_i_1620_, v_source_1621_, v_target_1622_);
return v___x_1623_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__6_spec__10_spec__11_spec__13(lean_object* v_00_u03b2_1624_, lean_object* v_x_1625_, lean_object* v_x_1626_){
_start:
{
lean_object* v___x_1627_; 
v___x_1627_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__6_spec__10_spec__11_spec__13___redArg(v_x_1625_, v_x_1626_);
return v___x_1627_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_closureBlobs(lean_object* v_store_1631_, lean_object* v_closure_1632_){
_start:
{
lean_object* v___x_1634_; 
lean_inc_ref(v_closure_1632_);
v___x_1634_ = l_Lake_Usage_Store_readBlob(v_store_1631_, v_closure_1632_);
if (lean_obj_tag(v___x_1634_) == 0)
{
lean_object* v_a_1635_; lean_object* v___x_1637_; uint8_t v_isShared_1638_; uint8_t v_isSharedCheck_1679_; 
v_a_1635_ = lean_ctor_get(v___x_1634_, 0);
v_isSharedCheck_1679_ = !lean_is_exclusive(v___x_1634_);
if (v_isSharedCheck_1679_ == 0)
{
v___x_1637_ = v___x_1634_;
v_isShared_1638_ = v_isSharedCheck_1679_;
goto v_resetjp_1636_;
}
else
{
lean_inc(v_a_1635_);
lean_dec(v___x_1634_);
v___x_1637_ = lean_box(0);
v_isShared_1638_ = v_isSharedCheck_1679_;
goto v_resetjp_1636_;
}
v_resetjp_1636_:
{
if (lean_obj_tag(v_a_1635_) == 0)
{
lean_object* v_a_1639_; lean_object* v___x_1641_; uint8_t v_isShared_1642_; uint8_t v_isSharedCheck_1651_; 
lean_dec_ref(v_closure_1632_);
v_a_1639_ = lean_ctor_get(v_a_1635_, 0);
v_isSharedCheck_1651_ = !lean_is_exclusive(v_a_1635_);
if (v_isSharedCheck_1651_ == 0)
{
v___x_1641_ = v_a_1635_;
v_isShared_1642_ = v_isSharedCheck_1651_;
goto v_resetjp_1640_;
}
else
{
lean_inc(v_a_1639_);
lean_dec(v_a_1635_);
v___x_1641_ = lean_box(0);
v_isShared_1642_ = v_isSharedCheck_1651_;
goto v_resetjp_1640_;
}
v_resetjp_1640_:
{
lean_object* v___x_1643_; lean_object* v___x_1644_; lean_object* v___x_1646_; 
v___x_1643_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_closureBlobs___closed__0));
v___x_1644_ = lean_string_append(v___x_1643_, v_a_1639_);
lean_dec(v_a_1639_);
if (v_isShared_1642_ == 0)
{
lean_ctor_set(v___x_1641_, 0, v___x_1644_);
v___x_1646_ = v___x_1641_;
goto v_reusejp_1645_;
}
else
{
lean_object* v_reuseFailAlloc_1650_; 
v_reuseFailAlloc_1650_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1650_, 0, v___x_1644_);
v___x_1646_ = v_reuseFailAlloc_1650_;
goto v_reusejp_1645_;
}
v_reusejp_1645_:
{
lean_object* v___x_1648_; 
if (v_isShared_1638_ == 0)
{
lean_ctor_set(v___x_1637_, 0, v___x_1646_);
v___x_1648_ = v___x_1637_;
goto v_reusejp_1647_;
}
else
{
lean_object* v_reuseFailAlloc_1649_; 
v_reuseFailAlloc_1649_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1649_, 0, v___x_1646_);
v___x_1648_ = v_reuseFailAlloc_1649_;
goto v_reusejp_1647_;
}
v_reusejp_1647_:
{
return v___x_1648_;
}
}
}
}
else
{
lean_object* v_a_1652_; lean_object* v___x_1654_; uint8_t v_isShared_1655_; uint8_t v_isSharedCheck_1678_; 
v_a_1652_ = lean_ctor_get(v_a_1635_, 0);
v_isSharedCheck_1678_ = !lean_is_exclusive(v_a_1635_);
if (v_isSharedCheck_1678_ == 0)
{
v___x_1654_ = v_a_1635_;
v_isShared_1655_ = v_isSharedCheck_1678_;
goto v_resetjp_1653_;
}
else
{
lean_inc(v_a_1652_);
lean_dec(v_a_1635_);
v___x_1654_ = lean_box(0);
v_isShared_1655_ = v_isSharedCheck_1678_;
goto v_resetjp_1653_;
}
v_resetjp_1653_:
{
lean_object* v___x_1656_; 
v___x_1656_ = l_Lake_Usage_listBlobs_x3f(v_a_1652_);
lean_dec(v_a_1652_);
if (lean_obj_tag(v___x_1656_) == 1)
{
lean_object* v_val_1657_; lean_object* v___x_1658_; lean_object* v___x_1659_; lean_object* v___x_1660_; lean_object* v___x_1661_; lean_object* v___x_1663_; 
v_val_1657_ = lean_ctor_get(v___x_1656_, 0);
lean_inc(v_val_1657_);
lean_dec_ref_known(v___x_1656_, 1);
v___x_1658_ = lean_unsigned_to_nat(1u);
v___x_1659_ = lean_mk_empty_array_with_capacity(v___x_1658_);
v___x_1660_ = lean_array_push(v___x_1659_, v_closure_1632_);
v___x_1661_ = l_Array_append___redArg(v___x_1660_, v_val_1657_);
lean_dec(v_val_1657_);
if (v_isShared_1655_ == 0)
{
lean_ctor_set(v___x_1654_, 0, v___x_1661_);
v___x_1663_ = v___x_1654_;
goto v_reusejp_1662_;
}
else
{
lean_object* v_reuseFailAlloc_1667_; 
v_reuseFailAlloc_1667_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1667_, 0, v___x_1661_);
v___x_1663_ = v_reuseFailAlloc_1667_;
goto v_reusejp_1662_;
}
v_reusejp_1662_:
{
lean_object* v___x_1665_; 
if (v_isShared_1638_ == 0)
{
lean_ctor_set(v___x_1637_, 0, v___x_1663_);
v___x_1665_ = v___x_1637_;
goto v_reusejp_1664_;
}
else
{
lean_object* v_reuseFailAlloc_1666_; 
v_reuseFailAlloc_1666_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1666_, 0, v___x_1663_);
v___x_1665_ = v_reuseFailAlloc_1666_;
goto v_reusejp_1664_;
}
v_reusejp_1664_:
{
return v___x_1665_;
}
}
}
else
{
lean_object* v___x_1668_; lean_object* v___x_1669_; lean_object* v___x_1670_; lean_object* v___x_1671_; lean_object* v___x_1673_; 
lean_dec(v___x_1656_);
v___x_1668_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_closureBlobs___closed__1));
v___x_1669_ = lean_string_append(v___x_1668_, v_closure_1632_);
lean_dec_ref(v_closure_1632_);
v___x_1670_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_closureBlobs___closed__2));
v___x_1671_ = lean_string_append(v___x_1669_, v___x_1670_);
if (v_isShared_1655_ == 0)
{
lean_ctor_set_tag(v___x_1654_, 0);
lean_ctor_set(v___x_1654_, 0, v___x_1671_);
v___x_1673_ = v___x_1654_;
goto v_reusejp_1672_;
}
else
{
lean_object* v_reuseFailAlloc_1677_; 
v_reuseFailAlloc_1677_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1677_, 0, v___x_1671_);
v___x_1673_ = v_reuseFailAlloc_1677_;
goto v_reusejp_1672_;
}
v_reusejp_1672_:
{
lean_object* v___x_1675_; 
if (v_isShared_1638_ == 0)
{
lean_ctor_set(v___x_1637_, 0, v___x_1673_);
v___x_1675_ = v___x_1637_;
goto v_reusejp_1674_;
}
else
{
lean_object* v_reuseFailAlloc_1676_; 
v_reuseFailAlloc_1676_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1676_, 0, v___x_1673_);
v___x_1675_ = v_reuseFailAlloc_1676_;
goto v_reusejp_1674_;
}
v_reusejp_1674_:
{
return v___x_1675_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_1680_; lean_object* v___x_1682_; uint8_t v_isShared_1683_; uint8_t v_isSharedCheck_1687_; 
lean_dec_ref(v_closure_1632_);
v_a_1680_ = lean_ctor_get(v___x_1634_, 0);
v_isSharedCheck_1687_ = !lean_is_exclusive(v___x_1634_);
if (v_isSharedCheck_1687_ == 0)
{
v___x_1682_ = v___x_1634_;
v_isShared_1683_ = v_isSharedCheck_1687_;
goto v_resetjp_1681_;
}
else
{
lean_inc(v_a_1680_);
lean_dec(v___x_1634_);
v___x_1682_ = lean_box(0);
v_isShared_1683_ = v_isSharedCheck_1687_;
goto v_resetjp_1681_;
}
v_resetjp_1681_:
{
lean_object* v___x_1685_; 
if (v_isShared_1683_ == 0)
{
v___x_1685_ = v___x_1682_;
goto v_reusejp_1684_;
}
else
{
lean_object* v_reuseFailAlloc_1686_; 
v_reuseFailAlloc_1686_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1686_, 0, v_a_1680_);
v___x_1685_ = v_reuseFailAlloc_1686_;
goto v_reusejp_1684_;
}
v_reusejp_1684_:
{
return v___x_1685_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_closureBlobs___boxed(lean_object* v_store_1688_, lean_object* v_closure_1689_, lean_object* v_a_1690_){
_start:
{
lean_object* v_res_1691_; 
v_res_1691_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_closureBlobs(v_store_1688_, v_closure_1689_);
return v_res_1691_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__1(lean_object* v_x_1692_, lean_object* v_x_1693_){
_start:
{
if (lean_obj_tag(v_x_1692_) == 0)
{
if (lean_obj_tag(v_x_1693_) == 0)
{
uint8_t v___x_1694_; 
v___x_1694_ = 1;
return v___x_1694_;
}
else
{
uint8_t v___x_1695_; 
v___x_1695_ = 0;
return v___x_1695_;
}
}
else
{
if (lean_obj_tag(v_x_1693_) == 0)
{
uint8_t v___x_1696_; 
v___x_1696_ = 0;
return v___x_1696_;
}
else
{
lean_object* v_val_1697_; lean_object* v_val_1698_; uint8_t v___x_1699_; 
v_val_1697_ = lean_ctor_get(v_x_1692_, 0);
v_val_1698_ = lean_ctor_get(v_x_1693_, 0);
v___x_1699_ = lean_string_dec_eq(v_val_1697_, v_val_1698_);
return v___x_1699_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__1___boxed(lean_object* v_x_1700_, lean_object* v_x_1701_){
_start:
{
uint8_t v_res_1702_; lean_object* v_r_1703_; 
v_res_1702_ = l_instBEqOption_beq___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__1(v_x_1700_, v_x_1701_);
lean_dec(v_x_1701_);
lean_dec(v_x_1700_);
v_r_1703_ = lean_box(v_res_1702_);
return v_r_1703_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__0(lean_object* v_dir_1708_, lean_object* v_as_1709_, size_t v_sz_1710_, size_t v_i_1711_, lean_object* v_b_1712_){
_start:
{
uint8_t v___x_1714_; 
v___x_1714_ = lean_usize_dec_lt(v_i_1711_, v_sz_1710_);
if (v___x_1714_ == 0)
{
lean_object* v___x_1715_; 
lean_dec_ref(v_dir_1708_);
v___x_1715_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1715_, 0, v_b_1712_);
return v___x_1715_;
}
else
{
lean_object* v___x_1716_; lean_object* v___x_1717_; lean_object* v_a_1718_; lean_object* v___x_1719_; uint8_t v___x_1720_; 
lean_dec_ref(v_b_1712_);
v___x_1716_ = lean_box(0);
v___x_1717_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__0___closed__0));
v_a_1718_ = lean_array_uget_borrowed(v_as_1709_, v_i_1711_);
lean_inc(v_a_1718_);
lean_inc_ref(v_dir_1708_);
v___x_1719_ = l_Lake_joinRelative(v_dir_1708_, v_a_1718_);
v___x_1720_ = l_System_FilePath_pathExists(v___x_1719_);
lean_dec_ref(v___x_1719_);
if (v___x_1720_ == 0)
{
lean_object* v___x_1721_; lean_object* v___x_1722_; lean_object* v___x_1723_; lean_object* v___x_1724_; lean_object* v___x_1725_; lean_object* v___x_1726_; lean_object* v___x_1727_; 
v___x_1721_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__0___closed__1));
v___x_1722_ = lean_string_append(v_dir_1708_, v___x_1721_);
v___x_1723_ = lean_string_append(v___x_1722_, v_a_1718_);
v___x_1724_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1724_, 0, v___x_1723_);
v___x_1725_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1725_, 0, v___x_1724_);
v___x_1726_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1726_, 0, v___x_1725_);
lean_ctor_set(v___x_1726_, 1, v___x_1716_);
v___x_1727_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1727_, 0, v___x_1726_);
return v___x_1727_;
}
else
{
size_t v___x_1728_; size_t v___x_1729_; 
v___x_1728_ = ((size_t)1ULL);
v___x_1729_ = lean_usize_add(v_i_1711_, v___x_1728_);
v_i_1711_ = v___x_1729_;
v_b_1712_ = v___x_1717_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__0___boxed(lean_object* v_dir_1731_, lean_object* v_as_1732_, lean_object* v_sz_1733_, lean_object* v_i_1734_, lean_object* v_b_1735_, lean_object* v___y_1736_){
_start:
{
size_t v_sz_boxed_1737_; size_t v_i_boxed_1738_; lean_object* v_res_1739_; 
v_sz_boxed_1737_ = lean_unbox_usize(v_sz_1733_);
lean_dec(v_sz_1733_);
v_i_boxed_1738_ = lean_unbox_usize(v_i_1734_);
lean_dec(v_i_1734_);
v_res_1739_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__0(v_dir_1731_, v_as_1732_, v_sz_boxed_1737_, v_i_boxed_1738_, v_b_1735_);
lean_dec_ref(v_as_1732_);
return v_res_1739_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__2(lean_object* v_dir_1740_, lean_object* v_as_1741_, size_t v_sz_1742_, size_t v_i_1743_, lean_object* v_b_1744_){
_start:
{
lean_object* v_a_1747_; uint8_t v___x_1751_; 
v___x_1751_ = lean_usize_dec_lt(v_i_1743_, v_sz_1742_);
if (v___x_1751_ == 0)
{
lean_object* v___x_1752_; 
lean_dec_ref(v_dir_1740_);
v___x_1752_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1752_, 0, v_b_1744_);
return v___x_1752_;
}
else
{
lean_object* v_fst_1753_; lean_object* v_snd_1754_; lean_object* v___x_1756_; uint8_t v_isShared_1757_; uint8_t v_isSharedCheck_1809_; 
v_fst_1753_ = lean_ctor_get(v_b_1744_, 0);
v_snd_1754_ = lean_ctor_get(v_b_1744_, 1);
v_isSharedCheck_1809_ = !lean_is_exclusive(v_b_1744_);
if (v_isSharedCheck_1809_ == 0)
{
v___x_1756_ = v_b_1744_;
v_isShared_1757_ = v_isSharedCheck_1809_;
goto v_resetjp_1755_;
}
else
{
lean_inc(v_snd_1754_);
lean_inc(v_fst_1753_);
lean_dec(v_b_1744_);
v___x_1756_ = lean_box(0);
v_isShared_1757_ = v_isSharedCheck_1809_;
goto v_resetjp_1755_;
}
v_resetjp_1755_:
{
lean_object* v_a_1758_; lean_object* v___x_1759_; 
v_a_1758_ = lean_array_uget_borrowed(v_as_1741_, v_i_1743_);
lean_inc(v_a_1758_);
lean_inc_ref(v_dir_1740_);
v___x_1759_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_present_x3f(v_dir_1740_, v_a_1758_);
if (lean_obj_tag(v___x_1759_) == 0)
{
lean_object* v_a_1760_; 
v_a_1760_ = lean_ctor_get(v___x_1759_, 0);
lean_inc(v_a_1760_);
lean_dec_ref_known(v___x_1759_, 1);
if (lean_obj_tag(v_a_1760_) == 1)
{
lean_object* v_val_1761_; lean_object* v___x_1763_; uint8_t v_isShared_1764_; uint8_t v_isSharedCheck_1794_; 
v_val_1761_ = lean_ctor_get(v_a_1760_, 0);
v_isSharedCheck_1794_ = !lean_is_exclusive(v_a_1760_);
if (v_isSharedCheck_1794_ == 0)
{
v___x_1763_ = v_a_1760_;
v_isShared_1764_ = v_isSharedCheck_1794_;
goto v_resetjp_1762_;
}
else
{
lean_inc(v_val_1761_);
lean_dec(v_a_1760_);
v___x_1763_ = lean_box(0);
v_isShared_1764_ = v_isSharedCheck_1794_;
goto v_resetjp_1762_;
}
v_resetjp_1762_:
{
lean_object* v___x_1765_; 
v___x_1765_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_fileDigest(v_val_1761_);
if (lean_obj_tag(v___x_1765_) == 0)
{
lean_object* v_a_1766_; lean_object* v_sha256_1767_; lean_object* v___x_1769_; 
v_a_1766_ = lean_ctor_get(v___x_1765_, 0);
lean_inc(v_a_1766_);
lean_dec_ref_known(v___x_1765_, 1);
v_sha256_1767_ = lean_ctor_get(v_a_1766_, 0);
lean_inc_ref(v_sha256_1767_);
if (v_isShared_1757_ == 0)
{
lean_ctor_set(v___x_1756_, 1, v_val_1761_);
lean_ctor_set(v___x_1756_, 0, v_sha256_1767_);
v___x_1769_ = v___x_1756_;
goto v_reusejp_1768_;
}
else
{
lean_object* v_reuseFailAlloc_1785_; 
v_reuseFailAlloc_1785_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1785_, 0, v_sha256_1767_);
lean_ctor_set(v_reuseFailAlloc_1785_, 1, v_val_1761_);
v___x_1769_ = v_reuseFailAlloc_1785_;
goto v_reusejp_1768_;
}
v_reusejp_1768_:
{
lean_object* v___x_1770_; lean_object* v___x_1772_; 
v___x_1770_ = lean_array_push(v_fst_1753_, v___x_1769_);
lean_inc(v_a_1766_);
if (v_isShared_1764_ == 0)
{
lean_ctor_set(v___x_1763_, 0, v_a_1766_);
v___x_1772_ = v___x_1763_;
goto v_reusejp_1771_;
}
else
{
lean_object* v_reuseFailAlloc_1784_; 
v_reuseFailAlloc_1784_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1784_, 0, v_a_1766_);
v___x_1772_ = v_reuseFailAlloc_1784_;
goto v_reusejp_1771_;
}
v_reusejp_1771_:
{
lean_object* v___x_1774_; uint8_t v_isShared_1775_; uint8_t v_isSharedCheck_1781_; 
v_isSharedCheck_1781_ = !lean_is_exclusive(v_a_1766_);
if (v_isSharedCheck_1781_ == 0)
{
lean_object* v_unused_1782_; lean_object* v_unused_1783_; 
v_unused_1782_ = lean_ctor_get(v_a_1766_, 1);
lean_dec(v_unused_1782_);
v_unused_1783_ = lean_ctor_get(v_a_1766_, 0);
lean_dec(v_unused_1783_);
v___x_1774_ = v_a_1766_;
v_isShared_1775_ = v_isSharedCheck_1781_;
goto v_resetjp_1773_;
}
else
{
lean_dec(v_a_1766_);
v___x_1774_ = lean_box(0);
v_isShared_1775_ = v_isSharedCheck_1781_;
goto v_resetjp_1773_;
}
v_resetjp_1773_:
{
lean_object* v___x_1777_; 
lean_inc(v_a_1758_);
if (v_isShared_1775_ == 0)
{
lean_ctor_set(v___x_1774_, 1, v___x_1772_);
lean_ctor_set(v___x_1774_, 0, v_a_1758_);
v___x_1777_ = v___x_1774_;
goto v_reusejp_1776_;
}
else
{
lean_object* v_reuseFailAlloc_1780_; 
v_reuseFailAlloc_1780_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1780_, 0, v_a_1758_);
lean_ctor_set(v_reuseFailAlloc_1780_, 1, v___x_1772_);
v___x_1777_ = v_reuseFailAlloc_1780_;
goto v_reusejp_1776_;
}
v_reusejp_1776_:
{
lean_object* v___x_1778_; lean_object* v___x_1779_; 
v___x_1778_ = lean_array_push(v_snd_1754_, v___x_1777_);
v___x_1779_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1779_, 0, v___x_1770_);
lean_ctor_set(v___x_1779_, 1, v___x_1778_);
v_a_1747_ = v___x_1779_;
goto v___jp_1746_;
}
}
}
}
}
else
{
lean_object* v_a_1786_; lean_object* v___x_1788_; uint8_t v_isShared_1789_; uint8_t v_isSharedCheck_1793_; 
lean_del_object(v___x_1763_);
lean_dec(v_val_1761_);
lean_del_object(v___x_1756_);
lean_dec(v_snd_1754_);
lean_dec(v_fst_1753_);
lean_dec_ref(v_dir_1740_);
v_a_1786_ = lean_ctor_get(v___x_1765_, 0);
v_isSharedCheck_1793_ = !lean_is_exclusive(v___x_1765_);
if (v_isSharedCheck_1793_ == 0)
{
v___x_1788_ = v___x_1765_;
v_isShared_1789_ = v_isSharedCheck_1793_;
goto v_resetjp_1787_;
}
else
{
lean_inc(v_a_1786_);
lean_dec(v___x_1765_);
v___x_1788_ = lean_box(0);
v_isShared_1789_ = v_isSharedCheck_1793_;
goto v_resetjp_1787_;
}
v_resetjp_1787_:
{
lean_object* v___x_1791_; 
if (v_isShared_1789_ == 0)
{
v___x_1791_ = v___x_1788_;
goto v_reusejp_1790_;
}
else
{
lean_object* v_reuseFailAlloc_1792_; 
v_reuseFailAlloc_1792_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1792_, 0, v_a_1786_);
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
}
else
{
lean_object* v___x_1795_; lean_object* v___x_1797_; 
lean_dec(v_a_1760_);
v___x_1795_ = lean_box(0);
lean_inc(v_a_1758_);
if (v_isShared_1757_ == 0)
{
lean_ctor_set(v___x_1756_, 1, v___x_1795_);
lean_ctor_set(v___x_1756_, 0, v_a_1758_);
v___x_1797_ = v___x_1756_;
goto v_reusejp_1796_;
}
else
{
lean_object* v_reuseFailAlloc_1800_; 
v_reuseFailAlloc_1800_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1800_, 0, v_a_1758_);
lean_ctor_set(v_reuseFailAlloc_1800_, 1, v___x_1795_);
v___x_1797_ = v_reuseFailAlloc_1800_;
goto v_reusejp_1796_;
}
v_reusejp_1796_:
{
lean_object* v___x_1798_; lean_object* v___x_1799_; 
v___x_1798_ = lean_array_push(v_snd_1754_, v___x_1797_);
v___x_1799_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1799_, 0, v_fst_1753_);
lean_ctor_set(v___x_1799_, 1, v___x_1798_);
v_a_1747_ = v___x_1799_;
goto v___jp_1746_;
}
}
}
else
{
lean_object* v_a_1801_; lean_object* v___x_1803_; uint8_t v_isShared_1804_; uint8_t v_isSharedCheck_1808_; 
lean_del_object(v___x_1756_);
lean_dec(v_snd_1754_);
lean_dec(v_fst_1753_);
lean_dec_ref(v_dir_1740_);
v_a_1801_ = lean_ctor_get(v___x_1759_, 0);
v_isSharedCheck_1808_ = !lean_is_exclusive(v___x_1759_);
if (v_isSharedCheck_1808_ == 0)
{
v___x_1803_ = v___x_1759_;
v_isShared_1804_ = v_isSharedCheck_1808_;
goto v_resetjp_1802_;
}
else
{
lean_inc(v_a_1801_);
lean_dec(v___x_1759_);
v___x_1803_ = lean_box(0);
v_isShared_1804_ = v_isSharedCheck_1808_;
goto v_resetjp_1802_;
}
v_resetjp_1802_:
{
lean_object* v___x_1806_; 
if (v_isShared_1804_ == 0)
{
v___x_1806_ = v___x_1803_;
goto v_reusejp_1805_;
}
else
{
lean_object* v_reuseFailAlloc_1807_; 
v_reuseFailAlloc_1807_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1807_, 0, v_a_1801_);
v___x_1806_ = v_reuseFailAlloc_1807_;
goto v_reusejp_1805_;
}
v_reusejp_1805_:
{
return v___x_1806_;
}
}
}
}
}
v___jp_1746_:
{
size_t v___x_1748_; size_t v___x_1749_; 
v___x_1748_ = ((size_t)1ULL);
v___x_1749_ = lean_usize_add(v_i_1743_, v___x_1748_);
v_i_1743_ = v___x_1749_;
v_b_1744_ = v_a_1747_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__2___boxed(lean_object* v_dir_1810_, lean_object* v_as_1811_, lean_object* v_sz_1812_, lean_object* v_i_1813_, lean_object* v_b_1814_, lean_object* v___y_1815_){
_start:
{
size_t v_sz_boxed_1816_; size_t v_i_boxed_1817_; lean_object* v_res_1818_; 
v_sz_boxed_1816_ = lean_unbox_usize(v_sz_1812_);
lean_dec(v_sz_1812_);
v_i_boxed_1817_ = lean_unbox_usize(v_i_1813_);
lean_dec(v_i_1813_);
v_res_1818_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__2(v_dir_1810_, v_as_1811_, v_sz_boxed_1816_, v_i_boxed_1817_, v_b_1814_);
lean_dec_ref(v_as_1811_);
return v_res_1818_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__5_spec__5(size_t v_sz_1819_, size_t v_i_1820_, lean_object* v_bs_1821_){
_start:
{
uint8_t v___x_1822_; 
v___x_1822_ = lean_usize_dec_lt(v_i_1820_, v_sz_1819_);
if (v___x_1822_ == 0)
{
lean_object* v___x_1823_; 
v___x_1823_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1823_, 0, v_bs_1821_);
return v___x_1823_;
}
else
{
lean_object* v_v_1824_; lean_object* v___x_1825_; 
v_v_1824_ = lean_array_uget_borrowed(v_bs_1821_, v_i_1820_);
lean_inc(v_v_1824_);
v___x_1825_ = l_Lake_instFromJsonLogEntry_fromJson(v_v_1824_);
if (lean_obj_tag(v___x_1825_) == 0)
{
lean_object* v_a_1826_; lean_object* v___x_1828_; uint8_t v_isShared_1829_; uint8_t v_isSharedCheck_1833_; 
lean_dec_ref(v_bs_1821_);
v_a_1826_ = lean_ctor_get(v___x_1825_, 0);
v_isSharedCheck_1833_ = !lean_is_exclusive(v___x_1825_);
if (v_isSharedCheck_1833_ == 0)
{
v___x_1828_ = v___x_1825_;
v_isShared_1829_ = v_isSharedCheck_1833_;
goto v_resetjp_1827_;
}
else
{
lean_inc(v_a_1826_);
lean_dec(v___x_1825_);
v___x_1828_ = lean_box(0);
v_isShared_1829_ = v_isSharedCheck_1833_;
goto v_resetjp_1827_;
}
v_resetjp_1827_:
{
lean_object* v___x_1831_; 
if (v_isShared_1829_ == 0)
{
v___x_1831_ = v___x_1828_;
goto v_reusejp_1830_;
}
else
{
lean_object* v_reuseFailAlloc_1832_; 
v_reuseFailAlloc_1832_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1832_, 0, v_a_1826_);
v___x_1831_ = v_reuseFailAlloc_1832_;
goto v_reusejp_1830_;
}
v_reusejp_1830_:
{
return v___x_1831_;
}
}
}
else
{
lean_object* v_a_1834_; lean_object* v___x_1835_; lean_object* v_bs_x27_1836_; size_t v___x_1837_; size_t v___x_1838_; lean_object* v___x_1839_; 
v_a_1834_ = lean_ctor_get(v___x_1825_, 0);
lean_inc(v_a_1834_);
lean_dec_ref_known(v___x_1825_, 1);
v___x_1835_ = lean_unsigned_to_nat(0u);
v_bs_x27_1836_ = lean_array_uset(v_bs_1821_, v_i_1820_, v___x_1835_);
v___x_1837_ = ((size_t)1ULL);
v___x_1838_ = lean_usize_add(v_i_1820_, v___x_1837_);
v___x_1839_ = lean_array_uset(v_bs_x27_1836_, v_i_1820_, v_a_1834_);
v_i_1820_ = v___x_1838_;
v_bs_1821_ = v___x_1839_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__5_spec__5___boxed(lean_object* v_sz_1841_, lean_object* v_i_1842_, lean_object* v_bs_1843_){
_start:
{
size_t v_sz_boxed_1844_; size_t v_i_boxed_1845_; lean_object* v_res_1846_; 
v_sz_boxed_1844_ = lean_unbox_usize(v_sz_1841_);
lean_dec(v_sz_1841_);
v_i_boxed_1845_ = lean_unbox_usize(v_i_1842_);
lean_dec(v_i_1842_);
v_res_1846_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__5_spec__5(v_sz_boxed_1844_, v_i_boxed_1845_, v_bs_1843_);
return v_res_1846_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__5(lean_object* v_x_1847_){
_start:
{
if (lean_obj_tag(v_x_1847_) == 4)
{
lean_object* v_elems_1848_; size_t v_sz_1849_; size_t v___x_1850_; lean_object* v___x_1851_; 
v_elems_1848_ = lean_ctor_get(v_x_1847_, 0);
lean_inc_ref(v_elems_1848_);
lean_dec_ref_known(v_x_1847_, 1);
v_sz_1849_ = lean_array_size(v_elems_1848_);
v___x_1850_ = ((size_t)0ULL);
v___x_1851_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__5_spec__5(v_sz_1849_, v___x_1850_, v_elems_1848_);
return v___x_1851_;
}
else
{
lean_object* v___x_1852_; lean_object* v___x_1853_; lean_object* v___x_1854_; lean_object* v___x_1855_; lean_object* v___x_1856_; lean_object* v___x_1857_; lean_object* v___x_1858_; 
v___x_1852_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f_spec__0_spec__0___closed__0));
v___x_1853_ = lean_unsigned_to_nat(80u);
v___x_1854_ = l_Lean_Json_pretty(v_x_1847_, v___x_1853_);
v___x_1855_ = lean_string_append(v___x_1852_, v___x_1854_);
lean_dec_ref(v___x_1854_);
v___x_1856_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f_spec__0_spec__0___closed__1));
v___x_1857_ = lean_string_append(v___x_1855_, v___x_1856_);
v___x_1858_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1858_, 0, v___x_1857_);
return v___x_1858_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__3(lean_object* v_store_1859_, size_t v_sz_1860_, size_t v_i_1861_, lean_object* v_bs_1862_){
_start:
{
uint8_t v___x_1863_; 
v___x_1863_ = lean_usize_dec_lt(v_i_1861_, v_sz_1860_);
if (v___x_1863_ == 0)
{
lean_dec_ref(v_store_1859_);
return v_bs_1862_;
}
else
{
lean_object* v_v_1864_; lean_object* v___x_1865_; lean_object* v_bs_x27_1866_; lean_object* v___x_1867_; lean_object* v___x_1868_; size_t v___x_1869_; size_t v___x_1870_; lean_object* v___x_1871_; 
v_v_1864_ = lean_array_uget(v_bs_1862_, v_i_1861_);
v___x_1865_ = lean_unsigned_to_nat(0u);
v_bs_x27_1866_ = lean_array_uset(v_bs_1862_, v_i_1861_, v___x_1865_);
lean_inc(v_v_1864_);
lean_inc_ref(v_store_1859_);
v___x_1867_ = l_Lake_Usage_Store_casPath(v_store_1859_, v_v_1864_);
v___x_1868_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1868_, 0, v_v_1864_);
lean_ctor_set(v___x_1868_, 1, v___x_1867_);
v___x_1869_ = ((size_t)1ULL);
v___x_1870_ = lean_usize_add(v_i_1861_, v___x_1869_);
v___x_1871_ = lean_array_uset(v_bs_x27_1866_, v_i_1861_, v___x_1868_);
v_i_1861_ = v___x_1870_;
v_bs_1862_ = v___x_1871_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__3___boxed(lean_object* v_store_1873_, lean_object* v_sz_1874_, lean_object* v_i_1875_, lean_object* v_bs_1876_){
_start:
{
size_t v_sz_boxed_1877_; size_t v_i_boxed_1878_; lean_object* v_res_1879_; 
v_sz_boxed_1877_ = lean_unbox_usize(v_sz_1874_);
lean_dec(v_sz_1874_);
v_i_boxed_1878_ = lean_unbox_usize(v_i_1875_);
lean_dec(v_i_1875_);
v_res_1879_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__3(v_store_1873_, v_sz_boxed_1877_, v_i_boxed_1878_, v_bs_1876_);
return v_res_1879_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__4(size_t v_sz_1880_, size_t v_i_1881_, lean_object* v_bs_1882_){
_start:
{
uint8_t v___x_1883_; 
v___x_1883_ = lean_usize_dec_lt(v_i_1881_, v_sz_1880_);
if (v___x_1883_ == 0)
{
return v_bs_1882_;
}
else
{
lean_object* v_v_1884_; lean_object* v_fst_1885_; lean_object* v_snd_1886_; lean_object* v___x_1888_; uint8_t v_isShared_1889_; uint8_t v_isSharedCheck_1914_; 
v_v_1884_ = lean_array_uget(v_bs_1882_, v_i_1881_);
v_fst_1885_ = lean_ctor_get(v_v_1884_, 0);
v_snd_1886_ = lean_ctor_get(v_v_1884_, 1);
v_isSharedCheck_1914_ = !lean_is_exclusive(v_v_1884_);
if (v_isSharedCheck_1914_ == 0)
{
v___x_1888_ = v_v_1884_;
v_isShared_1889_ = v_isSharedCheck_1914_;
goto v_resetjp_1887_;
}
else
{
lean_inc(v_snd_1886_);
lean_inc(v_fst_1885_);
lean_dec(v_v_1884_);
v___x_1888_ = lean_box(0);
v_isShared_1889_ = v_isSharedCheck_1914_;
goto v_resetjp_1887_;
}
v_resetjp_1887_:
{
lean_object* v___x_1890_; lean_object* v_bs_x27_1891_; lean_object* v___y_1893_; 
v___x_1890_ = lean_unsigned_to_nat(0u);
v_bs_x27_1891_ = lean_array_uset(v_bs_1882_, v_i_1881_, v___x_1890_);
if (lean_obj_tag(v_snd_1886_) == 0)
{
lean_object* v___x_1898_; lean_object* v___x_1900_; 
v___x_1898_ = lean_box(0);
if (v_isShared_1889_ == 0)
{
lean_ctor_set(v___x_1888_, 1, v___x_1898_);
v___x_1900_ = v___x_1888_;
goto v_reusejp_1899_;
}
else
{
lean_object* v_reuseFailAlloc_1901_; 
v_reuseFailAlloc_1901_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1901_, 0, v_fst_1885_);
lean_ctor_set(v_reuseFailAlloc_1901_, 1, v___x_1898_);
v___x_1900_ = v_reuseFailAlloc_1901_;
goto v_reusejp_1899_;
}
v_reusejp_1899_:
{
v___y_1893_ = v___x_1900_;
goto v___jp_1892_;
}
}
else
{
lean_object* v_val_1902_; lean_object* v___x_1904_; uint8_t v_isShared_1905_; uint8_t v_isSharedCheck_1913_; 
v_val_1902_ = lean_ctor_get(v_snd_1886_, 0);
v_isSharedCheck_1913_ = !lean_is_exclusive(v_snd_1886_);
if (v_isSharedCheck_1913_ == 0)
{
v___x_1904_ = v_snd_1886_;
v_isShared_1905_ = v_isSharedCheck_1913_;
goto v_resetjp_1903_;
}
else
{
lean_inc(v_val_1902_);
lean_dec(v_snd_1886_);
v___x_1904_ = lean_box(0);
v_isShared_1905_ = v_isSharedCheck_1913_;
goto v_resetjp_1903_;
}
v_resetjp_1903_:
{
lean_object* v_sha256_1906_; lean_object* v___x_1908_; 
v_sha256_1906_ = lean_ctor_get(v_val_1902_, 0);
lean_inc_ref(v_sha256_1906_);
lean_dec(v_val_1902_);
if (v_isShared_1905_ == 0)
{
lean_ctor_set(v___x_1904_, 0, v_sha256_1906_);
v___x_1908_ = v___x_1904_;
goto v_reusejp_1907_;
}
else
{
lean_object* v_reuseFailAlloc_1912_; 
v_reuseFailAlloc_1912_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1912_, 0, v_sha256_1906_);
v___x_1908_ = v_reuseFailAlloc_1912_;
goto v_reusejp_1907_;
}
v_reusejp_1907_:
{
lean_object* v___x_1910_; 
if (v_isShared_1889_ == 0)
{
lean_ctor_set(v___x_1888_, 1, v___x_1908_);
v___x_1910_ = v___x_1888_;
goto v_reusejp_1909_;
}
else
{
lean_object* v_reuseFailAlloc_1911_; 
v_reuseFailAlloc_1911_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1911_, 0, v_fst_1885_);
lean_ctor_set(v_reuseFailAlloc_1911_, 1, v___x_1908_);
v___x_1910_ = v_reuseFailAlloc_1911_;
goto v_reusejp_1909_;
}
v_reusejp_1909_:
{
v___y_1893_ = v___x_1910_;
goto v___jp_1892_;
}
}
}
}
v___jp_1892_:
{
size_t v___x_1894_; size_t v___x_1895_; lean_object* v___x_1896_; 
v___x_1894_ = ((size_t)1ULL);
v___x_1895_ = lean_usize_add(v_i_1881_, v___x_1894_);
v___x_1896_ = lean_array_uset(v_bs_x27_1891_, v_i_1881_, v___y_1893_);
v_i_1881_ = v___x_1895_;
v_bs_1882_ = v___x_1896_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__4___boxed(lean_object* v_sz_1915_, lean_object* v_i_1916_, lean_object* v_bs_1917_){
_start:
{
size_t v_sz_boxed_1918_; size_t v_i_boxed_1919_; lean_object* v_res_1920_; 
v_sz_boxed_1918_ = lean_unbox_usize(v_sz_1915_);
lean_dec(v_sz_1915_);
v_i_boxed_1919_ = lean_unbox_usize(v_i_1916_);
lean_dec(v_i_1916_);
v_res_1920_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__4(v_sz_boxed_1918_, v_i_boxed_1919_, v_bs_1917_);
return v_res_1920_;
}
}
static size_t _init_l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__10(void){
_start:
{
lean_object* v___x_1933_; size_t v_sz_1934_; 
v___x_1933_ = l_Lake_Usage_outputParts;
v_sz_1934_ = lean_array_size(v___x_1933_);
return v_sz_1934_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir(lean_object* v_store_1973_, lean_object* v_spec_1974_, lean_object* v_dir_1975_, lean_object* v_scratch_1976_, lean_object* v_writer_1977_, lean_object* v_commit_x3f_1978_){
_start:
{
lean_object* v___y_1984_; lean_object* v_a_1985_; lean_object* v_identity_1994_; lean_object* v___y_1996_; lean_object* v___y_1997_; lean_object* v___y_1998_; lean_object* v___y_1999_; lean_object* v___y_2000_; uint8_t v___y_2001_; lean_object* v___y_2002_; lean_object* v___y_2003_; lean_object* v___y_2004_; lean_object* v___y_2005_; lean_object* v___y_2006_; lean_object* v___x_2012_; lean_object* v___x_2013_; lean_object* v_a_2014_; lean_object* v___x_2016_; uint8_t v_isShared_2017_; uint8_t v_isSharedCheck_2751_; 
lean_inc_ref(v_spec_1974_);
v_identity_1994_ = l_Lake_Usage_compileIdentity(v_spec_1974_);
v___x_2012_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__5));
lean_inc_ref(v_dir_1975_);
v___x_2013_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_present_x3f(v_dir_1975_, v___x_2012_);
v_a_2014_ = lean_ctor_get(v___x_2013_, 0);
v_isSharedCheck_2751_ = !lean_is_exclusive(v___x_2013_);
if (v_isSharedCheck_2751_ == 0)
{
v___x_2016_ = v___x_2013_;
v_isShared_2017_ = v_isSharedCheck_2751_;
goto v_resetjp_2015_;
}
else
{
lean_inc(v_a_2014_);
lean_dec(v___x_2013_);
v___x_2016_ = lean_box(0);
v_isShared_2017_ = v_isSharedCheck_2751_;
goto v_resetjp_2015_;
}
v___jp_1980_:
{
lean_object* v___x_1981_; lean_object* v___x_1982_; 
v___x_1981_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__1));
v___x_1982_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1982_, 0, v___x_1981_);
return v___x_1982_;
}
v___jp_1983_:
{
lean_object* v___x_1986_; lean_object* v___x_1987_; lean_object* v___x_1988_; lean_object* v___x_1989_; lean_object* v___x_1990_; 
v___x_1986_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__2));
v___x_1987_ = lean_string_append(v___y_1984_, v___x_1986_);
v___x_1988_ = lean_string_append(v___x_1987_, v_a_1985_);
lean_dec_ref(v_a_1985_);
v___x_1989_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1989_, 0, v___x_1988_);
v___x_1990_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1990_, 0, v___x_1989_);
return v___x_1990_;
}
v___jp_1991_:
{
lean_object* v___x_1992_; lean_object* v___x_1993_; 
v___x_1992_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__4));
v___x_1993_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1993_, 0, v___x_1992_);
return v___x_1993_;
}
v___jp_1995_:
{
lean_object* v___x_2007_; lean_object* v___x_2008_; lean_object* v___x_2009_; lean_object* v___x_2010_; lean_object* v___x_2011_; 
v___x_2007_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2007_, 0, v___y_1997_);
v___x_2008_ = lean_alloc_ctor(0, 9, 1);
lean_ctor_set(v___x_2008_, 0, v_identity_1994_);
lean_ctor_set(v___x_2008_, 1, v___y_1998_);
lean_ctor_set(v___x_2008_, 2, v___y_1999_);
lean_ctor_set(v___x_2008_, 3, v___y_2006_);
lean_ctor_set(v___x_2008_, 4, v___x_2007_);
lean_ctor_set(v___x_2008_, 5, v___y_2000_);
lean_ctor_set(v___x_2008_, 6, v___y_1996_);
lean_ctor_set(v___x_2008_, 7, v___y_2005_);
lean_ctor_set(v___x_2008_, 8, v___y_2004_);
lean_ctor_set_uint8(v___x_2008_, sizeof(void*)*9, v___y_2001_);
v___x_2009_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2009_, 0, v___y_2002_);
lean_ctor_set(v___x_2009_, 1, v___y_2003_);
lean_ctor_set(v___x_2009_, 2, v___x_2008_);
v___x_2010_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2010_, 0, v___x_2009_);
v___x_2011_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2011_, 0, v___x_2010_);
return v___x_2011_;
}
v_resetjp_2015_:
{
if (lean_obj_tag(v_a_2014_) == 1)
{
lean_object* v_val_2018_; lean_object* v___x_2020_; uint8_t v_isShared_2021_; uint8_t v_isSharedCheck_2744_; 
lean_del_object(v___x_2016_);
v_val_2018_ = lean_ctor_get(v_a_2014_, 0);
v_isSharedCheck_2744_ = !lean_is_exclusive(v_a_2014_);
if (v_isSharedCheck_2744_ == 0)
{
v___x_2020_ = v_a_2014_;
v_isShared_2021_ = v_isSharedCheck_2744_;
goto v_resetjp_2019_;
}
else
{
lean_inc(v_val_2018_);
lean_dec(v_a_2014_);
v___x_2020_ = lean_box(0);
v_isShared_2021_ = v_isSharedCheck_2744_;
goto v_resetjp_2019_;
}
v_resetjp_2019_:
{
lean_object* v___x_2022_; lean_object* v___x_2023_; lean_object* v_a_2024_; lean_object* v___x_2026_; uint8_t v_isShared_2027_; uint8_t v_isSharedCheck_2743_; 
v___x_2022_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__6));
lean_inc_ref(v_dir_1975_);
v___x_2023_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_present_x3f(v_dir_1975_, v___x_2022_);
v_a_2024_ = lean_ctor_get(v___x_2023_, 0);
v_isSharedCheck_2743_ = !lean_is_exclusive(v___x_2023_);
if (v_isSharedCheck_2743_ == 0)
{
v___x_2026_ = v___x_2023_;
v_isShared_2027_ = v_isSharedCheck_2743_;
goto v_resetjp_2025_;
}
else
{
lean_inc(v_a_2024_);
lean_dec(v___x_2023_);
v___x_2026_ = lean_box(0);
v_isShared_2027_ = v_isSharedCheck_2743_;
goto v_resetjp_2025_;
}
v_resetjp_2025_:
{
if (lean_obj_tag(v_a_2024_) == 1)
{
lean_object* v_val_2028_; lean_object* v___x_2030_; uint8_t v_isShared_2031_; uint8_t v_isSharedCheck_2736_; 
v_val_2028_ = lean_ctor_get(v_a_2024_, 0);
v_isSharedCheck_2736_ = !lean_is_exclusive(v_a_2024_);
if (v_isSharedCheck_2736_ == 0)
{
v___x_2030_ = v_a_2024_;
v_isShared_2031_ = v_isSharedCheck_2736_;
goto v_resetjp_2029_;
}
else
{
lean_inc(v_val_2028_);
lean_dec(v_a_2024_);
v___x_2030_ = lean_box(0);
v_isShared_2031_ = v_isSharedCheck_2736_;
goto v_resetjp_2029_;
}
v_resetjp_2029_:
{
lean_object* v_module_2032_; uint8_t v_isModule_2033_; lean_object* v_compilerDigest_2034_; lean_object* v_toolchainGithash_2035_; lean_object* v_toolchainRoot_2036_; lean_object* v_runtimeDigest_2037_; lean_object* v___y_2039_; lean_object* v___y_2040_; lean_object* v___y_2041_; lean_object* v___y_2042_; lean_object* v___y_2043_; lean_object* v___y_2044_; lean_object* v___y_2045_; lean_object* v___y_2046_; size_t v___y_2047_; lean_object* v___y_2048_; lean_object* v___y_2049_; lean_object* v___y_2050_; uint8_t v___y_2051_; lean_object* v___y_2052_; lean_object* v___y_2053_; lean_object* v___y_2054_; lean_object* v___y_2055_; lean_object* v___y_2081_; lean_object* v___y_2082_; lean_object* v___y_2083_; lean_object* v___y_2084_; lean_object* v___y_2085_; lean_object* v___y_2086_; lean_object* v___y_2087_; lean_object* v___y_2088_; size_t v___y_2089_; lean_object* v___y_2090_; lean_object* v___y_2091_; uint8_t v___y_2092_; lean_object* v___y_2093_; lean_object* v___y_2094_; lean_object* v___y_2095_; lean_object* v___y_2096_; lean_object* v___y_2102_; lean_object* v___y_2103_; lean_object* v___y_2104_; lean_object* v___y_2105_; lean_object* v___y_2106_; lean_object* v___y_2107_; lean_object* v___y_2108_; size_t v___y_2109_; lean_object* v___y_2110_; lean_object* v___y_2111_; uint8_t v___y_2112_; lean_object* v___y_2113_; lean_object* v___y_2114_; lean_object* v___y_2115_; lean_object* v___y_2116_; lean_object* v___y_2122_; lean_object* v___y_2123_; lean_object* v___y_2124_; lean_object* v___y_2125_; lean_object* v___y_2126_; lean_object* v___y_2127_; size_t v___y_2128_; lean_object* v___y_2129_; uint8_t v___y_2130_; lean_object* v___y_2131_; lean_object* v___y_2132_; lean_object* v___y_2133_; lean_object* v___y_2134_; lean_object* v___y_2143_; lean_object* v___y_2144_; lean_object* v___y_2145_; lean_object* v___y_2146_; lean_object* v___y_2147_; size_t v___y_2148_; lean_object* v___y_2149_; uint8_t v___y_2150_; lean_object* v___y_2151_; lean_object* v___y_2152_; lean_object* v___y_2153_; lean_object* v___y_2154_; lean_object* v_blobs_2155_; lean_object* v___y_2167_; lean_object* v___y_2168_; lean_object* v___y_2169_; lean_object* v___y_2170_; lean_object* v___y_2171_; size_t v___y_2172_; lean_object* v___y_2173_; lean_object* v___y_2174_; uint8_t v___y_2175_; lean_object* v___y_2176_; lean_object* v___y_2177_; lean_object* v_blobs_2178_; lean_object* v___y_2202_; lean_object* v___y_2203_; lean_object* v___y_2204_; lean_object* v___y_2205_; lean_object* v___y_2206_; size_t v___y_2207_; lean_object* v___y_2208_; lean_object* v___y_2209_; uint8_t v___y_2210_; lean_object* v___y_2211_; lean_object* v___y_2212_; lean_object* v_blobs_2213_; lean_object* v___x_2288_; lean_object* v___y_2290_; lean_object* v___y_2291_; lean_object* v___y_2292_; lean_object* v___y_2293_; lean_object* v___y_2294_; size_t v___y_2295_; lean_object* v___y_2296_; uint8_t v___y_2297_; lean_object* v___x_2360_; uint8_t v___x_2361_; lean_object* v___y_2363_; lean_object* v___y_2364_; lean_object* v___y_2365_; lean_object* v___y_2366_; size_t v___y_2367_; lean_object* v___y_2368_; uint8_t v___y_2369_; lean_object* v___y_2370_; lean_object* v___y_2371_; lean_object* v___y_2504_; lean_object* v___y_2505_; lean_object* v___y_2506_; size_t v___y_2507_; uint8_t v___y_2508_; lean_object* v_trace_x3f_2509_; lean_object* v___y_2562_; lean_object* v___y_2563_; lean_object* v___y_2564_; size_t v___y_2565_; lean_object* v___y_2566_; lean_object* v___y_2651_; lean_object* v___y_2652_; size_t v___y_2653_; lean_object* v___y_2654_; lean_object* v___y_2665_; 
v_module_2032_ = lean_ctor_get(v_spec_1974_, 0);
lean_inc(v_module_2032_);
v_isModule_2033_ = lean_ctor_get_uint8(v_spec_1974_, sizeof(void*)*22);
v_compilerDigest_2034_ = lean_ctor_get(v_spec_1974_, 12);
lean_inc_ref(v_compilerDigest_2034_);
v_toolchainGithash_2035_ = lean_ctor_get(v_spec_1974_, 14);
lean_inc_ref(v_toolchainGithash_2035_);
v_toolchainRoot_2036_ = lean_ctor_get(v_spec_1974_, 17);
v_runtimeDigest_2037_ = lean_ctor_get(v_spec_1974_, 18);
lean_inc(v_runtimeDigest_2037_);
v___x_2288_ = lean_unsigned_to_nat(2u);
v___x_2360_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__11));
v___x_2361_ = 1;
if (v_isModule_2033_ == 0)
{
lean_object* v___x_2734_; 
v___x_2734_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__5));
v___y_2665_ = v___x_2734_;
goto v___jp_2664_;
}
else
{
lean_object* v___x_2735_; 
v___x_2735_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__34));
v___y_2665_ = v___x_2735_;
goto v___jp_2664_;
}
v___jp_2038_:
{
lean_object* v___x_2056_; size_t v_sz_2057_; lean_object* v___x_2058_; lean_object* v___x_2059_; lean_object* v___x_2060_; lean_object* v___x_2061_; lean_object* v___x_2062_; lean_object* v___x_2063_; lean_object* v___x_2065_; 
v___x_2056_ = lean_box(0);
v_sz_2057_ = lean_array_size(v___y_2042_);
lean_inc(v___y_2042_);
v___x_2058_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__4(v_sz_2057_, v___y_2047_, v___y_2042_);
lean_inc_ref(v_identity_1994_);
v___x_2059_ = lean_alloc_ctor(0, 17, 0);
lean_ctor_set(v___x_2059_, 0, v_module_2032_);
lean_ctor_set(v___x_2059_, 1, v_identity_1994_);
lean_ctor_set(v___x_2059_, 2, v___y_2054_);
lean_ctor_set(v___x_2059_, 3, v___y_2040_);
lean_ctor_set(v___x_2059_, 4, v___y_2046_);
lean_ctor_set(v___x_2059_, 5, v___y_2048_);
lean_ctor_set(v___x_2059_, 6, v___y_2055_);
lean_ctor_set(v___x_2059_, 7, v___x_2056_);
lean_ctor_set(v___x_2059_, 8, v___y_2041_);
lean_ctor_set(v___x_2059_, 9, v___x_2058_);
lean_ctor_set(v___x_2059_, 10, v_toolchainGithash_2035_);
lean_ctor_set(v___x_2059_, 11, v_compilerDigest_2034_);
lean_ctor_set(v___x_2059_, 12, v___y_2049_);
lean_ctor_set(v___x_2059_, 13, v_writer_1977_);
lean_ctor_set(v___x_2059_, 14, v___x_2056_);
lean_ctor_set(v___x_2059_, 15, v_commit_x3f_1978_);
lean_ctor_set(v___x_2059_, 16, v___y_2043_);
lean_inc_ref(v___x_2059_);
v___x_2060_ = l_Lake_Usage_Entry_toJson(v___x_2059_);
v___x_2061_ = l_Lake_Usage_canonicalJson(v___x_2060_);
lean_inc_ref(v___x_2061_);
v___x_2062_ = lean_string_to_utf8(v___x_2061_);
v___x_2063_ = l_Lake_Usage_BlobDigest_ofBytes(v___x_2062_);
lean_dec_ref(v___x_2062_);
if (v_isShared_2031_ == 0)
{
lean_ctor_set(v___x_2030_, 0, v___x_2063_);
v___x_2065_ = v___x_2030_;
goto v_reusejp_2064_;
}
else
{
lean_object* v_reuseFailAlloc_2079_; 
v_reuseFailAlloc_2079_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2079_, 0, v___x_2063_);
v___x_2065_ = v_reuseFailAlloc_2079_;
goto v_reusejp_2064_;
}
v_reusejp_2064_:
{
lean_object* v___x_2067_; 
if (v_isShared_2021_ == 0)
{
lean_ctor_set(v___x_2020_, 0, v___x_2061_);
v___x_2067_ = v___x_2020_;
goto v_reusejp_2066_;
}
else
{
lean_object* v_reuseFailAlloc_2078_; 
v_reuseFailAlloc_2078_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2078_, 0, v___x_2061_);
v___x_2067_ = v_reuseFailAlloc_2078_;
goto v_reusejp_2066_;
}
v_reusejp_2066_:
{
if (lean_obj_tag(v___y_2045_) == 0)
{
v___y_1996_ = v___y_2039_;
v___y_1997_ = v___y_2044_;
v___y_1998_ = v___x_2065_;
v___y_1999_ = v___x_2067_;
v___y_2000_ = v___y_2050_;
v___y_2001_ = v___y_2051_;
v___y_2002_ = v___x_2059_;
v___y_2003_ = v___y_2052_;
v___y_2004_ = v___y_2042_;
v___y_2005_ = v___y_2053_;
v___y_2006_ = v___x_2056_;
goto v___jp_1995_;
}
else
{
lean_object* v_val_2068_; lean_object* v___x_2070_; uint8_t v_isShared_2071_; uint8_t v_isSharedCheck_2077_; 
v_val_2068_ = lean_ctor_get(v___y_2045_, 0);
v_isSharedCheck_2077_ = !lean_is_exclusive(v___y_2045_);
if (v_isSharedCheck_2077_ == 0)
{
v___x_2070_ = v___y_2045_;
v_isShared_2071_ = v_isSharedCheck_2077_;
goto v_resetjp_2069_;
}
else
{
lean_inc(v_val_2068_);
lean_dec(v___y_2045_);
v___x_2070_ = lean_box(0);
v_isShared_2071_ = v_isSharedCheck_2077_;
goto v_resetjp_2069_;
}
v_resetjp_2069_:
{
lean_object* v_snd_2072_; lean_object* v_fst_2073_; lean_object* v___x_2075_; 
v_snd_2072_ = lean_ctor_get(v_val_2068_, 1);
lean_inc(v_snd_2072_);
lean_dec(v_val_2068_);
v_fst_2073_ = lean_ctor_get(v_snd_2072_, 0);
lean_inc(v_fst_2073_);
lean_dec(v_snd_2072_);
if (v_isShared_2071_ == 0)
{
lean_ctor_set(v___x_2070_, 0, v_fst_2073_);
v___x_2075_ = v___x_2070_;
goto v_reusejp_2074_;
}
else
{
lean_object* v_reuseFailAlloc_2076_; 
v_reuseFailAlloc_2076_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2076_, 0, v_fst_2073_);
v___x_2075_ = v_reuseFailAlloc_2076_;
goto v_reusejp_2074_;
}
v_reusejp_2074_:
{
v___y_1996_ = v___y_2039_;
v___y_1997_ = v___y_2044_;
v___y_1998_ = v___x_2065_;
v___y_1999_ = v___x_2067_;
v___y_2000_ = v___y_2050_;
v___y_2001_ = v___y_2051_;
v___y_2002_ = v___x_2059_;
v___y_2003_ = v___y_2052_;
v___y_2004_ = v___y_2042_;
v___y_2005_ = v___y_2053_;
v___y_2006_ = v___x_2075_;
goto v___jp_1995_;
}
}
}
}
}
}
v___jp_2080_:
{
if (lean_obj_tag(v___y_2091_) == 0)
{
lean_object* v___x_2097_; 
v___x_2097_ = lean_box(0);
v___y_2039_ = v___y_2081_;
v___y_2040_ = v___y_2082_;
v___y_2041_ = v___y_2083_;
v___y_2042_ = v___y_2084_;
v___y_2043_ = v___y_2085_;
v___y_2044_ = v___y_2086_;
v___y_2045_ = v___y_2087_;
v___y_2046_ = v___y_2088_;
v___y_2047_ = v___y_2089_;
v___y_2048_ = v___y_2096_;
v___y_2049_ = v___y_2090_;
v___y_2050_ = v___y_2091_;
v___y_2051_ = v___y_2092_;
v___y_2052_ = v___y_2093_;
v___y_2053_ = v___y_2095_;
v___y_2054_ = v___y_2094_;
v___y_2055_ = v___x_2097_;
goto v___jp_2038_;
}
else
{
lean_object* v_val_2098_; lean_object* v_sha256_2099_; lean_object* v___x_2100_; 
v_val_2098_ = lean_ctor_get(v___y_2091_, 0);
v_sha256_2099_ = lean_ctor_get(v_val_2098_, 0);
lean_inc_ref(v_sha256_2099_);
v___x_2100_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2100_, 0, v_sha256_2099_);
v___y_2039_ = v___y_2081_;
v___y_2040_ = v___y_2082_;
v___y_2041_ = v___y_2083_;
v___y_2042_ = v___y_2084_;
v___y_2043_ = v___y_2085_;
v___y_2044_ = v___y_2086_;
v___y_2045_ = v___y_2087_;
v___y_2046_ = v___y_2088_;
v___y_2047_ = v___y_2089_;
v___y_2048_ = v___y_2096_;
v___y_2049_ = v___y_2090_;
v___y_2050_ = v___y_2091_;
v___y_2051_ = v___y_2092_;
v___y_2052_ = v___y_2093_;
v___y_2053_ = v___y_2095_;
v___y_2054_ = v___y_2094_;
v___y_2055_ = v___x_2100_;
goto v___jp_2038_;
}
}
v___jp_2101_:
{
if (lean_obj_tag(v___y_2102_) == 0)
{
lean_object* v___x_2117_; 
v___x_2117_ = lean_box(0);
v___y_2081_ = v___y_2102_;
v___y_2082_ = v___y_2116_;
v___y_2083_ = v___y_2103_;
v___y_2084_ = v___y_2104_;
v___y_2085_ = v___y_2105_;
v___y_2086_ = v___y_2106_;
v___y_2087_ = v___y_2107_;
v___y_2088_ = v___y_2108_;
v___y_2089_ = v___y_2109_;
v___y_2090_ = v___y_2110_;
v___y_2091_ = v___y_2111_;
v___y_2092_ = v___y_2112_;
v___y_2093_ = v___y_2113_;
v___y_2094_ = v___y_2115_;
v___y_2095_ = v___y_2114_;
v___y_2096_ = v___x_2117_;
goto v___jp_2080_;
}
else
{
lean_object* v_val_2118_; lean_object* v_sha256_2119_; lean_object* v___x_2120_; 
v_val_2118_ = lean_ctor_get(v___y_2102_, 0);
v_sha256_2119_ = lean_ctor_get(v_val_2118_, 0);
lean_inc_ref(v_sha256_2119_);
v___x_2120_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2120_, 0, v_sha256_2119_);
v___y_2081_ = v___y_2102_;
v___y_2082_ = v___y_2116_;
v___y_2083_ = v___y_2103_;
v___y_2084_ = v___y_2104_;
v___y_2085_ = v___y_2105_;
v___y_2086_ = v___y_2106_;
v___y_2087_ = v___y_2107_;
v___y_2088_ = v___y_2108_;
v___y_2089_ = v___y_2109_;
v___y_2090_ = v___y_2110_;
v___y_2091_ = v___y_2111_;
v___y_2092_ = v___y_2112_;
v___y_2093_ = v___y_2113_;
v___y_2094_ = v___y_2115_;
v___y_2095_ = v___y_2114_;
v___y_2096_ = v___x_2120_;
goto v___jp_2080_;
}
}
v___jp_2121_:
{
lean_object* v___x_2135_; 
v___x_2135_ = l_Lake_utcNowText();
if (lean_obj_tag(v___y_2126_) == 0)
{
lean_object* v___x_2136_; 
v___x_2136_ = lean_box(0);
v___y_2102_ = v___y_2122_;
v___y_2103_ = v___y_2123_;
v___y_2104_ = v___y_2124_;
v___y_2105_ = v___x_2135_;
v___y_2106_ = v___y_2125_;
v___y_2107_ = v___y_2126_;
v___y_2108_ = v___y_2127_;
v___y_2109_ = v___y_2128_;
v___y_2110_ = v___y_2129_;
v___y_2111_ = v___y_2134_;
v___y_2112_ = v___y_2130_;
v___y_2113_ = v___y_2131_;
v___y_2114_ = v___y_2132_;
v___y_2115_ = v___y_2133_;
v___y_2116_ = v___x_2136_;
goto v___jp_2101_;
}
else
{
lean_object* v_val_2137_; lean_object* v_snd_2138_; lean_object* v_fst_2139_; lean_object* v_sha256_2140_; lean_object* v___x_2141_; 
v_val_2137_ = lean_ctor_get(v___y_2126_, 0);
v_snd_2138_ = lean_ctor_get(v_val_2137_, 1);
v_fst_2139_ = lean_ctor_get(v_snd_2138_, 0);
v_sha256_2140_ = lean_ctor_get(v_fst_2139_, 0);
lean_inc_ref(v_sha256_2140_);
v___x_2141_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2141_, 0, v_sha256_2140_);
v___y_2102_ = v___y_2122_;
v___y_2103_ = v___y_2123_;
v___y_2104_ = v___y_2124_;
v___y_2105_ = v___x_2135_;
v___y_2106_ = v___y_2125_;
v___y_2107_ = v___y_2126_;
v___y_2108_ = v___y_2127_;
v___y_2109_ = v___y_2128_;
v___y_2110_ = v___y_2129_;
v___y_2111_ = v___y_2134_;
v___y_2112_ = v___y_2130_;
v___y_2113_ = v___y_2131_;
v___y_2114_ = v___y_2132_;
v___y_2115_ = v___y_2133_;
v___y_2116_ = v___x_2141_;
goto v___jp_2101_;
}
}
v___jp_2142_:
{
if (lean_obj_tag(v___y_2147_) == 0)
{
lean_object* v___x_2156_; 
v___x_2156_ = lean_box(0);
v___y_2122_ = v___y_2143_;
v___y_2123_ = v___y_2151_;
v___y_2124_ = v___y_2154_;
v___y_2125_ = v___y_2144_;
v___y_2126_ = v___y_2146_;
v___y_2127_ = v___y_2145_;
v___y_2128_ = v___y_2148_;
v___y_2129_ = v___y_2149_;
v___y_2130_ = v___y_2150_;
v___y_2131_ = v_blobs_2155_;
v___y_2132_ = v___y_2153_;
v___y_2133_ = v___y_2152_;
v___y_2134_ = v___x_2156_;
goto v___jp_2121_;
}
else
{
lean_object* v_val_2157_; lean_object* v___x_2159_; uint8_t v_isShared_2160_; uint8_t v_isSharedCheck_2165_; 
v_val_2157_ = lean_ctor_get(v___y_2147_, 0);
v_isSharedCheck_2165_ = !lean_is_exclusive(v___y_2147_);
if (v_isSharedCheck_2165_ == 0)
{
v___x_2159_ = v___y_2147_;
v_isShared_2160_ = v_isSharedCheck_2165_;
goto v_resetjp_2158_;
}
else
{
lean_inc(v_val_2157_);
lean_dec(v___y_2147_);
v___x_2159_ = lean_box(0);
v_isShared_2160_ = v_isSharedCheck_2165_;
goto v_resetjp_2158_;
}
v_resetjp_2158_:
{
lean_object* v_snd_2161_; lean_object* v___x_2163_; 
v_snd_2161_ = lean_ctor_get(v_val_2157_, 1);
lean_inc(v_snd_2161_);
lean_dec(v_val_2157_);
if (v_isShared_2160_ == 0)
{
lean_ctor_set(v___x_2159_, 0, v_snd_2161_);
v___x_2163_ = v___x_2159_;
goto v_reusejp_2162_;
}
else
{
lean_object* v_reuseFailAlloc_2164_; 
v_reuseFailAlloc_2164_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2164_, 0, v_snd_2161_);
v___x_2163_ = v_reuseFailAlloc_2164_;
goto v_reusejp_2162_;
}
v_reusejp_2162_:
{
v___y_2122_ = v___y_2143_;
v___y_2123_ = v___y_2151_;
v___y_2124_ = v___y_2154_;
v___y_2125_ = v___y_2144_;
v___y_2126_ = v___y_2146_;
v___y_2127_ = v___y_2145_;
v___y_2128_ = v___y_2148_;
v___y_2129_ = v___y_2149_;
v___y_2130_ = v___y_2150_;
v___y_2131_ = v_blobs_2155_;
v___y_2132_ = v___y_2153_;
v___y_2133_ = v___y_2152_;
v___y_2134_ = v___x_2163_;
goto v___jp_2121_;
}
}
}
}
v___jp_2166_:
{
lean_object* v___x_2179_; uint8_t v___x_2180_; 
v___x_2179_ = lean_array_get_size(v___y_2167_);
v___x_2180_ = lean_nat_dec_eq(v___x_2179_, v___y_2173_);
if (v___x_2180_ == 0)
{
lean_object* v___x_2181_; lean_object* v___x_2182_; lean_object* v___x_2183_; lean_object* v___x_2184_; lean_object* v___x_2185_; lean_object* v_sha256_2186_; lean_object* v___x_2187_; lean_object* v___x_2188_; 
v___x_2181_ = l_Lake_ReadCheck_toJsonSet(v___y_2167_);
v___x_2182_ = l_Lake_Usage_canonicalJson(v___x_2181_);
lean_inc_ref_n(v___x_2182_, 2);
v___x_2183_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2183_, 0, v___x_2182_);
v___x_2184_ = lean_string_to_utf8(v___x_2182_);
v___x_2185_ = l_Lake_Usage_BlobDigest_ofBytes(v___x_2184_);
lean_dec_ref(v___x_2184_);
v_sha256_2186_ = lean_ctor_get(v___x_2185_, 0);
lean_inc_ref_n(v_sha256_2186_, 2);
v___x_2187_ = l_Lake_joinRelative(v_scratch_1976_, v_sha256_2186_);
v___x_2188_ = l_IO_FS_writeFile(v___x_2187_, v___x_2182_);
lean_dec_ref(v___x_2182_);
if (lean_obj_tag(v___x_2188_) == 0)
{
lean_object* v___x_2189_; lean_object* v___x_2190_; lean_object* v___x_2191_; 
lean_dec_ref_known(v___x_2188_, 1);
v___x_2189_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2189_, 0, v___x_2185_);
v___x_2190_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2190_, 0, v_sha256_2186_);
lean_ctor_set(v___x_2190_, 1, v___x_2187_);
v___x_2191_ = lean_array_push(v_blobs_2178_, v___x_2190_);
v___y_2143_ = v___x_2189_;
v___y_2144_ = v___y_2168_;
v___y_2145_ = v___y_2170_;
v___y_2146_ = v___y_2169_;
v___y_2147_ = v___y_2171_;
v___y_2148_ = v___y_2172_;
v___y_2149_ = v___y_2173_;
v___y_2150_ = v___y_2175_;
v___y_2151_ = v___y_2174_;
v___y_2152_ = v___y_2177_;
v___y_2153_ = v___x_2183_;
v___y_2154_ = v___y_2176_;
v_blobs_2155_ = v___x_2191_;
goto v___jp_2142_;
}
else
{
lean_object* v_a_2192_; lean_object* v___x_2194_; uint8_t v_isShared_2195_; uint8_t v_isSharedCheck_2199_; 
lean_dec_ref(v___x_2187_);
lean_dec_ref(v_sha256_2186_);
lean_dec_ref(v___x_2185_);
lean_dec_ref_known(v___x_2183_, 1);
lean_dec_ref(v_blobs_2178_);
lean_dec_ref(v___y_2177_);
lean_dec(v___y_2176_);
lean_dec_ref(v___y_2174_);
lean_dec(v___y_2173_);
lean_dec(v___y_2171_);
lean_dec_ref(v___y_2170_);
lean_dec(v___y_2169_);
lean_dec_ref(v___y_2168_);
lean_dec_ref(v_toolchainGithash_2035_);
lean_dec_ref(v_compilerDigest_2034_);
lean_dec(v_module_2032_);
lean_del_object(v___x_2030_);
lean_del_object(v___x_2020_);
lean_dec_ref(v_identity_1994_);
lean_dec(v_commit_x3f_1978_);
lean_dec_ref(v_writer_1977_);
v_a_2192_ = lean_ctor_get(v___x_2188_, 0);
v_isSharedCheck_2199_ = !lean_is_exclusive(v___x_2188_);
if (v_isSharedCheck_2199_ == 0)
{
v___x_2194_ = v___x_2188_;
v_isShared_2195_ = v_isSharedCheck_2199_;
goto v_resetjp_2193_;
}
else
{
lean_inc(v_a_2192_);
lean_dec(v___x_2188_);
v___x_2194_ = lean_box(0);
v_isShared_2195_ = v_isSharedCheck_2199_;
goto v_resetjp_2193_;
}
v_resetjp_2193_:
{
lean_object* v___x_2197_; 
if (v_isShared_2195_ == 0)
{
v___x_2197_ = v___x_2194_;
goto v_reusejp_2196_;
}
else
{
lean_object* v_reuseFailAlloc_2198_; 
v_reuseFailAlloc_2198_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2198_, 0, v_a_2192_);
v___x_2197_ = v_reuseFailAlloc_2198_;
goto v_reusejp_2196_;
}
v_reusejp_2196_:
{
return v___x_2197_;
}
}
}
}
else
{
lean_object* v___x_2200_; 
lean_dec_ref(v___y_2167_);
lean_dec_ref(v_scratch_1976_);
v___x_2200_ = lean_box(0);
v___y_2143_ = v___x_2200_;
v___y_2144_ = v___y_2168_;
v___y_2145_ = v___y_2170_;
v___y_2146_ = v___y_2169_;
v___y_2147_ = v___y_2171_;
v___y_2148_ = v___y_2172_;
v___y_2149_ = v___y_2173_;
v___y_2150_ = v___y_2175_;
v___y_2151_ = v___y_2174_;
v___y_2152_ = v___y_2177_;
v___y_2153_ = v___x_2200_;
v___y_2154_ = v___y_2176_;
v_blobs_2155_ = v_blobs_2178_;
goto v___jp_2142_;
}
}
v___jp_2201_:
{
lean_object* v___x_2214_; 
lean_inc_ref(v_store_1973_);
v___x_2214_ = l_Lake_Usage_Store_putRecords(v_store_1973_, v___y_2204_);
lean_dec_ref(v___y_2204_);
if (lean_obj_tag(v___x_2214_) == 0)
{
lean_object* v___x_2215_; 
lean_dec_ref_known(v___x_2214_, 1);
lean_inc_ref(v_store_1973_);
v___x_2215_ = l_Lake_Usage_Store_putList(v_store_1973_, v___y_2208_);
if (lean_obj_tag(v___x_2215_) == 0)
{
lean_object* v_a_2216_; lean_object* v___x_2217_; 
v_a_2216_ = lean_ctor_get(v___x_2215_, 0);
lean_inc_n(v_a_2216_, 2);
lean_dec_ref_known(v___x_2215_, 1);
lean_inc_ref(v_store_1973_);
v___x_2217_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_closureBlobs(v_store_1973_, v_a_2216_);
if (lean_obj_tag(v___x_2217_) == 0)
{
lean_object* v_a_2218_; lean_object* v___x_2220_; uint8_t v_isShared_2221_; uint8_t v_isSharedCheck_2263_; 
v_a_2218_ = lean_ctor_get(v___x_2217_, 0);
v_isSharedCheck_2263_ = !lean_is_exclusive(v___x_2217_);
if (v_isSharedCheck_2263_ == 0)
{
v___x_2220_ = v___x_2217_;
v_isShared_2221_ = v_isSharedCheck_2263_;
goto v_resetjp_2219_;
}
else
{
lean_inc(v_a_2218_);
lean_dec(v___x_2217_);
v___x_2220_ = lean_box(0);
v_isShared_2221_ = v_isSharedCheck_2263_;
goto v_resetjp_2219_;
}
v_resetjp_2219_:
{
if (lean_obj_tag(v_a_2218_) == 0)
{
lean_object* v_a_2222_; lean_object* v___x_2224_; uint8_t v_isShared_2225_; uint8_t v_isSharedCheck_2232_; 
lean_dec(v_a_2216_);
lean_dec_ref(v_blobs_2213_);
lean_dec_ref(v___y_2212_);
lean_dec(v___y_2211_);
lean_dec(v___y_2209_);
lean_dec_ref(v___y_2206_);
lean_dec(v___y_2205_);
lean_dec_ref(v___y_2203_);
lean_dec_ref(v___y_2202_);
lean_dec_ref(v_toolchainGithash_2035_);
lean_dec_ref(v_compilerDigest_2034_);
lean_dec(v_module_2032_);
lean_del_object(v___x_2030_);
lean_del_object(v___x_2020_);
lean_dec_ref(v_identity_1994_);
lean_dec(v_commit_x3f_1978_);
lean_dec_ref(v_writer_1977_);
lean_dec_ref(v_scratch_1976_);
lean_dec_ref(v_dir_1975_);
lean_dec_ref(v_store_1973_);
v_a_2222_ = lean_ctor_get(v_a_2218_, 0);
v_isSharedCheck_2232_ = !lean_is_exclusive(v_a_2218_);
if (v_isSharedCheck_2232_ == 0)
{
v___x_2224_ = v_a_2218_;
v_isShared_2225_ = v_isSharedCheck_2232_;
goto v_resetjp_2223_;
}
else
{
lean_inc(v_a_2222_);
lean_dec(v_a_2218_);
v___x_2224_ = lean_box(0);
v_isShared_2225_ = v_isSharedCheck_2232_;
goto v_resetjp_2223_;
}
v_resetjp_2223_:
{
lean_object* v___x_2227_; 
if (v_isShared_2225_ == 0)
{
v___x_2227_ = v___x_2224_;
goto v_reusejp_2226_;
}
else
{
lean_object* v_reuseFailAlloc_2231_; 
v_reuseFailAlloc_2231_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2231_, 0, v_a_2222_);
v___x_2227_ = v_reuseFailAlloc_2231_;
goto v_reusejp_2226_;
}
v_reusejp_2226_:
{
lean_object* v___x_2229_; 
if (v_isShared_2221_ == 0)
{
lean_ctor_set(v___x_2220_, 0, v___x_2227_);
v___x_2229_ = v___x_2220_;
goto v_reusejp_2228_;
}
else
{
lean_object* v_reuseFailAlloc_2230_; 
v_reuseFailAlloc_2230_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2230_, 0, v___x_2227_);
v___x_2229_ = v_reuseFailAlloc_2230_;
goto v_reusejp_2228_;
}
v_reusejp_2228_:
{
return v___x_2229_;
}
}
}
}
else
{
lean_object* v_a_2233_; size_t v_sz_2234_; lean_object* v___x_2235_; lean_object* v___x_2236_; lean_object* v___x_2237_; lean_object* v___x_2238_; lean_object* v_a_2239_; 
lean_del_object(v___x_2220_);
v_a_2233_ = lean_ctor_get(v_a_2218_, 0);
lean_inc(v_a_2233_);
lean_dec_ref_known(v_a_2218_, 1);
v_sz_2234_ = lean_array_size(v_a_2233_);
v___x_2235_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__3(v_store_1973_, v_sz_2234_, v___y_2207_, v_a_2233_);
v___x_2236_ = l_Array_append___redArg(v_blobs_2213_, v___x_2235_);
lean_dec_ref(v___x_2235_);
v___x_2237_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__7));
v___x_2238_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_present_x3f(v_dir_1975_, v___x_2237_);
v_a_2239_ = lean_ctor_get(v___x_2238_, 0);
lean_inc(v_a_2239_);
lean_dec_ref(v___x_2238_);
if (lean_obj_tag(v_a_2239_) == 0)
{
lean_object* v___x_2240_; 
v___x_2240_ = lean_box(0);
v___y_2167_ = v___y_2202_;
v___y_2168_ = v___y_2203_;
v___y_2169_ = v___y_2205_;
v___y_2170_ = v___y_2206_;
v___y_2171_ = v___x_2240_;
v___y_2172_ = v___y_2207_;
v___y_2173_ = v___y_2209_;
v___y_2174_ = v_a_2216_;
v___y_2175_ = v___y_2210_;
v___y_2176_ = v___y_2211_;
v___y_2177_ = v___y_2212_;
v_blobs_2178_ = v___x_2236_;
goto v___jp_2166_;
}
else
{
lean_object* v_val_2241_; lean_object* v___x_2243_; uint8_t v_isShared_2244_; uint8_t v_isSharedCheck_2262_; 
v_val_2241_ = lean_ctor_get(v_a_2239_, 0);
v_isSharedCheck_2262_ = !lean_is_exclusive(v_a_2239_);
if (v_isSharedCheck_2262_ == 0)
{
v___x_2243_ = v_a_2239_;
v_isShared_2244_ = v_isSharedCheck_2262_;
goto v_resetjp_2242_;
}
else
{
lean_inc(v_val_2241_);
lean_dec(v_a_2239_);
v___x_2243_ = lean_box(0);
v_isShared_2244_ = v_isSharedCheck_2262_;
goto v_resetjp_2242_;
}
v_resetjp_2242_:
{
lean_object* v___x_2245_; 
v___x_2245_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_fileDigest(v_val_2241_);
if (lean_obj_tag(v___x_2245_) == 0)
{
lean_object* v_a_2246_; lean_object* v_sha256_2247_; lean_object* v___x_2248_; lean_object* v___x_2250_; 
v_a_2246_ = lean_ctor_get(v___x_2245_, 0);
lean_inc(v_a_2246_);
lean_dec_ref_known(v___x_2245_, 1);
v_sha256_2247_ = lean_ctor_get(v_a_2246_, 0);
lean_inc_ref(v_sha256_2247_);
lean_inc(v_val_2241_);
v___x_2248_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2248_, 0, v_val_2241_);
lean_ctor_set(v___x_2248_, 1, v_a_2246_);
if (v_isShared_2244_ == 0)
{
lean_ctor_set(v___x_2243_, 0, v___x_2248_);
v___x_2250_ = v___x_2243_;
goto v_reusejp_2249_;
}
else
{
lean_object* v_reuseFailAlloc_2253_; 
v_reuseFailAlloc_2253_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2253_, 0, v___x_2248_);
v___x_2250_ = v_reuseFailAlloc_2253_;
goto v_reusejp_2249_;
}
v_reusejp_2249_:
{
lean_object* v___x_2251_; lean_object* v___x_2252_; 
v___x_2251_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2251_, 0, v_sha256_2247_);
lean_ctor_set(v___x_2251_, 1, v_val_2241_);
v___x_2252_ = lean_array_push(v___x_2236_, v___x_2251_);
v___y_2167_ = v___y_2202_;
v___y_2168_ = v___y_2203_;
v___y_2169_ = v___y_2205_;
v___y_2170_ = v___y_2206_;
v___y_2171_ = v___x_2250_;
v___y_2172_ = v___y_2207_;
v___y_2173_ = v___y_2209_;
v___y_2174_ = v_a_2216_;
v___y_2175_ = v___y_2210_;
v___y_2176_ = v___y_2211_;
v___y_2177_ = v___y_2212_;
v_blobs_2178_ = v___x_2252_;
goto v___jp_2166_;
}
}
else
{
lean_object* v_a_2254_; lean_object* v___x_2256_; uint8_t v_isShared_2257_; uint8_t v_isSharedCheck_2261_; 
lean_del_object(v___x_2243_);
lean_dec(v_val_2241_);
lean_dec_ref(v___x_2236_);
lean_dec(v_a_2216_);
lean_dec_ref(v___y_2212_);
lean_dec(v___y_2211_);
lean_dec(v___y_2209_);
lean_dec_ref(v___y_2206_);
lean_dec(v___y_2205_);
lean_dec_ref(v___y_2203_);
lean_dec_ref(v___y_2202_);
lean_dec_ref(v_toolchainGithash_2035_);
lean_dec_ref(v_compilerDigest_2034_);
lean_dec(v_module_2032_);
lean_del_object(v___x_2030_);
lean_del_object(v___x_2020_);
lean_dec_ref(v_identity_1994_);
lean_dec(v_commit_x3f_1978_);
lean_dec_ref(v_writer_1977_);
lean_dec_ref(v_scratch_1976_);
v_a_2254_ = lean_ctor_get(v___x_2245_, 0);
v_isSharedCheck_2261_ = !lean_is_exclusive(v___x_2245_);
if (v_isSharedCheck_2261_ == 0)
{
v___x_2256_ = v___x_2245_;
v_isShared_2257_ = v_isSharedCheck_2261_;
goto v_resetjp_2255_;
}
else
{
lean_inc(v_a_2254_);
lean_dec(v___x_2245_);
v___x_2256_ = lean_box(0);
v_isShared_2257_ = v_isSharedCheck_2261_;
goto v_resetjp_2255_;
}
v_resetjp_2255_:
{
lean_object* v___x_2259_; 
if (v_isShared_2257_ == 0)
{
v___x_2259_ = v___x_2256_;
goto v_reusejp_2258_;
}
else
{
lean_object* v_reuseFailAlloc_2260_; 
v_reuseFailAlloc_2260_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2260_, 0, v_a_2254_);
v___x_2259_ = v_reuseFailAlloc_2260_;
goto v_reusejp_2258_;
}
v_reusejp_2258_:
{
return v___x_2259_;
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
lean_object* v_a_2264_; lean_object* v___x_2266_; uint8_t v_isShared_2267_; uint8_t v_isSharedCheck_2271_; 
lean_dec(v_a_2216_);
lean_dec_ref(v_blobs_2213_);
lean_dec_ref(v___y_2212_);
lean_dec(v___y_2211_);
lean_dec(v___y_2209_);
lean_dec_ref(v___y_2206_);
lean_dec(v___y_2205_);
lean_dec_ref(v___y_2203_);
lean_dec_ref(v___y_2202_);
lean_dec_ref(v_toolchainGithash_2035_);
lean_dec_ref(v_compilerDigest_2034_);
lean_dec(v_module_2032_);
lean_del_object(v___x_2030_);
lean_del_object(v___x_2020_);
lean_dec_ref(v_identity_1994_);
lean_dec(v_commit_x3f_1978_);
lean_dec_ref(v_writer_1977_);
lean_dec_ref(v_scratch_1976_);
lean_dec_ref(v_dir_1975_);
lean_dec_ref(v_store_1973_);
v_a_2264_ = lean_ctor_get(v___x_2217_, 0);
v_isSharedCheck_2271_ = !lean_is_exclusive(v___x_2217_);
if (v_isSharedCheck_2271_ == 0)
{
v___x_2266_ = v___x_2217_;
v_isShared_2267_ = v_isSharedCheck_2271_;
goto v_resetjp_2265_;
}
else
{
lean_inc(v_a_2264_);
lean_dec(v___x_2217_);
v___x_2266_ = lean_box(0);
v_isShared_2267_ = v_isSharedCheck_2271_;
goto v_resetjp_2265_;
}
v_resetjp_2265_:
{
lean_object* v___x_2269_; 
if (v_isShared_2267_ == 0)
{
v___x_2269_ = v___x_2266_;
goto v_reusejp_2268_;
}
else
{
lean_object* v_reuseFailAlloc_2270_; 
v_reuseFailAlloc_2270_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2270_, 0, v_a_2264_);
v___x_2269_ = v_reuseFailAlloc_2270_;
goto v_reusejp_2268_;
}
v_reusejp_2268_:
{
return v___x_2269_;
}
}
}
}
else
{
lean_object* v_a_2272_; lean_object* v___x_2274_; uint8_t v_isShared_2275_; uint8_t v_isSharedCheck_2279_; 
lean_dec_ref(v_blobs_2213_);
lean_dec_ref(v___y_2212_);
lean_dec(v___y_2211_);
lean_dec(v___y_2209_);
lean_dec_ref(v___y_2206_);
lean_dec(v___y_2205_);
lean_dec_ref(v___y_2203_);
lean_dec_ref(v___y_2202_);
lean_dec_ref(v_toolchainGithash_2035_);
lean_dec_ref(v_compilerDigest_2034_);
lean_dec(v_module_2032_);
lean_del_object(v___x_2030_);
lean_del_object(v___x_2020_);
lean_dec_ref(v_identity_1994_);
lean_dec(v_commit_x3f_1978_);
lean_dec_ref(v_writer_1977_);
lean_dec_ref(v_scratch_1976_);
lean_dec_ref(v_dir_1975_);
lean_dec_ref(v_store_1973_);
v_a_2272_ = lean_ctor_get(v___x_2215_, 0);
v_isSharedCheck_2279_ = !lean_is_exclusive(v___x_2215_);
if (v_isSharedCheck_2279_ == 0)
{
v___x_2274_ = v___x_2215_;
v_isShared_2275_ = v_isSharedCheck_2279_;
goto v_resetjp_2273_;
}
else
{
lean_inc(v_a_2272_);
lean_dec(v___x_2215_);
v___x_2274_ = lean_box(0);
v_isShared_2275_ = v_isSharedCheck_2279_;
goto v_resetjp_2273_;
}
v_resetjp_2273_:
{
lean_object* v___x_2277_; 
if (v_isShared_2275_ == 0)
{
v___x_2277_ = v___x_2274_;
goto v_reusejp_2276_;
}
else
{
lean_object* v_reuseFailAlloc_2278_; 
v_reuseFailAlloc_2278_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2278_, 0, v_a_2272_);
v___x_2277_ = v_reuseFailAlloc_2278_;
goto v_reusejp_2276_;
}
v_reusejp_2276_:
{
return v___x_2277_;
}
}
}
}
else
{
lean_object* v_a_2280_; lean_object* v___x_2282_; uint8_t v_isShared_2283_; uint8_t v_isSharedCheck_2287_; 
lean_dec_ref(v_blobs_2213_);
lean_dec_ref(v___y_2212_);
lean_dec(v___y_2211_);
lean_dec(v___y_2209_);
lean_dec_ref(v___y_2208_);
lean_dec_ref(v___y_2206_);
lean_dec(v___y_2205_);
lean_dec_ref(v___y_2203_);
lean_dec_ref(v___y_2202_);
lean_dec_ref(v_toolchainGithash_2035_);
lean_dec_ref(v_compilerDigest_2034_);
lean_dec(v_module_2032_);
lean_del_object(v___x_2030_);
lean_del_object(v___x_2020_);
lean_dec_ref(v_identity_1994_);
lean_dec(v_commit_x3f_1978_);
lean_dec_ref(v_writer_1977_);
lean_dec_ref(v_scratch_1976_);
lean_dec_ref(v_dir_1975_);
lean_dec_ref(v_store_1973_);
v_a_2280_ = lean_ctor_get(v___x_2214_, 0);
v_isSharedCheck_2287_ = !lean_is_exclusive(v___x_2214_);
if (v_isSharedCheck_2287_ == 0)
{
v___x_2282_ = v___x_2214_;
v_isShared_2283_ = v_isSharedCheck_2287_;
goto v_resetjp_2281_;
}
else
{
lean_inc(v_a_2280_);
lean_dec(v___x_2214_);
v___x_2282_ = lean_box(0);
v_isShared_2283_ = v_isSharedCheck_2287_;
goto v_resetjp_2281_;
}
v_resetjp_2281_:
{
lean_object* v___x_2285_; 
if (v_isShared_2283_ == 0)
{
v___x_2285_ = v___x_2282_;
goto v_reusejp_2284_;
}
else
{
lean_object* v_reuseFailAlloc_2286_; 
v_reuseFailAlloc_2286_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2286_, 0, v_a_2280_);
v___x_2285_ = v_reuseFailAlloc_2286_;
goto v_reusejp_2284_;
}
v_reusejp_2284_:
{
return v___x_2285_;
}
}
}
}
v___jp_2289_:
{
lean_object* v___x_2298_; lean_object* v___x_2299_; lean_object* v___x_2300_; size_t v_sz_2301_; lean_object* v___x_2302_; 
v___x_2298_ = lean_mk_empty_array_with_capacity(v___y_2296_);
v___x_2299_ = l_Lake_Usage_outputParts;
lean_inc_ref(v___x_2298_);
v___x_2300_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2300_, 0, v___x_2298_);
lean_ctor_set(v___x_2300_, 1, v___x_2298_);
v_sz_2301_ = lean_usize_once(&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__10, &l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__10_once, _init_l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__10);
lean_inc_ref(v_dir_1975_);
v___x_2302_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__2(v_dir_1975_, v___x_2299_, v_sz_2301_, v___y_2295_, v___x_2300_);
if (lean_obj_tag(v___x_2302_) == 0)
{
lean_object* v_a_2303_; lean_object* v_fst_2304_; lean_object* v_snd_2305_; lean_object* v___x_2307_; uint8_t v_isShared_2308_; uint8_t v_isSharedCheck_2351_; 
v_a_2303_ = lean_ctor_get(v___x_2302_, 0);
lean_inc(v_a_2303_);
lean_dec_ref_known(v___x_2302_, 1);
v_fst_2304_ = lean_ctor_get(v_a_2303_, 0);
v_snd_2305_ = lean_ctor_get(v_a_2303_, 1);
v_isSharedCheck_2351_ = !lean_is_exclusive(v_a_2303_);
if (v_isSharedCheck_2351_ == 0)
{
v___x_2307_ = v_a_2303_;
v_isShared_2308_ = v_isSharedCheck_2351_;
goto v_resetjp_2306_;
}
else
{
lean_inc(v_snd_2305_);
lean_inc(v_fst_2304_);
lean_dec(v_a_2303_);
v___x_2307_ = lean_box(0);
v_isShared_2308_ = v_isSharedCheck_2351_;
goto v_resetjp_2306_;
}
v_resetjp_2306_:
{
lean_object* v___x_2309_; lean_object* v___x_2310_; 
v___x_2309_ = l_Lake_Usage_BlobDigest_ofBytes(v___y_2293_);
lean_dec_ref(v___y_2293_);
v___x_2310_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_fileDigest(v_val_2028_);
if (lean_obj_tag(v___x_2310_) == 0)
{
lean_object* v_a_2311_; lean_object* v_sha256_2312_; lean_object* v___x_2314_; uint8_t v_isShared_2315_; uint8_t v_isSharedCheck_2341_; 
v_a_2311_ = lean_ctor_get(v___x_2310_, 0);
lean_inc(v_a_2311_);
lean_dec_ref_known(v___x_2310_, 1);
v_sha256_2312_ = lean_ctor_get(v___x_2309_, 0);
v_isSharedCheck_2341_ = !lean_is_exclusive(v___x_2309_);
if (v_isSharedCheck_2341_ == 0)
{
lean_object* v_unused_2342_; 
v_unused_2342_ = lean_ctor_get(v___x_2309_, 1);
lean_dec(v_unused_2342_);
v___x_2314_ = v___x_2309_;
v_isShared_2315_ = v_isSharedCheck_2341_;
goto v_resetjp_2313_;
}
else
{
lean_inc(v_sha256_2312_);
lean_dec(v___x_2309_);
v___x_2314_ = lean_box(0);
v_isShared_2315_ = v_isSharedCheck_2341_;
goto v_resetjp_2313_;
}
v_resetjp_2313_:
{
lean_object* v_sha256_2316_; lean_object* v___x_2318_; 
v_sha256_2316_ = lean_ctor_get(v_a_2311_, 0);
lean_inc_ref(v_sha256_2316_);
lean_inc_ref(v_sha256_2312_);
if (v_isShared_2308_ == 0)
{
lean_ctor_set(v___x_2307_, 1, v_val_2018_);
lean_ctor_set(v___x_2307_, 0, v_sha256_2312_);
v___x_2318_ = v___x_2307_;
goto v_reusejp_2317_;
}
else
{
lean_object* v_reuseFailAlloc_2340_; 
v_reuseFailAlloc_2340_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2340_, 0, v_sha256_2312_);
lean_ctor_set(v_reuseFailAlloc_2340_, 1, v_val_2018_);
v___x_2318_ = v_reuseFailAlloc_2340_;
goto v_reusejp_2317_;
}
v_reusejp_2317_:
{
lean_object* v___x_2320_; 
lean_inc_ref(v_sha256_2316_);
if (v_isShared_2315_ == 0)
{
lean_ctor_set(v___x_2314_, 1, v_val_2028_);
lean_ctor_set(v___x_2314_, 0, v_sha256_2316_);
v___x_2320_ = v___x_2314_;
goto v_reusejp_2319_;
}
else
{
lean_object* v_reuseFailAlloc_2339_; 
v_reuseFailAlloc_2339_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2339_, 0, v_sha256_2316_);
lean_ctor_set(v_reuseFailAlloc_2339_, 1, v_val_2028_);
v___x_2320_ = v_reuseFailAlloc_2339_;
goto v_reusejp_2319_;
}
v_reusejp_2319_:
{
lean_object* v___x_2321_; lean_object* v___x_2322_; lean_object* v___x_2323_; lean_object* v___x_2324_; 
v___x_2321_ = lean_mk_empty_array_with_capacity(v___x_2288_);
v___x_2322_ = lean_array_push(v___x_2321_, v___x_2318_);
v___x_2323_ = lean_array_push(v___x_2322_, v___x_2320_);
v___x_2324_ = l_Array_append___redArg(v_fst_2304_, v___x_2323_);
lean_dec_ref(v___x_2323_);
if (lean_obj_tag(v___y_2292_) == 1)
{
lean_object* v_val_2325_; lean_object* v_snd_2326_; lean_object* v_fst_2327_; lean_object* v___x_2329_; uint8_t v_isShared_2330_; uint8_t v_isSharedCheck_2337_; 
v_val_2325_ = lean_ctor_get(v___y_2292_, 0);
v_snd_2326_ = lean_ctor_get(v_val_2325_, 1);
lean_inc(v_snd_2326_);
v_fst_2327_ = lean_ctor_get(v_snd_2326_, 0);
v_isSharedCheck_2337_ = !lean_is_exclusive(v_snd_2326_);
if (v_isSharedCheck_2337_ == 0)
{
lean_object* v_unused_2338_; 
v_unused_2338_ = lean_ctor_get(v_snd_2326_, 1);
lean_dec(v_unused_2338_);
v___x_2329_ = v_snd_2326_;
v_isShared_2330_ = v_isSharedCheck_2337_;
goto v_resetjp_2328_;
}
else
{
lean_inc(v_fst_2327_);
lean_dec(v_snd_2326_);
v___x_2329_ = lean_box(0);
v_isShared_2330_ = v_isSharedCheck_2337_;
goto v_resetjp_2328_;
}
v_resetjp_2328_:
{
lean_object* v_fst_2331_; lean_object* v_sha256_2332_; lean_object* v___x_2334_; 
v_fst_2331_ = lean_ctor_get(v_val_2325_, 0);
v_sha256_2332_ = lean_ctor_get(v_fst_2327_, 0);
lean_inc_ref(v_sha256_2332_);
lean_dec(v_fst_2327_);
lean_inc(v_fst_2331_);
if (v_isShared_2330_ == 0)
{
lean_ctor_set(v___x_2329_, 1, v_fst_2331_);
lean_ctor_set(v___x_2329_, 0, v_sha256_2332_);
v___x_2334_ = v___x_2329_;
goto v_reusejp_2333_;
}
else
{
lean_object* v_reuseFailAlloc_2336_; 
v_reuseFailAlloc_2336_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2336_, 0, v_sha256_2332_);
lean_ctor_set(v_reuseFailAlloc_2336_, 1, v_fst_2331_);
v___x_2334_ = v_reuseFailAlloc_2336_;
goto v_reusejp_2333_;
}
v_reusejp_2333_:
{
lean_object* v___x_2335_; 
v___x_2335_ = lean_array_push(v___x_2324_, v___x_2334_);
v___y_2202_ = v___y_2290_;
v___y_2203_ = v_a_2311_;
v___y_2204_ = v___y_2291_;
v___y_2205_ = v___y_2292_;
v___y_2206_ = v_sha256_2316_;
v___y_2207_ = v___y_2295_;
v___y_2208_ = v___y_2294_;
v___y_2209_ = v___y_2296_;
v___y_2210_ = v___y_2297_;
v___y_2211_ = v_snd_2305_;
v___y_2212_ = v_sha256_2312_;
v_blobs_2213_ = v___x_2335_;
goto v___jp_2201_;
}
}
}
else
{
v___y_2202_ = v___y_2290_;
v___y_2203_ = v_a_2311_;
v___y_2204_ = v___y_2291_;
v___y_2205_ = v___y_2292_;
v___y_2206_ = v_sha256_2316_;
v___y_2207_ = v___y_2295_;
v___y_2208_ = v___y_2294_;
v___y_2209_ = v___y_2296_;
v___y_2210_ = v___y_2297_;
v___y_2211_ = v_snd_2305_;
v___y_2212_ = v_sha256_2312_;
v_blobs_2213_ = v___x_2324_;
goto v___jp_2201_;
}
}
}
}
}
else
{
lean_object* v_a_2343_; lean_object* v___x_2345_; uint8_t v_isShared_2346_; uint8_t v_isSharedCheck_2350_; 
lean_dec_ref(v___x_2309_);
lean_del_object(v___x_2307_);
lean_dec(v_snd_2305_);
lean_dec(v_fst_2304_);
lean_dec(v___y_2296_);
lean_dec_ref(v___y_2294_);
lean_dec(v___y_2292_);
lean_dec_ref(v___y_2291_);
lean_dec_ref(v___y_2290_);
lean_dec_ref(v_toolchainGithash_2035_);
lean_dec_ref(v_compilerDigest_2034_);
lean_dec(v_module_2032_);
lean_del_object(v___x_2030_);
lean_dec(v_val_2028_);
lean_del_object(v___x_2020_);
lean_dec(v_val_2018_);
lean_dec_ref(v_identity_1994_);
lean_dec(v_commit_x3f_1978_);
lean_dec_ref(v_writer_1977_);
lean_dec_ref(v_scratch_1976_);
lean_dec_ref(v_dir_1975_);
lean_dec_ref(v_store_1973_);
v_a_2343_ = lean_ctor_get(v___x_2310_, 0);
v_isSharedCheck_2350_ = !lean_is_exclusive(v___x_2310_);
if (v_isSharedCheck_2350_ == 0)
{
v___x_2345_ = v___x_2310_;
v_isShared_2346_ = v_isSharedCheck_2350_;
goto v_resetjp_2344_;
}
else
{
lean_inc(v_a_2343_);
lean_dec(v___x_2310_);
v___x_2345_ = lean_box(0);
v_isShared_2346_ = v_isSharedCheck_2350_;
goto v_resetjp_2344_;
}
v_resetjp_2344_:
{
lean_object* v___x_2348_; 
if (v_isShared_2346_ == 0)
{
v___x_2348_ = v___x_2345_;
goto v_reusejp_2347_;
}
else
{
lean_object* v_reuseFailAlloc_2349_; 
v_reuseFailAlloc_2349_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2349_, 0, v_a_2343_);
v___x_2348_ = v_reuseFailAlloc_2349_;
goto v_reusejp_2347_;
}
v_reusejp_2347_:
{
return v___x_2348_;
}
}
}
}
}
else
{
lean_object* v_a_2352_; lean_object* v___x_2354_; uint8_t v_isShared_2355_; uint8_t v_isSharedCheck_2359_; 
lean_dec(v___y_2296_);
lean_dec_ref(v___y_2294_);
lean_dec_ref(v___y_2293_);
lean_dec(v___y_2292_);
lean_dec_ref(v___y_2291_);
lean_dec_ref(v___y_2290_);
lean_dec_ref(v_toolchainGithash_2035_);
lean_dec_ref(v_compilerDigest_2034_);
lean_dec(v_module_2032_);
lean_del_object(v___x_2030_);
lean_dec(v_val_2028_);
lean_del_object(v___x_2020_);
lean_dec(v_val_2018_);
lean_dec_ref(v_identity_1994_);
lean_dec(v_commit_x3f_1978_);
lean_dec_ref(v_writer_1977_);
lean_dec_ref(v_scratch_1976_);
lean_dec_ref(v_dir_1975_);
lean_dec_ref(v_store_1973_);
v_a_2352_ = lean_ctor_get(v___x_2302_, 0);
v_isSharedCheck_2359_ = !lean_is_exclusive(v___x_2302_);
if (v_isSharedCheck_2359_ == 0)
{
v___x_2354_ = v___x_2302_;
v_isShared_2355_ = v_isSharedCheck_2359_;
goto v_resetjp_2353_;
}
else
{
lean_inc(v_a_2352_);
lean_dec(v___x_2302_);
v___x_2354_ = lean_box(0);
v_isShared_2355_ = v_isSharedCheck_2359_;
goto v_resetjp_2353_;
}
v_resetjp_2353_:
{
lean_object* v___x_2357_; 
if (v_isShared_2355_ == 0)
{
v___x_2357_ = v___x_2354_;
goto v_reusejp_2356_;
}
else
{
lean_object* v_reuseFailAlloc_2358_; 
v_reuseFailAlloc_2358_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2358_, 0, v_a_2352_);
v___x_2357_ = v_reuseFailAlloc_2358_;
goto v_reusejp_2356_;
}
v_reusejp_2356_:
{
return v___x_2357_;
}
}
}
}
v___jp_2362_:
{
lean_object* v___x_2372_; lean_object* v___x_2373_; 
v___x_2372_ = l_Lake_Usage_DecideFiles_disk;
lean_inc_ref(v___y_2363_);
lean_inc_ref(v_store_1973_);
v___x_2373_ = l_Lake_Usage_SelfCheck_run(v___y_2368_, v_spec_1974_, v_store_1973_, v___y_2364_, v___y_2363_, v___y_2370_, v___y_2371_, v___x_2372_, v___x_2361_);
lean_dec(v___y_2371_);
if (lean_obj_tag(v___x_2373_) == 0)
{
lean_object* v_a_2374_; lean_object* v___x_2376_; uint8_t v_isShared_2377_; uint8_t v_isSharedCheck_2494_; 
v_a_2374_ = lean_ctor_get(v___x_2373_, 0);
v_isSharedCheck_2494_ = !lean_is_exclusive(v___x_2373_);
if (v_isSharedCheck_2494_ == 0)
{
v___x_2376_ = v___x_2373_;
v_isShared_2377_ = v_isSharedCheck_2494_;
goto v_resetjp_2375_;
}
else
{
lean_inc(v_a_2374_);
lean_dec(v___x_2373_);
v___x_2376_ = lean_box(0);
v_isShared_2377_ = v_isSharedCheck_2494_;
goto v_resetjp_2375_;
}
v_resetjp_2375_:
{
if (lean_obj_tag(v_a_2374_) == 0)
{
lean_object* v_a_2378_; lean_object* v___x_2380_; uint8_t v_isShared_2381_; uint8_t v_isSharedCheck_2391_; 
lean_dec_ref(v___y_2366_);
lean_dec(v___y_2365_);
lean_dec_ref(v___y_2363_);
lean_dec_ref(v_toolchainGithash_2035_);
lean_dec_ref(v_compilerDigest_2034_);
lean_dec(v_module_2032_);
lean_del_object(v___x_2030_);
lean_dec(v_val_2028_);
lean_del_object(v___x_2020_);
lean_dec(v_val_2018_);
lean_dec_ref(v_identity_1994_);
lean_dec(v_commit_x3f_1978_);
lean_dec_ref(v_writer_1977_);
lean_dec_ref(v_scratch_1976_);
lean_dec_ref(v_dir_1975_);
lean_dec_ref(v_store_1973_);
v_a_2378_ = lean_ctor_get(v_a_2374_, 0);
v_isSharedCheck_2391_ = !lean_is_exclusive(v_a_2374_);
if (v_isSharedCheck_2391_ == 0)
{
v___x_2380_ = v_a_2374_;
v_isShared_2381_ = v_isSharedCheck_2391_;
goto v_resetjp_2379_;
}
else
{
lean_inc(v_a_2378_);
lean_dec(v_a_2374_);
v___x_2380_ = lean_box(0);
v_isShared_2381_ = v_isSharedCheck_2391_;
goto v_resetjp_2379_;
}
v_resetjp_2379_:
{
lean_object* v___x_2382_; lean_object* v___x_2383_; lean_object* v___x_2384_; lean_object* v___x_2386_; 
v___x_2382_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__12));
v___x_2383_ = l_Lake_Usage_Reason_render(v_a_2378_);
lean_dec(v_a_2378_);
v___x_2384_ = lean_string_append(v___x_2382_, v___x_2383_);
lean_dec_ref(v___x_2383_);
if (v_isShared_2381_ == 0)
{
lean_ctor_set(v___x_2380_, 0, v___x_2384_);
v___x_2386_ = v___x_2380_;
goto v_reusejp_2385_;
}
else
{
lean_object* v_reuseFailAlloc_2390_; 
v_reuseFailAlloc_2390_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2390_, 0, v___x_2384_);
v___x_2386_ = v_reuseFailAlloc_2390_;
goto v_reusejp_2385_;
}
v_reusejp_2385_:
{
lean_object* v___x_2388_; 
if (v_isShared_2377_ == 0)
{
lean_ctor_set(v___x_2376_, 0, v___x_2386_);
v___x_2388_ = v___x_2376_;
goto v_reusejp_2387_;
}
else
{
lean_object* v_reuseFailAlloc_2389_; 
v_reuseFailAlloc_2389_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2389_, 0, v___x_2386_);
v___x_2388_ = v_reuseFailAlloc_2389_;
goto v_reusejp_2387_;
}
v_reusejp_2387_:
{
return v___x_2388_;
}
}
}
}
else
{
lean_object* v_a_2392_; lean_object* v___x_2394_; uint8_t v_isShared_2395_; uint8_t v_isSharedCheck_2493_; 
v_a_2392_ = lean_ctor_get(v_a_2374_, 0);
v_isSharedCheck_2493_ = !lean_is_exclusive(v_a_2374_);
if (v_isSharedCheck_2493_ == 0)
{
v___x_2394_ = v_a_2374_;
v_isShared_2395_ = v_isSharedCheck_2493_;
goto v_resetjp_2393_;
}
else
{
lean_inc(v_a_2392_);
lean_dec(v_a_2374_);
v___x_2394_ = lean_box(0);
v_isShared_2395_ = v_isSharedCheck_2493_;
goto v_resetjp_2393_;
}
v_resetjp_2393_:
{
lean_object* v_checked_2396_; lean_object* v_misses_2397_; lean_object* v_searchLoads_2398_; lean_object* v_closure_x3f_2399_; lean_object* v___x_2400_; lean_object* v___x_2401_; uint8_t v___x_2402_; 
v_checked_2396_ = lean_ctor_get(v_a_2392_, 1);
lean_inc(v_checked_2396_);
v_misses_2397_ = lean_ctor_get(v_a_2392_, 2);
lean_inc_ref(v_misses_2397_);
v_searchLoads_2398_ = lean_ctor_get(v_a_2392_, 3);
lean_inc_ref(v_searchLoads_2398_);
v_closure_x3f_2399_ = lean_ctor_get(v_a_2392_, 4);
lean_inc(v_closure_x3f_2399_);
lean_dec(v_a_2392_);
v___x_2400_ = lean_unsigned_to_nat(0u);
v___x_2401_ = lean_array_get_size(v_misses_2397_);
v___x_2402_ = lean_nat_dec_lt(v___x_2400_, v___x_2401_);
if (v___x_2402_ == 0)
{
lean_object* v___x_2403_; uint8_t v___x_2404_; 
lean_dec_ref(v_misses_2397_);
lean_dec(v_checked_2396_);
v___x_2403_ = lean_array_get_size(v_searchLoads_2398_);
v___x_2404_ = lean_nat_dec_lt(v___x_2400_, v___x_2403_);
if (v___x_2404_ == 0)
{
lean_dec_ref(v_searchLoads_2398_);
if (lean_obj_tag(v_closure_x3f_2399_) == 1)
{
lean_object* v_val_2405_; lean_object* v_fst_2406_; lean_object* v_snd_2407_; lean_object* v___x_2408_; lean_object* v___x_2409_; lean_object* v_a_2410_; 
lean_del_object(v___x_2376_);
v_val_2405_ = lean_ctor_get(v_closure_x3f_2399_, 0);
lean_inc(v_val_2405_);
lean_dec_ref_known(v_closure_x3f_2399_, 1);
v_fst_2406_ = lean_ctor_get(v_val_2405_, 0);
lean_inc(v_fst_2406_);
v_snd_2407_ = lean_ctor_get(v_val_2405_, 1);
lean_inc(v_snd_2407_);
lean_dec(v_val_2405_);
v___x_2408_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__13));
lean_inc_ref(v_dir_1975_);
v___x_2409_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_present_x3f(v_dir_1975_, v___x_2408_);
v_a_2410_ = lean_ctor_get(v___x_2409_, 0);
lean_inc(v_a_2410_);
lean_dec_ref(v___x_2409_);
if (lean_obj_tag(v_a_2410_) == 1)
{
lean_object* v_val_2411_; lean_object* v___x_2412_; 
v_val_2411_ = lean_ctor_get(v_a_2410_, 0);
lean_inc(v_val_2411_);
lean_dec_ref_known(v_a_2410_, 1);
v___x_2412_ = l_IO_FS_readBinFile(v_val_2411_);
if (lean_obj_tag(v___x_2412_) == 0)
{
lean_object* v_a_2413_; lean_object* v___x_2415_; uint8_t v_isShared_2416_; uint8_t v_isSharedCheck_2434_; 
v_a_2413_ = lean_ctor_get(v___x_2412_, 0);
v_isSharedCheck_2434_ = !lean_is_exclusive(v___x_2412_);
if (v_isSharedCheck_2434_ == 0)
{
v___x_2415_ = v___x_2412_;
v_isShared_2416_ = v_isSharedCheck_2434_;
goto v_resetjp_2414_;
}
else
{
lean_inc(v_a_2413_);
lean_dec(v___x_2412_);
v___x_2415_ = lean_box(0);
v_isShared_2416_ = v_isSharedCheck_2434_;
goto v_resetjp_2414_;
}
v_resetjp_2414_:
{
uint8_t v___x_2417_; 
v___x_2417_ = lean_string_validate_utf8(v_a_2413_);
if (v___x_2417_ == 0)
{
lean_object* v___x_2418_; lean_object* v___x_2419_; lean_object* v___x_2421_; 
lean_dec(v_a_2413_);
lean_dec(v_snd_2407_);
lean_dec(v_fst_2406_);
lean_dec_ref(v___y_2366_);
lean_dec(v___y_2365_);
lean_dec_ref(v___y_2363_);
lean_dec_ref(v_toolchainGithash_2035_);
lean_dec_ref(v_compilerDigest_2034_);
lean_dec(v_module_2032_);
lean_del_object(v___x_2030_);
lean_dec(v_val_2028_);
lean_del_object(v___x_2020_);
lean_dec(v_val_2018_);
lean_dec_ref(v_identity_1994_);
lean_dec(v_commit_x3f_1978_);
lean_dec_ref(v_writer_1977_);
lean_dec_ref(v_scratch_1976_);
lean_dec_ref(v_dir_1975_);
lean_dec_ref(v_store_1973_);
v___x_2418_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__14));
v___x_2419_ = lean_string_append(v_val_2411_, v___x_2418_);
if (v_isShared_2395_ == 0)
{
lean_ctor_set_tag(v___x_2394_, 0);
lean_ctor_set(v___x_2394_, 0, v___x_2419_);
v___x_2421_ = v___x_2394_;
goto v_reusejp_2420_;
}
else
{
lean_object* v_reuseFailAlloc_2425_; 
v_reuseFailAlloc_2425_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2425_, 0, v___x_2419_);
v___x_2421_ = v_reuseFailAlloc_2425_;
goto v_reusejp_2420_;
}
v_reusejp_2420_:
{
lean_object* v___x_2423_; 
if (v_isShared_2416_ == 0)
{
lean_ctor_set(v___x_2415_, 0, v___x_2421_);
v___x_2423_ = v___x_2415_;
goto v_reusejp_2422_;
}
else
{
lean_object* v_reuseFailAlloc_2424_; 
v_reuseFailAlloc_2424_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2424_, 0, v___x_2421_);
v___x_2423_ = v_reuseFailAlloc_2424_;
goto v_reusejp_2422_;
}
v_reusejp_2422_:
{
return v___x_2423_;
}
}
}
else
{
lean_object* v___x_2426_; uint8_t v___x_2427_; 
lean_del_object(v___x_2415_);
lean_del_object(v___x_2394_);
v___x_2426_ = ((lean_object*)(l_Lake_Usage_instInhabitedStoreCliArgs_default___closed__0));
v___x_2427_ = lean_string_dec_eq(v_writer_1977_, v___x_2426_);
if (v___x_2427_ == 0)
{
lean_dec(v_a_2413_);
lean_dec(v_val_2411_);
v___y_2290_ = v___y_2363_;
v___y_2291_ = v_fst_2406_;
v___y_2292_ = v___y_2365_;
v___y_2293_ = v___y_2366_;
v___y_2294_ = v_snd_2407_;
v___y_2295_ = v___y_2367_;
v___y_2296_ = v___x_2400_;
v___y_2297_ = v___x_2404_;
goto v___jp_2289_;
}
else
{
lean_object* v___x_2428_; lean_object* v___x_2429_; 
v___x_2428_ = lean_string_from_utf8_unchecked(v_a_2413_);
v___x_2429_ = l_Lean_Json_parse(v___x_2428_);
if (lean_obj_tag(v___x_2429_) == 0)
{
lean_object* v_a_2430_; 
lean_dec(v_snd_2407_);
lean_dec(v_fst_2406_);
lean_dec_ref(v___y_2366_);
lean_dec(v___y_2365_);
lean_dec_ref(v___y_2363_);
lean_dec_ref(v_toolchainGithash_2035_);
lean_dec_ref(v_compilerDigest_2034_);
lean_dec(v_module_2032_);
lean_del_object(v___x_2030_);
lean_dec(v_val_2028_);
lean_del_object(v___x_2020_);
lean_dec(v_val_2018_);
lean_dec_ref(v_identity_1994_);
lean_dec(v_commit_x3f_1978_);
lean_dec_ref(v_writer_1977_);
lean_dec_ref(v_scratch_1976_);
lean_dec_ref(v_dir_1975_);
lean_dec_ref(v_store_1973_);
v_a_2430_ = lean_ctor_get(v___x_2429_, 0);
lean_inc(v_a_2430_);
lean_dec_ref_known(v___x_2429_, 1);
v___y_1984_ = v_val_2411_;
v_a_1985_ = v_a_2430_;
goto v___jp_1983_;
}
else
{
lean_object* v_a_2431_; lean_object* v___x_2432_; 
v_a_2431_ = lean_ctor_get(v___x_2429_, 0);
lean_inc(v_a_2431_);
lean_dec_ref_known(v___x_2429_, 1);
v___x_2432_ = l_Lean_Array_fromJson_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__5(v_a_2431_);
if (lean_obj_tag(v___x_2432_) == 0)
{
lean_object* v_a_2433_; 
lean_dec(v_snd_2407_);
lean_dec(v_fst_2406_);
lean_dec_ref(v___y_2366_);
lean_dec(v___y_2365_);
lean_dec_ref(v___y_2363_);
lean_dec_ref(v_toolchainGithash_2035_);
lean_dec_ref(v_compilerDigest_2034_);
lean_dec(v_module_2032_);
lean_del_object(v___x_2030_);
lean_dec(v_val_2028_);
lean_del_object(v___x_2020_);
lean_dec(v_val_2018_);
lean_dec_ref(v_identity_1994_);
lean_dec(v_commit_x3f_1978_);
lean_dec_ref(v_writer_1977_);
lean_dec_ref(v_scratch_1976_);
lean_dec_ref(v_dir_1975_);
lean_dec_ref(v_store_1973_);
v_a_2433_ = lean_ctor_get(v___x_2432_, 0);
lean_inc(v_a_2433_);
lean_dec_ref_known(v___x_2432_, 1);
v___y_1984_ = v_val_2411_;
v_a_1985_ = v_a_2433_;
goto v___jp_1983_;
}
else
{
lean_dec_ref_known(v___x_2432_, 1);
lean_dec(v_val_2411_);
v___y_2290_ = v___y_2363_;
v___y_2291_ = v_fst_2406_;
v___y_2292_ = v___y_2365_;
v___y_2293_ = v___y_2366_;
v___y_2294_ = v_snd_2407_;
v___y_2295_ = v___y_2367_;
v___y_2296_ = v___x_2400_;
v___y_2297_ = v___x_2404_;
goto v___jp_2289_;
}
}
}
}
}
}
else
{
lean_object* v_a_2435_; lean_object* v___x_2437_; uint8_t v_isShared_2438_; uint8_t v_isSharedCheck_2442_; 
lean_dec(v_val_2411_);
lean_dec(v_snd_2407_);
lean_dec(v_fst_2406_);
lean_del_object(v___x_2394_);
lean_dec_ref(v___y_2366_);
lean_dec(v___y_2365_);
lean_dec_ref(v___y_2363_);
lean_dec_ref(v_toolchainGithash_2035_);
lean_dec_ref(v_compilerDigest_2034_);
lean_dec(v_module_2032_);
lean_del_object(v___x_2030_);
lean_dec(v_val_2028_);
lean_del_object(v___x_2020_);
lean_dec(v_val_2018_);
lean_dec_ref(v_identity_1994_);
lean_dec(v_commit_x3f_1978_);
lean_dec_ref(v_writer_1977_);
lean_dec_ref(v_scratch_1976_);
lean_dec_ref(v_dir_1975_);
lean_dec_ref(v_store_1973_);
v_a_2435_ = lean_ctor_get(v___x_2412_, 0);
v_isSharedCheck_2442_ = !lean_is_exclusive(v___x_2412_);
if (v_isSharedCheck_2442_ == 0)
{
v___x_2437_ = v___x_2412_;
v_isShared_2438_ = v_isSharedCheck_2442_;
goto v_resetjp_2436_;
}
else
{
lean_inc(v_a_2435_);
lean_dec(v___x_2412_);
v___x_2437_ = lean_box(0);
v_isShared_2438_ = v_isSharedCheck_2442_;
goto v_resetjp_2436_;
}
v_resetjp_2436_:
{
lean_object* v___x_2440_; 
if (v_isShared_2438_ == 0)
{
v___x_2440_ = v___x_2437_;
goto v_reusejp_2439_;
}
else
{
lean_object* v_reuseFailAlloc_2441_; 
v_reuseFailAlloc_2441_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2441_, 0, v_a_2435_);
v___x_2440_ = v_reuseFailAlloc_2441_;
goto v_reusejp_2439_;
}
v_reusejp_2439_:
{
return v___x_2440_;
}
}
}
}
else
{
lean_dec(v_a_2410_);
lean_del_object(v___x_2394_);
v___y_2290_ = v___y_2363_;
v___y_2291_ = v_fst_2406_;
v___y_2292_ = v___y_2365_;
v___y_2293_ = v___y_2366_;
v___y_2294_ = v_snd_2407_;
v___y_2295_ = v___y_2367_;
v___y_2296_ = v___x_2400_;
v___y_2297_ = v___x_2404_;
goto v___jp_2289_;
}
}
else
{
lean_object* v___x_2443_; lean_object* v___x_2445_; 
lean_dec(v_closure_x3f_2399_);
lean_del_object(v___x_2394_);
lean_dec_ref(v___y_2366_);
lean_dec(v___y_2365_);
lean_dec_ref(v___y_2363_);
lean_dec_ref(v_toolchainGithash_2035_);
lean_dec_ref(v_compilerDigest_2034_);
lean_dec(v_module_2032_);
lean_del_object(v___x_2030_);
lean_dec(v_val_2028_);
lean_del_object(v___x_2020_);
lean_dec(v_val_2018_);
lean_dec_ref(v_identity_1994_);
lean_dec(v_commit_x3f_1978_);
lean_dec_ref(v_writer_1977_);
lean_dec_ref(v_scratch_1976_);
lean_dec_ref(v_dir_1975_);
lean_dec_ref(v_store_1973_);
v___x_2443_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__16));
if (v_isShared_2377_ == 0)
{
lean_ctor_set(v___x_2376_, 0, v___x_2443_);
v___x_2445_ = v___x_2376_;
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
else
{
lean_object* v___x_2447_; lean_object* v___x_2448_; lean_object* v___x_2449_; lean_object* v___x_2450_; lean_object* v___x_2451_; lean_object* v___x_2452_; lean_object* v___x_2453_; lean_object* v___x_2454_; lean_object* v___x_2456_; 
lean_dec(v_closure_x3f_2399_);
lean_dec_ref(v___y_2366_);
lean_dec(v___y_2365_);
lean_dec_ref(v___y_2363_);
lean_dec_ref(v_toolchainGithash_2035_);
lean_dec_ref(v_compilerDigest_2034_);
lean_dec(v_module_2032_);
lean_del_object(v___x_2030_);
lean_dec(v_val_2028_);
lean_del_object(v___x_2020_);
lean_dec(v_val_2018_);
lean_dec_ref(v_identity_1994_);
lean_dec(v_commit_x3f_1978_);
lean_dec_ref(v_writer_1977_);
lean_dec_ref(v_scratch_1976_);
lean_dec_ref(v_dir_1975_);
lean_dec_ref(v_store_1973_);
v___x_2447_ = lean_array_fget(v_searchLoads_2398_, v___x_2400_);
lean_dec_ref(v_searchLoads_2398_);
v___x_2448_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__17));
v___x_2449_ = l_Nat_reprFast(v___x_2403_);
v___x_2450_ = lean_string_append(v___x_2448_, v___x_2449_);
lean_dec_ref(v___x_2449_);
v___x_2451_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__18));
v___x_2452_ = lean_string_append(v___x_2450_, v___x_2451_);
v___x_2453_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_2447_, v___y_2369_);
v___x_2454_ = lean_string_append(v___x_2452_, v___x_2453_);
lean_dec_ref(v___x_2453_);
if (v_isShared_2395_ == 0)
{
lean_ctor_set_tag(v___x_2394_, 0);
lean_ctor_set(v___x_2394_, 0, v___x_2454_);
v___x_2456_ = v___x_2394_;
goto v_reusejp_2455_;
}
else
{
lean_object* v_reuseFailAlloc_2460_; 
v_reuseFailAlloc_2460_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2460_, 0, v___x_2454_);
v___x_2456_ = v_reuseFailAlloc_2460_;
goto v_reusejp_2455_;
}
v_reusejp_2455_:
{
lean_object* v___x_2458_; 
if (v_isShared_2377_ == 0)
{
lean_ctor_set(v___x_2376_, 0, v___x_2456_);
v___x_2458_ = v___x_2376_;
goto v_reusejp_2457_;
}
else
{
lean_object* v_reuseFailAlloc_2459_; 
v_reuseFailAlloc_2459_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2459_, 0, v___x_2456_);
v___x_2458_ = v_reuseFailAlloc_2459_;
goto v_reusejp_2457_;
}
v_reusejp_2457_:
{
return v___x_2458_;
}
}
}
}
else
{
lean_object* v___x_2461_; lean_object* v_snd_2462_; lean_object* v_fst_2463_; lean_object* v_fst_2464_; lean_object* v_snd_2465_; lean_object* v___x_2466_; lean_object* v___x_2467_; lean_object* v___x_2468_; lean_object* v___x_2469_; lean_object* v___x_2470_; lean_object* v___x_2471_; lean_object* v___x_2472_; lean_object* v___x_2473_; lean_object* v___x_2474_; lean_object* v___x_2475_; lean_object* v___x_2476_; lean_object* v___x_2477_; lean_object* v___x_2478_; lean_object* v___x_2479_; lean_object* v___x_2480_; lean_object* v___x_2481_; lean_object* v___x_2482_; lean_object* v___x_2483_; lean_object* v___x_2484_; lean_object* v___x_2485_; lean_object* v___x_2486_; lean_object* v___x_2488_; 
lean_dec(v_closure_x3f_2399_);
lean_dec_ref(v_searchLoads_2398_);
lean_dec_ref(v___y_2366_);
lean_dec(v___y_2365_);
lean_dec_ref(v___y_2363_);
lean_dec_ref(v_toolchainGithash_2035_);
lean_dec_ref(v_compilerDigest_2034_);
lean_dec(v_module_2032_);
lean_del_object(v___x_2030_);
lean_dec(v_val_2028_);
lean_del_object(v___x_2020_);
lean_dec(v_val_2018_);
lean_dec_ref(v_identity_1994_);
lean_dec(v_commit_x3f_1978_);
lean_dec_ref(v_writer_1977_);
lean_dec_ref(v_scratch_1976_);
lean_dec_ref(v_dir_1975_);
lean_dec_ref(v_store_1973_);
v___x_2461_ = lean_array_fget(v_misses_2397_, v___x_2400_);
lean_dec_ref(v_misses_2397_);
v_snd_2462_ = lean_ctor_get(v___x_2461_, 1);
lean_inc(v_snd_2462_);
v_fst_2463_ = lean_ctor_get(v___x_2461_, 0);
lean_inc(v_fst_2463_);
lean_dec(v___x_2461_);
v_fst_2464_ = lean_ctor_get(v_snd_2462_, 0);
lean_inc(v_fst_2464_);
v_snd_2465_ = lean_ctor_get(v_snd_2462_, 1);
lean_inc(v_snd_2465_);
lean_dec(v_snd_2462_);
v___x_2466_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__19));
v___x_2467_ = l_Lake_Usage_Answer_text(v_fst_2464_);
lean_dec(v_fst_2464_);
v___x_2468_ = lean_string_append(v___x_2466_, v___x_2467_);
lean_dec_ref(v___x_2467_);
v___x_2469_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__20));
v___x_2470_ = lean_string_append(v___x_2468_, v___x_2469_);
v___x_2471_ = l_Lean_ModuleUsage_Question_render(v_fst_2463_);
lean_dec(v_fst_2463_);
v___x_2472_ = lean_string_append(v___x_2470_, v___x_2471_);
lean_dec_ref(v___x_2471_);
v___x_2473_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__21));
v___x_2474_ = lean_string_append(v___x_2472_, v___x_2473_);
v___x_2475_ = l_Lake_Usage_Answer_text(v_snd_2465_);
lean_dec(v_snd_2465_);
v___x_2476_ = lean_string_append(v___x_2474_, v___x_2475_);
lean_dec_ref(v___x_2475_);
v___x_2477_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__22));
v___x_2478_ = lean_string_append(v___x_2476_, v___x_2477_);
v___x_2479_ = l_Nat_reprFast(v___x_2401_);
v___x_2480_ = lean_string_append(v___x_2478_, v___x_2479_);
lean_dec_ref(v___x_2479_);
v___x_2481_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___lam__0___closed__2));
v___x_2482_ = lean_string_append(v___x_2480_, v___x_2481_);
v___x_2483_ = l_Nat_reprFast(v_checked_2396_);
v___x_2484_ = lean_string_append(v___x_2482_, v___x_2483_);
lean_dec_ref(v___x_2483_);
v___x_2485_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__23));
v___x_2486_ = lean_string_append(v___x_2484_, v___x_2485_);
if (v_isShared_2395_ == 0)
{
lean_ctor_set_tag(v___x_2394_, 0);
lean_ctor_set(v___x_2394_, 0, v___x_2486_);
v___x_2488_ = v___x_2394_;
goto v_reusejp_2487_;
}
else
{
lean_object* v_reuseFailAlloc_2492_; 
v_reuseFailAlloc_2492_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2492_, 0, v___x_2486_);
v___x_2488_ = v_reuseFailAlloc_2492_;
goto v_reusejp_2487_;
}
v_reusejp_2487_:
{
lean_object* v___x_2490_; 
if (v_isShared_2377_ == 0)
{
lean_ctor_set(v___x_2376_, 0, v___x_2488_);
v___x_2490_ = v___x_2376_;
goto v_reusejp_2489_;
}
else
{
lean_object* v_reuseFailAlloc_2491_; 
v_reuseFailAlloc_2491_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2491_, 0, v___x_2488_);
v___x_2490_ = v_reuseFailAlloc_2491_;
goto v_reusejp_2489_;
}
v_reusejp_2489_:
{
return v___x_2490_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_2495_; lean_object* v___x_2497_; uint8_t v_isShared_2498_; uint8_t v_isSharedCheck_2502_; 
lean_dec_ref(v___y_2366_);
lean_dec(v___y_2365_);
lean_dec_ref(v___y_2363_);
lean_dec_ref(v_toolchainGithash_2035_);
lean_dec_ref(v_compilerDigest_2034_);
lean_dec(v_module_2032_);
lean_del_object(v___x_2030_);
lean_dec(v_val_2028_);
lean_del_object(v___x_2020_);
lean_dec(v_val_2018_);
lean_dec_ref(v_identity_1994_);
lean_dec(v_commit_x3f_1978_);
lean_dec_ref(v_writer_1977_);
lean_dec_ref(v_scratch_1976_);
lean_dec_ref(v_dir_1975_);
lean_dec_ref(v_store_1973_);
v_a_2495_ = lean_ctor_get(v___x_2373_, 0);
v_isSharedCheck_2502_ = !lean_is_exclusive(v___x_2373_);
if (v_isSharedCheck_2502_ == 0)
{
v___x_2497_ = v___x_2373_;
v_isShared_2498_ = v_isSharedCheck_2502_;
goto v_resetjp_2496_;
}
else
{
lean_inc(v_a_2495_);
lean_dec(v___x_2373_);
v___x_2497_ = lean_box(0);
v_isShared_2498_ = v_isSharedCheck_2502_;
goto v_resetjp_2496_;
}
v_resetjp_2496_:
{
lean_object* v___x_2500_; 
if (v_isShared_2498_ == 0)
{
v___x_2500_ = v___x_2497_;
goto v_reusejp_2499_;
}
else
{
lean_object* v_reuseFailAlloc_2501_; 
v_reuseFailAlloc_2501_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2501_, 0, v_a_2495_);
v___x_2500_ = v_reuseFailAlloc_2501_;
goto v_reusejp_2499_;
}
v_reusejp_2499_:
{
return v___x_2500_;
}
}
}
}
v___jp_2503_:
{
lean_object* v___x_2510_; 
v___x_2510_ = lean_io_current_dir();
if (lean_obj_tag(v___x_2510_) == 0)
{
lean_object* v_a_2511_; lean_object* v___x_2512_; 
v_a_2511_ = lean_ctor_get(v___x_2510_, 0);
lean_inc(v_a_2511_);
lean_dec_ref_known(v___x_2510_, 1);
lean_inc_ref(v_dir_1975_);
lean_inc_ref(v_spec_1974_);
v___x_2512_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks(v_spec_1974_, v_dir_1975_, v_a_2511_);
if (lean_obj_tag(v___x_2512_) == 0)
{
lean_object* v_a_2513_; lean_object* v___x_2515_; uint8_t v_isShared_2516_; uint8_t v_isSharedCheck_2544_; 
v_a_2513_ = lean_ctor_get(v___x_2512_, 0);
v_isSharedCheck_2544_ = !lean_is_exclusive(v___x_2512_);
if (v_isSharedCheck_2544_ == 0)
{
v___x_2515_ = v___x_2512_;
v_isShared_2516_ = v_isSharedCheck_2544_;
goto v_resetjp_2514_;
}
else
{
lean_inc(v_a_2513_);
lean_dec(v___x_2512_);
v___x_2515_ = lean_box(0);
v_isShared_2516_ = v_isSharedCheck_2544_;
goto v_resetjp_2514_;
}
v_resetjp_2514_:
{
if (lean_obj_tag(v_a_2513_) == 0)
{
lean_object* v_a_2517_; lean_object* v___x_2519_; uint8_t v_isShared_2520_; uint8_t v_isSharedCheck_2527_; 
lean_dec(v_trace_x3f_2509_);
lean_dec_ref(v___y_2506_);
lean_dec_ref(v___y_2505_);
lean_dec_ref(v___y_2504_);
lean_dec_ref(v_toolchainGithash_2035_);
lean_dec_ref(v_compilerDigest_2034_);
lean_dec(v_module_2032_);
lean_del_object(v___x_2030_);
lean_dec(v_val_2028_);
lean_del_object(v___x_2020_);
lean_dec(v_val_2018_);
lean_dec_ref(v_identity_1994_);
lean_dec(v_commit_x3f_1978_);
lean_dec_ref(v_writer_1977_);
lean_dec_ref(v_scratch_1976_);
lean_dec_ref(v_dir_1975_);
lean_dec_ref(v_spec_1974_);
lean_dec_ref(v_store_1973_);
v_a_2517_ = lean_ctor_get(v_a_2513_, 0);
v_isSharedCheck_2527_ = !lean_is_exclusive(v_a_2513_);
if (v_isSharedCheck_2527_ == 0)
{
v___x_2519_ = v_a_2513_;
v_isShared_2520_ = v_isSharedCheck_2527_;
goto v_resetjp_2518_;
}
else
{
lean_inc(v_a_2517_);
lean_dec(v_a_2513_);
v___x_2519_ = lean_box(0);
v_isShared_2520_ = v_isSharedCheck_2527_;
goto v_resetjp_2518_;
}
v_resetjp_2518_:
{
lean_object* v___x_2522_; 
if (v_isShared_2520_ == 0)
{
v___x_2522_ = v___x_2519_;
goto v_reusejp_2521_;
}
else
{
lean_object* v_reuseFailAlloc_2526_; 
v_reuseFailAlloc_2526_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2526_, 0, v_a_2517_);
v___x_2522_ = v_reuseFailAlloc_2526_;
goto v_reusejp_2521_;
}
v_reusejp_2521_:
{
lean_object* v___x_2524_; 
if (v_isShared_2516_ == 0)
{
lean_ctor_set(v___x_2515_, 0, v___x_2522_);
v___x_2524_ = v___x_2515_;
goto v_reusejp_2523_;
}
else
{
lean_object* v_reuseFailAlloc_2525_; 
v_reuseFailAlloc_2525_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2525_, 0, v___x_2522_);
v___x_2524_ = v_reuseFailAlloc_2525_;
goto v_reusejp_2523_;
}
v_reusejp_2523_:
{
return v___x_2524_;
}
}
}
}
else
{
lean_object* v_a_2528_; lean_object* v_root_2529_; lean_object* v___x_2530_; lean_object* v___x_2531_; lean_object* v___x_2532_; lean_object* v___x_2533_; lean_object* v___x_2534_; lean_object* v_toContribHeader_2535_; lean_object* v_searchLoads_2536_; lean_object* v___x_2537_; lean_object* v___x_2538_; 
lean_del_object(v___x_2515_);
v_a_2528_ = lean_ctor_get(v_a_2513_, 0);
lean_inc(v_a_2528_);
lean_dec_ref_known(v_a_2513_, 1);
v_root_2529_ = lean_ctor_get(v_store_1973_, 0);
v___x_2530_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__24));
lean_inc_ref(v_root_2529_);
v___x_2531_ = l_Lake_joinRelative(v_root_2529_, v___x_2530_);
v___x_2532_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__25));
v___x_2533_ = l_Lake_joinRelative(v___x_2531_, v___x_2532_);
lean_inc_ref(v_toolchainRoot_2036_);
v___x_2534_ = l_Lake_Usage_admitToolchain(v_toolchainRoot_2036_, v___x_2533_);
v_toContribHeader_2535_ = lean_ctor_get(v___y_2504_, 0);
lean_inc_ref(v_toContribHeader_2535_);
lean_dec_ref(v___y_2504_);
v_searchLoads_2536_ = lean_ctor_get(v_toContribHeader_2535_, 3);
lean_inc_ref(v_searchLoads_2536_);
lean_dec_ref(v_toContribHeader_2535_);
v___x_2537_ = l_Lake_Usage_Admission_ofStart(v___x_2534_);
v___x_2538_ = l_Lake_Usage_Asked_of(v___y_2505_);
if (lean_obj_tag(v_trace_x3f_2509_) == 0)
{
lean_object* v___x_2539_; 
v___x_2539_ = lean_box(0);
v___y_2363_ = v_a_2528_;
v___y_2364_ = v___x_2538_;
v___y_2365_ = v_trace_x3f_2509_;
v___y_2366_ = v___y_2506_;
v___y_2367_ = v___y_2507_;
v___y_2368_ = v___x_2537_;
v___y_2369_ = v___y_2508_;
v___y_2370_ = v_searchLoads_2536_;
v___y_2371_ = v___x_2539_;
goto v___jp_2362_;
}
else
{
lean_object* v_val_2540_; lean_object* v_snd_2541_; lean_object* v_snd_2542_; lean_object* v___x_2543_; 
v_val_2540_ = lean_ctor_get(v_trace_x3f_2509_, 0);
v_snd_2541_ = lean_ctor_get(v_val_2540_, 1);
v_snd_2542_ = lean_ctor_get(v_snd_2541_, 1);
lean_inc(v_snd_2542_);
v___x_2543_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2543_, 0, v_snd_2542_);
v___y_2363_ = v_a_2528_;
v___y_2364_ = v___x_2538_;
v___y_2365_ = v_trace_x3f_2509_;
v___y_2366_ = v___y_2506_;
v___y_2367_ = v___y_2507_;
v___y_2368_ = v___x_2537_;
v___y_2369_ = v___y_2508_;
v___y_2370_ = v_searchLoads_2536_;
v___y_2371_ = v___x_2543_;
goto v___jp_2362_;
}
}
}
}
else
{
lean_object* v_a_2545_; lean_object* v___x_2547_; uint8_t v_isShared_2548_; uint8_t v_isSharedCheck_2552_; 
lean_dec(v_trace_x3f_2509_);
lean_dec_ref(v___y_2506_);
lean_dec_ref(v___y_2505_);
lean_dec_ref(v___y_2504_);
lean_dec_ref(v_toolchainGithash_2035_);
lean_dec_ref(v_compilerDigest_2034_);
lean_dec(v_module_2032_);
lean_del_object(v___x_2030_);
lean_dec(v_val_2028_);
lean_del_object(v___x_2020_);
lean_dec(v_val_2018_);
lean_dec_ref(v_identity_1994_);
lean_dec(v_commit_x3f_1978_);
lean_dec_ref(v_writer_1977_);
lean_dec_ref(v_scratch_1976_);
lean_dec_ref(v_dir_1975_);
lean_dec_ref(v_spec_1974_);
lean_dec_ref(v_store_1973_);
v_a_2545_ = lean_ctor_get(v___x_2512_, 0);
v_isSharedCheck_2552_ = !lean_is_exclusive(v___x_2512_);
if (v_isSharedCheck_2552_ == 0)
{
v___x_2547_ = v___x_2512_;
v_isShared_2548_ = v_isSharedCheck_2552_;
goto v_resetjp_2546_;
}
else
{
lean_inc(v_a_2545_);
lean_dec(v___x_2512_);
v___x_2547_ = lean_box(0);
v_isShared_2548_ = v_isSharedCheck_2552_;
goto v_resetjp_2546_;
}
v_resetjp_2546_:
{
lean_object* v___x_2550_; 
if (v_isShared_2548_ == 0)
{
v___x_2550_ = v___x_2547_;
goto v_reusejp_2549_;
}
else
{
lean_object* v_reuseFailAlloc_2551_; 
v_reuseFailAlloc_2551_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2551_, 0, v_a_2545_);
v___x_2550_ = v_reuseFailAlloc_2551_;
goto v_reusejp_2549_;
}
v_reusejp_2549_:
{
return v___x_2550_;
}
}
}
}
else
{
lean_object* v_a_2553_; lean_object* v___x_2555_; uint8_t v_isShared_2556_; uint8_t v_isSharedCheck_2560_; 
lean_dec(v_trace_x3f_2509_);
lean_dec_ref(v___y_2506_);
lean_dec_ref(v___y_2505_);
lean_dec_ref(v___y_2504_);
lean_dec_ref(v_toolchainGithash_2035_);
lean_dec_ref(v_compilerDigest_2034_);
lean_dec(v_module_2032_);
lean_del_object(v___x_2030_);
lean_dec(v_val_2028_);
lean_del_object(v___x_2020_);
lean_dec(v_val_2018_);
lean_dec_ref(v_identity_1994_);
lean_dec(v_commit_x3f_1978_);
lean_dec_ref(v_writer_1977_);
lean_dec_ref(v_scratch_1976_);
lean_dec_ref(v_dir_1975_);
lean_dec_ref(v_spec_1974_);
lean_dec_ref(v_store_1973_);
v_a_2553_ = lean_ctor_get(v___x_2510_, 0);
v_isSharedCheck_2560_ = !lean_is_exclusive(v___x_2510_);
if (v_isSharedCheck_2560_ == 0)
{
v___x_2555_ = v___x_2510_;
v_isShared_2556_ = v_isSharedCheck_2560_;
goto v_resetjp_2554_;
}
else
{
lean_inc(v_a_2553_);
lean_dec(v___x_2510_);
v___x_2555_ = lean_box(0);
v_isShared_2556_ = v_isSharedCheck_2560_;
goto v_resetjp_2554_;
}
v_resetjp_2554_:
{
lean_object* v___x_2558_; 
if (v_isShared_2556_ == 0)
{
v___x_2558_ = v___x_2555_;
goto v_reusejp_2557_;
}
else
{
lean_object* v_reuseFailAlloc_2559_; 
v_reuseFailAlloc_2559_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2559_, 0, v_a_2553_);
v___x_2558_ = v_reuseFailAlloc_2559_;
goto v_reusejp_2557_;
}
v_reusejp_2557_:
{
return v___x_2558_;
}
}
}
}
v___jp_2561_:
{
uint8_t v___x_2567_; 
v___x_2567_ = l_instBEqOption_beq___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__1(v___y_2563_, v___y_2566_);
lean_dec(v___y_2566_);
lean_dec(v___y_2563_);
if (v___x_2567_ == 0)
{
lean_object* v___x_2568_; lean_object* v___x_2570_; 
lean_dec_ref(v___y_2564_);
lean_dec_ref(v___y_2562_);
lean_dec_ref(v_toolchainGithash_2035_);
lean_dec_ref(v_compilerDigest_2034_);
lean_dec(v_module_2032_);
lean_del_object(v___x_2030_);
lean_dec(v_val_2028_);
lean_del_object(v___x_2020_);
lean_dec(v_val_2018_);
lean_dec_ref(v_identity_1994_);
lean_dec(v_commit_x3f_1978_);
lean_dec_ref(v_writer_1977_);
lean_dec_ref(v_scratch_1976_);
lean_dec_ref(v_dir_1975_);
lean_dec_ref(v_spec_1974_);
lean_dec_ref(v_store_1973_);
v___x_2568_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__27));
if (v_isShared_2027_ == 0)
{
lean_ctor_set(v___x_2026_, 0, v___x_2568_);
v___x_2570_ = v___x_2026_;
goto v_reusejp_2569_;
}
else
{
lean_object* v_reuseFailAlloc_2571_; 
v_reuseFailAlloc_2571_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2571_, 0, v___x_2568_);
v___x_2570_ = v_reuseFailAlloc_2571_;
goto v_reusejp_2569_;
}
v_reusejp_2569_:
{
return v___x_2570_;
}
}
else
{
lean_object* v___x_2572_; 
lean_del_object(v___x_2026_);
v___x_2572_ = l_IO_FS_readBinFile(v_val_2028_);
if (lean_obj_tag(v___x_2572_) == 0)
{
lean_object* v_a_2573_; lean_object* v___x_2575_; uint8_t v_isShared_2576_; uint8_t v_isSharedCheck_2641_; 
v_a_2573_ = lean_ctor_get(v___x_2572_, 0);
v_isSharedCheck_2641_ = !lean_is_exclusive(v___x_2572_);
if (v_isSharedCheck_2641_ == 0)
{
v___x_2575_ = v___x_2572_;
v_isShared_2576_ = v_isSharedCheck_2641_;
goto v_resetjp_2574_;
}
else
{
lean_inc(v_a_2573_);
lean_dec(v___x_2572_);
v___x_2575_ = lean_box(0);
v_isShared_2576_ = v_isSharedCheck_2641_;
goto v_resetjp_2574_;
}
v_resetjp_2574_:
{
lean_object* v___x_2577_; 
v___x_2577_ = l_Lean_ModuleUsage_Contrib_decodeHead_x3f(v_a_2573_);
if (lean_obj_tag(v___x_2577_) == 0)
{
lean_object* v_a_2578_; lean_object* v___x_2580_; uint8_t v_isShared_2581_; uint8_t v_isSharedCheck_2590_; 
lean_dec_ref(v___y_2564_);
lean_dec_ref(v___y_2562_);
lean_dec_ref(v_toolchainGithash_2035_);
lean_dec_ref(v_compilerDigest_2034_);
lean_dec(v_module_2032_);
lean_del_object(v___x_2030_);
lean_dec(v_val_2028_);
lean_del_object(v___x_2020_);
lean_dec(v_val_2018_);
lean_dec_ref(v_identity_1994_);
lean_dec(v_commit_x3f_1978_);
lean_dec_ref(v_writer_1977_);
lean_dec_ref(v_scratch_1976_);
lean_dec_ref(v_dir_1975_);
lean_dec_ref(v_spec_1974_);
lean_dec_ref(v_store_1973_);
v_a_2578_ = lean_ctor_get(v___x_2577_, 0);
v_isSharedCheck_2590_ = !lean_is_exclusive(v___x_2577_);
if (v_isSharedCheck_2590_ == 0)
{
v___x_2580_ = v___x_2577_;
v_isShared_2581_ = v_isSharedCheck_2590_;
goto v_resetjp_2579_;
}
else
{
lean_inc(v_a_2578_);
lean_dec(v___x_2577_);
v___x_2580_ = lean_box(0);
v_isShared_2581_ = v_isSharedCheck_2590_;
goto v_resetjp_2579_;
}
v_resetjp_2579_:
{
lean_object* v___x_2582_; lean_object* v___x_2583_; lean_object* v___x_2585_; 
v___x_2582_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__28));
v___x_2583_ = lean_string_append(v___x_2582_, v_a_2578_);
lean_dec(v_a_2578_);
if (v_isShared_2581_ == 0)
{
lean_ctor_set(v___x_2580_, 0, v___x_2583_);
v___x_2585_ = v___x_2580_;
goto v_reusejp_2584_;
}
else
{
lean_object* v_reuseFailAlloc_2589_; 
v_reuseFailAlloc_2589_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2589_, 0, v___x_2583_);
v___x_2585_ = v_reuseFailAlloc_2589_;
goto v_reusejp_2584_;
}
v_reusejp_2584_:
{
lean_object* v___x_2587_; 
if (v_isShared_2576_ == 0)
{
lean_ctor_set(v___x_2575_, 0, v___x_2585_);
v___x_2587_ = v___x_2575_;
goto v_reusejp_2586_;
}
else
{
lean_object* v_reuseFailAlloc_2588_; 
v_reuseFailAlloc_2588_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2588_, 0, v___x_2585_);
v___x_2587_ = v_reuseFailAlloc_2588_;
goto v_reusejp_2586_;
}
v_reusejp_2586_:
{
return v___x_2587_;
}
}
}
}
else
{
lean_object* v_a_2591_; lean_object* v___x_2592_; lean_object* v___x_2593_; lean_object* v_a_2594_; 
lean_del_object(v___x_2575_);
v_a_2591_ = lean_ctor_get(v___x_2577_, 0);
lean_inc(v_a_2591_);
lean_dec_ref_known(v___x_2577_, 1);
v___x_2592_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__29));
lean_inc_ref(v_dir_1975_);
v___x_2593_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_present_x3f(v_dir_1975_, v___x_2592_);
v_a_2594_ = lean_ctor_get(v___x_2593_, 0);
lean_inc(v_a_2594_);
lean_dec_ref(v___x_2593_);
if (lean_obj_tag(v_a_2594_) == 0)
{
lean_object* v___x_2595_; 
v___x_2595_ = lean_box(0);
v___y_2504_ = v_a_2591_;
v___y_2505_ = v___y_2562_;
v___y_2506_ = v___y_2564_;
v___y_2507_ = v___y_2565_;
v___y_2508_ = v___x_2567_;
v_trace_x3f_2509_ = v___x_2595_;
goto v___jp_2503_;
}
else
{
lean_object* v_val_2596_; lean_object* v___x_2598_; uint8_t v_isShared_2599_; uint8_t v_isSharedCheck_2640_; 
v_val_2596_ = lean_ctor_get(v_a_2594_, 0);
v_isSharedCheck_2640_ = !lean_is_exclusive(v_a_2594_);
if (v_isSharedCheck_2640_ == 0)
{
v___x_2598_ = v_a_2594_;
v_isShared_2599_ = v_isSharedCheck_2640_;
goto v_resetjp_2597_;
}
else
{
lean_inc(v_val_2596_);
lean_dec(v_a_2594_);
v___x_2598_ = lean_box(0);
v_isShared_2599_ = v_isSharedCheck_2640_;
goto v_resetjp_2597_;
}
v_resetjp_2597_:
{
lean_object* v___x_2600_; 
v___x_2600_ = l_IO_FS_readBinFile(v_val_2596_);
if (lean_obj_tag(v___x_2600_) == 0)
{
lean_object* v_a_2601_; lean_object* v___x_2603_; uint8_t v_isShared_2604_; uint8_t v_isSharedCheck_2631_; 
v_a_2601_ = lean_ctor_get(v___x_2600_, 0);
v_isSharedCheck_2631_ = !lean_is_exclusive(v___x_2600_);
if (v_isSharedCheck_2631_ == 0)
{
v___x_2603_ = v___x_2600_;
v_isShared_2604_ = v_isSharedCheck_2631_;
goto v_resetjp_2602_;
}
else
{
lean_inc(v_a_2601_);
lean_dec(v___x_2600_);
v___x_2603_ = lean_box(0);
v_isShared_2604_ = v_isSharedCheck_2631_;
goto v_resetjp_2602_;
}
v_resetjp_2602_:
{
lean_object* v___x_2605_; 
lean_inc(v_a_2601_);
v___x_2605_ = l_Lean_ModuleUsage_Trace_decode_x3f(v_a_2601_);
if (lean_obj_tag(v___x_2605_) == 0)
{
lean_object* v_a_2606_; lean_object* v___x_2608_; uint8_t v_isShared_2609_; uint8_t v_isSharedCheck_2618_; 
lean_dec(v_a_2601_);
lean_del_object(v___x_2598_);
lean_dec(v_val_2596_);
lean_dec(v_a_2591_);
lean_dec_ref(v___y_2564_);
lean_dec_ref(v___y_2562_);
lean_dec_ref(v_toolchainGithash_2035_);
lean_dec_ref(v_compilerDigest_2034_);
lean_dec(v_module_2032_);
lean_del_object(v___x_2030_);
lean_dec(v_val_2028_);
lean_del_object(v___x_2020_);
lean_dec(v_val_2018_);
lean_dec_ref(v_identity_1994_);
lean_dec(v_commit_x3f_1978_);
lean_dec_ref(v_writer_1977_);
lean_dec_ref(v_scratch_1976_);
lean_dec_ref(v_dir_1975_);
lean_dec_ref(v_spec_1974_);
lean_dec_ref(v_store_1973_);
v_a_2606_ = lean_ctor_get(v___x_2605_, 0);
v_isSharedCheck_2618_ = !lean_is_exclusive(v___x_2605_);
if (v_isSharedCheck_2618_ == 0)
{
v___x_2608_ = v___x_2605_;
v_isShared_2609_ = v_isSharedCheck_2618_;
goto v_resetjp_2607_;
}
else
{
lean_inc(v_a_2606_);
lean_dec(v___x_2605_);
v___x_2608_ = lean_box(0);
v_isShared_2609_ = v_isSharedCheck_2618_;
goto v_resetjp_2607_;
}
v_resetjp_2607_:
{
lean_object* v___x_2610_; lean_object* v___x_2611_; lean_object* v___x_2613_; 
v___x_2610_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__30));
v___x_2611_ = lean_string_append(v___x_2610_, v_a_2606_);
lean_dec(v_a_2606_);
if (v_isShared_2609_ == 0)
{
lean_ctor_set(v___x_2608_, 0, v___x_2611_);
v___x_2613_ = v___x_2608_;
goto v_reusejp_2612_;
}
else
{
lean_object* v_reuseFailAlloc_2617_; 
v_reuseFailAlloc_2617_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2617_, 0, v___x_2611_);
v___x_2613_ = v_reuseFailAlloc_2617_;
goto v_reusejp_2612_;
}
v_reusejp_2612_:
{
lean_object* v___x_2615_; 
if (v_isShared_2604_ == 0)
{
lean_ctor_set(v___x_2603_, 0, v___x_2613_);
v___x_2615_ = v___x_2603_;
goto v_reusejp_2614_;
}
else
{
lean_object* v_reuseFailAlloc_2616_; 
v_reuseFailAlloc_2616_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2616_, 0, v___x_2613_);
v___x_2615_ = v_reuseFailAlloc_2616_;
goto v_reusejp_2614_;
}
v_reusejp_2614_:
{
return v___x_2615_;
}
}
}
}
else
{
lean_object* v_a_2619_; lean_object* v_module_2620_; lean_object* v_identity_2621_; lean_object* v___x_2622_; uint8_t v___x_2623_; 
lean_del_object(v___x_2603_);
v_a_2619_ = lean_ctor_get(v___x_2605_, 0);
lean_inc(v_a_2619_);
lean_dec_ref_known(v___x_2605_, 1);
v_module_2620_ = lean_ctor_get(v_a_2619_, 0);
v_identity_2621_ = lean_ctor_get(v_a_2619_, 1);
v___x_2622_ = l_Lake_Usage_hexOfBytes(v_identity_2621_);
v___x_2623_ = lean_string_dec_eq(v___x_2622_, v_identity_1994_);
lean_dec_ref(v___x_2622_);
if (v___x_2623_ == 0)
{
lean_dec(v_a_2619_);
lean_dec(v_a_2601_);
lean_del_object(v___x_2598_);
lean_dec(v_val_2596_);
lean_dec(v_a_2591_);
lean_dec_ref(v___y_2564_);
lean_dec_ref(v___y_2562_);
lean_dec_ref(v_toolchainGithash_2035_);
lean_dec_ref(v_compilerDigest_2034_);
lean_dec(v_module_2032_);
lean_del_object(v___x_2030_);
lean_dec(v_val_2028_);
lean_del_object(v___x_2020_);
lean_dec(v_val_2018_);
lean_dec_ref(v_identity_1994_);
lean_dec(v_commit_x3f_1978_);
lean_dec_ref(v_writer_1977_);
lean_dec_ref(v_scratch_1976_);
lean_dec_ref(v_dir_1975_);
lean_dec_ref(v_spec_1974_);
lean_dec_ref(v_store_1973_);
goto v___jp_1980_;
}
else
{
uint8_t v___x_2624_; 
v___x_2624_ = lean_name_eq(v_module_2620_, v_module_2032_);
if (v___x_2624_ == 0)
{
lean_dec(v_a_2619_);
lean_dec(v_a_2601_);
lean_del_object(v___x_2598_);
lean_dec(v_val_2596_);
lean_dec(v_a_2591_);
lean_dec_ref(v___y_2564_);
lean_dec_ref(v___y_2562_);
lean_dec_ref(v_toolchainGithash_2035_);
lean_dec_ref(v_compilerDigest_2034_);
lean_dec(v_module_2032_);
lean_del_object(v___x_2030_);
lean_dec(v_val_2028_);
lean_del_object(v___x_2020_);
lean_dec(v_val_2018_);
lean_dec_ref(v_identity_1994_);
lean_dec(v_commit_x3f_1978_);
lean_dec_ref(v_writer_1977_);
lean_dec_ref(v_scratch_1976_);
lean_dec_ref(v_dir_1975_);
lean_dec_ref(v_spec_1974_);
lean_dec_ref(v_store_1973_);
goto v___jp_1980_;
}
else
{
lean_object* v___x_2625_; lean_object* v___x_2626_; lean_object* v___x_2627_; lean_object* v___x_2629_; 
v___x_2625_ = l_Lake_Usage_BlobDigest_ofBytes(v_a_2601_);
lean_dec(v_a_2601_);
v___x_2626_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2626_, 0, v___x_2625_);
lean_ctor_set(v___x_2626_, 1, v_a_2619_);
v___x_2627_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2627_, 0, v_val_2596_);
lean_ctor_set(v___x_2627_, 1, v___x_2626_);
if (v_isShared_2599_ == 0)
{
lean_ctor_set(v___x_2598_, 0, v___x_2627_);
v___x_2629_ = v___x_2598_;
goto v_reusejp_2628_;
}
else
{
lean_object* v_reuseFailAlloc_2630_; 
v_reuseFailAlloc_2630_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2630_, 0, v___x_2627_);
v___x_2629_ = v_reuseFailAlloc_2630_;
goto v_reusejp_2628_;
}
v_reusejp_2628_:
{
v___y_2504_ = v_a_2591_;
v___y_2505_ = v___y_2562_;
v___y_2506_ = v___y_2564_;
v___y_2507_ = v___y_2565_;
v___y_2508_ = v___x_2567_;
v_trace_x3f_2509_ = v___x_2629_;
goto v___jp_2503_;
}
}
}
}
}
}
else
{
lean_object* v_a_2632_; lean_object* v___x_2634_; uint8_t v_isShared_2635_; uint8_t v_isSharedCheck_2639_; 
lean_del_object(v___x_2598_);
lean_dec(v_val_2596_);
lean_dec(v_a_2591_);
lean_dec_ref(v___y_2564_);
lean_dec_ref(v___y_2562_);
lean_dec_ref(v_toolchainGithash_2035_);
lean_dec_ref(v_compilerDigest_2034_);
lean_dec(v_module_2032_);
lean_del_object(v___x_2030_);
lean_dec(v_val_2028_);
lean_del_object(v___x_2020_);
lean_dec(v_val_2018_);
lean_dec_ref(v_identity_1994_);
lean_dec(v_commit_x3f_1978_);
lean_dec_ref(v_writer_1977_);
lean_dec_ref(v_scratch_1976_);
lean_dec_ref(v_dir_1975_);
lean_dec_ref(v_spec_1974_);
lean_dec_ref(v_store_1973_);
v_a_2632_ = lean_ctor_get(v___x_2600_, 0);
v_isSharedCheck_2639_ = !lean_is_exclusive(v___x_2600_);
if (v_isSharedCheck_2639_ == 0)
{
v___x_2634_ = v___x_2600_;
v_isShared_2635_ = v_isSharedCheck_2639_;
goto v_resetjp_2633_;
}
else
{
lean_inc(v_a_2632_);
lean_dec(v___x_2600_);
v___x_2634_ = lean_box(0);
v_isShared_2635_ = v_isSharedCheck_2639_;
goto v_resetjp_2633_;
}
v_resetjp_2633_:
{
lean_object* v___x_2637_; 
if (v_isShared_2635_ == 0)
{
v___x_2637_ = v___x_2634_;
goto v_reusejp_2636_;
}
else
{
lean_object* v_reuseFailAlloc_2638_; 
v_reuseFailAlloc_2638_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2638_, 0, v_a_2632_);
v___x_2637_ = v_reuseFailAlloc_2638_;
goto v_reusejp_2636_;
}
v_reusejp_2636_:
{
return v___x_2637_;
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
lean_object* v_a_2642_; lean_object* v___x_2644_; uint8_t v_isShared_2645_; uint8_t v_isSharedCheck_2649_; 
lean_dec_ref(v___y_2564_);
lean_dec_ref(v___y_2562_);
lean_dec_ref(v_toolchainGithash_2035_);
lean_dec_ref(v_compilerDigest_2034_);
lean_dec(v_module_2032_);
lean_del_object(v___x_2030_);
lean_dec(v_val_2028_);
lean_del_object(v___x_2020_);
lean_dec(v_val_2018_);
lean_dec_ref(v_identity_1994_);
lean_dec(v_commit_x3f_1978_);
lean_dec_ref(v_writer_1977_);
lean_dec_ref(v_scratch_1976_);
lean_dec_ref(v_dir_1975_);
lean_dec_ref(v_spec_1974_);
lean_dec_ref(v_store_1973_);
v_a_2642_ = lean_ctor_get(v___x_2572_, 0);
v_isSharedCheck_2649_ = !lean_is_exclusive(v___x_2572_);
if (v_isSharedCheck_2649_ == 0)
{
v___x_2644_ = v___x_2572_;
v_isShared_2645_ = v_isSharedCheck_2649_;
goto v_resetjp_2643_;
}
else
{
lean_inc(v_a_2642_);
lean_dec(v___x_2572_);
v___x_2644_ = lean_box(0);
v_isShared_2645_ = v_isSharedCheck_2649_;
goto v_resetjp_2643_;
}
v_resetjp_2643_:
{
lean_object* v___x_2647_; 
if (v_isShared_2645_ == 0)
{
v___x_2647_ = v___x_2644_;
goto v_reusejp_2646_;
}
else
{
lean_object* v_reuseFailAlloc_2648_; 
v_reuseFailAlloc_2648_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2648_, 0, v_a_2642_);
v___x_2647_ = v_reuseFailAlloc_2648_;
goto v_reusejp_2646_;
}
v_reusejp_2646_:
{
return v___x_2647_;
}
}
}
}
}
v___jp_2650_:
{
if (lean_obj_tag(v_runtimeDigest_2037_) == 0)
{
lean_object* v___x_2655_; 
v___x_2655_ = lean_box(0);
v___y_2562_ = v___y_2651_;
v___y_2563_ = v___y_2654_;
v___y_2564_ = v___y_2652_;
v___y_2565_ = v___y_2653_;
v___y_2566_ = v___x_2655_;
goto v___jp_2561_;
}
else
{
lean_object* v_val_2656_; lean_object* v___x_2658_; uint8_t v_isShared_2659_; uint8_t v_isSharedCheck_2663_; 
v_val_2656_ = lean_ctor_get(v_runtimeDigest_2037_, 0);
v_isSharedCheck_2663_ = !lean_is_exclusive(v_runtimeDigest_2037_);
if (v_isSharedCheck_2663_ == 0)
{
v___x_2658_ = v_runtimeDigest_2037_;
v_isShared_2659_ = v_isSharedCheck_2663_;
goto v_resetjp_2657_;
}
else
{
lean_inc(v_val_2656_);
lean_dec(v_runtimeDigest_2037_);
v___x_2658_ = lean_box(0);
v_isShared_2659_ = v_isSharedCheck_2663_;
goto v_resetjp_2657_;
}
v_resetjp_2657_:
{
lean_object* v___x_2661_; 
if (v_isShared_2659_ == 0)
{
v___x_2661_ = v___x_2658_;
goto v_reusejp_2660_;
}
else
{
lean_object* v_reuseFailAlloc_2662_; 
v_reuseFailAlloc_2662_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2662_, 0, v_val_2656_);
v___x_2661_ = v_reuseFailAlloc_2662_;
goto v_reusejp_2660_;
}
v_reusejp_2660_:
{
v___y_2562_ = v___y_2651_;
v___y_2563_ = v___y_2654_;
v___y_2564_ = v___y_2652_;
v___y_2565_ = v___y_2653_;
v___y_2566_ = v___x_2661_;
goto v___jp_2561_;
}
}
}
}
v___jp_2664_:
{
lean_object* v___x_2666_; lean_object* v___x_2667_; lean_object* v___x_2668_; size_t v_sz_2669_; size_t v___x_2670_; lean_object* v___x_2671_; 
v___x_2666_ = l_Array_append___redArg(v___x_2360_, v___y_2665_);
v___x_2667_ = lean_box(0);
v___x_2668_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__0___closed__0));
v_sz_2669_ = lean_array_size(v___x_2666_);
v___x_2670_ = ((size_t)0ULL);
lean_inc_ref(v_dir_1975_);
v___x_2671_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__0(v_dir_1975_, v___x_2666_, v_sz_2669_, v___x_2670_, v___x_2668_);
lean_dec_ref(v___x_2666_);
if (lean_obj_tag(v___x_2671_) == 0)
{
lean_object* v_a_2672_; lean_object* v___x_2674_; uint8_t v_isShared_2675_; uint8_t v_isSharedCheck_2725_; 
v_a_2672_ = lean_ctor_get(v___x_2671_, 0);
v_isSharedCheck_2725_ = !lean_is_exclusive(v___x_2671_);
if (v_isSharedCheck_2725_ == 0)
{
v___x_2674_ = v___x_2671_;
v_isShared_2675_ = v_isSharedCheck_2725_;
goto v_resetjp_2673_;
}
else
{
lean_inc(v_a_2672_);
lean_dec(v___x_2671_);
v___x_2674_ = lean_box(0);
v_isShared_2675_ = v_isSharedCheck_2725_;
goto v_resetjp_2673_;
}
v_resetjp_2673_:
{
lean_object* v_fst_2676_; 
v_fst_2676_ = lean_ctor_get(v_a_2672_, 0);
lean_inc(v_fst_2676_);
lean_dec(v_a_2672_);
if (lean_obj_tag(v_fst_2676_) == 0)
{
lean_object* v___x_2677_; 
lean_del_object(v___x_2674_);
v___x_2677_ = l_IO_FS_readBinFile(v_val_2018_);
if (lean_obj_tag(v___x_2677_) == 0)
{
lean_object* v_a_2678_; lean_object* v___x_2680_; uint8_t v_isShared_2681_; uint8_t v_isSharedCheck_2712_; 
v_a_2678_ = lean_ctor_get(v___x_2677_, 0);
v_isSharedCheck_2712_ = !lean_is_exclusive(v___x_2677_);
if (v_isSharedCheck_2712_ == 0)
{
v___x_2680_ = v___x_2677_;
v_isShared_2681_ = v_isSharedCheck_2712_;
goto v_resetjp_2679_;
}
else
{
lean_inc(v_a_2678_);
lean_dec(v___x_2677_);
v___x_2680_ = lean_box(0);
v_isShared_2681_ = v_isSharedCheck_2712_;
goto v_resetjp_2679_;
}
v_resetjp_2679_:
{
lean_object* v___x_2682_; 
lean_inc(v_a_2678_);
v___x_2682_ = l_Lean_ModuleUsage_Keys_decode_x3f(v_a_2678_);
if (lean_obj_tag(v___x_2682_) == 0)
{
lean_object* v_a_2683_; lean_object* v___x_2685_; uint8_t v_isShared_2686_; uint8_t v_isSharedCheck_2695_; 
lean_dec(v_a_2678_);
lean_dec(v_runtimeDigest_2037_);
lean_dec_ref(v_toolchainGithash_2035_);
lean_dec_ref(v_compilerDigest_2034_);
lean_dec(v_module_2032_);
lean_del_object(v___x_2030_);
lean_dec(v_val_2028_);
lean_del_object(v___x_2026_);
lean_del_object(v___x_2020_);
lean_dec(v_val_2018_);
lean_dec_ref(v_identity_1994_);
lean_dec(v_commit_x3f_1978_);
lean_dec_ref(v_writer_1977_);
lean_dec_ref(v_scratch_1976_);
lean_dec_ref(v_dir_1975_);
lean_dec_ref(v_spec_1974_);
lean_dec_ref(v_store_1973_);
v_a_2683_ = lean_ctor_get(v___x_2682_, 0);
v_isSharedCheck_2695_ = !lean_is_exclusive(v___x_2682_);
if (v_isSharedCheck_2695_ == 0)
{
v___x_2685_ = v___x_2682_;
v_isShared_2686_ = v_isSharedCheck_2695_;
goto v_resetjp_2684_;
}
else
{
lean_inc(v_a_2683_);
lean_dec(v___x_2682_);
v___x_2685_ = lean_box(0);
v_isShared_2686_ = v_isSharedCheck_2695_;
goto v_resetjp_2684_;
}
v_resetjp_2684_:
{
lean_object* v___x_2687_; lean_object* v___x_2688_; lean_object* v___x_2690_; 
v___x_2687_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__31));
v___x_2688_ = lean_string_append(v___x_2687_, v_a_2683_);
lean_dec(v_a_2683_);
if (v_isShared_2686_ == 0)
{
lean_ctor_set(v___x_2685_, 0, v___x_2688_);
v___x_2690_ = v___x_2685_;
goto v_reusejp_2689_;
}
else
{
lean_object* v_reuseFailAlloc_2694_; 
v_reuseFailAlloc_2694_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2694_, 0, v___x_2688_);
v___x_2690_ = v_reuseFailAlloc_2694_;
goto v_reusejp_2689_;
}
v_reusejp_2689_:
{
lean_object* v___x_2692_; 
if (v_isShared_2681_ == 0)
{
lean_ctor_set(v___x_2680_, 0, v___x_2690_);
v___x_2692_ = v___x_2680_;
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
else
{
lean_object* v_a_2696_; lean_object* v_module_2697_; lean_object* v_identity_2698_; lean_object* v_runtimeDigest_2699_; lean_object* v___x_2700_; uint8_t v___x_2701_; 
lean_del_object(v___x_2680_);
v_a_2696_ = lean_ctor_get(v___x_2682_, 0);
lean_inc(v_a_2696_);
lean_dec_ref_known(v___x_2682_, 1);
v_module_2697_ = lean_ctor_get(v_a_2696_, 0);
v_identity_2698_ = lean_ctor_get(v_a_2696_, 1);
v_runtimeDigest_2699_ = lean_ctor_get(v_a_2696_, 2);
lean_inc(v_runtimeDigest_2699_);
v___x_2700_ = l_Lake_Usage_hexOfBytes(v_identity_2698_);
v___x_2701_ = lean_string_dec_eq(v___x_2700_, v_identity_1994_);
lean_dec_ref(v___x_2700_);
if (v___x_2701_ == 0)
{
lean_dec(v_runtimeDigest_2699_);
lean_dec(v_a_2696_);
lean_dec(v_a_2678_);
lean_dec(v_runtimeDigest_2037_);
lean_dec_ref(v_toolchainGithash_2035_);
lean_dec_ref(v_compilerDigest_2034_);
lean_dec(v_module_2032_);
lean_del_object(v___x_2030_);
lean_dec(v_val_2028_);
lean_del_object(v___x_2026_);
lean_del_object(v___x_2020_);
lean_dec(v_val_2018_);
lean_dec_ref(v_identity_1994_);
lean_dec(v_commit_x3f_1978_);
lean_dec_ref(v_writer_1977_);
lean_dec_ref(v_scratch_1976_);
lean_dec_ref(v_dir_1975_);
lean_dec_ref(v_spec_1974_);
lean_dec_ref(v_store_1973_);
goto v___jp_1991_;
}
else
{
uint8_t v___x_2702_; 
v___x_2702_ = lean_name_eq(v_module_2697_, v_module_2032_);
if (v___x_2702_ == 0)
{
lean_dec(v_runtimeDigest_2699_);
lean_dec(v_a_2696_);
lean_dec(v_a_2678_);
lean_dec(v_runtimeDigest_2037_);
lean_dec_ref(v_toolchainGithash_2035_);
lean_dec_ref(v_compilerDigest_2034_);
lean_dec(v_module_2032_);
lean_del_object(v___x_2030_);
lean_dec(v_val_2028_);
lean_del_object(v___x_2026_);
lean_del_object(v___x_2020_);
lean_dec(v_val_2018_);
lean_dec_ref(v_identity_1994_);
lean_dec(v_commit_x3f_1978_);
lean_dec_ref(v_writer_1977_);
lean_dec_ref(v_scratch_1976_);
lean_dec_ref(v_dir_1975_);
lean_dec_ref(v_spec_1974_);
lean_dec_ref(v_store_1973_);
goto v___jp_1991_;
}
else
{
if (lean_obj_tag(v_runtimeDigest_2699_) == 0)
{
v___y_2651_ = v_a_2696_;
v___y_2652_ = v_a_2678_;
v___y_2653_ = v___x_2670_;
v___y_2654_ = v___x_2667_;
goto v___jp_2650_;
}
else
{
lean_object* v_val_2703_; lean_object* v___x_2705_; uint8_t v_isShared_2706_; uint8_t v_isSharedCheck_2711_; 
v_val_2703_ = lean_ctor_get(v_runtimeDigest_2699_, 0);
v_isSharedCheck_2711_ = !lean_is_exclusive(v_runtimeDigest_2699_);
if (v_isSharedCheck_2711_ == 0)
{
v___x_2705_ = v_runtimeDigest_2699_;
v_isShared_2706_ = v_isSharedCheck_2711_;
goto v_resetjp_2704_;
}
else
{
lean_inc(v_val_2703_);
lean_dec(v_runtimeDigest_2699_);
v___x_2705_ = lean_box(0);
v_isShared_2706_ = v_isSharedCheck_2711_;
goto v_resetjp_2704_;
}
v_resetjp_2704_:
{
lean_object* v___x_2707_; lean_object* v___x_2709_; 
v___x_2707_ = l_Lake_Usage_hexOfBytes(v_val_2703_);
lean_dec(v_val_2703_);
if (v_isShared_2706_ == 0)
{
lean_ctor_set(v___x_2705_, 0, v___x_2707_);
v___x_2709_ = v___x_2705_;
goto v_reusejp_2708_;
}
else
{
lean_object* v_reuseFailAlloc_2710_; 
v_reuseFailAlloc_2710_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2710_, 0, v___x_2707_);
v___x_2709_ = v_reuseFailAlloc_2710_;
goto v_reusejp_2708_;
}
v_reusejp_2708_:
{
v___y_2651_ = v_a_2696_;
v___y_2652_ = v_a_2678_;
v___y_2653_ = v___x_2670_;
v___y_2654_ = v___x_2709_;
goto v___jp_2650_;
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
lean_object* v_a_2713_; lean_object* v___x_2715_; uint8_t v_isShared_2716_; uint8_t v_isSharedCheck_2720_; 
lean_dec(v_runtimeDigest_2037_);
lean_dec_ref(v_toolchainGithash_2035_);
lean_dec_ref(v_compilerDigest_2034_);
lean_dec(v_module_2032_);
lean_del_object(v___x_2030_);
lean_dec(v_val_2028_);
lean_del_object(v___x_2026_);
lean_del_object(v___x_2020_);
lean_dec(v_val_2018_);
lean_dec_ref(v_identity_1994_);
lean_dec(v_commit_x3f_1978_);
lean_dec_ref(v_writer_1977_);
lean_dec_ref(v_scratch_1976_);
lean_dec_ref(v_dir_1975_);
lean_dec_ref(v_spec_1974_);
lean_dec_ref(v_store_1973_);
v_a_2713_ = lean_ctor_get(v___x_2677_, 0);
v_isSharedCheck_2720_ = !lean_is_exclusive(v___x_2677_);
if (v_isSharedCheck_2720_ == 0)
{
v___x_2715_ = v___x_2677_;
v_isShared_2716_ = v_isSharedCheck_2720_;
goto v_resetjp_2714_;
}
else
{
lean_inc(v_a_2713_);
lean_dec(v___x_2677_);
v___x_2715_ = lean_box(0);
v_isShared_2716_ = v_isSharedCheck_2720_;
goto v_resetjp_2714_;
}
v_resetjp_2714_:
{
lean_object* v___x_2718_; 
if (v_isShared_2716_ == 0)
{
v___x_2718_ = v___x_2715_;
goto v_reusejp_2717_;
}
else
{
lean_object* v_reuseFailAlloc_2719_; 
v_reuseFailAlloc_2719_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2719_, 0, v_a_2713_);
v___x_2718_ = v_reuseFailAlloc_2719_;
goto v_reusejp_2717_;
}
v_reusejp_2717_:
{
return v___x_2718_;
}
}
}
}
else
{
lean_object* v_val_2721_; lean_object* v___x_2723_; 
lean_dec(v_runtimeDigest_2037_);
lean_dec_ref(v_toolchainGithash_2035_);
lean_dec_ref(v_compilerDigest_2034_);
lean_dec(v_module_2032_);
lean_del_object(v___x_2030_);
lean_dec(v_val_2028_);
lean_del_object(v___x_2026_);
lean_del_object(v___x_2020_);
lean_dec(v_val_2018_);
lean_dec_ref(v_identity_1994_);
lean_dec(v_commit_x3f_1978_);
lean_dec_ref(v_writer_1977_);
lean_dec_ref(v_scratch_1976_);
lean_dec_ref(v_dir_1975_);
lean_dec_ref(v_spec_1974_);
lean_dec_ref(v_store_1973_);
v_val_2721_ = lean_ctor_get(v_fst_2676_, 0);
lean_inc(v_val_2721_);
lean_dec_ref_known(v_fst_2676_, 1);
if (v_isShared_2675_ == 0)
{
lean_ctor_set(v___x_2674_, 0, v_val_2721_);
v___x_2723_ = v___x_2674_;
goto v_reusejp_2722_;
}
else
{
lean_object* v_reuseFailAlloc_2724_; 
v_reuseFailAlloc_2724_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2724_, 0, v_val_2721_);
v___x_2723_ = v_reuseFailAlloc_2724_;
goto v_reusejp_2722_;
}
v_reusejp_2722_:
{
return v___x_2723_;
}
}
}
}
else
{
lean_object* v_a_2726_; lean_object* v___x_2728_; uint8_t v_isShared_2729_; uint8_t v_isSharedCheck_2733_; 
lean_dec(v_runtimeDigest_2037_);
lean_dec_ref(v_toolchainGithash_2035_);
lean_dec_ref(v_compilerDigest_2034_);
lean_dec(v_module_2032_);
lean_del_object(v___x_2030_);
lean_dec(v_val_2028_);
lean_del_object(v___x_2026_);
lean_del_object(v___x_2020_);
lean_dec(v_val_2018_);
lean_dec_ref(v_identity_1994_);
lean_dec(v_commit_x3f_1978_);
lean_dec_ref(v_writer_1977_);
lean_dec_ref(v_scratch_1976_);
lean_dec_ref(v_dir_1975_);
lean_dec_ref(v_spec_1974_);
lean_dec_ref(v_store_1973_);
v_a_2726_ = lean_ctor_get(v___x_2671_, 0);
v_isSharedCheck_2733_ = !lean_is_exclusive(v___x_2671_);
if (v_isSharedCheck_2733_ == 0)
{
v___x_2728_ = v___x_2671_;
v_isShared_2729_ = v_isSharedCheck_2733_;
goto v_resetjp_2727_;
}
else
{
lean_inc(v_a_2726_);
lean_dec(v___x_2671_);
v___x_2728_ = lean_box(0);
v_isShared_2729_ = v_isSharedCheck_2733_;
goto v_resetjp_2727_;
}
v_resetjp_2727_:
{
lean_object* v___x_2731_; 
if (v_isShared_2729_ == 0)
{
v___x_2731_ = v___x_2728_;
goto v_reusejp_2730_;
}
else
{
lean_object* v_reuseFailAlloc_2732_; 
v_reuseFailAlloc_2732_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2732_, 0, v_a_2726_);
v___x_2731_ = v_reuseFailAlloc_2732_;
goto v_reusejp_2730_;
}
v_reusejp_2730_:
{
return v___x_2731_;
}
}
}
}
}
}
else
{
lean_object* v___x_2737_; lean_object* v___x_2738_; lean_object* v___x_2739_; lean_object* v___x_2741_; 
lean_dec(v_a_2024_);
lean_del_object(v___x_2020_);
lean_dec(v_val_2018_);
lean_dec_ref(v_identity_1994_);
lean_dec(v_commit_x3f_1978_);
lean_dec_ref(v_writer_1977_);
lean_dec_ref(v_scratch_1976_);
lean_dec_ref(v_spec_1974_);
lean_dec_ref(v_store_1973_);
v___x_2737_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__35));
v___x_2738_ = lean_string_append(v_dir_1975_, v___x_2737_);
v___x_2739_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2739_, 0, v___x_2738_);
if (v_isShared_2027_ == 0)
{
lean_ctor_set(v___x_2026_, 0, v___x_2739_);
v___x_2741_ = v___x_2026_;
goto v_reusejp_2740_;
}
else
{
lean_object* v_reuseFailAlloc_2742_; 
v_reuseFailAlloc_2742_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2742_, 0, v___x_2739_);
v___x_2741_ = v_reuseFailAlloc_2742_;
goto v_reusejp_2740_;
}
v_reusejp_2740_:
{
return v___x_2741_;
}
}
}
}
}
else
{
lean_object* v___x_2745_; lean_object* v___x_2746_; lean_object* v___x_2747_; lean_object* v___x_2749_; 
lean_dec(v_a_2014_);
lean_dec_ref(v_identity_1994_);
lean_dec(v_commit_x3f_1978_);
lean_dec_ref(v_writer_1977_);
lean_dec_ref(v_scratch_1976_);
lean_dec_ref(v_spec_1974_);
lean_dec_ref(v_store_1973_);
v___x_2745_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__36));
v___x_2746_ = lean_string_append(v_dir_1975_, v___x_2745_);
v___x_2747_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2747_, 0, v___x_2746_);
if (v_isShared_2017_ == 0)
{
lean_ctor_set(v___x_2016_, 0, v___x_2747_);
v___x_2749_ = v___x_2016_;
goto v_reusejp_2748_;
}
else
{
lean_object* v_reuseFailAlloc_2750_; 
v_reuseFailAlloc_2750_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2750_, 0, v___x_2747_);
v___x_2749_ = v_reuseFailAlloc_2750_;
goto v_reusejp_2748_;
}
v_reusejp_2748_:
{
return v___x_2749_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___boxed(lean_object* v_store_2752_, lean_object* v_spec_2753_, lean_object* v_dir_2754_, lean_object* v_scratch_2755_, lean_object* v_writer_2756_, lean_object* v_commit_x3f_2757_, lean_object* v_a_2758_){
_start:
{
lean_object* v_res_2759_; 
v_res_2759_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir(v_store_2752_, v_spec_2753_, v_dir_2754_, v_scratch_2755_, v_writer_2756_, v_commit_x3f_2757_);
return v_res_2759_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_storeRecorded_spec__0(lean_object* v_store_2760_, lean_object* v_as_2761_, size_t v_sz_2762_, size_t v_i_2763_, lean_object* v_b_2764_){
_start:
{
uint8_t v___x_2766_; 
v___x_2766_ = lean_usize_dec_lt(v_i_2763_, v_sz_2762_);
if (v___x_2766_ == 0)
{
lean_object* v___x_2767_; 
lean_dec_ref(v_store_2760_);
v___x_2767_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2767_, 0, v_b_2764_);
return v___x_2767_;
}
else
{
lean_object* v_a_2768_; lean_object* v_snd_2769_; lean_object* v___x_2770_; lean_object* v___x_2771_; 
v_a_2768_ = lean_array_uget_borrowed(v_as_2761_, v_i_2763_);
v_snd_2769_ = lean_ctor_get(v_a_2768_, 1);
v___x_2770_ = lean_box(0);
lean_inc_ref(v_store_2760_);
v___x_2771_ = l_Lake_Usage_Store_putFile(v_store_2760_, v_snd_2769_);
if (lean_obj_tag(v___x_2771_) == 0)
{
size_t v___x_2772_; size_t v___x_2773_; 
lean_dec_ref_known(v___x_2771_, 1);
v___x_2772_ = ((size_t)1ULL);
v___x_2773_ = lean_usize_add(v_i_2763_, v___x_2772_);
v_i_2763_ = v___x_2773_;
v_b_2764_ = v___x_2770_;
goto _start;
}
else
{
lean_object* v_a_2775_; lean_object* v___x_2777_; uint8_t v_isShared_2778_; uint8_t v_isSharedCheck_2782_; 
lean_dec_ref(v_store_2760_);
v_a_2775_ = lean_ctor_get(v___x_2771_, 0);
v_isSharedCheck_2782_ = !lean_is_exclusive(v___x_2771_);
if (v_isSharedCheck_2782_ == 0)
{
v___x_2777_ = v___x_2771_;
v_isShared_2778_ = v_isSharedCheck_2782_;
goto v_resetjp_2776_;
}
else
{
lean_inc(v_a_2775_);
lean_dec(v___x_2771_);
v___x_2777_ = lean_box(0);
v_isShared_2778_ = v_isSharedCheck_2782_;
goto v_resetjp_2776_;
}
v_resetjp_2776_:
{
lean_object* v___x_2780_; 
if (v_isShared_2778_ == 0)
{
v___x_2780_ = v___x_2777_;
goto v_reusejp_2779_;
}
else
{
lean_object* v_reuseFailAlloc_2781_; 
v_reuseFailAlloc_2781_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2781_, 0, v_a_2775_);
v___x_2780_ = v_reuseFailAlloc_2781_;
goto v_reusejp_2779_;
}
v_reusejp_2779_:
{
return v___x_2780_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_storeRecorded_spec__0___boxed(lean_object* v_store_2783_, lean_object* v_as_2784_, lean_object* v_sz_2785_, lean_object* v_i_2786_, lean_object* v_b_2787_, lean_object* v___y_2788_){
_start:
{
size_t v_sz_boxed_2789_; size_t v_i_boxed_2790_; lean_object* v_res_2791_; 
v_sz_boxed_2789_ = lean_unbox_usize(v_sz_2785_);
lean_dec(v_sz_2785_);
v_i_boxed_2790_ = lean_unbox_usize(v_i_2786_);
lean_dec(v_i_2786_);
v_res_2791_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_storeRecorded_spec__0(v_store_2783_, v_as_2784_, v_sz_boxed_2789_, v_i_boxed_2790_, v_b_2787_);
lean_dec_ref(v_as_2784_);
return v_res_2791_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_storeRecorded(lean_object* v_store_2792_, lean_object* v_r_2793_, lean_object* v_marked_2794_){
_start:
{
lean_object* v_shared_x3f_2796_; 
v_shared_x3f_2796_ = lean_ctor_get(v_store_2792_, 4);
if (lean_obj_tag(v_shared_x3f_2796_) == 1)
{
lean_object* v_val_2797_; lean_object* v_entry_2798_; lean_object* v_blobs_2799_; lean_object* v___x_2800_; 
lean_inc_ref(v_shared_x3f_2796_);
lean_dec_ref(v_store_2792_);
v_val_2797_ = lean_ctor_get(v_shared_x3f_2796_, 0);
lean_inc(v_val_2797_);
lean_dec_ref_known(v_shared_x3f_2796_, 1);
v_entry_2798_ = lean_ctor_get(v_r_2793_, 0);
lean_inc_ref(v_entry_2798_);
v_blobs_2799_ = lean_ctor_get(v_r_2793_, 1);
lean_inc_ref(v_blobs_2799_);
lean_dec_ref(v_r_2793_);
v___x_2800_ = l_Lake_Usage_SharedStore_record(v_val_2797_, v_entry_2798_, v_blobs_2799_, v_marked_2794_);
return v___x_2800_;
}
else
{
lean_object* v_entry_2801_; lean_object* v_blobs_2802_; lean_object* v___x_2803_; size_t v_sz_2804_; size_t v___x_2805_; lean_object* v___x_2806_; 
lean_dec_ref(v_marked_2794_);
v_entry_2801_ = lean_ctor_get(v_r_2793_, 0);
lean_inc_ref(v_entry_2801_);
v_blobs_2802_ = lean_ctor_get(v_r_2793_, 1);
lean_inc_ref(v_blobs_2802_);
lean_dec_ref(v_r_2793_);
v___x_2803_ = lean_box(0);
v_sz_2804_ = lean_array_size(v_blobs_2802_);
v___x_2805_ = ((size_t)0ULL);
lean_inc_ref(v_store_2792_);
v___x_2806_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_storeRecorded_spec__0(v_store_2792_, v_blobs_2802_, v_sz_2804_, v___x_2805_, v___x_2803_);
lean_dec_ref(v_blobs_2802_);
if (lean_obj_tag(v___x_2806_) == 0)
{
lean_object* v___x_2807_; 
lean_dec_ref_known(v___x_2806_, 1);
v___x_2807_ = l_Lake_Usage_Store_write(v_store_2792_, v_entry_2801_);
if (lean_obj_tag(v___x_2807_) == 0)
{
lean_object* v_a_2808_; lean_object* v___x_2810_; uint8_t v_isShared_2811_; uint8_t v_isSharedCheck_2816_; 
v_a_2808_ = lean_ctor_get(v___x_2807_, 0);
v_isSharedCheck_2816_ = !lean_is_exclusive(v___x_2807_);
if (v_isSharedCheck_2816_ == 0)
{
v___x_2810_ = v___x_2807_;
v_isShared_2811_ = v_isSharedCheck_2816_;
goto v_resetjp_2809_;
}
else
{
lean_inc(v_a_2808_);
lean_dec(v___x_2807_);
v___x_2810_ = lean_box(0);
v_isShared_2811_ = v_isSharedCheck_2816_;
goto v_resetjp_2809_;
}
v_resetjp_2809_:
{
lean_object* v___x_2812_; lean_object* v___x_2814_; 
v___x_2812_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2812_, 0, v_a_2808_);
if (v_isShared_2811_ == 0)
{
lean_ctor_set(v___x_2810_, 0, v___x_2812_);
v___x_2814_ = v___x_2810_;
goto v_reusejp_2813_;
}
else
{
lean_object* v_reuseFailAlloc_2815_; 
v_reuseFailAlloc_2815_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2815_, 0, v___x_2812_);
v___x_2814_ = v_reuseFailAlloc_2815_;
goto v_reusejp_2813_;
}
v_reusejp_2813_:
{
return v___x_2814_;
}
}
}
else
{
lean_object* v_a_2817_; lean_object* v___x_2819_; uint8_t v_isShared_2820_; uint8_t v_isSharedCheck_2824_; 
v_a_2817_ = lean_ctor_get(v___x_2807_, 0);
v_isSharedCheck_2824_ = !lean_is_exclusive(v___x_2807_);
if (v_isSharedCheck_2824_ == 0)
{
v___x_2819_ = v___x_2807_;
v_isShared_2820_ = v_isSharedCheck_2824_;
goto v_resetjp_2818_;
}
else
{
lean_inc(v_a_2817_);
lean_dec(v___x_2807_);
v___x_2819_ = lean_box(0);
v_isShared_2820_ = v_isSharedCheck_2824_;
goto v_resetjp_2818_;
}
v_resetjp_2818_:
{
lean_object* v___x_2822_; 
if (v_isShared_2820_ == 0)
{
v___x_2822_ = v___x_2819_;
goto v_reusejp_2821_;
}
else
{
lean_object* v_reuseFailAlloc_2823_; 
v_reuseFailAlloc_2823_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2823_, 0, v_a_2817_);
v___x_2822_ = v_reuseFailAlloc_2823_;
goto v_reusejp_2821_;
}
v_reusejp_2821_:
{
return v___x_2822_;
}
}
}
}
else
{
lean_object* v_a_2825_; lean_object* v___x_2827_; uint8_t v_isShared_2828_; uint8_t v_isSharedCheck_2832_; 
lean_dec_ref(v_entry_2801_);
lean_dec_ref(v_store_2792_);
v_a_2825_ = lean_ctor_get(v___x_2806_, 0);
v_isSharedCheck_2832_ = !lean_is_exclusive(v___x_2806_);
if (v_isSharedCheck_2832_ == 0)
{
v___x_2827_ = v___x_2806_;
v_isShared_2828_ = v_isSharedCheck_2832_;
goto v_resetjp_2826_;
}
else
{
lean_inc(v_a_2825_);
lean_dec(v___x_2806_);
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
v_reuseFailAlloc_2831_ = lean_alloc_ctor(1, 1, 0);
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
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_storeRecorded___boxed(lean_object* v_store_2833_, lean_object* v_r_2834_, lean_object* v_marked_2835_, lean_object* v_a_2836_){
_start:
{
lean_object* v_res_2837_; 
v_res_2837_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_storeRecorded(v_store_2833_, v_r_2834_, v_marked_2835_);
return v_res_2837_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__2_spec__3___redArg(lean_object* v_a_2838_, lean_object* v_x_2839_){
_start:
{
if (lean_obj_tag(v_x_2839_) == 0)
{
lean_object* v___x_2840_; 
v___x_2840_ = lean_box(0);
return v___x_2840_;
}
else
{
lean_object* v_key_2841_; lean_object* v_value_2842_; lean_object* v_tail_2843_; uint8_t v___x_2844_; 
v_key_2841_ = lean_ctor_get(v_x_2839_, 0);
v_value_2842_ = lean_ctor_get(v_x_2839_, 1);
v_tail_2843_ = lean_ctor_get(v_x_2839_, 2);
v___x_2844_ = lean_string_dec_eq(v_key_2841_, v_a_2838_);
if (v___x_2844_ == 0)
{
v_x_2839_ = v_tail_2843_;
goto _start;
}
else
{
lean_object* v___x_2846_; 
lean_inc(v_value_2842_);
v___x_2846_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2846_, 0, v_value_2842_);
return v___x_2846_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__2_spec__3___redArg___boxed(lean_object* v_a_2847_, lean_object* v_x_2848_){
_start:
{
lean_object* v_res_2849_; 
v_res_2849_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__2_spec__3___redArg(v_a_2847_, v_x_2848_);
lean_dec(v_x_2848_);
lean_dec_ref(v_a_2847_);
return v_res_2849_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__2___redArg(lean_object* v_m_2850_, lean_object* v_a_2851_){
_start:
{
lean_object* v_buckets_2852_; lean_object* v___x_2853_; uint64_t v___x_2854_; uint64_t v___x_2855_; uint64_t v___x_2856_; uint64_t v_fold_2857_; uint64_t v___x_2858_; uint64_t v___x_2859_; uint64_t v___x_2860_; size_t v___x_2861_; size_t v___x_2862_; size_t v___x_2863_; size_t v___x_2864_; size_t v___x_2865_; lean_object* v___x_2866_; lean_object* v___x_2867_; 
v_buckets_2852_ = lean_ctor_get(v_m_2850_, 1);
v___x_2853_ = lean_array_get_size(v_buckets_2852_);
v___x_2854_ = lean_string_hash(v_a_2851_);
v___x_2855_ = 32ULL;
v___x_2856_ = lean_uint64_shift_right(v___x_2854_, v___x_2855_);
v_fold_2857_ = lean_uint64_xor(v___x_2854_, v___x_2856_);
v___x_2858_ = 16ULL;
v___x_2859_ = lean_uint64_shift_right(v_fold_2857_, v___x_2858_);
v___x_2860_ = lean_uint64_xor(v_fold_2857_, v___x_2859_);
v___x_2861_ = lean_uint64_to_usize(v___x_2860_);
v___x_2862_ = lean_usize_of_nat(v___x_2853_);
v___x_2863_ = ((size_t)1ULL);
v___x_2864_ = lean_usize_sub(v___x_2862_, v___x_2863_);
v___x_2865_ = lean_usize_land(v___x_2861_, v___x_2864_);
v___x_2866_ = lean_array_uget_borrowed(v_buckets_2852_, v___x_2865_);
v___x_2867_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__2_spec__3___redArg(v_a_2851_, v___x_2866_);
return v___x_2867_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__2___redArg___boxed(lean_object* v_m_2868_, lean_object* v_a_2869_){
_start:
{
lean_object* v_res_2870_; 
v_res_2870_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__2___redArg(v_m_2868_, v_a_2869_);
lean_dec_ref(v_a_2869_);
lean_dec_ref(v_m_2868_);
return v_res_2870_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal___lam__0(lean_object* v_snd_2871_, lean_object* v_h_x3f_2872_){
_start:
{
if (lean_obj_tag(v_h_x3f_2872_) == 0)
{
lean_object* v___x_2873_; 
v___x_2873_ = lean_box(0);
return v___x_2873_;
}
else
{
lean_object* v_val_2874_; lean_object* v___x_2875_; 
v_val_2874_ = lean_ctor_get(v_h_x3f_2872_, 0);
v___x_2875_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__2___redArg(v_snd_2871_, v_val_2874_);
return v___x_2875_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal___lam__0___boxed(lean_object* v_snd_2876_, lean_object* v_h_x3f_2877_){
_start:
{
lean_object* v_res_2878_; 
v_res_2878_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal___lam__0(v_snd_2876_, v_h_x3f_2877_);
lean_dec(v_h_x3f_2877_);
lean_dec(v_snd_2876_);
return v_res_2878_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__4(lean_object* v___x_2879_, lean_object* v_as_2880_, size_t v_i_2881_, size_t v_stop_2882_, lean_object* v_b_2883_){
_start:
{
lean_object* v___y_2885_; uint8_t v___x_2889_; 
v___x_2889_ = lean_usize_dec_eq(v_i_2881_, v_stop_2882_);
if (v___x_2889_ == 0)
{
lean_object* v___x_2890_; uint8_t v___x_2891_; 
v___x_2890_ = lean_array_uget_borrowed(v_as_2880_, v_i_2881_);
v___x_2891_ = l_Lake_instBEqSha256_beq(v___x_2890_, v___x_2879_);
if (v___x_2891_ == 0)
{
lean_object* v___x_2892_; 
lean_inc(v___x_2890_);
v___x_2892_ = lean_array_push(v_b_2883_, v___x_2890_);
v___y_2885_ = v___x_2892_;
goto v___jp_2884_;
}
else
{
v___y_2885_ = v_b_2883_;
goto v___jp_2884_;
}
}
else
{
return v_b_2883_;
}
v___jp_2884_:
{
size_t v___x_2886_; size_t v___x_2887_; 
v___x_2886_ = ((size_t)1ULL);
v___x_2887_ = lean_usize_add(v_i_2881_, v___x_2886_);
v_i_2881_ = v___x_2887_;
v_b_2883_ = v___y_2885_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__4___boxed(lean_object* v___x_2893_, lean_object* v_as_2894_, lean_object* v_i_2895_, lean_object* v_stop_2896_, lean_object* v_b_2897_){
_start:
{
size_t v_i_boxed_2898_; size_t v_stop_boxed_2899_; lean_object* v_res_2900_; 
v_i_boxed_2898_ = lean_unbox_usize(v_i_2895_);
lean_dec(v_i_2895_);
v_stop_boxed_2899_ = lean_unbox_usize(v_stop_2896_);
lean_dec(v_stop_2896_);
v_res_2900_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__4(v___x_2893_, v_as_2894_, v_i_boxed_2898_, v_stop_boxed_2899_, v_b_2897_);
lean_dec_ref(v_as_2894_);
lean_dec_ref(v___x_2893_);
return v_res_2900_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__0_spec__0___redArg(lean_object* v_a_2901_, lean_object* v_b_2902_, lean_object* v_x_2903_){
_start:
{
if (lean_obj_tag(v_x_2903_) == 0)
{
lean_dec(v_b_2902_);
lean_dec_ref(v_a_2901_);
return v_x_2903_;
}
else
{
lean_object* v_key_2904_; lean_object* v_value_2905_; lean_object* v_tail_2906_; lean_object* v___x_2908_; uint8_t v_isShared_2909_; uint8_t v_isSharedCheck_2918_; 
v_key_2904_ = lean_ctor_get(v_x_2903_, 0);
v_value_2905_ = lean_ctor_get(v_x_2903_, 1);
v_tail_2906_ = lean_ctor_get(v_x_2903_, 2);
v_isSharedCheck_2918_ = !lean_is_exclusive(v_x_2903_);
if (v_isSharedCheck_2918_ == 0)
{
v___x_2908_ = v_x_2903_;
v_isShared_2909_ = v_isSharedCheck_2918_;
goto v_resetjp_2907_;
}
else
{
lean_inc(v_tail_2906_);
lean_inc(v_value_2905_);
lean_inc(v_key_2904_);
lean_dec(v_x_2903_);
v___x_2908_ = lean_box(0);
v_isShared_2909_ = v_isSharedCheck_2918_;
goto v_resetjp_2907_;
}
v_resetjp_2907_:
{
uint8_t v___x_2910_; 
v___x_2910_ = lean_string_dec_eq(v_key_2904_, v_a_2901_);
if (v___x_2910_ == 0)
{
lean_object* v___x_2911_; lean_object* v___x_2913_; 
v___x_2911_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__0_spec__0___redArg(v_a_2901_, v_b_2902_, v_tail_2906_);
if (v_isShared_2909_ == 0)
{
lean_ctor_set(v___x_2908_, 2, v___x_2911_);
v___x_2913_ = v___x_2908_;
goto v_reusejp_2912_;
}
else
{
lean_object* v_reuseFailAlloc_2914_; 
v_reuseFailAlloc_2914_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2914_, 0, v_key_2904_);
lean_ctor_set(v_reuseFailAlloc_2914_, 1, v_value_2905_);
lean_ctor_set(v_reuseFailAlloc_2914_, 2, v___x_2911_);
v___x_2913_ = v_reuseFailAlloc_2914_;
goto v_reusejp_2912_;
}
v_reusejp_2912_:
{
return v___x_2913_;
}
}
else
{
lean_object* v___x_2916_; 
lean_dec(v_value_2905_);
lean_dec(v_key_2904_);
if (v_isShared_2909_ == 0)
{
lean_ctor_set(v___x_2908_, 1, v_b_2902_);
lean_ctor_set(v___x_2908_, 0, v_a_2901_);
v___x_2916_ = v___x_2908_;
goto v_reusejp_2915_;
}
else
{
lean_object* v_reuseFailAlloc_2917_; 
v_reuseFailAlloc_2917_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2917_, 0, v_a_2901_);
lean_ctor_set(v_reuseFailAlloc_2917_, 1, v_b_2902_);
lean_ctor_set(v_reuseFailAlloc_2917_, 2, v_tail_2906_);
v___x_2916_ = v_reuseFailAlloc_2917_;
goto v_reusejp_2915_;
}
v_reusejp_2915_:
{
return v___x_2916_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__0___redArg(lean_object* v_m_2919_, lean_object* v_a_2920_, lean_object* v_b_2921_){
_start:
{
lean_object* v_size_2922_; lean_object* v_buckets_2923_; lean_object* v___x_2925_; uint8_t v_isShared_2926_; uint8_t v_isSharedCheck_2966_; 
v_size_2922_ = lean_ctor_get(v_m_2919_, 0);
v_buckets_2923_ = lean_ctor_get(v_m_2919_, 1);
v_isSharedCheck_2966_ = !lean_is_exclusive(v_m_2919_);
if (v_isSharedCheck_2966_ == 0)
{
v___x_2925_ = v_m_2919_;
v_isShared_2926_ = v_isSharedCheck_2966_;
goto v_resetjp_2924_;
}
else
{
lean_inc(v_buckets_2923_);
lean_inc(v_size_2922_);
lean_dec(v_m_2919_);
v___x_2925_ = lean_box(0);
v_isShared_2926_ = v_isSharedCheck_2966_;
goto v_resetjp_2924_;
}
v_resetjp_2924_:
{
lean_object* v___x_2927_; uint64_t v___x_2928_; uint64_t v___x_2929_; uint64_t v___x_2930_; uint64_t v_fold_2931_; uint64_t v___x_2932_; uint64_t v___x_2933_; uint64_t v___x_2934_; size_t v___x_2935_; size_t v___x_2936_; size_t v___x_2937_; size_t v___x_2938_; size_t v___x_2939_; lean_object* v_bkt_2940_; uint8_t v___x_2941_; 
v___x_2927_ = lean_array_get_size(v_buckets_2923_);
v___x_2928_ = lean_string_hash(v_a_2920_);
v___x_2929_ = 32ULL;
v___x_2930_ = lean_uint64_shift_right(v___x_2928_, v___x_2929_);
v_fold_2931_ = lean_uint64_xor(v___x_2928_, v___x_2930_);
v___x_2932_ = 16ULL;
v___x_2933_ = lean_uint64_shift_right(v_fold_2931_, v___x_2932_);
v___x_2934_ = lean_uint64_xor(v_fold_2931_, v___x_2933_);
v___x_2935_ = lean_uint64_to_usize(v___x_2934_);
v___x_2936_ = lean_usize_of_nat(v___x_2927_);
v___x_2937_ = ((size_t)1ULL);
v___x_2938_ = lean_usize_sub(v___x_2936_, v___x_2937_);
v___x_2939_ = lean_usize_land(v___x_2935_, v___x_2938_);
v_bkt_2940_ = lean_array_uget_borrowed(v_buckets_2923_, v___x_2939_);
v___x_2941_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__6_spec__9___redArg(v_a_2920_, v_bkt_2940_);
if (v___x_2941_ == 0)
{
lean_object* v___x_2942_; lean_object* v_size_x27_2943_; lean_object* v___x_2944_; lean_object* v_buckets_x27_2945_; lean_object* v___x_2946_; lean_object* v___x_2947_; lean_object* v___x_2948_; lean_object* v___x_2949_; lean_object* v___x_2950_; uint8_t v___x_2951_; 
v___x_2942_ = lean_unsigned_to_nat(1u);
v_size_x27_2943_ = lean_nat_add(v_size_2922_, v___x_2942_);
lean_dec(v_size_2922_);
lean_inc(v_bkt_2940_);
v___x_2944_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2944_, 0, v_a_2920_);
lean_ctor_set(v___x_2944_, 1, v_b_2921_);
lean_ctor_set(v___x_2944_, 2, v_bkt_2940_);
v_buckets_x27_2945_ = lean_array_uset(v_buckets_2923_, v___x_2939_, v___x_2944_);
v___x_2946_ = lean_unsigned_to_nat(4u);
v___x_2947_ = lean_nat_mul(v_size_x27_2943_, v___x_2946_);
v___x_2948_ = lean_unsigned_to_nat(3u);
v___x_2949_ = lean_nat_div(v___x_2947_, v___x_2948_);
lean_dec(v___x_2947_);
v___x_2950_ = lean_array_get_size(v_buckets_x27_2945_);
v___x_2951_ = lean_nat_dec_le(v___x_2949_, v___x_2950_);
lean_dec(v___x_2949_);
if (v___x_2951_ == 0)
{
lean_object* v_val_2952_; lean_object* v___x_2954_; 
v_val_2952_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__6_spec__10___redArg(v_buckets_x27_2945_);
if (v_isShared_2926_ == 0)
{
lean_ctor_set(v___x_2925_, 1, v_val_2952_);
lean_ctor_set(v___x_2925_, 0, v_size_x27_2943_);
v___x_2954_ = v___x_2925_;
goto v_reusejp_2953_;
}
else
{
lean_object* v_reuseFailAlloc_2955_; 
v_reuseFailAlloc_2955_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2955_, 0, v_size_x27_2943_);
lean_ctor_set(v_reuseFailAlloc_2955_, 1, v_val_2952_);
v___x_2954_ = v_reuseFailAlloc_2955_;
goto v_reusejp_2953_;
}
v_reusejp_2953_:
{
return v___x_2954_;
}
}
else
{
lean_object* v___x_2957_; 
if (v_isShared_2926_ == 0)
{
lean_ctor_set(v___x_2925_, 1, v_buckets_x27_2945_);
lean_ctor_set(v___x_2925_, 0, v_size_x27_2943_);
v___x_2957_ = v___x_2925_;
goto v_reusejp_2956_;
}
else
{
lean_object* v_reuseFailAlloc_2958_; 
v_reuseFailAlloc_2958_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2958_, 0, v_size_x27_2943_);
lean_ctor_set(v_reuseFailAlloc_2958_, 1, v_buckets_x27_2945_);
v___x_2957_ = v_reuseFailAlloc_2958_;
goto v_reusejp_2956_;
}
v_reusejp_2956_:
{
return v___x_2957_;
}
}
}
else
{
lean_object* v___x_2959_; lean_object* v_buckets_x27_2960_; lean_object* v___x_2961_; lean_object* v___x_2962_; lean_object* v___x_2964_; 
lean_inc(v_bkt_2940_);
v___x_2959_ = lean_box(0);
v_buckets_x27_2960_ = lean_array_uset(v_buckets_2923_, v___x_2939_, v___x_2959_);
v___x_2961_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__0_spec__0___redArg(v_a_2920_, v_b_2921_, v_bkt_2940_);
v___x_2962_ = lean_array_uset(v_buckets_x27_2960_, v___x_2939_, v___x_2961_);
if (v_isShared_2926_ == 0)
{
lean_ctor_set(v___x_2925_, 1, v___x_2962_);
v___x_2964_ = v___x_2925_;
goto v_reusejp_2963_;
}
else
{
lean_object* v_reuseFailAlloc_2965_; 
v_reuseFailAlloc_2965_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2965_, 0, v_size_2922_);
lean_ctor_set(v_reuseFailAlloc_2965_, 1, v___x_2962_);
v___x_2964_ = v_reuseFailAlloc_2965_;
goto v_reusejp_2963_;
}
v_reusejp_2963_:
{
return v___x_2964_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__1(lean_object* v_source_2969_, lean_object* v_name_2970_, lean_object* v_as_2971_, size_t v_sz_2972_, size_t v_i_2973_, lean_object* v_b_2974_){
_start:
{
uint8_t v___x_2976_; 
v___x_2976_ = lean_usize_dec_lt(v_i_2973_, v_sz_2972_);
if (v___x_2976_ == 0)
{
lean_object* v___x_2977_; 
lean_dec_ref(v_source_2969_);
v___x_2977_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2977_, 0, v_b_2974_);
return v___x_2977_;
}
else
{
lean_object* v_snd_2978_; lean_object* v___x_2980_; uint8_t v_isShared_2981_; uint8_t v_isSharedCheck_3037_; 
v_snd_2978_ = lean_ctor_get(v_b_2974_, 1);
v_isSharedCheck_3037_ = !lean_is_exclusive(v_b_2974_);
if (v_isSharedCheck_3037_ == 0)
{
lean_object* v_unused_3038_; 
v_unused_3038_ = lean_ctor_get(v_b_2974_, 0);
lean_dec(v_unused_3038_);
v___x_2980_ = v_b_2974_;
v_isShared_2981_ = v_isSharedCheck_3037_;
goto v_resetjp_2979_;
}
else
{
lean_inc(v_snd_2978_);
lean_dec(v_b_2974_);
v___x_2980_ = lean_box(0);
v_isShared_2981_ = v_isSharedCheck_3037_;
goto v_resetjp_2979_;
}
v_resetjp_2979_:
{
lean_object* v___x_2982_; lean_object* v_a_2983_; lean_object* v___x_2984_; lean_object* v___x_2985_; 
v___x_2982_ = lean_box(0);
v_a_2983_ = lean_array_uget_borrowed(v_as_2971_, v_i_2973_);
lean_inc(v_a_2983_);
lean_inc_ref(v_source_2969_);
v___x_2984_ = l_Lake_Usage_Store_casPath(v_source_2969_, v_a_2983_);
v___x_2985_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_fileDigest(v___x_2984_);
lean_dec_ref(v___x_2984_);
if (lean_obj_tag(v___x_2985_) == 0)
{
lean_object* v_a_2986_; lean_object* v___x_2988_; uint8_t v_isShared_2989_; uint8_t v_isSharedCheck_3014_; 
v_a_2986_ = lean_ctor_get(v___x_2985_, 0);
v_isSharedCheck_3014_ = !lean_is_exclusive(v___x_2985_);
if (v_isSharedCheck_3014_ == 0)
{
v___x_2988_ = v___x_2985_;
v_isShared_2989_ = v_isSharedCheck_3014_;
goto v_resetjp_2987_;
}
else
{
lean_inc(v_a_2986_);
lean_dec(v___x_2985_);
v___x_2988_ = lean_box(0);
v_isShared_2989_ = v_isSharedCheck_3014_;
goto v_resetjp_2987_;
}
v_resetjp_2987_:
{
lean_object* v_sha256_2990_; uint8_t v___x_2991_; 
v_sha256_2990_ = lean_ctor_get(v_a_2986_, 0);
v___x_2991_ = l_Lake_instBEqSha256_beq(v_sha256_2990_, v_a_2983_);
if (v___x_2991_ == 0)
{
lean_object* v___x_2992_; lean_object* v___x_2993_; lean_object* v___x_2994_; lean_object* v___x_2995_; lean_object* v___x_2996_; lean_object* v___x_2997_; lean_object* v___x_2998_; lean_object* v___x_2999_; lean_object* v___x_3000_; lean_object* v___x_3002_; 
lean_dec(v_a_2986_);
lean_dec_ref(v_source_2969_);
v___x_2992_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_closureBlobs___closed__1));
v___x_2993_ = lean_string_append(v___x_2992_, v_a_2983_);
v___x_2994_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__1___closed__0));
v___x_2995_ = lean_string_append(v___x_2993_, v___x_2994_);
v___x_2996_ = lean_string_append(v___x_2995_, v_name_2970_);
v___x_2997_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__1___closed__1));
v___x_2998_ = lean_string_append(v___x_2996_, v___x_2997_);
v___x_2999_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2999_, 0, v___x_2998_);
v___x_3000_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3000_, 0, v___x_2999_);
if (v_isShared_2981_ == 0)
{
lean_ctor_set(v___x_2980_, 0, v___x_3000_);
v___x_3002_ = v___x_2980_;
goto v_reusejp_3001_;
}
else
{
lean_object* v_reuseFailAlloc_3006_; 
v_reuseFailAlloc_3006_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3006_, 0, v___x_3000_);
lean_ctor_set(v_reuseFailAlloc_3006_, 1, v_snd_2978_);
v___x_3002_ = v_reuseFailAlloc_3006_;
goto v_reusejp_3001_;
}
v_reusejp_3001_:
{
lean_object* v___x_3004_; 
if (v_isShared_2989_ == 0)
{
lean_ctor_set(v___x_2988_, 0, v___x_3002_);
v___x_3004_ = v___x_2988_;
goto v_reusejp_3003_;
}
else
{
lean_object* v_reuseFailAlloc_3005_; 
v_reuseFailAlloc_3005_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3005_, 0, v___x_3002_);
v___x_3004_ = v_reuseFailAlloc_3005_;
goto v_reusejp_3003_;
}
v_reusejp_3003_:
{
return v___x_3004_;
}
}
}
else
{
lean_object* v___x_3007_; lean_object* v___x_3009_; 
lean_del_object(v___x_2988_);
lean_inc(v_a_2983_);
v___x_3007_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__0___redArg(v_snd_2978_, v_a_2983_, v_a_2986_);
if (v_isShared_2981_ == 0)
{
lean_ctor_set(v___x_2980_, 1, v___x_3007_);
lean_ctor_set(v___x_2980_, 0, v___x_2982_);
v___x_3009_ = v___x_2980_;
goto v_reusejp_3008_;
}
else
{
lean_object* v_reuseFailAlloc_3013_; 
v_reuseFailAlloc_3013_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3013_, 0, v___x_2982_);
lean_ctor_set(v_reuseFailAlloc_3013_, 1, v___x_3007_);
v___x_3009_ = v_reuseFailAlloc_3013_;
goto v_reusejp_3008_;
}
v_reusejp_3008_:
{
size_t v___x_3010_; size_t v___x_3011_; 
v___x_3010_ = ((size_t)1ULL);
v___x_3011_ = lean_usize_add(v_i_2973_, v___x_3010_);
v_i_2973_ = v___x_3011_;
v_b_2974_ = v___x_3009_;
goto _start;
}
}
}
}
else
{
lean_object* v_a_3015_; lean_object* v___x_3017_; uint8_t v_isShared_3018_; uint8_t v_isSharedCheck_3036_; 
lean_dec_ref(v_source_2969_);
v_a_3015_ = lean_ctor_get(v___x_2985_, 0);
v_isSharedCheck_3036_ = !lean_is_exclusive(v___x_2985_);
if (v_isSharedCheck_3036_ == 0)
{
v___x_3017_ = v___x_2985_;
v_isShared_3018_ = v_isSharedCheck_3036_;
goto v_resetjp_3016_;
}
else
{
lean_inc(v_a_3015_);
lean_dec(v___x_2985_);
v___x_3017_ = lean_box(0);
v_isShared_3018_ = v_isSharedCheck_3036_;
goto v_resetjp_3016_;
}
v_resetjp_3016_:
{
lean_object* v___x_3019_; lean_object* v___x_3020_; lean_object* v___x_3021_; lean_object* v___x_3022_; lean_object* v___x_3023_; lean_object* v___x_3024_; lean_object* v___x_3025_; lean_object* v___x_3026_; lean_object* v___x_3027_; lean_object* v___x_3028_; lean_object* v___x_3029_; lean_object* v___x_3031_; 
v___x_3019_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_closureBlobs___closed__1));
v___x_3020_ = lean_string_append(v___x_3019_, v_a_2983_);
v___x_3021_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__1___closed__0));
v___x_3022_ = lean_string_append(v___x_3020_, v___x_3021_);
v___x_3023_ = lean_string_append(v___x_3022_, v_name_2970_);
v___x_3024_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent___closed__0));
v___x_3025_ = lean_string_append(v___x_3023_, v___x_3024_);
v___x_3026_ = lean_io_error_to_string(v_a_3015_);
v___x_3027_ = lean_string_append(v___x_3025_, v___x_3026_);
lean_dec_ref(v___x_3026_);
v___x_3028_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3028_, 0, v___x_3027_);
v___x_3029_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3029_, 0, v___x_3028_);
if (v_isShared_2981_ == 0)
{
lean_ctor_set(v___x_2980_, 0, v___x_3029_);
v___x_3031_ = v___x_2980_;
goto v_reusejp_3030_;
}
else
{
lean_object* v_reuseFailAlloc_3035_; 
v_reuseFailAlloc_3035_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3035_, 0, v___x_3029_);
lean_ctor_set(v_reuseFailAlloc_3035_, 1, v_snd_2978_);
v___x_3031_ = v_reuseFailAlloc_3035_;
goto v_reusejp_3030_;
}
v_reusejp_3030_:
{
lean_object* v___x_3033_; 
if (v_isShared_3018_ == 0)
{
lean_ctor_set_tag(v___x_3017_, 0);
lean_ctor_set(v___x_3017_, 0, v___x_3031_);
v___x_3033_ = v___x_3017_;
goto v_reusejp_3032_;
}
else
{
lean_object* v_reuseFailAlloc_3034_; 
v_reuseFailAlloc_3034_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3034_, 0, v___x_3031_);
v___x_3033_ = v_reuseFailAlloc_3034_;
goto v_reusejp_3032_;
}
v_reusejp_3032_:
{
return v___x_3033_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__1___boxed(lean_object* v_source_3039_, lean_object* v_name_3040_, lean_object* v_as_3041_, lean_object* v_sz_3042_, lean_object* v_i_3043_, lean_object* v_b_3044_, lean_object* v___y_3045_){
_start:
{
size_t v_sz_boxed_3046_; size_t v_i_boxed_3047_; lean_object* v_res_3048_; 
v_sz_boxed_3046_ = lean_unbox_usize(v_sz_3042_);
lean_dec(v_sz_3042_);
v_i_boxed_3047_ = lean_unbox_usize(v_i_3043_);
lean_dec(v_i_3043_);
v_res_3048_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__1(v_source_3039_, v_name_3040_, v_as_3041_, v_sz_boxed_3046_, v_i_boxed_3047_, v_b_3044_);
lean_dec_ref(v_as_3041_);
lean_dec_ref(v_name_3040_);
return v_res_3048_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__3_spec__5(lean_object* v___x_3049_, size_t v_sz_3050_, size_t v_i_3051_, lean_object* v_bs_3052_){
_start:
{
uint8_t v___x_3053_; 
v___x_3053_ = lean_usize_dec_lt(v_i_3051_, v_sz_3050_);
if (v___x_3053_ == 0)
{
return v_bs_3052_;
}
else
{
lean_object* v_v_3054_; lean_object* v_fst_3055_; lean_object* v_snd_3056_; lean_object* v___x_3058_; uint8_t v_isShared_3059_; uint8_t v_isSharedCheck_3077_; 
v_v_3054_ = lean_array_uget(v_bs_3052_, v_i_3051_);
v_fst_3055_ = lean_ctor_get(v_v_3054_, 0);
v_snd_3056_ = lean_ctor_get(v_v_3054_, 1);
v_isSharedCheck_3077_ = !lean_is_exclusive(v_v_3054_);
if (v_isSharedCheck_3077_ == 0)
{
v___x_3058_ = v_v_3054_;
v_isShared_3059_ = v_isSharedCheck_3077_;
goto v_resetjp_3057_;
}
else
{
lean_inc(v_snd_3056_);
lean_inc(v_fst_3055_);
lean_dec(v_v_3054_);
v___x_3058_ = lean_box(0);
v_isShared_3059_ = v_isSharedCheck_3077_;
goto v_resetjp_3057_;
}
v_resetjp_3057_:
{
lean_object* v___x_3060_; lean_object* v_bs_x27_3061_; lean_object* v___y_3063_; 
v___x_3060_ = lean_unsigned_to_nat(0u);
v_bs_x27_3061_ = lean_array_uset(v_bs_3052_, v_i_3051_, v___x_3060_);
if (lean_obj_tag(v_snd_3056_) == 0)
{
lean_object* v___x_3068_; lean_object* v___x_3070_; 
v___x_3068_ = lean_box(0);
if (v_isShared_3059_ == 0)
{
lean_ctor_set(v___x_3058_, 1, v___x_3068_);
v___x_3070_ = v___x_3058_;
goto v_reusejp_3069_;
}
else
{
lean_object* v_reuseFailAlloc_3071_; 
v_reuseFailAlloc_3071_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3071_, 0, v_fst_3055_);
lean_ctor_set(v_reuseFailAlloc_3071_, 1, v___x_3068_);
v___x_3070_ = v_reuseFailAlloc_3071_;
goto v_reusejp_3069_;
}
v_reusejp_3069_:
{
v___y_3063_ = v___x_3070_;
goto v___jp_3062_;
}
}
else
{
lean_object* v_val_3072_; lean_object* v___x_3073_; lean_object* v___x_3075_; 
v_val_3072_ = lean_ctor_get(v_snd_3056_, 0);
lean_inc(v_val_3072_);
lean_dec_ref_known(v_snd_3056_, 1);
v___x_3073_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__2___redArg(v___x_3049_, v_val_3072_);
lean_dec(v_val_3072_);
if (v_isShared_3059_ == 0)
{
lean_ctor_set(v___x_3058_, 1, v___x_3073_);
v___x_3075_ = v___x_3058_;
goto v_reusejp_3074_;
}
else
{
lean_object* v_reuseFailAlloc_3076_; 
v_reuseFailAlloc_3076_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3076_, 0, v_fst_3055_);
lean_ctor_set(v_reuseFailAlloc_3076_, 1, v___x_3073_);
v___x_3075_ = v_reuseFailAlloc_3076_;
goto v_reusejp_3074_;
}
v_reusejp_3074_:
{
v___y_3063_ = v___x_3075_;
goto v___jp_3062_;
}
}
v___jp_3062_:
{
size_t v___x_3064_; size_t v___x_3065_; lean_object* v___x_3066_; 
v___x_3064_ = ((size_t)1ULL);
v___x_3065_ = lean_usize_add(v_i_3051_, v___x_3064_);
v___x_3066_ = lean_array_uset(v_bs_x27_3061_, v_i_3051_, v___y_3063_);
v_i_3051_ = v___x_3065_;
v_bs_3052_ = v___x_3066_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__3_spec__5___boxed(lean_object* v___x_3078_, lean_object* v_sz_3079_, lean_object* v_i_3080_, lean_object* v_bs_3081_){
_start:
{
size_t v_sz_boxed_3082_; size_t v_i_boxed_3083_; lean_object* v_res_3084_; 
v_sz_boxed_3082_ = lean_unbox_usize(v_sz_3079_);
lean_dec(v_sz_3079_);
v_i_boxed_3083_ = lean_unbox_usize(v_i_3080_);
lean_dec(v_i_3080_);
v_res_3084_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__3_spec__5(v___x_3078_, v_sz_boxed_3082_, v_i_boxed_3083_, v_bs_3081_);
lean_dec_ref(v___x_3078_);
return v_res_3084_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__3(lean_object* v___x_3085_, size_t v_sz_3086_, size_t v_i_3087_, lean_object* v_bs_3088_){
_start:
{
uint8_t v___x_3089_; 
v___x_3089_ = lean_usize_dec_lt(v_i_3087_, v_sz_3086_);
if (v___x_3089_ == 0)
{
return v_bs_3088_;
}
else
{
lean_object* v_v_3090_; lean_object* v_fst_3091_; lean_object* v_snd_3092_; lean_object* v___x_3094_; uint8_t v_isShared_3095_; uint8_t v_isSharedCheck_3113_; 
v_v_3090_ = lean_array_uget(v_bs_3088_, v_i_3087_);
v_fst_3091_ = lean_ctor_get(v_v_3090_, 0);
v_snd_3092_ = lean_ctor_get(v_v_3090_, 1);
v_isSharedCheck_3113_ = !lean_is_exclusive(v_v_3090_);
if (v_isSharedCheck_3113_ == 0)
{
v___x_3094_ = v_v_3090_;
v_isShared_3095_ = v_isSharedCheck_3113_;
goto v_resetjp_3093_;
}
else
{
lean_inc(v_snd_3092_);
lean_inc(v_fst_3091_);
lean_dec(v_v_3090_);
v___x_3094_ = lean_box(0);
v_isShared_3095_ = v_isSharedCheck_3113_;
goto v_resetjp_3093_;
}
v_resetjp_3093_:
{
lean_object* v___x_3096_; lean_object* v_bs_x27_3097_; lean_object* v___y_3099_; 
v___x_3096_ = lean_unsigned_to_nat(0u);
v_bs_x27_3097_ = lean_array_uset(v_bs_3088_, v_i_3087_, v___x_3096_);
if (lean_obj_tag(v_snd_3092_) == 0)
{
lean_object* v___x_3104_; lean_object* v___x_3106_; 
v___x_3104_ = lean_box(0);
if (v_isShared_3095_ == 0)
{
lean_ctor_set(v___x_3094_, 1, v___x_3104_);
v___x_3106_ = v___x_3094_;
goto v_reusejp_3105_;
}
else
{
lean_object* v_reuseFailAlloc_3107_; 
v_reuseFailAlloc_3107_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3107_, 0, v_fst_3091_);
lean_ctor_set(v_reuseFailAlloc_3107_, 1, v___x_3104_);
v___x_3106_ = v_reuseFailAlloc_3107_;
goto v_reusejp_3105_;
}
v_reusejp_3105_:
{
v___y_3099_ = v___x_3106_;
goto v___jp_3098_;
}
}
else
{
lean_object* v_val_3108_; lean_object* v___x_3109_; lean_object* v___x_3111_; 
v_val_3108_ = lean_ctor_get(v_snd_3092_, 0);
lean_inc(v_val_3108_);
lean_dec_ref_known(v_snd_3092_, 1);
v___x_3109_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__2___redArg(v___x_3085_, v_val_3108_);
lean_dec(v_val_3108_);
if (v_isShared_3095_ == 0)
{
lean_ctor_set(v___x_3094_, 1, v___x_3109_);
v___x_3111_ = v___x_3094_;
goto v_reusejp_3110_;
}
else
{
lean_object* v_reuseFailAlloc_3112_; 
v_reuseFailAlloc_3112_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3112_, 0, v_fst_3091_);
lean_ctor_set(v_reuseFailAlloc_3112_, 1, v___x_3109_);
v___x_3111_ = v_reuseFailAlloc_3112_;
goto v_reusejp_3110_;
}
v_reusejp_3110_:
{
v___y_3099_ = v___x_3111_;
goto v___jp_3098_;
}
}
v___jp_3098_:
{
size_t v___x_3100_; size_t v___x_3101_; lean_object* v___x_3102_; lean_object* v___x_3103_; 
v___x_3100_ = ((size_t)1ULL);
v___x_3101_ = lean_usize_add(v_i_3087_, v___x_3100_);
v___x_3102_ = lean_array_uset(v_bs_x27_3097_, v_i_3087_, v___y_3099_);
v___x_3103_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__3_spec__5(v___x_3085_, v_sz_3086_, v___x_3101_, v___x_3102_);
return v___x_3103_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__3___boxed(lean_object* v___x_3114_, lean_object* v_sz_3115_, lean_object* v_i_3116_, lean_object* v_bs_3117_){
_start:
{
size_t v_sz_boxed_3118_; size_t v_i_boxed_3119_; lean_object* v_res_3120_; 
v_sz_boxed_3118_ = lean_unbox_usize(v_sz_3115_);
lean_dec(v_sz_3115_);
v_i_boxed_3119_ = lean_unbox_usize(v_i_3116_);
lean_dec(v_i_3116_);
v_res_3120_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__3(v___x_3114_, v_sz_boxed_3118_, v_i_boxed_3119_, v_bs_3117_);
lean_dec_ref(v___x_3114_);
return v_res_3120_;
}
}
static lean_object* _init_l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal___closed__3(void){
_start:
{
lean_object* v___x_3124_; lean_object* v___x_3125_; lean_object* v___x_3126_; 
v___x_3124_ = lean_obj_once(&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__2, &l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__2_once, _init_l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__2);
v___x_3125_ = lean_box(0);
v___x_3126_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3126_, 0, v___x_3125_);
lean_ctor_set(v___x_3126_, 1, v___x_3124_);
return v___x_3126_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal(lean_object* v_source_3127_, lean_object* v_name_3128_){
_start:
{
lean_object* v___x_3130_; 
lean_inc_ref(v_name_3128_);
lean_inc_ref(v_source_3127_);
v___x_3130_ = l_Lake_Usage_Store_readEntry(v_source_3127_, v_name_3128_);
if (lean_obj_tag(v___x_3130_) == 0)
{
lean_object* v_a_3131_; lean_object* v___x_3133_; uint8_t v_isShared_3134_; uint8_t v_isSharedCheck_3317_; 
v_a_3131_ = lean_ctor_get(v___x_3130_, 0);
v_isSharedCheck_3317_ = !lean_is_exclusive(v___x_3130_);
if (v_isSharedCheck_3317_ == 0)
{
v___x_3133_ = v___x_3130_;
v_isShared_3134_ = v_isSharedCheck_3317_;
goto v_resetjp_3132_;
}
else
{
lean_inc(v_a_3131_);
lean_dec(v___x_3130_);
v___x_3133_ = lean_box(0);
v_isShared_3134_ = v_isSharedCheck_3317_;
goto v_resetjp_3132_;
}
v_resetjp_3132_:
{
if (lean_obj_tag(v_a_3131_) == 0)
{
lean_object* v_a_3135_; lean_object* v___x_3137_; uint8_t v_isShared_3138_; uint8_t v_isSharedCheck_3159_; 
lean_dec_ref(v_source_3127_);
v_a_3135_ = lean_ctor_get(v_a_3131_, 0);
v_isSharedCheck_3159_ = !lean_is_exclusive(v_a_3131_);
if (v_isSharedCheck_3159_ == 0)
{
v___x_3137_ = v_a_3131_;
v_isShared_3138_ = v_isSharedCheck_3159_;
goto v_resetjp_3136_;
}
else
{
lean_inc(v_a_3135_);
lean_dec(v_a_3131_);
v___x_3137_ = lean_box(0);
v_isShared_3138_ = v_isSharedCheck_3159_;
goto v_resetjp_3136_;
}
v_resetjp_3136_:
{
if (lean_obj_tag(v_a_3135_) == 0)
{
lean_object* v_why_3139_; lean_object* v___x_3141_; 
lean_dec_ref(v_name_3128_);
v_why_3139_ = lean_ctor_get(v_a_3135_, 0);
lean_inc_ref(v_why_3139_);
lean_dec_ref_known(v_a_3135_, 1);
if (v_isShared_3138_ == 0)
{
lean_ctor_set(v___x_3137_, 0, v_why_3139_);
v___x_3141_ = v___x_3137_;
goto v_reusejp_3140_;
}
else
{
lean_object* v_reuseFailAlloc_3145_; 
v_reuseFailAlloc_3145_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3145_, 0, v_why_3139_);
v___x_3141_ = v_reuseFailAlloc_3145_;
goto v_reusejp_3140_;
}
v_reusejp_3140_:
{
lean_object* v___x_3143_; 
if (v_isShared_3134_ == 0)
{
lean_ctor_set(v___x_3133_, 0, v___x_3141_);
v___x_3143_ = v___x_3133_;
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
lean_object* v_v_3146_; lean_object* v___x_3147_; lean_object* v___x_3148_; lean_object* v___x_3149_; lean_object* v___x_3150_; lean_object* v___x_3151_; lean_object* v___x_3152_; lean_object* v___x_3154_; 
v_v_3146_ = lean_ctor_get(v_a_3135_, 0);
lean_inc(v_v_3146_);
lean_dec_ref_known(v_a_3135_, 1);
v___x_3147_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal___closed__0));
v___x_3148_ = lean_string_append(v___x_3147_, v_name_3128_);
lean_dec_ref(v_name_3128_);
v___x_3149_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal___closed__1));
v___x_3150_ = lean_string_append(v___x_3148_, v___x_3149_);
v___x_3151_ = l_Nat_reprFast(v_v_3146_);
v___x_3152_ = lean_string_append(v___x_3150_, v___x_3151_);
lean_dec_ref(v___x_3151_);
if (v_isShared_3138_ == 0)
{
lean_ctor_set(v___x_3137_, 0, v___x_3152_);
v___x_3154_ = v___x_3137_;
goto v_reusejp_3153_;
}
else
{
lean_object* v_reuseFailAlloc_3158_; 
v_reuseFailAlloc_3158_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3158_, 0, v___x_3152_);
v___x_3154_ = v_reuseFailAlloc_3158_;
goto v_reusejp_3153_;
}
v_reusejp_3153_:
{
lean_object* v___x_3156_; 
if (v_isShared_3134_ == 0)
{
lean_ctor_set(v___x_3133_, 0, v___x_3154_);
v___x_3156_ = v___x_3133_;
goto v_reusejp_3155_;
}
else
{
lean_object* v_reuseFailAlloc_3157_; 
v_reuseFailAlloc_3157_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3157_, 0, v___x_3154_);
v___x_3156_ = v_reuseFailAlloc_3157_;
goto v_reusejp_3155_;
}
v_reusejp_3155_:
{
return v___x_3156_;
}
}
}
}
}
else
{
lean_object* v_a_3160_; lean_object* v___x_3162_; uint8_t v_isShared_3163_; uint8_t v_isSharedCheck_3316_; 
v_a_3160_ = lean_ctor_get(v_a_3131_, 0);
v_isSharedCheck_3316_ = !lean_is_exclusive(v_a_3131_);
if (v_isSharedCheck_3316_ == 0)
{
v___x_3162_ = v_a_3131_;
v_isShared_3163_ = v_isSharedCheck_3316_;
goto v_resetjp_3161_;
}
else
{
lean_inc(v_a_3160_);
lean_dec(v_a_3131_);
v___x_3162_ = lean_box(0);
v_isShared_3163_ = v_isSharedCheck_3316_;
goto v_resetjp_3161_;
}
v_resetjp_3161_:
{
lean_object* v___x_3164_; uint8_t v___x_3165_; 
lean_inc(v_a_3160_);
v___x_3164_ = l_Lake_Usage_Entry_name(v_a_3160_);
v___x_3165_ = l_Lake_instBEqSha256_beq(v___x_3164_, v_name_3128_);
lean_dec_ref(v___x_3164_);
if (v___x_3165_ == 0)
{
lean_object* v___x_3166_; lean_object* v___x_3167_; lean_object* v___x_3168_; lean_object* v___x_3169_; lean_object* v___x_3171_; 
lean_dec(v_a_3160_);
lean_dec_ref(v_source_3127_);
v___x_3166_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal___closed__0));
v___x_3167_ = lean_string_append(v___x_3166_, v_name_3128_);
lean_dec_ref(v_name_3128_);
v___x_3168_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal___closed__2));
v___x_3169_ = lean_string_append(v___x_3167_, v___x_3168_);
if (v_isShared_3163_ == 0)
{
lean_ctor_set_tag(v___x_3162_, 0);
lean_ctor_set(v___x_3162_, 0, v___x_3169_);
v___x_3171_ = v___x_3162_;
goto v_reusejp_3170_;
}
else
{
lean_object* v_reuseFailAlloc_3175_; 
v_reuseFailAlloc_3175_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3175_, 0, v___x_3169_);
v___x_3171_ = v_reuseFailAlloc_3175_;
goto v_reusejp_3170_;
}
v_reusejp_3170_:
{
lean_object* v___x_3173_; 
if (v_isShared_3134_ == 0)
{
lean_ctor_set(v___x_3133_, 0, v___x_3171_);
v___x_3173_ = v___x_3133_;
goto v_reusejp_3172_;
}
else
{
lean_object* v_reuseFailAlloc_3174_; 
v_reuseFailAlloc_3174_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3174_, 0, v___x_3171_);
v___x_3173_ = v_reuseFailAlloc_3174_;
goto v_reusejp_3172_;
}
v_reusejp_3172_:
{
return v___x_3173_;
}
}
}
else
{
lean_object* v_identity_3176_; lean_object* v_trace_3177_; lean_object* v_contrib_3178_; lean_object* v_reads_3179_; lean_object* v_times_3180_; lean_object* v_closure_3181_; lean_object* v_outputs_3182_; lean_object* v___y_3184_; size_t v___y_3185_; lean_object* v___y_3186_; size_t v___y_3187_; lean_object* v___y_3188_; lean_object* v_readsText_x3f_3189_; lean_object* v___x_3213_; lean_object* v___x_3214_; 
v_identity_3176_ = lean_ctor_get(v_a_3160_, 1);
v_trace_3177_ = lean_ctor_get(v_a_3160_, 3);
v_contrib_3178_ = lean_ctor_get(v_a_3160_, 4);
v_reads_3179_ = lean_ctor_get(v_a_3160_, 5);
v_times_3180_ = lean_ctor_get(v_a_3160_, 6);
v_closure_3181_ = lean_ctor_get(v_a_3160_, 8);
v_outputs_3182_ = lean_ctor_get(v_a_3160_, 9);
v___x_3213_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_closure_3181_);
lean_inc_ref(v_source_3127_);
v___x_3214_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_closureBlobs(v_source_3127_, v_closure_3181_);
if (lean_obj_tag(v___x_3214_) == 0)
{
lean_object* v_a_3215_; lean_object* v___x_3217_; uint8_t v_isShared_3218_; uint8_t v_isSharedCheck_3307_; 
v_a_3215_ = lean_ctor_get(v___x_3214_, 0);
v_isSharedCheck_3307_ = !lean_is_exclusive(v___x_3214_);
if (v_isSharedCheck_3307_ == 0)
{
v___x_3217_ = v___x_3214_;
v_isShared_3218_ = v_isSharedCheck_3307_;
goto v_resetjp_3216_;
}
else
{
lean_inc(v_a_3215_);
lean_dec(v___x_3214_);
v___x_3217_ = lean_box(0);
v_isShared_3218_ = v_isSharedCheck_3307_;
goto v_resetjp_3216_;
}
v_resetjp_3216_:
{
if (lean_obj_tag(v_a_3215_) == 0)
{
lean_object* v_a_3219_; lean_object* v___x_3221_; uint8_t v_isShared_3222_; uint8_t v_isSharedCheck_3234_; 
lean_del_object(v___x_3162_);
lean_dec(v_a_3160_);
lean_del_object(v___x_3133_);
lean_dec_ref(v_source_3127_);
v_a_3219_ = lean_ctor_get(v_a_3215_, 0);
v_isSharedCheck_3234_ = !lean_is_exclusive(v_a_3215_);
if (v_isSharedCheck_3234_ == 0)
{
v___x_3221_ = v_a_3215_;
v_isShared_3222_ = v_isSharedCheck_3234_;
goto v_resetjp_3220_;
}
else
{
lean_inc(v_a_3219_);
lean_dec(v_a_3215_);
v___x_3221_ = lean_box(0);
v_isShared_3222_ = v_isSharedCheck_3234_;
goto v_resetjp_3220_;
}
v_resetjp_3220_:
{
lean_object* v___x_3223_; lean_object* v___x_3224_; lean_object* v___x_3225_; lean_object* v___x_3226_; lean_object* v___x_3227_; lean_object* v___x_3229_; 
v___x_3223_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal___closed__0));
v___x_3224_ = lean_string_append(v___x_3223_, v_name_3128_);
lean_dec_ref(v_name_3128_);
v___x_3225_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent___closed__0));
v___x_3226_ = lean_string_append(v___x_3224_, v___x_3225_);
v___x_3227_ = lean_string_append(v___x_3226_, v_a_3219_);
lean_dec(v_a_3219_);
if (v_isShared_3222_ == 0)
{
lean_ctor_set(v___x_3221_, 0, v___x_3227_);
v___x_3229_ = v___x_3221_;
goto v_reusejp_3228_;
}
else
{
lean_object* v_reuseFailAlloc_3233_; 
v_reuseFailAlloc_3233_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3233_, 0, v___x_3227_);
v___x_3229_ = v_reuseFailAlloc_3233_;
goto v_reusejp_3228_;
}
v_reusejp_3228_:
{
lean_object* v___x_3231_; 
if (v_isShared_3218_ == 0)
{
lean_ctor_set(v___x_3217_, 0, v___x_3229_);
v___x_3231_ = v___x_3217_;
goto v_reusejp_3230_;
}
else
{
lean_object* v_reuseFailAlloc_3232_; 
v_reuseFailAlloc_3232_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3232_, 0, v___x_3229_);
v___x_3231_ = v_reuseFailAlloc_3232_;
goto v_reusejp_3230_;
}
v_reusejp_3230_:
{
return v___x_3231_;
}
}
}
}
else
{
lean_object* v_a_3235_; lean_object* v___x_3237_; uint8_t v_isShared_3238_; uint8_t v_isSharedCheck_3306_; 
lean_del_object(v___x_3217_);
v_a_3235_ = lean_ctor_get(v_a_3215_, 0);
v_isSharedCheck_3306_ = !lean_is_exclusive(v_a_3215_);
if (v_isSharedCheck_3306_ == 0)
{
v___x_3237_ = v_a_3215_;
v_isShared_3238_ = v_isSharedCheck_3306_;
goto v_resetjp_3236_;
}
else
{
lean_inc(v_a_3235_);
lean_dec(v_a_3215_);
v___x_3237_ = lean_box(0);
v_isShared_3238_ = v_isSharedCheck_3306_;
goto v_resetjp_3236_;
}
v_resetjp_3236_:
{
lean_object* v___x_3239_; lean_object* v___y_3241_; lean_object* v___x_3300_; lean_object* v___x_3301_; uint8_t v___x_3302_; 
v___x_3239_ = l_Lake_Usage_Entry_blobNames(v_a_3160_);
v___x_3300_ = lean_array_get_size(v_a_3235_);
v___x_3301_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__5));
v___x_3302_ = lean_nat_dec_lt(v___x_3213_, v___x_3300_);
if (v___x_3302_ == 0)
{
lean_dec(v_a_3235_);
v___y_3241_ = v___x_3301_;
goto v___jp_3240_;
}
else
{
size_t v___x_3303_; size_t v___x_3304_; lean_object* v___x_3305_; 
v___x_3303_ = ((size_t)0ULL);
v___x_3304_ = lean_usize_of_nat(v___x_3300_);
v___x_3305_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__4(v_closure_3181_, v_a_3235_, v___x_3303_, v___x_3304_, v___x_3301_);
lean_dec(v_a_3235_);
v___y_3241_ = v___x_3305_;
goto v___jp_3240_;
}
v___jp_3240_:
{
lean_object* v___x_3242_; lean_object* v___x_3243_; lean_object* v___x_3244_; size_t v_sz_3245_; size_t v___x_3246_; lean_object* v___x_3247_; 
v___x_3242_ = l_Array_append___redArg(v___x_3239_, v___y_3241_);
lean_dec_ref(v___y_3241_);
v___x_3243_ = lean_box(0);
v___x_3244_ = lean_obj_once(&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal___closed__3, &l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal___closed__3_once, _init_l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal___closed__3);
v_sz_3245_ = lean_array_size(v___x_3242_);
v___x_3246_ = ((size_t)0ULL);
lean_inc_ref(v_source_3127_);
v___x_3247_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__1(v_source_3127_, v_name_3128_, v___x_3242_, v_sz_3245_, v___x_3246_, v___x_3244_);
if (lean_obj_tag(v___x_3247_) == 0)
{
lean_object* v_a_3248_; lean_object* v___x_3250_; uint8_t v_isShared_3251_; uint8_t v_isSharedCheck_3291_; 
v_a_3248_ = lean_ctor_get(v___x_3247_, 0);
v_isSharedCheck_3291_ = !lean_is_exclusive(v___x_3247_);
if (v_isSharedCheck_3291_ == 0)
{
v___x_3250_ = v___x_3247_;
v_isShared_3251_ = v_isSharedCheck_3291_;
goto v_resetjp_3249_;
}
else
{
lean_inc(v_a_3248_);
lean_dec(v___x_3247_);
v___x_3250_ = lean_box(0);
v_isShared_3251_ = v_isSharedCheck_3291_;
goto v_resetjp_3249_;
}
v_resetjp_3249_:
{
lean_object* v_fst_3252_; 
v_fst_3252_ = lean_ctor_get(v_a_3248_, 0);
if (lean_obj_tag(v_fst_3252_) == 0)
{
lean_object* v_snd_3253_; lean_object* v___f_3254_; 
lean_del_object(v___x_3250_);
v_snd_3253_ = lean_ctor_get(v_a_3248_, 1);
lean_inc_n(v_snd_3253_, 2);
lean_dec(v_a_3248_);
v___f_3254_ = lean_alloc_closure((void*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal___lam__0___boxed), 2, 1);
lean_closure_set(v___f_3254_, 0, v_snd_3253_);
if (lean_obj_tag(v_reads_3179_) == 0)
{
lean_del_object(v___x_3237_);
lean_dec_ref(v_name_3128_);
v___y_3184_ = v_snd_3253_;
v___y_3185_ = v___x_3246_;
v___y_3186_ = v___x_3242_;
v___y_3187_ = v_sz_3245_;
v___y_3188_ = v___f_3254_;
v_readsText_x3f_3189_ = v___x_3243_;
goto v___jp_3183_;
}
else
{
lean_object* v_val_3255_; lean_object* v___x_3256_; lean_object* v___x_3257_; 
v_val_3255_ = lean_ctor_get(v_reads_3179_, 0);
lean_inc(v_val_3255_);
lean_inc_ref(v_source_3127_);
v___x_3256_ = l_Lake_Usage_Store_casPath(v_source_3127_, v_val_3255_);
v___x_3257_ = l_IO_FS_readBinFile(v___x_3256_);
lean_dec_ref(v___x_3256_);
if (lean_obj_tag(v___x_3257_) == 0)
{
lean_object* v_a_3258_; lean_object* v___x_3260_; uint8_t v_isShared_3261_; uint8_t v_isSharedCheck_3278_; 
v_a_3258_ = lean_ctor_get(v___x_3257_, 0);
v_isSharedCheck_3278_ = !lean_is_exclusive(v___x_3257_);
if (v_isSharedCheck_3278_ == 0)
{
v___x_3260_ = v___x_3257_;
v_isShared_3261_ = v_isSharedCheck_3278_;
goto v_resetjp_3259_;
}
else
{
lean_inc(v_a_3258_);
lean_dec(v___x_3257_);
v___x_3260_ = lean_box(0);
v_isShared_3261_ = v_isSharedCheck_3278_;
goto v_resetjp_3259_;
}
v_resetjp_3259_:
{
uint8_t v___x_3262_; 
v___x_3262_ = lean_string_validate_utf8(v_a_3258_);
if (v___x_3262_ == 0)
{
lean_object* v___x_3263_; lean_object* v___x_3264_; lean_object* v___x_3265_; lean_object* v___x_3266_; lean_object* v___x_3267_; lean_object* v___x_3268_; lean_object* v___x_3269_; lean_object* v___x_3271_; 
lean_inc(v_val_3255_);
lean_dec(v_a_3258_);
lean_dec_ref(v___f_3254_);
lean_dec(v_snd_3253_);
lean_dec_ref(v___x_3242_);
lean_del_object(v___x_3162_);
lean_dec(v_a_3160_);
lean_del_object(v___x_3133_);
lean_dec_ref(v_source_3127_);
v___x_3263_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_closureBlobs___closed__1));
v___x_3264_ = lean_string_append(v___x_3263_, v_val_3255_);
lean_dec(v_val_3255_);
v___x_3265_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__1___closed__0));
v___x_3266_ = lean_string_append(v___x_3264_, v___x_3265_);
v___x_3267_ = lean_string_append(v___x_3266_, v_name_3128_);
lean_dec_ref(v_name_3128_);
v___x_3268_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__14));
v___x_3269_ = lean_string_append(v___x_3267_, v___x_3268_);
if (v_isShared_3238_ == 0)
{
lean_ctor_set_tag(v___x_3237_, 0);
lean_ctor_set(v___x_3237_, 0, v___x_3269_);
v___x_3271_ = v___x_3237_;
goto v_reusejp_3270_;
}
else
{
lean_object* v_reuseFailAlloc_3275_; 
v_reuseFailAlloc_3275_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3275_, 0, v___x_3269_);
v___x_3271_ = v_reuseFailAlloc_3275_;
goto v_reusejp_3270_;
}
v_reusejp_3270_:
{
lean_object* v___x_3273_; 
if (v_isShared_3261_ == 0)
{
lean_ctor_set(v___x_3260_, 0, v___x_3271_);
v___x_3273_ = v___x_3260_;
goto v_reusejp_3272_;
}
else
{
lean_object* v_reuseFailAlloc_3274_; 
v_reuseFailAlloc_3274_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3274_, 0, v___x_3271_);
v___x_3273_ = v_reuseFailAlloc_3274_;
goto v_reusejp_3272_;
}
v_reusejp_3272_:
{
return v___x_3273_;
}
}
}
else
{
lean_object* v___x_3276_; lean_object* v___x_3277_; 
lean_del_object(v___x_3260_);
lean_del_object(v___x_3237_);
lean_dec_ref(v_name_3128_);
v___x_3276_ = lean_string_from_utf8_unchecked(v_a_3258_);
v___x_3277_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3277_, 0, v___x_3276_);
v___y_3184_ = v_snd_3253_;
v___y_3185_ = v___x_3246_;
v___y_3186_ = v___x_3242_;
v___y_3187_ = v_sz_3245_;
v___y_3188_ = v___f_3254_;
v_readsText_x3f_3189_ = v___x_3277_;
goto v___jp_3183_;
}
}
}
else
{
lean_object* v_a_3279_; lean_object* v___x_3281_; uint8_t v_isShared_3282_; uint8_t v_isSharedCheck_3286_; 
lean_dec_ref(v___f_3254_);
lean_dec(v_snd_3253_);
lean_dec_ref(v___x_3242_);
lean_del_object(v___x_3237_);
lean_del_object(v___x_3162_);
lean_dec(v_a_3160_);
lean_del_object(v___x_3133_);
lean_dec_ref(v_name_3128_);
lean_dec_ref(v_source_3127_);
v_a_3279_ = lean_ctor_get(v___x_3257_, 0);
v_isSharedCheck_3286_ = !lean_is_exclusive(v___x_3257_);
if (v_isSharedCheck_3286_ == 0)
{
v___x_3281_ = v___x_3257_;
v_isShared_3282_ = v_isSharedCheck_3286_;
goto v_resetjp_3280_;
}
else
{
lean_inc(v_a_3279_);
lean_dec(v___x_3257_);
v___x_3281_ = lean_box(0);
v_isShared_3282_ = v_isSharedCheck_3286_;
goto v_resetjp_3280_;
}
v_resetjp_3280_:
{
lean_object* v___x_3284_; 
if (v_isShared_3282_ == 0)
{
v___x_3284_ = v___x_3281_;
goto v_reusejp_3283_;
}
else
{
lean_object* v_reuseFailAlloc_3285_; 
v_reuseFailAlloc_3285_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3285_, 0, v_a_3279_);
v___x_3284_ = v_reuseFailAlloc_3285_;
goto v_reusejp_3283_;
}
v_reusejp_3283_:
{
return v___x_3284_;
}
}
}
}
}
else
{
lean_object* v_val_3287_; lean_object* v___x_3289_; 
lean_inc_ref(v_fst_3252_);
lean_dec(v_a_3248_);
lean_dec_ref(v___x_3242_);
lean_del_object(v___x_3237_);
lean_del_object(v___x_3162_);
lean_dec(v_a_3160_);
lean_del_object(v___x_3133_);
lean_dec_ref(v_name_3128_);
lean_dec_ref(v_source_3127_);
v_val_3287_ = lean_ctor_get(v_fst_3252_, 0);
lean_inc(v_val_3287_);
lean_dec_ref_known(v_fst_3252_, 1);
if (v_isShared_3251_ == 0)
{
lean_ctor_set(v___x_3250_, 0, v_val_3287_);
v___x_3289_ = v___x_3250_;
goto v_reusejp_3288_;
}
else
{
lean_object* v_reuseFailAlloc_3290_; 
v_reuseFailAlloc_3290_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3290_, 0, v_val_3287_);
v___x_3289_ = v_reuseFailAlloc_3290_;
goto v_reusejp_3288_;
}
v_reusejp_3288_:
{
return v___x_3289_;
}
}
}
}
else
{
lean_object* v_a_3292_; lean_object* v___x_3294_; uint8_t v_isShared_3295_; uint8_t v_isSharedCheck_3299_; 
lean_dec_ref(v___x_3242_);
lean_del_object(v___x_3237_);
lean_del_object(v___x_3162_);
lean_dec(v_a_3160_);
lean_del_object(v___x_3133_);
lean_dec_ref(v_name_3128_);
lean_dec_ref(v_source_3127_);
v_a_3292_ = lean_ctor_get(v___x_3247_, 0);
v_isSharedCheck_3299_ = !lean_is_exclusive(v___x_3247_);
if (v_isSharedCheck_3299_ == 0)
{
v___x_3294_ = v___x_3247_;
v_isShared_3295_ = v_isSharedCheck_3299_;
goto v_resetjp_3293_;
}
else
{
lean_inc(v_a_3292_);
lean_dec(v___x_3247_);
v___x_3294_ = lean_box(0);
v_isShared_3295_ = v_isSharedCheck_3299_;
goto v_resetjp_3293_;
}
v_resetjp_3293_:
{
lean_object* v___x_3297_; 
if (v_isShared_3295_ == 0)
{
v___x_3297_ = v___x_3294_;
goto v_reusejp_3296_;
}
else
{
lean_object* v_reuseFailAlloc_3298_; 
v_reuseFailAlloc_3298_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3298_, 0, v_a_3292_);
v___x_3297_ = v_reuseFailAlloc_3298_;
goto v_reusejp_3296_;
}
v_reusejp_3296_:
{
return v___x_3297_;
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
lean_object* v_a_3308_; lean_object* v___x_3310_; uint8_t v_isShared_3311_; uint8_t v_isSharedCheck_3315_; 
lean_del_object(v___x_3162_);
lean_dec(v_a_3160_);
lean_del_object(v___x_3133_);
lean_dec_ref(v_name_3128_);
lean_dec_ref(v_source_3127_);
v_a_3308_ = lean_ctor_get(v___x_3214_, 0);
v_isSharedCheck_3315_ = !lean_is_exclusive(v___x_3214_);
if (v_isSharedCheck_3315_ == 0)
{
v___x_3310_ = v___x_3214_;
v_isShared_3311_ = v_isSharedCheck_3315_;
goto v_resetjp_3309_;
}
else
{
lean_inc(v_a_3308_);
lean_dec(v___x_3214_);
v___x_3310_ = lean_box(0);
v_isShared_3311_ = v_isSharedCheck_3315_;
goto v_resetjp_3309_;
}
v_resetjp_3309_:
{
lean_object* v___x_3313_; 
if (v_isShared_3311_ == 0)
{
v___x_3313_ = v___x_3310_;
goto v_reusejp_3312_;
}
else
{
lean_object* v_reuseFailAlloc_3314_; 
v_reuseFailAlloc_3314_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3314_, 0, v_a_3308_);
v___x_3313_ = v_reuseFailAlloc_3314_;
goto v_reusejp_3312_;
}
v_reusejp_3312_:
{
return v___x_3313_;
}
}
}
v___jp_3183_:
{
lean_object* v___x_3190_; lean_object* v___x_3191_; lean_object* v___x_3192_; uint8_t v___x_3193_; lean_object* v___x_3194_; lean_object* v___x_3195_; lean_object* v___x_3196_; lean_object* v___x_3197_; lean_object* v___x_3198_; lean_object* v___x_3199_; lean_object* v___x_3200_; lean_object* v___x_3201_; lean_object* v___x_3202_; size_t v_sz_3203_; lean_object* v___x_3204_; lean_object* v___x_3205_; lean_object* v___x_3206_; lean_object* v___x_3208_; 
lean_inc(v_a_3160_);
v___x_3190_ = l_Lake_Usage_Entry_toJson(v_a_3160_);
v___x_3191_ = l_Lake_Usage_canonicalJson(v___x_3190_);
v___x_3192_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir_spec__3(v_source_3127_, v___y_3187_, v___y_3185_, v___y_3186_);
v___x_3193_ = 0;
lean_inc_ref(v___x_3191_);
v___x_3194_ = lean_string_to_utf8(v___x_3191_);
v___x_3195_ = l_Lake_Usage_BlobDigest_ofBytes(v___x_3194_);
lean_dec_ref(v___x_3194_);
v___x_3196_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3196_, 0, v___x_3195_);
v___x_3197_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3197_, 0, v___x_3191_);
lean_inc_ref_n(v___y_3188_, 3);
lean_inc(v_trace_3177_);
v___x_3198_ = lean_apply_1(v___y_3188_, v_trace_3177_);
lean_inc_ref(v_contrib_3178_);
v___x_3199_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3199_, 0, v_contrib_3178_);
v___x_3200_ = lean_apply_1(v___y_3188_, v___x_3199_);
lean_inc(v_times_3180_);
v___x_3201_ = lean_apply_1(v___y_3188_, v_times_3180_);
lean_inc(v_reads_3179_);
v___x_3202_ = lean_apply_1(v___y_3188_, v_reads_3179_);
v_sz_3203_ = lean_array_size(v_outputs_3182_);
lean_inc_ref(v_outputs_3182_);
v___x_3204_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__3(v___y_3184_, v_sz_3203_, v___y_3185_, v_outputs_3182_);
lean_dec(v___y_3184_);
lean_inc_ref(v_identity_3176_);
v___x_3205_ = lean_alloc_ctor(0, 9, 1);
lean_ctor_set(v___x_3205_, 0, v_identity_3176_);
lean_ctor_set(v___x_3205_, 1, v___x_3196_);
lean_ctor_set(v___x_3205_, 2, v___x_3197_);
lean_ctor_set(v___x_3205_, 3, v___x_3198_);
lean_ctor_set(v___x_3205_, 4, v___x_3200_);
lean_ctor_set(v___x_3205_, 5, v___x_3201_);
lean_ctor_set(v___x_3205_, 6, v___x_3202_);
lean_ctor_set(v___x_3205_, 7, v_readsText_x3f_3189_);
lean_ctor_set(v___x_3205_, 8, v___x_3204_);
lean_ctor_set_uint8(v___x_3205_, sizeof(void*)*9, v___x_3193_);
v___x_3206_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3206_, 0, v_a_3160_);
lean_ctor_set(v___x_3206_, 1, v___x_3192_);
lean_ctor_set(v___x_3206_, 2, v___x_3205_);
if (v_isShared_3163_ == 0)
{
lean_ctor_set(v___x_3162_, 0, v___x_3206_);
v___x_3208_ = v___x_3162_;
goto v_reusejp_3207_;
}
else
{
lean_object* v_reuseFailAlloc_3212_; 
v_reuseFailAlloc_3212_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3212_, 0, v___x_3206_);
v___x_3208_ = v_reuseFailAlloc_3212_;
goto v_reusejp_3207_;
}
v_reusejp_3207_:
{
lean_object* v___x_3210_; 
if (v_isShared_3134_ == 0)
{
lean_ctor_set(v___x_3133_, 0, v___x_3208_);
v___x_3210_ = v___x_3133_;
goto v_reusejp_3209_;
}
else
{
lean_object* v_reuseFailAlloc_3211_; 
v_reuseFailAlloc_3211_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3211_, 0, v___x_3208_);
v___x_3210_ = v_reuseFailAlloc_3211_;
goto v_reusejp_3209_;
}
v_reusejp_3209_:
{
return v___x_3210_;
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
lean_object* v_a_3318_; lean_object* v___x_3320_; uint8_t v_isShared_3321_; uint8_t v_isSharedCheck_3325_; 
lean_dec_ref(v_name_3128_);
lean_dec_ref(v_source_3127_);
v_a_3318_ = lean_ctor_get(v___x_3130_, 0);
v_isSharedCheck_3325_ = !lean_is_exclusive(v___x_3130_);
if (v_isSharedCheck_3325_ == 0)
{
v___x_3320_ = v___x_3130_;
v_isShared_3321_ = v_isSharedCheck_3325_;
goto v_resetjp_3319_;
}
else
{
lean_inc(v_a_3318_);
lean_dec(v___x_3130_);
v___x_3320_ = lean_box(0);
v_isShared_3321_ = v_isSharedCheck_3325_;
goto v_resetjp_3319_;
}
v_resetjp_3319_:
{
lean_object* v___x_3323_; 
if (v_isShared_3321_ == 0)
{
v___x_3323_ = v___x_3320_;
goto v_reusejp_3322_;
}
else
{
lean_object* v_reuseFailAlloc_3324_; 
v_reuseFailAlloc_3324_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3324_, 0, v_a_3318_);
v___x_3323_ = v_reuseFailAlloc_3324_;
goto v_reusejp_3322_;
}
v_reusejp_3322_:
{
return v___x_3323_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal___boxed(lean_object* v_source_3326_, lean_object* v_name_3327_, lean_object* v_a_3328_){
_start:
{
lean_object* v_res_3329_; 
v_res_3329_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal(v_source_3326_, v_name_3327_);
return v_res_3329_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__0(lean_object* v_00_u03b2_3330_, lean_object* v_m_3331_, lean_object* v_a_3332_, lean_object* v_b_3333_){
_start:
{
lean_object* v___x_3334_; 
v___x_3334_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__0___redArg(v_m_3331_, v_a_3332_, v_b_3333_);
return v___x_3334_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__2(lean_object* v_00_u03b2_3335_, lean_object* v_m_3336_, lean_object* v_a_3337_){
_start:
{
lean_object* v___x_3338_; 
v___x_3338_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__2___redArg(v_m_3336_, v_a_3337_);
return v___x_3338_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__2___boxed(lean_object* v_00_u03b2_3339_, lean_object* v_m_3340_, lean_object* v_a_3341_){
_start:
{
lean_object* v_res_3342_; 
v_res_3342_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__2(v_00_u03b2_3339_, v_m_3340_, v_a_3341_);
lean_dec_ref(v_a_3341_);
lean_dec_ref(v_m_3340_);
return v_res_3342_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__0_spec__0(lean_object* v_00_u03b2_3343_, lean_object* v_a_3344_, lean_object* v_b_3345_, lean_object* v_x_3346_){
_start:
{
lean_object* v___x_3347_; 
v___x_3347_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__0_spec__0___redArg(v_a_3344_, v_b_3345_, v_x_3346_);
return v___x_3347_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__2_spec__3(lean_object* v_00_u03b2_3348_, lean_object* v_a_3349_, lean_object* v_x_3350_){
_start:
{
lean_object* v___x_3351_; 
v___x_3351_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__2_spec__3___redArg(v_a_3349_, v_x_3350_);
return v___x_3351_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__2_spec__3___boxed(lean_object* v_00_u03b2_3352_, lean_object* v_a_3353_, lean_object* v_x_3354_){
_start:
{
lean_object* v_res_3355_; 
v_res_3355_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal_spec__2_spec__3(v_00_u03b2_3352_, v_a_3353_, v_x_3354_);
lean_dec(v_x_3354_);
lean_dec_ref(v_a_3353_);
return v_res_3355_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_printRecorded(uint8_t v_json_3359_, uint8_t v_named_3360_, lean_object* v_name_3361_, lean_object* v_r_3362_){
_start:
{
if (v_json_3359_ == 0)
{
if (v_named_3360_ == 0)
{
lean_object* v___x_3364_; 
lean_dec_ref(v_r_3362_);
v___x_3364_ = l_IO_println___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__0(v_name_3361_);
return v___x_3364_;
}
else
{
lean_object* v_entry_3365_; lean_object* v_module_3366_; lean_object* v___x_3367_; lean_object* v___x_3368_; lean_object* v___x_3369_; lean_object* v___x_3370_; lean_object* v___x_3371_; 
v_entry_3365_ = lean_ctor_get(v_r_3362_, 0);
lean_inc_ref(v_entry_3365_);
lean_dec_ref(v_r_3362_);
v_module_3366_ = lean_ctor_get(v_entry_3365_, 0);
lean_inc(v_module_3366_);
lean_dec_ref(v_entry_3365_);
v___x_3367_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent___closed__1));
v___x_3368_ = lean_string_append(v_name_3361_, v___x_3367_);
v___x_3369_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_3366_, v_named_3360_);
v___x_3370_ = lean_string_append(v___x_3368_, v___x_3369_);
lean_dec_ref(v___x_3369_);
v___x_3371_ = l_IO_println___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__0(v___x_3370_);
return v___x_3371_;
}
}
else
{
lean_object* v_entry_3372_; lean_object* v_row_3373_; lean_object* v_module_3374_; lean_object* v___x_3375_; lean_object* v___x_3376_; lean_object* v___x_3377_; lean_object* v___x_3378_; lean_object* v___x_3379_; lean_object* v___x_3380_; lean_object* v___x_3381_; lean_object* v___x_3382_; lean_object* v___x_3383_; lean_object* v___x_3384_; lean_object* v___x_3385_; lean_object* v___x_3386_; lean_object* v___x_3387_; lean_object* v___x_3388_; lean_object* v___x_3389_; lean_object* v___x_3390_; lean_object* v___x_3391_; 
v_entry_3372_ = lean_ctor_get(v_r_3362_, 0);
lean_inc_ref(v_entry_3372_);
v_row_3373_ = lean_ctor_get(v_r_3362_, 2);
lean_inc_ref(v_row_3373_);
lean_dec_ref(v_r_3362_);
v_module_3374_ = lean_ctor_get(v_entry_3372_, 0);
lean_inc(v_module_3374_);
lean_dec_ref(v_entry_3372_);
v___x_3375_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_printRecorded___closed__0));
v___x_3376_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3376_, 0, v_name_3361_);
v___x_3377_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3377_, 0, v___x_3375_);
lean_ctor_set(v___x_3377_, 1, v___x_3376_);
v___x_3378_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_printRecorded___closed__1));
v___x_3379_ = l_Lean_Name_toString(v_module_3374_, v_json_3359_);
v___x_3380_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3380_, 0, v___x_3379_);
v___x_3381_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3381_, 0, v___x_3378_);
lean_ctor_set(v___x_3381_, 1, v___x_3380_);
v___x_3382_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_printRecorded___closed__2));
v___x_3383_ = l_Lake_Usage_ManifestModule_toJson(v_row_3373_);
v___x_3384_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3384_, 0, v___x_3382_);
lean_ctor_set(v___x_3384_, 1, v___x_3383_);
v___x_3385_ = lean_box(0);
v___x_3386_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3386_, 0, v___x_3384_);
lean_ctor_set(v___x_3386_, 1, v___x_3385_);
v___x_3387_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3387_, 0, v___x_3381_);
lean_ctor_set(v___x_3387_, 1, v___x_3386_);
v___x_3388_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3388_, 0, v___x_3377_);
lean_ctor_set(v___x_3388_, 1, v___x_3387_);
v___x_3389_ = l_Lean_Json_mkObj(v___x_3388_);
lean_dec_ref_known(v___x_3388_, 2);
v___x_3390_ = l_Lake_Usage_canonicalJson(v___x_3389_);
v___x_3391_ = l_IO_println___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__0(v___x_3390_);
return v___x_3391_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_printRecorded___boxed(lean_object* v_json_3392_, lean_object* v_named_3393_, lean_object* v_name_3394_, lean_object* v_r_3395_, lean_object* v_a_3396_){
_start:
{
uint8_t v_json_boxed_3397_; uint8_t v_named_boxed_3398_; lean_object* v_res_3399_; 
v_json_boxed_3397_ = lean_unbox(v_json_3392_);
v_named_boxed_3398_ = lean_unbox(v_named_3393_);
v_res_3399_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_printRecorded(v_json_boxed_3397_, v_named_boxed_3398_, v_name_3394_, v_r_3395_);
return v_res_3399_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_Usage_recordCli_spec__0___redArg(lean_object* v_e_3400_){
_start:
{
if (lean_obj_tag(v_e_3400_) == 0)
{
lean_object* v_a_3402_; lean_object* v___x_3404_; uint8_t v_isShared_3405_; uint8_t v_isSharedCheck_3410_; 
v_a_3402_ = lean_ctor_get(v_e_3400_, 0);
v_isSharedCheck_3410_ = !lean_is_exclusive(v_e_3400_);
if (v_isSharedCheck_3410_ == 0)
{
v___x_3404_ = v_e_3400_;
v_isShared_3405_ = v_isSharedCheck_3410_;
goto v_resetjp_3403_;
}
else
{
lean_inc(v_a_3402_);
lean_dec(v_e_3400_);
v___x_3404_ = lean_box(0);
v_isShared_3405_ = v_isSharedCheck_3410_;
goto v_resetjp_3403_;
}
v_resetjp_3403_:
{
lean_object* v___x_3406_; lean_object* v___x_3408_; 
v___x_3406_ = lean_mk_io_user_error(v_a_3402_);
if (v_isShared_3405_ == 0)
{
lean_ctor_set_tag(v___x_3404_, 1);
lean_ctor_set(v___x_3404_, 0, v___x_3406_);
v___x_3408_ = v___x_3404_;
goto v_reusejp_3407_;
}
else
{
lean_object* v_reuseFailAlloc_3409_; 
v_reuseFailAlloc_3409_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3409_, 0, v___x_3406_);
v___x_3408_ = v_reuseFailAlloc_3409_;
goto v_reusejp_3407_;
}
v_reusejp_3407_:
{
return v___x_3408_;
}
}
}
else
{
lean_object* v_a_3411_; lean_object* v___x_3413_; uint8_t v_isShared_3414_; uint8_t v_isSharedCheck_3418_; 
v_a_3411_ = lean_ctor_get(v_e_3400_, 0);
v_isSharedCheck_3418_ = !lean_is_exclusive(v_e_3400_);
if (v_isSharedCheck_3418_ == 0)
{
v___x_3413_ = v_e_3400_;
v_isShared_3414_ = v_isSharedCheck_3418_;
goto v_resetjp_3412_;
}
else
{
lean_inc(v_a_3411_);
lean_dec(v_e_3400_);
v___x_3413_ = lean_box(0);
v_isShared_3414_ = v_isSharedCheck_3418_;
goto v_resetjp_3412_;
}
v_resetjp_3412_:
{
lean_object* v___x_3416_; 
if (v_isShared_3414_ == 0)
{
lean_ctor_set_tag(v___x_3413_, 0);
v___x_3416_ = v___x_3413_;
goto v_reusejp_3415_;
}
else
{
lean_object* v_reuseFailAlloc_3417_; 
v_reuseFailAlloc_3417_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3417_, 0, v_a_3411_);
v___x_3416_ = v_reuseFailAlloc_3417_;
goto v_reusejp_3415_;
}
v_reusejp_3415_:
{
return v___x_3416_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_Usage_recordCli_spec__0___redArg___boxed(lean_object* v_e_3419_, lean_object* v_a_3420_){
_start:
{
lean_object* v_res_3421_; 
v_res_3421_ = l_IO_ofExcept___at___00Lake_Usage_recordCli_spec__0___redArg(v_e_3419_);
return v_res_3421_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_Usage_recordCli_spec__0(lean_object* v_00_u03b1_3422_, lean_object* v_e_3423_){
_start:
{
lean_object* v___x_3425_; 
v___x_3425_ = l_IO_ofExcept___at___00Lake_Usage_recordCli_spec__0___redArg(v_e_3423_);
return v___x_3425_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lake_Usage_recordCli_spec__0___boxed(lean_object* v_00_u03b1_3426_, lean_object* v_e_3427_, lean_object* v_a_3428_){
_start:
{
lean_object* v_res_3429_; 
v_res_3429_ = l_IO_ofExcept___at___00Lake_Usage_recordCli_spec__0(v_00_u03b1_3426_, v_e_3427_);
return v_res_3429_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempDir___at___00Lake_Usage_recordCli_spec__2___redArg(lean_object* v_f_3430_){
_start:
{
lean_object* v___x_3432_; 
v___x_3432_ = lean_io_create_tempdir();
if (lean_obj_tag(v___x_3432_) == 0)
{
lean_object* v_a_3433_; lean_object* v_r_3434_; 
v_a_3433_ = lean_ctor_get(v___x_3432_, 0);
lean_inc_n(v_a_3433_, 2);
lean_dec_ref_known(v___x_3432_, 1);
v_r_3434_ = lean_apply_2(v_f_3430_, v_a_3433_, lean_box(0));
if (lean_obj_tag(v_r_3434_) == 0)
{
lean_object* v_a_3435_; lean_object* v___x_3436_; 
v_a_3435_ = lean_ctor_get(v_r_3434_, 0);
lean_inc(v_a_3435_);
lean_dec_ref_known(v_r_3434_, 1);
v___x_3436_ = l_IO_FS_removeDirAll(v_a_3433_);
lean_dec(v_a_3433_);
if (lean_obj_tag(v___x_3436_) == 0)
{
lean_object* v___x_3438_; uint8_t v_isShared_3439_; uint8_t v_isSharedCheck_3443_; 
v_isSharedCheck_3443_ = !lean_is_exclusive(v___x_3436_);
if (v_isSharedCheck_3443_ == 0)
{
lean_object* v_unused_3444_; 
v_unused_3444_ = lean_ctor_get(v___x_3436_, 0);
lean_dec(v_unused_3444_);
v___x_3438_ = v___x_3436_;
v_isShared_3439_ = v_isSharedCheck_3443_;
goto v_resetjp_3437_;
}
else
{
lean_dec(v___x_3436_);
v___x_3438_ = lean_box(0);
v_isShared_3439_ = v_isSharedCheck_3443_;
goto v_resetjp_3437_;
}
v_resetjp_3437_:
{
lean_object* v___x_3441_; 
if (v_isShared_3439_ == 0)
{
lean_ctor_set(v___x_3438_, 0, v_a_3435_);
v___x_3441_ = v___x_3438_;
goto v_reusejp_3440_;
}
else
{
lean_object* v_reuseFailAlloc_3442_; 
v_reuseFailAlloc_3442_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3442_, 0, v_a_3435_);
v___x_3441_ = v_reuseFailAlloc_3442_;
goto v_reusejp_3440_;
}
v_reusejp_3440_:
{
return v___x_3441_;
}
}
}
else
{
lean_object* v_a_3445_; lean_object* v___x_3447_; uint8_t v_isShared_3448_; uint8_t v_isSharedCheck_3452_; 
lean_dec(v_a_3435_);
v_a_3445_ = lean_ctor_get(v___x_3436_, 0);
v_isSharedCheck_3452_ = !lean_is_exclusive(v___x_3436_);
if (v_isSharedCheck_3452_ == 0)
{
v___x_3447_ = v___x_3436_;
v_isShared_3448_ = v_isSharedCheck_3452_;
goto v_resetjp_3446_;
}
else
{
lean_inc(v_a_3445_);
lean_dec(v___x_3436_);
v___x_3447_ = lean_box(0);
v_isShared_3448_ = v_isSharedCheck_3452_;
goto v_resetjp_3446_;
}
v_resetjp_3446_:
{
lean_object* v___x_3450_; 
if (v_isShared_3448_ == 0)
{
v___x_3450_ = v___x_3447_;
goto v_reusejp_3449_;
}
else
{
lean_object* v_reuseFailAlloc_3451_; 
v_reuseFailAlloc_3451_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3451_, 0, v_a_3445_);
v___x_3450_ = v_reuseFailAlloc_3451_;
goto v_reusejp_3449_;
}
v_reusejp_3449_:
{
return v___x_3450_;
}
}
}
}
else
{
lean_object* v_a_3453_; lean_object* v___x_3454_; 
v_a_3453_ = lean_ctor_get(v_r_3434_, 0);
lean_inc(v_a_3453_);
lean_dec_ref_known(v_r_3434_, 1);
v___x_3454_ = l_IO_FS_removeDirAll(v_a_3433_);
lean_dec(v_a_3433_);
if (lean_obj_tag(v___x_3454_) == 0)
{
lean_object* v___x_3456_; uint8_t v_isShared_3457_; uint8_t v_isSharedCheck_3461_; 
v_isSharedCheck_3461_ = !lean_is_exclusive(v___x_3454_);
if (v_isSharedCheck_3461_ == 0)
{
lean_object* v_unused_3462_; 
v_unused_3462_ = lean_ctor_get(v___x_3454_, 0);
lean_dec(v_unused_3462_);
v___x_3456_ = v___x_3454_;
v_isShared_3457_ = v_isSharedCheck_3461_;
goto v_resetjp_3455_;
}
else
{
lean_dec(v___x_3454_);
v___x_3456_ = lean_box(0);
v_isShared_3457_ = v_isSharedCheck_3461_;
goto v_resetjp_3455_;
}
v_resetjp_3455_:
{
lean_object* v___x_3459_; 
if (v_isShared_3457_ == 0)
{
lean_ctor_set_tag(v___x_3456_, 1);
lean_ctor_set(v___x_3456_, 0, v_a_3453_);
v___x_3459_ = v___x_3456_;
goto v_reusejp_3458_;
}
else
{
lean_object* v_reuseFailAlloc_3460_; 
v_reuseFailAlloc_3460_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3460_, 0, v_a_3453_);
v___x_3459_ = v_reuseFailAlloc_3460_;
goto v_reusejp_3458_;
}
v_reusejp_3458_:
{
return v___x_3459_;
}
}
}
else
{
lean_object* v_a_3463_; lean_object* v___x_3465_; uint8_t v_isShared_3466_; uint8_t v_isSharedCheck_3470_; 
lean_dec(v_a_3453_);
v_a_3463_ = lean_ctor_get(v___x_3454_, 0);
v_isSharedCheck_3470_ = !lean_is_exclusive(v___x_3454_);
if (v_isSharedCheck_3470_ == 0)
{
v___x_3465_ = v___x_3454_;
v_isShared_3466_ = v_isSharedCheck_3470_;
goto v_resetjp_3464_;
}
else
{
lean_inc(v_a_3463_);
lean_dec(v___x_3454_);
v___x_3465_ = lean_box(0);
v_isShared_3466_ = v_isSharedCheck_3470_;
goto v_resetjp_3464_;
}
v_resetjp_3464_:
{
lean_object* v___x_3468_; 
if (v_isShared_3466_ == 0)
{
v___x_3468_ = v___x_3465_;
goto v_reusejp_3467_;
}
else
{
lean_object* v_reuseFailAlloc_3469_; 
v_reuseFailAlloc_3469_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3469_, 0, v_a_3463_);
v___x_3468_ = v_reuseFailAlloc_3469_;
goto v_reusejp_3467_;
}
v_reusejp_3467_:
{
return v___x_3468_;
}
}
}
}
}
else
{
lean_object* v_a_3471_; lean_object* v___x_3473_; uint8_t v_isShared_3474_; uint8_t v_isSharedCheck_3478_; 
lean_dec_ref(v_f_3430_);
v_a_3471_ = lean_ctor_get(v___x_3432_, 0);
v_isSharedCheck_3478_ = !lean_is_exclusive(v___x_3432_);
if (v_isSharedCheck_3478_ == 0)
{
v___x_3473_ = v___x_3432_;
v_isShared_3474_ = v_isSharedCheck_3478_;
goto v_resetjp_3472_;
}
else
{
lean_inc(v_a_3471_);
lean_dec(v___x_3432_);
v___x_3473_ = lean_box(0);
v_isShared_3474_ = v_isSharedCheck_3478_;
goto v_resetjp_3472_;
}
v_resetjp_3472_:
{
lean_object* v___x_3476_; 
if (v_isShared_3474_ == 0)
{
v___x_3476_ = v___x_3473_;
goto v_reusejp_3475_;
}
else
{
lean_object* v_reuseFailAlloc_3477_; 
v_reuseFailAlloc_3477_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3477_, 0, v_a_3471_);
v___x_3476_ = v_reuseFailAlloc_3477_;
goto v_reusejp_3475_;
}
v_reusejp_3475_:
{
return v___x_3476_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempDir___at___00Lake_Usage_recordCli_spec__2___redArg___boxed(lean_object* v_f_3479_, lean_object* v___y_3480_){
_start:
{
lean_object* v_res_3481_; 
v_res_3481_ = l_IO_FS_withTempDir___at___00Lake_Usage_recordCli_spec__2___redArg(v_f_3479_);
return v_res_3481_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempDir___at___00Lake_Usage_recordCli_spec__2(lean_object* v_00_u03b1_3482_, lean_object* v_f_3483_){
_start:
{
lean_object* v___x_3485_; 
v___x_3485_ = l_IO_FS_withTempDir___at___00Lake_Usage_recordCli_spec__2___redArg(v_f_3483_);
return v___x_3485_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withTempDir___at___00Lake_Usage_recordCli_spec__2___boxed(lean_object* v_00_u03b1_3486_, lean_object* v_f_3487_, lean_object* v___y_3488_){
_start:
{
lean_object* v_res_3489_; 
v_res_3489_ = l_IO_FS_withTempDir___at___00Lake_Usage_recordCli_spec__2(v_00_u03b1_3486_, v_f_3487_);
return v_res_3489_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__1(lean_object* v_sargs_3492_, lean_object* v_store_3493_, lean_object* v_scratch_3494_, lean_object* v_a_3495_, lean_object* v___x_3496_, lean_object* v_marked_3497_, uint8_t v_json_3498_, lean_object* v___x_3499_, lean_object* v_as_3500_, size_t v_sz_3501_, size_t v_i_3502_, lean_object* v_b_3503_){
_start:
{
lean_object* v_a_3506_; uint8_t v___x_3510_; 
v___x_3510_ = lean_usize_dec_lt(v_i_3502_, v_sz_3501_);
if (v___x_3510_ == 0)
{
lean_object* v___x_3511_; 
lean_dec_ref(v_marked_3497_);
lean_dec(v_a_3495_);
lean_dec_ref(v_scratch_3494_);
lean_dec_ref(v_store_3493_);
lean_dec_ref(v_sargs_3492_);
v___x_3511_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3511_, 0, v_b_3503_);
return v___x_3511_;
}
else
{
lean_object* v_a_3512_; lean_object* v_fst_3513_; lean_object* v_snd_3514_; lean_object* v___x_3515_; uint8_t v___x_3516_; uint8_t v___x_3517_; lean_object* v___x_3518_; 
v_a_3512_ = lean_array_uget_borrowed(v_as_3500_, v_i_3502_);
v_fst_3513_ = lean_ctor_get(v_a_3512_, 0);
v_snd_3514_ = lean_ctor_get(v_a_3512_, 1);
v___x_3515_ = lean_unsigned_to_nat(0u);
v___x_3516_ = lean_nat_dec_eq(v___x_3496_, v___x_3515_);
v___x_3517_ = lean_nat_dec_eq(v___x_3499_, v___x_3515_);
lean_inc(v_fst_3513_);
v___x_3518_ = l_Lake_Usage_CompileSpec_load(v_fst_3513_);
if (lean_obj_tag(v___x_3518_) == 0)
{
lean_object* v_a_3519_; lean_object* v_batch_x3f_3520_; lean_object* v_writer_3521_; lean_object* v___x_3522_; 
v_a_3519_ = lean_ctor_get(v___x_3518_, 0);
lean_inc_n(v_a_3519_, 2);
lean_dec_ref_known(v___x_3518_, 1);
v_batch_x3f_3520_ = lean_ctor_get(v_sargs_3492_, 1);
v_writer_3521_ = lean_ctor_get(v_sargs_3492_, 4);
lean_inc(v_a_3495_);
lean_inc_ref(v_writer_3521_);
lean_inc_ref(v_scratch_3494_);
lean_inc(v_snd_3514_);
lean_inc_ref(v_store_3493_);
v___x_3522_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir(v_store_3493_, v_a_3519_, v_snd_3514_, v_scratch_3494_, v_writer_3521_, v_a_3495_);
if (lean_obj_tag(v___x_3522_) == 0)
{
lean_object* v_a_3523_; 
v_a_3523_ = lean_ctor_get(v___x_3522_, 0);
lean_inc(v_a_3523_);
lean_dec_ref_known(v___x_3522_, 1);
if (lean_obj_tag(v_a_3523_) == 0)
{
lean_object* v_a_3524_; lean_object* v_module_3525_; lean_object* v___x_3526_; lean_object* v___x_3527_; lean_object* v___x_3528_; lean_object* v___x_3529_; lean_object* v___x_3530_; lean_object* v___x_3531_; lean_object* v___x_3532_; lean_object* v___x_3533_; lean_object* v___x_3534_; 
v_a_3524_ = lean_ctor_get(v_a_3523_, 0);
lean_inc(v_a_3524_);
lean_dec_ref_known(v_a_3523_, 1);
v_module_3525_ = lean_ctor_get(v_a_3519_, 0);
lean_inc(v_module_3525_);
lean_dec(v_a_3519_);
v___x_3526_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__1___closed__0));
v___x_3527_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_3525_, v___x_3516_);
v___x_3528_ = lean_string_append(v___x_3526_, v___x_3527_);
lean_dec_ref(v___x_3527_);
v___x_3529_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent___closed__0));
v___x_3530_ = lean_string_append(v___x_3528_, v___x_3529_);
v___x_3531_ = lean_string_append(v___x_3530_, v_a_3524_);
lean_dec(v_a_3524_);
v___x_3532_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__1___closed__1));
v___x_3533_ = lean_string_append(v___x_3531_, v___x_3532_);
v___x_3534_ = l_IO_eprintln___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__0(v___x_3533_);
if (lean_obj_tag(v___x_3534_) == 0)
{
lean_object* v___x_3535_; lean_object* v___x_3536_; 
lean_dec_ref_known(v___x_3534_, 1);
v___x_3535_ = lean_unsigned_to_nat(1u);
v___x_3536_ = lean_nat_add(v_b_3503_, v___x_3535_);
lean_dec(v_b_3503_);
v_a_3506_ = v___x_3536_;
goto v___jp_3505_;
}
else
{
lean_object* v_a_3537_; lean_object* v___x_3539_; uint8_t v_isShared_3540_; uint8_t v_isSharedCheck_3544_; 
lean_dec(v_b_3503_);
lean_dec_ref(v_marked_3497_);
lean_dec(v_a_3495_);
lean_dec_ref(v_scratch_3494_);
lean_dec_ref(v_store_3493_);
lean_dec_ref(v_sargs_3492_);
v_a_3537_ = lean_ctor_get(v___x_3534_, 0);
v_isSharedCheck_3544_ = !lean_is_exclusive(v___x_3534_);
if (v_isSharedCheck_3544_ == 0)
{
v___x_3539_ = v___x_3534_;
v_isShared_3540_ = v_isSharedCheck_3544_;
goto v_resetjp_3538_;
}
else
{
lean_inc(v_a_3537_);
lean_dec(v___x_3534_);
v___x_3539_ = lean_box(0);
v_isShared_3540_ = v_isSharedCheck_3544_;
goto v_resetjp_3538_;
}
v_resetjp_3538_:
{
lean_object* v___x_3542_; 
if (v_isShared_3540_ == 0)
{
v___x_3542_ = v___x_3539_;
goto v_reusejp_3541_;
}
else
{
lean_object* v_reuseFailAlloc_3543_; 
v_reuseFailAlloc_3543_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3543_, 0, v_a_3537_);
v___x_3542_ = v_reuseFailAlloc_3543_;
goto v_reusejp_3541_;
}
v_reusejp_3541_:
{
return v___x_3542_;
}
}
}
}
else
{
lean_object* v_a_3545_; lean_object* v___x_3546_; 
v_a_3545_ = lean_ctor_get(v_a_3523_, 0);
lean_inc_n(v_a_3545_, 2);
lean_dec_ref_known(v_a_3523_, 1);
lean_inc_ref(v_marked_3497_);
lean_inc_ref(v_store_3493_);
v___x_3546_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_storeRecorded(v_store_3493_, v_a_3545_, v_marked_3497_);
if (lean_obj_tag(v___x_3546_) == 0)
{
lean_object* v_a_3547_; 
v_a_3547_ = lean_ctor_get(v___x_3546_, 0);
lean_inc(v_a_3547_);
lean_dec_ref_known(v___x_3546_, 1);
if (lean_obj_tag(v_a_3547_) == 0)
{
lean_object* v_a_3548_; lean_object* v_module_3549_; lean_object* v___x_3550_; lean_object* v___x_3551_; lean_object* v___x_3552_; lean_object* v___x_3553_; lean_object* v___x_3554_; lean_object* v___x_3555_; lean_object* v___x_3556_; 
lean_dec(v_a_3545_);
v_a_3548_ = lean_ctor_get(v_a_3547_, 0);
lean_inc(v_a_3548_);
lean_dec_ref_known(v_a_3547_, 1);
v_module_3549_ = lean_ctor_get(v_a_3519_, 0);
lean_inc(v_module_3549_);
lean_dec(v_a_3519_);
v___x_3550_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__1___closed__0));
v___x_3551_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_3549_, v___x_3516_);
v___x_3552_ = lean_string_append(v___x_3550_, v___x_3551_);
lean_dec_ref(v___x_3551_);
v___x_3553_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent___closed__0));
v___x_3554_ = lean_string_append(v___x_3552_, v___x_3553_);
v___x_3555_ = lean_string_append(v___x_3554_, v_a_3548_);
lean_dec(v_a_3548_);
v___x_3556_ = l_IO_eprintln___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__0(v___x_3555_);
if (lean_obj_tag(v___x_3556_) == 0)
{
lean_object* v___x_3557_; lean_object* v___x_3558_; 
lean_dec_ref_known(v___x_3556_, 1);
v___x_3557_ = lean_unsigned_to_nat(1u);
v___x_3558_ = lean_nat_add(v_b_3503_, v___x_3557_);
lean_dec(v_b_3503_);
v_a_3506_ = v___x_3558_;
goto v___jp_3505_;
}
else
{
lean_object* v_a_3559_; lean_object* v___x_3561_; uint8_t v_isShared_3562_; uint8_t v_isSharedCheck_3566_; 
lean_dec(v_b_3503_);
lean_dec_ref(v_marked_3497_);
lean_dec(v_a_3495_);
lean_dec_ref(v_scratch_3494_);
lean_dec_ref(v_store_3493_);
lean_dec_ref(v_sargs_3492_);
v_a_3559_ = lean_ctor_get(v___x_3556_, 0);
v_isSharedCheck_3566_ = !lean_is_exclusive(v___x_3556_);
if (v_isSharedCheck_3566_ == 0)
{
v___x_3561_ = v___x_3556_;
v_isShared_3562_ = v_isSharedCheck_3566_;
goto v_resetjp_3560_;
}
else
{
lean_inc(v_a_3559_);
lean_dec(v___x_3556_);
v___x_3561_ = lean_box(0);
v_isShared_3562_ = v_isSharedCheck_3566_;
goto v_resetjp_3560_;
}
v_resetjp_3560_:
{
lean_object* v___x_3564_; 
if (v_isShared_3562_ == 0)
{
v___x_3564_ = v___x_3561_;
goto v_reusejp_3563_;
}
else
{
lean_object* v_reuseFailAlloc_3565_; 
v_reuseFailAlloc_3565_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3565_, 0, v_a_3559_);
v___x_3564_ = v_reuseFailAlloc_3565_;
goto v_reusejp_3563_;
}
v_reusejp_3563_:
{
return v___x_3564_;
}
}
}
}
else
{
lean_object* v_a_3567_; uint8_t v___y_3569_; 
lean_dec(v_a_3519_);
v_a_3567_ = lean_ctor_get(v_a_3547_, 0);
lean_inc(v_a_3567_);
lean_dec_ref_known(v_a_3547_, 1);
if (lean_obj_tag(v_batch_x3f_3520_) == 0)
{
v___y_3569_ = v___x_3517_;
goto v___jp_3568_;
}
else
{
v___y_3569_ = v___x_3516_;
goto v___jp_3568_;
}
v___jp_3568_:
{
lean_object* v___x_3570_; 
v___x_3570_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_printRecorded(v_json_3498_, v___y_3569_, v_a_3567_, v_a_3545_);
if (lean_obj_tag(v___x_3570_) == 0)
{
lean_dec_ref_known(v___x_3570_, 1);
v_a_3506_ = v_b_3503_;
goto v___jp_3505_;
}
else
{
lean_object* v_a_3571_; lean_object* v___x_3573_; uint8_t v_isShared_3574_; uint8_t v_isSharedCheck_3578_; 
lean_dec(v_b_3503_);
lean_dec_ref(v_marked_3497_);
lean_dec(v_a_3495_);
lean_dec_ref(v_scratch_3494_);
lean_dec_ref(v_store_3493_);
lean_dec_ref(v_sargs_3492_);
v_a_3571_ = lean_ctor_get(v___x_3570_, 0);
v_isSharedCheck_3578_ = !lean_is_exclusive(v___x_3570_);
if (v_isSharedCheck_3578_ == 0)
{
v___x_3573_ = v___x_3570_;
v_isShared_3574_ = v_isSharedCheck_3578_;
goto v_resetjp_3572_;
}
else
{
lean_inc(v_a_3571_);
lean_dec(v___x_3570_);
v___x_3573_ = lean_box(0);
v_isShared_3574_ = v_isSharedCheck_3578_;
goto v_resetjp_3572_;
}
v_resetjp_3572_:
{
lean_object* v___x_3576_; 
if (v_isShared_3574_ == 0)
{
v___x_3576_ = v___x_3573_;
goto v_reusejp_3575_;
}
else
{
lean_object* v_reuseFailAlloc_3577_; 
v_reuseFailAlloc_3577_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3577_, 0, v_a_3571_);
v___x_3576_ = v_reuseFailAlloc_3577_;
goto v_reusejp_3575_;
}
v_reusejp_3575_:
{
return v___x_3576_;
}
}
}
}
}
}
else
{
lean_object* v_a_3579_; lean_object* v___x_3581_; uint8_t v_isShared_3582_; uint8_t v_isSharedCheck_3586_; 
lean_dec(v_a_3545_);
lean_dec(v_a_3519_);
lean_dec(v_b_3503_);
lean_dec_ref(v_marked_3497_);
lean_dec(v_a_3495_);
lean_dec_ref(v_scratch_3494_);
lean_dec_ref(v_store_3493_);
lean_dec_ref(v_sargs_3492_);
v_a_3579_ = lean_ctor_get(v___x_3546_, 0);
v_isSharedCheck_3586_ = !lean_is_exclusive(v___x_3546_);
if (v_isSharedCheck_3586_ == 0)
{
v___x_3581_ = v___x_3546_;
v_isShared_3582_ = v_isSharedCheck_3586_;
goto v_resetjp_3580_;
}
else
{
lean_inc(v_a_3579_);
lean_dec(v___x_3546_);
v___x_3581_ = lean_box(0);
v_isShared_3582_ = v_isSharedCheck_3586_;
goto v_resetjp_3580_;
}
v_resetjp_3580_:
{
lean_object* v___x_3584_; 
if (v_isShared_3582_ == 0)
{
v___x_3584_ = v___x_3581_;
goto v_reusejp_3583_;
}
else
{
lean_object* v_reuseFailAlloc_3585_; 
v_reuseFailAlloc_3585_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3585_, 0, v_a_3579_);
v___x_3584_ = v_reuseFailAlloc_3585_;
goto v_reusejp_3583_;
}
v_reusejp_3583_:
{
return v___x_3584_;
}
}
}
}
}
else
{
lean_object* v_a_3587_; lean_object* v___x_3589_; uint8_t v_isShared_3590_; uint8_t v_isSharedCheck_3594_; 
lean_dec(v_a_3519_);
lean_dec(v_b_3503_);
lean_dec_ref(v_marked_3497_);
lean_dec(v_a_3495_);
lean_dec_ref(v_scratch_3494_);
lean_dec_ref(v_store_3493_);
lean_dec_ref(v_sargs_3492_);
v_a_3587_ = lean_ctor_get(v___x_3522_, 0);
v_isSharedCheck_3594_ = !lean_is_exclusive(v___x_3522_);
if (v_isSharedCheck_3594_ == 0)
{
v___x_3589_ = v___x_3522_;
v_isShared_3590_ = v_isSharedCheck_3594_;
goto v_resetjp_3588_;
}
else
{
lean_inc(v_a_3587_);
lean_dec(v___x_3522_);
v___x_3589_ = lean_box(0);
v_isShared_3590_ = v_isSharedCheck_3594_;
goto v_resetjp_3588_;
}
v_resetjp_3588_:
{
lean_object* v___x_3592_; 
if (v_isShared_3590_ == 0)
{
v___x_3592_ = v___x_3589_;
goto v_reusejp_3591_;
}
else
{
lean_object* v_reuseFailAlloc_3593_; 
v_reuseFailAlloc_3593_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3593_, 0, v_a_3587_);
v___x_3592_ = v_reuseFailAlloc_3593_;
goto v_reusejp_3591_;
}
v_reusejp_3591_:
{
return v___x_3592_;
}
}
}
}
else
{
lean_object* v_a_3595_; lean_object* v___x_3597_; uint8_t v_isShared_3598_; uint8_t v_isSharedCheck_3602_; 
lean_dec(v_b_3503_);
lean_dec_ref(v_marked_3497_);
lean_dec(v_a_3495_);
lean_dec_ref(v_scratch_3494_);
lean_dec_ref(v_store_3493_);
lean_dec_ref(v_sargs_3492_);
v_a_3595_ = lean_ctor_get(v___x_3518_, 0);
v_isSharedCheck_3602_ = !lean_is_exclusive(v___x_3518_);
if (v_isSharedCheck_3602_ == 0)
{
v___x_3597_ = v___x_3518_;
v_isShared_3598_ = v_isSharedCheck_3602_;
goto v_resetjp_3596_;
}
else
{
lean_inc(v_a_3595_);
lean_dec(v___x_3518_);
v___x_3597_ = lean_box(0);
v_isShared_3598_ = v_isSharedCheck_3602_;
goto v_resetjp_3596_;
}
v_resetjp_3596_:
{
lean_object* v___x_3600_; 
if (v_isShared_3598_ == 0)
{
v___x_3600_ = v___x_3597_;
goto v_reusejp_3599_;
}
else
{
lean_object* v_reuseFailAlloc_3601_; 
v_reuseFailAlloc_3601_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3601_, 0, v_a_3595_);
v___x_3600_ = v_reuseFailAlloc_3601_;
goto v_reusejp_3599_;
}
v_reusejp_3599_:
{
return v___x_3600_;
}
}
}
}
v___jp_3505_:
{
size_t v___x_3507_; size_t v___x_3508_; 
v___x_3507_ = ((size_t)1ULL);
v___x_3508_ = lean_usize_add(v_i_3502_, v___x_3507_);
v_i_3502_ = v___x_3508_;
v_b_3503_ = v_a_3506_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__1___boxed(lean_object* v_sargs_3603_, lean_object* v_store_3604_, lean_object* v_scratch_3605_, lean_object* v_a_3606_, lean_object* v___x_3607_, lean_object* v_marked_3608_, lean_object* v_json_3609_, lean_object* v___x_3610_, lean_object* v_as_3611_, lean_object* v_sz_3612_, lean_object* v_i_3613_, lean_object* v_b_3614_, lean_object* v___y_3615_){
_start:
{
uint8_t v_json_boxed_3616_; size_t v_sz_boxed_3617_; size_t v_i_boxed_3618_; lean_object* v_res_3619_; 
v_json_boxed_3616_ = lean_unbox(v_json_3609_);
v_sz_boxed_3617_ = lean_unbox_usize(v_sz_3612_);
lean_dec(v_sz_3612_);
v_i_boxed_3618_ = lean_unbox_usize(v_i_3613_);
lean_dec(v_i_3613_);
v_res_3619_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__1(v_sargs_3603_, v_store_3604_, v_scratch_3605_, v_a_3606_, v___x_3607_, v_marked_3608_, v_json_boxed_3616_, v___x_3610_, v_as_3611_, v_sz_boxed_3617_, v_i_boxed_3618_, v_b_3614_);
lean_dec_ref(v_as_3611_);
lean_dec(v___x_3610_);
lean_dec(v___x_3607_);
return v_res_3619_;
}
}
static lean_object* _init_l_Lake_Usage_recordCli___lam__0___boxed__const__1(void){
_start:
{
uint32_t v___x_3620_; lean_object* v___x_3621_; 
v___x_3620_ = 1;
v___x_3621_ = lean_box_uint32(v___x_3620_);
return v___x_3621_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_recordCli___lam__0(lean_object* v_jobs_3622_, lean_object* v_sargs_3623_, lean_object* v_store_3624_, lean_object* v_a_3625_, lean_object* v___x_3626_, lean_object* v_marked_3627_, uint8_t v_json_3628_, lean_object* v___x_3629_, lean_object* v___x_3630_, lean_object* v_scratch_3631_){
_start:
{
size_t v_sz_3633_; size_t v___x_3634_; lean_object* v___x_3635_; 
v_sz_3633_ = lean_array_size(v_jobs_3622_);
v___x_3634_ = ((size_t)0ULL);
lean_inc(v___x_3630_);
v___x_3635_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__1(v_sargs_3623_, v_store_3624_, v_scratch_3631_, v_a_3625_, v___x_3626_, v_marked_3627_, v_json_3628_, v___x_3629_, v_jobs_3622_, v_sz_3633_, v___x_3634_, v___x_3630_);
if (lean_obj_tag(v___x_3635_) == 0)
{
lean_object* v_a_3636_; lean_object* v___x_3638_; uint8_t v_isShared_3639_; uint8_t v_isSharedCheck_3649_; 
v_a_3636_ = lean_ctor_get(v___x_3635_, 0);
v_isSharedCheck_3649_ = !lean_is_exclusive(v___x_3635_);
if (v_isSharedCheck_3649_ == 0)
{
v___x_3638_ = v___x_3635_;
v_isShared_3639_ = v_isSharedCheck_3649_;
goto v_resetjp_3637_;
}
else
{
lean_inc(v_a_3636_);
lean_dec(v___x_3635_);
v___x_3638_ = lean_box(0);
v_isShared_3639_ = v_isSharedCheck_3649_;
goto v_resetjp_3637_;
}
v_resetjp_3637_:
{
uint8_t v___x_3640_; 
v___x_3640_ = lean_nat_dec_lt(v___x_3630_, v_a_3636_);
lean_dec(v_a_3636_);
lean_dec(v___x_3630_);
if (v___x_3640_ == 0)
{
lean_object* v___x_3641_; lean_object* v___x_3643_; 
v___x_3641_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___boxed__const__1;
if (v_isShared_3639_ == 0)
{
lean_ctor_set(v___x_3638_, 0, v___x_3641_);
v___x_3643_ = v___x_3638_;
goto v_reusejp_3642_;
}
else
{
lean_object* v_reuseFailAlloc_3644_; 
v_reuseFailAlloc_3644_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3644_, 0, v___x_3641_);
v___x_3643_ = v_reuseFailAlloc_3644_;
goto v_reusejp_3642_;
}
v_reusejp_3642_:
{
return v___x_3643_;
}
}
else
{
lean_object* v___x_3645_; lean_object* v___x_3647_; 
v___x_3645_ = l_Lake_Usage_recordCli___lam__0___boxed__const__1;
if (v_isShared_3639_ == 0)
{
lean_ctor_set(v___x_3638_, 0, v___x_3645_);
v___x_3647_ = v___x_3638_;
goto v_reusejp_3646_;
}
else
{
lean_object* v_reuseFailAlloc_3648_; 
v_reuseFailAlloc_3648_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3648_, 0, v___x_3645_);
v___x_3647_ = v_reuseFailAlloc_3648_;
goto v_reusejp_3646_;
}
v_reusejp_3646_:
{
return v___x_3647_;
}
}
}
}
else
{
lean_object* v_a_3650_; lean_object* v___x_3652_; uint8_t v_isShared_3653_; uint8_t v_isSharedCheck_3657_; 
lean_dec(v___x_3630_);
v_a_3650_ = lean_ctor_get(v___x_3635_, 0);
v_isSharedCheck_3657_ = !lean_is_exclusive(v___x_3635_);
if (v_isSharedCheck_3657_ == 0)
{
v___x_3652_ = v___x_3635_;
v_isShared_3653_ = v_isSharedCheck_3657_;
goto v_resetjp_3651_;
}
else
{
lean_inc(v_a_3650_);
lean_dec(v___x_3635_);
v___x_3652_ = lean_box(0);
v_isShared_3653_ = v_isSharedCheck_3657_;
goto v_resetjp_3651_;
}
v_resetjp_3651_:
{
lean_object* v___x_3655_; 
if (v_isShared_3653_ == 0)
{
v___x_3655_ = v___x_3652_;
goto v_reusejp_3654_;
}
else
{
lean_object* v_reuseFailAlloc_3656_; 
v_reuseFailAlloc_3656_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3656_, 0, v_a_3650_);
v___x_3655_ = v_reuseFailAlloc_3656_;
goto v_reusejp_3654_;
}
v_reusejp_3654_:
{
return v___x_3655_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_recordCli___lam__0___boxed(lean_object* v_jobs_3658_, lean_object* v_sargs_3659_, lean_object* v_store_3660_, lean_object* v_a_3661_, lean_object* v___x_3662_, lean_object* v_marked_3663_, lean_object* v_json_3664_, lean_object* v___x_3665_, lean_object* v___x_3666_, lean_object* v_scratch_3667_, lean_object* v___y_3668_){
_start:
{
uint8_t v_json_boxed_3669_; lean_object* v_res_3670_; 
v_json_boxed_3669_ = lean_unbox(v_json_3664_);
v_res_3670_ = l_Lake_Usage_recordCli___lam__0(v_jobs_3658_, v_sargs_3659_, v_store_3660_, v_a_3661_, v___x_3662_, v_marked_3663_, v_json_boxed_3669_, v___x_3665_, v___x_3666_, v_scratch_3667_);
lean_dec(v___x_3665_);
lean_dec(v___x_3662_);
lean_dec_ref(v_jobs_3658_);
return v_res_3670_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_recordCli_spec__4_spec__4(lean_object* v_as_3672_, size_t v_i_3673_, size_t v_stop_3674_, lean_object* v_b_3675_){
_start:
{
lean_object* v_a_3678_; uint8_t v___x_3682_; 
v___x_3682_ = lean_usize_dec_eq(v_i_3673_, v_stop_3674_);
if (v___x_3682_ == 0)
{
lean_object* v___x_3683_; lean_object* v___x_3684_; lean_object* v___x_3685_; lean_object* v___x_3686_; lean_object* v___x_3687_; lean_object* v_startInclusive_3688_; lean_object* v_endExclusive_3689_; lean_object* v___x_3690_; uint8_t v___x_3691_; 
v___x_3683_ = lean_array_uget_borrowed(v_as_3672_, v_i_3673_);
v___x_3684_ = lean_unsigned_to_nat(0u);
v___x_3685_ = lean_string_utf8_byte_size(v___x_3683_);
lean_inc(v___x_3683_);
v___x_3686_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3686_, 0, v___x_3683_);
lean_ctor_set(v___x_3686_, 1, v___x_3684_);
lean_ctor_set(v___x_3686_, 2, v___x_3685_);
v___x_3687_ = l_String_Slice_trimAscii(v___x_3686_);
v_startInclusive_3688_ = lean_ctor_get(v___x_3687_, 1);
lean_inc(v_startInclusive_3688_);
v_endExclusive_3689_ = lean_ctor_get(v___x_3687_, 2);
lean_inc(v_endExclusive_3689_);
lean_dec_ref(v___x_3687_);
v___x_3690_ = lean_nat_sub(v_endExclusive_3689_, v_startInclusive_3688_);
lean_dec(v_startInclusive_3688_);
lean_dec(v_endExclusive_3689_);
v___x_3691_ = lean_nat_dec_eq(v___x_3690_, v___x_3684_);
lean_dec(v___x_3690_);
if (v___x_3691_ == 0)
{
lean_object* v___x_3692_; lean_object* v___x_3693_; 
lean_inc(v___x_3683_);
v___x_3692_ = l_Lean_Json_parse(v___x_3683_);
v___x_3693_ = l_IO_ofExcept___at___00Lake_Usage_recordCli_spec__0___redArg(v___x_3692_);
if (lean_obj_tag(v___x_3693_) == 0)
{
lean_object* v_a_3694_; lean_object* v___x_3695_; lean_object* v___x_3696_; lean_object* v___x_3697_; 
v_a_3694_ = lean_ctor_get(v___x_3693_, 0);
lean_inc_n(v_a_3694_, 2);
lean_dec_ref_known(v___x_3693_, 1);
v___x_3695_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_recordCli_spec__4_spec__4___closed__0));
v___x_3696_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__2(v_a_3694_, v___x_3695_);
v___x_3697_ = l_IO_ofExcept___at___00Lake_Usage_recordCli_spec__0___redArg(v___x_3696_);
if (lean_obj_tag(v___x_3697_) == 0)
{
lean_object* v_a_3698_; lean_object* v___x_3699_; lean_object* v___x_3700_; lean_object* v___x_3701_; 
v_a_3698_ = lean_ctor_get(v___x_3697_, 0);
lean_inc(v_a_3698_);
lean_dec_ref_known(v___x_3697_, 1);
v___x_3699_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_Handed_fromJson_x3f___closed__3));
v___x_3700_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks_spec__2(v_a_3694_, v___x_3699_);
v___x_3701_ = l_IO_ofExcept___at___00Lake_Usage_recordCli_spec__0___redArg(v___x_3700_);
if (lean_obj_tag(v___x_3701_) == 0)
{
lean_object* v_a_3702_; lean_object* v___x_3703_; lean_object* v___x_3704_; 
v_a_3702_ = lean_ctor_get(v___x_3701_, 0);
lean_inc(v_a_3702_);
lean_dec_ref_known(v___x_3701_, 1);
v___x_3703_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3703_, 0, v_a_3698_);
lean_ctor_set(v___x_3703_, 1, v_a_3702_);
v___x_3704_ = lean_array_push(v_b_3675_, v___x_3703_);
v_a_3678_ = v___x_3704_;
goto v___jp_3677_;
}
else
{
lean_object* v_a_3705_; lean_object* v___x_3707_; uint8_t v_isShared_3708_; uint8_t v_isSharedCheck_3712_; 
lean_dec(v_a_3698_);
lean_dec_ref(v_b_3675_);
v_a_3705_ = lean_ctor_get(v___x_3701_, 0);
v_isSharedCheck_3712_ = !lean_is_exclusive(v___x_3701_);
if (v_isSharedCheck_3712_ == 0)
{
v___x_3707_ = v___x_3701_;
v_isShared_3708_ = v_isSharedCheck_3712_;
goto v_resetjp_3706_;
}
else
{
lean_inc(v_a_3705_);
lean_dec(v___x_3701_);
v___x_3707_ = lean_box(0);
v_isShared_3708_ = v_isSharedCheck_3712_;
goto v_resetjp_3706_;
}
v_resetjp_3706_:
{
lean_object* v___x_3710_; 
if (v_isShared_3708_ == 0)
{
v___x_3710_ = v___x_3707_;
goto v_reusejp_3709_;
}
else
{
lean_object* v_reuseFailAlloc_3711_; 
v_reuseFailAlloc_3711_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3711_, 0, v_a_3705_);
v___x_3710_ = v_reuseFailAlloc_3711_;
goto v_reusejp_3709_;
}
v_reusejp_3709_:
{
return v___x_3710_;
}
}
}
}
else
{
lean_object* v_a_3713_; lean_object* v___x_3715_; uint8_t v_isShared_3716_; uint8_t v_isSharedCheck_3720_; 
lean_dec(v_a_3694_);
lean_dec_ref(v_b_3675_);
v_a_3713_ = lean_ctor_get(v___x_3697_, 0);
v_isSharedCheck_3720_ = !lean_is_exclusive(v___x_3697_);
if (v_isSharedCheck_3720_ == 0)
{
v___x_3715_ = v___x_3697_;
v_isShared_3716_ = v_isSharedCheck_3720_;
goto v_resetjp_3714_;
}
else
{
lean_inc(v_a_3713_);
lean_dec(v___x_3697_);
v___x_3715_ = lean_box(0);
v_isShared_3716_ = v_isSharedCheck_3720_;
goto v_resetjp_3714_;
}
v_resetjp_3714_:
{
lean_object* v___x_3718_; 
if (v_isShared_3716_ == 0)
{
v___x_3718_ = v___x_3715_;
goto v_reusejp_3717_;
}
else
{
lean_object* v_reuseFailAlloc_3719_; 
v_reuseFailAlloc_3719_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3719_, 0, v_a_3713_);
v___x_3718_ = v_reuseFailAlloc_3719_;
goto v_reusejp_3717_;
}
v_reusejp_3717_:
{
return v___x_3718_;
}
}
}
}
else
{
lean_object* v_a_3721_; lean_object* v___x_3723_; uint8_t v_isShared_3724_; uint8_t v_isSharedCheck_3728_; 
lean_dec_ref(v_b_3675_);
v_a_3721_ = lean_ctor_get(v___x_3693_, 0);
v_isSharedCheck_3728_ = !lean_is_exclusive(v___x_3693_);
if (v_isSharedCheck_3728_ == 0)
{
v___x_3723_ = v___x_3693_;
v_isShared_3724_ = v_isSharedCheck_3728_;
goto v_resetjp_3722_;
}
else
{
lean_inc(v_a_3721_);
lean_dec(v___x_3693_);
v___x_3723_ = lean_box(0);
v_isShared_3724_ = v_isSharedCheck_3728_;
goto v_resetjp_3722_;
}
v_resetjp_3722_:
{
lean_object* v___x_3726_; 
if (v_isShared_3724_ == 0)
{
v___x_3726_ = v___x_3723_;
goto v_reusejp_3725_;
}
else
{
lean_object* v_reuseFailAlloc_3727_; 
v_reuseFailAlloc_3727_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3727_, 0, v_a_3721_);
v___x_3726_ = v_reuseFailAlloc_3727_;
goto v_reusejp_3725_;
}
v_reusejp_3725_:
{
return v___x_3726_;
}
}
}
}
else
{
v_a_3678_ = v_b_3675_;
goto v___jp_3677_;
}
}
else
{
lean_object* v___x_3729_; 
v___x_3729_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3729_, 0, v_b_3675_);
return v___x_3729_;
}
v___jp_3677_:
{
size_t v___x_3679_; size_t v___x_3680_; 
v___x_3679_ = ((size_t)1ULL);
v___x_3680_ = lean_usize_add(v_i_3673_, v___x_3679_);
v_i_3673_ = v___x_3680_;
v_b_3675_ = v_a_3678_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_recordCli_spec__4_spec__4___boxed(lean_object* v_as_3730_, lean_object* v_i_3731_, lean_object* v_stop_3732_, lean_object* v_b_3733_, lean_object* v___y_3734_){
_start:
{
size_t v_i_boxed_3735_; size_t v_stop_boxed_3736_; lean_object* v_res_3737_; 
v_i_boxed_3735_ = lean_unbox_usize(v_i_3731_);
lean_dec(v_i_3731_);
v_stop_boxed_3736_ = lean_unbox_usize(v_stop_3732_);
lean_dec(v_stop_3732_);
v_res_3737_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_recordCli_spec__4_spec__4(v_as_3730_, v_i_boxed_3735_, v_stop_boxed_3736_, v_b_3733_);
lean_dec_ref(v_as_3730_);
return v_res_3737_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_Usage_recordCli_spec__4(lean_object* v_as_3738_, lean_object* v_start_3739_, lean_object* v_stop_3740_){
_start:
{
lean_object* v___x_3742_; uint8_t v___x_3743_; 
v___x_3742_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__4));
v___x_3743_ = lean_nat_dec_lt(v_start_3739_, v_stop_3740_);
if (v___x_3743_ == 0)
{
lean_object* v___x_3744_; 
v___x_3744_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3744_, 0, v___x_3742_);
return v___x_3744_;
}
else
{
lean_object* v___x_3745_; uint8_t v___x_3746_; 
v___x_3745_ = lean_array_get_size(v_as_3738_);
v___x_3746_ = lean_nat_dec_le(v_stop_3740_, v___x_3745_);
if (v___x_3746_ == 0)
{
uint8_t v___x_3747_; 
v___x_3747_ = lean_nat_dec_lt(v_start_3739_, v___x_3745_);
if (v___x_3747_ == 0)
{
lean_object* v___x_3748_; 
v___x_3748_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3748_, 0, v___x_3742_);
return v___x_3748_;
}
else
{
size_t v___x_3749_; size_t v___x_3750_; lean_object* v___x_3751_; 
v___x_3749_ = lean_usize_of_nat(v_start_3739_);
v___x_3750_ = lean_usize_of_nat(v___x_3745_);
v___x_3751_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_recordCli_spec__4_spec__4(v_as_3738_, v___x_3749_, v___x_3750_, v___x_3742_);
return v___x_3751_;
}
}
else
{
size_t v___x_3752_; size_t v___x_3753_; lean_object* v___x_3754_; 
v___x_3752_ = lean_usize_of_nat(v_start_3739_);
v___x_3753_ = lean_usize_of_nat(v_stop_3740_);
v___x_3754_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_recordCli_spec__4_spec__4(v_as_3738_, v___x_3752_, v___x_3753_, v___x_3742_);
return v___x_3754_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_Usage_recordCli_spec__4___boxed(lean_object* v_as_3755_, lean_object* v_start_3756_, lean_object* v_stop_3757_, lean_object* v___y_3758_){
_start:
{
lean_object* v_res_3759_; 
v_res_3759_ = l_Array_filterMapM___at___00Lake_Usage_recordCli_spec__4(v_as_3755_, v_start_3756_, v_stop_3757_);
lean_dec(v_stop_3757_);
lean_dec(v_start_3756_);
lean_dec_ref(v_as_3755_);
return v_res_3759_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__3(lean_object* v_val_3763_, lean_object* v_store_3764_, lean_object* v_marked_3765_, uint8_t v_json_3766_, lean_object* v_as_3767_, size_t v_sz_3768_, size_t v_i_3769_, lean_object* v_b_3770_){
_start:
{
lean_object* v_a_3773_; uint8_t v___x_3777_; 
v___x_3777_ = lean_usize_dec_lt(v_i_3769_, v_sz_3768_);
if (v___x_3777_ == 0)
{
lean_object* v___x_3778_; 
lean_dec_ref(v_marked_3765_);
lean_dec_ref(v_store_3764_);
lean_dec_ref(v_val_3763_);
v___x_3778_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3778_, 0, v_b_3770_);
return v___x_3778_;
}
else
{
lean_object* v_a_3779_; lean_object* v___x_3780_; 
v_a_3779_ = lean_array_uget_borrowed(v_as_3767_, v_i_3769_);
lean_inc(v_a_3779_);
v___x_3780_ = l_Lake_Sha256_ofHex_x3f(v_a_3779_);
if (lean_obj_tag(v___x_3780_) == 1)
{
lean_object* v_val_3781_; lean_object* v___x_3782_; 
v_val_3781_ = lean_ctor_get(v___x_3780_, 0);
lean_inc_n(v_val_3781_, 2);
lean_dec_ref_known(v___x_3780_, 1);
lean_inc_ref(v_val_3763_);
v___x_3782_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal(v_val_3763_, v_val_3781_);
if (lean_obj_tag(v___x_3782_) == 0)
{
lean_object* v_a_3783_; 
v_a_3783_ = lean_ctor_get(v___x_3782_, 0);
lean_inc(v_a_3783_);
lean_dec_ref_known(v___x_3782_, 1);
if (lean_obj_tag(v_a_3783_) == 0)
{
lean_object* v_a_3784_; lean_object* v___x_3785_; lean_object* v___x_3786_; lean_object* v___x_3787_; lean_object* v___x_3788_; lean_object* v___x_3789_; lean_object* v___x_3790_; lean_object* v___x_3791_; lean_object* v___x_3792_; 
v_a_3784_ = lean_ctor_get(v_a_3783_, 0);
lean_inc(v_a_3784_);
lean_dec_ref_known(v_a_3783_, 1);
v___x_3785_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__3___closed__0));
v___x_3786_ = lean_string_append(v___x_3785_, v_val_3781_);
lean_dec(v_val_3781_);
v___x_3787_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent___closed__0));
v___x_3788_ = lean_string_append(v___x_3786_, v___x_3787_);
v___x_3789_ = lean_string_append(v___x_3788_, v_a_3784_);
lean_dec(v_a_3784_);
v___x_3790_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__1___closed__1));
v___x_3791_ = lean_string_append(v___x_3789_, v___x_3790_);
v___x_3792_ = l_IO_eprintln___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__0(v___x_3791_);
if (lean_obj_tag(v___x_3792_) == 0)
{
lean_object* v___x_3793_; lean_object* v___x_3794_; 
lean_dec_ref_known(v___x_3792_, 1);
v___x_3793_ = lean_unsigned_to_nat(1u);
v___x_3794_ = lean_nat_add(v_b_3770_, v___x_3793_);
lean_dec(v_b_3770_);
v_a_3773_ = v___x_3794_;
goto v___jp_3772_;
}
else
{
lean_object* v_a_3795_; lean_object* v___x_3797_; uint8_t v_isShared_3798_; uint8_t v_isSharedCheck_3802_; 
lean_dec(v_b_3770_);
lean_dec_ref(v_marked_3765_);
lean_dec_ref(v_store_3764_);
lean_dec_ref(v_val_3763_);
v_a_3795_ = lean_ctor_get(v___x_3792_, 0);
v_isSharedCheck_3802_ = !lean_is_exclusive(v___x_3792_);
if (v_isSharedCheck_3802_ == 0)
{
v___x_3797_ = v___x_3792_;
v_isShared_3798_ = v_isSharedCheck_3802_;
goto v_resetjp_3796_;
}
else
{
lean_inc(v_a_3795_);
lean_dec(v___x_3792_);
v___x_3797_ = lean_box(0);
v_isShared_3798_ = v_isSharedCheck_3802_;
goto v_resetjp_3796_;
}
v_resetjp_3796_:
{
lean_object* v___x_3800_; 
if (v_isShared_3798_ == 0)
{
v___x_3800_ = v___x_3797_;
goto v_reusejp_3799_;
}
else
{
lean_object* v_reuseFailAlloc_3801_; 
v_reuseFailAlloc_3801_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3801_, 0, v_a_3795_);
v___x_3800_ = v_reuseFailAlloc_3801_;
goto v_reusejp_3799_;
}
v_reusejp_3799_:
{
return v___x_3800_;
}
}
}
}
else
{
lean_object* v_a_3803_; lean_object* v___x_3804_; 
v_a_3803_ = lean_ctor_get(v_a_3783_, 0);
lean_inc_n(v_a_3803_, 2);
lean_dec_ref_known(v_a_3783_, 1);
lean_inc_ref(v_marked_3765_);
lean_inc_ref(v_store_3764_);
v___x_3804_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_storeRecorded(v_store_3764_, v_a_3803_, v_marked_3765_);
if (lean_obj_tag(v___x_3804_) == 0)
{
lean_object* v_a_3805_; 
v_a_3805_ = lean_ctor_get(v___x_3804_, 0);
lean_inc(v_a_3805_);
lean_dec_ref_known(v___x_3804_, 1);
if (lean_obj_tag(v_a_3805_) == 0)
{
lean_object* v_a_3806_; lean_object* v___x_3807_; lean_object* v___x_3808_; lean_object* v___x_3809_; lean_object* v___x_3810_; lean_object* v___x_3811_; lean_object* v___x_3812_; 
lean_dec(v_a_3803_);
v_a_3806_ = lean_ctor_get(v_a_3805_, 0);
lean_inc(v_a_3806_);
lean_dec_ref_known(v_a_3805_, 1);
v___x_3807_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__3___closed__0));
v___x_3808_ = lean_string_append(v___x_3807_, v_val_3781_);
lean_dec(v_val_3781_);
v___x_3809_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent___closed__0));
v___x_3810_ = lean_string_append(v___x_3808_, v___x_3809_);
v___x_3811_ = lean_string_append(v___x_3810_, v_a_3806_);
lean_dec(v_a_3806_);
v___x_3812_ = l_IO_eprintln___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__0(v___x_3811_);
if (lean_obj_tag(v___x_3812_) == 0)
{
lean_object* v___x_3813_; lean_object* v___x_3814_; 
lean_dec_ref_known(v___x_3812_, 1);
v___x_3813_ = lean_unsigned_to_nat(1u);
v___x_3814_ = lean_nat_add(v_b_3770_, v___x_3813_);
lean_dec(v_b_3770_);
v_a_3773_ = v___x_3814_;
goto v___jp_3772_;
}
else
{
lean_object* v_a_3815_; lean_object* v___x_3817_; uint8_t v_isShared_3818_; uint8_t v_isSharedCheck_3822_; 
lean_dec(v_b_3770_);
lean_dec_ref(v_marked_3765_);
lean_dec_ref(v_store_3764_);
lean_dec_ref(v_val_3763_);
v_a_3815_ = lean_ctor_get(v___x_3812_, 0);
v_isSharedCheck_3822_ = !lean_is_exclusive(v___x_3812_);
if (v_isSharedCheck_3822_ == 0)
{
v___x_3817_ = v___x_3812_;
v_isShared_3818_ = v_isSharedCheck_3822_;
goto v_resetjp_3816_;
}
else
{
lean_inc(v_a_3815_);
lean_dec(v___x_3812_);
v___x_3817_ = lean_box(0);
v_isShared_3818_ = v_isSharedCheck_3822_;
goto v_resetjp_3816_;
}
v_resetjp_3816_:
{
lean_object* v___x_3820_; 
if (v_isShared_3818_ == 0)
{
v___x_3820_ = v___x_3817_;
goto v_reusejp_3819_;
}
else
{
lean_object* v_reuseFailAlloc_3821_; 
v_reuseFailAlloc_3821_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3821_, 0, v_a_3815_);
v___x_3820_ = v_reuseFailAlloc_3821_;
goto v_reusejp_3819_;
}
v_reusejp_3819_:
{
return v___x_3820_;
}
}
}
}
else
{
lean_object* v_a_3823_; lean_object* v___x_3824_; 
lean_dec(v_val_3781_);
v_a_3823_ = lean_ctor_get(v_a_3805_, 0);
lean_inc(v_a_3823_);
lean_dec_ref_known(v_a_3805_, 1);
v___x_3824_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_printRecorded(v_json_3766_, v___x_3777_, v_a_3823_, v_a_3803_);
if (lean_obj_tag(v___x_3824_) == 0)
{
lean_dec_ref_known(v___x_3824_, 1);
v_a_3773_ = v_b_3770_;
goto v___jp_3772_;
}
else
{
lean_object* v_a_3825_; lean_object* v___x_3827_; uint8_t v_isShared_3828_; uint8_t v_isSharedCheck_3832_; 
lean_dec(v_b_3770_);
lean_dec_ref(v_marked_3765_);
lean_dec_ref(v_store_3764_);
lean_dec_ref(v_val_3763_);
v_a_3825_ = lean_ctor_get(v___x_3824_, 0);
v_isSharedCheck_3832_ = !lean_is_exclusive(v___x_3824_);
if (v_isSharedCheck_3832_ == 0)
{
v___x_3827_ = v___x_3824_;
v_isShared_3828_ = v_isSharedCheck_3832_;
goto v_resetjp_3826_;
}
else
{
lean_inc(v_a_3825_);
lean_dec(v___x_3824_);
v___x_3827_ = lean_box(0);
v_isShared_3828_ = v_isSharedCheck_3832_;
goto v_resetjp_3826_;
}
v_resetjp_3826_:
{
lean_object* v___x_3830_; 
if (v_isShared_3828_ == 0)
{
v___x_3830_ = v___x_3827_;
goto v_reusejp_3829_;
}
else
{
lean_object* v_reuseFailAlloc_3831_; 
v_reuseFailAlloc_3831_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3831_, 0, v_a_3825_);
v___x_3830_ = v_reuseFailAlloc_3831_;
goto v_reusejp_3829_;
}
v_reusejp_3829_:
{
return v___x_3830_;
}
}
}
}
}
else
{
lean_object* v_a_3833_; lean_object* v___x_3835_; uint8_t v_isShared_3836_; uint8_t v_isSharedCheck_3840_; 
lean_dec(v_a_3803_);
lean_dec(v_val_3781_);
lean_dec(v_b_3770_);
lean_dec_ref(v_marked_3765_);
lean_dec_ref(v_store_3764_);
lean_dec_ref(v_val_3763_);
v_a_3833_ = lean_ctor_get(v___x_3804_, 0);
v_isSharedCheck_3840_ = !lean_is_exclusive(v___x_3804_);
if (v_isSharedCheck_3840_ == 0)
{
v___x_3835_ = v___x_3804_;
v_isShared_3836_ = v_isSharedCheck_3840_;
goto v_resetjp_3834_;
}
else
{
lean_inc(v_a_3833_);
lean_dec(v___x_3804_);
v___x_3835_ = lean_box(0);
v_isShared_3836_ = v_isSharedCheck_3840_;
goto v_resetjp_3834_;
}
v_resetjp_3834_:
{
lean_object* v___x_3838_; 
if (v_isShared_3836_ == 0)
{
v___x_3838_ = v___x_3835_;
goto v_reusejp_3837_;
}
else
{
lean_object* v_reuseFailAlloc_3839_; 
v_reuseFailAlloc_3839_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3839_, 0, v_a_3833_);
v___x_3838_ = v_reuseFailAlloc_3839_;
goto v_reusejp_3837_;
}
v_reusejp_3837_:
{
return v___x_3838_;
}
}
}
}
}
else
{
lean_object* v_a_3841_; lean_object* v___x_3843_; uint8_t v_isShared_3844_; uint8_t v_isSharedCheck_3848_; 
lean_dec(v_val_3781_);
lean_dec(v_b_3770_);
lean_dec_ref(v_marked_3765_);
lean_dec_ref(v_store_3764_);
lean_dec_ref(v_val_3763_);
v_a_3841_ = lean_ctor_get(v___x_3782_, 0);
v_isSharedCheck_3848_ = !lean_is_exclusive(v___x_3782_);
if (v_isSharedCheck_3848_ == 0)
{
v___x_3843_ = v___x_3782_;
v_isShared_3844_ = v_isSharedCheck_3848_;
goto v_resetjp_3842_;
}
else
{
lean_inc(v_a_3841_);
lean_dec(v___x_3782_);
v___x_3843_ = lean_box(0);
v_isShared_3844_ = v_isSharedCheck_3848_;
goto v_resetjp_3842_;
}
v_resetjp_3842_:
{
lean_object* v___x_3846_; 
if (v_isShared_3844_ == 0)
{
v___x_3846_ = v___x_3843_;
goto v_reusejp_3845_;
}
else
{
lean_object* v_reuseFailAlloc_3847_; 
v_reuseFailAlloc_3847_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3847_, 0, v_a_3841_);
v___x_3846_ = v_reuseFailAlloc_3847_;
goto v_reusejp_3845_;
}
v_reusejp_3845_:
{
return v___x_3846_;
}
}
}
}
else
{
lean_object* v___x_3849_; lean_object* v___x_3850_; lean_object* v___x_3851_; lean_object* v___x_3852_; lean_object* v___x_3853_; lean_object* v___x_3854_; lean_object* v___x_3855_; 
lean_dec(v___x_3780_);
lean_dec(v_b_3770_);
lean_dec_ref(v_marked_3765_);
lean_dec_ref(v_store_3764_);
lean_dec_ref(v_val_3763_);
v___x_3849_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__3___closed__1));
lean_inc(v_a_3779_);
v___x_3850_ = l_String_quote(v_a_3779_);
v___x_3851_ = lean_string_append(v___x_3849_, v___x_3850_);
lean_dec_ref(v___x_3850_);
v___x_3852_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__3___closed__2));
v___x_3853_ = lean_string_append(v___x_3851_, v___x_3852_);
v___x_3854_ = lean_mk_io_user_error(v___x_3853_);
v___x_3855_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3855_, 0, v___x_3854_);
return v___x_3855_;
}
}
v___jp_3772_:
{
size_t v___x_3774_; size_t v___x_3775_; 
v___x_3774_ = ((size_t)1ULL);
v___x_3775_ = lean_usize_add(v_i_3769_, v___x_3774_);
v_i_3769_ = v___x_3775_;
v_b_3770_ = v_a_3773_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__3___boxed(lean_object* v_val_3856_, lean_object* v_store_3857_, lean_object* v_marked_3858_, lean_object* v_json_3859_, lean_object* v_as_3860_, lean_object* v_sz_3861_, lean_object* v_i_3862_, lean_object* v_b_3863_, lean_object* v___y_3864_){
_start:
{
uint8_t v_json_boxed_3865_; size_t v_sz_boxed_3866_; size_t v_i_boxed_3867_; lean_object* v_res_3868_; 
v_json_boxed_3865_ = lean_unbox(v_json_3859_);
v_sz_boxed_3866_ = lean_unbox_usize(v_sz_3861_);
lean_dec(v_sz_3861_);
v_i_boxed_3867_ = lean_unbox_usize(v_i_3862_);
lean_dec(v_i_3862_);
v_res_3868_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__3(v_val_3856_, v_store_3857_, v_marked_3858_, v_json_boxed_3865_, v_as_3860_, v_sz_boxed_3866_, v_i_boxed_3867_, v_b_3863_);
lean_dec_ref(v_as_3860_);
return v_res_3868_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_recordCli___lam__1(lean_object* v_entries_3873_, uint8_t v_json_3874_, lean_object* v_sargs_3875_, lean_object* v_a_3876_, lean_object* v_batch_x3f_3877_, lean_object* v_cmd_3878_, lean_object* v_compile_x3f_3879_, lean_object* v_outputs_x3f_3880_, lean_object* v_store_x3f_3881_, lean_object* v_store_3882_){
_start:
{
lean_object* v___y_3885_; lean_object* v___y_3886_; lean_object* v___y_3909_; lean_object* v___y_3910_; lean_object* v___y_3911_; lean_object* v___y_3912_; lean_object* v_jobs_3913_; lean_object* v_root_3926_; lean_object* v_workspace_3927_; lean_object* v_shared_x3f_3928_; uint8_t v___y_3930_; lean_object* v_marked_3931_; uint8_t v___y_4011_; 
v_root_3926_ = lean_ctor_get(v_store_3882_, 0);
v_workspace_3927_ = lean_ctor_get(v_store_3882_, 1);
v_shared_x3f_3928_ = lean_ctor_get(v_store_3882_, 4);
if (lean_obj_tag(v_shared_x3f_3928_) == 0)
{
if (lean_obj_tag(v_store_x3f_3881_) == 0)
{
lean_dec_ref(v_store_3882_);
lean_dec(v_outputs_x3f_3880_);
lean_dec(v_compile_x3f_3879_);
lean_dec(v_a_3876_);
lean_dec_ref(v_sargs_3875_);
goto v___jp_3922_;
}
else
{
lean_object* v___x_4036_; lean_object* v___x_4037_; uint8_t v___x_4038_; 
v___x_4036_ = lean_array_get_size(v_entries_3873_);
v___x_4037_ = lean_unsigned_to_nat(0u);
v___x_4038_ = lean_nat_dec_eq(v___x_4036_, v___x_4037_);
if (v___x_4038_ == 0)
{
lean_dec_ref(v_store_3882_);
lean_dec(v_outputs_x3f_3880_);
lean_dec(v_compile_x3f_3879_);
lean_dec(v_a_3876_);
lean_dec_ref(v_sargs_3875_);
goto v___jp_3922_;
}
else
{
uint8_t v___x_4039_; 
v___x_4039_ = 0;
v___y_4011_ = v___x_4039_;
goto v___jp_4010_;
}
}
}
else
{
uint8_t v___x_4040_; 
v___x_4040_ = 0;
v___y_4011_ = v___x_4040_;
goto v___jp_4010_;
}
v___jp_3884_:
{
lean_object* v___x_3887_; lean_object* v___x_3888_; lean_object* v___x_3889_; lean_object* v___x_3890_; 
lean_inc_ref(v___y_3885_);
v___x_3887_ = lean_string_append(v___y_3885_, v___y_3886_);
v___x_3888_ = ((lean_object*)(l_Lake_Usage_recordCli___lam__1___closed__0));
v___x_3889_ = lean_string_append(v___x_3887_, v___x_3888_);
v___x_3890_ = l_IO_println___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__0(v___x_3889_);
if (lean_obj_tag(v___x_3890_) == 0)
{
lean_object* v___x_3892_; uint8_t v_isShared_3893_; uint8_t v_isSharedCheck_3898_; 
v_isSharedCheck_3898_ = !lean_is_exclusive(v___x_3890_);
if (v_isSharedCheck_3898_ == 0)
{
lean_object* v_unused_3899_; 
v_unused_3899_ = lean_ctor_get(v___x_3890_, 0);
lean_dec(v_unused_3899_);
v___x_3892_ = v___x_3890_;
v_isShared_3893_ = v_isSharedCheck_3898_;
goto v_resetjp_3891_;
}
else
{
lean_dec(v___x_3890_);
v___x_3892_ = lean_box(0);
v_isShared_3893_ = v_isSharedCheck_3898_;
goto v_resetjp_3891_;
}
v_resetjp_3891_:
{
lean_object* v___x_3894_; lean_object* v___x_3896_; 
v___x_3894_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___boxed__const__2;
if (v_isShared_3893_ == 0)
{
lean_ctor_set(v___x_3892_, 0, v___x_3894_);
v___x_3896_ = v___x_3892_;
goto v_reusejp_3895_;
}
else
{
lean_object* v_reuseFailAlloc_3897_; 
v_reuseFailAlloc_3897_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3897_, 0, v___x_3894_);
v___x_3896_ = v_reuseFailAlloc_3897_;
goto v_reusejp_3895_;
}
v_reusejp_3895_:
{
return v___x_3896_;
}
}
}
else
{
lean_object* v_a_3900_; lean_object* v___x_3902_; uint8_t v_isShared_3903_; uint8_t v_isSharedCheck_3907_; 
v_a_3900_ = lean_ctor_get(v___x_3890_, 0);
v_isSharedCheck_3907_ = !lean_is_exclusive(v___x_3890_);
if (v_isSharedCheck_3907_ == 0)
{
v___x_3902_ = v___x_3890_;
v_isShared_3903_ = v_isSharedCheck_3907_;
goto v_resetjp_3901_;
}
else
{
lean_inc(v_a_3900_);
lean_dec(v___x_3890_);
v___x_3902_ = lean_box(0);
v_isShared_3903_ = v_isSharedCheck_3907_;
goto v_resetjp_3901_;
}
v_resetjp_3901_:
{
lean_object* v___x_3905_; 
if (v_isShared_3903_ == 0)
{
v___x_3905_ = v___x_3902_;
goto v_reusejp_3904_;
}
else
{
lean_object* v_reuseFailAlloc_3906_; 
v_reuseFailAlloc_3906_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3906_, 0, v_a_3900_);
v___x_3905_ = v_reuseFailAlloc_3906_;
goto v_reusejp_3904_;
}
v_reusejp_3904_:
{
return v___x_3905_;
}
}
}
}
v___jp_3908_:
{
lean_object* v___x_3914_; uint8_t v___x_3915_; 
v___x_3914_ = lean_array_get_size(v_jobs_3913_);
v___x_3915_ = lean_nat_dec_eq(v___x_3914_, v___y_3912_);
lean_dec(v___y_3912_);
if (v___x_3915_ == 0)
{
lean_object* v___x_3916_; lean_object* v___f_3917_; lean_object* v___x_3918_; 
v___x_3916_ = lean_box(v_json_3874_);
v___f_3917_ = lean_alloc_closure((void*)(l_Lake_Usage_recordCli___lam__0___boxed), 11, 9);
lean_closure_set(v___f_3917_, 0, v_jobs_3913_);
lean_closure_set(v___f_3917_, 1, v_sargs_3875_);
lean_closure_set(v___f_3917_, 2, v_store_3882_);
lean_closure_set(v___f_3917_, 3, v_a_3876_);
lean_closure_set(v___f_3917_, 4, v___y_3909_);
lean_closure_set(v___f_3917_, 5, v___y_3911_);
lean_closure_set(v___f_3917_, 6, v___x_3916_);
lean_closure_set(v___f_3917_, 7, v___x_3914_);
lean_closure_set(v___f_3917_, 8, v___y_3910_);
v___x_3918_ = l_IO_FS_withTempDir___at___00Lake_Usage_recordCli_spec__2___redArg(v___f_3917_);
return v___x_3918_;
}
else
{
lean_object* v___x_3919_; 
lean_dec_ref(v_jobs_3913_);
lean_dec_ref(v___y_3911_);
lean_dec(v___y_3910_);
lean_dec(v___y_3909_);
lean_dec_ref(v_store_3882_);
lean_dec(v_a_3876_);
lean_dec_ref(v_sargs_3875_);
v___x_3919_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__0));
if (lean_obj_tag(v_batch_x3f_3877_) == 0)
{
lean_object* v___x_3920_; 
v___x_3920_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___closed__5));
v___y_3885_ = v___x_3919_;
v___y_3886_ = v___x_3920_;
goto v___jp_3884_;
}
else
{
lean_object* v_val_3921_; 
v_val_3921_ = lean_ctor_get(v_batch_x3f_3877_, 0);
v___y_3885_ = v___x_3919_;
v___y_3886_ = v_val_3921_;
goto v___jp_3884_;
}
}
}
v___jp_3922_:
{
lean_object* v___x_3923_; lean_object* v___x_3924_; lean_object* v___x_3925_; 
v___x_3923_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_noSharedStore(v_cmd_3878_);
v___x_3924_ = lean_mk_io_user_error(v___x_3923_);
v___x_3925_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3925_, 0, v___x_3924_);
return v___x_3925_;
}
v___jp_3929_:
{
lean_object* v___x_3932_; lean_object* v___x_3933_; uint8_t v___x_3934_; 
v___x_3932_ = lean_array_get_size(v_entries_3873_);
v___x_3933_ = lean_unsigned_to_nat(0u);
v___x_3934_ = lean_nat_dec_eq(v___x_3932_, v___x_3933_);
if (v___x_3934_ == 0)
{
lean_object* v___x_3935_; lean_object* v___x_3936_; size_t v_sz_3937_; size_t v___x_3938_; lean_object* v___x_3939_; 
lean_dec(v_outputs_x3f_3880_);
lean_dec(v_compile_x3f_3879_);
lean_dec_ref(v_cmd_3878_);
lean_dec(v_a_3876_);
lean_dec_ref(v_sargs_3875_);
v___x_3935_ = lean_box(0);
lean_inc_ref(v_workspace_3927_);
lean_inc_ref(v_root_3926_);
v___x_3936_ = l_Lake_Usage_Store_ofDir(v_root_3926_, v_workspace_3927_, v___x_3935_, v___x_3935_, v___y_3930_);
v_sz_3937_ = lean_array_size(v_entries_3873_);
v___x_3938_ = ((size_t)0ULL);
v___x_3939_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__3(v___x_3936_, v_store_3882_, v_marked_3931_, v_json_3874_, v_entries_3873_, v_sz_3937_, v___x_3938_, v___x_3933_);
if (lean_obj_tag(v___x_3939_) == 0)
{
lean_object* v_a_3940_; lean_object* v___x_3942_; uint8_t v_isShared_3943_; uint8_t v_isSharedCheck_3953_; 
v_a_3940_ = lean_ctor_get(v___x_3939_, 0);
v_isSharedCheck_3953_ = !lean_is_exclusive(v___x_3939_);
if (v_isSharedCheck_3953_ == 0)
{
v___x_3942_ = v___x_3939_;
v_isShared_3943_ = v_isSharedCheck_3953_;
goto v_resetjp_3941_;
}
else
{
lean_inc(v_a_3940_);
lean_dec(v___x_3939_);
v___x_3942_ = lean_box(0);
v_isShared_3943_ = v_isSharedCheck_3953_;
goto v_resetjp_3941_;
}
v_resetjp_3941_:
{
uint8_t v___x_3944_; 
v___x_3944_ = lean_nat_dec_lt(v___x_3933_, v_a_3940_);
lean_dec(v_a_3940_);
if (v___x_3944_ == 0)
{
lean_object* v___x_3945_; lean_object* v___x_3947_; 
v___x_3945_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___boxed__const__1;
if (v_isShared_3943_ == 0)
{
lean_ctor_set(v___x_3942_, 0, v___x_3945_);
v___x_3947_ = v___x_3942_;
goto v_reusejp_3946_;
}
else
{
lean_object* v_reuseFailAlloc_3948_; 
v_reuseFailAlloc_3948_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3948_, 0, v___x_3945_);
v___x_3947_ = v_reuseFailAlloc_3948_;
goto v_reusejp_3946_;
}
v_reusejp_3946_:
{
return v___x_3947_;
}
}
else
{
lean_object* v___x_3949_; lean_object* v___x_3951_; 
v___x_3949_ = l_Lake_Usage_recordCli___lam__0___boxed__const__1;
if (v_isShared_3943_ == 0)
{
lean_ctor_set(v___x_3942_, 0, v___x_3949_);
v___x_3951_ = v___x_3942_;
goto v_reusejp_3950_;
}
else
{
lean_object* v_reuseFailAlloc_3952_; 
v_reuseFailAlloc_3952_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3952_, 0, v___x_3949_);
v___x_3951_ = v_reuseFailAlloc_3952_;
goto v_reusejp_3950_;
}
v_reusejp_3950_:
{
return v___x_3951_;
}
}
}
}
else
{
lean_object* v_a_3954_; lean_object* v___x_3956_; uint8_t v_isShared_3957_; uint8_t v_isSharedCheck_3961_; 
v_a_3954_ = lean_ctor_get(v___x_3939_, 0);
v_isSharedCheck_3961_ = !lean_is_exclusive(v___x_3939_);
if (v_isSharedCheck_3961_ == 0)
{
v___x_3956_ = v___x_3939_;
v_isShared_3957_ = v_isSharedCheck_3961_;
goto v_resetjp_3955_;
}
else
{
lean_inc(v_a_3954_);
lean_dec(v___x_3939_);
v___x_3956_ = lean_box(0);
v_isShared_3957_ = v_isSharedCheck_3961_;
goto v_resetjp_3955_;
}
v_resetjp_3955_:
{
lean_object* v___x_3959_; 
if (v_isShared_3957_ == 0)
{
v___x_3959_ = v___x_3956_;
goto v_reusejp_3958_;
}
else
{
lean_object* v_reuseFailAlloc_3960_; 
v_reuseFailAlloc_3960_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3960_, 0, v_a_3954_);
v___x_3959_ = v_reuseFailAlloc_3960_;
goto v_reusejp_3958_;
}
v_reusejp_3958_:
{
return v___x_3959_;
}
}
}
}
else
{
if (lean_obj_tag(v_batch_x3f_3877_) == 0)
{
lean_object* v___x_3962_; lean_object* v___x_3963_; 
v___x_3962_ = ((lean_object*)(l_Lake_Usage_recordCli___lam__1___closed__1));
lean_inc_ref(v_cmd_3878_);
v___x_3963_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_need___redArg(v_cmd_3878_, v___x_3962_, v_compile_x3f_3879_);
if (lean_obj_tag(v___x_3963_) == 0)
{
lean_object* v_a_3964_; lean_object* v___x_3965_; lean_object* v___x_3966_; 
v_a_3964_ = lean_ctor_get(v___x_3963_, 0);
lean_inc(v_a_3964_);
lean_dec_ref_known(v___x_3963_, 1);
v___x_3965_ = ((lean_object*)(l_Lake_Usage_recordCli___lam__1___closed__2));
v___x_3966_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_need___redArg(v_cmd_3878_, v___x_3965_, v_outputs_x3f_3880_);
if (lean_obj_tag(v___x_3966_) == 0)
{
lean_object* v_a_3967_; lean_object* v___x_3968_; lean_object* v___x_3969_; lean_object* v___x_3970_; lean_object* v___x_3971_; 
v_a_3967_ = lean_ctor_get(v___x_3966_, 0);
lean_inc(v_a_3967_);
lean_dec_ref_known(v___x_3966_, 1);
v___x_3968_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3968_, 0, v_a_3964_);
lean_ctor_set(v___x_3968_, 1, v_a_3967_);
v___x_3969_ = lean_unsigned_to_nat(1u);
v___x_3970_ = lean_mk_empty_array_with_capacity(v___x_3969_);
v___x_3971_ = lean_array_push(v___x_3970_, v___x_3968_);
v___y_3909_ = v___x_3932_;
v___y_3910_ = v___x_3933_;
v___y_3911_ = v_marked_3931_;
v___y_3912_ = v___x_3933_;
v_jobs_3913_ = v___x_3971_;
goto v___jp_3908_;
}
else
{
lean_object* v_a_3972_; lean_object* v___x_3974_; uint8_t v_isShared_3975_; uint8_t v_isSharedCheck_3979_; 
lean_dec(v_a_3964_);
lean_dec_ref(v_marked_3931_);
lean_dec_ref(v_store_3882_);
lean_dec(v_a_3876_);
lean_dec_ref(v_sargs_3875_);
v_a_3972_ = lean_ctor_get(v___x_3966_, 0);
v_isSharedCheck_3979_ = !lean_is_exclusive(v___x_3966_);
if (v_isSharedCheck_3979_ == 0)
{
v___x_3974_ = v___x_3966_;
v_isShared_3975_ = v_isSharedCheck_3979_;
goto v_resetjp_3973_;
}
else
{
lean_inc(v_a_3972_);
lean_dec(v___x_3966_);
v___x_3974_ = lean_box(0);
v_isShared_3975_ = v_isSharedCheck_3979_;
goto v_resetjp_3973_;
}
v_resetjp_3973_:
{
lean_object* v___x_3977_; 
if (v_isShared_3975_ == 0)
{
v___x_3977_ = v___x_3974_;
goto v_reusejp_3976_;
}
else
{
lean_object* v_reuseFailAlloc_3978_; 
v_reuseFailAlloc_3978_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3978_, 0, v_a_3972_);
v___x_3977_ = v_reuseFailAlloc_3978_;
goto v_reusejp_3976_;
}
v_reusejp_3976_:
{
return v___x_3977_;
}
}
}
}
else
{
lean_object* v_a_3980_; lean_object* v___x_3982_; uint8_t v_isShared_3983_; uint8_t v_isSharedCheck_3987_; 
lean_dec_ref(v_marked_3931_);
lean_dec_ref(v_store_3882_);
lean_dec(v_outputs_x3f_3880_);
lean_dec_ref(v_cmd_3878_);
lean_dec(v_a_3876_);
lean_dec_ref(v_sargs_3875_);
v_a_3980_ = lean_ctor_get(v___x_3963_, 0);
v_isSharedCheck_3987_ = !lean_is_exclusive(v___x_3963_);
if (v_isSharedCheck_3987_ == 0)
{
v___x_3982_ = v___x_3963_;
v_isShared_3983_ = v_isSharedCheck_3987_;
goto v_resetjp_3981_;
}
else
{
lean_inc(v_a_3980_);
lean_dec(v___x_3963_);
v___x_3982_ = lean_box(0);
v_isShared_3983_ = v_isSharedCheck_3987_;
goto v_resetjp_3981_;
}
v_resetjp_3981_:
{
lean_object* v___x_3985_; 
if (v_isShared_3983_ == 0)
{
v___x_3985_ = v___x_3982_;
goto v_reusejp_3984_;
}
else
{
lean_object* v_reuseFailAlloc_3986_; 
v_reuseFailAlloc_3986_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3986_, 0, v_a_3980_);
v___x_3985_ = v_reuseFailAlloc_3986_;
goto v_reusejp_3984_;
}
v_reusejp_3984_:
{
return v___x_3985_;
}
}
}
}
else
{
lean_object* v_val_3988_; lean_object* v___x_3989_; 
lean_dec(v_outputs_x3f_3880_);
lean_dec(v_compile_x3f_3879_);
lean_dec_ref(v_cmd_3878_);
v_val_3988_ = lean_ctor_get(v_batch_x3f_3877_, 0);
v___x_3989_ = l_IO_FS_lines(v_val_3988_);
if (lean_obj_tag(v___x_3989_) == 0)
{
lean_object* v_a_3990_; lean_object* v___x_3991_; lean_object* v___x_3992_; 
v_a_3990_ = lean_ctor_get(v___x_3989_, 0);
lean_inc(v_a_3990_);
lean_dec_ref_known(v___x_3989_, 1);
v___x_3991_ = lean_array_get_size(v_a_3990_);
v___x_3992_ = l_Array_filterMapM___at___00Lake_Usage_recordCli_spec__4(v_a_3990_, v___x_3933_, v___x_3991_);
lean_dec(v_a_3990_);
if (lean_obj_tag(v___x_3992_) == 0)
{
lean_object* v_a_3993_; 
v_a_3993_ = lean_ctor_get(v___x_3992_, 0);
lean_inc(v_a_3993_);
lean_dec_ref_known(v___x_3992_, 1);
v___y_3909_ = v___x_3932_;
v___y_3910_ = v___x_3933_;
v___y_3911_ = v_marked_3931_;
v___y_3912_ = v___x_3933_;
v_jobs_3913_ = v_a_3993_;
goto v___jp_3908_;
}
else
{
lean_object* v_a_3994_; lean_object* v___x_3996_; uint8_t v_isShared_3997_; uint8_t v_isSharedCheck_4001_; 
lean_dec_ref(v_marked_3931_);
lean_dec_ref(v_store_3882_);
lean_dec(v_a_3876_);
lean_dec_ref(v_sargs_3875_);
v_a_3994_ = lean_ctor_get(v___x_3992_, 0);
v_isSharedCheck_4001_ = !lean_is_exclusive(v___x_3992_);
if (v_isSharedCheck_4001_ == 0)
{
v___x_3996_ = v___x_3992_;
v_isShared_3997_ = v_isSharedCheck_4001_;
goto v_resetjp_3995_;
}
else
{
lean_inc(v_a_3994_);
lean_dec(v___x_3992_);
v___x_3996_ = lean_box(0);
v_isShared_3997_ = v_isSharedCheck_4001_;
goto v_resetjp_3995_;
}
v_resetjp_3995_:
{
lean_object* v___x_3999_; 
if (v_isShared_3997_ == 0)
{
v___x_3999_ = v___x_3996_;
goto v_reusejp_3998_;
}
else
{
lean_object* v_reuseFailAlloc_4000_; 
v_reuseFailAlloc_4000_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4000_, 0, v_a_3994_);
v___x_3999_ = v_reuseFailAlloc_4000_;
goto v_reusejp_3998_;
}
v_reusejp_3998_:
{
return v___x_3999_;
}
}
}
}
else
{
lean_object* v_a_4002_; lean_object* v___x_4004_; uint8_t v_isShared_4005_; uint8_t v_isSharedCheck_4009_; 
lean_dec_ref(v_marked_3931_);
lean_dec_ref(v_store_3882_);
lean_dec(v_a_3876_);
lean_dec_ref(v_sargs_3875_);
v_a_4002_ = lean_ctor_get(v___x_3989_, 0);
v_isSharedCheck_4009_ = !lean_is_exclusive(v___x_3989_);
if (v_isSharedCheck_4009_ == 0)
{
v___x_4004_ = v___x_3989_;
v_isShared_4005_ = v_isSharedCheck_4009_;
goto v_resetjp_4003_;
}
else
{
lean_inc(v_a_4002_);
lean_dec(v___x_3989_);
v___x_4004_ = lean_box(0);
v_isShared_4005_ = v_isSharedCheck_4009_;
goto v_resetjp_4003_;
}
v_resetjp_4003_:
{
lean_object* v___x_4007_; 
if (v_isShared_4005_ == 0)
{
v___x_4007_ = v___x_4004_;
goto v_reusejp_4006_;
}
else
{
lean_object* v_reuseFailAlloc_4008_; 
v_reuseFailAlloc_4008_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4008_, 0, v_a_4002_);
v___x_4007_ = v_reuseFailAlloc_4008_;
goto v_reusejp_4006_;
}
v_reusejp_4006_:
{
return v___x_4007_;
}
}
}
}
}
}
v___jp_4010_:
{
if (lean_obj_tag(v_shared_x3f_3928_) == 0)
{
lean_object* v___x_4012_; 
v___x_4012_ = lean_obj_once(&l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__2, &l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__2_once, _init_l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__2);
v___y_3930_ = v___y_4011_;
v_marked_3931_ = v___x_4012_;
goto v___jp_3929_;
}
else
{
lean_object* v_val_4013_; lean_object* v___x_4014_; 
v_val_4013_ = lean_ctor_get(v_shared_x3f_3928_, 0);
lean_inc(v_val_4013_);
v___x_4014_ = l_Lake_Usage_SharedStore_marked(v_val_4013_);
if (lean_obj_tag(v___x_4014_) == 0)
{
lean_object* v_a_4015_; lean_object* v___x_4017_; uint8_t v_isShared_4018_; uint8_t v_isSharedCheck_4027_; 
v_a_4015_ = lean_ctor_get(v___x_4014_, 0);
v_isSharedCheck_4027_ = !lean_is_exclusive(v___x_4014_);
if (v_isSharedCheck_4027_ == 0)
{
v___x_4017_ = v___x_4014_;
v_isShared_4018_ = v_isSharedCheck_4027_;
goto v_resetjp_4016_;
}
else
{
lean_inc(v_a_4015_);
lean_dec(v___x_4014_);
v___x_4017_ = lean_box(0);
v_isShared_4018_ = v_isSharedCheck_4027_;
goto v_resetjp_4016_;
}
v_resetjp_4016_:
{
if (lean_obj_tag(v_a_4015_) == 0)
{
lean_object* v_a_4019_; lean_object* v___x_4020_; lean_object* v___x_4021_; lean_object* v___x_4022_; lean_object* v___x_4024_; 
lean_dec_ref(v_store_3882_);
lean_dec(v_outputs_x3f_3880_);
lean_dec(v_compile_x3f_3879_);
lean_dec_ref(v_cmd_3878_);
lean_dec(v_a_3876_);
lean_dec_ref(v_sargs_3875_);
v_a_4019_ = lean_ctor_get(v_a_4015_, 0);
lean_inc(v_a_4019_);
lean_dec_ref_known(v_a_4015_, 1);
v___x_4020_ = ((lean_object*)(l_Lake_Usage_recordCli___lam__1___closed__3));
v___x_4021_ = lean_string_append(v___x_4020_, v_a_4019_);
lean_dec(v_a_4019_);
v___x_4022_ = lean_mk_io_user_error(v___x_4021_);
if (v_isShared_4018_ == 0)
{
lean_ctor_set_tag(v___x_4017_, 1);
lean_ctor_set(v___x_4017_, 0, v___x_4022_);
v___x_4024_ = v___x_4017_;
goto v_reusejp_4023_;
}
else
{
lean_object* v_reuseFailAlloc_4025_; 
v_reuseFailAlloc_4025_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4025_, 0, v___x_4022_);
v___x_4024_ = v_reuseFailAlloc_4025_;
goto v_reusejp_4023_;
}
v_reusejp_4023_:
{
return v___x_4024_;
}
}
else
{
lean_object* v_a_4026_; 
lean_del_object(v___x_4017_);
v_a_4026_ = lean_ctor_get(v_a_4015_, 0);
lean_inc(v_a_4026_);
lean_dec_ref_known(v_a_4015_, 1);
v___y_3930_ = v___y_4011_;
v_marked_3931_ = v_a_4026_;
goto v___jp_3929_;
}
}
}
else
{
lean_object* v_a_4028_; lean_object* v___x_4030_; uint8_t v_isShared_4031_; uint8_t v_isSharedCheck_4035_; 
lean_dec_ref(v_store_3882_);
lean_dec(v_outputs_x3f_3880_);
lean_dec(v_compile_x3f_3879_);
lean_dec_ref(v_cmd_3878_);
lean_dec(v_a_3876_);
lean_dec_ref(v_sargs_3875_);
v_a_4028_ = lean_ctor_get(v___x_4014_, 0);
v_isSharedCheck_4035_ = !lean_is_exclusive(v___x_4014_);
if (v_isSharedCheck_4035_ == 0)
{
v___x_4030_ = v___x_4014_;
v_isShared_4031_ = v_isSharedCheck_4035_;
goto v_resetjp_4029_;
}
else
{
lean_inc(v_a_4028_);
lean_dec(v___x_4014_);
v___x_4030_ = lean_box(0);
v_isShared_4031_ = v_isSharedCheck_4035_;
goto v_resetjp_4029_;
}
v_resetjp_4029_:
{
lean_object* v___x_4033_; 
if (v_isShared_4031_ == 0)
{
v___x_4033_ = v___x_4030_;
goto v_reusejp_4032_;
}
else
{
lean_object* v_reuseFailAlloc_4034_; 
v_reuseFailAlloc_4034_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4034_, 0, v_a_4028_);
v___x_4033_ = v_reuseFailAlloc_4034_;
goto v_reusejp_4032_;
}
v_reusejp_4032_:
{
return v___x_4033_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_recordCli___lam__1___boxed(lean_object* v_entries_4041_, lean_object* v_json_4042_, lean_object* v_sargs_4043_, lean_object* v_a_4044_, lean_object* v_batch_x3f_4045_, lean_object* v_cmd_4046_, lean_object* v_compile_x3f_4047_, lean_object* v_outputs_x3f_4048_, lean_object* v_store_x3f_4049_, lean_object* v_store_4050_, lean_object* v___y_4051_){
_start:
{
uint8_t v_json_boxed_4052_; lean_object* v_res_4053_; 
v_json_boxed_4052_ = lean_unbox(v_json_4042_);
v_res_4053_ = l_Lake_Usage_recordCli___lam__1(v_entries_4041_, v_json_boxed_4052_, v_sargs_4043_, v_a_4044_, v_batch_x3f_4045_, v_cmd_4046_, v_compile_x3f_4047_, v_outputs_x3f_4048_, v_store_x3f_4049_, v_store_4050_);
lean_dec(v_store_x3f_4049_);
lean_dec(v_batch_x3f_4045_);
lean_dec_ref(v_entries_4041_);
return v_res_4053_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_recordCli(lean_object* v_sel_4058_, lean_object* v_args_4059_, lean_object* v_sargs_4060_, uint8_t v_json_4061_){
_start:
{
lean_object* v_outputs_x3f_4063_; lean_object* v_batch_x3f_4064_; lean_object* v_commit_x3f_4065_; lean_object* v_writer_4066_; lean_object* v_cmd_4067_; lean_object* v_a_4069_; lean_object* v___x_4096_; uint8_t v___x_4097_; 
v_outputs_x3f_4063_ = lean_ctor_get(v_sargs_4060_, 0);
lean_inc(v_outputs_x3f_4063_);
v_batch_x3f_4064_ = lean_ctor_get(v_sargs_4060_, 1);
lean_inc(v_batch_x3f_4064_);
v_commit_x3f_4065_ = lean_ctor_get(v_sargs_4060_, 3);
lean_inc(v_commit_x3f_4065_);
v_writer_4066_ = lean_ctor_get(v_sargs_4060_, 4);
v_cmd_4067_ = ((lean_object*)(l_Lake_Usage_recordCli___closed__0));
v___x_4096_ = ((lean_object*)(l_Lake_Usage_instInhabitedStoreCliArgs_default___closed__0));
v___x_4097_ = lean_string_dec_eq(v_writer_4066_, v___x_4096_);
if (v___x_4097_ == 0)
{
lean_object* v___x_4098_; uint8_t v___x_4099_; 
v___x_4098_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___closed__3));
v___x_4099_ = lean_string_dec_eq(v_writer_4066_, v___x_4098_);
if (v___x_4099_ == 0)
{
lean_object* v___x_4100_; lean_object* v___x_4101_; lean_object* v___x_4102_; lean_object* v___x_4103_; lean_object* v___x_4104_; lean_object* v___x_4105_; lean_object* v___x_4106_; 
lean_inc_ref(v_writer_4066_);
lean_dec(v_commit_x3f_4065_);
lean_dec(v_batch_x3f_4064_);
lean_dec(v_outputs_x3f_4063_);
lean_dec_ref(v_sargs_4060_);
lean_dec_ref(v_args_4059_);
lean_dec_ref(v_sel_4058_);
v___x_4100_ = ((lean_object*)(l_Lake_Usage_recordCli___closed__2));
v___x_4101_ = l_String_quote(v_writer_4066_);
v___x_4102_ = lean_string_append(v___x_4100_, v___x_4101_);
lean_dec_ref(v___x_4101_);
v___x_4103_ = ((lean_object*)(l_Lake_Usage_recordCli___closed__3));
v___x_4104_ = lean_string_append(v___x_4102_, v___x_4103_);
v___x_4105_ = lean_mk_io_user_error(v___x_4104_);
v___x_4106_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4106_, 0, v___x_4105_);
return v___x_4106_;
}
else
{
goto v___jp_4076_;
}
}
else
{
goto v___jp_4076_;
}
v___jp_4068_:
{
lean_object* v_compile_x3f_4070_; lean_object* v_entries_4071_; lean_object* v_store_x3f_4072_; lean_object* v___x_4073_; lean_object* v___f_4074_; lean_object* v___x_4075_; 
v_compile_x3f_4070_ = lean_ctor_get(v_args_4059_, 0);
lean_inc(v_compile_x3f_4070_);
v_entries_4071_ = lean_ctor_get(v_args_4059_, 1);
lean_inc_ref(v_entries_4071_);
v_store_x3f_4072_ = lean_ctor_get(v_args_4059_, 2);
lean_inc_n(v_store_x3f_4072_, 2);
lean_dec_ref(v_args_4059_);
v___x_4073_ = lean_box(v_json_4061_);
v___f_4074_ = lean_alloc_closure((void*)(l_Lake_Usage_recordCli___lam__1___boxed), 11, 9);
lean_closure_set(v___f_4074_, 0, v_entries_4071_);
lean_closure_set(v___f_4074_, 1, v___x_4073_);
lean_closure_set(v___f_4074_, 2, v_sargs_4060_);
lean_closure_set(v___f_4074_, 3, v_a_4069_);
lean_closure_set(v___f_4074_, 4, v_batch_x3f_4064_);
lean_closure_set(v___f_4074_, 5, v_cmd_4067_);
lean_closure_set(v___f_4074_, 6, v_compile_x3f_4070_);
lean_closure_set(v___f_4074_, 7, v_outputs_x3f_4063_);
lean_closure_set(v___f_4074_, 8, v_store_x3f_4072_);
v___x_4075_ = l_Lake_Usage_StoreSelection_withStore___redArg(v_sel_4058_, v_store_x3f_4072_, v___f_4074_);
return v___x_4075_;
}
v___jp_4076_:
{
if (lean_obj_tag(v_commit_x3f_4065_) == 0)
{
v_a_4069_ = v_commit_x3f_4065_;
goto v___jp_4068_;
}
else
{
lean_object* v_val_4077_; lean_object* v___x_4079_; uint8_t v_isShared_4080_; uint8_t v_isSharedCheck_4095_; 
v_val_4077_ = lean_ctor_get(v_commit_x3f_4065_, 0);
v_isSharedCheck_4095_ = !lean_is_exclusive(v_commit_x3f_4065_);
if (v_isSharedCheck_4095_ == 0)
{
v___x_4079_ = v_commit_x3f_4065_;
v_isShared_4080_ = v_isSharedCheck_4095_;
goto v_resetjp_4078_;
}
else
{
lean_inc(v_val_4077_);
lean_dec(v_commit_x3f_4065_);
v___x_4079_ = lean_box(0);
v_isShared_4080_ = v_isSharedCheck_4095_;
goto v_resetjp_4078_;
}
v_resetjp_4078_:
{
lean_object* v___x_4081_; lean_object* v___x_4082_; 
v___x_4081_ = ((lean_object*)(l_Lake_Usage_recordCli___closed__1));
v___x_4082_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent(v_cmd_4067_, v___x_4081_, v_val_4077_);
if (lean_obj_tag(v___x_4082_) == 0)
{
lean_object* v_a_4083_; lean_object* v___x_4085_; 
v_a_4083_ = lean_ctor_get(v___x_4082_, 0);
lean_inc(v_a_4083_);
lean_dec_ref_known(v___x_4082_, 1);
if (v_isShared_4080_ == 0)
{
lean_ctor_set(v___x_4079_, 0, v_a_4083_);
v___x_4085_ = v___x_4079_;
goto v_reusejp_4084_;
}
else
{
lean_object* v_reuseFailAlloc_4086_; 
v_reuseFailAlloc_4086_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4086_, 0, v_a_4083_);
v___x_4085_ = v_reuseFailAlloc_4086_;
goto v_reusejp_4084_;
}
v_reusejp_4084_:
{
v_a_4069_ = v___x_4085_;
goto v___jp_4068_;
}
}
else
{
lean_object* v_a_4087_; lean_object* v___x_4089_; uint8_t v_isShared_4090_; uint8_t v_isSharedCheck_4094_; 
lean_del_object(v___x_4079_);
lean_dec(v_batch_x3f_4064_);
lean_dec(v_outputs_x3f_4063_);
lean_dec_ref(v_sargs_4060_);
lean_dec_ref(v_args_4059_);
lean_dec_ref(v_sel_4058_);
v_a_4087_ = lean_ctor_get(v___x_4082_, 0);
v_isSharedCheck_4094_ = !lean_is_exclusive(v___x_4082_);
if (v_isSharedCheck_4094_ == 0)
{
v___x_4089_ = v___x_4082_;
v_isShared_4090_ = v_isSharedCheck_4094_;
goto v_resetjp_4088_;
}
else
{
lean_inc(v_a_4087_);
lean_dec(v___x_4082_);
v___x_4089_ = lean_box(0);
v_isShared_4090_ = v_isSharedCheck_4094_;
goto v_resetjp_4088_;
}
v_resetjp_4088_:
{
lean_object* v___x_4092_; 
if (v_isShared_4090_ == 0)
{
v___x_4092_ = v___x_4089_;
goto v_reusejp_4091_;
}
else
{
lean_object* v_reuseFailAlloc_4093_; 
v_reuseFailAlloc_4093_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4093_, 0, v_a_4087_);
v___x_4092_ = v_reuseFailAlloc_4093_;
goto v_reusejp_4091_;
}
v_reusejp_4091_:
{
return v___x_4092_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_recordCli___boxed(lean_object* v_sel_4107_, lean_object* v_args_4108_, lean_object* v_sargs_4109_, lean_object* v_json_4110_, lean_object* v_a_4111_){
_start:
{
uint8_t v_json_boxed_4112_; lean_object* v_res_4113_; 
v_json_boxed_4112_ = lean_unbox(v_json_4110_);
v_res_4113_ = l_Lake_Usage_recordCli(v_sel_4107_, v_args_4108_, v_sargs_4109_, v_json_boxed_4112_);
return v_res_4113_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_fetchCli_spec__0_spec__0(lean_object* v_as_4114_, size_t v_i_4115_, size_t v_stop_4116_, lean_object* v_b_4117_){
_start:
{
lean_object* v___y_4119_; uint8_t v___x_4123_; 
v___x_4123_ = lean_usize_dec_eq(v_i_4115_, v_stop_4116_);
if (v___x_4123_ == 0)
{
lean_object* v___x_4124_; lean_object* v_snd_4125_; 
v___x_4124_ = lean_array_uget(v_as_4114_, v_i_4115_);
v_snd_4125_ = lean_ctor_get(v___x_4124_, 1);
lean_inc(v_snd_4125_);
if (lean_obj_tag(v_snd_4125_) == 0)
{
lean_dec(v___x_4124_);
v___y_4119_ = v_b_4117_;
goto v___jp_4118_;
}
else
{
lean_object* v_fst_4126_; lean_object* v___x_4128_; uint8_t v_isShared_4129_; uint8_t v_isSharedCheck_4135_; 
v_fst_4126_ = lean_ctor_get(v___x_4124_, 0);
v_isSharedCheck_4135_ = !lean_is_exclusive(v___x_4124_);
if (v_isSharedCheck_4135_ == 0)
{
lean_object* v_unused_4136_; 
v_unused_4136_ = lean_ctor_get(v___x_4124_, 1);
lean_dec(v_unused_4136_);
v___x_4128_ = v___x_4124_;
v_isShared_4129_ = v_isSharedCheck_4135_;
goto v_resetjp_4127_;
}
else
{
lean_inc(v_fst_4126_);
lean_dec(v___x_4124_);
v___x_4128_ = lean_box(0);
v_isShared_4129_ = v_isSharedCheck_4135_;
goto v_resetjp_4127_;
}
v_resetjp_4127_:
{
lean_object* v_val_4130_; lean_object* v___x_4132_; 
v_val_4130_ = lean_ctor_get(v_snd_4125_, 0);
lean_inc(v_val_4130_);
lean_dec_ref_known(v_snd_4125_, 1);
if (v_isShared_4129_ == 0)
{
lean_ctor_set(v___x_4128_, 1, v_val_4130_);
v___x_4132_ = v___x_4128_;
goto v_reusejp_4131_;
}
else
{
lean_object* v_reuseFailAlloc_4134_; 
v_reuseFailAlloc_4134_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4134_, 0, v_fst_4126_);
lean_ctor_set(v_reuseFailAlloc_4134_, 1, v_val_4130_);
v___x_4132_ = v_reuseFailAlloc_4134_;
goto v_reusejp_4131_;
}
v_reusejp_4131_:
{
lean_object* v___x_4133_; 
v___x_4133_ = lean_array_push(v_b_4117_, v___x_4132_);
v___y_4119_ = v___x_4133_;
goto v___jp_4118_;
}
}
}
}
else
{
return v_b_4117_;
}
v___jp_4118_:
{
size_t v___x_4120_; size_t v___x_4121_; 
v___x_4120_ = ((size_t)1ULL);
v___x_4121_ = lean_usize_add(v_i_4115_, v___x_4120_);
v_i_4115_ = v___x_4121_;
v_b_4117_ = v___y_4119_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_fetchCli_spec__0_spec__0___boxed(lean_object* v_as_4137_, lean_object* v_i_4138_, lean_object* v_stop_4139_, lean_object* v_b_4140_){
_start:
{
size_t v_i_boxed_4141_; size_t v_stop_boxed_4142_; lean_object* v_res_4143_; 
v_i_boxed_4141_ = lean_unbox_usize(v_i_4138_);
lean_dec(v_i_4138_);
v_stop_boxed_4142_ = lean_unbox_usize(v_stop_4139_);
lean_dec(v_stop_4139_);
v_res_4143_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_fetchCli_spec__0_spec__0(v_as_4137_, v_i_boxed_4141_, v_stop_boxed_4142_, v_b_4140_);
lean_dec_ref(v_as_4137_);
return v_res_4143_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_Usage_fetchCli_spec__0(lean_object* v_as_4144_, lean_object* v_start_4145_, lean_object* v_stop_4146_){
_start:
{
lean_object* v___x_4147_; uint8_t v___x_4148_; 
v___x_4147_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__4));
v___x_4148_ = lean_nat_dec_lt(v_start_4145_, v_stop_4146_);
if (v___x_4148_ == 0)
{
return v___x_4147_;
}
else
{
lean_object* v___x_4149_; uint8_t v___x_4150_; 
v___x_4149_ = lean_array_get_size(v_as_4144_);
v___x_4150_ = lean_nat_dec_le(v_stop_4146_, v___x_4149_);
if (v___x_4150_ == 0)
{
uint8_t v___x_4151_; 
v___x_4151_ = lean_nat_dec_lt(v_start_4145_, v___x_4149_);
if (v___x_4151_ == 0)
{
return v___x_4147_;
}
else
{
size_t v___x_4152_; size_t v___x_4153_; lean_object* v___x_4154_; 
v___x_4152_ = lean_usize_of_nat(v_start_4145_);
v___x_4153_ = lean_usize_of_nat(v___x_4149_);
v___x_4154_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_fetchCli_spec__0_spec__0(v_as_4144_, v___x_4152_, v___x_4153_, v___x_4147_);
return v___x_4154_;
}
}
else
{
size_t v___x_4155_; size_t v___x_4156_; lean_object* v___x_4157_; 
v___x_4155_ = lean_usize_of_nat(v_start_4145_);
v___x_4156_ = lean_usize_of_nat(v_stop_4146_);
v___x_4157_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Usage_fetchCli_spec__0_spec__0(v_as_4144_, v___x_4155_, v___x_4156_, v___x_4147_);
return v___x_4157_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_Usage_fetchCli_spec__0___boxed(lean_object* v_as_4158_, lean_object* v_start_4159_, lean_object* v_stop_4160_){
_start:
{
lean_object* v_res_4161_; 
v_res_4161_ = l_Array_filterMapM___at___00Lake_Usage_fetchCli_spec__0(v_as_4158_, v_start_4159_, v_stop_4160_);
lean_dec(v_stop_4160_);
lean_dec(v_start_4159_);
lean_dec_ref(v_as_4158_);
return v_res_4161_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_fetchCli_spec__1(lean_object* v_a_4162_, lean_object* v_store_4163_, lean_object* v_as_4164_, size_t v_sz_4165_, size_t v_i_4166_, lean_object* v_b_4167_){
_start:
{
uint8_t v___x_4169_; 
v___x_4169_ = lean_usize_dec_lt(v_i_4166_, v_sz_4165_);
if (v___x_4169_ == 0)
{
lean_object* v___x_4170_; 
lean_dec_ref(v_store_4163_);
lean_dec_ref(v_a_4162_);
v___x_4170_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4170_, 0, v_b_4167_);
return v___x_4170_;
}
else
{
lean_object* v_a_4171_; lean_object* v_fst_4172_; lean_object* v_snd_4173_; lean_object* v___x_4174_; lean_object* v___x_4175_; lean_object* v___x_4176_; 
v_a_4171_ = lean_array_uget_borrowed(v_as_4164_, v_i_4166_);
v_fst_4172_ = lean_ctor_get(v_a_4171_, 0);
v_snd_4173_ = lean_ctor_get(v_a_4171_, 1);
v___x_4174_ = lean_box(0);
lean_inc(v_fst_4172_);
lean_inc_ref(v_a_4162_);
v___x_4175_ = l_Lake_joinRelative(v_a_4162_, v_fst_4172_);
lean_inc(v_snd_4173_);
lean_inc_ref(v_store_4163_);
v___x_4176_ = l_Lake_Usage_Store_restore(v_store_4163_, v_snd_4173_, v___x_4175_);
if (lean_obj_tag(v___x_4176_) == 0)
{
size_t v___x_4177_; size_t v___x_4178_; 
lean_dec_ref_known(v___x_4176_, 1);
v___x_4177_ = ((size_t)1ULL);
v___x_4178_ = lean_usize_add(v_i_4166_, v___x_4177_);
v_i_4166_ = v___x_4178_;
v_b_4167_ = v___x_4174_;
goto _start;
}
else
{
lean_dec_ref(v_store_4163_);
lean_dec_ref(v_a_4162_);
return v___x_4176_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_fetchCli_spec__1___boxed(lean_object* v_a_4180_, lean_object* v_store_4181_, lean_object* v_as_4182_, lean_object* v_sz_4183_, lean_object* v_i_4184_, lean_object* v_b_4185_, lean_object* v___y_4186_){
_start:
{
size_t v_sz_boxed_4187_; size_t v_i_boxed_4188_; lean_object* v_res_4189_; 
v_sz_boxed_4187_ = lean_unbox_usize(v_sz_4183_);
lean_dec(v_sz_4183_);
v_i_boxed_4188_ = lean_unbox_usize(v_i_4184_);
lean_dec(v_i_4184_);
v_res_4189_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_fetchCli_spec__1(v_a_4180_, v_store_4181_, v_as_4182_, v_sz_boxed_4187_, v_i_boxed_4188_, v_b_4185_);
lean_dec_ref(v_as_4182_);
return v_res_4189_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_fetchCli___lam__0(lean_object* v_val_4194_, lean_object* v_a_4195_, lean_object* v___x_4196_, lean_object* v_store_4197_){
_start:
{
lean_object* v___x_4199_; 
lean_inc_ref(v_val_4194_);
lean_inc_ref(v_store_4197_);
v___x_4199_ = l_Lake_Usage_Store_readEntry(v_store_4197_, v_val_4194_);
if (lean_obj_tag(v___x_4199_) == 0)
{
lean_object* v_a_4200_; 
v_a_4200_ = lean_ctor_get(v___x_4199_, 0);
lean_inc(v_a_4200_);
lean_dec_ref_known(v___x_4199_, 1);
if (lean_obj_tag(v_a_4200_) == 0)
{
lean_object* v_a_4201_; 
lean_dec_ref(v_store_4197_);
lean_dec_ref(v_a_4195_);
v_a_4201_ = lean_ctor_get(v_a_4200_, 0);
lean_inc(v_a_4201_);
lean_dec_ref_known(v_a_4200_, 1);
if (lean_obj_tag(v_a_4201_) == 0)
{
lean_object* v_why_4202_; lean_object* v___x_4203_; lean_object* v___x_4204_; lean_object* v___x_4205_; lean_object* v___x_4206_; lean_object* v___x_4207_; lean_object* v___x_4208_; 
v_why_4202_ = lean_ctor_get(v_a_4201_, 0);
lean_inc_ref(v_why_4202_);
lean_dec_ref_known(v_a_4201_, 1);
v___x_4203_ = ((lean_object*)(l_Lake_Usage_fetchCli___lam__0___closed__0));
v___x_4204_ = lean_string_append(v___x_4203_, v_val_4194_);
lean_dec_ref(v_val_4194_);
v___x_4205_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent___closed__0));
v___x_4206_ = lean_string_append(v___x_4204_, v___x_4205_);
v___x_4207_ = lean_string_append(v___x_4206_, v_why_4202_);
lean_dec_ref(v_why_4202_);
v___x_4208_ = l_IO_println___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__0(v___x_4207_);
if (lean_obj_tag(v___x_4208_) == 0)
{
lean_object* v___x_4210_; uint8_t v_isShared_4211_; uint8_t v_isSharedCheck_4216_; 
v_isSharedCheck_4216_ = !lean_is_exclusive(v___x_4208_);
if (v_isSharedCheck_4216_ == 0)
{
lean_object* v_unused_4217_; 
v_unused_4217_ = lean_ctor_get(v___x_4208_, 0);
lean_dec(v_unused_4217_);
v___x_4210_ = v___x_4208_;
v_isShared_4211_ = v_isSharedCheck_4216_;
goto v_resetjp_4209_;
}
else
{
lean_dec(v___x_4208_);
v___x_4210_ = lean_box(0);
v_isShared_4211_ = v_isSharedCheck_4216_;
goto v_resetjp_4209_;
}
v_resetjp_4209_:
{
lean_object* v___x_4212_; lean_object* v___x_4214_; 
v___x_4212_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___boxed__const__2;
if (v_isShared_4211_ == 0)
{
lean_ctor_set(v___x_4210_, 0, v___x_4212_);
v___x_4214_ = v___x_4210_;
goto v_reusejp_4213_;
}
else
{
lean_object* v_reuseFailAlloc_4215_; 
v_reuseFailAlloc_4215_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4215_, 0, v___x_4212_);
v___x_4214_ = v_reuseFailAlloc_4215_;
goto v_reusejp_4213_;
}
v_reusejp_4213_:
{
return v___x_4214_;
}
}
}
else
{
lean_object* v_a_4218_; lean_object* v___x_4220_; uint8_t v_isShared_4221_; uint8_t v_isSharedCheck_4225_; 
v_a_4218_ = lean_ctor_get(v___x_4208_, 0);
v_isSharedCheck_4225_ = !lean_is_exclusive(v___x_4208_);
if (v_isSharedCheck_4225_ == 0)
{
v___x_4220_ = v___x_4208_;
v_isShared_4221_ = v_isSharedCheck_4225_;
goto v_resetjp_4219_;
}
else
{
lean_inc(v_a_4218_);
lean_dec(v___x_4208_);
v___x_4220_ = lean_box(0);
v_isShared_4221_ = v_isSharedCheck_4225_;
goto v_resetjp_4219_;
}
v_resetjp_4219_:
{
lean_object* v___x_4223_; 
if (v_isShared_4221_ == 0)
{
v___x_4223_ = v___x_4220_;
goto v_reusejp_4222_;
}
else
{
lean_object* v_reuseFailAlloc_4224_; 
v_reuseFailAlloc_4224_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4224_, 0, v_a_4218_);
v___x_4223_ = v_reuseFailAlloc_4224_;
goto v_reusejp_4222_;
}
v_reusejp_4222_:
{
return v___x_4223_;
}
}
}
}
else
{
lean_object* v_v_4226_; lean_object* v___x_4227_; lean_object* v___x_4228_; lean_object* v___x_4229_; lean_object* v___x_4230_; lean_object* v___x_4231_; lean_object* v___x_4232_; lean_object* v___x_4233_; 
v_v_4226_ = lean_ctor_get(v_a_4201_, 0);
lean_inc(v_v_4226_);
lean_dec_ref_known(v_a_4201_, 1);
v___x_4227_ = ((lean_object*)(l_Lake_Usage_fetchCli___lam__0___closed__0));
v___x_4228_ = lean_string_append(v___x_4227_, v_val_4194_);
lean_dec_ref(v_val_4194_);
v___x_4229_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordedOfLocal___closed__1));
v___x_4230_ = lean_string_append(v___x_4228_, v___x_4229_);
v___x_4231_ = l_Nat_reprFast(v_v_4226_);
v___x_4232_ = lean_string_append(v___x_4230_, v___x_4231_);
lean_dec_ref(v___x_4231_);
v___x_4233_ = l_IO_println___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__0(v___x_4232_);
if (lean_obj_tag(v___x_4233_) == 0)
{
lean_object* v___x_4235_; uint8_t v_isShared_4236_; uint8_t v_isSharedCheck_4241_; 
v_isSharedCheck_4241_ = !lean_is_exclusive(v___x_4233_);
if (v_isSharedCheck_4241_ == 0)
{
lean_object* v_unused_4242_; 
v_unused_4242_ = lean_ctor_get(v___x_4233_, 0);
lean_dec(v_unused_4242_);
v___x_4235_ = v___x_4233_;
v_isShared_4236_ = v_isSharedCheck_4241_;
goto v_resetjp_4234_;
}
else
{
lean_dec(v___x_4233_);
v___x_4235_ = lean_box(0);
v_isShared_4236_ = v_isSharedCheck_4241_;
goto v_resetjp_4234_;
}
v_resetjp_4234_:
{
lean_object* v___x_4237_; lean_object* v___x_4239_; 
v___x_4237_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___boxed__const__2;
if (v_isShared_4236_ == 0)
{
lean_ctor_set(v___x_4235_, 0, v___x_4237_);
v___x_4239_ = v___x_4235_;
goto v_reusejp_4238_;
}
else
{
lean_object* v_reuseFailAlloc_4240_; 
v_reuseFailAlloc_4240_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4240_, 0, v___x_4237_);
v___x_4239_ = v_reuseFailAlloc_4240_;
goto v_reusejp_4238_;
}
v_reusejp_4238_:
{
return v___x_4239_;
}
}
}
else
{
lean_object* v_a_4243_; lean_object* v___x_4245_; uint8_t v_isShared_4246_; uint8_t v_isSharedCheck_4250_; 
v_a_4243_ = lean_ctor_get(v___x_4233_, 0);
v_isSharedCheck_4250_ = !lean_is_exclusive(v___x_4233_);
if (v_isSharedCheck_4250_ == 0)
{
v___x_4245_ = v___x_4233_;
v_isShared_4246_ = v_isSharedCheck_4250_;
goto v_resetjp_4244_;
}
else
{
lean_inc(v_a_4243_);
lean_dec(v___x_4233_);
v___x_4245_ = lean_box(0);
v_isShared_4246_ = v_isSharedCheck_4250_;
goto v_resetjp_4244_;
}
v_resetjp_4244_:
{
lean_object* v___x_4248_; 
if (v_isShared_4246_ == 0)
{
v___x_4248_ = v___x_4245_;
goto v_reusejp_4247_;
}
else
{
lean_object* v_reuseFailAlloc_4249_; 
v_reuseFailAlloc_4249_ = lean_alloc_ctor(1, 1, 0);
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
else
{
lean_object* v_a_4251_; lean_object* v_module_4252_; lean_object* v_keys_4253_; lean_object* v_trace_4254_; lean_object* v_contrib_4255_; lean_object* v_reads_4256_; lean_object* v_times_4257_; lean_object* v_outputs_4258_; lean_object* v___y_4260_; lean_object* v___y_4261_; lean_object* v___y_4324_; lean_object* v___y_4325_; lean_object* v___x_4334_; lean_object* v___x_4335_; lean_object* v___x_4336_; lean_object* v___x_4337_; lean_object* v___x_4338_; lean_object* v___x_4339_; lean_object* v___x_4340_; lean_object* v___x_4341_; lean_object* v___x_4342_; lean_object* v___x_4343_; lean_object* v___x_4344_; lean_object* v___y_4346_; 
v_a_4251_ = lean_ctor_get(v_a_4200_, 0);
lean_inc(v_a_4251_);
lean_dec_ref_known(v_a_4200_, 1);
v_module_4252_ = lean_ctor_get(v_a_4251_, 0);
lean_inc(v_module_4252_);
v_keys_4253_ = lean_ctor_get(v_a_4251_, 2);
lean_inc_ref(v_keys_4253_);
v_trace_4254_ = lean_ctor_get(v_a_4251_, 3);
lean_inc(v_trace_4254_);
v_contrib_4255_ = lean_ctor_get(v_a_4251_, 4);
lean_inc_ref(v_contrib_4255_);
v_reads_4256_ = lean_ctor_get(v_a_4251_, 5);
lean_inc(v_reads_4256_);
v_times_4257_ = lean_ctor_get(v_a_4251_, 6);
lean_inc(v_times_4257_);
v_outputs_4258_ = lean_ctor_get(v_a_4251_, 9);
lean_inc_ref(v_outputs_4258_);
lean_dec(v_a_4251_);
v___x_4334_ = lean_array_get_size(v_outputs_4258_);
v___x_4335_ = l_Array_filterMapM___at___00Lake_Usage_fetchCli_spec__0(v_outputs_4258_, v___x_4196_, v___x_4334_);
lean_dec_ref(v_outputs_4258_);
v___x_4336_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__5));
v___x_4337_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4337_, 0, v___x_4336_);
lean_ctor_set(v___x_4337_, 1, v_keys_4253_);
v___x_4338_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__6));
v___x_4339_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4339_, 0, v___x_4338_);
lean_ctor_set(v___x_4339_, 1, v_contrib_4255_);
v___x_4340_ = lean_unsigned_to_nat(2u);
v___x_4341_ = lean_mk_empty_array_with_capacity(v___x_4340_);
v___x_4342_ = lean_array_push(v___x_4341_, v___x_4337_);
v___x_4343_ = lean_array_push(v___x_4342_, v___x_4339_);
v___x_4344_ = l_Array_append___redArg(v___x_4335_, v___x_4343_);
lean_dec_ref(v___x_4343_);
if (lean_obj_tag(v_trace_4254_) == 0)
{
lean_object* v___x_4355_; 
v___x_4355_ = lean_mk_empty_array_with_capacity(v___x_4196_);
v___y_4346_ = v___x_4355_;
goto v___jp_4345_;
}
else
{
lean_object* v_val_4356_; lean_object* v___x_4357_; lean_object* v___x_4358_; lean_object* v___x_4359_; lean_object* v___x_4360_; lean_object* v___x_4361_; 
v_val_4356_ = lean_ctor_get(v_trace_4254_, 0);
lean_inc(v_val_4356_);
lean_dec_ref_known(v_trace_4254_, 1);
v___x_4357_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__29));
v___x_4358_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4358_, 0, v___x_4357_);
lean_ctor_set(v___x_4358_, 1, v_val_4356_);
v___x_4359_ = lean_unsigned_to_nat(1u);
v___x_4360_ = lean_mk_empty_array_with_capacity(v___x_4359_);
v___x_4361_ = lean_array_push(v___x_4360_, v___x_4358_);
v___y_4346_ = v___x_4361_;
goto v___jp_4345_;
}
v___jp_4259_:
{
lean_object* v___x_4262_; lean_object* v___x_4263_; lean_object* v___x_4264_; lean_object* v___x_4265_; lean_object* v___x_4266_; lean_object* v___x_4267_; lean_object* v___x_4268_; lean_object* v___x_4269_; 
v___x_4262_ = l_Array_append___redArg(v___y_4260_, v___y_4261_);
lean_dec_ref(v___y_4261_);
v___x_4263_ = ((lean_object*)(l_Lake_Usage_fetchCli___lam__0___closed__1));
lean_inc_ref(v_val_4194_);
v___x_4264_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4264_, 0, v___x_4263_);
lean_ctor_set(v___x_4264_, 1, v_val_4194_);
v___x_4265_ = lean_unsigned_to_nat(1u);
v___x_4266_ = lean_mk_empty_array_with_capacity(v___x_4265_);
v___x_4267_ = lean_array_push(v___x_4266_, v___x_4264_);
v___x_4268_ = l_Array_append___redArg(v___x_4262_, v___x_4267_);
lean_dec_ref(v___x_4267_);
lean_inc_ref(v_a_4195_);
v___x_4269_ = l_IO_FS_createDirAll(v_a_4195_);
if (lean_obj_tag(v___x_4269_) == 0)
{
lean_object* v___x_4270_; size_t v_sz_4271_; size_t v___x_4272_; lean_object* v___x_4273_; 
lean_dec_ref_known(v___x_4269_, 1);
v___x_4270_ = lean_box(0);
v_sz_4271_ = lean_array_size(v___x_4268_);
v___x_4272_ = ((size_t)0ULL);
lean_inc_ref(v_a_4195_);
v___x_4273_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_fetchCli_spec__1(v_a_4195_, v_store_4197_, v___x_4268_, v_sz_4271_, v___x_4272_, v___x_4270_);
if (lean_obj_tag(v___x_4273_) == 0)
{
lean_object* v___x_4274_; lean_object* v___x_4275_; lean_object* v___x_4276_; lean_object* v___x_4277_; uint8_t v___x_4278_; lean_object* v___x_4279_; lean_object* v___x_4280_; lean_object* v___x_4281_; lean_object* v___x_4282_; lean_object* v___x_4283_; lean_object* v___x_4284_; lean_object* v___x_4285_; lean_object* v___x_4286_; lean_object* v___x_4287_; lean_object* v___x_4288_; lean_object* v___x_4289_; 
lean_dec_ref_known(v___x_4273_, 1);
v___x_4274_ = ((lean_object*)(l_Lake_Usage_fetchCli___lam__0___closed__2));
v___x_4275_ = lean_string_append(v___x_4274_, v_val_4194_);
lean_dec_ref(v_val_4194_);
v___x_4276_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___lam__0___closed__2));
v___x_4277_ = lean_string_append(v___x_4275_, v___x_4276_);
v___x_4278_ = 1;
v___x_4279_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_4252_, v___x_4278_);
v___x_4280_ = lean_string_append(v___x_4277_, v___x_4279_);
lean_dec_ref(v___x_4279_);
v___x_4281_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent___closed__0));
v___x_4282_ = lean_string_append(v___x_4280_, v___x_4281_);
v___x_4283_ = lean_array_get_size(v___x_4268_);
lean_dec_ref(v___x_4268_);
v___x_4284_ = l_Nat_reprFast(v___x_4283_);
v___x_4285_ = lean_string_append(v___x_4282_, v___x_4284_);
lean_dec_ref(v___x_4284_);
v___x_4286_ = ((lean_object*)(l_Lake_Usage_fetchCli___lam__0___closed__3));
v___x_4287_ = lean_string_append(v___x_4285_, v___x_4286_);
v___x_4288_ = lean_string_append(v___x_4287_, v_a_4195_);
lean_dec_ref(v_a_4195_);
v___x_4289_ = l_IO_println___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__0(v___x_4288_);
if (lean_obj_tag(v___x_4289_) == 0)
{
lean_object* v___x_4291_; uint8_t v_isShared_4292_; uint8_t v_isSharedCheck_4297_; 
v_isSharedCheck_4297_ = !lean_is_exclusive(v___x_4289_);
if (v_isSharedCheck_4297_ == 0)
{
lean_object* v_unused_4298_; 
v_unused_4298_ = lean_ctor_get(v___x_4289_, 0);
lean_dec(v_unused_4298_);
v___x_4291_ = v___x_4289_;
v_isShared_4292_ = v_isSharedCheck_4297_;
goto v_resetjp_4290_;
}
else
{
lean_dec(v___x_4289_);
v___x_4291_ = lean_box(0);
v_isShared_4292_ = v_isSharedCheck_4297_;
goto v_resetjp_4290_;
}
v_resetjp_4290_:
{
lean_object* v___x_4293_; lean_object* v___x_4295_; 
v___x_4293_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___boxed__const__1;
if (v_isShared_4292_ == 0)
{
lean_ctor_set(v___x_4291_, 0, v___x_4293_);
v___x_4295_ = v___x_4291_;
goto v_reusejp_4294_;
}
else
{
lean_object* v_reuseFailAlloc_4296_; 
v_reuseFailAlloc_4296_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4296_, 0, v___x_4293_);
v___x_4295_ = v_reuseFailAlloc_4296_;
goto v_reusejp_4294_;
}
v_reusejp_4294_:
{
return v___x_4295_;
}
}
}
else
{
lean_object* v_a_4299_; lean_object* v___x_4301_; uint8_t v_isShared_4302_; uint8_t v_isSharedCheck_4306_; 
v_a_4299_ = lean_ctor_get(v___x_4289_, 0);
v_isSharedCheck_4306_ = !lean_is_exclusive(v___x_4289_);
if (v_isSharedCheck_4306_ == 0)
{
v___x_4301_ = v___x_4289_;
v_isShared_4302_ = v_isSharedCheck_4306_;
goto v_resetjp_4300_;
}
else
{
lean_inc(v_a_4299_);
lean_dec(v___x_4289_);
v___x_4301_ = lean_box(0);
v_isShared_4302_ = v_isSharedCheck_4306_;
goto v_resetjp_4300_;
}
v_resetjp_4300_:
{
lean_object* v___x_4304_; 
if (v_isShared_4302_ == 0)
{
v___x_4304_ = v___x_4301_;
goto v_reusejp_4303_;
}
else
{
lean_object* v_reuseFailAlloc_4305_; 
v_reuseFailAlloc_4305_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4305_, 0, v_a_4299_);
v___x_4304_ = v_reuseFailAlloc_4305_;
goto v_reusejp_4303_;
}
v_reusejp_4303_:
{
return v___x_4304_;
}
}
}
}
else
{
lean_object* v_a_4307_; lean_object* v___x_4309_; uint8_t v_isShared_4310_; uint8_t v_isSharedCheck_4314_; 
lean_dec_ref(v___x_4268_);
lean_dec(v_module_4252_);
lean_dec_ref(v_a_4195_);
lean_dec_ref(v_val_4194_);
v_a_4307_ = lean_ctor_get(v___x_4273_, 0);
v_isSharedCheck_4314_ = !lean_is_exclusive(v___x_4273_);
if (v_isSharedCheck_4314_ == 0)
{
v___x_4309_ = v___x_4273_;
v_isShared_4310_ = v_isSharedCheck_4314_;
goto v_resetjp_4308_;
}
else
{
lean_inc(v_a_4307_);
lean_dec(v___x_4273_);
v___x_4309_ = lean_box(0);
v_isShared_4310_ = v_isSharedCheck_4314_;
goto v_resetjp_4308_;
}
v_resetjp_4308_:
{
lean_object* v___x_4312_; 
if (v_isShared_4310_ == 0)
{
v___x_4312_ = v___x_4309_;
goto v_reusejp_4311_;
}
else
{
lean_object* v_reuseFailAlloc_4313_; 
v_reuseFailAlloc_4313_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4313_, 0, v_a_4307_);
v___x_4312_ = v_reuseFailAlloc_4313_;
goto v_reusejp_4311_;
}
v_reusejp_4311_:
{
return v___x_4312_;
}
}
}
}
else
{
lean_object* v_a_4315_; lean_object* v___x_4317_; uint8_t v_isShared_4318_; uint8_t v_isSharedCheck_4322_; 
lean_dec_ref(v___x_4268_);
lean_dec(v_module_4252_);
lean_dec_ref(v_store_4197_);
lean_dec_ref(v_a_4195_);
lean_dec_ref(v_val_4194_);
v_a_4315_ = lean_ctor_get(v___x_4269_, 0);
v_isSharedCheck_4322_ = !lean_is_exclusive(v___x_4269_);
if (v_isSharedCheck_4322_ == 0)
{
v___x_4317_ = v___x_4269_;
v_isShared_4318_ = v_isSharedCheck_4322_;
goto v_resetjp_4316_;
}
else
{
lean_inc(v_a_4315_);
lean_dec(v___x_4269_);
v___x_4317_ = lean_box(0);
v_isShared_4318_ = v_isSharedCheck_4322_;
goto v_resetjp_4316_;
}
v_resetjp_4316_:
{
lean_object* v___x_4320_; 
if (v_isShared_4318_ == 0)
{
v___x_4320_ = v___x_4317_;
goto v_reusejp_4319_;
}
else
{
lean_object* v_reuseFailAlloc_4321_; 
v_reuseFailAlloc_4321_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4321_, 0, v_a_4315_);
v___x_4320_ = v_reuseFailAlloc_4321_;
goto v_reusejp_4319_;
}
v_reusejp_4319_:
{
return v___x_4320_;
}
}
}
}
v___jp_4323_:
{
lean_object* v___x_4326_; 
v___x_4326_ = l_Array_append___redArg(v___y_4324_, v___y_4325_);
lean_dec_ref(v___y_4325_);
if (lean_obj_tag(v_reads_4256_) == 0)
{
lean_object* v___x_4327_; 
v___x_4327_ = lean_mk_empty_array_with_capacity(v___x_4196_);
v___y_4260_ = v___x_4326_;
v___y_4261_ = v___x_4327_;
goto v___jp_4259_;
}
else
{
lean_object* v_val_4328_; lean_object* v___x_4329_; lean_object* v___x_4330_; lean_object* v___x_4331_; lean_object* v___x_4332_; lean_object* v___x_4333_; 
v_val_4328_ = lean_ctor_get(v_reads_4256_, 0);
lean_inc(v_val_4328_);
lean_dec_ref_known(v_reads_4256_, 1);
v___x_4329_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordChecks___closed__0));
v___x_4330_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4330_, 0, v___x_4329_);
lean_ctor_set(v___x_4330_, 1, v_val_4328_);
v___x_4331_ = lean_unsigned_to_nat(1u);
v___x_4332_ = lean_mk_empty_array_with_capacity(v___x_4331_);
v___x_4333_ = lean_array_push(v___x_4332_, v___x_4330_);
v___y_4260_ = v___x_4326_;
v___y_4261_ = v___x_4333_;
goto v___jp_4259_;
}
}
v___jp_4345_:
{
lean_object* v___x_4347_; 
v___x_4347_ = l_Array_append___redArg(v___x_4344_, v___y_4346_);
lean_dec_ref(v___y_4346_);
if (lean_obj_tag(v_times_4257_) == 0)
{
lean_object* v___x_4348_; 
v___x_4348_ = lean_mk_empty_array_with_capacity(v___x_4196_);
v___y_4324_ = v___x_4347_;
v___y_4325_ = v___x_4348_;
goto v___jp_4323_;
}
else
{
lean_object* v_val_4349_; lean_object* v___x_4350_; lean_object* v___x_4351_; lean_object* v___x_4352_; lean_object* v___x_4353_; lean_object* v___x_4354_; 
v_val_4349_ = lean_ctor_get(v_times_4257_, 0);
lean_inc(v_val_4349_);
lean_dec_ref_known(v_times_4257_, 1);
v___x_4350_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__7));
v___x_4351_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4351_, 0, v___x_4350_);
lean_ctor_set(v___x_4351_, 1, v_val_4349_);
v___x_4352_ = lean_unsigned_to_nat(1u);
v___x_4353_ = lean_mk_empty_array_with_capacity(v___x_4352_);
v___x_4354_ = lean_array_push(v___x_4353_, v___x_4351_);
v___y_4324_ = v___x_4347_;
v___y_4325_ = v___x_4354_;
goto v___jp_4323_;
}
}
}
}
else
{
lean_object* v_a_4362_; lean_object* v___x_4364_; uint8_t v_isShared_4365_; uint8_t v_isSharedCheck_4369_; 
lean_dec_ref(v_store_4197_);
lean_dec_ref(v_a_4195_);
lean_dec_ref(v_val_4194_);
v_a_4362_ = lean_ctor_get(v___x_4199_, 0);
v_isSharedCheck_4369_ = !lean_is_exclusive(v___x_4199_);
if (v_isSharedCheck_4369_ == 0)
{
v___x_4364_ = v___x_4199_;
v_isShared_4365_ = v_isSharedCheck_4369_;
goto v_resetjp_4363_;
}
else
{
lean_inc(v_a_4362_);
lean_dec(v___x_4199_);
v___x_4364_ = lean_box(0);
v_isShared_4365_ = v_isSharedCheck_4369_;
goto v_resetjp_4363_;
}
v_resetjp_4363_:
{
lean_object* v___x_4367_; 
if (v_isShared_4365_ == 0)
{
v___x_4367_ = v___x_4364_;
goto v_reusejp_4366_;
}
else
{
lean_object* v_reuseFailAlloc_4368_; 
v_reuseFailAlloc_4368_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4368_, 0, v_a_4362_);
v___x_4367_ = v_reuseFailAlloc_4368_;
goto v_reusejp_4366_;
}
v_reusejp_4366_:
{
return v___x_4367_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_fetchCli___lam__0___boxed(lean_object* v_val_4370_, lean_object* v_a_4371_, lean_object* v___x_4372_, lean_object* v_store_4373_, lean_object* v___y_4374_){
_start:
{
lean_object* v_res_4375_; 
v_res_4375_ = l_Lake_Usage_fetchCli___lam__0(v_val_4370_, v_a_4371_, v___x_4372_, v_store_4373_);
lean_dec(v___x_4372_);
return v_res_4375_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_fetchCli(lean_object* v_sel_4380_, lean_object* v_args_4381_, lean_object* v_sargs_4382_){
_start:
{
lean_object* v_entries_4384_; lean_object* v_store_x3f_4385_; lean_object* v_cmd_4386_; lean_object* v___x_4387_; lean_object* v___x_4388_; lean_object* v___y_4390_; lean_object* v___y_4391_; lean_object* v___y_4392_; lean_object* v___y_4406_; lean_object* v___x_4443_; uint8_t v___x_4444_; 
v_entries_4384_ = lean_ctor_get(v_args_4381_, 1);
lean_inc_ref(v_entries_4384_);
v_store_x3f_4385_ = lean_ctor_get(v_args_4381_, 2);
lean_inc(v_store_x3f_4385_);
lean_dec_ref(v_args_4381_);
v_cmd_4386_ = ((lean_object*)(l_Lake_Usage_fetchCli___closed__0));
v___x_4387_ = ((lean_object*)(l_Lake_Usage_fetchCli___closed__1));
v___x_4388_ = lean_unsigned_to_nat(0u);
v___x_4443_ = lean_array_get_size(v_entries_4384_);
v___x_4444_ = lean_nat_dec_lt(v___x_4388_, v___x_4443_);
if (v___x_4444_ == 0)
{
lean_object* v___x_4445_; 
lean_dec_ref(v_entries_4384_);
v___x_4445_ = lean_box(0);
v___y_4406_ = v___x_4445_;
goto v___jp_4405_;
}
else
{
lean_object* v___x_4446_; lean_object* v___x_4447_; 
v___x_4446_ = lean_array_fget(v_entries_4384_, v___x_4388_);
lean_dec_ref(v_entries_4384_);
v___x_4447_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4447_, 0, v___x_4446_);
v___y_4406_ = v___x_4447_;
goto v___jp_4405_;
}
v___jp_4389_:
{
lean_object* v___x_4393_; 
v___x_4393_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_need___redArg(v_cmd_4386_, v___y_4391_, v___y_4392_);
if (lean_obj_tag(v___x_4393_) == 0)
{
lean_object* v_a_4394_; lean_object* v___f_4395_; lean_object* v___x_4396_; 
v_a_4394_ = lean_ctor_get(v___x_4393_, 0);
lean_inc(v_a_4394_);
lean_dec_ref_known(v___x_4393_, 1);
v___f_4395_ = lean_alloc_closure((void*)(l_Lake_Usage_fetchCli___lam__0___boxed), 5, 3);
lean_closure_set(v___f_4395_, 0, v___y_4390_);
lean_closure_set(v___f_4395_, 1, v_a_4394_);
lean_closure_set(v___f_4395_, 2, v___x_4388_);
v___x_4396_ = l_Lake_Usage_StoreSelection_withStore___redArg(v_sel_4380_, v_store_x3f_4385_, v___f_4395_);
return v___x_4396_;
}
else
{
lean_object* v_a_4397_; lean_object* v___x_4399_; uint8_t v_isShared_4400_; uint8_t v_isSharedCheck_4404_; 
lean_dec_ref(v___y_4390_);
lean_dec(v_store_x3f_4385_);
lean_dec_ref(v_sel_4380_);
v_a_4397_ = lean_ctor_get(v___x_4393_, 0);
v_isSharedCheck_4404_ = !lean_is_exclusive(v___x_4393_);
if (v_isSharedCheck_4404_ == 0)
{
v___x_4399_ = v___x_4393_;
v_isShared_4400_ = v_isSharedCheck_4404_;
goto v_resetjp_4398_;
}
else
{
lean_inc(v_a_4397_);
lean_dec(v___x_4393_);
v___x_4399_ = lean_box(0);
v_isShared_4400_ = v_isSharedCheck_4404_;
goto v_resetjp_4398_;
}
v_resetjp_4398_:
{
lean_object* v___x_4402_; 
if (v_isShared_4400_ == 0)
{
v___x_4402_ = v___x_4399_;
goto v_reusejp_4401_;
}
else
{
lean_object* v_reuseFailAlloc_4403_; 
v_reuseFailAlloc_4403_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4403_, 0, v_a_4397_);
v___x_4402_ = v_reuseFailAlloc_4403_;
goto v_reusejp_4401_;
}
v_reusejp_4401_:
{
return v___x_4402_;
}
}
}
}
v___jp_4405_:
{
lean_object* v___x_4407_; 
v___x_4407_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_need___redArg(v_cmd_4386_, v___x_4387_, v___y_4406_);
if (lean_obj_tag(v___x_4407_) == 0)
{
lean_object* v_a_4408_; lean_object* v___x_4410_; uint8_t v_isShared_4411_; uint8_t v_isSharedCheck_4434_; 
v_a_4408_ = lean_ctor_get(v___x_4407_, 0);
v_isSharedCheck_4434_ = !lean_is_exclusive(v___x_4407_);
if (v_isSharedCheck_4434_ == 0)
{
v___x_4410_ = v___x_4407_;
v_isShared_4411_ = v_isSharedCheck_4434_;
goto v_resetjp_4409_;
}
else
{
lean_inc(v_a_4408_);
lean_dec(v___x_4407_);
v___x_4410_ = lean_box(0);
v_isShared_4411_ = v_isSharedCheck_4434_;
goto v_resetjp_4409_;
}
v_resetjp_4409_:
{
lean_object* v___x_4412_; 
lean_inc(v_a_4408_);
v___x_4412_ = l_Lake_Sha256_ofHex_x3f(v_a_4408_);
if (lean_obj_tag(v___x_4412_) == 1)
{
lean_object* v_val_4413_; lean_object* v_into_x3f_4414_; lean_object* v___x_4415_; 
lean_del_object(v___x_4410_);
lean_dec(v_a_4408_);
v_val_4413_ = lean_ctor_get(v___x_4412_, 0);
lean_inc(v_val_4413_);
lean_dec_ref_known(v___x_4412_, 1);
v_into_x3f_4414_ = lean_ctor_get(v_sargs_4382_, 2);
lean_inc(v_into_x3f_4414_);
lean_dec_ref(v_sargs_4382_);
v___x_4415_ = ((lean_object*)(l_Lake_Usage_fetchCli___closed__2));
if (lean_obj_tag(v_into_x3f_4414_) == 0)
{
lean_object* v___x_4416_; 
v___x_4416_ = lean_box(0);
v___y_4390_ = v_val_4413_;
v___y_4391_ = v___x_4415_;
v___y_4392_ = v___x_4416_;
goto v___jp_4389_;
}
else
{
lean_object* v_val_4417_; lean_object* v___x_4419_; uint8_t v_isShared_4420_; uint8_t v_isSharedCheck_4424_; 
v_val_4417_ = lean_ctor_get(v_into_x3f_4414_, 0);
v_isSharedCheck_4424_ = !lean_is_exclusive(v_into_x3f_4414_);
if (v_isSharedCheck_4424_ == 0)
{
v___x_4419_ = v_into_x3f_4414_;
v_isShared_4420_ = v_isSharedCheck_4424_;
goto v_resetjp_4418_;
}
else
{
lean_inc(v_val_4417_);
lean_dec(v_into_x3f_4414_);
v___x_4419_ = lean_box(0);
v_isShared_4420_ = v_isSharedCheck_4424_;
goto v_resetjp_4418_;
}
v_resetjp_4418_:
{
lean_object* v___x_4422_; 
if (v_isShared_4420_ == 0)
{
v___x_4422_ = v___x_4419_;
goto v_reusejp_4421_;
}
else
{
lean_object* v_reuseFailAlloc_4423_; 
v_reuseFailAlloc_4423_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4423_, 0, v_val_4417_);
v___x_4422_ = v_reuseFailAlloc_4423_;
goto v_reusejp_4421_;
}
v_reusejp_4421_:
{
v___y_4390_ = v_val_4413_;
v___y_4391_ = v___x_4415_;
v___y_4392_ = v___x_4422_;
goto v___jp_4389_;
}
}
}
}
else
{
lean_object* v___x_4425_; lean_object* v___x_4426_; lean_object* v___x_4427_; lean_object* v___x_4428_; lean_object* v___x_4429_; lean_object* v___x_4430_; lean_object* v___x_4432_; 
lean_dec(v___x_4412_);
lean_dec(v_store_x3f_4385_);
lean_dec_ref(v_sargs_4382_);
lean_dec_ref(v_sel_4380_);
v___x_4425_ = ((lean_object*)(l_Lake_Usage_fetchCli___closed__3));
v___x_4426_ = l_String_quote(v_a_4408_);
v___x_4427_ = lean_string_append(v___x_4425_, v___x_4426_);
lean_dec_ref(v___x_4426_);
v___x_4428_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_recordCli_spec__3___closed__2));
v___x_4429_ = lean_string_append(v___x_4427_, v___x_4428_);
v___x_4430_ = lean_mk_io_user_error(v___x_4429_);
if (v_isShared_4411_ == 0)
{
lean_ctor_set_tag(v___x_4410_, 1);
lean_ctor_set(v___x_4410_, 0, v___x_4430_);
v___x_4432_ = v___x_4410_;
goto v_reusejp_4431_;
}
else
{
lean_object* v_reuseFailAlloc_4433_; 
v_reuseFailAlloc_4433_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4433_, 0, v___x_4430_);
v___x_4432_ = v_reuseFailAlloc_4433_;
goto v_reusejp_4431_;
}
v_reusejp_4431_:
{
return v___x_4432_;
}
}
}
}
else
{
lean_object* v_a_4435_; lean_object* v___x_4437_; uint8_t v_isShared_4438_; uint8_t v_isSharedCheck_4442_; 
lean_dec(v_store_x3f_4385_);
lean_dec_ref(v_sargs_4382_);
lean_dec_ref(v_sel_4380_);
v_a_4435_ = lean_ctor_get(v___x_4407_, 0);
v_isSharedCheck_4442_ = !lean_is_exclusive(v___x_4407_);
if (v_isSharedCheck_4442_ == 0)
{
v___x_4437_ = v___x_4407_;
v_isShared_4438_ = v_isSharedCheck_4442_;
goto v_resetjp_4436_;
}
else
{
lean_inc(v_a_4435_);
lean_dec(v___x_4407_);
v___x_4437_ = lean_box(0);
v_isShared_4438_ = v_isSharedCheck_4442_;
goto v_resetjp_4436_;
}
v_resetjp_4436_:
{
lean_object* v___x_4440_; 
if (v_isShared_4438_ == 0)
{
v___x_4440_ = v___x_4437_;
goto v_reusejp_4439_;
}
else
{
lean_object* v_reuseFailAlloc_4441_; 
v_reuseFailAlloc_4441_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4441_, 0, v_a_4435_);
v___x_4440_ = v_reuseFailAlloc_4441_;
goto v_reusejp_4439_;
}
v_reusejp_4439_:
{
return v___x_4440_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_fetchCli___boxed(lean_object* v_sel_4448_, lean_object* v_args_4449_, lean_object* v_sargs_4450_, lean_object* v_a_4451_){
_start:
{
lean_object* v_res_4452_; 
v_res_4452_ = l_Lake_Usage_fetchCli(v_sel_4448_, v_args_4449_, v_sargs_4450_);
return v_res_4452_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_manifestCli_spec__2(lean_object* v_val_4454_, lean_object* v_a_4455_, lean_object* v_as_4456_, size_t v_sz_4457_, size_t v_i_4458_, lean_object* v_b_4459_){
_start:
{
lean_object* v_a_4462_; uint8_t v___x_4466_; 
v___x_4466_ = lean_usize_dec_lt(v_i_4458_, v_sz_4457_);
if (v___x_4466_ == 0)
{
lean_object* v___x_4467_; 
lean_dec_ref(v_val_4454_);
v___x_4467_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4467_, 0, v_b_4459_);
return v___x_4467_;
}
else
{
lean_object* v___x_4468_; lean_object* v_a_4469_; lean_object* v___x_4470_; lean_object* v___x_4471_; lean_object* v___x_4472_; lean_object* v___x_4473_; 
v___x_4468_ = lean_box(0);
v_a_4469_ = lean_array_uget_borrowed(v_as_4456_, v_i_4458_);
v___x_4470_ = lean_unsigned_to_nat(1u);
v___x_4471_ = lean_mk_empty_array_with_capacity(v___x_4470_);
lean_inc(v_a_4469_);
v___x_4472_ = lean_array_push(v___x_4471_, v_a_4469_);
lean_inc_ref(v_val_4454_);
v___x_4473_ = l_Lake_Usage_SharedStore_refresh(v_val_4454_, v___x_4472_, v_a_4455_);
lean_dec_ref(v___x_4472_);
if (lean_obj_tag(v___x_4473_) == 0)
{
lean_object* v_a_4474_; 
v_a_4474_ = lean_ctor_get(v___x_4473_, 0);
lean_inc(v_a_4474_);
lean_dec_ref_known(v___x_4473_, 1);
if (lean_obj_tag(v_a_4474_) == 0)
{
lean_object* v_a_4475_; lean_object* v___x_4476_; lean_object* v___x_4477_; lean_object* v___x_4478_; 
v_a_4475_ = lean_ctor_get(v_a_4474_, 0);
lean_inc(v_a_4475_);
lean_dec_ref_known(v_a_4474_, 1);
v___x_4476_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_manifestCli_spec__2___closed__0));
v___x_4477_ = lean_string_append(v___x_4476_, v_a_4475_);
lean_dec(v_a_4475_);
v___x_4478_ = l_IO_eprintln___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__0(v___x_4477_);
if (lean_obj_tag(v___x_4478_) == 0)
{
lean_dec_ref_known(v___x_4478_, 1);
v_a_4462_ = v___x_4468_;
goto v___jp_4461_;
}
else
{
lean_dec_ref(v_val_4454_);
return v___x_4478_;
}
}
else
{
lean_dec(v_a_4474_);
v_a_4462_ = v___x_4468_;
goto v___jp_4461_;
}
}
else
{
lean_object* v_a_4479_; lean_object* v___x_4481_; uint8_t v_isShared_4482_; uint8_t v_isSharedCheck_4486_; 
lean_dec_ref(v_val_4454_);
v_a_4479_ = lean_ctor_get(v___x_4473_, 0);
v_isSharedCheck_4486_ = !lean_is_exclusive(v___x_4473_);
if (v_isSharedCheck_4486_ == 0)
{
v___x_4481_ = v___x_4473_;
v_isShared_4482_ = v_isSharedCheck_4486_;
goto v_resetjp_4480_;
}
else
{
lean_inc(v_a_4479_);
lean_dec(v___x_4473_);
v___x_4481_ = lean_box(0);
v_isShared_4482_ = v_isSharedCheck_4486_;
goto v_resetjp_4480_;
}
v_resetjp_4480_:
{
lean_object* v___x_4484_; 
if (v_isShared_4482_ == 0)
{
v___x_4484_ = v___x_4481_;
goto v_reusejp_4483_;
}
else
{
lean_object* v_reuseFailAlloc_4485_; 
v_reuseFailAlloc_4485_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4485_, 0, v_a_4479_);
v___x_4484_ = v_reuseFailAlloc_4485_;
goto v_reusejp_4483_;
}
v_reusejp_4483_:
{
return v___x_4484_;
}
}
}
}
v___jp_4461_:
{
size_t v___x_4463_; size_t v___x_4464_; 
v___x_4463_ = ((size_t)1ULL);
v___x_4464_ = lean_usize_add(v_i_4458_, v___x_4463_);
v_i_4458_ = v___x_4464_;
v_b_4459_ = v_a_4462_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_manifestCli_spec__2___boxed(lean_object* v_val_4487_, lean_object* v_a_4488_, lean_object* v_as_4489_, lean_object* v_sz_4490_, lean_object* v_i_4491_, lean_object* v_b_4492_, lean_object* v___y_4493_){
_start:
{
size_t v_sz_boxed_4494_; size_t v_i_boxed_4495_; lean_object* v_res_4496_; 
v_sz_boxed_4494_ = lean_unbox_usize(v_sz_4490_);
lean_dec(v_sz_4490_);
v_i_boxed_4495_ = lean_unbox_usize(v_i_4491_);
lean_dec(v_i_4491_);
v_res_4496_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_manifestCli_spec__2(v_val_4487_, v_a_4488_, v_as_4489_, v_sz_boxed_4494_, v_i_boxed_4495_, v_b_4492_);
lean_dec_ref(v_as_4489_);
lean_dec_ref(v_a_4488_);
return v_res_4496_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_manifestCli_spec__3(lean_object* v_val_4497_, lean_object* v_a_4498_, lean_object* v_as_4499_, size_t v_sz_4500_, size_t v_i_4501_, lean_object* v_b_4502_){
_start:
{
uint8_t v___x_4504_; 
v___x_4504_ = lean_usize_dec_lt(v_i_4501_, v_sz_4500_);
if (v___x_4504_ == 0)
{
lean_object* v___x_4505_; 
lean_dec_ref(v_val_4497_);
v___x_4505_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4505_, 0, v_b_4502_);
return v___x_4505_;
}
else
{
lean_object* v_a_4506_; lean_object* v_snd_4507_; lean_object* v___x_4508_; lean_object* v___x_4509_; size_t v_sz_4510_; size_t v___x_4511_; lean_object* v___x_4512_; 
v_a_4506_ = lean_array_uget_borrowed(v_as_4499_, v_i_4501_);
v_snd_4507_ = lean_ctor_get(v_a_4506_, 1);
v___x_4508_ = lean_box(0);
lean_inc(v_snd_4507_);
v___x_4509_ = l_Lake_Usage_ManifestModule_blobs(v_snd_4507_);
v_sz_4510_ = lean_array_size(v___x_4509_);
v___x_4511_ = ((size_t)0ULL);
lean_inc_ref(v_val_4497_);
v___x_4512_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_manifestCli_spec__2(v_val_4497_, v_a_4498_, v___x_4509_, v_sz_4510_, v___x_4511_, v___x_4508_);
lean_dec_ref(v___x_4509_);
if (lean_obj_tag(v___x_4512_) == 0)
{
size_t v___x_4513_; size_t v___x_4514_; 
lean_dec_ref_known(v___x_4512_, 1);
v___x_4513_ = ((size_t)1ULL);
v___x_4514_ = lean_usize_add(v_i_4501_, v___x_4513_);
v_i_4501_ = v___x_4514_;
v_b_4502_ = v___x_4508_;
goto _start;
}
else
{
lean_dec_ref(v_val_4497_);
return v___x_4512_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_manifestCli_spec__3___boxed(lean_object* v_val_4516_, lean_object* v_a_4517_, lean_object* v_as_4518_, lean_object* v_sz_4519_, lean_object* v_i_4520_, lean_object* v_b_4521_, lean_object* v___y_4522_){
_start:
{
size_t v_sz_boxed_4523_; size_t v_i_boxed_4524_; lean_object* v_res_4525_; 
v_sz_boxed_4523_ = lean_unbox_usize(v_sz_4519_);
lean_dec(v_sz_4519_);
v_i_boxed_4524_ = lean_unbox_usize(v_i_4520_);
lean_dec(v_i_4520_);
v_res_4525_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_manifestCli_spec__3(v_val_4516_, v_a_4517_, v_as_4518_, v_sz_boxed_4523_, v_i_boxed_4524_, v_b_4521_);
lean_dec_ref(v_as_4518_);
lean_dec_ref(v_a_4517_);
return v_res_4525_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_manifestCli___lam__0(lean_object* v_a_4532_, size_t v___x_4533_, lean_object* v___x_4534_, lean_object* v_size_4535_, lean_object* v_a_4536_, lean_object* v_store_x3f_4537_, lean_object* v_cmd_4538_, lean_object* v_store_4539_){
_start:
{
lean_object* v_shared_x3f_4544_; 
v_shared_x3f_4544_ = lean_ctor_get(v_store_4539_, 4);
if (lean_obj_tag(v_shared_x3f_4544_) == 1)
{
lean_object* v_val_4545_; lean_object* v___x_4546_; 
lean_inc_ref(v_shared_x3f_4544_);
lean_dec_ref(v_store_4539_);
lean_dec_ref(v_cmd_4538_);
v_val_4545_ = lean_ctor_get(v_shared_x3f_4544_, 0);
lean_inc_n(v_val_4545_, 2);
lean_dec_ref_known(v_shared_x3f_4544_, 1);
v___x_4546_ = l_Lake_Usage_SharedStore_marked(v_val_4545_);
if (lean_obj_tag(v___x_4546_) == 0)
{
lean_object* v_a_4547_; lean_object* v___x_4549_; uint8_t v_isShared_4550_; uint8_t v_isSharedCheck_4638_; 
v_a_4547_ = lean_ctor_get(v___x_4546_, 0);
v_isSharedCheck_4638_ = !lean_is_exclusive(v___x_4546_);
if (v_isSharedCheck_4638_ == 0)
{
v___x_4549_ = v___x_4546_;
v_isShared_4550_ = v_isSharedCheck_4638_;
goto v_resetjp_4548_;
}
else
{
lean_inc(v_a_4547_);
lean_dec(v___x_4546_);
v___x_4549_ = lean_box(0);
v_isShared_4550_ = v_isSharedCheck_4638_;
goto v_resetjp_4548_;
}
v_resetjp_4548_:
{
if (lean_obj_tag(v_a_4547_) == 0)
{
lean_object* v_a_4551_; lean_object* v___x_4552_; lean_object* v___x_4553_; lean_object* v___x_4554_; lean_object* v___x_4556_; 
lean_dec(v_val_4545_);
lean_dec(v_a_4536_);
lean_dec(v_size_4535_);
lean_dec_ref(v___x_4534_);
lean_dec_ref(v_a_4532_);
v_a_4551_ = lean_ctor_get(v_a_4547_, 0);
lean_inc(v_a_4551_);
lean_dec_ref_known(v_a_4547_, 1);
v___x_4552_ = ((lean_object*)(l_Lake_Usage_manifestCli___lam__0___closed__0));
v___x_4553_ = lean_string_append(v___x_4552_, v_a_4551_);
lean_dec(v_a_4551_);
v___x_4554_ = lean_mk_io_user_error(v___x_4553_);
if (v_isShared_4550_ == 0)
{
lean_ctor_set_tag(v___x_4549_, 1);
lean_ctor_set(v___x_4549_, 0, v___x_4554_);
v___x_4556_ = v___x_4549_;
goto v_reusejp_4555_;
}
else
{
lean_object* v_reuseFailAlloc_4557_; 
v_reuseFailAlloc_4557_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4557_, 0, v___x_4554_);
v___x_4556_ = v_reuseFailAlloc_4557_;
goto v_reusejp_4555_;
}
v_reusejp_4555_:
{
return v___x_4556_;
}
}
else
{
lean_object* v_a_4558_; lean_object* v___x_4559_; lean_object* v___x_4560_; size_t v_sz_4561_; lean_object* v___x_4562_; 
lean_del_object(v___x_4549_);
v_a_4558_ = lean_ctor_get(v_a_4547_, 0);
lean_inc(v_a_4558_);
lean_dec_ref_known(v_a_4547_, 1);
v___x_4559_ = l_Lake_Usage_Manifest_rows(v_a_4532_);
v___x_4560_ = lean_box(0);
v_sz_4561_ = lean_array_size(v___x_4559_);
lean_inc(v_val_4545_);
v___x_4562_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_manifestCli_spec__3(v_val_4545_, v_a_4558_, v___x_4559_, v_sz_4561_, v___x_4533_, v___x_4560_);
lean_dec_ref(v___x_4559_);
lean_dec(v_a_4558_);
if (lean_obj_tag(v___x_4562_) == 0)
{
lean_object* v___x_4563_; lean_object* v___x_4564_; 
lean_dec_ref_known(v___x_4562_, 1);
v___x_4563_ = l_Lake_Usage_Manifest_bytes(v_a_4532_);
lean_inc_ref(v___x_4534_);
lean_inc(v_val_4545_);
v___x_4564_ = l_Lake_Usage_SharedStore_putObject(v_val_4545_, v___x_4534_, v___x_4563_);
if (lean_obj_tag(v___x_4564_) == 0)
{
lean_object* v_a_4565_; lean_object* v___x_4567_; uint8_t v_isShared_4568_; uint8_t v_isSharedCheck_4621_; 
v_a_4565_ = lean_ctor_get(v___x_4564_, 0);
v_isSharedCheck_4621_ = !lean_is_exclusive(v___x_4564_);
if (v_isSharedCheck_4621_ == 0)
{
v___x_4567_ = v___x_4564_;
v_isShared_4568_ = v_isSharedCheck_4621_;
goto v_resetjp_4566_;
}
else
{
lean_inc(v_a_4565_);
lean_dec(v___x_4564_);
v___x_4567_ = lean_box(0);
v_isShared_4568_ = v_isSharedCheck_4621_;
goto v_resetjp_4566_;
}
v_resetjp_4566_:
{
if (lean_obj_tag(v_a_4565_) == 0)
{
lean_object* v_a_4569_; lean_object* v___x_4570_; lean_object* v___x_4571_; lean_object* v___x_4572_; lean_object* v___x_4573_; lean_object* v___x_4574_; lean_object* v___x_4575_; lean_object* v___x_4577_; 
lean_dec(v_val_4545_);
lean_dec(v_a_4536_);
lean_dec(v_size_4535_);
v_a_4569_ = lean_ctor_get(v_a_4565_, 0);
lean_inc(v_a_4569_);
lean_dec_ref_known(v_a_4565_, 1);
v___x_4570_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent___closed__0));
v___x_4571_ = ((lean_object*)(l_Lake_Usage_manifestCli___lam__0___closed__1));
v___x_4572_ = lean_string_append(v___x_4571_, v___x_4534_);
lean_dec_ref(v___x_4534_);
v___x_4573_ = lean_string_append(v___x_4572_, v___x_4570_);
v___x_4574_ = lean_string_append(v___x_4573_, v_a_4569_);
lean_dec(v_a_4569_);
v___x_4575_ = lean_mk_io_user_error(v___x_4574_);
if (v_isShared_4568_ == 0)
{
lean_ctor_set_tag(v___x_4567_, 1);
lean_ctor_set(v___x_4567_, 0, v___x_4575_);
v___x_4577_ = v___x_4567_;
goto v_reusejp_4576_;
}
else
{
lean_object* v_reuseFailAlloc_4578_; 
v_reuseFailAlloc_4578_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4578_, 0, v___x_4575_);
v___x_4577_ = v_reuseFailAlloc_4578_;
goto v_reusejp_4576_;
}
v_reusejp_4576_:
{
return v___x_4577_;
}
}
else
{
lean_object* v_a_4579_; uint8_t v___x_4580_; 
lean_del_object(v___x_4567_);
v_a_4579_ = lean_ctor_get(v_a_4565_, 0);
lean_inc(v_a_4579_);
lean_dec_ref_known(v_a_4565_, 1);
v___x_4580_ = lean_unbox(v_a_4579_);
lean_dec(v_a_4579_);
if (v___x_4580_ == 0)
{
lean_object* v___x_4581_; lean_object* v___x_4582_; lean_object* v___x_4583_; lean_object* v___x_4584_; lean_object* v___x_4585_; lean_object* v___x_4586_; lean_object* v___x_4587_; lean_object* v___x_4588_; lean_object* v___x_4589_; 
lean_dec(v_a_4536_);
lean_dec(v_size_4535_);
v___x_4581_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_manifestCli_spec__2___closed__0));
v___x_4582_ = l_Lake_Usage_SharedStore_root(v_val_4545_);
v___x_4583_ = lean_string_append(v___x_4581_, v___x_4582_);
lean_dec_ref(v___x_4582_);
v___x_4584_ = ((lean_object*)(l_Lake_Usage_manifestCli___lam__0___closed__2));
v___x_4585_ = lean_string_append(v___x_4583_, v___x_4584_);
v___x_4586_ = lean_string_append(v___x_4585_, v___x_4534_);
lean_dec_ref(v___x_4534_);
v___x_4587_ = ((lean_object*)(l_Lake_Usage_manifestCli___lam__0___closed__3));
v___x_4588_ = lean_string_append(v___x_4586_, v___x_4587_);
v___x_4589_ = l_IO_println___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__0(v___x_4588_);
if (lean_obj_tag(v___x_4589_) == 0)
{
lean_dec_ref_known(v___x_4589_, 1);
goto v___jp_4541_;
}
else
{
lean_object* v_a_4590_; lean_object* v___x_4592_; uint8_t v_isShared_4593_; uint8_t v_isSharedCheck_4597_; 
v_a_4590_ = lean_ctor_get(v___x_4589_, 0);
v_isSharedCheck_4597_ = !lean_is_exclusive(v___x_4589_);
if (v_isSharedCheck_4597_ == 0)
{
v___x_4592_ = v___x_4589_;
v_isShared_4593_ = v_isSharedCheck_4597_;
goto v_resetjp_4591_;
}
else
{
lean_inc(v_a_4590_);
lean_dec(v___x_4589_);
v___x_4592_ = lean_box(0);
v_isShared_4593_ = v_isSharedCheck_4597_;
goto v_resetjp_4591_;
}
v_resetjp_4591_:
{
lean_object* v___x_4595_; 
if (v_isShared_4593_ == 0)
{
v___x_4595_ = v___x_4592_;
goto v_reusejp_4594_;
}
else
{
lean_object* v_reuseFailAlloc_4596_; 
v_reuseFailAlloc_4596_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4596_, 0, v_a_4590_);
v___x_4595_ = v_reuseFailAlloc_4596_;
goto v_reusejp_4594_;
}
v_reusejp_4594_:
{
return v___x_4595_;
}
}
}
}
else
{
lean_object* v___x_4598_; lean_object* v___x_4599_; lean_object* v___x_4600_; lean_object* v___x_4601_; lean_object* v___x_4602_; lean_object* v___x_4603_; lean_object* v___x_4604_; lean_object* v___x_4605_; lean_object* v___x_4606_; lean_object* v___x_4607_; lean_object* v___x_4608_; lean_object* v___x_4609_; lean_object* v___x_4610_; lean_object* v___x_4611_; lean_object* v___x_4612_; 
v___x_4598_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_manifestCli_spec__2___closed__0));
v___x_4599_ = lean_string_append(v___x_4598_, v___x_4534_);
lean_dec_ref(v___x_4534_);
v___x_4600_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__22));
v___x_4601_ = lean_string_append(v___x_4599_, v___x_4600_);
v___x_4602_ = l_Nat_reprFast(v_size_4535_);
v___x_4603_ = lean_string_append(v___x_4601_, v___x_4602_);
lean_dec_ref(v___x_4602_);
v___x_4604_ = ((lean_object*)(l_Lake_Usage_manifestCli___lam__0___closed__4));
v___x_4605_ = lean_string_append(v___x_4603_, v___x_4604_);
v___x_4606_ = l_Nat_reprFast(v_a_4536_);
v___x_4607_ = lean_string_append(v___x_4605_, v___x_4606_);
lean_dec_ref(v___x_4606_);
v___x_4608_ = ((lean_object*)(l_Lake_Usage_manifestCli___lam__0___closed__5));
v___x_4609_ = lean_string_append(v___x_4607_, v___x_4608_);
v___x_4610_ = l_Lake_Usage_SharedStore_root(v_val_4545_);
v___x_4611_ = lean_string_append(v___x_4609_, v___x_4610_);
lean_dec_ref(v___x_4610_);
v___x_4612_ = l_IO_println___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__0(v___x_4611_);
if (lean_obj_tag(v___x_4612_) == 0)
{
lean_dec_ref_known(v___x_4612_, 1);
goto v___jp_4541_;
}
else
{
lean_object* v_a_4613_; lean_object* v___x_4615_; uint8_t v_isShared_4616_; uint8_t v_isSharedCheck_4620_; 
v_a_4613_ = lean_ctor_get(v___x_4612_, 0);
v_isSharedCheck_4620_ = !lean_is_exclusive(v___x_4612_);
if (v_isSharedCheck_4620_ == 0)
{
v___x_4615_ = v___x_4612_;
v_isShared_4616_ = v_isSharedCheck_4620_;
goto v_resetjp_4614_;
}
else
{
lean_inc(v_a_4613_);
lean_dec(v___x_4612_);
v___x_4615_ = lean_box(0);
v_isShared_4616_ = v_isSharedCheck_4620_;
goto v_resetjp_4614_;
}
v_resetjp_4614_:
{
lean_object* v___x_4618_; 
if (v_isShared_4616_ == 0)
{
v___x_4618_ = v___x_4615_;
goto v_reusejp_4617_;
}
else
{
lean_object* v_reuseFailAlloc_4619_; 
v_reuseFailAlloc_4619_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4619_, 0, v_a_4613_);
v___x_4618_ = v_reuseFailAlloc_4619_;
goto v_reusejp_4617_;
}
v_reusejp_4617_:
{
return v___x_4618_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_4622_; lean_object* v___x_4624_; uint8_t v_isShared_4625_; uint8_t v_isSharedCheck_4629_; 
lean_dec(v_val_4545_);
lean_dec(v_a_4536_);
lean_dec(v_size_4535_);
lean_dec_ref(v___x_4534_);
v_a_4622_ = lean_ctor_get(v___x_4564_, 0);
v_isSharedCheck_4629_ = !lean_is_exclusive(v___x_4564_);
if (v_isSharedCheck_4629_ == 0)
{
v___x_4624_ = v___x_4564_;
v_isShared_4625_ = v_isSharedCheck_4629_;
goto v_resetjp_4623_;
}
else
{
lean_inc(v_a_4622_);
lean_dec(v___x_4564_);
v___x_4624_ = lean_box(0);
v_isShared_4625_ = v_isSharedCheck_4629_;
goto v_resetjp_4623_;
}
v_resetjp_4623_:
{
lean_object* v___x_4627_; 
if (v_isShared_4625_ == 0)
{
v___x_4627_ = v___x_4624_;
goto v_reusejp_4626_;
}
else
{
lean_object* v_reuseFailAlloc_4628_; 
v_reuseFailAlloc_4628_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4628_, 0, v_a_4622_);
v___x_4627_ = v_reuseFailAlloc_4628_;
goto v_reusejp_4626_;
}
v_reusejp_4626_:
{
return v___x_4627_;
}
}
}
}
else
{
lean_object* v_a_4630_; lean_object* v___x_4632_; uint8_t v_isShared_4633_; uint8_t v_isSharedCheck_4637_; 
lean_dec(v_val_4545_);
lean_dec(v_a_4536_);
lean_dec(v_size_4535_);
lean_dec_ref(v___x_4534_);
lean_dec_ref(v_a_4532_);
v_a_4630_ = lean_ctor_get(v___x_4562_, 0);
v_isSharedCheck_4637_ = !lean_is_exclusive(v___x_4562_);
if (v_isSharedCheck_4637_ == 0)
{
v___x_4632_ = v___x_4562_;
v_isShared_4633_ = v_isSharedCheck_4637_;
goto v_resetjp_4631_;
}
else
{
lean_inc(v_a_4630_);
lean_dec(v___x_4562_);
v___x_4632_ = lean_box(0);
v_isShared_4633_ = v_isSharedCheck_4637_;
goto v_resetjp_4631_;
}
v_resetjp_4631_:
{
lean_object* v___x_4635_; 
if (v_isShared_4633_ == 0)
{
v___x_4635_ = v___x_4632_;
goto v_reusejp_4634_;
}
else
{
lean_object* v_reuseFailAlloc_4636_; 
v_reuseFailAlloc_4636_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4636_, 0, v_a_4630_);
v___x_4635_ = v_reuseFailAlloc_4636_;
goto v_reusejp_4634_;
}
v_reusejp_4634_:
{
return v___x_4635_;
}
}
}
}
}
}
else
{
lean_object* v_a_4639_; lean_object* v___x_4641_; uint8_t v_isShared_4642_; uint8_t v_isSharedCheck_4646_; 
lean_dec(v_val_4545_);
lean_dec(v_a_4536_);
lean_dec(v_size_4535_);
lean_dec_ref(v___x_4534_);
lean_dec_ref(v_a_4532_);
v_a_4639_ = lean_ctor_get(v___x_4546_, 0);
v_isSharedCheck_4646_ = !lean_is_exclusive(v___x_4546_);
if (v_isSharedCheck_4646_ == 0)
{
v___x_4641_ = v___x_4546_;
v_isShared_4642_ = v_isSharedCheck_4646_;
goto v_resetjp_4640_;
}
else
{
lean_inc(v_a_4639_);
lean_dec(v___x_4546_);
v___x_4641_ = lean_box(0);
v_isShared_4642_ = v_isSharedCheck_4646_;
goto v_resetjp_4640_;
}
v_resetjp_4640_:
{
lean_object* v___x_4644_; 
if (v_isShared_4642_ == 0)
{
v___x_4644_ = v___x_4641_;
goto v_reusejp_4643_;
}
else
{
lean_object* v_reuseFailAlloc_4645_; 
v_reuseFailAlloc_4645_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4645_, 0, v_a_4639_);
v___x_4644_ = v_reuseFailAlloc_4645_;
goto v_reusejp_4643_;
}
v_reusejp_4643_:
{
return v___x_4644_;
}
}
}
}
else
{
if (lean_obj_tag(v_store_x3f_4537_) == 0)
{
lean_object* v___x_4647_; lean_object* v___x_4648_; lean_object* v___x_4649_; 
lean_dec_ref(v_store_4539_);
lean_dec(v_a_4536_);
lean_dec(v_size_4535_);
lean_dec_ref(v___x_4534_);
lean_dec_ref(v_a_4532_);
v___x_4647_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_noSharedStore(v_cmd_4538_);
v___x_4648_ = lean_mk_io_user_error(v___x_4647_);
v___x_4649_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4649_, 0, v___x_4648_);
return v___x_4649_;
}
else
{
lean_object* v_root_4650_; lean_object* v___x_4651_; lean_object* v___x_4652_; 
lean_dec_ref(v_cmd_4538_);
v_root_4650_ = lean_ctor_get(v_store_4539_, 0);
lean_inc_ref_n(v_root_4650_, 2);
lean_dec_ref(v_store_4539_);
lean_inc_ref(v___x_4534_);
v___x_4651_ = l_Lake_joinRelative(v_root_4650_, v___x_4534_);
lean_inc_ref(v___x_4651_);
v___x_4652_ = l_Lake_createParentDirs(v___x_4651_);
if (lean_obj_tag(v___x_4652_) == 0)
{
lean_object* v___x_4653_; lean_object* v___x_4654_; 
lean_dec_ref_known(v___x_4652_, 1);
v___x_4653_ = l_Lake_Usage_Manifest_bytes(v_a_4532_);
v___x_4654_ = l_Lake_writeBinFileReplacing(v___x_4651_, v___x_4653_);
lean_dec_ref(v___x_4653_);
if (lean_obj_tag(v___x_4654_) == 0)
{
lean_object* v___x_4655_; lean_object* v___x_4656_; lean_object* v___x_4657_; lean_object* v___x_4658_; lean_object* v___x_4659_; lean_object* v___x_4660_; lean_object* v___x_4661_; lean_object* v___x_4662_; lean_object* v___x_4663_; lean_object* v___x_4664_; lean_object* v___x_4665_; lean_object* v___x_4666_; lean_object* v___x_4667_; lean_object* v___x_4668_; 
lean_dec_ref_known(v___x_4654_, 1);
v___x_4655_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_manifestCli_spec__2___closed__0));
v___x_4656_ = lean_string_append(v___x_4655_, v___x_4534_);
lean_dec_ref(v___x_4534_);
v___x_4657_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_recordDir___closed__22));
v___x_4658_ = lean_string_append(v___x_4656_, v___x_4657_);
v___x_4659_ = l_Nat_reprFast(v_size_4535_);
v___x_4660_ = lean_string_append(v___x_4658_, v___x_4659_);
lean_dec_ref(v___x_4659_);
v___x_4661_ = ((lean_object*)(l_Lake_Usage_manifestCli___lam__0___closed__4));
v___x_4662_ = lean_string_append(v___x_4660_, v___x_4661_);
v___x_4663_ = l_Nat_reprFast(v_a_4536_);
v___x_4664_ = lean_string_append(v___x_4662_, v___x_4663_);
lean_dec_ref(v___x_4663_);
v___x_4665_ = ((lean_object*)(l_Lake_Usage_manifestCli___lam__0___closed__5));
v___x_4666_ = lean_string_append(v___x_4664_, v___x_4665_);
v___x_4667_ = lean_string_append(v___x_4666_, v_root_4650_);
lean_dec_ref(v_root_4650_);
v___x_4668_ = l_IO_println___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__0(v___x_4667_);
if (lean_obj_tag(v___x_4668_) == 0)
{
lean_object* v___x_4670_; uint8_t v_isShared_4671_; uint8_t v_isSharedCheck_4676_; 
v_isSharedCheck_4676_ = !lean_is_exclusive(v___x_4668_);
if (v_isSharedCheck_4676_ == 0)
{
lean_object* v_unused_4677_; 
v_unused_4677_ = lean_ctor_get(v___x_4668_, 0);
lean_dec(v_unused_4677_);
v___x_4670_ = v___x_4668_;
v_isShared_4671_ = v_isSharedCheck_4676_;
goto v_resetjp_4669_;
}
else
{
lean_dec(v___x_4668_);
v___x_4670_ = lean_box(0);
v_isShared_4671_ = v_isSharedCheck_4676_;
goto v_resetjp_4669_;
}
v_resetjp_4669_:
{
lean_object* v___x_4672_; lean_object* v___x_4674_; 
v___x_4672_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___boxed__const__1;
if (v_isShared_4671_ == 0)
{
lean_ctor_set(v___x_4670_, 0, v___x_4672_);
v___x_4674_ = v___x_4670_;
goto v_reusejp_4673_;
}
else
{
lean_object* v_reuseFailAlloc_4675_; 
v_reuseFailAlloc_4675_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4675_, 0, v___x_4672_);
v___x_4674_ = v_reuseFailAlloc_4675_;
goto v_reusejp_4673_;
}
v_reusejp_4673_:
{
return v___x_4674_;
}
}
}
else
{
lean_object* v_a_4678_; lean_object* v___x_4680_; uint8_t v_isShared_4681_; uint8_t v_isSharedCheck_4685_; 
v_a_4678_ = lean_ctor_get(v___x_4668_, 0);
v_isSharedCheck_4685_ = !lean_is_exclusive(v___x_4668_);
if (v_isSharedCheck_4685_ == 0)
{
v___x_4680_ = v___x_4668_;
v_isShared_4681_ = v_isSharedCheck_4685_;
goto v_resetjp_4679_;
}
else
{
lean_inc(v_a_4678_);
lean_dec(v___x_4668_);
v___x_4680_ = lean_box(0);
v_isShared_4681_ = v_isSharedCheck_4685_;
goto v_resetjp_4679_;
}
v_resetjp_4679_:
{
lean_object* v___x_4683_; 
if (v_isShared_4681_ == 0)
{
v___x_4683_ = v___x_4680_;
goto v_reusejp_4682_;
}
else
{
lean_object* v_reuseFailAlloc_4684_; 
v_reuseFailAlloc_4684_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4684_, 0, v_a_4678_);
v___x_4683_ = v_reuseFailAlloc_4684_;
goto v_reusejp_4682_;
}
v_reusejp_4682_:
{
return v___x_4683_;
}
}
}
}
else
{
lean_object* v_a_4686_; lean_object* v___x_4688_; uint8_t v_isShared_4689_; uint8_t v_isSharedCheck_4693_; 
lean_dec_ref(v_root_4650_);
lean_dec(v_a_4536_);
lean_dec(v_size_4535_);
lean_dec_ref(v___x_4534_);
v_a_4686_ = lean_ctor_get(v___x_4654_, 0);
v_isSharedCheck_4693_ = !lean_is_exclusive(v___x_4654_);
if (v_isSharedCheck_4693_ == 0)
{
v___x_4688_ = v___x_4654_;
v_isShared_4689_ = v_isSharedCheck_4693_;
goto v_resetjp_4687_;
}
else
{
lean_inc(v_a_4686_);
lean_dec(v___x_4654_);
v___x_4688_ = lean_box(0);
v_isShared_4689_ = v_isSharedCheck_4693_;
goto v_resetjp_4687_;
}
v_resetjp_4687_:
{
lean_object* v___x_4691_; 
if (v_isShared_4689_ == 0)
{
v___x_4691_ = v___x_4688_;
goto v_reusejp_4690_;
}
else
{
lean_object* v_reuseFailAlloc_4692_; 
v_reuseFailAlloc_4692_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4692_, 0, v_a_4686_);
v___x_4691_ = v_reuseFailAlloc_4692_;
goto v_reusejp_4690_;
}
v_reusejp_4690_:
{
return v___x_4691_;
}
}
}
}
else
{
lean_object* v_a_4694_; lean_object* v___x_4696_; uint8_t v_isShared_4697_; uint8_t v_isSharedCheck_4701_; 
lean_dec_ref(v___x_4651_);
lean_dec_ref(v_root_4650_);
lean_dec(v_a_4536_);
lean_dec(v_size_4535_);
lean_dec_ref(v___x_4534_);
lean_dec_ref(v_a_4532_);
v_a_4694_ = lean_ctor_get(v___x_4652_, 0);
v_isSharedCheck_4701_ = !lean_is_exclusive(v___x_4652_);
if (v_isSharedCheck_4701_ == 0)
{
v___x_4696_ = v___x_4652_;
v_isShared_4697_ = v_isSharedCheck_4701_;
goto v_resetjp_4695_;
}
else
{
lean_inc(v_a_4694_);
lean_dec(v___x_4652_);
v___x_4696_ = lean_box(0);
v_isShared_4697_ = v_isSharedCheck_4701_;
goto v_resetjp_4695_;
}
v_resetjp_4695_:
{
lean_object* v___x_4699_; 
if (v_isShared_4697_ == 0)
{
v___x_4699_ = v___x_4696_;
goto v_reusejp_4698_;
}
else
{
lean_object* v_reuseFailAlloc_4700_; 
v_reuseFailAlloc_4700_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4700_, 0, v_a_4694_);
v___x_4699_ = v_reuseFailAlloc_4700_;
goto v_reusejp_4698_;
}
v_reusejp_4698_:
{
return v___x_4699_;
}
}
}
}
}
v___jp_4541_:
{
lean_object* v___x_4542_; lean_object* v___x_4543_; 
v___x_4542_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___boxed__const__1;
v___x_4543_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4543_, 0, v___x_4542_);
return v___x_4543_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_manifestCli___lam__0___boxed(lean_object* v_a_4702_, lean_object* v___x_4703_, lean_object* v___x_4704_, lean_object* v_size_4705_, lean_object* v_a_4706_, lean_object* v_store_x3f_4707_, lean_object* v_cmd_4708_, lean_object* v_store_4709_, lean_object* v___y_4710_){
_start:
{
size_t v___x_7177__boxed_4711_; lean_object* v_res_4712_; 
v___x_7177__boxed_4711_ = lean_unbox_usize(v___x_4703_);
lean_dec(v___x_4703_);
v_res_4712_ = l_Lake_Usage_manifestCli___lam__0(v_a_4702_, v___x_7177__boxed_4711_, v___x_4704_, v_size_4705_, v_a_4706_, v_store_x3f_4707_, v_cmd_4708_, v_store_4709_);
lean_dec(v_store_x3f_4707_);
return v_res_4712_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_manifestCli_spec__1(lean_object* v_file_4713_, lean_object* v_as_4714_, size_t v_sz_4715_, size_t v_i_4716_, lean_object* v_b_4717_){
_start:
{
lean_object* v_a_4720_; uint8_t v___x_4724_; 
v___x_4724_ = lean_usize_dec_lt(v_i_4716_, v_sz_4715_);
if (v___x_4724_ == 0)
{
lean_object* v___x_4725_; 
v___x_4725_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4725_, 0, v_b_4717_);
return v___x_4725_;
}
else
{
lean_object* v_a_4726_; lean_object* v_fst_4727_; lean_object* v_snd_4728_; lean_object* v___x_4729_; 
v_a_4726_ = lean_array_uget_borrowed(v_as_4714_, v_i_4716_);
v_fst_4727_ = lean_ctor_get(v_a_4726_, 0);
v_snd_4728_ = lean_ctor_get(v_a_4726_, 1);
lean_inc(v_fst_4727_);
lean_inc(v_snd_4728_);
v___x_4729_ = l_Lake_Usage_ManifestModule_check(v_snd_4728_, v_fst_4727_);
if (lean_obj_tag(v___x_4729_) == 0)
{
lean_object* v_a_4730_; lean_object* v___x_4732_; uint8_t v_isShared_4733_; uint8_t v_isSharedCheck_4743_; 
lean_dec(v_b_4717_);
v_a_4730_ = lean_ctor_get(v___x_4729_, 0);
v_isSharedCheck_4743_ = !lean_is_exclusive(v___x_4729_);
if (v_isSharedCheck_4743_ == 0)
{
v___x_4732_ = v___x_4729_;
v_isShared_4733_ = v_isSharedCheck_4743_;
goto v_resetjp_4731_;
}
else
{
lean_inc(v_a_4730_);
lean_dec(v___x_4729_);
v___x_4732_ = lean_box(0);
v_isShared_4733_ = v_isSharedCheck_4743_;
goto v_resetjp_4731_;
}
v_resetjp_4731_:
{
lean_object* v___x_4734_; lean_object* v___x_4735_; lean_object* v___x_4736_; lean_object* v___x_4737_; lean_object* v___x_4738_; lean_object* v___x_4739_; lean_object* v___x_4741_; 
v___x_4734_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent___closed__0));
v___x_4735_ = ((lean_object*)(l_Lake_Usage_manifestCli___lam__0___closed__1));
v___x_4736_ = lean_string_append(v___x_4735_, v_file_4713_);
v___x_4737_ = lean_string_append(v___x_4736_, v___x_4734_);
v___x_4738_ = lean_string_append(v___x_4737_, v_a_4730_);
lean_dec(v_a_4730_);
v___x_4739_ = lean_mk_io_user_error(v___x_4738_);
if (v_isShared_4733_ == 0)
{
lean_ctor_set_tag(v___x_4732_, 1);
lean_ctor_set(v___x_4732_, 0, v___x_4739_);
v___x_4741_ = v___x_4732_;
goto v_reusejp_4740_;
}
else
{
lean_object* v_reuseFailAlloc_4742_; 
v_reuseFailAlloc_4742_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4742_, 0, v___x_4739_);
v___x_4741_ = v_reuseFailAlloc_4742_;
goto v_reusejp_4740_;
}
v_reusejp_4740_:
{
return v___x_4741_;
}
}
}
else
{
lean_object* v_a_4744_; 
v_a_4744_ = lean_ctor_get(v___x_4729_, 0);
lean_inc(v_a_4744_);
lean_dec_ref_known(v___x_4729_, 1);
if (lean_obj_tag(v_a_4744_) == 0)
{
v_a_4720_ = v_b_4717_;
goto v___jp_4719_;
}
else
{
lean_object* v___x_4745_; lean_object* v___x_4746_; 
lean_dec_ref_known(v_a_4744_, 1);
v___x_4745_ = lean_unsigned_to_nat(1u);
v___x_4746_ = lean_nat_add(v_b_4717_, v___x_4745_);
lean_dec(v_b_4717_);
v_a_4720_ = v___x_4746_;
goto v___jp_4719_;
}
}
}
v___jp_4719_:
{
size_t v___x_4721_; size_t v___x_4722_; 
v___x_4721_ = ((size_t)1ULL);
v___x_4722_ = lean_usize_add(v_i_4716_, v___x_4721_);
v_i_4716_ = v___x_4722_;
v_b_4717_ = v_a_4720_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_manifestCli_spec__1___boxed(lean_object* v_file_4747_, lean_object* v_as_4748_, lean_object* v_sz_4749_, lean_object* v_i_4750_, lean_object* v_b_4751_, lean_object* v___y_4752_){
_start:
{
size_t v_sz_boxed_4753_; size_t v_i_boxed_4754_; lean_object* v_res_4755_; 
v_sz_boxed_4753_ = lean_unbox_usize(v_sz_4749_);
lean_dec(v_sz_4749_);
v_i_boxed_4754_ = lean_unbox_usize(v_i_4750_);
lean_dec(v_i_4750_);
v_res_4755_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_manifestCli_spec__1(v_file_4747_, v_as_4748_, v_sz_boxed_4753_, v_i_boxed_4754_, v_b_4751_);
lean_dec_ref(v_as_4748_);
lean_dec_ref(v_file_4747_);
return v_res_4755_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_manifestCli_spec__0_spec__0(lean_object* v_init_4756_, lean_object* v_x_4757_){
_start:
{
if (lean_obj_tag(v_x_4757_) == 0)
{
lean_object* v_k_4758_; lean_object* v_v_4759_; lean_object* v_l_4760_; lean_object* v_r_4761_; lean_object* v___x_4762_; lean_object* v___x_4763_; lean_object* v___x_4764_; 
v_k_4758_ = lean_ctor_get(v_x_4757_, 1);
v_v_4759_ = lean_ctor_get(v_x_4757_, 2);
v_l_4760_ = lean_ctor_get(v_x_4757_, 3);
v_r_4761_ = lean_ctor_get(v_x_4757_, 4);
v___x_4762_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_manifestCli_spec__0_spec__0(v_init_4756_, v_l_4760_);
lean_inc(v_v_4759_);
lean_inc(v_k_4758_);
v___x_4763_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4763_, 0, v_k_4758_);
lean_ctor_set(v___x_4763_, 1, v_v_4759_);
v___x_4764_ = lean_array_push(v___x_4762_, v___x_4763_);
v_init_4756_ = v___x_4764_;
v_x_4757_ = v_r_4761_;
goto _start;
}
else
{
return v_init_4756_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_manifestCli_spec__0_spec__0___boxed(lean_object* v_init_4766_, lean_object* v_x_4767_){
_start:
{
lean_object* v_res_4768_; 
v_res_4768_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_manifestCli_spec__0_spec__0(v_init_4766_, v_x_4767_);
lean_dec(v_x_4767_);
return v_res_4768_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_manifestCli(lean_object* v_sel_4776_, lean_object* v_args_4777_, lean_object* v_sargs_4778_, lean_object* v_file_4779_){
_start:
{
lean_object* v_commit_x3f_4781_; lean_object* v_builder_x3f_4782_; lean_object* v_cmd_4783_; lean_object* v___x_4784_; lean_object* v___x_4785_; 
v_commit_x3f_4781_ = lean_ctor_get(v_sargs_4778_, 3);
lean_inc(v_commit_x3f_4781_);
v_builder_x3f_4782_ = lean_ctor_get(v_sargs_4778_, 5);
lean_inc(v_builder_x3f_4782_);
lean_dec_ref(v_sargs_4778_);
v_cmd_4783_ = ((lean_object*)(l_Lake_Usage_manifestCli___closed__0));
v___x_4784_ = ((lean_object*)(l_Lake_Usage_recordCli___closed__1));
v___x_4785_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_need___redArg(v_cmd_4783_, v___x_4784_, v_commit_x3f_4781_);
if (lean_obj_tag(v___x_4785_) == 0)
{
lean_object* v_a_4786_; lean_object* v___x_4787_; 
v_a_4786_ = lean_ctor_get(v___x_4785_, 0);
lean_inc(v_a_4786_);
lean_dec_ref_known(v___x_4785_, 1);
v___x_4787_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent(v_cmd_4783_, v___x_4784_, v_a_4786_);
if (lean_obj_tag(v___x_4787_) == 0)
{
lean_object* v_a_4788_; lean_object* v___x_4789_; lean_object* v___x_4790_; 
v_a_4788_ = lean_ctor_get(v___x_4787_, 0);
lean_inc(v_a_4788_);
lean_dec_ref_known(v___x_4787_, 1);
v___x_4789_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___closed__1));
v___x_4790_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_need___redArg(v_cmd_4783_, v___x_4789_, v_builder_x3f_4782_);
if (lean_obj_tag(v___x_4790_) == 0)
{
lean_object* v_a_4791_; lean_object* v___x_4792_; 
v_a_4791_ = lean_ctor_get(v___x_4790_, 0);
lean_inc(v_a_4791_);
lean_dec_ref_known(v___x_4790_, 1);
v___x_4792_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent(v_cmd_4783_, v___x_4789_, v_a_4791_);
if (lean_obj_tag(v___x_4792_) == 0)
{
lean_object* v_a_4793_; lean_object* v___x_4795_; uint8_t v_isShared_4796_; uint8_t v_isSharedCheck_4870_; 
v_a_4793_ = lean_ctor_get(v___x_4792_, 0);
v_isSharedCheck_4870_ = !lean_is_exclusive(v___x_4792_);
if (v_isSharedCheck_4870_ == 0)
{
v___x_4795_ = v___x_4792_;
v_isShared_4796_ = v_isSharedCheck_4870_;
goto v_resetjp_4794_;
}
else
{
lean_inc(v_a_4793_);
lean_dec(v___x_4792_);
v___x_4795_ = lean_box(0);
v_isShared_4796_ = v_isSharedCheck_4870_;
goto v_resetjp_4794_;
}
v_resetjp_4794_:
{
lean_object* v___x_4797_; 
v___x_4797_ = l_IO_FS_readBinFile(v_file_4779_);
if (lean_obj_tag(v___x_4797_) == 0)
{
lean_object* v_a_4798_; lean_object* v___x_4800_; uint8_t v_isShared_4801_; uint8_t v_isSharedCheck_4861_; 
v_a_4798_ = lean_ctor_get(v___x_4797_, 0);
v_isSharedCheck_4861_ = !lean_is_exclusive(v___x_4797_);
if (v_isSharedCheck_4861_ == 0)
{
v___x_4800_ = v___x_4797_;
v_isShared_4801_ = v_isSharedCheck_4861_;
goto v_resetjp_4799_;
}
else
{
lean_inc(v_a_4798_);
lean_dec(v___x_4797_);
v___x_4800_ = lean_box(0);
v_isShared_4801_ = v_isSharedCheck_4861_;
goto v_resetjp_4799_;
}
v_resetjp_4799_:
{
lean_object* v___x_4802_; 
v___x_4802_ = l_Lake_Usage_Manifest_ofBytes_x3f(v_a_4798_);
if (lean_obj_tag(v___x_4802_) == 0)
{
lean_object* v_a_4803_; lean_object* v___x_4804_; lean_object* v___x_4805_; lean_object* v___x_4806_; lean_object* v___x_4807_; lean_object* v___x_4808_; lean_object* v___x_4809_; lean_object* v___x_4811_; 
lean_del_object(v___x_4795_);
lean_dec(v_a_4793_);
lean_dec(v_a_4788_);
lean_dec_ref(v_args_4777_);
lean_dec_ref(v_sel_4776_);
v_a_4803_ = lean_ctor_get(v___x_4802_, 0);
lean_inc(v_a_4803_);
lean_dec_ref_known(v___x_4802_, 1);
v___x_4804_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent___closed__0));
v___x_4805_ = ((lean_object*)(l_Lake_Usage_manifestCli___lam__0___closed__1));
v___x_4806_ = lean_string_append(v___x_4805_, v_file_4779_);
v___x_4807_ = lean_string_append(v___x_4806_, v___x_4804_);
v___x_4808_ = lean_string_append(v___x_4807_, v_a_4803_);
lean_dec(v_a_4803_);
v___x_4809_ = lean_mk_io_user_error(v___x_4808_);
if (v_isShared_4801_ == 0)
{
lean_ctor_set_tag(v___x_4800_, 1);
lean_ctor_set(v___x_4800_, 0, v___x_4809_);
v___x_4811_ = v___x_4800_;
goto v_reusejp_4810_;
}
else
{
lean_object* v_reuseFailAlloc_4812_; 
v_reuseFailAlloc_4812_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4812_, 0, v___x_4809_);
v___x_4811_ = v_reuseFailAlloc_4812_;
goto v_reusejp_4810_;
}
v_reusejp_4810_:
{
return v___x_4811_;
}
}
else
{
lean_object* v_a_4813_; lean_object* v_commit_4814_; lean_object* v_builder_4815_; lean_object* v_modules_4816_; uint8_t v___x_4830_; 
v_a_4813_ = lean_ctor_get(v___x_4802_, 0);
lean_inc(v_a_4813_);
lean_dec_ref_known(v___x_4802_, 1);
v_commit_4814_ = lean_ctor_get(v_a_4813_, 0);
v_builder_4815_ = lean_ctor_get(v_a_4813_, 1);
v_modules_4816_ = lean_ctor_get(v_a_4813_, 2);
v___x_4830_ = lean_string_dec_eq(v_commit_4814_, v_a_4788_);
if (v___x_4830_ == 0)
{
lean_inc_ref(v_builder_4815_);
lean_inc_ref(v_commit_4814_);
lean_dec(v_a_4813_);
lean_del_object(v___x_4795_);
lean_dec(v_a_4793_);
lean_dec(v_a_4788_);
lean_dec_ref(v_args_4777_);
lean_dec_ref(v_sel_4776_);
goto v___jp_4817_;
}
else
{
uint8_t v___x_4831_; 
v___x_4831_ = lean_string_dec_eq(v_builder_4815_, v_a_4793_);
if (v___x_4831_ == 0)
{
lean_inc_ref(v_builder_4815_);
lean_inc_ref(v_commit_4814_);
lean_dec(v_a_4813_);
lean_del_object(v___x_4795_);
lean_dec(v_a_4793_);
lean_dec(v_a_4788_);
lean_dec_ref(v_args_4777_);
lean_dec_ref(v_sel_4776_);
goto v___jp_4817_;
}
else
{
lean_del_object(v___x_4800_);
if (lean_obj_tag(v_modules_4816_) == 0)
{
lean_object* v_size_4832_; lean_object* v___x_4833_; lean_object* v___x_4834_; lean_object* v___x_4835_; size_t v_sz_4836_; size_t v___x_4837_; lean_object* v___x_4838_; 
lean_del_object(v___x_4795_);
v_size_4832_ = lean_ctor_get(v_modules_4816_, 0);
lean_inc(v_size_4832_);
v___x_4833_ = lean_unsigned_to_nat(0u);
v___x_4834_ = ((lean_object*)(l_Lake_Usage_manifestCli___closed__2));
v___x_4835_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_manifestCli_spec__0_spec__0(v___x_4834_, v_modules_4816_);
v_sz_4836_ = lean_array_size(v___x_4835_);
v___x_4837_ = ((size_t)0ULL);
v___x_4838_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Usage_manifestCli_spec__1(v_file_4779_, v___x_4835_, v_sz_4836_, v___x_4837_, v___x_4833_);
lean_dec_ref(v___x_4835_);
if (lean_obj_tag(v___x_4838_) == 0)
{
lean_object* v_a_4839_; lean_object* v_store_x3f_4840_; lean_object* v___x_4841_; lean_object* v___x_4842_; lean_object* v___f_4843_; lean_object* v___x_4844_; 
v_a_4839_ = lean_ctor_get(v___x_4838_, 0);
lean_inc(v_a_4839_);
lean_dec_ref_known(v___x_4838_, 1);
v_store_x3f_4840_ = lean_ctor_get(v_args_4777_, 2);
lean_inc_n(v_store_x3f_4840_, 2);
lean_dec_ref(v_args_4777_);
v___x_4841_ = l_Lake_Usage_manifestPath(v_a_4788_, v_a_4793_);
lean_dec(v_a_4793_);
lean_dec(v_a_4788_);
v___x_4842_ = ((lean_object*)(l_Lake_Usage_manifestCli___boxed__const__1));
v___f_4843_ = lean_alloc_closure((void*)(l_Lake_Usage_manifestCli___lam__0___boxed), 9, 7);
lean_closure_set(v___f_4843_, 0, v_a_4813_);
lean_closure_set(v___f_4843_, 1, v___x_4842_);
lean_closure_set(v___f_4843_, 2, v___x_4841_);
lean_closure_set(v___f_4843_, 3, v_size_4832_);
lean_closure_set(v___f_4843_, 4, v_a_4839_);
lean_closure_set(v___f_4843_, 5, v_store_x3f_4840_);
lean_closure_set(v___f_4843_, 6, v_cmd_4783_);
v___x_4844_ = l_Lake_Usage_StoreSelection_withStore___redArg(v_sel_4776_, v_store_x3f_4840_, v___f_4843_);
return v___x_4844_;
}
else
{
lean_object* v_a_4845_; lean_object* v___x_4847_; uint8_t v_isShared_4848_; uint8_t v_isSharedCheck_4852_; 
lean_dec(v_size_4832_);
lean_dec(v_a_4813_);
lean_dec(v_a_4793_);
lean_dec(v_a_4788_);
lean_dec_ref(v_args_4777_);
lean_dec_ref(v_sel_4776_);
v_a_4845_ = lean_ctor_get(v___x_4838_, 0);
v_isSharedCheck_4852_ = !lean_is_exclusive(v___x_4838_);
if (v_isSharedCheck_4852_ == 0)
{
v___x_4847_ = v___x_4838_;
v_isShared_4848_ = v_isSharedCheck_4852_;
goto v_resetjp_4846_;
}
else
{
lean_inc(v_a_4845_);
lean_dec(v___x_4838_);
v___x_4847_ = lean_box(0);
v_isShared_4848_ = v_isSharedCheck_4852_;
goto v_resetjp_4846_;
}
v_resetjp_4846_:
{
lean_object* v___x_4850_; 
if (v_isShared_4848_ == 0)
{
v___x_4850_ = v___x_4847_;
goto v_reusejp_4849_;
}
else
{
lean_object* v_reuseFailAlloc_4851_; 
v_reuseFailAlloc_4851_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4851_, 0, v_a_4845_);
v___x_4850_ = v_reuseFailAlloc_4851_;
goto v_reusejp_4849_;
}
v_reusejp_4849_:
{
return v___x_4850_;
}
}
}
}
else
{
lean_object* v___x_4853_; lean_object* v___x_4854_; lean_object* v___x_4855_; lean_object* v___x_4856_; lean_object* v___x_4857_; lean_object* v___x_4859_; 
lean_dec(v_a_4813_);
lean_dec(v_a_4793_);
lean_dec(v_a_4788_);
lean_dec_ref(v_args_4777_);
lean_dec_ref(v_sel_4776_);
v___x_4853_ = ((lean_object*)(l_Lake_Usage_manifestCli___lam__0___closed__1));
v___x_4854_ = lean_string_append(v___x_4853_, v_file_4779_);
v___x_4855_ = ((lean_object*)(l_Lake_Usage_manifestCli___closed__3));
v___x_4856_ = lean_string_append(v___x_4854_, v___x_4855_);
v___x_4857_ = lean_mk_io_user_error(v___x_4856_);
if (v_isShared_4796_ == 0)
{
lean_ctor_set_tag(v___x_4795_, 1);
lean_ctor_set(v___x_4795_, 0, v___x_4857_);
v___x_4859_ = v___x_4795_;
goto v_reusejp_4858_;
}
else
{
lean_object* v_reuseFailAlloc_4860_; 
v_reuseFailAlloc_4860_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4860_, 0, v___x_4857_);
v___x_4859_ = v_reuseFailAlloc_4860_;
goto v_reusejp_4858_;
}
v_reusejp_4858_:
{
return v___x_4859_;
}
}
}
}
v___jp_4817_:
{
lean_object* v___x_4818_; lean_object* v___x_4819_; lean_object* v___x_4820_; lean_object* v___x_4821_; lean_object* v___x_4822_; lean_object* v___x_4823_; lean_object* v___x_4824_; lean_object* v___x_4825_; lean_object* v___x_4826_; lean_object* v___x_4828_; 
v___x_4818_ = ((lean_object*)(l_Lake_Usage_manifestCli___lam__0___closed__1));
v___x_4819_ = lean_string_append(v___x_4818_, v_file_4779_);
v___x_4820_ = ((lean_object*)(l_Lake_Usage_manifestCli___closed__1));
v___x_4821_ = lean_string_append(v___x_4819_, v___x_4820_);
v___x_4822_ = lean_string_append(v___x_4821_, v_commit_4814_);
lean_dec_ref(v_commit_4814_);
v___x_4823_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__3));
v___x_4824_ = lean_string_append(v___x_4822_, v___x_4823_);
v___x_4825_ = lean_string_append(v___x_4824_, v_builder_4815_);
lean_dec_ref(v_builder_4815_);
v___x_4826_ = lean_mk_io_user_error(v___x_4825_);
if (v_isShared_4801_ == 0)
{
lean_ctor_set_tag(v___x_4800_, 1);
lean_ctor_set(v___x_4800_, 0, v___x_4826_);
v___x_4828_ = v___x_4800_;
goto v_reusejp_4827_;
}
else
{
lean_object* v_reuseFailAlloc_4829_; 
v_reuseFailAlloc_4829_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4829_, 0, v___x_4826_);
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
}
else
{
lean_object* v_a_4862_; lean_object* v___x_4864_; uint8_t v_isShared_4865_; uint8_t v_isSharedCheck_4869_; 
lean_del_object(v___x_4795_);
lean_dec(v_a_4793_);
lean_dec(v_a_4788_);
lean_dec_ref(v_args_4777_);
lean_dec_ref(v_sel_4776_);
v_a_4862_ = lean_ctor_get(v___x_4797_, 0);
v_isSharedCheck_4869_ = !lean_is_exclusive(v___x_4797_);
if (v_isSharedCheck_4869_ == 0)
{
v___x_4864_ = v___x_4797_;
v_isShared_4865_ = v_isSharedCheck_4869_;
goto v_resetjp_4863_;
}
else
{
lean_inc(v_a_4862_);
lean_dec(v___x_4797_);
v___x_4864_ = lean_box(0);
v_isShared_4865_ = v_isSharedCheck_4869_;
goto v_resetjp_4863_;
}
v_resetjp_4863_:
{
lean_object* v___x_4867_; 
if (v_isShared_4865_ == 0)
{
v___x_4867_ = v___x_4864_;
goto v_reusejp_4866_;
}
else
{
lean_object* v_reuseFailAlloc_4868_; 
v_reuseFailAlloc_4868_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4868_, 0, v_a_4862_);
v___x_4867_ = v_reuseFailAlloc_4868_;
goto v_reusejp_4866_;
}
v_reusejp_4866_:
{
return v___x_4867_;
}
}
}
}
}
else
{
lean_object* v_a_4871_; lean_object* v___x_4873_; uint8_t v_isShared_4874_; uint8_t v_isSharedCheck_4878_; 
lean_dec(v_a_4788_);
lean_dec_ref(v_args_4777_);
lean_dec_ref(v_sel_4776_);
v_a_4871_ = lean_ctor_get(v___x_4792_, 0);
v_isSharedCheck_4878_ = !lean_is_exclusive(v___x_4792_);
if (v_isSharedCheck_4878_ == 0)
{
v___x_4873_ = v___x_4792_;
v_isShared_4874_ = v_isSharedCheck_4878_;
goto v_resetjp_4872_;
}
else
{
lean_inc(v_a_4871_);
lean_dec(v___x_4792_);
v___x_4873_ = lean_box(0);
v_isShared_4874_ = v_isSharedCheck_4878_;
goto v_resetjp_4872_;
}
v_resetjp_4872_:
{
lean_object* v___x_4876_; 
if (v_isShared_4874_ == 0)
{
v___x_4876_ = v___x_4873_;
goto v_reusejp_4875_;
}
else
{
lean_object* v_reuseFailAlloc_4877_; 
v_reuseFailAlloc_4877_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4877_, 0, v_a_4871_);
v___x_4876_ = v_reuseFailAlloc_4877_;
goto v_reusejp_4875_;
}
v_reusejp_4875_:
{
return v___x_4876_;
}
}
}
}
else
{
lean_object* v_a_4879_; lean_object* v___x_4881_; uint8_t v_isShared_4882_; uint8_t v_isSharedCheck_4886_; 
lean_dec(v_a_4788_);
lean_dec_ref(v_args_4777_);
lean_dec_ref(v_sel_4776_);
v_a_4879_ = lean_ctor_get(v___x_4790_, 0);
v_isSharedCheck_4886_ = !lean_is_exclusive(v___x_4790_);
if (v_isSharedCheck_4886_ == 0)
{
v___x_4881_ = v___x_4790_;
v_isShared_4882_ = v_isSharedCheck_4886_;
goto v_resetjp_4880_;
}
else
{
lean_inc(v_a_4879_);
lean_dec(v___x_4790_);
v___x_4881_ = lean_box(0);
v_isShared_4882_ = v_isSharedCheck_4886_;
goto v_resetjp_4880_;
}
v_resetjp_4880_:
{
lean_object* v___x_4884_; 
if (v_isShared_4882_ == 0)
{
v___x_4884_ = v___x_4881_;
goto v_reusejp_4883_;
}
else
{
lean_object* v_reuseFailAlloc_4885_; 
v_reuseFailAlloc_4885_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4885_, 0, v_a_4879_);
v___x_4884_ = v_reuseFailAlloc_4885_;
goto v_reusejp_4883_;
}
v_reusejp_4883_:
{
return v___x_4884_;
}
}
}
}
else
{
lean_object* v_a_4887_; lean_object* v___x_4889_; uint8_t v_isShared_4890_; uint8_t v_isSharedCheck_4894_; 
lean_dec(v_builder_x3f_4782_);
lean_dec_ref(v_args_4777_);
lean_dec_ref(v_sel_4776_);
v_a_4887_ = lean_ctor_get(v___x_4787_, 0);
v_isSharedCheck_4894_ = !lean_is_exclusive(v___x_4787_);
if (v_isSharedCheck_4894_ == 0)
{
v___x_4889_ = v___x_4787_;
v_isShared_4890_ = v_isSharedCheck_4894_;
goto v_resetjp_4888_;
}
else
{
lean_inc(v_a_4887_);
lean_dec(v___x_4787_);
v___x_4889_ = lean_box(0);
v_isShared_4890_ = v_isSharedCheck_4894_;
goto v_resetjp_4888_;
}
v_resetjp_4888_:
{
lean_object* v___x_4892_; 
if (v_isShared_4890_ == 0)
{
v___x_4892_ = v___x_4889_;
goto v_reusejp_4891_;
}
else
{
lean_object* v_reuseFailAlloc_4893_; 
v_reuseFailAlloc_4893_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4893_, 0, v_a_4887_);
v___x_4892_ = v_reuseFailAlloc_4893_;
goto v_reusejp_4891_;
}
v_reusejp_4891_:
{
return v___x_4892_;
}
}
}
}
else
{
lean_object* v_a_4895_; lean_object* v___x_4897_; uint8_t v_isShared_4898_; uint8_t v_isSharedCheck_4902_; 
lean_dec(v_builder_x3f_4782_);
lean_dec_ref(v_args_4777_);
lean_dec_ref(v_sel_4776_);
v_a_4895_ = lean_ctor_get(v___x_4785_, 0);
v_isSharedCheck_4902_ = !lean_is_exclusive(v___x_4785_);
if (v_isSharedCheck_4902_ == 0)
{
v___x_4897_ = v___x_4785_;
v_isShared_4898_ = v_isSharedCheck_4902_;
goto v_resetjp_4896_;
}
else
{
lean_inc(v_a_4895_);
lean_dec(v___x_4785_);
v___x_4897_ = lean_box(0);
v_isShared_4898_ = v_isSharedCheck_4902_;
goto v_resetjp_4896_;
}
v_resetjp_4896_:
{
lean_object* v___x_4900_; 
if (v_isShared_4898_ == 0)
{
v___x_4900_ = v___x_4897_;
goto v_reusejp_4899_;
}
else
{
lean_object* v_reuseFailAlloc_4901_; 
v_reuseFailAlloc_4901_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4901_, 0, v_a_4895_);
v___x_4900_ = v_reuseFailAlloc_4901_;
goto v_reusejp_4899_;
}
v_reusejp_4899_:
{
return v___x_4900_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_manifestCli___boxed(lean_object* v_sel_4903_, lean_object* v_args_4904_, lean_object* v_sargs_4905_, lean_object* v_file_4906_, lean_object* v_a_4907_){
_start:
{
lean_object* v_res_4908_; 
v_res_4908_ = l_Lake_Usage_manifestCli(v_sel_4903_, v_args_4904_, v_sargs_4905_, v_file_4906_);
lean_dec_ref(v_file_4906_);
return v_res_4908_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_manifestCli_spec__0(lean_object* v_init_4909_, lean_object* v_t_4910_){
_start:
{
lean_object* v___x_4911_; 
v___x_4911_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_manifestCli_spec__0_spec__0(v_init_4909_, v_t_4910_);
return v___x_4911_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_manifestCli_spec__0___boxed(lean_object* v_init_4912_, lean_object* v_t_4913_){
_start:
{
lean_object* v_res_4914_; 
v_res_4914_ = l_Std_DTreeMap_Internal_Impl_foldl___at___00Lake_Usage_manifestCli_spec__0(v_init_4912_, v_t_4913_);
lean_dec(v_t_4913_);
return v_res_4914_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_parseDuration_x3f_spec__0(lean_object* v_a_4915_){
_start:
{
lean_object* v___x_4916_; 
v___x_4916_ = lean_nat_to_int(v_a_4915_);
return v___x_4916_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_parseDuration_x3f(lean_object* v_s_4917_){
_start:
{
lean_object* v___x_4918_; lean_object* v___x_4919_; lean_object* v___x_4920_; lean_object* v___x_4921_; 
v___x_4918_ = lean_unsigned_to_nat(0u);
v___x_4919_ = lean_string_utf8_byte_size(v_s_4917_);
lean_inc_ref(v_s_4917_);
v___x_4920_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4920_, 0, v_s_4917_);
lean_ctor_set(v___x_4920_, 1, v___x_4918_);
lean_ctor_set(v___x_4920_, 2, v___x_4919_);
v___x_4921_ = l_String_Slice_Pos_prev_x3f(v___x_4920_, v___x_4919_);
if (lean_obj_tag(v___x_4921_) == 0)
{
lean_object* v___x_4922_; 
lean_dec_ref_known(v___x_4920_, 3);
lean_dec_ref(v_s_4917_);
v___x_4922_ = lean_box(0);
return v___x_4922_;
}
else
{
lean_object* v_val_4923_; lean_object* v___x_4924_; 
v_val_4923_ = lean_ctor_get(v___x_4921_, 0);
lean_inc(v_val_4923_);
lean_dec_ref_known(v___x_4921_, 1);
v___x_4924_ = l_String_Slice_Pos_get_x3f(v___x_4920_, v_val_4923_);
lean_dec(v_val_4923_);
if (lean_obj_tag(v___x_4924_) == 0)
{
lean_object* v___x_4925_; 
lean_dec_ref_known(v___x_4920_, 3);
lean_dec_ref(v_s_4917_);
v___x_4925_ = lean_box(0);
return v___x_4925_;
}
else
{
lean_object* v_val_4926_; lean_object* v___x_4927_; lean_object* v___x_4928_; lean_object* v___x_4929_; lean_object* v___x_4930_; lean_object* v___x_4931_; lean_object* v___x_4932_; lean_object* v___x_4933_; 
v_val_4926_ = lean_ctor_get(v___x_4924_, 0);
lean_inc(v_val_4926_);
lean_dec_ref_known(v___x_4924_, 1);
v___x_4927_ = lean_unsigned_to_nat(1u);
v___x_4928_ = l_String_Slice_Pos_prevn(v___x_4920_, v___x_4919_, v___x_4927_);
lean_dec_ref_known(v___x_4920_, 3);
v___x_4929_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4929_, 0, v_s_4917_);
lean_ctor_set(v___x_4929_, 1, v___x_4918_);
lean_ctor_set(v___x_4929_, 2, v___x_4928_);
v___x_4930_ = l_String_Slice_toString(v___x_4929_);
lean_dec_ref_known(v___x_4929_, 3);
v___x_4931_ = lean_string_utf8_byte_size(v___x_4930_);
v___x_4932_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4932_, 0, v___x_4930_);
lean_ctor_set(v___x_4932_, 1, v___x_4918_);
lean_ctor_set(v___x_4932_, 2, v___x_4931_);
v___x_4933_ = l_String_Slice_toNat_x3f(v___x_4932_);
lean_dec_ref_known(v___x_4932_, 3);
if (lean_obj_tag(v___x_4933_) == 0)
{
lean_object* v___x_4934_; 
lean_dec(v_val_4926_);
v___x_4934_ = lean_box(0);
return v___x_4934_;
}
else
{
lean_object* v_val_4935_; lean_object* v___x_4937_; uint8_t v_isShared_4938_; uint8_t v_isSharedCheck_4962_; 
v_val_4935_ = lean_ctor_get(v___x_4933_, 0);
v_isSharedCheck_4962_ = !lean_is_exclusive(v___x_4933_);
if (v_isSharedCheck_4962_ == 0)
{
v___x_4937_ = v___x_4933_;
v_isShared_4938_ = v_isSharedCheck_4962_;
goto v_resetjp_4936_;
}
else
{
lean_inc(v_val_4935_);
lean_dec(v___x_4933_);
v___x_4937_ = lean_box(0);
v_isShared_4938_ = v_isSharedCheck_4962_;
goto v_resetjp_4936_;
}
v_resetjp_4936_:
{
lean_object* v_secs_4940_; uint32_t v___x_4946_; uint32_t v___x_4947_; uint8_t v___x_4948_; 
v___x_4946_ = 100;
v___x_4947_ = lean_unbox_uint32(v_val_4926_);
v___x_4948_ = lean_uint32_dec_eq(v___x_4947_, v___x_4946_);
if (v___x_4948_ == 0)
{
uint32_t v___x_4949_; uint32_t v___x_4950_; uint8_t v___x_4951_; 
v___x_4949_ = 104;
v___x_4950_ = lean_unbox_uint32(v_val_4926_);
v___x_4951_ = lean_uint32_dec_eq(v___x_4950_, v___x_4949_);
if (v___x_4951_ == 0)
{
uint32_t v___x_4952_; uint32_t v___x_4953_; uint8_t v___x_4954_; 
v___x_4952_ = 109;
v___x_4953_ = lean_unbox_uint32(v_val_4926_);
v___x_4954_ = lean_uint32_dec_eq(v___x_4953_, v___x_4952_);
if (v___x_4954_ == 0)
{
uint32_t v___x_4955_; uint32_t v___x_4956_; uint8_t v___x_4957_; 
v___x_4955_ = 115;
v___x_4956_ = lean_unbox_uint32(v_val_4926_);
lean_dec(v_val_4926_);
v___x_4957_ = lean_uint32_dec_eq(v___x_4956_, v___x_4955_);
if (v___x_4957_ == 0)
{
lean_object* v___x_4958_; 
lean_del_object(v___x_4937_);
lean_dec(v_val_4935_);
v___x_4958_ = lean_box(0);
return v___x_4958_;
}
else
{
v_secs_4940_ = v___x_4927_;
goto v___jp_4939_;
}
}
else
{
lean_object* v___x_4959_; 
lean_dec(v_val_4926_);
v___x_4959_ = lean_unsigned_to_nat(60u);
v_secs_4940_ = v___x_4959_;
goto v___jp_4939_;
}
}
else
{
lean_object* v___x_4960_; 
lean_dec(v_val_4926_);
v___x_4960_ = lean_unsigned_to_nat(3600u);
v_secs_4940_ = v___x_4960_;
goto v___jp_4939_;
}
}
else
{
lean_object* v___x_4961_; 
lean_dec(v_val_4926_);
v___x_4961_ = lean_unsigned_to_nat(86400u);
v_secs_4940_ = v___x_4961_;
goto v___jp_4939_;
}
v___jp_4939_:
{
lean_object* v___x_4941_; lean_object* v___x_4942_; lean_object* v___x_4944_; 
v___x_4941_ = lean_nat_mul(v_val_4935_, v_secs_4940_);
lean_dec(v_secs_4940_);
lean_dec(v_val_4935_);
v___x_4942_ = lean_nat_to_int(v___x_4941_);
if (v_isShared_4938_ == 0)
{
lean_ctor_set(v___x_4937_, 0, v___x_4942_);
v___x_4944_ = v___x_4937_;
goto v_reusejp_4943_;
}
else
{
lean_object* v_reuseFailAlloc_4945_; 
v_reuseFailAlloc_4945_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4945_, 0, v___x_4942_);
v___x_4944_ = v_reuseFailAlloc_4945_;
goto v_reusejp_4943_;
}
v_reusejp_4943_:
{
return v___x_4944_;
}
}
}
}
}
}
}
}
LEAN_EXPORT uint8_t l___private_Lake_CLI_UsageStore_0__Lake_Usage_isLoopbackUrl(lean_object* v_url_4967_){
_start:
{
lean_object* v___x_4989_; lean_object* v___x_4990_; uint8_t v___x_4991_; 
v___x_4989_ = lean_string_utf8_byte_size(v_url_4967_);
v___x_4990_ = lean_unsigned_to_nat(11u);
v___x_4991_ = lean_nat_dec_le(v___x_4990_, v___x_4989_);
if (v___x_4991_ == 0)
{
goto v___jp_4982_;
}
else
{
lean_object* v___x_4992_; lean_object* v___x_4993_; uint8_t v___x_4994_; 
v___x_4992_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_isLoopbackUrl___closed__3));
v___x_4993_ = lean_unsigned_to_nat(0u);
v___x_4994_ = lean_string_memcmp(v_url_4967_, v___x_4992_, v___x_4993_, v___x_4993_, v___x_4990_);
if (v___x_4994_ == 0)
{
goto v___jp_4982_;
}
else
{
return v___x_4994_;
}
}
v___jp_4968_:
{
lean_object* v___x_4969_; lean_object* v___x_4970_; uint8_t v___x_4971_; 
v___x_4969_ = lean_string_utf8_byte_size(v_url_4967_);
v___x_4970_ = lean_unsigned_to_nat(12u);
v___x_4971_ = lean_nat_dec_le(v___x_4970_, v___x_4969_);
if (v___x_4971_ == 0)
{
return v___x_4971_;
}
else
{
lean_object* v___x_4972_; lean_object* v___x_4973_; uint8_t v___x_4974_; 
v___x_4972_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_isLoopbackUrl___closed__0));
v___x_4973_ = lean_unsigned_to_nat(0u);
v___x_4974_ = lean_string_memcmp(v_url_4967_, v___x_4972_, v___x_4973_, v___x_4973_, v___x_4970_);
return v___x_4974_;
}
}
v___jp_4975_:
{
lean_object* v___x_4976_; lean_object* v___x_4977_; uint8_t v___x_4978_; 
v___x_4976_ = lean_string_utf8_byte_size(v_url_4967_);
v___x_4977_ = lean_unsigned_to_nat(17u);
v___x_4978_ = lean_nat_dec_le(v___x_4977_, v___x_4976_);
if (v___x_4978_ == 0)
{
goto v___jp_4968_;
}
else
{
lean_object* v___x_4979_; lean_object* v___x_4980_; uint8_t v___x_4981_; 
v___x_4979_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_isLoopbackUrl___closed__1));
v___x_4980_ = lean_unsigned_to_nat(0u);
v___x_4981_ = lean_string_memcmp(v_url_4967_, v___x_4979_, v___x_4980_, v___x_4980_, v___x_4977_);
if (v___x_4981_ == 0)
{
goto v___jp_4968_;
}
else
{
return v___x_4981_;
}
}
}
v___jp_4982_:
{
lean_object* v___x_4983_; lean_object* v___x_4984_; uint8_t v___x_4985_; 
v___x_4983_ = lean_string_utf8_byte_size(v_url_4967_);
v___x_4984_ = lean_unsigned_to_nat(17u);
v___x_4985_ = lean_nat_dec_le(v___x_4984_, v___x_4983_);
if (v___x_4985_ == 0)
{
goto v___jp_4975_;
}
else
{
lean_object* v___x_4986_; lean_object* v___x_4987_; uint8_t v___x_4988_; 
v___x_4986_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_isLoopbackUrl___closed__2));
v___x_4987_ = lean_unsigned_to_nat(0u);
v___x_4988_ = lean_string_memcmp(v_url_4967_, v___x_4986_, v___x_4987_, v___x_4987_, v___x_4984_);
if (v___x_4988_ == 0)
{
goto v___jp_4975_;
}
else
{
return v___x_4988_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_UsageStore_0__Lake_Usage_isLoopbackUrl___boxed(lean_object* v_url_4995_){
_start:
{
uint8_t v_res_4996_; lean_object* v_r_4997_; 
v_res_4996_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_isLoopbackUrl(v_url_4995_);
lean_dec_ref(v_url_4995_);
v_r_4997_ = lean_box(v_res_4996_);
return v_r_4997_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_gcCli___lam__0(uint8_t v___y_5001_, lean_object* v_cmd_5002_, lean_object* v_now_5003_, lean_object* v_unreferencedFor_5004_, lean_object* v___y_5005_, lean_object* v_store_5006_){
_start:
{
lean_object* v_fst_5009_; lean_object* v_val_5010_; 
if (v___y_5001_ == 0)
{
lean_object* v_shared_x3f_5081_; 
v_shared_x3f_5081_ = lean_ctor_get(v_store_5006_, 4);
lean_inc(v_shared_x3f_5081_);
lean_dec_ref(v_store_5006_);
if (lean_obj_tag(v_shared_x3f_5081_) == 0)
{
lean_object* v___x_5082_; lean_object* v___x_5083_; lean_object* v___x_5084_; 
lean_dec(v___y_5005_);
lean_dec(v_unreferencedFor_5004_);
lean_dec(v_now_5003_);
v___x_5082_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_noSharedStore(v_cmd_5002_);
v___x_5083_ = lean_mk_io_user_error(v___x_5082_);
v___x_5084_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5084_, 0, v___x_5083_);
return v___x_5084_;
}
else
{
lean_object* v_val_5085_; lean_object* v___x_5086_; lean_object* v___x_5087_; 
lean_dec_ref(v_cmd_5002_);
v_val_5085_ = lean_ctor_get(v_shared_x3f_5081_, 0);
lean_inc_n(v_val_5085_, 2);
lean_dec_ref_known(v_shared_x3f_5081_, 1);
v___x_5086_ = l_Lake_Usage_SharedStore_backend(v_val_5085_);
v___x_5087_ = l_Lake_Usage_collect(v___x_5086_, v_now_5003_, v_unreferencedFor_5004_, v___y_5005_);
lean_dec(v_unreferencedFor_5004_);
if (lean_obj_tag(v___x_5087_) == 0)
{
lean_object* v_a_5088_; lean_object* v___x_5089_; 
v_a_5088_ = lean_ctor_get(v___x_5087_, 0);
lean_inc(v_a_5088_);
lean_dec_ref_known(v___x_5087_, 1);
v___x_5089_ = l_Lake_Usage_SharedStore_root(v_val_5085_);
v_fst_5009_ = v___x_5089_;
v_val_5010_ = v_a_5088_;
goto v___jp_5008_;
}
else
{
lean_object* v_a_5090_; lean_object* v___x_5092_; uint8_t v_isShared_5093_; uint8_t v_isSharedCheck_5097_; 
lean_dec(v_val_5085_);
v_a_5090_ = lean_ctor_get(v___x_5087_, 0);
v_isSharedCheck_5097_ = !lean_is_exclusive(v___x_5087_);
if (v_isSharedCheck_5097_ == 0)
{
v___x_5092_ = v___x_5087_;
v_isShared_5093_ = v_isSharedCheck_5097_;
goto v_resetjp_5091_;
}
else
{
lean_inc(v_a_5090_);
lean_dec(v___x_5087_);
v___x_5092_ = lean_box(0);
v_isShared_5093_ = v_isSharedCheck_5097_;
goto v_resetjp_5091_;
}
v_resetjp_5091_:
{
lean_object* v___x_5095_; 
if (v_isShared_5093_ == 0)
{
v___x_5095_ = v___x_5092_;
goto v_reusejp_5094_;
}
else
{
lean_object* v_reuseFailAlloc_5096_; 
v_reuseFailAlloc_5096_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5096_, 0, v_a_5090_);
v___x_5095_ = v_reuseFailAlloc_5096_;
goto v_reusejp_5094_;
}
v_reusejp_5094_:
{
return v___x_5095_;
}
}
}
}
}
else
{
lean_object* v_root_5098_; lean_object* v___x_5099_; lean_object* v___x_5100_; 
lean_dec_ref(v_cmd_5002_);
v_root_5098_ = lean_ctor_get(v_store_5006_, 0);
lean_inc_ref_n(v_root_5098_, 3);
lean_dec_ref(v_store_5006_);
v___x_5099_ = lean_alloc_closure((void*)(l_Lake_Usage_collectLocal___boxed), 5, 4);
lean_closure_set(v___x_5099_, 0, v_root_5098_);
lean_closure_set(v___x_5099_, 1, v_now_5003_);
lean_closure_set(v___x_5099_, 2, v_unreferencedFor_5004_);
lean_closure_set(v___x_5099_, 3, v___y_5005_);
v___x_5100_ = l_Lake_Usage_withCollectionLock___redArg(v_root_5098_, v___y_5001_, v___x_5099_);
if (lean_obj_tag(v___x_5100_) == 0)
{
lean_object* v_a_5101_; 
v_a_5101_ = lean_ctor_get(v___x_5100_, 0);
lean_inc(v_a_5101_);
lean_dec_ref_known(v___x_5100_, 1);
if (lean_obj_tag(v_a_5101_) == 0)
{
lean_object* v___x_5102_; lean_object* v___x_5103_; lean_object* v___x_5104_; lean_object* v___x_5105_; lean_object* v___x_5106_; 
v___x_5102_ = ((lean_object*)(l_Lake_Usage_gcCli___lam__0___closed__0));
v___x_5103_ = lean_string_append(v___x_5102_, v_root_5098_);
lean_dec_ref(v_root_5098_);
v___x_5104_ = ((lean_object*)(l_Lake_Usage_gcCli___lam__0___closed__2));
v___x_5105_ = lean_string_append(v___x_5103_, v___x_5104_);
v___x_5106_ = l_IO_eprintln___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__0(v___x_5105_);
if (lean_obj_tag(v___x_5106_) == 0)
{
lean_object* v___x_5108_; uint8_t v_isShared_5109_; uint8_t v_isSharedCheck_5114_; 
v_isSharedCheck_5114_ = !lean_is_exclusive(v___x_5106_);
if (v_isSharedCheck_5114_ == 0)
{
lean_object* v_unused_5115_; 
v_unused_5115_ = lean_ctor_get(v___x_5106_, 0);
lean_dec(v_unused_5115_);
v___x_5108_ = v___x_5106_;
v_isShared_5109_ = v_isSharedCheck_5114_;
goto v_resetjp_5107_;
}
else
{
lean_dec(v___x_5106_);
v___x_5108_ = lean_box(0);
v_isShared_5109_ = v_isSharedCheck_5114_;
goto v_resetjp_5107_;
}
v_resetjp_5107_:
{
lean_object* v___x_5110_; lean_object* v___x_5112_; 
v___x_5110_ = l_Lake_Usage_recordCli___lam__0___boxed__const__1;
if (v_isShared_5109_ == 0)
{
lean_ctor_set(v___x_5108_, 0, v___x_5110_);
v___x_5112_ = v___x_5108_;
goto v_reusejp_5111_;
}
else
{
lean_object* v_reuseFailAlloc_5113_; 
v_reuseFailAlloc_5113_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5113_, 0, v___x_5110_);
v___x_5112_ = v_reuseFailAlloc_5113_;
goto v_reusejp_5111_;
}
v_reusejp_5111_:
{
return v___x_5112_;
}
}
}
else
{
lean_object* v_a_5116_; lean_object* v___x_5118_; uint8_t v_isShared_5119_; uint8_t v_isSharedCheck_5123_; 
v_a_5116_ = lean_ctor_get(v___x_5106_, 0);
v_isSharedCheck_5123_ = !lean_is_exclusive(v___x_5106_);
if (v_isSharedCheck_5123_ == 0)
{
v___x_5118_ = v___x_5106_;
v_isShared_5119_ = v_isSharedCheck_5123_;
goto v_resetjp_5117_;
}
else
{
lean_inc(v_a_5116_);
lean_dec(v___x_5106_);
v___x_5118_ = lean_box(0);
v_isShared_5119_ = v_isSharedCheck_5123_;
goto v_resetjp_5117_;
}
v_resetjp_5117_:
{
lean_object* v___x_5121_; 
if (v_isShared_5119_ == 0)
{
v___x_5121_ = v___x_5118_;
goto v_reusejp_5120_;
}
else
{
lean_object* v_reuseFailAlloc_5122_; 
v_reuseFailAlloc_5122_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5122_, 0, v_a_5116_);
v___x_5121_ = v_reuseFailAlloc_5122_;
goto v_reusejp_5120_;
}
v_reusejp_5120_:
{
return v___x_5121_;
}
}
}
}
else
{
lean_object* v_val_5124_; 
v_val_5124_ = lean_ctor_get(v_a_5101_, 0);
lean_inc(v_val_5124_);
lean_dec_ref_known(v_a_5101_, 1);
v_fst_5009_ = v_root_5098_;
v_val_5010_ = v_val_5124_;
goto v___jp_5008_;
}
}
else
{
lean_object* v_a_5125_; lean_object* v___x_5127_; uint8_t v_isShared_5128_; uint8_t v_isSharedCheck_5132_; 
lean_dec_ref(v_root_5098_);
v_a_5125_ = lean_ctor_get(v___x_5100_, 0);
v_isSharedCheck_5132_ = !lean_is_exclusive(v___x_5100_);
if (v_isSharedCheck_5132_ == 0)
{
v___x_5127_ = v___x_5100_;
v_isShared_5128_ = v_isSharedCheck_5132_;
goto v_resetjp_5126_;
}
else
{
lean_inc(v_a_5125_);
lean_dec(v___x_5100_);
v___x_5127_ = lean_box(0);
v_isShared_5128_ = v_isSharedCheck_5132_;
goto v_resetjp_5126_;
}
v_resetjp_5126_:
{
lean_object* v___x_5130_; 
if (v_isShared_5128_ == 0)
{
v___x_5130_ = v___x_5127_;
goto v_reusejp_5129_;
}
else
{
lean_object* v_reuseFailAlloc_5131_; 
v_reuseFailAlloc_5131_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5131_, 0, v_a_5125_);
v___x_5130_ = v_reuseFailAlloc_5131_;
goto v_reusejp_5129_;
}
v_reusejp_5129_:
{
return v___x_5130_;
}
}
}
}
v___jp_5008_:
{
if (lean_obj_tag(v_val_5010_) == 0)
{
lean_object* v_a_5011_; lean_object* v_error_5012_; lean_object* v___x_5013_; lean_object* v___x_5014_; lean_object* v___x_5015_; lean_object* v___x_5016_; lean_object* v___x_5017_; lean_object* v___x_5018_; 
v_a_5011_ = lean_ctor_get(v_val_5010_, 0);
lean_inc(v_a_5011_);
lean_dec_ref_known(v_val_5010_, 1);
v_error_5012_ = lean_ctor_get(v_a_5011_, 0);
lean_inc_ref(v_error_5012_);
lean_dec(v_a_5011_);
v___x_5013_ = ((lean_object*)(l_Lake_Usage_gcCli___lam__0___closed__0));
v___x_5014_ = lean_string_append(v___x_5013_, v_fst_5009_);
lean_dec_ref(v_fst_5009_);
v___x_5015_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_pathComponent___closed__0));
v___x_5016_ = lean_string_append(v___x_5014_, v___x_5015_);
v___x_5017_ = lean_string_append(v___x_5016_, v_error_5012_);
lean_dec_ref(v_error_5012_);
v___x_5018_ = l_IO_eprintln___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest_spec__0(v___x_5017_);
if (lean_obj_tag(v___x_5018_) == 0)
{
lean_object* v___x_5020_; uint8_t v_isShared_5021_; uint8_t v_isSharedCheck_5026_; 
v_isSharedCheck_5026_ = !lean_is_exclusive(v___x_5018_);
if (v_isSharedCheck_5026_ == 0)
{
lean_object* v_unused_5027_; 
v_unused_5027_ = lean_ctor_get(v___x_5018_, 0);
lean_dec(v_unused_5027_);
v___x_5020_ = v___x_5018_;
v_isShared_5021_ = v_isSharedCheck_5026_;
goto v_resetjp_5019_;
}
else
{
lean_dec(v___x_5018_);
v___x_5020_ = lean_box(0);
v_isShared_5021_ = v_isSharedCheck_5026_;
goto v_resetjp_5019_;
}
v_resetjp_5019_:
{
lean_object* v___x_5022_; lean_object* v___x_5024_; 
v___x_5022_ = l_Lake_Usage_recordCli___lam__0___boxed__const__1;
if (v_isShared_5021_ == 0)
{
lean_ctor_set(v___x_5020_, 0, v___x_5022_);
v___x_5024_ = v___x_5020_;
goto v_reusejp_5023_;
}
else
{
lean_object* v_reuseFailAlloc_5025_; 
v_reuseFailAlloc_5025_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5025_, 0, v___x_5022_);
v___x_5024_ = v_reuseFailAlloc_5025_;
goto v_reusejp_5023_;
}
v_reusejp_5023_:
{
return v___x_5024_;
}
}
}
else
{
lean_object* v_a_5028_; lean_object* v___x_5030_; uint8_t v_isShared_5031_; uint8_t v_isSharedCheck_5035_; 
v_a_5028_ = lean_ctor_get(v___x_5018_, 0);
v_isSharedCheck_5035_ = !lean_is_exclusive(v___x_5018_);
if (v_isSharedCheck_5035_ == 0)
{
v___x_5030_ = v___x_5018_;
v_isShared_5031_ = v_isSharedCheck_5035_;
goto v_resetjp_5029_;
}
else
{
lean_inc(v_a_5028_);
lean_dec(v___x_5018_);
v___x_5030_ = lean_box(0);
v_isShared_5031_ = v_isSharedCheck_5035_;
goto v_resetjp_5029_;
}
v_resetjp_5029_:
{
lean_object* v___x_5033_; 
if (v_isShared_5031_ == 0)
{
v___x_5033_ = v___x_5030_;
goto v_reusejp_5032_;
}
else
{
lean_object* v_reuseFailAlloc_5034_; 
v_reuseFailAlloc_5034_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5034_, 0, v_a_5028_);
v___x_5033_ = v_reuseFailAlloc_5034_;
goto v_reusejp_5032_;
}
v_reusejp_5032_:
{
return v___x_5033_;
}
}
}
}
else
{
lean_object* v_a_5036_; lean_object* v___x_5037_; lean_object* v___x_5038_; 
v_a_5036_ = lean_ctor_get(v_val_5010_, 0);
lean_inc_n(v_a_5036_, 2);
lean_dec_ref_known(v_val_5010_, 1);
v___x_5037_ = l_Lake_Usage_GcReport_line(v_a_5036_);
v___x_5038_ = l_IO_println___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__0(v___x_5037_);
if (lean_obj_tag(v___x_5038_) == 0)
{
lean_object* v___x_5040_; uint8_t v_isShared_5041_; uint8_t v_isSharedCheck_5071_; 
v_isSharedCheck_5071_ = !lean_is_exclusive(v___x_5038_);
if (v_isSharedCheck_5071_ == 0)
{
lean_object* v_unused_5072_; 
v_unused_5072_ = lean_ctor_get(v___x_5038_, 0);
lean_dec(v_unused_5072_);
v___x_5040_ = v___x_5038_;
v_isShared_5041_ = v_isSharedCheck_5071_;
goto v_resetjp_5039_;
}
else
{
lean_dec(v___x_5038_);
v___x_5040_ = lean_box(0);
v_isShared_5041_ = v_isSharedCheck_5071_;
goto v_resetjp_5039_;
}
v_resetjp_5039_:
{
lean_object* v_listed_5042_; lean_object* v___x_5043_; uint8_t v___x_5044_; 
v_listed_5042_ = lean_ctor_get(v_a_5036_, 0);
lean_inc(v_listed_5042_);
lean_dec(v_a_5036_);
v___x_5043_ = lean_unsigned_to_nat(0u);
v___x_5044_ = lean_nat_dec_eq(v_listed_5042_, v___x_5043_);
lean_dec(v_listed_5042_);
if (v___x_5044_ == 0)
{
lean_object* v___x_5045_; lean_object* v___x_5047_; 
lean_dec_ref(v_fst_5009_);
v___x_5045_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___boxed__const__1;
if (v_isShared_5041_ == 0)
{
lean_ctor_set(v___x_5040_, 0, v___x_5045_);
v___x_5047_ = v___x_5040_;
goto v_reusejp_5046_;
}
else
{
lean_object* v_reuseFailAlloc_5048_; 
v_reuseFailAlloc_5048_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5048_, 0, v___x_5045_);
v___x_5047_ = v_reuseFailAlloc_5048_;
goto v_reusejp_5046_;
}
v_reusejp_5046_:
{
return v___x_5047_;
}
}
else
{
lean_object* v___x_5049_; lean_object* v___x_5050_; lean_object* v___x_5051_; lean_object* v___x_5052_; lean_object* v___x_5053_; 
lean_del_object(v___x_5040_);
v___x_5049_ = ((lean_object*)(l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest___lam__0___closed__0));
v___x_5050_ = lean_string_append(v___x_5049_, v_fst_5009_);
lean_dec_ref(v_fst_5009_);
v___x_5051_ = ((lean_object*)(l_Lake_Usage_gcCli___lam__0___closed__1));
v___x_5052_ = lean_string_append(v___x_5050_, v___x_5051_);
v___x_5053_ = l_IO_println___at___00__private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile_spec__0(v___x_5052_);
if (lean_obj_tag(v___x_5053_) == 0)
{
lean_object* v___x_5055_; uint8_t v_isShared_5056_; uint8_t v_isSharedCheck_5061_; 
v_isSharedCheck_5061_ = !lean_is_exclusive(v___x_5053_);
if (v_isSharedCheck_5061_ == 0)
{
lean_object* v_unused_5062_; 
v_unused_5062_ = lean_ctor_get(v___x_5053_, 0);
lean_dec(v_unused_5062_);
v___x_5055_ = v___x_5053_;
v_isShared_5056_ = v_isSharedCheck_5061_;
goto v_resetjp_5054_;
}
else
{
lean_dec(v___x_5053_);
v___x_5055_ = lean_box(0);
v_isShared_5056_ = v_isSharedCheck_5061_;
goto v_resetjp_5054_;
}
v_resetjp_5054_:
{
lean_object* v___x_5057_; lean_object* v___x_5059_; 
v___x_5057_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___boxed__const__2;
if (v_isShared_5056_ == 0)
{
lean_ctor_set(v___x_5055_, 0, v___x_5057_);
v___x_5059_ = v___x_5055_;
goto v_reusejp_5058_;
}
else
{
lean_object* v_reuseFailAlloc_5060_; 
v_reuseFailAlloc_5060_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5060_, 0, v___x_5057_);
v___x_5059_ = v_reuseFailAlloc_5060_;
goto v_reusejp_5058_;
}
v_reusejp_5058_:
{
return v___x_5059_;
}
}
}
else
{
lean_object* v_a_5063_; lean_object* v___x_5065_; uint8_t v_isShared_5066_; uint8_t v_isSharedCheck_5070_; 
v_a_5063_ = lean_ctor_get(v___x_5053_, 0);
v_isSharedCheck_5070_ = !lean_is_exclusive(v___x_5053_);
if (v_isSharedCheck_5070_ == 0)
{
v___x_5065_ = v___x_5053_;
v_isShared_5066_ = v_isSharedCheck_5070_;
goto v_resetjp_5064_;
}
else
{
lean_inc(v_a_5063_);
lean_dec(v___x_5053_);
v___x_5065_ = lean_box(0);
v_isShared_5066_ = v_isSharedCheck_5070_;
goto v_resetjp_5064_;
}
v_resetjp_5064_:
{
lean_object* v___x_5068_; 
if (v_isShared_5066_ == 0)
{
v___x_5068_ = v___x_5065_;
goto v_reusejp_5067_;
}
else
{
lean_object* v_reuseFailAlloc_5069_; 
v_reuseFailAlloc_5069_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5069_, 0, v_a_5063_);
v___x_5068_ = v_reuseFailAlloc_5069_;
goto v_reusejp_5067_;
}
v_reusejp_5067_:
{
return v___x_5068_;
}
}
}
}
}
}
else
{
lean_object* v_a_5073_; lean_object* v___x_5075_; uint8_t v_isShared_5076_; uint8_t v_isSharedCheck_5080_; 
lean_dec(v_a_5036_);
lean_dec_ref(v_fst_5009_);
v_a_5073_ = lean_ctor_get(v___x_5038_, 0);
v_isSharedCheck_5080_ = !lean_is_exclusive(v___x_5038_);
if (v_isSharedCheck_5080_ == 0)
{
v___x_5075_ = v___x_5038_;
v_isShared_5076_ = v_isSharedCheck_5080_;
goto v_resetjp_5074_;
}
else
{
lean_inc(v_a_5073_);
lean_dec(v___x_5038_);
v___x_5075_ = lean_box(0);
v_isShared_5076_ = v_isSharedCheck_5080_;
goto v_resetjp_5074_;
}
v_resetjp_5074_:
{
lean_object* v___x_5078_; 
if (v_isShared_5076_ == 0)
{
v___x_5078_ = v___x_5075_;
goto v_reusejp_5077_;
}
else
{
lean_object* v_reuseFailAlloc_5079_; 
v_reuseFailAlloc_5079_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5079_, 0, v_a_5073_);
v___x_5078_ = v_reuseFailAlloc_5079_;
goto v_reusejp_5077_;
}
v_reusejp_5077_:
{
return v___x_5078_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_gcCli___lam__0___boxed(lean_object* v___y_5133_, lean_object* v_cmd_5134_, lean_object* v_now_5135_, lean_object* v_unreferencedFor_5136_, lean_object* v___y_5137_, lean_object* v_store_5138_, lean_object* v___y_5139_){
_start:
{
uint8_t v___y_2332__boxed_5140_; lean_object* v_res_5141_; 
v___y_2332__boxed_5140_ = lean_unbox(v___y_5133_);
v_res_5141_ = l_Lake_Usage_gcCli___lam__0(v___y_2332__boxed_5140_, v_cmd_5134_, v_now_5135_, v_unreferencedFor_5136_, v___y_5137_, v_store_5138_);
return v_res_5141_;
}
}
static lean_object* _init_l_Lake_Usage_gcCli___closed__1(void){
_start:
{
lean_object* v___x_5143_; lean_object* v___x_5144_; 
v___x_5143_ = ((lean_object*)(l_Lake_Usage_gcCli___closed__0));
v___x_5144_ = lean_mk_io_user_error(v___x_5143_);
return v___x_5144_;
}
}
static lean_object* _init_l_Lake_Usage_gcCli___closed__6(void){
_start:
{
lean_object* v___x_5149_; lean_object* v___x_5150_; 
v___x_5149_ = ((lean_object*)(l_Lake_Usage_gcCli___closed__5));
v___x_5150_ = lean_mk_io_user_error(v___x_5149_);
return v___x_5150_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_gcCli(lean_object* v_sel_5153_, lean_object* v_args_5154_, lean_object* v_sargs_5155_){
_start:
{
lean_object* v_unreferencedFor_x3f_5160_; lean_object* v_now_x3f_5161_; uint8_t v_localStore_5162_; lean_object* v_hold_x3f_5163_; lean_object* v_cmd_5164_; lean_object* v___y_5166_; uint8_t v___y_5167_; lean_object* v___y_5168_; lean_object* v___y_5169_; lean_object* v___y_5175_; uint8_t v___y_5176_; lean_object* v_now_5177_; lean_object* v___y_5188_; uint8_t v___y_5189_; lean_object* v___y_5220_; uint8_t v___y_5221_; uint8_t v___y_5222_; lean_object* v___y_5227_; uint8_t v___y_5228_; lean_object* v___y_5230_; lean_object* v_unreferencedFor_5236_; 
v_unreferencedFor_x3f_5160_ = lean_ctor_get(v_sargs_5155_, 7);
lean_inc(v_unreferencedFor_x3f_5160_);
v_now_x3f_5161_ = lean_ctor_get(v_sargs_5155_, 8);
lean_inc(v_now_x3f_5161_);
v_localStore_5162_ = lean_ctor_get_uint8(v_sargs_5155_, sizeof(void*)*10);
v_hold_x3f_5163_ = lean_ctor_get(v_sargs_5155_, 9);
lean_inc(v_hold_x3f_5163_);
lean_dec_ref(v_sargs_5155_);
v_cmd_5164_ = ((lean_object*)(l_Lake_Usage_gcCli___closed__2));
if (lean_obj_tag(v_unreferencedFor_x3f_5160_) == 0)
{
lean_object* v___x_5248_; 
v___x_5248_ = l_Lake_Usage_defaultUnreferencedFor;
v_unreferencedFor_5236_ = v___x_5248_;
goto v___jp_5235_;
}
else
{
lean_object* v_val_5249_; lean_object* v___x_5251_; uint8_t v_isShared_5252_; uint8_t v_isSharedCheck_5264_; 
v_val_5249_ = lean_ctor_get(v_unreferencedFor_x3f_5160_, 0);
v_isSharedCheck_5264_ = !lean_is_exclusive(v_unreferencedFor_x3f_5160_);
if (v_isSharedCheck_5264_ == 0)
{
v___x_5251_ = v_unreferencedFor_x3f_5160_;
v_isShared_5252_ = v_isSharedCheck_5264_;
goto v_resetjp_5250_;
}
else
{
lean_inc(v_val_5249_);
lean_dec(v_unreferencedFor_x3f_5160_);
v___x_5251_ = lean_box(0);
v_isShared_5252_ = v_isSharedCheck_5264_;
goto v_resetjp_5250_;
}
v_resetjp_5250_:
{
lean_object* v___x_5253_; 
lean_inc(v_val_5249_);
v___x_5253_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_parseDuration_x3f(v_val_5249_);
if (lean_obj_tag(v___x_5253_) == 0)
{
lean_object* v___x_5254_; lean_object* v___x_5255_; lean_object* v___x_5256_; lean_object* v___x_5257_; lean_object* v___x_5258_; lean_object* v___x_5259_; lean_object* v___x_5261_; 
lean_dec(v_hold_x3f_5163_);
lean_dec(v_now_x3f_5161_);
lean_dec_ref(v_args_5154_);
lean_dec_ref(v_sel_5153_);
v___x_5254_ = ((lean_object*)(l_Lake_Usage_gcCli___closed__7));
v___x_5255_ = l_String_quote(v_val_5249_);
v___x_5256_ = lean_string_append(v___x_5254_, v___x_5255_);
lean_dec_ref(v___x_5255_);
v___x_5257_ = ((lean_object*)(l_Lake_Usage_gcCli___closed__8));
v___x_5258_ = lean_string_append(v___x_5256_, v___x_5257_);
v___x_5259_ = lean_mk_io_user_error(v___x_5258_);
if (v_isShared_5252_ == 0)
{
lean_ctor_set(v___x_5251_, 0, v___x_5259_);
v___x_5261_ = v___x_5251_;
goto v_reusejp_5260_;
}
else
{
lean_object* v_reuseFailAlloc_5262_; 
v_reuseFailAlloc_5262_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5262_, 0, v___x_5259_);
v___x_5261_ = v_reuseFailAlloc_5262_;
goto v_reusejp_5260_;
}
v_reusejp_5260_:
{
return v___x_5261_;
}
}
else
{
lean_object* v_val_5263_; 
lean_del_object(v___x_5251_);
lean_dec(v_val_5249_);
v_val_5263_ = lean_ctor_get(v___x_5253_, 0);
lean_inc(v_val_5263_);
lean_dec_ref_known(v___x_5253_, 1);
v_unreferencedFor_5236_ = v_val_5263_;
goto v___jp_5235_;
}
}
}
v___jp_5157_:
{
lean_object* v___x_5158_; lean_object* v___x_5159_; 
v___x_5158_ = lean_obj_once(&l_Lake_Usage_gcCli___closed__1, &l_Lake_Usage_gcCli___closed__1_once, _init_l_Lake_Usage_gcCli___closed__1);
v___x_5159_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5159_, 0, v___x_5158_);
return v___x_5159_;
}
v___jp_5165_:
{
lean_object* v_store_x3f_5170_; lean_object* v___x_5171_; lean_object* v___f_5172_; lean_object* v___x_5173_; 
v_store_x3f_5170_ = lean_ctor_get(v_args_5154_, 2);
lean_inc(v_store_x3f_5170_);
lean_dec_ref(v_args_5154_);
v___x_5171_ = lean_box(v___y_5167_);
v___f_5172_ = lean_alloc_closure((void*)(l_Lake_Usage_gcCli___lam__0___boxed), 7, 5);
lean_closure_set(v___f_5172_, 0, v___x_5171_);
lean_closure_set(v___f_5172_, 1, v_cmd_5164_);
lean_closure_set(v___f_5172_, 2, v___y_5168_);
lean_closure_set(v___f_5172_, 3, v___y_5166_);
lean_closure_set(v___f_5172_, 4, v___y_5169_);
v___x_5173_ = l_Lake_Usage_StoreSelection_withStore___redArg(v_sel_5153_, v_store_x3f_5170_, v___f_5172_);
return v___x_5173_;
}
v___jp_5174_:
{
if (lean_obj_tag(v_hold_x3f_5163_) == 0)
{
lean_object* v___x_5178_; 
v___x_5178_ = lean_box(0);
v___y_5166_ = v___y_5175_;
v___y_5167_ = v___y_5176_;
v___y_5168_ = v_now_5177_;
v___y_5169_ = v___x_5178_;
goto v___jp_5165_;
}
else
{
lean_object* v_val_5179_; lean_object* v___x_5181_; uint8_t v_isShared_5182_; uint8_t v_isSharedCheck_5186_; 
v_val_5179_ = lean_ctor_get(v_hold_x3f_5163_, 0);
v_isSharedCheck_5186_ = !lean_is_exclusive(v_hold_x3f_5163_);
if (v_isSharedCheck_5186_ == 0)
{
v___x_5181_ = v_hold_x3f_5163_;
v_isShared_5182_ = v_isSharedCheck_5186_;
goto v_resetjp_5180_;
}
else
{
lean_inc(v_val_5179_);
lean_dec(v_hold_x3f_5163_);
v___x_5181_ = lean_box(0);
v_isShared_5182_ = v_isSharedCheck_5186_;
goto v_resetjp_5180_;
}
v_resetjp_5180_:
{
lean_object* v___x_5184_; 
if (v_isShared_5182_ == 0)
{
v___x_5184_ = v___x_5181_;
goto v_reusejp_5183_;
}
else
{
lean_object* v_reuseFailAlloc_5185_; 
v_reuseFailAlloc_5185_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5185_, 0, v_val_5179_);
v___x_5184_ = v_reuseFailAlloc_5185_;
goto v_reusejp_5183_;
}
v_reusejp_5183_:
{
v___y_5166_ = v___y_5175_;
v___y_5167_ = v___y_5176_;
v___y_5168_ = v_now_5177_;
v___y_5169_ = v___x_5184_;
goto v___jp_5165_;
}
}
}
}
v___jp_5187_:
{
if (lean_obj_tag(v_now_x3f_5161_) == 0)
{
lean_object* v___x_5190_; 
v___x_5190_ = l_Lake_wallClockSecs();
if (lean_obj_tag(v___x_5190_) == 0)
{
lean_object* v_a_5191_; 
v_a_5191_ = lean_ctor_get(v___x_5190_, 0);
lean_inc(v_a_5191_);
lean_dec_ref_known(v___x_5190_, 1);
v___y_5175_ = v___y_5188_;
v___y_5176_ = v___y_5189_;
v_now_5177_ = v_a_5191_;
goto v___jp_5174_;
}
else
{
lean_object* v_a_5192_; lean_object* v___x_5194_; uint8_t v_isShared_5195_; uint8_t v_isSharedCheck_5199_; 
lean_dec(v___y_5188_);
lean_dec(v_hold_x3f_5163_);
lean_dec_ref(v_args_5154_);
lean_dec_ref(v_sel_5153_);
v_a_5192_ = lean_ctor_get(v___x_5190_, 0);
v_isSharedCheck_5199_ = !lean_is_exclusive(v___x_5190_);
if (v_isSharedCheck_5199_ == 0)
{
v___x_5194_ = v___x_5190_;
v_isShared_5195_ = v_isSharedCheck_5199_;
goto v_resetjp_5193_;
}
else
{
lean_inc(v_a_5192_);
lean_dec(v___x_5190_);
v___x_5194_ = lean_box(0);
v_isShared_5195_ = v_isSharedCheck_5199_;
goto v_resetjp_5193_;
}
v_resetjp_5193_:
{
lean_object* v___x_5197_; 
if (v_isShared_5195_ == 0)
{
v___x_5197_ = v___x_5194_;
goto v_reusejp_5196_;
}
else
{
lean_object* v_reuseFailAlloc_5198_; 
v_reuseFailAlloc_5198_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5198_, 0, v_a_5192_);
v___x_5197_ = v_reuseFailAlloc_5198_;
goto v_reusejp_5196_;
}
v_reusejp_5196_:
{
return v___x_5197_;
}
}
}
}
else
{
lean_object* v_val_5200_; lean_object* v___x_5202_; uint8_t v_isShared_5203_; uint8_t v_isSharedCheck_5218_; 
v_val_5200_ = lean_ctor_get(v_now_x3f_5161_, 0);
v_isSharedCheck_5218_ = !lean_is_exclusive(v_now_x3f_5161_);
if (v_isSharedCheck_5218_ == 0)
{
v___x_5202_ = v_now_x3f_5161_;
v_isShared_5203_ = v_isSharedCheck_5218_;
goto v_resetjp_5201_;
}
else
{
lean_inc(v_val_5200_);
lean_dec(v_now_x3f_5161_);
v___x_5202_ = lean_box(0);
v_isShared_5203_ = v_isSharedCheck_5218_;
goto v_resetjp_5201_;
}
v_resetjp_5201_:
{
lean_object* v___x_5204_; lean_object* v___x_5205_; lean_object* v___x_5206_; lean_object* v___x_5207_; 
v___x_5204_ = lean_unsigned_to_nat(0u);
v___x_5205_ = lean_string_utf8_byte_size(v_val_5200_);
lean_inc(v_val_5200_);
v___x_5206_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_5206_, 0, v_val_5200_);
lean_ctor_set(v___x_5206_, 1, v___x_5204_);
lean_ctor_set(v___x_5206_, 2, v___x_5205_);
v___x_5207_ = l_String_Slice_toInt_x3f(v___x_5206_);
if (lean_obj_tag(v___x_5207_) == 0)
{
lean_object* v___x_5208_; lean_object* v___x_5209_; lean_object* v___x_5210_; lean_object* v___x_5211_; lean_object* v___x_5212_; lean_object* v___x_5213_; lean_object* v___x_5215_; 
lean_dec(v___y_5188_);
lean_dec(v_hold_x3f_5163_);
lean_dec_ref(v_args_5154_);
lean_dec_ref(v_sel_5153_);
v___x_5208_ = ((lean_object*)(l_Lake_Usage_gcCli___closed__3));
v___x_5209_ = l_String_quote(v_val_5200_);
v___x_5210_ = lean_string_append(v___x_5208_, v___x_5209_);
lean_dec_ref(v___x_5209_);
v___x_5211_ = ((lean_object*)(l_Lake_Usage_gcCli___closed__4));
v___x_5212_ = lean_string_append(v___x_5210_, v___x_5211_);
v___x_5213_ = lean_mk_io_user_error(v___x_5212_);
if (v_isShared_5203_ == 0)
{
lean_ctor_set(v___x_5202_, 0, v___x_5213_);
v___x_5215_ = v___x_5202_;
goto v_reusejp_5214_;
}
else
{
lean_object* v_reuseFailAlloc_5216_; 
v_reuseFailAlloc_5216_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5216_, 0, v___x_5213_);
v___x_5215_ = v_reuseFailAlloc_5216_;
goto v_reusejp_5214_;
}
v_reusejp_5214_:
{
return v___x_5215_;
}
}
else
{
lean_object* v_val_5217_; 
lean_del_object(v___x_5202_);
lean_dec(v_val_5200_);
v_val_5217_ = lean_ctor_get(v___x_5207_, 0);
lean_inc(v_val_5217_);
lean_dec_ref_known(v___x_5207_, 1);
v___y_5175_ = v___y_5188_;
v___y_5176_ = v___y_5189_;
v_now_5177_ = v_val_5217_;
goto v___jp_5174_;
}
}
}
}
v___jp_5219_:
{
if (v___y_5222_ == 0)
{
lean_object* v_store_x3f_5223_; 
v_store_x3f_5223_ = lean_ctor_get(v_args_5154_, 2);
if (lean_obj_tag(v_store_x3f_5223_) == 0)
{
lean_dec(v___y_5220_);
lean_dec(v_hold_x3f_5163_);
lean_dec(v_now_x3f_5161_);
lean_dec_ref(v_args_5154_);
lean_dec_ref(v_sel_5153_);
goto v___jp_5157_;
}
else
{
lean_object* v_val_5224_; uint8_t v___x_5225_; 
v_val_5224_ = lean_ctor_get(v_store_x3f_5223_, 0);
v___x_5225_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_isLoopbackUrl(v_val_5224_);
if (v___x_5225_ == 0)
{
lean_dec(v___y_5220_);
lean_dec(v_hold_x3f_5163_);
lean_dec(v_now_x3f_5161_);
lean_dec_ref(v_args_5154_);
lean_dec_ref(v_sel_5153_);
goto v___jp_5157_;
}
else
{
v___y_5188_ = v___y_5220_;
v___y_5189_ = v___y_5221_;
goto v___jp_5187_;
}
}
}
else
{
v___y_5188_ = v___y_5220_;
v___y_5189_ = v___y_5221_;
goto v___jp_5187_;
}
}
v___jp_5226_:
{
if (lean_obj_tag(v_now_x3f_5161_) == 0)
{
if (lean_obj_tag(v_hold_x3f_5163_) == 0)
{
v___y_5188_ = v___y_5227_;
v___y_5189_ = v___y_5228_;
goto v___jp_5187_;
}
else
{
v___y_5220_ = v___y_5227_;
v___y_5221_ = v___y_5228_;
v___y_5222_ = v___y_5228_;
goto v___jp_5219_;
}
}
else
{
v___y_5220_ = v___y_5227_;
v___y_5221_ = v___y_5228_;
v___y_5222_ = v___y_5228_;
goto v___jp_5219_;
}
}
v___jp_5229_:
{
if (v_localStore_5162_ == 0)
{
lean_object* v_store_x3f_5231_; 
v_store_x3f_5231_ = lean_ctor_get(v_args_5154_, 2);
if (lean_obj_tag(v_store_x3f_5231_) == 0)
{
v___y_5227_ = v___y_5230_;
v___y_5228_ = v_localStore_5162_;
goto v___jp_5226_;
}
else
{
lean_object* v_val_5232_; uint8_t v___x_5233_; 
v_val_5232_ = lean_ctor_get(v_store_x3f_5231_, 0);
v___x_5233_ = l_Lake_Usage_isStoreUrl(v_val_5232_);
if (v___x_5233_ == 0)
{
uint8_t v___x_5234_; 
v___x_5234_ = 1;
v___y_5227_ = v___y_5230_;
v___y_5228_ = v___x_5234_;
goto v___jp_5226_;
}
else
{
v___y_5227_ = v___y_5230_;
v___y_5228_ = v_localStore_5162_;
goto v___jp_5226_;
}
}
}
else
{
v___y_5227_ = v___y_5230_;
v___y_5228_ = v_localStore_5162_;
goto v___jp_5226_;
}
}
v___jp_5235_:
{
if (v_localStore_5162_ == 0)
{
v___y_5230_ = v_unreferencedFor_5236_;
goto v___jp_5229_;
}
else
{
lean_object* v_store_x3f_5237_; 
v_store_x3f_5237_ = lean_ctor_get(v_args_5154_, 2);
lean_inc(v_store_x3f_5237_);
if (lean_obj_tag(v_store_x3f_5237_) == 0)
{
v___y_5230_ = v_unreferencedFor_5236_;
goto v___jp_5229_;
}
else
{
lean_object* v_val_5238_; lean_object* v___x_5240_; uint8_t v_isShared_5241_; uint8_t v_isSharedCheck_5247_; 
v_val_5238_ = lean_ctor_get(v_store_x3f_5237_, 0);
v_isSharedCheck_5247_ = !lean_is_exclusive(v_store_x3f_5237_);
if (v_isSharedCheck_5247_ == 0)
{
v___x_5240_ = v_store_x3f_5237_;
v_isShared_5241_ = v_isSharedCheck_5247_;
goto v_resetjp_5239_;
}
else
{
lean_inc(v_val_5238_);
lean_dec(v_store_x3f_5237_);
v___x_5240_ = lean_box(0);
v_isShared_5241_ = v_isSharedCheck_5247_;
goto v_resetjp_5239_;
}
v_resetjp_5239_:
{
uint8_t v___x_5242_; 
v___x_5242_ = l_Lake_Usage_isStoreUrl(v_val_5238_);
lean_dec(v_val_5238_);
if (v___x_5242_ == 0)
{
lean_del_object(v___x_5240_);
v___y_5230_ = v_unreferencedFor_5236_;
goto v___jp_5229_;
}
else
{
lean_object* v___x_5243_; lean_object* v___x_5245_; 
lean_dec(v_unreferencedFor_5236_);
lean_dec(v_hold_x3f_5163_);
lean_dec(v_now_x3f_5161_);
lean_dec_ref(v_args_5154_);
lean_dec_ref(v_sel_5153_);
v___x_5243_ = lean_obj_once(&l_Lake_Usage_gcCli___closed__6, &l_Lake_Usage_gcCli___closed__6_once, _init_l_Lake_Usage_gcCli___closed__6);
if (v_isShared_5241_ == 0)
{
lean_ctor_set(v___x_5240_, 0, v___x_5243_);
v___x_5245_ = v___x_5240_;
goto v_reusejp_5244_;
}
else
{
lean_object* v_reuseFailAlloc_5246_; 
v_reuseFailAlloc_5246_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5246_, 0, v___x_5243_);
v___x_5245_ = v_reuseFailAlloc_5246_;
goto v_reusejp_5244_;
}
v_reusejp_5244_:
{
return v___x_5245_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_gcCli___boxed(lean_object* v_sel_5265_, lean_object* v_args_5266_, lean_object* v_sargs_5267_, lean_object* v_a_5268_){
_start:
{
lean_object* v_res_5269_; 
v_res_5269_ = l_Lake_Usage_gcCli(v_sel_5265_, v_args_5266_, v_sargs_5267_);
return v_res_5269_;
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_entriesCli(lean_object* v_sel_5270_, lean_object* v_args_5271_, lean_object* v_sargs_5272_, uint8_t v_json_5273_){
_start:
{
lean_object* v_manifest_x3f_5275_; 
v_manifest_x3f_5275_ = lean_ctor_get(v_sargs_5272_, 6);
if (lean_obj_tag(v_manifest_x3f_5275_) == 0)
{
lean_object* v___x_5276_; 
lean_dec_ref(v_sargs_5272_);
v___x_5276_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile(v_sel_5270_, v_args_5271_, v_json_5273_);
return v___x_5276_;
}
else
{
lean_object* v_val_5277_; lean_object* v___x_5278_; 
v_val_5277_ = lean_ctor_get(v_manifest_x3f_5275_, 0);
lean_inc(v_val_5277_);
v___x_5278_ = l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfManifest(v_sel_5270_, v_args_5271_, v_sargs_5272_, v_val_5277_);
return v___x_5278_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Usage_entriesCli___boxed(lean_object* v_sel_5279_, lean_object* v_args_5280_, lean_object* v_sargs_5281_, lean_object* v_json_5282_, lean_object* v_a_5283_){
_start:
{
uint8_t v_json_boxed_5284_; lean_object* v_res_5285_; 
v_json_boxed_5284_ = lean_unbox(v_json_5282_);
v_res_5285_ = l_Lake_Usage_entriesCli(v_sel_5279_, v_args_5280_, v_sargs_5281_, v_json_boxed_5284_);
return v_res_5285_;
}
}
lean_object* runtime_initialize_Lake_Build_Usage_Manifest(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Usage_Gc(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Usage_SelfCheck(uint8_t builtin);
lean_object* runtime_initialize_Lake_CLI_Usage(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Actions(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_ModuleReads(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_RemoteExec(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_IO(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Proc(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_ModuleUsage_Trace(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_ModuleUsage_Keys(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_ModuleUsage_Contrib(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_QSort_Basic(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_CLI_UsageStore(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Build_Usage_Manifest(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Usage_Gc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Usage_SelfCheck(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_CLI_Usage(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Actions(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_ModuleReads(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_RemoteExec(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Proc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ModuleUsage_Trace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ModuleUsage_Keys(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ModuleUsage_Contrib(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_QSort_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___boxed__const__1 = _init_l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___boxed__const__1();
lean_mark_persistent(l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___boxed__const__1);
l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___boxed__const__2 = _init_l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___boxed__const__2();
lean_mark_persistent(l___private_Lake_CLI_UsageStore_0__Lake_Usage_entriesOfCompile___lam__0___boxed__const__2);
l_Lake_Usage_recordCli___lam__0___boxed__const__1 = _init_l_Lake_Usage_recordCli___lam__0___boxed__const__1();
lean_mark_persistent(l_Lake_Usage_recordCli___lam__0___boxed__const__1);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_CLI_UsageStore(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Build_Usage_Manifest(uint8_t builtin);
lean_object* initialize_Lake_Build_Usage_Gc(uint8_t builtin);
lean_object* initialize_Lake_Build_Usage_SelfCheck(uint8_t builtin);
lean_object* initialize_Lake_CLI_Usage(uint8_t builtin);
lean_object* initialize_Lake_Build_Actions(uint8_t builtin);
lean_object* initialize_Lake_Build_ModuleReads(uint8_t builtin);
lean_object* initialize_Lake_Build_RemoteExec(uint8_t builtin);
lean_object* initialize_Lake_Util_IO(uint8_t builtin);
lean_object* initialize_Lake_Util_Proc(uint8_t builtin);
lean_object* initialize_Lean_Util_ModuleUsage_Trace(uint8_t builtin);
lean_object* initialize_Lean_Util_ModuleUsage_Keys(uint8_t builtin);
lean_object* initialize_Lean_Util_ModuleUsage_Contrib(uint8_t builtin);
lean_object* initialize_Init_Data_Array_QSort_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_CLI_UsageStore(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Build_Usage_Manifest(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Usage_Gc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Usage_SelfCheck(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_CLI_Usage(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Actions(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_ModuleReads(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_RemoteExec(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Proc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_ModuleUsage_Trace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_ModuleUsage_Keys(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_ModuleUsage_Contrib(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_QSort_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_CLI_UsageStore(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_CLI_UsageStore(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_CLI_UsageStore(builtin);
}
#ifdef __cplusplus
}
#endif
